// Lean compiler output
// Module: Lean.Turbo.Engine.Native
// Imports: public import Lean.Turbo.Engine.Prelude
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
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint64_t lean_byte_array_hash(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_get_stderr();
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_String_toName(lean_object*);
lean_object* l_Lean_findOLean(lean_object*);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
extern lean_object* l_Lean_versionString;
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_githash;
extern lean_object* l_System_Platform_target;
extern uint8_t l_System_Platform_isOSX;
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* l_Lean_loadPlugin___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_withImporting___redArg(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_io_remove_file(lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Native_supported___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "4.35.0"};
static const lean_object* l_Lean_Turbo_Engine_Native_supported___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_supported___closed__0_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_supported___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_Turbo_Engine_Native_supported___closed__1;
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_Native_supported;
static const lean_string_object l_Lean_Turbo_Engine_Native_libraryName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "libLeanTurboNative.so"};
static const lean_object* l_Lean_Turbo_Engine_Native_libraryName___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_libraryName___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_libraryName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "libLeanTurboNative.dylib"};
static const lean_object* l_Lean_Turbo_Engine_Native_libraryName___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Native_libraryName___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_libraryName;
static const lean_string_object l_Lean_Turbo_Engine_Native_fileStamp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lean_Turbo_Engine_Native_fileStamp___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_fileStamp___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_fileStamp(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_fileStamp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_optionalStamp(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_optionalStamp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1_spec__1___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "moduleName"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Turbo"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Engine"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Native"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "ModuleStamp"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__4_value),LEAN_SCALAR_PTR_LITERAL(49, 154, 73, 113, 246, 130, 248, 210)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6_value_aux_3),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__5_value),LEAN_SCALAR_PTR_LITERAL(112, 123, 77, 100, 90, 146, 35, 15)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__7;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__8_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(163, 169, 253, 229, 10, 191, 243, 177)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__10_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__11;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__12;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__14;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__15_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__15_value),LEAN_SCALAR_PTR_LITERAL(198, 94, 15, 127, 232, 9, 166, 126)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__16_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__17;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__18;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__19;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "privatePart"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__20_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__20_value),LEAN_SCALAR_PTR_LITERAL(217, 149, 78, 0, 251, 174, 43, 183)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__21_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__22;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__23;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__24;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "serverPart"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__25 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__25_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__25_value),LEAN_SCALAR_PTR_LITERAL(249, 141, 93, 201, 221, 163, 88, 35)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__26 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__26_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__27;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__28;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__29;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__30 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__30_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__30_value),LEAN_SCALAR_PTR_LITERAL(157, 0, 67, 166, 172, 92, 38, 85)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__31 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__31_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__32;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__33;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__34;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson(lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson_spec__1(lean_object*, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson(lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_Native_instToJsonModuleStamp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_Native_instToJsonModuleStamp___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instToJsonModuleStamp___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_Native_instToJsonModuleStamp = (const lean_object*)&l_Lean_Turbo_Engine_Native_instToJsonModuleStamp___closed__0_value;
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Lean_Turbo_Engine_Native_instBEqModuleStamp_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Lean_Turbo_Engine_Native_instBEqModuleStamp_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_Native_instBEqModuleStamp_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_instBEqModuleStamp_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_Native_instBEqModuleStamp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_Native_instBEqModuleStamp_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_Native_instBEqModuleStamp___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instBEqModuleStamp___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_Native_instBEqModuleStamp = (const lean_object*)&l_Lean_Turbo_Engine_Native_instBEqModuleStamp___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_moduleStamp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ".private"};
static const lean_object* l_Lean_Turbo_Engine_Native_moduleStamp___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_moduleStamp___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_moduleStamp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ".server"};
static const lean_object* l_Lean_Turbo_Engine_Native_moduleStamp___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Native_moduleStamp___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_moduleStamp(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_moduleStamp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "format"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Manifest"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__1_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__4_value),LEAN_SCALAR_PTR_LITERAL(49, 154, 73, 113, 246, 130, 248, 210)}};
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2_value_aux_3),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(241, 85, 23, 123, 42, 159, 52, 105)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__3;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(41, 165, 100, 47, 160, 41, 84, 0)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__5_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__6;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__7;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__8;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "leanVersion"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__9_value),LEAN_SCALAR_PTR_LITERAL(232, 105, 140, 145, 61, 247, 70, 33)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__10_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__11;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__12;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__13;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "leanCommit"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__14_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__14_value),LEAN_SCALAR_PTR_LITERAL(110, 31, 52, 116, 43, 0, 10, 159)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__15_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__16;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__17;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__18;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "target"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__19_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__19_value),LEAN_SCALAR_PTR_LITERAL(251, 222, 62, 78, 55, 94, 255, 84)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__20_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__21;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__22;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__23;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "library"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__24 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__24_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__24_value),LEAN_SCALAR_PTR_LITERAL(52, 203, 53, 188, 93, 52, 44, 126)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__25 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__25_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__26;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__27;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__28;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "libraryStamp"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__29 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__29_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__29_value),LEAN_SCALAR_PTR_LITERAL(133, 32, 100, 151, 189, 217, 204, 134)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__30 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__30_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__31;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__32;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__33;
static const lean_string_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "modules"};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__34 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__34_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__34_value),LEAN_SCALAR_PTR_LITERAL(174, 83, 77, 103, 226, 177, 107, 47)}};
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__35 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__35_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__36;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__37;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__38;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson(lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_Native_instFromJsonManifest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest = (const lean_object*)&l_Lean_Turbo_Engine_Native_instFromJsonManifest___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_Native_instToJsonManifest_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_Native_instToJsonManifest_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Turbo_Engine_Native_instToJsonManifest_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_instToJsonManifest_toJson(lean_object*);
static const lean_closure_object l_Lean_Turbo_Engine_Native_instToJsonManifest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Turbo_Engine_Native_instToJsonManifest_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Turbo_Engine_Native_instToJsonManifest___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_instToJsonManifest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_Native_instToJsonManifest = (const lean_object*)&l_Lean_Turbo_Engine_Native_instToJsonManifest___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_Native_makeManifest_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_Native_makeManifest_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Native_makeManifest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "native tactics require Lean 4.35.0"};
static const lean_object* l_Lean_Turbo_Engine_Native_makeManifest___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_makeManifest___closed__0_value;
static lean_once_cell_t l_Lean_Turbo_Engine_Native_makeManifest___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_Native_makeManifest___closed__1;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_makeManifest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_makeManifest___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "bundle module differs from this build: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "unsupported Lean "};
static const lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__0_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__1;
static const lean_string_object l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "; requires 4.35.0"};
static const lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__2_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__3;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__4;
static const lean_string_object l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "manifest.json"};
static const lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "bundle Lean version, commit, platform or format does not match"};
static const lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__6_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__7;
static const lean_string_object l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "bundle library fingerprint does not match"};
static const lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__8_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__9;
static const lean_string_object l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "bundle manifest has no modules"};
static const lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__10_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__11;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Native_load___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "initialize_LeanTurboNative"};
static const lean_object* l_Lean_Turbo_Engine_Native_load___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_load___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_Native_load___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_Native_load___closed__0_value)}};
static const lean_object* l_Lean_Turbo_Engine_Native_load___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Native_load___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_load___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "[lean-turbo] native tactics loaded: "};
static const lean_object* l_Lean_Turbo_Engine_Native_load___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Native_load___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_load___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "[lean-turbo] native tactics disabled: "};
static const lean_object* l_Lean_Turbo_Engine_Native_load___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Native_load___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_load(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_load___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_bundleStamp(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_bundleStamp___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Native_snapshotBundleFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ".native"};
static const lean_object* l_Lean_Turbo_Engine_Native_snapshotBundleFile___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_snapshotBundleFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_snapshotBundleFile(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_recordSnapshotBundle(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_recordSnapshotBundle___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "snapshot '"};
static const lean_object* l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "' was saved "};
static const lean_object* l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 101, .m_capacity = 101, .m_length = 100, .m_data = "without a native tactic bundle; save it again with this --native-tactics directory, or drop the flag"};
static const lean_object* l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = "with a native tactic bundle; pass the same --native-tactics directory"};
static const lean_object* l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "with a different native tactic bundle; save it again with this one"};
static const lean_object* l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_checkSnapshotBundle(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_checkSnapshotBundle___boxed(lean_object*, lean_object*, lean_object*);
static uint8_t _init_l_Lean_Turbo_Engine_Native_supported___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; uint8_t v___x_4_; 
v___x_2_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_supported___closed__0));
v___x_3_ = l_Lean_versionString;
v___x_4_ = lean_string_dec_eq(v___x_3_, v___x_2_);
return v___x_4_;
}
}
static uint8_t _init_l_Lean_Turbo_Engine_Native_supported(void){
_start:
{
uint8_t v___x_5_; 
v___x_5_ = lean_uint8_once(&l_Lean_Turbo_Engine_Native_supported___closed__1, &l_Lean_Turbo_Engine_Native_supported___closed__1_once, _init_l_Lean_Turbo_Engine_Native_supported___closed__1);
return v___x_5_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_libraryName(void){
_start:
{
uint8_t v___x_8_; 
v___x_8_ = l_System_Platform_isOSX;
if (v___x_8_ == 0)
{
lean_object* v___x_9_; 
v___x_9_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_libraryName___closed__0));
return v___x_9_;
}
else
{
lean_object* v___x_10_; 
v___x_10_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_libraryName___closed__1));
return v___x_10_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_fileStamp(lean_object* v_path_12_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l_IO_FS_readBinFile(v_path_12_);
if (lean_obj_tag(v___x_14_) == 0)
{
lean_object* v_a_15_; lean_object* v___x_17_; uint8_t v_isShared_18_; uint8_t v_isSharedCheck_30_; 
v_a_15_ = lean_ctor_get(v___x_14_, 0);
v_isSharedCheck_30_ = !lean_is_exclusive(v___x_14_);
if (v_isSharedCheck_30_ == 0)
{
v___x_17_ = v___x_14_;
v_isShared_18_ = v_isSharedCheck_30_;
goto v_resetjp_16_;
}
else
{
lean_inc(v_a_15_);
lean_dec(v___x_14_);
v___x_17_ = lean_box(0);
v_isShared_18_ = v_isSharedCheck_30_;
goto v_resetjp_16_;
}
v_resetjp_16_:
{
lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; uint64_t v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_28_; 
v___x_19_ = lean_byte_array_size(v_a_15_);
v___x_20_ = l_Nat_reprFast(v___x_19_);
v___x_21_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_fileStamp___closed__0));
v___x_22_ = lean_string_append(v___x_20_, v___x_21_);
v___x_23_ = lean_byte_array_hash(v_a_15_);
lean_dec(v_a_15_);
v___x_24_ = lean_uint64_to_nat(v___x_23_);
v___x_25_ = l_Nat_reprFast(v___x_24_);
v___x_26_ = lean_string_append(v___x_22_, v___x_25_);
lean_dec_ref(v___x_25_);
if (v_isShared_18_ == 0)
{
lean_ctor_set(v___x_17_, 0, v___x_26_);
v___x_28_ = v___x_17_;
goto v_reusejp_27_;
}
else
{
lean_object* v_reuseFailAlloc_29_; 
v_reuseFailAlloc_29_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_29_, 0, v___x_26_);
v___x_28_ = v_reuseFailAlloc_29_;
goto v_reusejp_27_;
}
v_reusejp_27_:
{
return v___x_28_;
}
}
}
else
{
lean_object* v_a_31_; lean_object* v___x_33_; uint8_t v_isShared_34_; uint8_t v_isSharedCheck_38_; 
v_a_31_ = lean_ctor_get(v___x_14_, 0);
v_isSharedCheck_38_ = !lean_is_exclusive(v___x_14_);
if (v_isSharedCheck_38_ == 0)
{
v___x_33_ = v___x_14_;
v_isShared_34_ = v_isSharedCheck_38_;
goto v_resetjp_32_;
}
else
{
lean_inc(v_a_31_);
lean_dec(v___x_14_);
v___x_33_ = lean_box(0);
v_isShared_34_ = v_isSharedCheck_38_;
goto v_resetjp_32_;
}
v_resetjp_32_:
{
lean_object* v___x_36_; 
if (v_isShared_34_ == 0)
{
v___x_36_ = v___x_33_;
goto v_reusejp_35_;
}
else
{
lean_object* v_reuseFailAlloc_37_; 
v_reuseFailAlloc_37_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_37_, 0, v_a_31_);
v___x_36_ = v_reuseFailAlloc_37_;
goto v_reusejp_35_;
}
v_reusejp_35_:
{
return v___x_36_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_fileStamp___boxed(lean_object* v_path_39_, lean_object* v_a_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l_Lean_Turbo_Engine_Native_fileStamp(v_path_39_);
lean_dec_ref(v_path_39_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_optionalStamp(lean_object* v_path_42_){
_start:
{
uint8_t v___x_44_; 
v___x_44_ = l_System_FilePath_pathExists(v_path_42_);
if (v___x_44_ == 0)
{
lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_45_ = lean_box(0);
v___x_46_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_46_, 0, v___x_45_);
return v___x_46_;
}
else
{
lean_object* v___x_47_; 
v___x_47_ = l_Lean_Turbo_Engine_Native_fileStamp(v_path_42_);
if (lean_obj_tag(v___x_47_) == 0)
{
lean_object* v_a_48_; lean_object* v___x_50_; uint8_t v_isShared_51_; uint8_t v_isSharedCheck_56_; 
v_a_48_ = lean_ctor_get(v___x_47_, 0);
v_isSharedCheck_56_ = !lean_is_exclusive(v___x_47_);
if (v_isSharedCheck_56_ == 0)
{
v___x_50_ = v___x_47_;
v_isShared_51_ = v_isSharedCheck_56_;
goto v_resetjp_49_;
}
else
{
lean_inc(v_a_48_);
lean_dec(v___x_47_);
v___x_50_ = lean_box(0);
v_isShared_51_ = v_isSharedCheck_56_;
goto v_resetjp_49_;
}
v_resetjp_49_:
{
lean_object* v___x_52_; lean_object* v___x_54_; 
v___x_52_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_52_, 0, v_a_48_);
if (v_isShared_51_ == 0)
{
lean_ctor_set(v___x_50_, 0, v___x_52_);
v___x_54_ = v___x_50_;
goto v_reusejp_53_;
}
else
{
lean_object* v_reuseFailAlloc_55_; 
v_reuseFailAlloc_55_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_55_, 0, v___x_52_);
v___x_54_ = v_reuseFailAlloc_55_;
goto v_reusejp_53_;
}
v_reusejp_53_:
{
return v___x_54_;
}
}
}
else
{
lean_object* v_a_57_; lean_object* v___x_59_; uint8_t v_isShared_60_; uint8_t v_isSharedCheck_64_; 
v_a_57_ = lean_ctor_get(v___x_47_, 0);
v_isSharedCheck_64_ = !lean_is_exclusive(v___x_47_);
if (v_isSharedCheck_64_ == 0)
{
v___x_59_ = v___x_47_;
v_isShared_60_ = v_isSharedCheck_64_;
goto v_resetjp_58_;
}
else
{
lean_inc(v_a_57_);
lean_dec(v___x_47_);
v___x_59_ = lean_box(0);
v_isShared_60_ = v_isSharedCheck_64_;
goto v_resetjp_58_;
}
v_resetjp_58_:
{
lean_object* v___x_62_; 
if (v_isShared_60_ == 0)
{
v___x_62_ = v___x_59_;
goto v_reusejp_61_;
}
else
{
lean_object* v_reuseFailAlloc_63_; 
v_reuseFailAlloc_63_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_63_, 0, v_a_57_);
v___x_62_ = v_reuseFailAlloc_63_;
goto v_reusejp_61_;
}
v_reusejp_61_:
{
return v___x_62_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_optionalStamp___boxed(lean_object* v_path_65_, lean_object* v_a_66_){
_start:
{
lean_object* v_res_67_; 
v_res_67_ = l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_optionalStamp(v_path_65_);
lean_dec_ref(v_path_65_);
return v_res_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0(lean_object* v_j_68_, lean_object* v_k_69_){
_start:
{
lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_70_ = l_Lean_Json_getObjValD(v_j_68_, v_k_69_);
v___x_71_ = l_Lean_Json_getStr_x3f(v___x_70_);
return v___x_71_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0___boxed(lean_object* v_j_72_, lean_object* v_k_73_){
_start:
{
lean_object* v_res_74_; 
v_res_74_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0(v_j_72_, v_k_73_);
lean_dec_ref(v_k_73_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1_spec__1(lean_object* v_x_77_){
_start:
{
if (lean_obj_tag(v_x_77_) == 0)
{
lean_object* v___x_78_; 
v___x_78_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1_spec__1___closed__0));
return v___x_78_;
}
else
{
lean_object* v___x_79_; 
v___x_79_ = l_Lean_Json_getStr_x3f(v_x_77_);
if (lean_obj_tag(v___x_79_) == 0)
{
lean_object* v_a_80_; lean_object* v___x_82_; uint8_t v_isShared_83_; uint8_t v_isSharedCheck_87_; 
v_a_80_ = lean_ctor_get(v___x_79_, 0);
v_isSharedCheck_87_ = !lean_is_exclusive(v___x_79_);
if (v_isSharedCheck_87_ == 0)
{
v___x_82_ = v___x_79_;
v_isShared_83_ = v_isSharedCheck_87_;
goto v_resetjp_81_;
}
else
{
lean_inc(v_a_80_);
lean_dec(v___x_79_);
v___x_82_ = lean_box(0);
v_isShared_83_ = v_isSharedCheck_87_;
goto v_resetjp_81_;
}
v_resetjp_81_:
{
lean_object* v___x_85_; 
if (v_isShared_83_ == 0)
{
v___x_85_ = v___x_82_;
goto v_reusejp_84_;
}
else
{
lean_object* v_reuseFailAlloc_86_; 
v_reuseFailAlloc_86_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_86_, 0, v_a_80_);
v___x_85_ = v_reuseFailAlloc_86_;
goto v_reusejp_84_;
}
v_reusejp_84_:
{
return v___x_85_;
}
}
}
else
{
lean_object* v_a_88_; lean_object* v___x_90_; uint8_t v_isShared_91_; uint8_t v_isSharedCheck_96_; 
v_a_88_ = lean_ctor_get(v___x_79_, 0);
v_isSharedCheck_96_ = !lean_is_exclusive(v___x_79_);
if (v_isSharedCheck_96_ == 0)
{
v___x_90_ = v___x_79_;
v_isShared_91_ = v_isSharedCheck_96_;
goto v_resetjp_89_;
}
else
{
lean_inc(v_a_88_);
lean_dec(v___x_79_);
v___x_90_ = lean_box(0);
v_isShared_91_ = v_isSharedCheck_96_;
goto v_resetjp_89_;
}
v_resetjp_89_:
{
lean_object* v___x_92_; lean_object* v___x_94_; 
v___x_92_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_92_, 0, v_a_88_);
if (v_isShared_91_ == 0)
{
lean_ctor_set(v___x_90_, 0, v___x_92_);
v___x_94_ = v___x_90_;
goto v_reusejp_93_;
}
else
{
lean_object* v_reuseFailAlloc_95_; 
v_reuseFailAlloc_95_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_95_, 0, v___x_92_);
v___x_94_ = v_reuseFailAlloc_95_;
goto v_reusejp_93_;
}
v_reusejp_93_:
{
return v___x_94_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1(lean_object* v_j_97_, lean_object* v_k_98_){
_start:
{
lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_99_ = l_Lean_Json_getObjValD(v_j_97_, v_k_98_);
v___x_100_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1_spec__1(v___x_99_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1___boxed(lean_object* v_j_101_, lean_object* v_k_102_){
_start:
{
lean_object* v_res_103_; 
v_res_103_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1(v_j_101_, v_k_102_);
lean_dec_ref(v_k_102_);
return v_res_103_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__7(void){
_start:
{
uint8_t v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; 
v___x_116_ = 1;
v___x_117_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__6));
v___x_118_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_117_, v___x_116_);
return v___x_118_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9(void){
_start:
{
lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
v___x_120_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__8));
v___x_121_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__7, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__7_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__7);
v___x_122_ = lean_string_append(v___x_121_, v___x_120_);
return v___x_122_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__11(void){
_start:
{
uint8_t v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v___x_125_ = 1;
v___x_126_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__10));
v___x_127_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_126_, v___x_125_);
return v___x_127_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__12(void){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; 
v___x_128_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__11, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__11_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__11);
v___x_129_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9);
v___x_130_ = lean_string_append(v___x_129_, v___x_128_);
return v___x_130_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__14(void){
_start:
{
lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; 
v___x_132_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_133_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__12, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__12_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__12);
v___x_134_ = lean_string_append(v___x_133_, v___x_132_);
return v___x_134_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__17(void){
_start:
{
uint8_t v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; 
v___x_138_ = 1;
v___x_139_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__16));
v___x_140_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_139_, v___x_138_);
return v___x_140_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__18(void){
_start:
{
lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v___x_141_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__17, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__17_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__17);
v___x_142_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9);
v___x_143_ = lean_string_append(v___x_142_, v___x_141_);
return v___x_143_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__19(void){
_start:
{
lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; 
v___x_144_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_145_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__18, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__18_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__18);
v___x_146_ = lean_string_append(v___x_145_, v___x_144_);
return v___x_146_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__22(void){
_start:
{
uint8_t v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_150_ = 1;
v___x_151_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__21));
v___x_152_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_151_, v___x_150_);
return v___x_152_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__23(void){
_start:
{
lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; 
v___x_153_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__22, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__22_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__22);
v___x_154_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9);
v___x_155_ = lean_string_append(v___x_154_, v___x_153_);
return v___x_155_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__24(void){
_start:
{
lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_156_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_157_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__23, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__23_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__23);
v___x_158_ = lean_string_append(v___x_157_, v___x_156_);
return v___x_158_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__27(void){
_start:
{
uint8_t v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
v___x_162_ = 1;
v___x_163_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__26));
v___x_164_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_163_, v___x_162_);
return v___x_164_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__28(void){
_start:
{
lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_165_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__27, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__27_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__27);
v___x_166_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9);
v___x_167_ = lean_string_append(v___x_166_, v___x_165_);
return v___x_167_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__29(void){
_start:
{
lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; 
v___x_168_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_169_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__28, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__28_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__28);
v___x_170_ = lean_string_append(v___x_169_, v___x_168_);
return v___x_170_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__32(void){
_start:
{
uint8_t v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
v___x_174_ = 1;
v___x_175_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__31));
v___x_176_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_175_, v___x_174_);
return v___x_176_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__33(void){
_start:
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; 
v___x_177_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__32, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__32_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__32);
v___x_178_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__9);
v___x_179_ = lean_string_append(v___x_178_, v___x_177_);
return v___x_179_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__34(void){
_start:
{
lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v___x_180_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_181_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__33, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__33_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__33);
v___x_182_ = lean_string_append(v___x_181_, v___x_180_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson(lean_object* v_json_183_){
_start:
{
lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_184_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__0));
lean_inc(v_json_183_);
v___x_185_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0(v_json_183_, v___x_184_);
if (lean_obj_tag(v___x_185_) == 0)
{
lean_object* v_a_186_; lean_object* v___x_188_; uint8_t v_isShared_189_; uint8_t v_isSharedCheck_195_; 
lean_dec(v_json_183_);
v_a_186_ = lean_ctor_get(v___x_185_, 0);
v_isSharedCheck_195_ = !lean_is_exclusive(v___x_185_);
if (v_isSharedCheck_195_ == 0)
{
v___x_188_ = v___x_185_;
v_isShared_189_ = v_isSharedCheck_195_;
goto v_resetjp_187_;
}
else
{
lean_inc(v_a_186_);
lean_dec(v___x_185_);
v___x_188_ = lean_box(0);
v_isShared_189_ = v_isSharedCheck_195_;
goto v_resetjp_187_;
}
v_resetjp_187_:
{
lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_193_; 
v___x_190_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__14, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__14_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__14);
v___x_191_ = lean_string_append(v___x_190_, v_a_186_);
lean_dec(v_a_186_);
if (v_isShared_189_ == 0)
{
lean_ctor_set(v___x_188_, 0, v___x_191_);
v___x_193_ = v___x_188_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v___x_191_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
}
else
{
if (lean_obj_tag(v___x_185_) == 0)
{
lean_object* v_a_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_203_; 
lean_dec(v_json_183_);
v_a_196_ = lean_ctor_get(v___x_185_, 0);
v_isSharedCheck_203_ = !lean_is_exclusive(v___x_185_);
if (v_isSharedCheck_203_ == 0)
{
v___x_198_ = v___x_185_;
v_isShared_199_ = v_isSharedCheck_203_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_a_196_);
lean_dec(v___x_185_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_203_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
lean_object* v___x_201_; 
if (v_isShared_199_ == 0)
{
lean_ctor_set_tag(v___x_198_, 0);
v___x_201_ = v___x_198_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v_a_196_);
v___x_201_ = v_reuseFailAlloc_202_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
return v___x_201_;
}
}
}
else
{
lean_object* v_a_204_; lean_object* v___x_205_; lean_object* v___x_206_; 
v_a_204_ = lean_ctor_get(v___x_185_, 0);
lean_inc(v_a_204_);
lean_dec_ref_known(v___x_185_, 1);
v___x_205_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__15));
lean_inc(v_json_183_);
v___x_206_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0(v_json_183_, v___x_205_);
if (lean_obj_tag(v___x_206_) == 0)
{
lean_object* v_a_207_; lean_object* v___x_209_; uint8_t v_isShared_210_; uint8_t v_isSharedCheck_216_; 
lean_dec(v_a_204_);
lean_dec(v_json_183_);
v_a_207_ = lean_ctor_get(v___x_206_, 0);
v_isSharedCheck_216_ = !lean_is_exclusive(v___x_206_);
if (v_isSharedCheck_216_ == 0)
{
v___x_209_ = v___x_206_;
v_isShared_210_ = v_isSharedCheck_216_;
goto v_resetjp_208_;
}
else
{
lean_inc(v_a_207_);
lean_dec(v___x_206_);
v___x_209_ = lean_box(0);
v_isShared_210_ = v_isSharedCheck_216_;
goto v_resetjp_208_;
}
v_resetjp_208_:
{
lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_214_; 
v___x_211_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__19, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__19_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__19);
v___x_212_ = lean_string_append(v___x_211_, v_a_207_);
lean_dec(v_a_207_);
if (v_isShared_210_ == 0)
{
lean_ctor_set(v___x_209_, 0, v___x_212_);
v___x_214_ = v___x_209_;
goto v_reusejp_213_;
}
else
{
lean_object* v_reuseFailAlloc_215_; 
v_reuseFailAlloc_215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_215_, 0, v___x_212_);
v___x_214_ = v_reuseFailAlloc_215_;
goto v_reusejp_213_;
}
v_reusejp_213_:
{
return v___x_214_;
}
}
}
else
{
if (lean_obj_tag(v___x_206_) == 0)
{
lean_object* v_a_217_; lean_object* v___x_219_; uint8_t v_isShared_220_; uint8_t v_isSharedCheck_224_; 
lean_dec(v_a_204_);
lean_dec(v_json_183_);
v_a_217_ = lean_ctor_get(v___x_206_, 0);
v_isSharedCheck_224_ = !lean_is_exclusive(v___x_206_);
if (v_isSharedCheck_224_ == 0)
{
v___x_219_ = v___x_206_;
v_isShared_220_ = v_isSharedCheck_224_;
goto v_resetjp_218_;
}
else
{
lean_inc(v_a_217_);
lean_dec(v___x_206_);
v___x_219_ = lean_box(0);
v_isShared_220_ = v_isSharedCheck_224_;
goto v_resetjp_218_;
}
v_resetjp_218_:
{
lean_object* v___x_222_; 
if (v_isShared_220_ == 0)
{
lean_ctor_set_tag(v___x_219_, 0);
v___x_222_ = v___x_219_;
goto v_reusejp_221_;
}
else
{
lean_object* v_reuseFailAlloc_223_; 
v_reuseFailAlloc_223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_223_, 0, v_a_217_);
v___x_222_ = v_reuseFailAlloc_223_;
goto v_reusejp_221_;
}
v_reusejp_221_:
{
return v___x_222_;
}
}
}
else
{
lean_object* v_a_225_; lean_object* v___x_226_; lean_object* v___x_227_; 
v_a_225_ = lean_ctor_get(v___x_206_, 0);
lean_inc(v_a_225_);
lean_dec_ref_known(v___x_206_, 1);
v___x_226_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__20));
lean_inc(v_json_183_);
v___x_227_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1(v_json_183_, v___x_226_);
if (lean_obj_tag(v___x_227_) == 0)
{
lean_object* v_a_228_; lean_object* v___x_230_; uint8_t v_isShared_231_; uint8_t v_isSharedCheck_237_; 
lean_dec(v_a_225_);
lean_dec(v_a_204_);
lean_dec(v_json_183_);
v_a_228_ = lean_ctor_get(v___x_227_, 0);
v_isSharedCheck_237_ = !lean_is_exclusive(v___x_227_);
if (v_isSharedCheck_237_ == 0)
{
v___x_230_ = v___x_227_;
v_isShared_231_ = v_isSharedCheck_237_;
goto v_resetjp_229_;
}
else
{
lean_inc(v_a_228_);
lean_dec(v___x_227_);
v___x_230_ = lean_box(0);
v_isShared_231_ = v_isSharedCheck_237_;
goto v_resetjp_229_;
}
v_resetjp_229_:
{
lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_235_; 
v___x_232_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__24, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__24_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__24);
v___x_233_ = lean_string_append(v___x_232_, v_a_228_);
lean_dec(v_a_228_);
if (v_isShared_231_ == 0)
{
lean_ctor_set(v___x_230_, 0, v___x_233_);
v___x_235_ = v___x_230_;
goto v_reusejp_234_;
}
else
{
lean_object* v_reuseFailAlloc_236_; 
v_reuseFailAlloc_236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_236_, 0, v___x_233_);
v___x_235_ = v_reuseFailAlloc_236_;
goto v_reusejp_234_;
}
v_reusejp_234_:
{
return v___x_235_;
}
}
}
else
{
if (lean_obj_tag(v___x_227_) == 0)
{
lean_object* v_a_238_; lean_object* v___x_240_; uint8_t v_isShared_241_; uint8_t v_isSharedCheck_245_; 
lean_dec(v_a_225_);
lean_dec(v_a_204_);
lean_dec(v_json_183_);
v_a_238_ = lean_ctor_get(v___x_227_, 0);
v_isSharedCheck_245_ = !lean_is_exclusive(v___x_227_);
if (v_isSharedCheck_245_ == 0)
{
v___x_240_ = v___x_227_;
v_isShared_241_ = v_isSharedCheck_245_;
goto v_resetjp_239_;
}
else
{
lean_inc(v_a_238_);
lean_dec(v___x_227_);
v___x_240_ = lean_box(0);
v_isShared_241_ = v_isSharedCheck_245_;
goto v_resetjp_239_;
}
v_resetjp_239_:
{
lean_object* v___x_243_; 
if (v_isShared_241_ == 0)
{
lean_ctor_set_tag(v___x_240_, 0);
v___x_243_ = v___x_240_;
goto v_reusejp_242_;
}
else
{
lean_object* v_reuseFailAlloc_244_; 
v_reuseFailAlloc_244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_244_, 0, v_a_238_);
v___x_243_ = v_reuseFailAlloc_244_;
goto v_reusejp_242_;
}
v_reusejp_242_:
{
return v___x_243_;
}
}
}
else
{
lean_object* v_a_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v_a_246_ = lean_ctor_get(v___x_227_, 0);
lean_inc(v_a_246_);
lean_dec_ref_known(v___x_227_, 1);
v___x_247_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__25));
lean_inc(v_json_183_);
v___x_248_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1(v_json_183_, v___x_247_);
if (lean_obj_tag(v___x_248_) == 0)
{
lean_object* v_a_249_; lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_258_; 
lean_dec(v_a_246_);
lean_dec(v_a_225_);
lean_dec(v_a_204_);
lean_dec(v_json_183_);
v_a_249_ = lean_ctor_get(v___x_248_, 0);
v_isSharedCheck_258_ = !lean_is_exclusive(v___x_248_);
if (v_isSharedCheck_258_ == 0)
{
v___x_251_ = v___x_248_;
v_isShared_252_ = v_isSharedCheck_258_;
goto v_resetjp_250_;
}
else
{
lean_inc(v_a_249_);
lean_dec(v___x_248_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_258_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_256_; 
v___x_253_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__29, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__29_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__29);
v___x_254_ = lean_string_append(v___x_253_, v_a_249_);
lean_dec(v_a_249_);
if (v_isShared_252_ == 0)
{
lean_ctor_set(v___x_251_, 0, v___x_254_);
v___x_256_ = v___x_251_;
goto v_reusejp_255_;
}
else
{
lean_object* v_reuseFailAlloc_257_; 
v_reuseFailAlloc_257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_257_, 0, v___x_254_);
v___x_256_ = v_reuseFailAlloc_257_;
goto v_reusejp_255_;
}
v_reusejp_255_:
{
return v___x_256_;
}
}
}
else
{
if (lean_obj_tag(v___x_248_) == 0)
{
lean_object* v_a_259_; lean_object* v___x_261_; uint8_t v_isShared_262_; uint8_t v_isSharedCheck_266_; 
lean_dec(v_a_246_);
lean_dec(v_a_225_);
lean_dec(v_a_204_);
lean_dec(v_json_183_);
v_a_259_ = lean_ctor_get(v___x_248_, 0);
v_isSharedCheck_266_ = !lean_is_exclusive(v___x_248_);
if (v_isSharedCheck_266_ == 0)
{
v___x_261_ = v___x_248_;
v_isShared_262_ = v_isSharedCheck_266_;
goto v_resetjp_260_;
}
else
{
lean_inc(v_a_259_);
lean_dec(v___x_248_);
v___x_261_ = lean_box(0);
v_isShared_262_ = v_isSharedCheck_266_;
goto v_resetjp_260_;
}
v_resetjp_260_:
{
lean_object* v___x_264_; 
if (v_isShared_262_ == 0)
{
lean_ctor_set_tag(v___x_261_, 0);
v___x_264_ = v___x_261_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v_a_259_);
v___x_264_ = v_reuseFailAlloc_265_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
return v___x_264_;
}
}
}
else
{
lean_object* v_a_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v_a_267_ = lean_ctor_get(v___x_248_, 0);
lean_inc(v_a_267_);
lean_dec_ref_known(v___x_248_, 1);
v___x_268_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__30));
v___x_269_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__1(v_json_183_, v___x_268_);
if (lean_obj_tag(v___x_269_) == 0)
{
lean_object* v_a_270_; lean_object* v___x_272_; uint8_t v_isShared_273_; uint8_t v_isSharedCheck_279_; 
lean_dec(v_a_267_);
lean_dec(v_a_246_);
lean_dec(v_a_225_);
lean_dec(v_a_204_);
v_a_270_ = lean_ctor_get(v___x_269_, 0);
v_isSharedCheck_279_ = !lean_is_exclusive(v___x_269_);
if (v_isSharedCheck_279_ == 0)
{
v___x_272_ = v___x_269_;
v_isShared_273_ = v_isSharedCheck_279_;
goto v_resetjp_271_;
}
else
{
lean_inc(v_a_270_);
lean_dec(v___x_269_);
v___x_272_ = lean_box(0);
v_isShared_273_ = v_isSharedCheck_279_;
goto v_resetjp_271_;
}
v_resetjp_271_:
{
lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_277_; 
v___x_274_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__34, &l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__34_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__34);
v___x_275_ = lean_string_append(v___x_274_, v_a_270_);
lean_dec(v_a_270_);
if (v_isShared_273_ == 0)
{
lean_ctor_set(v___x_272_, 0, v___x_275_);
v___x_277_ = v___x_272_;
goto v_reusejp_276_;
}
else
{
lean_object* v_reuseFailAlloc_278_; 
v_reuseFailAlloc_278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_278_, 0, v___x_275_);
v___x_277_ = v_reuseFailAlloc_278_;
goto v_reusejp_276_;
}
v_reusejp_276_:
{
return v___x_277_;
}
}
}
else
{
if (lean_obj_tag(v___x_269_) == 0)
{
lean_object* v_a_280_; lean_object* v___x_282_; uint8_t v_isShared_283_; uint8_t v_isSharedCheck_287_; 
lean_dec(v_a_267_);
lean_dec(v_a_246_);
lean_dec(v_a_225_);
lean_dec(v_a_204_);
v_a_280_ = lean_ctor_get(v___x_269_, 0);
v_isSharedCheck_287_ = !lean_is_exclusive(v___x_269_);
if (v_isSharedCheck_287_ == 0)
{
v___x_282_ = v___x_269_;
v_isShared_283_ = v_isSharedCheck_287_;
goto v_resetjp_281_;
}
else
{
lean_inc(v_a_280_);
lean_dec(v___x_269_);
v___x_282_ = lean_box(0);
v_isShared_283_ = v_isSharedCheck_287_;
goto v_resetjp_281_;
}
v_resetjp_281_:
{
lean_object* v___x_285_; 
if (v_isShared_283_ == 0)
{
lean_ctor_set_tag(v___x_282_, 0);
v___x_285_ = v___x_282_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v_a_280_);
v___x_285_ = v_reuseFailAlloc_286_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
return v___x_285_;
}
}
}
else
{
lean_object* v_a_288_; lean_object* v___x_290_; uint8_t v_isShared_291_; uint8_t v_isSharedCheck_296_; 
v_a_288_ = lean_ctor_get(v___x_269_, 0);
v_isSharedCheck_296_ = !lean_is_exclusive(v___x_269_);
if (v_isSharedCheck_296_ == 0)
{
v___x_290_ = v___x_269_;
v_isShared_291_ = v_isSharedCheck_296_;
goto v_resetjp_289_;
}
else
{
lean_inc(v_a_288_);
lean_dec(v___x_269_);
v___x_290_ = lean_box(0);
v_isShared_291_ = v_isSharedCheck_296_;
goto v_resetjp_289_;
}
v_resetjp_289_:
{
lean_object* v___x_292_; lean_object* v___x_294_; 
v___x_292_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_292_, 0, v_a_204_);
lean_ctor_set(v___x_292_, 1, v_a_225_);
lean_ctor_set(v___x_292_, 2, v_a_246_);
lean_ctor_set(v___x_292_, 3, v_a_267_);
lean_ctor_set(v___x_292_, 4, v_a_288_);
if (v_isShared_291_ == 0)
{
lean_ctor_set(v___x_290_, 0, v___x_292_);
v___x_294_ = v___x_290_;
goto v_reusejp_293_;
}
else
{
lean_object* v_reuseFailAlloc_295_; 
v_reuseFailAlloc_295_ = lean_alloc_ctor(1, 1, 0);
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
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson_spec__0(lean_object* v_x_299_){
_start:
{
if (lean_obj_tag(v_x_299_) == 0)
{
lean_object* v___x_300_; 
v___x_300_ = lean_box(0);
return v___x_300_;
}
else
{
lean_object* v_val_301_; lean_object* v___x_303_; uint8_t v_isShared_304_; uint8_t v_isSharedCheck_308_; 
v_val_301_ = lean_ctor_get(v_x_299_, 0);
v_isSharedCheck_308_ = !lean_is_exclusive(v_x_299_);
if (v_isSharedCheck_308_ == 0)
{
v___x_303_ = v_x_299_;
v_isShared_304_ = v_isSharedCheck_308_;
goto v_resetjp_302_;
}
else
{
lean_inc(v_val_301_);
lean_dec(v_x_299_);
v___x_303_ = lean_box(0);
v_isShared_304_ = v_isSharedCheck_308_;
goto v_resetjp_302_;
}
v_resetjp_302_:
{
lean_object* v___x_306_; 
if (v_isShared_304_ == 0)
{
lean_ctor_set_tag(v___x_303_, 3);
v___x_306_ = v___x_303_;
goto v_reusejp_305_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v_val_301_);
v___x_306_ = v_reuseFailAlloc_307_;
goto v_reusejp_305_;
}
v_reusejp_305_:
{
return v___x_306_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson_spec__1(lean_object* v_a_309_, lean_object* v_a_310_){
_start:
{
if (lean_obj_tag(v_a_309_) == 0)
{
lean_object* v___x_311_; 
v___x_311_ = lean_array_to_list(v_a_310_);
return v___x_311_;
}
else
{
lean_object* v_head_312_; lean_object* v_tail_313_; lean_object* v___x_314_; 
v_head_312_ = lean_ctor_get(v_a_309_, 0);
lean_inc(v_head_312_);
v_tail_313_ = lean_ctor_get(v_a_309_, 1);
lean_inc(v_tail_313_);
lean_dec_ref_known(v_a_309_, 2);
v___x_314_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_310_, v_head_312_);
v_a_309_ = v_tail_313_;
v_a_310_ = v___x_314_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson(lean_object* v_x_318_){
_start:
{
lean_object* v_moduleName_319_; lean_object* v_olean_320_; lean_object* v_privatePart_321_; lean_object* v_serverPart_322_; lean_object* v_ir_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
v_moduleName_319_ = lean_ctor_get(v_x_318_, 0);
lean_inc_ref(v_moduleName_319_);
v_olean_320_ = lean_ctor_get(v_x_318_, 1);
lean_inc_ref(v_olean_320_);
v_privatePart_321_ = lean_ctor_get(v_x_318_, 2);
lean_inc(v_privatePart_321_);
v_serverPart_322_ = lean_ctor_get(v_x_318_, 3);
lean_inc(v_serverPart_322_);
v_ir_323_ = lean_ctor_get(v_x_318_, 4);
lean_inc(v_ir_323_);
lean_dec_ref(v_x_318_);
v___x_324_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__0));
v___x_325_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_325_, 0, v_moduleName_319_);
v___x_326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_326_, 0, v___x_324_);
lean_ctor_set(v___x_326_, 1, v___x_325_);
v___x_327_ = lean_box(0);
v___x_328_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_328_, 0, v___x_326_);
lean_ctor_set(v___x_328_, 1, v___x_327_);
v___x_329_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__15));
v___x_330_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_330_, 0, v_olean_320_);
v___x_331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_331_, 0, v___x_329_);
lean_ctor_set(v___x_331_, 1, v___x_330_);
v___x_332_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_332_, 0, v___x_331_);
lean_ctor_set(v___x_332_, 1, v___x_327_);
v___x_333_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__20));
v___x_334_ = l_Lean_Option_toJson___at___00Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson_spec__0(v_privatePart_321_);
v___x_335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_335_, 0, v___x_333_);
lean_ctor_set(v___x_335_, 1, v___x_334_);
v___x_336_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
lean_ctor_set(v___x_336_, 1, v___x_327_);
v___x_337_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__25));
v___x_338_ = l_Lean_Option_toJson___at___00Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson_spec__0(v_serverPart_322_);
v___x_339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_339_, 0, v___x_337_);
lean_ctor_set(v___x_339_, 1, v___x_338_);
v___x_340_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_340_, 0, v___x_339_);
lean_ctor_set(v___x_340_, 1, v___x_327_);
v___x_341_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__30));
v___x_342_ = l_Lean_Option_toJson___at___00Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson_spec__0(v_ir_323_);
v___x_343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_343_, 0, v___x_341_);
lean_ctor_set(v___x_343_, 1, v___x_342_);
v___x_344_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_343_);
lean_ctor_set(v___x_344_, 1, v___x_327_);
v___x_345_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_345_, 0, v___x_344_);
lean_ctor_set(v___x_345_, 1, v___x_327_);
v___x_346_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_346_, 0, v___x_340_);
lean_ctor_set(v___x_346_, 1, v___x_345_);
v___x_347_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_347_, 0, v___x_336_);
lean_ctor_set(v___x_347_, 1, v___x_346_);
v___x_348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_348_, 0, v___x_332_);
lean_ctor_set(v___x_348_, 1, v___x_347_);
v___x_349_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_349_, 0, v___x_328_);
lean_ctor_set(v___x_349_, 1, v___x_348_);
v___x_350_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson___closed__0));
v___x_351_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson_spec__1(v___x_349_, v___x_350_);
v___x_352_ = l_Lean_Json_mkObj(v___x_351_);
lean_dec(v___x_351_);
return v___x_352_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Lean_Turbo_Engine_Native_instBEqModuleStamp_beq_spec__0(lean_object* v_x_355_, lean_object* v_x_356_){
_start:
{
if (lean_obj_tag(v_x_355_) == 0)
{
if (lean_obj_tag(v_x_356_) == 0)
{
uint8_t v___x_357_; 
v___x_357_ = 1;
return v___x_357_;
}
else
{
uint8_t v___x_358_; 
v___x_358_ = 0;
return v___x_358_;
}
}
else
{
if (lean_obj_tag(v_x_356_) == 0)
{
uint8_t v___x_359_; 
v___x_359_ = 0;
return v___x_359_;
}
else
{
lean_object* v_val_360_; lean_object* v_val_361_; uint8_t v___x_362_; 
v_val_360_ = lean_ctor_get(v_x_355_, 0);
v_val_361_ = lean_ctor_get(v_x_356_, 0);
v___x_362_ = lean_string_dec_eq(v_val_360_, v_val_361_);
return v___x_362_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Lean_Turbo_Engine_Native_instBEqModuleStamp_beq_spec__0___boxed(lean_object* v_x_363_, lean_object* v_x_364_){
_start:
{
uint8_t v_res_365_; lean_object* v_r_366_; 
v_res_365_ = l_Option_instBEq_beq___at___00Lean_Turbo_Engine_Native_instBEqModuleStamp_beq_spec__0(v_x_363_, v_x_364_);
lean_dec(v_x_364_);
lean_dec(v_x_363_);
v_r_366_ = lean_box(v_res_365_);
return v_r_366_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_Native_instBEqModuleStamp_beq(lean_object* v_x_367_, lean_object* v_x_368_){
_start:
{
lean_object* v_moduleName_369_; lean_object* v_olean_370_; lean_object* v_privatePart_371_; lean_object* v_serverPart_372_; lean_object* v_ir_373_; lean_object* v_moduleName_374_; lean_object* v_olean_375_; lean_object* v_privatePart_376_; lean_object* v_serverPart_377_; lean_object* v_ir_378_; uint8_t v___x_379_; 
v_moduleName_369_ = lean_ctor_get(v_x_367_, 0);
v_olean_370_ = lean_ctor_get(v_x_367_, 1);
v_privatePart_371_ = lean_ctor_get(v_x_367_, 2);
v_serverPart_372_ = lean_ctor_get(v_x_367_, 3);
v_ir_373_ = lean_ctor_get(v_x_367_, 4);
v_moduleName_374_ = lean_ctor_get(v_x_368_, 0);
v_olean_375_ = lean_ctor_get(v_x_368_, 1);
v_privatePart_376_ = lean_ctor_get(v_x_368_, 2);
v_serverPart_377_ = lean_ctor_get(v_x_368_, 3);
v_ir_378_ = lean_ctor_get(v_x_368_, 4);
v___x_379_ = lean_string_dec_eq(v_moduleName_369_, v_moduleName_374_);
if (v___x_379_ == 0)
{
return v___x_379_;
}
else
{
uint8_t v___x_380_; 
v___x_380_ = lean_string_dec_eq(v_olean_370_, v_olean_375_);
if (v___x_380_ == 0)
{
return v___x_380_;
}
else
{
uint8_t v___x_381_; 
v___x_381_ = l_Option_instBEq_beq___at___00Lean_Turbo_Engine_Native_instBEqModuleStamp_beq_spec__0(v_privatePart_371_, v_privatePart_376_);
if (v___x_381_ == 0)
{
return v___x_381_;
}
else
{
uint8_t v___x_382_; 
v___x_382_ = l_Option_instBEq_beq___at___00Lean_Turbo_Engine_Native_instBEqModuleStamp_beq_spec__0(v_serverPart_372_, v_serverPart_377_);
if (v___x_382_ == 0)
{
return v___x_382_;
}
else
{
uint8_t v___x_383_; 
v___x_383_ = l_Option_instBEq_beq___at___00Lean_Turbo_Engine_Native_instBEqModuleStamp_beq_spec__0(v_ir_373_, v_ir_378_);
return v___x_383_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_instBEqModuleStamp_beq___boxed(lean_object* v_x_384_, lean_object* v_x_385_){
_start:
{
uint8_t v_res_386_; lean_object* v_r_387_; 
v_res_386_ = l_Lean_Turbo_Engine_Native_instBEqModuleStamp_beq(v_x_384_, v_x_385_);
lean_dec_ref(v_x_385_);
lean_dec_ref(v_x_384_);
v_r_387_ = lean_box(v_res_386_);
return v_r_387_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_moduleStamp(lean_object* v_moduleName_392_){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; 
lean_inc_ref(v_moduleName_392_);
v___x_394_ = l_String_toName(v_moduleName_392_);
v___x_395_ = l_Lean_findOLean(v___x_394_);
if (lean_obj_tag(v___x_395_) == 0)
{
lean_object* v_a_396_; lean_object* v___x_397_; 
v_a_396_ = lean_ctor_get(v___x_395_, 0);
lean_inc(v_a_396_);
lean_dec_ref_known(v___x_395_, 1);
v___x_397_ = l_Lean_Turbo_Engine_Native_fileStamp(v_a_396_);
if (lean_obj_tag(v___x_397_) == 0)
{
lean_object* v_a_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; 
v_a_398_ = lean_ctor_get(v___x_397_, 0);
lean_inc(v_a_398_);
lean_dec_ref_known(v___x_397_, 1);
v___x_399_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_moduleStamp___closed__0));
lean_inc(v_a_396_);
v___x_400_ = lean_string_append(v_a_396_, v___x_399_);
v___x_401_ = l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_optionalStamp(v___x_400_);
lean_dec_ref(v___x_400_);
if (lean_obj_tag(v___x_401_) == 0)
{
lean_object* v_a_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
v_a_402_ = lean_ctor_get(v___x_401_, 0);
lean_inc(v_a_402_);
lean_dec_ref_known(v___x_401_, 1);
v___x_403_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_moduleStamp___closed__1));
lean_inc(v_a_396_);
v___x_404_ = lean_string_append(v_a_396_, v___x_403_);
v___x_405_ = l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_optionalStamp(v___x_404_);
lean_dec_ref(v___x_404_);
if (lean_obj_tag(v___x_405_) == 0)
{
lean_object* v_a_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v_a_406_ = lean_ctor_get(v___x_405_, 0);
lean_inc(v_a_406_);
lean_dec_ref_known(v___x_405_, 1);
v___x_407_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__30));
v___x_408_ = l_System_FilePath_withExtension(v_a_396_, v___x_407_);
v___x_409_ = l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_optionalStamp(v___x_408_);
lean_dec_ref(v___x_408_);
if (lean_obj_tag(v___x_409_) == 0)
{
lean_object* v_a_410_; lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_418_; 
v_a_410_ = lean_ctor_get(v___x_409_, 0);
v_isSharedCheck_418_ = !lean_is_exclusive(v___x_409_);
if (v_isSharedCheck_418_ == 0)
{
v___x_412_ = v___x_409_;
v_isShared_413_ = v_isSharedCheck_418_;
goto v_resetjp_411_;
}
else
{
lean_inc(v_a_410_);
lean_dec(v___x_409_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_418_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
lean_object* v___x_414_; lean_object* v___x_416_; 
v___x_414_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_414_, 0, v_moduleName_392_);
lean_ctor_set(v___x_414_, 1, v_a_398_);
lean_ctor_set(v___x_414_, 2, v_a_402_);
lean_ctor_set(v___x_414_, 3, v_a_406_);
lean_ctor_set(v___x_414_, 4, v_a_410_);
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 0, v___x_414_);
v___x_416_ = v___x_412_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_417_; 
v_reuseFailAlloc_417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_417_, 0, v___x_414_);
v___x_416_ = v_reuseFailAlloc_417_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
return v___x_416_;
}
}
}
else
{
lean_object* v_a_419_; lean_object* v___x_421_; uint8_t v_isShared_422_; uint8_t v_isSharedCheck_426_; 
lean_dec(v_a_406_);
lean_dec(v_a_402_);
lean_dec(v_a_398_);
lean_dec_ref(v_moduleName_392_);
v_a_419_ = lean_ctor_get(v___x_409_, 0);
v_isSharedCheck_426_ = !lean_is_exclusive(v___x_409_);
if (v_isSharedCheck_426_ == 0)
{
v___x_421_ = v___x_409_;
v_isShared_422_ = v_isSharedCheck_426_;
goto v_resetjp_420_;
}
else
{
lean_inc(v_a_419_);
lean_dec(v___x_409_);
v___x_421_ = lean_box(0);
v_isShared_422_ = v_isSharedCheck_426_;
goto v_resetjp_420_;
}
v_resetjp_420_:
{
lean_object* v___x_424_; 
if (v_isShared_422_ == 0)
{
v___x_424_ = v___x_421_;
goto v_reusejp_423_;
}
else
{
lean_object* v_reuseFailAlloc_425_; 
v_reuseFailAlloc_425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_425_, 0, v_a_419_);
v___x_424_ = v_reuseFailAlloc_425_;
goto v_reusejp_423_;
}
v_reusejp_423_:
{
return v___x_424_;
}
}
}
}
else
{
lean_object* v_a_427_; lean_object* v___x_429_; uint8_t v_isShared_430_; uint8_t v_isSharedCheck_434_; 
lean_dec(v_a_402_);
lean_dec(v_a_398_);
lean_dec(v_a_396_);
lean_dec_ref(v_moduleName_392_);
v_a_427_ = lean_ctor_get(v___x_405_, 0);
v_isSharedCheck_434_ = !lean_is_exclusive(v___x_405_);
if (v_isSharedCheck_434_ == 0)
{
v___x_429_ = v___x_405_;
v_isShared_430_ = v_isSharedCheck_434_;
goto v_resetjp_428_;
}
else
{
lean_inc(v_a_427_);
lean_dec(v___x_405_);
v___x_429_ = lean_box(0);
v_isShared_430_ = v_isSharedCheck_434_;
goto v_resetjp_428_;
}
v_resetjp_428_:
{
lean_object* v___x_432_; 
if (v_isShared_430_ == 0)
{
v___x_432_ = v___x_429_;
goto v_reusejp_431_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_433_, 0, v_a_427_);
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
else
{
lean_object* v_a_435_; lean_object* v___x_437_; uint8_t v_isShared_438_; uint8_t v_isSharedCheck_442_; 
lean_dec(v_a_398_);
lean_dec(v_a_396_);
lean_dec_ref(v_moduleName_392_);
v_a_435_ = lean_ctor_get(v___x_401_, 0);
v_isSharedCheck_442_ = !lean_is_exclusive(v___x_401_);
if (v_isSharedCheck_442_ == 0)
{
v___x_437_ = v___x_401_;
v_isShared_438_ = v_isSharedCheck_442_;
goto v_resetjp_436_;
}
else
{
lean_inc(v_a_435_);
lean_dec(v___x_401_);
v___x_437_ = lean_box(0);
v_isShared_438_ = v_isSharedCheck_442_;
goto v_resetjp_436_;
}
v_resetjp_436_:
{
lean_object* v___x_440_; 
if (v_isShared_438_ == 0)
{
v___x_440_ = v___x_437_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_441_; 
v_reuseFailAlloc_441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_441_, 0, v_a_435_);
v___x_440_ = v_reuseFailAlloc_441_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
return v___x_440_;
}
}
}
}
else
{
lean_object* v_a_443_; lean_object* v___x_445_; uint8_t v_isShared_446_; uint8_t v_isSharedCheck_450_; 
lean_dec(v_a_396_);
lean_dec_ref(v_moduleName_392_);
v_a_443_ = lean_ctor_get(v___x_397_, 0);
v_isSharedCheck_450_ = !lean_is_exclusive(v___x_397_);
if (v_isSharedCheck_450_ == 0)
{
v___x_445_ = v___x_397_;
v_isShared_446_ = v_isSharedCheck_450_;
goto v_resetjp_444_;
}
else
{
lean_inc(v_a_443_);
lean_dec(v___x_397_);
v___x_445_ = lean_box(0);
v_isShared_446_ = v_isSharedCheck_450_;
goto v_resetjp_444_;
}
v_resetjp_444_:
{
lean_object* v___x_448_; 
if (v_isShared_446_ == 0)
{
v___x_448_ = v___x_445_;
goto v_reusejp_447_;
}
else
{
lean_object* v_reuseFailAlloc_449_; 
v_reuseFailAlloc_449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_449_, 0, v_a_443_);
v___x_448_ = v_reuseFailAlloc_449_;
goto v_reusejp_447_;
}
v_reusejp_447_:
{
return v___x_448_;
}
}
}
}
else
{
lean_object* v_a_451_; lean_object* v___x_453_; uint8_t v_isShared_454_; uint8_t v_isSharedCheck_458_; 
lean_dec_ref(v_moduleName_392_);
v_a_451_ = lean_ctor_get(v___x_395_, 0);
v_isSharedCheck_458_ = !lean_is_exclusive(v___x_395_);
if (v_isSharedCheck_458_ == 0)
{
v___x_453_ = v___x_395_;
v_isShared_454_ = v_isSharedCheck_458_;
goto v_resetjp_452_;
}
else
{
lean_inc(v_a_451_);
lean_dec(v___x_395_);
v___x_453_ = lean_box(0);
v_isShared_454_ = v_isSharedCheck_458_;
goto v_resetjp_452_;
}
v_resetjp_452_:
{
lean_object* v___x_456_; 
if (v_isShared_454_ == 0)
{
v___x_456_ = v___x_453_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v_a_451_);
v___x_456_ = v_reuseFailAlloc_457_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
return v___x_456_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_moduleStamp___boxed(lean_object* v_moduleName_459_, lean_object* v_a_460_){
_start:
{
lean_object* v_res_461_; 
v_res_461_ = l_Lean_Turbo_Engine_Native_moduleStamp(v_moduleName_459_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__0(lean_object* v_j_462_, lean_object* v_k_463_){
_start:
{
lean_object* v___x_464_; lean_object* v___x_465_; 
v___x_464_ = l_Lean_Json_getObjValD(v_j_462_, v_k_463_);
v___x_465_ = l_Lean_Json_getNat_x3f(v___x_464_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__0___boxed(lean_object* v_j_466_, lean_object* v_k_467_){
_start:
{
lean_object* v_res_468_; 
v_res_468_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__0(v_j_466_, v_k_467_);
lean_dec_ref(v_k_467_);
return v_res_468_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1_spec__2(size_t v_sz_469_, size_t v_i_470_, lean_object* v_bs_471_){
_start:
{
uint8_t v___x_472_; 
v___x_472_ = lean_usize_dec_lt(v_i_470_, v_sz_469_);
if (v___x_472_ == 0)
{
lean_object* v___x_473_; 
v___x_473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_473_, 0, v_bs_471_);
return v___x_473_;
}
else
{
lean_object* v_v_474_; lean_object* v___x_475_; 
v_v_474_ = lean_array_uget_borrowed(v_bs_471_, v_i_470_);
lean_inc(v_v_474_);
v___x_475_ = l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson(v_v_474_);
if (lean_obj_tag(v___x_475_) == 0)
{
lean_object* v_a_476_; lean_object* v___x_478_; uint8_t v_isShared_479_; uint8_t v_isSharedCheck_483_; 
lean_dec_ref(v_bs_471_);
v_a_476_ = lean_ctor_get(v___x_475_, 0);
v_isSharedCheck_483_ = !lean_is_exclusive(v___x_475_);
if (v_isSharedCheck_483_ == 0)
{
v___x_478_ = v___x_475_;
v_isShared_479_ = v_isSharedCheck_483_;
goto v_resetjp_477_;
}
else
{
lean_inc(v_a_476_);
lean_dec(v___x_475_);
v___x_478_ = lean_box(0);
v_isShared_479_ = v_isSharedCheck_483_;
goto v_resetjp_477_;
}
v_resetjp_477_:
{
lean_object* v___x_481_; 
if (v_isShared_479_ == 0)
{
v___x_481_ = v___x_478_;
goto v_reusejp_480_;
}
else
{
lean_object* v_reuseFailAlloc_482_; 
v_reuseFailAlloc_482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_482_, 0, v_a_476_);
v___x_481_ = v_reuseFailAlloc_482_;
goto v_reusejp_480_;
}
v_reusejp_480_:
{
return v___x_481_;
}
}
}
else
{
lean_object* v_a_484_; lean_object* v___x_485_; lean_object* v_bs_x27_486_; size_t v___x_487_; size_t v___x_488_; lean_object* v___x_489_; 
v_a_484_ = lean_ctor_get(v___x_475_, 0);
lean_inc(v_a_484_);
lean_dec_ref_known(v___x_475_, 1);
v___x_485_ = lean_unsigned_to_nat(0u);
v_bs_x27_486_ = lean_array_uset(v_bs_471_, v_i_470_, v___x_485_);
v___x_487_ = ((size_t)1ULL);
v___x_488_ = lean_usize_add(v_i_470_, v___x_487_);
v___x_489_ = lean_array_uset(v_bs_x27_486_, v_i_470_, v_a_484_);
v_i_470_ = v___x_488_;
v_bs_471_ = v___x_489_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1_spec__2___boxed(lean_object* v_sz_491_, lean_object* v_i_492_, lean_object* v_bs_493_){
_start:
{
size_t v_sz_boxed_494_; size_t v_i_boxed_495_; lean_object* v_res_496_; 
v_sz_boxed_494_ = lean_unbox_usize(v_sz_491_);
lean_dec(v_sz_491_);
v_i_boxed_495_ = lean_unbox_usize(v_i_492_);
lean_dec(v_i_492_);
v_res_496_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1_spec__2(v_sz_boxed_494_, v_i_boxed_495_, v_bs_493_);
return v_res_496_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1(lean_object* v_x_499_){
_start:
{
if (lean_obj_tag(v_x_499_) == 4)
{
lean_object* v_elems_500_; size_t v_sz_501_; size_t v___x_502_; lean_object* v___x_503_; 
v_elems_500_ = lean_ctor_get(v_x_499_, 0);
lean_inc_ref(v_elems_500_);
lean_dec_ref_known(v_x_499_, 1);
v_sz_501_ = lean_array_size(v_elems_500_);
v___x_502_ = ((size_t)0ULL);
v___x_503_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1_spec__2(v_sz_501_, v___x_502_, v_elems_500_);
return v___x_503_;
}
else
{
lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; 
v___x_504_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1___closed__0));
v___x_505_ = lean_unsigned_to_nat(80u);
v___x_506_ = l_Lean_Json_pretty(v_x_499_, v___x_505_);
v___x_507_ = lean_string_append(v___x_504_, v___x_506_);
lean_dec_ref(v___x_506_);
v___x_508_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1___closed__1));
v___x_509_ = lean_string_append(v___x_507_, v___x_508_);
v___x_510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_510_, 0, v___x_509_);
return v___x_510_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1(lean_object* v_j_511_, lean_object* v_k_512_){
_start:
{
lean_object* v___x_513_; lean_object* v___x_514_; 
v___x_513_ = l_Lean_Json_getObjValD(v_j_511_, v_k_512_);
v___x_514_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1_spec__1(v___x_513_);
return v___x_514_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1___boxed(lean_object* v_j_515_, lean_object* v_k_516_){
_start:
{
lean_object* v_res_517_; 
v_res_517_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1(v_j_515_, v_k_516_);
lean_dec_ref(v_k_516_);
return v_res_517_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__3(void){
_start:
{
uint8_t v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; 
v___x_526_ = 1;
v___x_527_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__2));
v___x_528_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_527_, v___x_526_);
return v___x_528_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4(void){
_start:
{
lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; 
v___x_529_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__8));
v___x_530_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__3, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__3_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__3);
v___x_531_ = lean_string_append(v___x_530_, v___x_529_);
return v___x_531_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__6(void){
_start:
{
uint8_t v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; 
v___x_534_ = 1;
v___x_535_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__5));
v___x_536_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_535_, v___x_534_);
return v___x_536_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__7(void){
_start:
{
lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_537_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__6, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__6_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__6);
v___x_538_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4);
v___x_539_ = lean_string_append(v___x_538_, v___x_537_);
return v___x_539_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__8(void){
_start:
{
lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; 
v___x_540_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_541_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__7, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__7_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__7);
v___x_542_ = lean_string_append(v___x_541_, v___x_540_);
return v___x_542_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__11(void){
_start:
{
uint8_t v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_546_ = 1;
v___x_547_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__10));
v___x_548_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_547_, v___x_546_);
return v___x_548_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__12(void){
_start:
{
lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; 
v___x_549_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__11, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__11_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__11);
v___x_550_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4);
v___x_551_ = lean_string_append(v___x_550_, v___x_549_);
return v___x_551_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__13(void){
_start:
{
lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
v___x_552_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_553_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__12, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__12_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__12);
v___x_554_ = lean_string_append(v___x_553_, v___x_552_);
return v___x_554_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__16(void){
_start:
{
uint8_t v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; 
v___x_558_ = 1;
v___x_559_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__15));
v___x_560_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_559_, v___x_558_);
return v___x_560_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__17(void){
_start:
{
lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; 
v___x_561_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__16, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__16_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__16);
v___x_562_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4);
v___x_563_ = lean_string_append(v___x_562_, v___x_561_);
return v___x_563_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__18(void){
_start:
{
lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; 
v___x_564_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_565_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__17, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__17_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__17);
v___x_566_ = lean_string_append(v___x_565_, v___x_564_);
return v___x_566_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__21(void){
_start:
{
uint8_t v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_570_ = 1;
v___x_571_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__20));
v___x_572_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_571_, v___x_570_);
return v___x_572_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__22(void){
_start:
{
lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; 
v___x_573_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__21, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__21_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__21);
v___x_574_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4);
v___x_575_ = lean_string_append(v___x_574_, v___x_573_);
return v___x_575_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__23(void){
_start:
{
lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; 
v___x_576_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_577_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__22, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__22_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__22);
v___x_578_ = lean_string_append(v___x_577_, v___x_576_);
return v___x_578_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__26(void){
_start:
{
uint8_t v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_582_ = 1;
v___x_583_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__25));
v___x_584_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_583_, v___x_582_);
return v___x_584_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__27(void){
_start:
{
lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; 
v___x_585_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__26, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__26_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__26);
v___x_586_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4);
v___x_587_ = lean_string_append(v___x_586_, v___x_585_);
return v___x_587_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__28(void){
_start:
{
lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_588_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_589_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__27, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__27_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__27);
v___x_590_ = lean_string_append(v___x_589_, v___x_588_);
return v___x_590_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__31(void){
_start:
{
uint8_t v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; 
v___x_594_ = 1;
v___x_595_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__30));
v___x_596_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_595_, v___x_594_);
return v___x_596_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__32(void){
_start:
{
lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_597_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__31, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__31_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__31);
v___x_598_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4);
v___x_599_ = lean_string_append(v___x_598_, v___x_597_);
return v___x_599_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__33(void){
_start:
{
lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; 
v___x_600_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_601_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__32, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__32_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__32);
v___x_602_ = lean_string_append(v___x_601_, v___x_600_);
return v___x_602_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__36(void){
_start:
{
uint8_t v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; 
v___x_606_ = 1;
v___x_607_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__35));
v___x_608_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_607_, v___x_606_);
return v___x_608_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__37(void){
_start:
{
lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; 
v___x_609_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__36, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__36_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__36);
v___x_610_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__4);
v___x_611_ = lean_string_append(v___x_610_, v___x_609_);
return v___x_611_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__38(void){
_start:
{
lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; 
v___x_612_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson___closed__13));
v___x_613_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__37, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__37_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__37);
v___x_614_ = lean_string_append(v___x_613_, v___x_612_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson(lean_object* v_json_615_){
_start:
{
lean_object* v___x_616_; lean_object* v___x_617_; 
v___x_616_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__0));
lean_inc(v_json_615_);
v___x_617_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__0(v_json_615_, v___x_616_);
if (lean_obj_tag(v___x_617_) == 0)
{
lean_object* v_a_618_; lean_object* v___x_620_; uint8_t v_isShared_621_; uint8_t v_isSharedCheck_627_; 
lean_dec(v_json_615_);
v_a_618_ = lean_ctor_get(v___x_617_, 0);
v_isSharedCheck_627_ = !lean_is_exclusive(v___x_617_);
if (v_isSharedCheck_627_ == 0)
{
v___x_620_ = v___x_617_;
v_isShared_621_ = v_isSharedCheck_627_;
goto v_resetjp_619_;
}
else
{
lean_inc(v_a_618_);
lean_dec(v___x_617_);
v___x_620_ = lean_box(0);
v_isShared_621_ = v_isSharedCheck_627_;
goto v_resetjp_619_;
}
v_resetjp_619_:
{
lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_625_; 
v___x_622_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__8, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__8_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__8);
v___x_623_ = lean_string_append(v___x_622_, v_a_618_);
lean_dec(v_a_618_);
if (v_isShared_621_ == 0)
{
lean_ctor_set(v___x_620_, 0, v___x_623_);
v___x_625_ = v___x_620_;
goto v_reusejp_624_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v___x_623_);
v___x_625_ = v_reuseFailAlloc_626_;
goto v_reusejp_624_;
}
v_reusejp_624_:
{
return v___x_625_;
}
}
}
else
{
if (lean_obj_tag(v___x_617_) == 0)
{
lean_object* v_a_628_; lean_object* v___x_630_; uint8_t v_isShared_631_; uint8_t v_isSharedCheck_635_; 
lean_dec(v_json_615_);
v_a_628_ = lean_ctor_get(v___x_617_, 0);
v_isSharedCheck_635_ = !lean_is_exclusive(v___x_617_);
if (v_isSharedCheck_635_ == 0)
{
v___x_630_ = v___x_617_;
v_isShared_631_ = v_isSharedCheck_635_;
goto v_resetjp_629_;
}
else
{
lean_inc(v_a_628_);
lean_dec(v___x_617_);
v___x_630_ = lean_box(0);
v_isShared_631_ = v_isSharedCheck_635_;
goto v_resetjp_629_;
}
v_resetjp_629_:
{
lean_object* v___x_633_; 
if (v_isShared_631_ == 0)
{
lean_ctor_set_tag(v___x_630_, 0);
v___x_633_ = v___x_630_;
goto v_reusejp_632_;
}
else
{
lean_object* v_reuseFailAlloc_634_; 
v_reuseFailAlloc_634_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_634_, 0, v_a_628_);
v___x_633_ = v_reuseFailAlloc_634_;
goto v_reusejp_632_;
}
v_reusejp_632_:
{
return v___x_633_;
}
}
}
else
{
lean_object* v_a_636_; lean_object* v___x_637_; lean_object* v___x_638_; 
v_a_636_ = lean_ctor_get(v___x_617_, 0);
lean_inc(v_a_636_);
lean_dec_ref_known(v___x_617_, 1);
v___x_637_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__9));
lean_inc(v_json_615_);
v___x_638_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0(v_json_615_, v___x_637_);
if (lean_obj_tag(v___x_638_) == 0)
{
lean_object* v_a_639_; lean_object* v___x_641_; uint8_t v_isShared_642_; uint8_t v_isSharedCheck_648_; 
lean_dec(v_a_636_);
lean_dec(v_json_615_);
v_a_639_ = lean_ctor_get(v___x_638_, 0);
v_isSharedCheck_648_ = !lean_is_exclusive(v___x_638_);
if (v_isSharedCheck_648_ == 0)
{
v___x_641_ = v___x_638_;
v_isShared_642_ = v_isSharedCheck_648_;
goto v_resetjp_640_;
}
else
{
lean_inc(v_a_639_);
lean_dec(v___x_638_);
v___x_641_ = lean_box(0);
v_isShared_642_ = v_isSharedCheck_648_;
goto v_resetjp_640_;
}
v_resetjp_640_:
{
lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_646_; 
v___x_643_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__13, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__13_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__13);
v___x_644_ = lean_string_append(v___x_643_, v_a_639_);
lean_dec(v_a_639_);
if (v_isShared_642_ == 0)
{
lean_ctor_set(v___x_641_, 0, v___x_644_);
v___x_646_ = v___x_641_;
goto v_reusejp_645_;
}
else
{
lean_object* v_reuseFailAlloc_647_; 
v_reuseFailAlloc_647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_647_, 0, v___x_644_);
v___x_646_ = v_reuseFailAlloc_647_;
goto v_reusejp_645_;
}
v_reusejp_645_:
{
return v___x_646_;
}
}
}
else
{
if (lean_obj_tag(v___x_638_) == 0)
{
lean_object* v_a_649_; lean_object* v___x_651_; uint8_t v_isShared_652_; uint8_t v_isSharedCheck_656_; 
lean_dec(v_a_636_);
lean_dec(v_json_615_);
v_a_649_ = lean_ctor_get(v___x_638_, 0);
v_isSharedCheck_656_ = !lean_is_exclusive(v___x_638_);
if (v_isSharedCheck_656_ == 0)
{
v___x_651_ = v___x_638_;
v_isShared_652_ = v_isSharedCheck_656_;
goto v_resetjp_650_;
}
else
{
lean_inc(v_a_649_);
lean_dec(v___x_638_);
v___x_651_ = lean_box(0);
v_isShared_652_ = v_isSharedCheck_656_;
goto v_resetjp_650_;
}
v_resetjp_650_:
{
lean_object* v___x_654_; 
if (v_isShared_652_ == 0)
{
lean_ctor_set_tag(v___x_651_, 0);
v___x_654_ = v___x_651_;
goto v_reusejp_653_;
}
else
{
lean_object* v_reuseFailAlloc_655_; 
v_reuseFailAlloc_655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_655_, 0, v_a_649_);
v___x_654_ = v_reuseFailAlloc_655_;
goto v_reusejp_653_;
}
v_reusejp_653_:
{
return v___x_654_;
}
}
}
else
{
lean_object* v_a_657_; lean_object* v___x_658_; lean_object* v___x_659_; 
v_a_657_ = lean_ctor_get(v___x_638_, 0);
lean_inc(v_a_657_);
lean_dec_ref_known(v___x_638_, 1);
v___x_658_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__14));
lean_inc(v_json_615_);
v___x_659_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0(v_json_615_, v___x_658_);
if (lean_obj_tag(v___x_659_) == 0)
{
lean_object* v_a_660_; lean_object* v___x_662_; uint8_t v_isShared_663_; uint8_t v_isSharedCheck_669_; 
lean_dec(v_a_657_);
lean_dec(v_a_636_);
lean_dec(v_json_615_);
v_a_660_ = lean_ctor_get(v___x_659_, 0);
v_isSharedCheck_669_ = !lean_is_exclusive(v___x_659_);
if (v_isSharedCheck_669_ == 0)
{
v___x_662_ = v___x_659_;
v_isShared_663_ = v_isSharedCheck_669_;
goto v_resetjp_661_;
}
else
{
lean_inc(v_a_660_);
lean_dec(v___x_659_);
v___x_662_ = lean_box(0);
v_isShared_663_ = v_isSharedCheck_669_;
goto v_resetjp_661_;
}
v_resetjp_661_:
{
lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_667_; 
v___x_664_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__18, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__18_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__18);
v___x_665_ = lean_string_append(v___x_664_, v_a_660_);
lean_dec(v_a_660_);
if (v_isShared_663_ == 0)
{
lean_ctor_set(v___x_662_, 0, v___x_665_);
v___x_667_ = v___x_662_;
goto v_reusejp_666_;
}
else
{
lean_object* v_reuseFailAlloc_668_; 
v_reuseFailAlloc_668_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_668_, 0, v___x_665_);
v___x_667_ = v_reuseFailAlloc_668_;
goto v_reusejp_666_;
}
v_reusejp_666_:
{
return v___x_667_;
}
}
}
else
{
if (lean_obj_tag(v___x_659_) == 0)
{
lean_object* v_a_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_677_; 
lean_dec(v_a_657_);
lean_dec(v_a_636_);
lean_dec(v_json_615_);
v_a_670_ = lean_ctor_get(v___x_659_, 0);
v_isSharedCheck_677_ = !lean_is_exclusive(v___x_659_);
if (v_isSharedCheck_677_ == 0)
{
v___x_672_ = v___x_659_;
v_isShared_673_ = v_isSharedCheck_677_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_a_670_);
lean_dec(v___x_659_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_677_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v___x_675_; 
if (v_isShared_673_ == 0)
{
lean_ctor_set_tag(v___x_672_, 0);
v___x_675_ = v___x_672_;
goto v_reusejp_674_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v_a_670_);
v___x_675_ = v_reuseFailAlloc_676_;
goto v_reusejp_674_;
}
v_reusejp_674_:
{
return v___x_675_;
}
}
}
else
{
lean_object* v_a_678_; lean_object* v___x_679_; lean_object* v___x_680_; 
v_a_678_ = lean_ctor_get(v___x_659_, 0);
lean_inc(v_a_678_);
lean_dec_ref_known(v___x_659_, 1);
v___x_679_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__19));
lean_inc(v_json_615_);
v___x_680_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0(v_json_615_, v___x_679_);
if (lean_obj_tag(v___x_680_) == 0)
{
lean_object* v_a_681_; lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_690_; 
lean_dec(v_a_678_);
lean_dec(v_a_657_);
lean_dec(v_a_636_);
lean_dec(v_json_615_);
v_a_681_ = lean_ctor_get(v___x_680_, 0);
v_isSharedCheck_690_ = !lean_is_exclusive(v___x_680_);
if (v_isSharedCheck_690_ == 0)
{
v___x_683_ = v___x_680_;
v_isShared_684_ = v_isSharedCheck_690_;
goto v_resetjp_682_;
}
else
{
lean_inc(v_a_681_);
lean_dec(v___x_680_);
v___x_683_ = lean_box(0);
v_isShared_684_ = v_isSharedCheck_690_;
goto v_resetjp_682_;
}
v_resetjp_682_:
{
lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_688_; 
v___x_685_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__23, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__23_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__23);
v___x_686_ = lean_string_append(v___x_685_, v_a_681_);
lean_dec(v_a_681_);
if (v_isShared_684_ == 0)
{
lean_ctor_set(v___x_683_, 0, v___x_686_);
v___x_688_ = v___x_683_;
goto v_reusejp_687_;
}
else
{
lean_object* v_reuseFailAlloc_689_; 
v_reuseFailAlloc_689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_689_, 0, v___x_686_);
v___x_688_ = v_reuseFailAlloc_689_;
goto v_reusejp_687_;
}
v_reusejp_687_:
{
return v___x_688_;
}
}
}
else
{
if (lean_obj_tag(v___x_680_) == 0)
{
lean_object* v_a_691_; lean_object* v___x_693_; uint8_t v_isShared_694_; uint8_t v_isSharedCheck_698_; 
lean_dec(v_a_678_);
lean_dec(v_a_657_);
lean_dec(v_a_636_);
lean_dec(v_json_615_);
v_a_691_ = lean_ctor_get(v___x_680_, 0);
v_isSharedCheck_698_ = !lean_is_exclusive(v___x_680_);
if (v_isSharedCheck_698_ == 0)
{
v___x_693_ = v___x_680_;
v_isShared_694_ = v_isSharedCheck_698_;
goto v_resetjp_692_;
}
else
{
lean_inc(v_a_691_);
lean_dec(v___x_680_);
v___x_693_ = lean_box(0);
v_isShared_694_ = v_isSharedCheck_698_;
goto v_resetjp_692_;
}
v_resetjp_692_:
{
lean_object* v___x_696_; 
if (v_isShared_694_ == 0)
{
lean_ctor_set_tag(v___x_693_, 0);
v___x_696_ = v___x_693_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v_a_691_);
v___x_696_ = v_reuseFailAlloc_697_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
return v___x_696_;
}
}
}
else
{
lean_object* v_a_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
v_a_699_ = lean_ctor_get(v___x_680_, 0);
lean_inc(v_a_699_);
lean_dec_ref_known(v___x_680_, 1);
v___x_700_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__24));
lean_inc(v_json_615_);
v___x_701_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0(v_json_615_, v___x_700_);
if (lean_obj_tag(v___x_701_) == 0)
{
lean_object* v_a_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_711_; 
lean_dec(v_a_699_);
lean_dec(v_a_678_);
lean_dec(v_a_657_);
lean_dec(v_a_636_);
lean_dec(v_json_615_);
v_a_702_ = lean_ctor_get(v___x_701_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v___x_701_);
if (v_isSharedCheck_711_ == 0)
{
v___x_704_ = v___x_701_;
v_isShared_705_ = v_isSharedCheck_711_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_a_702_);
lean_dec(v___x_701_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_711_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_709_; 
v___x_706_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__28, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__28_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__28);
v___x_707_ = lean_string_append(v___x_706_, v_a_702_);
lean_dec(v_a_702_);
if (v_isShared_705_ == 0)
{
lean_ctor_set(v___x_704_, 0, v___x_707_);
v___x_709_ = v___x_704_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v___x_707_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
}
else
{
if (lean_obj_tag(v___x_701_) == 0)
{
lean_object* v_a_712_; lean_object* v___x_714_; uint8_t v_isShared_715_; uint8_t v_isSharedCheck_719_; 
lean_dec(v_a_699_);
lean_dec(v_a_678_);
lean_dec(v_a_657_);
lean_dec(v_a_636_);
lean_dec(v_json_615_);
v_a_712_ = lean_ctor_get(v___x_701_, 0);
v_isSharedCheck_719_ = !lean_is_exclusive(v___x_701_);
if (v_isSharedCheck_719_ == 0)
{
v___x_714_ = v___x_701_;
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
else
{
lean_inc(v_a_712_);
lean_dec(v___x_701_);
v___x_714_ = lean_box(0);
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
v_resetjp_713_:
{
lean_object* v___x_717_; 
if (v_isShared_715_ == 0)
{
lean_ctor_set_tag(v___x_714_, 0);
v___x_717_ = v___x_714_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v_a_712_);
v___x_717_ = v_reuseFailAlloc_718_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
return v___x_717_;
}
}
}
else
{
lean_object* v_a_720_; lean_object* v___x_721_; lean_object* v___x_722_; 
v_a_720_ = lean_ctor_get(v___x_701_, 0);
lean_inc(v_a_720_);
lean_dec_ref_known(v___x_701_, 1);
v___x_721_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__29));
lean_inc(v_json_615_);
v___x_722_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonModuleStamp_fromJson_spec__0(v_json_615_, v___x_721_);
if (lean_obj_tag(v___x_722_) == 0)
{
lean_object* v_a_723_; lean_object* v___x_725_; uint8_t v_isShared_726_; uint8_t v_isSharedCheck_732_; 
lean_dec(v_a_720_);
lean_dec(v_a_699_);
lean_dec(v_a_678_);
lean_dec(v_a_657_);
lean_dec(v_a_636_);
lean_dec(v_json_615_);
v_a_723_ = lean_ctor_get(v___x_722_, 0);
v_isSharedCheck_732_ = !lean_is_exclusive(v___x_722_);
if (v_isSharedCheck_732_ == 0)
{
v___x_725_ = v___x_722_;
v_isShared_726_ = v_isSharedCheck_732_;
goto v_resetjp_724_;
}
else
{
lean_inc(v_a_723_);
lean_dec(v___x_722_);
v___x_725_ = lean_box(0);
v_isShared_726_ = v_isSharedCheck_732_;
goto v_resetjp_724_;
}
v_resetjp_724_:
{
lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_730_; 
v___x_727_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__33, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__33_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__33);
v___x_728_ = lean_string_append(v___x_727_, v_a_723_);
lean_dec(v_a_723_);
if (v_isShared_726_ == 0)
{
lean_ctor_set(v___x_725_, 0, v___x_728_);
v___x_730_ = v___x_725_;
goto v_reusejp_729_;
}
else
{
lean_object* v_reuseFailAlloc_731_; 
v_reuseFailAlloc_731_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_731_, 0, v___x_728_);
v___x_730_ = v_reuseFailAlloc_731_;
goto v_reusejp_729_;
}
v_reusejp_729_:
{
return v___x_730_;
}
}
}
else
{
if (lean_obj_tag(v___x_722_) == 0)
{
lean_object* v_a_733_; lean_object* v___x_735_; uint8_t v_isShared_736_; uint8_t v_isSharedCheck_740_; 
lean_dec(v_a_720_);
lean_dec(v_a_699_);
lean_dec(v_a_678_);
lean_dec(v_a_657_);
lean_dec(v_a_636_);
lean_dec(v_json_615_);
v_a_733_ = lean_ctor_get(v___x_722_, 0);
v_isSharedCheck_740_ = !lean_is_exclusive(v___x_722_);
if (v_isSharedCheck_740_ == 0)
{
v___x_735_ = v___x_722_;
v_isShared_736_ = v_isSharedCheck_740_;
goto v_resetjp_734_;
}
else
{
lean_inc(v_a_733_);
lean_dec(v___x_722_);
v___x_735_ = lean_box(0);
v_isShared_736_ = v_isSharedCheck_740_;
goto v_resetjp_734_;
}
v_resetjp_734_:
{
lean_object* v___x_738_; 
if (v_isShared_736_ == 0)
{
lean_ctor_set_tag(v___x_735_, 0);
v___x_738_ = v___x_735_;
goto v_reusejp_737_;
}
else
{
lean_object* v_reuseFailAlloc_739_; 
v_reuseFailAlloc_739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_739_, 0, v_a_733_);
v___x_738_ = v_reuseFailAlloc_739_;
goto v_reusejp_737_;
}
v_reusejp_737_:
{
return v___x_738_;
}
}
}
else
{
lean_object* v_a_741_; lean_object* v___x_742_; lean_object* v___x_743_; 
v_a_741_ = lean_ctor_get(v___x_722_, 0);
lean_inc(v_a_741_);
lean_dec_ref_known(v___x_722_, 1);
v___x_742_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__34));
v___x_743_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson_spec__1(v_json_615_, v___x_742_);
if (lean_obj_tag(v___x_743_) == 0)
{
lean_object* v_a_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_753_; 
lean_dec(v_a_741_);
lean_dec(v_a_720_);
lean_dec(v_a_699_);
lean_dec(v_a_678_);
lean_dec(v_a_657_);
lean_dec(v_a_636_);
v_a_744_ = lean_ctor_get(v___x_743_, 0);
v_isSharedCheck_753_ = !lean_is_exclusive(v___x_743_);
if (v_isSharedCheck_753_ == 0)
{
v___x_746_ = v___x_743_;
v_isShared_747_ = v_isSharedCheck_753_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_a_744_);
lean_dec(v___x_743_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_753_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_751_; 
v___x_748_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__38, &l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__38_once, _init_l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__38);
v___x_749_ = lean_string_append(v___x_748_, v_a_744_);
lean_dec(v_a_744_);
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 0, v___x_749_);
v___x_751_ = v___x_746_;
goto v_reusejp_750_;
}
else
{
lean_object* v_reuseFailAlloc_752_; 
v_reuseFailAlloc_752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_752_, 0, v___x_749_);
v___x_751_ = v_reuseFailAlloc_752_;
goto v_reusejp_750_;
}
v_reusejp_750_:
{
return v___x_751_;
}
}
}
else
{
if (lean_obj_tag(v___x_743_) == 0)
{
lean_object* v_a_754_; lean_object* v___x_756_; uint8_t v_isShared_757_; uint8_t v_isSharedCheck_761_; 
lean_dec(v_a_741_);
lean_dec(v_a_720_);
lean_dec(v_a_699_);
lean_dec(v_a_678_);
lean_dec(v_a_657_);
lean_dec(v_a_636_);
v_a_754_ = lean_ctor_get(v___x_743_, 0);
v_isSharedCheck_761_ = !lean_is_exclusive(v___x_743_);
if (v_isSharedCheck_761_ == 0)
{
v___x_756_ = v___x_743_;
v_isShared_757_ = v_isSharedCheck_761_;
goto v_resetjp_755_;
}
else
{
lean_inc(v_a_754_);
lean_dec(v___x_743_);
v___x_756_ = lean_box(0);
v_isShared_757_ = v_isSharedCheck_761_;
goto v_resetjp_755_;
}
v_resetjp_755_:
{
lean_object* v___x_759_; 
if (v_isShared_757_ == 0)
{
lean_ctor_set_tag(v___x_756_, 0);
v___x_759_ = v___x_756_;
goto v_reusejp_758_;
}
else
{
lean_object* v_reuseFailAlloc_760_; 
v_reuseFailAlloc_760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_760_, 0, v_a_754_);
v___x_759_ = v_reuseFailAlloc_760_;
goto v_reusejp_758_;
}
v_reusejp_758_:
{
return v___x_759_;
}
}
}
else
{
lean_object* v_a_762_; lean_object* v___x_764_; uint8_t v_isShared_765_; uint8_t v_isSharedCheck_770_; 
v_a_762_ = lean_ctor_get(v___x_743_, 0);
v_isSharedCheck_770_ = !lean_is_exclusive(v___x_743_);
if (v_isSharedCheck_770_ == 0)
{
v___x_764_ = v___x_743_;
v_isShared_765_ = v_isSharedCheck_770_;
goto v_resetjp_763_;
}
else
{
lean_inc(v_a_762_);
lean_dec(v___x_743_);
v___x_764_ = lean_box(0);
v_isShared_765_ = v_isSharedCheck_770_;
goto v_resetjp_763_;
}
v_resetjp_763_:
{
lean_object* v___x_766_; lean_object* v___x_768_; 
v___x_766_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_766_, 0, v_a_636_);
lean_ctor_set(v___x_766_, 1, v_a_657_);
lean_ctor_set(v___x_766_, 2, v_a_678_);
lean_ctor_set(v___x_766_, 3, v_a_699_);
lean_ctor_set(v___x_766_, 4, v_a_720_);
lean_ctor_set(v___x_766_, 5, v_a_741_);
lean_ctor_set(v___x_766_, 6, v_a_762_);
if (v_isShared_765_ == 0)
{
lean_ctor_set(v___x_764_, 0, v___x_766_);
v___x_768_ = v___x_764_;
goto v_reusejp_767_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v___x_766_);
v___x_768_ = v_reuseFailAlloc_769_;
goto v_reusejp_767_;
}
v_reusejp_767_:
{
return v___x_768_;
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
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_Native_instToJsonManifest_toJson_spec__0_spec__0(size_t v_sz_773_, size_t v_i_774_, lean_object* v_bs_775_){
_start:
{
uint8_t v___x_776_; 
v___x_776_ = lean_usize_dec_lt(v_i_774_, v_sz_773_);
if (v___x_776_ == 0)
{
return v_bs_775_;
}
else
{
lean_object* v_v_777_; lean_object* v___x_778_; lean_object* v_bs_x27_779_; lean_object* v___x_780_; size_t v___x_781_; size_t v___x_782_; lean_object* v___x_783_; 
v_v_777_ = lean_array_uget(v_bs_775_, v_i_774_);
v___x_778_ = lean_unsigned_to_nat(0u);
v_bs_x27_779_ = lean_array_uset(v_bs_775_, v_i_774_, v___x_778_);
v___x_780_ = l_Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson(v_v_777_);
v___x_781_ = ((size_t)1ULL);
v___x_782_ = lean_usize_add(v_i_774_, v___x_781_);
v___x_783_ = lean_array_uset(v_bs_x27_779_, v_i_774_, v___x_780_);
v_i_774_ = v___x_782_;
v_bs_775_ = v___x_783_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_Native_instToJsonManifest_toJson_spec__0_spec__0___boxed(lean_object* v_sz_785_, lean_object* v_i_786_, lean_object* v_bs_787_){
_start:
{
size_t v_sz_boxed_788_; size_t v_i_boxed_789_; lean_object* v_res_790_; 
v_sz_boxed_788_ = lean_unbox_usize(v_sz_785_);
lean_dec(v_sz_785_);
v_i_boxed_789_ = lean_unbox_usize(v_i_786_);
lean_dec(v_i_786_);
v_res_790_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_Native_instToJsonManifest_toJson_spec__0_spec__0(v_sz_boxed_788_, v_i_boxed_789_, v_bs_787_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Turbo_Engine_Native_instToJsonManifest_toJson_spec__0(lean_object* v_a_791_){
_start:
{
size_t v_sz_792_; size_t v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; 
v_sz_792_ = lean_array_size(v_a_791_);
v___x_793_ = ((size_t)0ULL);
v___x_794_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_Native_instToJsonManifest_toJson_spec__0_spec__0(v_sz_792_, v___x_793_, v_a_791_);
v___x_795_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_795_, 0, v___x_794_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_instToJsonManifest_toJson(lean_object* v_x_796_){
_start:
{
lean_object* v_format_797_; lean_object* v_leanVersion_798_; lean_object* v_leanCommit_799_; lean_object* v_target_800_; lean_object* v_library_801_; lean_object* v_libraryStamp_802_; lean_object* v_modules_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v_format_797_ = lean_ctor_get(v_x_796_, 0);
lean_inc(v_format_797_);
v_leanVersion_798_ = lean_ctor_get(v_x_796_, 1);
lean_inc_ref(v_leanVersion_798_);
v_leanCommit_799_ = lean_ctor_get(v_x_796_, 2);
lean_inc_ref(v_leanCommit_799_);
v_target_800_ = lean_ctor_get(v_x_796_, 3);
lean_inc_ref(v_target_800_);
v_library_801_ = lean_ctor_get(v_x_796_, 4);
lean_inc_ref(v_library_801_);
v_libraryStamp_802_ = lean_ctor_get(v_x_796_, 5);
lean_inc_ref(v_libraryStamp_802_);
v_modules_803_ = lean_ctor_get(v_x_796_, 6);
lean_inc_ref(v_modules_803_);
lean_dec_ref(v_x_796_);
v___x_804_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__0));
v___x_805_ = l_Lean_JsonNumber_fromNat(v_format_797_);
v___x_806_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_806_, 0, v___x_805_);
v___x_807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_807_, 0, v___x_804_);
lean_ctor_set(v___x_807_, 1, v___x_806_);
v___x_808_ = lean_box(0);
v___x_809_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_809_, 0, v___x_807_);
lean_ctor_set(v___x_809_, 1, v___x_808_);
v___x_810_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__9));
v___x_811_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_811_, 0, v_leanVersion_798_);
v___x_812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_812_, 0, v___x_810_);
lean_ctor_set(v___x_812_, 1, v___x_811_);
v___x_813_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_813_, 0, v___x_812_);
lean_ctor_set(v___x_813_, 1, v___x_808_);
v___x_814_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__14));
v___x_815_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_815_, 0, v_leanCommit_799_);
v___x_816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_816_, 0, v___x_814_);
lean_ctor_set(v___x_816_, 1, v___x_815_);
v___x_817_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_817_, 0, v___x_816_);
lean_ctor_set(v___x_817_, 1, v___x_808_);
v___x_818_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__19));
v___x_819_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_819_, 0, v_target_800_);
v___x_820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_820_, 0, v___x_818_);
lean_ctor_set(v___x_820_, 1, v___x_819_);
v___x_821_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_821_, 0, v___x_820_);
lean_ctor_set(v___x_821_, 1, v___x_808_);
v___x_822_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__24));
v___x_823_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_823_, 0, v_library_801_);
v___x_824_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_824_, 0, v___x_822_);
lean_ctor_set(v___x_824_, 1, v___x_823_);
v___x_825_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_825_, 0, v___x_824_);
lean_ctor_set(v___x_825_, 1, v___x_808_);
v___x_826_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__29));
v___x_827_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_827_, 0, v_libraryStamp_802_);
v___x_828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_828_, 0, v___x_826_);
lean_ctor_set(v___x_828_, 1, v___x_827_);
v___x_829_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_829_, 0, v___x_828_);
lean_ctor_set(v___x_829_, 1, v___x_808_);
v___x_830_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson___closed__34));
v___x_831_ = l_Lean_Array_toJson___at___00Lean_Turbo_Engine_Native_instToJsonManifest_toJson_spec__0(v_modules_803_);
v___x_832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_832_, 0, v___x_830_);
lean_ctor_set(v___x_832_, 1, v___x_831_);
v___x_833_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_833_, 0, v___x_832_);
lean_ctor_set(v___x_833_, 1, v___x_808_);
v___x_834_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_834_, 0, v___x_833_);
lean_ctor_set(v___x_834_, 1, v___x_808_);
v___x_835_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_835_, 0, v___x_829_);
lean_ctor_set(v___x_835_, 1, v___x_834_);
v___x_836_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_836_, 0, v___x_825_);
lean_ctor_set(v___x_836_, 1, v___x_835_);
v___x_837_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_837_, 0, v___x_821_);
lean_ctor_set(v___x_837_, 1, v___x_836_);
v___x_838_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_838_, 0, v___x_817_);
lean_ctor_set(v___x_838_, 1, v___x_837_);
v___x_839_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_839_, 0, v___x_813_);
lean_ctor_set(v___x_839_, 1, v___x_838_);
v___x_840_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_840_, 0, v___x_809_);
lean_ctor_set(v___x_840_, 1, v___x_839_);
v___x_841_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson___closed__0));
v___x_842_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Turbo_Engine_Native_instToJsonModuleStamp_toJson_spec__1(v___x_840_, v___x_841_);
v___x_843_ = l_Lean_Json_mkObj(v___x_842_);
lean_dec(v___x_842_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_Native_makeManifest_spec__0(size_t v_sz_846_, size_t v_i_847_, lean_object* v_bs_848_){
_start:
{
uint8_t v___x_850_; 
v___x_850_ = lean_usize_dec_lt(v_i_847_, v_sz_846_);
if (v___x_850_ == 0)
{
lean_object* v___x_851_; 
v___x_851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_851_, 0, v_bs_848_);
return v___x_851_;
}
else
{
lean_object* v_v_852_; lean_object* v___x_853_; lean_object* v_bs_x27_854_; lean_object* v___x_855_; 
v_v_852_ = lean_array_uget(v_bs_848_, v_i_847_);
v___x_853_ = lean_unsigned_to_nat(0u);
v_bs_x27_854_ = lean_array_uset(v_bs_848_, v_i_847_, v___x_853_);
v___x_855_ = l_Lean_Turbo_Engine_Native_moduleStamp(v_v_852_);
if (lean_obj_tag(v___x_855_) == 0)
{
lean_object* v_a_856_; size_t v___x_857_; size_t v___x_858_; lean_object* v___x_859_; 
v_a_856_ = lean_ctor_get(v___x_855_, 0);
lean_inc(v_a_856_);
lean_dec_ref_known(v___x_855_, 1);
v___x_857_ = ((size_t)1ULL);
v___x_858_ = lean_usize_add(v_i_847_, v___x_857_);
v___x_859_ = lean_array_uset(v_bs_x27_854_, v_i_847_, v_a_856_);
v_i_847_ = v___x_858_;
v_bs_848_ = v___x_859_;
goto _start;
}
else
{
lean_object* v_a_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_868_; 
lean_dec_ref(v_bs_x27_854_);
v_a_861_ = lean_ctor_get(v___x_855_, 0);
v_isSharedCheck_868_ = !lean_is_exclusive(v___x_855_);
if (v_isSharedCheck_868_ == 0)
{
v___x_863_ = v___x_855_;
v_isShared_864_ = v_isSharedCheck_868_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_a_861_);
lean_dec(v___x_855_);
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_Native_makeManifest_spec__0___boxed(lean_object* v_sz_869_, lean_object* v_i_870_, lean_object* v_bs_871_, lean_object* v___y_872_){
_start:
{
size_t v_sz_boxed_873_; size_t v_i_boxed_874_; lean_object* v_res_875_; 
v_sz_boxed_873_ = lean_unbox_usize(v_sz_869_);
lean_dec(v_sz_869_);
v_i_boxed_874_ = lean_unbox_usize(v_i_870_);
lean_dec(v_i_870_);
v_res_875_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_Native_makeManifest_spec__0(v_sz_boxed_873_, v_i_boxed_874_, v_bs_871_);
return v_res_875_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_Native_makeManifest___closed__1(void){
_start:
{
lean_object* v___x_877_; lean_object* v___x_878_; 
v___x_877_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_makeManifest___closed__0));
v___x_878_ = lean_mk_io_user_error(v___x_877_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_makeManifest(lean_object* v_directory_879_, lean_object* v_modules_880_){
_start:
{
uint8_t v___x_882_; 
v___x_882_ = l_Lean_Turbo_Engine_Native_supported;
if (v___x_882_ == 0)
{
lean_object* v___x_883_; lean_object* v___x_884_; 
lean_dec_ref(v_modules_880_);
lean_dec_ref(v_directory_879_);
v___x_883_ = lean_obj_once(&l_Lean_Turbo_Engine_Native_makeManifest___closed__1, &l_Lean_Turbo_Engine_Native_makeManifest___closed__1_once, _init_l_Lean_Turbo_Engine_Native_makeManifest___closed__1);
v___x_884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_884_, 0, v___x_883_);
return v___x_884_;
}
else
{
size_t v_sz_885_; size_t v___x_886_; lean_object* v___x_887_; 
v_sz_885_ = lean_array_size(v_modules_880_);
v___x_886_ = ((size_t)0ULL);
v___x_887_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_Native_makeManifest_spec__0(v_sz_885_, v___x_886_, v_modules_880_);
if (lean_obj_tag(v___x_887_) == 0)
{
lean_object* v_a_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; 
v_a_888_ = lean_ctor_get(v___x_887_, 0);
lean_inc(v_a_888_);
lean_dec_ref_known(v___x_887_, 1);
v___x_889_ = l_Lean_Turbo_Engine_Native_libraryName;
v___x_890_ = l_System_FilePath_join(v_directory_879_, v___x_889_);
v___x_891_ = l_Lean_Turbo_Engine_Native_fileStamp(v___x_890_);
lean_dec_ref(v___x_890_);
if (lean_obj_tag(v___x_891_) == 0)
{
lean_object* v_a_892_; lean_object* v___x_894_; uint8_t v_isShared_895_; uint8_t v_isSharedCheck_904_; 
v_a_892_ = lean_ctor_get(v___x_891_, 0);
v_isSharedCheck_904_ = !lean_is_exclusive(v___x_891_);
if (v_isSharedCheck_904_ == 0)
{
v___x_894_ = v___x_891_;
v_isShared_895_ = v_isSharedCheck_904_;
goto v_resetjp_893_;
}
else
{
lean_inc(v_a_892_);
lean_dec(v___x_891_);
v___x_894_ = lean_box(0);
v_isShared_895_ = v_isSharedCheck_904_;
goto v_resetjp_893_;
}
v_resetjp_893_:
{
lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_902_; 
v___x_896_ = lean_unsigned_to_nat(1u);
v___x_897_ = l_Lean_versionString;
v___x_898_ = l_Lean_githash;
v___x_899_ = l_System_Platform_target;
v___x_900_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_900_, 0, v___x_896_);
lean_ctor_set(v___x_900_, 1, v___x_897_);
lean_ctor_set(v___x_900_, 2, v___x_898_);
lean_ctor_set(v___x_900_, 3, v___x_899_);
lean_ctor_set(v___x_900_, 4, v___x_889_);
lean_ctor_set(v___x_900_, 5, v_a_892_);
lean_ctor_set(v___x_900_, 6, v_a_888_);
if (v_isShared_895_ == 0)
{
lean_ctor_set(v___x_894_, 0, v___x_900_);
v___x_902_ = v___x_894_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v___x_900_);
v___x_902_ = v_reuseFailAlloc_903_;
goto v_reusejp_901_;
}
v_reusejp_901_:
{
return v___x_902_;
}
}
}
else
{
lean_object* v_a_905_; lean_object* v___x_907_; uint8_t v_isShared_908_; uint8_t v_isSharedCheck_912_; 
lean_dec(v_a_888_);
v_a_905_ = lean_ctor_get(v___x_891_, 0);
v_isSharedCheck_912_ = !lean_is_exclusive(v___x_891_);
if (v_isSharedCheck_912_ == 0)
{
v___x_907_ = v___x_891_;
v_isShared_908_ = v_isSharedCheck_912_;
goto v_resetjp_906_;
}
else
{
lean_inc(v_a_905_);
lean_dec(v___x_891_);
v___x_907_ = lean_box(0);
v_isShared_908_ = v_isSharedCheck_912_;
goto v_resetjp_906_;
}
v_resetjp_906_:
{
lean_object* v___x_910_; 
if (v_isShared_908_ == 0)
{
v___x_910_ = v___x_907_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_911_; 
v_reuseFailAlloc_911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_911_, 0, v_a_905_);
v___x_910_ = v_reuseFailAlloc_911_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
return v___x_910_;
}
}
}
}
else
{
lean_object* v_a_913_; lean_object* v___x_915_; uint8_t v_isShared_916_; uint8_t v_isSharedCheck_920_; 
lean_dec_ref(v_directory_879_);
v_a_913_ = lean_ctor_get(v___x_887_, 0);
v_isSharedCheck_920_ = !lean_is_exclusive(v___x_887_);
if (v_isSharedCheck_920_ == 0)
{
v___x_915_ = v___x_887_;
v_isShared_916_ = v_isSharedCheck_920_;
goto v_resetjp_914_;
}
else
{
lean_inc(v_a_913_);
lean_dec(v___x_887_);
v___x_915_ = lean_box(0);
v_isShared_916_ = v_isSharedCheck_920_;
goto v_resetjp_914_;
}
v_resetjp_914_:
{
lean_object* v___x_918_; 
if (v_isShared_916_ == 0)
{
v___x_918_ = v___x_915_;
goto v_reusejp_917_;
}
else
{
lean_object* v_reuseFailAlloc_919_; 
v_reuseFailAlloc_919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_919_, 0, v_a_913_);
v___x_918_ = v_reuseFailAlloc_919_;
goto v_reusejp_917_;
}
v_reusejp_917_:
{
return v___x_918_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_makeManifest___boxed(lean_object* v_directory_921_, lean_object* v_modules_922_, lean_object* v_a_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l_Lean_Turbo_Engine_Native_makeManifest(v_directory_921_, v_modules_922_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0___redArg(lean_object* v_e_925_){
_start:
{
if (lean_obj_tag(v_e_925_) == 0)
{
lean_object* v_a_927_; lean_object* v___x_929_; uint8_t v_isShared_930_; uint8_t v_isSharedCheck_935_; 
v_a_927_ = lean_ctor_get(v_e_925_, 0);
v_isSharedCheck_935_ = !lean_is_exclusive(v_e_925_);
if (v_isSharedCheck_935_ == 0)
{
v___x_929_ = v_e_925_;
v_isShared_930_ = v_isSharedCheck_935_;
goto v_resetjp_928_;
}
else
{
lean_inc(v_a_927_);
lean_dec(v_e_925_);
v___x_929_ = lean_box(0);
v_isShared_930_ = v_isSharedCheck_935_;
goto v_resetjp_928_;
}
v_resetjp_928_:
{
lean_object* v___x_931_; lean_object* v___x_933_; 
v___x_931_ = lean_mk_io_user_error(v_a_927_);
if (v_isShared_930_ == 0)
{
lean_ctor_set_tag(v___x_929_, 1);
lean_ctor_set(v___x_929_, 0, v___x_931_);
v___x_933_ = v___x_929_;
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
return v___x_933_;
}
}
}
else
{
lean_object* v_a_936_; lean_object* v___x_938_; uint8_t v_isShared_939_; uint8_t v_isSharedCheck_943_; 
v_a_936_ = lean_ctor_get(v_e_925_, 0);
v_isSharedCheck_943_ = !lean_is_exclusive(v_e_925_);
if (v_isSharedCheck_943_ == 0)
{
v___x_938_ = v_e_925_;
v_isShared_939_ = v_isSharedCheck_943_;
goto v_resetjp_937_;
}
else
{
lean_inc(v_a_936_);
lean_dec(v_e_925_);
v___x_938_ = lean_box(0);
v_isShared_939_ = v_isSharedCheck_943_;
goto v_resetjp_937_;
}
v_resetjp_937_:
{
lean_object* v___x_941_; 
if (v_isShared_939_ == 0)
{
lean_ctor_set_tag(v___x_938_, 0);
v___x_941_ = v___x_938_;
goto v_reusejp_940_;
}
else
{
lean_object* v_reuseFailAlloc_942_; 
v_reuseFailAlloc_942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_942_, 0, v_a_936_);
v___x_941_ = v_reuseFailAlloc_942_;
goto v_reusejp_940_;
}
v_reusejp_940_:
{
return v___x_941_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0___redArg___boxed(lean_object* v_e_944_, lean_object* v_a_945_){
_start:
{
lean_object* v_res_946_; 
v_res_946_ = l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0___redArg(v_e_944_);
return v_res_946_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0(lean_object* v_00_u03b1_947_, lean_object* v_e_948_){
_start:
{
lean_object* v___x_950_; 
v___x_950_ = l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0___redArg(v_e_948_);
return v___x_950_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0___boxed(lean_object* v_00_u03b1_951_, lean_object* v_e_952_, lean_object* v_a_953_){
_start:
{
lean_object* v_res_954_; 
v_res_954_ = l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0(v_00_u03b1_951_, v_e_952_);
return v_res_954_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__1(lean_object* v_as_956_, size_t v_sz_957_, size_t v_i_958_, lean_object* v_b_959_){
_start:
{
uint8_t v___x_961_; 
v___x_961_ = lean_usize_dec_lt(v_i_958_, v_sz_957_);
if (v___x_961_ == 0)
{
lean_object* v___x_962_; 
v___x_962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_962_, 0, v_b_959_);
return v___x_962_;
}
else
{
lean_object* v_a_963_; lean_object* v_moduleName_964_; lean_object* v___x_965_; lean_object* v___x_966_; 
v_a_963_ = lean_array_uget_borrowed(v_as_956_, v_i_958_);
v_moduleName_964_ = lean_ctor_get(v_a_963_, 0);
v___x_965_ = lean_box(0);
lean_inc_ref(v_moduleName_964_);
v___x_966_ = l_Lean_Turbo_Engine_Native_moduleStamp(v_moduleName_964_);
if (lean_obj_tag(v___x_966_) == 0)
{
lean_object* v_a_967_; lean_object* v___x_969_; uint8_t v_isShared_970_; uint8_t v_isSharedCheck_981_; 
v_a_967_ = lean_ctor_get(v___x_966_, 0);
v_isSharedCheck_981_ = !lean_is_exclusive(v___x_966_);
if (v_isSharedCheck_981_ == 0)
{
v___x_969_ = v___x_966_;
v_isShared_970_ = v_isSharedCheck_981_;
goto v_resetjp_968_;
}
else
{
lean_inc(v_a_967_);
lean_dec(v___x_966_);
v___x_969_ = lean_box(0);
v_isShared_970_ = v_isSharedCheck_981_;
goto v_resetjp_968_;
}
v_resetjp_968_:
{
uint8_t v___x_971_; 
v___x_971_ = l_Lean_Turbo_Engine_Native_instBEqModuleStamp_beq(v_a_967_, v_a_963_);
lean_dec(v_a_967_);
if (v___x_971_ == 0)
{
lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_976_; 
v___x_972_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__1___closed__0));
v___x_973_ = lean_string_append(v___x_972_, v_moduleName_964_);
v___x_974_ = lean_mk_io_user_error(v___x_973_);
if (v_isShared_970_ == 0)
{
lean_ctor_set_tag(v___x_969_, 1);
lean_ctor_set(v___x_969_, 0, v___x_974_);
v___x_976_ = v___x_969_;
goto v_reusejp_975_;
}
else
{
lean_object* v_reuseFailAlloc_977_; 
v_reuseFailAlloc_977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_977_, 0, v___x_974_);
v___x_976_ = v_reuseFailAlloc_977_;
goto v_reusejp_975_;
}
v_reusejp_975_:
{
return v___x_976_;
}
}
else
{
size_t v___x_978_; size_t v___x_979_; 
lean_del_object(v___x_969_);
v___x_978_ = ((size_t)1ULL);
v___x_979_ = lean_usize_add(v_i_958_, v___x_978_);
v_i_958_ = v___x_979_;
v_b_959_ = v___x_965_;
goto _start;
}
}
}
else
{
lean_object* v_a_982_; lean_object* v___x_984_; uint8_t v_isShared_985_; uint8_t v_isSharedCheck_989_; 
v_a_982_ = lean_ctor_get(v___x_966_, 0);
v_isSharedCheck_989_ = !lean_is_exclusive(v___x_966_);
if (v_isSharedCheck_989_ == 0)
{
v___x_984_ = v___x_966_;
v_isShared_985_ = v_isSharedCheck_989_;
goto v_resetjp_983_;
}
else
{
lean_inc(v_a_982_);
lean_dec(v___x_966_);
v___x_984_ = lean_box(0);
v_isShared_985_ = v_isSharedCheck_989_;
goto v_resetjp_983_;
}
v_resetjp_983_:
{
lean_object* v___x_987_; 
if (v_isShared_985_ == 0)
{
v___x_987_ = v___x_984_;
goto v_reusejp_986_;
}
else
{
lean_object* v_reuseFailAlloc_988_; 
v_reuseFailAlloc_988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_988_, 0, v_a_982_);
v___x_987_ = v_reuseFailAlloc_988_;
goto v_reusejp_986_;
}
v_reusejp_986_:
{
return v___x_987_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__1___boxed(lean_object* v_as_990_, lean_object* v_sz_991_, lean_object* v_i_992_, lean_object* v_b_993_, lean_object* v___y_994_){
_start:
{
size_t v_sz_boxed_995_; size_t v_i_boxed_996_; lean_object* v_res_997_; 
v_sz_boxed_995_ = lean_unbox_usize(v_sz_991_);
lean_dec(v_sz_991_);
v_i_boxed_996_ = lean_unbox_usize(v_i_992_);
lean_dec(v_i_992_);
v_res_997_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__1(v_as_990_, v_sz_boxed_995_, v_i_boxed_996_, v_b_993_);
lean_dec_ref(v_as_990_);
return v_res_997_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__1(void){
_start:
{
lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___x_999_ = l_Lean_versionString;
v___x_1000_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__0));
v___x_1001_ = lean_string_append(v___x_1000_, v___x_999_);
return v___x_1001_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__3(void){
_start:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; 
v___x_1003_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__2));
v___x_1004_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__1, &l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__1_once, _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__1);
v___x_1005_ = lean_string_append(v___x_1004_, v___x_1003_);
return v___x_1005_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__4(void){
_start:
{
lean_object* v___x_1006_; lean_object* v___x_1007_; 
v___x_1006_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__3, &l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__3_once, _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__3);
v___x_1007_ = lean_mk_io_user_error(v___x_1006_);
return v___x_1007_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__7(void){
_start:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; 
v___x_1010_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__6));
v___x_1011_ = lean_mk_io_user_error(v___x_1010_);
return v___x_1011_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__9(void){
_start:
{
lean_object* v___x_1013_; lean_object* v___x_1014_; 
v___x_1013_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__8));
v___x_1014_ = lean_mk_io_user_error(v___x_1013_);
return v___x_1014_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__11(void){
_start:
{
lean_object* v___x_1016_; lean_object* v___x_1017_; 
v___x_1016_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__10));
v___x_1017_ = lean_mk_io_user_error(v___x_1016_);
return v___x_1017_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate(lean_object* v_directory_1018_){
_start:
{
uint8_t v___x_1020_; 
v___x_1020_ = l_Lean_Turbo_Engine_Native_supported;
if (v___x_1020_ == 0)
{
lean_object* v___x_1021_; lean_object* v___x_1022_; 
lean_dec_ref(v_directory_1018_);
v___x_1021_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__4, &l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__4_once, _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__4);
v___x_1022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1022_, 0, v___x_1021_);
return v___x_1022_;
}
else
{
lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1023_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__5));
lean_inc_ref(v_directory_1018_);
v___x_1024_ = l_System_FilePath_join(v_directory_1018_, v___x_1023_);
v___x_1025_ = l_IO_FS_readFile(v___x_1024_);
lean_dec_ref(v___x_1024_);
if (lean_obj_tag(v___x_1025_) == 0)
{
lean_object* v_a_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; 
v_a_1026_ = lean_ctor_get(v___x_1025_, 0);
lean_inc(v_a_1026_);
lean_dec_ref_known(v___x_1025_, 1);
v___x_1027_ = l_Lean_Json_parse(v_a_1026_);
v___x_1028_ = l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0___redArg(v___x_1027_);
if (lean_obj_tag(v___x_1028_) == 0)
{
lean_object* v_a_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1114_; 
v_a_1029_ = lean_ctor_get(v___x_1028_, 0);
v_isSharedCheck_1114_ = !lean_is_exclusive(v___x_1028_);
if (v_isSharedCheck_1114_ == 0)
{
v___x_1031_ = v___x_1028_;
v_isShared_1032_ = v_isSharedCheck_1114_;
goto v_resetjp_1030_;
}
else
{
lean_inc(v_a_1029_);
lean_dec(v___x_1028_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1114_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
lean_object* v___x_1033_; lean_object* v___x_1034_; 
v___x_1033_ = l_Lean_Turbo_Engine_Native_instFromJsonManifest_fromJson(v_a_1029_);
v___x_1034_ = l_IO_ofExcept___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__0___redArg(v___x_1033_);
if (lean_obj_tag(v___x_1034_) == 0)
{
lean_object* v_a_1035_; lean_object* v___x_1037_; uint8_t v_isShared_1038_; uint8_t v_isSharedCheck_1105_; 
v_a_1035_ = lean_ctor_get(v___x_1034_, 0);
v_isSharedCheck_1105_ = !lean_is_exclusive(v___x_1034_);
if (v_isSharedCheck_1105_ == 0)
{
v___x_1037_ = v___x_1034_;
v_isShared_1038_ = v_isSharedCheck_1105_;
goto v_resetjp_1036_;
}
else
{
lean_inc(v_a_1035_);
lean_dec(v___x_1034_);
v___x_1037_ = lean_box(0);
v_isShared_1038_ = v_isSharedCheck_1105_;
goto v_resetjp_1036_;
}
v_resetjp_1036_:
{
lean_object* v_format_1044_; lean_object* v_leanVersion_1045_; lean_object* v_leanCommit_1046_; lean_object* v_target_1047_; lean_object* v_library_1048_; lean_object* v_libraryStamp_1049_; lean_object* v_modules_1050_; lean_object* v___x_1051_; uint8_t v___x_1052_; 
v_format_1044_ = lean_ctor_get(v_a_1035_, 0);
lean_inc(v_format_1044_);
v_leanVersion_1045_ = lean_ctor_get(v_a_1035_, 1);
lean_inc_ref(v_leanVersion_1045_);
v_leanCommit_1046_ = lean_ctor_get(v_a_1035_, 2);
lean_inc_ref(v_leanCommit_1046_);
v_target_1047_ = lean_ctor_get(v_a_1035_, 3);
lean_inc_ref(v_target_1047_);
v_library_1048_ = lean_ctor_get(v_a_1035_, 4);
lean_inc_ref(v_library_1048_);
v_libraryStamp_1049_ = lean_ctor_get(v_a_1035_, 5);
lean_inc_ref(v_libraryStamp_1049_);
v_modules_1050_ = lean_ctor_get(v_a_1035_, 6);
lean_inc_ref(v_modules_1050_);
lean_dec(v_a_1035_);
v___x_1051_ = lean_unsigned_to_nat(1u);
v___x_1052_ = lean_nat_dec_eq(v_format_1044_, v___x_1051_);
lean_dec(v_format_1044_);
if (v___x_1052_ == 0)
{
lean_dec_ref(v_modules_1050_);
lean_dec_ref(v_libraryStamp_1049_);
lean_dec_ref(v_library_1048_);
lean_dec_ref(v_target_1047_);
lean_dec_ref(v_leanCommit_1046_);
lean_dec_ref(v_leanVersion_1045_);
lean_del_object(v___x_1031_);
lean_dec_ref(v_directory_1018_);
goto v___jp_1039_;
}
else
{
lean_object* v___x_1053_; uint8_t v___x_1054_; 
v___x_1053_ = l_Lean_versionString;
v___x_1054_ = lean_string_dec_eq(v_leanVersion_1045_, v___x_1053_);
lean_dec_ref(v_leanVersion_1045_);
if (v___x_1054_ == 0)
{
lean_dec_ref(v_modules_1050_);
lean_dec_ref(v_libraryStamp_1049_);
lean_dec_ref(v_library_1048_);
lean_dec_ref(v_target_1047_);
lean_dec_ref(v_leanCommit_1046_);
lean_del_object(v___x_1031_);
lean_dec_ref(v_directory_1018_);
goto v___jp_1039_;
}
else
{
lean_object* v___x_1055_; uint8_t v___x_1056_; 
v___x_1055_ = l_Lean_githash;
v___x_1056_ = lean_string_dec_eq(v_leanCommit_1046_, v___x_1055_);
lean_dec_ref(v_leanCommit_1046_);
if (v___x_1056_ == 0)
{
lean_dec_ref(v_modules_1050_);
lean_dec_ref(v_libraryStamp_1049_);
lean_dec_ref(v_library_1048_);
lean_dec_ref(v_target_1047_);
lean_del_object(v___x_1031_);
lean_dec_ref(v_directory_1018_);
goto v___jp_1039_;
}
else
{
lean_object* v___x_1057_; uint8_t v___x_1058_; 
v___x_1057_ = l_System_Platform_target;
v___x_1058_ = lean_string_dec_eq(v_target_1047_, v___x_1057_);
lean_dec_ref(v_target_1047_);
if (v___x_1058_ == 0)
{
lean_dec_ref(v_modules_1050_);
lean_dec_ref(v_libraryStamp_1049_);
lean_dec_ref(v_library_1048_);
lean_del_object(v___x_1031_);
lean_dec_ref(v_directory_1018_);
goto v___jp_1039_;
}
else
{
lean_object* v___x_1059_; uint8_t v___x_1060_; 
v___x_1059_ = l_Lean_Turbo_Engine_Native_libraryName;
v___x_1060_ = lean_string_dec_eq(v_library_1048_, v___x_1059_);
lean_dec_ref(v_library_1048_);
if (v___x_1060_ == 0)
{
lean_dec_ref(v_modules_1050_);
lean_dec_ref(v_libraryStamp_1049_);
lean_del_object(v___x_1031_);
lean_dec_ref(v_directory_1018_);
goto v___jp_1039_;
}
else
{
lean_object* v___x_1061_; lean_object* v___x_1062_; uint8_t v___x_1063_; 
lean_del_object(v___x_1037_);
v___x_1061_ = lean_array_get_size(v_modules_1050_);
v___x_1062_ = lean_unsigned_to_nat(0u);
v___x_1063_ = lean_nat_dec_eq(v___x_1061_, v___x_1062_);
if (v___x_1063_ == 0)
{
lean_object* v___x_1064_; size_t v_sz_1065_; size_t v___x_1066_; lean_object* v___x_1067_; 
lean_del_object(v___x_1031_);
v___x_1064_ = lean_box(0);
v_sz_1065_ = lean_array_size(v_modules_1050_);
v___x_1066_ = ((size_t)0ULL);
v___x_1067_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate_spec__1(v_modules_1050_, v_sz_1065_, v___x_1066_, v___x_1064_);
lean_dec_ref(v_modules_1050_);
if (lean_obj_tag(v___x_1067_) == 0)
{
lean_object* v___x_1068_; lean_object* v___x_1069_; 
lean_dec_ref_known(v___x_1067_, 1);
v___x_1068_ = l_System_FilePath_join(v_directory_1018_, v___x_1059_);
v___x_1069_ = lean_io_realpath(v___x_1068_);
if (lean_obj_tag(v___x_1069_) == 0)
{
lean_object* v_a_1070_; lean_object* v___x_1071_; 
v_a_1070_ = lean_ctor_get(v___x_1069_, 0);
lean_inc(v_a_1070_);
lean_dec_ref_known(v___x_1069_, 1);
v___x_1071_ = l_Lean_Turbo_Engine_Native_fileStamp(v_a_1070_);
if (lean_obj_tag(v___x_1071_) == 0)
{
lean_object* v_a_1072_; lean_object* v___x_1074_; uint8_t v_isShared_1075_; uint8_t v_isSharedCheck_1084_; 
v_a_1072_ = lean_ctor_get(v___x_1071_, 0);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1071_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1074_ = v___x_1071_;
v_isShared_1075_ = v_isSharedCheck_1084_;
goto v_resetjp_1073_;
}
else
{
lean_inc(v_a_1072_);
lean_dec(v___x_1071_);
v___x_1074_ = lean_box(0);
v_isShared_1075_ = v_isSharedCheck_1084_;
goto v_resetjp_1073_;
}
v_resetjp_1073_:
{
uint8_t v___x_1076_; 
v___x_1076_ = lean_string_dec_eq(v_a_1072_, v_libraryStamp_1049_);
lean_dec_ref(v_libraryStamp_1049_);
lean_dec(v_a_1072_);
if (v___x_1076_ == 0)
{
lean_object* v___x_1077_; lean_object* v___x_1079_; 
lean_dec(v_a_1070_);
v___x_1077_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__9, &l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__9_once, _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__9);
if (v_isShared_1075_ == 0)
{
lean_ctor_set_tag(v___x_1074_, 1);
lean_ctor_set(v___x_1074_, 0, v___x_1077_);
v___x_1079_ = v___x_1074_;
goto v_reusejp_1078_;
}
else
{
lean_object* v_reuseFailAlloc_1080_; 
v_reuseFailAlloc_1080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1080_, 0, v___x_1077_);
v___x_1079_ = v_reuseFailAlloc_1080_;
goto v_reusejp_1078_;
}
v_reusejp_1078_:
{
return v___x_1079_;
}
}
else
{
lean_object* v___x_1082_; 
if (v_isShared_1075_ == 0)
{
lean_ctor_set(v___x_1074_, 0, v_a_1070_);
v___x_1082_ = v___x_1074_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_a_1070_);
v___x_1082_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
return v___x_1082_;
}
}
}
}
else
{
lean_object* v_a_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1092_; 
lean_dec(v_a_1070_);
lean_dec_ref(v_libraryStamp_1049_);
v_a_1085_ = lean_ctor_get(v___x_1071_, 0);
v_isSharedCheck_1092_ = !lean_is_exclusive(v___x_1071_);
if (v_isSharedCheck_1092_ == 0)
{
v___x_1087_ = v___x_1071_;
v_isShared_1088_ = v_isSharedCheck_1092_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_a_1085_);
lean_dec(v___x_1071_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1092_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v___x_1090_; 
if (v_isShared_1088_ == 0)
{
v___x_1090_ = v___x_1087_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v_a_1085_);
v___x_1090_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
return v___x_1090_;
}
}
}
}
else
{
lean_dec_ref(v_libraryStamp_1049_);
return v___x_1069_;
}
}
else
{
lean_object* v_a_1093_; lean_object* v___x_1095_; uint8_t v_isShared_1096_; uint8_t v_isSharedCheck_1100_; 
lean_dec_ref(v_libraryStamp_1049_);
lean_dec_ref(v_directory_1018_);
v_a_1093_ = lean_ctor_get(v___x_1067_, 0);
v_isSharedCheck_1100_ = !lean_is_exclusive(v___x_1067_);
if (v_isSharedCheck_1100_ == 0)
{
v___x_1095_ = v___x_1067_;
v_isShared_1096_ = v_isSharedCheck_1100_;
goto v_resetjp_1094_;
}
else
{
lean_inc(v_a_1093_);
lean_dec(v___x_1067_);
v___x_1095_ = lean_box(0);
v_isShared_1096_ = v_isSharedCheck_1100_;
goto v_resetjp_1094_;
}
v_resetjp_1094_:
{
lean_object* v___x_1098_; 
if (v_isShared_1096_ == 0)
{
v___x_1098_ = v___x_1095_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v_a_1093_);
v___x_1098_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
return v___x_1098_;
}
}
}
}
else
{
lean_object* v___x_1101_; lean_object* v___x_1103_; 
lean_dec_ref(v_modules_1050_);
lean_dec_ref(v_libraryStamp_1049_);
lean_dec_ref(v_directory_1018_);
v___x_1101_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__11, &l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__11_once, _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__11);
if (v_isShared_1032_ == 0)
{
lean_ctor_set_tag(v___x_1031_, 1);
lean_ctor_set(v___x_1031_, 0, v___x_1101_);
v___x_1103_ = v___x_1031_;
goto v_reusejp_1102_;
}
else
{
lean_object* v_reuseFailAlloc_1104_; 
v_reuseFailAlloc_1104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1104_, 0, v___x_1101_);
v___x_1103_ = v_reuseFailAlloc_1104_;
goto v_reusejp_1102_;
}
v_reusejp_1102_:
{
return v___x_1103_;
}
}
}
}
}
}
}
v___jp_1039_:
{
lean_object* v___x_1040_; lean_object* v___x_1042_; 
v___x_1040_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__7, &l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__7_once, _init_l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___closed__7);
if (v_isShared_1038_ == 0)
{
lean_ctor_set_tag(v___x_1037_, 1);
lean_ctor_set(v___x_1037_, 0, v___x_1040_);
v___x_1042_ = v___x_1037_;
goto v_reusejp_1041_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v___x_1040_);
v___x_1042_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1041_;
}
v_reusejp_1041_:
{
return v___x_1042_;
}
}
}
}
else
{
lean_object* v_a_1106_; lean_object* v___x_1108_; uint8_t v_isShared_1109_; uint8_t v_isSharedCheck_1113_; 
lean_del_object(v___x_1031_);
lean_dec_ref(v_directory_1018_);
v_a_1106_ = lean_ctor_get(v___x_1034_, 0);
v_isSharedCheck_1113_ = !lean_is_exclusive(v___x_1034_);
if (v_isSharedCheck_1113_ == 0)
{
v___x_1108_ = v___x_1034_;
v_isShared_1109_ = v_isSharedCheck_1113_;
goto v_resetjp_1107_;
}
else
{
lean_inc(v_a_1106_);
lean_dec(v___x_1034_);
v___x_1108_ = lean_box(0);
v_isShared_1109_ = v_isSharedCheck_1113_;
goto v_resetjp_1107_;
}
v_resetjp_1107_:
{
lean_object* v___x_1111_; 
if (v_isShared_1109_ == 0)
{
v___x_1111_ = v___x_1108_;
goto v_reusejp_1110_;
}
else
{
lean_object* v_reuseFailAlloc_1112_; 
v_reuseFailAlloc_1112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1112_, 0, v_a_1106_);
v___x_1111_ = v_reuseFailAlloc_1112_;
goto v_reusejp_1110_;
}
v_reusejp_1110_:
{
return v___x_1111_;
}
}
}
}
}
else
{
lean_object* v_a_1115_; lean_object* v___x_1117_; uint8_t v_isShared_1118_; uint8_t v_isSharedCheck_1122_; 
lean_dec_ref(v_directory_1018_);
v_a_1115_ = lean_ctor_get(v___x_1028_, 0);
v_isSharedCheck_1122_ = !lean_is_exclusive(v___x_1028_);
if (v_isSharedCheck_1122_ == 0)
{
v___x_1117_ = v___x_1028_;
v_isShared_1118_ = v_isSharedCheck_1122_;
goto v_resetjp_1116_;
}
else
{
lean_inc(v_a_1115_);
lean_dec(v___x_1028_);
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
else
{
lean_object* v_a_1123_; lean_object* v___x_1125_; uint8_t v_isShared_1126_; uint8_t v_isSharedCheck_1130_; 
lean_dec_ref(v_directory_1018_);
v_a_1123_ = lean_ctor_get(v___x_1025_, 0);
v_isSharedCheck_1130_ = !lean_is_exclusive(v___x_1025_);
if (v_isSharedCheck_1130_ == 0)
{
v___x_1125_ = v___x_1025_;
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
else
{
lean_inc(v_a_1123_);
lean_dec(v___x_1025_);
v___x_1125_ = lean_box(0);
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
v_resetjp_1124_:
{
lean_object* v___x_1128_; 
if (v_isShared_1126_ == 0)
{
v___x_1128_ = v___x_1125_;
goto v_reusejp_1127_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v_a_1123_);
v___x_1128_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1127_;
}
v_reusejp_1127_:
{
return v___x_1128_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate___boxed(lean_object* v_directory_1131_, lean_object* v_a_1132_){
_start:
{
lean_object* v_res_1133_; 
v_res_1133_ = l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate(v_directory_1131_);
return v_res_1133_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0_spec__0(lean_object* v_s_1134_){
_start:
{
lean_object* v___x_1136_; lean_object* v_putStr_1137_; lean_object* v___x_1138_; 
v___x_1136_ = lean_get_stderr();
v_putStr_1137_ = lean_ctor_get(v___x_1136_, 4);
lean_inc_ref(v_putStr_1137_);
lean_dec_ref(v___x_1136_);
v___x_1138_ = lean_apply_2(v_putStr_1137_, v_s_1134_, lean_box(0));
return v___x_1138_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0_spec__0___boxed(lean_object* v_s_1139_, lean_object* v_a_1140_){
_start:
{
lean_object* v_res_1141_; 
v_res_1141_ = l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0_spec__0(v_s_1139_);
return v_res_1141_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0(lean_object* v_s_1142_){
_start:
{
uint32_t v___x_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; 
v___x_1144_ = 10;
v___x_1145_ = lean_string_push(v_s_1142_, v___x_1144_);
v___x_1146_ = l_IO_eprint___at___00IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0_spec__0(v___x_1145_);
return v___x_1146_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0___boxed(lean_object* v_s_1147_, lean_object* v_a_1148_){
_start:
{
lean_object* v_res_1149_; 
v_res_1149_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0(v_s_1147_);
return v_res_1149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_load(lean_object* v_directory_1155_){
_start:
{
lean_object* v___x_1157_; 
lean_inc_ref(v_directory_1155_);
v___x_1157_ = l___private_Lean_Turbo_Engine_Native_0__Lean_Turbo_Engine_Native_validate(v_directory_1155_);
if (lean_obj_tag(v___x_1157_) == 0)
{
lean_object* v_a_1158_; lean_object* v___x_1160_; uint8_t v_isShared_1161_; uint8_t v_isSharedCheck_1195_; 
v_a_1158_ = lean_ctor_get(v___x_1157_, 0);
v_isSharedCheck_1195_ = !lean_is_exclusive(v___x_1157_);
if (v_isSharedCheck_1195_ == 0)
{
v___x_1160_ = v___x_1157_;
v_isShared_1161_ = v_isSharedCheck_1195_;
goto v_resetjp_1159_;
}
else
{
lean_inc(v_a_1158_);
lean_dec(v___x_1157_);
v___x_1160_ = lean_box(0);
v_isShared_1161_ = v_isSharedCheck_1195_;
goto v_resetjp_1159_;
}
v_resetjp_1159_:
{
lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; 
v___x_1162_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_load___closed__1));
lean_inc(v_a_1158_);
v___x_1163_ = lean_alloc_closure((void*)(l_Lean_loadPlugin___boxed), 3, 2);
lean_closure_set(v___x_1163_, 0, v_a_1158_);
lean_closure_set(v___x_1163_, 1, v___x_1162_);
v___x_1164_ = l_Lean_withImporting___redArg(v___x_1163_);
if (lean_obj_tag(v___x_1164_) == 0)
{
lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; 
lean_dec_ref_known(v___x_1164_, 1);
v___x_1165_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_load___closed__2));
v___x_1166_ = lean_string_append(v___x_1165_, v_a_1158_);
lean_dec(v_a_1158_);
v___x_1167_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0(v___x_1166_);
if (lean_obj_tag(v___x_1167_) == 0)
{
lean_object* v___x_1169_; uint8_t v_isShared_1170_; uint8_t v_isSharedCheck_1177_; 
v_isSharedCheck_1177_ = !lean_is_exclusive(v___x_1167_);
if (v_isSharedCheck_1177_ == 0)
{
lean_object* v_unused_1178_; 
v_unused_1178_ = lean_ctor_get(v___x_1167_, 0);
lean_dec(v_unused_1178_);
v___x_1169_ = v___x_1167_;
v_isShared_1170_ = v_isSharedCheck_1177_;
goto v_resetjp_1168_;
}
else
{
lean_dec(v___x_1167_);
v___x_1169_ = lean_box(0);
v_isShared_1170_ = v_isSharedCheck_1177_;
goto v_resetjp_1168_;
}
v_resetjp_1168_:
{
lean_object* v___x_1172_; 
if (v_isShared_1161_ == 0)
{
lean_ctor_set_tag(v___x_1160_, 1);
lean_ctor_set(v___x_1160_, 0, v_directory_1155_);
v___x_1172_ = v___x_1160_;
goto v_reusejp_1171_;
}
else
{
lean_object* v_reuseFailAlloc_1176_; 
v_reuseFailAlloc_1176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1176_, 0, v_directory_1155_);
v___x_1172_ = v_reuseFailAlloc_1176_;
goto v_reusejp_1171_;
}
v_reusejp_1171_:
{
lean_object* v___x_1174_; 
if (v_isShared_1170_ == 0)
{
lean_ctor_set(v___x_1169_, 0, v___x_1172_);
v___x_1174_ = v___x_1169_;
goto v_reusejp_1173_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v___x_1172_);
v___x_1174_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1173_;
}
v_reusejp_1173_:
{
return v___x_1174_;
}
}
}
}
else
{
lean_object* v_a_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1186_; 
lean_del_object(v___x_1160_);
lean_dec_ref(v_directory_1155_);
v_a_1179_ = lean_ctor_get(v___x_1167_, 0);
v_isSharedCheck_1186_ = !lean_is_exclusive(v___x_1167_);
if (v_isSharedCheck_1186_ == 0)
{
v___x_1181_ = v___x_1167_;
v_isShared_1182_ = v_isSharedCheck_1186_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_a_1179_);
lean_dec(v___x_1167_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1186_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
lean_object* v___x_1184_; 
if (v_isShared_1182_ == 0)
{
v___x_1184_ = v___x_1181_;
goto v_reusejp_1183_;
}
else
{
lean_object* v_reuseFailAlloc_1185_; 
v_reuseFailAlloc_1185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1185_, 0, v_a_1179_);
v___x_1184_ = v_reuseFailAlloc_1185_;
goto v_reusejp_1183_;
}
v_reusejp_1183_:
{
return v___x_1184_;
}
}
}
}
else
{
lean_object* v_a_1187_; lean_object* v___x_1189_; uint8_t v_isShared_1190_; uint8_t v_isSharedCheck_1194_; 
lean_del_object(v___x_1160_);
lean_dec(v_a_1158_);
lean_dec_ref(v_directory_1155_);
v_a_1187_ = lean_ctor_get(v___x_1164_, 0);
v_isSharedCheck_1194_ = !lean_is_exclusive(v___x_1164_);
if (v_isSharedCheck_1194_ == 0)
{
v___x_1189_ = v___x_1164_;
v_isShared_1190_ = v_isSharedCheck_1194_;
goto v_resetjp_1188_;
}
else
{
lean_inc(v_a_1187_);
lean_dec(v___x_1164_);
v___x_1189_ = lean_box(0);
v_isShared_1190_ = v_isSharedCheck_1194_;
goto v_resetjp_1188_;
}
v_resetjp_1188_:
{
lean_object* v___x_1192_; 
if (v_isShared_1190_ == 0)
{
v___x_1192_ = v___x_1189_;
goto v_reusejp_1191_;
}
else
{
lean_object* v_reuseFailAlloc_1193_; 
v_reuseFailAlloc_1193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1193_, 0, v_a_1187_);
v___x_1192_ = v_reuseFailAlloc_1193_;
goto v_reusejp_1191_;
}
v_reusejp_1191_:
{
return v___x_1192_;
}
}
}
}
}
else
{
lean_object* v_a_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; 
lean_dec_ref(v_directory_1155_);
v_a_1196_ = lean_ctor_get(v___x_1157_, 0);
lean_inc(v_a_1196_);
lean_dec_ref_known(v___x_1157_, 1);
v___x_1197_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_load___closed__3));
v___x_1198_ = lean_io_error_to_string(v_a_1196_);
v___x_1199_ = lean_string_append(v___x_1197_, v___x_1198_);
lean_dec_ref(v___x_1198_);
v___x_1200_ = l_IO_eprintln___at___00Lean_Turbo_Engine_Native_load_spec__0(v___x_1199_);
if (lean_obj_tag(v___x_1200_) == 0)
{
lean_object* v___x_1202_; uint8_t v_isShared_1203_; uint8_t v_isSharedCheck_1208_; 
v_isSharedCheck_1208_ = !lean_is_exclusive(v___x_1200_);
if (v_isSharedCheck_1208_ == 0)
{
lean_object* v_unused_1209_; 
v_unused_1209_ = lean_ctor_get(v___x_1200_, 0);
lean_dec(v_unused_1209_);
v___x_1202_ = v___x_1200_;
v_isShared_1203_ = v_isSharedCheck_1208_;
goto v_resetjp_1201_;
}
else
{
lean_dec(v___x_1200_);
v___x_1202_ = lean_box(0);
v_isShared_1203_ = v_isSharedCheck_1208_;
goto v_resetjp_1201_;
}
v_resetjp_1201_:
{
lean_object* v___x_1204_; lean_object* v___x_1206_; 
v___x_1204_ = lean_box(0);
if (v_isShared_1203_ == 0)
{
lean_ctor_set(v___x_1202_, 0, v___x_1204_);
v___x_1206_ = v___x_1202_;
goto v_reusejp_1205_;
}
else
{
lean_object* v_reuseFailAlloc_1207_; 
v_reuseFailAlloc_1207_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1207_, 0, v___x_1204_);
v___x_1206_ = v_reuseFailAlloc_1207_;
goto v_reusejp_1205_;
}
v_reusejp_1205_:
{
return v___x_1206_;
}
}
}
else
{
lean_object* v_a_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1217_; 
v_a_1210_ = lean_ctor_get(v___x_1200_, 0);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1200_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1212_ = v___x_1200_;
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_a_1210_);
lean_dec(v___x_1200_);
v___x_1212_ = lean_box(0);
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
v_resetjp_1211_:
{
lean_object* v___x_1215_; 
if (v_isShared_1213_ == 0)
{
v___x_1215_ = v___x_1212_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v_a_1210_);
v___x_1215_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
return v___x_1215_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_load___boxed(lean_object* v_directory_1218_, lean_object* v_a_1219_){
_start:
{
lean_object* v_res_1220_; 
v_res_1220_ = l_Lean_Turbo_Engine_Native_load(v_directory_1218_);
return v_res_1220_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_bundleStamp(lean_object* v_directory_1221_){
_start:
{
lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; 
v___x_1223_ = l_Lean_Turbo_Engine_Native_libraryName;
v___x_1224_ = l_System_FilePath_join(v_directory_1221_, v___x_1223_);
v___x_1225_ = l_Lean_Turbo_Engine_Native_fileStamp(v___x_1224_);
lean_dec_ref(v___x_1224_);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_bundleStamp___boxed(lean_object* v_directory_1226_, lean_object* v_a_1227_){
_start:
{
lean_object* v_res_1228_; 
v_res_1228_ = l_Lean_Turbo_Engine_Native_bundleStamp(v_directory_1226_);
return v_res_1228_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_snapshotBundleFile(lean_object* v_image_1230_){
_start:
{
lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1231_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_snapshotBundleFile___closed__0));
v___x_1232_ = lean_string_append(v_image_1230_, v___x_1231_);
return v___x_1232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_recordSnapshotBundle(lean_object* v_image_1233_, lean_object* v_bundle_x3f_1234_){
_start:
{
lean_object* v_file_1236_; 
v_file_1236_ = l_Lean_Turbo_Engine_Native_snapshotBundleFile(v_image_1233_);
if (lean_obj_tag(v_bundle_x3f_1234_) == 0)
{
uint8_t v___x_1237_; 
v___x_1237_ = l_System_FilePath_pathExists(v_file_1236_);
if (v___x_1237_ == 0)
{
lean_object* v___x_1238_; lean_object* v___x_1239_; 
lean_dec_ref(v_file_1236_);
v___x_1238_ = lean_box(0);
v___x_1239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1239_, 0, v___x_1238_);
return v___x_1239_;
}
else
{
lean_object* v___x_1240_; 
v___x_1240_ = lean_io_remove_file(v_file_1236_);
lean_dec_ref(v_file_1236_);
return v___x_1240_;
}
}
else
{
lean_object* v_val_1241_; lean_object* v___x_1242_; 
v_val_1241_ = lean_ctor_get(v_bundle_x3f_1234_, 0);
lean_inc(v_val_1241_);
lean_dec_ref_known(v_bundle_x3f_1234_, 1);
v___x_1242_ = l_Lean_Turbo_Engine_Native_bundleStamp(v_val_1241_);
if (lean_obj_tag(v___x_1242_) == 0)
{
lean_object* v_a_1243_; lean_object* v___x_1244_; 
v_a_1243_ = lean_ctor_get(v___x_1242_, 0);
lean_inc(v_a_1243_);
lean_dec_ref_known(v___x_1242_, 1);
v___x_1244_ = l_IO_FS_writeFile(v_file_1236_, v_a_1243_);
lean_dec(v_a_1243_);
lean_dec_ref(v_file_1236_);
return v___x_1244_;
}
else
{
lean_object* v_a_1245_; lean_object* v___x_1247_; uint8_t v_isShared_1248_; uint8_t v_isSharedCheck_1252_; 
lean_dec_ref(v_file_1236_);
v_a_1245_ = lean_ctor_get(v___x_1242_, 0);
v_isSharedCheck_1252_ = !lean_is_exclusive(v___x_1242_);
if (v_isSharedCheck_1252_ == 0)
{
v___x_1247_ = v___x_1242_;
v_isShared_1248_ = v_isSharedCheck_1252_;
goto v_resetjp_1246_;
}
else
{
lean_inc(v_a_1245_);
lean_dec(v___x_1242_);
v___x_1247_ = lean_box(0);
v_isShared_1248_ = v_isSharedCheck_1252_;
goto v_resetjp_1246_;
}
v_resetjp_1246_:
{
lean_object* v___x_1250_; 
if (v_isShared_1248_ == 0)
{
v___x_1250_ = v___x_1247_;
goto v_reusejp_1249_;
}
else
{
lean_object* v_reuseFailAlloc_1251_; 
v_reuseFailAlloc_1251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1251_, 0, v_a_1245_);
v___x_1250_ = v_reuseFailAlloc_1251_;
goto v_reusejp_1249_;
}
v_reusejp_1249_:
{
return v___x_1250_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_recordSnapshotBundle___boxed(lean_object* v_image_1253_, lean_object* v_bundle_x3f_1254_, lean_object* v_a_1255_){
_start:
{
lean_object* v_res_1256_; 
v_res_1256_ = l_Lean_Turbo_Engine_Native_recordSnapshotBundle(v_image_1253_, v_bundle_x3f_1254_);
return v_res_1256_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_checkSnapshotBundle(lean_object* v_image_1262_, lean_object* v_bundle_x3f_1263_){
_start:
{
lean_object* v_why_1266_; lean_object* v_file_1274_; uint8_t v___x_1275_; 
lean_inc_ref(v_image_1262_);
v_file_1274_ = l_Lean_Turbo_Engine_Native_snapshotBundleFile(v_image_1262_);
v___x_1275_ = l_System_FilePath_pathExists(v_file_1274_);
if (v___x_1275_ == 0)
{
lean_dec_ref(v_file_1274_);
if (lean_obj_tag(v_bundle_x3f_1263_) == 0)
{
lean_object* v___x_1276_; lean_object* v___x_1277_; 
lean_dec_ref(v_image_1262_);
v___x_1276_ = lean_box(0);
v___x_1277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1277_, 0, v___x_1276_);
return v___x_1277_;
}
else
{
lean_object* v___x_1278_; 
lean_dec_ref_known(v_bundle_x3f_1263_, 1);
v___x_1278_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__2));
v_why_1266_ = v___x_1278_;
goto v___jp_1265_;
}
}
else
{
lean_object* v___x_1279_; 
v___x_1279_ = l_IO_FS_readFile(v_file_1274_);
lean_dec_ref(v_file_1274_);
if (lean_obj_tag(v___x_1279_) == 0)
{
if (lean_obj_tag(v_bundle_x3f_1263_) == 0)
{
lean_object* v___x_1280_; 
lean_dec_ref_known(v___x_1279_, 1);
v___x_1280_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__3));
v_why_1266_ = v___x_1280_;
goto v___jp_1265_;
}
else
{
lean_object* v_a_1281_; lean_object* v_val_1282_; lean_object* v___x_1283_; 
v_a_1281_ = lean_ctor_get(v___x_1279_, 0);
lean_inc(v_a_1281_);
lean_dec_ref_known(v___x_1279_, 1);
v_val_1282_ = lean_ctor_get(v_bundle_x3f_1263_, 0);
lean_inc(v_val_1282_);
lean_dec_ref_known(v_bundle_x3f_1263_, 1);
v___x_1283_ = l_Lean_Turbo_Engine_Native_bundleStamp(v_val_1282_);
if (lean_obj_tag(v___x_1283_) == 0)
{
lean_object* v_a_1284_; lean_object* v___x_1286_; uint8_t v_isShared_1287_; uint8_t v_isSharedCheck_1299_; 
v_a_1284_ = lean_ctor_get(v___x_1283_, 0);
v_isSharedCheck_1299_ = !lean_is_exclusive(v___x_1283_);
if (v_isSharedCheck_1299_ == 0)
{
v___x_1286_ = v___x_1283_;
v_isShared_1287_ = v_isSharedCheck_1299_;
goto v_resetjp_1285_;
}
else
{
lean_inc(v_a_1284_);
lean_dec(v___x_1283_);
v___x_1286_ = lean_box(0);
v_isShared_1287_ = v_isSharedCheck_1299_;
goto v_resetjp_1285_;
}
v_resetjp_1285_:
{
lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; uint8_t v___x_1293_; 
v___x_1288_ = lean_unsigned_to_nat(0u);
v___x_1289_ = lean_string_utf8_byte_size(v_a_1281_);
v___x_1290_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1290_, 0, v_a_1281_);
lean_ctor_set(v___x_1290_, 1, v___x_1288_);
lean_ctor_set(v___x_1290_, 2, v___x_1289_);
v___x_1291_ = l_String_Slice_trimAscii(v___x_1290_);
v___x_1292_ = l_String_Slice_toString(v___x_1291_);
lean_dec_ref(v___x_1291_);
v___x_1293_ = lean_string_dec_eq(v___x_1292_, v_a_1284_);
lean_dec(v_a_1284_);
lean_dec_ref(v___x_1292_);
if (v___x_1293_ == 0)
{
lean_object* v___x_1294_; 
lean_del_object(v___x_1286_);
v___x_1294_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__4));
v_why_1266_ = v___x_1294_;
goto v___jp_1265_;
}
else
{
lean_object* v___x_1295_; lean_object* v___x_1297_; 
lean_dec_ref(v_image_1262_);
v___x_1295_ = lean_box(0);
if (v_isShared_1287_ == 0)
{
lean_ctor_set(v___x_1286_, 0, v___x_1295_);
v___x_1297_ = v___x_1286_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1298_; 
v_reuseFailAlloc_1298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1298_, 0, v___x_1295_);
v___x_1297_ = v_reuseFailAlloc_1298_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
return v___x_1297_;
}
}
}
}
else
{
lean_object* v_a_1300_; lean_object* v___x_1302_; uint8_t v_isShared_1303_; uint8_t v_isSharedCheck_1307_; 
lean_dec(v_a_1281_);
lean_dec_ref(v_image_1262_);
v_a_1300_ = lean_ctor_get(v___x_1283_, 0);
v_isSharedCheck_1307_ = !lean_is_exclusive(v___x_1283_);
if (v_isSharedCheck_1307_ == 0)
{
v___x_1302_ = v___x_1283_;
v_isShared_1303_ = v_isSharedCheck_1307_;
goto v_resetjp_1301_;
}
else
{
lean_inc(v_a_1300_);
lean_dec(v___x_1283_);
v___x_1302_ = lean_box(0);
v_isShared_1303_ = v_isSharedCheck_1307_;
goto v_resetjp_1301_;
}
v_resetjp_1301_:
{
lean_object* v___x_1305_; 
if (v_isShared_1303_ == 0)
{
v___x_1305_ = v___x_1302_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v_a_1300_);
v___x_1305_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
return v___x_1305_;
}
}
}
}
}
else
{
lean_object* v_a_1308_; lean_object* v___x_1310_; uint8_t v_isShared_1311_; uint8_t v_isSharedCheck_1315_; 
lean_dec(v_bundle_x3f_1263_);
lean_dec_ref(v_image_1262_);
v_a_1308_ = lean_ctor_get(v___x_1279_, 0);
v_isSharedCheck_1315_ = !lean_is_exclusive(v___x_1279_);
if (v_isSharedCheck_1315_ == 0)
{
v___x_1310_ = v___x_1279_;
v_isShared_1311_ = v_isSharedCheck_1315_;
goto v_resetjp_1309_;
}
else
{
lean_inc(v_a_1308_);
lean_dec(v___x_1279_);
v___x_1310_ = lean_box(0);
v_isShared_1311_ = v_isSharedCheck_1315_;
goto v_resetjp_1309_;
}
v_resetjp_1309_:
{
lean_object* v___x_1313_; 
if (v_isShared_1311_ == 0)
{
v___x_1313_ = v___x_1310_;
goto v_reusejp_1312_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v_a_1308_);
v___x_1313_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1312_;
}
v_reusejp_1312_:
{
return v___x_1313_;
}
}
}
}
v___jp_1265_:
{
lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; 
v___x_1267_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__0));
v___x_1268_ = lean_string_append(v___x_1267_, v_image_1262_);
lean_dec_ref(v_image_1262_);
v___x_1269_ = ((lean_object*)(l_Lean_Turbo_Engine_Native_checkSnapshotBundle___closed__1));
v___x_1270_ = lean_string_append(v___x_1268_, v___x_1269_);
v___x_1271_ = lean_string_append(v___x_1270_, v_why_1266_);
v___x_1272_ = lean_mk_io_user_error(v___x_1271_);
v___x_1273_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1273_, 0, v___x_1272_);
return v___x_1273_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_Native_checkSnapshotBundle___boxed(lean_object* v_image_1316_, lean_object* v_bundle_x3f_1317_, lean_object* v_a_1318_){
_start:
{
lean_object* v_res_1319_; 
v_res_1319_ = l_Lean_Turbo_Engine_Native_checkSnapshotBundle(v_image_1316_, v_bundle_x3f_1317_);
return v_res_1319_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Native(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Turbo_Engine_Native_supported = _init_l_Lean_Turbo_Engine_Native_supported();
l_Lean_Turbo_Engine_Native_libraryName = _init_l_Lean_Turbo_Engine_Native_libraryName();
lean_mark_persistent(l_Lean_Turbo_Engine_Native_libraryName);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Native(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Native(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Native(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Native(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Native(builtin);
}
#ifdef __cplusplus
}
#endif
