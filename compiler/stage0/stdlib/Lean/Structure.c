// Lean compiler output
// Module: Lean.Structure
// Imports: public import Lean.ProjFns public import Lean.Exception public import Init.While import Init.Data.Range.Polymorphic.Iterators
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Array_eraseReps___redArg(lean_object*, lean_object*);
uint8_t l_Array_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_lt___boxed(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l_Array_instInhabited___redArg();
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_While_0__repeatM_erased___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionUnsafe___redArg(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Name_hash___override___boxed(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_EnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_isSuffixOf(lean_object*, lean_object*);
lean_object* l_Array_erase___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Lean_instReprBinderInfo_repr(uint8_t, lean_object*);
lean_object* l_Lean_instReprExpr_repr(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_getProjectionFnInfo_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_instInhabitedConstructorVal_default;
static const lean_ctor_object l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedStructureFieldInfo_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureFieldInfo_default = (const lean_object*)&l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureFieldInfo = (const lean_object*)&l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_instReprStructureFieldInfo_repr_spec__2(lean_object*);
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fieldName"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3_value),((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "projFn"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "subobject\?"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "binderInfo"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "autoParam\?"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24_value;
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprStructureFieldInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprStructureFieldInfo_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprStructureFieldInfo___closed__0 = (const lean_object*)&l_Lean_instReprStructureFieldInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprStructureFieldInfo = (const lean_object*)&l_Lean_instReprStructureFieldInfo___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_StructureFieldInfo_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureFieldInfo_lt___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_instInhabitedStructureParentInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedStructureParentInfo_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureParentInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureParentInfo_default = (const lean_object*)&l_Lean_instInhabitedStructureParentInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureParentInfo = (const lean_object*)&l_Lean_instInhabitedStructureParentInfo_default___closed__0_value;
static const lean_array_object l_Lean_instInhabitedStructureInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureInfo_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedStructureInfo_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedStructureInfo_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureInfo_default = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureInfo = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_StructureInfo_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureInfo_lt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedStructureState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedStructureState_default___closed__0;
static lean_once_cell_t l_Lean_instInhabitedStructureState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedStructureState_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_instInhabitedStructureState_default;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_instInhabitedStructureState;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___closed__0_value;
static const lean_array_object l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__3_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Structure"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(182, 99, 41, 156, 128, 75, 220, 191)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(95, 65, 245, 208, 160, 42, 187, 12)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(18, 218, 80, 170, 109, 89, 69, 212)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "structureExt"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(159, 77, 126, 118, 66, 118, 83, 124)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__3_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_structureExt;
static const lean_array_object l_Lean_instInhabitedStructureDescr_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureDescr_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedStructureDescr_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedStructureDescr_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureDescr_default = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureDescr = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_registerStructure___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_registerStructure___closed__0 = (const lean_object*)&l_Lean_registerStructure___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_registerStructure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_setStructureParents___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "cannot set structure parents for `"};
static const lean_object* l_Lean_setStructureParents___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_setStructureParents___redArg___lam__1___closed__0_value;
static lean_once_cell_t l_Lean_setStructureParents___redArg___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setStructureParents___redArg___lam__1___closed__1;
static const lean_string_object l_Lean_setStructureParents___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "`, structure not defined in current module"};
static const lean_object* l_Lean_setStructureParents___redArg___lam__1___closed__2 = (const lean_object*)&l_Lean_setStructureParents___redArg___lam__1___closed__2_value;
static lean_once_cell_t l_Lean_setStructureParents___redArg___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setStructureParents___redArg___lam__1___closed__3;
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_setStructureParents___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_setStructureParents___redArg___closed__0 = (const lean_object*)&l_Lean_setStructureParents___redArg___closed__0_value;
static const lean_closure_object l_Lean_setStructureParents___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_hash___override___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_setStructureParents___redArg___closed__1 = (const lean_object*)&l_Lean_setStructureParents___redArg___closed__1_value;
static lean_once_cell_t l_Lean_setStructureParents___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setStructureParents___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setStructureParents(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureInfo_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureInfo_spec__0(lean_object*);
static const lean_string_object l_Lean_getStructureInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Structure"};
static const lean_object* l_Lean_getStructureInfo___closed__0 = (const lean_object*)&l_Lean_getStructureInfo___closed__0_value;
static const lean_string_object l_Lean_getStructureInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.getStructureInfo"};
static const lean_object* l_Lean_getStructureInfo___closed__1 = (const lean_object*)&l_Lean_getStructureInfo___closed__1_value;
static const lean_string_object l_Lean_getStructureInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "structure expected"};
static const lean_object* l_Lean_getStructureInfo___closed__2 = (const lean_object*)&l_Lean_getStructureInfo___closed__2_value;
static lean_once_cell_t l_Lean_getStructureInfo___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getStructureInfo___closed__3;
LEAN_EXPORT lean_object* l_Lean_getStructureInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureCtor_spec__0(lean_object*);
static const lean_string_object l_Lean_getStructureCtor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.getStructureCtor"};
static const lean_object* l_Lean_getStructureCtor___closed__0 = (const lean_object*)&l_Lean_getStructureCtor___closed__0_value;
static lean_once_cell_t l_Lean_getStructureCtor___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getStructureCtor___closed__1;
static const lean_string_object l_Lean_getStructureCtor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "ill-formed environment"};
static const lean_object* l_Lean_getStructureCtor___closed__2 = (const lean_object*)&l_Lean_getStructureCtor___closed__2_value;
static lean_once_cell_t l_Lean_getStructureCtor___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getStructureCtor___closed__3;
LEAN_EXPORT lean_object* l_Lean_getStructureCtor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureFields(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getFieldInfo_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isSubobjectField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureParentInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureSubobjects(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_findField_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_findField_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_findField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findField_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkFlatCtorOfStructCtorName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "_flat_ctor"};
static const lean_object* l_Lean_mkFlatCtorOfStructCtorName___closed__0 = (const lean_object*)&l_Lean_mkFlatCtorOfStructCtorName___closed__0_value;
static const lean_ctor_object l_Lean_mkFlatCtorOfStructCtorName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkFlatCtorOfStructCtorName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(72, 244, 96, 108, 193, 103, 182, 1)}};
static const lean_object* l_Lean_mkFlatCtorOfStructCtorName___closed__1 = (const lean_object*)&l_Lean_mkFlatCtorOfStructCtorName___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkFlatCtorOfStructCtorName(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isStructure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isStructure___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getProjFnForField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getProjFnInfoForField_x3f(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkDefaultFnOfProjFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_default"};
static const lean_object* l_Lean_mkDefaultFnOfProjFn___closed__0 = (const lean_object*)&l_Lean_mkDefaultFnOfProjFn___closed__0_value;
static const lean_ctor_object l_Lean_mkDefaultFnOfProjFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkDefaultFnOfProjFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(150, 118, 55, 225, 252, 34, 96, 112)}};
static const lean_object* l_Lean_mkDefaultFnOfProjFn___closed__1 = (const lean_object*)&l_Lean_mkDefaultFnOfProjFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkDefaultFnOfProjFn(lean_object*);
static const lean_string_object l_Lean_mkInheritedDefaultFnOfProjFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "_inherited_default"};
static const lean_object* l_Lean_mkInheritedDefaultFnOfProjFn___closed__0 = (const lean_object*)&l_Lean_mkInheritedDefaultFnOfProjFn___closed__0_value;
static const lean_ctor_object l_Lean_mkInheritedDefaultFnOfProjFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkInheritedDefaultFnOfProjFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(85, 137, 199, 23, 68, 254, 123, 5)}};
static const lean_object* l_Lean_mkInheritedDefaultFnOfProjFn___closed__1 = (const lean_object*)&l_Lean_mkInheritedDefaultFnOfProjFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkInheritedDefaultFnOfProjFn(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_getDefaultFnForField_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkDefaultFnOfProjFn, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getDefaultFnForField_x3f___closed__0 = (const lean_object*)&l_Lean_getDefaultFnForField_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getDefaultFnForField_x3f(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_getEffectiveDefaultFnForField_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkInheritedDefaultFnOfProjFn, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getEffectiveDefaultFnForField_x3f___closed__0 = (const lean_object*)&l_Lean_getEffectiveDefaultFnForField_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getEffectiveDefaultFnForField_x3f(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkAutoParamFnOfProjFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "_autoParam"};
static const lean_object* l_Lean_mkAutoParamFnOfProjFn___closed__0 = (const lean_object*)&l_Lean_mkAutoParamFnOfProjFn___closed__0_value;
static const lean_ctor_object l_Lean_mkAutoParamFnOfProjFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkAutoParamFnOfProjFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(126, 175, 123, 123, 31, 136, 163, 222)}};
static const lean_object* l_Lean_mkAutoParamFnOfProjFn___closed__1 = (const lean_object*)&l_Lean_mkAutoParamFnOfProjFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkAutoParamFnOfProjFn(lean_object*);
static const lean_closure_object l_Lean_getAutoParamFnForField_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkAutoParamFnOfProjFn, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getAutoParamFnForField_x3f___closed__0 = (const lean_object*)&l_Lean_getAutoParamFnForField_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getAutoParamFnForField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isNonRecStructure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isNonRecStructure___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getNonRecStructureCtor_x3f_spec__0(lean_object*);
static const lean_string_object l_Lean_getNonRecStructureCtor_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.getNonRecStructureCtor\?"};
static const lean_object* l_Lean_getNonRecStructureCtor_x3f___closed__0 = (const lean_object*)&l_Lean_getNonRecStructureCtor_x3f___closed__0_value;
static lean_once_cell_t l_Lean_getNonRecStructureCtor_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getNonRecStructureCtor_x3f___closed__1;
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureCtor_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureNumFields(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedStructureResolutionState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedStructureResolutionState_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedStructureResolutionState_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedStructureResolutionState;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_structureResolutionExt;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict_default = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value;
static const lean_array_object l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0_value;
static const lean_array_object l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1_value;
static const lean_ctor_object l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1_value)}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6_value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1_value)}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7_value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5_value)}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8_value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6_value)}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9_value;
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__10___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_lt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__3(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_computeStructureResolutionOrder___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_computeStructureResolutionOrder___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_computeStructureResolutionOrder___redArg___closed__0 = (const lean_object*)&l_Lean_computeStructureResolutionOrder___redArg___closed__0_value;
static const lean_closure_object l_Lean_mergeStructureResolutionOrders___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mergeStructureResolutionOrders___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___closed__0 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___closed__0_value;
static const lean_closure_object l_Lean_mergeStructureResolutionOrders___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mergeStructureResolutionOrders___redArg___lam__1, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___closed__0_value)} };
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___closed__1 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_getStructureResolutionOrder___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_getStructureResolutionOrder___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getStructureResolutionOrder___redArg___closed__0 = (const lean_object*)&l_Lean_getStructureResolutionOrder___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(lean_object* v_x_13_, lean_object* v_x_14_){
_start:
{
if (lean_obj_tag(v_x_13_) == 0)
{
lean_object* v___x_15_; 
v___x_15_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1));
return v___x_15_;
}
else
{
lean_object* v_val_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v_val_16_ = lean_ctor_get(v_x_13_, 0);
lean_inc(v_val_16_);
lean_dec_ref_known(v_x_13_, 1);
v___x_17_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3));
v___x_18_ = lean_unsigned_to_nat(1024u);
v___x_19_ = l_Lean_Name_reprPrec(v_val_16_, v___x_18_);
v___x_20_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_20_, 0, v___x_17_);
lean_ctor_set(v___x_20_, 1, v___x_19_);
v___x_21_ = l_Repr_addAppParen(v___x_20_, v_x_14_);
return v___x_21_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___boxed(lean_object* v_x_22_, lean_object* v_x_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(v_x_22_, v_x_23_);
lean_dec(v_x_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1(lean_object* v_x_25_, lean_object* v_x_26_){
_start:
{
if (lean_obj_tag(v_x_25_) == 0)
{
lean_object* v___x_27_; 
v___x_27_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1));
return v___x_27_;
}
else
{
lean_object* v_val_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; 
v_val_28_ = lean_ctor_get(v_x_25_, 0);
lean_inc(v_val_28_);
lean_dec_ref_known(v_x_25_, 1);
v___x_29_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3));
v___x_30_ = lean_unsigned_to_nat(1024u);
v___x_31_ = l_Lean_instReprExpr_repr(v_val_28_, v___x_30_);
v___x_32_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_32_, 0, v___x_29_);
lean_ctor_set(v___x_32_, 1, v___x_31_);
v___x_33_ = l_Repr_addAppParen(v___x_32_, v_x_26_);
return v___x_33_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1___boxed(lean_object* v_x_34_, lean_object* v_x_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1(v_x_34_, v_x_35_);
lean_dec(v_x_35_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_instReprStructureFieldInfo_repr_spec__2(lean_object* v_a_37_){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = lean_nat_to_int(v_a_37_);
return v___x_38_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_52_ = lean_unsigned_to_nat(13u);
v___x_53_ = lean_nat_to_int(v___x_52_);
return v___x_53_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_60_ = lean_unsigned_to_nat(10u);
v___x_61_ = lean_nat_to_int(v___x_60_);
return v___x_61_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_unsigned_to_nat(14u);
v___x_66_ = lean_nat_to_int(v___x_65_);
return v___x_66_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_74_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0));
v___x_75_ = lean_string_length(v___x_74_);
return v___x_75_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22(void){
_start:
{
lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_76_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21);
v___x_77_ = lean_nat_to_int(v___x_76_);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg(lean_object* v_x_82_){
_start:
{
lean_object* v_fieldName_83_; lean_object* v_projFn_84_; lean_object* v_subobject_x3f_85_; uint8_t v_binderInfo_86_; lean_object* v_autoParam_x3f_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; uint8_t v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v_fieldName_83_ = lean_ctor_get(v_x_82_, 0);
lean_inc(v_fieldName_83_);
v_projFn_84_ = lean_ctor_get(v_x_82_, 1);
lean_inc(v_projFn_84_);
v_subobject_x3f_85_ = lean_ctor_get(v_x_82_, 2);
lean_inc(v_subobject_x3f_85_);
v_binderInfo_86_ = lean_ctor_get_uint8(v_x_82_, sizeof(void*)*4);
v_autoParam_x3f_87_ = lean_ctor_get(v_x_82_, 3);
lean_inc(v_autoParam_x3f_87_);
lean_dec_ref(v_x_82_);
v___x_88_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5));
v___x_89_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6));
v___x_90_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7);
v___x_91_ = lean_unsigned_to_nat(0u);
v___x_92_ = l_Lean_Name_reprPrec(v_fieldName_83_, v___x_91_);
v___x_93_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_90_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
v___x_94_ = 0;
v___x_95_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_95_, 0, v___x_93_);
lean_ctor_set_uint8(v___x_95_, sizeof(void*)*1, v___x_94_);
v___x_96_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_96_, 0, v___x_89_);
lean_ctor_set(v___x_96_, 1, v___x_95_);
v___x_97_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9));
v___x_98_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_98_, 0, v___x_96_);
lean_ctor_set(v___x_98_, 1, v___x_97_);
v___x_99_ = lean_box(1);
v___x_100_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_100_, 0, v___x_98_);
lean_ctor_set(v___x_100_, 1, v___x_99_);
v___x_101_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11));
v___x_102_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_102_, 0, v___x_100_);
lean_ctor_set(v___x_102_, 1, v___x_101_);
v___x_103_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_103_, 0, v___x_102_);
lean_ctor_set(v___x_103_, 1, v___x_88_);
v___x_104_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12);
v___x_105_ = l_Lean_Name_reprPrec(v_projFn_84_, v___x_91_);
v___x_106_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_106_, 0, v___x_104_);
lean_ctor_set(v___x_106_, 1, v___x_105_);
v___x_107_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_107_, 0, v___x_106_);
lean_ctor_set_uint8(v___x_107_, sizeof(void*)*1, v___x_94_);
v___x_108_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_108_, 0, v___x_103_);
lean_ctor_set(v___x_108_, 1, v___x_107_);
v___x_109_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_109_, 0, v___x_108_);
lean_ctor_set(v___x_109_, 1, v___x_97_);
v___x_110_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_110_, 0, v___x_109_);
lean_ctor_set(v___x_110_, 1, v___x_99_);
v___x_111_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14));
v___x_112_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_112_, 0, v___x_110_);
lean_ctor_set(v___x_112_, 1, v___x_111_);
v___x_113_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_113_, 0, v___x_112_);
lean_ctor_set(v___x_113_, 1, v___x_88_);
v___x_114_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15);
v___x_115_ = l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(v_subobject_x3f_85_, v___x_91_);
v___x_116_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_116_, 0, v___x_114_);
lean_ctor_set(v___x_116_, 1, v___x_115_);
v___x_117_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_117_, 0, v___x_116_);
lean_ctor_set_uint8(v___x_117_, sizeof(void*)*1, v___x_94_);
v___x_118_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_118_, 0, v___x_113_);
lean_ctor_set(v___x_118_, 1, v___x_117_);
v___x_119_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_119_, 0, v___x_118_);
lean_ctor_set(v___x_119_, 1, v___x_97_);
v___x_120_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_120_, 0, v___x_119_);
lean_ctor_set(v___x_120_, 1, v___x_99_);
v___x_121_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17));
v___x_122_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_122_, 0, v___x_120_);
lean_ctor_set(v___x_122_, 1, v___x_121_);
v___x_123_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_123_, 0, v___x_122_);
lean_ctor_set(v___x_123_, 1, v___x_88_);
v___x_124_ = l_Lean_instReprBinderInfo_repr(v_binderInfo_86_, v___x_91_);
v___x_125_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_125_, 0, v___x_114_);
lean_ctor_set(v___x_125_, 1, v___x_124_);
v___x_126_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_126_, 0, v___x_125_);
lean_ctor_set_uint8(v___x_126_, sizeof(void*)*1, v___x_94_);
v___x_127_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_127_, 0, v___x_123_);
lean_ctor_set(v___x_127_, 1, v___x_126_);
v___x_128_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_127_);
lean_ctor_set(v___x_128_, 1, v___x_97_);
v___x_129_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_129_, 0, v___x_128_);
lean_ctor_set(v___x_129_, 1, v___x_99_);
v___x_130_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19));
v___x_131_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_131_, 0, v___x_129_);
lean_ctor_set(v___x_131_, 1, v___x_130_);
v___x_132_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_132_, 0, v___x_131_);
lean_ctor_set(v___x_132_, 1, v___x_88_);
v___x_133_ = l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1(v_autoParam_x3f_87_, v___x_91_);
v___x_134_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_134_, 0, v___x_114_);
lean_ctor_set(v___x_134_, 1, v___x_133_);
v___x_135_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_135_, 0, v___x_134_);
lean_ctor_set_uint8(v___x_135_, sizeof(void*)*1, v___x_94_);
v___x_136_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_136_, 0, v___x_132_);
lean_ctor_set(v___x_136_, 1, v___x_135_);
v___x_137_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22);
v___x_138_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23));
v___x_139_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_139_, 0, v___x_138_);
lean_ctor_set(v___x_139_, 1, v___x_136_);
v___x_140_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24));
v___x_141_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_141_, 0, v___x_139_);
lean_ctor_set(v___x_141_, 1, v___x_140_);
v___x_142_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_142_, 0, v___x_137_);
lean_ctor_set(v___x_142_, 1, v___x_141_);
v___x_143_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_143_, 0, v___x_142_);
lean_ctor_set_uint8(v___x_143_, sizeof(void*)*1, v___x_94_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr(lean_object* v_x_144_, lean_object* v_prec_145_){
_start:
{
lean_object* v___x_146_; 
v___x_146_ = l_Lean_instReprStructureFieldInfo_repr___redArg(v_x_144_);
return v___x_146_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___boxed(lean_object* v_x_147_, lean_object* v_prec_148_){
_start:
{
lean_object* v_res_149_; 
v_res_149_ = l_Lean_instReprStructureFieldInfo_repr(v_x_147_, v_prec_148_);
lean_dec(v_prec_148_);
return v_res_149_;
}
}
LEAN_EXPORT uint8_t l_Lean_StructureFieldInfo_lt(lean_object* v_i_u2081_152_, lean_object* v_i_u2082_153_){
_start:
{
lean_object* v_fieldName_154_; lean_object* v_fieldName_155_; uint8_t v___x_156_; 
v_fieldName_154_ = lean_ctor_get(v_i_u2081_152_, 0);
v_fieldName_155_ = lean_ctor_get(v_i_u2082_153_, 0);
v___x_156_ = l_Lean_Name_quickLt(v_fieldName_154_, v_fieldName_155_);
return v___x_156_;
}
}
LEAN_EXPORT lean_object* l_Lean_StructureFieldInfo_lt___boxed(lean_object* v_i_u2081_157_, lean_object* v_i_u2082_158_){
_start:
{
uint8_t v_res_159_; lean_object* v_r_160_; 
v_res_159_ = l_Lean_StructureFieldInfo_lt(v_i_u2081_157_, v_i_u2082_158_);
lean_dec_ref(v_i_u2082_158_);
lean_dec_ref(v_i_u2081_157_);
v_r_160_ = lean_box(v_res_159_);
return v_r_160_;
}
}
LEAN_EXPORT uint8_t l_Lean_StructureInfo_lt(lean_object* v_i_u2081_173_, lean_object* v_i_u2082_174_){
_start:
{
lean_object* v_structName_175_; lean_object* v_structName_176_; uint8_t v___x_177_; 
v_structName_175_ = lean_ctor_get(v_i_u2081_173_, 0);
v_structName_176_ = lean_ctor_get(v_i_u2082_174_, 0);
v___x_177_ = l_Lean_Name_quickLt(v_structName_175_, v_structName_176_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Lean_StructureInfo_lt___boxed(lean_object* v_i_u2081_178_, lean_object* v_i_u2082_179_){
_start:
{
uint8_t v_res_180_; lean_object* v_r_181_; 
v_res_180_ = l_Lean_StructureInfo_lt(v_i_u2081_178_, v_i_u2082_179_);
lean_dec_ref(v_i_u2082_179_);
lean_dec_ref(v_i_u2081_178_);
v_r_181_ = lean_box(v_res_180_);
return v_r_181_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(lean_object* v_as_182_, lean_object* v_k_183_, lean_object* v_x_184_, lean_object* v_x_185_){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v_m_188_; lean_object* v_a_189_; uint8_t v___x_190_; 
v___x_186_ = lean_nat_add(v_x_184_, v_x_185_);
v___x_187_ = lean_unsigned_to_nat(1u);
v_m_188_ = lean_nat_shiftr(v___x_186_, v___x_187_);
lean_dec(v___x_186_);
v_a_189_ = lean_array_fget_borrowed(v_as_182_, v_m_188_);
v___x_190_ = l_Lean_StructureFieldInfo_lt(v_a_189_, v_k_183_);
if (v___x_190_ == 0)
{
uint8_t v___x_191_; 
lean_dec(v_x_185_);
v___x_191_ = l_Lean_StructureFieldInfo_lt(v_k_183_, v_a_189_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; 
lean_dec(v_m_188_);
lean_dec(v_x_184_);
lean_inc(v_a_189_);
v___x_192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_192_, 0, v_a_189_);
return v___x_192_;
}
else
{
lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_193_ = lean_unsigned_to_nat(0u);
v___x_194_ = lean_nat_dec_eq(v_m_188_, v___x_193_);
if (v___x_194_ == 0)
{
lean_object* v___x_195_; uint8_t v___x_196_; 
v___x_195_ = lean_nat_sub(v_m_188_, v___x_187_);
lean_dec(v_m_188_);
v___x_196_ = lean_nat_dec_lt(v___x_195_, v_x_184_);
if (v___x_196_ == 0)
{
v_x_185_ = v___x_195_;
goto _start;
}
else
{
lean_object* v___x_198_; 
lean_dec(v___x_195_);
lean_dec(v_x_184_);
v___x_198_ = lean_box(0);
return v___x_198_;
}
}
else
{
lean_object* v___x_199_; 
lean_dec(v_m_188_);
lean_dec(v_x_184_);
v___x_199_ = lean_box(0);
return v___x_199_;
}
}
}
else
{
lean_object* v___x_200_; uint8_t v___x_201_; 
lean_dec(v_x_184_);
v___x_200_ = lean_nat_add(v_m_188_, v___x_187_);
lean_dec(v_m_188_);
v___x_201_ = lean_nat_dec_le(v___x_200_, v_x_185_);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; 
lean_dec(v___x_200_);
lean_dec(v_x_185_);
v___x_202_ = lean_box(0);
return v___x_202_;
}
else
{
v_x_184_ = v___x_200_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg___boxed(lean_object* v_as_204_, lean_object* v_k_205_, lean_object* v_x_206_, lean_object* v_x_207_){
_start:
{
lean_object* v_res_208_; 
v_res_208_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_as_204_, v_k_205_, v_x_206_, v_x_207_);
lean_dec_ref(v_k_205_);
lean_dec_ref(v_as_204_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f(lean_object* v_info_209_, lean_object* v_i_210_){
_start:
{
lean_object* v_fieldNames_211_; lean_object* v_fieldInfo_212_; lean_object* v___x_213_; uint8_t v___x_214_; 
v_fieldNames_211_ = lean_ctor_get(v_info_209_, 1);
v_fieldInfo_212_ = lean_ctor_get(v_info_209_, 2);
v___x_213_ = lean_array_get_size(v_fieldNames_211_);
v___x_214_ = lean_nat_dec_lt(v_i_210_, v___x_213_);
if (v___x_214_ == 0)
{
lean_object* v___x_215_; 
v___x_215_ = lean_box(0);
return v___x_215_;
}
else
{
lean_object* v___x_216_; lean_object* v___x_217_; uint8_t v___x_218_; 
v___x_216_ = lean_unsigned_to_nat(0u);
v___x_217_ = lean_array_get_size(v_fieldInfo_212_);
v___x_218_ = lean_nat_dec_lt(v___x_216_, v___x_217_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; 
v___x_219_ = lean_box(0);
return v___x_219_;
}
else
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; uint8_t v___x_223_; 
v___x_220_ = lean_box(0);
v___x_221_ = lean_unsigned_to_nat(1u);
v___x_222_ = lean_nat_sub(v___x_217_, v___x_221_);
v___x_223_ = lean_nat_dec_le(v___x_216_, v___x_222_);
if (v___x_223_ == 0)
{
lean_dec(v___x_222_);
return v___x_220_;
}
else
{
lean_object* v_fieldName_224_; lean_object* v___x_225_; uint8_t v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v_fieldName_224_ = lean_array_fget_borrowed(v_fieldNames_211_, v_i_210_);
v___x_225_ = lean_box(0);
v___x_226_ = 0;
lean_inc(v_fieldName_224_);
v___x_227_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_227_, 0, v_fieldName_224_);
lean_ctor_set(v___x_227_, 1, v___x_225_);
lean_ctor_set(v___x_227_, 2, v___x_220_);
lean_ctor_set(v___x_227_, 3, v___x_220_);
lean_ctor_set_uint8(v___x_227_, sizeof(void*)*4, v___x_226_);
v___x_228_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_fieldInfo_212_, v___x_227_, v___x_216_, v___x_222_);
lean_dec_ref_known(v___x_227_, 4);
if (lean_obj_tag(v___x_228_) == 0)
{
return v___x_220_;
}
else
{
lean_object* v_val_229_; lean_object* v___x_231_; uint8_t v_isShared_232_; uint8_t v_isSharedCheck_237_; 
v_val_229_ = lean_ctor_get(v___x_228_, 0);
v_isSharedCheck_237_ = !lean_is_exclusive(v___x_228_);
if (v_isSharedCheck_237_ == 0)
{
v___x_231_ = v___x_228_;
v_isShared_232_ = v_isSharedCheck_237_;
goto v_resetjp_230_;
}
else
{
lean_inc(v_val_229_);
lean_dec(v___x_228_);
v___x_231_ = lean_box(0);
v_isShared_232_ = v_isSharedCheck_237_;
goto v_resetjp_230_;
}
v_resetjp_230_:
{
lean_object* v_projFn_233_; lean_object* v___x_235_; 
v_projFn_233_ = lean_ctor_get(v_val_229_, 1);
lean_inc(v_projFn_233_);
lean_dec(v_val_229_);
if (v_isShared_232_ == 0)
{
lean_ctor_set(v___x_231_, 0, v_projFn_233_);
v___x_235_ = v___x_231_;
goto v_reusejp_234_;
}
else
{
lean_object* v_reuseFailAlloc_236_; 
v_reuseFailAlloc_236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_236_, 0, v_projFn_233_);
v___x_235_ = v_reuseFailAlloc_236_;
goto v_reusejp_234_;
}
v_reusejp_234_:
{
return v___x_235_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f___boxed(lean_object* v_info_238_, lean_object* v_i_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l_Lean_StructureInfo_getProjFn_x3f(v_info_238_, v_i_239_);
lean_dec(v_i_239_);
lean_dec_ref(v_info_238_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0(lean_object* v_as_241_, lean_object* v_k_242_, lean_object* v_x_243_, lean_object* v_x_244_, lean_object* v_x_245_){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_as_241_, v_k_242_, v_x_243_, v_x_244_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___boxed(lean_object* v_as_247_, lean_object* v_k_248_, lean_object* v_x_249_, lean_object* v_x_250_, lean_object* v_x_251_){
_start:
{
lean_object* v_res_252_; 
v_res_252_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0(v_as_247_, v_k_248_, v_x_249_, v_x_250_, v_x_251_);
lean_dec_ref(v_k_248_);
lean_dec_ref(v_as_247_);
return v_res_252_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureState_default___closed__0(void){
_start:
{
lean_object* v___x_253_; 
v___x_253_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_253_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureState_default___closed__1(void){
_start:
{
lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_254_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__0, &l_Lean_instInhabitedStructureState_default___closed__0_once, _init_l_Lean_instInhabitedStructureState_default___closed__0);
v___x_255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_255_, 0, v___x_254_);
return v___x_255_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureState_default(void){
_start:
{
lean_object* v___x_256_; 
v___x_256_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__1, &l_Lean_instInhabitedStructureState_default___closed__1_once, _init_l_Lean_instInhabitedStructureState_default___closed__1);
return v___x_256_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_instInhabitedStructureState(void){
_start:
{
lean_object* v___x_257_; 
v___x_257_ = l_Lean_instInhabitedStructureState_default;
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object* v_x_258_){
_start:
{
lean_object* v___x_259_; 
v___x_259_ = lean_box(0);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object* v_x_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(v_x_260_);
lean_dec_ref(v_x_260_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__1(size_t v_sz_262_, size_t v_i_263_, lean_object* v_bs_264_){
_start:
{
uint8_t v___x_265_; 
v___x_265_ = lean_usize_dec_lt(v_i_263_, v_sz_262_);
if (v___x_265_ == 0)
{
return v_bs_264_;
}
else
{
lean_object* v_v_266_; lean_object* v_snd_267_; lean_object* v___x_268_; lean_object* v_bs_x27_269_; size_t v___x_270_; size_t v___x_271_; lean_object* v___x_272_; 
v_v_266_ = lean_array_uget_borrowed(v_bs_264_, v_i_263_);
v_snd_267_ = lean_ctor_get(v_v_266_, 1);
lean_inc(v_snd_267_);
v___x_268_ = lean_unsigned_to_nat(0u);
v_bs_x27_269_ = lean_array_uset(v_bs_264_, v_i_263_, v___x_268_);
v___x_270_ = ((size_t)1ULL);
v___x_271_ = lean_usize_add(v_i_263_, v___x_270_);
v___x_272_ = lean_array_uset(v_bs_x27_269_, v_i_263_, v_snd_267_);
v_i_263_ = v___x_271_;
v_bs_264_ = v___x_272_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__1___boxed(lean_object* v_sz_274_, lean_object* v_i_275_, lean_object* v_bs_276_){
_start:
{
size_t v_sz_boxed_277_; size_t v_i_boxed_278_; lean_object* v_res_279_; 
v_sz_boxed_277_ = lean_unbox_usize(v_sz_274_);
lean_dec(v_sz_274_);
v_i_boxed_278_ = lean_unbox_usize(v_i_275_);
lean_dec(v_i_275_);
v_res_279_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__1(v_sz_boxed_277_, v_i_boxed_278_, v_bs_276_);
return v_res_279_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object* v_ps_280_, lean_object* v_k_281_, lean_object* v_v_282_){
_start:
{
lean_object* v___x_283_; lean_object* v___x_284_; 
v___x_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_283_, 0, v_k_281_);
lean_ctor_set(v___x_283_, 1, v_v_282_);
v___x_284_ = lean_array_push(v_ps_280_, v___x_283_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg(lean_object* v_f_285_, lean_object* v_keys_286_, lean_object* v_vals_287_, lean_object* v_i_288_, lean_object* v_acc_289_){
_start:
{
lean_object* v___x_290_; uint8_t v___x_291_; 
v___x_290_ = lean_array_get_size(v_keys_286_);
v___x_291_ = lean_nat_dec_lt(v_i_288_, v___x_290_);
if (v___x_291_ == 0)
{
lean_dec(v_i_288_);
lean_dec(v_f_285_);
return v_acc_289_;
}
else
{
lean_object* v_k_292_; lean_object* v_v_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v_k_292_ = lean_array_fget_borrowed(v_keys_286_, v_i_288_);
v_v_293_ = lean_array_fget_borrowed(v_vals_287_, v_i_288_);
lean_inc(v_f_285_);
lean_inc(v_v_293_);
lean_inc(v_k_292_);
v___x_294_ = lean_apply_3(v_f_285_, v_acc_289_, v_k_292_, v_v_293_);
v___x_295_ = lean_unsigned_to_nat(1u);
v___x_296_ = lean_nat_add(v_i_288_, v___x_295_);
lean_dec(v_i_288_);
v_i_288_ = v___x_296_;
v_acc_289_ = v___x_294_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg___boxed(lean_object* v_f_298_, lean_object* v_keys_299_, lean_object* v_vals_300_, lean_object* v_i_301_, lean_object* v_acc_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg(v_f_298_, v_keys_299_, v_vals_300_, v_i_301_, v_acc_302_);
lean_dec_ref(v_vals_300_);
lean_dec_ref(v_keys_299_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg(lean_object* v_f_304_, lean_object* v_as_305_, size_t v_i_306_, size_t v_stop_307_, lean_object* v_b_308_){
_start:
{
lean_object* v___y_310_; uint8_t v___x_314_; 
v___x_314_ = lean_usize_dec_eq(v_i_306_, v_stop_307_);
if (v___x_314_ == 0)
{
lean_object* v___x_315_; 
v___x_315_ = lean_array_uget_borrowed(v_as_305_, v_i_306_);
switch(lean_obj_tag(v___x_315_))
{
case 0:
{
lean_object* v_key_316_; lean_object* v_val_317_; lean_object* v___x_318_; 
v_key_316_ = lean_ctor_get(v___x_315_, 0);
v_val_317_ = lean_ctor_get(v___x_315_, 1);
lean_inc(v_f_304_);
lean_inc(v_val_317_);
lean_inc(v_key_316_);
v___x_318_ = lean_apply_3(v_f_304_, v_b_308_, v_key_316_, v_val_317_);
v___y_310_ = v___x_318_;
goto v___jp_309_;
}
case 1:
{
lean_object* v_node_319_; lean_object* v___x_320_; 
v_node_319_ = lean_ctor_get(v___x_315_, 0);
lean_inc(v_f_304_);
v___x_320_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_304_, v_node_319_, v_b_308_);
v___y_310_ = v___x_320_;
goto v___jp_309_;
}
default: 
{
v___y_310_ = v_b_308_;
goto v___jp_309_;
}
}
}
else
{
lean_dec(v_f_304_);
return v_b_308_;
}
v___jp_309_:
{
size_t v___x_311_; size_t v___x_312_; 
v___x_311_ = ((size_t)1ULL);
v___x_312_ = lean_usize_add(v_i_306_, v___x_311_);
v_i_306_ = v___x_312_;
v_b_308_ = v___y_310_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(lean_object* v_f_321_, lean_object* v_x_322_, lean_object* v_x_323_){
_start:
{
if (lean_obj_tag(v_x_322_) == 0)
{
lean_object* v_es_324_; lean_object* v___x_325_; lean_object* v___x_326_; uint8_t v___x_327_; 
v_es_324_ = lean_ctor_get(v_x_322_, 0);
v___x_325_ = lean_unsigned_to_nat(0u);
v___x_326_ = lean_array_get_size(v_es_324_);
v___x_327_ = lean_nat_dec_lt(v___x_325_, v___x_326_);
if (v___x_327_ == 0)
{
lean_dec(v_f_321_);
return v_x_323_;
}
else
{
size_t v___x_328_; size_t v___x_329_; lean_object* v___x_330_; 
v___x_328_ = ((size_t)0ULL);
v___x_329_ = lean_usize_of_nat(v___x_326_);
v___x_330_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg(v_f_321_, v_es_324_, v___x_328_, v___x_329_, v_x_323_);
return v___x_330_;
}
}
else
{
lean_object* v_ks_331_; lean_object* v_vs_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v_ks_331_ = lean_ctor_get(v_x_322_, 0);
v_vs_332_ = lean_ctor_get(v_x_322_, 1);
v___x_333_ = lean_unsigned_to_nat(0u);
v___x_334_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg(v_f_321_, v_ks_331_, v_vs_332_, v___x_333_, v_x_323_);
return v___x_334_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg___boxed(lean_object* v_f_335_, lean_object* v_x_336_, lean_object* v_x_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_335_, v_x_336_, v_x_337_);
lean_dec_ref(v_x_336_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg___boxed(lean_object* v_f_339_, lean_object* v_as_340_, lean_object* v_i_341_, lean_object* v_stop_342_, lean_object* v_b_343_){
_start:
{
size_t v_i_boxed_344_; size_t v_stop_boxed_345_; lean_object* v_res_346_; 
v_i_boxed_344_ = lean_unbox_usize(v_i_341_);
lean_dec(v_i_341_);
v_stop_boxed_345_ = lean_unbox_usize(v_stop_342_);
lean_dec(v_stop_342_);
v_res_346_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg(v_f_339_, v_as_340_, v_i_boxed_344_, v_stop_boxed_345_, v_b_343_);
lean_dec_ref(v_as_340_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___redArg___lam__0(lean_object* v_f_347_, lean_object* v_x1_348_, lean_object* v_x2_349_, lean_object* v_x3_350_){
_start:
{
lean_object* v___x_351_; 
v___x_351_ = lean_apply_3(v_f_347_, v_x1_348_, v_x2_349_, v_x3_350_);
return v___x_351_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___redArg(lean_object* v_map_352_, lean_object* v_f_353_, lean_object* v_init_354_){
_start:
{
lean_object* v___f_355_; lean_object* v___x_356_; 
v___f_355_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___redArg___lam__0), 4, 1);
lean_closure_set(v___f_355_, 0, v_f_353_);
v___x_356_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v___f_355_, v_map_352_, v_init_354_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___redArg___boxed(lean_object* v_map_357_, lean_object* v_f_358_, lean_object* v_init_359_){
_start:
{
lean_object* v_res_360_; 
v_res_360_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___redArg(v_map_357_, v_f_358_, v_init_359_);
lean_dec_ref(v_map_357_);
return v_res_360_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg(lean_object* v_m_364_){
_start:
{
lean_object* v___f_365_; lean_object* v___x_366_; lean_object* v___x_367_; 
v___f_365_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___closed__0));
v___x_366_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___closed__1));
v___x_367_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___redArg(v_m_364_, v___f_365_, v___x_366_);
return v___x_367_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object* v_m_368_){
_start:
{
lean_object* v_res_369_; 
v_res_369_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg(v_m_368_);
lean_dec_ref(v_m_368_);
return v_res_369_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object* v_hi_370_, lean_object* v_pivot_371_, lean_object* v_as_372_, lean_object* v_i_373_, lean_object* v_k_374_){
_start:
{
uint8_t v___x_375_; 
v___x_375_ = lean_nat_dec_lt(v_k_374_, v_hi_370_);
if (v___x_375_ == 0)
{
lean_object* v___x_376_; lean_object* v___x_377_; 
lean_dec(v_k_374_);
v___x_376_ = lean_array_fswap(v_as_372_, v_i_373_, v_hi_370_);
v___x_377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_377_, 0, v_i_373_);
lean_ctor_set(v___x_377_, 1, v___x_376_);
return v___x_377_;
}
else
{
lean_object* v___x_378_; uint8_t v___x_379_; 
v___x_378_ = lean_array_fget_borrowed(v_as_372_, v_k_374_);
v___x_379_ = l_Lean_StructureInfo_lt(v___x_378_, v_pivot_371_);
if (v___x_379_ == 0)
{
lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_380_ = lean_unsigned_to_nat(1u);
v___x_381_ = lean_nat_add(v_k_374_, v___x_380_);
lean_dec(v_k_374_);
v_k_374_ = v___x_381_;
goto _start;
}
else
{
lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_383_ = lean_array_fswap(v_as_372_, v_i_373_, v_k_374_);
v___x_384_ = lean_unsigned_to_nat(1u);
v___x_385_ = lean_nat_add(v_i_373_, v___x_384_);
lean_dec(v_i_373_);
v___x_386_ = lean_nat_add(v_k_374_, v___x_384_);
lean_dec(v_k_374_);
v_as_372_ = v___x_383_;
v_i_373_ = v___x_385_;
v_k_374_ = v___x_386_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object* v_hi_388_, lean_object* v_pivot_389_, lean_object* v_as_390_, lean_object* v_i_391_, lean_object* v_k_392_){
_start:
{
lean_object* v_res_393_; 
v_res_393_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_388_, v_pivot_389_, v_as_390_, v_i_391_, v_k_392_);
lean_dec_ref(v_pivot_389_);
lean_dec(v_hi_388_);
return v_res_393_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___redArg(lean_object* v_n_394_, lean_object* v_as_395_, lean_object* v_lo_396_, lean_object* v_hi_397_){
_start:
{
lean_object* v___y_399_; uint8_t v___x_409_; 
v___x_409_ = lean_nat_dec_lt(v_lo_396_, v_hi_397_);
if (v___x_409_ == 0)
{
lean_dec(v_lo_396_);
return v_as_395_;
}
else
{
lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v_mid_412_; lean_object* v___y_414_; lean_object* v___y_420_; lean_object* v___x_425_; lean_object* v___x_426_; uint8_t v___x_427_; 
v___x_410_ = lean_nat_add(v_lo_396_, v_hi_397_);
v___x_411_ = lean_unsigned_to_nat(1u);
v_mid_412_ = lean_nat_shiftr(v___x_410_, v___x_411_);
lean_dec(v___x_410_);
v___x_425_ = lean_array_fget_borrowed(v_as_395_, v_mid_412_);
v___x_426_ = lean_array_fget_borrowed(v_as_395_, v_lo_396_);
v___x_427_ = l_Lean_StructureInfo_lt(v___x_425_, v___x_426_);
if (v___x_427_ == 0)
{
v___y_420_ = v_as_395_;
goto v___jp_419_;
}
else
{
lean_object* v___x_428_; 
v___x_428_ = lean_array_fswap(v_as_395_, v_lo_396_, v_mid_412_);
v___y_420_ = v___x_428_;
goto v___jp_419_;
}
v___jp_413_:
{
lean_object* v___x_415_; lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_415_ = lean_array_fget_borrowed(v___y_414_, v_mid_412_);
v___x_416_ = lean_array_fget_borrowed(v___y_414_, v_hi_397_);
v___x_417_ = l_Lean_StructureInfo_lt(v___x_415_, v___x_416_);
if (v___x_417_ == 0)
{
lean_dec(v_mid_412_);
v___y_399_ = v___y_414_;
goto v___jp_398_;
}
else
{
lean_object* v___x_418_; 
v___x_418_ = lean_array_fswap(v___y_414_, v_mid_412_, v_hi_397_);
lean_dec(v_mid_412_);
v___y_399_ = v___x_418_;
goto v___jp_398_;
}
}
v___jp_419_:
{
lean_object* v___x_421_; lean_object* v___x_422_; uint8_t v___x_423_; 
v___x_421_ = lean_array_fget_borrowed(v___y_420_, v_hi_397_);
v___x_422_ = lean_array_fget_borrowed(v___y_420_, v_lo_396_);
v___x_423_ = l_Lean_StructureInfo_lt(v___x_421_, v___x_422_);
if (v___x_423_ == 0)
{
v___y_414_ = v___y_420_;
goto v___jp_413_;
}
else
{
lean_object* v___x_424_; 
v___x_424_ = lean_array_fswap(v___y_420_, v_lo_396_, v_hi_397_);
v___y_414_ = v___x_424_;
goto v___jp_413_;
}
}
}
v___jp_398_:
{
lean_object* v_pivot_400_; lean_object* v___x_401_; lean_object* v_fst_402_; lean_object* v_snd_403_; uint8_t v___x_404_; 
v_pivot_400_ = lean_array_fget(v___y_399_, v_hi_397_);
lean_inc_n(v_lo_396_, 2);
v___x_401_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_397_, v_pivot_400_, v___y_399_, v_lo_396_, v_lo_396_);
lean_dec(v_pivot_400_);
v_fst_402_ = lean_ctor_get(v___x_401_, 0);
lean_inc(v_fst_402_);
v_snd_403_ = lean_ctor_get(v___x_401_, 1);
lean_inc(v_snd_403_);
lean_dec_ref(v___x_401_);
v___x_404_ = lean_nat_dec_le(v_hi_397_, v_fst_402_);
if (v___x_404_ == 0)
{
lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_405_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___redArg(v_n_394_, v_snd_403_, v_lo_396_, v_fst_402_);
v___x_406_ = lean_unsigned_to_nat(1u);
v___x_407_ = lean_nat_add(v_fst_402_, v___x_406_);
lean_dec(v_fst_402_);
v_as_395_ = v___x_405_;
v_lo_396_ = v___x_407_;
goto _start;
}
else
{
lean_dec(v_fst_402_);
lean_dec(v_lo_396_);
return v_snd_403_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object* v_n_429_, lean_object* v_as_430_, lean_object* v_lo_431_, lean_object* v_hi_432_){
_start:
{
lean_object* v_res_433_; 
v_res_433_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___redArg(v_n_429_, v_as_430_, v_lo_431_, v_hi_432_);
lean_dec(v_hi_432_);
lean_dec(v_n_429_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object* v___x_434_, lean_object* v_x_435_, lean_object* v_s_436_){
_start:
{
lean_object* v_snd_437_; lean_object* v___x_438_; size_t v_sz_439_; size_t v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___y_444_; lean_object* v___y_445_; uint8_t v___x_448_; 
v_snd_437_ = lean_ctor_get(v_s_436_, 1);
v___x_438_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg(v_snd_437_);
v_sz_439_ = lean_array_size(v___x_438_);
v___x_440_ = ((size_t)0ULL);
v___x_441_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__1(v_sz_439_, v___x_440_, v___x_438_);
v___x_442_ = lean_array_get_size(v___x_441_);
v___x_448_ = lean_nat_dec_eq(v___x_442_, v___x_434_);
if (v___x_448_ == 0)
{
lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___y_452_; uint8_t v___x_454_; 
v___x_449_ = lean_unsigned_to_nat(1u);
v___x_450_ = lean_nat_sub(v___x_442_, v___x_449_);
v___x_454_ = lean_nat_dec_le(v___x_434_, v___x_450_);
if (v___x_454_ == 0)
{
lean_dec(v___x_434_);
lean_inc(v___x_450_);
v___y_452_ = v___x_450_;
goto v___jp_451_;
}
else
{
v___y_452_ = v___x_434_;
goto v___jp_451_;
}
v___jp_451_:
{
uint8_t v___x_453_; 
v___x_453_ = lean_nat_dec_le(v___y_452_, v___x_450_);
if (v___x_453_ == 0)
{
lean_dec(v___x_450_);
lean_inc(v___y_452_);
v___y_444_ = v___y_452_;
v___y_445_ = v___y_452_;
goto v___jp_443_;
}
else
{
v___y_444_ = v___y_452_;
v___y_445_ = v___x_450_;
goto v___jp_443_;
}
}
}
else
{
lean_object* v___x_455_; 
lean_dec(v___x_434_);
lean_inc_ref_n(v___x_441_, 2);
v___x_455_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_455_, 0, v___x_441_);
lean_ctor_set(v___x_455_, 1, v___x_441_);
lean_ctor_set(v___x_455_, 2, v___x_441_);
return v___x_455_;
}
v___jp_443_:
{
lean_object* v___x_446_; lean_object* v___x_447_; 
v___x_446_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___redArg(v___x_442_, v___x_441_, v___y_444_, v___y_445_);
lean_dec(v___y_445_);
lean_inc_ref_n(v___x_446_, 2);
v___x_447_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_447_, 0, v___x_446_);
lean_ctor_set(v___x_447_, 1, v___x_446_);
lean_ctor_set(v___x_447_, 2, v___x_446_);
return v___x_447_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object* v___x_456_, lean_object* v_x_457_, lean_object* v_s_458_){
_start:
{
lean_object* v_res_459_; 
v_res_459_ = l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(v___x_456_, v_x_457_, v_s_458_);
lean_dec_ref(v_s_458_);
lean_dec_ref(v_x_457_);
return v_res_459_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object* v___x_460_, lean_object* v_x_461_){
_start:
{
lean_object* v_snd_462_; lean_object* v___x_463_; size_t v_sz_464_; size_t v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; uint8_t v___x_468_; 
v_snd_462_ = lean_ctor_get(v_x_461_, 1);
v___x_463_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg(v_snd_462_);
v_sz_464_ = lean_array_size(v___x_463_);
v___x_465_ = ((size_t)0ULL);
v___x_466_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__1(v_sz_464_, v___x_465_, v___x_463_);
v___x_467_ = lean_array_get_size(v___x_466_);
v___x_468_ = lean_nat_dec_eq(v___x_467_, v___x_460_);
if (v___x_468_ == 0)
{
lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___y_472_; uint8_t v___x_476_; 
v___x_469_ = lean_unsigned_to_nat(1u);
v___x_470_ = lean_nat_sub(v___x_467_, v___x_469_);
v___x_476_ = lean_nat_dec_le(v___x_460_, v___x_470_);
if (v___x_476_ == 0)
{
lean_dec(v___x_460_);
lean_inc(v___x_470_);
v___y_472_ = v___x_470_;
goto v___jp_471_;
}
else
{
v___y_472_ = v___x_460_;
goto v___jp_471_;
}
v___jp_471_:
{
uint8_t v___x_473_; 
v___x_473_ = lean_nat_dec_le(v___y_472_, v___x_470_);
if (v___x_473_ == 0)
{
lean_object* v___x_474_; 
lean_dec(v___x_470_);
lean_inc(v___y_472_);
v___x_474_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___redArg(v___x_467_, v___x_466_, v___y_472_, v___y_472_);
lean_dec(v___y_472_);
return v___x_474_;
}
else
{
lean_object* v___x_475_; 
v___x_475_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___redArg(v___x_467_, v___x_466_, v___y_472_, v___x_470_);
lean_dec(v___x_470_);
return v___x_475_;
}
}
}
else
{
lean_dec(v___x_460_);
return v___x_466_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object* v___x_477_, lean_object* v_x_478_){
_start:
{
lean_object* v_res_479_; 
v_res_479_ = l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(v___x_477_, v_x_478_);
lean_dec_ref(v_x_478_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg(lean_object* v_x_480_, lean_object* v_x_481_, lean_object* v_x_482_, lean_object* v_x_483_){
_start:
{
lean_object* v_ks_484_; lean_object* v_vs_485_; lean_object* v___x_487_; uint8_t v_isShared_488_; uint8_t v_isSharedCheck_509_; 
v_ks_484_ = lean_ctor_get(v_x_480_, 0);
v_vs_485_ = lean_ctor_get(v_x_480_, 1);
v_isSharedCheck_509_ = !lean_is_exclusive(v_x_480_);
if (v_isSharedCheck_509_ == 0)
{
v___x_487_ = v_x_480_;
v_isShared_488_ = v_isSharedCheck_509_;
goto v_resetjp_486_;
}
else
{
lean_inc(v_vs_485_);
lean_inc(v_ks_484_);
lean_dec(v_x_480_);
v___x_487_ = lean_box(0);
v_isShared_488_ = v_isSharedCheck_509_;
goto v_resetjp_486_;
}
v_resetjp_486_:
{
lean_object* v___x_489_; uint8_t v___x_490_; 
v___x_489_ = lean_array_get_size(v_ks_484_);
v___x_490_ = lean_nat_dec_lt(v_x_481_, v___x_489_);
if (v___x_490_ == 0)
{
lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_494_; 
lean_dec(v_x_481_);
v___x_491_ = lean_array_push(v_ks_484_, v_x_482_);
v___x_492_ = lean_array_push(v_vs_485_, v_x_483_);
if (v_isShared_488_ == 0)
{
lean_ctor_set(v___x_487_, 1, v___x_492_);
lean_ctor_set(v___x_487_, 0, v___x_491_);
v___x_494_ = v___x_487_;
goto v_reusejp_493_;
}
else
{
lean_object* v_reuseFailAlloc_495_; 
v_reuseFailAlloc_495_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_495_, 0, v___x_491_);
lean_ctor_set(v_reuseFailAlloc_495_, 1, v___x_492_);
v___x_494_ = v_reuseFailAlloc_495_;
goto v_reusejp_493_;
}
v_reusejp_493_:
{
return v___x_494_;
}
}
else
{
lean_object* v_k_x27_496_; uint8_t v___x_497_; 
v_k_x27_496_ = lean_array_fget_borrowed(v_ks_484_, v_x_481_);
v___x_497_ = lean_name_eq(v_x_482_, v_k_x27_496_);
if (v___x_497_ == 0)
{
lean_object* v___x_499_; 
if (v_isShared_488_ == 0)
{
v___x_499_ = v___x_487_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v_ks_484_);
lean_ctor_set(v_reuseFailAlloc_503_, 1, v_vs_485_);
v___x_499_ = v_reuseFailAlloc_503_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
lean_object* v___x_500_; lean_object* v___x_501_; 
v___x_500_ = lean_unsigned_to_nat(1u);
v___x_501_ = lean_nat_add(v_x_481_, v___x_500_);
lean_dec(v_x_481_);
v_x_480_ = v___x_499_;
v_x_481_ = v___x_501_;
goto _start;
}
}
else
{
lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_507_; 
v___x_504_ = lean_array_fset(v_ks_484_, v_x_481_, v_x_482_);
v___x_505_ = lean_array_fset(v_vs_485_, v_x_481_, v_x_483_);
lean_dec(v_x_481_);
if (v_isShared_488_ == 0)
{
lean_ctor_set(v___x_487_, 1, v___x_505_);
lean_ctor_set(v___x_487_, 0, v___x_504_);
v___x_507_ = v___x_487_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v___x_504_);
lean_ctor_set(v_reuseFailAlloc_508_, 1, v___x_505_);
v___x_507_ = v_reuseFailAlloc_508_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
return v___x_507_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7___redArg(lean_object* v_n_510_, lean_object* v_k_511_, lean_object* v_v_512_){
_start:
{
lean_object* v___x_513_; lean_object* v___x_514_; 
v___x_513_ = lean_unsigned_to_nat(0u);
v___x_514_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg(v_n_510_, v___x_513_, v_k_511_, v_v_512_);
return v___x_514_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0(void){
_start:
{
lean_object* v___x_515_; 
v___x_515_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg(lean_object* v_x_516_, size_t v_x_517_, size_t v_x_518_, lean_object* v_x_519_, lean_object* v_x_520_){
_start:
{
if (lean_obj_tag(v_x_516_) == 0)
{
lean_object* v_es_521_; size_t v___x_522_; size_t v___x_523_; lean_object* v_j_524_; lean_object* v___x_525_; uint8_t v___x_526_; 
v_es_521_ = lean_ctor_get(v_x_516_, 0);
v___x_522_ = ((size_t)31ULL);
v___x_523_ = lean_usize_land(v_x_517_, v___x_522_);
v_j_524_ = lean_usize_to_nat(v___x_523_);
v___x_525_ = lean_array_get_size(v_es_521_);
v___x_526_ = lean_nat_dec_lt(v_j_524_, v___x_525_);
if (v___x_526_ == 0)
{
lean_dec(v_j_524_);
lean_dec(v_x_520_);
lean_dec(v_x_519_);
return v_x_516_;
}
else
{
lean_object* v___x_528_; uint8_t v_isShared_529_; uint8_t v_isSharedCheck_565_; 
lean_inc_ref(v_es_521_);
v_isSharedCheck_565_ = !lean_is_exclusive(v_x_516_);
if (v_isSharedCheck_565_ == 0)
{
lean_object* v_unused_566_; 
v_unused_566_ = lean_ctor_get(v_x_516_, 0);
lean_dec(v_unused_566_);
v___x_528_ = v_x_516_;
v_isShared_529_ = v_isSharedCheck_565_;
goto v_resetjp_527_;
}
else
{
lean_dec(v_x_516_);
v___x_528_ = lean_box(0);
v_isShared_529_ = v_isSharedCheck_565_;
goto v_resetjp_527_;
}
v_resetjp_527_:
{
lean_object* v_v_530_; lean_object* v___x_531_; lean_object* v_xs_x27_532_; lean_object* v___y_534_; 
v_v_530_ = lean_array_fget(v_es_521_, v_j_524_);
v___x_531_ = lean_box(0);
v_xs_x27_532_ = lean_array_fset(v_es_521_, v_j_524_, v___x_531_);
switch(lean_obj_tag(v_v_530_))
{
case 0:
{
lean_object* v_key_539_; lean_object* v_val_540_; lean_object* v___x_542_; uint8_t v_isShared_543_; uint8_t v_isSharedCheck_550_; 
v_key_539_ = lean_ctor_get(v_v_530_, 0);
v_val_540_ = lean_ctor_get(v_v_530_, 1);
v_isSharedCheck_550_ = !lean_is_exclusive(v_v_530_);
if (v_isSharedCheck_550_ == 0)
{
v___x_542_ = v_v_530_;
v_isShared_543_ = v_isSharedCheck_550_;
goto v_resetjp_541_;
}
else
{
lean_inc(v_val_540_);
lean_inc(v_key_539_);
lean_dec(v_v_530_);
v___x_542_ = lean_box(0);
v_isShared_543_ = v_isSharedCheck_550_;
goto v_resetjp_541_;
}
v_resetjp_541_:
{
uint8_t v___x_544_; 
v___x_544_ = lean_name_eq(v_x_519_, v_key_539_);
if (v___x_544_ == 0)
{
lean_object* v___x_545_; lean_object* v___x_546_; 
lean_del_object(v___x_542_);
v___x_545_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_539_, v_val_540_, v_x_519_, v_x_520_);
v___x_546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_546_, 0, v___x_545_);
v___y_534_ = v___x_546_;
goto v___jp_533_;
}
else
{
lean_object* v___x_548_; 
lean_dec(v_val_540_);
lean_dec(v_key_539_);
if (v_isShared_543_ == 0)
{
lean_ctor_set(v___x_542_, 1, v_x_520_);
lean_ctor_set(v___x_542_, 0, v_x_519_);
v___x_548_ = v___x_542_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v_x_519_);
lean_ctor_set(v_reuseFailAlloc_549_, 1, v_x_520_);
v___x_548_ = v_reuseFailAlloc_549_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
v___y_534_ = v___x_548_;
goto v___jp_533_;
}
}
}
}
case 1:
{
lean_object* v_node_551_; lean_object* v___x_553_; uint8_t v_isShared_554_; uint8_t v_isSharedCheck_563_; 
v_node_551_ = lean_ctor_get(v_v_530_, 0);
v_isSharedCheck_563_ = !lean_is_exclusive(v_v_530_);
if (v_isSharedCheck_563_ == 0)
{
v___x_553_ = v_v_530_;
v_isShared_554_ = v_isSharedCheck_563_;
goto v_resetjp_552_;
}
else
{
lean_inc(v_node_551_);
lean_dec(v_v_530_);
v___x_553_ = lean_box(0);
v_isShared_554_ = v_isSharedCheck_563_;
goto v_resetjp_552_;
}
v_resetjp_552_:
{
size_t v___x_555_; size_t v___x_556_; size_t v___x_557_; size_t v___x_558_; lean_object* v___x_559_; lean_object* v___x_561_; 
v___x_555_ = ((size_t)5ULL);
v___x_556_ = lean_usize_shift_right(v_x_517_, v___x_555_);
v___x_557_ = ((size_t)1ULL);
v___x_558_ = lean_usize_add(v_x_518_, v___x_557_);
v___x_559_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg(v_node_551_, v___x_556_, v___x_558_, v_x_519_, v_x_520_);
if (v_isShared_554_ == 0)
{
lean_ctor_set(v___x_553_, 0, v___x_559_);
v___x_561_ = v___x_553_;
goto v_reusejp_560_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v___x_559_);
v___x_561_ = v_reuseFailAlloc_562_;
goto v_reusejp_560_;
}
v_reusejp_560_:
{
v___y_534_ = v___x_561_;
goto v___jp_533_;
}
}
}
default: 
{
lean_object* v___x_564_; 
v___x_564_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_564_, 0, v_x_519_);
lean_ctor_set(v___x_564_, 1, v_x_520_);
v___y_534_ = v___x_564_;
goto v___jp_533_;
}
}
v___jp_533_:
{
lean_object* v___x_535_; lean_object* v___x_537_; 
v___x_535_ = lean_array_fset(v_xs_x27_532_, v_j_524_, v___y_534_);
lean_dec(v_j_524_);
if (v_isShared_529_ == 0)
{
lean_ctor_set(v___x_528_, 0, v___x_535_);
v___x_537_ = v___x_528_;
goto v_reusejp_536_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v___x_535_);
v___x_537_ = v_reuseFailAlloc_538_;
goto v_reusejp_536_;
}
v_reusejp_536_:
{
return v___x_537_;
}
}
}
}
}
else
{
lean_object* v_ks_567_; lean_object* v_vs_568_; lean_object* v___x_570_; uint8_t v_isShared_571_; uint8_t v_isSharedCheck_586_; 
v_ks_567_ = lean_ctor_get(v_x_516_, 0);
v_vs_568_ = lean_ctor_get(v_x_516_, 1);
v_isSharedCheck_586_ = !lean_is_exclusive(v_x_516_);
if (v_isSharedCheck_586_ == 0)
{
v___x_570_ = v_x_516_;
v_isShared_571_ = v_isSharedCheck_586_;
goto v_resetjp_569_;
}
else
{
lean_inc(v_vs_568_);
lean_inc(v_ks_567_);
lean_dec(v_x_516_);
v___x_570_ = lean_box(0);
v_isShared_571_ = v_isSharedCheck_586_;
goto v_resetjp_569_;
}
v_resetjp_569_:
{
lean_object* v___x_573_; 
if (v_isShared_571_ == 0)
{
v___x_573_ = v___x_570_;
goto v_reusejp_572_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v_ks_567_);
lean_ctor_set(v_reuseFailAlloc_585_, 1, v_vs_568_);
v___x_573_ = v_reuseFailAlloc_585_;
goto v_reusejp_572_;
}
v_reusejp_572_:
{
lean_object* v_newNode_574_; size_t v___x_575_; uint8_t v___x_576_; 
v_newNode_574_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7___redArg(v___x_573_, v_x_519_, v_x_520_);
v___x_575_ = ((size_t)7ULL);
v___x_576_ = lean_usize_dec_le(v___x_575_, v_x_518_);
if (v___x_576_ == 0)
{
lean_object* v___x_577_; lean_object* v___x_578_; uint8_t v___x_579_; 
v___x_577_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_574_);
v___x_578_ = lean_unsigned_to_nat(4u);
v___x_579_ = lean_nat_dec_lt(v___x_577_, v___x_578_);
lean_dec(v___x_577_);
if (v___x_579_ == 0)
{
lean_object* v_ks_580_; lean_object* v_vs_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v_ks_580_ = lean_ctor_get(v_newNode_574_, 0);
lean_inc_ref(v_ks_580_);
v_vs_581_ = lean_ctor_get(v_newNode_574_, 1);
lean_inc_ref(v_vs_581_);
lean_dec_ref(v_newNode_574_);
v___x_582_ = lean_unsigned_to_nat(0u);
v___x_583_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0);
v___x_584_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg(v_x_518_, v_ks_580_, v_vs_581_, v___x_582_, v___x_583_);
lean_dec_ref(v_vs_581_);
lean_dec_ref(v_ks_580_);
return v___x_584_;
}
else
{
return v_newNode_574_;
}
}
else
{
return v_newNode_574_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg(size_t v_depth_587_, lean_object* v_keys_588_, lean_object* v_vals_589_, lean_object* v_i_590_, lean_object* v_entries_591_){
_start:
{
lean_object* v___x_592_; uint8_t v___x_593_; 
v___x_592_ = lean_array_get_size(v_keys_588_);
v___x_593_ = lean_nat_dec_lt(v_i_590_, v___x_592_);
if (v___x_593_ == 0)
{
lean_dec(v_i_590_);
return v_entries_591_;
}
else
{
lean_object* v_k_594_; lean_object* v_v_595_; uint64_t v___y_597_; 
v_k_594_ = lean_array_fget_borrowed(v_keys_588_, v_i_590_);
v_v_595_ = lean_array_fget_borrowed(v_vals_589_, v_i_590_);
if (lean_obj_tag(v_k_594_) == 0)
{
uint64_t v___x_608_; 
v___x_608_ = 1723ULL;
v___y_597_ = v___x_608_;
goto v___jp_596_;
}
else
{
uint64_t v_hash_609_; 
v_hash_609_ = lean_ctor_get_uint64(v_k_594_, sizeof(void*)*2);
v___y_597_ = v_hash_609_;
goto v___jp_596_;
}
v___jp_596_:
{
size_t v_h_598_; size_t v___x_599_; lean_object* v___x_600_; size_t v___x_601_; size_t v___x_602_; size_t v___x_603_; size_t v_h_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v_h_598_ = lean_uint64_to_usize(v___y_597_);
v___x_599_ = ((size_t)5ULL);
v___x_600_ = lean_unsigned_to_nat(1u);
v___x_601_ = ((size_t)1ULL);
v___x_602_ = lean_usize_sub(v_depth_587_, v___x_601_);
v___x_603_ = lean_usize_mul(v___x_599_, v___x_602_);
v_h_604_ = lean_usize_shift_right(v_h_598_, v___x_603_);
v___x_605_ = lean_nat_add(v_i_590_, v___x_600_);
lean_dec(v_i_590_);
lean_inc(v_v_595_);
lean_inc(v_k_594_);
v___x_606_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg(v_entries_591_, v_h_604_, v_depth_587_, v_k_594_, v_v_595_);
v_i_590_ = v___x_605_;
v_entries_591_ = v___x_606_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg___boxed(lean_object* v_depth_610_, lean_object* v_keys_611_, lean_object* v_vals_612_, lean_object* v_i_613_, lean_object* v_entries_614_){
_start:
{
size_t v_depth_boxed_615_; lean_object* v_res_616_; 
v_depth_boxed_615_ = lean_unbox_usize(v_depth_610_);
lean_dec(v_depth_610_);
v_res_616_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg(v_depth_boxed_615_, v_keys_611_, v_vals_612_, v_i_613_, v_entries_614_);
lean_dec_ref(v_vals_612_);
lean_dec_ref(v_keys_611_);
return v_res_616_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg___boxed(lean_object* v_x_617_, lean_object* v_x_618_, lean_object* v_x_619_, lean_object* v_x_620_, lean_object* v_x_621_){
_start:
{
size_t v_x_1799__boxed_622_; size_t v_x_1800__boxed_623_; lean_object* v_res_624_; 
v_x_1799__boxed_622_ = lean_unbox_usize(v_x_618_);
lean_dec(v_x_618_);
v_x_1800__boxed_623_ = lean_unbox_usize(v_x_619_);
lean_dec(v_x_619_);
v_res_624_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg(v_x_617_, v_x_1799__boxed_622_, v_x_1800__boxed_623_, v_x_620_, v_x_621_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3___redArg(lean_object* v_x_625_, lean_object* v_x_626_, lean_object* v_x_627_){
_start:
{
uint64_t v___y_629_; 
if (lean_obj_tag(v_x_626_) == 0)
{
uint64_t v___x_633_; 
v___x_633_ = 1723ULL;
v___y_629_ = v___x_633_;
goto v___jp_628_;
}
else
{
uint64_t v_hash_634_; 
v_hash_634_ = lean_ctor_get_uint64(v_x_626_, sizeof(void*)*2);
v___y_629_ = v_hash_634_;
goto v___jp_628_;
}
v___jp_628_:
{
size_t v___x_630_; size_t v___x_631_; lean_object* v___x_632_; 
v___x_630_ = lean_uint64_to_usize(v___y_629_);
v___x_631_ = ((size_t)1ULL);
v___x_632_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg(v_x_625_, v___x_630_, v___x_631_, v_x_626_, v_x_627_);
return v___x_632_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__3_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object* v___x_635_, lean_object* v_x_636_, lean_object* v_e_637_){
_start:
{
lean_object* v_snd_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_647_; 
v_snd_638_ = lean_ctor_get(v_x_636_, 1);
v_isSharedCheck_647_ = !lean_is_exclusive(v_x_636_);
if (v_isSharedCheck_647_ == 0)
{
lean_object* v_unused_648_; 
v_unused_648_ = lean_ctor_get(v_x_636_, 0);
lean_dec(v_unused_648_);
v___x_640_ = v_x_636_;
v_isShared_641_ = v_isSharedCheck_647_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_snd_638_);
lean_dec(v_x_636_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_647_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v_structName_642_; lean_object* v___x_643_; lean_object* v___x_645_; 
v_structName_642_ = lean_ctor_get(v_e_637_, 0);
lean_inc(v_structName_642_);
v___x_643_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3___redArg(v_snd_638_, v_structName_642_, v_e_637_);
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_643_);
lean_ctor_set(v___x_640_, 0, v___x_635_);
v___x_645_ = v___x_640_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_646_; 
v_reuseFailAlloc_646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_646_, 0, v___x_635_);
lean_ctor_set(v_reuseFailAlloc_646_, 1, v___x_643_);
v___x_645_ = v_reuseFailAlloc_646_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
return v___x_645_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object* v___x_649_){
_start:
{
lean_object* v___x_651_; 
v___x_651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_651_, 0, v___x_649_);
return v___x_651_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object* v___x_652_, lean_object* v___y_653_){
_start:
{
lean_object* v_res_654_; 
v_res_654_ = l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(v___x_652_);
return v_res_654_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(lean_object* v___x_655_, lean_object* v_x_656_, lean_object* v___y_657_){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_659_, 0, v___x_655_);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object* v___x_660_, lean_object* v_x_661_, lean_object* v___y_662_, lean_object* v___y_663_){
_start:
{
lean_object* v_res_664_; 
v_res_664_ = l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(v___x_660_, v_x_661_, v___y_662_);
lean_dec_ref(v___y_662_);
lean_dec_ref(v_x_661_);
return v_res_664_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; 
v___x_694_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__1, &l_Lean_instInhabitedStructureState_default___closed__1_once, _init_l_Lean_instInhabitedStructureState_default___closed__1);
v___x_695_ = lean_box(0);
v___x_696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_696_, 0, v___x_695_);
lean_ctor_set(v___x_696_, 1, v___x_694_);
return v___x_696_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_697_; lean_object* v___f_698_; 
v___x_697_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_);
v___f_698_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_698_, 0, v___x_697_);
return v___f_698_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_699_; lean_object* v___f_700_; 
v___x_699_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_);
v___f_700_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed), 4, 1);
lean_closure_set(v___f_700_, 0, v___x_699_);
return v___f_700_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___f_703_; lean_object* v___f_704_; lean_object* v___f_705_; lean_object* v___f_706_; lean_object* v___f_707_; lean_object* v___x_708_; lean_object* v___x_709_; 
v___x_701_ = lean_box(0);
v___x_702_ = lean_box(2);
v___f_703_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_));
v___f_704_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_));
v___f_705_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_));
v___f_706_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_);
v___f_707_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_);
v___x_708_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_));
v___x_709_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_709_, 0, v___x_708_);
lean_ctor_set(v___x_709_, 1, v___f_707_);
lean_ctor_set(v___x_709_, 2, v___f_706_);
lean_ctor_set(v___x_709_, 3, v___f_705_);
lean_ctor_set(v___x_709_, 4, v___f_704_);
lean_ctor_set(v___x_709_, 5, v___f_703_);
lean_ctor_set(v___x_709_, 6, v___x_702_);
lean_ctor_set(v___x_709_, 7, v___x_701_);
return v___x_709_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___f_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v___f_710_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_));
v___x_711_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_);
v___x_712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_712_, 0, v___x_711_);
lean_ctor_set(v___x_712_, 1, v___f_710_);
return v___x_712_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_714_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_);
v___x_715_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_714_);
return v___x_715_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2____boxed(lean_object* v_a_716_){
_start:
{
lean_object* v_res_717_; 
v_res_717_ = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_();
return v_res_717_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0(lean_object* v_00_u03b2_718_, lean_object* v_m_719_){
_start:
{
lean_object* v___x_720_; 
v___x_720_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___redArg(v_m_719_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0___boxed(lean_object* v_00_u03b2_721_, lean_object* v_m_722_){
_start:
{
lean_object* v_res_723_; 
v_res_723_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0(v_00_u03b2_721_, v_m_722_);
lean_dec_ref(v_m_722_);
return v_res_723_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2(lean_object* v_n_724_, lean_object* v_as_725_, lean_object* v_lo_726_, lean_object* v_hi_727_, lean_object* v_w_728_, lean_object* v_hlo_729_, lean_object* v_hhi_730_){
_start:
{
lean_object* v___x_731_; 
v___x_731_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___redArg(v_n_724_, v_as_725_, v_lo_726_, v_hi_727_);
return v___x_731_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2___boxed(lean_object* v_n_732_, lean_object* v_as_733_, lean_object* v_lo_734_, lean_object* v_hi_735_, lean_object* v_w_736_, lean_object* v_hlo_737_, lean_object* v_hhi_738_){
_start:
{
lean_object* v_res_739_; 
v_res_739_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2(v_n_732_, v_as_733_, v_lo_734_, v_hi_735_, v_w_736_, v_hlo_737_, v_hhi_738_);
lean_dec(v_hi_735_);
lean_dec(v_n_732_);
return v_res_739_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3(lean_object* v_00_u03b2_740_, lean_object* v_x_741_, lean_object* v_x_742_, lean_object* v_x_743_){
_start:
{
lean_object* v___x_744_; 
v___x_744_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3___redArg(v_x_741_, v_x_742_, v_x_743_);
return v___x_744_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_00_u03c3_745_, lean_object* v_00_u03b2_746_, lean_object* v_map_747_, lean_object* v_f_748_, lean_object* v_init_749_){
_start:
{
lean_object* v___x_750_; 
v___x_750_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___redArg(v_map_747_, v_f_748_, v_init_749_);
return v___x_750_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_00_u03c3_751_, lean_object* v_00_u03b2_752_, lean_object* v_map_753_, lean_object* v_f_754_, lean_object* v_init_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0(v_00_u03c3_751_, v_00_u03b2_752_, v_map_753_, v_f_754_, v_init_755_);
lean_dec_ref(v_map_753_);
return v_res_756_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3(lean_object* v_n_757_, lean_object* v_lo_758_, lean_object* v_hi_759_, lean_object* v_hhi_760_, lean_object* v_pivot_761_, lean_object* v_as_762_, lean_object* v_i_763_, lean_object* v_k_764_, lean_object* v_ilo_765_, lean_object* v_ik_766_, lean_object* v_w_767_){
_start:
{
lean_object* v___x_768_; 
v___x_768_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_759_, v_pivot_761_, v_as_762_, v_i_763_, v_k_764_);
return v___x_768_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object* v_n_769_, lean_object* v_lo_770_, lean_object* v_hi_771_, lean_object* v_hhi_772_, lean_object* v_pivot_773_, lean_object* v_as_774_, lean_object* v_i_775_, lean_object* v_k_776_, lean_object* v_ilo_777_, lean_object* v_ik_778_, lean_object* v_w_779_){
_start:
{
lean_object* v_res_780_; 
v_res_780_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__2_spec__3(v_n_769_, v_lo_770_, v_hi_771_, v_hhi_772_, v_pivot_773_, v_as_774_, v_i_775_, v_k_776_, v_ilo_777_, v_ik_778_, v_w_779_);
lean_dec_ref(v_pivot_773_);
lean_dec(v_hi_771_);
lean_dec(v_lo_770_);
lean_dec(v_n_769_);
return v_res_780_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5(lean_object* v_00_u03b2_781_, lean_object* v_x_782_, size_t v_x_783_, size_t v_x_784_, lean_object* v_x_785_, lean_object* v_x_786_){
_start:
{
lean_object* v___x_787_; 
v___x_787_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___redArg(v_x_782_, v_x_783_, v_x_784_, v_x_785_, v_x_786_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5___boxed(lean_object* v_00_u03b2_788_, lean_object* v_x_789_, lean_object* v_x_790_, lean_object* v_x_791_, lean_object* v_x_792_, lean_object* v_x_793_){
_start:
{
size_t v_x_2187__boxed_794_; size_t v_x_2188__boxed_795_; lean_object* v_res_796_; 
v_x_2187__boxed_794_ = lean_unbox_usize(v_x_790_);
lean_dec(v_x_790_);
v_x_2188__boxed_795_ = lean_unbox_usize(v_x_791_);
lean_dec(v_x_791_);
v_res_796_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5(v_00_u03b2_788_, v_x_789_, v_x_2187__boxed_794_, v_x_2188__boxed_795_, v_x_792_, v_x_793_);
return v_res_796_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(lean_object* v_map_797_, lean_object* v_f_798_, lean_object* v_init_799_){
_start:
{
lean_object* v___x_800_; 
v___x_800_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_798_, v_map_797_, v_init_799_);
return v___x_800_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_map_801_, lean_object* v_f_802_, lean_object* v_init_803_){
_start:
{
lean_object* v_res_804_; 
v_res_804_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(v_map_801_, v_f_802_, v_init_803_);
lean_dec_ref(v_map_801_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1(lean_object* v_00_u03c3_805_, lean_object* v_00_u03b2_806_, lean_object* v_map_807_, lean_object* v_f_808_, lean_object* v_init_809_){
_start:
{
lean_object* v___x_810_; 
v___x_810_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_808_, v_map_807_, v_init_809_);
return v___x_810_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03c3_811_, lean_object* v_00_u03b2_812_, lean_object* v_map_813_, lean_object* v_f_814_, lean_object* v_init_815_){
_start:
{
lean_object* v_res_816_; 
v_res_816_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1(v_00_u03c3_811_, v_00_u03b2_812_, v_map_813_, v_f_814_, v_init_815_);
lean_dec_ref(v_map_813_);
return v_res_816_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7(lean_object* v_00_u03b2_817_, lean_object* v_n_818_, lean_object* v_k_819_, lean_object* v_v_820_){
_start:
{
lean_object* v___x_821_; 
v___x_821_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7___redArg(v_n_818_, v_k_819_, v_v_820_);
return v___x_821_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8(lean_object* v_00_u03b2_822_, size_t v_depth_823_, lean_object* v_keys_824_, lean_object* v_vals_825_, lean_object* v_heq_826_, lean_object* v_i_827_, lean_object* v_entries_828_){
_start:
{
lean_object* v___x_829_; 
v___x_829_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg(v_depth_823_, v_keys_824_, v_vals_825_, v_i_827_, v_entries_828_);
return v___x_829_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8___boxed(lean_object* v_00_u03b2_830_, lean_object* v_depth_831_, lean_object* v_keys_832_, lean_object* v_vals_833_, lean_object* v_heq_834_, lean_object* v_i_835_, lean_object* v_entries_836_){
_start:
{
size_t v_depth_boxed_837_; lean_object* v_res_838_; 
v_depth_boxed_837_ = lean_unbox_usize(v_depth_831_);
lean_dec(v_depth_831_);
v_res_838_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__8(v_00_u03b2_830_, v_depth_boxed_837_, v_keys_832_, v_vals_833_, v_heq_834_, v_i_835_, v_entries_836_);
lean_dec_ref(v_vals_833_);
lean_dec_ref(v_keys_832_);
return v_res_838_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5(lean_object* v_00_u03c3_839_, lean_object* v_00_u03b1_840_, lean_object* v_00_u03b2_841_, lean_object* v_f_842_, lean_object* v_x_843_, lean_object* v_x_844_){
_start:
{
lean_object* v___x_845_; 
v___x_845_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_842_, v_x_843_, v_x_844_);
return v___x_845_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___boxed(lean_object* v_00_u03c3_846_, lean_object* v_00_u03b1_847_, lean_object* v_00_u03b2_848_, lean_object* v_f_849_, lean_object* v_x_850_, lean_object* v_x_851_){
_start:
{
lean_object* v_res_852_; 
v_res_852_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5(v_00_u03c3_846_, v_00_u03b1_847_, v_00_u03b2_848_, v_f_849_, v_x_850_, v_x_851_);
lean_dec_ref(v_x_850_);
return v_res_852_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9(lean_object* v_00_u03b2_853_, lean_object* v_x_854_, lean_object* v_x_855_, lean_object* v_x_856_, lean_object* v_x_857_){
_start:
{
lean_object* v___x_858_; 
v___x_858_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg(v_x_854_, v_x_855_, v_x_856_, v_x_857_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8(lean_object* v_00_u03b1_859_, lean_object* v_00_u03b2_860_, lean_object* v_00_u03c3_861_, lean_object* v_f_862_, lean_object* v_as_863_, size_t v_i_864_, size_t v_stop_865_, lean_object* v_b_866_){
_start:
{
lean_object* v___x_867_; 
v___x_867_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg(v_f_862_, v_as_863_, v_i_864_, v_stop_865_, v_b_866_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___boxed(lean_object* v_00_u03b1_868_, lean_object* v_00_u03b2_869_, lean_object* v_00_u03c3_870_, lean_object* v_f_871_, lean_object* v_as_872_, lean_object* v_i_873_, lean_object* v_stop_874_, lean_object* v_b_875_){
_start:
{
size_t v_i_boxed_876_; size_t v_stop_boxed_877_; lean_object* v_res_878_; 
v_i_boxed_876_ = lean_unbox_usize(v_i_873_);
lean_dec(v_i_873_);
v_stop_boxed_877_ = lean_unbox_usize(v_stop_874_);
lean_dec(v_stop_874_);
v_res_878_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8(v_00_u03b1_868_, v_00_u03b2_869_, v_00_u03c3_870_, v_f_871_, v_as_872_, v_i_boxed_876_, v_stop_boxed_877_, v_b_875_);
lean_dec_ref(v_as_872_);
return v_res_878_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9(lean_object* v_00_u03c3_879_, lean_object* v_00_u03b1_880_, lean_object* v_00_u03b2_881_, lean_object* v_f_882_, lean_object* v_keys_883_, lean_object* v_vals_884_, lean_object* v_heq_885_, lean_object* v_i_886_, lean_object* v_acc_887_){
_start:
{
lean_object* v___x_888_; 
v___x_888_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg(v_f_882_, v_keys_883_, v_vals_884_, v_i_886_, v_acc_887_);
return v___x_888_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___boxed(lean_object* v_00_u03c3_889_, lean_object* v_00_u03b1_890_, lean_object* v_00_u03b2_891_, lean_object* v_f_892_, lean_object* v_keys_893_, lean_object* v_vals_894_, lean_object* v_heq_895_, lean_object* v_i_896_, lean_object* v_acc_897_){
_start:
{
lean_object* v_res_898_; 
v_res_898_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9(v_00_u03c3_889_, v_00_u03b1_890_, v_00_u03b2_891_, v_f_892_, v_keys_893_, v_vals_894_, v_heq_895_, v_i_896_, v_acc_897_);
lean_dec_ref(v_vals_894_);
lean_dec_ref(v_keys_893_);
return v_res_898_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0(size_t v_sz_906_, size_t v_i_907_, lean_object* v_bs_908_){
_start:
{
uint8_t v___x_909_; 
v___x_909_ = lean_usize_dec_lt(v_i_907_, v_sz_906_);
if (v___x_909_ == 0)
{
return v_bs_908_;
}
else
{
lean_object* v_v_910_; lean_object* v_fieldName_911_; lean_object* v___x_912_; lean_object* v_bs_x27_913_; size_t v___x_914_; size_t v___x_915_; lean_object* v___x_916_; 
v_v_910_ = lean_array_uget_borrowed(v_bs_908_, v_i_907_);
v_fieldName_911_ = lean_ctor_get(v_v_910_, 0);
lean_inc(v_fieldName_911_);
v___x_912_ = lean_unsigned_to_nat(0u);
v_bs_x27_913_ = lean_array_uset(v_bs_908_, v_i_907_, v___x_912_);
v___x_914_ = ((size_t)1ULL);
v___x_915_ = lean_usize_add(v_i_907_, v___x_914_);
v___x_916_ = lean_array_uset(v_bs_x27_913_, v_i_907_, v_fieldName_911_);
v_i_907_ = v___x_915_;
v_bs_908_ = v___x_916_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0___boxed(lean_object* v_sz_918_, lean_object* v_i_919_, lean_object* v_bs_920_){
_start:
{
size_t v_sz_boxed_921_; size_t v_i_boxed_922_; lean_object* v_res_923_; 
v_sz_boxed_921_ = lean_unbox_usize(v_sz_918_);
lean_dec(v_sz_918_);
v_i_boxed_922_ = lean_unbox_usize(v_i_919_);
lean_dec(v_i_919_);
v_res_923_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0(v_sz_boxed_921_, v_i_boxed_922_, v_bs_920_);
return v_res_923_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg(lean_object* v_hi_924_, lean_object* v_pivot_925_, lean_object* v_as_926_, lean_object* v_i_927_, lean_object* v_k_928_){
_start:
{
uint8_t v___x_929_; 
v___x_929_ = lean_nat_dec_lt(v_k_928_, v_hi_924_);
if (v___x_929_ == 0)
{
lean_object* v___x_930_; lean_object* v___x_931_; 
lean_dec(v_k_928_);
v___x_930_ = lean_array_fswap(v_as_926_, v_i_927_, v_hi_924_);
v___x_931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_931_, 0, v_i_927_);
lean_ctor_set(v___x_931_, 1, v___x_930_);
return v___x_931_;
}
else
{
lean_object* v___x_932_; uint8_t v___x_933_; 
v___x_932_ = lean_array_fget_borrowed(v_as_926_, v_k_928_);
v___x_933_ = l_Lean_StructureFieldInfo_lt(v___x_932_, v_pivot_925_);
if (v___x_933_ == 0)
{
lean_object* v___x_934_; lean_object* v___x_935_; 
v___x_934_ = lean_unsigned_to_nat(1u);
v___x_935_ = lean_nat_add(v_k_928_, v___x_934_);
lean_dec(v_k_928_);
v_k_928_ = v___x_935_;
goto _start;
}
else
{
lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; 
v___x_937_ = lean_array_fswap(v_as_926_, v_i_927_, v_k_928_);
v___x_938_ = lean_unsigned_to_nat(1u);
v___x_939_ = lean_nat_add(v_i_927_, v___x_938_);
lean_dec(v_i_927_);
v___x_940_ = lean_nat_add(v_k_928_, v___x_938_);
lean_dec(v_k_928_);
v_as_926_ = v___x_937_;
v_i_927_ = v___x_939_;
v_k_928_ = v___x_940_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg___boxed(lean_object* v_hi_942_, lean_object* v_pivot_943_, lean_object* v_as_944_, lean_object* v_i_945_, lean_object* v_k_946_){
_start:
{
lean_object* v_res_947_; 
v_res_947_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg(v_hi_942_, v_pivot_943_, v_as_944_, v_i_945_, v_k_946_);
lean_dec_ref(v_pivot_943_);
lean_dec(v_hi_942_);
return v_res_947_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(lean_object* v_n_948_, lean_object* v_as_949_, lean_object* v_lo_950_, lean_object* v_hi_951_){
_start:
{
lean_object* v___y_953_; uint8_t v___x_963_; 
v___x_963_ = lean_nat_dec_lt(v_lo_950_, v_hi_951_);
if (v___x_963_ == 0)
{
lean_dec(v_lo_950_);
return v_as_949_;
}
else
{
lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v_mid_966_; lean_object* v___y_968_; lean_object* v___y_974_; lean_object* v___x_979_; lean_object* v___x_980_; uint8_t v___x_981_; 
v___x_964_ = lean_nat_add(v_lo_950_, v_hi_951_);
v___x_965_ = lean_unsigned_to_nat(1u);
v_mid_966_ = lean_nat_shiftr(v___x_964_, v___x_965_);
lean_dec(v___x_964_);
v___x_979_ = lean_array_fget_borrowed(v_as_949_, v_mid_966_);
v___x_980_ = lean_array_fget_borrowed(v_as_949_, v_lo_950_);
v___x_981_ = l_Lean_StructureFieldInfo_lt(v___x_979_, v___x_980_);
if (v___x_981_ == 0)
{
v___y_974_ = v_as_949_;
goto v___jp_973_;
}
else
{
lean_object* v___x_982_; 
v___x_982_ = lean_array_fswap(v_as_949_, v_lo_950_, v_mid_966_);
v___y_974_ = v___x_982_;
goto v___jp_973_;
}
v___jp_967_:
{
lean_object* v___x_969_; lean_object* v___x_970_; uint8_t v___x_971_; 
v___x_969_ = lean_array_fget_borrowed(v___y_968_, v_mid_966_);
v___x_970_ = lean_array_fget_borrowed(v___y_968_, v_hi_951_);
v___x_971_ = l_Lean_StructureFieldInfo_lt(v___x_969_, v___x_970_);
if (v___x_971_ == 0)
{
lean_dec(v_mid_966_);
v___y_953_ = v___y_968_;
goto v___jp_952_;
}
else
{
lean_object* v___x_972_; 
v___x_972_ = lean_array_fswap(v___y_968_, v_mid_966_, v_hi_951_);
lean_dec(v_mid_966_);
v___y_953_ = v___x_972_;
goto v___jp_952_;
}
}
v___jp_973_:
{
lean_object* v___x_975_; lean_object* v___x_976_; uint8_t v___x_977_; 
v___x_975_ = lean_array_fget_borrowed(v___y_974_, v_hi_951_);
v___x_976_ = lean_array_fget_borrowed(v___y_974_, v_lo_950_);
v___x_977_ = l_Lean_StructureFieldInfo_lt(v___x_975_, v___x_976_);
if (v___x_977_ == 0)
{
v___y_968_ = v___y_974_;
goto v___jp_967_;
}
else
{
lean_object* v___x_978_; 
v___x_978_ = lean_array_fswap(v___y_974_, v_lo_950_, v_hi_951_);
v___y_968_ = v___x_978_;
goto v___jp_967_;
}
}
}
v___jp_952_:
{
lean_object* v_pivot_954_; lean_object* v___x_955_; lean_object* v_fst_956_; lean_object* v_snd_957_; uint8_t v___x_958_; 
v_pivot_954_ = lean_array_fget(v___y_953_, v_hi_951_);
lean_inc_n(v_lo_950_, 2);
v___x_955_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg(v_hi_951_, v_pivot_954_, v___y_953_, v_lo_950_, v_lo_950_);
lean_dec(v_pivot_954_);
v_fst_956_ = lean_ctor_get(v___x_955_, 0);
lean_inc(v_fst_956_);
v_snd_957_ = lean_ctor_get(v___x_955_, 1);
lean_inc(v_snd_957_);
lean_dec_ref(v___x_955_);
v___x_958_ = lean_nat_dec_le(v_hi_951_, v_fst_956_);
if (v___x_958_ == 0)
{
lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; 
v___x_959_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(v_n_948_, v_snd_957_, v_lo_950_, v_fst_956_);
v___x_960_ = lean_unsigned_to_nat(1u);
v___x_961_ = lean_nat_add(v_fst_956_, v___x_960_);
lean_dec(v_fst_956_);
v_as_949_ = v___x_959_;
v_lo_950_ = v___x_961_;
goto _start;
}
else
{
lean_dec(v_fst_956_);
lean_dec(v_lo_950_);
return v_snd_957_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg___boxed(lean_object* v_n_983_, lean_object* v_as_984_, lean_object* v_lo_985_, lean_object* v_hi_986_){
_start:
{
lean_object* v_res_987_; 
v_res_987_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(v_n_983_, v_as_984_, v_lo_985_, v_hi_986_);
lean_dec(v_hi_986_);
lean_dec(v_n_983_);
return v_res_987_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerStructure(lean_object* v_env_990_, lean_object* v_e_991_){
_start:
{
lean_object* v_structName_992_; lean_object* v_fields_993_; lean_object* v___x_994_; size_t v_sz_995_; size_t v___x_996_; lean_object* v___x_997_; lean_object* v___y_999_; lean_object* v___x_1006_; lean_object* v___y_1008_; lean_object* v___y_1009_; lean_object* v___x_1011_; uint8_t v___x_1012_; 
v_structName_992_ = lean_ctor_get(v_e_991_, 0);
lean_inc(v_structName_992_);
v_fields_993_ = lean_ctor_get(v_e_991_, 1);
lean_inc_ref_n(v_fields_993_, 2);
lean_dec_ref(v_e_991_);
v___x_994_ = l___private_Lean_Structure_0__Lean_structureExt;
v_sz_995_ = lean_array_size(v_fields_993_);
v___x_996_ = ((size_t)0ULL);
v___x_997_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0(v_sz_995_, v___x_996_, v_fields_993_);
v___x_1006_ = lean_array_get_size(v_fields_993_);
v___x_1011_ = lean_unsigned_to_nat(0u);
v___x_1012_ = lean_nat_dec_eq(v___x_1006_, v___x_1011_);
if (v___x_1012_ == 0)
{
lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___y_1016_; uint8_t v___x_1018_; 
v___x_1013_ = lean_unsigned_to_nat(1u);
v___x_1014_ = lean_nat_sub(v___x_1006_, v___x_1013_);
v___x_1018_ = lean_nat_dec_le(v___x_1011_, v___x_1014_);
if (v___x_1018_ == 0)
{
lean_inc(v___x_1014_);
v___y_1016_ = v___x_1014_;
goto v___jp_1015_;
}
else
{
v___y_1016_ = v___x_1011_;
goto v___jp_1015_;
}
v___jp_1015_:
{
uint8_t v___x_1017_; 
v___x_1017_ = lean_nat_dec_le(v___y_1016_, v___x_1014_);
if (v___x_1017_ == 0)
{
lean_dec(v___x_1014_);
lean_inc(v___y_1016_);
v___y_1008_ = v___y_1016_;
v___y_1009_ = v___y_1016_;
goto v___jp_1007_;
}
else
{
v___y_1008_ = v___y_1016_;
v___y_1009_ = v___x_1014_;
goto v___jp_1007_;
}
}
}
else
{
v___y_999_ = v_fields_993_;
goto v___jp_998_;
}
v___jp_998_:
{
lean_object* v_toEnvExtension_1000_; lean_object* v_asyncMode_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; 
v_toEnvExtension_1000_ = lean_ctor_get(v___x_994_, 0);
v_asyncMode_1001_ = lean_ctor_get(v_toEnvExtension_1000_, 2);
v___x_1002_ = ((lean_object*)(l_Lean_registerStructure___closed__0));
v___x_1003_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1003_, 0, v_structName_992_);
lean_ctor_set(v___x_1003_, 1, v___x_997_);
lean_ctor_set(v___x_1003_, 2, v___y_999_);
lean_ctor_set(v___x_1003_, 3, v___x_1002_);
v___x_1004_ = lean_box(0);
v___x_1005_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_994_, v_env_990_, v___x_1003_, v_asyncMode_1001_, v___x_1004_);
return v___x_1005_;
}
v___jp_1007_:
{
lean_object* v___x_1010_; 
v___x_1010_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(v___x_1006_, v_fields_993_, v___y_1008_, v___y_1009_);
lean_dec(v___y_1009_);
v___y_999_ = v___x_1010_;
goto v___jp_998_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1(lean_object* v_n_1019_, lean_object* v_as_1020_, lean_object* v_lo_1021_, lean_object* v_hi_1022_, lean_object* v_w_1023_, lean_object* v_hlo_1024_, lean_object* v_hhi_1025_){
_start:
{
lean_object* v___x_1026_; 
v___x_1026_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(v_n_1019_, v_as_1020_, v_lo_1021_, v_hi_1022_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___boxed(lean_object* v_n_1027_, lean_object* v_as_1028_, lean_object* v_lo_1029_, lean_object* v_hi_1030_, lean_object* v_w_1031_, lean_object* v_hlo_1032_, lean_object* v_hhi_1033_){
_start:
{
lean_object* v_res_1034_; 
v_res_1034_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1(v_n_1027_, v_as_1028_, v_lo_1029_, v_hi_1030_, v_w_1031_, v_hlo_1032_, v_hhi_1033_);
lean_dec(v_hi_1030_);
lean_dec(v_n_1027_);
return v_res_1034_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1(lean_object* v_n_1035_, lean_object* v_lo_1036_, lean_object* v_hi_1037_, lean_object* v_hhi_1038_, lean_object* v_pivot_1039_, lean_object* v_as_1040_, lean_object* v_i_1041_, lean_object* v_k_1042_, lean_object* v_ilo_1043_, lean_object* v_ik_1044_, lean_object* v_w_1045_){
_start:
{
lean_object* v___x_1046_; 
v___x_1046_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg(v_hi_1037_, v_pivot_1039_, v_as_1040_, v_i_1041_, v_k_1042_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___boxed(lean_object* v_n_1047_, lean_object* v_lo_1048_, lean_object* v_hi_1049_, lean_object* v_hhi_1050_, lean_object* v_pivot_1051_, lean_object* v_as_1052_, lean_object* v_i_1053_, lean_object* v_k_1054_, lean_object* v_ilo_1055_, lean_object* v_ik_1056_, lean_object* v_w_1057_){
_start:
{
lean_object* v_res_1058_; 
v_res_1058_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1(v_n_1047_, v_lo_1048_, v_hi_1049_, v_hhi_1050_, v_pivot_1051_, v_as_1052_, v_i_1053_, v_k_1054_, v_ilo_1055_, v_ik_1056_, v_w_1057_);
lean_dec_ref(v_pivot_1051_);
lean_dec(v_hi_1049_);
lean_dec(v_lo_1048_);
lean_dec(v_n_1047_);
return v_res_1058_;
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__0(lean_object* v_val_1059_, lean_object* v_parentInfo_1060_, lean_object* v___x_1061_, lean_object* v_asyncMode_1062_, lean_object* v___x_1063_, lean_object* v_env_1064_){
_start:
{
lean_object* v_structName_1065_; lean_object* v_fieldNames_1066_; lean_object* v_fieldInfo_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1075_; 
v_structName_1065_ = lean_ctor_get(v_val_1059_, 0);
v_fieldNames_1066_ = lean_ctor_get(v_val_1059_, 1);
v_fieldInfo_1067_ = lean_ctor_get(v_val_1059_, 2);
v_isSharedCheck_1075_ = !lean_is_exclusive(v_val_1059_);
if (v_isSharedCheck_1075_ == 0)
{
lean_object* v_unused_1076_; 
v_unused_1076_ = lean_ctor_get(v_val_1059_, 3);
lean_dec(v_unused_1076_);
v___x_1069_ = v_val_1059_;
v_isShared_1070_ = v_isSharedCheck_1075_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_fieldInfo_1067_);
lean_inc(v_fieldNames_1066_);
lean_inc(v_structName_1065_);
lean_dec(v_val_1059_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1075_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v___x_1072_; 
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 3, v_parentInfo_1060_);
v___x_1072_ = v___x_1069_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1074_; 
v_reuseFailAlloc_1074_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1074_, 0, v_structName_1065_);
lean_ctor_set(v_reuseFailAlloc_1074_, 1, v_fieldNames_1066_);
lean_ctor_set(v_reuseFailAlloc_1074_, 2, v_fieldInfo_1067_);
lean_ctor_set(v_reuseFailAlloc_1074_, 3, v_parentInfo_1060_);
v___x_1072_ = v_reuseFailAlloc_1074_;
goto v_reusejp_1071_;
}
v_reusejp_1071_:
{
lean_object* v___x_1073_; 
v___x_1073_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_1061_, v_env_1064_, v___x_1072_, v_asyncMode_1062_, v___x_1063_);
return v___x_1073_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__0___boxed(lean_object* v_val_1077_, lean_object* v_parentInfo_1078_, lean_object* v___x_1079_, lean_object* v_asyncMode_1080_, lean_object* v___x_1081_, lean_object* v_env_1082_){
_start:
{
lean_object* v_res_1083_; 
v_res_1083_ = l_Lean_setStructureParents___redArg___lam__0(v_val_1077_, v_parentInfo_1078_, v___x_1079_, v_asyncMode_1080_, v___x_1081_, v_env_1082_);
lean_dec(v_asyncMode_1080_);
return v_res_1083_;
}
}
static lean_object* _init_l_Lean_setStructureParents___redArg___lam__1___closed__1(void){
_start:
{
lean_object* v___x_1085_; lean_object* v___x_1086_; 
v___x_1085_ = ((lean_object*)(l_Lean_setStructureParents___redArg___lam__1___closed__0));
v___x_1086_ = l_Lean_stringToMessageData(v___x_1085_);
return v___x_1086_;
}
}
static lean_object* _init_l_Lean_setStructureParents___redArg___lam__1___closed__3(void){
_start:
{
lean_object* v___x_1088_; lean_object* v___x_1089_; 
v___x_1088_ = ((lean_object*)(l_Lean_setStructureParents___redArg___lam__1___closed__2));
v___x_1089_ = l_Lean_stringToMessageData(v___x_1088_);
return v___x_1089_;
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__1(lean_object* v___x_1090_, lean_object* v___x_1091_, lean_object* v___x_1092_, lean_object* v_structName_1093_, lean_object* v_parentInfo_1094_, lean_object* v_modifyEnv_1095_, lean_object* v_inst_1096_, lean_object* v_inst_1097_, lean_object* v_____do__lift_1098_){
_start:
{
lean_object* v___x_1099_; lean_object* v_toEnvExtension_1100_; lean_object* v_asyncMode_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v_snd_1104_; lean_object* v___x_1106_; uint8_t v_isShared_1107_; uint8_t v_isSharedCheck_1120_; 
v___x_1099_ = l___private_Lean_Structure_0__Lean_structureExt;
v_toEnvExtension_1100_ = lean_ctor_get(v___x_1099_, 0);
v_asyncMode_1101_ = lean_ctor_get(v_toEnvExtension_1100_, 2);
v___x_1102_ = lean_box(0);
v___x_1103_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1090_, v___x_1099_, v_____do__lift_1098_, v_asyncMode_1101_, v___x_1102_);
v_snd_1104_ = lean_ctor_get(v___x_1103_, 1);
v_isSharedCheck_1120_ = !lean_is_exclusive(v___x_1103_);
if (v_isSharedCheck_1120_ == 0)
{
lean_object* v_unused_1121_; 
v_unused_1121_ = lean_ctor_get(v___x_1103_, 0);
lean_dec(v_unused_1121_);
v___x_1106_ = v___x_1103_;
v_isShared_1107_ = v_isSharedCheck_1120_;
goto v_resetjp_1105_;
}
else
{
lean_inc(v_snd_1104_);
lean_dec(v___x_1103_);
v___x_1106_ = lean_box(0);
v_isShared_1107_ = v_isSharedCheck_1120_;
goto v_resetjp_1105_;
}
v_resetjp_1105_:
{
lean_object* v___x_1108_; 
lean_inc(v_structName_1093_);
v___x_1108_ = l_Lean_PersistentHashMap_find_x3f___redArg(v___x_1091_, v___x_1092_, v_snd_1104_, v_structName_1093_);
lean_dec(v_snd_1104_);
if (lean_obj_tag(v___x_1108_) == 1)
{
lean_object* v_val_1109_; lean_object* v___f_1110_; lean_object* v___x_1111_; 
lean_del_object(v___x_1106_);
lean_dec_ref(v_inst_1097_);
lean_dec_ref(v_inst_1096_);
lean_dec(v_structName_1093_);
v_val_1109_ = lean_ctor_get(v___x_1108_, 0);
lean_inc(v_val_1109_);
lean_dec_ref_known(v___x_1108_, 1);
lean_inc(v_asyncMode_1101_);
v___f_1110_ = lean_alloc_closure((void*)(l_Lean_setStructureParents___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1110_, 0, v_val_1109_);
lean_closure_set(v___f_1110_, 1, v_parentInfo_1094_);
lean_closure_set(v___f_1110_, 2, v___x_1099_);
lean_closure_set(v___f_1110_, 3, v_asyncMode_1101_);
lean_closure_set(v___f_1110_, 4, v___x_1102_);
v___x_1111_ = lean_apply_1(v_modifyEnv_1095_, v___f_1110_);
return v___x_1111_;
}
else
{
lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1115_; 
lean_dec(v___x_1108_);
lean_dec(v_modifyEnv_1095_);
lean_dec_ref(v_parentInfo_1094_);
v___x_1112_ = lean_obj_once(&l_Lean_setStructureParents___redArg___lam__1___closed__1, &l_Lean_setStructureParents___redArg___lam__1___closed__1_once, _init_l_Lean_setStructureParents___redArg___lam__1___closed__1);
v___x_1113_ = l_Lean_MessageData_ofName(v_structName_1093_);
if (v_isShared_1107_ == 0)
{
lean_ctor_set_tag(v___x_1106_, 7);
lean_ctor_set(v___x_1106_, 1, v___x_1113_);
lean_ctor_set(v___x_1106_, 0, v___x_1112_);
v___x_1115_ = v___x_1106_;
goto v_reusejp_1114_;
}
else
{
lean_object* v_reuseFailAlloc_1119_; 
v_reuseFailAlloc_1119_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1119_, 0, v___x_1112_);
lean_ctor_set(v_reuseFailAlloc_1119_, 1, v___x_1113_);
v___x_1115_ = v_reuseFailAlloc_1119_;
goto v_reusejp_1114_;
}
v_reusejp_1114_:
{
lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; 
v___x_1116_ = lean_obj_once(&l_Lean_setStructureParents___redArg___lam__1___closed__3, &l_Lean_setStructureParents___redArg___lam__1___closed__3_once, _init_l_Lean_setStructureParents___redArg___lam__1___closed__3);
v___x_1117_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1117_, 0, v___x_1115_);
lean_ctor_set(v___x_1117_, 1, v___x_1116_);
v___x_1118_ = l_Lean_throwError___redArg(v_inst_1096_, v_inst_1097_, v___x_1117_);
return v___x_1118_;
}
}
}
}
}
static lean_object* _init_l_Lean_setStructureParents___redArg___closed__2(void){
_start:
{
lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1124_ = l_Lean_instInhabitedStructureState_default;
v___x_1125_ = lean_box(0);
v___x_1126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1126_, 0, v___x_1125_);
lean_ctor_set(v___x_1126_, 1, v___x_1124_);
return v___x_1126_;
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg(lean_object* v_inst_1127_, lean_object* v_inst_1128_, lean_object* v_inst_1129_, lean_object* v_structName_1130_, lean_object* v_parentInfo_1131_){
_start:
{
lean_object* v_toBind_1132_; lean_object* v_getEnv_1133_; lean_object* v_modifyEnv_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___f_1138_; lean_object* v___x_1139_; 
v_toBind_1132_ = lean_ctor_get(v_inst_1127_, 1);
lean_inc(v_toBind_1132_);
v_getEnv_1133_ = lean_ctor_get(v_inst_1128_, 0);
lean_inc(v_getEnv_1133_);
v_modifyEnv_1134_ = lean_ctor_get(v_inst_1128_, 1);
lean_inc(v_modifyEnv_1134_);
lean_dec_ref(v_inst_1128_);
v___x_1135_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__0));
v___x_1136_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__1));
v___x_1137_ = lean_obj_once(&l_Lean_setStructureParents___redArg___closed__2, &l_Lean_setStructureParents___redArg___closed__2_once, _init_l_Lean_setStructureParents___redArg___closed__2);
v___f_1138_ = lean_alloc_closure((void*)(l_Lean_setStructureParents___redArg___lam__1), 9, 8);
lean_closure_set(v___f_1138_, 0, v___x_1137_);
lean_closure_set(v___f_1138_, 1, v___x_1135_);
lean_closure_set(v___f_1138_, 2, v___x_1136_);
lean_closure_set(v___f_1138_, 3, v_structName_1130_);
lean_closure_set(v___f_1138_, 4, v_parentInfo_1131_);
lean_closure_set(v___f_1138_, 5, v_modifyEnv_1134_);
lean_closure_set(v___f_1138_, 6, v_inst_1127_);
lean_closure_set(v___f_1138_, 7, v_inst_1129_);
v___x_1139_ = lean_apply_4(v_toBind_1132_, lean_box(0), lean_box(0), v_getEnv_1133_, v___f_1138_);
return v___x_1139_;
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents(lean_object* v_m_1140_, lean_object* v_inst_1141_, lean_object* v_inst_1142_, lean_object* v_inst_1143_, lean_object* v_structName_1144_, lean_object* v_parentInfo_1145_){
_start:
{
lean_object* v___x_1146_; 
v___x_1146_ = l_Lean_setStructureParents___redArg(v_inst_1141_, v_inst_1142_, v_inst_1143_, v_structName_1144_, v_parentInfo_1145_);
return v___x_1146_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg(lean_object* v_as_1147_, lean_object* v_k_1148_, lean_object* v_x_1149_, lean_object* v_x_1150_){
_start:
{
lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v_m_1153_; lean_object* v_a_1154_; uint8_t v___x_1155_; 
v___x_1151_ = lean_nat_add(v_x_1149_, v_x_1150_);
v___x_1152_ = lean_unsigned_to_nat(1u);
v_m_1153_ = lean_nat_shiftr(v___x_1151_, v___x_1152_);
lean_dec(v___x_1151_);
v_a_1154_ = lean_array_fget_borrowed(v_as_1147_, v_m_1153_);
v___x_1155_ = l_Lean_StructureInfo_lt(v_a_1154_, v_k_1148_);
if (v___x_1155_ == 0)
{
uint8_t v___x_1156_; 
lean_dec(v_x_1150_);
v___x_1156_ = l_Lean_StructureInfo_lt(v_k_1148_, v_a_1154_);
if (v___x_1156_ == 0)
{
lean_object* v___x_1157_; 
lean_dec(v_m_1153_);
lean_dec(v_x_1149_);
lean_inc(v_a_1154_);
v___x_1157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1157_, 0, v_a_1154_);
return v___x_1157_;
}
else
{
lean_object* v___x_1158_; uint8_t v___x_1159_; 
v___x_1158_ = lean_unsigned_to_nat(0u);
v___x_1159_ = lean_nat_dec_eq(v_m_1153_, v___x_1158_);
if (v___x_1159_ == 0)
{
lean_object* v___x_1160_; uint8_t v___x_1161_; 
v___x_1160_ = lean_nat_sub(v_m_1153_, v___x_1152_);
lean_dec(v_m_1153_);
v___x_1161_ = lean_nat_dec_lt(v___x_1160_, v_x_1149_);
if (v___x_1161_ == 0)
{
v_x_1150_ = v___x_1160_;
goto _start;
}
else
{
lean_object* v___x_1163_; 
lean_dec(v___x_1160_);
lean_dec(v_x_1149_);
v___x_1163_ = lean_box(0);
return v___x_1163_;
}
}
else
{
lean_object* v___x_1164_; 
lean_dec(v_m_1153_);
lean_dec(v_x_1149_);
v___x_1164_ = lean_box(0);
return v___x_1164_;
}
}
}
else
{
lean_object* v___x_1165_; uint8_t v___x_1166_; 
lean_dec(v_x_1149_);
v___x_1165_ = lean_nat_add(v_m_1153_, v___x_1152_);
lean_dec(v_m_1153_);
v___x_1166_ = lean_nat_dec_le(v___x_1165_, v_x_1150_);
if (v___x_1166_ == 0)
{
lean_object* v___x_1167_; 
lean_dec(v___x_1165_);
lean_dec(v_x_1150_);
v___x_1167_ = lean_box(0);
return v___x_1167_;
}
else
{
v_x_1149_ = v___x_1165_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg___boxed(lean_object* v_as_1169_, lean_object* v_k_1170_, lean_object* v_x_1171_, lean_object* v_x_1172_){
_start:
{
lean_object* v_res_1173_; 
v_res_1173_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg(v_as_1169_, v_k_1170_, v_x_1171_, v_x_1172_);
lean_dec_ref(v_k_1170_);
lean_dec_ref(v_as_1169_);
return v_res_1173_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_1174_, lean_object* v_vals_1175_, lean_object* v_i_1176_, lean_object* v_k_1177_){
_start:
{
lean_object* v___x_1178_; uint8_t v___x_1179_; 
v___x_1178_ = lean_array_get_size(v_keys_1174_);
v___x_1179_ = lean_nat_dec_lt(v_i_1176_, v___x_1178_);
if (v___x_1179_ == 0)
{
lean_object* v___x_1180_; 
lean_dec(v_i_1176_);
v___x_1180_ = lean_box(0);
return v___x_1180_;
}
else
{
lean_object* v_k_x27_1181_; uint8_t v___x_1182_; 
v_k_x27_1181_ = lean_array_fget_borrowed(v_keys_1174_, v_i_1176_);
v___x_1182_ = lean_name_eq(v_k_1177_, v_k_x27_1181_);
if (v___x_1182_ == 0)
{
lean_object* v___x_1183_; lean_object* v___x_1184_; 
v___x_1183_ = lean_unsigned_to_nat(1u);
v___x_1184_ = lean_nat_add(v_i_1176_, v___x_1183_);
lean_dec(v_i_1176_);
v_i_1176_ = v___x_1184_;
goto _start;
}
else
{
lean_object* v___x_1186_; lean_object* v___x_1187_; 
v___x_1186_ = lean_array_fget_borrowed(v_vals_1175_, v_i_1176_);
lean_dec(v_i_1176_);
lean_inc(v___x_1186_);
v___x_1187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1187_, 0, v___x_1186_);
return v___x_1187_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_1188_, lean_object* v_vals_1189_, lean_object* v_i_1190_, lean_object* v_k_1191_){
_start:
{
lean_object* v_res_1192_; 
v_res_1192_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg(v_keys_1188_, v_vals_1189_, v_i_1190_, v_k_1191_);
lean_dec(v_k_1191_);
lean_dec_ref(v_vals_1189_);
lean_dec_ref(v_keys_1188_);
return v_res_1192_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg(lean_object* v_x_1193_, size_t v_x_1194_, lean_object* v_x_1195_){
_start:
{
if (lean_obj_tag(v_x_1193_) == 0)
{
lean_object* v_es_1196_; lean_object* v___x_1197_; size_t v___x_1198_; size_t v___x_1199_; lean_object* v_j_1200_; lean_object* v___x_1201_; 
v_es_1196_ = lean_ctor_get(v_x_1193_, 0);
v___x_1197_ = lean_box(2);
v___x_1198_ = ((size_t)31ULL);
v___x_1199_ = lean_usize_land(v_x_1194_, v___x_1198_);
v_j_1200_ = lean_usize_to_nat(v___x_1199_);
v___x_1201_ = lean_array_get_borrowed(v___x_1197_, v_es_1196_, v_j_1200_);
lean_dec(v_j_1200_);
switch(lean_obj_tag(v___x_1201_))
{
case 0:
{
lean_object* v_key_1202_; lean_object* v_val_1203_; uint8_t v___x_1204_; 
v_key_1202_ = lean_ctor_get(v___x_1201_, 0);
v_val_1203_ = lean_ctor_get(v___x_1201_, 1);
v___x_1204_ = lean_name_eq(v_x_1195_, v_key_1202_);
if (v___x_1204_ == 0)
{
lean_object* v___x_1205_; 
v___x_1205_ = lean_box(0);
return v___x_1205_;
}
else
{
lean_object* v___x_1206_; 
lean_inc(v_val_1203_);
v___x_1206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1206_, 0, v_val_1203_);
return v___x_1206_;
}
}
case 1:
{
lean_object* v_node_1207_; size_t v___x_1208_; size_t v___x_1209_; 
v_node_1207_ = lean_ctor_get(v___x_1201_, 0);
v___x_1208_ = ((size_t)5ULL);
v___x_1209_ = lean_usize_shift_right(v_x_1194_, v___x_1208_);
v_x_1193_ = v_node_1207_;
v_x_1194_ = v___x_1209_;
goto _start;
}
default: 
{
lean_object* v___x_1211_; 
v___x_1211_ = lean_box(0);
return v___x_1211_;
}
}
}
else
{
lean_object* v_ks_1212_; lean_object* v_vs_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; 
v_ks_1212_ = lean_ctor_get(v_x_1193_, 0);
v_vs_1213_ = lean_ctor_get(v_x_1193_, 1);
v___x_1214_ = lean_unsigned_to_nat(0u);
v___x_1215_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg(v_ks_1212_, v_vs_1213_, v___x_1214_, v_x_1195_);
return v___x_1215_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_1216_, lean_object* v_x_1217_, lean_object* v_x_1218_){
_start:
{
size_t v_x_394__boxed_1219_; lean_object* v_res_1220_; 
v_x_394__boxed_1219_ = lean_unbox_usize(v_x_1217_);
lean_dec(v_x_1217_);
v_res_1220_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg(v_x_1216_, v_x_394__boxed_1219_, v_x_1218_);
lean_dec(v_x_1218_);
lean_dec_ref(v_x_1216_);
return v_res_1220_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(lean_object* v_x_1221_, lean_object* v_x_1222_){
_start:
{
uint64_t v___y_1224_; 
if (lean_obj_tag(v_x_1222_) == 0)
{
uint64_t v___x_1227_; 
v___x_1227_ = 1723ULL;
v___y_1224_ = v___x_1227_;
goto v___jp_1223_;
}
else
{
uint64_t v_hash_1228_; 
v_hash_1228_ = lean_ctor_get_uint64(v_x_1222_, sizeof(void*)*2);
v___y_1224_ = v_hash_1228_;
goto v___jp_1223_;
}
v___jp_1223_:
{
size_t v___x_1225_; lean_object* v___x_1226_; 
v___x_1225_ = lean_uint64_to_usize(v___y_1224_);
v___x_1226_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg(v_x_1221_, v___x_1225_, v_x_1222_);
return v___x_1226_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg___boxed(lean_object* v_x_1229_, lean_object* v_x_1230_){
_start:
{
lean_object* v_res_1231_; 
v_res_1231_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(v_x_1229_, v_x_1230_);
lean_dec(v_x_1230_);
lean_dec_ref(v_x_1229_);
return v_res_1231_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureInfo_x3f(lean_object* v_env_1232_, lean_object* v_structName_1233_){
_start:
{
lean_object* v___x_1234_; lean_object* v___x_1235_; 
v___x_1234_ = lean_obj_once(&l_Lean_setStructureParents___redArg___closed__2, &l_Lean_setStructureParents___redArg___closed__2_once, _init_l_Lean_setStructureParents___redArg___closed__2);
v___x_1235_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1232_, v_structName_1233_);
if (lean_obj_tag(v___x_1235_) == 0)
{
lean_object* v___x_1236_; lean_object* v_toEnvExtension_1237_; lean_object* v_asyncMode_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v_snd_1241_; lean_object* v___x_1242_; 
v___x_1236_ = l___private_Lean_Structure_0__Lean_structureExt;
v_toEnvExtension_1237_ = lean_ctor_get(v___x_1236_, 0);
v_asyncMode_1238_ = lean_ctor_get(v_toEnvExtension_1237_, 2);
v___x_1239_ = lean_box(0);
v___x_1240_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1234_, v___x_1236_, v_env_1232_, v_asyncMode_1238_, v___x_1239_);
v_snd_1241_ = lean_ctor_get(v___x_1240_, 1);
lean_inc(v_snd_1241_);
lean_dec(v___x_1240_);
v___x_1242_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(v_snd_1241_, v_structName_1233_);
lean_dec(v_structName_1233_);
lean_dec(v_snd_1241_);
return v___x_1242_;
}
else
{
lean_object* v_val_1243_; lean_object* v___x_1244_; uint8_t v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; uint8_t v___x_1249_; 
v_val_1243_ = lean_ctor_get(v___x_1235_, 0);
lean_inc(v_val_1243_);
lean_dec_ref_known(v___x_1235_, 1);
v___x_1244_ = l___private_Lean_Structure_0__Lean_structureExt;
v___x_1245_ = 0;
v___x_1246_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_1234_, v___x_1244_, v_env_1232_, v_val_1243_, v___x_1245_);
lean_dec(v_val_1243_);
lean_dec_ref(v_env_1232_);
v___x_1247_ = lean_unsigned_to_nat(0u);
v___x_1248_ = lean_array_get_size(v___x_1246_);
v___x_1249_ = lean_nat_dec_lt(v___x_1247_, v___x_1248_);
if (v___x_1249_ == 0)
{
lean_object* v___x_1250_; 
lean_dec_ref(v___x_1246_);
lean_dec(v_structName_1233_);
v___x_1250_ = lean_box(0);
return v___x_1250_;
}
else
{
lean_object* v___x_1251_; lean_object* v___x_1252_; uint8_t v___x_1253_; 
v___x_1251_ = lean_unsigned_to_nat(1u);
v___x_1252_ = lean_nat_sub(v___x_1248_, v___x_1251_);
v___x_1253_ = lean_nat_dec_le(v___x_1247_, v___x_1252_);
if (v___x_1253_ == 0)
{
lean_object* v___x_1254_; 
lean_dec(v___x_1252_);
lean_dec_ref(v___x_1246_);
lean_dec(v_structName_1233_);
v___x_1254_ = lean_box(0);
return v___x_1254_;
}
else
{
lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; 
v___x_1255_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default___closed__0));
v___x_1256_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1256_, 0, v_structName_1233_);
lean_ctor_set(v___x_1256_, 1, v___x_1255_);
lean_ctor_set(v___x_1256_, 2, v___x_1255_);
lean_ctor_set(v___x_1256_, 3, v___x_1255_);
v___x_1257_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg(v___x_1246_, v___x_1256_, v___x_1247_, v___x_1252_);
lean_dec_ref_known(v___x_1256_, 4);
lean_dec_ref(v___x_1246_);
return v___x_1257_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0(lean_object* v_00_u03b2_1258_, lean_object* v_x_1259_, lean_object* v_x_1260_){
_start:
{
lean_object* v___x_1261_; 
v___x_1261_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(v_x_1259_, v_x_1260_);
return v___x_1261_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___boxed(lean_object* v_00_u03b2_1262_, lean_object* v_x_1263_, lean_object* v_x_1264_){
_start:
{
lean_object* v_res_1265_; 
v_res_1265_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0(v_00_u03b2_1262_, v_x_1263_, v_x_1264_);
lean_dec(v_x_1264_);
lean_dec_ref(v_x_1263_);
return v_res_1265_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1(lean_object* v_as_1266_, lean_object* v_k_1267_, lean_object* v_x_1268_, lean_object* v_x_1269_, lean_object* v_x_1270_){
_start:
{
lean_object* v___x_1271_; 
v___x_1271_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg(v_as_1266_, v_k_1267_, v_x_1268_, v_x_1269_);
return v___x_1271_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___boxed(lean_object* v_as_1272_, lean_object* v_k_1273_, lean_object* v_x_1274_, lean_object* v_x_1275_, lean_object* v_x_1276_){
_start:
{
lean_object* v_res_1277_; 
v_res_1277_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1(v_as_1272_, v_k_1273_, v_x_1274_, v_x_1275_, v_x_1276_);
lean_dec_ref(v_k_1273_);
lean_dec_ref(v_as_1272_);
return v_res_1277_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0(lean_object* v_00_u03b2_1278_, lean_object* v_x_1279_, size_t v_x_1280_, lean_object* v_x_1281_){
_start:
{
lean_object* v___x_1282_; 
v___x_1282_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg(v_x_1279_, v_x_1280_, v_x_1281_);
return v___x_1282_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1283_, lean_object* v_x_1284_, lean_object* v_x_1285_, lean_object* v_x_1286_){
_start:
{
size_t v_x_525__boxed_1287_; lean_object* v_res_1288_; 
v_x_525__boxed_1287_ = lean_unbox_usize(v_x_1285_);
lean_dec(v_x_1285_);
v_res_1288_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0(v_00_u03b2_1283_, v_x_1284_, v_x_525__boxed_1287_, v_x_1286_);
lean_dec(v_x_1286_);
lean_dec_ref(v_x_1284_);
return v_res_1288_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1289_, lean_object* v_keys_1290_, lean_object* v_vals_1291_, lean_object* v_heq_1292_, lean_object* v_i_1293_, lean_object* v_k_1294_){
_start:
{
lean_object* v___x_1295_; 
v___x_1295_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg(v_keys_1290_, v_vals_1291_, v_i_1293_, v_k_1294_);
return v___x_1295_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1296_, lean_object* v_keys_1297_, lean_object* v_vals_1298_, lean_object* v_heq_1299_, lean_object* v_i_1300_, lean_object* v_k_1301_){
_start:
{
lean_object* v_res_1302_; 
v_res_1302_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1(v_00_u03b2_1296_, v_keys_1297_, v_vals_1298_, v_heq_1299_, v_i_1300_, v_k_1301_);
lean_dec(v_k_1301_);
lean_dec_ref(v_vals_1298_);
lean_dec_ref(v_keys_1297_);
return v_res_1302_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureInfo_spec__0(lean_object* v_msg_1303_){
_start:
{
lean_object* v___x_1304_; lean_object* v___x_1305_; 
v___x_1304_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default));
v___x_1305_ = lean_panic_fn_borrowed(v___x_1304_, v_msg_1303_);
return v___x_1305_;
}
}
static lean_object* _init_l_Lean_getStructureInfo___closed__3(void){
_start:
{
lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v___x_1309_ = ((lean_object*)(l_Lean_getStructureInfo___closed__2));
v___x_1310_ = lean_unsigned_to_nat(4u);
v___x_1311_ = lean_unsigned_to_nat(139u);
v___x_1312_ = ((lean_object*)(l_Lean_getStructureInfo___closed__1));
v___x_1313_ = ((lean_object*)(l_Lean_getStructureInfo___closed__0));
v___x_1314_ = l_mkPanicMessageWithDecl(v___x_1313_, v___x_1312_, v___x_1311_, v___x_1310_, v___x_1309_);
return v___x_1314_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureInfo(lean_object* v_env_1315_, lean_object* v_structName_1316_){
_start:
{
lean_object* v___x_1317_; 
v___x_1317_ = l_Lean_getStructureInfo_x3f(v_env_1315_, v_structName_1316_);
if (lean_obj_tag(v___x_1317_) == 1)
{
lean_object* v_val_1318_; 
v_val_1318_ = lean_ctor_get(v___x_1317_, 0);
lean_inc(v_val_1318_);
lean_dec_ref_known(v___x_1317_, 1);
return v_val_1318_;
}
else
{
lean_object* v___x_1319_; lean_object* v___x_1320_; 
lean_dec(v___x_1317_);
v___x_1319_ = lean_obj_once(&l_Lean_getStructureInfo___closed__3, &l_Lean_getStructureInfo___closed__3_once, _init_l_Lean_getStructureInfo___closed__3);
v___x_1320_ = l_panic___at___00Lean_getStructureInfo_spec__0(v___x_1319_);
return v___x_1320_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureCtor_spec__0(lean_object* v_msg_1321_){
_start:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; 
v___x_1322_ = l_Lean_instInhabitedConstructorVal_default;
v___x_1323_ = lean_panic_fn_borrowed(v___x_1322_, v_msg_1321_);
return v___x_1323_;
}
}
static lean_object* _init_l_Lean_getStructureCtor___closed__1(void){
_start:
{
lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; 
v___x_1325_ = ((lean_object*)(l_Lean_getStructureInfo___closed__2));
v___x_1326_ = lean_unsigned_to_nat(9u);
v___x_1327_ = lean_unsigned_to_nat(154u);
v___x_1328_ = ((lean_object*)(l_Lean_getStructureCtor___closed__0));
v___x_1329_ = ((lean_object*)(l_Lean_getStructureInfo___closed__0));
v___x_1330_ = l_mkPanicMessageWithDecl(v___x_1329_, v___x_1328_, v___x_1327_, v___x_1326_, v___x_1325_);
return v___x_1330_;
}
}
static lean_object* _init_l_Lean_getStructureCtor___closed__3(void){
_start:
{
lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; 
v___x_1332_ = ((lean_object*)(l_Lean_getStructureCtor___closed__2));
v___x_1333_ = lean_unsigned_to_nat(11u);
v___x_1334_ = lean_unsigned_to_nat(153u);
v___x_1335_ = ((lean_object*)(l_Lean_getStructureCtor___closed__0));
v___x_1336_ = ((lean_object*)(l_Lean_getStructureInfo___closed__0));
v___x_1337_ = l_mkPanicMessageWithDecl(v___x_1336_, v___x_1335_, v___x_1334_, v___x_1333_, v___x_1332_);
return v___x_1337_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureCtor(lean_object* v_env_1338_, lean_object* v_constName_1339_){
_start:
{
uint8_t v___x_1346_; lean_object* v___x_1347_; 
v___x_1346_ = 0;
lean_inc_ref(v_env_1338_);
v___x_1347_ = l_Lean_Environment_find_x3f(v_env_1338_, v_constName_1339_, v___x_1346_);
if (lean_obj_tag(v___x_1347_) == 1)
{
lean_object* v_val_1348_; 
v_val_1348_ = lean_ctor_get(v___x_1347_, 0);
lean_inc(v_val_1348_);
lean_dec_ref_known(v___x_1347_, 1);
if (lean_obj_tag(v_val_1348_) == 5)
{
lean_object* v_val_1349_; lean_object* v_ctors_1350_; 
v_val_1349_ = lean_ctor_get(v_val_1348_, 0);
lean_inc_ref(v_val_1349_);
lean_dec_ref_known(v_val_1348_, 1);
v_ctors_1350_ = lean_ctor_get(v_val_1349_, 4);
lean_inc(v_ctors_1350_);
lean_dec_ref(v_val_1349_);
if (lean_obj_tag(v_ctors_1350_) == 1)
{
lean_object* v_tail_1351_; 
v_tail_1351_ = lean_ctor_get(v_ctors_1350_, 1);
if (lean_obj_tag(v_tail_1351_) == 0)
{
lean_object* v_head_1352_; lean_object* v___x_1353_; 
v_head_1352_ = lean_ctor_get(v_ctors_1350_, 0);
lean_inc(v_head_1352_);
lean_dec_ref_known(v_ctors_1350_, 2);
v___x_1353_ = l_Lean_Environment_find_x3f(v_env_1338_, v_head_1352_, v___x_1346_);
if (lean_obj_tag(v___x_1353_) == 1)
{
lean_object* v_val_1354_; 
v_val_1354_ = lean_ctor_get(v___x_1353_, 0);
lean_inc(v_val_1354_);
lean_dec_ref_known(v___x_1353_, 1);
if (lean_obj_tag(v_val_1354_) == 6)
{
lean_object* v_val_1355_; 
v_val_1355_ = lean_ctor_get(v_val_1354_, 0);
lean_inc_ref(v_val_1355_);
lean_dec_ref_known(v_val_1354_, 1);
return v_val_1355_;
}
else
{
lean_dec(v_val_1354_);
goto v___jp_1343_;
}
}
else
{
lean_dec(v___x_1353_);
goto v___jp_1343_;
}
}
else
{
lean_dec_ref_known(v_ctors_1350_, 2);
lean_dec_ref(v_env_1338_);
goto v___jp_1340_;
}
}
else
{
lean_dec(v_ctors_1350_);
lean_dec_ref(v_env_1338_);
goto v___jp_1340_;
}
}
else
{
lean_dec(v_val_1348_);
lean_dec_ref(v_env_1338_);
goto v___jp_1340_;
}
}
else
{
lean_dec(v___x_1347_);
lean_dec_ref(v_env_1338_);
goto v___jp_1340_;
}
v___jp_1340_:
{
lean_object* v___x_1341_; lean_object* v___x_1342_; 
v___x_1341_ = lean_obj_once(&l_Lean_getStructureCtor___closed__1, &l_Lean_getStructureCtor___closed__1_once, _init_l_Lean_getStructureCtor___closed__1);
v___x_1342_ = l_panic___at___00Lean_getStructureCtor_spec__0(v___x_1341_);
return v___x_1342_;
}
v___jp_1343_:
{
lean_object* v___x_1344_; lean_object* v___x_1345_; 
v___x_1344_ = lean_obj_once(&l_Lean_getStructureCtor___closed__3, &l_Lean_getStructureCtor___closed__3_once, _init_l_Lean_getStructureCtor___closed__3);
v___x_1345_ = l_panic___at___00Lean_getStructureCtor_spec__0(v___x_1344_);
return v___x_1345_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureFields(lean_object* v_env_1356_, lean_object* v_structName_1357_){
_start:
{
lean_object* v___x_1358_; lean_object* v_fieldNames_1359_; 
v___x_1358_ = l_Lean_getStructureInfo(v_env_1356_, v_structName_1357_);
v_fieldNames_1359_ = lean_ctor_get(v___x_1358_, 1);
lean_inc_ref(v_fieldNames_1359_);
lean_dec_ref(v___x_1358_);
return v_fieldNames_1359_;
}
}
LEAN_EXPORT lean_object* l_Lean_getFieldInfo_x3f(lean_object* v_env_1360_, lean_object* v_structName_1361_, lean_object* v_fieldName_1362_){
_start:
{
lean_object* v___x_1363_; 
v___x_1363_ = l_Lean_getStructureInfo_x3f(v_env_1360_, v_structName_1361_);
if (lean_obj_tag(v___x_1363_) == 1)
{
lean_object* v_val_1364_; lean_object* v_fieldInfo_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; uint8_t v___x_1368_; 
v_val_1364_ = lean_ctor_get(v___x_1363_, 0);
lean_inc(v_val_1364_);
lean_dec_ref_known(v___x_1363_, 1);
v_fieldInfo_1365_ = lean_ctor_get(v_val_1364_, 2);
lean_inc_ref(v_fieldInfo_1365_);
lean_dec(v_val_1364_);
v___x_1366_ = lean_unsigned_to_nat(0u);
v___x_1367_ = lean_array_get_size(v_fieldInfo_1365_);
v___x_1368_ = lean_nat_dec_lt(v___x_1366_, v___x_1367_);
if (v___x_1368_ == 0)
{
lean_object* v___x_1369_; 
lean_dec_ref(v_fieldInfo_1365_);
lean_dec(v_fieldName_1362_);
v___x_1369_ = lean_box(0);
return v___x_1369_;
}
else
{
lean_object* v___x_1370_; lean_object* v___x_1371_; uint8_t v___x_1372_; 
v___x_1370_ = lean_unsigned_to_nat(1u);
v___x_1371_ = lean_nat_sub(v___x_1367_, v___x_1370_);
v___x_1372_ = lean_nat_dec_le(v___x_1366_, v___x_1371_);
if (v___x_1372_ == 0)
{
lean_object* v___x_1373_; 
lean_dec(v___x_1371_);
lean_dec_ref(v_fieldInfo_1365_);
lean_dec(v_fieldName_1362_);
v___x_1373_ = lean_box(0);
return v___x_1373_;
}
else
{
lean_object* v___x_1374_; lean_object* v___x_1375_; uint8_t v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; 
v___x_1374_ = lean_box(0);
v___x_1375_ = lean_box(0);
v___x_1376_ = 0;
v___x_1377_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_1377_, 0, v_fieldName_1362_);
lean_ctor_set(v___x_1377_, 1, v___x_1374_);
lean_ctor_set(v___x_1377_, 2, v___x_1375_);
lean_ctor_set(v___x_1377_, 3, v___x_1375_);
lean_ctor_set_uint8(v___x_1377_, sizeof(void*)*4, v___x_1376_);
v___x_1378_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_fieldInfo_1365_, v___x_1377_, v___x_1366_, v___x_1371_);
lean_dec_ref_known(v___x_1377_, 4);
lean_dec_ref(v_fieldInfo_1365_);
return v___x_1378_;
}
}
}
else
{
lean_object* v___x_1379_; 
lean_dec(v___x_1363_);
lean_dec(v_fieldName_1362_);
v___x_1379_ = lean_box(0);
return v___x_1379_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isSubobjectField_x3f(lean_object* v_env_1380_, lean_object* v_structName_1381_, lean_object* v_fieldName_1382_){
_start:
{
lean_object* v___x_1383_; 
v___x_1383_ = l_Lean_getFieldInfo_x3f(v_env_1380_, v_structName_1381_, v_fieldName_1382_);
if (lean_obj_tag(v___x_1383_) == 1)
{
lean_object* v_val_1384_; lean_object* v_subobject_x3f_1385_; 
v_val_1384_ = lean_ctor_get(v___x_1383_, 0);
lean_inc(v_val_1384_);
lean_dec_ref_known(v___x_1383_, 1);
v_subobject_x3f_1385_ = lean_ctor_get(v_val_1384_, 2);
lean_inc(v_subobject_x3f_1385_);
lean_dec(v_val_1384_);
return v_subobject_x3f_1385_;
}
else
{
lean_object* v___x_1386_; 
lean_dec(v___x_1383_);
v___x_1386_ = lean_box(0);
return v___x_1386_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureParentInfo(lean_object* v_env_1387_, lean_object* v_structName_1388_){
_start:
{
lean_object* v___x_1389_; lean_object* v_parentInfo_1390_; 
v___x_1389_ = l_Lean_getStructureInfo(v_env_1387_, v_structName_1388_);
v_parentInfo_1390_ = lean_ctor_get(v___x_1389_, 3);
lean_inc_ref(v_parentInfo_1390_);
lean_dec_ref(v___x_1389_);
return v_parentInfo_1390_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(lean_object* v_env_1391_, lean_object* v_structName_1392_, lean_object* v_as_1393_, size_t v_i_1394_, size_t v_stop_1395_, lean_object* v_b_1396_){
_start:
{
lean_object* v___y_1398_; uint8_t v___x_1402_; 
v___x_1402_ = lean_usize_dec_eq(v_i_1394_, v_stop_1395_);
if (v___x_1402_ == 0)
{
lean_object* v___x_1403_; lean_object* v___x_1404_; 
v___x_1403_ = lean_array_uget_borrowed(v_as_1393_, v_i_1394_);
lean_inc(v___x_1403_);
lean_inc(v_structName_1392_);
lean_inc_ref(v_env_1391_);
v___x_1404_ = l_Lean_isSubobjectField_x3f(v_env_1391_, v_structName_1392_, v___x_1403_);
if (lean_obj_tag(v___x_1404_) == 0)
{
v___y_1398_ = v_b_1396_;
goto v___jp_1397_;
}
else
{
lean_object* v_val_1405_; lean_object* v___x_1406_; 
v_val_1405_ = lean_ctor_get(v___x_1404_, 0);
lean_inc(v_val_1405_);
lean_dec_ref_known(v___x_1404_, 1);
v___x_1406_ = lean_array_push(v_b_1396_, v_val_1405_);
v___y_1398_ = v___x_1406_;
goto v___jp_1397_;
}
}
else
{
lean_dec(v_structName_1392_);
lean_dec_ref(v_env_1391_);
return v_b_1396_;
}
v___jp_1397_:
{
size_t v___x_1399_; size_t v___x_1400_; 
v___x_1399_ = ((size_t)1ULL);
v___x_1400_ = lean_usize_add(v_i_1394_, v___x_1399_);
v_i_1394_ = v___x_1400_;
v_b_1396_ = v___y_1398_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0___boxed(lean_object* v_env_1407_, lean_object* v_structName_1408_, lean_object* v_as_1409_, lean_object* v_i_1410_, lean_object* v_stop_1411_, lean_object* v_b_1412_){
_start:
{
size_t v_i_boxed_1413_; size_t v_stop_boxed_1414_; lean_object* v_res_1415_; 
v_i_boxed_1413_ = lean_unbox_usize(v_i_1410_);
lean_dec(v_i_1410_);
v_stop_boxed_1414_ = lean_unbox_usize(v_stop_1411_);
lean_dec(v_stop_1411_);
v_res_1415_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(v_env_1407_, v_structName_1408_, v_as_1409_, v_i_boxed_1413_, v_stop_boxed_1414_, v_b_1412_);
lean_dec_ref(v_as_1409_);
return v_res_1415_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(lean_object* v_env_1416_, lean_object* v_structName_1417_, lean_object* v_as_1418_, lean_object* v_start_1419_, lean_object* v_stop_1420_){
_start:
{
lean_object* v___x_1421_; uint8_t v___x_1422_; 
v___x_1421_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default___closed__0));
v___x_1422_ = lean_nat_dec_lt(v_start_1419_, v_stop_1420_);
if (v___x_1422_ == 0)
{
lean_dec(v_structName_1417_);
lean_dec_ref(v_env_1416_);
return v___x_1421_;
}
else
{
lean_object* v___x_1423_; uint8_t v___x_1424_; 
v___x_1423_ = lean_array_get_size(v_as_1418_);
v___x_1424_ = lean_nat_dec_le(v_stop_1420_, v___x_1423_);
if (v___x_1424_ == 0)
{
uint8_t v___x_1425_; 
v___x_1425_ = lean_nat_dec_lt(v_start_1419_, v___x_1423_);
if (v___x_1425_ == 0)
{
lean_dec(v_structName_1417_);
lean_dec_ref(v_env_1416_);
return v___x_1421_;
}
else
{
size_t v___x_1426_; size_t v___x_1427_; lean_object* v___x_1428_; 
v___x_1426_ = lean_usize_of_nat(v_start_1419_);
v___x_1427_ = lean_usize_of_nat(v___x_1423_);
v___x_1428_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(v_env_1416_, v_structName_1417_, v_as_1418_, v___x_1426_, v___x_1427_, v___x_1421_);
return v___x_1428_;
}
}
else
{
size_t v___x_1429_; size_t v___x_1430_; lean_object* v___x_1431_; 
v___x_1429_ = lean_usize_of_nat(v_start_1419_);
v___x_1430_ = lean_usize_of_nat(v_stop_1420_);
v___x_1431_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(v_env_1416_, v_structName_1417_, v_as_1418_, v___x_1429_, v___x_1430_, v___x_1421_);
return v___x_1431_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0___boxed(lean_object* v_env_1432_, lean_object* v_structName_1433_, lean_object* v_as_1434_, lean_object* v_start_1435_, lean_object* v_stop_1436_){
_start:
{
lean_object* v_res_1437_; 
v_res_1437_ = l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(v_env_1432_, v_structName_1433_, v_as_1434_, v_start_1435_, v_stop_1436_);
lean_dec(v_stop_1436_);
lean_dec(v_start_1435_);
lean_dec_ref(v_as_1434_);
return v_res_1437_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureSubobjects(lean_object* v_env_1438_, lean_object* v_structName_1439_){
_start:
{
lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; 
lean_inc(v_structName_1439_);
lean_inc_ref(v_env_1438_);
v___x_1440_ = l_Lean_getStructureFields(v_env_1438_, v_structName_1439_);
v___x_1441_ = lean_unsigned_to_nat(0u);
v___x_1442_ = lean_array_get_size(v___x_1440_);
v___x_1443_ = l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(v_env_1438_, v_structName_1439_, v___x_1440_, v___x_1441_, v___x_1442_);
lean_dec_ref(v___x_1440_);
return v___x_1443_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(lean_object* v_a_1444_, lean_object* v_as_1445_, size_t v_i_1446_, size_t v_stop_1447_){
_start:
{
uint8_t v___x_1448_; 
v___x_1448_ = lean_usize_dec_eq(v_i_1446_, v_stop_1447_);
if (v___x_1448_ == 0)
{
lean_object* v___x_1449_; uint8_t v___x_1450_; 
v___x_1449_ = lean_array_uget_borrowed(v_as_1445_, v_i_1446_);
v___x_1450_ = lean_name_eq(v_a_1444_, v___x_1449_);
if (v___x_1450_ == 0)
{
size_t v___x_1451_; size_t v___x_1452_; 
v___x_1451_ = ((size_t)1ULL);
v___x_1452_ = lean_usize_add(v_i_1446_, v___x_1451_);
v_i_1446_ = v___x_1452_;
goto _start;
}
else
{
return v___x_1450_;
}
}
else
{
uint8_t v___x_1454_; 
v___x_1454_ = 0;
return v___x_1454_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0___boxed(lean_object* v_a_1455_, lean_object* v_as_1456_, lean_object* v_i_1457_, lean_object* v_stop_1458_){
_start:
{
size_t v_i_boxed_1459_; size_t v_stop_boxed_1460_; uint8_t v_res_1461_; lean_object* v_r_1462_; 
v_i_boxed_1459_ = lean_unbox_usize(v_i_1457_);
lean_dec(v_i_1457_);
v_stop_boxed_1460_ = lean_unbox_usize(v_stop_1458_);
lean_dec(v_stop_1458_);
v_res_1461_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(v_a_1455_, v_as_1456_, v_i_boxed_1459_, v_stop_boxed_1460_);
lean_dec_ref(v_as_1456_);
lean_dec(v_a_1455_);
v_r_1462_ = lean_box(v_res_1461_);
return v_r_1462_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_findField_x3f_spec__0(lean_object* v_as_1463_, lean_object* v_a_1464_){
_start:
{
lean_object* v___x_1465_; lean_object* v___x_1466_; uint8_t v___x_1467_; 
v___x_1465_ = lean_unsigned_to_nat(0u);
v___x_1466_ = lean_array_get_size(v_as_1463_);
v___x_1467_ = lean_nat_dec_lt(v___x_1465_, v___x_1466_);
if (v___x_1467_ == 0)
{
return v___x_1467_;
}
else
{
if (v___x_1467_ == 0)
{
return v___x_1467_;
}
else
{
size_t v___x_1468_; size_t v___x_1469_; uint8_t v___x_1470_; 
v___x_1468_ = ((size_t)0ULL);
v___x_1469_ = lean_usize_of_nat(v___x_1466_);
v___x_1470_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(v_a_1464_, v_as_1463_, v___x_1468_, v___x_1469_);
return v___x_1470_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_findField_x3f_spec__0___boxed(lean_object* v_as_1471_, lean_object* v_a_1472_){
_start:
{
uint8_t v_res_1473_; lean_object* v_r_1474_; 
v_res_1473_ = l_Array_contains___at___00Lean_findField_x3f_spec__0(v_as_1471_, v_a_1472_);
lean_dec(v_a_1472_);
lean_dec_ref(v_as_1471_);
v_r_1474_ = lean_box(v_res_1473_);
return v_r_1474_;
}
}
LEAN_EXPORT lean_object* l_Lean_findField_x3f(lean_object* v_env_1478_, lean_object* v_structName_1479_, lean_object* v_fieldName_1480_){
_start:
{
lean_object* v___x_1481_; uint8_t v___x_1482_; 
lean_inc(v_structName_1479_);
lean_inc_ref(v_env_1478_);
v___x_1481_ = l_Lean_getStructureFields(v_env_1478_, v_structName_1479_);
v___x_1482_ = l_Array_contains___at___00Lean_findField_x3f_spec__0(v___x_1481_, v_fieldName_1480_);
lean_dec_ref(v___x_1481_);
if (v___x_1482_ == 0)
{
lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; size_t v_sz_1486_; size_t v___x_1487_; lean_object* v___x_1488_; lean_object* v_fst_1489_; 
lean_inc_ref(v_env_1478_);
v___x_1483_ = l_Lean_getStructureSubobjects(v_env_1478_, v_structName_1479_);
v___x_1484_ = lean_box(0);
v___x_1485_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0));
v_sz_1486_ = lean_array_size(v___x_1483_);
v___x_1487_ = ((size_t)0ULL);
v___x_1488_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(v_env_1478_, v_fieldName_1480_, v___x_1483_, v_sz_1486_, v___x_1487_, v___x_1485_);
lean_dec_ref(v___x_1483_);
v_fst_1489_ = lean_ctor_get(v___x_1488_, 0);
lean_inc(v_fst_1489_);
lean_dec_ref(v___x_1488_);
if (lean_obj_tag(v_fst_1489_) == 0)
{
return v___x_1484_;
}
else
{
lean_object* v_val_1490_; 
v_val_1490_ = lean_ctor_get(v_fst_1489_, 0);
lean_inc(v_val_1490_);
lean_dec_ref_known(v_fst_1489_, 1);
return v_val_1490_;
}
}
else
{
lean_object* v___x_1491_; 
lean_dec_ref(v_env_1478_);
v___x_1491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1491_, 0, v_structName_1479_);
return v___x_1491_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(lean_object* v_env_1492_, lean_object* v_fieldName_1493_, lean_object* v_as_1494_, size_t v_sz_1495_, size_t v_i_1496_, lean_object* v_b_1497_){
_start:
{
uint8_t v___x_1498_; 
v___x_1498_ = lean_usize_dec_lt(v_i_1496_, v_sz_1495_);
if (v___x_1498_ == 0)
{
lean_dec_ref(v_env_1492_);
lean_inc_ref(v_b_1497_);
return v_b_1497_;
}
else
{
lean_object* v___x_1499_; lean_object* v_a_1500_; lean_object* v___x_1501_; 
v___x_1499_ = lean_box(0);
v_a_1500_ = lean_array_uget_borrowed(v_as_1494_, v_i_1496_);
lean_inc(v_a_1500_);
lean_inc_ref(v_env_1492_);
v___x_1501_ = l_Lean_findField_x3f(v_env_1492_, v_a_1500_, v_fieldName_1493_);
if (lean_obj_tag(v___x_1501_) == 1)
{
lean_object* v___x_1502_; lean_object* v___x_1503_; 
lean_dec_ref(v_env_1492_);
v___x_1502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1502_, 0, v___x_1501_);
v___x_1503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1503_, 0, v___x_1502_);
lean_ctor_set(v___x_1503_, 1, v___x_1499_);
return v___x_1503_;
}
else
{
lean_object* v___x_1504_; size_t v___x_1505_; size_t v___x_1506_; 
lean_dec(v___x_1501_);
v___x_1504_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0));
v___x_1505_ = ((size_t)1ULL);
v___x_1506_ = lean_usize_add(v_i_1496_, v___x_1505_);
v_i_1496_ = v___x_1506_;
v_b_1497_ = v___x_1504_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___boxed(lean_object* v_env_1508_, lean_object* v_fieldName_1509_, lean_object* v_as_1510_, lean_object* v_sz_1511_, lean_object* v_i_1512_, lean_object* v_b_1513_){
_start:
{
size_t v_sz_boxed_1514_; size_t v_i_boxed_1515_; lean_object* v_res_1516_; 
v_sz_boxed_1514_ = lean_unbox_usize(v_sz_1511_);
lean_dec(v_sz_1511_);
v_i_boxed_1515_ = lean_unbox_usize(v_i_1512_);
lean_dec(v_i_1512_);
v_res_1516_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(v_env_1508_, v_fieldName_1509_, v_as_1510_, v_sz_boxed_1514_, v_i_boxed_1515_, v_b_1513_);
lean_dec_ref(v_b_1513_);
lean_dec_ref(v_as_1510_);
lean_dec(v_fieldName_1509_);
return v_res_1516_;
}
}
LEAN_EXPORT lean_object* l_Lean_findField_x3f___boxed(lean_object* v_env_1517_, lean_object* v_structName_1518_, lean_object* v_fieldName_1519_){
_start:
{
lean_object* v_res_1520_; 
v_res_1520_ = l_Lean_findField_x3f(v_env_1517_, v_structName_1518_, v_fieldName_1519_);
lean_dec(v_fieldName_1519_);
return v_res_1520_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(lean_object* v_projName_1524_, lean_object* v_as_1525_, size_t v_sz_1526_, size_t v_i_1527_, lean_object* v_b_1528_){
_start:
{
uint8_t v___x_1529_; 
v___x_1529_ = lean_usize_dec_lt(v_i_1527_, v_sz_1526_);
if (v___x_1529_ == 0)
{
lean_inc_ref(v_b_1528_);
return v_b_1528_;
}
else
{
lean_object* v_a_1530_; lean_object* v_projFn_1531_; lean_object* v___x_1532_; uint8_t v___x_1533_; 
v_a_1530_ = lean_array_uget_borrowed(v_as_1525_, v_i_1527_);
v_projFn_1531_ = lean_ctor_get(v_a_1530_, 1);
v___x_1532_ = lean_box(0);
v___x_1533_ = l_Lean_Name_isSuffixOf(v_projName_1524_, v_projFn_1531_);
if (v___x_1533_ == 0)
{
lean_object* v___x_1534_; size_t v___x_1535_; size_t v___x_1536_; 
v___x_1534_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0));
v___x_1535_ = ((size_t)1ULL);
v___x_1536_ = lean_usize_add(v_i_1527_, v___x_1535_);
v_i_1527_ = v___x_1536_;
v_b_1528_ = v___x_1534_;
goto _start;
}
else
{
lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; 
lean_inc(v_a_1530_);
v___x_1538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1538_, 0, v_a_1530_);
v___x_1539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1539_, 0, v___x_1538_);
v___x_1540_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1540_, 0, v___x_1539_);
lean_ctor_set(v___x_1540_, 1, v___x_1532_);
return v___x_1540_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___boxed(lean_object* v_projName_1541_, lean_object* v_as_1542_, lean_object* v_sz_1543_, lean_object* v_i_1544_, lean_object* v_b_1545_){
_start:
{
size_t v_sz_boxed_1546_; size_t v_i_boxed_1547_; lean_object* v_res_1548_; 
v_sz_boxed_1546_ = lean_unbox_usize(v_sz_1543_);
lean_dec(v_sz_1543_);
v_i_boxed_1547_ = lean_unbox_usize(v_i_1544_);
lean_dec(v_i_1544_);
v_res_1548_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(v_projName_1541_, v_as_1542_, v_sz_boxed_1546_, v_i_boxed_1547_, v_b_1545_);
lean_dec_ref(v_b_1545_);
lean_dec_ref(v_as_1542_);
lean_dec(v_projName_1541_);
return v_res_1548_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(lean_object* v_env_1549_, lean_object* v_projName_1550_, lean_object* v_structName_1551_, lean_object* v_a_1552_){
_start:
{
uint8_t v___x_1553_; 
v___x_1553_ = l_Lean_NameSet_contains(v_a_1552_, v_structName_1551_);
if (v___x_1553_ == 0)
{
lean_object* v___x_1554_; lean_object* v___x_1578_; size_t v_sz_1579_; size_t v___x_1580_; lean_object* v___x_1581_; lean_object* v_fst_1582_; lean_object* v___x_1584_; uint8_t v_isShared_1585_; uint8_t v_isSharedCheck_1599_; 
lean_inc(v_structName_1551_);
lean_inc_ref(v_env_1549_);
v___x_1554_ = l_Lean_getStructureParentInfo(v_env_1549_, v_structName_1551_);
v___x_1578_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0));
v_sz_1579_ = lean_array_size(v___x_1554_);
v___x_1580_ = ((size_t)0ULL);
v___x_1581_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(v_projName_1550_, v___x_1554_, v_sz_1579_, v___x_1580_, v___x_1578_);
v_fst_1582_ = lean_ctor_get(v___x_1581_, 0);
v_isSharedCheck_1599_ = !lean_is_exclusive(v___x_1581_);
if (v_isSharedCheck_1599_ == 0)
{
lean_object* v_unused_1600_; 
v_unused_1600_ = lean_ctor_get(v___x_1581_, 1);
lean_dec(v_unused_1600_);
v___x_1584_ = v___x_1581_;
v_isShared_1585_ = v_isSharedCheck_1599_;
goto v_resetjp_1583_;
}
else
{
lean_inc(v_fst_1582_);
lean_dec(v___x_1581_);
v___x_1584_ = lean_box(0);
v_isShared_1585_ = v_isSharedCheck_1599_;
goto v_resetjp_1583_;
}
v___jp_1555_:
{
lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; size_t v_sz_1559_; size_t v___x_1560_; lean_object* v___x_1561_; lean_object* v_fst_1562_; lean_object* v_fst_1563_; lean_object* v___x_1565_; uint8_t v_isShared_1566_; uint8_t v_isSharedCheck_1576_; 
v___x_1556_ = l_Lean_NameSet_insert(v_a_1552_, v_structName_1551_);
v___x_1557_ = lean_box(0);
v___x_1558_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0));
v_sz_1559_ = lean_array_size(v___x_1554_);
v___x_1560_ = ((size_t)0ULL);
v___x_1561_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(v_env_1549_, v_projName_1550_, v___x_1554_, v_sz_1559_, v___x_1560_, v___x_1558_, v___x_1556_);
lean_dec_ref(v___x_1554_);
v_fst_1562_ = lean_ctor_get(v___x_1561_, 0);
lean_inc(v_fst_1562_);
v_fst_1563_ = lean_ctor_get(v_fst_1562_, 0);
v_isSharedCheck_1576_ = !lean_is_exclusive(v_fst_1562_);
if (v_isSharedCheck_1576_ == 0)
{
lean_object* v_unused_1577_; 
v_unused_1577_ = lean_ctor_get(v_fst_1562_, 1);
lean_dec(v_unused_1577_);
v___x_1565_ = v_fst_1562_;
v_isShared_1566_ = v_isSharedCheck_1576_;
goto v_resetjp_1564_;
}
else
{
lean_inc(v_fst_1563_);
lean_dec(v_fst_1562_);
v___x_1565_ = lean_box(0);
v_isShared_1566_ = v_isSharedCheck_1576_;
goto v_resetjp_1564_;
}
v_resetjp_1564_:
{
if (lean_obj_tag(v_fst_1563_) == 0)
{
lean_object* v_snd_1567_; lean_object* v___x_1569_; 
v_snd_1567_ = lean_ctor_get(v___x_1561_, 1);
lean_inc(v_snd_1567_);
lean_dec_ref(v___x_1561_);
if (v_isShared_1566_ == 0)
{
lean_ctor_set(v___x_1565_, 1, v_snd_1567_);
lean_ctor_set(v___x_1565_, 0, v___x_1557_);
v___x_1569_ = v___x_1565_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v___x_1557_);
lean_ctor_set(v_reuseFailAlloc_1570_, 1, v_snd_1567_);
v___x_1569_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
return v___x_1569_;
}
}
else
{
lean_object* v_snd_1571_; lean_object* v_val_1572_; lean_object* v___x_1574_; 
v_snd_1571_ = lean_ctor_get(v___x_1561_, 1);
lean_inc(v_snd_1571_);
lean_dec_ref(v___x_1561_);
v_val_1572_ = lean_ctor_get(v_fst_1563_, 0);
lean_inc(v_val_1572_);
lean_dec_ref_known(v_fst_1563_, 1);
if (v_isShared_1566_ == 0)
{
lean_ctor_set(v___x_1565_, 1, v_snd_1571_);
lean_ctor_set(v___x_1565_, 0, v_val_1572_);
v___x_1574_ = v___x_1565_;
goto v_reusejp_1573_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v_val_1572_);
lean_ctor_set(v_reuseFailAlloc_1575_, 1, v_snd_1571_);
v___x_1574_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1573_;
}
v_reusejp_1573_:
{
return v___x_1574_;
}
}
}
}
v_resetjp_1583_:
{
if (lean_obj_tag(v_fst_1582_) == 0)
{
lean_del_object(v___x_1584_);
goto v___jp_1555_;
}
else
{
lean_object* v_val_1586_; 
v_val_1586_ = lean_ctor_get(v_fst_1582_, 0);
lean_inc(v_val_1586_);
lean_dec_ref_known(v_fst_1582_, 1);
if (lean_obj_tag(v_val_1586_) == 1)
{
lean_object* v_val_1587_; lean_object* v___x_1589_; uint8_t v_isShared_1590_; uint8_t v_isSharedCheck_1598_; 
lean_dec_ref(v___x_1554_);
lean_dec(v_structName_1551_);
lean_dec_ref(v_env_1549_);
v_val_1587_ = lean_ctor_get(v_val_1586_, 0);
v_isSharedCheck_1598_ = !lean_is_exclusive(v_val_1586_);
if (v_isSharedCheck_1598_ == 0)
{
v___x_1589_ = v_val_1586_;
v_isShared_1590_ = v_isSharedCheck_1598_;
goto v_resetjp_1588_;
}
else
{
lean_inc(v_val_1587_);
lean_dec(v_val_1586_);
v___x_1589_ = lean_box(0);
v_isShared_1590_ = v_isSharedCheck_1598_;
goto v_resetjp_1588_;
}
v_resetjp_1588_:
{
lean_object* v_structName_1591_; lean_object* v___x_1593_; 
v_structName_1591_ = lean_ctor_get(v_val_1587_, 0);
lean_inc(v_structName_1591_);
lean_dec(v_val_1587_);
if (v_isShared_1590_ == 0)
{
lean_ctor_set(v___x_1589_, 0, v_structName_1591_);
v___x_1593_ = v___x_1589_;
goto v_reusejp_1592_;
}
else
{
lean_object* v_reuseFailAlloc_1597_; 
v_reuseFailAlloc_1597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1597_, 0, v_structName_1591_);
v___x_1593_ = v_reuseFailAlloc_1597_;
goto v_reusejp_1592_;
}
v_reusejp_1592_:
{
lean_object* v___x_1595_; 
if (v_isShared_1585_ == 0)
{
lean_ctor_set(v___x_1584_, 1, v_a_1552_);
lean_ctor_set(v___x_1584_, 0, v___x_1593_);
v___x_1595_ = v___x_1584_;
goto v_reusejp_1594_;
}
else
{
lean_object* v_reuseFailAlloc_1596_; 
v_reuseFailAlloc_1596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1596_, 0, v___x_1593_);
lean_ctor_set(v_reuseFailAlloc_1596_, 1, v_a_1552_);
v___x_1595_ = v_reuseFailAlloc_1596_;
goto v_reusejp_1594_;
}
v_reusejp_1594_:
{
return v___x_1595_;
}
}
}
}
else
{
lean_dec(v_val_1586_);
lean_del_object(v___x_1584_);
goto v___jp_1555_;
}
}
}
}
else
{
lean_object* v___x_1601_; lean_object* v___x_1602_; 
lean_dec(v_structName_1551_);
lean_dec_ref(v_env_1549_);
v___x_1601_ = lean_box(0);
v___x_1602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1602_, 0, v___x_1601_);
lean_ctor_set(v___x_1602_, 1, v_a_1552_);
return v___x_1602_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(lean_object* v_env_1603_, lean_object* v_projName_1604_, lean_object* v_as_1605_, size_t v_sz_1606_, size_t v_i_1607_, lean_object* v_b_1608_, lean_object* v___y_1609_){
_start:
{
uint8_t v___x_1610_; 
v___x_1610_ = lean_usize_dec_lt(v_i_1607_, v_sz_1606_);
if (v___x_1610_ == 0)
{
lean_object* v___x_1611_; 
lean_dec_ref(v_env_1603_);
v___x_1611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1611_, 0, v_b_1608_);
lean_ctor_set(v___x_1611_, 1, v___y_1609_);
return v___x_1611_;
}
else
{
lean_object* v_a_1612_; lean_object* v_structName_1613_; lean_object* v___x_1614_; lean_object* v_fst_1615_; lean_object* v_snd_1616_; lean_object* v___x_1618_; uint8_t v_isShared_1619_; uint8_t v_isSharedCheck_1630_; 
lean_dec_ref(v_b_1608_);
v_a_1612_ = lean_array_uget_borrowed(v_as_1605_, v_i_1607_);
v_structName_1613_ = lean_ctor_get(v_a_1612_, 0);
lean_inc(v_structName_1613_);
lean_inc_ref(v_env_1603_);
v___x_1614_ = l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(v_env_1603_, v_projName_1604_, v_structName_1613_, v___y_1609_);
v_fst_1615_ = lean_ctor_get(v___x_1614_, 0);
v_snd_1616_ = lean_ctor_get(v___x_1614_, 1);
v_isSharedCheck_1630_ = !lean_is_exclusive(v___x_1614_);
if (v_isSharedCheck_1630_ == 0)
{
v___x_1618_ = v___x_1614_;
v_isShared_1619_ = v_isSharedCheck_1630_;
goto v_resetjp_1617_;
}
else
{
lean_inc(v_snd_1616_);
lean_inc(v_fst_1615_);
lean_dec(v___x_1614_);
v___x_1618_ = lean_box(0);
v_isShared_1619_ = v_isSharedCheck_1630_;
goto v_resetjp_1617_;
}
v_resetjp_1617_:
{
lean_object* v___x_1620_; 
v___x_1620_ = lean_box(0);
if (lean_obj_tag(v_fst_1615_) == 1)
{
lean_object* v___x_1621_; lean_object* v___x_1623_; 
lean_dec_ref(v_env_1603_);
v___x_1621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1621_, 0, v_fst_1615_);
if (v_isShared_1619_ == 0)
{
lean_ctor_set(v___x_1618_, 1, v___x_1620_);
lean_ctor_set(v___x_1618_, 0, v___x_1621_);
v___x_1623_ = v___x_1618_;
goto v_reusejp_1622_;
}
else
{
lean_object* v_reuseFailAlloc_1625_; 
v_reuseFailAlloc_1625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1625_, 0, v___x_1621_);
lean_ctor_set(v_reuseFailAlloc_1625_, 1, v___x_1620_);
v___x_1623_ = v_reuseFailAlloc_1625_;
goto v_reusejp_1622_;
}
v_reusejp_1622_:
{
lean_object* v___x_1624_; 
v___x_1624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1624_, 0, v___x_1623_);
lean_ctor_set(v___x_1624_, 1, v_snd_1616_);
return v___x_1624_;
}
}
else
{
lean_object* v___x_1626_; size_t v___x_1627_; size_t v___x_1628_; 
lean_del_object(v___x_1618_);
lean_dec(v_fst_1615_);
v___x_1626_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0));
v___x_1627_ = ((size_t)1ULL);
v___x_1628_ = lean_usize_add(v_i_1607_, v___x_1627_);
v_i_1607_ = v___x_1628_;
v_b_1608_ = v___x_1626_;
v___y_1609_ = v_snd_1616_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0___boxed(lean_object* v_env_1631_, lean_object* v_projName_1632_, lean_object* v_as_1633_, lean_object* v_sz_1634_, lean_object* v_i_1635_, lean_object* v_b_1636_, lean_object* v___y_1637_){
_start:
{
size_t v_sz_boxed_1638_; size_t v_i_boxed_1639_; lean_object* v_res_1640_; 
v_sz_boxed_1638_ = lean_unbox_usize(v_sz_1634_);
lean_dec(v_sz_1634_);
v_i_boxed_1639_ = lean_unbox_usize(v_i_1635_);
lean_dec(v_i_1635_);
v_res_1640_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(v_env_1631_, v_projName_1632_, v_as_1633_, v_sz_boxed_1638_, v_i_boxed_1639_, v_b_1636_, v___y_1637_);
lean_dec_ref(v_as_1633_);
lean_dec(v_projName_1632_);
return v_res_1640_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go___boxed(lean_object* v_env_1641_, lean_object* v_projName_1642_, lean_object* v_structName_1643_, lean_object* v_a_1644_){
_start:
{
lean_object* v_res_1645_; 
v_res_1645_ = l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(v_env_1641_, v_projName_1642_, v_structName_1643_, v_a_1644_);
lean_dec(v_projName_1642_);
return v_res_1645_;
}
}
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f(lean_object* v_env_1646_, lean_object* v_structName_1647_, lean_object* v_projName_1648_){
_start:
{
lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v_fst_1651_; 
v___x_1649_ = l_Lean_NameSet_empty;
v___x_1650_ = l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(v_env_1646_, v_projName_1648_, v_structName_1647_, v___x_1649_);
v_fst_1651_ = lean_ctor_get(v___x_1650_, 0);
lean_inc(v_fst_1651_);
lean_dec_ref(v___x_1650_);
return v_fst_1651_;
}
}
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f___boxed(lean_object* v_env_1652_, lean_object* v_structName_1653_, lean_object* v_projName_1654_){
_start:
{
lean_object* v_res_1655_; 
v_res_1655_ = l_Lean_findParentProjStruct_x3f(v_env_1652_, v_structName_1653_, v_projName_1654_);
lean_dec(v_projName_1654_);
return v_res_1655_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFlatCtorOfStructCtorName(lean_object* v_structCtorName_1659_){
_start:
{
lean_object* v___x_1660_; lean_object* v___x_1661_; 
v___x_1660_ = ((lean_object*)(l_Lean_mkFlatCtorOfStructCtorName___closed__1));
v___x_1661_ = l_Lean_Name_append(v_structCtorName_1659_, v___x_1660_);
return v___x_1661_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(lean_object* v_env_1662_, lean_object* v_structName_1663_, uint8_t v_includeSubobjectFields_1664_, lean_object* v_as_1665_, size_t v_i_1666_, size_t v_stop_1667_, lean_object* v_b_1668_){
_start:
{
lean_object* v___y_1670_; uint8_t v___x_1674_; 
v___x_1674_ = lean_usize_dec_eq(v_i_1666_, v_stop_1667_);
if (v___x_1674_ == 0)
{
lean_object* v___x_1675_; lean_object* v___x_1676_; 
v___x_1675_ = lean_array_uget_borrowed(v_as_1665_, v_i_1666_);
lean_inc(v___x_1675_);
lean_inc(v_structName_1663_);
lean_inc_ref(v_env_1662_);
v___x_1676_ = l_Lean_isSubobjectField_x3f(v_env_1662_, v_structName_1663_, v___x_1675_);
if (lean_obj_tag(v___x_1676_) == 0)
{
lean_object* v___x_1677_; 
lean_inc(v___x_1675_);
v___x_1677_ = lean_array_push(v_b_1668_, v___x_1675_);
v___y_1670_ = v___x_1677_;
goto v___jp_1669_;
}
else
{
if (v_includeSubobjectFields_1664_ == 0)
{
lean_object* v_val_1678_; lean_object* v___x_1679_; 
v_val_1678_ = lean_ctor_get(v___x_1676_, 0);
lean_inc(v_val_1678_);
lean_dec_ref_known(v___x_1676_, 1);
lean_inc_ref(v_env_1662_);
v___x_1679_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_1662_, v_val_1678_, v_b_1668_, v_includeSubobjectFields_1664_);
v___y_1670_ = v___x_1679_;
goto v___jp_1669_;
}
else
{
lean_object* v_val_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; 
v_val_1680_ = lean_ctor_get(v___x_1676_, 0);
lean_inc(v_val_1680_);
lean_dec_ref_known(v___x_1676_, 1);
lean_inc(v___x_1675_);
v___x_1681_ = lean_array_push(v_b_1668_, v___x_1675_);
lean_inc_ref(v_env_1662_);
v___x_1682_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_1662_, v_val_1680_, v___x_1681_, v_includeSubobjectFields_1664_);
v___y_1670_ = v___x_1682_;
goto v___jp_1669_;
}
}
}
else
{
lean_dec(v_structName_1663_);
lean_dec_ref(v_env_1662_);
return v_b_1668_;
}
v___jp_1669_:
{
size_t v___x_1671_; size_t v___x_1672_; 
v___x_1671_ = ((size_t)1ULL);
v___x_1672_ = lean_usize_add(v_i_1666_, v___x_1671_);
v_i_1666_ = v___x_1672_;
v_b_1668_ = v___y_1670_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(lean_object* v_env_1683_, lean_object* v_structName_1684_, lean_object* v_fullNames_1685_, uint8_t v_includeSubobjectFields_1686_){
_start:
{
lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; uint8_t v___x_1690_; 
lean_inc(v_structName_1684_);
lean_inc_ref(v_env_1683_);
v___x_1687_ = l_Lean_getStructureFields(v_env_1683_, v_structName_1684_);
v___x_1688_ = lean_unsigned_to_nat(0u);
v___x_1689_ = lean_array_get_size(v___x_1687_);
v___x_1690_ = lean_nat_dec_lt(v___x_1688_, v___x_1689_);
if (v___x_1690_ == 0)
{
lean_dec_ref(v___x_1687_);
lean_dec(v_structName_1684_);
lean_dec_ref(v_env_1683_);
return v_fullNames_1685_;
}
else
{
uint8_t v___x_1691_; 
v___x_1691_ = lean_nat_dec_le(v___x_1689_, v___x_1689_);
if (v___x_1691_ == 0)
{
if (v___x_1690_ == 0)
{
lean_dec_ref(v___x_1687_);
lean_dec(v_structName_1684_);
lean_dec_ref(v_env_1683_);
return v_fullNames_1685_;
}
else
{
size_t v___x_1692_; size_t v___x_1693_; lean_object* v___x_1694_; 
v___x_1692_ = ((size_t)0ULL);
v___x_1693_ = lean_usize_of_nat(v___x_1689_);
v___x_1694_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(v_env_1683_, v_structName_1684_, v_includeSubobjectFields_1686_, v___x_1687_, v___x_1692_, v___x_1693_, v_fullNames_1685_);
lean_dec_ref(v___x_1687_);
return v___x_1694_;
}
}
else
{
size_t v___x_1695_; size_t v___x_1696_; lean_object* v___x_1697_; 
v___x_1695_ = ((size_t)0ULL);
v___x_1696_ = lean_usize_of_nat(v___x_1689_);
v___x_1697_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(v_env_1683_, v_structName_1684_, v_includeSubobjectFields_1686_, v___x_1687_, v___x_1695_, v___x_1696_, v_fullNames_1685_);
lean_dec_ref(v___x_1687_);
return v___x_1697_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux___boxed(lean_object* v_env_1698_, lean_object* v_structName_1699_, lean_object* v_fullNames_1700_, lean_object* v_includeSubobjectFields_1701_){
_start:
{
uint8_t v_includeSubobjectFields_boxed_1702_; lean_object* v_res_1703_; 
v_includeSubobjectFields_boxed_1702_ = lean_unbox(v_includeSubobjectFields_1701_);
v_res_1703_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_1698_, v_structName_1699_, v_fullNames_1700_, v_includeSubobjectFields_boxed_1702_);
return v_res_1703_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0___boxed(lean_object* v_env_1704_, lean_object* v_structName_1705_, lean_object* v_includeSubobjectFields_1706_, lean_object* v_as_1707_, lean_object* v_i_1708_, lean_object* v_stop_1709_, lean_object* v_b_1710_){
_start:
{
uint8_t v_includeSubobjectFields_boxed_1711_; size_t v_i_boxed_1712_; size_t v_stop_boxed_1713_; lean_object* v_res_1714_; 
v_includeSubobjectFields_boxed_1711_ = lean_unbox(v_includeSubobjectFields_1706_);
v_i_boxed_1712_ = lean_unbox_usize(v_i_1708_);
lean_dec(v_i_1708_);
v_stop_boxed_1713_ = lean_unbox_usize(v_stop_1709_);
lean_dec(v_stop_1709_);
v_res_1714_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(v_env_1704_, v_structName_1705_, v_includeSubobjectFields_boxed_1711_, v_as_1707_, v_i_boxed_1712_, v_stop_boxed_1713_, v_b_1710_);
lean_dec_ref(v_as_1707_);
return v_res_1714_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened(lean_object* v_env_1715_, lean_object* v_structName_1716_, uint8_t v_includeSubobjectFields_1717_){
_start:
{
lean_object* v___x_1718_; lean_object* v___x_1719_; 
v___x_1718_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default___closed__0));
v___x_1719_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_1715_, v_structName_1716_, v___x_1718_, v_includeSubobjectFields_1717_);
return v___x_1719_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened___boxed(lean_object* v_env_1720_, lean_object* v_structName_1721_, lean_object* v_includeSubobjectFields_1722_){
_start:
{
uint8_t v_includeSubobjectFields_boxed_1723_; lean_object* v_res_1724_; 
v_includeSubobjectFields_boxed_1723_ = lean_unbox(v_includeSubobjectFields_1722_);
v_res_1724_ = l_Lean_getStructureFieldsFlattened(v_env_1720_, v_structName_1721_, v_includeSubobjectFields_boxed_1723_);
return v_res_1724_;
}
}
LEAN_EXPORT uint8_t l_Lean_isStructure(lean_object* v_env_1725_, lean_object* v_constName_1726_){
_start:
{
lean_object* v___x_1727_; 
v___x_1727_ = l_Lean_getStructureInfo_x3f(v_env_1725_, v_constName_1726_);
if (lean_obj_tag(v___x_1727_) == 0)
{
uint8_t v___x_1728_; 
v___x_1728_ = 0;
return v___x_1728_;
}
else
{
uint8_t v___x_1729_; 
lean_dec_ref_known(v___x_1727_, 1);
v___x_1729_ = 1;
return v___x_1729_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isStructure___boxed(lean_object* v_env_1730_, lean_object* v_constName_1731_){
_start:
{
uint8_t v_res_1732_; lean_object* v_r_1733_; 
v_res_1732_ = l_Lean_isStructure(v_env_1730_, v_constName_1731_);
v_r_1733_ = lean_box(v_res_1732_);
return v_r_1733_;
}
}
LEAN_EXPORT lean_object* l_Lean_getProjFnForField_x3f(lean_object* v_env_1734_, lean_object* v_structName_1735_, lean_object* v_fieldName_1736_){
_start:
{
lean_object* v___x_1737_; 
v___x_1737_ = l_Lean_getFieldInfo_x3f(v_env_1734_, v_structName_1735_, v_fieldName_1736_);
if (lean_obj_tag(v___x_1737_) == 1)
{
lean_object* v_val_1738_; lean_object* v___x_1740_; uint8_t v_isShared_1741_; uint8_t v_isSharedCheck_1746_; 
v_val_1738_ = lean_ctor_get(v___x_1737_, 0);
v_isSharedCheck_1746_ = !lean_is_exclusive(v___x_1737_);
if (v_isSharedCheck_1746_ == 0)
{
v___x_1740_ = v___x_1737_;
v_isShared_1741_ = v_isSharedCheck_1746_;
goto v_resetjp_1739_;
}
else
{
lean_inc(v_val_1738_);
lean_dec(v___x_1737_);
v___x_1740_ = lean_box(0);
v_isShared_1741_ = v_isSharedCheck_1746_;
goto v_resetjp_1739_;
}
v_resetjp_1739_:
{
lean_object* v_projFn_1742_; lean_object* v___x_1744_; 
v_projFn_1742_ = lean_ctor_get(v_val_1738_, 1);
lean_inc(v_projFn_1742_);
lean_dec(v_val_1738_);
if (v_isShared_1741_ == 0)
{
lean_ctor_set(v___x_1740_, 0, v_projFn_1742_);
v___x_1744_ = v___x_1740_;
goto v_reusejp_1743_;
}
else
{
lean_object* v_reuseFailAlloc_1745_; 
v_reuseFailAlloc_1745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1745_, 0, v_projFn_1742_);
v___x_1744_ = v_reuseFailAlloc_1745_;
goto v_reusejp_1743_;
}
v_reusejp_1743_:
{
return v___x_1744_;
}
}
}
else
{
lean_object* v___x_1747_; 
lean_dec(v___x_1737_);
v___x_1747_ = lean_box(0);
return v___x_1747_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getProjFnInfoForField_x3f(lean_object* v_env_1748_, lean_object* v_structName_1749_, lean_object* v_fieldName_1750_){
_start:
{
lean_object* v___x_1751_; 
lean_inc_ref(v_env_1748_);
v___x_1751_ = l_Lean_getProjFnForField_x3f(v_env_1748_, v_structName_1749_, v_fieldName_1750_);
if (lean_obj_tag(v___x_1751_) == 1)
{
lean_object* v_val_1752_; lean_object* v___x_1753_; 
v_val_1752_ = lean_ctor_get(v___x_1751_, 0);
lean_inc_n(v_val_1752_, 2);
lean_dec_ref_known(v___x_1751_, 1);
v___x_1753_ = l_Lean_Environment_getProjectionFnInfo_x3f(v_env_1748_, v_val_1752_);
if (lean_obj_tag(v___x_1753_) == 0)
{
lean_object* v___x_1754_; 
lean_dec(v_val_1752_);
v___x_1754_ = lean_box(0);
return v___x_1754_;
}
else
{
lean_object* v_val_1755_; lean_object* v___x_1757_; uint8_t v_isShared_1758_; uint8_t v_isSharedCheck_1763_; 
v_val_1755_ = lean_ctor_get(v___x_1753_, 0);
v_isSharedCheck_1763_ = !lean_is_exclusive(v___x_1753_);
if (v_isSharedCheck_1763_ == 0)
{
v___x_1757_ = v___x_1753_;
v_isShared_1758_ = v_isSharedCheck_1763_;
goto v_resetjp_1756_;
}
else
{
lean_inc(v_val_1755_);
lean_dec(v___x_1753_);
v___x_1757_ = lean_box(0);
v_isShared_1758_ = v_isSharedCheck_1763_;
goto v_resetjp_1756_;
}
v_resetjp_1756_:
{
lean_object* v___x_1759_; lean_object* v___x_1761_; 
v___x_1759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1759_, 0, v_val_1752_);
lean_ctor_set(v___x_1759_, 1, v_val_1755_);
if (v_isShared_1758_ == 0)
{
lean_ctor_set(v___x_1757_, 0, v___x_1759_);
v___x_1761_ = v___x_1757_;
goto v_reusejp_1760_;
}
else
{
lean_object* v_reuseFailAlloc_1762_; 
v_reuseFailAlloc_1762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1762_, 0, v___x_1759_);
v___x_1761_ = v_reuseFailAlloc_1762_;
goto v_reusejp_1760_;
}
v_reusejp_1760_:
{
return v___x_1761_;
}
}
}
}
else
{
lean_object* v___x_1764_; 
lean_dec(v___x_1751_);
lean_dec_ref(v_env_1748_);
v___x_1764_ = lean_box(0);
return v___x_1764_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefaultFnOfProjFn(lean_object* v_projFn_1768_){
_start:
{
lean_object* v___x_1769_; lean_object* v___x_1770_; 
v___x_1769_ = ((lean_object*)(l_Lean_mkDefaultFnOfProjFn___closed__1));
v___x_1770_ = l_Lean_Name_append(v_projFn_1768_, v___x_1769_);
return v___x_1770_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInheritedDefaultFnOfProjFn(lean_object* v_projFn_1774_){
_start:
{
lean_object* v___x_1775_; lean_object* v___x_1776_; 
v___x_1775_ = ((lean_object*)(l_Lean_mkInheritedDefaultFnOfProjFn___closed__1));
v___x_1776_ = l_Lean_Name_append(v_projFn_1774_, v___x_1775_);
return v___x_1776_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(lean_object* v_mkName_1777_, lean_object* v_env_1778_, lean_object* v_structName_1779_, lean_object* v_fieldName_1780_){
_start:
{
lean_object* v___x_1781_; 
lean_inc(v_fieldName_1780_);
lean_inc(v_structName_1779_);
lean_inc_ref(v_env_1778_);
v___x_1781_ = l_Lean_getProjFnForField_x3f(v_env_1778_, v_structName_1779_, v_fieldName_1780_);
if (lean_obj_tag(v___x_1781_) == 1)
{
lean_object* v_val_1782_; lean_object* v___x_1784_; uint8_t v_isShared_1785_; uint8_t v_isSharedCheck_1793_; 
lean_dec(v_fieldName_1780_);
lean_dec(v_structName_1779_);
v_val_1782_ = lean_ctor_get(v___x_1781_, 0);
v_isSharedCheck_1793_ = !lean_is_exclusive(v___x_1781_);
if (v_isSharedCheck_1793_ == 0)
{
v___x_1784_ = v___x_1781_;
v_isShared_1785_ = v_isSharedCheck_1793_;
goto v_resetjp_1783_;
}
else
{
lean_inc(v_val_1782_);
lean_dec(v___x_1781_);
v___x_1784_ = lean_box(0);
v_isShared_1785_ = v_isSharedCheck_1793_;
goto v_resetjp_1783_;
}
v_resetjp_1783_:
{
lean_object* v_defFn_1786_; uint8_t v___x_1787_; uint8_t v___x_1788_; 
v_defFn_1786_ = lean_apply_1(v_mkName_1777_, v_val_1782_);
v___x_1787_ = 1;
lean_inc(v_defFn_1786_);
v___x_1788_ = l_Lean_Environment_contains(v_env_1778_, v_defFn_1786_, v___x_1787_);
if (v___x_1788_ == 0)
{
lean_object* v___x_1789_; 
lean_dec(v_defFn_1786_);
lean_del_object(v___x_1784_);
v___x_1789_ = lean_box(0);
return v___x_1789_;
}
else
{
lean_object* v___x_1791_; 
if (v_isShared_1785_ == 0)
{
lean_ctor_set(v___x_1784_, 0, v_defFn_1786_);
v___x_1791_ = v___x_1784_;
goto v_reusejp_1790_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v_defFn_1786_);
v___x_1791_ = v_reuseFailAlloc_1792_;
goto v_reusejp_1790_;
}
v_reusejp_1790_:
{
return v___x_1791_;
}
}
}
}
else
{
lean_object* v___x_1794_; lean_object* v_defFn_1795_; uint8_t v___x_1796_; uint8_t v___x_1797_; 
lean_dec(v___x_1781_);
v___x_1794_ = l_Lean_Name_append(v_structName_1779_, v_fieldName_1780_);
v_defFn_1795_ = lean_apply_1(v_mkName_1777_, v___x_1794_);
v___x_1796_ = 1;
lean_inc(v_defFn_1795_);
v___x_1797_ = l_Lean_Environment_contains(v_env_1778_, v_defFn_1795_, v___x_1796_);
if (v___x_1797_ == 0)
{
lean_object* v___x_1798_; 
lean_dec(v_defFn_1795_);
v___x_1798_ = lean_box(0);
return v___x_1798_;
}
else
{
lean_object* v___x_1799_; 
v___x_1799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1799_, 0, v_defFn_1795_);
return v___x_1799_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getDefaultFnForField_x3f(lean_object* v_env_1801_, lean_object* v_structName_1802_, lean_object* v_fieldName_1803_){
_start:
{
lean_object* v___x_1804_; lean_object* v___x_1805_; 
v___x_1804_ = ((lean_object*)(l_Lean_getDefaultFnForField_x3f___closed__0));
v___x_1805_ = l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(v___x_1804_, v_env_1801_, v_structName_1802_, v_fieldName_1803_);
return v___x_1805_;
}
}
LEAN_EXPORT lean_object* l_Lean_getEffectiveDefaultFnForField_x3f(lean_object* v_env_1807_, lean_object* v_structName_1808_, lean_object* v_fieldName_1809_){
_start:
{
lean_object* v___x_1810_; 
lean_inc(v_fieldName_1809_);
lean_inc(v_structName_1808_);
lean_inc_ref(v_env_1807_);
v___x_1810_ = l_Lean_getDefaultFnForField_x3f(v_env_1807_, v_structName_1808_, v_fieldName_1809_);
if (lean_obj_tag(v___x_1810_) == 0)
{
lean_object* v___x_1811_; lean_object* v___x_1812_; 
v___x_1811_ = ((lean_object*)(l_Lean_getEffectiveDefaultFnForField_x3f___closed__0));
v___x_1812_ = l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(v___x_1811_, v_env_1807_, v_structName_1808_, v_fieldName_1809_);
return v___x_1812_;
}
else
{
lean_dec(v_fieldName_1809_);
lean_dec(v_structName_1808_);
lean_dec_ref(v_env_1807_);
return v___x_1810_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkAutoParamFnOfProjFn(lean_object* v_projFn_1816_){
_start:
{
lean_object* v___x_1817_; lean_object* v___x_1818_; 
v___x_1817_ = ((lean_object*)(l_Lean_mkAutoParamFnOfProjFn___closed__1));
v___x_1818_ = l_Lean_Name_append(v_projFn_1816_, v___x_1817_);
return v___x_1818_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAutoParamFnForField_x3f(lean_object* v_env_1820_, lean_object* v_structName_1821_, lean_object* v_fieldName_1822_){
_start:
{
lean_object* v___x_1823_; lean_object* v___x_1824_; 
v___x_1823_ = ((lean_object*)(l_Lean_getAutoParamFnForField_x3f___closed__0));
v___x_1824_ = l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(v___x_1823_, v_env_1820_, v_structName_1821_, v_fieldName_1822_);
return v___x_1824_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(lean_object* v_path_1825_, lean_object* v_env_1826_, lean_object* v_baseStructName_1827_, lean_object* v_as_1828_, lean_object* v_i_1829_, lean_object* v___y_1830_){
_start:
{
lean_object* v_snd_1832_; lean_object* v___x_1836_; uint8_t v___x_1837_; 
v___x_1836_ = lean_array_get_size(v_as_1828_);
v___x_1837_ = lean_nat_dec_lt(v_i_1829_, v___x_1836_);
if (v___x_1837_ == 0)
{
lean_object* v___x_1838_; lean_object* v___x_1839_; 
lean_dec(v_i_1829_);
lean_dec_ref(v_env_1826_);
lean_dec(v_path_1825_);
v___x_1838_ = lean_box(0);
v___x_1839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1839_, 0, v___x_1838_);
lean_ctor_set(v___x_1839_, 1, v___y_1830_);
return v___x_1839_;
}
else
{
lean_object* v___x_1840_; lean_object* v_subobject_x3f_1841_; 
v___x_1840_ = lean_array_fget_borrowed(v_as_1828_, v_i_1829_);
v_subobject_x3f_1841_ = lean_ctor_get(v___x_1840_, 2);
if (lean_obj_tag(v_subobject_x3f_1841_) == 1)
{
lean_object* v_projFn_1842_; lean_object* v_val_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v_fst_1846_; 
v_projFn_1842_ = lean_ctor_get(v___x_1840_, 1);
v_val_1843_ = lean_ctor_get(v_subobject_x3f_1841_, 0);
lean_inc(v_path_1825_);
lean_inc(v_projFn_1842_);
v___x_1844_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1844_, 0, v_projFn_1842_);
lean_ctor_set(v___x_1844_, 1, v_path_1825_);
lean_inc(v_val_1843_);
lean_inc_ref(v_env_1826_);
v___x_1845_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_1826_, v_baseStructName_1827_, v_val_1843_, v___x_1844_, v___y_1830_);
v_fst_1846_ = lean_ctor_get(v___x_1845_, 0);
lean_inc(v_fst_1846_);
if (lean_obj_tag(v_fst_1846_) == 0)
{
lean_object* v_snd_1847_; 
v_snd_1847_ = lean_ctor_get(v___x_1845_, 1);
lean_inc(v_snd_1847_);
lean_dec_ref(v___x_1845_);
v_snd_1832_ = v_snd_1847_;
goto v___jp_1831_;
}
else
{
lean_dec_ref_known(v_fst_1846_, 1);
lean_dec(v_i_1829_);
lean_dec_ref(v_env_1826_);
lean_dec(v_path_1825_);
return v___x_1845_;
}
}
else
{
v_snd_1832_ = v___y_1830_;
goto v___jp_1831_;
}
}
v___jp_1831_:
{
lean_object* v___x_1833_; lean_object* v___x_1834_; 
v___x_1833_ = lean_unsigned_to_nat(1u);
v___x_1834_ = lean_nat_add(v_i_1829_, v___x_1833_);
lean_dec(v_i_1829_);
v_i_1829_ = v___x_1834_;
v___y_1830_ = v_snd_1832_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(lean_object* v_env_1848_, lean_object* v_baseStructName_1849_, lean_object* v_structName_1850_, lean_object* v_path_1851_, lean_object* v_a_1852_){
_start:
{
uint8_t v___x_1866_; 
v___x_1866_ = lean_name_eq(v_baseStructName_1849_, v_structName_1850_);
if (v___x_1866_ == 0)
{
uint8_t v___x_1867_; 
v___x_1867_ = l_Lean_NameSet_contains(v_a_1852_, v_structName_1850_);
if (v___x_1867_ == 0)
{
goto v___jp_1853_;
}
else
{
if (v___x_1866_ == 0)
{
lean_object* v___x_1868_; lean_object* v___x_1869_; 
lean_dec(v_path_1851_);
lean_dec(v_structName_1850_);
lean_dec_ref(v_env_1848_);
v___x_1868_ = lean_box(0);
v___x_1869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1869_, 0, v___x_1868_);
lean_ctor_set(v___x_1869_, 1, v_a_1852_);
return v___x_1869_;
}
else
{
goto v___jp_1853_;
}
}
}
else
{
lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; 
lean_dec(v_structName_1850_);
lean_dec_ref(v_env_1848_);
v___x_1870_ = l_List_reverse___redArg(v_path_1851_);
v___x_1871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1871_, 0, v___x_1870_);
v___x_1872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1872_, 0, v___x_1871_);
lean_ctor_set(v___x_1872_, 1, v_a_1852_);
return v___x_1872_;
}
v___jp_1853_:
{
lean_object* v___x_1854_; lean_object* v___x_1855_; 
lean_inc(v_structName_1850_);
v___x_1854_ = l_Lean_NameSet_insert(v_a_1852_, v_structName_1850_);
lean_inc_ref(v_env_1848_);
v___x_1855_ = l_Lean_getStructureInfo_x3f(v_env_1848_, v_structName_1850_);
if (lean_obj_tag(v___x_1855_) == 1)
{
lean_object* v_val_1856_; lean_object* v_fieldInfo_1857_; lean_object* v_parentInfo_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; lean_object* v_fst_1861_; 
v_val_1856_ = lean_ctor_get(v___x_1855_, 0);
lean_inc(v_val_1856_);
lean_dec_ref_known(v___x_1855_, 1);
v_fieldInfo_1857_ = lean_ctor_get(v_val_1856_, 2);
lean_inc_ref(v_fieldInfo_1857_);
v_parentInfo_1858_ = lean_ctor_get(v_val_1856_, 3);
lean_inc_ref(v_parentInfo_1858_);
lean_dec(v_val_1856_);
v___x_1859_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_env_1848_);
lean_inc(v_path_1851_);
v___x_1860_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(v_path_1851_, v_env_1848_, v_baseStructName_1849_, v_fieldInfo_1857_, v___x_1859_, v___x_1854_);
lean_dec_ref(v_fieldInfo_1857_);
v_fst_1861_ = lean_ctor_get(v___x_1860_, 0);
lean_inc(v_fst_1861_);
if (lean_obj_tag(v_fst_1861_) == 0)
{
lean_object* v_snd_1862_; lean_object* v___x_1863_; 
v_snd_1862_ = lean_ctor_get(v___x_1860_, 1);
lean_inc(v_snd_1862_);
lean_dec_ref(v___x_1860_);
v___x_1863_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(v_path_1851_, v_env_1848_, v_baseStructName_1849_, v_parentInfo_1858_, v___x_1859_, v_snd_1862_);
lean_dec_ref(v_parentInfo_1858_);
return v___x_1863_;
}
else
{
lean_dec_ref_known(v_fst_1861_, 1);
lean_dec_ref(v_parentInfo_1858_);
lean_dec(v_path_1851_);
lean_dec_ref(v_env_1848_);
return v___x_1860_;
}
}
else
{
lean_object* v___x_1864_; lean_object* v___x_1865_; 
lean_dec(v___x_1855_);
lean_dec(v_path_1851_);
lean_dec_ref(v_env_1848_);
v___x_1864_ = lean_box(0);
v___x_1865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1865_, 0, v___x_1864_);
lean_ctor_set(v___x_1865_, 1, v___x_1854_);
return v___x_1865_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(lean_object* v_path_1873_, lean_object* v_env_1874_, lean_object* v_baseStructName_1875_, lean_object* v_as_1876_, lean_object* v_i_1877_, lean_object* v___y_1878_){
_start:
{
lean_object* v___x_1879_; uint8_t v___x_1880_; 
v___x_1879_ = lean_array_get_size(v_as_1876_);
v___x_1880_ = lean_nat_dec_lt(v_i_1877_, v___x_1879_);
if (v___x_1880_ == 0)
{
lean_object* v___x_1881_; lean_object* v___x_1882_; 
lean_dec(v_i_1877_);
lean_dec_ref(v_env_1874_);
lean_dec(v_path_1873_);
v___x_1881_ = lean_box(0);
v___x_1882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1882_, 0, v___x_1881_);
lean_ctor_set(v___x_1882_, 1, v___y_1878_);
return v___x_1882_;
}
else
{
lean_object* v___x_1883_; lean_object* v_structName_1884_; lean_object* v_projFn_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v_fst_1888_; 
v___x_1883_ = lean_array_fget_borrowed(v_as_1876_, v_i_1877_);
v_structName_1884_ = lean_ctor_get(v___x_1883_, 0);
v_projFn_1885_ = lean_ctor_get(v___x_1883_, 1);
lean_inc(v_path_1873_);
lean_inc(v_projFn_1885_);
v___x_1886_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1886_, 0, v_projFn_1885_);
lean_ctor_set(v___x_1886_, 1, v_path_1873_);
lean_inc(v_structName_1884_);
lean_inc_ref(v_env_1874_);
v___x_1887_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_1874_, v_baseStructName_1875_, v_structName_1884_, v___x_1886_, v___y_1878_);
v_fst_1888_ = lean_ctor_get(v___x_1887_, 0);
lean_inc(v_fst_1888_);
if (lean_obj_tag(v_fst_1888_) == 0)
{
lean_object* v_snd_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; 
v_snd_1889_ = lean_ctor_get(v___x_1887_, 1);
lean_inc(v_snd_1889_);
lean_dec_ref(v___x_1887_);
v___x_1890_ = lean_unsigned_to_nat(1u);
v___x_1891_ = lean_nat_add(v_i_1877_, v___x_1890_);
lean_dec(v_i_1877_);
v_i_1877_ = v___x_1891_;
v___y_1878_ = v_snd_1889_;
goto _start;
}
else
{
lean_dec_ref_known(v_fst_1888_, 1);
lean_dec(v_i_1877_);
lean_dec_ref(v_env_1874_);
lean_dec(v_path_1873_);
return v___x_1887_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___boxed(lean_object* v_path_1893_, lean_object* v_env_1894_, lean_object* v_baseStructName_1895_, lean_object* v_as_1896_, lean_object* v_i_1897_, lean_object* v___y_1898_){
_start:
{
lean_object* v_res_1899_; 
v_res_1899_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(v_path_1893_, v_env_1894_, v_baseStructName_1895_, v_as_1896_, v_i_1897_, v___y_1898_);
lean_dec_ref(v_as_1896_);
lean_dec(v_baseStructName_1895_);
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___boxed(lean_object* v_path_1900_, lean_object* v_env_1901_, lean_object* v_baseStructName_1902_, lean_object* v_as_1903_, lean_object* v_i_1904_, lean_object* v___y_1905_){
_start:
{
lean_object* v_res_1906_; 
v_res_1906_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(v_path_1900_, v_env_1901_, v_baseStructName_1902_, v_as_1903_, v_i_1904_, v___y_1905_);
lean_dec_ref(v_as_1903_);
lean_dec(v_baseStructName_1902_);
return v_res_1906_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go___boxed(lean_object* v_env_1907_, lean_object* v_baseStructName_1908_, lean_object* v_structName_1909_, lean_object* v_path_1910_, lean_object* v_a_1911_){
_start:
{
lean_object* v_res_1912_; 
v_res_1912_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_1907_, v_baseStructName_1908_, v_structName_1909_, v_path_1910_, v_a_1911_);
lean_dec(v_baseStructName_1908_);
return v_res_1912_;
}
}
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f(lean_object* v_env_1913_, lean_object* v_baseStructName_1914_, lean_object* v_structName_1915_){
_start:
{
lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v_fst_1919_; 
v___x_1916_ = lean_box(0);
v___x_1917_ = l_Lean_NameSet_empty;
v___x_1918_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_1913_, v_baseStructName_1914_, v_structName_1915_, v___x_1916_, v___x_1917_);
v_fst_1919_ = lean_ctor_get(v___x_1918_, 0);
lean_inc(v_fst_1919_);
lean_dec_ref(v___x_1918_);
return v_fst_1919_;
}
}
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f___boxed(lean_object* v_env_1920_, lean_object* v_baseStructName_1921_, lean_object* v_structName_1922_){
_start:
{
lean_object* v_res_1923_; 
v_res_1923_ = l_Lean_getPathToBaseStructure_x3f(v_env_1920_, v_baseStructName_1921_, v_structName_1922_);
lean_dec(v_baseStructName_1921_);
return v_res_1923_;
}
}
LEAN_EXPORT uint8_t l_Lean_isNonRecStructure(lean_object* v_env_1924_, lean_object* v_constName_1925_){
_start:
{
uint8_t v___x_1926_; lean_object* v___x_1927_; 
v___x_1926_ = 0;
v___x_1927_ = l_Lean_Environment_find_x3f(v_env_1924_, v_constName_1925_, v___x_1926_);
if (lean_obj_tag(v___x_1927_) == 1)
{
lean_object* v_val_1928_; 
v_val_1928_ = lean_ctor_get(v___x_1927_, 0);
lean_inc(v_val_1928_);
lean_dec_ref_known(v___x_1927_, 1);
if (lean_obj_tag(v_val_1928_) == 5)
{
lean_object* v_val_1929_; lean_object* v_numIndices_1930_; lean_object* v_ctors_1931_; uint8_t v_isRec_1932_; lean_object* v___x_1933_; uint8_t v___x_1934_; 
v_val_1929_ = lean_ctor_get(v_val_1928_, 0);
lean_inc_ref(v_val_1929_);
lean_dec_ref_known(v_val_1928_, 1);
v_numIndices_1930_ = lean_ctor_get(v_val_1929_, 2);
lean_inc(v_numIndices_1930_);
v_ctors_1931_ = lean_ctor_get(v_val_1929_, 4);
lean_inc(v_ctors_1931_);
v_isRec_1932_ = lean_ctor_get_uint8(v_val_1929_, sizeof(void*)*6);
lean_dec_ref(v_val_1929_);
v___x_1933_ = lean_unsigned_to_nat(0u);
v___x_1934_ = lean_nat_dec_eq(v_numIndices_1930_, v___x_1933_);
lean_dec(v_numIndices_1930_);
if (v___x_1934_ == 0)
{
lean_dec(v_ctors_1931_);
return v___x_1934_;
}
else
{
if (lean_obj_tag(v_ctors_1931_) == 1)
{
lean_object* v_tail_1935_; 
v_tail_1935_ = lean_ctor_get(v_ctors_1931_, 1);
lean_inc(v_tail_1935_);
lean_dec_ref_known(v_ctors_1931_, 2);
if (lean_obj_tag(v_tail_1935_) == 0)
{
if (v_isRec_1932_ == 0)
{
return v___x_1934_;
}
else
{
return v___x_1926_;
}
}
else
{
lean_dec(v_tail_1935_);
return v___x_1926_;
}
}
else
{
lean_dec(v_ctors_1931_);
return v___x_1926_;
}
}
}
else
{
lean_dec(v_val_1928_);
return v___x_1926_;
}
}
else
{
lean_dec(v___x_1927_);
return v___x_1926_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isNonRecStructure___boxed(lean_object* v_env_1936_, lean_object* v_constName_1937_){
_start:
{
uint8_t v_res_1938_; lean_object* v_r_1939_; 
v_res_1938_ = l_Lean_isNonRecStructure(v_env_1936_, v_constName_1937_);
v_r_1939_ = lean_box(v_res_1938_);
return v_r_1939_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getNonRecStructureCtor_x3f_spec__0(lean_object* v_msg_1940_){
_start:
{
lean_object* v___x_1941_; lean_object* v___x_1942_; 
v___x_1941_ = lean_box(0);
v___x_1942_ = lean_panic_fn_borrowed(v___x_1941_, v_msg_1940_);
return v___x_1942_;
}
}
static lean_object* _init_l_Lean_getNonRecStructureCtor_x3f___closed__1(void){
_start:
{
lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; 
v___x_1944_ = ((lean_object*)(l_Lean_getStructureCtor___closed__2));
v___x_1945_ = lean_unsigned_to_nat(11u);
v___x_1946_ = lean_unsigned_to_nat(374u);
v___x_1947_ = ((lean_object*)(l_Lean_getNonRecStructureCtor_x3f___closed__0));
v___x_1948_ = ((lean_object*)(l_Lean_getStructureInfo___closed__0));
v___x_1949_ = l_mkPanicMessageWithDecl(v___x_1948_, v___x_1947_, v___x_1946_, v___x_1945_, v___x_1944_);
return v___x_1949_;
}
}
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureCtor_x3f(lean_object* v_env_1950_, lean_object* v_constName_1951_){
_start:
{
uint8_t v___x_1955_; lean_object* v___x_1956_; 
v___x_1955_ = 0;
lean_inc_ref(v_env_1950_);
v___x_1956_ = l_Lean_Environment_find_x3f(v_env_1950_, v_constName_1951_, v___x_1955_);
if (lean_obj_tag(v___x_1956_) == 1)
{
lean_object* v_val_1957_; 
v_val_1957_ = lean_ctor_get(v___x_1956_, 0);
lean_inc(v_val_1957_);
lean_dec_ref_known(v___x_1956_, 1);
if (lean_obj_tag(v_val_1957_) == 5)
{
lean_object* v_val_1958_; lean_object* v_numIndices_1959_; lean_object* v_ctors_1960_; uint8_t v_isRec_1961_; lean_object* v___x_1962_; uint8_t v___x_1963_; 
v_val_1958_ = lean_ctor_get(v_val_1957_, 0);
lean_inc_ref(v_val_1958_);
lean_dec_ref_known(v_val_1957_, 1);
v_numIndices_1959_ = lean_ctor_get(v_val_1958_, 2);
lean_inc(v_numIndices_1959_);
v_ctors_1960_ = lean_ctor_get(v_val_1958_, 4);
lean_inc(v_ctors_1960_);
v_isRec_1961_ = lean_ctor_get_uint8(v_val_1958_, sizeof(void*)*6);
lean_dec_ref(v_val_1958_);
v___x_1962_ = lean_unsigned_to_nat(0u);
v___x_1963_ = lean_nat_dec_eq(v_numIndices_1959_, v___x_1962_);
lean_dec(v_numIndices_1959_);
if (v___x_1963_ == 0)
{
lean_object* v___x_1964_; 
lean_dec(v_ctors_1960_);
lean_dec_ref(v_env_1950_);
v___x_1964_ = lean_box(0);
return v___x_1964_;
}
else
{
if (lean_obj_tag(v_ctors_1960_) == 1)
{
lean_object* v_tail_1965_; 
v_tail_1965_ = lean_ctor_get(v_ctors_1960_, 1);
if (lean_obj_tag(v_tail_1965_) == 0)
{
if (v_isRec_1961_ == 0)
{
lean_object* v_head_1966_; lean_object* v___x_1967_; 
v_head_1966_ = lean_ctor_get(v_ctors_1960_, 0);
lean_inc(v_head_1966_);
lean_dec_ref_known(v_ctors_1960_, 2);
v___x_1967_ = l_Lean_Environment_find_x3f(v_env_1950_, v_head_1966_, v_isRec_1961_);
if (lean_obj_tag(v___x_1967_) == 1)
{
lean_object* v_val_1968_; lean_object* v___x_1970_; uint8_t v_isShared_1971_; uint8_t v_isSharedCheck_1976_; 
v_val_1968_ = lean_ctor_get(v___x_1967_, 0);
v_isSharedCheck_1976_ = !lean_is_exclusive(v___x_1967_);
if (v_isSharedCheck_1976_ == 0)
{
v___x_1970_ = v___x_1967_;
v_isShared_1971_ = v_isSharedCheck_1976_;
goto v_resetjp_1969_;
}
else
{
lean_inc(v_val_1968_);
lean_dec(v___x_1967_);
v___x_1970_ = lean_box(0);
v_isShared_1971_ = v_isSharedCheck_1976_;
goto v_resetjp_1969_;
}
v_resetjp_1969_:
{
if (lean_obj_tag(v_val_1968_) == 6)
{
lean_object* v_val_1972_; lean_object* v___x_1974_; 
v_val_1972_ = lean_ctor_get(v_val_1968_, 0);
lean_inc_ref(v_val_1972_);
lean_dec_ref_known(v_val_1968_, 1);
if (v_isShared_1971_ == 0)
{
lean_ctor_set(v___x_1970_, 0, v_val_1972_);
v___x_1974_ = v___x_1970_;
goto v_reusejp_1973_;
}
else
{
lean_object* v_reuseFailAlloc_1975_; 
v_reuseFailAlloc_1975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1975_, 0, v_val_1972_);
v___x_1974_ = v_reuseFailAlloc_1975_;
goto v_reusejp_1973_;
}
v_reusejp_1973_:
{
return v___x_1974_;
}
}
else
{
lean_del_object(v___x_1970_);
lean_dec(v_val_1968_);
goto v___jp_1952_;
}
}
}
else
{
lean_dec(v___x_1967_);
goto v___jp_1952_;
}
}
else
{
lean_object* v___x_1977_; 
lean_dec_ref_known(v_ctors_1960_, 2);
lean_dec_ref(v_env_1950_);
v___x_1977_ = lean_box(0);
return v___x_1977_;
}
}
else
{
lean_object* v___x_1978_; 
lean_dec_ref_known(v_ctors_1960_, 2);
lean_dec_ref(v_env_1950_);
v___x_1978_ = lean_box(0);
return v___x_1978_;
}
}
else
{
lean_object* v___x_1979_; 
lean_dec(v_ctors_1960_);
lean_dec_ref(v_env_1950_);
v___x_1979_ = lean_box(0);
return v___x_1979_;
}
}
}
else
{
lean_object* v___x_1980_; 
lean_dec(v_val_1957_);
lean_dec_ref(v_env_1950_);
v___x_1980_ = lean_box(0);
return v___x_1980_;
}
}
else
{
lean_object* v___x_1981_; 
lean_dec(v___x_1956_);
lean_dec_ref(v_env_1950_);
v___x_1981_ = lean_box(0);
return v___x_1981_;
}
v___jp_1952_:
{
lean_object* v___x_1953_; lean_object* v___x_1954_; 
v___x_1953_ = lean_obj_once(&l_Lean_getNonRecStructureCtor_x3f___closed__1, &l_Lean_getNonRecStructureCtor_x3f___closed__1_once, _init_l_Lean_getNonRecStructureCtor_x3f___closed__1);
v___x_1954_ = l_panic___at___00Lean_getNonRecStructureCtor_x3f_spec__0(v___x_1953_);
return v___x_1954_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureNumFields(lean_object* v_env_1982_, lean_object* v_constName_1983_){
_start:
{
uint8_t v___x_1984_; lean_object* v___x_1985_; 
v___x_1984_ = 0;
lean_inc_ref(v_env_1982_);
v___x_1985_ = l_Lean_Environment_find_x3f(v_env_1982_, v_constName_1983_, v___x_1984_);
if (lean_obj_tag(v___x_1985_) == 1)
{
lean_object* v_val_1986_; 
v_val_1986_ = lean_ctor_get(v___x_1985_, 0);
lean_inc(v_val_1986_);
lean_dec_ref_known(v___x_1985_, 1);
if (lean_obj_tag(v_val_1986_) == 5)
{
lean_object* v_val_1987_; lean_object* v_numIndices_1988_; lean_object* v_ctors_1989_; uint8_t v_isRec_1990_; lean_object* v___x_1991_; uint8_t v___x_1992_; 
v_val_1987_ = lean_ctor_get(v_val_1986_, 0);
lean_inc_ref(v_val_1987_);
lean_dec_ref_known(v_val_1986_, 1);
v_numIndices_1988_ = lean_ctor_get(v_val_1987_, 2);
lean_inc(v_numIndices_1988_);
v_ctors_1989_ = lean_ctor_get(v_val_1987_, 4);
lean_inc(v_ctors_1989_);
v_isRec_1990_ = lean_ctor_get_uint8(v_val_1987_, sizeof(void*)*6);
lean_dec_ref(v_val_1987_);
v___x_1991_ = lean_unsigned_to_nat(0u);
v___x_1992_ = lean_nat_dec_eq(v_numIndices_1988_, v___x_1991_);
lean_dec(v_numIndices_1988_);
if (v___x_1992_ == 0)
{
lean_dec(v_ctors_1989_);
lean_dec_ref(v_env_1982_);
return v___x_1991_;
}
else
{
if (lean_obj_tag(v_ctors_1989_) == 1)
{
lean_object* v_tail_1993_; 
v_tail_1993_ = lean_ctor_get(v_ctors_1989_, 1);
if (lean_obj_tag(v_tail_1993_) == 0)
{
if (v_isRec_1990_ == 0)
{
lean_object* v_head_1994_; lean_object* v___x_1995_; 
v_head_1994_ = lean_ctor_get(v_ctors_1989_, 0);
lean_inc(v_head_1994_);
lean_dec_ref_known(v_ctors_1989_, 2);
v___x_1995_ = l_Lean_Environment_find_x3f(v_env_1982_, v_head_1994_, v_isRec_1990_);
if (lean_obj_tag(v___x_1995_) == 1)
{
lean_object* v_val_1996_; 
v_val_1996_ = lean_ctor_get(v___x_1995_, 0);
lean_inc(v_val_1996_);
lean_dec_ref_known(v___x_1995_, 1);
if (lean_obj_tag(v_val_1996_) == 6)
{
lean_object* v_val_1997_; lean_object* v_numFields_1998_; 
v_val_1997_ = lean_ctor_get(v_val_1996_, 0);
lean_inc_ref(v_val_1997_);
lean_dec_ref_known(v_val_1996_, 1);
v_numFields_1998_ = lean_ctor_get(v_val_1997_, 4);
lean_inc(v_numFields_1998_);
lean_dec_ref(v_val_1997_);
return v_numFields_1998_;
}
else
{
lean_dec(v_val_1996_);
return v___x_1991_;
}
}
else
{
lean_dec(v___x_1995_);
return v___x_1991_;
}
}
else
{
lean_dec_ref_known(v_ctors_1989_, 2);
lean_dec_ref(v_env_1982_);
return v___x_1991_;
}
}
else
{
lean_dec_ref_known(v_ctors_1989_, 2);
lean_dec_ref(v_env_1982_);
return v___x_1991_;
}
}
else
{
lean_dec(v_ctors_1989_);
lean_dec_ref(v_env_1982_);
return v___x_1991_;
}
}
}
else
{
lean_object* v___x_1999_; 
lean_dec(v_val_1986_);
lean_dec_ref(v_env_1982_);
v___x_1999_ = lean_unsigned_to_nat(0u);
return v___x_1999_;
}
}
else
{
lean_object* v___x_2000_; 
lean_dec(v___x_1985_);
lean_dec_ref(v_env_1982_);
v___x_2000_ = lean_unsigned_to_nat(0u);
return v___x_2000_;
}
}
}
static lean_object* _init_l_Lean_instInhabitedStructureResolutionState_default___closed__0(void){
_start:
{
lean_object* v___x_2001_; lean_object* v___x_2002_; 
v___x_2001_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__0, &l_Lean_instInhabitedStructureState_default___closed__0_once, _init_l_Lean_instInhabitedStructureState_default___closed__0);
v___x_2002_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2002_, 0, v___x_2001_);
return v___x_2002_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureResolutionState_default(void){
_start:
{
lean_object* v___x_2003_; 
v___x_2003_ = lean_obj_once(&l_Lean_instInhabitedStructureResolutionState_default___closed__0, &l_Lean_instInhabitedStructureResolutionState_default___closed__0_once, _init_l_Lean_instInhabitedStructureResolutionState_default___closed__0);
return v___x_2003_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureResolutionState(void){
_start:
{
lean_object* v___x_2004_; 
v___x_2004_ = l_Lean_instInhabitedStructureResolutionState_default;
return v___x_2004_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2_(lean_object* v___x_2005_){
_start:
{
lean_object* v___x_2007_; 
v___x_2007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2007_, 0, v___x_2005_);
return v___x_2007_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2____boxed(lean_object* v___x_2008_, lean_object* v___y_2009_){
_start:
{
lean_object* v_res_2010_; 
v_res_2010_ = l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2_(v___x_2008_);
return v_res_2010_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_2011_; lean_object* v___f_2012_; 
v___x_2011_ = lean_obj_once(&l_Lean_instInhabitedStructureResolutionState_default___closed__0, &l_Lean_instInhabitedStructureResolutionState_default___closed__0_once, _init_l_Lean_instInhabitedStructureResolutionState_default___closed__0);
v___f_2012_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_2012_, 0, v___x_2011_);
return v___f_2012_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; 
v___f_2014_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2_);
v___x_2015_ = lean_box(0);
v___x_2016_ = lean_box(1);
v___x_2017_ = l_Lean_registerEnvExtension___redArg(v___f_2014_, v___x_2015_, v___x_2016_);
return v___x_2017_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2____boxed(lean_object* v_a_2018_){
_start:
{
lean_object* v_res_2019_; 
v_res_2019_ = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2_();
return v_res_2019_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(lean_object* v_env_2020_, lean_object* v_structName_2021_){
_start:
{
lean_object* v___x_2022_; lean_object* v_asyncMode_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; 
v___x_2022_ = l_Lean_structureResolutionExt;
v_asyncMode_2023_ = lean_ctor_get(v___x_2022_, 2);
v___x_2024_ = l_Lean_instInhabitedStructureResolutionState_default;
v___x_2025_ = lean_box(0);
v___x_2026_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_2024_, v___x_2022_, v_env_2020_, v_asyncMode_2023_, v___x_2025_);
v___x_2027_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(v___x_2026_, v_structName_2021_);
lean_dec(v___x_2026_);
return v___x_2027_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f___boxed(lean_object* v_env_2028_, lean_object* v_structName_2029_){
_start:
{
lean_object* v_res_2030_; 
v_res_2030_ = l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(v_env_2028_, v_structName_2029_);
lean_dec(v_structName_2029_);
return v_res_2030_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__0(lean_object* v___x_2031_, lean_object* v___x_2032_, lean_object* v_structName_2033_, lean_object* v_resolutionOrder_2034_, lean_object* v_s_2035_){
_start:
{
lean_object* v___x_2036_; 
v___x_2036_ = l_Lean_PersistentHashMap_insert___redArg(v___x_2031_, v___x_2032_, v_s_2035_, v_structName_2033_, v_resolutionOrder_2034_);
return v___x_2036_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__1(lean_object* v___f_2037_, lean_object* v_env_2038_){
_start:
{
lean_object* v___x_2039_; lean_object* v_asyncMode_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; 
v___x_2039_ = l_Lean_structureResolutionExt;
v_asyncMode_2040_ = lean_ctor_get(v___x_2039_, 2);
v___x_2041_ = lean_box(0);
v___x_2042_ = l_Lean_EnvExtension_modifyState___redArg(v___x_2039_, v_env_2038_, v___f_2037_, v_asyncMode_2040_, v___x_2041_);
return v___x_2042_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(lean_object* v_inst_2043_, lean_object* v_structName_2044_, lean_object* v_resolutionOrder_2045_){
_start:
{
lean_object* v_modifyEnv_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___f_2049_; lean_object* v___f_2050_; lean_object* v___x_2051_; 
v_modifyEnv_2046_ = lean_ctor_get(v_inst_2043_, 1);
lean_inc(v_modifyEnv_2046_);
lean_dec_ref(v_inst_2043_);
v___x_2047_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__0));
v___x_2048_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__1));
v___f_2049_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__0), 5, 4);
lean_closure_set(v___f_2049_, 0, v___x_2047_);
lean_closure_set(v___f_2049_, 1, v___x_2048_);
lean_closure_set(v___f_2049_, 2, v_structName_2044_);
lean_closure_set(v___f_2049_, 3, v_resolutionOrder_2045_);
v___f_2050_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2050_, 0, v___f_2049_);
v___x_2051_ = lean_apply_1(v_modifyEnv_2046_, v___f_2050_);
return v___x_2051_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder(lean_object* v_m_2052_, lean_object* v_inst_2053_, lean_object* v_structName_2054_, lean_object* v_resolutionOrder_2055_){
_start:
{
lean_object* v___x_2056_; 
v___x_2056_ = l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(v_inst_2053_, v_structName_2054_, v_resolutionOrder_2055_);
return v___x_2056_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0(lean_object* v___x_2074_, lean_object* v_resOrders_2075_, lean_object* v___x_2076_, lean_object* v_toPure_2077_, lean_object* v_____s_2078_){
_start:
{
lean_object* v_fst_2079_; lean_object* v___x_2081_; uint8_t v_isShared_2082_; uint8_t v_isSharedCheck_2094_; 
v_fst_2079_ = lean_ctor_get(v_____s_2078_, 0);
v_isSharedCheck_2094_ = !lean_is_exclusive(v_____s_2078_);
if (v_isSharedCheck_2094_ == 0)
{
lean_object* v_unused_2095_; 
v_unused_2095_ = lean_ctor_get(v_____s_2078_, 1);
lean_dec(v_unused_2095_);
v___x_2081_ = v_____s_2078_;
v_isShared_2082_ = v_isSharedCheck_2094_;
goto v_resetjp_2080_;
}
else
{
lean_inc(v_fst_2079_);
lean_dec(v_____s_2078_);
v___x_2081_ = lean_box(0);
v_isShared_2082_ = v_isSharedCheck_2094_;
goto v_resetjp_2080_;
}
v_resetjp_2080_:
{
if (lean_obj_tag(v_fst_2079_) == 0)
{
uint8_t v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; lean_object* v___x_2089_; 
v___x_2083_ = 0;
v___x_2084_ = lean_unsigned_to_nat(0u);
v___x_2085_ = lean_array_get_borrowed(v___x_2074_, v_resOrders_2075_, v___x_2084_);
v___x_2086_ = lean_array_get_borrowed(v___x_2076_, v___x_2085_, v___x_2084_);
v___x_2087_ = lean_box(v___x_2083_);
lean_inc(v___x_2086_);
if (v_isShared_2082_ == 0)
{
lean_ctor_set(v___x_2081_, 1, v___x_2086_);
lean_ctor_set(v___x_2081_, 0, v___x_2087_);
v___x_2089_ = v___x_2081_;
goto v_reusejp_2088_;
}
else
{
lean_object* v_reuseFailAlloc_2091_; 
v_reuseFailAlloc_2091_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2091_, 0, v___x_2087_);
lean_ctor_set(v_reuseFailAlloc_2091_, 1, v___x_2086_);
v___x_2089_ = v_reuseFailAlloc_2091_;
goto v_reusejp_2088_;
}
v_reusejp_2088_:
{
lean_object* v___x_2090_; 
v___x_2090_ = lean_apply_2(v_toPure_2077_, lean_box(0), v___x_2089_);
return v___x_2090_;
}
}
else
{
lean_object* v_val_2092_; lean_object* v___x_2093_; 
lean_del_object(v___x_2081_);
v_val_2092_ = lean_ctor_get(v_fst_2079_, 0);
lean_inc(v_val_2092_);
lean_dec_ref_known(v_fst_2079_, 1);
v___x_2093_ = lean_apply_2(v_toPure_2077_, lean_box(0), v_val_2092_);
return v___x_2093_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0___boxed(lean_object* v___x_2096_, lean_object* v_resOrders_2097_, lean_object* v___x_2098_, lean_object* v_toPure_2099_, lean_object* v_____s_2100_){
_start:
{
lean_object* v_res_2101_; 
v_res_2101_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0(v___x_2096_, v_resOrders_2097_, v___x_2098_, v_toPure_2099_, v_____s_2100_);
lean_dec(v___x_2098_);
lean_dec_ref(v_resOrders_2097_);
lean_dec_ref(v___x_2096_);
return v_res_2101_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__1(lean_object* v_toPure_2102_, lean_object* v_____do__lift_2103_){
_start:
{
lean_object* v___x_2104_; 
v___x_2104_ = lean_apply_2(v_toPure_2102_, lean_box(0), v_____do__lift_2103_);
return v___x_2104_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__3(lean_object* v___x_2105_, lean_object* v_toPure_2106_, lean_object* v___x_2107_, lean_object* v_____s_2108_){
_start:
{
lean_object* v_fst_2109_; lean_object* v___x_2111_; uint8_t v_isShared_2112_; uint8_t v_isSharedCheck_2127_; 
v_fst_2109_ = lean_ctor_get(v_____s_2108_, 0);
v_isSharedCheck_2127_ = !lean_is_exclusive(v_____s_2108_);
if (v_isSharedCheck_2127_ == 0)
{
lean_object* v_unused_2128_; 
v_unused_2128_ = lean_ctor_get(v_____s_2108_, 1);
lean_dec(v_unused_2128_);
v___x_2111_ = v_____s_2108_;
v_isShared_2112_ = v_isSharedCheck_2127_;
goto v_resetjp_2110_;
}
else
{
lean_inc(v_fst_2109_);
lean_dec(v_____s_2108_);
v___x_2111_ = lean_box(0);
v_isShared_2112_ = v_isSharedCheck_2127_;
goto v_resetjp_2110_;
}
v_resetjp_2110_:
{
if (lean_obj_tag(v_fst_2109_) == 0)
{
lean_object* v___x_2113_; lean_object* v___x_2114_; 
lean_del_object(v___x_2111_);
v___x_2113_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2113_, 0, v___x_2105_);
v___x_2114_ = lean_apply_2(v_toPure_2106_, lean_box(0), v___x_2113_);
return v___x_2114_;
}
else
{
lean_object* v___x_2116_; 
lean_dec_ref(v___x_2105_);
lean_inc_ref(v_fst_2109_);
if (v_isShared_2112_ == 0)
{
lean_ctor_set(v___x_2111_, 1, v___x_2107_);
v___x_2116_ = v___x_2111_;
goto v_reusejp_2115_;
}
else
{
lean_object* v_reuseFailAlloc_2126_; 
v_reuseFailAlloc_2126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2126_, 0, v_fst_2109_);
lean_ctor_set(v_reuseFailAlloc_2126_, 1, v___x_2107_);
v___x_2116_ = v_reuseFailAlloc_2126_;
goto v_reusejp_2115_;
}
v_reusejp_2115_:
{
lean_object* v___x_2118_; uint8_t v_isShared_2119_; uint8_t v_isSharedCheck_2124_; 
v_isSharedCheck_2124_ = !lean_is_exclusive(v_fst_2109_);
if (v_isSharedCheck_2124_ == 0)
{
lean_object* v_unused_2125_; 
v_unused_2125_ = lean_ctor_get(v_fst_2109_, 0);
lean_dec(v_unused_2125_);
v___x_2118_ = v_fst_2109_;
v_isShared_2119_ = v_isSharedCheck_2124_;
goto v_resetjp_2117_;
}
else
{
lean_dec(v_fst_2109_);
v___x_2118_ = lean_box(0);
v_isShared_2119_ = v_isSharedCheck_2124_;
goto v_resetjp_2117_;
}
v_resetjp_2117_:
{
lean_object* v___x_2121_; 
if (v_isShared_2119_ == 0)
{
lean_ctor_set_tag(v___x_2118_, 0);
lean_ctor_set(v___x_2118_, 0, v___x_2116_);
v___x_2121_ = v___x_2118_;
goto v_reusejp_2120_;
}
else
{
lean_object* v_reuseFailAlloc_2123_; 
v_reuseFailAlloc_2123_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2123_, 0, v___x_2116_);
v___x_2121_ = v_reuseFailAlloc_2123_;
goto v_reusejp_2120_;
}
v_reusejp_2120_:
{
lean_object* v___x_2122_; 
v___x_2122_ = lean_apply_2(v_toPure_2106_, lean_box(0), v___x_2121_);
return v___x_2122_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2(lean_object* v_toPure_2129_, lean_object* v_next_2130_, lean_object* v_G_2131_, lean_object* v_____do__lift_2132_){
_start:
{
if (lean_obj_tag(v_____do__lift_2132_) == 0)
{
lean_object* v_a_2133_; lean_object* v___x_2134_; 
lean_dec(v_G_2131_);
v_a_2133_ = lean_ctor_get(v_____do__lift_2132_, 0);
lean_inc(v_a_2133_);
lean_dec_ref_known(v_____do__lift_2132_, 1);
v___x_2134_ = lean_apply_2(v_toPure_2129_, lean_box(0), v_a_2133_);
return v___x_2134_;
}
else
{
lean_object* v_a_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; 
lean_dec(v_toPure_2129_);
v_a_2135_ = lean_ctor_get(v_____do__lift_2132_, 0);
lean_inc(v_a_2135_);
lean_dec_ref_known(v_____do__lift_2132_, 1);
v___x_2136_ = lean_unsigned_to_nat(1u);
v___x_2137_ = lean_nat_add(v_next_2130_, v___x_2136_);
v___x_2138_ = lean_apply_4(v_G_2131_, v___x_2137_, v_a_2135_, lean_box(0), lean_box(0));
return v___x_2138_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed(lean_object* v_toPure_2139_, lean_object* v_next_2140_, lean_object* v_G_2141_, lean_object* v_____do__lift_2142_){
_start:
{
lean_object* v_res_2143_; 
v_res_2143_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2(v_toPure_2139_, v_next_2140_, v_G_2141_, v_____do__lift_2142_);
lean_dec(v_next_2140_);
return v_res_2143_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5(lean_object* v___x_2144_, uint8_t v___x_2145_, lean_object* v_v_2146_){
_start:
{
uint8_t v___x_2147_; 
v___x_2147_ = lean_name_eq(v_v_2146_, v___x_2144_);
if (v___x_2147_ == 0)
{
return v___x_2147_;
}
else
{
return v___x_2145_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5___boxed(lean_object* v___x_2148_, lean_object* v___x_2149_, lean_object* v_v_2150_){
_start:
{
uint8_t v___x_1557__boxed_2151_; uint8_t v_res_2152_; lean_object* v_r_2153_; 
v___x_1557__boxed_2151_ = lean_unbox(v___x_2149_);
v_res_2152_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5(v___x_2148_, v___x_1557__boxed_2151_, v_v_2150_);
lean_dec(v_v_2150_);
lean_dec(v___x_2148_);
v_r_2153_ = lean_box(v_res_2152_);
return v_r_2153_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4(uint8_t v___x_2173_, lean_object* v___f_2174_, lean_object* v_resOrder_2175_){
_start:
{
lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v_array_2180_; lean_object* v_start_2181_; lean_object* v_stop_2182_; uint8_t v___x_2183_; lean_object* v___y_2185_; 
v___x_2176_ = lean_unsigned_to_nat(1u);
v___x_2177_ = lean_array_get_size(v_resOrder_2175_);
v___x_2178_ = l_Array_toSubarray___redArg(v_resOrder_2175_, v___x_2176_, v___x_2177_);
v___x_2179_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_array_2180_ = lean_ctor_get(v___x_2178_, 0);
lean_inc_ref(v_array_2180_);
v_start_2181_ = lean_ctor_get(v___x_2178_, 1);
lean_inc(v_start_2181_);
v_stop_2182_ = lean_ctor_get(v___x_2178_, 2);
lean_inc(v_stop_2182_);
lean_dec_ref(v___x_2178_);
v___x_2183_ = lean_nat_dec_lt(v_start_2181_, v_stop_2182_);
if (v___x_2183_ == 0)
{
lean_dec(v_stop_2182_);
lean_dec(v_start_2181_);
lean_dec_ref(v_array_2180_);
lean_dec_ref(v___f_2174_);
return v___x_2173_;
}
else
{
lean_object* v___x_2192_; uint8_t v___x_2193_; 
v___x_2192_ = lean_array_get_size(v_array_2180_);
v___x_2193_ = lean_nat_dec_le(v_stop_2182_, v___x_2192_);
if (v___x_2193_ == 0)
{
lean_dec(v_stop_2182_);
v___y_2185_ = v___x_2192_;
goto v___jp_2184_;
}
else
{
v___y_2185_ = v_stop_2182_;
goto v___jp_2184_;
}
}
v___jp_2184_:
{
uint8_t v___x_2186_; 
v___x_2186_ = lean_nat_dec_lt(v_start_2181_, v___y_2185_);
if (v___x_2186_ == 0)
{
lean_dec(v___y_2185_);
lean_dec(v_start_2181_);
lean_dec_ref(v_array_2180_);
lean_dec_ref(v___f_2174_);
return v___x_2183_;
}
else
{
size_t v___x_2187_; size_t v___x_2188_; lean_object* v___x_2189_; uint8_t v___x_2190_; 
v___x_2187_ = lean_usize_of_nat(v_start_2181_);
lean_dec(v_start_2181_);
v___x_2188_ = lean_usize_of_nat(v___y_2185_);
lean_dec(v___y_2185_);
v___x_2189_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_2179_, v___f_2174_, v_array_2180_, v___x_2187_, v___x_2188_);
v___x_2190_ = lean_unbox(v___x_2189_);
lean_dec(v___x_2189_);
if (v___x_2190_ == 0)
{
return v___x_2186_;
}
else
{
uint8_t v___x_2191_; 
v___x_2191_ = 0;
return v___x_2191_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___boxed(lean_object* v___x_2194_, lean_object* v___f_2195_, lean_object* v_resOrder_2196_){
_start:
{
uint8_t v___x_1602__boxed_2197_; uint8_t v_res_2198_; lean_object* v_r_2199_; 
v___x_1602__boxed_2197_ = lean_unbox(v___x_2194_);
v_res_2198_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4(v___x_1602__boxed_2197_, v___f_2195_, v_resOrder_2196_);
v_r_2199_ = lean_box(v_res_2198_);
return v_r_2199_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6(lean_object* v___f_2200_, uint8_t v___y_2201_, lean_object* v_v_2202_){
_start:
{
lean_object* v___x_2203_; uint8_t v___x_2204_; 
v___x_2203_ = lean_apply_1(v___f_2200_, v_v_2202_);
v___x_2204_ = lean_unbox(v___x_2203_);
if (v___x_2204_ == 0)
{
return v___y_2201_;
}
else
{
uint8_t v___x_2205_; 
v___x_2205_ = 0;
return v___x_2205_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6___boxed(lean_object* v___f_2206_, lean_object* v___y_2207_, lean_object* v_v_2208_){
_start:
{
uint8_t v___y_1658__boxed_2209_; uint8_t v_res_2210_; lean_object* v_r_2211_; 
v___y_1658__boxed_2209_ = lean_unbox(v___y_2207_);
v_res_2210_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6(v___f_2206_, v___y_1658__boxed_2209_, v_v_2208_);
v_r_2211_ = lean_box(v_res_2210_);
return v_r_2211_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7(lean_object* v___f_2212_, uint8_t v___x_2213_, lean_object* v_v_2214_){
_start:
{
lean_object* v___x_2215_; uint8_t v___x_2216_; 
v___x_2215_ = lean_apply_1(v___f_2212_, v_v_2214_);
v___x_2216_ = lean_unbox(v___x_2215_);
if (v___x_2216_ == 0)
{
return v___x_2213_;
}
else
{
uint8_t v___x_2217_; 
v___x_2217_ = 0;
return v___x_2217_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7___boxed(lean_object* v___f_2218_, lean_object* v___x_2219_, lean_object* v_v_2220_){
_start:
{
uint8_t v___x_1670__boxed_2221_; uint8_t v_res_2222_; lean_object* v_r_2223_; 
v___x_1670__boxed_2221_ = lean_unbox(v___x_2219_);
v_res_2222_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7(v___f_2218_, v___x_1670__boxed_2221_, v_v_2220_);
v_r_2223_ = lean_box(v_res_2222_);
return v_r_2223_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8(lean_object* v___x_2224_, lean_object* v_toPure_2225_, lean_object* v___x_2226_, lean_object* v_resOrders_2227_, lean_object* v___x_2228_, lean_object* v___x_2229_, lean_object* v_toBind_2230_, lean_object* v___f_2231_, lean_object* v___x_2232_, lean_object* v_next_2233_, lean_object* v___x_2234_, lean_object* v_next_2235_, lean_object* v_acc_2236_, lean_object* v_h_2237_, lean_object* v_G_2238_){
_start:
{
uint8_t v___x_2239_; 
v___x_2239_ = lean_nat_dec_lt(v_next_2235_, v___x_2224_);
if (v___x_2239_ == 0)
{
lean_object* v___x_2240_; 
lean_dec(v_G_2238_);
lean_dec(v_next_2235_);
lean_dec_ref(v___x_2232_);
lean_dec(v___f_2231_);
lean_dec(v_toBind_2230_);
lean_dec(v___x_2229_);
lean_dec_ref(v_resOrders_2227_);
lean_dec(v___x_2224_);
v___x_2240_ = lean_apply_2(v_toPure_2225_, lean_box(0), v_acc_2236_);
return v___x_2240_;
}
else
{
lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v_array_2245_; lean_object* v_start_2246_; lean_object* v_stop_2247_; lean_object* v___f_2248_; lean_object* v___y_2250_; lean_object* v___y_2265_; lean_object* v___y_2266_; lean_object* v___y_2267_; lean_object* v___y_2268_; lean_object* v___y_2269_; lean_object* v___x_2275_; lean_object* v___f_2276_; lean_object* v___x_2277_; lean_object* v___f_2278_; uint8_t v___y_2280_; uint8_t v___x_2292_; 
lean_dec_ref(v_acc_2236_);
v___x_2241_ = lean_array_get_borrowed(v___x_2226_, v_resOrders_2227_, v_next_2235_);
v___x_2242_ = lean_array_get(v___x_2228_, v___x_2241_, v___x_2229_);
lean_inc_n(v_next_2235_, 2);
lean_inc(v___x_2229_);
lean_inc_ref(v_resOrders_2227_);
v___x_2243_ = l_Array_toSubarray___redArg(v_resOrders_2227_, v___x_2229_, v_next_2235_);
v___x_2244_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_array_2245_ = lean_ctor_get(v___x_2243_, 0);
lean_inc_ref(v_array_2245_);
v_start_2246_ = lean_ctor_get(v___x_2243_, 1);
lean_inc(v_start_2246_);
v_stop_2247_ = lean_ctor_get(v___x_2243_, 2);
lean_inc(v_stop_2247_);
lean_dec_ref(v___x_2243_);
lean_inc(v_toPure_2225_);
v___f_2248_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_2248_, 0, v_toPure_2225_);
lean_closure_set(v___f_2248_, 1, v_next_2235_);
lean_closure_set(v___f_2248_, 2, v_G_2238_);
v___x_2275_ = lean_box(v___x_2239_);
lean_inc(v___x_2242_);
v___f_2276_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5___boxed), 3, 2);
lean_closure_set(v___f_2276_, 0, v___x_2242_);
lean_closure_set(v___f_2276_, 1, v___x_2275_);
v___x_2277_ = lean_box(v___x_2239_);
v___f_2278_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___boxed), 3, 2);
lean_closure_set(v___f_2278_, 0, v___x_2277_);
lean_closure_set(v___f_2278_, 1, v___f_2276_);
v___x_2292_ = lean_nat_dec_lt(v_start_2246_, v_stop_2247_);
if (v___x_2292_ == 0)
{
lean_dec(v_stop_2247_);
lean_dec(v_start_2246_);
lean_dec_ref(v_array_2245_);
v___y_2280_ = v___x_2239_;
goto v___jp_2279_;
}
else
{
lean_object* v___x_2293_; lean_object* v___f_2294_; lean_object* v___y_2296_; lean_object* v___x_2302_; uint8_t v___x_2303_; 
v___x_2293_ = lean_box(v___x_2239_);
lean_inc_ref(v___f_2278_);
v___f_2294_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7___boxed), 3, 2);
lean_closure_set(v___f_2294_, 0, v___f_2278_);
lean_closure_set(v___f_2294_, 1, v___x_2293_);
v___x_2302_ = lean_array_get_size(v_array_2245_);
v___x_2303_ = lean_nat_dec_le(v_stop_2247_, v___x_2302_);
if (v___x_2303_ == 0)
{
lean_dec(v_stop_2247_);
v___y_2296_ = v___x_2302_;
goto v___jp_2295_;
}
else
{
v___y_2296_ = v_stop_2247_;
goto v___jp_2295_;
}
v___jp_2295_:
{
uint8_t v___x_2297_; 
v___x_2297_ = lean_nat_dec_lt(v_start_2246_, v___y_2296_);
if (v___x_2297_ == 0)
{
lean_dec(v___y_2296_);
lean_dec_ref(v___f_2294_);
lean_dec(v_start_2246_);
lean_dec_ref(v_array_2245_);
v___y_2280_ = v___x_2292_;
goto v___jp_2279_;
}
else
{
size_t v___x_2298_; size_t v___x_2299_; lean_object* v___x_2300_; uint8_t v___x_2301_; 
v___x_2298_ = lean_usize_of_nat(v_start_2246_);
lean_dec(v_start_2246_);
v___x_2299_ = lean_usize_of_nat(v___y_2296_);
lean_dec(v___y_2296_);
v___x_2300_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_2244_, v___f_2294_, v_array_2245_, v___x_2298_, v___x_2299_);
v___x_2301_ = lean_unbox(v___x_2300_);
lean_dec(v___x_2300_);
if (v___x_2301_ == 0)
{
v___y_2280_ = v___x_2297_;
goto v___jp_2279_;
}
else
{
lean_dec_ref(v___f_2278_);
lean_dec(v___x_2242_);
lean_dec(v_next_2235_);
lean_dec(v___x_2229_);
lean_dec_ref(v_resOrders_2227_);
lean_dec(v___x_2224_);
goto v___jp_2253_;
}
}
}
}
v___jp_2249_:
{
lean_object* v___x_2251_; lean_object* v___x_2252_; 
lean_inc(v_toBind_2230_);
v___x_2251_ = lean_apply_4(v_toBind_2230_, lean_box(0), lean_box(0), v___y_2250_, v___f_2231_);
v___x_2252_ = lean_apply_4(v_toBind_2230_, lean_box(0), lean_box(0), v___x_2251_, v___f_2248_);
return v___x_2252_;
}
v___jp_2253_:
{
lean_object* v___x_2254_; lean_object* v___x_2255_; 
v___x_2254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2254_, 0, v___x_2232_);
v___x_2255_ = lean_apply_2(v_toPure_2225_, lean_box(0), v___x_2254_);
v___y_2250_ = v___x_2255_;
goto v___jp_2249_;
}
v___jp_2256_:
{
uint8_t v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; 
v___x_2257_ = lean_nat_dec_eq(v_next_2233_, v___x_2229_);
lean_dec(v___x_2229_);
v___x_2258_ = lean_box(v___x_2257_);
v___x_2259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2259_, 0, v___x_2258_);
lean_ctor_set(v___x_2259_, 1, v___x_2242_);
v___x_2260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2260_, 0, v___x_2259_);
v___x_2261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2261_, 0, v___x_2260_);
lean_ctor_set(v___x_2261_, 1, v___x_2234_);
v___x_2262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2262_, 0, v___x_2261_);
v___x_2263_ = lean_apply_2(v_toPure_2225_, lean_box(0), v___x_2262_);
v___y_2250_ = v___x_2263_;
goto v___jp_2249_;
}
v___jp_2264_:
{
uint8_t v___x_2270_; 
v___x_2270_ = lean_nat_dec_lt(v___y_2265_, v___y_2269_);
if (v___x_2270_ == 0)
{
lean_dec(v___y_2269_);
lean_dec_ref(v___y_2268_);
lean_dec_ref(v___y_2267_);
lean_dec_ref(v___y_2266_);
lean_dec(v___y_2265_);
lean_dec_ref(v___x_2232_);
goto v___jp_2256_;
}
else
{
size_t v___x_2271_; size_t v___x_2272_; lean_object* v___x_2273_; uint8_t v___x_2274_; 
v___x_2271_ = lean_usize_of_nat(v___y_2265_);
lean_dec(v___y_2265_);
v___x_2272_ = lean_usize_of_nat(v___y_2269_);
lean_dec(v___y_2269_);
v___x_2273_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___y_2266_, v___y_2268_, v___y_2267_, v___x_2271_, v___x_2272_);
v___x_2274_ = lean_unbox(v___x_2273_);
lean_dec(v___x_2273_);
if (v___x_2274_ == 0)
{
lean_dec_ref(v___x_2232_);
goto v___jp_2256_;
}
else
{
lean_dec(v___x_2242_);
lean_dec(v___x_2229_);
goto v___jp_2253_;
}
}
}
v___jp_2279_:
{
if (v___y_2280_ == 0)
{
lean_dec_ref(v___f_2278_);
lean_dec(v___x_2242_);
lean_dec(v_next_2235_);
lean_dec(v___x_2229_);
lean_dec_ref(v_resOrders_2227_);
lean_dec(v___x_2224_);
goto v___jp_2253_;
}
else
{
lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v_array_2284_; lean_object* v_start_2285_; lean_object* v_stop_2286_; uint8_t v___x_2287_; 
v___x_2281_ = lean_unsigned_to_nat(1u);
v___x_2282_ = lean_nat_add(v_next_2235_, v___x_2281_);
lean_dec(v_next_2235_);
v___x_2283_ = l_Array_toSubarray___redArg(v_resOrders_2227_, v___x_2282_, v___x_2224_);
v_array_2284_ = lean_ctor_get(v___x_2283_, 0);
lean_inc_ref(v_array_2284_);
v_start_2285_ = lean_ctor_get(v___x_2283_, 1);
lean_inc(v_start_2285_);
v_stop_2286_ = lean_ctor_get(v___x_2283_, 2);
lean_inc(v_stop_2286_);
lean_dec_ref(v___x_2283_);
v___x_2287_ = lean_nat_dec_lt(v_start_2285_, v_stop_2286_);
if (v___x_2287_ == 0)
{
lean_dec(v_stop_2286_);
lean_dec(v_start_2285_);
lean_dec_ref(v_array_2284_);
lean_dec_ref(v___f_2278_);
lean_dec_ref(v___x_2232_);
goto v___jp_2256_;
}
else
{
lean_object* v___x_2288_; lean_object* v___f_2289_; lean_object* v___x_2290_; uint8_t v___x_2291_; 
v___x_2288_ = lean_box(v___y_2280_);
v___f_2289_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6___boxed), 3, 2);
lean_closure_set(v___f_2289_, 0, v___f_2278_);
lean_closure_set(v___f_2289_, 1, v___x_2288_);
v___x_2290_ = lean_array_get_size(v_array_2284_);
v___x_2291_ = lean_nat_dec_le(v_stop_2286_, v___x_2290_);
if (v___x_2291_ == 0)
{
lean_dec(v_stop_2286_);
v___y_2265_ = v_start_2285_;
v___y_2266_ = v___x_2244_;
v___y_2267_ = v_array_2284_;
v___y_2268_ = v___f_2289_;
v___y_2269_ = v___x_2290_;
goto v___jp_2264_;
}
else
{
v___y_2265_ = v_start_2285_;
v___y_2266_ = v___x_2244_;
v___y_2267_ = v_array_2284_;
v___y_2268_ = v___f_2289_;
v___y_2269_ = v_stop_2286_;
goto v___jp_2264_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8___boxed(lean_object* v___x_2304_, lean_object* v_toPure_2305_, lean_object* v___x_2306_, lean_object* v_resOrders_2307_, lean_object* v___x_2308_, lean_object* v___x_2309_, lean_object* v_toBind_2310_, lean_object* v___f_2311_, lean_object* v___x_2312_, lean_object* v_next_2313_, lean_object* v___x_2314_, lean_object* v_next_2315_, lean_object* v_acc_2316_, lean_object* v_h_2317_, lean_object* v_G_2318_){
_start:
{
lean_object* v_res_2319_; 
v_res_2319_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8(v___x_2304_, v_toPure_2305_, v___x_2306_, v_resOrders_2307_, v___x_2308_, v___x_2309_, v_toBind_2310_, v___f_2311_, v___x_2312_, v_next_2313_, v___x_2314_, v_next_2315_, v_acc_2316_, v_h_2317_, v_G_2318_);
lean_dec(v_next_2313_);
lean_dec(v___x_2308_);
lean_dec_ref(v___x_2306_);
return v_res_2319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9(lean_object* v___x_2320_, lean_object* v_toPure_2321_, lean_object* v___x_2322_, lean_object* v_resOrders_2323_, lean_object* v___x_2324_, lean_object* v___x_2325_, lean_object* v_toBind_2326_, lean_object* v___f_2327_, lean_object* v___x_2328_, lean_object* v___x_2329_, lean_object* v___f_2330_, lean_object* v___f_2331_, lean_object* v_next_2332_, lean_object* v_acc_2333_, lean_object* v_h_2334_, lean_object* v_G_2335_){
_start:
{
uint8_t v___x_2336_; 
v___x_2336_ = lean_nat_dec_lt(v_next_2332_, v___x_2320_);
if (v___x_2336_ == 0)
{
lean_object* v___x_2337_; 
lean_dec(v_G_2335_);
lean_dec(v_next_2332_);
lean_dec(v___f_2331_);
lean_dec(v___f_2330_);
lean_dec_ref(v___x_2328_);
lean_dec(v___f_2327_);
lean_dec(v_toBind_2326_);
lean_dec(v___x_2325_);
lean_dec(v___x_2324_);
lean_dec_ref(v_resOrders_2323_);
lean_dec_ref(v___x_2322_);
v___x_2337_ = lean_apply_2(v_toPure_2321_, lean_box(0), v_acc_2333_);
return v___x_2337_;
}
else
{
lean_object* v___f_2338_; lean_object* v___x_2339_; lean_object* v___f_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; 
lean_dec_ref(v_acc_2333_);
lean_inc(v_next_2332_);
lean_inc(v_toPure_2321_);
v___f_2338_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_2338_, 0, v_toPure_2321_);
lean_closure_set(v___f_2338_, 1, v_next_2332_);
lean_closure_set(v___f_2338_, 2, v_G_2335_);
v___x_2339_ = lean_nat_sub(v___x_2320_, v_next_2332_);
lean_inc_ref(v___x_2328_);
lean_inc_n(v_toBind_2326_, 3);
lean_inc(v___x_2325_);
v___f_2340_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8___boxed), 15, 11);
lean_closure_set(v___f_2340_, 0, v___x_2339_);
lean_closure_set(v___f_2340_, 1, v_toPure_2321_);
lean_closure_set(v___f_2340_, 2, v___x_2322_);
lean_closure_set(v___f_2340_, 3, v_resOrders_2323_);
lean_closure_set(v___f_2340_, 4, v___x_2324_);
lean_closure_set(v___f_2340_, 5, v___x_2325_);
lean_closure_set(v___f_2340_, 6, v_toBind_2326_);
lean_closure_set(v___f_2340_, 7, v___f_2327_);
lean_closure_set(v___f_2340_, 8, v___x_2328_);
lean_closure_set(v___f_2340_, 9, v_next_2332_);
lean_closure_set(v___f_2340_, 10, v___x_2329_);
v___x_2341_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_2340_, v___x_2325_, v___x_2328_, lean_box(0));
v___x_2342_ = lean_apply_4(v_toBind_2326_, lean_box(0), lean_box(0), v___x_2341_, v___f_2330_);
v___x_2343_ = lean_apply_4(v_toBind_2326_, lean_box(0), lean_box(0), v___x_2342_, v___f_2331_);
v___x_2344_ = lean_apply_4(v_toBind_2326_, lean_box(0), lean_box(0), v___x_2343_, v___f_2338_);
return v___x_2344_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9___boxed(lean_object* v___x_2345_, lean_object* v_toPure_2346_, lean_object* v___x_2347_, lean_object* v_resOrders_2348_, lean_object* v___x_2349_, lean_object* v___x_2350_, lean_object* v_toBind_2351_, lean_object* v___f_2352_, lean_object* v___x_2353_, lean_object* v___x_2354_, lean_object* v___f_2355_, lean_object* v___f_2356_, lean_object* v_next_2357_, lean_object* v_acc_2358_, lean_object* v_h_2359_, lean_object* v_G_2360_){
_start:
{
lean_object* v_res_2361_; 
v_res_2361_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9(v___x_2345_, v_toPure_2346_, v___x_2347_, v_resOrders_2348_, v___x_2349_, v___x_2350_, v_toBind_2351_, v___f_2352_, v___x_2353_, v___x_2354_, v___f_2355_, v___f_2356_, v_next_2357_, v_acc_2358_, v_h_2359_, v_G_2360_);
lean_dec(v___x_2345_);
return v_res_2361_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0(void){
_start:
{
lean_object* v___x_2362_; 
v___x_2362_ = l_Array_instInhabited___redArg();
return v___x_2362_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(lean_object* v_inst_2366_, lean_object* v_resOrders_2367_){
_start:
{
lean_object* v_toApplicative_2368_; lean_object* v_toBind_2369_; lean_object* v_toPure_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v___f_2374_; lean_object* v___f_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___f_2379_; lean_object* v___f_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; 
v_toApplicative_2368_ = lean_ctor_get(v_inst_2366_, 0);
lean_inc_ref(v_toApplicative_2368_);
v_toBind_2369_ = lean_ctor_get(v_inst_2366_, 1);
lean_inc_n(v_toBind_2369_, 2);
lean_dec_ref(v_inst_2366_);
v_toPure_2370_ = lean_ctor_get(v_toApplicative_2368_, 1);
lean_inc_n(v_toPure_2370_, 4);
lean_dec_ref(v_toApplicative_2368_);
v___x_2371_ = lean_box(0);
v___x_2372_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0, &l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0_once, _init_l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0);
v___x_2373_ = lean_array_get_size(v_resOrders_2367_);
lean_inc_ref(v_resOrders_2367_);
v___f_2374_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2374_, 0, v___x_2372_);
lean_closure_set(v___f_2374_, 1, v_resOrders_2367_);
lean_closure_set(v___f_2374_, 2, v___x_2371_);
lean_closure_set(v___f_2374_, 3, v_toPure_2370_);
v___f_2375_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2375_, 0, v_toPure_2370_);
v___x_2376_ = lean_unsigned_to_nat(0u);
v___x_2377_ = lean_box(0);
v___x_2378_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1));
v___f_2379_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__3), 4, 3);
lean_closure_set(v___f_2379_, 0, v___x_2378_);
lean_closure_set(v___f_2379_, 1, v_toPure_2370_);
lean_closure_set(v___f_2379_, 2, v___x_2377_);
lean_inc_ref(v___f_2375_);
v___f_2380_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9___boxed), 16, 12);
lean_closure_set(v___f_2380_, 0, v___x_2373_);
lean_closure_set(v___f_2380_, 1, v_toPure_2370_);
lean_closure_set(v___f_2380_, 2, v___x_2372_);
lean_closure_set(v___f_2380_, 3, v_resOrders_2367_);
lean_closure_set(v___f_2380_, 4, v___x_2371_);
lean_closure_set(v___f_2380_, 5, v___x_2376_);
lean_closure_set(v___f_2380_, 6, v_toBind_2369_);
lean_closure_set(v___f_2380_, 7, v___f_2375_);
lean_closure_set(v___f_2380_, 8, v___x_2378_);
lean_closure_set(v___f_2380_, 9, v___x_2377_);
lean_closure_set(v___f_2380_, 10, v___f_2379_);
lean_closure_set(v___f_2380_, 11, v___f_2375_);
v___x_2381_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_2380_, v___x_2376_, v___x_2378_, lean_box(0));
v___x_2382_ = lean_apply_4(v_toBind_2369_, lean_box(0), lean_box(0), v___x_2381_, v___f_2374_);
return v___x_2382_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent(lean_object* v_m_2383_, lean_object* v_inst_2384_, lean_object* v_resOrders_2385_){
_start:
{
lean_object* v___x_2386_; 
v___x_2386_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(v_inst_2384_, v_resOrders_2385_);
return v___x_2386_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0(lean_object* v_x_2387_){
_start:
{
lean_object* v_structName_2388_; 
v_structName_2388_ = lean_ctor_get(v_x_2387_, 0);
lean_inc(v_structName_2388_);
return v_structName_2388_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0___boxed(lean_object* v_x_2389_){
_start:
{
lean_object* v_res_2390_; 
v_res_2390_ = l_Lean_computeStructureResolutionOrder___redArg___lam__0(v_x_2389_);
lean_dec_ref(v_x_2389_);
return v_res_2390_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__1(lean_object* v_toPure_2391_, lean_object* v_result_2392_, lean_object* v_____r_2393_){
_start:
{
lean_object* v___x_2394_; 
v___x_2394_ = lean_apply_2(v_toPure_2391_, lean_box(0), v_result_2392_);
return v___x_2394_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__2(lean_object* v_toPure_2395_, lean_object* v_inst_2396_, lean_object* v_structName_2397_, lean_object* v_toBind_2398_, lean_object* v_result_2399_){
_start:
{
lean_object* v_resolutionOrder_2400_; lean_object* v___f_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; 
v_resolutionOrder_2400_ = lean_ctor_get(v_result_2399_, 0);
lean_inc_ref(v_resolutionOrder_2400_);
v___f_2401_ = lean_alloc_closure((void*)(l_Lean_computeStructureResolutionOrder___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2401_, 0, v_toPure_2395_);
lean_closure_set(v___f_2401_, 1, v_result_2399_);
v___x_2402_ = l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(v_inst_2396_, v_structName_2397_, v_resolutionOrder_2400_);
v___x_2403_ = lean_apply_4(v_toBind_2398_, lean_box(0), lean_box(0), v___x_2402_, v___f_2401_);
return v___x_2403_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__6(lean_object* v_toPure_2404_, lean_object* v_____s_2405_){
_start:
{
lean_object* v_snd_2406_; lean_object* v_fst_2407_; lean_object* v_snd_2408_; lean_object* v___x_2410_; uint8_t v_isShared_2411_; uint8_t v_isSharedCheck_2416_; 
v_snd_2406_ = lean_ctor_get(v_____s_2405_, 1);
lean_inc(v_snd_2406_);
lean_dec_ref(v_____s_2405_);
v_fst_2407_ = lean_ctor_get(v_snd_2406_, 0);
v_snd_2408_ = lean_ctor_get(v_snd_2406_, 1);
v_isSharedCheck_2416_ = !lean_is_exclusive(v_snd_2406_);
if (v_isSharedCheck_2416_ == 0)
{
v___x_2410_ = v_snd_2406_;
v_isShared_2411_ = v_isSharedCheck_2416_;
goto v_resetjp_2409_;
}
else
{
lean_inc(v_snd_2408_);
lean_inc(v_fst_2407_);
lean_dec(v_snd_2406_);
v___x_2410_ = lean_box(0);
v_isShared_2411_ = v_isSharedCheck_2416_;
goto v_resetjp_2409_;
}
v_resetjp_2409_:
{
lean_object* v___x_2413_; 
if (v_isShared_2411_ == 0)
{
v___x_2413_ = v___x_2410_;
goto v_reusejp_2412_;
}
else
{
lean_object* v_reuseFailAlloc_2415_; 
v_reuseFailAlloc_2415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2415_, 0, v_fst_2407_);
lean_ctor_set(v_reuseFailAlloc_2415_, 1, v_snd_2408_);
v___x_2413_ = v_reuseFailAlloc_2415_;
goto v_reusejp_2412_;
}
v_reusejp_2412_:
{
lean_object* v___x_2414_; 
v___x_2414_ = lean_apply_2(v_toPure_2404_, lean_box(0), v___x_2413_);
return v___x_2414_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__5(lean_object* v_toPure_2417_, lean_object* v_____do__lift_2418_){
_start:
{
if (lean_obj_tag(v_____do__lift_2418_) == 0)
{
lean_object* v_a_2419_; lean_object* v___x_2421_; uint8_t v_isShared_2422_; uint8_t v_isSharedCheck_2427_; 
v_a_2419_ = lean_ctor_get(v_____do__lift_2418_, 0);
v_isSharedCheck_2427_ = !lean_is_exclusive(v_____do__lift_2418_);
if (v_isSharedCheck_2427_ == 0)
{
v___x_2421_ = v_____do__lift_2418_;
v_isShared_2422_ = v_isSharedCheck_2427_;
goto v_resetjp_2420_;
}
else
{
lean_inc(v_a_2419_);
lean_dec(v_____do__lift_2418_);
v___x_2421_ = lean_box(0);
v_isShared_2422_ = v_isSharedCheck_2427_;
goto v_resetjp_2420_;
}
v_resetjp_2420_:
{
lean_object* v___x_2424_; 
if (v_isShared_2422_ == 0)
{
lean_ctor_set_tag(v___x_2421_, 1);
v___x_2424_ = v___x_2421_;
goto v_reusejp_2423_;
}
else
{
lean_object* v_reuseFailAlloc_2426_; 
v_reuseFailAlloc_2426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2426_, 0, v_a_2419_);
v___x_2424_ = v_reuseFailAlloc_2426_;
goto v_reusejp_2423_;
}
v_reusejp_2423_:
{
lean_object* v___x_2425_; 
v___x_2425_ = lean_apply_2(v_toPure_2417_, lean_box(0), v___x_2424_);
return v___x_2425_;
}
}
}
else
{
lean_object* v_a_2428_; lean_object* v___x_2430_; uint8_t v_isShared_2431_; uint8_t v_isSharedCheck_2436_; 
v_a_2428_ = lean_ctor_get(v_____do__lift_2418_, 0);
v_isSharedCheck_2436_ = !lean_is_exclusive(v_____do__lift_2418_);
if (v_isSharedCheck_2436_ == 0)
{
v___x_2430_ = v_____do__lift_2418_;
v_isShared_2431_ = v_isSharedCheck_2436_;
goto v_resetjp_2429_;
}
else
{
lean_inc(v_a_2428_);
lean_dec(v_____do__lift_2418_);
v___x_2430_ = lean_box(0);
v_isShared_2431_ = v_isSharedCheck_2436_;
goto v_resetjp_2429_;
}
v_resetjp_2429_:
{
lean_object* v___x_2433_; 
if (v_isShared_2431_ == 0)
{
lean_ctor_set_tag(v___x_2430_, 0);
v___x_2433_ = v___x_2430_;
goto v_reusejp_2432_;
}
else
{
lean_object* v_reuseFailAlloc_2435_; 
v_reuseFailAlloc_2435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2435_, 0, v_a_2428_);
v___x_2433_ = v_reuseFailAlloc_2435_;
goto v_reusejp_2432_;
}
v_reusejp_2432_:
{
lean_object* v___x_2434_; 
v___x_2434_ = lean_apply_2(v_toPure_2417_, lean_box(0), v___x_2433_);
return v___x_2434_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9(lean_object* v___x_2437_, lean_object* v___f_2438_, lean_object* v_x_2439_){
_start:
{
lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; uint8_t v___x_2443_; 
v___x_2440_ = lean_array_get_size(v_x_2439_);
v___x_2441_ = lean_mk_empty_array_with_capacity(v___x_2437_);
v___x_2442_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v___x_2443_ = lean_nat_dec_lt(v___x_2437_, v___x_2440_);
if (v___x_2443_ == 0)
{
lean_dec_ref(v_x_2439_);
lean_dec_ref(v___f_2438_);
return v___x_2441_;
}
else
{
uint8_t v___x_2444_; 
v___x_2444_ = lean_nat_dec_le(v___x_2440_, v___x_2440_);
if (v___x_2444_ == 0)
{
if (v___x_2443_ == 0)
{
lean_dec_ref(v_x_2439_);
lean_dec_ref(v___f_2438_);
return v___x_2441_;
}
else
{
size_t v___x_2445_; size_t v___x_2446_; lean_object* v___x_2447_; 
v___x_2445_ = ((size_t)0ULL);
v___x_2446_ = lean_usize_of_nat(v___x_2440_);
v___x_2447_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2442_, v___f_2438_, v_x_2439_, v___x_2445_, v___x_2446_, v___x_2441_);
return v___x_2447_;
}
}
else
{
size_t v___x_2448_; size_t v___x_2449_; lean_object* v___x_2450_; 
v___x_2448_ = ((size_t)0ULL);
v___x_2449_ = lean_usize_of_nat(v___x_2440_);
v___x_2450_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2442_, v___f_2438_, v_x_2439_, v___x_2448_, v___x_2449_, v___x_2441_);
return v___x_2450_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9___boxed(lean_object* v___x_2451_, lean_object* v___f_2452_, lean_object* v_x_2453_){
_start:
{
lean_object* v_res_2454_; 
v_res_2454_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__9(v___x_2451_, v___f_2452_, v_x_2453_);
lean_dec(v___x_2451_);
return v_res_2454_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8(lean_object* v_snd_2455_, lean_object* v_x1_2456_, lean_object* v_x2_2457_){
_start:
{
uint8_t v___x_2458_; 
v___x_2458_ = lean_name_eq(v_x2_2457_, v_snd_2455_);
if (v___x_2458_ == 0)
{
lean_object* v___x_2459_; 
v___x_2459_ = lean_array_push(v_x1_2456_, v_x2_2457_);
return v___x_2459_;
}
else
{
lean_dec(v_x2_2457_);
return v_x1_2456_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8___boxed(lean_object* v_snd_2460_, lean_object* v_x1_2461_, lean_object* v_x2_2462_){
_start:
{
lean_object* v_res_2463_; 
v_res_2463_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__8(v_snd_2460_, v_x1_2461_, v_x2_2462_);
lean_dec(v_snd_2460_);
return v_res_2463_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__11(lean_object* v___x_2464_, lean_object* v___f_2465_, lean_object* v_x1_2466_, lean_object* v_x2_2467_){
_start:
{
lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v_array_2471_; lean_object* v_start_2472_; lean_object* v_stop_2473_; lean_object* v___y_2475_; uint8_t v___x_2482_; 
v___x_2468_ = lean_array_get_size(v_x2_2467_);
lean_inc_ref(v_x2_2467_);
v___x_2469_ = l_Array_toSubarray___redArg(v_x2_2467_, v___x_2464_, v___x_2468_);
v___x_2470_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_array_2471_ = lean_ctor_get(v___x_2469_, 0);
lean_inc_ref(v_array_2471_);
v_start_2472_ = lean_ctor_get(v___x_2469_, 1);
lean_inc(v_start_2472_);
v_stop_2473_ = lean_ctor_get(v___x_2469_, 2);
lean_inc(v_stop_2473_);
lean_dec_ref(v___x_2469_);
v___x_2482_ = lean_nat_dec_lt(v_start_2472_, v_stop_2473_);
if (v___x_2482_ == 0)
{
lean_dec(v_stop_2473_);
lean_dec(v_start_2472_);
lean_dec_ref(v_array_2471_);
lean_dec_ref(v_x2_2467_);
lean_dec_ref(v___f_2465_);
return v_x1_2466_;
}
else
{
lean_object* v___x_2483_; uint8_t v___x_2484_; 
v___x_2483_ = lean_array_get_size(v_array_2471_);
v___x_2484_ = lean_nat_dec_le(v_stop_2473_, v___x_2483_);
if (v___x_2484_ == 0)
{
lean_dec(v_stop_2473_);
v___y_2475_ = v___x_2483_;
goto v___jp_2474_;
}
else
{
v___y_2475_ = v_stop_2473_;
goto v___jp_2474_;
}
}
v___jp_2474_:
{
uint8_t v___x_2476_; 
v___x_2476_ = lean_nat_dec_lt(v_start_2472_, v___y_2475_);
if (v___x_2476_ == 0)
{
lean_dec(v___y_2475_);
lean_dec(v_start_2472_);
lean_dec_ref(v_array_2471_);
lean_dec_ref(v_x2_2467_);
lean_dec_ref(v___f_2465_);
return v_x1_2466_;
}
else
{
size_t v___x_2477_; size_t v___x_2478_; lean_object* v___x_2479_; uint8_t v___x_2480_; 
v___x_2477_ = lean_usize_of_nat(v_start_2472_);
lean_dec(v_start_2472_);
v___x_2478_ = lean_usize_of_nat(v___y_2475_);
lean_dec(v___y_2475_);
v___x_2479_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_2470_, v___f_2465_, v_array_2471_, v___x_2477_, v___x_2478_);
v___x_2480_ = lean_unbox(v___x_2479_);
lean_dec(v___x_2479_);
if (v___x_2480_ == 0)
{
lean_dec_ref(v_x2_2467_);
return v_x1_2466_;
}
else
{
lean_object* v___x_2481_; 
v___x_2481_ = lean_array_push(v_x1_2466_, v_x2_2467_);
return v___x_2481_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__10(lean_object* v_snd_2485_, lean_object* v_x_2486_){
_start:
{
uint8_t v___x_2487_; 
v___x_2487_ = lean_name_eq(v_x_2486_, v_snd_2485_);
return v___x_2487_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__10___boxed(lean_object* v_snd_2488_, lean_object* v_x_2489_){
_start:
{
uint8_t v_res_2490_; lean_object* v_r_2491_; 
v_res_2490_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__10(v_snd_2488_, v_x_2489_);
lean_dec(v_x_2489_);
lean_dec(v_snd_2488_);
v_r_2491_ = lean_box(v_res_2490_);
return v_r_2491_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12(lean_object* v_toPure_2493_, lean_object* v___x_2494_, lean_object* v_fst_2495_, lean_object* v_fst_2496_, lean_object* v___f_2497_, uint8_t v_relaxed_2498_, lean_object* v___x_2499_, lean_object* v_parentNames_2500_, lean_object* v___f_2501_, lean_object* v_snd_2502_, lean_object* v___f_2503_, lean_object* v___x_2504_, lean_object* v_____x_2505_){
_start:
{
lean_object* v___y_2507_; lean_object* v___y_2508_; lean_object* v___y_2509_; lean_object* v_fst_2514_; lean_object* v_snd_2515_; lean_object* v___f_2516_; lean_object* v___f_2517_; lean_object* v_defects_2519_; lean_object* v___y_2534_; lean_object* v___y_2544_; lean_object* v___y_2545_; lean_object* v___y_2546_; lean_object* v___y_2547_; lean_object* v___y_2548_; lean_object* v___y_2551_; lean_object* v___y_2552_; lean_object* v___y_2553_; lean_object* v___y_2554_; lean_object* v___y_2555_; lean_object* v___y_2558_; uint8_t v___x_2568_; 
v_fst_2514_ = lean_ctor_get(v_____x_2505_, 0);
lean_inc(v_fst_2514_);
v_snd_2515_ = lean_ctor_get(v_____x_2505_, 1);
lean_inc_n(v_snd_2515_, 2);
lean_dec_ref(v_____x_2505_);
v___f_2516_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__8___boxed), 3, 1);
lean_closure_set(v___f_2516_, 0, v_snd_2515_);
lean_inc(v___x_2494_);
v___f_2517_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__9___boxed), 3, 2);
lean_closure_set(v___f_2517_, 0, v___x_2494_);
lean_closure_set(v___f_2517_, 1, v___f_2516_);
v___x_2568_ = lean_unbox(v_fst_2514_);
lean_dec(v_fst_2514_);
if (v___x_2568_ == 0)
{
if (v_relaxed_2498_ == 0)
{
lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; uint8_t v___x_2572_; 
v___x_2569_ = lean_array_get_size(v_fst_2496_);
v___x_2570_ = lean_mk_empty_array_with_capacity(v___x_2494_);
v___x_2571_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v___x_2572_ = lean_nat_dec_lt(v___x_2494_, v___x_2569_);
if (v___x_2572_ == 0)
{
v___y_2558_ = v___x_2570_;
goto v___jp_2557_;
}
else
{
lean_object* v___f_2573_; lean_object* v___f_2574_; uint8_t v___x_2575_; 
lean_inc(v_snd_2515_);
v___f_2573_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__10___boxed), 2, 1);
lean_closure_set(v___f_2573_, 0, v_snd_2515_);
lean_inc(v___x_2504_);
v___f_2574_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__11), 4, 2);
lean_closure_set(v___f_2574_, 0, v___x_2504_);
lean_closure_set(v___f_2574_, 1, v___f_2573_);
v___x_2575_ = lean_nat_dec_le(v___x_2569_, v___x_2569_);
if (v___x_2575_ == 0)
{
if (v___x_2572_ == 0)
{
lean_dec_ref(v___f_2574_);
v___y_2558_ = v___x_2570_;
goto v___jp_2557_;
}
else
{
size_t v___x_2576_; size_t v___x_2577_; lean_object* v___x_2578_; 
v___x_2576_ = ((size_t)0ULL);
v___x_2577_ = lean_usize_of_nat(v___x_2569_);
lean_inc(v_fst_2496_);
v___x_2578_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2571_, v___f_2574_, v_fst_2496_, v___x_2576_, v___x_2577_, v___x_2570_);
v___y_2558_ = v___x_2578_;
goto v___jp_2557_;
}
}
else
{
size_t v___x_2579_; size_t v___x_2580_; lean_object* v___x_2581_; 
v___x_2579_ = ((size_t)0ULL);
v___x_2580_ = lean_usize_of_nat(v___x_2569_);
lean_inc(v_fst_2496_);
v___x_2581_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2571_, v___f_2574_, v_fst_2496_, v___x_2579_, v___x_2580_, v___x_2570_);
v___y_2558_ = v___x_2581_;
goto v___jp_2557_;
}
}
}
else
{
lean_dec(v___x_2504_);
lean_dec_ref(v___f_2503_);
lean_dec_ref(v___f_2501_);
lean_dec_ref(v_parentNames_2500_);
lean_dec_ref(v___x_2499_);
v_defects_2519_ = v_snd_2502_;
goto v___jp_2518_;
}
}
else
{
lean_dec(v___x_2504_);
lean_dec_ref(v___f_2503_);
lean_dec_ref(v___f_2501_);
lean_dec_ref(v_parentNames_2500_);
lean_dec_ref(v___x_2499_);
v_defects_2519_ = v_snd_2502_;
goto v___jp_2518_;
}
v___jp_2506_:
{
lean_object* v___x_2510_; lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; 
v___x_2510_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2510_, 0, v___y_2508_);
lean_ctor_set(v___x_2510_, 1, v___y_2507_);
v___x_2511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2511_, 0, v___y_2509_);
lean_ctor_set(v___x_2511_, 1, v___x_2510_);
v___x_2512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2512_, 0, v___x_2511_);
v___x_2513_ = lean_apply_2(v_toPure_2493_, lean_box(0), v___x_2512_);
return v___x_2513_;
}
v___jp_2518_:
{
lean_object* v___x_2520_; lean_object* v___x_2521_; size_t v_sz_2522_; size_t v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; uint8_t v___x_2527_; 
v___x_2520_ = lean_array_push(v_fst_2495_, v_snd_2515_);
v___x_2521_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_2522_ = lean_array_size(v_fst_2496_);
v___x_2523_ = ((size_t)0ULL);
v___x_2524_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2521_, v___f_2517_, v_sz_2522_, v___x_2523_, v_fst_2496_);
v___x_2525_ = lean_array_get_size(v___x_2524_);
v___x_2526_ = lean_mk_empty_array_with_capacity(v___x_2494_);
v___x_2527_ = lean_nat_dec_lt(v___x_2494_, v___x_2525_);
lean_dec(v___x_2494_);
if (v___x_2527_ == 0)
{
lean_dec(v___x_2524_);
lean_dec_ref(v___f_2497_);
v___y_2507_ = v_defects_2519_;
v___y_2508_ = v___x_2520_;
v___y_2509_ = v___x_2526_;
goto v___jp_2506_;
}
else
{
uint8_t v___x_2528_; 
v___x_2528_ = lean_nat_dec_le(v___x_2525_, v___x_2525_);
if (v___x_2528_ == 0)
{
if (v___x_2527_ == 0)
{
lean_dec(v___x_2524_);
lean_dec_ref(v___f_2497_);
v___y_2507_ = v_defects_2519_;
v___y_2508_ = v___x_2520_;
v___y_2509_ = v___x_2526_;
goto v___jp_2506_;
}
else
{
size_t v___x_2529_; lean_object* v___x_2530_; 
v___x_2529_ = lean_usize_of_nat(v___x_2525_);
v___x_2530_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2521_, v___f_2497_, v___x_2524_, v___x_2523_, v___x_2529_, v___x_2526_);
v___y_2507_ = v_defects_2519_;
v___y_2508_ = v___x_2520_;
v___y_2509_ = v___x_2530_;
goto v___jp_2506_;
}
}
else
{
size_t v___x_2531_; lean_object* v___x_2532_; 
v___x_2531_ = lean_usize_of_nat(v___x_2525_);
v___x_2532_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2521_, v___f_2497_, v___x_2524_, v___x_2523_, v___x_2531_, v___x_2526_);
v___y_2507_ = v_defects_2519_;
v___y_2508_ = v___x_2520_;
v___y_2509_ = v___x_2532_;
goto v___jp_2506_;
}
}
}
v___jp_2533_:
{
lean_object* v___x_2535_; uint8_t v___x_2536_; lean_object* v___x_2537_; size_t v_sz_2538_; size_t v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; 
lean_inc_ref(v___x_2499_);
v___x_2535_ = l_Array_eraseReps___redArg(v___x_2499_, v___y_2534_);
lean_inc_n(v_snd_2515_, 2);
v___x_2536_ = l_Array_contains___redArg(v___x_2499_, v_parentNames_2500_, v_snd_2515_);
v___x_2537_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_2538_ = lean_array_size(v___x_2535_);
v___x_2539_ = ((size_t)0ULL);
v___x_2540_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2537_, v___f_2501_, v_sz_2538_, v___x_2539_, v___x_2535_);
v___x_2541_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2541_, 0, v_snd_2515_);
lean_ctor_set(v___x_2541_, 1, v___x_2540_);
lean_ctor_set_uint8(v___x_2541_, sizeof(void*)*2, v___x_2536_);
v___x_2542_ = lean_array_push(v_snd_2502_, v___x_2541_);
v_defects_2519_ = v___x_2542_;
goto v___jp_2518_;
}
v___jp_2543_:
{
lean_object* v___x_2549_; 
lean_inc_ref(v___y_2547_);
v___x_2549_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___y_2547_, v___y_2544_, v___y_2546_, v___y_2545_, v___y_2548_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_2548_);
lean_dec(v___y_2544_);
v___y_2534_ = v___x_2549_;
goto v___jp_2533_;
}
v___jp_2550_:
{
uint8_t v___x_2556_; 
v___x_2556_ = lean_nat_dec_le(v___y_2555_, v___y_2551_);
if (v___x_2556_ == 0)
{
lean_dec(v___y_2551_);
lean_inc(v___y_2555_);
v___y_2544_ = v___y_2552_;
v___y_2545_ = v___y_2555_;
v___y_2546_ = v___y_2554_;
v___y_2547_ = v___y_2553_;
v___y_2548_ = v___y_2555_;
goto v___jp_2543_;
}
else
{
v___y_2544_ = v___y_2552_;
v___y_2545_ = v___y_2555_;
v___y_2546_ = v___y_2554_;
v___y_2547_ = v___y_2553_;
v___y_2548_ = v___y_2551_;
goto v___jp_2543_;
}
}
v___jp_2557_:
{
lean_object* v___x_2559_; size_t v_sz_2560_; size_t v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; uint8_t v___x_2564_; 
v___x_2559_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_2560_ = lean_array_size(v___y_2558_);
v___x_2561_ = ((size_t)0ULL);
v___x_2562_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2559_, v___f_2503_, v_sz_2560_, v___x_2561_, v___y_2558_);
v___x_2563_ = lean_array_get_size(v___x_2562_);
v___x_2564_ = lean_nat_dec_eq(v___x_2563_, v___x_2494_);
if (v___x_2564_ == 0)
{
lean_object* v___x_2565_; lean_object* v___x_2566_; uint8_t v___x_2567_; 
v___x_2565_ = ((lean_object*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0));
v___x_2566_ = lean_nat_sub(v___x_2563_, v___x_2504_);
lean_dec(v___x_2504_);
v___x_2567_ = lean_nat_dec_le(v___x_2494_, v___x_2566_);
if (v___x_2567_ == 0)
{
lean_inc(v___x_2566_);
v___y_2551_ = v___x_2566_;
v___y_2552_ = v___x_2563_;
v___y_2553_ = v___x_2565_;
v___y_2554_ = v___x_2562_;
v___y_2555_ = v___x_2566_;
goto v___jp_2550_;
}
else
{
lean_inc(v___x_2494_);
v___y_2551_ = v___x_2566_;
v___y_2552_ = v___x_2563_;
v___y_2553_ = v___x_2565_;
v___y_2554_ = v___x_2562_;
v___y_2555_ = v___x_2494_;
goto v___jp_2550_;
}
}
else
{
lean_dec(v___x_2504_);
v___y_2534_ = v___x_2562_;
goto v___jp_2533_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12___boxed(lean_object* v_toPure_2582_, lean_object* v___x_2583_, lean_object* v_fst_2584_, lean_object* v_fst_2585_, lean_object* v___f_2586_, lean_object* v_relaxed_2587_, lean_object* v___x_2588_, lean_object* v_parentNames_2589_, lean_object* v___f_2590_, lean_object* v_snd_2591_, lean_object* v___f_2592_, lean_object* v___x_2593_, lean_object* v_____x_2594_){
_start:
{
uint8_t v_relaxed_boxed_2595_; lean_object* v_res_2596_; 
v_relaxed_boxed_2595_ = lean_unbox(v_relaxed_2587_);
v_res_2596_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__12(v_toPure_2582_, v___x_2583_, v_fst_2584_, v_fst_2585_, v___f_2586_, v_relaxed_boxed_2595_, v___x_2588_, v_parentNames_2589_, v___f_2590_, v_snd_2591_, v___f_2592_, v___x_2593_, v_____x_2594_);
return v_res_2596_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13(lean_object* v___x_2597_, lean_object* v_toPure_2598_, lean_object* v___f_2599_, uint8_t v_relaxed_2600_, lean_object* v___x_2601_, lean_object* v_parentNames_2602_, lean_object* v___f_2603_, lean_object* v___f_2604_, lean_object* v___x_2605_, lean_object* v_inst_2606_, lean_object* v_toBind_2607_, lean_object* v___f_2608_, lean_object* v_b_2609_){
_start:
{
lean_object* v_snd_2610_; lean_object* v_fst_2611_; lean_object* v___x_2613_; uint8_t v_isShared_2614_; uint8_t v_isSharedCheck_2637_; 
v_snd_2610_ = lean_ctor_get(v_b_2609_, 1);
v_fst_2611_ = lean_ctor_get(v_b_2609_, 0);
v_isSharedCheck_2637_ = !lean_is_exclusive(v_b_2609_);
if (v_isSharedCheck_2637_ == 0)
{
v___x_2613_ = v_b_2609_;
v_isShared_2614_ = v_isSharedCheck_2637_;
goto v_resetjp_2612_;
}
else
{
lean_inc(v_snd_2610_);
lean_inc(v_fst_2611_);
lean_dec(v_b_2609_);
v___x_2613_ = lean_box(0);
v_isShared_2614_ = v_isSharedCheck_2637_;
goto v_resetjp_2612_;
}
v_resetjp_2612_:
{
lean_object* v_fst_2615_; lean_object* v_snd_2616_; lean_object* v___x_2618_; uint8_t v_isShared_2619_; uint8_t v_isSharedCheck_2636_; 
v_fst_2615_ = lean_ctor_get(v_snd_2610_, 0);
v_snd_2616_ = lean_ctor_get(v_snd_2610_, 1);
v_isSharedCheck_2636_ = !lean_is_exclusive(v_snd_2610_);
if (v_isSharedCheck_2636_ == 0)
{
v___x_2618_ = v_snd_2610_;
v_isShared_2619_ = v_isSharedCheck_2636_;
goto v_resetjp_2617_;
}
else
{
lean_inc(v_snd_2616_);
lean_inc(v_fst_2615_);
lean_dec(v_snd_2610_);
v___x_2618_ = lean_box(0);
v_isShared_2619_ = v_isSharedCheck_2636_;
goto v_resetjp_2617_;
}
v_resetjp_2617_:
{
lean_object* v___x_2620_; uint8_t v___x_2621_; 
v___x_2620_ = lean_array_get_size(v_fst_2611_);
v___x_2621_ = lean_nat_dec_eq(v___x_2620_, v___x_2597_);
if (v___x_2621_ == 0)
{
lean_object* v___x_2622_; lean_object* v___f_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; 
lean_del_object(v___x_2618_);
lean_del_object(v___x_2613_);
v___x_2622_ = lean_box(v_relaxed_2600_);
lean_inc(v_fst_2611_);
v___f_2623_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__12___boxed), 13, 12);
lean_closure_set(v___f_2623_, 0, v_toPure_2598_);
lean_closure_set(v___f_2623_, 1, v___x_2597_);
lean_closure_set(v___f_2623_, 2, v_fst_2615_);
lean_closure_set(v___f_2623_, 3, v_fst_2611_);
lean_closure_set(v___f_2623_, 4, v___f_2599_);
lean_closure_set(v___f_2623_, 5, v___x_2622_);
lean_closure_set(v___f_2623_, 6, v___x_2601_);
lean_closure_set(v___f_2623_, 7, v_parentNames_2602_);
lean_closure_set(v___f_2623_, 8, v___f_2603_);
lean_closure_set(v___f_2623_, 9, v_snd_2616_);
lean_closure_set(v___f_2623_, 10, v___f_2604_);
lean_closure_set(v___f_2623_, 11, v___x_2605_);
v___x_2624_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(v_inst_2606_, v_fst_2611_);
lean_inc(v_toBind_2607_);
v___x_2625_ = lean_apply_4(v_toBind_2607_, lean_box(0), lean_box(0), v___x_2624_, v___f_2623_);
v___x_2626_ = lean_apply_4(v_toBind_2607_, lean_box(0), lean_box(0), v___x_2625_, v___f_2608_);
return v___x_2626_;
}
else
{
lean_object* v___x_2628_; 
lean_dec_ref(v_inst_2606_);
lean_dec(v___x_2605_);
lean_dec_ref(v___f_2604_);
lean_dec_ref(v___f_2603_);
lean_dec_ref(v_parentNames_2602_);
lean_dec_ref(v___x_2601_);
lean_dec_ref(v___f_2599_);
lean_dec(v___x_2597_);
if (v_isShared_2619_ == 0)
{
v___x_2628_ = v___x_2618_;
goto v_reusejp_2627_;
}
else
{
lean_object* v_reuseFailAlloc_2635_; 
v_reuseFailAlloc_2635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2635_, 0, v_fst_2615_);
lean_ctor_set(v_reuseFailAlloc_2635_, 1, v_snd_2616_);
v___x_2628_ = v_reuseFailAlloc_2635_;
goto v_reusejp_2627_;
}
v_reusejp_2627_:
{
lean_object* v___x_2630_; 
if (v_isShared_2614_ == 0)
{
lean_ctor_set(v___x_2613_, 1, v___x_2628_);
v___x_2630_ = v___x_2613_;
goto v_reusejp_2629_;
}
else
{
lean_object* v_reuseFailAlloc_2634_; 
v_reuseFailAlloc_2634_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2634_, 0, v_fst_2611_);
lean_ctor_set(v_reuseFailAlloc_2634_, 1, v___x_2628_);
v___x_2630_ = v_reuseFailAlloc_2634_;
goto v_reusejp_2629_;
}
v_reusejp_2629_:
{
lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; 
v___x_2631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2631_, 0, v___x_2630_);
v___x_2632_ = lean_apply_2(v_toPure_2598_, lean_box(0), v___x_2631_);
v___x_2633_ = lean_apply_4(v_toBind_2607_, lean_box(0), lean_box(0), v___x_2632_, v___f_2608_);
return v___x_2633_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13___boxed(lean_object* v___x_2638_, lean_object* v_toPure_2639_, lean_object* v___f_2640_, lean_object* v_relaxed_2641_, lean_object* v___x_2642_, lean_object* v_parentNames_2643_, lean_object* v___f_2644_, lean_object* v___f_2645_, lean_object* v___x_2646_, lean_object* v_inst_2647_, lean_object* v_toBind_2648_, lean_object* v___f_2649_, lean_object* v_b_2650_){
_start:
{
uint8_t v_relaxed_boxed_2651_; lean_object* v_res_2652_; 
v_relaxed_boxed_2651_ = lean_unbox(v_relaxed_2641_);
v_res_2652_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__13(v___x_2638_, v_toPure_2639_, v___f_2640_, v_relaxed_boxed_2651_, v___x_2642_, v_parentNames_2643_, v___f_2644_, v___f_2645_, v___x_2646_, v_inst_2647_, v_toBind_2648_, v___f_2649_, v_b_2650_);
return v_res_2652_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7(lean_object* v___x_2653_, lean_object* v___x_2654_, lean_object* v_x_2655_){
_start:
{
lean_object* v___x_2656_; 
v___x_2656_ = lean_array_get_borrowed(v___x_2653_, v_x_2655_, v___x_2654_);
lean_inc(v___x_2656_);
return v___x_2656_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7___boxed(lean_object* v___x_2657_, lean_object* v___x_2658_, lean_object* v_x_2659_){
_start:
{
lean_object* v_res_2660_; 
v_res_2660_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__7(v___x_2657_, v___x_2658_, v_x_2659_);
lean_dec_ref(v_x_2659_);
lean_dec(v___x_2658_);
lean_dec(v___x_2657_);
return v_res_2660_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14(lean_object* v___x_2663_, lean_object* v_toPure_2664_, lean_object* v___f_2665_, uint8_t v_relaxed_2666_, lean_object* v___x_2667_, lean_object* v_parentNames_2668_, lean_object* v___f_2669_, lean_object* v_inst_2670_, lean_object* v_toBind_2671_, lean_object* v___f_2672_, lean_object* v_structName_2673_, lean_object* v___f_2674_, lean_object* v___f_2675_, lean_object* v_parentResOrders_2676_){
_start:
{
lean_object* v___x_2677_; lean_object* v___f_2678_; lean_object* v___y_2680_; lean_object* v_j_2691_; lean_object* v_as_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; uint8_t v___x_2697_; 
v___x_2677_ = lean_unsigned_to_nat(0u);
v___f_2678_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__7___boxed), 3, 2);
lean_closure_set(v___f_2678_, 0, v___x_2663_);
lean_closure_set(v___f_2678_, 1, v___x_2677_);
v_j_2691_ = lean_array_get_size(v_parentResOrders_2676_);
lean_inc_ref(v_parentNames_2668_);
v_as_2692_ = lean_array_push(v_parentResOrders_2676_, v_parentNames_2668_);
v___x_2693_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_box(0), v___x_2677_, v_as_2692_, v_j_2691_);
v___x_2694_ = lean_array_get_size(v___x_2693_);
v___x_2695_ = ((lean_object*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0));
v___x_2696_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v___x_2697_ = lean_nat_dec_lt(v___x_2677_, v___x_2694_);
if (v___x_2697_ == 0)
{
lean_dec_ref(v___x_2693_);
lean_dec_ref(v___f_2675_);
v___y_2680_ = v___x_2695_;
goto v___jp_2679_;
}
else
{
uint8_t v___x_2698_; 
v___x_2698_ = lean_nat_dec_le(v___x_2694_, v___x_2694_);
if (v___x_2698_ == 0)
{
if (v___x_2697_ == 0)
{
lean_dec_ref(v___x_2693_);
lean_dec_ref(v___f_2675_);
v___y_2680_ = v___x_2695_;
goto v___jp_2679_;
}
else
{
size_t v___x_2699_; size_t v___x_2700_; lean_object* v___x_2701_; 
v___x_2699_ = ((size_t)0ULL);
v___x_2700_ = lean_usize_of_nat(v___x_2694_);
v___x_2701_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2696_, v___f_2675_, v___x_2693_, v___x_2699_, v___x_2700_, v___x_2695_);
v___y_2680_ = v___x_2701_;
goto v___jp_2679_;
}
}
else
{
size_t v___x_2702_; size_t v___x_2703_; lean_object* v___x_2704_; 
v___x_2702_ = ((size_t)0ULL);
v___x_2703_ = lean_usize_of_nat(v___x_2694_);
v___x_2704_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2696_, v___f_2675_, v___x_2693_, v___x_2702_, v___x_2703_, v___x_2695_);
v___y_2680_ = v___x_2704_;
goto v___jp_2679_;
}
}
v___jp_2679_:
{
lean_object* v___x_2681_; lean_object* v___x_2682_; lean_object* v___f_2683_; lean_object* v___x_2684_; lean_object* v_resOrder_2685_; lean_object* v_defects_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; 
v___x_2681_ = lean_unsigned_to_nat(1u);
v___x_2682_ = lean_box(v_relaxed_2666_);
lean_inc(v_toBind_2671_);
lean_inc_ref(v_inst_2670_);
v___f_2683_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__13___boxed), 13, 12);
lean_closure_set(v___f_2683_, 0, v___x_2677_);
lean_closure_set(v___f_2683_, 1, v_toPure_2664_);
lean_closure_set(v___f_2683_, 2, v___f_2665_);
lean_closure_set(v___f_2683_, 3, v___x_2682_);
lean_closure_set(v___f_2683_, 4, v___x_2667_);
lean_closure_set(v___f_2683_, 5, v_parentNames_2668_);
lean_closure_set(v___f_2683_, 6, v___f_2669_);
lean_closure_set(v___f_2683_, 7, v___f_2678_);
lean_closure_set(v___f_2683_, 8, v___x_2681_);
lean_closure_set(v___f_2683_, 9, v_inst_2670_);
lean_closure_set(v___f_2683_, 10, v_toBind_2671_);
lean_closure_set(v___f_2683_, 11, v___f_2672_);
v___x_2684_ = lean_mk_empty_array_with_capacity(v___x_2681_);
v_resOrder_2685_ = lean_array_push(v___x_2684_, v_structName_2673_);
v_defects_2686_ = ((lean_object*)(l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1));
v___x_2687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2687_, 0, v_resOrder_2685_);
lean_ctor_set(v___x_2687_, 1, v_defects_2686_);
v___x_2688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2688_, 0, v___y_2680_);
lean_ctor_set(v___x_2688_, 1, v___x_2687_);
v___x_2689_ = l___private_Init_While_0__repeatM_erased___redArg(v_inst_2670_, v___f_2683_, v___x_2688_);
v___x_2690_ = lean_apply_4(v_toBind_2671_, lean_box(0), lean_box(0), v___x_2689_, v___f_2674_);
return v___x_2690_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14___boxed(lean_object* v___x_2705_, lean_object* v_toPure_2706_, lean_object* v___f_2707_, lean_object* v_relaxed_2708_, lean_object* v___x_2709_, lean_object* v_parentNames_2710_, lean_object* v___f_2711_, lean_object* v_inst_2712_, lean_object* v_toBind_2713_, lean_object* v___f_2714_, lean_object* v_structName_2715_, lean_object* v___f_2716_, lean_object* v___f_2717_, lean_object* v_parentResOrders_2718_){
_start:
{
uint8_t v_relaxed_boxed_2719_; lean_object* v_res_2720_; 
v_relaxed_boxed_2719_ = lean_unbox(v_relaxed_2708_);
v_res_2720_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__14(v___x_2705_, v_toPure_2706_, v___f_2707_, v_relaxed_boxed_2719_, v___x_2709_, v_parentNames_2710_, v___f_2711_, v_inst_2712_, v_toBind_2713_, v___f_2714_, v_structName_2715_, v___f_2716_, v___f_2717_, v_parentResOrders_2718_);
return v_res_2720_;
}
}
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__0(lean_object* v_x_2721_){
_start:
{
lean_object* v___x_2722_; lean_object* v___x_2723_; uint8_t v___x_2724_; 
v___x_2722_ = lean_array_get_size(v_x_2721_);
v___x_2723_ = lean_unsigned_to_nat(0u);
v___x_2724_ = lean_nat_dec_eq(v___x_2722_, v___x_2723_);
if (v___x_2724_ == 0)
{
uint8_t v___x_2725_; 
v___x_2725_ = 1;
return v___x_2725_;
}
else
{
uint8_t v___x_2726_; 
v___x_2726_ = 0;
return v___x_2726_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__0___boxed(lean_object* v_x_2727_){
_start:
{
uint8_t v_res_2728_; lean_object* v_r_2729_; 
v_res_2728_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__0(v_x_2727_);
lean_dec_ref(v_x_2727_);
v_r_2729_ = lean_box(v_res_2728_);
return v_r_2729_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__1(lean_object* v___f_2730_, lean_object* v_x1_2731_, lean_object* v_x2_2732_){
_start:
{
lean_object* v___x_2733_; uint8_t v___x_2734_; 
lean_inc_ref(v_x2_2732_);
v___x_2733_ = lean_apply_1(v___f_2730_, v_x2_2732_);
v___x_2734_ = lean_unbox(v___x_2733_);
if (v___x_2734_ == 0)
{
lean_dec_ref(v_x2_2732_);
return v_x1_2731_;
}
else
{
lean_object* v___x_2735_; 
v___x_2735_ = lean_array_push(v_x1_2731_, v_x2_2732_);
return v___x_2735_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__2(lean_object* v_toPure_2736_, lean_object* v_____do__lift_2737_){
_start:
{
lean_object* v_resolutionOrder_2738_; lean_object* v___x_2739_; 
v_resolutionOrder_2738_ = lean_ctor_get(v_____do__lift_2737_, 0);
lean_inc_ref(v_resolutionOrder_2738_);
lean_dec_ref(v_____do__lift_2737_);
v___x_2739_ = lean_apply_2(v_toPure_2736_, lean_box(0), v_resolutionOrder_2738_);
return v___x_2739_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__3(lean_object* v___x_2740_, lean_object* v_parentNames_2741_, lean_object* v_x_2742_){
_start:
{
uint8_t v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; 
lean_inc(v_x_2742_);
v___x_2743_ = l_Array_contains___redArg(v___x_2740_, v_parentNames_2741_, v_x_2742_);
v___x_2744_ = lean_box(v___x_2743_);
v___x_2745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2745_, 0, v___x_2744_);
lean_ctor_set(v___x_2745_, 1, v_x_2742_);
return v___x_2745_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg(lean_object* v_inst_2750_, lean_object* v_inst_2751_, lean_object* v_structName_2752_, lean_object* v_parentNames_2753_, uint8_t v_relaxed_2754_){
_start:
{
lean_object* v_toApplicative_2755_; lean_object* v_toBind_2756_; lean_object* v_toPure_2757_; lean_object* v___f_2758_; lean_object* v___x_2759_; lean_object* v___f_2760_; lean_object* v___x_2761_; lean_object* v___f_2762_; lean_object* v___f_2763_; lean_object* v___f_2764_; lean_object* v___f_2765_; lean_object* v___x_2766_; lean_object* v___f_2767_; size_t v_sz_2768_; size_t v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; 
v_toApplicative_2755_ = lean_ctor_get(v_inst_2750_, 0);
v_toBind_2756_ = lean_ctor_get(v_inst_2750_, 1);
lean_inc_n(v_toBind_2756_, 3);
v_toPure_2757_ = lean_ctor_get(v_toApplicative_2755_, 1);
v___f_2758_ = ((lean_object*)(l_Lean_mergeStructureResolutionOrders___redArg___closed__1));
v___x_2759_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__0));
lean_inc_ref_n(v_parentNames_2753_, 2);
v___f_2760_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__3), 3, 2);
lean_closure_set(v___f_2760_, 0, v___x_2759_);
lean_closure_set(v___f_2760_, 1, v_parentNames_2753_);
v___x_2761_ = lean_box(0);
lean_inc_n(v_toPure_2757_, 4);
v___f_2762_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__2), 2, 1);
lean_closure_set(v___f_2762_, 0, v_toPure_2757_);
lean_inc_ref_n(v_inst_2750_, 2);
v___f_2763_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__4), 5, 4);
lean_closure_set(v___f_2763_, 0, v_inst_2750_);
lean_closure_set(v___f_2763_, 1, v_inst_2751_);
lean_closure_set(v___f_2763_, 2, v_toBind_2756_);
lean_closure_set(v___f_2763_, 3, v___f_2762_);
v___f_2764_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__5), 2, 1);
lean_closure_set(v___f_2764_, 0, v_toPure_2757_);
v___f_2765_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__6), 2, 1);
lean_closure_set(v___f_2765_, 0, v_toPure_2757_);
v___x_2766_ = lean_box(v_relaxed_2754_);
v___f_2767_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__14___boxed), 14, 13);
lean_closure_set(v___f_2767_, 0, v___x_2761_);
lean_closure_set(v___f_2767_, 1, v_toPure_2757_);
lean_closure_set(v___f_2767_, 2, v___f_2758_);
lean_closure_set(v___f_2767_, 3, v___x_2766_);
lean_closure_set(v___f_2767_, 4, v___x_2759_);
lean_closure_set(v___f_2767_, 5, v_parentNames_2753_);
lean_closure_set(v___f_2767_, 6, v___f_2760_);
lean_closure_set(v___f_2767_, 7, v_inst_2750_);
lean_closure_set(v___f_2767_, 8, v_toBind_2756_);
lean_closure_set(v___f_2767_, 9, v___f_2764_);
lean_closure_set(v___f_2767_, 10, v_structName_2752_);
lean_closure_set(v___f_2767_, 11, v___f_2765_);
lean_closure_set(v___f_2767_, 12, v___f_2758_);
v_sz_2768_ = lean_array_size(v_parentNames_2753_);
v___x_2769_ = ((size_t)0ULL);
v___x_2770_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_2750_, v___f_2763_, v_sz_2768_, v___x_2769_, v_parentNames_2753_);
v___x_2771_ = lean_apply_4(v_toBind_2756_, lean_box(0), lean_box(0), v___x_2770_, v___f_2767_);
return v___x_2771_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3(lean_object* v_structName_2772_, lean_object* v_toPure_2773_, lean_object* v___f_2774_, lean_object* v_inst_2775_, lean_object* v_inst_2776_, uint8_t v_relaxed_2777_, lean_object* v_toBind_2778_, lean_object* v___f_2779_, lean_object* v_env_2780_){
_start:
{
lean_object* v___x_2781_; 
lean_inc_ref(v_env_2780_);
v___x_2781_ = l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(v_env_2780_, v_structName_2772_);
if (lean_obj_tag(v___x_2781_) == 1)
{
lean_object* v_val_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; 
lean_dec_ref(v_env_2780_);
lean_dec(v___f_2779_);
lean_dec(v_toBind_2778_);
lean_dec_ref(v_inst_2776_);
lean_dec_ref(v_inst_2775_);
lean_dec_ref(v___f_2774_);
lean_dec(v_structName_2772_);
v_val_2782_ = lean_ctor_get(v___x_2781_, 0);
lean_inc(v_val_2782_);
lean_dec_ref_known(v___x_2781_, 1);
v___x_2783_ = ((lean_object*)(l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1));
v___x_2784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2784_, 0, v_val_2782_);
lean_ctor_set(v___x_2784_, 1, v___x_2783_);
v___x_2785_ = lean_apply_2(v_toPure_2773_, lean_box(0), v___x_2784_);
return v___x_2785_;
}
else
{
lean_object* v___x_2786_; lean_object* v___x_2787_; size_t v_sz_2788_; size_t v___x_2789_; lean_object* v_parentNames_2790_; lean_object* v___x_2791_; lean_object* v___x_2792_; 
lean_dec(v___x_2781_);
lean_dec(v_toPure_2773_);
lean_inc(v_structName_2772_);
v___x_2786_ = l_Lean_getStructureParentInfo(v_env_2780_, v_structName_2772_);
v___x_2787_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_2788_ = lean_array_size(v___x_2786_);
v___x_2789_ = ((size_t)0ULL);
v_parentNames_2790_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2787_, v___f_2774_, v_sz_2788_, v___x_2789_, v___x_2786_);
v___x_2791_ = l_Lean_mergeStructureResolutionOrders___redArg(v_inst_2775_, v_inst_2776_, v_structName_2772_, v_parentNames_2790_, v_relaxed_2777_);
v___x_2792_ = lean_apply_4(v_toBind_2778_, lean_box(0), lean_box(0), v___x_2791_, v___f_2779_);
return v___x_2792_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3___boxed(lean_object* v_structName_2793_, lean_object* v_toPure_2794_, lean_object* v___f_2795_, lean_object* v_inst_2796_, lean_object* v_inst_2797_, lean_object* v_relaxed_2798_, lean_object* v_toBind_2799_, lean_object* v___f_2800_, lean_object* v_env_2801_){
_start:
{
uint8_t v_relaxed_boxed_2802_; lean_object* v_res_2803_; 
v_relaxed_boxed_2802_ = lean_unbox(v_relaxed_2798_);
v_res_2803_ = l_Lean_computeStructureResolutionOrder___redArg___lam__3(v_structName_2793_, v_toPure_2794_, v___f_2795_, v_inst_2796_, v_inst_2797_, v_relaxed_boxed_2802_, v_toBind_2799_, v___f_2800_, v_env_2801_);
return v_res_2803_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg(lean_object* v_inst_2804_, lean_object* v_inst_2805_, lean_object* v_structName_2806_, uint8_t v_relaxed_2807_){
_start:
{
lean_object* v_toApplicative_2808_; lean_object* v_toBind_2809_; lean_object* v_getEnv_2810_; lean_object* v_toPure_2811_; lean_object* v___f_2812_; lean_object* v___f_2813_; lean_object* v___x_2814_; lean_object* v___f_2815_; lean_object* v___x_2816_; 
v_toApplicative_2808_ = lean_ctor_get(v_inst_2804_, 0);
v_toBind_2809_ = lean_ctor_get(v_inst_2804_, 1);
lean_inc_n(v_toBind_2809_, 3);
v_getEnv_2810_ = lean_ctor_get(v_inst_2805_, 0);
lean_inc(v_getEnv_2810_);
v_toPure_2811_ = lean_ctor_get(v_toApplicative_2808_, 1);
lean_inc_n(v_toPure_2811_, 2);
v___f_2812_ = ((lean_object*)(l_Lean_computeStructureResolutionOrder___redArg___closed__0));
lean_inc(v_structName_2806_);
lean_inc_ref(v_inst_2805_);
v___f_2813_ = lean_alloc_closure((void*)(l_Lean_computeStructureResolutionOrder___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2813_, 0, v_toPure_2811_);
lean_closure_set(v___f_2813_, 1, v_inst_2805_);
lean_closure_set(v___f_2813_, 2, v_structName_2806_);
lean_closure_set(v___f_2813_, 3, v_toBind_2809_);
v___x_2814_ = lean_box(v_relaxed_2807_);
v___f_2815_ = lean_alloc_closure((void*)(l_Lean_computeStructureResolutionOrder___redArg___lam__3___boxed), 9, 8);
lean_closure_set(v___f_2815_, 0, v_structName_2806_);
lean_closure_set(v___f_2815_, 1, v_toPure_2811_);
lean_closure_set(v___f_2815_, 2, v___f_2812_);
lean_closure_set(v___f_2815_, 3, v_inst_2804_);
lean_closure_set(v___f_2815_, 4, v_inst_2805_);
lean_closure_set(v___f_2815_, 5, v___x_2814_);
lean_closure_set(v___f_2815_, 6, v_toBind_2809_);
lean_closure_set(v___f_2815_, 7, v___f_2813_);
v___x_2816_ = lean_apply_4(v_toBind_2809_, lean_box(0), lean_box(0), v_getEnv_2810_, v___f_2815_);
return v___x_2816_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__4(lean_object* v_inst_2817_, lean_object* v_inst_2818_, lean_object* v_toBind_2819_, lean_object* v___f_2820_, lean_object* v_parentName_2821_){
_start:
{
uint8_t v___x_2822_; lean_object* v___x_2823_; lean_object* v___x_2824_; 
v___x_2822_ = 1;
v___x_2823_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_2817_, v_inst_2818_, v_parentName_2821_, v___x_2822_);
v___x_2824_ = lean_apply_4(v_toBind_2819_, lean_box(0), lean_box(0), v___x_2823_, v___f_2820_);
return v___x_2824_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___boxed(lean_object* v_inst_2825_, lean_object* v_inst_2826_, lean_object* v_structName_2827_, lean_object* v_relaxed_2828_){
_start:
{
uint8_t v_relaxed_boxed_2829_; lean_object* v_res_2830_; 
v_relaxed_boxed_2829_ = lean_unbox(v_relaxed_2828_);
v_res_2830_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_2825_, v_inst_2826_, v_structName_2827_, v_relaxed_boxed_2829_);
return v_res_2830_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___boxed(lean_object* v_inst_2831_, lean_object* v_inst_2832_, lean_object* v_structName_2833_, lean_object* v_parentNames_2834_, lean_object* v_relaxed_2835_){
_start:
{
uint8_t v_relaxed_boxed_2836_; lean_object* v_res_2837_; 
v_relaxed_boxed_2836_ = lean_unbox(v_relaxed_2835_);
v_res_2837_ = l_Lean_mergeStructureResolutionOrders___redArg(v_inst_2831_, v_inst_2832_, v_structName_2833_, v_parentNames_2834_, v_relaxed_boxed_2836_);
return v_res_2837_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder(lean_object* v_m_2838_, lean_object* v_inst_2839_, lean_object* v_inst_2840_, lean_object* v_structName_2841_, uint8_t v_relaxed_2842_){
_start:
{
lean_object* v___x_2843_; 
v___x_2843_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_2839_, v_inst_2840_, v_structName_2841_, v_relaxed_2842_);
return v___x_2843_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___boxed(lean_object* v_m_2844_, lean_object* v_inst_2845_, lean_object* v_inst_2846_, lean_object* v_structName_2847_, lean_object* v_relaxed_2848_){
_start:
{
uint8_t v_relaxed_boxed_2849_; lean_object* v_res_2850_; 
v_relaxed_boxed_2849_ = lean_unbox(v_relaxed_2848_);
v_res_2850_ = l_Lean_computeStructureResolutionOrder(v_m_2844_, v_inst_2845_, v_inst_2846_, v_structName_2847_, v_relaxed_boxed_2849_);
return v_res_2850_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders(lean_object* v_m_2851_, lean_object* v_inst_2852_, lean_object* v_inst_2853_, lean_object* v_structName_2854_, lean_object* v_parentNames_2855_, uint8_t v_relaxed_2856_){
_start:
{
lean_object* v___x_2857_; 
v___x_2857_ = l_Lean_mergeStructureResolutionOrders___redArg(v_inst_2852_, v_inst_2853_, v_structName_2854_, v_parentNames_2855_, v_relaxed_2856_);
return v___x_2857_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___boxed(lean_object* v_m_2858_, lean_object* v_inst_2859_, lean_object* v_inst_2860_, lean_object* v_structName_2861_, lean_object* v_parentNames_2862_, lean_object* v_relaxed_2863_){
_start:
{
uint8_t v_relaxed_boxed_2864_; lean_object* v_res_2865_; 
v_relaxed_boxed_2864_ = lean_unbox(v_relaxed_2863_);
v_res_2865_ = l_Lean_mergeStructureResolutionOrders(v_m_2858_, v_inst_2859_, v_inst_2860_, v_structName_2861_, v_parentNames_2862_, v_relaxed_boxed_2864_);
return v_res_2865_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0(lean_object* v_x_2866_){
_start:
{
lean_object* v_resolutionOrder_2867_; 
v_resolutionOrder_2867_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_resolutionOrder_2867_);
return v_resolutionOrder_2867_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0___boxed(lean_object* v_x_2868_){
_start:
{
lean_object* v_res_2869_; 
v_res_2869_ = l_Lean_getStructureResolutionOrder___redArg___lam__0(v_x_2868_);
lean_dec_ref(v_x_2868_);
return v_res_2869_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg(lean_object* v_inst_2871_, lean_object* v_inst_2872_, lean_object* v_structName_2873_){
_start:
{
lean_object* v_toApplicative_2874_; lean_object* v_toFunctor_2875_; lean_object* v_map_2876_; lean_object* v___f_2877_; uint8_t v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; 
v_toApplicative_2874_ = lean_ctor_get(v_inst_2871_, 0);
v_toFunctor_2875_ = lean_ctor_get(v_toApplicative_2874_, 0);
v_map_2876_ = lean_ctor_get(v_toFunctor_2875_, 0);
lean_inc(v_map_2876_);
v___f_2877_ = ((lean_object*)(l_Lean_getStructureResolutionOrder___redArg___closed__0));
v___x_2878_ = 1;
v___x_2879_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_2871_, v_inst_2872_, v_structName_2873_, v___x_2878_);
v___x_2880_ = lean_apply_4(v_map_2876_, lean_box(0), lean_box(0), v___f_2877_, v___x_2879_);
return v___x_2880_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder(lean_object* v_m_2881_, lean_object* v_inst_2882_, lean_object* v_inst_2883_, lean_object* v_structName_2884_){
_start:
{
lean_object* v___x_2885_; 
v___x_2885_ = l_Lean_getStructureResolutionOrder___redArg(v_inst_2882_, v_inst_2883_, v_structName_2884_);
return v___x_2885_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg___lam__0(lean_object* v___x_2886_, lean_object* v_structName_2887_, lean_object* v_x_2888_){
_start:
{
lean_object* v___x_2889_; 
v___x_2889_ = l_Array_erase___redArg(v___x_2886_, v_x_2888_, v_structName_2887_);
return v___x_2889_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg(lean_object* v_inst_2890_, lean_object* v_inst_2891_, lean_object* v_structName_2892_){
_start:
{
lean_object* v_toApplicative_2893_; lean_object* v_toFunctor_2894_; lean_object* v_map_2895_; lean_object* v___x_2896_; lean_object* v___f_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; 
v_toApplicative_2893_ = lean_ctor_get(v_inst_2890_, 0);
v_toFunctor_2894_ = lean_ctor_get(v_toApplicative_2893_, 0);
v_map_2895_ = lean_ctor_get(v_toFunctor_2894_, 0);
lean_inc(v_map_2895_);
v___x_2896_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__0));
lean_inc(v_structName_2892_);
v___f_2897_ = lean_alloc_closure((void*)(l_Lean_getAllParentStructures___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2897_, 0, v___x_2896_);
lean_closure_set(v___f_2897_, 1, v_structName_2892_);
v___x_2898_ = l_Lean_getStructureResolutionOrder___redArg(v_inst_2890_, v_inst_2891_, v_structName_2892_);
v___x_2899_ = lean_apply_4(v_map_2895_, lean_box(0), lean_box(0), v___f_2897_, v___x_2898_);
return v___x_2899_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures(lean_object* v_m_2900_, lean_object* v_inst_2901_, lean_object* v_inst_2902_, lean_object* v_structName_2903_){
_start:
{
lean_object* v___x_2904_; 
v___x_2904_ = l_Lean_getAllParentStructures___redArg(v_inst_2901_, v_inst_2902_, v_structName_2903_);
return v___x_2904_;
}
}
lean_object* runtime_initialize_Lean_ProjFns(uint8_t builtin);
lean_object* runtime_initialize_Lean_Exception(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Structure(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_ProjFns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedStructureState_default = _init_l_Lean_instInhabitedStructureState_default();
lean_mark_persistent(l_Lean_instInhabitedStructureState_default);
l___private_Lean_Structure_0__Lean_instInhabitedStructureState = _init_l___private_Lean_Structure_0__Lean_instInhabitedStructureState();
lean_mark_persistent(l___private_Lean_Structure_0__Lean_instInhabitedStructureState);
res = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2533181092____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Structure_0__Lean_structureExt = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Structure_0__Lean_structureExt);
lean_dec_ref(res);
l_Lean_instInhabitedStructureResolutionState_default = _init_l_Lean_instInhabitedStructureResolutionState_default();
lean_mark_persistent(l_Lean_instInhabitedStructureResolutionState_default);
l_Lean_instInhabitedStructureResolutionState = _init_l_Lean_instInhabitedStructureResolutionState();
lean_mark_persistent(l_Lean_instInhabitedStructureResolutionState);
res = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_3808158513____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_structureResolutionExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_structureResolutionExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Structure(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_ProjFns(uint8_t builtin);
lean_object* initialize_Lean_Exception(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Structure(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_ProjFns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Structure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Structure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Structure(builtin);
}
#ifdef __cplusplus
}
#endif
