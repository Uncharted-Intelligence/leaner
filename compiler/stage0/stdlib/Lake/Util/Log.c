// Lean compiler output
// Module: Lake.Util.Log
// Imports: public import Lean.Data.Json public import Lake.Util.Error public import Lake.Util.EStateT public import Lean.Message public import Lake.Util.Lift import Init.Data.String.TakeDrop import Init.Data.String.Modify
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
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getTag_x3f(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_IO_FS_Stream_putStrLn(lean_object*, lean_object*);
lean_object* l_Lean_mkErrorStringWithPos(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_Lake_EResult_result_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_get_stdout();
lean_object* lean_get_stderr();
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Array_shrink___redArg(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
lean_object* l_Char_utf8Size(uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lake_EResult_toProd(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lake_EResult_toProd_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EResult_toExcept___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_IO_setStderr___boxed(lean_object*, lean_object*);
lean_object* l_IO_setStdout___boxed(lean_object*, lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* l_IO_mkRef___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_FS_Stream_ofBuffer(lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* lean_stream_of_handle(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Array_toJson___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Array_fromJson_x3f___redArg(lean_object*, lean_object*);
lean_object* l_instMonadStateOfStateTOfMonad___redArg(lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instFunctor___redArg(lean_object*);
lean_object* l_Lake_EStateT_instPure___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonadStateOfOfPure___redArg(lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprVerbosity_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.Verbosity.quiet"};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__0 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprVerbosity_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprVerbosity_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__1 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__1_value;
static const lean_string_object l_Lake_instReprVerbosity_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.Verbosity.normal"};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__2 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprVerbosity_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprVerbosity_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__3 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__3_value;
static const lean_string_object l_Lake_instReprVerbosity_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lake.Verbosity.verbose"};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__4 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprVerbosity_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprVerbosity_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__5 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__5_value;
static lean_once_cell_t l_Lake_instReprVerbosity_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprVerbosity_repr___closed__6;
static lean_once_cell_t l_Lake_instReprVerbosity_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprVerbosity_repr___closed__7;
LEAN_EXPORT lean_object* l_Lake_instReprVerbosity_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprVerbosity_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprVerbosity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprVerbosity_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprVerbosity___closed__0 = (const lean_object*)&l_Lake_instReprVerbosity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprVerbosity = (const lean_object*)&l_Lake_instReprVerbosity___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_Verbosity_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqVerbosity(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqVerbosity___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instOrdVerbosity_ord(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instOrdVerbosity_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instOrdVerbosity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instOrdVerbosity_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instOrdVerbosity___closed__0 = (const lean_object*)&l_Lake_instOrdVerbosity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instOrdVerbosity = (const lean_object*)&l_Lake_instOrdVerbosity___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instLTVerbosity;
LEAN_EXPORT lean_object* l_Lake_instLEVerbosity;
LEAN_EXPORT uint8_t l_Lake_instMinVerbosity___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instMinVerbosity___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMinVerbosity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMinVerbosity___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMinVerbosity___closed__0 = (const lean_object*)&l_Lake_instMinVerbosity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMinVerbosity = (const lean_object*)&l_Lake_instMinVerbosity___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instMaxVerbosity___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instMaxVerbosity___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMaxVerbosity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMaxVerbosity___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMaxVerbosity___closed__0 = (const lean_object*)&l_Lake_instMaxVerbosity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMaxVerbosity = (const lean_object*)&l_Lake_instMaxVerbosity___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instInhabitedVerbosity;
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprAnsiMode_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lake.AnsiMode.auto"};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__0 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprAnsiMode_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprAnsiMode_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__1 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__1_value;
static const lean_string_object l_Lake_instReprAnsiMode_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lake.AnsiMode.ansi"};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__2 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprAnsiMode_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprAnsiMode_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__3 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__3_value;
static const lean_string_object l_Lake_instReprAnsiMode_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.AnsiMode.noAnsi"};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__4 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprAnsiMode_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprAnsiMode_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__5 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_instReprAnsiMode_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprAnsiMode_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprAnsiMode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprAnsiMode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprAnsiMode___closed__0 = (const lean_object*)&l_Lake_instReprAnsiMode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprAnsiMode = (const lean_object*)&l_Lake_instReprAnsiMode___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_AnsiMode_isEnabled(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_isEnabled___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Ansi_chalk___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "\033[1;"};
static const lean_object* l_Lake_Ansi_chalk___closed__0 = (const lean_object*)&l_Lake_Ansi_chalk___closed__0_value;
static const lean_string_object l_Lake_Ansi_chalk___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "m"};
static const lean_object* l_Lake_Ansi_chalk___closed__1 = (const lean_object*)&l_Lake_Ansi_chalk___closed__1_value;
static const lean_string_object l_Lake_Ansi_chalk___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "\033[m"};
static const lean_object* l_Lake_Ansi_chalk___closed__2 = (const lean_object*)&l_Lake_Ansi_chalk___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Ansi_chalk(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Ansi_chalk___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stdout_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stdout_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stderr_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stderr_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stream_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stream_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_get(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeStreamOutStream___lam__0(lean_object*);
static const lean_closure_object l_Lake_instCoeStreamOutStream___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instCoeStreamOutStream___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoeStreamOutStream___closed__0 = (const lean_object*)&l_Lake_instCoeStreamOutStream___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCoeStreamOutStream = (const lean_object*)&l_Lake_instCoeStreamOutStream___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instCoeHandleOutStream___lam__0(lean_object*);
static const lean_closure_object l_Lake_instCoeHandleOutStream___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instCoeHandleOutStream___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoeHandleOutStream___closed__0 = (const lean_object*)&l_Lake_instCoeHandleOutStream___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCoeHandleOutStream = (const lean_object*)&l_Lake_instCoeHandleOutStream___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedLogLevel_default;
LEAN_EXPORT uint8_t l_Lake_instInhabitedLogLevel;
static const lean_string_object l_Lake_instReprLogLevel_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lake.LogLevel.trace"};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__0 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprLogLevel_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLogLevel_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__1 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__1_value;
static const lean_string_object l_Lake_instReprLogLevel_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lake.LogLevel.info"};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__2 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprLogLevel_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLogLevel_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__3 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__3_value;
static const lean_string_object l_Lake_instReprLogLevel_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.LogLevel.warning"};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__4 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprLogLevel_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLogLevel_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__5 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__5_value;
static const lean_string_object l_Lake_instReprLogLevel_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lake.LogLevel.error"};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__6 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprLogLevel_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLogLevel_repr___closed__6_value)}};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__7 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_instReprLogLevel_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprLogLevel_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprLogLevel_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprLogLevel___closed__0 = (const lean_object*)&l_Lake_instReprLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprLogLevel = (const lean_object*)&l_Lake_instReprLogLevel___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_LogLevel_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqLogLevel(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqLogLevel___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instOrdLogLevel_ord(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instOrdLogLevel_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instOrdLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instOrdLogLevel_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instOrdLogLevel___closed__0 = (const lean_object*)&l_Lake_instOrdLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instOrdLogLevel = (const lean_object*)&l_Lake_instOrdLogLevel___closed__0_value;
static const lean_string_object l_Lake_instToJsonLogLevel_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__0 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__0_value;
static const lean_ctor_object l_Lake_instToJsonLogLevel_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__0_value)}};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__1 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__1_value;
static const lean_string_object l_Lake_instToJsonLogLevel_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "info"};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__2 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__2_value;
static const lean_ctor_object l_Lake_instToJsonLogLevel_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__2_value)}};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__3 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__3_value;
static const lean_string_object l_Lake_instToJsonLogLevel_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "warning"};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__4 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__4_value;
static const lean_ctor_object l_Lake_instToJsonLogLevel_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__4_value)}};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__5 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__5_value;
static const lean_string_object l_Lake_instToJsonLogLevel_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__6 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__6_value;
static const lean_ctor_object l_Lake_instToJsonLogLevel_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__6_value)}};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__7 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_instToJsonLogLevel_toJson(uint8_t);
LEAN_EXPORT lean_object* l_Lake_instToJsonLogLevel_toJson___boxed(lean_object*);
static const lean_closure_object l_Lake_instToJsonLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToJsonLogLevel_toJson___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToJsonLogLevel___closed__0 = (const lean_object*)&l_Lake_instToJsonLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToJsonLogLevel = (const lean_object*)&l_Lake_instToJsonLogLevel___closed__0_value;
static const lean_string_object l_Lake_instFromJsonLogLevel_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "no inductive tag found"};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__0 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__0_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__0_value)}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__1 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__1_value;
static const lean_string_object l_Lake_instFromJsonLogLevel_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "no inductive constructor matched"};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__2 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__2_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__2_value)}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__3 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__3_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__4 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__4_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__5 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__5_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__6 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__6_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__7 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_instFromJsonLogLevel_fromJson(lean_object*);
static const lean_closure_object l_Lake_instFromJsonLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instFromJsonLogLevel_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instFromJsonLogLevel___closed__0 = (const lean_object*)&l_Lake_instFromJsonLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instFromJsonLogLevel = (const lean_object*)&l_Lake_instFromJsonLogLevel___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instLTLogLevel;
LEAN_EXPORT lean_object* l_Lake_instLELogLevel;
LEAN_EXPORT uint8_t l_Lake_instMinLogLevel___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instMinLogLevel___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMinLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMinLogLevel___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMinLogLevel___closed__0 = (const lean_object*)&l_Lake_instMinLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMinLogLevel = (const lean_object*)&l_Lake_instMinLogLevel___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instMaxLogLevel___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instMaxLogLevel___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMaxLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMaxLogLevel___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMaxLogLevel___closed__0 = (const lean_object*)&l_Lake_instMaxLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMaxLogLevel = (const lean_object*)&l_Lake_instMaxLogLevel___closed__0_value;
LEAN_EXPORT uint32_t l_Lake_LogLevel_icon(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_icon___boxed(lean_object*);
static const lean_string_object l_Lake_LogLevel_ansiColor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "33"};
static const lean_object* l_Lake_LogLevel_ansiColor___closed__0 = (const lean_object*)&l_Lake_LogLevel_ansiColor___closed__0_value;
static const lean_string_object l_Lake_LogLevel_ansiColor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "31"};
static const lean_object* l_Lake_LogLevel_ansiColor___closed__1 = (const lean_object*)&l_Lake_LogLevel_ansiColor___closed__1_value;
static const lean_string_object l_Lake_LogLevel_ansiColor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "34"};
static const lean_object* l_Lake_LogLevel_ansiColor___closed__2 = (const lean_object*)&l_Lake_LogLevel_ansiColor___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_LogLevel_ansiColor(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ansiColor___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00Lake_LogLevel_ofString_x3f_spec__0(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_LogLevel_ofString_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__0 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__0_value;
static const lean_ctor_object l_Lake_LogLevel_ofString_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__1 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__1_value;
static const lean_string_object l_Lake_LogLevel_ofString_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "information"};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__2 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__2_value;
static const lean_string_object l_Lake_LogLevel_ofString_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "warn"};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__3 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__3_value;
static const lean_ctor_object l_Lake_LogLevel_ofString_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__4 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__4_value;
static const lean_ctor_object l_Lake_LogLevel_ofString_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__5 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_toString(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_toString___boxed(lean_object*);
static const lean_closure_object l___private_Lake_Util_Log_0__Lake_instToStringLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LogLevel_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Util_Log_0__Lake_instToStringLogLevel___closed__0 = (const lean_object*)&l___private_Lake_Util_Log_0__Lake_instToStringLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Util_Log_0__Lake_instToStringLogLevel = (const lean_object*)&l___private_Lake_Util_Log_0__Lake_instToStringLogLevel___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_LogLevel_ofMessageSeverity(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofMessageSeverity___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_LogLevel_toMessageSeverity(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_toMessageSeverity___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Verbosity_minLogLv(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Verbosity_minLogLv___boxed(lean_object*);
static const lean_string_object l_Lake_instInhabitedLogEntry_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_instInhabitedLogEntry_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedLogEntry_default___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedLogEntry_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedLogEntry_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_instInhabitedLogEntry_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedLogEntry_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLogEntry_default = (const lean_object*)&l_Lake_instInhabitedLogEntry_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLogEntry = (const lean_object*)&l_Lake_instInhabitedLogEntry_default___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lake_instToJsonLogEntry_toJson_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lake_instToJsonLogEntry_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "level"};
static const lean_object* l_Lake_instToJsonLogEntry_toJson___closed__0 = (const lean_object*)&l_Lake_instToJsonLogEntry_toJson___closed__0_value;
static const lean_string_object l_Lake_instToJsonLogEntry_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "message"};
static const lean_object* l_Lake_instToJsonLogEntry_toJson___closed__1 = (const lean_object*)&l_Lake_instToJsonLogEntry_toJson___closed__1_value;
static const lean_array_object l_Lake_instToJsonLogEntry_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instToJsonLogEntry_toJson___closed__2 = (const lean_object*)&l_Lake_instToJsonLogEntry_toJson___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_instToJsonLogEntry_toJson(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instToJsonLogEntry_toJson___boxed(lean_object*);
static const lean_closure_object l_Lake_instToJsonLogEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToJsonLogEntry_toJson___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToJsonLogEntry___closed__0 = (const lean_object*)&l_Lake_instToJsonLogEntry___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToJsonLogEntry = (const lean_object*)&l_Lake_instToJsonLogEntry___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_instFromJsonLogEntry_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lake"};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__0 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__0_value;
static const lean_string_object l_Lake_instFromJsonLogEntry_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "LogEntry"};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__1 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__1_value;
static const lean_ctor_object l_Lake_instFromJsonLogEntry_fromJson___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l_Lake_instFromJsonLogEntry_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__2_value_aux_0),((lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(32, 96, 108, 55, 70, 212, 138, 58)}};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__2 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__2_value;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__3;
static const lean_string_object l_Lake_instFromJsonLogEntry_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__4 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__4_value;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__5;
static const lean_ctor_object l_Lake_instFromJsonLogEntry_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instToJsonLogEntry_toJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(248, 87, 114, 95, 43, 103, 70, 253)}};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__6 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__6_value;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__7;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__8;
static const lean_string_object l_Lake_instFromJsonLogEntry_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__9 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__9_value;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__10;
static const lean_ctor_object l_Lake_instFromJsonLogEntry_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instToJsonLogEntry_toJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(149, 62, 76, 216, 222, 7, 163, 13)}};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__11 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__11_value;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__12;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__13;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__14;
LEAN_EXPORT lean_object* l_Lake_instFromJsonLogEntry_fromJson(lean_object*);
static const lean_closure_object l_Lake_instFromJsonLogEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instFromJsonLogEntry_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instFromJsonLogEntry___closed__0 = (const lean_object*)&l_Lake_instFromJsonLogEntry___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instFromJsonLogEntry = (const lean_object*)&l_Lake_instFromJsonLogEntry___closed__0_value;
static const lean_string_object l_Lake_LogEntry_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lake_LogEntry_toString___closed__0 = (const lean_object*)&l_Lake_LogEntry_toString___closed__0_value;
static const lean_string_object l_Lake_LogEntry_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lake_LogEntry_toString___closed__1 = (const lean_object*)&l_Lake_LogEntry_toString___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_LogEntry_toString(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogEntry_toString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instToStringLogEntry___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instToStringLogEntry___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_instToStringLogEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToStringLogEntry___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToStringLogEntry___closed__0 = (const lean_object*)&l_Lake_instToStringLogEntry___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToStringLogEntry = (const lean_object*)&l_Lake_instToStringLogEntry___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LogEntry_trace(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_info(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_warning(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_error(lean_object*);
static const lean_string_object l_Lake_LogEntry_ofSerialMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":\n"};
static const lean_object* l_Lake_LogEntry_ofSerialMessage___closed__0 = (const lean_object*)&l_Lake_LogEntry_ofSerialMessage___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofSerialMessage(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofMessage(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofMessage___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logVerbose___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logVerbose(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logVerbose___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logInfo___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logInfo(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logWarning___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logWarning(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logError___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logError(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logSerialMessage___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logSerialMessage(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logMessage___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logMessage___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logMessage(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logToStream(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_logToStream___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_instInhabitedOfPure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_instInhabitedOfPure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_error___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_error___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_error(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_logEntry(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_OutStream_logEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___redArg(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_ignoreLog___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_ignoreLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_instInhabitedLog_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedLog_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedLog_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLog_default = (const lean_object*)&l_Lake_instInhabitedLog_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLog = (const lean_object*)&l_Lake_instInhabitedLog_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instToJsonLog___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instToJsonLog___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToJsonLog___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_instToJsonLogEntry___closed__0_value)} };
static const lean_object* l_Lake_instToJsonLog___closed__0 = (const lean_object*)&l_Lake_instToJsonLog___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToJsonLog = (const lean_object*)&l_Lake_instToJsonLog___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instFromJsonLog___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instFromJsonLog___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instFromJsonLog___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_instFromJsonLogEntry___closed__0_value)} };
static const lean_object* l_Lake_instFromJsonLog___closed__0 = (const lean_object*)&l_Lake_instFromJsonLog___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instFromJsonLog = (const lean_object*)&l_Lake_instFromJsonLog___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Log_instInhabitedPos_default;
LEAN_EXPORT lean_object* l_Lake_Log_instInhabitedPos;
LEAN_EXPORT uint8_t l_Lake_Log_instDecidableEqPos_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_instDecidableEqPos_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_instDecidableEqPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_instDecidableEqPos___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instOfNatPos;
LEAN_EXPORT uint8_t l_Lake_instOrdPos___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instOrdPos___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instOrdPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instOrdPos___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instOrdPos___closed__0 = (const lean_object*)&l_Lake_instOrdPos___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instOrdPos = (const lean_object*)&l_Lake_instOrdPos___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instLTPos;
LEAN_EXPORT uint8_t l_Lake_instDecidableRelPosLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableRelPosLt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instLEPos;
LEAN_EXPORT uint8_t l_Lake_instDecidableRelPosLe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableRelPosLe___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMinPos___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMinPos___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMinPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMinPos___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMinPos___closed__0 = (const lean_object*)&l_Lake_instMinPos___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMinPos = (const lean_object*)&l_Lake_instMinPos___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instMaxPos___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMaxPos___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMaxPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMaxPos___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMaxPos___closed__0 = (const lean_object*)&l_Lake_instMaxPos___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMaxPos = (const lean_object*)&l_Lake_instMaxPos___closed__0_value;
static const lean_array_object l_Lake_Log_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Log_empty___closed__0 = (const lean_object*)&l_Lake_Log_empty___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Log_empty = (const lean_object*)&l_Lake_Log_empty___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Log_instEmptyCollection = (const lean_object*)&l_Lake_Log_empty___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Log_size(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_size___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_isEmpty___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_hasEntries(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_hasEntries___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_endPos(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_endPos___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_push(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_append___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Log_instAppend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Log_append___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_instAppend___closed__0 = (const lean_object*)&l_Lake_Log_instAppend___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Log_instAppend = (const lean_object*)&l_Lake_Log_instAppend___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Log_extract(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_extract___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_dropFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_dropFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_takeFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_takeFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_split(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_toString(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_toString___boxed(lean_object*);
static const lean_closure_object l_Lake_Log_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Log_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_instToString___closed__0 = (const lean_object*)&l_Lake_Log_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Log_instToString = (const lean_object*)&l_Lake_Log_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Log_replay___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_replay___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_replay(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_filter___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Log_filter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__0 = (const lean_object*)&l_Lake_Log_filter___closed__0_value;
static const lean_closure_object l_Lake_Log_filter___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__1 = (const lean_object*)&l_Lake_Log_filter___closed__1_value;
static const lean_closure_object l_Lake_Log_filter___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__2 = (const lean_object*)&l_Lake_Log_filter___closed__2_value;
static const lean_closure_object l_Lake_Log_filter___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__3 = (const lean_object*)&l_Lake_Log_filter___closed__3_value;
static const lean_closure_object l_Lake_Log_filter___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__4 = (const lean_object*)&l_Lake_Log_filter___closed__4_value;
static const lean_closure_object l_Lake_Log_filter___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__5 = (const lean_object*)&l_Lake_Log_filter___closed__5_value;
static const lean_closure_object l_Lake_Log_filter___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__6 = (const lean_object*)&l_Lake_Log_filter___closed__6_value;
static const lean_ctor_object l_Lake_Log_filter___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Log_filter___closed__0_value),((lean_object*)&l_Lake_Log_filter___closed__1_value)}};
static const lean_object* l_Lake_Log_filter___closed__7 = (const lean_object*)&l_Lake_Log_filter___closed__7_value;
static const lean_ctor_object l_Lake_Log_filter___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Log_filter___closed__7_value),((lean_object*)&l_Lake_Log_filter___closed__2_value),((lean_object*)&l_Lake_Log_filter___closed__3_value),((lean_object*)&l_Lake_Log_filter___closed__4_value),((lean_object*)&l_Lake_Log_filter___closed__5_value)}};
static const lean_object* l_Lake_Log_filter___closed__8 = (const lean_object*)&l_Lake_Log_filter___closed__8_value;
static const lean_ctor_object l_Lake_Log_filter___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Log_filter___closed__8_value),((lean_object*)&l_Lake_Log_filter___closed__6_value)}};
static const lean_object* l_Lake_Log_filter___closed__9 = (const lean_object*)&l_Lake_Log_filter___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_Log_filter(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_any___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_any___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_any(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_any___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0(lean_object*, size_t, size_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_maxLv(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_maxLv___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_pushLogEntry___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_pushLogEntry___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_pushLogEntry(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_ofMonadState___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_ofMonadState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLog___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLog___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLog(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLog___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getLogPos___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getLogPos___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getLogPos___redArg___closed__0 = (const lean_object*)&l_Lake_getLogPos___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLogPos(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeLog___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lake_takeLog___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_takeLog___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_takeLog___redArg___closed__0 = (const lean_object*)&l_Lake_takeLog___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_takeLog___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeLog(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeLogFrom___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeLogFrom___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeLogFrom(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dropLogFrom(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__2(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_withLoggedIO___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "stdout/stderr:\n"};
static const lean_object* l_Lake_withLoggedIO___redArg___lam__3___closed__0 = (const lean_object*)&l_Lake_withLoggedIO___redArg___lam__3___closed__0_value;
static const lean_string_object l_Lake_withLoggedIO___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l_Lake_withLoggedIO___redArg___lam__3___closed__1 = (const lean_object*)&l_Lake_withLoggedIO___redArg___lam__3___closed__1_value;
static const lean_string_object l_Lake_withLoggedIO___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l_Lake_withLoggedIO___redArg___lam__3___closed__2 = (const lean_object*)&l_Lake_withLoggedIO___redArg___lam__3___closed__2_value;
static const lean_string_object l_Lake_withLoggedIO___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l_Lake_withLoggedIO___redArg___lam__3___closed__3 = (const lean_object*)&l_Lake_withLoggedIO___redArg___lam__3___closed__3_value;
static lean_once_cell_t l_Lake_withLoggedIO___redArg___lam__3___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_withLoggedIO___redArg___lam__3___closed__4;
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_withLoggedIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_withLoggedIO___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_withLoggedIO___redArg___closed__0 = (const lean_object*)&l_Lake_withLoggedIO___redArg___closed__0_value;
static lean_once_cell_t l_Lake_withLoggedIO___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_withLoggedIO___redArg___closed__1;
static lean_once_cell_t l_Lake_withLoggedIO___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_withLoggedIO___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_error___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_error___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_error(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_monadError___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_monadError___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_monadError(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_failure___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_failure___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_failure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_alternative(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLogLogTOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLogLogTOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_LogT_run_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LogT_run_x27___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LogT_run_x27___redArg___closed__0 = (const lean_object*)&l_Lake_LogT_run_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLogELogTOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLogELogTOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMonadErrorELogTOfMonad___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMonadErrorELogTOfMonad___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___closed__0 = (const lean_object*)&l_Lake_instMonadErrorELogTOfMonad___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_ELogT_run_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_EResult_toExcept___boxed, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_ELogT_run_x27___redArg___closed__0 = (const lean_object*)&l_Lake_ELogT_run_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_ELogT_toLogT___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_EResult_toProd, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_ELogT_toLogT___redArg___closed__0 = (const lean_object*)&l_Lake_ELogT_toLogT___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_ELogT_toLogT_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_EResult_toProd_x3f, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_ELogT_toLogT_x3f___redArg___closed__0 = (const lean_object*)&l_Lake_ELogT_toLogT_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_ELogT_run_x3f_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_EResult_result_x3f___boxed, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_ELogT_run_x3f_x27___redArg___closed__0 = (const lean_object*)&l_Lake_ELogT_run_x3f_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_instMonadLiftIO___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_instMonadLiftIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LogIO_instMonadLiftIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LogIO_instMonadLiftIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LogIO_instMonadLiftIO___closed__0 = (const lean_object*)&l_Lake_LogIO_instMonadLiftIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_LogIO_instMonadLiftIO = (const lean_object*)&l_Lake_LogIO_instMonadLiftIO___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_captureLog___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_captureLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadError___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadError___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LoggerIO_instMonadError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LoggerIO_instMonadError___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LoggerIO_instMonadError___closed__0 = (const lean_object*)&l_Lake_LoggerIO_instMonadError___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_LoggerIO_instMonadError = (const lean_object*)&l_Lake_LoggerIO_instMonadError___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftIO___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LoggerIO_instMonadLiftIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LoggerIO_instMonadLiftIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LoggerIO_instMonadLiftIO___closed__0 = (const lean_object*)&l_Lake_LoggerIO_instMonadLiftIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_LoggerIO_instMonadLiftIO = (const lean_object*)&l_Lake_LoggerIO_instMonadLiftIO___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LoggerIO_instMonadLiftLogIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LoggerIO_instMonadLiftLogIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___closed__0 = (const lean_object*)&l_Lake_LoggerIO_instMonadLiftLogIO___closed__0_value;
static lean_once_cell_t l_Lake_LoggerIO_instMonadLiftLogIO___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___closed__1;
static lean_once_cell_t l_Lake_LoggerIO_instMonadLiftLogIO___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___closed__2;
static lean_once_cell_t l_Lake_LoggerIO_instMonadLiftLogIO___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___closed__3;
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO;
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorIdx(uint8_t v_x_1_){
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
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorIdx___boxed(lean_object* v_x_5_){
_start:
{
uint8_t v_x_boxed_6_; lean_object* v_res_7_; 
v_x_boxed_6_ = lean_unbox(v_x_5_);
v_res_7_ = l_Lake_Verbosity_ctorIdx(v_x_boxed_6_);
return v_res_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___redArg(lean_object* v_k_8_){
_start:
{
lean_inc(v_k_8_);
return v_k_8_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___redArg___boxed(lean_object* v_k_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lake_Verbosity_ctorElim___redArg(v_k_9_);
lean_dec(v_k_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim(lean_object* v_motive_11_, lean_object* v_ctorIdx_12_, uint8_t v_t_13_, lean_object* v_h_14_, lean_object* v_k_15_){
_start:
{
lean_inc(v_k_15_);
return v_k_15_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___boxed(lean_object* v_motive_16_, lean_object* v_ctorIdx_17_, lean_object* v_t_18_, lean_object* v_h_19_, lean_object* v_k_20_){
_start:
{
uint8_t v_t_boxed_21_; lean_object* v_res_22_; 
v_t_boxed_21_ = lean_unbox(v_t_18_);
v_res_22_ = l_Lake_Verbosity_ctorElim(v_motive_16_, v_ctorIdx_17_, v_t_boxed_21_, v_h_19_, v_k_20_);
lean_dec(v_k_20_);
lean_dec(v_ctorIdx_17_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___redArg(lean_object* v_quiet_23_){
_start:
{
lean_inc(v_quiet_23_);
return v_quiet_23_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___redArg___boxed(lean_object* v_quiet_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Lake_Verbosity_quiet_elim___redArg(v_quiet_24_);
lean_dec(v_quiet_24_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim(lean_object* v_motive_26_, uint8_t v_t_27_, lean_object* v_h_28_, lean_object* v_quiet_29_){
_start:
{
lean_inc(v_quiet_29_);
return v_quiet_29_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___boxed(lean_object* v_motive_30_, lean_object* v_t_31_, lean_object* v_h_32_, lean_object* v_quiet_33_){
_start:
{
uint8_t v_t_boxed_34_; lean_object* v_res_35_; 
v_t_boxed_34_ = lean_unbox(v_t_31_);
v_res_35_ = l_Lake_Verbosity_quiet_elim(v_motive_30_, v_t_boxed_34_, v_h_32_, v_quiet_33_);
lean_dec(v_quiet_33_);
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___redArg(lean_object* v_normal_36_){
_start:
{
lean_inc(v_normal_36_);
return v_normal_36_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___redArg___boxed(lean_object* v_normal_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l_Lake_Verbosity_normal_elim___redArg(v_normal_37_);
lean_dec(v_normal_37_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim(lean_object* v_motive_39_, uint8_t v_t_40_, lean_object* v_h_41_, lean_object* v_normal_42_){
_start:
{
lean_inc(v_normal_42_);
return v_normal_42_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___boxed(lean_object* v_motive_43_, lean_object* v_t_44_, lean_object* v_h_45_, lean_object* v_normal_46_){
_start:
{
uint8_t v_t_boxed_47_; lean_object* v_res_48_; 
v_t_boxed_47_ = lean_unbox(v_t_44_);
v_res_48_ = l_Lake_Verbosity_normal_elim(v_motive_43_, v_t_boxed_47_, v_h_45_, v_normal_46_);
lean_dec(v_normal_46_);
return v_res_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___redArg(lean_object* v_verbose_49_){
_start:
{
lean_inc(v_verbose_49_);
return v_verbose_49_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___redArg___boxed(lean_object* v_verbose_50_){
_start:
{
lean_object* v_res_51_; 
v_res_51_ = l_Lake_Verbosity_verbose_elim___redArg(v_verbose_50_);
lean_dec(v_verbose_50_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim(lean_object* v_motive_52_, uint8_t v_t_53_, lean_object* v_h_54_, lean_object* v_verbose_55_){
_start:
{
lean_inc(v_verbose_55_);
return v_verbose_55_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___boxed(lean_object* v_motive_56_, lean_object* v_t_57_, lean_object* v_h_58_, lean_object* v_verbose_59_){
_start:
{
uint8_t v_t_boxed_60_; lean_object* v_res_61_; 
v_t_boxed_60_ = lean_unbox(v_t_57_);
v_res_61_ = l_Lake_Verbosity_verbose_elim(v_motive_56_, v_t_boxed_60_, v_h_58_, v_verbose_59_);
lean_dec(v_verbose_59_);
return v_res_61_;
}
}
static lean_object* _init_l_Lake_instReprVerbosity_repr___closed__6(void){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_71_ = lean_unsigned_to_nat(2u);
v___x_72_ = lean_nat_to_int(v___x_71_);
return v___x_72_;
}
}
static lean_object* _init_l_Lake_instReprVerbosity_repr___closed__7(void){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_73_ = lean_unsigned_to_nat(1u);
v___x_74_ = lean_nat_to_int(v___x_73_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprVerbosity_repr(uint8_t v_x_75_, lean_object* v_prec_76_){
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
v___x_100_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__6, &l_Lake_instReprVerbosity_repr___closed__6_once, _init_l_Lake_instReprVerbosity_repr___closed__6);
v___y_78_ = v___x_100_;
goto v___jp_77_;
}
else
{
lean_object* v___x_101_; 
v___x_101_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__7, &l_Lake_instReprVerbosity_repr___closed__7_once, _init_l_Lake_instReprVerbosity_repr___closed__7);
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
v___x_104_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__6, &l_Lake_instReprVerbosity_repr___closed__6_once, _init_l_Lake_instReprVerbosity_repr___closed__6);
v___y_85_ = v___x_104_;
goto v___jp_84_;
}
else
{
lean_object* v___x_105_; 
v___x_105_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__7, &l_Lake_instReprVerbosity_repr___closed__7_once, _init_l_Lake_instReprVerbosity_repr___closed__7);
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
v___x_108_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__6, &l_Lake_instReprVerbosity_repr___closed__6_once, _init_l_Lake_instReprVerbosity_repr___closed__6);
v___y_92_ = v___x_108_;
goto v___jp_91_;
}
else
{
lean_object* v___x_109_; 
v___x_109_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__7, &l_Lake_instReprVerbosity_repr___closed__7_once, _init_l_Lake_instReprVerbosity_repr___closed__7);
v___y_92_ = v___x_109_;
goto v___jp_91_;
}
}
}
v___jp_77_:
{
lean_object* v___x_79_; lean_object* v___x_80_; uint8_t v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_79_ = ((lean_object*)(l_Lake_instReprVerbosity_repr___closed__1));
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
v___x_86_ = ((lean_object*)(l_Lake_instReprVerbosity_repr___closed__3));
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
v___x_93_ = ((lean_object*)(l_Lake_instReprVerbosity_repr___closed__5));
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
LEAN_EXPORT lean_object* l_Lake_instReprVerbosity_repr___boxed(lean_object* v_x_110_, lean_object* v_prec_111_){
_start:
{
uint8_t v_x_171__boxed_112_; lean_object* v_res_113_; 
v_x_171__boxed_112_ = lean_unbox(v_x_110_);
v_res_113_ = l_Lake_instReprVerbosity_repr(v_x_171__boxed_112_, v_prec_111_);
lean_dec(v_prec_111_);
return v_res_113_;
}
}
LEAN_EXPORT uint8_t l_Lake_Verbosity_ofNat(lean_object* v_n_116_){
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
LEAN_EXPORT lean_object* l_Lake_Verbosity_ofNat___boxed(lean_object* v_n_124_){
_start:
{
uint8_t v_res_125_; lean_object* v_r_126_; 
v_res_125_ = l_Lake_Verbosity_ofNat(v_n_124_);
lean_dec(v_n_124_);
v_r_126_ = lean_box(v_res_125_);
return v_r_126_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqVerbosity(uint8_t v_x_127_, uint8_t v_y_128_){
_start:
{
lean_object* v___x_129_; lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_129_ = l_Lake_Verbosity_ctorIdx(v_x_127_);
v___x_130_ = l_Lake_Verbosity_ctorIdx(v_y_128_);
v___x_131_ = lean_nat_dec_eq(v___x_129_, v___x_130_);
lean_dec(v___x_130_);
lean_dec(v___x_129_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqVerbosity___boxed(lean_object* v_x_132_, lean_object* v_y_133_){
_start:
{
uint8_t v_x_20__boxed_134_; uint8_t v_y_21__boxed_135_; uint8_t v_res_136_; lean_object* v_r_137_; 
v_x_20__boxed_134_ = lean_unbox(v_x_132_);
v_y_21__boxed_135_ = lean_unbox(v_y_133_);
v_res_136_ = l_Lake_instDecidableEqVerbosity(v_x_20__boxed_134_, v_y_21__boxed_135_);
v_r_137_ = lean_box(v_res_136_);
return v_r_137_;
}
}
LEAN_EXPORT uint8_t l_Lake_instOrdVerbosity_ord(uint8_t v_x_138_, uint8_t v_y_139_){
_start:
{
lean_object* v___x_140_; lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_140_ = l_Lake_Verbosity_ctorIdx(v_x_138_);
v___x_141_ = l_Lake_Verbosity_ctorIdx(v_y_139_);
v___x_142_ = lean_nat_dec_lt(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
uint8_t v___x_143_; 
v___x_143_ = lean_nat_dec_eq(v___x_140_, v___x_141_);
lean_dec(v___x_141_);
lean_dec(v___x_140_);
if (v___x_143_ == 0)
{
uint8_t v___x_144_; 
v___x_144_ = 2;
return v___x_144_;
}
else
{
uint8_t v___x_145_; 
v___x_145_ = 1;
return v___x_145_;
}
}
else
{
uint8_t v___x_146_; 
lean_dec(v___x_141_);
lean_dec(v___x_140_);
v___x_146_ = 0;
return v___x_146_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instOrdVerbosity_ord___boxed(lean_object* v_x_147_, lean_object* v_y_148_){
_start:
{
uint8_t v_x_30__boxed_149_; uint8_t v_y_31__boxed_150_; uint8_t v_res_151_; lean_object* v_r_152_; 
v_x_30__boxed_149_ = lean_unbox(v_x_147_);
v_y_31__boxed_150_ = lean_unbox(v_y_148_);
v_res_151_ = l_Lake_instOrdVerbosity_ord(v_x_30__boxed_149_, v_y_31__boxed_150_);
v_r_152_ = lean_box(v_res_151_);
return v_r_152_;
}
}
static lean_object* _init_l_Lake_instLTVerbosity(void){
_start:
{
lean_object* v___x_155_; 
v___x_155_ = lean_box(0);
return v___x_155_;
}
}
static lean_object* _init_l_Lake_instLEVerbosity(void){
_start:
{
lean_object* v___x_156_; 
v___x_156_ = lean_box(0);
return v___x_156_;
}
}
LEAN_EXPORT uint8_t l_Lake_instMinVerbosity___lam__0(uint8_t v_x_157_, uint8_t v_y_158_){
_start:
{
uint8_t v___x_159_; 
v___x_159_ = l_Lake_instOrdVerbosity_ord(v_x_157_, v_y_158_);
if (v___x_159_ == 2)
{
return v_y_158_;
}
else
{
return v_x_157_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMinVerbosity___lam__0___boxed(lean_object* v_x_160_, lean_object* v_y_161_){
_start:
{
uint8_t v_x_boxed_162_; uint8_t v_y_boxed_163_; uint8_t v_res_164_; lean_object* v_r_165_; 
v_x_boxed_162_ = lean_unbox(v_x_160_);
v_y_boxed_163_ = lean_unbox(v_y_161_);
v_res_164_ = l_Lake_instMinVerbosity___lam__0(v_x_boxed_162_, v_y_boxed_163_);
v_r_165_ = lean_box(v_res_164_);
return v_r_165_;
}
}
LEAN_EXPORT uint8_t l_Lake_instMaxVerbosity___lam__0(uint8_t v_x_168_, uint8_t v_y_169_){
_start:
{
uint8_t v___x_170_; 
v___x_170_ = l_Lake_instOrdVerbosity_ord(v_x_168_, v_y_169_);
if (v___x_170_ == 2)
{
return v_x_168_;
}
else
{
return v_y_169_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMaxVerbosity___lam__0___boxed(lean_object* v_x_171_, lean_object* v_y_172_){
_start:
{
uint8_t v_x_boxed_173_; uint8_t v_y_boxed_174_; uint8_t v_res_175_; lean_object* v_r_176_; 
v_x_boxed_173_ = lean_unbox(v_x_171_);
v_y_boxed_174_ = lean_unbox(v_y_172_);
v_res_175_ = l_Lake_instMaxVerbosity___lam__0(v_x_boxed_173_, v_y_boxed_174_);
v_r_176_ = lean_box(v_res_175_);
return v_r_176_;
}
}
static uint8_t _init_l_Lake_instInhabitedVerbosity(void){
_start:
{
uint8_t v___x_179_; 
v___x_179_ = 1;
return v___x_179_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorIdx(uint8_t v_x_180_){
_start:
{
switch(v_x_180_)
{
case 0:
{
lean_object* v___x_181_; 
v___x_181_ = lean_unsigned_to_nat(0u);
return v___x_181_;
}
case 1:
{
lean_object* v___x_182_; 
v___x_182_ = lean_unsigned_to_nat(1u);
return v___x_182_;
}
default: 
{
lean_object* v___x_183_; 
v___x_183_ = lean_unsigned_to_nat(2u);
return v___x_183_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorIdx___boxed(lean_object* v_x_184_){
_start:
{
uint8_t v_x_boxed_185_; lean_object* v_res_186_; 
v_x_boxed_185_ = lean_unbox(v_x_184_);
v_res_186_ = l_Lake_AnsiMode_ctorIdx(v_x_boxed_185_);
return v_res_186_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___redArg(lean_object* v_k_187_){
_start:
{
lean_inc(v_k_187_);
return v_k_187_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___redArg___boxed(lean_object* v_k_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_Lake_AnsiMode_ctorElim___redArg(v_k_188_);
lean_dec(v_k_188_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim(lean_object* v_motive_190_, lean_object* v_ctorIdx_191_, uint8_t v_t_192_, lean_object* v_h_193_, lean_object* v_k_194_){
_start:
{
lean_inc(v_k_194_);
return v_k_194_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___boxed(lean_object* v_motive_195_, lean_object* v_ctorIdx_196_, lean_object* v_t_197_, lean_object* v_h_198_, lean_object* v_k_199_){
_start:
{
uint8_t v_t_boxed_200_; lean_object* v_res_201_; 
v_t_boxed_200_ = lean_unbox(v_t_197_);
v_res_201_ = l_Lake_AnsiMode_ctorElim(v_motive_195_, v_ctorIdx_196_, v_t_boxed_200_, v_h_198_, v_k_199_);
lean_dec(v_k_199_);
lean_dec(v_ctorIdx_196_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___redArg(lean_object* v_auto_202_){
_start:
{
lean_inc(v_auto_202_);
return v_auto_202_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___redArg___boxed(lean_object* v_auto_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l_Lake_AnsiMode_auto_elim___redArg(v_auto_203_);
lean_dec(v_auto_203_);
return v_res_204_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim(lean_object* v_motive_205_, uint8_t v_t_206_, lean_object* v_h_207_, lean_object* v_auto_208_){
_start:
{
lean_inc(v_auto_208_);
return v_auto_208_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___boxed(lean_object* v_motive_209_, lean_object* v_t_210_, lean_object* v_h_211_, lean_object* v_auto_212_){
_start:
{
uint8_t v_t_boxed_213_; lean_object* v_res_214_; 
v_t_boxed_213_ = lean_unbox(v_t_210_);
v_res_214_ = l_Lake_AnsiMode_auto_elim(v_motive_209_, v_t_boxed_213_, v_h_211_, v_auto_212_);
lean_dec(v_auto_212_);
return v_res_214_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___redArg(lean_object* v_ansi_215_){
_start:
{
lean_inc(v_ansi_215_);
return v_ansi_215_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___redArg___boxed(lean_object* v_ansi_216_){
_start:
{
lean_object* v_res_217_; 
v_res_217_ = l_Lake_AnsiMode_ansi_elim___redArg(v_ansi_216_);
lean_dec(v_ansi_216_);
return v_res_217_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim(lean_object* v_motive_218_, uint8_t v_t_219_, lean_object* v_h_220_, lean_object* v_ansi_221_){
_start:
{
lean_inc(v_ansi_221_);
return v_ansi_221_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___boxed(lean_object* v_motive_222_, lean_object* v_t_223_, lean_object* v_h_224_, lean_object* v_ansi_225_){
_start:
{
uint8_t v_t_boxed_226_; lean_object* v_res_227_; 
v_t_boxed_226_ = lean_unbox(v_t_223_);
v_res_227_ = l_Lake_AnsiMode_ansi_elim(v_motive_222_, v_t_boxed_226_, v_h_224_, v_ansi_225_);
lean_dec(v_ansi_225_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___redArg(lean_object* v_noAnsi_228_){
_start:
{
lean_inc(v_noAnsi_228_);
return v_noAnsi_228_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___redArg___boxed(lean_object* v_noAnsi_229_){
_start:
{
lean_object* v_res_230_; 
v_res_230_ = l_Lake_AnsiMode_noAnsi_elim___redArg(v_noAnsi_229_);
lean_dec(v_noAnsi_229_);
return v_res_230_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim(lean_object* v_motive_231_, uint8_t v_t_232_, lean_object* v_h_233_, lean_object* v_noAnsi_234_){
_start:
{
lean_inc(v_noAnsi_234_);
return v_noAnsi_234_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___boxed(lean_object* v_motive_235_, lean_object* v_t_236_, lean_object* v_h_237_, lean_object* v_noAnsi_238_){
_start:
{
uint8_t v_t_boxed_239_; lean_object* v_res_240_; 
v_t_boxed_239_ = lean_unbox(v_t_236_);
v_res_240_ = l_Lake_AnsiMode_noAnsi_elim(v_motive_235_, v_t_boxed_239_, v_h_237_, v_noAnsi_238_);
lean_dec(v_noAnsi_238_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprAnsiMode_repr(uint8_t v_x_250_, lean_object* v_prec_251_){
_start:
{
lean_object* v___y_253_; lean_object* v___y_260_; lean_object* v___y_267_; 
switch(v_x_250_)
{
case 0:
{
lean_object* v___x_273_; uint8_t v___x_274_; 
v___x_273_ = lean_unsigned_to_nat(1024u);
v___x_274_ = lean_nat_dec_le(v___x_273_, v_prec_251_);
if (v___x_274_ == 0)
{
lean_object* v___x_275_; 
v___x_275_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__6, &l_Lake_instReprVerbosity_repr___closed__6_once, _init_l_Lake_instReprVerbosity_repr___closed__6);
v___y_253_ = v___x_275_;
goto v___jp_252_;
}
else
{
lean_object* v___x_276_; 
v___x_276_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__7, &l_Lake_instReprVerbosity_repr___closed__7_once, _init_l_Lake_instReprVerbosity_repr___closed__7);
v___y_253_ = v___x_276_;
goto v___jp_252_;
}
}
case 1:
{
lean_object* v___x_277_; uint8_t v___x_278_; 
v___x_277_ = lean_unsigned_to_nat(1024u);
v___x_278_ = lean_nat_dec_le(v___x_277_, v_prec_251_);
if (v___x_278_ == 0)
{
lean_object* v___x_279_; 
v___x_279_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__6, &l_Lake_instReprVerbosity_repr___closed__6_once, _init_l_Lake_instReprVerbosity_repr___closed__6);
v___y_260_ = v___x_279_;
goto v___jp_259_;
}
else
{
lean_object* v___x_280_; 
v___x_280_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__7, &l_Lake_instReprVerbosity_repr___closed__7_once, _init_l_Lake_instReprVerbosity_repr___closed__7);
v___y_260_ = v___x_280_;
goto v___jp_259_;
}
}
default: 
{
lean_object* v___x_281_; uint8_t v___x_282_; 
v___x_281_ = lean_unsigned_to_nat(1024u);
v___x_282_ = lean_nat_dec_le(v___x_281_, v_prec_251_);
if (v___x_282_ == 0)
{
lean_object* v___x_283_; 
v___x_283_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__6, &l_Lake_instReprVerbosity_repr___closed__6_once, _init_l_Lake_instReprVerbosity_repr___closed__6);
v___y_267_ = v___x_283_;
goto v___jp_266_;
}
else
{
lean_object* v___x_284_; 
v___x_284_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__7, &l_Lake_instReprVerbosity_repr___closed__7_once, _init_l_Lake_instReprVerbosity_repr___closed__7);
v___y_267_ = v___x_284_;
goto v___jp_266_;
}
}
}
v___jp_252_:
{
lean_object* v___x_254_; lean_object* v___x_255_; uint8_t v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_254_ = ((lean_object*)(l_Lake_instReprAnsiMode_repr___closed__1));
lean_inc(v___y_253_);
v___x_255_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_255_, 0, v___y_253_);
lean_ctor_set(v___x_255_, 1, v___x_254_);
v___x_256_ = 0;
v___x_257_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_257_, 0, v___x_255_);
lean_ctor_set_uint8(v___x_257_, sizeof(void*)*1, v___x_256_);
v___x_258_ = l_Repr_addAppParen(v___x_257_, v_prec_251_);
return v___x_258_;
}
v___jp_259_:
{
lean_object* v___x_261_; lean_object* v___x_262_; uint8_t v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; 
v___x_261_ = ((lean_object*)(l_Lake_instReprAnsiMode_repr___closed__3));
lean_inc(v___y_260_);
v___x_262_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_262_, 0, v___y_260_);
lean_ctor_set(v___x_262_, 1, v___x_261_);
v___x_263_ = 0;
v___x_264_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_264_, 0, v___x_262_);
lean_ctor_set_uint8(v___x_264_, sizeof(void*)*1, v___x_263_);
v___x_265_ = l_Repr_addAppParen(v___x_264_, v_prec_251_);
return v___x_265_;
}
v___jp_266_:
{
lean_object* v___x_268_; lean_object* v___x_269_; uint8_t v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_268_ = ((lean_object*)(l_Lake_instReprAnsiMode_repr___closed__5));
lean_inc(v___y_267_);
v___x_269_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_269_, 0, v___y_267_);
lean_ctor_set(v___x_269_, 1, v___x_268_);
v___x_270_ = 0;
v___x_271_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_271_, 0, v___x_269_);
lean_ctor_set_uint8(v___x_271_, sizeof(void*)*1, v___x_270_);
v___x_272_ = l_Repr_addAppParen(v___x_271_, v_prec_251_);
return v___x_272_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprAnsiMode_repr___boxed(lean_object* v_x_285_, lean_object* v_prec_286_){
_start:
{
uint8_t v_x_167__boxed_287_; lean_object* v_res_288_; 
v_x_167__boxed_287_ = lean_unbox(v_x_285_);
v_res_288_ = l_Lake_instReprAnsiMode_repr(v_x_167__boxed_287_, v_prec_286_);
lean_dec(v_prec_286_);
return v_res_288_;
}
}
LEAN_EXPORT uint8_t l_Lake_AnsiMode_isEnabled(lean_object* v_out_291_, uint8_t v_x_292_){
_start:
{
switch(v_x_292_)
{
case 0:
{
lean_object* v_isTty_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v_isTty_294_ = lean_ctor_get(v_out_291_, 5);
lean_inc_ref(v_isTty_294_);
lean_dec_ref(v_out_291_);
v___x_295_ = lean_apply_1(v_isTty_294_, lean_box(0));
v___x_296_ = lean_unbox(v___x_295_);
return v___x_296_;
}
case 1:
{
uint8_t v___x_297_; 
lean_dec_ref(v_out_291_);
v___x_297_ = 1;
return v___x_297_;
}
default: 
{
uint8_t v___x_298_; 
lean_dec_ref(v_out_291_);
v___x_298_ = 0;
return v___x_298_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_isEnabled___boxed(lean_object* v_out_299_, lean_object* v_x_300_, lean_object* v_a_301_){
_start:
{
uint8_t v_x_91__boxed_302_; uint8_t v_res_303_; lean_object* v_r_304_; 
v_x_91__boxed_302_ = lean_unbox(v_x_300_);
v_res_303_ = l_Lake_AnsiMode_isEnabled(v_out_299_, v_x_91__boxed_302_);
v_r_304_ = lean_box(v_res_303_);
return v_r_304_;
}
}
LEAN_EXPORT lean_object* l_Lake_Ansi_chalk(lean_object* v_colorCode_308_, lean_object* v_text_309_){
_start:
{
lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; 
v___x_310_ = ((lean_object*)(l_Lake_Ansi_chalk___closed__0));
v___x_311_ = lean_string_append(v___x_310_, v_colorCode_308_);
v___x_312_ = ((lean_object*)(l_Lake_Ansi_chalk___closed__1));
v___x_313_ = lean_string_append(v___x_311_, v___x_312_);
v___x_314_ = lean_string_append(v___x_313_, v_text_309_);
v___x_315_ = ((lean_object*)(l_Lake_Ansi_chalk___closed__2));
v___x_316_ = lean_string_append(v___x_314_, v___x_315_);
return v___x_316_;
}
}
LEAN_EXPORT lean_object* l_Lake_Ansi_chalk___boxed(lean_object* v_colorCode_317_, lean_object* v_text_318_){
_start:
{
lean_object* v_res_319_; 
v_res_319_ = l_Lake_Ansi_chalk(v_colorCode_317_, v_text_318_);
lean_dec_ref(v_text_318_);
lean_dec_ref(v_colorCode_317_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorIdx(lean_object* v_x_320_){
_start:
{
switch(lean_obj_tag(v_x_320_))
{
case 0:
{
lean_object* v___x_321_; 
v___x_321_ = lean_unsigned_to_nat(0u);
return v___x_321_;
}
case 1:
{
lean_object* v___x_322_; 
v___x_322_ = lean_unsigned_to_nat(1u);
return v___x_322_;
}
default: 
{
lean_object* v___x_323_; 
v___x_323_ = lean_unsigned_to_nat(2u);
return v___x_323_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorIdx___boxed(lean_object* v_x_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_Lake_OutStream_ctorIdx(v_x_324_);
lean_dec(v_x_324_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim___redArg(lean_object* v_t_326_, lean_object* v_k_327_){
_start:
{
if (lean_obj_tag(v_t_326_) == 2)
{
lean_object* v_s_328_; lean_object* v___x_329_; 
v_s_328_ = lean_ctor_get(v_t_326_, 0);
lean_inc_ref(v_s_328_);
lean_dec_ref_known(v_t_326_, 1);
v___x_329_ = lean_apply_1(v_k_327_, v_s_328_);
return v___x_329_;
}
else
{
lean_dec(v_t_326_);
return v_k_327_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim(lean_object* v_motive_330_, lean_object* v_ctorIdx_331_, lean_object* v_t_332_, lean_object* v_h_333_, lean_object* v_k_334_){
_start:
{
lean_object* v___x_335_; 
v___x_335_ = l_Lake_OutStream_ctorElim___redArg(v_t_332_, v_k_334_);
return v___x_335_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim___boxed(lean_object* v_motive_336_, lean_object* v_ctorIdx_337_, lean_object* v_t_338_, lean_object* v_h_339_, lean_object* v_k_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l_Lake_OutStream_ctorElim(v_motive_336_, v_ctorIdx_337_, v_t_338_, v_h_339_, v_k_340_);
lean_dec(v_ctorIdx_337_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stdout_elim___redArg(lean_object* v_t_342_, lean_object* v_stdout_343_){
_start:
{
lean_object* v___x_344_; 
v___x_344_ = l_Lake_OutStream_ctorElim___redArg(v_t_342_, v_stdout_343_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stdout_elim(lean_object* v_motive_345_, lean_object* v_t_346_, lean_object* v_h_347_, lean_object* v_stdout_348_){
_start:
{
lean_object* v___x_349_; 
v___x_349_ = l_Lake_OutStream_ctorElim___redArg(v_t_346_, v_stdout_348_);
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stderr_elim___redArg(lean_object* v_t_350_, lean_object* v_stderr_351_){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = l_Lake_OutStream_ctorElim___redArg(v_t_350_, v_stderr_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stderr_elim(lean_object* v_motive_353_, lean_object* v_t_354_, lean_object* v_h_355_, lean_object* v_stderr_356_){
_start:
{
lean_object* v___x_357_; 
v___x_357_ = l_Lake_OutStream_ctorElim___redArg(v_t_354_, v_stderr_356_);
return v___x_357_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stream_elim___redArg(lean_object* v_t_358_, lean_object* v_stream_359_){
_start:
{
lean_object* v___x_360_; 
v___x_360_ = l_Lake_OutStream_ctorElim___redArg(v_t_358_, v_stream_359_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stream_elim(lean_object* v_motive_361_, lean_object* v_t_362_, lean_object* v_h_363_, lean_object* v_stream_364_){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = l_Lake_OutStream_ctorElim___redArg(v_t_362_, v_stream_364_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_get(lean_object* v_x_366_){
_start:
{
switch(lean_obj_tag(v_x_366_))
{
case 0:
{
lean_object* v___x_368_; 
v___x_368_ = lean_get_stdout();
return v___x_368_;
}
case 1:
{
lean_object* v___x_369_; 
v___x_369_ = lean_get_stderr();
return v___x_369_;
}
default: 
{
lean_object* v_s_370_; 
v_s_370_ = lean_ctor_get(v_x_366_, 0);
lean_inc_ref(v_s_370_);
return v_s_370_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_get___boxed(lean_object* v_x_371_, lean_object* v_a_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l_Lake_OutStream_get(v_x_371_);
lean_dec(v_x_371_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeStreamOutStream___lam__0(lean_object* v_s_374_){
_start:
{
lean_object* v___x_375_; 
v___x_375_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_375_, 0, v_s_374_);
return v___x_375_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeHandleOutStream___lam__0(lean_object* v_h_378_){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_379_ = lean_stream_of_handle(v_h_378_);
v___x_380_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_380_, 0, v___x_379_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorIdx(uint8_t v_x_383_){
_start:
{
switch(v_x_383_)
{
case 0:
{
lean_object* v___x_384_; 
v___x_384_ = lean_unsigned_to_nat(0u);
return v___x_384_;
}
case 1:
{
lean_object* v___x_385_; 
v___x_385_ = lean_unsigned_to_nat(1u);
return v___x_385_;
}
case 2:
{
lean_object* v___x_386_; 
v___x_386_ = lean_unsigned_to_nat(2u);
return v___x_386_;
}
default: 
{
lean_object* v___x_387_; 
v___x_387_ = lean_unsigned_to_nat(3u);
return v___x_387_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorIdx___boxed(lean_object* v_x_388_){
_start:
{
uint8_t v_x_boxed_389_; lean_object* v_res_390_; 
v_x_boxed_389_ = lean_unbox(v_x_388_);
v_res_390_ = l_Lake_LogLevel_ctorIdx(v_x_boxed_389_);
return v_res_390_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___redArg(lean_object* v_k_391_){
_start:
{
lean_inc(v_k_391_);
return v_k_391_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___redArg___boxed(lean_object* v_k_392_){
_start:
{
lean_object* v_res_393_; 
v_res_393_ = l_Lake_LogLevel_ctorElim___redArg(v_k_392_);
lean_dec(v_k_392_);
return v_res_393_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim(lean_object* v_motive_394_, lean_object* v_ctorIdx_395_, uint8_t v_t_396_, lean_object* v_h_397_, lean_object* v_k_398_){
_start:
{
lean_inc(v_k_398_);
return v_k_398_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___boxed(lean_object* v_motive_399_, lean_object* v_ctorIdx_400_, lean_object* v_t_401_, lean_object* v_h_402_, lean_object* v_k_403_){
_start:
{
uint8_t v_t_boxed_404_; lean_object* v_res_405_; 
v_t_boxed_404_ = lean_unbox(v_t_401_);
v_res_405_ = l_Lake_LogLevel_ctorElim(v_motive_399_, v_ctorIdx_400_, v_t_boxed_404_, v_h_402_, v_k_403_);
lean_dec(v_k_403_);
lean_dec(v_ctorIdx_400_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___redArg(lean_object* v_trace_406_){
_start:
{
lean_inc(v_trace_406_);
return v_trace_406_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___redArg___boxed(lean_object* v_trace_407_){
_start:
{
lean_object* v_res_408_; 
v_res_408_ = l_Lake_LogLevel_trace_elim___redArg(v_trace_407_);
lean_dec(v_trace_407_);
return v_res_408_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim(lean_object* v_motive_409_, uint8_t v_t_410_, lean_object* v_h_411_, lean_object* v_trace_412_){
_start:
{
lean_inc(v_trace_412_);
return v_trace_412_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___boxed(lean_object* v_motive_413_, lean_object* v_t_414_, lean_object* v_h_415_, lean_object* v_trace_416_){
_start:
{
uint8_t v_t_boxed_417_; lean_object* v_res_418_; 
v_t_boxed_417_ = lean_unbox(v_t_414_);
v_res_418_ = l_Lake_LogLevel_trace_elim(v_motive_413_, v_t_boxed_417_, v_h_415_, v_trace_416_);
lean_dec(v_trace_416_);
return v_res_418_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___redArg(lean_object* v_info_419_){
_start:
{
lean_inc(v_info_419_);
return v_info_419_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___redArg___boxed(lean_object* v_info_420_){
_start:
{
lean_object* v_res_421_; 
v_res_421_ = l_Lake_LogLevel_info_elim___redArg(v_info_420_);
lean_dec(v_info_420_);
return v_res_421_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim(lean_object* v_motive_422_, uint8_t v_t_423_, lean_object* v_h_424_, lean_object* v_info_425_){
_start:
{
lean_inc(v_info_425_);
return v_info_425_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___boxed(lean_object* v_motive_426_, lean_object* v_t_427_, lean_object* v_h_428_, lean_object* v_info_429_){
_start:
{
uint8_t v_t_boxed_430_; lean_object* v_res_431_; 
v_t_boxed_430_ = lean_unbox(v_t_427_);
v_res_431_ = l_Lake_LogLevel_info_elim(v_motive_426_, v_t_boxed_430_, v_h_428_, v_info_429_);
lean_dec(v_info_429_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___redArg(lean_object* v_warning_432_){
_start:
{
lean_inc(v_warning_432_);
return v_warning_432_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___redArg___boxed(lean_object* v_warning_433_){
_start:
{
lean_object* v_res_434_; 
v_res_434_ = l_Lake_LogLevel_warning_elim___redArg(v_warning_433_);
lean_dec(v_warning_433_);
return v_res_434_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim(lean_object* v_motive_435_, uint8_t v_t_436_, lean_object* v_h_437_, lean_object* v_warning_438_){
_start:
{
lean_inc(v_warning_438_);
return v_warning_438_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___boxed(lean_object* v_motive_439_, lean_object* v_t_440_, lean_object* v_h_441_, lean_object* v_warning_442_){
_start:
{
uint8_t v_t_boxed_443_; lean_object* v_res_444_; 
v_t_boxed_443_ = lean_unbox(v_t_440_);
v_res_444_ = l_Lake_LogLevel_warning_elim(v_motive_439_, v_t_boxed_443_, v_h_441_, v_warning_442_);
lean_dec(v_warning_442_);
return v_res_444_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___redArg(lean_object* v_error_445_){
_start:
{
lean_inc(v_error_445_);
return v_error_445_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___redArg___boxed(lean_object* v_error_446_){
_start:
{
lean_object* v_res_447_; 
v_res_447_ = l_Lake_LogLevel_error_elim___redArg(v_error_446_);
lean_dec(v_error_446_);
return v_res_447_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim(lean_object* v_motive_448_, uint8_t v_t_449_, lean_object* v_h_450_, lean_object* v_error_451_){
_start:
{
lean_inc(v_error_451_);
return v_error_451_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___boxed(lean_object* v_motive_452_, lean_object* v_t_453_, lean_object* v_h_454_, lean_object* v_error_455_){
_start:
{
uint8_t v_t_boxed_456_; lean_object* v_res_457_; 
v_t_boxed_456_ = lean_unbox(v_t_453_);
v_res_457_ = l_Lake_LogLevel_error_elim(v_motive_452_, v_t_boxed_456_, v_h_454_, v_error_455_);
lean_dec(v_error_455_);
return v_res_457_;
}
}
static uint8_t _init_l_Lake_instInhabitedLogLevel_default(void){
_start:
{
uint8_t v___x_458_; 
v___x_458_ = 0;
return v___x_458_;
}
}
static uint8_t _init_l_Lake_instInhabitedLogLevel(void){
_start:
{
uint8_t v___x_459_; 
v___x_459_ = 0;
return v___x_459_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprLogLevel_repr(uint8_t v_x_472_, lean_object* v_prec_473_){
_start:
{
lean_object* v___y_475_; lean_object* v___y_482_; lean_object* v___y_489_; lean_object* v___y_496_; 
switch(v_x_472_)
{
case 0:
{
lean_object* v___x_502_; uint8_t v___x_503_; 
v___x_502_ = lean_unsigned_to_nat(1024u);
v___x_503_ = lean_nat_dec_le(v___x_502_, v_prec_473_);
if (v___x_503_ == 0)
{
lean_object* v___x_504_; 
v___x_504_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__6, &l_Lake_instReprVerbosity_repr___closed__6_once, _init_l_Lake_instReprVerbosity_repr___closed__6);
v___y_475_ = v___x_504_;
goto v___jp_474_;
}
else
{
lean_object* v___x_505_; 
v___x_505_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__7, &l_Lake_instReprVerbosity_repr___closed__7_once, _init_l_Lake_instReprVerbosity_repr___closed__7);
v___y_475_ = v___x_505_;
goto v___jp_474_;
}
}
case 1:
{
lean_object* v___x_506_; uint8_t v___x_507_; 
v___x_506_ = lean_unsigned_to_nat(1024u);
v___x_507_ = lean_nat_dec_le(v___x_506_, v_prec_473_);
if (v___x_507_ == 0)
{
lean_object* v___x_508_; 
v___x_508_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__6, &l_Lake_instReprVerbosity_repr___closed__6_once, _init_l_Lake_instReprVerbosity_repr___closed__6);
v___y_482_ = v___x_508_;
goto v___jp_481_;
}
else
{
lean_object* v___x_509_; 
v___x_509_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__7, &l_Lake_instReprVerbosity_repr___closed__7_once, _init_l_Lake_instReprVerbosity_repr___closed__7);
v___y_482_ = v___x_509_;
goto v___jp_481_;
}
}
case 2:
{
lean_object* v___x_510_; uint8_t v___x_511_; 
v___x_510_ = lean_unsigned_to_nat(1024u);
v___x_511_ = lean_nat_dec_le(v___x_510_, v_prec_473_);
if (v___x_511_ == 0)
{
lean_object* v___x_512_; 
v___x_512_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__6, &l_Lake_instReprVerbosity_repr___closed__6_once, _init_l_Lake_instReprVerbosity_repr___closed__6);
v___y_489_ = v___x_512_;
goto v___jp_488_;
}
else
{
lean_object* v___x_513_; 
v___x_513_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__7, &l_Lake_instReprVerbosity_repr___closed__7_once, _init_l_Lake_instReprVerbosity_repr___closed__7);
v___y_489_ = v___x_513_;
goto v___jp_488_;
}
}
default: 
{
lean_object* v___x_514_; uint8_t v___x_515_; 
v___x_514_ = lean_unsigned_to_nat(1024u);
v___x_515_ = lean_nat_dec_le(v___x_514_, v_prec_473_);
if (v___x_515_ == 0)
{
lean_object* v___x_516_; 
v___x_516_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__6, &l_Lake_instReprVerbosity_repr___closed__6_once, _init_l_Lake_instReprVerbosity_repr___closed__6);
v___y_496_ = v___x_516_;
goto v___jp_495_;
}
else
{
lean_object* v___x_517_; 
v___x_517_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__7, &l_Lake_instReprVerbosity_repr___closed__7_once, _init_l_Lake_instReprVerbosity_repr___closed__7);
v___y_496_ = v___x_517_;
goto v___jp_495_;
}
}
}
v___jp_474_:
{
lean_object* v___x_476_; lean_object* v___x_477_; uint8_t v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; 
v___x_476_ = ((lean_object*)(l_Lake_instReprLogLevel_repr___closed__1));
lean_inc(v___y_475_);
v___x_477_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_477_, 0, v___y_475_);
lean_ctor_set(v___x_477_, 1, v___x_476_);
v___x_478_ = 0;
v___x_479_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_479_, 0, v___x_477_);
lean_ctor_set_uint8(v___x_479_, sizeof(void*)*1, v___x_478_);
v___x_480_ = l_Repr_addAppParen(v___x_479_, v_prec_473_);
return v___x_480_;
}
v___jp_481_:
{
lean_object* v___x_483_; lean_object* v___x_484_; uint8_t v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; 
v___x_483_ = ((lean_object*)(l_Lake_instReprLogLevel_repr___closed__3));
lean_inc(v___y_482_);
v___x_484_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_484_, 0, v___y_482_);
lean_ctor_set(v___x_484_, 1, v___x_483_);
v___x_485_ = 0;
v___x_486_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_486_, 0, v___x_484_);
lean_ctor_set_uint8(v___x_486_, sizeof(void*)*1, v___x_485_);
v___x_487_ = l_Repr_addAppParen(v___x_486_, v_prec_473_);
return v___x_487_;
}
v___jp_488_:
{
lean_object* v___x_490_; lean_object* v___x_491_; uint8_t v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; 
v___x_490_ = ((lean_object*)(l_Lake_instReprLogLevel_repr___closed__5));
lean_inc(v___y_489_);
v___x_491_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_491_, 0, v___y_489_);
lean_ctor_set(v___x_491_, 1, v___x_490_);
v___x_492_ = 0;
v___x_493_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_493_, 0, v___x_491_);
lean_ctor_set_uint8(v___x_493_, sizeof(void*)*1, v___x_492_);
v___x_494_ = l_Repr_addAppParen(v___x_493_, v_prec_473_);
return v___x_494_;
}
v___jp_495_:
{
lean_object* v___x_497_; lean_object* v___x_498_; uint8_t v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; 
v___x_497_ = ((lean_object*)(l_Lake_instReprLogLevel_repr___closed__7));
lean_inc(v___y_496_);
v___x_498_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_498_, 0, v___y_496_);
lean_ctor_set(v___x_498_, 1, v___x_497_);
v___x_499_ = 0;
v___x_500_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_500_, 0, v___x_498_);
lean_ctor_set_uint8(v___x_500_, sizeof(void*)*1, v___x_499_);
v___x_501_ = l_Repr_addAppParen(v___x_500_, v_prec_473_);
return v___x_501_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprLogLevel_repr___boxed(lean_object* v_x_518_, lean_object* v_prec_519_){
_start:
{
uint8_t v_x_221__boxed_520_; lean_object* v_res_521_; 
v_x_221__boxed_520_ = lean_unbox(v_x_518_);
v_res_521_ = l_Lake_instReprLogLevel_repr(v_x_221__boxed_520_, v_prec_519_);
lean_dec(v_prec_519_);
return v_res_521_;
}
}
LEAN_EXPORT uint8_t l_Lake_LogLevel_ofNat(lean_object* v_n_524_){
_start:
{
lean_object* v___x_525_; uint8_t v___x_526_; 
v___x_525_ = lean_unsigned_to_nat(1u);
v___x_526_ = lean_nat_dec_le(v_n_524_, v___x_525_);
if (v___x_526_ == 0)
{
lean_object* v___x_527_; uint8_t v___x_528_; 
v___x_527_ = lean_unsigned_to_nat(2u);
v___x_528_ = lean_nat_dec_le(v_n_524_, v___x_527_);
if (v___x_528_ == 0)
{
uint8_t v___x_529_; 
v___x_529_ = 3;
return v___x_529_;
}
else
{
uint8_t v___x_530_; 
v___x_530_ = 2;
return v___x_530_;
}
}
else
{
lean_object* v___x_531_; uint8_t v___x_532_; 
v___x_531_ = lean_unsigned_to_nat(0u);
v___x_532_ = lean_nat_dec_le(v_n_524_, v___x_531_);
if (v___x_532_ == 0)
{
uint8_t v___x_533_; 
v___x_533_ = 1;
return v___x_533_;
}
else
{
uint8_t v___x_534_; 
v___x_534_ = 0;
return v___x_534_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofNat___boxed(lean_object* v_n_535_){
_start:
{
uint8_t v_res_536_; lean_object* v_r_537_; 
v_res_536_ = l_Lake_LogLevel_ofNat(v_n_535_);
lean_dec(v_n_535_);
v_r_537_ = lean_box(v_res_536_);
return v_r_537_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqLogLevel(uint8_t v_x_538_, uint8_t v_y_539_){
_start:
{
lean_object* v___x_540_; lean_object* v___x_541_; uint8_t v___x_542_; 
v___x_540_ = l_Lake_LogLevel_ctorIdx(v_x_538_);
v___x_541_ = l_Lake_LogLevel_ctorIdx(v_y_539_);
v___x_542_ = lean_nat_dec_eq(v___x_540_, v___x_541_);
lean_dec(v___x_541_);
lean_dec(v___x_540_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqLogLevel___boxed(lean_object* v_x_543_, lean_object* v_y_544_){
_start:
{
uint8_t v_x_20__boxed_545_; uint8_t v_y_21__boxed_546_; uint8_t v_res_547_; lean_object* v_r_548_; 
v_x_20__boxed_545_ = lean_unbox(v_x_543_);
v_y_21__boxed_546_ = lean_unbox(v_y_544_);
v_res_547_ = l_Lake_instDecidableEqLogLevel(v_x_20__boxed_545_, v_y_21__boxed_546_);
v_r_548_ = lean_box(v_res_547_);
return v_r_548_;
}
}
LEAN_EXPORT uint8_t l_Lake_instOrdLogLevel_ord(uint8_t v_x_549_, uint8_t v_y_550_){
_start:
{
lean_object* v___x_551_; lean_object* v___x_552_; uint8_t v___x_553_; 
v___x_551_ = l_Lake_LogLevel_ctorIdx(v_x_549_);
v___x_552_ = l_Lake_LogLevel_ctorIdx(v_y_550_);
v___x_553_ = lean_nat_dec_lt(v___x_551_, v___x_552_);
if (v___x_553_ == 0)
{
uint8_t v___x_554_; 
v___x_554_ = lean_nat_dec_eq(v___x_551_, v___x_552_);
lean_dec(v___x_552_);
lean_dec(v___x_551_);
if (v___x_554_ == 0)
{
uint8_t v___x_555_; 
v___x_555_ = 2;
return v___x_555_;
}
else
{
uint8_t v___x_556_; 
v___x_556_ = 1;
return v___x_556_;
}
}
else
{
uint8_t v___x_557_; 
lean_dec(v___x_552_);
lean_dec(v___x_551_);
v___x_557_ = 0;
return v___x_557_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instOrdLogLevel_ord___boxed(lean_object* v_x_558_, lean_object* v_y_559_){
_start:
{
uint8_t v_x_30__boxed_560_; uint8_t v_y_31__boxed_561_; uint8_t v_res_562_; lean_object* v_r_563_; 
v_x_30__boxed_560_ = lean_unbox(v_x_558_);
v_y_31__boxed_561_ = lean_unbox(v_y_559_);
v_res_562_ = l_Lake_instOrdLogLevel_ord(v_x_30__boxed_560_, v_y_31__boxed_561_);
v_r_563_ = lean_box(v_res_562_);
return v_r_563_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonLogLevel_toJson(uint8_t v_x_578_){
_start:
{
switch(v_x_578_)
{
case 0:
{
lean_object* v___x_579_; 
v___x_579_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__1));
return v___x_579_;
}
case 1:
{
lean_object* v___x_580_; 
v___x_580_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__3));
return v___x_580_;
}
case 2:
{
lean_object* v___x_581_; 
v___x_581_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__5));
return v___x_581_;
}
default: 
{
lean_object* v___x_582_; 
v___x_582_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__7));
return v___x_582_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonLogLevel_toJson___boxed(lean_object* v_x_583_){
_start:
{
uint8_t v_x_88__boxed_584_; lean_object* v_res_585_; 
v_x_88__boxed_584_ = lean_unbox(v_x_583_);
v_res_585_ = l_Lake_instToJsonLogLevel_toJson(v_x_88__boxed_584_);
return v_res_585_;
}
}
LEAN_EXPORT lean_object* l_Lake_instFromJsonLogLevel_fromJson(lean_object* v_json_606_){
_start:
{
lean_object* v___x_607_; 
v___x_607_ = l_Lean_Json_getTag_x3f(v_json_606_);
if (lean_obj_tag(v___x_607_) == 0)
{
lean_object* v___x_608_; 
v___x_608_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__1));
return v___x_608_;
}
else
{
lean_object* v_val_609_; lean_object* v___x_610_; uint8_t v___x_611_; 
v_val_609_ = lean_ctor_get(v___x_607_, 0);
lean_inc(v_val_609_);
lean_dec_ref_known(v___x_607_, 1);
v___x_610_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__6));
v___x_611_ = lean_string_dec_eq(v_val_609_, v___x_610_);
if (v___x_611_ == 0)
{
lean_object* v___x_612_; uint8_t v___x_613_; 
v___x_612_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__0));
v___x_613_ = lean_string_dec_eq(v_val_609_, v___x_612_);
if (v___x_613_ == 0)
{
lean_object* v___x_614_; uint8_t v___x_615_; 
v___x_614_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__2));
v___x_615_ = lean_string_dec_eq(v_val_609_, v___x_614_);
if (v___x_615_ == 0)
{
lean_object* v___x_616_; uint8_t v___x_617_; 
v___x_616_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__4));
v___x_617_ = lean_string_dec_eq(v_val_609_, v___x_616_);
lean_dec(v_val_609_);
if (v___x_617_ == 0)
{
lean_object* v___x_618_; 
v___x_618_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__3));
return v___x_618_;
}
else
{
lean_object* v___x_619_; 
v___x_619_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__4));
return v___x_619_;
}
}
else
{
lean_object* v___x_620_; 
lean_dec(v_val_609_);
v___x_620_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__5));
return v___x_620_;
}
}
else
{
lean_object* v___x_621_; 
lean_dec(v_val_609_);
v___x_621_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__6));
return v___x_621_;
}
}
else
{
lean_object* v___x_622_; 
lean_dec(v_val_609_);
v___x_622_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__7));
return v___x_622_;
}
}
}
}
static lean_object* _init_l_Lake_instLTLogLevel(void){
_start:
{
lean_object* v___x_625_; 
v___x_625_ = lean_box(0);
return v___x_625_;
}
}
static lean_object* _init_l_Lake_instLELogLevel(void){
_start:
{
lean_object* v___x_626_; 
v___x_626_ = lean_box(0);
return v___x_626_;
}
}
LEAN_EXPORT uint8_t l_Lake_instMinLogLevel___lam__0(uint8_t v_x_627_, uint8_t v_y_628_){
_start:
{
uint8_t v___x_629_; 
v___x_629_ = l_Lake_instOrdLogLevel_ord(v_x_627_, v_y_628_);
if (v___x_629_ == 2)
{
return v_y_628_;
}
else
{
return v_x_627_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMinLogLevel___lam__0___boxed(lean_object* v_x_630_, lean_object* v_y_631_){
_start:
{
uint8_t v_x_boxed_632_; uint8_t v_y_boxed_633_; uint8_t v_res_634_; lean_object* v_r_635_; 
v_x_boxed_632_ = lean_unbox(v_x_630_);
v_y_boxed_633_ = lean_unbox(v_y_631_);
v_res_634_ = l_Lake_instMinLogLevel___lam__0(v_x_boxed_632_, v_y_boxed_633_);
v_r_635_ = lean_box(v_res_634_);
return v_r_635_;
}
}
LEAN_EXPORT uint8_t l_Lake_instMaxLogLevel___lam__0(uint8_t v_x_638_, uint8_t v_y_639_){
_start:
{
uint8_t v___x_640_; 
v___x_640_ = l_Lake_instOrdLogLevel_ord(v_x_638_, v_y_639_);
if (v___x_640_ == 2)
{
return v_x_638_;
}
else
{
return v_y_639_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMaxLogLevel___lam__0___boxed(lean_object* v_x_641_, lean_object* v_y_642_){
_start:
{
uint8_t v_x_boxed_643_; uint8_t v_y_boxed_644_; uint8_t v_res_645_; lean_object* v_r_646_; 
v_x_boxed_643_ = lean_unbox(v_x_641_);
v_y_boxed_644_ = lean_unbox(v_y_642_);
v_res_645_ = l_Lake_instMaxLogLevel___lam__0(v_x_boxed_643_, v_y_boxed_644_);
v_r_646_ = lean_box(v_res_645_);
return v_r_646_;
}
}
LEAN_EXPORT uint32_t l_Lake_LogLevel_icon(uint8_t v_x_649_){
_start:
{
switch(v_x_649_)
{
case 2:
{
uint32_t v___x_650_; 
v___x_650_ = 9888;
return v___x_650_;
}
case 3:
{
uint32_t v___x_651_; 
v___x_651_ = 10006;
return v___x_651_;
}
default: 
{
uint32_t v___x_652_; 
v___x_652_ = 8505;
return v___x_652_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_icon___boxed(lean_object* v_x_653_){
_start:
{
uint8_t v_x_33__boxed_654_; uint32_t v_res_655_; lean_object* v_r_656_; 
v_x_33__boxed_654_ = lean_unbox(v_x_653_);
v_res_655_ = l_Lake_LogLevel_icon(v_x_33__boxed_654_);
v_r_656_ = lean_box_uint32(v_res_655_);
return v_r_656_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ansiColor(uint8_t v_x_660_){
_start:
{
switch(v_x_660_)
{
case 2:
{
lean_object* v___x_661_; 
v___x_661_ = ((lean_object*)(l_Lake_LogLevel_ansiColor___closed__0));
return v___x_661_;
}
case 3:
{
lean_object* v___x_662_; 
v___x_662_ = ((lean_object*)(l_Lake_LogLevel_ansiColor___closed__1));
return v___x_662_;
}
default: 
{
lean_object* v___x_663_; 
v___x_663_ = ((lean_object*)(l_Lake_LogLevel_ansiColor___closed__2));
return v___x_663_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ansiColor___boxed(lean_object* v_x_664_){
_start:
{
uint8_t v_x_36__boxed_665_; lean_object* v_res_666_; 
v_x_36__boxed_665_ = lean_unbox(v_x_664_);
v_res_666_ = l_Lake_LogLevel_ansiColor(v_x_36__boxed_665_);
return v_res_666_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00Lake_LogLevel_ofString_x3f_spec__0(lean_object* v_s_667_, lean_object* v_p_668_){
_start:
{
uint32_t v___y_670_; lean_object* v___x_675_; uint8_t v_decide_676_; 
v___x_675_ = lean_string_utf8_byte_size(v_s_667_);
v_decide_676_ = lean_nat_dec_eq(v_p_668_, v___x_675_);
if (v_decide_676_ == 0)
{
uint32_t v___x_677_; uint32_t v___x_678_; uint8_t v___x_679_; 
v___x_677_ = lean_string_utf8_get_fast(v_s_667_, v_p_668_);
v___x_678_ = 65;
v___x_679_ = lean_uint32_dec_le(v___x_678_, v___x_677_);
if (v___x_679_ == 0)
{
v___y_670_ = v___x_677_;
goto v___jp_669_;
}
else
{
uint32_t v___x_680_; uint8_t v___x_681_; 
v___x_680_ = 90;
v___x_681_ = lean_uint32_dec_le(v___x_677_, v___x_680_);
if (v___x_681_ == 0)
{
v___y_670_ = v___x_677_;
goto v___jp_669_;
}
else
{
uint32_t v___x_682_; uint32_t v___x_683_; 
v___x_682_ = 32;
v___x_683_ = lean_uint32_add(v___x_677_, v___x_682_);
v___y_670_ = v___x_683_;
goto v___jp_669_;
}
}
}
else
{
lean_dec(v_p_668_);
return v_s_667_;
}
v___jp_669_:
{
lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
lean_inc(v_p_668_);
v___x_671_ = lean_string_utf8_set(v_s_667_, v_p_668_, v___y_670_);
v___x_672_ = l_Char_utf8Size(v___y_670_);
v___x_673_ = lean_nat_add(v_p_668_, v___x_672_);
lean_dec(v___x_672_);
lean_dec(v_p_668_);
v_s_667_ = v___x_671_;
v_p_668_ = v___x_673_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofString_x3f(lean_object* v_s_698_){
_start:
{
lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; uint8_t v___x_706_; 
v___x_703_ = lean_unsigned_to_nat(0u);
v___x_704_ = l_String_mapAux___at___00Lake_LogLevel_ofString_x3f_spec__0(v_s_698_, v___x_703_);
v___x_705_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__0));
v___x_706_ = lean_string_dec_eq(v___x_704_, v___x_705_);
if (v___x_706_ == 0)
{
lean_object* v___x_707_; uint8_t v___x_708_; 
v___x_707_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__2));
v___x_708_ = lean_string_dec_eq(v___x_704_, v___x_707_);
if (v___x_708_ == 0)
{
lean_object* v___x_709_; uint8_t v___x_710_; 
v___x_709_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__2));
v___x_710_ = lean_string_dec_eq(v___x_704_, v___x_709_);
if (v___x_710_ == 0)
{
lean_object* v___x_711_; uint8_t v___x_712_; 
v___x_711_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__3));
v___x_712_ = lean_string_dec_eq(v___x_704_, v___x_711_);
if (v___x_712_ == 0)
{
lean_object* v___x_713_; uint8_t v___x_714_; 
v___x_713_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__4));
v___x_714_ = lean_string_dec_eq(v___x_704_, v___x_713_);
if (v___x_714_ == 0)
{
lean_object* v___x_715_; uint8_t v___x_716_; 
v___x_715_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__6));
v___x_716_ = lean_string_dec_eq(v___x_704_, v___x_715_);
lean_dec_ref(v___x_704_);
if (v___x_716_ == 0)
{
lean_object* v___x_717_; 
v___x_717_ = lean_box(0);
return v___x_717_;
}
else
{
lean_object* v___x_718_; 
v___x_718_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__4));
return v___x_718_;
}
}
else
{
lean_dec_ref(v___x_704_);
goto v___jp_701_;
}
}
else
{
lean_dec_ref(v___x_704_);
goto v___jp_701_;
}
}
else
{
lean_dec_ref(v___x_704_);
goto v___jp_699_;
}
}
else
{
lean_dec_ref(v___x_704_);
goto v___jp_699_;
}
}
else
{
lean_object* v___x_719_; 
lean_dec_ref(v___x_704_);
v___x_719_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__5));
return v___x_719_;
}
v___jp_699_:
{
lean_object* v___x_700_; 
v___x_700_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__0));
return v___x_700_;
}
v___jp_701_:
{
lean_object* v___x_702_; 
v___x_702_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__1));
return v___x_702_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_toString(uint8_t v_x_720_){
_start:
{
switch(v_x_720_)
{
case 0:
{
lean_object* v___x_721_; 
v___x_721_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__0));
return v___x_721_;
}
case 1:
{
lean_object* v___x_722_; 
v___x_722_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__2));
return v___x_722_;
}
case 2:
{
lean_object* v___x_723_; 
v___x_723_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__4));
return v___x_723_;
}
default: 
{
lean_object* v___x_724_; 
v___x_724_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__6));
return v___x_724_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_toString___boxed(lean_object* v_x_725_){
_start:
{
uint8_t v_x_36__boxed_726_; lean_object* v_res_727_; 
v_x_36__boxed_726_ = lean_unbox(v_x_725_);
v_res_727_ = l_Lake_LogLevel_toString(v_x_36__boxed_726_);
return v_res_727_;
}
}
LEAN_EXPORT uint8_t l_Lake_LogLevel_ofMessageSeverity(uint8_t v_x_730_){
_start:
{
switch(v_x_730_)
{
case 0:
{
uint8_t v___x_731_; 
v___x_731_ = 1;
return v___x_731_;
}
case 1:
{
uint8_t v___x_732_; 
v___x_732_ = 2;
return v___x_732_;
}
default: 
{
uint8_t v___x_733_; 
v___x_733_ = 3;
return v___x_733_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofMessageSeverity___boxed(lean_object* v_x_734_){
_start:
{
uint8_t v_x_25__boxed_735_; uint8_t v_res_736_; lean_object* v_r_737_; 
v_x_25__boxed_735_ = lean_unbox(v_x_734_);
v_res_736_ = l_Lake_LogLevel_ofMessageSeverity(v_x_25__boxed_735_);
v_r_737_ = lean_box(v_res_736_);
return v_r_737_;
}
}
LEAN_EXPORT uint8_t l_Lake_LogLevel_toMessageSeverity(uint8_t v_x_738_){
_start:
{
switch(v_x_738_)
{
case 2:
{
uint8_t v___x_739_; 
v___x_739_ = 1;
return v___x_739_;
}
case 3:
{
uint8_t v___x_740_; 
v___x_740_ = 2;
return v___x_740_;
}
default: 
{
uint8_t v___x_741_; 
v___x_741_ = 0;
return v___x_741_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_toMessageSeverity___boxed(lean_object* v_x_742_){
_start:
{
uint8_t v_x_30__boxed_743_; uint8_t v_res_744_; lean_object* v_r_745_; 
v_x_30__boxed_743_ = lean_unbox(v_x_742_);
v_res_744_ = l_Lake_LogLevel_toMessageSeverity(v_x_30__boxed_743_);
v_r_745_ = lean_box(v_res_744_);
return v_r_745_;
}
}
LEAN_EXPORT uint8_t l_Lake_Verbosity_minLogLv(uint8_t v_x_746_){
_start:
{
switch(v_x_746_)
{
case 0:
{
uint8_t v___x_747_; 
v___x_747_ = 2;
return v___x_747_;
}
case 1:
{
uint8_t v___x_748_; 
v___x_748_ = 1;
return v___x_748_;
}
default: 
{
uint8_t v___x_749_; 
v___x_749_ = 0;
return v___x_749_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_minLogLv___boxed(lean_object* v_x_750_){
_start:
{
uint8_t v_x_25__boxed_751_; uint8_t v_res_752_; lean_object* v_r_753_; 
v_x_25__boxed_751_ = lean_unbox(v_x_750_);
v_res_752_ = l_Lake_Verbosity_minLogLv(v_x_25__boxed_751_);
v_r_753_ = lean_box(v_res_752_);
return v_r_753_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lake_instToJsonLogEntry_toJson_spec__0(lean_object* v_a_760_, lean_object* v_a_761_){
_start:
{
if (lean_obj_tag(v_a_760_) == 0)
{
lean_object* v___x_762_; 
v___x_762_ = lean_array_to_list(v_a_761_);
return v___x_762_;
}
else
{
lean_object* v_head_763_; lean_object* v_tail_764_; lean_object* v___x_765_; 
v_head_763_ = lean_ctor_get(v_a_760_, 0);
lean_inc(v_head_763_);
v_tail_764_ = lean_ctor_get(v_a_760_, 1);
lean_inc(v_tail_764_);
lean_dec_ref_known(v_a_760_, 2);
v___x_765_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_761_, v_head_763_);
v_a_760_ = v_tail_764_;
v_a_761_ = v___x_765_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonLogEntry_toJson(lean_object* v_x_771_){
_start:
{
uint8_t v_level_772_; lean_object* v_message_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; 
v_level_772_ = lean_ctor_get_uint8(v_x_771_, sizeof(void*)*1);
v_message_773_ = lean_ctor_get(v_x_771_, 0);
v___x_774_ = ((lean_object*)(l_Lake_instToJsonLogEntry_toJson___closed__0));
v___x_775_ = l_Lake_instToJsonLogLevel_toJson(v_level_772_);
v___x_776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_776_, 0, v___x_774_);
lean_ctor_set(v___x_776_, 1, v___x_775_);
v___x_777_ = lean_box(0);
v___x_778_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_778_, 0, v___x_776_);
lean_ctor_set(v___x_778_, 1, v___x_777_);
v___x_779_ = ((lean_object*)(l_Lake_instToJsonLogEntry_toJson___closed__1));
lean_inc_ref(v_message_773_);
v___x_780_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_780_, 0, v_message_773_);
v___x_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_781_, 0, v___x_779_);
lean_ctor_set(v___x_781_, 1, v___x_780_);
v___x_782_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_782_, 0, v___x_781_);
lean_ctor_set(v___x_782_, 1, v___x_777_);
v___x_783_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_783_, 0, v___x_782_);
lean_ctor_set(v___x_783_, 1, v___x_777_);
v___x_784_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_784_, 0, v___x_778_);
lean_ctor_set(v___x_784_, 1, v___x_783_);
v___x_785_ = ((lean_object*)(l_Lake_instToJsonLogEntry_toJson___closed__2));
v___x_786_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lake_instToJsonLogEntry_toJson_spec__0(v___x_784_, v___x_785_);
v___x_787_ = l_Lean_Json_mkObj(v___x_786_);
lean_dec(v___x_786_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonLogEntry_toJson___boxed(lean_object* v_x_788_){
_start:
{
lean_object* v_res_789_; 
v_res_789_ = l_Lake_instToJsonLogEntry_toJson(v_x_788_);
lean_dec_ref(v_x_788_);
return v_res_789_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0(lean_object* v_j_792_, lean_object* v_k_793_){
_start:
{
lean_object* v___x_794_; lean_object* v___x_795_; 
v___x_794_ = l_Lean_Json_getObjValD(v_j_792_, v_k_793_);
v___x_795_ = l_Lake_instFromJsonLogLevel_fromJson(v___x_794_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0___boxed(lean_object* v_j_796_, lean_object* v_k_797_){
_start:
{
lean_object* v_res_798_; 
v_res_798_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0(v_j_796_, v_k_797_);
lean_dec_ref(v_k_797_);
return v_res_798_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1(lean_object* v_j_799_, lean_object* v_k_800_){
_start:
{
lean_object* v___x_801_; lean_object* v___x_802_; 
v___x_801_ = l_Lean_Json_getObjValD(v_j_799_, v_k_800_);
v___x_802_ = l_Lean_Json_getStr_x3f(v___x_801_);
return v___x_802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1___boxed(lean_object* v_j_803_, lean_object* v_k_804_){
_start:
{
lean_object* v_res_805_; 
v_res_805_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1(v_j_803_, v_k_804_);
lean_dec_ref(v_k_804_);
return v_res_805_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__3(void){
_start:
{
uint8_t v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; 
v___x_811_ = 1;
v___x_812_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__2));
v___x_813_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_812_, v___x_811_);
return v___x_813_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__5(void){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_815_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__4));
v___x_816_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__3, &l_Lake_instFromJsonLogEntry_fromJson___closed__3_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__3);
v___x_817_ = lean_string_append(v___x_816_, v___x_815_);
return v___x_817_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__7(void){
_start:
{
uint8_t v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; 
v___x_820_ = 1;
v___x_821_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__6));
v___x_822_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_821_, v___x_820_);
return v___x_822_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__8(void){
_start:
{
lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; 
v___x_823_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__7, &l_Lake_instFromJsonLogEntry_fromJson___closed__7_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__7);
v___x_824_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__5, &l_Lake_instFromJsonLogEntry_fromJson___closed__5_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__5);
v___x_825_ = lean_string_append(v___x_824_, v___x_823_);
return v___x_825_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__10(void){
_start:
{
lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; 
v___x_827_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__9));
v___x_828_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__8, &l_Lake_instFromJsonLogEntry_fromJson___closed__8_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__8);
v___x_829_ = lean_string_append(v___x_828_, v___x_827_);
return v___x_829_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__12(void){
_start:
{
uint8_t v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; 
v___x_832_ = 1;
v___x_833_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__11));
v___x_834_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_833_, v___x_832_);
return v___x_834_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__13(void){
_start:
{
lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
v___x_835_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__12, &l_Lake_instFromJsonLogEntry_fromJson___closed__12_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__12);
v___x_836_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__5, &l_Lake_instFromJsonLogEntry_fromJson___closed__5_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__5);
v___x_837_ = lean_string_append(v___x_836_, v___x_835_);
return v___x_837_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__14(void){
_start:
{
lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; 
v___x_838_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__9));
v___x_839_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__13, &l_Lake_instFromJsonLogEntry_fromJson___closed__13_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__13);
v___x_840_ = lean_string_append(v___x_839_, v___x_838_);
return v___x_840_;
}
}
LEAN_EXPORT lean_object* l_Lake_instFromJsonLogEntry_fromJson(lean_object* v_json_841_){
_start:
{
lean_object* v___x_842_; lean_object* v___x_843_; 
v___x_842_ = ((lean_object*)(l_Lake_instToJsonLogEntry_toJson___closed__0));
lean_inc(v_json_841_);
v___x_843_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0(v_json_841_, v___x_842_);
if (lean_obj_tag(v___x_843_) == 0)
{
lean_object* v_a_844_; lean_object* v___x_846_; uint8_t v_isShared_847_; uint8_t v_isSharedCheck_853_; 
lean_dec(v_json_841_);
v_a_844_ = lean_ctor_get(v___x_843_, 0);
v_isSharedCheck_853_ = !lean_is_exclusive(v___x_843_);
if (v_isSharedCheck_853_ == 0)
{
v___x_846_ = v___x_843_;
v_isShared_847_ = v_isSharedCheck_853_;
goto v_resetjp_845_;
}
else
{
lean_inc(v_a_844_);
lean_dec(v___x_843_);
v___x_846_ = lean_box(0);
v_isShared_847_ = v_isSharedCheck_853_;
goto v_resetjp_845_;
}
v_resetjp_845_:
{
lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_851_; 
v___x_848_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__10, &l_Lake_instFromJsonLogEntry_fromJson___closed__10_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__10);
v___x_849_ = lean_string_append(v___x_848_, v_a_844_);
lean_dec(v_a_844_);
if (v_isShared_847_ == 0)
{
lean_ctor_set(v___x_846_, 0, v___x_849_);
v___x_851_ = v___x_846_;
goto v_reusejp_850_;
}
else
{
lean_object* v_reuseFailAlloc_852_; 
v_reuseFailAlloc_852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_852_, 0, v___x_849_);
v___x_851_ = v_reuseFailAlloc_852_;
goto v_reusejp_850_;
}
v_reusejp_850_:
{
return v___x_851_;
}
}
}
else
{
if (lean_obj_tag(v___x_843_) == 0)
{
lean_object* v_a_854_; lean_object* v___x_856_; uint8_t v_isShared_857_; uint8_t v_isSharedCheck_861_; 
lean_dec(v_json_841_);
v_a_854_ = lean_ctor_get(v___x_843_, 0);
v_isSharedCheck_861_ = !lean_is_exclusive(v___x_843_);
if (v_isSharedCheck_861_ == 0)
{
v___x_856_ = v___x_843_;
v_isShared_857_ = v_isSharedCheck_861_;
goto v_resetjp_855_;
}
else
{
lean_inc(v_a_854_);
lean_dec(v___x_843_);
v___x_856_ = lean_box(0);
v_isShared_857_ = v_isSharedCheck_861_;
goto v_resetjp_855_;
}
v_resetjp_855_:
{
lean_object* v___x_859_; 
if (v_isShared_857_ == 0)
{
lean_ctor_set_tag(v___x_856_, 0);
v___x_859_ = v___x_856_;
goto v_reusejp_858_;
}
else
{
lean_object* v_reuseFailAlloc_860_; 
v_reuseFailAlloc_860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_860_, 0, v_a_854_);
v___x_859_ = v_reuseFailAlloc_860_;
goto v_reusejp_858_;
}
v_reusejp_858_:
{
return v___x_859_;
}
}
}
else
{
lean_object* v_a_862_; lean_object* v___x_863_; lean_object* v___x_864_; 
v_a_862_ = lean_ctor_get(v___x_843_, 0);
lean_inc(v_a_862_);
lean_dec_ref_known(v___x_843_, 1);
v___x_863_ = ((lean_object*)(l_Lake_instToJsonLogEntry_toJson___closed__1));
v___x_864_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1(v_json_841_, v___x_863_);
if (lean_obj_tag(v___x_864_) == 0)
{
lean_object* v_a_865_; lean_object* v___x_867_; uint8_t v_isShared_868_; uint8_t v_isSharedCheck_874_; 
lean_dec(v_a_862_);
v_a_865_ = lean_ctor_get(v___x_864_, 0);
v_isSharedCheck_874_ = !lean_is_exclusive(v___x_864_);
if (v_isSharedCheck_874_ == 0)
{
v___x_867_ = v___x_864_;
v_isShared_868_ = v_isSharedCheck_874_;
goto v_resetjp_866_;
}
else
{
lean_inc(v_a_865_);
lean_dec(v___x_864_);
v___x_867_ = lean_box(0);
v_isShared_868_ = v_isSharedCheck_874_;
goto v_resetjp_866_;
}
v_resetjp_866_:
{
lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_872_; 
v___x_869_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__14, &l_Lake_instFromJsonLogEntry_fromJson___closed__14_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__14);
v___x_870_ = lean_string_append(v___x_869_, v_a_865_);
lean_dec(v_a_865_);
if (v_isShared_868_ == 0)
{
lean_ctor_set(v___x_867_, 0, v___x_870_);
v___x_872_ = v___x_867_;
goto v_reusejp_871_;
}
else
{
lean_object* v_reuseFailAlloc_873_; 
v_reuseFailAlloc_873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_873_, 0, v___x_870_);
v___x_872_ = v_reuseFailAlloc_873_;
goto v_reusejp_871_;
}
v_reusejp_871_:
{
return v___x_872_;
}
}
}
else
{
if (lean_obj_tag(v___x_864_) == 0)
{
lean_object* v_a_875_; lean_object* v___x_877_; uint8_t v_isShared_878_; uint8_t v_isSharedCheck_882_; 
lean_dec(v_a_862_);
v_a_875_ = lean_ctor_get(v___x_864_, 0);
v_isSharedCheck_882_ = !lean_is_exclusive(v___x_864_);
if (v_isSharedCheck_882_ == 0)
{
v___x_877_ = v___x_864_;
v_isShared_878_ = v_isSharedCheck_882_;
goto v_resetjp_876_;
}
else
{
lean_inc(v_a_875_);
lean_dec(v___x_864_);
v___x_877_ = lean_box(0);
v_isShared_878_ = v_isSharedCheck_882_;
goto v_resetjp_876_;
}
v_resetjp_876_:
{
lean_object* v___x_880_; 
if (v_isShared_878_ == 0)
{
lean_ctor_set_tag(v___x_877_, 0);
v___x_880_ = v___x_877_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v_a_875_);
v___x_880_ = v_reuseFailAlloc_881_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
return v___x_880_;
}
}
}
else
{
lean_object* v_a_883_; lean_object* v___x_885_; uint8_t v_isShared_886_; uint8_t v_isSharedCheck_892_; 
v_a_883_ = lean_ctor_get(v___x_864_, 0);
v_isSharedCheck_892_ = !lean_is_exclusive(v___x_864_);
if (v_isSharedCheck_892_ == 0)
{
v___x_885_ = v___x_864_;
v_isShared_886_ = v_isSharedCheck_892_;
goto v_resetjp_884_;
}
else
{
lean_inc(v_a_883_);
lean_dec(v___x_864_);
v___x_885_ = lean_box(0);
v_isShared_886_ = v_isSharedCheck_892_;
goto v_resetjp_884_;
}
v_resetjp_884_:
{
lean_object* v___x_887_; uint8_t v___x_888_; lean_object* v___x_890_; 
v___x_887_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_887_, 0, v_a_883_);
v___x_888_ = lean_unbox(v_a_862_);
lean_dec(v_a_862_);
lean_ctor_set_uint8(v___x_887_, sizeof(void*)*1, v___x_888_);
if (v_isShared_886_ == 0)
{
lean_ctor_set(v___x_885_, 0, v___x_887_);
v___x_890_ = v___x_885_;
goto v_reusejp_889_;
}
else
{
lean_object* v_reuseFailAlloc_891_; 
v_reuseFailAlloc_891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_891_, 0, v___x_887_);
v___x_890_ = v_reuseFailAlloc_891_;
goto v_reusejp_889_;
}
v_reusejp_889_:
{
return v___x_890_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_toString(lean_object* v_self_897_, uint8_t v_useAnsi_898_){
_start:
{
if (v_useAnsi_898_ == 0)
{
uint8_t v_level_899_; lean_object* v_message_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; 
v_level_899_ = lean_ctor_get_uint8(v_self_897_, sizeof(void*)*1);
v_message_900_ = lean_ctor_get(v_self_897_, 0);
v___x_901_ = l_Lake_LogLevel_toString(v_level_899_);
v___x_902_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__9));
v___x_903_ = lean_string_append(v___x_901_, v___x_902_);
v___x_904_ = lean_string_append(v___x_903_, v_message_900_);
return v___x_904_;
}
else
{
uint8_t v_level_905_; lean_object* v_message_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v_pre_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; 
v_level_905_ = lean_ctor_get_uint8(v_self_897_, sizeof(void*)*1);
v_message_906_ = lean_ctor_get(v_self_897_, 0);
v___x_907_ = l_Lake_LogLevel_ansiColor(v_level_905_);
v___x_908_ = l_Lake_LogLevel_toString(v_level_905_);
v___x_909_ = ((lean_object*)(l_Lake_LogEntry_toString___closed__0));
v___x_910_ = lean_string_append(v___x_908_, v___x_909_);
v_pre_911_ = l_Lake_Ansi_chalk(v___x_907_, v___x_910_);
lean_dec_ref(v___x_910_);
lean_dec_ref(v___x_907_);
v___x_912_ = ((lean_object*)(l_Lake_LogEntry_toString___closed__1));
v___x_913_ = lean_string_append(v_pre_911_, v___x_912_);
v___x_914_ = lean_string_append(v___x_913_, v_message_906_);
return v___x_914_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_toString___boxed(lean_object* v_self_915_, lean_object* v_useAnsi_916_){
_start:
{
uint8_t v_useAnsi_boxed_917_; lean_object* v_res_918_; 
v_useAnsi_boxed_917_ = lean_unbox(v_useAnsi_916_);
v_res_918_ = l_Lake_LogEntry_toString(v_self_915_, v_useAnsi_boxed_917_);
lean_dec_ref(v_self_915_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToStringLogEntry___lam__0(lean_object* v_self_919_){
_start:
{
uint8_t v___x_920_; lean_object* v___x_921_; 
v___x_920_ = 0;
v___x_921_ = l_Lake_LogEntry_toString(v_self_919_, v___x_920_);
return v___x_921_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToStringLogEntry___lam__0___boxed(lean_object* v_self_922_){
_start:
{
lean_object* v_res_923_; 
v_res_923_ = l_Lake_instToStringLogEntry___lam__0(v_self_922_);
lean_dec_ref(v_self_922_);
return v_res_923_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_trace(lean_object* v_message_926_){
_start:
{
uint8_t v___x_927_; lean_object* v___x_928_; 
v___x_927_ = 0;
v___x_928_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_928_, 0, v_message_926_);
lean_ctor_set_uint8(v___x_928_, sizeof(void*)*1, v___x_927_);
return v___x_928_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_info(lean_object* v_message_929_){
_start:
{
uint8_t v___x_930_; lean_object* v___x_931_; 
v___x_930_ = 1;
v___x_931_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_931_, 0, v_message_929_);
lean_ctor_set_uint8(v___x_931_, sizeof(void*)*1, v___x_930_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_warning(lean_object* v_message_932_){
_start:
{
uint8_t v___x_933_; lean_object* v___x_934_; 
v___x_933_ = 2;
v___x_934_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_934_, 0, v_message_932_);
lean_ctor_set_uint8(v___x_934_, sizeof(void*)*1, v___x_933_);
return v___x_934_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_error(lean_object* v_message_935_){
_start:
{
uint8_t v___x_936_; lean_object* v___x_937_; 
v___x_936_ = 3;
v___x_937_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_937_, 0, v_message_935_);
lean_ctor_set_uint8(v___x_937_, sizeof(void*)*1, v___x_936_);
return v___x_937_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofSerialMessage(lean_object* v_msg_939_){
_start:
{
lean_object* v_toBaseMessage_940_; lean_object* v_fileName_941_; lean_object* v_pos_942_; uint8_t v_severity_943_; lean_object* v_caption_944_; lean_object* v_data_945_; lean_object* v___y_947_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v_startInclusive_956_; lean_object* v_endExclusive_957_; lean_object* v___x_958_; uint8_t v___x_959_; 
v_toBaseMessage_940_ = lean_ctor_get(v_msg_939_, 0);
lean_inc_ref(v_toBaseMessage_940_);
lean_dec_ref(v_msg_939_);
v_fileName_941_ = lean_ctor_get(v_toBaseMessage_940_, 0);
lean_inc_ref(v_fileName_941_);
v_pos_942_ = lean_ctor_get(v_toBaseMessage_940_, 1);
lean_inc_ref(v_pos_942_);
v_severity_943_ = lean_ctor_get_uint8(v_toBaseMessage_940_, sizeof(void*)*5 + 1);
v_caption_944_ = lean_ctor_get(v_toBaseMessage_940_, 3);
lean_inc_ref(v_caption_944_);
v_data_945_ = lean_ctor_get(v_toBaseMessage_940_, 4);
lean_inc(v_data_945_);
lean_dec_ref(v_toBaseMessage_940_);
v___x_952_ = lean_unsigned_to_nat(0u);
v___x_953_ = lean_string_utf8_byte_size(v_caption_944_);
v___x_954_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_954_, 0, v_caption_944_);
lean_ctor_set(v___x_954_, 1, v___x_952_);
lean_ctor_set(v___x_954_, 2, v___x_953_);
v___x_955_ = l_String_Slice_trimAscii(v___x_954_);
v_startInclusive_956_ = lean_ctor_get(v___x_955_, 1);
lean_inc(v_startInclusive_956_);
v_endExclusive_957_ = lean_ctor_get(v___x_955_, 2);
lean_inc(v_endExclusive_957_);
v___x_958_ = lean_nat_sub(v_endExclusive_957_, v_startInclusive_956_);
lean_dec(v_startInclusive_956_);
lean_dec(v_endExclusive_957_);
v___x_959_ = lean_nat_dec_eq(v___x_958_, v___x_952_);
lean_dec(v___x_958_);
if (v___x_959_ == 0)
{
lean_object* v___x_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_973_; 
v___x_960_ = l_String_Slice_toString(v___x_955_);
v_isSharedCheck_973_ = !lean_is_exclusive(v___x_955_);
if (v_isSharedCheck_973_ == 0)
{
lean_object* v_unused_974_; lean_object* v_unused_975_; lean_object* v_unused_976_; 
v_unused_974_ = lean_ctor_get(v___x_955_, 2);
lean_dec(v_unused_974_);
v_unused_975_ = lean_ctor_get(v___x_955_, 1);
lean_dec(v_unused_975_);
v_unused_976_ = lean_ctor_get(v___x_955_, 0);
lean_dec(v_unused_976_);
v___x_962_ = v___x_955_;
v_isShared_963_ = v_isSharedCheck_973_;
goto v_resetjp_961_;
}
else
{
lean_dec(v___x_955_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_973_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_968_; 
v___x_964_ = ((lean_object*)(l_Lake_LogEntry_ofSerialMessage___closed__0));
v___x_965_ = lean_string_append(v___x_960_, v___x_964_);
v___x_966_ = lean_string_utf8_byte_size(v_data_945_);
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 2, v___x_966_);
lean_ctor_set(v___x_962_, 1, v___x_952_);
lean_ctor_set(v___x_962_, 0, v_data_945_);
v___x_968_ = v___x_962_;
goto v_reusejp_967_;
}
else
{
lean_object* v_reuseFailAlloc_972_; 
v_reuseFailAlloc_972_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_972_, 0, v_data_945_);
lean_ctor_set(v_reuseFailAlloc_972_, 1, v___x_952_);
lean_ctor_set(v_reuseFailAlloc_972_, 2, v___x_966_);
v___x_968_ = v_reuseFailAlloc_972_;
goto v_reusejp_967_;
}
v_reusejp_967_:
{
lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_969_ = l_String_Slice_trimAscii(v___x_968_);
v___x_970_ = l_String_Slice_toString(v___x_969_);
lean_dec_ref(v___x_969_);
v___x_971_ = lean_string_append(v___x_965_, v___x_970_);
lean_dec_ref(v___x_970_);
v___y_947_ = v___x_971_;
goto v___jp_946_;
}
}
}
else
{
lean_object* v___x_978_; uint8_t v_isShared_979_; uint8_t v_isSharedCheck_989_; 
v_isSharedCheck_989_ = !lean_is_exclusive(v___x_955_);
if (v_isSharedCheck_989_ == 0)
{
lean_object* v_unused_990_; lean_object* v_unused_991_; lean_object* v_unused_992_; 
v_unused_990_ = lean_ctor_get(v___x_955_, 2);
lean_dec(v_unused_990_);
v_unused_991_ = lean_ctor_get(v___x_955_, 1);
lean_dec(v_unused_991_);
v_unused_992_ = lean_ctor_get(v___x_955_, 0);
lean_dec(v_unused_992_);
v___x_978_ = v___x_955_;
v_isShared_979_ = v_isSharedCheck_989_;
goto v_resetjp_977_;
}
else
{
lean_dec(v___x_955_);
v___x_978_ = lean_box(0);
v_isShared_979_ = v_isSharedCheck_989_;
goto v_resetjp_977_;
}
v_resetjp_977_:
{
lean_object* v___x_980_; lean_object* v___x_982_; 
v___x_980_ = lean_string_utf8_byte_size(v_data_945_);
if (v_isShared_979_ == 0)
{
lean_ctor_set(v___x_978_, 2, v___x_980_);
lean_ctor_set(v___x_978_, 1, v___x_952_);
lean_ctor_set(v___x_978_, 0, v_data_945_);
v___x_982_ = v___x_978_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_988_; 
v_reuseFailAlloc_988_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_988_, 0, v_data_945_);
lean_ctor_set(v_reuseFailAlloc_988_, 1, v___x_952_);
lean_ctor_set(v_reuseFailAlloc_988_, 2, v___x_980_);
v___x_982_ = v_reuseFailAlloc_988_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
lean_object* v___x_983_; lean_object* v_str_984_; lean_object* v_startInclusive_985_; lean_object* v_endExclusive_986_; lean_object* v___x_987_; 
v___x_983_ = l_String_Slice_trimAscii(v___x_982_);
v_str_984_ = lean_ctor_get(v___x_983_, 0);
lean_inc_ref(v_str_984_);
v_startInclusive_985_ = lean_ctor_get(v___x_983_, 1);
lean_inc(v_startInclusive_985_);
v_endExclusive_986_ = lean_ctor_get(v___x_983_, 2);
lean_inc(v_endExclusive_986_);
lean_dec_ref(v___x_983_);
v___x_987_ = lean_string_utf8_extract_fast(v_str_984_, v_startInclusive_985_, v_endExclusive_986_);
lean_dec(v_endExclusive_986_);
lean_dec(v_startInclusive_985_);
lean_dec_ref(v_str_984_);
v___y_947_ = v___x_987_;
goto v___jp_946_;
}
}
}
v___jp_946_:
{
uint8_t v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; 
v___x_948_ = l_Lake_LogLevel_ofMessageSeverity(v_severity_943_);
v___x_949_ = lean_box(0);
v___x_950_ = l_Lean_mkErrorStringWithPos(v_fileName_941_, v_pos_942_, v___y_947_, v___x_949_, v___x_949_, v___x_949_);
lean_dec_ref(v___y_947_);
v___x_951_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_951_, 0, v___x_950_);
lean_ctor_set_uint8(v___x_951_, sizeof(void*)*1, v___x_948_);
return v___x_951_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofMessage(lean_object* v_msg_993_){
_start:
{
lean_object* v_fileName_995_; lean_object* v_pos_996_; uint8_t v_severity_997_; lean_object* v_caption_998_; lean_object* v_data_999_; lean_object* v___x_1000_; lean_object* v___y_1002_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v_startInclusive_1011_; lean_object* v_endExclusive_1012_; lean_object* v___x_1013_; uint8_t v___x_1014_; 
v_fileName_995_ = lean_ctor_get(v_msg_993_, 0);
lean_inc_ref(v_fileName_995_);
v_pos_996_ = lean_ctor_get(v_msg_993_, 1);
lean_inc_ref(v_pos_996_);
v_severity_997_ = lean_ctor_get_uint8(v_msg_993_, sizeof(void*)*5 + 1);
v_caption_998_ = lean_ctor_get(v_msg_993_, 3);
lean_inc_ref(v_caption_998_);
v_data_999_ = lean_ctor_get(v_msg_993_, 4);
lean_inc(v_data_999_);
lean_dec_ref(v_msg_993_);
v___x_1000_ = l_Lean_MessageData_toString(v_data_999_);
v___x_1007_ = lean_unsigned_to_nat(0u);
v___x_1008_ = lean_string_utf8_byte_size(v_caption_998_);
v___x_1009_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1009_, 0, v_caption_998_);
lean_ctor_set(v___x_1009_, 1, v___x_1007_);
lean_ctor_set(v___x_1009_, 2, v___x_1008_);
v___x_1010_ = l_String_Slice_trimAscii(v___x_1009_);
v_startInclusive_1011_ = lean_ctor_get(v___x_1010_, 1);
lean_inc(v_startInclusive_1011_);
v_endExclusive_1012_ = lean_ctor_get(v___x_1010_, 2);
lean_inc(v_endExclusive_1012_);
v___x_1013_ = lean_nat_sub(v_endExclusive_1012_, v_startInclusive_1011_);
lean_dec(v_startInclusive_1011_);
lean_dec(v_endExclusive_1012_);
v___x_1014_ = lean_nat_dec_eq(v___x_1013_, v___x_1007_);
lean_dec(v___x_1013_);
if (v___x_1014_ == 0)
{
lean_object* v___x_1015_; lean_object* v___x_1017_; uint8_t v_isShared_1018_; uint8_t v_isSharedCheck_1028_; 
v___x_1015_ = l_String_Slice_toString(v___x_1010_);
v_isSharedCheck_1028_ = !lean_is_exclusive(v___x_1010_);
if (v_isSharedCheck_1028_ == 0)
{
lean_object* v_unused_1029_; lean_object* v_unused_1030_; lean_object* v_unused_1031_; 
v_unused_1029_ = lean_ctor_get(v___x_1010_, 2);
lean_dec(v_unused_1029_);
v_unused_1030_ = lean_ctor_get(v___x_1010_, 1);
lean_dec(v_unused_1030_);
v_unused_1031_ = lean_ctor_get(v___x_1010_, 0);
lean_dec(v_unused_1031_);
v___x_1017_ = v___x_1010_;
v_isShared_1018_ = v_isSharedCheck_1028_;
goto v_resetjp_1016_;
}
else
{
lean_dec(v___x_1010_);
v___x_1017_ = lean_box(0);
v_isShared_1018_ = v_isSharedCheck_1028_;
goto v_resetjp_1016_;
}
v_resetjp_1016_:
{
lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1023_; 
v___x_1019_ = ((lean_object*)(l_Lake_LogEntry_ofSerialMessage___closed__0));
v___x_1020_ = lean_string_append(v___x_1015_, v___x_1019_);
v___x_1021_ = lean_string_utf8_byte_size(v___x_1000_);
if (v_isShared_1018_ == 0)
{
lean_ctor_set(v___x_1017_, 2, v___x_1021_);
lean_ctor_set(v___x_1017_, 1, v___x_1007_);
lean_ctor_set(v___x_1017_, 0, v___x_1000_);
v___x_1023_ = v___x_1017_;
goto v_reusejp_1022_;
}
else
{
lean_object* v_reuseFailAlloc_1027_; 
v_reuseFailAlloc_1027_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1027_, 0, v___x_1000_);
lean_ctor_set(v_reuseFailAlloc_1027_, 1, v___x_1007_);
lean_ctor_set(v_reuseFailAlloc_1027_, 2, v___x_1021_);
v___x_1023_ = v_reuseFailAlloc_1027_;
goto v_reusejp_1022_;
}
v_reusejp_1022_:
{
lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; 
v___x_1024_ = l_String_Slice_trimAscii(v___x_1023_);
v___x_1025_ = l_String_Slice_toString(v___x_1024_);
lean_dec_ref(v___x_1024_);
v___x_1026_ = lean_string_append(v___x_1020_, v___x_1025_);
lean_dec_ref(v___x_1025_);
v___y_1002_ = v___x_1026_;
goto v___jp_1001_;
}
}
}
else
{
lean_object* v___x_1033_; uint8_t v_isShared_1034_; uint8_t v_isSharedCheck_1044_; 
v_isSharedCheck_1044_ = !lean_is_exclusive(v___x_1010_);
if (v_isSharedCheck_1044_ == 0)
{
lean_object* v_unused_1045_; lean_object* v_unused_1046_; lean_object* v_unused_1047_; 
v_unused_1045_ = lean_ctor_get(v___x_1010_, 2);
lean_dec(v_unused_1045_);
v_unused_1046_ = lean_ctor_get(v___x_1010_, 1);
lean_dec(v_unused_1046_);
v_unused_1047_ = lean_ctor_get(v___x_1010_, 0);
lean_dec(v_unused_1047_);
v___x_1033_ = v___x_1010_;
v_isShared_1034_ = v_isSharedCheck_1044_;
goto v_resetjp_1032_;
}
else
{
lean_dec(v___x_1010_);
v___x_1033_ = lean_box(0);
v_isShared_1034_ = v_isSharedCheck_1044_;
goto v_resetjp_1032_;
}
v_resetjp_1032_:
{
lean_object* v___x_1035_; lean_object* v___x_1037_; 
v___x_1035_ = lean_string_utf8_byte_size(v___x_1000_);
if (v_isShared_1034_ == 0)
{
lean_ctor_set(v___x_1033_, 2, v___x_1035_);
lean_ctor_set(v___x_1033_, 1, v___x_1007_);
lean_ctor_set(v___x_1033_, 0, v___x_1000_);
v___x_1037_ = v___x_1033_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v___x_1000_);
lean_ctor_set(v_reuseFailAlloc_1043_, 1, v___x_1007_);
lean_ctor_set(v_reuseFailAlloc_1043_, 2, v___x_1035_);
v___x_1037_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
lean_object* v___x_1038_; lean_object* v_str_1039_; lean_object* v_startInclusive_1040_; lean_object* v_endExclusive_1041_; lean_object* v___x_1042_; 
v___x_1038_ = l_String_Slice_trimAscii(v___x_1037_);
v_str_1039_ = lean_ctor_get(v___x_1038_, 0);
lean_inc_ref(v_str_1039_);
v_startInclusive_1040_ = lean_ctor_get(v___x_1038_, 1);
lean_inc(v_startInclusive_1040_);
v_endExclusive_1041_ = lean_ctor_get(v___x_1038_, 2);
lean_inc(v_endExclusive_1041_);
lean_dec_ref(v___x_1038_);
v___x_1042_ = lean_string_utf8_extract_fast(v_str_1039_, v_startInclusive_1040_, v_endExclusive_1041_);
lean_dec(v_endExclusive_1041_);
lean_dec(v_startInclusive_1040_);
lean_dec_ref(v_str_1039_);
v___y_1002_ = v___x_1042_;
goto v___jp_1001_;
}
}
}
v___jp_1001_:
{
uint8_t v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
v___x_1003_ = l_Lake_LogLevel_ofMessageSeverity(v_severity_997_);
v___x_1004_ = lean_box(0);
v___x_1005_ = l_Lean_mkErrorStringWithPos(v_fileName_995_, v_pos_996_, v___y_1002_, v___x_1004_, v___x_1004_, v___x_1004_);
lean_dec_ref(v___y_1002_);
v___x_1006_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1006_, 0, v___x_1005_);
lean_ctor_set_uint8(v___x_1006_, sizeof(void*)*1, v___x_1003_);
return v___x_1006_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofMessage___boxed(lean_object* v_msg_1048_, lean_object* v_a_1049_){
_start:
{
lean_object* v_res_1050_; 
v_res_1050_ = l_Lake_LogEntry_ofMessage(v_msg_1048_);
return v_res_1050_;
}
}
LEAN_EXPORT lean_object* l_Lake_logVerbose___redArg(lean_object* v_inst_1051_, lean_object* v_message_1052_){
_start:
{
uint8_t v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; 
v___x_1053_ = 0;
v___x_1054_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1054_, 0, v_message_1052_);
lean_ctor_set_uint8(v___x_1054_, sizeof(void*)*1, v___x_1053_);
v___x_1055_ = lean_apply_1(v_inst_1051_, v___x_1054_);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* l_Lake_logVerbose(lean_object* v_m_1056_, lean_object* v_inst_1057_, lean_object* v_inst_1058_, lean_object* v_message_1059_){
_start:
{
uint8_t v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; 
v___x_1060_ = 0;
v___x_1061_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1061_, 0, v_message_1059_);
lean_ctor_set_uint8(v___x_1061_, sizeof(void*)*1, v___x_1060_);
v___x_1062_ = lean_apply_1(v_inst_1058_, v___x_1061_);
return v___x_1062_;
}
}
LEAN_EXPORT lean_object* l_Lake_logVerbose___boxed(lean_object* v_m_1063_, lean_object* v_inst_1064_, lean_object* v_inst_1065_, lean_object* v_message_1066_){
_start:
{
lean_object* v_res_1067_; 
v_res_1067_ = l_Lake_logVerbose(v_m_1063_, v_inst_1064_, v_inst_1065_, v_message_1066_);
lean_dec_ref(v_inst_1064_);
return v_res_1067_;
}
}
LEAN_EXPORT lean_object* l_Lake_logInfo___redArg(lean_object* v_inst_1068_, lean_object* v_message_1069_){
_start:
{
uint8_t v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; 
v___x_1070_ = 1;
v___x_1071_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1071_, 0, v_message_1069_);
lean_ctor_set_uint8(v___x_1071_, sizeof(void*)*1, v___x_1070_);
v___x_1072_ = lean_apply_1(v_inst_1068_, v___x_1071_);
return v___x_1072_;
}
}
LEAN_EXPORT lean_object* l_Lake_logInfo(lean_object* v_m_1073_, lean_object* v_inst_1074_, lean_object* v_inst_1075_, lean_object* v_message_1076_){
_start:
{
uint8_t v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; 
v___x_1077_ = 1;
v___x_1078_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1078_, 0, v_message_1076_);
lean_ctor_set_uint8(v___x_1078_, sizeof(void*)*1, v___x_1077_);
v___x_1079_ = lean_apply_1(v_inst_1075_, v___x_1078_);
return v___x_1079_;
}
}
LEAN_EXPORT lean_object* l_Lake_logInfo___boxed(lean_object* v_m_1080_, lean_object* v_inst_1081_, lean_object* v_inst_1082_, lean_object* v_message_1083_){
_start:
{
lean_object* v_res_1084_; 
v_res_1084_ = l_Lake_logInfo(v_m_1080_, v_inst_1081_, v_inst_1082_, v_message_1083_);
lean_dec_ref(v_inst_1081_);
return v_res_1084_;
}
}
LEAN_EXPORT lean_object* l_Lake_logWarning___redArg(lean_object* v_inst_1085_, lean_object* v_message_1086_){
_start:
{
uint8_t v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; 
v___x_1087_ = 2;
v___x_1088_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1088_, 0, v_message_1086_);
lean_ctor_set_uint8(v___x_1088_, sizeof(void*)*1, v___x_1087_);
v___x_1089_ = lean_apply_1(v_inst_1085_, v___x_1088_);
return v___x_1089_;
}
}
LEAN_EXPORT lean_object* l_Lake_logWarning(lean_object* v_m_1090_, lean_object* v_inst_1091_, lean_object* v_message_1092_){
_start:
{
uint8_t v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1093_ = 2;
v___x_1094_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1094_, 0, v_message_1092_);
lean_ctor_set_uint8(v___x_1094_, sizeof(void*)*1, v___x_1093_);
v___x_1095_ = lean_apply_1(v_inst_1091_, v___x_1094_);
return v___x_1095_;
}
}
LEAN_EXPORT lean_object* l_Lake_logError___redArg(lean_object* v_inst_1096_, lean_object* v_message_1097_){
_start:
{
uint8_t v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; 
v___x_1098_ = 3;
v___x_1099_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1099_, 0, v_message_1097_);
lean_ctor_set_uint8(v___x_1099_, sizeof(void*)*1, v___x_1098_);
v___x_1100_ = lean_apply_1(v_inst_1096_, v___x_1099_);
return v___x_1100_;
}
}
LEAN_EXPORT lean_object* l_Lake_logError(lean_object* v_m_1101_, lean_object* v_inst_1102_, lean_object* v_message_1103_){
_start:
{
uint8_t v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; 
v___x_1104_ = 3;
v___x_1105_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1105_, 0, v_message_1103_);
lean_ctor_set_uint8(v___x_1105_, sizeof(void*)*1, v___x_1104_);
v___x_1106_ = lean_apply_1(v_inst_1102_, v___x_1105_);
return v___x_1106_;
}
}
LEAN_EXPORT lean_object* l_Lake_logSerialMessage___redArg(lean_object* v_msg_1107_, lean_object* v_inst_1108_, lean_object* v_inst_1109_){
_start:
{
lean_object* v_toBaseMessage_1110_; lean_object* v_toApplicative_1111_; uint8_t v_isSilent_1112_; 
v_toBaseMessage_1110_ = lean_ctor_get(v_msg_1107_, 0);
v_toApplicative_1111_ = lean_ctor_get(v_inst_1108_, 0);
lean_inc_ref(v_toApplicative_1111_);
lean_dec_ref(v_inst_1108_);
v_isSilent_1112_ = lean_ctor_get_uint8(v_toBaseMessage_1110_, sizeof(void*)*5 + 2);
if (v_isSilent_1112_ == 0)
{
lean_object* v___x_1113_; lean_object* v___x_1114_; 
lean_dec_ref(v_toApplicative_1111_);
v___x_1113_ = l_Lake_LogEntry_ofSerialMessage(v_msg_1107_);
v___x_1114_ = lean_apply_1(v_inst_1109_, v___x_1113_);
return v___x_1114_;
}
else
{
lean_object* v_toPure_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; 
lean_dec(v_inst_1109_);
lean_dec_ref(v_msg_1107_);
v_toPure_1115_ = lean_ctor_get(v_toApplicative_1111_, 1);
lean_inc(v_toPure_1115_);
lean_dec_ref(v_toApplicative_1111_);
v___x_1116_ = lean_box(0);
v___x_1117_ = lean_apply_2(v_toPure_1115_, lean_box(0), v___x_1116_);
return v___x_1117_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_logSerialMessage(lean_object* v_m_1118_, lean_object* v_msg_1119_, lean_object* v_inst_1120_, lean_object* v_inst_1121_){
_start:
{
lean_object* v_toBaseMessage_1122_; lean_object* v_toApplicative_1123_; uint8_t v_isSilent_1124_; 
v_toBaseMessage_1122_ = lean_ctor_get(v_msg_1119_, 0);
v_toApplicative_1123_ = lean_ctor_get(v_inst_1120_, 0);
lean_inc_ref(v_toApplicative_1123_);
lean_dec_ref(v_inst_1120_);
v_isSilent_1124_ = lean_ctor_get_uint8(v_toBaseMessage_1122_, sizeof(void*)*5 + 2);
if (v_isSilent_1124_ == 0)
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
lean_dec_ref(v_toApplicative_1123_);
v___x_1125_ = l_Lake_LogEntry_ofSerialMessage(v_msg_1119_);
v___x_1126_ = lean_apply_1(v_inst_1121_, v___x_1125_);
return v___x_1126_;
}
else
{
lean_object* v_toPure_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; 
lean_dec(v_inst_1121_);
lean_dec_ref(v_msg_1119_);
v_toPure_1127_ = lean_ctor_get(v_toApplicative_1123_, 1);
lean_inc(v_toPure_1127_);
lean_dec_ref(v_toApplicative_1123_);
v___x_1128_ = lean_box(0);
v___x_1129_ = lean_apply_2(v_toPure_1127_, lean_box(0), v___x_1128_);
return v___x_1129_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_logMessage___redArg___lam__0(lean_object* v_inst_1130_, lean_object* v_____do__lift_1131_){
_start:
{
lean_object* v___x_1132_; 
v___x_1132_ = lean_apply_1(v_inst_1130_, v_____do__lift_1131_);
return v___x_1132_;
}
}
LEAN_EXPORT lean_object* l_Lake_logMessage___redArg(lean_object* v_msg_1133_, lean_object* v_inst_1134_, lean_object* v_inst_1135_, lean_object* v_inst_1136_){
_start:
{
uint8_t v_isSilent_1137_; 
v_isSilent_1137_ = lean_ctor_get_uint8(v_msg_1133_, sizeof(void*)*5 + 2);
if (v_isSilent_1137_ == 0)
{
lean_object* v_toBind_1138_; lean_object* v___f_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; 
v_toBind_1138_ = lean_ctor_get(v_inst_1134_, 1);
lean_inc(v_toBind_1138_);
lean_dec_ref(v_inst_1134_);
v___f_1139_ = lean_alloc_closure((void*)(l_Lake_logMessage___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1139_, 0, v_inst_1135_);
v___x_1140_ = lean_alloc_closure((void*)(l_Lake_LogEntry_ofMessage___boxed), 2, 1);
lean_closure_set(v___x_1140_, 0, v_msg_1133_);
v___x_1141_ = lean_apply_2(v_inst_1136_, lean_box(0), v___x_1140_);
v___x_1142_ = lean_apply_4(v_toBind_1138_, lean_box(0), lean_box(0), v___x_1141_, v___f_1139_);
return v___x_1142_;
}
else
{
lean_object* v_toApplicative_1143_; lean_object* v_toPure_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; 
v_toApplicative_1143_ = lean_ctor_get(v_inst_1134_, 0);
lean_inc_ref(v_toApplicative_1143_);
lean_dec(v_inst_1136_);
lean_dec(v_inst_1135_);
lean_dec_ref(v_inst_1134_);
lean_dec_ref(v_msg_1133_);
v_toPure_1144_ = lean_ctor_get(v_toApplicative_1143_, 1);
lean_inc(v_toPure_1144_);
lean_dec_ref(v_toApplicative_1143_);
v___x_1145_ = lean_box(0);
v___x_1146_ = lean_apply_2(v_toPure_1144_, lean_box(0), v___x_1145_);
return v___x_1146_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_logMessage(lean_object* v_m_1147_, lean_object* v_msg_1148_, lean_object* v_inst_1149_, lean_object* v_inst_1150_, lean_object* v_inst_1151_){
_start:
{
uint8_t v_isSilent_1152_; 
v_isSilent_1152_ = lean_ctor_get_uint8(v_msg_1148_, sizeof(void*)*5 + 2);
if (v_isSilent_1152_ == 0)
{
lean_object* v_toBind_1153_; lean_object* v___f_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; 
v_toBind_1153_ = lean_ctor_get(v_inst_1149_, 1);
lean_inc(v_toBind_1153_);
lean_dec_ref(v_inst_1149_);
v___f_1154_ = lean_alloc_closure((void*)(l_Lake_logMessage___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1154_, 0, v_inst_1150_);
v___x_1155_ = lean_alloc_closure((void*)(l_Lake_LogEntry_ofMessage___boxed), 2, 1);
lean_closure_set(v___x_1155_, 0, v_msg_1148_);
v___x_1156_ = lean_apply_2(v_inst_1151_, lean_box(0), v___x_1155_);
v___x_1157_ = lean_apply_4(v_toBind_1153_, lean_box(0), lean_box(0), v___x_1156_, v___f_1154_);
return v___x_1157_;
}
else
{
lean_object* v_toApplicative_1158_; lean_object* v_toPure_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; 
v_toApplicative_1158_ = lean_ctor_get(v_inst_1149_, 0);
lean_inc_ref(v_toApplicative_1158_);
lean_dec(v_inst_1151_);
lean_dec(v_inst_1150_);
lean_dec_ref(v_inst_1149_);
lean_dec_ref(v_msg_1148_);
v_toPure_1159_ = lean_ctor_get(v_toApplicative_1158_, 1);
lean_inc(v_toPure_1159_);
lean_dec_ref(v_toApplicative_1158_);
v___x_1160_ = lean_box(0);
v___x_1161_ = lean_apply_2(v_toPure_1159_, lean_box(0), v___x_1160_);
return v___x_1161_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_logToStream(lean_object* v_e_1162_, lean_object* v_out_1163_, uint8_t v_minLv_1164_, uint8_t v_useAnsi_1165_){
_start:
{
uint8_t v_level_1167_; uint8_t v___x_1168_; 
v_level_1167_ = lean_ctor_get_uint8(v_e_1162_, sizeof(void*)*1);
v___x_1168_ = l_Lake_instOrdLogLevel_ord(v_minLv_1164_, v_level_1167_);
if (v___x_1168_ == 2)
{
lean_object* v___x_1169_; 
lean_dec_ref(v_out_1163_);
v___x_1169_ = lean_box(0);
return v___x_1169_;
}
else
{
lean_object* v___x_1170_; lean_object* v___x_1171_; 
v___x_1170_ = l_Lake_LogEntry_toString(v_e_1162_, v_useAnsi_1165_);
v___x_1171_ = l_IO_FS_Stream_putStrLn(v_out_1163_, v___x_1170_);
if (lean_obj_tag(v___x_1171_) == 0)
{
lean_object* v_a_1172_; 
v_a_1172_ = lean_ctor_get(v___x_1171_, 0);
lean_inc(v_a_1172_);
lean_dec_ref_known(v___x_1171_, 1);
return v_a_1172_;
}
else
{
lean_object* v___x_1173_; 
lean_dec_ref_known(v___x_1171_, 1);
v___x_1173_ = lean_box(0);
return v___x_1173_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_logToStream___boxed(lean_object* v_e_1174_, lean_object* v_out_1175_, lean_object* v_minLv_1176_, lean_object* v_useAnsi_1177_, lean_object* v_a_1178_){
_start:
{
uint8_t v_minLv_boxed_1179_; uint8_t v_useAnsi_boxed_1180_; lean_object* v_res_1181_; 
v_minLv_boxed_1179_ = lean_unbox(v_minLv_1176_);
v_useAnsi_boxed_1180_ = lean_unbox(v_useAnsi_1177_);
v_res_1181_ = l_Lake_logToStream(v_e_1174_, v_out_1175_, v_minLv_boxed_1179_, v_useAnsi_boxed_1180_);
lean_dec_ref(v_e_1174_);
return v_res_1181_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg___lam__0(lean_object* v_inst_1182_, lean_object* v_x_1183_){
_start:
{
lean_object* v___x_1184_; lean_object* v___x_1185_; 
v___x_1184_ = lean_box(0);
v___x_1185_ = lean_apply_2(v_inst_1182_, lean_box(0), v___x_1184_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg___lam__0___boxed(lean_object* v_inst_1186_, lean_object* v_x_1187_){
_start:
{
lean_object* v_res_1188_; 
v_res_1188_ = l_Lake_MonadLog_nop___redArg___lam__0(v_inst_1186_, v_x_1187_);
lean_dec_ref(v_x_1187_);
return v_res_1188_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg(lean_object* v_inst_1189_){
_start:
{
lean_object* v___f_1190_; 
v___f_1190_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1190_, 0, v_inst_1189_);
return v___f_1190_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop(lean_object* v_m_1191_, lean_object* v_inst_1192_){
_start:
{
lean_object* v___f_1193_; 
v___f_1193_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1193_, 0, v_inst_1192_);
return v___f_1193_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_instInhabitedOfPure___redArg(lean_object* v_inst_1194_){
_start:
{
lean_object* v___f_1195_; 
v___f_1195_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1195_, 0, v_inst_1194_);
return v___f_1195_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_instInhabitedOfPure(lean_object* v_m_1196_, lean_object* v_inst_1197_){
_start:
{
lean_object* v___f_1198_; 
v___f_1198_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1198_, 0, v_inst_1197_);
return v___f_1198_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift___redArg___lam__0(lean_object* v_self_1199_, lean_object* v_inst_1200_, lean_object* v_e_1201_){
_start:
{
lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1202_ = lean_apply_1(v_self_1199_, v_e_1201_);
v___x_1203_ = lean_apply_2(v_inst_1200_, lean_box(0), v___x_1202_);
return v___x_1203_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift___redArg(lean_object* v_inst_1204_, lean_object* v_self_1205_){
_start:
{
lean_object* v___f_1206_; 
v___f_1206_ = lean_alloc_closure((void*)(l_Lake_MonadLog_lift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1206_, 0, v_self_1205_);
lean_closure_set(v___f_1206_, 1, v_inst_1204_);
return v___f_1206_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift(lean_object* v_m_1207_, lean_object* v_n_1208_, lean_object* v_inst_1209_, lean_object* v_self_1210_){
_start:
{
lean_object* v___f_1211_; 
v___f_1211_ = lean_alloc_closure((void*)(l_Lake_MonadLog_lift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1211_, 0, v_self_1210_);
lean_closure_set(v___f_1211_, 1, v_inst_1209_);
return v___f_1211_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift___redArg___lam__0(lean_object* v_methods_1212_, lean_object* v_inst_1213_, lean_object* v_e_1214_){
_start:
{
lean_object* v___x_1215_; lean_object* v___x_1216_; 
v___x_1215_ = lean_apply_1(v_methods_1212_, v_e_1214_);
v___x_1216_ = lean_apply_2(v_inst_1213_, lean_box(0), v___x_1215_);
return v___x_1216_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift___redArg(lean_object* v_inst_1217_, lean_object* v_methods_1218_){
_start:
{
lean_object* v___f_1219_; 
v___f_1219_ = lean_alloc_closure((void*)(l_Lake_MonadLog_instOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1219_, 0, v_methods_1218_);
lean_closure_set(v___f_1219_, 1, v_inst_1217_);
return v___f_1219_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift(lean_object* v_m_1220_, lean_object* v_n_1221_, lean_object* v_inst_1222_, lean_object* v_methods_1223_){
_start:
{
lean_object* v___f_1224_; 
v___f_1224_ = lean_alloc_closure((void*)(l_Lake_MonadLog_instOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1224_, 0, v_methods_1223_);
lean_closure_set(v___f_1224_, 1, v_inst_1222_);
return v___f_1224_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___lam__0(lean_object* v_out_1225_, uint8_t v_minLv_1226_, uint8_t v_useAnsi_1227_, lean_object* v_inst_1228_, lean_object* v_e_1229_){
_start:
{
lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; 
v___x_1230_ = lean_box(v_minLv_1226_);
v___x_1231_ = lean_box(v_useAnsi_1227_);
v___x_1232_ = lean_alloc_closure((void*)(l_Lake_logToStream___boxed), 5, 4);
lean_closure_set(v___x_1232_, 0, v_e_1229_);
lean_closure_set(v___x_1232_, 1, v_out_1225_);
lean_closure_set(v___x_1232_, 2, v___x_1230_);
lean_closure_set(v___x_1232_, 3, v___x_1231_);
v___x_1233_ = lean_apply_2(v_inst_1228_, lean_box(0), v___x_1232_);
return v___x_1233_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___lam__0___boxed(lean_object* v_out_1234_, lean_object* v_minLv_1235_, lean_object* v_useAnsi_1236_, lean_object* v_inst_1237_, lean_object* v_e_1238_){
_start:
{
uint8_t v_minLv_boxed_1239_; uint8_t v_useAnsi_boxed_1240_; lean_object* v_res_1241_; 
v_minLv_boxed_1239_ = lean_unbox(v_minLv_1235_);
v_useAnsi_boxed_1240_ = lean_unbox(v_useAnsi_1236_);
v_res_1241_ = l_Lake_MonadLog_stream___redArg___lam__0(v_out_1234_, v_minLv_boxed_1239_, v_useAnsi_boxed_1240_, v_inst_1237_, v_e_1238_);
return v_res_1241_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg(lean_object* v_inst_1242_, lean_object* v_out_1243_, uint8_t v_minLv_1244_, uint8_t v_useAnsi_1245_){
_start:
{
lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___f_1248_; 
v___x_1246_ = lean_box(v_minLv_1244_);
v___x_1247_ = lean_box(v_useAnsi_1245_);
v___f_1248_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stream___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1248_, 0, v_out_1243_);
lean_closure_set(v___f_1248_, 1, v___x_1246_);
lean_closure_set(v___f_1248_, 2, v___x_1247_);
lean_closure_set(v___f_1248_, 3, v_inst_1242_);
return v___f_1248_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___boxed(lean_object* v_inst_1249_, lean_object* v_out_1250_, lean_object* v_minLv_1251_, lean_object* v_useAnsi_1252_){
_start:
{
uint8_t v_minLv_boxed_1253_; uint8_t v_useAnsi_boxed_1254_; lean_object* v_res_1255_; 
v_minLv_boxed_1253_ = lean_unbox(v_minLv_1251_);
v_useAnsi_boxed_1254_ = lean_unbox(v_useAnsi_1252_);
v_res_1255_ = l_Lake_MonadLog_stream___redArg(v_inst_1249_, v_out_1250_, v_minLv_boxed_1253_, v_useAnsi_boxed_1254_);
return v_res_1255_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream(lean_object* v_m_1256_, lean_object* v_inst_1257_, lean_object* v_out_1258_, uint8_t v_minLv_1259_, uint8_t v_useAnsi_1260_){
_start:
{
lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___f_1263_; 
v___x_1261_ = lean_box(v_minLv_1259_);
v___x_1262_ = lean_box(v_useAnsi_1260_);
v___f_1263_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stream___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1263_, 0, v_out_1258_);
lean_closure_set(v___f_1263_, 1, v___x_1261_);
lean_closure_set(v___f_1263_, 2, v___x_1262_);
lean_closure_set(v___f_1263_, 3, v_inst_1257_);
return v___f_1263_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___boxed(lean_object* v_m_1264_, lean_object* v_inst_1265_, lean_object* v_out_1266_, lean_object* v_minLv_1267_, lean_object* v_useAnsi_1268_){
_start:
{
uint8_t v_minLv_boxed_1269_; uint8_t v_useAnsi_boxed_1270_; lean_object* v_res_1271_; 
v_minLv_boxed_1269_ = lean_unbox(v_minLv_1267_);
v_useAnsi_boxed_1270_ = lean_unbox(v_useAnsi_1268_);
v_res_1271_ = l_Lake_MonadLog_stream(v_m_1264_, v_inst_1265_, v_out_1266_, v_minLv_boxed_1269_, v_useAnsi_boxed_1270_);
return v_res_1271_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_error___redArg___lam__0(lean_object* v_failure_1272_, lean_object* v_x_1273_){
_start:
{
lean_object* v___x_1274_; 
v___x_1274_ = lean_apply_1(v_failure_1272_, lean_box(0));
return v___x_1274_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_error___redArg(lean_object* v_inst_1275_, lean_object* v_inst_1276_, lean_object* v_msg_1277_){
_start:
{
lean_object* v_toApplicative_1278_; lean_object* v_failure_1279_; lean_object* v_toSeqRight_1280_; lean_object* v___f_1281_; uint8_t v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; 
v_toApplicative_1278_ = lean_ctor_get(v_inst_1275_, 0);
lean_inc_ref(v_toApplicative_1278_);
v_failure_1279_ = lean_ctor_get(v_inst_1275_, 1);
lean_inc(v_failure_1279_);
lean_dec_ref(v_inst_1275_);
v_toSeqRight_1280_ = lean_ctor_get(v_toApplicative_1278_, 4);
lean_inc(v_toSeqRight_1280_);
lean_dec_ref(v_toApplicative_1278_);
v___f_1281_ = lean_alloc_closure((void*)(l_Lake_MonadLog_error___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1281_, 0, v_failure_1279_);
v___x_1282_ = 3;
v___x_1283_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1283_, 0, v_msg_1277_);
lean_ctor_set_uint8(v___x_1283_, sizeof(void*)*1, v___x_1282_);
v___x_1284_ = lean_apply_1(v_inst_1276_, v___x_1283_);
v___x_1285_ = lean_apply_4(v_toSeqRight_1280_, lean_box(0), lean_box(0), v___x_1284_, v___f_1281_);
return v___x_1285_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_error(lean_object* v_m_1286_, lean_object* v_00_u03b1_1287_, lean_object* v_inst_1288_, lean_object* v_inst_1289_, lean_object* v_msg_1290_){
_start:
{
lean_object* v_toApplicative_1291_; lean_object* v_failure_1292_; lean_object* v_toSeqRight_1293_; lean_object* v___f_1294_; uint8_t v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; 
v_toApplicative_1291_ = lean_ctor_get(v_inst_1288_, 0);
lean_inc_ref(v_toApplicative_1291_);
v_failure_1292_ = lean_ctor_get(v_inst_1288_, 1);
lean_inc(v_failure_1292_);
lean_dec_ref(v_inst_1288_);
v_toSeqRight_1293_ = lean_ctor_get(v_toApplicative_1291_, 4);
lean_inc(v_toSeqRight_1293_);
lean_dec_ref(v_toApplicative_1291_);
v___f_1294_ = lean_alloc_closure((void*)(l_Lake_MonadLog_error___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1294_, 0, v_failure_1292_);
v___x_1295_ = 3;
v___x_1296_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1296_, 0, v_msg_1290_);
lean_ctor_set_uint8(v___x_1296_, sizeof(void*)*1, v___x_1295_);
v___x_1297_ = lean_apply_1(v_inst_1289_, v___x_1296_);
v___x_1298_ = lean_apply_4(v_toSeqRight_1293_, lean_box(0), lean_box(0), v___x_1297_, v___f_1294_);
return v___x_1298_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logEntry(lean_object* v_self_1299_, lean_object* v_e_1300_, uint8_t v_minLv_1301_, uint8_t v_ansiMode_1302_){
_start:
{
lean_object* v___x_1304_; uint8_t v___x_1305_; lean_object* v___x_1306_; 
v___x_1304_ = l_Lake_OutStream_get(v_self_1299_);
lean_inc_ref(v___x_1304_);
v___x_1305_ = l_Lake_AnsiMode_isEnabled(v___x_1304_, v_ansiMode_1302_);
v___x_1306_ = l_Lake_logToStream(v_e_1300_, v___x_1304_, v_minLv_1301_, v___x_1305_);
return v___x_1306_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logEntry___boxed(lean_object* v_self_1307_, lean_object* v_e_1308_, lean_object* v_minLv_1309_, lean_object* v_ansiMode_1310_, lean_object* v_a_1311_){
_start:
{
uint8_t v_minLv_boxed_1312_; uint8_t v_ansiMode_boxed_1313_; lean_object* v_res_1314_; 
v_minLv_boxed_1312_ = lean_unbox(v_minLv_1309_);
v_ansiMode_boxed_1313_ = lean_unbox(v_ansiMode_1310_);
v_res_1314_ = l_Lake_OutStream_logEntry(v_self_1307_, v_e_1308_, v_minLv_boxed_1312_, v_ansiMode_boxed_1313_);
lean_dec_ref(v_e_1308_);
lean_dec(v_self_1307_);
return v_res_1314_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___lam__0(lean_object* v_out_1315_, uint8_t v_minLv_1316_, uint8_t v_ansiMode_1317_, lean_object* v_inst_1318_, lean_object* v_e_1319_){
_start:
{
lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; 
v___x_1320_ = lean_box(v_minLv_1316_);
v___x_1321_ = lean_box(v_ansiMode_1317_);
v___x_1322_ = lean_alloc_closure((void*)(l_Lake_OutStream_logEntry___boxed), 5, 4);
lean_closure_set(v___x_1322_, 0, v_out_1315_);
lean_closure_set(v___x_1322_, 1, v_e_1319_);
lean_closure_set(v___x_1322_, 2, v___x_1320_);
lean_closure_set(v___x_1322_, 3, v___x_1321_);
v___x_1323_ = lean_apply_2(v_inst_1318_, lean_box(0), v___x_1322_);
return v___x_1323_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___lam__0___boxed(lean_object* v_out_1324_, lean_object* v_minLv_1325_, lean_object* v_ansiMode_1326_, lean_object* v_inst_1327_, lean_object* v_e_1328_){
_start:
{
uint8_t v_minLv_boxed_1329_; uint8_t v_ansiMode_boxed_1330_; lean_object* v_res_1331_; 
v_minLv_boxed_1329_ = lean_unbox(v_minLv_1325_);
v_ansiMode_boxed_1330_ = lean_unbox(v_ansiMode_1326_);
v_res_1331_ = l_Lake_OutStream_logger___redArg___lam__0(v_out_1324_, v_minLv_boxed_1329_, v_ansiMode_boxed_1330_, v_inst_1327_, v_e_1328_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg(lean_object* v_inst_1332_, lean_object* v_out_1333_, uint8_t v_minLv_1334_, uint8_t v_ansiMode_1335_){
_start:
{
lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___f_1338_; 
v___x_1336_ = lean_box(v_minLv_1334_);
v___x_1337_ = lean_box(v_ansiMode_1335_);
v___f_1338_ = lean_alloc_closure((void*)(l_Lake_OutStream_logger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1338_, 0, v_out_1333_);
lean_closure_set(v___f_1338_, 1, v___x_1336_);
lean_closure_set(v___f_1338_, 2, v___x_1337_);
lean_closure_set(v___f_1338_, 3, v_inst_1332_);
return v___f_1338_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___boxed(lean_object* v_inst_1339_, lean_object* v_out_1340_, lean_object* v_minLv_1341_, lean_object* v_ansiMode_1342_){
_start:
{
uint8_t v_minLv_boxed_1343_; uint8_t v_ansiMode_boxed_1344_; lean_object* v_res_1345_; 
v_minLv_boxed_1343_ = lean_unbox(v_minLv_1341_);
v_ansiMode_boxed_1344_ = lean_unbox(v_ansiMode_1342_);
v_res_1345_ = l_Lake_OutStream_logger___redArg(v_inst_1339_, v_out_1340_, v_minLv_boxed_1343_, v_ansiMode_boxed_1344_);
return v_res_1345_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger(lean_object* v_m_1346_, lean_object* v_inst_1347_, lean_object* v_out_1348_, uint8_t v_minLv_1349_, uint8_t v_ansiMode_1350_){
_start:
{
lean_object* v___x_1351_; lean_object* v___x_1352_; lean_object* v___f_1353_; 
v___x_1351_ = lean_box(v_minLv_1349_);
v___x_1352_ = lean_box(v_ansiMode_1350_);
v___f_1353_ = lean_alloc_closure((void*)(l_Lake_OutStream_logger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1353_, 0, v_out_1348_);
lean_closure_set(v___f_1353_, 1, v___x_1351_);
lean_closure_set(v___f_1353_, 2, v___x_1352_);
lean_closure_set(v___f_1353_, 3, v_inst_1347_);
return v___f_1353_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___boxed(lean_object* v_m_1354_, lean_object* v_inst_1355_, lean_object* v_out_1356_, lean_object* v_minLv_1357_, lean_object* v_ansiMode_1358_){
_start:
{
uint8_t v_minLv_boxed_1359_; uint8_t v_ansiMode_boxed_1360_; lean_object* v_res_1361_; 
v_minLv_boxed_1359_ = lean_unbox(v_minLv_1357_);
v_ansiMode_boxed_1360_ = lean_unbox(v_ansiMode_1358_);
v_res_1361_ = l_Lake_OutStream_logger(v_m_1354_, v_inst_1355_, v_out_1356_, v_minLv_boxed_1359_, v_ansiMode_boxed_1360_);
return v_res_1361_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___lam__0(lean_object* v___x_1362_, uint8_t v_minLv_1363_, uint8_t v_ansiMode_1364_, lean_object* v_inst_1365_, lean_object* v_e_1366_){
_start:
{
lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; 
v___x_1367_ = lean_box(v_minLv_1363_);
v___x_1368_ = lean_box(v_ansiMode_1364_);
v___x_1369_ = lean_alloc_closure((void*)(l_Lake_OutStream_logEntry___boxed), 5, 4);
lean_closure_set(v___x_1369_, 0, v___x_1362_);
lean_closure_set(v___x_1369_, 1, v_e_1366_);
lean_closure_set(v___x_1369_, 2, v___x_1367_);
lean_closure_set(v___x_1369_, 3, v___x_1368_);
v___x_1370_ = lean_apply_2(v_inst_1365_, lean_box(0), v___x_1369_);
return v___x_1370_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___lam__0___boxed(lean_object* v___x_1371_, lean_object* v_minLv_1372_, lean_object* v_ansiMode_1373_, lean_object* v_inst_1374_, lean_object* v_e_1375_){
_start:
{
uint8_t v_minLv_boxed_1376_; uint8_t v_ansiMode_boxed_1377_; lean_object* v_res_1378_; 
v_minLv_boxed_1376_ = lean_unbox(v_minLv_1372_);
v_ansiMode_boxed_1377_ = lean_unbox(v_ansiMode_1373_);
v_res_1378_ = l_Lake_MonadLog_stdout___redArg___lam__0(v___x_1371_, v_minLv_boxed_1376_, v_ansiMode_boxed_1377_, v_inst_1374_, v_e_1375_);
return v_res_1378_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg(lean_object* v_inst_1379_, uint8_t v_minLv_1380_, uint8_t v_ansiMode_1381_){
_start:
{
lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___f_1385_; 
v___x_1382_ = lean_box(0);
v___x_1383_ = lean_box(v_minLv_1380_);
v___x_1384_ = lean_box(v_ansiMode_1381_);
v___f_1385_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stdout___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1385_, 0, v___x_1382_);
lean_closure_set(v___f_1385_, 1, v___x_1383_);
lean_closure_set(v___f_1385_, 2, v___x_1384_);
lean_closure_set(v___f_1385_, 3, v_inst_1379_);
return v___f_1385_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___boxed(lean_object* v_inst_1386_, lean_object* v_minLv_1387_, lean_object* v_ansiMode_1388_){
_start:
{
uint8_t v_minLv_boxed_1389_; uint8_t v_ansiMode_boxed_1390_; lean_object* v_res_1391_; 
v_minLv_boxed_1389_ = lean_unbox(v_minLv_1387_);
v_ansiMode_boxed_1390_ = lean_unbox(v_ansiMode_1388_);
v_res_1391_ = l_Lake_MonadLog_stdout___redArg(v_inst_1386_, v_minLv_boxed_1389_, v_ansiMode_boxed_1390_);
return v_res_1391_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout(lean_object* v_m_1392_, lean_object* v_inst_1393_, uint8_t v_minLv_1394_, uint8_t v_ansiMode_1395_){
_start:
{
lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___f_1399_; 
v___x_1396_ = lean_box(0);
v___x_1397_ = lean_box(v_minLv_1394_);
v___x_1398_ = lean_box(v_ansiMode_1395_);
v___f_1399_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stdout___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1399_, 0, v___x_1396_);
lean_closure_set(v___f_1399_, 1, v___x_1397_);
lean_closure_set(v___f_1399_, 2, v___x_1398_);
lean_closure_set(v___f_1399_, 3, v_inst_1393_);
return v___f_1399_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___boxed(lean_object* v_m_1400_, lean_object* v_inst_1401_, lean_object* v_minLv_1402_, lean_object* v_ansiMode_1403_){
_start:
{
uint8_t v_minLv_boxed_1404_; uint8_t v_ansiMode_boxed_1405_; lean_object* v_res_1406_; 
v_minLv_boxed_1404_ = lean_unbox(v_minLv_1402_);
v_ansiMode_boxed_1405_ = lean_unbox(v_ansiMode_1403_);
v_res_1406_ = l_Lake_MonadLog_stdout(v_m_1400_, v_inst_1401_, v_minLv_boxed_1404_, v_ansiMode_boxed_1405_);
return v_res_1406_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___redArg(lean_object* v_inst_1407_, uint8_t v_minLv_1408_, uint8_t v_ansiMode_1409_){
_start:
{
lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___f_1413_; 
v___x_1410_ = lean_box(1);
v___x_1411_ = lean_box(v_minLv_1408_);
v___x_1412_ = lean_box(v_ansiMode_1409_);
v___f_1413_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stdout___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1413_, 0, v___x_1410_);
lean_closure_set(v___f_1413_, 1, v___x_1411_);
lean_closure_set(v___f_1413_, 2, v___x_1412_);
lean_closure_set(v___f_1413_, 3, v_inst_1407_);
return v___f_1413_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___redArg___boxed(lean_object* v_inst_1414_, lean_object* v_minLv_1415_, lean_object* v_ansiMode_1416_){
_start:
{
uint8_t v_minLv_boxed_1417_; uint8_t v_ansiMode_boxed_1418_; lean_object* v_res_1419_; 
v_minLv_boxed_1417_ = lean_unbox(v_minLv_1415_);
v_ansiMode_boxed_1418_ = lean_unbox(v_ansiMode_1416_);
v_res_1419_ = l_Lake_MonadLog_stderr___redArg(v_inst_1414_, v_minLv_boxed_1417_, v_ansiMode_boxed_1418_);
return v_res_1419_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr(lean_object* v_m_1420_, lean_object* v_inst_1421_, uint8_t v_minLv_1422_, uint8_t v_ansiMode_1423_){
_start:
{
lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___f_1427_; 
v___x_1424_ = lean_box(1);
v___x_1425_ = lean_box(v_minLv_1422_);
v___x_1426_ = lean_box(v_ansiMode_1423_);
v___f_1427_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stdout___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1427_, 0, v___x_1424_);
lean_closure_set(v___f_1427_, 1, v___x_1425_);
lean_closure_set(v___f_1427_, 2, v___x_1426_);
lean_closure_set(v___f_1427_, 3, v_inst_1421_);
return v___f_1427_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___boxed(lean_object* v_m_1428_, lean_object* v_inst_1429_, lean_object* v_minLv_1430_, lean_object* v_ansiMode_1431_){
_start:
{
uint8_t v_minLv_boxed_1432_; uint8_t v_ansiMode_boxed_1433_; lean_object* v_res_1434_; 
v_minLv_boxed_1432_ = lean_unbox(v_minLv_1430_);
v_ansiMode_boxed_1433_ = lean_unbox(v_ansiMode_1431_);
v_res_1434_ = l_Lake_MonadLog_stderr(v_m_1428_, v_inst_1429_, v_minLv_boxed_1432_, v_ansiMode_boxed_1433_);
return v_res_1434_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___lam__0(lean_object* v_val_1435_, uint8_t v_minLv_1436_, uint8_t v_val_1437_, lean_object* v_inst_1438_, lean_object* v_e_1439_){
_start:
{
lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; 
v___x_1440_ = lean_box(v_minLv_1436_);
v___x_1441_ = lean_box(v_val_1437_);
v___x_1442_ = lean_alloc_closure((void*)(l_Lake_logToStream___boxed), 5, 4);
lean_closure_set(v___x_1442_, 0, v_e_1439_);
lean_closure_set(v___x_1442_, 1, v_val_1435_);
lean_closure_set(v___x_1442_, 2, v___x_1440_);
lean_closure_set(v___x_1442_, 3, v___x_1441_);
v___x_1443_ = lean_apply_2(v_inst_1438_, lean_box(0), v___x_1442_);
return v___x_1443_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___lam__0___boxed(lean_object* v_val_1444_, lean_object* v_minLv_1445_, lean_object* v_val_1446_, lean_object* v_inst_1447_, lean_object* v_e_1448_){
_start:
{
uint8_t v_minLv_boxed_1449_; uint8_t v_val_105__boxed_1450_; lean_object* v_res_1451_; 
v_minLv_boxed_1449_ = lean_unbox(v_minLv_1445_);
v_val_105__boxed_1450_ = lean_unbox(v_val_1446_);
v_res_1451_ = l_Lake_OutStream_getLogger___redArg___lam__0(v_val_1444_, v_minLv_boxed_1449_, v_val_105__boxed_1450_, v_inst_1447_, v_e_1448_);
return v_res_1451_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg(lean_object* v_inst_1452_, lean_object* v_out_1453_, uint8_t v_minLv_1454_, uint8_t v_ansiMode_1455_){
_start:
{
lean_object* v___x_1457_; uint8_t v___x_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___f_1461_; 
v___x_1457_ = l_Lake_OutStream_get(v_out_1453_);
lean_inc_ref(v___x_1457_);
v___x_1458_ = l_Lake_AnsiMode_isEnabled(v___x_1457_, v_ansiMode_1455_);
v___x_1459_ = lean_box(v_minLv_1454_);
v___x_1460_ = lean_box(v___x_1458_);
v___f_1461_ = lean_alloc_closure((void*)(l_Lake_OutStream_getLogger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1461_, 0, v___x_1457_);
lean_closure_set(v___f_1461_, 1, v___x_1459_);
lean_closure_set(v___f_1461_, 2, v___x_1460_);
lean_closure_set(v___f_1461_, 3, v_inst_1452_);
return v___f_1461_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___boxed(lean_object* v_inst_1462_, lean_object* v_out_1463_, lean_object* v_minLv_1464_, lean_object* v_ansiMode_1465_, lean_object* v_a_1466_){
_start:
{
uint8_t v_minLv_boxed_1467_; uint8_t v_ansiMode_boxed_1468_; lean_object* v_res_1469_; 
v_minLv_boxed_1467_ = lean_unbox(v_minLv_1464_);
v_ansiMode_boxed_1468_ = lean_unbox(v_ansiMode_1465_);
v_res_1469_ = l_Lake_OutStream_getLogger___redArg(v_inst_1462_, v_out_1463_, v_minLv_boxed_1467_, v_ansiMode_boxed_1468_);
lean_dec(v_out_1463_);
return v_res_1469_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger(lean_object* v_m_1470_, lean_object* v_inst_1471_, lean_object* v_out_1472_, uint8_t v_minLv_1473_, uint8_t v_ansiMode_1474_){
_start:
{
lean_object* v___x_1476_; uint8_t v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___f_1480_; 
v___x_1476_ = l_Lake_OutStream_get(v_out_1472_);
lean_inc_ref(v___x_1476_);
v___x_1477_ = l_Lake_AnsiMode_isEnabled(v___x_1476_, v_ansiMode_1474_);
v___x_1478_ = lean_box(v_minLv_1473_);
v___x_1479_ = lean_box(v___x_1477_);
v___f_1480_ = lean_alloc_closure((void*)(l_Lake_OutStream_getLogger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1480_, 0, v___x_1476_);
lean_closure_set(v___f_1480_, 1, v___x_1478_);
lean_closure_set(v___f_1480_, 2, v___x_1479_);
lean_closure_set(v___f_1480_, 3, v_inst_1471_);
return v___f_1480_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___boxed(lean_object* v_m_1481_, lean_object* v_inst_1482_, lean_object* v_out_1483_, lean_object* v_minLv_1484_, lean_object* v_ansiMode_1485_, lean_object* v_a_1486_){
_start:
{
uint8_t v_minLv_boxed_1487_; uint8_t v_ansiMode_boxed_1488_; lean_object* v_res_1489_; 
v_minLv_boxed_1487_ = lean_unbox(v_minLv_1484_);
v_ansiMode_boxed_1488_ = lean_unbox(v_ansiMode_1485_);
v_res_1489_ = l_Lake_OutStream_getLogger(v_m_1481_, v_inst_1482_, v_out_1483_, v_minLv_boxed_1487_, v_ansiMode_boxed_1488_);
lean_dec(v_out_1483_);
return v_res_1489_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0(lean_object* v_inst_1490_, lean_object* v_inst_1491_, lean_object* v_x_1492_){
_start:
{
lean_object* v___x_1493_; 
v___x_1493_ = lean_apply_2(v_inst_1490_, lean_box(0), v_inst_1491_);
return v___x_1493_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0___boxed(lean_object* v_inst_1494_, lean_object* v_inst_1495_, lean_object* v_x_1496_){
_start:
{
lean_object* v_res_1497_; 
v_res_1497_ = l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0(v_inst_1494_, v_inst_1495_, v_x_1496_);
lean_dec(v_x_1496_);
return v_res_1497_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg(lean_object* v_inst_1498_, lean_object* v_inst_1499_){
_start:
{
lean_object* v___f_1500_; 
v___f_1500_ = lean_alloc_closure((void*)(l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1500_, 0, v_inst_1498_);
lean_closure_set(v___f_1500_, 1, v_inst_1499_);
return v___f_1500_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure(lean_object* v_n_1501_, lean_object* v_00_u03b1_1502_, lean_object* v_m_1503_, lean_object* v_inst_1504_, lean_object* v_inst_1505_){
_start:
{
lean_object* v___f_1506_; 
v___f_1506_ = lean_alloc_closure((void*)(l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1506_, 0, v_inst_1504_);
lean_closure_set(v___f_1506_, 1, v_inst_1505_);
return v___f_1506_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__0(lean_object* v_e_1507_, lean_object* v_inst_1508_, lean_object* v_a_1509_){
_start:
{
lean_object* v___x_1510_; lean_object* v___x_1511_; 
v___x_1510_ = lean_apply_1(v_a_1509_, v_e_1507_);
v___x_1511_ = lean_apply_2(v_inst_1508_, lean_box(0), v___x_1510_);
return v___x_1511_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1(lean_object* v_inst_1512_, lean_object* v_inst_1513_, lean_object* v_e_1514_, lean_object* v___y_1515_){
_start:
{
lean_object* v_toApplicative_1516_; lean_object* v_toBind_1517_; lean_object* v_toPure_1518_; lean_object* v___f_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; 
v_toApplicative_1516_ = lean_ctor_get(v_inst_1512_, 0);
lean_inc_ref(v_toApplicative_1516_);
v_toBind_1517_ = lean_ctor_get(v_inst_1512_, 1);
lean_inc(v_toBind_1517_);
lean_dec_ref(v_inst_1512_);
v_toPure_1518_ = lean_ctor_get(v_toApplicative_1516_, 1);
lean_inc(v_toPure_1518_);
lean_dec_ref(v_toApplicative_1516_);
v___f_1519_ = lean_alloc_closure((void*)(l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1519_, 0, v_e_1514_);
lean_closure_set(v___f_1519_, 1, v_inst_1513_);
lean_inc(v___y_1515_);
v___x_1520_ = lean_apply_2(v_toPure_1518_, lean_box(0), v___y_1515_);
v___x_1521_ = lean_apply_4(v_toBind_1517_, lean_box(0), lean_box(0), v___x_1520_, v___f_1519_);
return v___x_1521_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1___boxed(lean_object* v_inst_1522_, lean_object* v_inst_1523_, lean_object* v_e_1524_, lean_object* v___y_1525_){
_start:
{
lean_object* v_res_1526_; 
v_res_1526_ = l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1(v_inst_1522_, v_inst_1523_, v_e_1524_, v___y_1525_);
lean_dec(v___y_1525_);
return v_res_1526_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg(lean_object* v_inst_1527_, lean_object* v_inst_1528_){
_start:
{
lean_object* v___f_1529_; 
v___f_1529_ = lean_alloc_closure((void*)(l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1529_, 0, v_inst_1527_);
lean_closure_set(v___f_1529_, 1, v_inst_1528_);
return v___f_1529_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT(lean_object* v_n_1530_, lean_object* v_m_1531_, lean_object* v_inst_1532_, lean_object* v_inst_1533_){
_start:
{
lean_object* v___f_1534_; 
v___f_1534_ = lean_alloc_closure((void*)(l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1534_, 0, v_inst_1532_);
lean_closure_set(v___f_1534_, 1, v_inst_1533_);
return v___f_1534_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___redArg(lean_object* v_f_1535_, lean_object* v_self_1536_, lean_object* v_a_1537_){
_start:
{
lean_object* v___x_1538_; lean_object* v___x_1539_; 
lean_inc(v_a_1537_);
v___x_1538_ = lean_apply_1(v_f_1535_, v_a_1537_);
v___x_1539_ = lean_apply_1(v_self_1536_, v___x_1538_);
return v___x_1539_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___redArg___boxed(lean_object* v_f_1540_, lean_object* v_self_1541_, lean_object* v_a_1542_){
_start:
{
lean_object* v_res_1543_; 
v_res_1543_ = l_Lake_MonadLogT_adaptMethods___redArg(v_f_1540_, v_self_1541_, v_a_1542_);
lean_dec(v_a_1542_);
return v_res_1543_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods(lean_object* v_n_1544_, lean_object* v_m_1545_, lean_object* v_m_x27_1546_, lean_object* v_00_u03b1_1547_, lean_object* v_inst_1548_, lean_object* v_f_1549_, lean_object* v_self_1550_, lean_object* v_a_1551_){
_start:
{
lean_object* v___x_1552_; lean_object* v___x_1553_; 
lean_inc(v_a_1551_);
v___x_1552_ = lean_apply_1(v_f_1549_, v_a_1551_);
v___x_1553_ = lean_apply_1(v_self_1550_, v___x_1552_);
return v___x_1553_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___boxed(lean_object* v_n_1554_, lean_object* v_m_1555_, lean_object* v_m_x27_1556_, lean_object* v_00_u03b1_1557_, lean_object* v_inst_1558_, lean_object* v_f_1559_, lean_object* v_self_1560_, lean_object* v_a_1561_){
_start:
{
lean_object* v_res_1562_; 
v_res_1562_ = l_Lake_MonadLogT_adaptMethods(v_n_1554_, v_m_1555_, v_m_x27_1556_, v_00_u03b1_1557_, v_inst_1558_, v_f_1559_, v_self_1560_, v_a_1561_);
lean_dec(v_a_1561_);
lean_dec_ref(v_inst_1558_);
return v_res_1562_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_ignoreLog___redArg(lean_object* v_inst_1563_, lean_object* v_self_1564_){
_start:
{
lean_object* v___f_1565_; lean_object* v___x_1566_; 
v___f_1565_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1565_, 0, v_inst_1563_);
v___x_1566_ = lean_apply_1(v_self_1564_, v___f_1565_);
return v___x_1566_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_ignoreLog(lean_object* v_m_1567_, lean_object* v_n_1568_, lean_object* v_00_u03b1_1569_, lean_object* v_inst_1570_, lean_object* v_self_1571_){
_start:
{
lean_object* v___f_1572_; lean_object* v___x_1573_; 
v___f_1572_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1572_, 0, v_inst_1570_);
v___x_1573_ = lean_apply_1(v_self_1571_, v___f_1572_);
return v___x_1573_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonLog___lam__0(lean_object* v___x_1578_, lean_object* v_x_1579_){
_start:
{
lean_object* v___x_1580_; 
v___x_1580_ = l_Lean_Array_toJson___redArg(v___x_1578_, v_x_1579_);
return v___x_1580_;
}
}
LEAN_EXPORT lean_object* l_Lake_instFromJsonLog___lam__0(lean_object* v___x_1584_, lean_object* v_x_1585_){
_start:
{
lean_object* v___x_1586_; 
v___x_1586_ = l_Lean_Array_fromJson_x3f___redArg(v___x_1584_, v_x_1585_);
if (lean_obj_tag(v___x_1586_) == 0)
{
lean_object* v_a_1587_; lean_object* v___x_1589_; uint8_t v_isShared_1590_; uint8_t v_isSharedCheck_1594_; 
v_a_1587_ = lean_ctor_get(v___x_1586_, 0);
v_isSharedCheck_1594_ = !lean_is_exclusive(v___x_1586_);
if (v_isSharedCheck_1594_ == 0)
{
v___x_1589_ = v___x_1586_;
v_isShared_1590_ = v_isSharedCheck_1594_;
goto v_resetjp_1588_;
}
else
{
lean_inc(v_a_1587_);
lean_dec(v___x_1586_);
v___x_1589_ = lean_box(0);
v_isShared_1590_ = v_isSharedCheck_1594_;
goto v_resetjp_1588_;
}
v_resetjp_1588_:
{
lean_object* v___x_1592_; 
if (v_isShared_1590_ == 0)
{
v___x_1592_ = v___x_1589_;
goto v_reusejp_1591_;
}
else
{
lean_object* v_reuseFailAlloc_1593_; 
v_reuseFailAlloc_1593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1593_, 0, v_a_1587_);
v___x_1592_ = v_reuseFailAlloc_1593_;
goto v_reusejp_1591_;
}
v_reusejp_1591_:
{
return v___x_1592_;
}
}
}
else
{
lean_object* v_a_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1602_; 
v_a_1595_ = lean_ctor_get(v___x_1586_, 0);
v_isSharedCheck_1602_ = !lean_is_exclusive(v___x_1586_);
if (v_isSharedCheck_1602_ == 0)
{
v___x_1597_ = v___x_1586_;
v_isShared_1598_ = v_isSharedCheck_1602_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_a_1595_);
lean_dec(v___x_1586_);
v___x_1597_ = lean_box(0);
v_isShared_1598_ = v_isSharedCheck_1602_;
goto v_resetjp_1596_;
}
v_resetjp_1596_:
{
lean_object* v___x_1600_; 
if (v_isShared_1598_ == 0)
{
v___x_1600_ = v___x_1597_;
goto v_reusejp_1599_;
}
else
{
lean_object* v_reuseFailAlloc_1601_; 
v_reuseFailAlloc_1601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1601_, 0, v_a_1595_);
v___x_1600_ = v_reuseFailAlloc_1601_;
goto v_reusejp_1599_;
}
v_reusejp_1599_:
{
return v___x_1600_;
}
}
}
}
}
static lean_object* _init_l_Lake_Log_instInhabitedPos_default(void){
_start:
{
lean_object* v___x_1606_; 
v___x_1606_ = lean_unsigned_to_nat(0u);
return v___x_1606_;
}
}
static lean_object* _init_l_Lake_Log_instInhabitedPos(void){
_start:
{
lean_object* v___x_1607_; 
v___x_1607_ = lean_unsigned_to_nat(0u);
return v___x_1607_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_instDecidableEqPos_decEq(lean_object* v_x_1608_, lean_object* v_x_1609_){
_start:
{
uint8_t v___x_1610_; 
v___x_1610_ = lean_nat_dec_eq(v_x_1608_, v_x_1609_);
return v___x_1610_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_instDecidableEqPos_decEq___boxed(lean_object* v_x_1611_, lean_object* v_x_1612_){
_start:
{
uint8_t v_res_1613_; lean_object* v_r_1614_; 
v_res_1613_ = l_Lake_Log_instDecidableEqPos_decEq(v_x_1611_, v_x_1612_);
lean_dec(v_x_1612_);
lean_dec(v_x_1611_);
v_r_1614_ = lean_box(v_res_1613_);
return v_r_1614_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_instDecidableEqPos(lean_object* v_x_1615_, lean_object* v_x_1616_){
_start:
{
uint8_t v___x_1617_; 
v___x_1617_ = lean_nat_dec_eq(v_x_1615_, v_x_1616_);
return v___x_1617_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_instDecidableEqPos___boxed(lean_object* v_x_1618_, lean_object* v_x_1619_){
_start:
{
uint8_t v_res_1620_; lean_object* v_r_1621_; 
v_res_1620_ = l_Lake_Log_instDecidableEqPos(v_x_1618_, v_x_1619_);
lean_dec(v_x_1619_);
lean_dec(v_x_1618_);
v_r_1621_ = lean_box(v_res_1620_);
return v_r_1621_;
}
}
static lean_object* _init_l_Lake_instOfNatPos(void){
_start:
{
lean_object* v___x_1622_; 
v___x_1622_ = lean_unsigned_to_nat(0u);
return v___x_1622_;
}
}
LEAN_EXPORT uint8_t l_Lake_instOrdPos___lam__0(lean_object* v_x1_1623_, lean_object* v_x2_1624_){
_start:
{
uint8_t v___x_1625_; 
v___x_1625_ = lean_nat_dec_lt(v_x1_1623_, v_x2_1624_);
if (v___x_1625_ == 0)
{
uint8_t v___x_1626_; 
v___x_1626_ = lean_nat_dec_eq(v_x1_1623_, v_x2_1624_);
if (v___x_1626_ == 0)
{
uint8_t v___x_1627_; 
v___x_1627_ = 2;
return v___x_1627_;
}
else
{
uint8_t v___x_1628_; 
v___x_1628_ = 1;
return v___x_1628_;
}
}
else
{
uint8_t v___x_1629_; 
v___x_1629_ = 0;
return v___x_1629_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instOrdPos___lam__0___boxed(lean_object* v_x1_1630_, lean_object* v_x2_1631_){
_start:
{
uint8_t v_res_1632_; lean_object* v_r_1633_; 
v_res_1632_ = l_Lake_instOrdPos___lam__0(v_x1_1630_, v_x2_1631_);
lean_dec(v_x2_1631_);
lean_dec(v_x1_1630_);
v_r_1633_ = lean_box(v_res_1632_);
return v_r_1633_;
}
}
static lean_object* _init_l_Lake_instLTPos(void){
_start:
{
lean_object* v___x_1636_; 
v___x_1636_ = lean_box(0);
return v___x_1636_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableRelPosLt(lean_object* v_a_1637_, lean_object* v_b_1638_){
_start:
{
uint8_t v___x_1639_; 
v___x_1639_ = lean_nat_dec_lt(v_a_1637_, v_b_1638_);
return v___x_1639_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableRelPosLt___boxed(lean_object* v_a_1640_, lean_object* v_b_1641_){
_start:
{
uint8_t v_res_1642_; lean_object* v_r_1643_; 
v_res_1642_ = l_Lake_instDecidableRelPosLt(v_a_1640_, v_b_1641_);
lean_dec(v_b_1641_);
lean_dec(v_a_1640_);
v_r_1643_ = lean_box(v_res_1642_);
return v_r_1643_;
}
}
static lean_object* _init_l_Lake_instLEPos(void){
_start:
{
lean_object* v___x_1644_; 
v___x_1644_ = lean_box(0);
return v___x_1644_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableRelPosLe(lean_object* v_a_1645_, lean_object* v_b_1646_){
_start:
{
uint8_t v___x_1647_; 
v___x_1647_ = lean_nat_dec_le(v_a_1645_, v_b_1646_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableRelPosLe___boxed(lean_object* v_a_1648_, lean_object* v_b_1649_){
_start:
{
uint8_t v_res_1650_; lean_object* v_r_1651_; 
v_res_1650_ = l_Lake_instDecidableRelPosLe(v_a_1648_, v_b_1649_);
lean_dec(v_b_1649_);
lean_dec(v_a_1648_);
v_r_1651_ = lean_box(v_res_1650_);
return v_r_1651_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMinPos___lam__0(lean_object* v_x_1652_, lean_object* v_y_1653_){
_start:
{
uint8_t v___x_1654_; 
v___x_1654_ = lean_nat_dec_le(v_x_1652_, v_y_1653_);
if (v___x_1654_ == 0)
{
lean_inc(v_y_1653_);
return v_y_1653_;
}
else
{
lean_inc(v_x_1652_);
return v_x_1652_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMinPos___lam__0___boxed(lean_object* v_x_1655_, lean_object* v_y_1656_){
_start:
{
lean_object* v_res_1657_; 
v_res_1657_ = l_Lake_instMinPos___lam__0(v_x_1655_, v_y_1656_);
lean_dec(v_y_1656_);
lean_dec(v_x_1655_);
return v_res_1657_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMaxPos___lam__0(lean_object* v_x_1660_, lean_object* v_y_1661_){
_start:
{
uint8_t v___x_1662_; 
v___x_1662_ = lean_nat_dec_le(v_x_1660_, v_y_1661_);
if (v___x_1662_ == 0)
{
lean_inc(v_x_1660_);
return v_x_1660_;
}
else
{
lean_inc(v_y_1661_);
return v_y_1661_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMaxPos___lam__0___boxed(lean_object* v_x_1663_, lean_object* v_y_1664_){
_start:
{
lean_object* v_res_1665_; 
v_res_1665_ = l_Lake_instMaxPos___lam__0(v_x_1663_, v_y_1664_);
lean_dec(v_y_1664_);
lean_dec(v_x_1663_);
return v_res_1665_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_size(lean_object* v_log_1672_){
_start:
{
lean_object* v___x_1673_; 
v___x_1673_ = lean_array_get_size(v_log_1672_);
return v___x_1673_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_size___boxed(lean_object* v_log_1674_){
_start:
{
lean_object* v_res_1675_; 
v_res_1675_ = l_Lake_Log_size(v_log_1674_);
lean_dec_ref(v_log_1674_);
return v_res_1675_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_isEmpty(lean_object* v_log_1676_){
_start:
{
lean_object* v___x_1677_; lean_object* v___x_1678_; uint8_t v___x_1679_; 
v___x_1677_ = lean_array_get_size(v_log_1676_);
v___x_1678_ = lean_unsigned_to_nat(0u);
v___x_1679_ = lean_nat_dec_eq(v___x_1677_, v___x_1678_);
return v___x_1679_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_isEmpty___boxed(lean_object* v_log_1680_){
_start:
{
uint8_t v_res_1681_; lean_object* v_r_1682_; 
v_res_1681_ = l_Lake_Log_isEmpty(v_log_1680_);
lean_dec_ref(v_log_1680_);
v_r_1682_ = lean_box(v_res_1681_);
return v_r_1682_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_hasEntries(lean_object* v_log_1683_){
_start:
{
lean_object* v___x_1684_; lean_object* v___x_1685_; uint8_t v___x_1686_; 
v___x_1684_ = lean_array_get_size(v_log_1683_);
v___x_1685_ = lean_unsigned_to_nat(0u);
v___x_1686_ = lean_nat_dec_eq(v___x_1684_, v___x_1685_);
if (v___x_1686_ == 0)
{
uint8_t v___x_1687_; 
v___x_1687_ = 1;
return v___x_1687_;
}
else
{
uint8_t v___x_1688_; 
v___x_1688_ = 0;
return v___x_1688_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_hasEntries___boxed(lean_object* v_log_1689_){
_start:
{
uint8_t v_res_1690_; lean_object* v_r_1691_; 
v_res_1690_ = l_Lake_Log_hasEntries(v_log_1689_);
lean_dec_ref(v_log_1689_);
v_r_1691_ = lean_box(v_res_1690_);
return v_r_1691_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_endPos(lean_object* v_log_1692_){
_start:
{
lean_object* v___x_1693_; 
v___x_1693_ = lean_array_get_size(v_log_1692_);
return v___x_1693_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_endPos___boxed(lean_object* v_log_1694_){
_start:
{
lean_object* v_res_1695_; 
v_res_1695_ = l_Lake_Log_endPos(v_log_1694_);
lean_dec_ref(v_log_1694_);
return v_res_1695_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_push(lean_object* v_log_1696_, lean_object* v_e_1697_){
_start:
{
lean_object* v___x_1698_; 
v___x_1698_ = lean_array_push(v_log_1696_, v_e_1697_);
return v___x_1698_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_append(lean_object* v_log_1699_, lean_object* v_o_1700_){
_start:
{
lean_object* v___x_1701_; 
v___x_1701_ = l_Array_append___redArg(v_log_1699_, v_o_1700_);
return v___x_1701_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_append___boxed(lean_object* v_log_1702_, lean_object* v_o_1703_){
_start:
{
lean_object* v_res_1704_; 
v_res_1704_ = l_Lake_Log_append(v_log_1702_, v_o_1703_);
lean_dec_ref(v_o_1703_);
return v_res_1704_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_extract(lean_object* v_log_1707_, lean_object* v_start_1708_, lean_object* v_stop_1709_){
_start:
{
lean_object* v___x_1710_; 
v___x_1710_ = l_Array_extract___redArg(v_log_1707_, v_start_1708_, v_stop_1709_);
return v___x_1710_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_extract___boxed(lean_object* v_log_1711_, lean_object* v_start_1712_, lean_object* v_stop_1713_){
_start:
{
lean_object* v_res_1714_; 
v_res_1714_ = l_Lake_Log_extract(v_log_1711_, v_start_1712_, v_stop_1713_);
lean_dec_ref(v_log_1711_);
return v_res_1714_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_dropFrom(lean_object* v_log_1715_, lean_object* v_pos_1716_){
_start:
{
lean_object* v___x_1717_; 
v___x_1717_ = l_Array_shrink___redArg(v_log_1715_, v_pos_1716_);
return v___x_1717_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_dropFrom___boxed(lean_object* v_log_1718_, lean_object* v_pos_1719_){
_start:
{
lean_object* v_res_1720_; 
v_res_1720_ = l_Lake_Log_dropFrom(v_log_1718_, v_pos_1719_);
lean_dec(v_pos_1719_);
return v_res_1720_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_takeFrom(lean_object* v_log_1721_, lean_object* v_pos_1722_){
_start:
{
lean_object* v___x_1723_; lean_object* v___x_1724_; 
v___x_1723_ = lean_array_get_size(v_log_1721_);
v___x_1724_ = l_Array_extract___redArg(v_log_1721_, v_pos_1722_, v___x_1723_);
return v___x_1724_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_takeFrom___boxed(lean_object* v_log_1725_, lean_object* v_pos_1726_){
_start:
{
lean_object* v_res_1727_; 
v_res_1727_ = l_Lake_Log_takeFrom(v_log_1725_, v_pos_1726_);
lean_dec_ref(v_log_1725_);
return v_res_1727_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_split(lean_object* v_log_1728_, lean_object* v_pos_1729_){
_start:
{
lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; 
lean_inc_ref(v_log_1728_);
v___x_1730_ = l_Array_shrink___redArg(v_log_1728_, v_pos_1729_);
v___x_1731_ = lean_array_get_size(v_log_1728_);
v___x_1732_ = l_Array_extract___redArg(v_log_1728_, v_pos_1729_, v___x_1731_);
lean_dec_ref(v_log_1728_);
v___x_1733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1733_, 0, v___x_1730_);
lean_ctor_set(v___x_1733_, 1, v___x_1732_);
return v___x_1733_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0(lean_object* v_as_1735_, size_t v_i_1736_, size_t v_stop_1737_, lean_object* v_b_1738_){
_start:
{
uint8_t v___x_1739_; 
v___x_1739_ = lean_usize_dec_eq(v_i_1736_, v_stop_1737_);
if (v___x_1739_ == 0)
{
lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; size_t v___x_1745_; size_t v___x_1746_; 
v___x_1740_ = lean_array_uget_borrowed(v_as_1735_, v_i_1736_);
v___x_1741_ = l_Lake_LogEntry_toString(v___x_1740_, v___x_1739_);
v___x_1742_ = lean_string_append(v_b_1738_, v___x_1741_);
lean_dec_ref(v___x_1741_);
v___x_1743_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___closed__0));
v___x_1744_ = lean_string_append(v___x_1742_, v___x_1743_);
v___x_1745_ = ((size_t)1ULL);
v___x_1746_ = lean_usize_add(v_i_1736_, v___x_1745_);
v_i_1736_ = v___x_1746_;
v_b_1738_ = v___x_1744_;
goto _start;
}
else
{
return v_b_1738_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___boxed(lean_object* v_as_1748_, lean_object* v_i_1749_, lean_object* v_stop_1750_, lean_object* v_b_1751_){
_start:
{
size_t v_i_boxed_1752_; size_t v_stop_boxed_1753_; lean_object* v_res_1754_; 
v_i_boxed_1752_ = lean_unbox_usize(v_i_1749_);
lean_dec(v_i_1749_);
v_stop_boxed_1753_ = lean_unbox_usize(v_stop_1750_);
lean_dec(v_stop_1750_);
v_res_1754_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0(v_as_1748_, v_i_boxed_1752_, v_stop_boxed_1753_, v_b_1751_);
lean_dec_ref(v_as_1748_);
return v_res_1754_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_toString(lean_object* v_log_1755_){
_start:
{
lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; uint8_t v___x_1759_; 
v___x_1756_ = ((lean_object*)(l_Lake_instInhabitedLogEntry_default___closed__0));
v___x_1757_ = lean_unsigned_to_nat(0u);
v___x_1758_ = lean_array_get_size(v_log_1755_);
v___x_1759_ = lean_nat_dec_lt(v___x_1757_, v___x_1758_);
if (v___x_1759_ == 0)
{
return v___x_1756_;
}
else
{
uint8_t v___x_1760_; 
v___x_1760_ = lean_nat_dec_le(v___x_1758_, v___x_1758_);
if (v___x_1760_ == 0)
{
if (v___x_1759_ == 0)
{
return v___x_1756_;
}
else
{
size_t v___x_1761_; size_t v___x_1762_; lean_object* v___x_1763_; 
v___x_1761_ = ((size_t)0ULL);
v___x_1762_ = lean_usize_of_nat(v___x_1758_);
v___x_1763_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0(v_log_1755_, v___x_1761_, v___x_1762_, v___x_1756_);
return v___x_1763_;
}
}
else
{
size_t v___x_1764_; size_t v___x_1765_; lean_object* v___x_1766_; 
v___x_1764_ = ((size_t)0ULL);
v___x_1765_ = lean_usize_of_nat(v___x_1758_);
v___x_1766_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0(v_log_1755_, v___x_1764_, v___x_1765_, v___x_1756_);
return v___x_1766_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_toString___boxed(lean_object* v_log_1767_){
_start:
{
lean_object* v_res_1768_; 
v_res_1768_ = l_Lake_Log_toString(v_log_1767_);
lean_dec_ref(v_log_1767_);
return v_res_1768_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_replay___redArg___lam__0(lean_object* v_logger_1771_, lean_object* v_x_1772_, lean_object* v___y_1773_){
_start:
{
lean_object* v___x_1774_; 
v___x_1774_ = lean_apply_1(v_logger_1771_, v___y_1773_);
return v___x_1774_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_replay___redArg(lean_object* v_inst_1775_, lean_object* v_logger_1776_, lean_object* v_log_1777_){
_start:
{
lean_object* v_toApplicative_1778_; lean_object* v_toPure_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; uint8_t v___x_1783_; 
v_toApplicative_1778_ = lean_ctor_get(v_inst_1775_, 0);
v_toPure_1779_ = lean_ctor_get(v_toApplicative_1778_, 1);
v___x_1780_ = lean_unsigned_to_nat(0u);
v___x_1781_ = lean_array_get_size(v_log_1777_);
v___x_1782_ = lean_box(0);
v___x_1783_ = lean_nat_dec_lt(v___x_1780_, v___x_1781_);
if (v___x_1783_ == 0)
{
lean_object* v___x_1784_; 
lean_inc(v_toPure_1779_);
lean_dec_ref(v_log_1777_);
lean_dec(v_logger_1776_);
lean_dec_ref(v_inst_1775_);
v___x_1784_ = lean_apply_2(v_toPure_1779_, lean_box(0), v___x_1782_);
return v___x_1784_;
}
else
{
lean_object* v___f_1785_; uint8_t v___x_1786_; 
v___f_1785_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1785_, 0, v_logger_1776_);
v___x_1786_ = lean_nat_dec_le(v___x_1781_, v___x_1781_);
if (v___x_1786_ == 0)
{
if (v___x_1783_ == 0)
{
lean_object* v___x_1787_; 
lean_inc(v_toPure_1779_);
lean_dec_ref(v___f_1785_);
lean_dec_ref(v_log_1777_);
lean_dec_ref(v_inst_1775_);
v___x_1787_ = lean_apply_2(v_toPure_1779_, lean_box(0), v___x_1782_);
return v___x_1787_;
}
else
{
size_t v___x_1788_; size_t v___x_1789_; lean_object* v___x_1790_; 
v___x_1788_ = ((size_t)0ULL);
v___x_1789_ = lean_usize_of_nat(v___x_1781_);
v___x_1790_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1775_, v___f_1785_, v_log_1777_, v___x_1788_, v___x_1789_, v___x_1782_);
return v___x_1790_;
}
}
else
{
size_t v___x_1791_; size_t v___x_1792_; lean_object* v___x_1793_; 
v___x_1791_ = ((size_t)0ULL);
v___x_1792_ = lean_usize_of_nat(v___x_1781_);
v___x_1793_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1775_, v___f_1785_, v_log_1777_, v___x_1791_, v___x_1792_, v___x_1782_);
return v___x_1793_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_replay(lean_object* v_m_1794_, lean_object* v_inst_1795_, lean_object* v_logger_1796_, lean_object* v_log_1797_){
_start:
{
lean_object* v_toApplicative_1798_; lean_object* v_toPure_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; uint8_t v___x_1803_; 
v_toApplicative_1798_ = lean_ctor_get(v_inst_1795_, 0);
v_toPure_1799_ = lean_ctor_get(v_toApplicative_1798_, 1);
v___x_1800_ = lean_unsigned_to_nat(0u);
v___x_1801_ = lean_array_get_size(v_log_1797_);
v___x_1802_ = lean_box(0);
v___x_1803_ = lean_nat_dec_lt(v___x_1800_, v___x_1801_);
if (v___x_1803_ == 0)
{
lean_object* v___x_1804_; 
lean_inc(v_toPure_1799_);
lean_dec_ref(v_log_1797_);
lean_dec(v_logger_1796_);
lean_dec_ref(v_inst_1795_);
v___x_1804_ = lean_apply_2(v_toPure_1799_, lean_box(0), v___x_1802_);
return v___x_1804_;
}
else
{
lean_object* v___f_1805_; uint8_t v___x_1806_; 
v___f_1805_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1805_, 0, v_logger_1796_);
v___x_1806_ = lean_nat_dec_le(v___x_1801_, v___x_1801_);
if (v___x_1806_ == 0)
{
if (v___x_1803_ == 0)
{
lean_object* v___x_1807_; 
lean_inc(v_toPure_1799_);
lean_dec_ref(v___f_1805_);
lean_dec_ref(v_log_1797_);
lean_dec_ref(v_inst_1795_);
v___x_1807_ = lean_apply_2(v_toPure_1799_, lean_box(0), v___x_1802_);
return v___x_1807_;
}
else
{
size_t v___x_1808_; size_t v___x_1809_; lean_object* v___x_1810_; 
v___x_1808_ = ((size_t)0ULL);
v___x_1809_ = lean_usize_of_nat(v___x_1801_);
v___x_1810_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1795_, v___f_1805_, v_log_1797_, v___x_1808_, v___x_1809_, v___x_1802_);
return v___x_1810_;
}
}
else
{
size_t v___x_1811_; size_t v___x_1812_; lean_object* v___x_1813_; 
v___x_1811_ = ((size_t)0ULL);
v___x_1812_ = lean_usize_of_nat(v___x_1801_);
v___x_1813_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1795_, v___f_1805_, v_log_1797_, v___x_1811_, v___x_1812_, v___x_1802_);
return v___x_1813_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_filter___lam__0(lean_object* v_f_1814_, lean_object* v_x1_1815_, lean_object* v_x2_1816_){
_start:
{
lean_object* v___x_1817_; uint8_t v___x_1818_; 
lean_inc_ref(v_x2_1816_);
v___x_1817_ = lean_apply_1(v_f_1814_, v_x2_1816_);
v___x_1818_ = lean_unbox(v___x_1817_);
if (v___x_1818_ == 0)
{
lean_dec_ref(v_x2_1816_);
return v_x1_1815_;
}
else
{
lean_object* v___x_1819_; 
v___x_1819_ = lean_array_push(v_x1_1815_, v_x2_1816_);
return v___x_1819_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_filter(lean_object* v_f_1839_, lean_object* v_log_1840_){
_start:
{
lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; uint8_t v___x_1845_; 
v___x_1841_ = lean_unsigned_to_nat(0u);
v___x_1842_ = lean_array_get_size(v_log_1840_);
v___x_1843_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_1844_ = ((lean_object*)(l_Lake_Log_filter___closed__9));
v___x_1845_ = lean_nat_dec_lt(v___x_1841_, v___x_1842_);
if (v___x_1845_ == 0)
{
lean_dec_ref(v_log_1840_);
lean_dec_ref(v_f_1839_);
return v___x_1843_;
}
else
{
lean_object* v___f_1846_; uint8_t v___x_1847_; 
v___f_1846_ = lean_alloc_closure((void*)(l_Lake_Log_filter___lam__0), 3, 1);
lean_closure_set(v___f_1846_, 0, v_f_1839_);
v___x_1847_ = lean_nat_dec_le(v___x_1842_, v___x_1842_);
if (v___x_1847_ == 0)
{
if (v___x_1845_ == 0)
{
lean_dec_ref(v___f_1846_);
lean_dec_ref(v_log_1840_);
return v___x_1843_;
}
else
{
size_t v___x_1848_; size_t v___x_1849_; lean_object* v___x_1850_; 
v___x_1848_ = ((size_t)0ULL);
v___x_1849_ = lean_usize_of_nat(v___x_1842_);
v___x_1850_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1844_, v___f_1846_, v_log_1840_, v___x_1848_, v___x_1849_, v___x_1843_);
return v___x_1850_;
}
}
else
{
size_t v___x_1851_; size_t v___x_1852_; lean_object* v___x_1853_; 
v___x_1851_ = ((size_t)0ULL);
v___x_1852_ = lean_usize_of_nat(v___x_1842_);
v___x_1853_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1844_, v___f_1846_, v_log_1840_, v___x_1851_, v___x_1852_, v___x_1843_);
return v___x_1853_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_Log_any___lam__0(lean_object* v_f_1854_, lean_object* v_x_1855_){
_start:
{
lean_object* v___x_1856_; uint8_t v___x_1857_; 
v___x_1856_ = lean_apply_1(v_f_1854_, v_x_1855_);
v___x_1857_ = lean_unbox(v___x_1856_);
return v___x_1857_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_any___lam__0___boxed(lean_object* v_f_1858_, lean_object* v_x_1859_){
_start:
{
uint8_t v_res_1860_; lean_object* v_r_1861_; 
v_res_1860_ = l_Lake_Log_any___lam__0(v_f_1858_, v_x_1859_);
v_r_1861_ = lean_box(v_res_1860_);
return v_r_1861_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_any(lean_object* v_f_1862_, lean_object* v_log_1863_){
_start:
{
lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; uint8_t v___x_1867_; 
v___x_1864_ = lean_unsigned_to_nat(0u);
v___x_1865_ = lean_array_get_size(v_log_1863_);
v___x_1866_ = ((lean_object*)(l_Lake_Log_filter___closed__9));
v___x_1867_ = lean_nat_dec_lt(v___x_1864_, v___x_1865_);
if (v___x_1867_ == 0)
{
lean_dec_ref(v_log_1863_);
lean_dec_ref(v_f_1862_);
return v___x_1867_;
}
else
{
if (v___x_1867_ == 0)
{
lean_dec_ref(v_log_1863_);
lean_dec_ref(v_f_1862_);
return v___x_1867_;
}
else
{
lean_object* v___f_1868_; size_t v___x_1869_; size_t v___x_1870_; lean_object* v___x_1871_; uint8_t v___x_1872_; 
v___f_1868_ = lean_alloc_closure((void*)(l_Lake_Log_any___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1868_, 0, v_f_1862_);
v___x_1869_ = ((size_t)0ULL);
v___x_1870_ = lean_usize_of_nat(v___x_1865_);
v___x_1871_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_1866_, v___f_1868_, v_log_1863_, v___x_1869_, v___x_1870_);
v___x_1872_ = lean_unbox(v___x_1871_);
lean_dec(v___x_1871_);
return v___x_1872_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_any___boxed(lean_object* v_f_1873_, lean_object* v_log_1874_){
_start:
{
uint8_t v_res_1875_; lean_object* v_r_1876_; 
v_res_1875_ = l_Lake_Log_any(v_f_1873_, v_log_1874_);
v_r_1876_ = lean_box(v_res_1875_);
return v_r_1876_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0(lean_object* v_as_1877_, size_t v_i_1878_, size_t v_stop_1879_, uint8_t v_b_1880_){
_start:
{
uint8_t v___y_1882_; uint8_t v___x_1886_; 
v___x_1886_ = lean_usize_dec_eq(v_i_1878_, v_stop_1879_);
if (v___x_1886_ == 0)
{
lean_object* v___x_1887_; uint8_t v_level_1888_; uint8_t v___x_1889_; 
v___x_1887_ = lean_array_uget_borrowed(v_as_1877_, v_i_1878_);
v_level_1888_ = lean_ctor_get_uint8(v___x_1887_, sizeof(void*)*1);
v___x_1889_ = l_Lake_instOrdLogLevel_ord(v_b_1880_, v_level_1888_);
if (v___x_1889_ == 2)
{
if (v___x_1886_ == 0)
{
v___y_1882_ = v_b_1880_;
goto v___jp_1881_;
}
else
{
v___y_1882_ = v_level_1888_;
goto v___jp_1881_;
}
}
else
{
v___y_1882_ = v_level_1888_;
goto v___jp_1881_;
}
}
else
{
return v_b_1880_;
}
v___jp_1881_:
{
size_t v___x_1883_; size_t v___x_1884_; 
v___x_1883_ = ((size_t)1ULL);
v___x_1884_ = lean_usize_add(v_i_1878_, v___x_1883_);
v_i_1878_ = v___x_1884_;
v_b_1880_ = v___y_1882_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0___boxed(lean_object* v_as_1890_, lean_object* v_i_1891_, lean_object* v_stop_1892_, lean_object* v_b_1893_){
_start:
{
size_t v_i_boxed_1894_; size_t v_stop_boxed_1895_; uint8_t v_b_boxed_1896_; uint8_t v_res_1897_; lean_object* v_r_1898_; 
v_i_boxed_1894_ = lean_unbox_usize(v_i_1891_);
lean_dec(v_i_1891_);
v_stop_boxed_1895_ = lean_unbox_usize(v_stop_1892_);
lean_dec(v_stop_1892_);
v_b_boxed_1896_ = lean_unbox(v_b_1893_);
v_res_1897_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0(v_as_1890_, v_i_boxed_1894_, v_stop_boxed_1895_, v_b_boxed_1896_);
lean_dec_ref(v_as_1890_);
v_r_1898_ = lean_box(v_res_1897_);
return v_r_1898_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_maxLv(lean_object* v_log_1899_){
_start:
{
uint8_t v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; uint8_t v___x_1903_; 
v___x_1900_ = 0;
v___x_1901_ = lean_unsigned_to_nat(0u);
v___x_1902_ = lean_array_get_size(v_log_1899_);
v___x_1903_ = lean_nat_dec_lt(v___x_1901_, v___x_1902_);
if (v___x_1903_ == 0)
{
return v___x_1900_;
}
else
{
uint8_t v___x_1904_; 
v___x_1904_ = lean_nat_dec_le(v___x_1902_, v___x_1902_);
if (v___x_1904_ == 0)
{
if (v___x_1903_ == 0)
{
return v___x_1900_;
}
else
{
size_t v___x_1905_; size_t v___x_1906_; uint8_t v___x_1907_; 
v___x_1905_ = ((size_t)0ULL);
v___x_1906_ = lean_usize_of_nat(v___x_1902_);
v___x_1907_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0(v_log_1899_, v___x_1905_, v___x_1906_, v___x_1900_);
return v___x_1907_;
}
}
else
{
size_t v___x_1908_; size_t v___x_1909_; uint8_t v___x_1910_; 
v___x_1908_ = ((size_t)0ULL);
v___x_1909_ = lean_usize_of_nat(v___x_1902_);
v___x_1910_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0(v_log_1899_, v___x_1908_, v___x_1909_, v___x_1900_);
return v___x_1910_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_maxLv___boxed(lean_object* v_log_1911_){
_start:
{
uint8_t v_res_1912_; lean_object* v_r_1913_; 
v_res_1912_ = l_Lake_Log_maxLv(v_log_1911_);
lean_dec_ref(v_log_1911_);
v_r_1913_ = lean_box(v_res_1912_);
return v_r_1913_;
}
}
LEAN_EXPORT lean_object* l_Lake_pushLogEntry___redArg___lam__0(lean_object* v_e_1914_, lean_object* v_s_1915_){
_start:
{
lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; 
v___x_1916_ = lean_box(0);
v___x_1917_ = lean_array_push(v_s_1915_, v_e_1914_);
v___x_1918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1918_, 0, v___x_1916_);
lean_ctor_set(v___x_1918_, 1, v___x_1917_);
return v___x_1918_;
}
}
LEAN_EXPORT lean_object* l_Lake_pushLogEntry___redArg(lean_object* v_inst_1919_, lean_object* v_e_1920_){
_start:
{
lean_object* v_modifyGet_1921_; lean_object* v___f_1922_; lean_object* v___x_1923_; 
v_modifyGet_1921_ = lean_ctor_get(v_inst_1919_, 2);
lean_inc(v_modifyGet_1921_);
lean_dec_ref(v_inst_1919_);
v___f_1922_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1922_, 0, v_e_1920_);
v___x_1923_ = lean_apply_2(v_modifyGet_1921_, lean_box(0), v___f_1922_);
return v___x_1923_;
}
}
LEAN_EXPORT lean_object* l_Lake_pushLogEntry(lean_object* v_m_1924_, lean_object* v_inst_1925_, lean_object* v_e_1926_){
_start:
{
lean_object* v_modifyGet_1927_; lean_object* v___f_1928_; lean_object* v___x_1929_; 
v_modifyGet_1927_ = lean_ctor_get(v_inst_1925_, 2);
lean_inc(v_modifyGet_1927_);
lean_dec_ref(v_inst_1925_);
v___f_1928_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1928_, 0, v_e_1926_);
v___x_1929_ = lean_apply_2(v_modifyGet_1927_, lean_box(0), v___f_1928_);
return v___x_1929_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_ofMonadState___redArg(lean_object* v_inst_1930_){
_start:
{
lean_object* v___x_1931_; 
v___x_1931_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry), 3, 2);
lean_closure_set(v___x_1931_, 0, lean_box(0));
lean_closure_set(v___x_1931_, 1, v_inst_1930_);
return v___x_1931_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_ofMonadState(lean_object* v_m_1932_, lean_object* v_inst_1933_){
_start:
{
lean_object* v___x_1934_; 
v___x_1934_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry), 3, 2);
lean_closure_set(v___x_1934_, 0, lean_box(0));
lean_closure_set(v___x_1934_, 1, v_inst_1933_);
return v___x_1934_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLog___redArg(lean_object* v_inst_1935_){
_start:
{
lean_object* v_get_1936_; 
v_get_1936_ = lean_ctor_get(v_inst_1935_, 0);
lean_inc(v_get_1936_);
return v_get_1936_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLog___redArg___boxed(lean_object* v_inst_1937_){
_start:
{
lean_object* v_res_1938_; 
v_res_1938_ = l_Lake_getLog___redArg(v_inst_1937_);
lean_dec_ref(v_inst_1937_);
return v_res_1938_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLog(lean_object* v_m_1939_, lean_object* v_inst_1940_){
_start:
{
lean_object* v_get_1941_; 
v_get_1941_ = lean_ctor_get(v_inst_1940_, 0);
lean_inc(v_get_1941_);
return v_get_1941_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLog___boxed(lean_object* v_m_1942_, lean_object* v_inst_1943_){
_start:
{
lean_object* v_res_1944_; 
v_res_1944_ = l_Lake_getLog(v_m_1942_, v_inst_1943_);
lean_dec_ref(v_inst_1943_);
return v_res_1944_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg___lam__0(lean_object* v_x_1945_){
_start:
{
lean_object* v___x_1946_; 
v___x_1946_ = lean_array_get_size(v_x_1945_);
return v___x_1946_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg___lam__0___boxed(lean_object* v_x_1947_){
_start:
{
lean_object* v_res_1948_; 
v_res_1948_ = l_Lake_getLogPos___redArg___lam__0(v_x_1947_);
lean_dec_ref(v_x_1947_);
return v_res_1948_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg(lean_object* v_inst_1950_, lean_object* v_inst_1951_){
_start:
{
lean_object* v_map_1952_; lean_object* v_get_1953_; lean_object* v___f_1954_; lean_object* v___x_1955_; 
v_map_1952_ = lean_ctor_get(v_inst_1950_, 0);
lean_inc(v_map_1952_);
lean_dec_ref(v_inst_1950_);
v_get_1953_ = lean_ctor_get(v_inst_1951_, 0);
lean_inc(v_get_1953_);
lean_dec_ref(v_inst_1951_);
v___f_1954_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_1955_ = lean_apply_4(v_map_1952_, lean_box(0), lean_box(0), v___f_1954_, v_get_1953_);
return v___x_1955_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLogPos(lean_object* v_m_1956_, lean_object* v_inst_1957_, lean_object* v_inst_1958_){
_start:
{
lean_object* v_map_1959_; lean_object* v_get_1960_; lean_object* v___f_1961_; lean_object* v___x_1962_; 
v_map_1959_ = lean_ctor_get(v_inst_1957_, 0);
lean_inc(v_map_1959_);
lean_dec_ref(v_inst_1957_);
v_get_1960_ = lean_ctor_get(v_inst_1958_, 0);
lean_inc(v_get_1960_);
lean_dec_ref(v_inst_1958_);
v___f_1961_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_1962_ = lean_apply_4(v_map_1959_, lean_box(0), lean_box(0), v___f_1961_, v_get_1960_);
return v___x_1962_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLog___redArg___lam__0(lean_object* v_log_1963_){
_start:
{
lean_object* v___x_1964_; lean_object* v___x_1965_; 
v___x_1964_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_1965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1965_, 0, v_log_1963_);
lean_ctor_set(v___x_1965_, 1, v___x_1964_);
return v___x_1965_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLog___redArg(lean_object* v_inst_1967_){
_start:
{
lean_object* v_modifyGet_1968_; lean_object* v___f_1969_; lean_object* v___x_1970_; 
v_modifyGet_1968_ = lean_ctor_get(v_inst_1967_, 2);
lean_inc(v_modifyGet_1968_);
lean_dec_ref(v_inst_1967_);
v___f_1969_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_1970_ = lean_apply_2(v_modifyGet_1968_, lean_box(0), v___f_1969_);
return v___x_1970_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLog(lean_object* v_m_1971_, lean_object* v_inst_1972_){
_start:
{
lean_object* v_modifyGet_1973_; lean_object* v___f_1974_; lean_object* v___x_1975_; 
v_modifyGet_1973_ = lean_ctor_get(v_inst_1972_, 2);
lean_inc(v_modifyGet_1973_);
lean_dec_ref(v_inst_1972_);
v___f_1974_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_1975_ = lean_apply_2(v_modifyGet_1973_, lean_box(0), v___f_1974_);
return v___x_1975_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLogFrom___redArg___lam__0(lean_object* v_pos_1976_, lean_object* v_log_1977_){
_start:
{
lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; 
v___x_1978_ = lean_array_get_size(v_log_1977_);
lean_inc(v_pos_1976_);
v___x_1979_ = l_Array_extract___redArg(v_log_1977_, v_pos_1976_, v___x_1978_);
v___x_1980_ = l_Array_shrink___redArg(v_log_1977_, v_pos_1976_);
lean_dec(v_pos_1976_);
v___x_1981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1981_, 0, v___x_1979_);
lean_ctor_set(v___x_1981_, 1, v___x_1980_);
return v___x_1981_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLogFrom___redArg(lean_object* v_inst_1982_, lean_object* v_pos_1983_){
_start:
{
lean_object* v_modifyGet_1984_; lean_object* v___f_1985_; lean_object* v___x_1986_; 
v_modifyGet_1984_ = lean_ctor_get(v_inst_1982_, 2);
lean_inc(v_modifyGet_1984_);
lean_dec_ref(v_inst_1982_);
v___f_1985_ = lean_alloc_closure((void*)(l_Lake_takeLogFrom___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1985_, 0, v_pos_1983_);
v___x_1986_ = lean_apply_2(v_modifyGet_1984_, lean_box(0), v___f_1985_);
return v___x_1986_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLogFrom(lean_object* v_m_1987_, lean_object* v_inst_1988_, lean_object* v_pos_1989_){
_start:
{
lean_object* v_modifyGet_1990_; lean_object* v___f_1991_; lean_object* v___x_1992_; 
v_modifyGet_1990_ = lean_ctor_get(v_inst_1988_, 2);
lean_inc(v_modifyGet_1990_);
lean_dec_ref(v_inst_1988_);
v___f_1991_ = lean_alloc_closure((void*)(l_Lake_takeLogFrom___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1991_, 0, v_pos_1989_);
v___x_1992_ = lean_apply_2(v_modifyGet_1990_, lean_box(0), v___f_1991_);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg___lam__0(lean_object* v_pos_1993_, lean_object* v_s_1994_){
_start:
{
lean_object* v___x_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; 
v___x_1995_ = lean_box(0);
v___x_1996_ = l_Array_shrink___redArg(v_s_1994_, v_pos_1993_);
v___x_1997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1997_, 0, v___x_1995_);
lean_ctor_set(v___x_1997_, 1, v___x_1996_);
return v___x_1997_;
}
}
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg___lam__0___boxed(lean_object* v_pos_1998_, lean_object* v_s_1999_){
_start:
{
lean_object* v_res_2000_; 
v_res_2000_ = l_Lake_dropLogFrom___redArg___lam__0(v_pos_1998_, v_s_1999_);
lean_dec(v_pos_1998_);
return v_res_2000_;
}
}
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg(lean_object* v_inst_2001_, lean_object* v_pos_2002_){
_start:
{
lean_object* v_modifyGet_2003_; lean_object* v___f_2004_; lean_object* v___x_2005_; 
v_modifyGet_2003_ = lean_ctor_get(v_inst_2001_, 2);
lean_inc(v_modifyGet_2003_);
lean_dec_ref(v_inst_2001_);
v___f_2004_ = lean_alloc_closure((void*)(l_Lake_dropLogFrom___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2004_, 0, v_pos_2002_);
v___x_2005_ = lean_apply_2(v_modifyGet_2003_, lean_box(0), v___f_2004_);
return v___x_2005_;
}
}
LEAN_EXPORT lean_object* l_Lake_dropLogFrom(lean_object* v_m_2006_, lean_object* v_inst_2007_, lean_object* v_pos_2008_){
_start:
{
lean_object* v_modifyGet_2009_; lean_object* v___f_2010_; lean_object* v___x_2011_; 
v_modifyGet_2009_ = lean_ctor_get(v_inst_2007_, 2);
lean_inc(v_modifyGet_2009_);
lean_dec_ref(v_inst_2007_);
v___f_2010_ = lean_alloc_closure((void*)(l_Lake_dropLogFrom___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2010_, 0, v_pos_2008_);
v___x_2011_ = lean_apply_2(v_modifyGet_2009_, lean_box(0), v___f_2010_);
return v___x_2011_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__1(lean_object* v_iniPos_2012_, lean_object* v_toPure_2013_, lean_object* v_log_2014_){
_start:
{
lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; 
v___x_2015_ = lean_array_get_size(v_log_2014_);
v___x_2016_ = l_Array_extract___redArg(v_log_2014_, v_iniPos_2012_, v___x_2015_);
v___x_2017_ = lean_apply_2(v_toPure_2013_, lean_box(0), v___x_2016_);
return v___x_2017_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__1___boxed(lean_object* v_iniPos_2018_, lean_object* v_toPure_2019_, lean_object* v_log_2020_){
_start:
{
lean_object* v_res_2021_; 
v_res_2021_ = l_Lake_extractLog___redArg___lam__1(v_iniPos_2018_, v_toPure_2019_, v_log_2020_);
lean_dec_ref(v_log_2020_);
return v_res_2021_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__0(lean_object* v_toBind_2022_, lean_object* v_get_2023_, lean_object* v___f_2024_, lean_object* v_____r_2025_){
_start:
{
lean_object* v___x_2026_; 
v___x_2026_ = lean_apply_4(v_toBind_2022_, lean_box(0), lean_box(0), v_get_2023_, v___f_2024_);
return v___x_2026_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__2(lean_object* v_toPure_2027_, lean_object* v_toBind_2028_, lean_object* v_get_2029_, lean_object* v_x_2030_, lean_object* v_iniPos_2031_){
_start:
{
lean_object* v___f_2032_; lean_object* v___f_2033_; lean_object* v___x_2034_; 
v___f_2032_ = lean_alloc_closure((void*)(l_Lake_extractLog___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_2032_, 0, v_iniPos_2031_);
lean_closure_set(v___f_2032_, 1, v_toPure_2027_);
lean_inc(v_toBind_2028_);
v___f_2033_ = lean_alloc_closure((void*)(l_Lake_extractLog___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2033_, 0, v_toBind_2028_);
lean_closure_set(v___f_2033_, 1, v_get_2029_);
lean_closure_set(v___f_2033_, 2, v___f_2032_);
v___x_2034_ = lean_apply_4(v_toBind_2028_, lean_box(0), lean_box(0), v_x_2030_, v___f_2033_);
return v___x_2034_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg(lean_object* v_inst_2035_, lean_object* v_inst_2036_, lean_object* v_x_2037_){
_start:
{
lean_object* v_toApplicative_2038_; lean_object* v_toFunctor_2039_; lean_object* v_toBind_2040_; lean_object* v_toPure_2041_; lean_object* v_map_2042_; lean_object* v_get_2043_; lean_object* v___f_2044_; lean_object* v___f_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; 
v_toApplicative_2038_ = lean_ctor_get(v_inst_2035_, 0);
lean_inc_ref(v_toApplicative_2038_);
v_toFunctor_2039_ = lean_ctor_get(v_toApplicative_2038_, 0);
lean_inc_ref(v_toFunctor_2039_);
v_toBind_2040_ = lean_ctor_get(v_inst_2035_, 1);
lean_inc_n(v_toBind_2040_, 2);
lean_dec_ref(v_inst_2035_);
v_toPure_2041_ = lean_ctor_get(v_toApplicative_2038_, 1);
lean_inc(v_toPure_2041_);
lean_dec_ref(v_toApplicative_2038_);
v_map_2042_ = lean_ctor_get(v_toFunctor_2039_, 0);
lean_inc(v_map_2042_);
lean_dec_ref(v_toFunctor_2039_);
v_get_2043_ = lean_ctor_get(v_inst_2036_, 0);
lean_inc_n(v_get_2043_, 2);
lean_dec_ref(v_inst_2036_);
v___f_2044_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2045_ = lean_alloc_closure((void*)(l_Lake_extractLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2045_, 0, v_toPure_2041_);
lean_closure_set(v___f_2045_, 1, v_toBind_2040_);
lean_closure_set(v___f_2045_, 2, v_get_2043_);
lean_closure_set(v___f_2045_, 3, v_x_2037_);
v___x_2046_ = lean_apply_4(v_map_2042_, lean_box(0), lean_box(0), v___f_2044_, v_get_2043_);
v___x_2047_ = lean_apply_4(v_toBind_2040_, lean_box(0), lean_box(0), v___x_2046_, v___f_2045_);
return v___x_2047_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog(lean_object* v_m_2048_, lean_object* v_inst_2049_, lean_object* v_inst_2050_, lean_object* v_x_2051_){
_start:
{
lean_object* v_toApplicative_2052_; lean_object* v_toFunctor_2053_; lean_object* v_toBind_2054_; lean_object* v_toPure_2055_; lean_object* v_map_2056_; lean_object* v_get_2057_; lean_object* v___f_2058_; lean_object* v___f_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; 
v_toApplicative_2052_ = lean_ctor_get(v_inst_2049_, 0);
lean_inc_ref(v_toApplicative_2052_);
v_toFunctor_2053_ = lean_ctor_get(v_toApplicative_2052_, 0);
lean_inc_ref(v_toFunctor_2053_);
v_toBind_2054_ = lean_ctor_get(v_inst_2049_, 1);
lean_inc_n(v_toBind_2054_, 2);
lean_dec_ref(v_inst_2049_);
v_toPure_2055_ = lean_ctor_get(v_toApplicative_2052_, 1);
lean_inc(v_toPure_2055_);
lean_dec_ref(v_toApplicative_2052_);
v_map_2056_ = lean_ctor_get(v_toFunctor_2053_, 0);
lean_inc(v_map_2056_);
lean_dec_ref(v_toFunctor_2053_);
v_get_2057_ = lean_ctor_get(v_inst_2050_, 0);
lean_inc_n(v_get_2057_, 2);
lean_dec_ref(v_inst_2050_);
v___f_2058_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2059_ = lean_alloc_closure((void*)(l_Lake_extractLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2059_, 0, v_toPure_2055_);
lean_closure_set(v___f_2059_, 1, v_toBind_2054_);
lean_closure_set(v___f_2059_, 2, v_get_2057_);
lean_closure_set(v___f_2059_, 3, v_x_2051_);
v___x_2060_ = lean_apply_4(v_map_2056_, lean_box(0), lean_box(0), v___f_2058_, v_get_2057_);
v___x_2061_ = lean_apply_4(v_toBind_2054_, lean_box(0), lean_box(0), v___x_2060_, v___f_2059_);
return v___x_2061_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__1(lean_object* v_iniPos_2062_, lean_object* v_a_2063_, lean_object* v_toPure_2064_, lean_object* v_log_2065_){
_start:
{
lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; 
v___x_2066_ = lean_array_get_size(v_log_2065_);
v___x_2067_ = l_Array_extract___redArg(v_log_2065_, v_iniPos_2062_, v___x_2066_);
v___x_2068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2068_, 0, v_a_2063_);
lean_ctor_set(v___x_2068_, 1, v___x_2067_);
v___x_2069_ = lean_apply_2(v_toPure_2064_, lean_box(0), v___x_2068_);
return v___x_2069_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__1___boxed(lean_object* v_iniPos_2070_, lean_object* v_a_2071_, lean_object* v_toPure_2072_, lean_object* v_log_2073_){
_start:
{
lean_object* v_res_2074_; 
v_res_2074_ = l_Lake_withExtractLog___redArg___lam__1(v_iniPos_2070_, v_a_2071_, v_toPure_2072_, v_log_2073_);
lean_dec_ref(v_log_2073_);
return v_res_2074_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__0(lean_object* v_iniPos_2075_, lean_object* v_toPure_2076_, lean_object* v_toBind_2077_, lean_object* v_get_2078_, lean_object* v_a_2079_){
_start:
{
lean_object* v___f_2080_; lean_object* v___x_2081_; 
v___f_2080_ = lean_alloc_closure((void*)(l_Lake_withExtractLog___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2080_, 0, v_iniPos_2075_);
lean_closure_set(v___f_2080_, 1, v_a_2079_);
lean_closure_set(v___f_2080_, 2, v_toPure_2076_);
v___x_2081_ = lean_apply_4(v_toBind_2077_, lean_box(0), lean_box(0), v_get_2078_, v___f_2080_);
return v___x_2081_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__2(lean_object* v_toPure_2082_, lean_object* v_toBind_2083_, lean_object* v_get_2084_, lean_object* v_x_2085_, lean_object* v_iniPos_2086_){
_start:
{
lean_object* v___f_2087_; lean_object* v___x_2088_; 
lean_inc(v_toBind_2083_);
v___f_2087_ = lean_alloc_closure((void*)(l_Lake_withExtractLog___redArg___lam__0), 5, 4);
lean_closure_set(v___f_2087_, 0, v_iniPos_2086_);
lean_closure_set(v___f_2087_, 1, v_toPure_2082_);
lean_closure_set(v___f_2087_, 2, v_toBind_2083_);
lean_closure_set(v___f_2087_, 3, v_get_2084_);
v___x_2088_ = lean_apply_4(v_toBind_2083_, lean_box(0), lean_box(0), v_x_2085_, v___f_2087_);
return v___x_2088_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg(lean_object* v_inst_2089_, lean_object* v_inst_2090_, lean_object* v_x_2091_){
_start:
{
lean_object* v_toApplicative_2092_; lean_object* v_toFunctor_2093_; lean_object* v_toBind_2094_; lean_object* v_toPure_2095_; lean_object* v_map_2096_; lean_object* v_get_2097_; lean_object* v___f_2098_; lean_object* v___f_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; 
v_toApplicative_2092_ = lean_ctor_get(v_inst_2089_, 0);
lean_inc_ref(v_toApplicative_2092_);
v_toFunctor_2093_ = lean_ctor_get(v_toApplicative_2092_, 0);
lean_inc_ref(v_toFunctor_2093_);
v_toBind_2094_ = lean_ctor_get(v_inst_2089_, 1);
lean_inc_n(v_toBind_2094_, 2);
lean_dec_ref(v_inst_2089_);
v_toPure_2095_ = lean_ctor_get(v_toApplicative_2092_, 1);
lean_inc(v_toPure_2095_);
lean_dec_ref(v_toApplicative_2092_);
v_map_2096_ = lean_ctor_get(v_toFunctor_2093_, 0);
lean_inc(v_map_2096_);
lean_dec_ref(v_toFunctor_2093_);
v_get_2097_ = lean_ctor_get(v_inst_2090_, 0);
lean_inc_n(v_get_2097_, 2);
lean_dec_ref(v_inst_2090_);
v___f_2098_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2099_ = lean_alloc_closure((void*)(l_Lake_withExtractLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2099_, 0, v_toPure_2095_);
lean_closure_set(v___f_2099_, 1, v_toBind_2094_);
lean_closure_set(v___f_2099_, 2, v_get_2097_);
lean_closure_set(v___f_2099_, 3, v_x_2091_);
v___x_2100_ = lean_apply_4(v_map_2096_, lean_box(0), lean_box(0), v___f_2098_, v_get_2097_);
v___x_2101_ = lean_apply_4(v_toBind_2094_, lean_box(0), lean_box(0), v___x_2100_, v___f_2099_);
return v___x_2101_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog(lean_object* v_m_2102_, lean_object* v_00_u03b1_2103_, lean_object* v_inst_2104_, lean_object* v_inst_2105_, lean_object* v_x_2106_){
_start:
{
lean_object* v_toApplicative_2107_; lean_object* v_toFunctor_2108_; lean_object* v_toBind_2109_; lean_object* v_toPure_2110_; lean_object* v_map_2111_; lean_object* v_get_2112_; lean_object* v___f_2113_; lean_object* v___f_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; 
v_toApplicative_2107_ = lean_ctor_get(v_inst_2104_, 0);
lean_inc_ref(v_toApplicative_2107_);
v_toFunctor_2108_ = lean_ctor_get(v_toApplicative_2107_, 0);
lean_inc_ref(v_toFunctor_2108_);
v_toBind_2109_ = lean_ctor_get(v_inst_2104_, 1);
lean_inc_n(v_toBind_2109_, 2);
lean_dec_ref(v_inst_2104_);
v_toPure_2110_ = lean_ctor_get(v_toApplicative_2107_, 1);
lean_inc(v_toPure_2110_);
lean_dec_ref(v_toApplicative_2107_);
v_map_2111_ = lean_ctor_get(v_toFunctor_2108_, 0);
lean_inc(v_map_2111_);
lean_dec_ref(v_toFunctor_2108_);
v_get_2112_ = lean_ctor_get(v_inst_2105_, 0);
lean_inc_n(v_get_2112_, 2);
lean_dec_ref(v_inst_2105_);
v___f_2113_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2114_ = lean_alloc_closure((void*)(l_Lake_withExtractLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2114_, 0, v_toPure_2110_);
lean_closure_set(v___f_2114_, 1, v_toBind_2109_);
lean_closure_set(v___f_2114_, 2, v_get_2112_);
lean_closure_set(v___f_2114_, 3, v_x_2106_);
v___x_2115_ = lean_apply_4(v_map_2111_, lean_box(0), lean_box(0), v___f_2113_, v_get_2112_);
v___x_2116_ = lean_apply_4(v_toBind_2109_, lean_box(0), lean_box(0), v___x_2115_, v___f_2114_);
return v___x_2116_;
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__1(lean_object* v_iniPos_2117_, lean_object* v_inst_2118_, lean_object* v_toPure_2119_, lean_object* v_a_2120_, lean_object* v_endPos_2121_){
_start:
{
uint8_t v___x_2122_; 
v___x_2122_ = lean_nat_dec_eq(v_iniPos_2117_, v_endPos_2121_);
if (v___x_2122_ == 0)
{
lean_object* v_throw_2123_; lean_object* v___x_2124_; 
lean_dec(v_a_2120_);
lean_dec(v_toPure_2119_);
v_throw_2123_ = lean_ctor_get(v_inst_2118_, 0);
lean_inc(v_throw_2123_);
lean_dec_ref(v_inst_2118_);
v___x_2124_ = lean_apply_2(v_throw_2123_, lean_box(0), v_iniPos_2117_);
return v___x_2124_;
}
else
{
lean_object* v___x_2125_; 
lean_dec_ref(v_inst_2118_);
lean_dec(v_iniPos_2117_);
v___x_2125_ = lean_apply_2(v_toPure_2119_, lean_box(0), v_a_2120_);
return v___x_2125_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__1___boxed(lean_object* v_iniPos_2126_, lean_object* v_inst_2127_, lean_object* v_toPure_2128_, lean_object* v_a_2129_, lean_object* v_endPos_2130_){
_start:
{
lean_object* v_res_2131_; 
v_res_2131_ = l_Lake_throwIfLogs___redArg___lam__1(v_iniPos_2126_, v_inst_2127_, v_toPure_2128_, v_a_2129_, v_endPos_2130_);
lean_dec(v_endPos_2130_);
return v_res_2131_;
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__0(lean_object* v_iniPos_2132_, lean_object* v_inst_2133_, lean_object* v_toPure_2134_, lean_object* v_toBind_2135_, lean_object* v___x_2136_, lean_object* v_a_2137_){
_start:
{
lean_object* v___f_2138_; lean_object* v___x_2139_; 
v___f_2138_ = lean_alloc_closure((void*)(l_Lake_throwIfLogs___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_2138_, 0, v_iniPos_2132_);
lean_closure_set(v___f_2138_, 1, v_inst_2133_);
lean_closure_set(v___f_2138_, 2, v_toPure_2134_);
lean_closure_set(v___f_2138_, 3, v_a_2137_);
v___x_2139_ = lean_apply_4(v_toBind_2135_, lean_box(0), lean_box(0), v___x_2136_, v___f_2138_);
return v___x_2139_;
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__2(lean_object* v_inst_2140_, lean_object* v_toPure_2141_, lean_object* v_toBind_2142_, lean_object* v___x_2143_, lean_object* v_x_2144_, lean_object* v_iniPos_2145_){
_start:
{
lean_object* v___f_2146_; lean_object* v___x_2147_; 
lean_inc(v_toBind_2142_);
v___f_2146_ = lean_alloc_closure((void*)(l_Lake_throwIfLogs___redArg___lam__0), 6, 5);
lean_closure_set(v___f_2146_, 0, v_iniPos_2145_);
lean_closure_set(v___f_2146_, 1, v_inst_2140_);
lean_closure_set(v___f_2146_, 2, v_toPure_2141_);
lean_closure_set(v___f_2146_, 3, v_toBind_2142_);
lean_closure_set(v___f_2146_, 4, v___x_2143_);
v___x_2147_ = lean_apply_4(v_toBind_2142_, lean_box(0), lean_box(0), v_x_2144_, v___f_2146_);
return v___x_2147_;
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg(lean_object* v_inst_2148_, lean_object* v_inst_2149_, lean_object* v_inst_2150_, lean_object* v_x_2151_){
_start:
{
lean_object* v_toApplicative_2152_; lean_object* v_toFunctor_2153_; lean_object* v_toBind_2154_; lean_object* v_toPure_2155_; lean_object* v_map_2156_; lean_object* v_get_2157_; lean_object* v___f_2158_; lean_object* v___x_2159_; lean_object* v___f_2160_; lean_object* v___x_2161_; 
v_toApplicative_2152_ = lean_ctor_get(v_inst_2148_, 0);
lean_inc_ref(v_toApplicative_2152_);
v_toFunctor_2153_ = lean_ctor_get(v_toApplicative_2152_, 0);
lean_inc_ref(v_toFunctor_2153_);
v_toBind_2154_ = lean_ctor_get(v_inst_2148_, 1);
lean_inc_n(v_toBind_2154_, 2);
lean_dec_ref(v_inst_2148_);
v_toPure_2155_ = lean_ctor_get(v_toApplicative_2152_, 1);
lean_inc(v_toPure_2155_);
lean_dec_ref(v_toApplicative_2152_);
v_map_2156_ = lean_ctor_get(v_toFunctor_2153_, 0);
lean_inc(v_map_2156_);
lean_dec_ref(v_toFunctor_2153_);
v_get_2157_ = lean_ctor_get(v_inst_2149_, 0);
lean_inc(v_get_2157_);
lean_dec_ref(v_inst_2149_);
v___f_2158_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_2159_ = lean_apply_4(v_map_2156_, lean_box(0), lean_box(0), v___f_2158_, v_get_2157_);
lean_inc(v___x_2159_);
v___f_2160_ = lean_alloc_closure((void*)(l_Lake_throwIfLogs___redArg___lam__2), 6, 5);
lean_closure_set(v___f_2160_, 0, v_inst_2150_);
lean_closure_set(v___f_2160_, 1, v_toPure_2155_);
lean_closure_set(v___f_2160_, 2, v_toBind_2154_);
lean_closure_set(v___f_2160_, 3, v___x_2159_);
lean_closure_set(v___f_2160_, 4, v_x_2151_);
v___x_2161_ = lean_apply_4(v_toBind_2154_, lean_box(0), lean_box(0), v___x_2159_, v___f_2160_);
return v___x_2161_;
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs(lean_object* v_m_2162_, lean_object* v_00_u03b1_2163_, lean_object* v_inst_2164_, lean_object* v_inst_2165_, lean_object* v_inst_2166_, lean_object* v_x_2167_){
_start:
{
lean_object* v_toApplicative_2168_; lean_object* v_toFunctor_2169_; lean_object* v_toBind_2170_; lean_object* v_toPure_2171_; lean_object* v_map_2172_; lean_object* v_get_2173_; lean_object* v___f_2174_; lean_object* v___x_2175_; lean_object* v___f_2176_; lean_object* v___x_2177_; 
v_toApplicative_2168_ = lean_ctor_get(v_inst_2164_, 0);
lean_inc_ref(v_toApplicative_2168_);
v_toFunctor_2169_ = lean_ctor_get(v_toApplicative_2168_, 0);
lean_inc_ref(v_toFunctor_2169_);
v_toBind_2170_ = lean_ctor_get(v_inst_2164_, 1);
lean_inc_n(v_toBind_2170_, 2);
lean_dec_ref(v_inst_2164_);
v_toPure_2171_ = lean_ctor_get(v_toApplicative_2168_, 1);
lean_inc(v_toPure_2171_);
lean_dec_ref(v_toApplicative_2168_);
v_map_2172_ = lean_ctor_get(v_toFunctor_2169_, 0);
lean_inc(v_map_2172_);
lean_dec_ref(v_toFunctor_2169_);
v_get_2173_ = lean_ctor_get(v_inst_2165_, 0);
lean_inc(v_get_2173_);
lean_dec_ref(v_inst_2165_);
v___f_2174_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_2175_ = lean_apply_4(v_map_2172_, lean_box(0), lean_box(0), v___f_2174_, v_get_2173_);
lean_inc(v___x_2175_);
v___f_2176_ = lean_alloc_closure((void*)(l_Lake_throwIfLogs___redArg___lam__2), 6, 5);
lean_closure_set(v___f_2176_, 0, v_inst_2166_);
lean_closure_set(v___f_2176_, 1, v_toPure_2171_);
lean_closure_set(v___f_2176_, 2, v_toBind_2170_);
lean_closure_set(v___f_2176_, 3, v___x_2175_);
lean_closure_set(v___f_2176_, 4, v_x_2167_);
v___x_2177_ = lean_apply_4(v_toBind_2170_, lean_box(0), lean_box(0), v___x_2175_, v___f_2176_);
return v___x_2177_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__1(lean_object* v_throw_2178_, lean_object* v_iniPos_2179_, lean_object* v_x_2180_){
_start:
{
lean_object* v___x_2181_; 
v___x_2181_ = lean_apply_2(v_throw_2178_, lean_box(0), v_iniPos_2179_);
return v___x_2181_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__1___boxed(lean_object* v_throw_2182_, lean_object* v_iniPos_2183_, lean_object* v_x_2184_){
_start:
{
lean_object* v_res_2185_; 
v_res_2185_ = l_Lake_withLogErrorPos___redArg___lam__1(v_throw_2182_, v_iniPos_2183_, v_x_2184_);
lean_dec(v_x_2184_);
return v_res_2185_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__0(lean_object* v_inst_2186_, lean_object* v_self_2187_, lean_object* v_iniPos_2188_){
_start:
{
lean_object* v_throw_2189_; lean_object* v_tryCatch_2190_; lean_object* v___f_2191_; lean_object* v___x_2192_; 
v_throw_2189_ = lean_ctor_get(v_inst_2186_, 0);
lean_inc(v_throw_2189_);
v_tryCatch_2190_ = lean_ctor_get(v_inst_2186_, 1);
lean_inc(v_tryCatch_2190_);
lean_dec_ref(v_inst_2186_);
v___f_2191_ = lean_alloc_closure((void*)(l_Lake_withLogErrorPos___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_2191_, 0, v_throw_2189_);
lean_closure_set(v___f_2191_, 1, v_iniPos_2188_);
v___x_2192_ = lean_apply_3(v_tryCatch_2190_, lean_box(0), v_self_2187_, v___f_2191_);
return v___x_2192_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg(lean_object* v_inst_2193_, lean_object* v_inst_2194_, lean_object* v_inst_2195_, lean_object* v_self_2196_){
_start:
{
lean_object* v_toApplicative_2197_; lean_object* v_toFunctor_2198_; lean_object* v_toBind_2199_; lean_object* v_map_2200_; lean_object* v_get_2201_; lean_object* v___f_2202_; lean_object* v___f_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; 
v_toApplicative_2197_ = lean_ctor_get(v_inst_2193_, 0);
v_toFunctor_2198_ = lean_ctor_get(v_toApplicative_2197_, 0);
lean_inc_ref(v_toFunctor_2198_);
v_toBind_2199_ = lean_ctor_get(v_inst_2193_, 1);
lean_inc(v_toBind_2199_);
lean_dec_ref(v_inst_2193_);
v_map_2200_ = lean_ctor_get(v_toFunctor_2198_, 0);
lean_inc(v_map_2200_);
lean_dec_ref(v_toFunctor_2198_);
v_get_2201_ = lean_ctor_get(v_inst_2194_, 0);
lean_inc(v_get_2201_);
lean_dec_ref(v_inst_2194_);
v___f_2202_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2203_ = lean_alloc_closure((void*)(l_Lake_withLogErrorPos___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2203_, 0, v_inst_2195_);
lean_closure_set(v___f_2203_, 1, v_self_2196_);
v___x_2204_ = lean_apply_4(v_map_2200_, lean_box(0), lean_box(0), v___f_2202_, v_get_2201_);
v___x_2205_ = lean_apply_4(v_toBind_2199_, lean_box(0), lean_box(0), v___x_2204_, v___f_2203_);
return v___x_2205_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos(lean_object* v_m_2206_, lean_object* v_00_u03b1_2207_, lean_object* v_inst_2208_, lean_object* v_inst_2209_, lean_object* v_inst_2210_, lean_object* v_self_2211_){
_start:
{
lean_object* v_toApplicative_2212_; lean_object* v_toFunctor_2213_; lean_object* v_toBind_2214_; lean_object* v_map_2215_; lean_object* v_get_2216_; lean_object* v___f_2217_; lean_object* v___f_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; 
v_toApplicative_2212_ = lean_ctor_get(v_inst_2208_, 0);
v_toFunctor_2213_ = lean_ctor_get(v_toApplicative_2212_, 0);
lean_inc_ref(v_toFunctor_2213_);
v_toBind_2214_ = lean_ctor_get(v_inst_2208_, 1);
lean_inc(v_toBind_2214_);
lean_dec_ref(v_inst_2208_);
v_map_2215_ = lean_ctor_get(v_toFunctor_2213_, 0);
lean_inc(v_map_2215_);
lean_dec_ref(v_toFunctor_2213_);
v_get_2216_ = lean_ctor_get(v_inst_2209_, 0);
lean_inc(v_get_2216_);
lean_dec_ref(v_inst_2209_);
v___f_2217_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2218_ = lean_alloc_closure((void*)(l_Lake_withLogErrorPos___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2218_, 0, v_inst_2210_);
lean_closure_set(v___f_2218_, 1, v_self_2211_);
v___x_2219_ = lean_apply_4(v_map_2215_, lean_box(0), lean_box(0), v___f_2217_, v_get_2216_);
v___x_2220_ = lean_apply_4(v_toBind_2214_, lean_box(0), lean_box(0), v___x_2219_, v___f_2218_);
return v___x_2220_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__1(lean_object* v_toPure_2221_, lean_object* v_x_2222_){
_start:
{
lean_object* v___x_2223_; lean_object* v___x_2224_; 
v___x_2223_ = lean_box(0);
v___x_2224_ = lean_apply_2(v_toPure_2221_, lean_box(0), v___x_2223_);
return v___x_2224_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__1___boxed(lean_object* v_toPure_2225_, lean_object* v_x_2226_){
_start:
{
lean_object* v_res_2227_; 
v_res_2227_ = l_Lake_errorWithLog___redArg___lam__1(v_toPure_2225_, v_x_2226_);
lean_dec(v_x_2226_);
return v_res_2227_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__0(lean_object* v_throw_2228_, lean_object* v_iniPos_2229_, lean_object* v_____r_2230_){
_start:
{
lean_object* v___x_2231_; 
v___x_2231_ = lean_apply_2(v_throw_2228_, lean_box(0), v_iniPos_2229_);
return v___x_2231_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__2(lean_object* v_inst_2232_, lean_object* v_self_2233_, lean_object* v___f_2234_, lean_object* v_toBind_2235_, lean_object* v_iniPos_2236_){
_start:
{
lean_object* v_throw_2237_; lean_object* v_tryCatch_2238_; lean_object* v___f_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; 
v_throw_2237_ = lean_ctor_get(v_inst_2232_, 0);
lean_inc(v_throw_2237_);
v_tryCatch_2238_ = lean_ctor_get(v_inst_2232_, 1);
lean_inc(v_tryCatch_2238_);
lean_dec_ref(v_inst_2232_);
v___f_2239_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2239_, 0, v_throw_2237_);
lean_closure_set(v___f_2239_, 1, v_iniPos_2236_);
v___x_2240_ = lean_apply_3(v_tryCatch_2238_, lean_box(0), v_self_2233_, v___f_2234_);
v___x_2241_ = lean_apply_4(v_toBind_2235_, lean_box(0), lean_box(0), v___x_2240_, v___f_2239_);
return v___x_2241_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg(lean_object* v_inst_2242_, lean_object* v_inst_2243_, lean_object* v_inst_2244_, lean_object* v_self_2245_){
_start:
{
lean_object* v_toApplicative_2246_; lean_object* v_toFunctor_2247_; lean_object* v_toBind_2248_; lean_object* v_toPure_2249_; lean_object* v_map_2250_; lean_object* v_get_2251_; lean_object* v___f_2252_; lean_object* v___f_2253_; lean_object* v___f_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; 
v_toApplicative_2246_ = lean_ctor_get(v_inst_2242_, 0);
lean_inc_ref(v_toApplicative_2246_);
v_toFunctor_2247_ = lean_ctor_get(v_toApplicative_2246_, 0);
lean_inc_ref(v_toFunctor_2247_);
v_toBind_2248_ = lean_ctor_get(v_inst_2242_, 1);
lean_inc_n(v_toBind_2248_, 2);
lean_dec_ref(v_inst_2242_);
v_toPure_2249_ = lean_ctor_get(v_toApplicative_2246_, 1);
lean_inc(v_toPure_2249_);
lean_dec_ref(v_toApplicative_2246_);
v_map_2250_ = lean_ctor_get(v_toFunctor_2247_, 0);
lean_inc(v_map_2250_);
lean_dec_ref(v_toFunctor_2247_);
v_get_2251_ = lean_ctor_get(v_inst_2243_, 0);
lean_inc(v_get_2251_);
lean_dec_ref(v_inst_2243_);
v___f_2252_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2253_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2253_, 0, v_toPure_2249_);
v___f_2254_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2254_, 0, v_inst_2244_);
lean_closure_set(v___f_2254_, 1, v_self_2245_);
lean_closure_set(v___f_2254_, 2, v___f_2253_);
lean_closure_set(v___f_2254_, 3, v_toBind_2248_);
v___x_2255_ = lean_apply_4(v_map_2250_, lean_box(0), lean_box(0), v___f_2252_, v_get_2251_);
v___x_2256_ = lean_apply_4(v_toBind_2248_, lean_box(0), lean_box(0), v___x_2255_, v___f_2254_);
return v___x_2256_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog(lean_object* v_m_2257_, lean_object* v_00_u03b2_2258_, lean_object* v_inst_2259_, lean_object* v_inst_2260_, lean_object* v_inst_2261_, lean_object* v_self_2262_){
_start:
{
lean_object* v_toApplicative_2263_; lean_object* v_toFunctor_2264_; lean_object* v_toBind_2265_; lean_object* v_toPure_2266_; lean_object* v_map_2267_; lean_object* v_get_2268_; lean_object* v___f_2269_; lean_object* v___f_2270_; lean_object* v___f_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; 
v_toApplicative_2263_ = lean_ctor_get(v_inst_2259_, 0);
lean_inc_ref(v_toApplicative_2263_);
v_toFunctor_2264_ = lean_ctor_get(v_toApplicative_2263_, 0);
lean_inc_ref(v_toFunctor_2264_);
v_toBind_2265_ = lean_ctor_get(v_inst_2259_, 1);
lean_inc_n(v_toBind_2265_, 2);
lean_dec_ref(v_inst_2259_);
v_toPure_2266_ = lean_ctor_get(v_toApplicative_2263_, 1);
lean_inc(v_toPure_2266_);
lean_dec_ref(v_toApplicative_2263_);
v_map_2267_ = lean_ctor_get(v_toFunctor_2264_, 0);
lean_inc(v_map_2267_);
lean_dec_ref(v_toFunctor_2264_);
v_get_2268_ = lean_ctor_get(v_inst_2260_, 0);
lean_inc(v_get_2268_);
lean_dec_ref(v_inst_2260_);
v___f_2269_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2270_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2270_, 0, v_toPure_2266_);
v___f_2271_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2271_, 0, v_inst_2261_);
lean_closure_set(v___f_2271_, 1, v_self_2262_);
lean_closure_set(v___f_2271_, 2, v___f_2270_);
lean_closure_set(v___f_2271_, 3, v_toBind_2265_);
v___x_2272_ = lean_apply_4(v_map_2267_, lean_box(0), lean_box(0), v___f_2269_, v_get_2268_);
v___x_2273_ = lean_apply_4(v_toBind_2265_, lean_box(0), lean_box(0), v___x_2272_, v___f_2271_);
return v___x_2273_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__0(lean_object* v_x_2274_){
_start:
{
lean_object* v_fst_2275_; 
v_fst_2275_ = lean_ctor_get(v_x_2274_, 0);
lean_inc(v_fst_2275_);
return v_fst_2275_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__0___boxed(lean_object* v_x_2276_){
_start:
{
lean_object* v_res_2277_; 
v_res_2277_ = l_Lake_withLoggedIO___redArg___lam__0(v_x_2276_);
lean_dec_ref(v_x_2276_);
return v_res_2277_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__1(lean_object* v_buf_2278_){
_start:
{
lean_object* v___x_2280_; 
v___x_2280_ = lean_st_ref_get(v_buf_2278_);
return v___x_2280_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__1___boxed(lean_object* v_buf_2281_, lean_object* v___y_2282_){
_start:
{
lean_object* v_res_2283_; 
v_res_2283_ = l_Lake_withLoggedIO___redArg___lam__1(v_buf_2281_);
lean_dec(v_buf_2281_);
return v_res_2283_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__2(lean_object* v_toPure_2284_, lean_object* v_a_2285_, lean_object* v_____r_2286_){
_start:
{
lean_object* v___x_2287_; 
v___x_2287_ = lean_apply_2(v_toPure_2284_, lean_box(0), v_a_2285_);
return v___x_2287_;
}
}
static lean_object* _init_l_Lake_withLoggedIO___redArg___lam__3___closed__4(void){
_start:
{
lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; 
v___x_2292_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___lam__3___closed__3));
v___x_2293_ = lean_unsigned_to_nat(46u);
v___x_2294_ = lean_unsigned_to_nat(193u);
v___x_2295_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___lam__3___closed__2));
v___x_2296_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___lam__3___closed__1));
v___x_2297_ = l_mkPanicMessageWithDecl(v___x_2296_, v___x_2295_, v___x_2294_, v___x_2293_, v___x_2292_);
return v___x_2297_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__3(lean_object* v___x_2298_, lean_object* v_inst_2299_, lean_object* v_toBind_2300_, lean_object* v___f_2301_, lean_object* v_toPure_2302_, lean_object* v_a_2303_, lean_object* v_buf_2304_){
_start:
{
lean_object* v___y_2306_; lean_object* v_data_2319_; uint8_t v___x_2320_; 
v_data_2319_ = lean_ctor_get(v_buf_2304_, 0);
lean_inc_ref(v_data_2319_);
lean_dec_ref(v_buf_2304_);
v___x_2320_ = lean_string_validate_utf8(v_data_2319_);
if (v___x_2320_ == 0)
{
lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; 
lean_dec_ref(v_data_2319_);
v___x_2321_ = ((lean_object*)(l_Lake_instInhabitedLogEntry_default___closed__0));
v___x_2322_ = lean_obj_once(&l_Lake_withLoggedIO___redArg___lam__3___closed__4, &l_Lake_withLoggedIO___redArg___lam__3___closed__4_once, _init_l_Lake_withLoggedIO___redArg___lam__3___closed__4);
v___x_2323_ = l_panic___redArg(v___x_2321_, v___x_2322_);
v___y_2306_ = v___x_2323_;
goto v___jp_2305_;
}
else
{
lean_object* v___x_2324_; 
v___x_2324_ = lean_string_from_utf8_unchecked(v_data_2319_);
v___y_2306_ = v___x_2324_;
goto v___jp_2305_;
}
v___jp_2305_:
{
lean_object* v___x_2307_; uint8_t v___x_2308_; 
v___x_2307_ = lean_string_utf8_byte_size(v___y_2306_);
v___x_2308_ = lean_nat_dec_eq(v___x_2307_, v___x_2298_);
if (v___x_2308_ == 0)
{
lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; uint8_t v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; 
lean_dec(v_a_2303_);
lean_dec(v_toPure_2302_);
v___x_2309_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___lam__3___closed__0));
v___x_2310_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2310_, 0, v___y_2306_);
lean_ctor_set(v___x_2310_, 1, v___x_2298_);
lean_ctor_set(v___x_2310_, 2, v___x_2307_);
v___x_2311_ = l_String_Slice_trimAscii(v___x_2310_);
v___x_2312_ = l_String_Slice_toString(v___x_2311_);
lean_dec_ref(v___x_2311_);
v___x_2313_ = lean_string_append(v___x_2309_, v___x_2312_);
lean_dec_ref(v___x_2312_);
v___x_2314_ = 1;
v___x_2315_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2315_, 0, v___x_2313_);
lean_ctor_set_uint8(v___x_2315_, sizeof(void*)*1, v___x_2314_);
v___x_2316_ = lean_apply_1(v_inst_2299_, v___x_2315_);
v___x_2317_ = lean_apply_4(v_toBind_2300_, lean_box(0), lean_box(0), v___x_2316_, v___f_2301_);
return v___x_2317_;
}
else
{
lean_object* v___x_2318_; 
lean_dec_ref(v___y_2306_);
lean_dec(v___f_2301_);
lean_dec(v_toBind_2300_);
lean_dec(v_inst_2299_);
lean_dec(v___x_2298_);
v___x_2318_ = lean_apply_2(v_toPure_2302_, lean_box(0), v_a_2303_);
return v___x_2318_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__4(lean_object* v_toPure_2325_, lean_object* v___x_2326_, lean_object* v_inst_2327_, lean_object* v_toBind_2328_, lean_object* v_inst_2329_, lean_object* v___f_2330_, lean_object* v_a_2331_){
_start:
{
lean_object* v___f_2332_; lean_object* v___f_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; 
lean_inc(v_a_2331_);
lean_inc(v_toPure_2325_);
v___f_2332_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__2), 3, 2);
lean_closure_set(v___f_2332_, 0, v_toPure_2325_);
lean_closure_set(v___f_2332_, 1, v_a_2331_);
lean_inc(v_toBind_2328_);
v___f_2333_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__3), 7, 6);
lean_closure_set(v___f_2333_, 0, v___x_2326_);
lean_closure_set(v___f_2333_, 1, v_inst_2327_);
lean_closure_set(v___f_2333_, 2, v_toBind_2328_);
lean_closure_set(v___f_2333_, 3, v___f_2332_);
lean_closure_set(v___f_2333_, 4, v_toPure_2325_);
lean_closure_set(v___f_2333_, 5, v_a_2331_);
v___x_2334_ = lean_apply_2(v_inst_2329_, lean_box(0), v___f_2330_);
v___x_2335_ = lean_apply_4(v_toBind_2328_, lean_box(0), lean_box(0), v___x_2334_, v___f_2333_);
return v___x_2335_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__5(lean_object* v_stderr_2336_, lean_object* v_inst_2337_, lean_object* v_mapConst_2338_, lean_object* v_____r_2339_){
_start:
{
lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; 
v___x_2340_ = lean_alloc_closure((void*)(l_IO_setStderr___boxed), 2, 1);
lean_closure_set(v___x_2340_, 0, v_stderr_2336_);
v___x_2341_ = lean_apply_2(v_inst_2337_, lean_box(0), v___x_2340_);
v___x_2342_ = lean_box(0);
v___x_2343_ = lean_apply_4(v_mapConst_2338_, lean_box(0), lean_box(0), v___x_2342_, v___x_2341_);
return v___x_2343_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__6(lean_object* v___x_2344_, lean_object* v_x_2345_){
_start:
{
lean_inc(v___x_2344_);
return v___x_2344_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__6___boxed(lean_object* v___x_2346_, lean_object* v_x_2347_){
_start:
{
lean_object* v_res_2348_; 
v_res_2348_ = l_Lake_withLoggedIO___redArg___lam__6(v___x_2346_, v_x_2347_);
lean_dec(v_x_2347_);
lean_dec(v___x_2346_);
return v_res_2348_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__7(lean_object* v_toFunctor_2349_, lean_object* v_inst_2350_, lean_object* v_stdout_2351_, lean_object* v_toBind_2352_, lean_object* v_inst_2353_, lean_object* v_x_2354_, lean_object* v___f_2355_, lean_object* v___f_2356_, lean_object* v_stderr_2357_){
_start:
{
lean_object* v_map_2358_; lean_object* v_mapConst_2359_; lean_object* v___f_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; lean_object* v___f_2366_; lean_object* v_y_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; 
v_map_2358_ = lean_ctor_get(v_toFunctor_2349_, 0);
lean_inc(v_map_2358_);
v_mapConst_2359_ = lean_ctor_get(v_toFunctor_2349_, 1);
lean_inc_n(v_mapConst_2359_, 2);
lean_dec_ref(v_toFunctor_2349_);
lean_inc(v_inst_2350_);
v___f_2360_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__5), 4, 3);
lean_closure_set(v___f_2360_, 0, v_stderr_2357_);
lean_closure_set(v___f_2360_, 1, v_inst_2350_);
lean_closure_set(v___f_2360_, 2, v_mapConst_2359_);
v___x_2361_ = lean_alloc_closure((void*)(l_IO_setStdout___boxed), 2, 1);
lean_closure_set(v___x_2361_, 0, v_stdout_2351_);
v___x_2362_ = lean_apply_2(v_inst_2350_, lean_box(0), v___x_2361_);
v___x_2363_ = lean_box(0);
v___x_2364_ = lean_apply_4(v_mapConst_2359_, lean_box(0), lean_box(0), v___x_2363_, v___x_2362_);
lean_inc(v_toBind_2352_);
v___x_2365_ = lean_apply_4(v_toBind_2352_, lean_box(0), lean_box(0), v___x_2364_, v___f_2360_);
v___f_2366_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__6___boxed), 2, 1);
lean_closure_set(v___f_2366_, 0, v___x_2365_);
v_y_2367_ = lean_apply_4(v_inst_2353_, lean_box(0), lean_box(0), v_x_2354_, v___f_2366_);
v___x_2368_ = lean_apply_4(v_map_2358_, lean_box(0), lean_box(0), v___f_2355_, v_y_2367_);
v___x_2369_ = lean_apply_4(v_toBind_2352_, lean_box(0), lean_box(0), v___x_2368_, v___f_2356_);
return v___x_2369_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__8(lean_object* v_toFunctor_2370_, lean_object* v_inst_2371_, lean_object* v_toBind_2372_, lean_object* v_inst_2373_, lean_object* v_x_2374_, lean_object* v___f_2375_, lean_object* v___f_2376_, lean_object* v___x_2377_, lean_object* v_stdout_2378_){
_start:
{
lean_object* v___f_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; 
lean_inc(v_toBind_2372_);
lean_inc(v_inst_2371_);
v___f_2379_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__7), 9, 8);
lean_closure_set(v___f_2379_, 0, v_toFunctor_2370_);
lean_closure_set(v___f_2379_, 1, v_inst_2371_);
lean_closure_set(v___f_2379_, 2, v_stdout_2378_);
lean_closure_set(v___f_2379_, 3, v_toBind_2372_);
lean_closure_set(v___f_2379_, 4, v_inst_2373_);
lean_closure_set(v___f_2379_, 5, v_x_2374_);
lean_closure_set(v___f_2379_, 6, v___f_2375_);
lean_closure_set(v___f_2379_, 7, v___f_2376_);
v___x_2380_ = lean_alloc_closure((void*)(l_IO_setStderr___boxed), 2, 1);
lean_closure_set(v___x_2380_, 0, v___x_2377_);
v___x_2381_ = lean_apply_2(v_inst_2371_, lean_box(0), v___x_2380_);
v___x_2382_ = lean_apply_4(v_toBind_2372_, lean_box(0), lean_box(0), v___x_2381_, v___f_2379_);
return v___x_2382_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__9(lean_object* v_toPure_2383_, lean_object* v___x_2384_, lean_object* v_inst_2385_, lean_object* v_toBind_2386_, lean_object* v_inst_2387_, lean_object* v_toFunctor_2388_, lean_object* v_inst_2389_, lean_object* v_x_2390_, lean_object* v___f_2391_, lean_object* v_buf_2392_){
_start:
{
lean_object* v___f_2393_; lean_object* v___f_2394_; lean_object* v___x_2395_; lean_object* v___f_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; 
lean_inc(v_buf_2392_);
v___f_2393_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2393_, 0, v_buf_2392_);
lean_inc_n(v_inst_2387_, 2);
lean_inc_n(v_toBind_2386_, 2);
v___f_2394_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__4), 7, 6);
lean_closure_set(v___f_2394_, 0, v_toPure_2383_);
lean_closure_set(v___f_2394_, 1, v___x_2384_);
lean_closure_set(v___f_2394_, 2, v_inst_2385_);
lean_closure_set(v___f_2394_, 3, v_toBind_2386_);
lean_closure_set(v___f_2394_, 4, v_inst_2387_);
lean_closure_set(v___f_2394_, 5, v___f_2393_);
v___x_2395_ = l_IO_FS_Stream_ofBuffer(v_buf_2392_);
lean_inc_ref(v___x_2395_);
v___f_2396_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__8), 9, 8);
lean_closure_set(v___f_2396_, 0, v_toFunctor_2388_);
lean_closure_set(v___f_2396_, 1, v_inst_2387_);
lean_closure_set(v___f_2396_, 2, v_toBind_2386_);
lean_closure_set(v___f_2396_, 3, v_inst_2389_);
lean_closure_set(v___f_2396_, 4, v_x_2390_);
lean_closure_set(v___f_2396_, 5, v___f_2391_);
lean_closure_set(v___f_2396_, 6, v___f_2394_);
lean_closure_set(v___f_2396_, 7, v___x_2395_);
v___x_2397_ = lean_alloc_closure((void*)(l_IO_setStdout___boxed), 2, 1);
lean_closure_set(v___x_2397_, 0, v___x_2395_);
v___x_2398_ = lean_apply_2(v_inst_2387_, lean_box(0), v___x_2397_);
v___x_2399_ = lean_apply_4(v_toBind_2386_, lean_box(0), lean_box(0), v___x_2398_, v___f_2396_);
return v___x_2399_;
}
}
static lean_object* _init_l_Lake_withLoggedIO___redArg___closed__1(void){
_start:
{
lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; 
v___x_2401_ = lean_unsigned_to_nat(0u);
v___x_2402_ = l_ByteArray_empty;
v___x_2403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2403_, 0, v___x_2402_);
lean_ctor_set(v___x_2403_, 1, v___x_2401_);
return v___x_2403_;
}
}
static lean_object* _init_l_Lake_withLoggedIO___redArg___closed__2(void){
_start:
{
lean_object* v___x_2404_; lean_object* v___x_2405_; 
v___x_2404_ = lean_obj_once(&l_Lake_withLoggedIO___redArg___closed__1, &l_Lake_withLoggedIO___redArg___closed__1_once, _init_l_Lake_withLoggedIO___redArg___closed__1);
v___x_2405_ = lean_alloc_closure((void*)(l_IO_mkRef___boxed), 3, 2);
lean_closure_set(v___x_2405_, 0, lean_box(0));
lean_closure_set(v___x_2405_, 1, v___x_2404_);
return v___x_2405_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg(lean_object* v_inst_2406_, lean_object* v_inst_2407_, lean_object* v_inst_2408_, lean_object* v_inst_2409_, lean_object* v_x_2410_){
_start:
{
lean_object* v_toApplicative_2411_; lean_object* v_toBind_2412_; lean_object* v_toFunctor_2413_; lean_object* v_toPure_2414_; lean_object* v___f_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___f_2419_; lean_object* v___x_2420_; 
v_toApplicative_2411_ = lean_ctor_get(v_inst_2406_, 0);
lean_inc_ref(v_toApplicative_2411_);
v_toBind_2412_ = lean_ctor_get(v_inst_2406_, 1);
lean_inc_n(v_toBind_2412_, 2);
lean_dec_ref(v_inst_2406_);
v_toFunctor_2413_ = lean_ctor_get(v_toApplicative_2411_, 0);
lean_inc_ref(v_toFunctor_2413_);
v_toPure_2414_ = lean_ctor_get(v_toApplicative_2411_, 1);
lean_inc(v_toPure_2414_);
lean_dec_ref(v_toApplicative_2411_);
v___f_2415_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___closed__0));
v___x_2416_ = lean_unsigned_to_nat(0u);
v___x_2417_ = lean_obj_once(&l_Lake_withLoggedIO___redArg___closed__2, &l_Lake_withLoggedIO___redArg___closed__2_once, _init_l_Lake_withLoggedIO___redArg___closed__2);
lean_inc(v_inst_2407_);
v___x_2418_ = lean_apply_2(v_inst_2407_, lean_box(0), v___x_2417_);
v___f_2419_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__9), 10, 9);
lean_closure_set(v___f_2419_, 0, v_toPure_2414_);
lean_closure_set(v___f_2419_, 1, v___x_2416_);
lean_closure_set(v___f_2419_, 2, v_inst_2408_);
lean_closure_set(v___f_2419_, 3, v_toBind_2412_);
lean_closure_set(v___f_2419_, 4, v_inst_2407_);
lean_closure_set(v___f_2419_, 5, v_toFunctor_2413_);
lean_closure_set(v___f_2419_, 6, v_inst_2409_);
lean_closure_set(v___f_2419_, 7, v_x_2410_);
lean_closure_set(v___f_2419_, 8, v___f_2415_);
v___x_2420_ = lean_apply_4(v_toBind_2412_, lean_box(0), lean_box(0), v___x_2418_, v___f_2419_);
return v___x_2420_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO(lean_object* v_m_2421_, lean_object* v_00_u03b1_2422_, lean_object* v_inst_2423_, lean_object* v_inst_2424_, lean_object* v_inst_2425_, lean_object* v_inst_2426_, lean_object* v_x_2427_){
_start:
{
lean_object* v_toApplicative_2428_; lean_object* v_toBind_2429_; lean_object* v_toFunctor_2430_; lean_object* v_toPure_2431_; lean_object* v___f_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___f_2436_; lean_object* v___x_2437_; 
v_toApplicative_2428_ = lean_ctor_get(v_inst_2423_, 0);
lean_inc_ref(v_toApplicative_2428_);
v_toBind_2429_ = lean_ctor_get(v_inst_2423_, 1);
lean_inc_n(v_toBind_2429_, 2);
lean_dec_ref(v_inst_2423_);
v_toFunctor_2430_ = lean_ctor_get(v_toApplicative_2428_, 0);
lean_inc_ref(v_toFunctor_2430_);
v_toPure_2431_ = lean_ctor_get(v_toApplicative_2428_, 1);
lean_inc(v_toPure_2431_);
lean_dec_ref(v_toApplicative_2428_);
v___f_2432_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___closed__0));
v___x_2433_ = lean_unsigned_to_nat(0u);
v___x_2434_ = lean_obj_once(&l_Lake_withLoggedIO___redArg___closed__2, &l_Lake_withLoggedIO___redArg___closed__2_once, _init_l_Lake_withLoggedIO___redArg___closed__2);
lean_inc(v_inst_2424_);
v___x_2435_ = lean_apply_2(v_inst_2424_, lean_box(0), v___x_2434_);
v___f_2436_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__9), 10, 9);
lean_closure_set(v___f_2436_, 0, v_toPure_2431_);
lean_closure_set(v___f_2436_, 1, v___x_2433_);
lean_closure_set(v___f_2436_, 2, v_inst_2425_);
lean_closure_set(v___f_2436_, 3, v_toBind_2429_);
lean_closure_set(v___f_2436_, 4, v_inst_2424_);
lean_closure_set(v___f_2436_, 5, v_toFunctor_2430_);
lean_closure_set(v___f_2436_, 6, v_inst_2426_);
lean_closure_set(v___f_2436_, 7, v_x_2427_);
lean_closure_set(v___f_2436_, 8, v___f_2432_);
v___x_2437_ = lean_apply_4(v_toBind_2429_, lean_box(0), lean_box(0), v___x_2435_, v___f_2436_);
return v___x_2437_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_error___redArg___lam__3(lean_object* v_inst_2438_, lean_object* v___x_2439_, lean_object* v___f_2440_, lean_object* v_toBind_2441_, lean_object* v_iniPos_2442_){
_start:
{
lean_object* v_throw_2443_; lean_object* v_tryCatch_2444_; lean_object* v___f_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; 
v_throw_2443_ = lean_ctor_get(v_inst_2438_, 0);
lean_inc(v_throw_2443_);
v_tryCatch_2444_ = lean_ctor_get(v_inst_2438_, 1);
lean_inc(v_tryCatch_2444_);
lean_dec_ref(v_inst_2438_);
v___f_2445_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2445_, 0, v_throw_2443_);
lean_closure_set(v___f_2445_, 1, v_iniPos_2442_);
v___x_2446_ = lean_apply_3(v_tryCatch_2444_, lean_box(0), v___x_2439_, v___f_2440_);
v___x_2447_ = lean_apply_4(v_toBind_2441_, lean_box(0), lean_box(0), v___x_2446_, v___f_2445_);
return v___x_2447_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_error___redArg(lean_object* v_inst_2448_, lean_object* v_inst_2449_, lean_object* v_inst_2450_, lean_object* v_inst_2451_, lean_object* v_msg_2452_){
_start:
{
lean_object* v_toApplicative_2453_; lean_object* v_toFunctor_2454_; lean_object* v_toBind_2455_; lean_object* v_toPure_2456_; lean_object* v_map_2457_; lean_object* v_get_2458_; lean_object* v___f_2459_; uint8_t v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___f_2463_; lean_object* v___f_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; 
v_toApplicative_2453_ = lean_ctor_get(v_inst_2448_, 0);
lean_inc_ref(v_toApplicative_2453_);
v_toFunctor_2454_ = lean_ctor_get(v_toApplicative_2453_, 0);
lean_inc_ref(v_toFunctor_2454_);
v_toBind_2455_ = lean_ctor_get(v_inst_2448_, 1);
lean_inc_n(v_toBind_2455_, 2);
lean_dec_ref(v_inst_2448_);
v_toPure_2456_ = lean_ctor_get(v_toApplicative_2453_, 1);
lean_inc(v_toPure_2456_);
lean_dec_ref(v_toApplicative_2453_);
v_map_2457_ = lean_ctor_get(v_toFunctor_2454_, 0);
lean_inc(v_map_2457_);
lean_dec_ref(v_toFunctor_2454_);
v_get_2458_ = lean_ctor_get(v_inst_2450_, 0);
lean_inc(v_get_2458_);
lean_dec_ref(v_inst_2450_);
v___f_2459_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_2460_ = 3;
v___x_2461_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2461_, 0, v_msg_2452_);
lean_ctor_set_uint8(v___x_2461_, sizeof(void*)*1, v___x_2460_);
v___x_2462_ = lean_apply_1(v_inst_2449_, v___x_2461_);
v___f_2463_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2463_, 0, v_toPure_2456_);
v___f_2464_ = lean_alloc_closure((void*)(l_Lake_ELog_error___redArg___lam__3), 5, 4);
lean_closure_set(v___f_2464_, 0, v_inst_2451_);
lean_closure_set(v___f_2464_, 1, v___x_2462_);
lean_closure_set(v___f_2464_, 2, v___f_2463_);
lean_closure_set(v___f_2464_, 3, v_toBind_2455_);
v___x_2465_ = lean_apply_4(v_map_2457_, lean_box(0), lean_box(0), v___f_2459_, v_get_2458_);
v___x_2466_ = lean_apply_4(v_toBind_2455_, lean_box(0), lean_box(0), v___x_2465_, v___f_2464_);
return v___x_2466_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_error(lean_object* v_m_2467_, lean_object* v_00_u03b1_2468_, lean_object* v_inst_2469_, lean_object* v_inst_2470_, lean_object* v_inst_2471_, lean_object* v_inst_2472_, lean_object* v_msg_2473_){
_start:
{
lean_object* v_toApplicative_2474_; lean_object* v_toFunctor_2475_; lean_object* v_toBind_2476_; lean_object* v_toPure_2477_; lean_object* v_map_2478_; lean_object* v_get_2479_; lean_object* v___f_2480_; uint8_t v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___f_2484_; lean_object* v___f_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; 
v_toApplicative_2474_ = lean_ctor_get(v_inst_2469_, 0);
lean_inc_ref(v_toApplicative_2474_);
v_toFunctor_2475_ = lean_ctor_get(v_toApplicative_2474_, 0);
lean_inc_ref(v_toFunctor_2475_);
v_toBind_2476_ = lean_ctor_get(v_inst_2469_, 1);
lean_inc_n(v_toBind_2476_, 2);
lean_dec_ref(v_inst_2469_);
v_toPure_2477_ = lean_ctor_get(v_toApplicative_2474_, 1);
lean_inc(v_toPure_2477_);
lean_dec_ref(v_toApplicative_2474_);
v_map_2478_ = lean_ctor_get(v_toFunctor_2475_, 0);
lean_inc(v_map_2478_);
lean_dec_ref(v_toFunctor_2475_);
v_get_2479_ = lean_ctor_get(v_inst_2471_, 0);
lean_inc(v_get_2479_);
lean_dec_ref(v_inst_2471_);
v___f_2480_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_2481_ = 3;
v___x_2482_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2482_, 0, v_msg_2473_);
lean_ctor_set_uint8(v___x_2482_, sizeof(void*)*1, v___x_2481_);
v___x_2483_ = lean_apply_1(v_inst_2470_, v___x_2482_);
v___f_2484_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2484_, 0, v_toPure_2477_);
v___f_2485_ = lean_alloc_closure((void*)(l_Lake_ELog_error___redArg___lam__3), 5, 4);
lean_closure_set(v___f_2485_, 0, v_inst_2472_);
lean_closure_set(v___f_2485_, 1, v___x_2483_);
lean_closure_set(v___f_2485_, 2, v___f_2484_);
lean_closure_set(v___f_2485_, 3, v_toBind_2476_);
v___x_2486_ = lean_apply_4(v_map_2478_, lean_box(0), lean_box(0), v___f_2480_, v_get_2479_);
v___x_2487_ = lean_apply_4(v_toBind_2476_, lean_box(0), lean_box(0), v___x_2486_, v___f_2485_);
return v___x_2487_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_monadError___redArg___lam__4(lean_object* v_inst_2488_, lean_object* v_inst_2489_, lean_object* v_inst_2490_, lean_object* v_inst_2491_, lean_object* v___f_2492_, lean_object* v_00_u03b1_2493_, lean_object* v___y_2494_){
_start:
{
lean_object* v_toApplicative_2495_; lean_object* v_toFunctor_2496_; lean_object* v_toBind_2497_; lean_object* v_toPure_2498_; lean_object* v_map_2499_; lean_object* v_get_2500_; uint8_t v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___f_2504_; lean_object* v___f_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; 
v_toApplicative_2495_ = lean_ctor_get(v_inst_2488_, 0);
lean_inc_ref(v_toApplicative_2495_);
v_toFunctor_2496_ = lean_ctor_get(v_toApplicative_2495_, 0);
lean_inc_ref(v_toFunctor_2496_);
v_toBind_2497_ = lean_ctor_get(v_inst_2488_, 1);
lean_inc_n(v_toBind_2497_, 2);
lean_dec_ref(v_inst_2488_);
v_toPure_2498_ = lean_ctor_get(v_toApplicative_2495_, 1);
lean_inc(v_toPure_2498_);
lean_dec_ref(v_toApplicative_2495_);
v_map_2499_ = lean_ctor_get(v_toFunctor_2496_, 0);
lean_inc(v_map_2499_);
lean_dec_ref(v_toFunctor_2496_);
v_get_2500_ = lean_ctor_get(v_inst_2489_, 0);
lean_inc(v_get_2500_);
lean_dec_ref(v_inst_2489_);
v___x_2501_ = 3;
v___x_2502_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2502_, 0, v___y_2494_);
lean_ctor_set_uint8(v___x_2502_, sizeof(void*)*1, v___x_2501_);
v___x_2503_ = lean_apply_1(v_inst_2490_, v___x_2502_);
v___f_2504_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2504_, 0, v_toPure_2498_);
v___f_2505_ = lean_alloc_closure((void*)(l_Lake_ELog_error___redArg___lam__3), 5, 4);
lean_closure_set(v___f_2505_, 0, v_inst_2491_);
lean_closure_set(v___f_2505_, 1, v___x_2503_);
lean_closure_set(v___f_2505_, 2, v___f_2504_);
lean_closure_set(v___f_2505_, 3, v_toBind_2497_);
v___x_2506_ = lean_apply_4(v_map_2499_, lean_box(0), lean_box(0), v___f_2492_, v_get_2500_);
v___x_2507_ = lean_apply_4(v_toBind_2497_, lean_box(0), lean_box(0), v___x_2506_, v___f_2505_);
return v___x_2507_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_monadError___redArg(lean_object* v_inst_2508_, lean_object* v_inst_2509_, lean_object* v_inst_2510_, lean_object* v_inst_2511_){
_start:
{
lean_object* v___f_2512_; lean_object* v___f_2513_; 
v___f_2512_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2513_ = lean_alloc_closure((void*)(l_Lake_ELog_monadError___redArg___lam__4), 7, 5);
lean_closure_set(v___f_2513_, 0, v_inst_2508_);
lean_closure_set(v___f_2513_, 1, v_inst_2510_);
lean_closure_set(v___f_2513_, 2, v_inst_2509_);
lean_closure_set(v___f_2513_, 3, v_inst_2511_);
lean_closure_set(v___f_2513_, 4, v___f_2512_);
return v___f_2513_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_monadError(lean_object* v_m_2514_, lean_object* v_inst_2515_, lean_object* v_inst_2516_, lean_object* v_inst_2517_, lean_object* v_inst_2518_){
_start:
{
lean_object* v___f_2519_; lean_object* v___f_2520_; 
v___f_2519_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2520_ = lean_alloc_closure((void*)(l_Lake_ELog_monadError___redArg___lam__4), 7, 5);
lean_closure_set(v___f_2520_, 0, v_inst_2515_);
lean_closure_set(v___f_2520_, 1, v_inst_2517_);
lean_closure_set(v___f_2520_, 2, v_inst_2516_);
lean_closure_set(v___f_2520_, 3, v_inst_2518_);
lean_closure_set(v___f_2520_, 4, v___f_2519_);
return v___f_2520_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_failure___redArg___lam__1(lean_object* v_inst_2521_, lean_object* v_____do__lift_2522_){
_start:
{
lean_object* v_throw_2523_; lean_object* v___x_2524_; 
v_throw_2523_ = lean_ctor_get(v_inst_2521_, 0);
lean_inc(v_throw_2523_);
lean_dec_ref(v_inst_2521_);
v___x_2524_ = lean_apply_2(v_throw_2523_, lean_box(0), v_____do__lift_2522_);
return v___x_2524_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_failure___redArg(lean_object* v_inst_2525_, lean_object* v_inst_2526_, lean_object* v_inst_2527_){
_start:
{
lean_object* v_toApplicative_2528_; lean_object* v_toFunctor_2529_; lean_object* v_toBind_2530_; lean_object* v_map_2531_; lean_object* v_get_2532_; lean_object* v___f_2533_; lean_object* v___f_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; 
v_toApplicative_2528_ = lean_ctor_get(v_inst_2525_, 0);
v_toFunctor_2529_ = lean_ctor_get(v_toApplicative_2528_, 0);
lean_inc_ref(v_toFunctor_2529_);
v_toBind_2530_ = lean_ctor_get(v_inst_2525_, 1);
lean_inc(v_toBind_2530_);
lean_dec_ref(v_inst_2525_);
v_map_2531_ = lean_ctor_get(v_toFunctor_2529_, 0);
lean_inc(v_map_2531_);
lean_dec_ref(v_toFunctor_2529_);
v_get_2532_ = lean_ctor_get(v_inst_2526_, 0);
lean_inc(v_get_2532_);
lean_dec_ref(v_inst_2526_);
v___f_2533_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2534_ = lean_alloc_closure((void*)(l_Lake_ELog_failure___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2534_, 0, v_inst_2527_);
v___x_2535_ = lean_apply_4(v_map_2531_, lean_box(0), lean_box(0), v___f_2533_, v_get_2532_);
v___x_2536_ = lean_apply_4(v_toBind_2530_, lean_box(0), lean_box(0), v___x_2535_, v___f_2534_);
return v___x_2536_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_failure(lean_object* v_m_2537_, lean_object* v_00_u03b1_2538_, lean_object* v_inst_2539_, lean_object* v_inst_2540_, lean_object* v_inst_2541_){
_start:
{
lean_object* v_toApplicative_2542_; lean_object* v_toFunctor_2543_; lean_object* v_toBind_2544_; lean_object* v_map_2545_; lean_object* v_get_2546_; lean_object* v___f_2547_; lean_object* v___f_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; 
v_toApplicative_2542_ = lean_ctor_get(v_inst_2539_, 0);
v_toFunctor_2543_ = lean_ctor_get(v_toApplicative_2542_, 0);
lean_inc_ref(v_toFunctor_2543_);
v_toBind_2544_ = lean_ctor_get(v_inst_2539_, 1);
lean_inc(v_toBind_2544_);
lean_dec_ref(v_inst_2539_);
v_map_2545_ = lean_ctor_get(v_toFunctor_2543_, 0);
lean_inc(v_map_2545_);
lean_dec_ref(v_toFunctor_2543_);
v_get_2546_ = lean_ctor_get(v_inst_2540_, 0);
lean_inc(v_get_2546_);
lean_dec_ref(v_inst_2540_);
v___f_2547_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2548_ = lean_alloc_closure((void*)(l_Lake_ELog_failure___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2548_, 0, v_inst_2541_);
v___x_2549_ = lean_apply_4(v_map_2545_, lean_box(0), lean_box(0), v___f_2547_, v_get_2546_);
v___x_2550_ = lean_apply_4(v_toBind_2544_, lean_box(0), lean_box(0), v___x_2549_, v___f_2548_);
return v___x_2550_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__0(lean_object* v_y_2551_, lean_object* v_____r_2552_){
_start:
{
lean_object* v___x_2553_; lean_object* v___x_2554_; 
v___x_2553_ = lean_box(0);
v___x_2554_ = lean_apply_1(v_y_2551_, v___x_2553_);
return v___x_2554_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__1(lean_object* v_errPos_2555_, lean_object* v_s_2556_){
_start:
{
lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; 
v___x_2557_ = lean_box(0);
v___x_2558_ = l_Array_shrink___redArg(v_s_2556_, v_errPos_2555_);
v___x_2559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2559_, 0, v___x_2557_);
lean_ctor_set(v___x_2559_, 1, v___x_2558_);
return v___x_2559_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__1___boxed(lean_object* v_errPos_2560_, lean_object* v_s_2561_){
_start:
{
lean_object* v_res_2562_; 
v_res_2562_ = l_Lake_ELog_orElse___redArg___lam__1(v_errPos_2560_, v_s_2561_);
lean_dec(v_errPos_2560_);
return v_res_2562_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__2(lean_object* v_inst_2563_, lean_object* v_toBind_2564_, lean_object* v___f_2565_, lean_object* v_errPos_2566_){
_start:
{
lean_object* v_modifyGet_2567_; lean_object* v___f_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; 
v_modifyGet_2567_ = lean_ctor_get(v_inst_2563_, 2);
lean_inc(v_modifyGet_2567_);
lean_dec_ref(v_inst_2563_);
v___f_2568_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2568_, 0, v_errPos_2566_);
v___x_2569_ = lean_apply_2(v_modifyGet_2567_, lean_box(0), v___f_2568_);
v___x_2570_ = lean_apply_4(v_toBind_2564_, lean_box(0), lean_box(0), v___x_2569_, v___f_2565_);
return v___x_2570_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg(lean_object* v_inst_2571_, lean_object* v_inst_2572_, lean_object* v_inst_2573_, lean_object* v_x_2574_, lean_object* v_y_2575_){
_start:
{
lean_object* v_toBind_2576_; lean_object* v_tryCatch_2577_; lean_object* v___f_2578_; lean_object* v___f_2579_; lean_object* v___x_2580_; 
v_toBind_2576_ = lean_ctor_get(v_inst_2571_, 1);
lean_inc(v_toBind_2576_);
lean_dec_ref(v_inst_2571_);
v_tryCatch_2577_ = lean_ctor_get(v_inst_2573_, 1);
lean_inc(v_tryCatch_2577_);
lean_dec_ref(v_inst_2573_);
v___f_2578_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2578_, 0, v_y_2575_);
v___f_2579_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2579_, 0, v_inst_2572_);
lean_closure_set(v___f_2579_, 1, v_toBind_2576_);
lean_closure_set(v___f_2579_, 2, v___f_2578_);
v___x_2580_ = lean_apply_3(v_tryCatch_2577_, lean_box(0), v_x_2574_, v___f_2579_);
return v___x_2580_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse(lean_object* v_m_2581_, lean_object* v_00_u03b1_2582_, lean_object* v_inst_2583_, lean_object* v_inst_2584_, lean_object* v_inst_2585_, lean_object* v_x_2586_, lean_object* v_y_2587_){
_start:
{
lean_object* v_toBind_2588_; lean_object* v_tryCatch_2589_; lean_object* v___f_2590_; lean_object* v___f_2591_; lean_object* v___x_2592_; 
v_toBind_2588_ = lean_ctor_get(v_inst_2583_, 1);
lean_inc(v_toBind_2588_);
lean_dec_ref(v_inst_2583_);
v_tryCatch_2589_ = lean_ctor_get(v_inst_2585_, 1);
lean_inc(v_tryCatch_2589_);
lean_dec_ref(v_inst_2585_);
v___f_2590_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2590_, 0, v_y_2587_);
v___f_2591_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2591_, 0, v_inst_2584_);
lean_closure_set(v___f_2591_, 1, v_toBind_2588_);
lean_closure_set(v___f_2591_, 2, v___f_2590_);
v___x_2592_ = lean_apply_3(v_tryCatch_2589_, lean_box(0), v_x_2586_, v___f_2591_);
return v___x_2592_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__2(lean_object* v_toApplicative_2593_, lean_object* v_inst_2594_, lean_object* v___f_2595_, lean_object* v_toBind_2596_, lean_object* v___f_2597_, lean_object* v_00_u03b1_2598_){
_start:
{
lean_object* v_toFunctor_2599_; lean_object* v_map_2600_; lean_object* v_get_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; 
v_toFunctor_2599_ = lean_ctor_get(v_toApplicative_2593_, 0);
lean_inc_ref(v_toFunctor_2599_);
lean_dec_ref(v_toApplicative_2593_);
v_map_2600_ = lean_ctor_get(v_toFunctor_2599_, 0);
lean_inc(v_map_2600_);
lean_dec_ref(v_toFunctor_2599_);
v_get_2601_ = lean_ctor_get(v_inst_2594_, 0);
lean_inc(v_get_2601_);
lean_dec_ref(v_inst_2594_);
v___x_2602_ = lean_apply_4(v_map_2600_, lean_box(0), lean_box(0), v___f_2595_, v_get_2601_);
v___x_2603_ = lean_apply_4(v_toBind_2596_, lean_box(0), lean_box(0), v___x_2602_, v___f_2597_);
return v___x_2603_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__0(lean_object* v___y_2604_, lean_object* v_____r_2605_){
_start:
{
lean_object* v___x_2606_; lean_object* v___x_2607_; 
v___x_2606_ = lean_box(0);
v___x_2607_ = lean_apply_1(v___y_2604_, v___x_2606_);
return v___x_2607_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__4(lean_object* v_inst_2608_, lean_object* v_inst_2609_, lean_object* v_toBind_2610_, lean_object* v_00_u03b1_2611_, lean_object* v___y_2612_, lean_object* v___y_2613_){
_start:
{
lean_object* v_tryCatch_2614_; lean_object* v___f_2615_; lean_object* v___f_2616_; lean_object* v___x_2617_; 
v_tryCatch_2614_ = lean_ctor_get(v_inst_2608_, 1);
lean_inc(v_tryCatch_2614_);
lean_dec_ref(v_inst_2608_);
v___f_2615_ = lean_alloc_closure((void*)(l_Lake_ELog_alternative___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2615_, 0, v___y_2613_);
v___f_2616_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2616_, 0, v_inst_2609_);
lean_closure_set(v___f_2616_, 1, v_toBind_2610_);
lean_closure_set(v___f_2616_, 2, v___f_2615_);
v___x_2617_ = lean_apply_3(v_tryCatch_2614_, lean_box(0), v___y_2612_, v___f_2616_);
return v___x_2617_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg(lean_object* v_inst_2618_, lean_object* v_inst_2619_, lean_object* v_inst_2620_){
_start:
{
lean_object* v_toApplicative_2621_; lean_object* v_toBind_2622_; lean_object* v___f_2623_; lean_object* v___f_2624_; lean_object* v___f_2625_; lean_object* v___f_2626_; lean_object* v___x_2627_; 
v_toApplicative_2621_ = lean_ctor_get(v_inst_2618_, 0);
lean_inc_ref_n(v_toApplicative_2621_, 2);
v_toBind_2622_ = lean_ctor_get(v_inst_2618_, 1);
lean_inc_n(v_toBind_2622_, 2);
lean_dec_ref(v_inst_2618_);
v___f_2623_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
lean_inc_ref(v_inst_2620_);
v___f_2624_ = lean_alloc_closure((void*)(l_Lake_ELog_failure___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2624_, 0, v_inst_2620_);
lean_inc_ref(v_inst_2619_);
v___f_2625_ = lean_alloc_closure((void*)(l_Lake_ELog_alternative___redArg___lam__2), 6, 5);
lean_closure_set(v___f_2625_, 0, v_toApplicative_2621_);
lean_closure_set(v___f_2625_, 1, v_inst_2619_);
lean_closure_set(v___f_2625_, 2, v___f_2623_);
lean_closure_set(v___f_2625_, 3, v_toBind_2622_);
lean_closure_set(v___f_2625_, 4, v___f_2624_);
v___f_2626_ = lean_alloc_closure((void*)(l_Lake_ELog_alternative___redArg___lam__4), 6, 3);
lean_closure_set(v___f_2626_, 0, v_inst_2620_);
lean_closure_set(v___f_2626_, 1, v_inst_2619_);
lean_closure_set(v___f_2626_, 2, v_toBind_2622_);
v___x_2627_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2627_, 0, v_toApplicative_2621_);
lean_ctor_set(v___x_2627_, 1, v___f_2625_);
lean_ctor_set(v___x_2627_, 2, v___f_2626_);
return v___x_2627_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_alternative(lean_object* v_m_2628_, lean_object* v_inst_2629_, lean_object* v_inst_2630_, lean_object* v_inst_2631_){
_start:
{
lean_object* v_toApplicative_2632_; lean_object* v_toBind_2633_; lean_object* v___f_2634_; lean_object* v___f_2635_; lean_object* v___f_2636_; lean_object* v___f_2637_; lean_object* v___x_2638_; 
v_toApplicative_2632_ = lean_ctor_get(v_inst_2629_, 0);
lean_inc_ref_n(v_toApplicative_2632_, 2);
v_toBind_2633_ = lean_ctor_get(v_inst_2629_, 1);
lean_inc_n(v_toBind_2633_, 2);
lean_dec_ref(v_inst_2629_);
v___f_2634_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
lean_inc_ref(v_inst_2631_);
v___f_2635_ = lean_alloc_closure((void*)(l_Lake_ELog_failure___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2635_, 0, v_inst_2631_);
lean_inc_ref(v_inst_2630_);
v___f_2636_ = lean_alloc_closure((void*)(l_Lake_ELog_alternative___redArg___lam__2), 6, 5);
lean_closure_set(v___f_2636_, 0, v_toApplicative_2632_);
lean_closure_set(v___f_2636_, 1, v_inst_2630_);
lean_closure_set(v___f_2636_, 2, v___f_2634_);
lean_closure_set(v___f_2636_, 3, v_toBind_2633_);
lean_closure_set(v___f_2636_, 4, v___f_2635_);
v___f_2637_ = lean_alloc_closure((void*)(l_Lake_ELog_alternative___redArg___lam__4), 6, 3);
lean_closure_set(v___f_2637_, 0, v_inst_2631_);
lean_closure_set(v___f_2637_, 1, v_inst_2630_);
lean_closure_set(v___f_2637_, 2, v_toBind_2633_);
v___x_2638_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2638_, 0, v_toApplicative_2632_);
lean_ctor_set(v___x_2638_, 1, v___f_2636_);
lean_ctor_set(v___x_2638_, 2, v___f_2637_);
return v___x_2638_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLogLogTOfMonad___redArg(lean_object* v_inst_2639_){
_start:
{
lean_object* v___x_2640_; lean_object* v___x_2641_; 
v___x_2640_ = l_instMonadStateOfStateTOfMonad___redArg(v_inst_2639_);
v___x_2641_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry), 3, 2);
lean_closure_set(v___x_2641_, 0, lean_box(0));
lean_closure_set(v___x_2641_, 1, v___x_2640_);
return v___x_2641_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLogLogTOfMonad(lean_object* v_m_2642_, lean_object* v_inst_2643_){
_start:
{
lean_object* v___x_2644_; 
v___x_2644_ = l_Lake_instMonadLogLogTOfMonad___redArg(v_inst_2643_);
return v___x_2644_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run___redArg(lean_object* v_self_2645_, lean_object* v_log_2646_){
_start:
{
lean_object* v___x_2647_; 
v___x_2647_ = lean_apply_1(v_self_2645_, v_log_2646_);
return v___x_2647_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run(lean_object* v_m_2648_, lean_object* v_00_u03b1_2649_, lean_object* v_self_2650_, lean_object* v_log_2651_){
_start:
{
lean_object* v___x_2652_; 
v___x_2652_ = lean_apply_1(v_self_2650_, v_log_2651_);
return v___x_2652_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg___lam__0(lean_object* v_x_2653_){
_start:
{
lean_object* v_fst_2654_; 
v_fst_2654_ = lean_ctor_get(v_x_2653_, 0);
lean_inc(v_fst_2654_);
return v_fst_2654_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg___lam__0___boxed(lean_object* v_x_2655_){
_start:
{
lean_object* v_res_2656_; 
v_res_2656_ = l_Lake_LogT_run_x27___redArg___lam__0(v_x_2655_);
lean_dec_ref(v_x_2655_);
return v_res_2656_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg(lean_object* v_inst_2658_, lean_object* v_self_2659_, lean_object* v_log_2660_){
_start:
{
lean_object* v_map_2661_; lean_object* v___f_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; 
v_map_2661_ = lean_ctor_get(v_inst_2658_, 0);
lean_inc(v_map_2661_);
lean_dec_ref(v_inst_2658_);
v___f_2662_ = ((lean_object*)(l_Lake_LogT_run_x27___redArg___closed__0));
v___x_2663_ = lean_apply_1(v_self_2659_, v_log_2660_);
v___x_2664_ = lean_apply_4(v_map_2661_, lean_box(0), lean_box(0), v___f_2662_, v___x_2663_);
return v___x_2664_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27(lean_object* v_m_2665_, lean_object* v_00_u03b1_2666_, lean_object* v_inst_2667_, lean_object* v_self_2668_, lean_object* v_log_2669_){
_start:
{
lean_object* v_map_2670_; lean_object* v___f_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; 
v_map_2670_ = lean_ctor_get(v_inst_2667_, 0);
lean_inc(v_map_2670_);
lean_dec_ref(v_inst_2667_);
v___f_2671_ = ((lean_object*)(l_Lake_LogT_run_x27___redArg___closed__0));
v___x_2672_ = lean_apply_1(v_self_2668_, v_log_2669_);
v___x_2673_ = lean_apply_4(v_map_2670_, lean_box(0), lean_box(0), v___f_2671_, v___x_2672_);
return v___x_2673_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__1(lean_object* v_toPure_2674_, lean_object* v_fst_2675_, lean_object* v_____r_2676_){
_start:
{
lean_object* v___x_2677_; 
v___x_2677_ = lean_apply_2(v_toPure_2674_, lean_box(0), v_fst_2675_);
return v___x_2677_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__0(lean_object* v_toPure_2678_, lean_object* v_set_2679_, lean_object* v_toBind_2680_, lean_object* v_____x_2681_){
_start:
{
lean_object* v_fst_2682_; lean_object* v_snd_2683_; lean_object* v___f_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; 
v_fst_2682_ = lean_ctor_get(v_____x_2681_, 0);
lean_inc(v_fst_2682_);
v_snd_2683_ = lean_ctor_get(v_____x_2681_, 1);
lean_inc(v_snd_2683_);
lean_dec_ref(v_____x_2681_);
v___f_2684_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2684_, 0, v_toPure_2678_);
lean_closure_set(v___f_2684_, 1, v_fst_2682_);
v___x_2685_ = lean_apply_1(v_set_2679_, v_snd_2683_);
v___x_2686_ = lean_apply_4(v_toBind_2680_, lean_box(0), lean_box(0), v___x_2685_, v___f_2684_);
return v___x_2686_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__2(lean_object* v_self_2687_, lean_object* v_inst_2688_, lean_object* v_toBind_2689_, lean_object* v___f_2690_, lean_object* v_____do__lift_2691_){
_start:
{
lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; 
v___x_2692_ = lean_apply_1(v_self_2687_, v_____do__lift_2691_);
v___x_2693_ = lean_apply_2(v_inst_2688_, lean_box(0), v___x_2692_);
v___x_2694_ = lean_apply_4(v_toBind_2689_, lean_box(0), lean_box(0), v___x_2693_, v___f_2690_);
return v___x_2694_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg(lean_object* v_inst_2695_, lean_object* v_inst_2696_, lean_object* v_inst_2697_, lean_object* v_self_2698_){
_start:
{
lean_object* v_toApplicative_2699_; lean_object* v_toBind_2700_; lean_object* v_set_2701_; lean_object* v_modifyGet_2702_; lean_object* v_toPure_2703_; lean_object* v___f_2704_; lean_object* v___x_2705_; lean_object* v___f_2706_; lean_object* v___f_2707_; lean_object* v___x_2708_; 
v_toApplicative_2699_ = lean_ctor_get(v_inst_2695_, 0);
lean_inc_ref(v_toApplicative_2699_);
v_toBind_2700_ = lean_ctor_get(v_inst_2695_, 1);
lean_inc_n(v_toBind_2700_, 3);
lean_dec_ref(v_inst_2695_);
v_set_2701_ = lean_ctor_get(v_inst_2696_, 1);
lean_inc(v_set_2701_);
v_modifyGet_2702_ = lean_ctor_get(v_inst_2696_, 2);
lean_inc(v_modifyGet_2702_);
lean_dec_ref(v_inst_2696_);
v_toPure_2703_ = lean_ctor_get(v_toApplicative_2699_, 1);
lean_inc(v_toPure_2703_);
lean_dec_ref(v_toApplicative_2699_);
v___f_2704_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_2705_ = lean_apply_2(v_modifyGet_2702_, lean_box(0), v___f_2704_);
v___f_2706_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2706_, 0, v_toPure_2703_);
lean_closure_set(v___f_2706_, 1, v_set_2701_);
lean_closure_set(v___f_2706_, 2, v_toBind_2700_);
v___f_2707_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2707_, 0, v_self_2698_);
lean_closure_set(v___f_2707_, 1, v_inst_2697_);
lean_closure_set(v___f_2707_, 2, v_toBind_2700_);
lean_closure_set(v___f_2707_, 3, v___f_2706_);
v___x_2708_ = lean_apply_4(v_toBind_2700_, lean_box(0), lean_box(0), v___x_2705_, v___f_2707_);
return v___x_2708_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun(lean_object* v_n_2709_, lean_object* v_m_2710_, lean_object* v_00_u03b1_2711_, lean_object* v_inst_2712_, lean_object* v_inst_2713_, lean_object* v_inst_2714_, lean_object* v_inst_2715_, lean_object* v_self_2716_){
_start:
{
lean_object* v_toApplicative_2717_; lean_object* v_toBind_2718_; lean_object* v_set_2719_; lean_object* v_modifyGet_2720_; lean_object* v_toPure_2721_; lean_object* v___f_2722_; lean_object* v___x_2723_; lean_object* v___f_2724_; lean_object* v___f_2725_; lean_object* v___x_2726_; 
v_toApplicative_2717_ = lean_ctor_get(v_inst_2712_, 0);
lean_inc_ref(v_toApplicative_2717_);
v_toBind_2718_ = lean_ctor_get(v_inst_2712_, 1);
lean_inc_n(v_toBind_2718_, 3);
lean_dec_ref(v_inst_2712_);
v_set_2719_ = lean_ctor_get(v_inst_2713_, 1);
lean_inc(v_set_2719_);
v_modifyGet_2720_ = lean_ctor_get(v_inst_2713_, 2);
lean_inc(v_modifyGet_2720_);
lean_dec_ref(v_inst_2713_);
v_toPure_2721_ = lean_ctor_get(v_toApplicative_2717_, 1);
lean_inc(v_toPure_2721_);
lean_dec_ref(v_toApplicative_2717_);
v___f_2722_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_2723_ = lean_apply_2(v_modifyGet_2720_, lean_box(0), v___f_2722_);
v___f_2724_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2724_, 0, v_toPure_2721_);
lean_closure_set(v___f_2724_, 1, v_set_2719_);
lean_closure_set(v___f_2724_, 2, v_toBind_2718_);
v___f_2725_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2725_, 0, v_self_2716_);
lean_closure_set(v___f_2725_, 1, v_inst_2714_);
lean_closure_set(v___f_2725_, 2, v_toBind_2718_);
lean_closure_set(v___f_2725_, 3, v___f_2724_);
v___x_2726_ = lean_apply_4(v_toBind_2718_, lean_box(0), lean_box(0), v___x_2723_, v___f_2725_);
return v___x_2726_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___boxed(lean_object* v_n_2727_, lean_object* v_m_2728_, lean_object* v_00_u03b1_2729_, lean_object* v_inst_2730_, lean_object* v_inst_2731_, lean_object* v_inst_2732_, lean_object* v_inst_2733_, lean_object* v_self_2734_){
_start:
{
lean_object* v_res_2735_; 
v_res_2735_ = l_Lake_LogT_takeAndRun(v_n_2727_, v_m_2728_, v_00_u03b1_2729_, v_inst_2730_, v_inst_2731_, v_inst_2732_, v_inst_2733_, v_self_2734_);
lean_dec(v_inst_2733_);
return v_res_2735_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg___lam__2(lean_object* v_toPure_2736_, lean_object* v___x_2737_, lean_object* v_toBind_2738_, lean_object* v_inst_2739_, lean_object* v___f_2740_, lean_object* v_____x_2741_){
_start:
{
lean_object* v_fst_2742_; lean_object* v_snd_2743_; lean_object* v___f_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; uint8_t v___x_2747_; 
v_fst_2742_ = lean_ctor_get(v_____x_2741_, 0);
lean_inc(v_fst_2742_);
v_snd_2743_ = lean_ctor_get(v_____x_2741_, 1);
lean_inc(v_snd_2743_);
lean_dec_ref(v_____x_2741_);
lean_inc(v_toPure_2736_);
v___f_2744_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2744_, 0, v_toPure_2736_);
lean_closure_set(v___f_2744_, 1, v_fst_2742_);
v___x_2745_ = lean_array_get_size(v_snd_2743_);
v___x_2746_ = lean_box(0);
v___x_2747_ = lean_nat_dec_lt(v___x_2737_, v___x_2745_);
if (v___x_2747_ == 0)
{
lean_object* v___x_2748_; lean_object* v___x_2749_; 
lean_dec(v_snd_2743_);
lean_dec(v___f_2740_);
lean_dec_ref(v_inst_2739_);
v___x_2748_ = lean_apply_2(v_toPure_2736_, lean_box(0), v___x_2746_);
v___x_2749_ = lean_apply_4(v_toBind_2738_, lean_box(0), lean_box(0), v___x_2748_, v___f_2744_);
return v___x_2749_;
}
else
{
size_t v___x_2750_; size_t v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; 
lean_dec(v_toPure_2736_);
v___x_2750_ = ((size_t)0ULL);
v___x_2751_ = lean_usize_of_nat(v___x_2745_);
v___x_2752_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_2739_, v___f_2740_, v_snd_2743_, v___x_2750_, v___x_2751_, v___x_2746_);
v___x_2753_ = lean_apply_4(v_toBind_2738_, lean_box(0), lean_box(0), v___x_2752_, v___f_2744_);
return v___x_2753_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg___lam__2___boxed(lean_object* v_toPure_2754_, lean_object* v___x_2755_, lean_object* v_toBind_2756_, lean_object* v_inst_2757_, lean_object* v___f_2758_, lean_object* v_____x_2759_){
_start:
{
lean_object* v_res_2760_; 
v_res_2760_ = l_Lake_LogT_replayLog___redArg___lam__2(v_toPure_2754_, v___x_2755_, v_toBind_2756_, v_inst_2757_, v___f_2758_, v_____x_2759_);
lean_dec(v___x_2755_);
return v_res_2760_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg(lean_object* v_inst_2761_, lean_object* v_logger_2762_, lean_object* v_inst_2763_, lean_object* v_self_2764_){
_start:
{
lean_object* v_toApplicative_2765_; lean_object* v_toBind_2766_; lean_object* v_toPure_2767_; lean_object* v___f_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___f_2773_; lean_object* v___x_2774_; 
v_toApplicative_2765_ = lean_ctor_get(v_inst_2761_, 0);
v_toBind_2766_ = lean_ctor_get(v_inst_2761_, 1);
lean_inc_n(v_toBind_2766_, 2);
v_toPure_2767_ = lean_ctor_get(v_toApplicative_2765_, 1);
lean_inc(v_toPure_2767_);
v___f_2768_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2768_, 0, v_logger_2762_);
v___x_2769_ = lean_unsigned_to_nat(0u);
v___x_2770_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_2771_ = lean_apply_1(v_self_2764_, v___x_2770_);
v___x_2772_ = lean_apply_2(v_inst_2763_, lean_box(0), v___x_2771_);
v___f_2773_ = lean_alloc_closure((void*)(l_Lake_LogT_replayLog___redArg___lam__2___boxed), 6, 5);
lean_closure_set(v___f_2773_, 0, v_toPure_2767_);
lean_closure_set(v___f_2773_, 1, v___x_2769_);
lean_closure_set(v___f_2773_, 2, v_toBind_2766_);
lean_closure_set(v___f_2773_, 3, v_inst_2761_);
lean_closure_set(v___f_2773_, 4, v___f_2768_);
v___x_2774_ = lean_apply_4(v_toBind_2766_, lean_box(0), lean_box(0), v___x_2772_, v___f_2773_);
return v___x_2774_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog(lean_object* v_n_2775_, lean_object* v_m_2776_, lean_object* v_00_u03b1_2777_, lean_object* v_inst_2778_, lean_object* v_logger_2779_, lean_object* v_inst_2780_, lean_object* v_self_2781_){
_start:
{
lean_object* v_toApplicative_2782_; lean_object* v_toBind_2783_; lean_object* v_toPure_2784_; lean_object* v___f_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___f_2790_; lean_object* v___x_2791_; 
v_toApplicative_2782_ = lean_ctor_get(v_inst_2778_, 0);
v_toBind_2783_ = lean_ctor_get(v_inst_2778_, 1);
lean_inc_n(v_toBind_2783_, 2);
v_toPure_2784_ = lean_ctor_get(v_toApplicative_2782_, 1);
lean_inc(v_toPure_2784_);
v___f_2785_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2785_, 0, v_logger_2779_);
v___x_2786_ = lean_unsigned_to_nat(0u);
v___x_2787_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_2788_ = lean_apply_1(v_self_2781_, v___x_2787_);
v___x_2789_ = lean_apply_2(v_inst_2780_, lean_box(0), v___x_2788_);
v___f_2790_ = lean_alloc_closure((void*)(l_Lake_LogT_replayLog___redArg___lam__2___boxed), 6, 5);
lean_closure_set(v___f_2790_, 0, v_toPure_2784_);
lean_closure_set(v___f_2790_, 1, v___x_2786_);
lean_closure_set(v___f_2790_, 2, v_toBind_2783_);
lean_closure_set(v___f_2790_, 3, v_inst_2778_);
lean_closure_set(v___f_2790_, 4, v___f_2785_);
v___x_2791_ = lean_apply_4(v_toBind_2783_, lean_box(0), lean_box(0), v___x_2789_, v___f_2790_);
return v___x_2791_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLogELogTOfMonad___redArg(lean_object* v_inst_2792_){
_start:
{
lean_object* v_toApplicative_2793_; lean_object* v_toPure_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; 
v_toApplicative_2793_ = lean_ctor_get(v_inst_2792_, 0);
lean_inc_ref(v_toApplicative_2793_);
lean_dec_ref(v_inst_2792_);
v_toPure_2794_ = lean_ctor_get(v_toApplicative_2793_, 1);
lean_inc(v_toPure_2794_);
lean_dec_ref(v_toApplicative_2793_);
v___x_2795_ = l_Lake_EStateT_instMonadStateOfOfPure___redArg(v_toPure_2794_);
v___x_2796_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry), 3, 2);
lean_closure_set(v___x_2796_, 0, lean_box(0));
lean_closure_set(v___x_2796_, 1, v___x_2795_);
return v___x_2796_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLogELogTOfMonad(lean_object* v_m_2797_, lean_object* v_inst_2798_){
_start:
{
lean_object* v___x_2799_; 
v___x_2799_ = l_Lake_instMonadLogELogTOfMonad___redArg(v_inst_2798_);
return v___x_2799_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__0(lean_object* v_x_2800_){
_start:
{
if (lean_obj_tag(v_x_2800_) == 0)
{
lean_object* v_a_2801_; lean_object* v_a_2802_; lean_object* v___x_2804_; uint8_t v_isShared_2805_; uint8_t v_isSharedCheck_2810_; 
v_a_2801_ = lean_ctor_get(v_x_2800_, 0);
v_a_2802_ = lean_ctor_get(v_x_2800_, 1);
v_isSharedCheck_2810_ = !lean_is_exclusive(v_x_2800_);
if (v_isSharedCheck_2810_ == 0)
{
v___x_2804_ = v_x_2800_;
v_isShared_2805_ = v_isSharedCheck_2810_;
goto v_resetjp_2803_;
}
else
{
lean_inc(v_a_2802_);
lean_inc(v_a_2801_);
lean_dec(v_x_2800_);
v___x_2804_ = lean_box(0);
v_isShared_2805_ = v_isSharedCheck_2810_;
goto v_resetjp_2803_;
}
v_resetjp_2803_:
{
lean_object* v___x_2806_; lean_object* v___x_2808_; 
v___x_2806_ = lean_array_get_size(v_a_2801_);
lean_dec(v_a_2801_);
if (v_isShared_2805_ == 0)
{
lean_ctor_set(v___x_2804_, 0, v___x_2806_);
v___x_2808_ = v___x_2804_;
goto v_reusejp_2807_;
}
else
{
lean_object* v_reuseFailAlloc_2809_; 
v_reuseFailAlloc_2809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2809_, 0, v___x_2806_);
lean_ctor_set(v_reuseFailAlloc_2809_, 1, v_a_2802_);
v___x_2808_ = v_reuseFailAlloc_2809_;
goto v_reusejp_2807_;
}
v_reusejp_2807_:
{
return v___x_2808_;
}
}
}
else
{
lean_object* v_a_2811_; lean_object* v_a_2812_; lean_object* v___x_2814_; uint8_t v_isShared_2815_; uint8_t v_isSharedCheck_2819_; 
v_a_2811_ = lean_ctor_get(v_x_2800_, 0);
v_a_2812_ = lean_ctor_get(v_x_2800_, 1);
v_isSharedCheck_2819_ = !lean_is_exclusive(v_x_2800_);
if (v_isSharedCheck_2819_ == 0)
{
v___x_2814_ = v_x_2800_;
v_isShared_2815_ = v_isSharedCheck_2819_;
goto v_resetjp_2813_;
}
else
{
lean_inc(v_a_2812_);
lean_inc(v_a_2811_);
lean_dec(v_x_2800_);
v___x_2814_ = lean_box(0);
v_isShared_2815_ = v_isSharedCheck_2819_;
goto v_resetjp_2813_;
}
v_resetjp_2813_:
{
lean_object* v___x_2817_; 
if (v_isShared_2815_ == 0)
{
v___x_2817_ = v___x_2814_;
goto v_reusejp_2816_;
}
else
{
lean_object* v_reuseFailAlloc_2818_; 
v_reuseFailAlloc_2818_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2818_, 0, v_a_2811_);
lean_ctor_set(v_reuseFailAlloc_2818_, 1, v_a_2812_);
v___x_2817_ = v_reuseFailAlloc_2818_;
goto v_reusejp_2816_;
}
v_reusejp_2816_:
{
return v___x_2817_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__1(lean_object* v_a_2820_, lean_object* v_toPure_2821_, lean_object* v_____do__lift_2822_){
_start:
{
if (lean_obj_tag(v_____do__lift_2822_) == 0)
{
lean_object* v_a_2823_; lean_object* v___x_2825_; uint8_t v_isShared_2826_; uint8_t v_isSharedCheck_2831_; 
v_a_2823_ = lean_ctor_get(v_____do__lift_2822_, 1);
v_isSharedCheck_2831_ = !lean_is_exclusive(v_____do__lift_2822_);
if (v_isSharedCheck_2831_ == 0)
{
lean_object* v_unused_2832_; 
v_unused_2832_ = lean_ctor_get(v_____do__lift_2822_, 0);
lean_dec(v_unused_2832_);
v___x_2825_ = v_____do__lift_2822_;
v_isShared_2826_ = v_isSharedCheck_2831_;
goto v_resetjp_2824_;
}
else
{
lean_inc(v_a_2823_);
lean_dec(v_____do__lift_2822_);
v___x_2825_ = lean_box(0);
v_isShared_2826_ = v_isSharedCheck_2831_;
goto v_resetjp_2824_;
}
v_resetjp_2824_:
{
lean_object* v___x_2828_; 
if (v_isShared_2826_ == 0)
{
lean_ctor_set_tag(v___x_2825_, 1);
lean_ctor_set(v___x_2825_, 0, v_a_2820_);
v___x_2828_ = v___x_2825_;
goto v_reusejp_2827_;
}
else
{
lean_object* v_reuseFailAlloc_2830_; 
v_reuseFailAlloc_2830_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2830_, 0, v_a_2820_);
lean_ctor_set(v_reuseFailAlloc_2830_, 1, v_a_2823_);
v___x_2828_ = v_reuseFailAlloc_2830_;
goto v_reusejp_2827_;
}
v_reusejp_2827_:
{
lean_object* v___x_2829_; 
v___x_2829_ = lean_apply_2(v_toPure_2821_, lean_box(0), v___x_2828_);
return v___x_2829_;
}
}
}
else
{
lean_object* v_a_2833_; lean_object* v_a_2834_; lean_object* v___x_2836_; uint8_t v_isShared_2837_; uint8_t v_isSharedCheck_2842_; 
lean_dec(v_a_2820_);
v_a_2833_ = lean_ctor_get(v_____do__lift_2822_, 0);
v_a_2834_ = lean_ctor_get(v_____do__lift_2822_, 1);
v_isSharedCheck_2842_ = !lean_is_exclusive(v_____do__lift_2822_);
if (v_isSharedCheck_2842_ == 0)
{
v___x_2836_ = v_____do__lift_2822_;
v_isShared_2837_ = v_isSharedCheck_2842_;
goto v_resetjp_2835_;
}
else
{
lean_inc(v_a_2834_);
lean_inc(v_a_2833_);
lean_dec(v_____do__lift_2822_);
v___x_2836_ = lean_box(0);
v_isShared_2837_ = v_isSharedCheck_2842_;
goto v_resetjp_2835_;
}
v_resetjp_2835_:
{
lean_object* v___x_2839_; 
if (v_isShared_2837_ == 0)
{
v___x_2839_ = v___x_2836_;
goto v_reusejp_2838_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v_a_2833_);
lean_ctor_set(v_reuseFailAlloc_2841_, 1, v_a_2834_);
v___x_2839_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2838_;
}
v_reusejp_2838_:
{
lean_object* v___x_2840_; 
v___x_2840_ = lean_apply_2(v_toPure_2821_, lean_box(0), v___x_2839_);
return v___x_2840_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__2(lean_object* v_toPure_2843_, lean_object* v___x_2844_, lean_object* v_____do__lift_2845_){
_start:
{
if (lean_obj_tag(v_____do__lift_2845_) == 0)
{
lean_object* v___x_2846_; 
v___x_2846_ = lean_apply_2(v_toPure_2843_, lean_box(0), v_____do__lift_2845_);
return v___x_2846_;
}
else
{
lean_object* v_a_2847_; lean_object* v___x_2849_; uint8_t v_isShared_2850_; uint8_t v_isSharedCheck_2855_; 
v_a_2847_ = lean_ctor_get(v_____do__lift_2845_, 1);
v_isSharedCheck_2855_ = !lean_is_exclusive(v_____do__lift_2845_);
if (v_isSharedCheck_2855_ == 0)
{
lean_object* v_unused_2856_; 
v_unused_2856_ = lean_ctor_get(v_____do__lift_2845_, 0);
lean_dec(v_unused_2856_);
v___x_2849_ = v_____do__lift_2845_;
v_isShared_2850_ = v_isSharedCheck_2855_;
goto v_resetjp_2848_;
}
else
{
lean_inc(v_a_2847_);
lean_dec(v_____do__lift_2845_);
v___x_2849_ = lean_box(0);
v_isShared_2850_ = v_isSharedCheck_2855_;
goto v_resetjp_2848_;
}
v_resetjp_2848_:
{
lean_object* v___x_2852_; 
if (v_isShared_2850_ == 0)
{
lean_ctor_set_tag(v___x_2849_, 0);
lean_ctor_set(v___x_2849_, 0, v___x_2844_);
v___x_2852_ = v___x_2849_;
goto v_reusejp_2851_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v___x_2844_);
lean_ctor_set(v_reuseFailAlloc_2854_, 1, v_a_2847_);
v___x_2852_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2851_;
}
v_reusejp_2851_:
{
lean_object* v___x_2853_; 
v___x_2853_ = lean_apply_2(v_toPure_2843_, lean_box(0), v___x_2852_);
return v___x_2853_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__3(lean_object* v_toPure_2857_, lean_object* v___x_2858_, lean_object* v_toBind_2859_, lean_object* v_____do__lift_2860_){
_start:
{
if (lean_obj_tag(v_____do__lift_2860_) == 0)
{
lean_object* v_a_2861_; lean_object* v_a_2862_; lean_object* v___x_2864_; uint8_t v_isShared_2865_; uint8_t v_isSharedCheck_2876_; 
v_a_2861_ = lean_ctor_get(v_____do__lift_2860_, 0);
v_a_2862_ = lean_ctor_get(v_____do__lift_2860_, 1);
v_isSharedCheck_2876_ = !lean_is_exclusive(v_____do__lift_2860_);
if (v_isSharedCheck_2876_ == 0)
{
v___x_2864_ = v_____do__lift_2860_;
v_isShared_2865_ = v_isSharedCheck_2876_;
goto v_resetjp_2863_;
}
else
{
lean_inc(v_a_2862_);
lean_inc(v_a_2861_);
lean_dec(v_____do__lift_2860_);
v___x_2864_ = lean_box(0);
v_isShared_2865_ = v_isSharedCheck_2876_;
goto v_resetjp_2863_;
}
v_resetjp_2863_:
{
lean_object* v___f_2866_; lean_object* v___x_2867_; lean_object* v___f_2868_; lean_object* v___x_2869_; lean_object* v___x_2871_; 
lean_inc_n(v_toPure_2857_, 2);
v___f_2866_ = lean_alloc_closure((void*)(l_Lake_instMonadErrorELogTOfMonad___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2866_, 0, v_a_2861_);
lean_closure_set(v___f_2866_, 1, v_toPure_2857_);
v___x_2867_ = lean_box(0);
v___f_2868_ = lean_alloc_closure((void*)(l_Lake_instMonadErrorELogTOfMonad___redArg___lam__2), 3, 2);
lean_closure_set(v___f_2868_, 0, v_toPure_2857_);
lean_closure_set(v___f_2868_, 1, v___x_2867_);
v___x_2869_ = lean_array_push(v_a_2862_, v___x_2858_);
if (v_isShared_2865_ == 0)
{
lean_ctor_set(v___x_2864_, 1, v___x_2869_);
lean_ctor_set(v___x_2864_, 0, v___x_2867_);
v___x_2871_ = v___x_2864_;
goto v_reusejp_2870_;
}
else
{
lean_object* v_reuseFailAlloc_2875_; 
v_reuseFailAlloc_2875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2875_, 0, v___x_2867_);
lean_ctor_set(v_reuseFailAlloc_2875_, 1, v___x_2869_);
v___x_2871_ = v_reuseFailAlloc_2875_;
goto v_reusejp_2870_;
}
v_reusejp_2870_:
{
lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; 
v___x_2872_ = lean_apply_2(v_toPure_2857_, lean_box(0), v___x_2871_);
lean_inc(v_toBind_2859_);
v___x_2873_ = lean_apply_4(v_toBind_2859_, lean_box(0), lean_box(0), v___x_2872_, v___f_2868_);
v___x_2874_ = lean_apply_4(v_toBind_2859_, lean_box(0), lean_box(0), v___x_2873_, v___f_2866_);
return v___x_2874_;
}
}
}
else
{
lean_object* v_a_2877_; lean_object* v_a_2878_; lean_object* v___x_2880_; uint8_t v_isShared_2881_; uint8_t v_isSharedCheck_2886_; 
lean_dec(v_toBind_2859_);
lean_dec_ref(v___x_2858_);
v_a_2877_ = lean_ctor_get(v_____do__lift_2860_, 0);
v_a_2878_ = lean_ctor_get(v_____do__lift_2860_, 1);
v_isSharedCheck_2886_ = !lean_is_exclusive(v_____do__lift_2860_);
if (v_isSharedCheck_2886_ == 0)
{
v___x_2880_ = v_____do__lift_2860_;
v_isShared_2881_ = v_isSharedCheck_2886_;
goto v_resetjp_2879_;
}
else
{
lean_inc(v_a_2878_);
lean_inc(v_a_2877_);
lean_dec(v_____do__lift_2860_);
v___x_2880_ = lean_box(0);
v_isShared_2881_ = v_isSharedCheck_2886_;
goto v_resetjp_2879_;
}
v_resetjp_2879_:
{
lean_object* v___x_2883_; 
if (v_isShared_2881_ == 0)
{
v___x_2883_ = v___x_2880_;
goto v_reusejp_2882_;
}
else
{
lean_object* v_reuseFailAlloc_2885_; 
v_reuseFailAlloc_2885_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2885_, 0, v_a_2877_);
lean_ctor_set(v_reuseFailAlloc_2885_, 1, v_a_2878_);
v___x_2883_ = v_reuseFailAlloc_2885_;
goto v_reusejp_2882_;
}
v_reusejp_2882_:
{
lean_object* v___x_2884_; 
v___x_2884_ = lean_apply_2(v_toPure_2857_, lean_box(0), v___x_2883_);
return v___x_2884_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__4(lean_object* v_toFunctor_2887_, lean_object* v_toPure_2888_, lean_object* v_toBind_2889_, lean_object* v___f_2890_, lean_object* v_00_u03b1_2891_, lean_object* v___y_2892_, lean_object* v___y_2893_){
_start:
{
lean_object* v_map_2894_; lean_object* v___x_2896_; uint8_t v_isShared_2897_; uint8_t v_isSharedCheck_2907_; 
v_map_2894_ = lean_ctor_get(v_toFunctor_2887_, 0);
v_isSharedCheck_2907_ = !lean_is_exclusive(v_toFunctor_2887_);
if (v_isSharedCheck_2907_ == 0)
{
lean_object* v_unused_2908_; 
v_unused_2908_ = lean_ctor_get(v_toFunctor_2887_, 1);
lean_dec(v_unused_2908_);
v___x_2896_ = v_toFunctor_2887_;
v_isShared_2897_ = v_isSharedCheck_2907_;
goto v_resetjp_2895_;
}
else
{
lean_inc(v_map_2894_);
lean_dec(v_toFunctor_2887_);
v___x_2896_ = lean_box(0);
v_isShared_2897_ = v_isSharedCheck_2907_;
goto v_resetjp_2895_;
}
v_resetjp_2895_:
{
uint8_t v___x_2898_; lean_object* v___x_2899_; lean_object* v___f_2900_; lean_object* v___x_2902_; 
v___x_2898_ = 3;
v___x_2899_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2899_, 0, v___y_2892_);
lean_ctor_set_uint8(v___x_2899_, sizeof(void*)*1, v___x_2898_);
lean_inc(v_toBind_2889_);
lean_inc(v_toPure_2888_);
v___f_2900_ = lean_alloc_closure((void*)(l_Lake_instMonadErrorELogTOfMonad___redArg___lam__3), 4, 3);
lean_closure_set(v___f_2900_, 0, v_toPure_2888_);
lean_closure_set(v___f_2900_, 1, v___x_2899_);
lean_closure_set(v___f_2900_, 2, v_toBind_2889_);
lean_inc_ref(v___y_2893_);
if (v_isShared_2897_ == 0)
{
lean_ctor_set(v___x_2896_, 1, v___y_2893_);
lean_ctor_set(v___x_2896_, 0, v___y_2893_);
v___x_2902_ = v___x_2896_;
goto v_reusejp_2901_;
}
else
{
lean_object* v_reuseFailAlloc_2906_; 
v_reuseFailAlloc_2906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2906_, 0, v___y_2893_);
lean_ctor_set(v_reuseFailAlloc_2906_, 1, v___y_2893_);
v___x_2902_ = v_reuseFailAlloc_2906_;
goto v_reusejp_2901_;
}
v_reusejp_2901_:
{
lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; 
v___x_2903_ = lean_apply_2(v_toPure_2888_, lean_box(0), v___x_2902_);
v___x_2904_ = lean_apply_4(v_map_2894_, lean_box(0), lean_box(0), v___f_2890_, v___x_2903_);
v___x_2905_ = lean_apply_4(v_toBind_2889_, lean_box(0), lean_box(0), v___x_2904_, v___f_2900_);
return v___x_2905_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg(lean_object* v_inst_2910_){
_start:
{
lean_object* v_toApplicative_2911_; lean_object* v_toBind_2912_; lean_object* v_toFunctor_2913_; lean_object* v_toPure_2914_; lean_object* v___f_2915_; lean_object* v___f_2916_; 
v_toApplicative_2911_ = lean_ctor_get(v_inst_2910_, 0);
lean_inc_ref(v_toApplicative_2911_);
v_toBind_2912_ = lean_ctor_get(v_inst_2910_, 1);
lean_inc(v_toBind_2912_);
lean_dec_ref(v_inst_2910_);
v_toFunctor_2913_ = lean_ctor_get(v_toApplicative_2911_, 0);
lean_inc_ref(v_toFunctor_2913_);
v_toPure_2914_ = lean_ctor_get(v_toApplicative_2911_, 1);
lean_inc(v_toPure_2914_);
lean_dec_ref(v_toApplicative_2911_);
v___f_2915_ = ((lean_object*)(l_Lake_instMonadErrorELogTOfMonad___redArg___closed__0));
v___f_2916_ = lean_alloc_closure((void*)(l_Lake_instMonadErrorELogTOfMonad___redArg___lam__4), 7, 4);
lean_closure_set(v___f_2916_, 0, v_toFunctor_2913_);
lean_closure_set(v___f_2916_, 1, v_toPure_2914_);
lean_closure_set(v___f_2916_, 2, v_toBind_2912_);
lean_closure_set(v___f_2916_, 3, v___f_2915_);
return v___f_2916_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad(lean_object* v_m_2917_, lean_object* v_inst_2918_){
_start:
{
lean_object* v___x_2919_; 
v___x_2919_ = l_Lake_instMonadErrorELogTOfMonad___redArg(v_inst_2918_);
return v___x_2919_;
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__1(lean_object* v___y_2920_, lean_object* v___x_2921_, lean_object* v_toPure_2922_, lean_object* v_____do__lift_2923_){
_start:
{
if (lean_obj_tag(v_____do__lift_2923_) == 0)
{
lean_object* v_a_2924_; lean_object* v___x_2925_; 
lean_dec(v_toPure_2922_);
v_a_2924_ = lean_ctor_get(v_____do__lift_2923_, 1);
lean_inc(v_a_2924_);
lean_dec_ref_known(v_____do__lift_2923_, 2);
v___x_2925_ = lean_apply_2(v___y_2920_, v___x_2921_, v_a_2924_);
return v___x_2925_;
}
else
{
lean_object* v_a_2926_; lean_object* v_a_2927_; lean_object* v___x_2929_; uint8_t v_isShared_2930_; uint8_t v_isSharedCheck_2935_; 
lean_dec(v___y_2920_);
v_a_2926_ = lean_ctor_get(v_____do__lift_2923_, 0);
v_a_2927_ = lean_ctor_get(v_____do__lift_2923_, 1);
v_isSharedCheck_2935_ = !lean_is_exclusive(v_____do__lift_2923_);
if (v_isSharedCheck_2935_ == 0)
{
v___x_2929_ = v_____do__lift_2923_;
v_isShared_2930_ = v_isSharedCheck_2935_;
goto v_resetjp_2928_;
}
else
{
lean_inc(v_a_2927_);
lean_inc(v_a_2926_);
lean_dec(v_____do__lift_2923_);
v___x_2929_ = lean_box(0);
v_isShared_2930_ = v_isSharedCheck_2935_;
goto v_resetjp_2928_;
}
v_resetjp_2928_:
{
lean_object* v___x_2932_; 
if (v_isShared_2930_ == 0)
{
v___x_2932_ = v___x_2929_;
goto v_reusejp_2931_;
}
else
{
lean_object* v_reuseFailAlloc_2934_; 
v_reuseFailAlloc_2934_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2934_, 0, v_a_2926_);
lean_ctor_set(v_reuseFailAlloc_2934_, 1, v_a_2927_);
v___x_2932_ = v_reuseFailAlloc_2934_;
goto v_reusejp_2931_;
}
v_reusejp_2931_:
{
lean_object* v___x_2933_; 
v___x_2933_ = lean_apply_2(v_toPure_2922_, lean_box(0), v___x_2932_);
return v___x_2933_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__0(lean_object* v_toPure_2936_, lean_object* v___y_2937_, lean_object* v_toBind_2938_, lean_object* v_____do__lift_2939_){
_start:
{
if (lean_obj_tag(v_____do__lift_2939_) == 0)
{
lean_object* v___x_2940_; 
lean_dec(v_toBind_2938_);
lean_dec(v___y_2937_);
v___x_2940_ = lean_apply_2(v_toPure_2936_, lean_box(0), v_____do__lift_2939_);
return v___x_2940_;
}
else
{
lean_object* v_a_2941_; lean_object* v_a_2942_; lean_object* v___x_2944_; uint8_t v_isShared_2945_; uint8_t v_isSharedCheck_2954_; 
v_a_2941_ = lean_ctor_get(v_____do__lift_2939_, 0);
v_a_2942_ = lean_ctor_get(v_____do__lift_2939_, 1);
v_isSharedCheck_2954_ = !lean_is_exclusive(v_____do__lift_2939_);
if (v_isSharedCheck_2954_ == 0)
{
v___x_2944_ = v_____do__lift_2939_;
v_isShared_2945_ = v_isSharedCheck_2954_;
goto v_resetjp_2943_;
}
else
{
lean_inc(v_a_2942_);
lean_inc(v_a_2941_);
lean_dec(v_____do__lift_2939_);
v___x_2944_ = lean_box(0);
v_isShared_2945_ = v_isSharedCheck_2954_;
goto v_resetjp_2943_;
}
v_resetjp_2943_:
{
lean_object* v___x_2946_; lean_object* v___f_2947_; lean_object* v___x_2948_; lean_object* v___x_2950_; 
v___x_2946_ = lean_box(0);
lean_inc(v_toPure_2936_);
v___f_2947_ = lean_alloc_closure((void*)(l_Lake_instAlternativeELogTOfMonad___redArg___lam__1), 4, 3);
lean_closure_set(v___f_2947_, 0, v___y_2937_);
lean_closure_set(v___f_2947_, 1, v___x_2946_);
lean_closure_set(v___f_2947_, 2, v_toPure_2936_);
v___x_2948_ = l_Array_shrink___redArg(v_a_2942_, v_a_2941_);
lean_dec(v_a_2941_);
if (v_isShared_2945_ == 0)
{
lean_ctor_set_tag(v___x_2944_, 0);
lean_ctor_set(v___x_2944_, 1, v___x_2948_);
lean_ctor_set(v___x_2944_, 0, v___x_2946_);
v___x_2950_ = v___x_2944_;
goto v_reusejp_2949_;
}
else
{
lean_object* v_reuseFailAlloc_2953_; 
v_reuseFailAlloc_2953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2953_, 0, v___x_2946_);
lean_ctor_set(v_reuseFailAlloc_2953_, 1, v___x_2948_);
v___x_2950_ = v_reuseFailAlloc_2953_;
goto v_reusejp_2949_;
}
v_reusejp_2949_:
{
lean_object* v___x_2951_; lean_object* v___x_2952_; 
v___x_2951_ = lean_apply_2(v_toPure_2936_, lean_box(0), v___x_2950_);
v___x_2952_ = lean_apply_4(v_toBind_2938_, lean_box(0), lean_box(0), v___x_2951_, v___f_2947_);
return v___x_2952_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__2(lean_object* v_toPure_2955_, lean_object* v_toBind_2956_, lean_object* v_00_u03b1_2957_, lean_object* v___y_2958_, lean_object* v___y_2959_, lean_object* v___y_2960_){
_start:
{
lean_object* v___f_2961_; lean_object* v___x_2962_; lean_object* v___x_2963_; 
lean_inc(v_toBind_2956_);
v___f_2961_ = lean_alloc_closure((void*)(l_Lake_instAlternativeELogTOfMonad___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2961_, 0, v_toPure_2955_);
lean_closure_set(v___f_2961_, 1, v___y_2959_);
lean_closure_set(v___f_2961_, 2, v_toBind_2956_);
v___x_2962_ = lean_apply_1(v___y_2958_, v___y_2960_);
v___x_2963_ = lean_apply_4(v_toBind_2956_, lean_box(0), lean_box(0), v___x_2962_, v___f_2961_);
return v___x_2963_;
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__3(lean_object* v_toPure_2964_, lean_object* v_____do__lift_2965_){
_start:
{
if (lean_obj_tag(v_____do__lift_2965_) == 0)
{
lean_object* v_a_2966_; lean_object* v_a_2967_; lean_object* v___x_2969_; uint8_t v_isShared_2970_; uint8_t v_isSharedCheck_2975_; 
v_a_2966_ = lean_ctor_get(v_____do__lift_2965_, 0);
v_a_2967_ = lean_ctor_get(v_____do__lift_2965_, 1);
v_isSharedCheck_2975_ = !lean_is_exclusive(v_____do__lift_2965_);
if (v_isSharedCheck_2975_ == 0)
{
v___x_2969_ = v_____do__lift_2965_;
v_isShared_2970_ = v_isSharedCheck_2975_;
goto v_resetjp_2968_;
}
else
{
lean_inc(v_a_2967_);
lean_inc(v_a_2966_);
lean_dec(v_____do__lift_2965_);
v___x_2969_ = lean_box(0);
v_isShared_2970_ = v_isSharedCheck_2975_;
goto v_resetjp_2968_;
}
v_resetjp_2968_:
{
lean_object* v___x_2972_; 
if (v_isShared_2970_ == 0)
{
lean_ctor_set_tag(v___x_2969_, 1);
v___x_2972_ = v___x_2969_;
goto v_reusejp_2971_;
}
else
{
lean_object* v_reuseFailAlloc_2974_; 
v_reuseFailAlloc_2974_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2974_, 0, v_a_2966_);
lean_ctor_set(v_reuseFailAlloc_2974_, 1, v_a_2967_);
v___x_2972_ = v_reuseFailAlloc_2974_;
goto v_reusejp_2971_;
}
v_reusejp_2971_:
{
lean_object* v___x_2973_; 
v___x_2973_ = lean_apply_2(v_toPure_2964_, lean_box(0), v___x_2972_);
return v___x_2973_;
}
}
}
else
{
lean_object* v_a_2976_; lean_object* v_a_2977_; lean_object* v___x_2979_; uint8_t v_isShared_2980_; uint8_t v_isSharedCheck_2985_; 
v_a_2976_ = lean_ctor_get(v_____do__lift_2965_, 0);
v_a_2977_ = lean_ctor_get(v_____do__lift_2965_, 1);
v_isSharedCheck_2985_ = !lean_is_exclusive(v_____do__lift_2965_);
if (v_isSharedCheck_2985_ == 0)
{
v___x_2979_ = v_____do__lift_2965_;
v_isShared_2980_ = v_isSharedCheck_2985_;
goto v_resetjp_2978_;
}
else
{
lean_inc(v_a_2977_);
lean_inc(v_a_2976_);
lean_dec(v_____do__lift_2965_);
v___x_2979_ = lean_box(0);
v_isShared_2980_ = v_isSharedCheck_2985_;
goto v_resetjp_2978_;
}
v_resetjp_2978_:
{
lean_object* v___x_2982_; 
if (v_isShared_2980_ == 0)
{
v___x_2982_ = v___x_2979_;
goto v_reusejp_2981_;
}
else
{
lean_object* v_reuseFailAlloc_2984_; 
v_reuseFailAlloc_2984_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2984_, 0, v_a_2976_);
lean_ctor_set(v_reuseFailAlloc_2984_, 1, v_a_2977_);
v___x_2982_ = v_reuseFailAlloc_2984_;
goto v_reusejp_2981_;
}
v_reusejp_2981_:
{
lean_object* v___x_2983_; 
v___x_2983_ = lean_apply_2(v_toPure_2964_, lean_box(0), v___x_2982_);
return v___x_2983_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__4(lean_object* v_toFunctor_2986_, lean_object* v_toPure_2987_, lean_object* v___f_2988_, lean_object* v_toBind_2989_, lean_object* v___f_2990_, lean_object* v_00_u03b1_2991_, lean_object* v___y_2992_){
_start:
{
lean_object* v_map_2993_; lean_object* v___x_2995_; uint8_t v_isShared_2996_; uint8_t v_isSharedCheck_3003_; 
v_map_2993_ = lean_ctor_get(v_toFunctor_2986_, 0);
v_isSharedCheck_3003_ = !lean_is_exclusive(v_toFunctor_2986_);
if (v_isSharedCheck_3003_ == 0)
{
lean_object* v_unused_3004_; 
v_unused_3004_ = lean_ctor_get(v_toFunctor_2986_, 1);
lean_dec(v_unused_3004_);
v___x_2995_ = v_toFunctor_2986_;
v_isShared_2996_ = v_isSharedCheck_3003_;
goto v_resetjp_2994_;
}
else
{
lean_inc(v_map_2993_);
lean_dec(v_toFunctor_2986_);
v___x_2995_ = lean_box(0);
v_isShared_2996_ = v_isSharedCheck_3003_;
goto v_resetjp_2994_;
}
v_resetjp_2994_:
{
lean_object* v___x_2998_; 
lean_inc_ref(v___y_2992_);
if (v_isShared_2996_ == 0)
{
lean_ctor_set(v___x_2995_, 1, v___y_2992_);
lean_ctor_set(v___x_2995_, 0, v___y_2992_);
v___x_2998_ = v___x_2995_;
goto v_reusejp_2997_;
}
else
{
lean_object* v_reuseFailAlloc_3002_; 
v_reuseFailAlloc_3002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3002_, 0, v___y_2992_);
lean_ctor_set(v_reuseFailAlloc_3002_, 1, v___y_2992_);
v___x_2998_ = v_reuseFailAlloc_3002_;
goto v_reusejp_2997_;
}
v_reusejp_2997_:
{
lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; 
v___x_2999_ = lean_apply_2(v_toPure_2987_, lean_box(0), v___x_2998_);
v___x_3000_ = lean_apply_4(v_map_2993_, lean_box(0), lean_box(0), v___f_2988_, v___x_2999_);
v___x_3001_ = lean_apply_4(v_toBind_2989_, lean_box(0), lean_box(0), v___x_3000_, v___f_2990_);
return v___x_3001_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg(lean_object* v_inst_3005_){
_start:
{
lean_object* v_toApplicative_3006_; lean_object* v_toBind_3007_; lean_object* v_toFunctor_3008_; lean_object* v_toPure_3009_; lean_object* v___x_3011_; uint8_t v_isShared_3012_; uint8_t v_isSharedCheck_3027_; 
v_toApplicative_3006_ = lean_ctor_get(v_inst_3005_, 0);
lean_inc_ref(v_toApplicative_3006_);
v_toBind_3007_ = lean_ctor_get(v_inst_3005_, 1);
lean_inc(v_toBind_3007_);
lean_dec_ref(v_inst_3005_);
v_toFunctor_3008_ = lean_ctor_get(v_toApplicative_3006_, 0);
v_toPure_3009_ = lean_ctor_get(v_toApplicative_3006_, 1);
v_isSharedCheck_3027_ = !lean_is_exclusive(v_toApplicative_3006_);
if (v_isSharedCheck_3027_ == 0)
{
lean_object* v_unused_3028_; lean_object* v_unused_3029_; lean_object* v_unused_3030_; 
v_unused_3028_ = lean_ctor_get(v_toApplicative_3006_, 4);
lean_dec(v_unused_3028_);
v_unused_3029_ = lean_ctor_get(v_toApplicative_3006_, 3);
lean_dec(v_unused_3029_);
v_unused_3030_ = lean_ctor_get(v_toApplicative_3006_, 2);
lean_dec(v_unused_3030_);
v___x_3011_ = v_toApplicative_3006_;
v_isShared_3012_ = v_isSharedCheck_3027_;
goto v_resetjp_3010_;
}
else
{
lean_inc(v_toPure_3009_);
lean_inc(v_toFunctor_3008_);
lean_dec(v_toApplicative_3006_);
v___x_3011_ = lean_box(0);
v_isShared_3012_ = v_isSharedCheck_3027_;
goto v_resetjp_3010_;
}
v_resetjp_3010_:
{
lean_object* v___f_3013_; lean_object* v___f_3014_; lean_object* v___f_3015_; lean_object* v___f_3016_; lean_object* v___f_3017_; lean_object* v___f_3018_; lean_object* v___f_3019_; lean_object* v___f_3020_; lean_object* v___x_3021_; lean_object* v___f_3022_; lean_object* v___x_3024_; 
v___f_3013_ = ((lean_object*)(l_Lake_instMonadErrorELogTOfMonad___redArg___closed__0));
lean_inc_n(v_toBind_3007_, 4);
lean_inc_n(v_toPure_3009_, 7);
v___f_3014_ = lean_alloc_closure((void*)(l_Lake_instAlternativeELogTOfMonad___redArg___lam__2), 6, 2);
lean_closure_set(v___f_3014_, 0, v_toPure_3009_);
lean_closure_set(v___f_3014_, 1, v_toBind_3007_);
v___f_3015_ = lean_alloc_closure((void*)(l_Lake_instAlternativeELogTOfMonad___redArg___lam__3), 2, 1);
lean_closure_set(v___f_3015_, 0, v_toPure_3009_);
lean_inc_ref_n(v_toFunctor_3008_, 2);
v___f_3016_ = lean_alloc_closure((void*)(l_Lake_instAlternativeELogTOfMonad___redArg___lam__4), 7, 5);
lean_closure_set(v___f_3016_, 0, v_toFunctor_3008_);
lean_closure_set(v___f_3016_, 1, v_toPure_3009_);
lean_closure_set(v___f_3016_, 2, v___f_3013_);
lean_closure_set(v___f_3016_, 3, v_toBind_3007_);
lean_closure_set(v___f_3016_, 4, v___f_3015_);
v___f_3017_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__1), 7, 2);
lean_closure_set(v___f_3017_, 0, v_toPure_3009_);
lean_closure_set(v___f_3017_, 1, v_toBind_3007_);
v___f_3018_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__3), 7, 2);
lean_closure_set(v___f_3018_, 0, v_toPure_3009_);
lean_closure_set(v___f_3018_, 1, v_toBind_3007_);
v___f_3019_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__5), 7, 2);
lean_closure_set(v___f_3019_, 0, v_toPure_3009_);
lean_closure_set(v___f_3019_, 1, v___f_3017_);
v___f_3020_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__9), 8, 3);
lean_closure_set(v___f_3020_, 0, v_toFunctor_3008_);
lean_closure_set(v___f_3020_, 1, v_toPure_3009_);
lean_closure_set(v___f_3020_, 2, v_toBind_3007_);
v___x_3021_ = l_Lake_EStateT_instFunctor___redArg(v_toFunctor_3008_);
v___f_3022_ = lean_alloc_closure((void*)(l_Lake_EStateT_instPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3022_, 0, v_toPure_3009_);
if (v_isShared_3012_ == 0)
{
lean_ctor_set(v___x_3011_, 4, v___f_3018_);
lean_ctor_set(v___x_3011_, 3, v___f_3019_);
lean_ctor_set(v___x_3011_, 2, v___f_3020_);
lean_ctor_set(v___x_3011_, 1, v___f_3022_);
lean_ctor_set(v___x_3011_, 0, v___x_3021_);
v___x_3024_ = v___x_3011_;
goto v_reusejp_3023_;
}
else
{
lean_object* v_reuseFailAlloc_3026_; 
v_reuseFailAlloc_3026_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3026_, 0, v___x_3021_);
lean_ctor_set(v_reuseFailAlloc_3026_, 1, v___f_3022_);
lean_ctor_set(v_reuseFailAlloc_3026_, 2, v___f_3020_);
lean_ctor_set(v_reuseFailAlloc_3026_, 3, v___f_3019_);
lean_ctor_set(v_reuseFailAlloc_3026_, 4, v___f_3018_);
v___x_3024_ = v_reuseFailAlloc_3026_;
goto v_reusejp_3023_;
}
v_reusejp_3023_:
{
lean_object* v___x_3025_; 
v___x_3025_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3025_, 0, v___x_3024_);
lean_ctor_set(v___x_3025_, 1, v___f_3016_);
lean_ctor_set(v___x_3025_, 2, v___f_3014_);
return v___x_3025_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad(lean_object* v_m_3031_, lean_object* v_inst_3032_){
_start:
{
lean_object* v___x_3033_; 
v___x_3033_ = l_Lake_instAlternativeELogTOfMonad___redArg(v_inst_3032_);
return v___x_3033_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run___redArg(lean_object* v_self_3034_, lean_object* v_log_3035_){
_start:
{
lean_object* v___x_3036_; 
v___x_3036_ = lean_apply_1(v_self_3034_, v_log_3035_);
return v___x_3036_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run(lean_object* v_m_3037_, lean_object* v_00_u03b1_3038_, lean_object* v_self_3039_, lean_object* v_log_3040_){
_start:
{
lean_object* v___x_3041_; 
v___x_3041_ = lean_apply_1(v_self_3039_, v_log_3040_);
return v___x_3041_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x27___redArg(lean_object* v_inst_3043_, lean_object* v_self_3044_, lean_object* v_log_3045_){
_start:
{
lean_object* v_map_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; 
v_map_3046_ = lean_ctor_get(v_inst_3043_, 0);
lean_inc(v_map_3046_);
lean_dec_ref(v_inst_3043_);
v___x_3047_ = ((lean_object*)(l_Lake_ELogT_run_x27___redArg___closed__0));
v___x_3048_ = lean_apply_1(v_self_3044_, v_log_3045_);
v___x_3049_ = lean_apply_4(v_map_3046_, lean_box(0), lean_box(0), v___x_3047_, v___x_3048_);
return v___x_3049_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x27(lean_object* v_m_3050_, lean_object* v_00_u03b1_3051_, lean_object* v_inst_3052_, lean_object* v_self_3053_, lean_object* v_log_3054_){
_start:
{
lean_object* v_map_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; 
v_map_3055_ = lean_ctor_get(v_inst_3052_, 0);
lean_inc(v_map_3055_);
lean_dec_ref(v_inst_3052_);
v___x_3056_ = ((lean_object*)(l_Lake_ELogT_run_x27___redArg___closed__0));
v___x_3057_ = lean_apply_1(v_self_3053_, v_log_3054_);
v___x_3058_ = lean_apply_4(v_map_3055_, lean_box(0), lean_box(0), v___x_3056_, v___x_3057_);
return v___x_3058_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT___redArg(lean_object* v_inst_3060_, lean_object* v_self_3061_, lean_object* v_a_3062_){
_start:
{
lean_object* v_map_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; 
v_map_3063_ = lean_ctor_get(v_inst_3060_, 0);
lean_inc(v_map_3063_);
lean_dec_ref(v_inst_3060_);
v___x_3064_ = ((lean_object*)(l_Lake_ELogT_toLogT___redArg___closed__0));
v___x_3065_ = lean_apply_1(v_self_3061_, v_a_3062_);
v___x_3066_ = lean_apply_4(v_map_3063_, lean_box(0), lean_box(0), v___x_3064_, v___x_3065_);
return v___x_3066_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT(lean_object* v_m_3067_, lean_object* v_00_u03b1_3068_, lean_object* v_inst_3069_, lean_object* v_self_3070_, lean_object* v_a_3071_){
_start:
{
lean_object* v_map_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3075_; 
v_map_3072_ = lean_ctor_get(v_inst_3069_, 0);
lean_inc(v_map_3072_);
lean_dec_ref(v_inst_3069_);
v___x_3073_ = ((lean_object*)(l_Lake_ELogT_toLogT___redArg___closed__0));
v___x_3074_ = lean_apply_1(v_self_3070_, v_a_3071_);
v___x_3075_ = lean_apply_4(v_map_3072_, lean_box(0), lean_box(0), v___x_3073_, v___x_3074_);
return v___x_3075_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT_x3f___redArg(lean_object* v_inst_3077_, lean_object* v_self_3078_, lean_object* v_a_3079_){
_start:
{
lean_object* v_map_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; 
v_map_3080_ = lean_ctor_get(v_inst_3077_, 0);
lean_inc(v_map_3080_);
lean_dec_ref(v_inst_3077_);
v___x_3081_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3082_ = lean_apply_1(v_self_3078_, v_a_3079_);
v___x_3083_ = lean_apply_4(v_map_3080_, lean_box(0), lean_box(0), v___x_3081_, v___x_3082_);
return v___x_3083_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT_x3f(lean_object* v_m_3084_, lean_object* v_00_u03b1_3085_, lean_object* v_inst_3086_, lean_object* v_self_3087_, lean_object* v_a_3088_){
_start:
{
lean_object* v_map_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; 
v_map_3089_ = lean_ctor_get(v_inst_3086_, 0);
lean_inc(v_map_3089_);
lean_dec_ref(v_inst_3086_);
v___x_3090_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3091_ = lean_apply_1(v_self_3087_, v_a_3088_);
v___x_3092_ = lean_apply_4(v_map_3089_, lean_box(0), lean_box(0), v___x_3090_, v___x_3091_);
return v___x_3092_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f___redArg(lean_object* v_inst_3093_, lean_object* v_self_3094_, lean_object* v_log_3095_){
_start:
{
lean_object* v_map_3096_; lean_object* v___x_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; 
v_map_3096_ = lean_ctor_get(v_inst_3093_, 0);
lean_inc(v_map_3096_);
lean_dec_ref(v_inst_3093_);
v___x_3097_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3098_ = lean_apply_1(v_self_3094_, v_log_3095_);
v___x_3099_ = lean_apply_4(v_map_3096_, lean_box(0), lean_box(0), v___x_3097_, v___x_3098_);
return v___x_3099_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f(lean_object* v_m_3100_, lean_object* v_00_u03b1_3101_, lean_object* v_inst_3102_, lean_object* v_self_3103_, lean_object* v_log_3104_){
_start:
{
lean_object* v_map_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; 
v_map_3105_ = lean_ctor_get(v_inst_3102_, 0);
lean_inc(v_map_3105_);
lean_dec_ref(v_inst_3102_);
v___x_3106_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3107_ = lean_apply_1(v_self_3103_, v_log_3104_);
v___x_3108_ = lean_apply_4(v_map_3105_, lean_box(0), lean_box(0), v___x_3106_, v___x_3107_);
return v___x_3108_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f_x27___redArg(lean_object* v_inst_3110_, lean_object* v_self_3111_, lean_object* v_log_3112_){
_start:
{
lean_object* v_map_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; 
v_map_3113_ = lean_ctor_get(v_inst_3110_, 0);
lean_inc(v_map_3113_);
lean_dec_ref(v_inst_3110_);
v___x_3114_ = ((lean_object*)(l_Lake_ELogT_run_x3f_x27___redArg___closed__0));
v___x_3115_ = lean_apply_1(v_self_3111_, v_log_3112_);
v___x_3116_ = lean_apply_4(v_map_3113_, lean_box(0), lean_box(0), v___x_3114_, v___x_3115_);
return v___x_3116_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f_x27(lean_object* v_m_3117_, lean_object* v_00_u03b1_3118_, lean_object* v_inst_3119_, lean_object* v_self_3120_, lean_object* v_log_3121_){
_start:
{
lean_object* v_map_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; 
v_map_3122_ = lean_ctor_get(v_inst_3119_, 0);
lean_inc(v_map_3122_);
lean_dec_ref(v_inst_3119_);
v___x_3123_ = ((lean_object*)(l_Lake_ELogT_run_x3f_x27___redArg___closed__0));
v___x_3124_ = lean_apply_1(v_self_3120_, v_log_3121_);
v___x_3125_ = lean_apply_4(v_map_3122_, lean_box(0), lean_box(0), v___x_3123_, v___x_3124_);
return v___x_3125_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg___lam__0(lean_object* v_f_3126_, lean_object* v_____x_3127_){
_start:
{
lean_object* v_fst_3128_; lean_object* v_snd_3129_; lean_object* v___x_3130_; 
v_fst_3128_ = lean_ctor_get(v_____x_3127_, 0);
lean_inc(v_fst_3128_);
v_snd_3129_ = lean_ctor_get(v_____x_3127_, 1);
lean_inc(v_snd_3129_);
lean_dec_ref(v_____x_3127_);
v___x_3130_ = lean_apply_2(v_f_3126_, v_fst_3128_, v_snd_3129_);
return v___x_3130_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg___lam__1(lean_object* v_toPure_3131_, lean_object* v_toBind_3132_, lean_object* v___f_3133_, lean_object* v_____do__lift_3134_){
_start:
{
if (lean_obj_tag(v_____do__lift_3134_) == 0)
{
lean_object* v_a_3135_; lean_object* v_a_3136_; lean_object* v___x_3138_; uint8_t v_isShared_3139_; uint8_t v_isSharedCheck_3144_; 
lean_dec(v___f_3133_);
lean_dec(v_toBind_3132_);
v_a_3135_ = lean_ctor_get(v_____do__lift_3134_, 0);
v_a_3136_ = lean_ctor_get(v_____do__lift_3134_, 1);
v_isSharedCheck_3144_ = !lean_is_exclusive(v_____do__lift_3134_);
if (v_isSharedCheck_3144_ == 0)
{
v___x_3138_ = v_____do__lift_3134_;
v_isShared_3139_ = v_isSharedCheck_3144_;
goto v_resetjp_3137_;
}
else
{
lean_inc(v_a_3136_);
lean_inc(v_a_3135_);
lean_dec(v_____do__lift_3134_);
v___x_3138_ = lean_box(0);
v_isShared_3139_ = v_isSharedCheck_3144_;
goto v_resetjp_3137_;
}
v_resetjp_3137_:
{
lean_object* v___x_3141_; 
if (v_isShared_3139_ == 0)
{
v___x_3141_ = v___x_3138_;
goto v_reusejp_3140_;
}
else
{
lean_object* v_reuseFailAlloc_3143_; 
v_reuseFailAlloc_3143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3143_, 0, v_a_3135_);
lean_ctor_set(v_reuseFailAlloc_3143_, 1, v_a_3136_);
v___x_3141_ = v_reuseFailAlloc_3143_;
goto v_reusejp_3140_;
}
v_reusejp_3140_:
{
lean_object* v___x_3142_; 
v___x_3142_ = lean_apply_2(v_toPure_3131_, lean_box(0), v___x_3141_);
return v___x_3142_;
}
}
}
else
{
lean_object* v_a_3145_; lean_object* v_a_3146_; lean_object* v___x_3148_; uint8_t v_isShared_3149_; uint8_t v_isSharedCheck_3158_; 
v_a_3145_ = lean_ctor_get(v_____do__lift_3134_, 0);
v_a_3146_ = lean_ctor_get(v_____do__lift_3134_, 1);
v_isSharedCheck_3158_ = !lean_is_exclusive(v_____do__lift_3134_);
if (v_isSharedCheck_3158_ == 0)
{
v___x_3148_ = v_____do__lift_3134_;
v_isShared_3149_ = v_isSharedCheck_3158_;
goto v_resetjp_3147_;
}
else
{
lean_inc(v_a_3146_);
lean_inc(v_a_3145_);
lean_dec(v_____do__lift_3134_);
v___x_3148_ = lean_box(0);
v_isShared_3149_ = v_isSharedCheck_3158_;
goto v_resetjp_3147_;
}
v_resetjp_3147_:
{
lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3154_; 
v___x_3150_ = lean_array_get_size(v_a_3146_);
lean_inc(v_a_3145_);
v___x_3151_ = l_Array_extract___redArg(v_a_3146_, v_a_3145_, v___x_3150_);
v___x_3152_ = l_Array_shrink___redArg(v_a_3146_, v_a_3145_);
lean_dec(v_a_3145_);
if (v_isShared_3149_ == 0)
{
lean_ctor_set_tag(v___x_3148_, 0);
lean_ctor_set(v___x_3148_, 1, v___x_3152_);
lean_ctor_set(v___x_3148_, 0, v___x_3151_);
v___x_3154_ = v___x_3148_;
goto v_reusejp_3153_;
}
else
{
lean_object* v_reuseFailAlloc_3157_; 
v_reuseFailAlloc_3157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3157_, 0, v___x_3151_);
lean_ctor_set(v_reuseFailAlloc_3157_, 1, v___x_3152_);
v___x_3154_ = v_reuseFailAlloc_3157_;
goto v_reusejp_3153_;
}
v_reusejp_3153_:
{
lean_object* v___x_3155_; lean_object* v___x_3156_; 
v___x_3155_ = lean_apply_2(v_toPure_3131_, lean_box(0), v___x_3154_);
v___x_3156_ = lean_apply_4(v_toBind_3132_, lean_box(0), lean_box(0), v___x_3155_, v___f_3133_);
return v___x_3156_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg(lean_object* v_inst_3159_, lean_object* v_f_3160_, lean_object* v_self_3161_, lean_object* v_a_3162_){
_start:
{
lean_object* v_toApplicative_3163_; lean_object* v_toBind_3164_; lean_object* v_toPure_3165_; lean_object* v___f_3166_; lean_object* v___x_3167_; lean_object* v___f_3168_; lean_object* v___x_3169_; 
v_toApplicative_3163_ = lean_ctor_get(v_inst_3159_, 0);
lean_inc_ref(v_toApplicative_3163_);
v_toBind_3164_ = lean_ctor_get(v_inst_3159_, 1);
lean_inc_n(v_toBind_3164_, 2);
lean_dec_ref(v_inst_3159_);
v_toPure_3165_ = lean_ctor_get(v_toApplicative_3163_, 1);
lean_inc(v_toPure_3165_);
lean_dec_ref(v_toApplicative_3163_);
v___f_3166_ = lean_alloc_closure((void*)(l_Lake_ELogT_catchLog___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3166_, 0, v_f_3160_);
v___x_3167_ = lean_apply_1(v_self_3161_, v_a_3162_);
v___f_3168_ = lean_alloc_closure((void*)(l_Lake_ELogT_catchLog___redArg___lam__1), 4, 3);
lean_closure_set(v___f_3168_, 0, v_toPure_3165_);
lean_closure_set(v___f_3168_, 1, v_toBind_3164_);
lean_closure_set(v___f_3168_, 2, v___f_3166_);
v___x_3169_ = lean_apply_4(v_toBind_3164_, lean_box(0), lean_box(0), v___x_3167_, v___f_3168_);
return v___x_3169_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog(lean_object* v_m_3170_, lean_object* v_00_u03b1_3171_, lean_object* v_inst_3172_, lean_object* v_f_3173_, lean_object* v_self_3174_, lean_object* v_a_3175_){
_start:
{
lean_object* v_toApplicative_3176_; lean_object* v_toBind_3177_; lean_object* v_toPure_3178_; lean_object* v___f_3179_; lean_object* v___x_3180_; lean_object* v___f_3181_; lean_object* v___x_3182_; 
v_toApplicative_3176_ = lean_ctor_get(v_inst_3172_, 0);
lean_inc_ref(v_toApplicative_3176_);
v_toBind_3177_ = lean_ctor_get(v_inst_3172_, 1);
lean_inc_n(v_toBind_3177_, 2);
lean_dec_ref(v_inst_3172_);
v_toPure_3178_ = lean_ctor_get(v_toApplicative_3176_, 1);
lean_inc(v_toPure_3178_);
lean_dec_ref(v_toApplicative_3176_);
v___f_3179_ = lean_alloc_closure((void*)(l_Lake_ELogT_catchLog___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3179_, 0, v_f_3173_);
v___x_3180_ = lean_apply_1(v_self_3174_, v_a_3175_);
v___f_3181_ = lean_alloc_closure((void*)(l_Lake_ELogT_catchLog___redArg___lam__1), 4, 3);
lean_closure_set(v___f_3181_, 0, v_toPure_3178_);
lean_closure_set(v___f_3181_, 1, v_toBind_3177_);
lean_closure_set(v___f_3181_, 2, v___f_3179_);
v___x_3182_ = lean_apply_4(v_toBind_3177_, lean_box(0), lean_box(0), v___x_3180_, v___f_3181_);
return v___x_3182_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__1(lean_object* v_toPure_3183_, lean_object* v_a_3184_, lean_object* v_____r_3185_){
_start:
{
lean_object* v___x_3186_; 
v___x_3186_ = lean_apply_2(v_toPure_3183_, lean_box(0), v_a_3184_);
return v___x_3186_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__0(lean_object* v_inst_3187_, lean_object* v_a_3188_, lean_object* v_____r_3189_){
_start:
{
lean_object* v_throw_3190_; lean_object* v___x_3191_; 
v_throw_3190_ = lean_ctor_get(v_inst_3187_, 0);
lean_inc(v_throw_3190_);
lean_dec_ref(v_inst_3187_);
v___x_3191_ = lean_apply_2(v_throw_3190_, lean_box(0), v_a_3188_);
return v___x_3191_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__2(lean_object* v_toPure_3192_, lean_object* v_set_3193_, lean_object* v_toBind_3194_, lean_object* v_inst_3195_, lean_object* v_____do__lift_3196_){
_start:
{
if (lean_obj_tag(v_____do__lift_3196_) == 0)
{
lean_object* v_a_3197_; lean_object* v_a_3198_; lean_object* v___f_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; 
lean_dec_ref(v_inst_3195_);
v_a_3197_ = lean_ctor_get(v_____do__lift_3196_, 0);
lean_inc(v_a_3197_);
v_a_3198_ = lean_ctor_get(v_____do__lift_3196_, 1);
lean_inc(v_a_3198_);
lean_dec_ref_known(v_____do__lift_3196_, 2);
v___f_3199_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3199_, 0, v_toPure_3192_);
lean_closure_set(v___f_3199_, 1, v_a_3197_);
v___x_3200_ = lean_apply_1(v_set_3193_, v_a_3198_);
v___x_3201_ = lean_apply_4(v_toBind_3194_, lean_box(0), lean_box(0), v___x_3200_, v___f_3199_);
return v___x_3201_;
}
else
{
lean_object* v_a_3202_; lean_object* v_a_3203_; lean_object* v___f_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; 
lean_dec(v_toPure_3192_);
v_a_3202_ = lean_ctor_get(v_____do__lift_3196_, 0);
lean_inc(v_a_3202_);
v_a_3203_ = lean_ctor_get(v_____do__lift_3196_, 1);
lean_inc(v_a_3203_);
lean_dec_ref_known(v_____do__lift_3196_, 2);
v___f_3204_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3204_, 0, v_inst_3195_);
lean_closure_set(v___f_3204_, 1, v_a_3202_);
v___x_3205_ = lean_apply_1(v_set_3193_, v_a_3203_);
v___x_3206_ = lean_apply_4(v_toBind_3194_, lean_box(0), lean_box(0), v___x_3205_, v___f_3204_);
return v___x_3206_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__3(lean_object* v_self_3207_, lean_object* v_inst_3208_, lean_object* v_toBind_3209_, lean_object* v___f_3210_, lean_object* v_____do__lift_3211_){
_start:
{
lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; 
v___x_3212_ = lean_apply_1(v_self_3207_, v_____do__lift_3211_);
v___x_3213_ = lean_apply_2(v_inst_3208_, lean_box(0), v___x_3212_);
v___x_3214_ = lean_apply_4(v_toBind_3209_, lean_box(0), lean_box(0), v___x_3213_, v___f_3210_);
return v___x_3214_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg(lean_object* v_inst_3215_, lean_object* v_inst_3216_, lean_object* v_inst_3217_, lean_object* v_inst_3218_, lean_object* v_self_3219_){
_start:
{
lean_object* v_toApplicative_3220_; lean_object* v_toBind_3221_; lean_object* v_set_3222_; lean_object* v_modifyGet_3223_; lean_object* v_toPure_3224_; lean_object* v___f_3225_; lean_object* v___x_3226_; lean_object* v___f_3227_; lean_object* v___f_3228_; lean_object* v___x_3229_; 
v_toApplicative_3220_ = lean_ctor_get(v_inst_3215_, 0);
lean_inc_ref(v_toApplicative_3220_);
v_toBind_3221_ = lean_ctor_get(v_inst_3215_, 1);
lean_inc_n(v_toBind_3221_, 3);
lean_dec_ref(v_inst_3215_);
v_set_3222_ = lean_ctor_get(v_inst_3216_, 1);
lean_inc(v_set_3222_);
v_modifyGet_3223_ = lean_ctor_get(v_inst_3216_, 2);
lean_inc(v_modifyGet_3223_);
lean_dec_ref(v_inst_3216_);
v_toPure_3224_ = lean_ctor_get(v_toApplicative_3220_, 1);
lean_inc(v_toPure_3224_);
lean_dec_ref(v_toApplicative_3220_);
v___f_3225_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_3226_ = lean_apply_2(v_modifyGet_3223_, lean_box(0), v___f_3225_);
v___f_3227_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__2), 5, 4);
lean_closure_set(v___f_3227_, 0, v_toPure_3224_);
lean_closure_set(v___f_3227_, 1, v_set_3222_);
lean_closure_set(v___f_3227_, 2, v_toBind_3221_);
lean_closure_set(v___f_3227_, 3, v_inst_3217_);
v___f_3228_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__3), 5, 4);
lean_closure_set(v___f_3228_, 0, v_self_3219_);
lean_closure_set(v___f_3228_, 1, v_inst_3218_);
lean_closure_set(v___f_3228_, 2, v_toBind_3221_);
lean_closure_set(v___f_3228_, 3, v___f_3227_);
v___x_3229_ = lean_apply_4(v_toBind_3221_, lean_box(0), lean_box(0), v___x_3226_, v___f_3228_);
return v___x_3229_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun(lean_object* v_n_3230_, lean_object* v_m_3231_, lean_object* v_00_u03b1_3232_, lean_object* v_inst_3233_, lean_object* v_inst_3234_, lean_object* v_inst_3235_, lean_object* v_inst_3236_, lean_object* v_self_3237_){
_start:
{
lean_object* v_toApplicative_3238_; lean_object* v_toBind_3239_; lean_object* v_set_3240_; lean_object* v_modifyGet_3241_; lean_object* v_toPure_3242_; lean_object* v___f_3243_; lean_object* v___x_3244_; lean_object* v___f_3245_; lean_object* v___f_3246_; lean_object* v___x_3247_; 
v_toApplicative_3238_ = lean_ctor_get(v_inst_3233_, 0);
lean_inc_ref(v_toApplicative_3238_);
v_toBind_3239_ = lean_ctor_get(v_inst_3233_, 1);
lean_inc_n(v_toBind_3239_, 3);
lean_dec_ref(v_inst_3233_);
v_set_3240_ = lean_ctor_get(v_inst_3234_, 1);
lean_inc(v_set_3240_);
v_modifyGet_3241_ = lean_ctor_get(v_inst_3234_, 2);
lean_inc(v_modifyGet_3241_);
lean_dec_ref(v_inst_3234_);
v_toPure_3242_ = lean_ctor_get(v_toApplicative_3238_, 1);
lean_inc(v_toPure_3242_);
lean_dec_ref(v_toApplicative_3238_);
v___f_3243_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_3244_ = lean_apply_2(v_modifyGet_3241_, lean_box(0), v___f_3243_);
v___f_3245_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__2), 5, 4);
lean_closure_set(v___f_3245_, 0, v_toPure_3242_);
lean_closure_set(v___f_3245_, 1, v_set_3240_);
lean_closure_set(v___f_3245_, 2, v_toBind_3239_);
lean_closure_set(v___f_3245_, 3, v_inst_3235_);
v___f_3246_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__3), 5, 4);
lean_closure_set(v___f_3246_, 0, v_self_3237_);
lean_closure_set(v___f_3246_, 1, v_inst_3236_);
lean_closure_set(v___f_3246_, 2, v_toBind_3239_);
lean_closure_set(v___f_3246_, 3, v___f_3245_);
v___x_3247_ = lean_apply_4(v_toBind_3239_, lean_box(0), lean_box(0), v___x_3244_, v___f_3246_);
return v___x_3247_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__2(lean_object* v_toPure_3248_, lean_object* v_x_3249_){
_start:
{
lean_object* v___x_3250_; lean_object* v___x_3251_; 
v___x_3250_ = lean_box(0);
v___x_3251_ = lean_apply_2(v_toPure_3248_, lean_box(0), v___x_3250_);
return v___x_3251_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__0(lean_object* v_a_3252_, lean_object* v_toPure_3253_, lean_object* v_x_3254_){
_start:
{
lean_object* v___x_3255_; lean_object* v___x_3256_; 
v___x_3255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3255_, 0, v_a_3252_);
v___x_3256_ = lean_apply_2(v_toPure_3253_, lean_box(0), v___x_3255_);
return v___x_3256_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__1(lean_object* v_toPure_3257_, lean_object* v___x_3258_, lean_object* v_toSeqRight_3259_, lean_object* v_inst_3260_, lean_object* v___f_3261_, lean_object* v___f_3262_, lean_object* v___f_3263_, lean_object* v_____do__lift_3264_){
_start:
{
if (lean_obj_tag(v_____do__lift_3264_) == 0)
{
lean_object* v_a_3265_; lean_object* v_a_3266_; lean_object* v___f_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; uint8_t v___x_3270_; 
lean_dec(v___f_3263_);
lean_dec(v___f_3262_);
v_a_3265_ = lean_ctor_get(v_____do__lift_3264_, 0);
lean_inc(v_a_3265_);
v_a_3266_ = lean_ctor_get(v_____do__lift_3264_, 1);
lean_inc(v_a_3266_);
lean_dec_ref_known(v_____do__lift_3264_, 2);
lean_inc(v_toPure_3257_);
v___f_3267_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3267_, 0, v_a_3265_);
lean_closure_set(v___f_3267_, 1, v_toPure_3257_);
v___x_3268_ = lean_array_get_size(v_a_3266_);
v___x_3269_ = lean_box(0);
v___x_3270_ = lean_nat_dec_lt(v___x_3258_, v___x_3268_);
if (v___x_3270_ == 0)
{
lean_object* v___x_3271_; lean_object* v___x_3272_; 
lean_dec(v_a_3266_);
lean_dec(v___f_3261_);
lean_dec_ref(v_inst_3260_);
v___x_3271_ = lean_apply_2(v_toPure_3257_, lean_box(0), v___x_3269_);
v___x_3272_ = lean_apply_4(v_toSeqRight_3259_, lean_box(0), lean_box(0), v___x_3271_, v___f_3267_);
return v___x_3272_;
}
else
{
size_t v___x_3273_; size_t v___x_3274_; lean_object* v___x_3275_; lean_object* v___x_3276_; 
lean_dec(v_toPure_3257_);
v___x_3273_ = ((size_t)0ULL);
v___x_3274_ = lean_usize_of_nat(v___x_3268_);
v___x_3275_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3260_, v___f_3261_, v_a_3266_, v___x_3273_, v___x_3274_, v___x_3269_);
v___x_3276_ = lean_apply_4(v_toSeqRight_3259_, lean_box(0), lean_box(0), v___x_3275_, v___f_3267_);
return v___x_3276_;
}
}
else
{
lean_object* v_a_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; uint8_t v___x_3280_; 
lean_dec(v___f_3261_);
v_a_3277_ = lean_ctor_get(v_____do__lift_3264_, 1);
lean_inc(v_a_3277_);
lean_dec_ref_known(v_____do__lift_3264_, 2);
v___x_3278_ = lean_array_get_size(v_a_3277_);
v___x_3279_ = lean_box(0);
v___x_3280_ = lean_nat_dec_lt(v___x_3258_, v___x_3278_);
if (v___x_3280_ == 0)
{
lean_object* v___x_3281_; lean_object* v___x_3282_; 
lean_dec(v_a_3277_);
lean_dec(v___f_3263_);
lean_dec_ref(v_inst_3260_);
v___x_3281_ = lean_apply_2(v_toPure_3257_, lean_box(0), v___x_3279_);
v___x_3282_ = lean_apply_4(v_toSeqRight_3259_, lean_box(0), lean_box(0), v___x_3281_, v___f_3262_);
return v___x_3282_;
}
else
{
size_t v___x_3283_; size_t v___x_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; 
lean_dec(v_toPure_3257_);
v___x_3283_ = ((size_t)0ULL);
v___x_3284_ = lean_usize_of_nat(v___x_3278_);
v___x_3285_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3260_, v___f_3263_, v_a_3277_, v___x_3283_, v___x_3284_, v___x_3279_);
v___x_3286_ = lean_apply_4(v_toSeqRight_3259_, lean_box(0), lean_box(0), v___x_3285_, v___f_3262_);
return v___x_3286_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__1___boxed(lean_object* v_toPure_3287_, lean_object* v___x_3288_, lean_object* v_toSeqRight_3289_, lean_object* v_inst_3290_, lean_object* v___f_3291_, lean_object* v___f_3292_, lean_object* v___f_3293_, lean_object* v_____do__lift_3294_){
_start:
{
lean_object* v_res_3295_; 
v_res_3295_ = l_Lake_ELogT_replayLog_x3f___redArg___lam__1(v_toPure_3287_, v___x_3288_, v_toSeqRight_3289_, v_inst_3290_, v___f_3291_, v___f_3292_, v___f_3293_, v_____do__lift_3294_);
lean_dec(v___x_3288_);
return v_res_3295_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg(lean_object* v_inst_3296_, lean_object* v_logger_3297_, lean_object* v_inst_3298_, lean_object* v_self_3299_){
_start:
{
lean_object* v_toApplicative_3300_; lean_object* v_toBind_3301_; lean_object* v_toPure_3302_; lean_object* v_toSeqRight_3303_; lean_object* v___f_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___f_3309_; lean_object* v___f_3310_; lean_object* v___x_3311_; 
v_toApplicative_3300_ = lean_ctor_get(v_inst_3296_, 0);
v_toBind_3301_ = lean_ctor_get(v_inst_3296_, 1);
lean_inc(v_toBind_3301_);
v_toPure_3302_ = lean_ctor_get(v_toApplicative_3300_, 1);
lean_inc_n(v_toPure_3302_, 2);
v_toSeqRight_3303_ = lean_ctor_get(v_toApplicative_3300_, 4);
lean_inc(v_toSeqRight_3303_);
v___f_3304_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3304_, 0, v_logger_3297_);
v___x_3305_ = lean_unsigned_to_nat(0u);
v___x_3306_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3307_ = lean_apply_1(v_self_3299_, v___x_3306_);
v___x_3308_ = lean_apply_2(v_inst_3298_, lean_box(0), v___x_3307_);
v___f_3309_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_3309_, 0, v_toPure_3302_);
lean_inc_ref(v___f_3304_);
v___f_3310_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog_x3f___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_3310_, 0, v_toPure_3302_);
lean_closure_set(v___f_3310_, 1, v___x_3305_);
lean_closure_set(v___f_3310_, 2, v_toSeqRight_3303_);
lean_closure_set(v___f_3310_, 3, v_inst_3296_);
lean_closure_set(v___f_3310_, 4, v___f_3304_);
lean_closure_set(v___f_3310_, 5, v___f_3309_);
lean_closure_set(v___f_3310_, 6, v___f_3304_);
v___x_3311_ = lean_apply_4(v_toBind_3301_, lean_box(0), lean_box(0), v___x_3308_, v___f_3310_);
return v___x_3311_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f(lean_object* v_n_3312_, lean_object* v_m_3313_, lean_object* v_00_u03b1_3314_, lean_object* v_inst_3315_, lean_object* v_logger_3316_, lean_object* v_inst_3317_, lean_object* v_self_3318_){
_start:
{
lean_object* v_toApplicative_3319_; lean_object* v_toBind_3320_; lean_object* v_toPure_3321_; lean_object* v_toSeqRight_3322_; lean_object* v___f_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___f_3328_; lean_object* v___f_3329_; lean_object* v___x_3330_; 
v_toApplicative_3319_ = lean_ctor_get(v_inst_3315_, 0);
v_toBind_3320_ = lean_ctor_get(v_inst_3315_, 1);
lean_inc(v_toBind_3320_);
v_toPure_3321_ = lean_ctor_get(v_toApplicative_3319_, 1);
lean_inc_n(v_toPure_3321_, 2);
v_toSeqRight_3322_ = lean_ctor_get(v_toApplicative_3319_, 4);
lean_inc(v_toSeqRight_3322_);
v___f_3323_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3323_, 0, v_logger_3316_);
v___x_3324_ = lean_unsigned_to_nat(0u);
v___x_3325_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3326_ = lean_apply_1(v_self_3318_, v___x_3325_);
v___x_3327_ = lean_apply_2(v_inst_3317_, lean_box(0), v___x_3326_);
v___f_3328_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_3328_, 0, v_toPure_3321_);
lean_inc_ref(v___f_3323_);
v___f_3329_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog_x3f___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_3329_, 0, v_toPure_3321_);
lean_closure_set(v___f_3329_, 1, v___x_3324_);
lean_closure_set(v___f_3329_, 2, v_toSeqRight_3322_);
lean_closure_set(v___f_3329_, 3, v_inst_3315_);
lean_closure_set(v___f_3329_, 4, v___f_3323_);
lean_closure_set(v___f_3329_, 5, v___f_3328_);
lean_closure_set(v___f_3329_, 6, v___f_3323_);
v___x_3330_ = lean_apply_4(v_toBind_3320_, lean_box(0), lean_box(0), v___x_3327_, v___f_3329_);
return v___x_3330_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__3(lean_object* v_toPure_3331_, lean_object* v_a_3332_, lean_object* v_x_3333_){
_start:
{
lean_object* v___x_3334_; 
v___x_3334_ = lean_apply_2(v_toPure_3331_, lean_box(0), v_a_3332_);
return v___x_3334_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__0(lean_object* v_toApplicative_3335_, lean_object* v_toPure_3336_, lean_object* v___x_3337_, lean_object* v_toSeqRight_3338_, lean_object* v_inst_3339_, lean_object* v___f_3340_, lean_object* v___f_3341_, lean_object* v___f_3342_, lean_object* v_____do__lift_3343_){
_start:
{
if (lean_obj_tag(v_____do__lift_3343_) == 0)
{
lean_object* v_a_3344_; lean_object* v_a_3345_; lean_object* v_toPure_3346_; lean_object* v___f_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; uint8_t v___x_3350_; 
lean_dec(v___f_3342_);
lean_dec(v___f_3341_);
v_a_3344_ = lean_ctor_get(v_____do__lift_3343_, 0);
lean_inc(v_a_3344_);
v_a_3345_ = lean_ctor_get(v_____do__lift_3343_, 1);
lean_inc(v_a_3345_);
lean_dec_ref_known(v_____do__lift_3343_, 2);
v_toPure_3346_ = lean_ctor_get(v_toApplicative_3335_, 1);
lean_inc(v_toPure_3346_);
lean_dec_ref(v_toApplicative_3335_);
v___f_3347_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog___redArg___lam__3), 3, 2);
lean_closure_set(v___f_3347_, 0, v_toPure_3336_);
lean_closure_set(v___f_3347_, 1, v_a_3344_);
v___x_3348_ = lean_array_get_size(v_a_3345_);
v___x_3349_ = lean_box(0);
v___x_3350_ = lean_nat_dec_lt(v___x_3337_, v___x_3348_);
if (v___x_3350_ == 0)
{
lean_object* v___x_3351_; lean_object* v___x_3352_; 
lean_dec(v_a_3345_);
lean_dec(v___f_3340_);
lean_dec_ref(v_inst_3339_);
v___x_3351_ = lean_apply_2(v_toPure_3346_, lean_box(0), v___x_3349_);
v___x_3352_ = lean_apply_4(v_toSeqRight_3338_, lean_box(0), lean_box(0), v___x_3351_, v___f_3347_);
return v___x_3352_;
}
else
{
size_t v___x_3353_; size_t v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; 
lean_dec(v_toPure_3346_);
v___x_3353_ = ((size_t)0ULL);
v___x_3354_ = lean_usize_of_nat(v___x_3348_);
v___x_3355_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3339_, v___f_3340_, v_a_3345_, v___x_3353_, v___x_3354_, v___x_3349_);
v___x_3356_ = lean_apply_4(v_toSeqRight_3338_, lean_box(0), lean_box(0), v___x_3355_, v___f_3347_);
return v___x_3356_;
}
}
else
{
lean_object* v_a_3357_; lean_object* v_toPure_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; uint8_t v___x_3361_; 
lean_dec(v___f_3340_);
lean_dec(v_toPure_3336_);
v_a_3357_ = lean_ctor_get(v_____do__lift_3343_, 1);
lean_inc(v_a_3357_);
lean_dec_ref_known(v_____do__lift_3343_, 2);
v_toPure_3358_ = lean_ctor_get(v_toApplicative_3335_, 1);
lean_inc(v_toPure_3358_);
lean_dec_ref(v_toApplicative_3335_);
v___x_3359_ = lean_array_get_size(v_a_3357_);
v___x_3360_ = lean_box(0);
v___x_3361_ = lean_nat_dec_lt(v___x_3337_, v___x_3359_);
if (v___x_3361_ == 0)
{
lean_object* v___x_3362_; lean_object* v___x_3363_; 
lean_dec(v_a_3357_);
lean_dec(v___f_3342_);
lean_dec_ref(v_inst_3339_);
v___x_3362_ = lean_apply_2(v_toPure_3358_, lean_box(0), v___x_3360_);
v___x_3363_ = lean_apply_4(v_toSeqRight_3338_, lean_box(0), lean_box(0), v___x_3362_, v___f_3341_);
return v___x_3363_;
}
else
{
size_t v___x_3364_; size_t v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; 
lean_dec(v_toPure_3358_);
v___x_3364_ = ((size_t)0ULL);
v___x_3365_ = lean_usize_of_nat(v___x_3359_);
v___x_3366_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3339_, v___f_3342_, v_a_3357_, v___x_3364_, v___x_3365_, v___x_3360_);
v___x_3367_ = lean_apply_4(v_toSeqRight_3338_, lean_box(0), lean_box(0), v___x_3366_, v___f_3341_);
return v___x_3367_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__0___boxed(lean_object* v_toApplicative_3368_, lean_object* v_toPure_3369_, lean_object* v___x_3370_, lean_object* v_toSeqRight_3371_, lean_object* v_inst_3372_, lean_object* v___f_3373_, lean_object* v___f_3374_, lean_object* v___f_3375_, lean_object* v_____do__lift_3376_){
_start:
{
lean_object* v_res_3377_; 
v_res_3377_ = l_Lake_ELogT_replayLog___redArg___lam__0(v_toApplicative_3368_, v_toPure_3369_, v___x_3370_, v_toSeqRight_3371_, v_inst_3372_, v___f_3373_, v___f_3374_, v___f_3375_, v_____do__lift_3376_);
lean_dec(v___x_3370_);
return v_res_3377_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg(lean_object* v_inst_3378_, lean_object* v_inst_3379_, lean_object* v_logger_3380_, lean_object* v_inst_3381_, lean_object* v_self_3382_){
_start:
{
lean_object* v_toApplicative_3383_; lean_object* v_toApplicative_3384_; lean_object* v_toBind_3385_; lean_object* v_failure_3386_; lean_object* v_toPure_3387_; lean_object* v_toSeqRight_3388_; lean_object* v___f_3389_; lean_object* v___f_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; lean_object* v___x_3393_; lean_object* v___x_3394_; lean_object* v___f_3395_; lean_object* v___x_3396_; 
v_toApplicative_3383_ = lean_ctor_get(v_inst_3378_, 0);
lean_inc_ref(v_toApplicative_3383_);
v_toApplicative_3384_ = lean_ctor_get(v_inst_3379_, 0);
lean_inc_ref(v_toApplicative_3384_);
v_toBind_3385_ = lean_ctor_get(v_inst_3379_, 1);
lean_inc(v_toBind_3385_);
v_failure_3386_ = lean_ctor_get(v_inst_3378_, 1);
lean_inc(v_failure_3386_);
lean_dec_ref(v_inst_3378_);
v_toPure_3387_ = lean_ctor_get(v_toApplicative_3383_, 1);
lean_inc(v_toPure_3387_);
v_toSeqRight_3388_ = lean_ctor_get(v_toApplicative_3383_, 4);
lean_inc(v_toSeqRight_3388_);
lean_dec_ref(v_toApplicative_3383_);
v___f_3389_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3389_, 0, v_logger_3380_);
v___f_3390_ = lean_alloc_closure((void*)(l_Lake_MonadLog_error___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3390_, 0, v_failure_3386_);
v___x_3391_ = lean_unsigned_to_nat(0u);
v___x_3392_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3393_ = lean_apply_1(v_self_3382_, v___x_3392_);
v___x_3394_ = lean_apply_2(v_inst_3381_, lean_box(0), v___x_3393_);
lean_inc_ref(v___f_3389_);
v___f_3395_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog___redArg___lam__0___boxed), 9, 8);
lean_closure_set(v___f_3395_, 0, v_toApplicative_3384_);
lean_closure_set(v___f_3395_, 1, v_toPure_3387_);
lean_closure_set(v___f_3395_, 2, v___x_3391_);
lean_closure_set(v___f_3395_, 3, v_toSeqRight_3388_);
lean_closure_set(v___f_3395_, 4, v_inst_3379_);
lean_closure_set(v___f_3395_, 5, v___f_3389_);
lean_closure_set(v___f_3395_, 6, v___f_3390_);
lean_closure_set(v___f_3395_, 7, v___f_3389_);
v___x_3396_ = lean_apply_4(v_toBind_3385_, lean_box(0), lean_box(0), v___x_3394_, v___f_3395_);
return v___x_3396_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog(lean_object* v_n_3397_, lean_object* v_m_3398_, lean_object* v_00_u03b1_3399_, lean_object* v_inst_3400_, lean_object* v_inst_3401_, lean_object* v_logger_3402_, lean_object* v_inst_3403_, lean_object* v_self_3404_){
_start:
{
lean_object* v_toApplicative_3405_; lean_object* v_toApplicative_3406_; lean_object* v_toBind_3407_; lean_object* v_failure_3408_; lean_object* v_toPure_3409_; lean_object* v_toSeqRight_3410_; lean_object* v___f_3411_; lean_object* v___f_3412_; lean_object* v___x_3413_; lean_object* v___x_3414_; lean_object* v___x_3415_; lean_object* v___x_3416_; lean_object* v___f_3417_; lean_object* v___x_3418_; 
v_toApplicative_3405_ = lean_ctor_get(v_inst_3400_, 0);
lean_inc_ref(v_toApplicative_3405_);
v_toApplicative_3406_ = lean_ctor_get(v_inst_3401_, 0);
lean_inc_ref(v_toApplicative_3406_);
v_toBind_3407_ = lean_ctor_get(v_inst_3401_, 1);
lean_inc(v_toBind_3407_);
v_failure_3408_ = lean_ctor_get(v_inst_3400_, 1);
lean_inc(v_failure_3408_);
lean_dec_ref(v_inst_3400_);
v_toPure_3409_ = lean_ctor_get(v_toApplicative_3405_, 1);
lean_inc(v_toPure_3409_);
v_toSeqRight_3410_ = lean_ctor_get(v_toApplicative_3405_, 4);
lean_inc(v_toSeqRight_3410_);
lean_dec_ref(v_toApplicative_3405_);
v___f_3411_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3411_, 0, v_logger_3402_);
v___f_3412_ = lean_alloc_closure((void*)(l_Lake_MonadLog_error___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3412_, 0, v_failure_3408_);
v___x_3413_ = lean_unsigned_to_nat(0u);
v___x_3414_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3415_ = lean_apply_1(v_self_3404_, v___x_3414_);
v___x_3416_ = lean_apply_2(v_inst_3403_, lean_box(0), v___x_3415_);
lean_inc_ref(v___f_3411_);
v___f_3417_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog___redArg___lam__0___boxed), 9, 8);
lean_closure_set(v___f_3417_, 0, v_toApplicative_3406_);
lean_closure_set(v___f_3417_, 1, v_toPure_3409_);
lean_closure_set(v___f_3417_, 2, v___x_3413_);
lean_closure_set(v___f_3417_, 3, v_toSeqRight_3410_);
lean_closure_set(v___f_3417_, 4, v_inst_3401_);
lean_closure_set(v___f_3417_, 5, v___f_3411_);
lean_closure_set(v___f_3417_, 6, v___f_3412_);
lean_closure_set(v___f_3417_, 7, v___f_3411_);
v___x_3418_ = lean_apply_4(v_toBind_3407_, lean_box(0), lean_box(0), v___x_3416_, v___f_3417_);
return v___x_3418_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___lam__0(lean_object* v_val_3419_, uint8_t v_outLv_3420_, uint8_t v_val_3421_, lean_object* v_inst_3422_, lean_object* v_e_3423_){
_start:
{
lean_object* v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; 
v___x_3424_ = lean_box(v_outLv_3420_);
v___x_3425_ = lean_box(v_val_3421_);
v___x_3426_ = lean_alloc_closure((void*)(l_Lake_logToStream___boxed), 5, 4);
lean_closure_set(v___x_3426_, 0, v_e_3423_);
lean_closure_set(v___x_3426_, 1, v_val_3419_);
lean_closure_set(v___x_3426_, 2, v___x_3424_);
lean_closure_set(v___x_3426_, 3, v___x_3425_);
v___x_3427_ = lean_apply_2(v_inst_3422_, lean_box(0), v___x_3426_);
return v___x_3427_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___lam__0___boxed(lean_object* v_val_3428_, lean_object* v_outLv_3429_, lean_object* v_val_3430_, lean_object* v_inst_3431_, lean_object* v_e_3432_){
_start:
{
uint8_t v_outLv_boxed_3433_; uint8_t v_val_44__boxed_3434_; lean_object* v_res_3435_; 
v_outLv_boxed_3433_ = lean_unbox(v_outLv_3429_);
v_val_44__boxed_3434_ = lean_unbox(v_val_3430_);
v_res_3435_ = l_Lake_LogConfig_getLogger___redArg___lam__0(v_val_3428_, v_outLv_boxed_3433_, v_val_44__boxed_3434_, v_inst_3431_, v_e_3432_);
return v_res_3435_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg(lean_object* v_inst_3436_, lean_object* v_self_3437_){
_start:
{
uint8_t v_outLv_3439_; uint8_t v_ansiMode_3440_; lean_object* v_out_3441_; lean_object* v___x_3442_; uint8_t v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___f_3446_; 
v_outLv_3439_ = lean_ctor_get_uint8(v_self_3437_, sizeof(void*)*1 + 1);
v_ansiMode_3440_ = lean_ctor_get_uint8(v_self_3437_, sizeof(void*)*1 + 2);
v_out_3441_ = lean_ctor_get(v_self_3437_, 0);
v___x_3442_ = l_Lake_OutStream_get(v_out_3441_);
lean_inc_ref(v___x_3442_);
v___x_3443_ = l_Lake_AnsiMode_isEnabled(v___x_3442_, v_ansiMode_3440_);
v___x_3444_ = lean_box(v_outLv_3439_);
v___x_3445_ = lean_box(v___x_3443_);
v___f_3446_ = lean_alloc_closure((void*)(l_Lake_LogConfig_getLogger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_3446_, 0, v___x_3442_);
lean_closure_set(v___f_3446_, 1, v___x_3444_);
lean_closure_set(v___f_3446_, 2, v___x_3445_);
lean_closure_set(v___f_3446_, 3, v_inst_3436_);
return v___f_3446_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___boxed(lean_object* v_inst_3447_, lean_object* v_self_3448_, lean_object* v_a_3449_){
_start:
{
lean_object* v_res_3450_; 
v_res_3450_ = l_Lake_LogConfig_getLogger___redArg(v_inst_3447_, v_self_3448_);
lean_dec_ref(v_self_3448_);
return v_res_3450_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger(lean_object* v_m_3451_, lean_object* v_inst_3452_, lean_object* v_self_3453_){
_start:
{
uint8_t v_outLv_3455_; uint8_t v_ansiMode_3456_; lean_object* v_out_3457_; lean_object* v___x_3458_; uint8_t v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___f_3462_; 
v_outLv_3455_ = lean_ctor_get_uint8(v_self_3453_, sizeof(void*)*1 + 1);
v_ansiMode_3456_ = lean_ctor_get_uint8(v_self_3453_, sizeof(void*)*1 + 2);
v_out_3457_ = lean_ctor_get(v_self_3453_, 0);
v___x_3458_ = l_Lake_OutStream_get(v_out_3457_);
lean_inc_ref(v___x_3458_);
v___x_3459_ = l_Lake_AnsiMode_isEnabled(v___x_3458_, v_ansiMode_3456_);
v___x_3460_ = lean_box(v_outLv_3455_);
v___x_3461_ = lean_box(v___x_3459_);
v___f_3462_ = lean_alloc_closure((void*)(l_Lake_LogConfig_getLogger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_3462_, 0, v___x_3458_);
lean_closure_set(v___f_3462_, 1, v___x_3460_);
lean_closure_set(v___f_3462_, 2, v___x_3461_);
lean_closure_set(v___f_3462_, 3, v_inst_3452_);
return v___f_3462_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___boxed(lean_object* v_m_3463_, lean_object* v_inst_3464_, lean_object* v_self_3465_, lean_object* v_a_3466_){
_start:
{
lean_object* v_res_3467_; 
v_res_3467_ = l_Lake_LogConfig_getLogger(v_m_3463_, v_inst_3464_, v_self_3465_);
lean_dec_ref(v_self_3465_);
return v_res_3467_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_instMonadLiftIO___lam__0(lean_object* v_00_u03b1_3468_, lean_object* v___y_3469_, lean_object* v___y_3470_){
_start:
{
lean_object* v___x_3472_; 
v___x_3472_ = lean_apply_1(v___y_3469_, lean_box(0));
if (lean_obj_tag(v___x_3472_) == 0)
{
lean_object* v_a_3473_; lean_object* v___x_3474_; 
v_a_3473_ = lean_ctor_get(v___x_3472_, 0);
lean_inc(v_a_3473_);
lean_dec_ref_known(v___x_3472_, 1);
v___x_3474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3474_, 0, v_a_3473_);
lean_ctor_set(v___x_3474_, 1, v___y_3470_);
return v___x_3474_;
}
else
{
lean_object* v_a_3475_; lean_object* v___x_3476_; uint8_t v___x_3477_; lean_object* v___x_3478_; lean_object* v___x_3479_; lean_object* v___x_3480_; lean_object* v___x_3481_; 
v_a_3475_ = lean_ctor_get(v___x_3472_, 0);
lean_inc(v_a_3475_);
lean_dec_ref_known(v___x_3472_, 1);
v___x_3476_ = lean_io_error_to_string(v_a_3475_);
v___x_3477_ = 3;
v___x_3478_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3478_, 0, v___x_3476_);
lean_ctor_set_uint8(v___x_3478_, sizeof(void*)*1, v___x_3477_);
v___x_3479_ = lean_array_get_size(v___y_3470_);
v___x_3480_ = lean_array_push(v___y_3470_, v___x_3478_);
v___x_3481_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3481_, 0, v___x_3479_);
lean_ctor_set(v___x_3481_, 1, v___x_3480_);
return v___x_3481_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_instMonadLiftIO___lam__0___boxed(lean_object* v_00_u03b1_3482_, lean_object* v___y_3483_, lean_object* v___y_3484_, lean_object* v___y_3485_){
_start:
{
lean_object* v_res_3486_; 
v_res_3486_ = l_Lake_LogIO_instMonadLiftIO___lam__0(v_00_u03b1_3482_, v___y_3483_, v___y_3484_);
return v_res_3486_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___lam__0(lean_object* v_val_3489_, uint8_t v___y_3490_, uint8_t v_val_3491_, lean_object* v_x_3492_, lean_object* v___y_3493_){
_start:
{
lean_object* v___x_3495_; 
v___x_3495_ = l_Lake_logToStream(v___y_3493_, v_val_3489_, v___y_3490_, v_val_3491_);
return v___x_3495_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___lam__0___boxed(lean_object* v_val_3496_, lean_object* v___y_3497_, lean_object* v_val_3498_, lean_object* v_x_3499_, lean_object* v___y_3500_, lean_object* v___y_3501_){
_start:
{
uint8_t v___y_740__boxed_3502_; uint8_t v_val_741__boxed_3503_; lean_object* v_res_3504_; 
v___y_740__boxed_3502_ = lean_unbox(v___y_3497_);
v_val_741__boxed_3503_ = lean_unbox(v_val_3498_);
v_res_3504_ = l_Lake_LogIO_toBaseIO___redArg___lam__0(v_val_3496_, v___y_740__boxed_3502_, v_val_741__boxed_3503_, v_x_3499_, v___y_3500_);
lean_dec_ref(v___y_3500_);
return v_res_3504_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg(lean_object* v_self_3505_, lean_object* v_cfg_3506_){
_start:
{
uint8_t v___y_3509_; lean_object* v___y_3510_; lean_object* v___x_3512_; uint8_t v___y_3514_; lean_object* v___y_3515_; lean_object* v___y_3516_; uint8_t v___y_3517_; lean_object* v___y_3534_; lean_object* v___y_3535_; uint8_t v___y_3536_; lean_object* v___x_3538_; lean_object* v___x_3539_; 
v___x_3512_ = l_instMonadBaseIO;
v___x_3538_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3539_ = lean_apply_2(v_self_3505_, v___x_3538_, lean_box(0));
if (lean_obj_tag(v___x_3539_) == 0)
{
lean_object* v_a_3540_; lean_object* v_a_3541_; uint8_t v_failLv_3542_; uint8_t v_outLv_3543_; lean_object* v___x_3544_; uint8_t v___x_3545_; uint8_t v___x_3546_; 
v_a_3540_ = lean_ctor_get(v___x_3539_, 0);
lean_inc(v_a_3540_);
v_a_3541_ = lean_ctor_get(v___x_3539_, 1);
lean_inc(v_a_3541_);
lean_dec_ref_known(v___x_3539_, 2);
v_failLv_3542_ = lean_ctor_get_uint8(v_cfg_3506_, sizeof(void*)*1);
v_outLv_3543_ = lean_ctor_get_uint8(v_cfg_3506_, sizeof(void*)*1 + 1);
v___x_3544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3544_, 0, v_a_3540_);
v___x_3545_ = l_Lake_Log_maxLv(v_a_3541_);
v___x_3546_ = l_Lake_instOrdLogLevel_ord(v_failLv_3542_, v___x_3545_);
if (v___x_3546_ == 2)
{
uint8_t v___x_3547_; 
v___x_3547_ = 0;
v___y_3514_ = v___x_3547_;
v___y_3515_ = v_a_3541_;
v___y_3516_ = v___x_3544_;
v___y_3517_ = v_outLv_3543_;
goto v___jp_3513_;
}
else
{
uint8_t v___x_3548_; 
v___x_3548_ = 1;
v___y_3534_ = v_a_3541_;
v___y_3535_ = v___x_3544_;
v___y_3536_ = v___x_3548_;
goto v___jp_3533_;
}
}
else
{
lean_object* v_a_3549_; lean_object* v___x_3550_; uint8_t v___x_3551_; 
v_a_3549_ = lean_ctor_get(v___x_3539_, 1);
lean_inc(v_a_3549_);
lean_dec_ref_known(v___x_3539_, 2);
v___x_3550_ = lean_box(0);
v___x_3551_ = 1;
v___y_3534_ = v_a_3549_;
v___y_3535_ = v___x_3550_;
v___y_3536_ = v___x_3551_;
goto v___jp_3533_;
}
v___jp_3508_:
{
if (v___y_3509_ == 0)
{
return v___y_3510_;
}
else
{
lean_object* v___x_3511_; 
lean_dec(v___y_3510_);
v___x_3511_ = lean_box(0);
return v___x_3511_;
}
}
v___jp_3513_:
{
uint8_t v_ansiMode_3518_; lean_object* v_out_3519_; lean_object* v___x_3520_; uint8_t v___x_3521_; lean_object* v___x_3522_; lean_object* v___x_3523_; uint8_t v___x_3524_; 
v_ansiMode_3518_ = lean_ctor_get_uint8(v_cfg_3506_, sizeof(void*)*1 + 2);
v_out_3519_ = lean_ctor_get(v_cfg_3506_, 0);
v___x_3520_ = l_Lake_OutStream_get(v_out_3519_);
lean_inc_ref(v___x_3520_);
v___x_3521_ = l_Lake_AnsiMode_isEnabled(v___x_3520_, v_ansiMode_3518_);
v___x_3522_ = lean_unsigned_to_nat(0u);
v___x_3523_ = lean_array_get_size(v___y_3515_);
v___x_3524_ = lean_nat_dec_lt(v___x_3522_, v___x_3523_);
if (v___x_3524_ == 0)
{
lean_dec_ref(v___x_3520_);
lean_dec_ref(v___y_3515_);
v___y_3509_ = v___y_3514_;
v___y_3510_ = v___y_3516_;
goto v___jp_3508_;
}
else
{
lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___f_3527_; lean_object* v___x_3528_; size_t v___x_3529_; size_t v___x_3530_; lean_object* v___x_521__overap_3531_; lean_object* v___x_3532_; 
v___x_3525_ = lean_box(v___y_3517_);
v___x_3526_ = lean_box(v___x_3521_);
v___f_3527_ = lean_alloc_closure((void*)(l_Lake_LogIO_toBaseIO___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3527_, 0, v___x_3520_);
lean_closure_set(v___f_3527_, 1, v___x_3525_);
lean_closure_set(v___f_3527_, 2, v___x_3526_);
v___x_3528_ = lean_box(0);
v___x_3529_ = ((size_t)0ULL);
v___x_3530_ = lean_usize_of_nat(v___x_3523_);
v___x_521__overap_3531_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3512_, v___f_3527_, v___y_3515_, v___x_3529_, v___x_3530_, v___x_3528_);
v___x_3532_ = lean_apply_1(v___x_521__overap_3531_, lean_box(0));
v___y_3509_ = v___y_3514_;
v___y_3510_ = v___y_3516_;
goto v___jp_3508_;
}
}
v___jp_3533_:
{
uint8_t v___x_3537_; 
v___x_3537_ = 0;
v___y_3514_ = v___y_3536_;
v___y_3515_ = v___y_3534_;
v___y_3516_ = v___y_3535_;
v___y_3517_ = v___x_3537_;
goto v___jp_3513_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___boxed(lean_object* v_self_3552_, lean_object* v_cfg_3553_, lean_object* v_a_3554_){
_start:
{
lean_object* v_res_3555_; 
v_res_3555_ = l_Lake_LogIO_toBaseIO___redArg(v_self_3552_, v_cfg_3553_);
lean_dec_ref(v_cfg_3553_);
return v_res_3555_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO(lean_object* v_00_u03b1_3556_, lean_object* v_self_3557_, lean_object* v_cfg_3558_){
_start:
{
uint8_t v___y_3561_; lean_object* v___y_3562_; lean_object* v___x_3564_; uint8_t v___y_3566_; lean_object* v___y_3567_; lean_object* v___y_3568_; uint8_t v___y_3569_; lean_object* v___y_3586_; lean_object* v___y_3587_; uint8_t v___y_3588_; lean_object* v___x_3590_; lean_object* v___x_3591_; 
v___x_3564_ = l_instMonadBaseIO;
v___x_3590_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3591_ = lean_apply_2(v_self_3557_, v___x_3590_, lean_box(0));
if (lean_obj_tag(v___x_3591_) == 0)
{
lean_object* v_a_3592_; lean_object* v_a_3593_; uint8_t v_failLv_3594_; uint8_t v_outLv_3595_; lean_object* v___x_3596_; uint8_t v___x_3597_; uint8_t v___x_3598_; 
v_a_3592_ = lean_ctor_get(v___x_3591_, 0);
lean_inc(v_a_3592_);
v_a_3593_ = lean_ctor_get(v___x_3591_, 1);
lean_inc(v_a_3593_);
lean_dec_ref_known(v___x_3591_, 2);
v_failLv_3594_ = lean_ctor_get_uint8(v_cfg_3558_, sizeof(void*)*1);
v_outLv_3595_ = lean_ctor_get_uint8(v_cfg_3558_, sizeof(void*)*1 + 1);
v___x_3596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3596_, 0, v_a_3592_);
v___x_3597_ = l_Lake_Log_maxLv(v_a_3593_);
v___x_3598_ = l_Lake_instOrdLogLevel_ord(v_failLv_3594_, v___x_3597_);
if (v___x_3598_ == 2)
{
uint8_t v___x_3599_; 
v___x_3599_ = 0;
v___y_3566_ = v___x_3599_;
v___y_3567_ = v_a_3593_;
v___y_3568_ = v___x_3596_;
v___y_3569_ = v_outLv_3595_;
goto v___jp_3565_;
}
else
{
uint8_t v___x_3600_; 
v___x_3600_ = 1;
v___y_3586_ = v_a_3593_;
v___y_3587_ = v___x_3596_;
v___y_3588_ = v___x_3600_;
goto v___jp_3585_;
}
}
else
{
lean_object* v_a_3601_; lean_object* v___x_3602_; uint8_t v___x_3603_; 
v_a_3601_ = lean_ctor_get(v___x_3591_, 1);
lean_inc(v_a_3601_);
lean_dec_ref_known(v___x_3591_, 2);
v___x_3602_ = lean_box(0);
v___x_3603_ = 1;
v___y_3586_ = v_a_3601_;
v___y_3587_ = v___x_3602_;
v___y_3588_ = v___x_3603_;
goto v___jp_3585_;
}
v___jp_3560_:
{
if (v___y_3561_ == 0)
{
return v___y_3562_;
}
else
{
lean_object* v___x_3563_; 
lean_dec(v___y_3562_);
v___x_3563_ = lean_box(0);
return v___x_3563_;
}
}
v___jp_3565_:
{
uint8_t v_ansiMode_3570_; lean_object* v_out_3571_; lean_object* v___x_3572_; uint8_t v___x_3573_; lean_object* v___x_3574_; lean_object* v___x_3575_; uint8_t v___x_3576_; 
v_ansiMode_3570_ = lean_ctor_get_uint8(v_cfg_3558_, sizeof(void*)*1 + 2);
v_out_3571_ = lean_ctor_get(v_cfg_3558_, 0);
v___x_3572_ = l_Lake_OutStream_get(v_out_3571_);
lean_inc_ref(v___x_3572_);
v___x_3573_ = l_Lake_AnsiMode_isEnabled(v___x_3572_, v_ansiMode_3570_);
v___x_3574_ = lean_unsigned_to_nat(0u);
v___x_3575_ = lean_array_get_size(v___y_3567_);
v___x_3576_ = lean_nat_dec_lt(v___x_3574_, v___x_3575_);
if (v___x_3576_ == 0)
{
lean_dec_ref(v___x_3572_);
lean_dec_ref(v___y_3567_);
v___y_3561_ = v___y_3566_;
v___y_3562_ = v___y_3568_;
goto v___jp_3560_;
}
else
{
lean_object* v___x_3577_; lean_object* v___x_3578_; lean_object* v___f_3579_; lean_object* v___x_3580_; size_t v___x_3581_; size_t v___x_3582_; lean_object* v___x_665__overap_3583_; lean_object* v___x_3584_; 
v___x_3577_ = lean_box(v___y_3569_);
v___x_3578_ = lean_box(v___x_3573_);
v___f_3579_ = lean_alloc_closure((void*)(l_Lake_LogIO_toBaseIO___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3579_, 0, v___x_3572_);
lean_closure_set(v___f_3579_, 1, v___x_3577_);
lean_closure_set(v___f_3579_, 2, v___x_3578_);
v___x_3580_ = lean_box(0);
v___x_3581_ = ((size_t)0ULL);
v___x_3582_ = lean_usize_of_nat(v___x_3575_);
v___x_665__overap_3583_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3564_, v___f_3579_, v___y_3567_, v___x_3581_, v___x_3582_, v___x_3580_);
v___x_3584_ = lean_apply_1(v___x_665__overap_3583_, lean_box(0));
v___y_3561_ = v___y_3566_;
v___y_3562_ = v___y_3568_;
goto v___jp_3560_;
}
}
v___jp_3585_:
{
uint8_t v___x_3589_; 
v___x_3589_ = 0;
v___y_3566_ = v___y_3588_;
v___y_3567_ = v___y_3586_;
v___y_3568_ = v___y_3587_;
v___y_3569_ = v___x_3589_;
goto v___jp_3565_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___boxed(lean_object* v_00_u03b1_3604_, lean_object* v_self_3605_, lean_object* v_cfg_3606_, lean_object* v_a_3607_){
_start:
{
lean_object* v_res_3608_; 
v_res_3608_ = l_Lake_LogIO_toBaseIO(v_00_u03b1_3604_, v_self_3605_, v_cfg_3606_);
lean_dec_ref(v_cfg_3606_);
return v_res_3608_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_captureLog___redArg(lean_object* v_inst_3609_, lean_object* v_self_3610_, lean_object* v_log_3611_){
_start:
{
lean_object* v_map_3612_; lean_object* v___x_3613_; lean_object* v___x_3614_; lean_object* v___x_3615_; 
v_map_3612_ = lean_ctor_get(v_inst_3609_, 0);
lean_inc(v_map_3612_);
lean_dec_ref(v_inst_3609_);
v___x_3613_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3614_ = lean_apply_1(v_self_3610_, v_log_3611_);
v___x_3615_ = lean_apply_4(v_map_3612_, lean_box(0), lean_box(0), v___x_3613_, v___x_3614_);
return v___x_3615_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_captureLog(lean_object* v_m_3616_, lean_object* v_00_u03b1_3617_, lean_object* v_inst_3618_, lean_object* v_self_3619_, lean_object* v_log_3620_){
_start:
{
lean_object* v_map_3621_; lean_object* v___x_3622_; lean_object* v___x_3623_; lean_object* v___x_3624_; 
v_map_3621_ = lean_ctor_get(v_inst_3618_, 0);
lean_inc(v_map_3621_);
lean_dec_ref(v_inst_3618_);
v___x_3622_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3623_ = lean_apply_1(v_self_3619_, v_log_3620_);
v___x_3624_ = lean_apply_4(v_map_3621_, lean_box(0), lean_box(0), v___x_3622_, v___x_3623_);
return v___x_3624_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadError___lam__0(lean_object* v_00_u03b1_3625_, lean_object* v___y_3626_, lean_object* v___y_3627_){
_start:
{
uint8_t v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; lean_object* v___x_3633_; 
v___x_3629_ = 3;
v___x_3630_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3630_, 0, v___y_3626_);
lean_ctor_set_uint8(v___x_3630_, sizeof(void*)*1, v___x_3629_);
lean_inc_ref(v___y_3627_);
v___x_3631_ = lean_apply_2(v___y_3627_, v___x_3630_, lean_box(0));
v___x_3632_ = lean_box(0);
v___x_3633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3633_, 0, v___x_3632_);
return v___x_3633_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadError___lam__0___boxed(lean_object* v_00_u03b1_3634_, lean_object* v___y_3635_, lean_object* v___y_3636_, lean_object* v___y_3637_){
_start:
{
lean_object* v_res_3638_; 
v_res_3638_ = l_Lake_LoggerIO_instMonadError___lam__0(v_00_u03b1_3634_, v___y_3635_, v___y_3636_);
lean_dec_ref(v___y_3636_);
return v_res_3638_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftIO___lam__0(lean_object* v_00_u03b1_3641_, lean_object* v___y_3642_, lean_object* v___y_3643_){
_start:
{
lean_object* v___x_3645_; 
v___x_3645_ = lean_apply_1(v___y_3642_, lean_box(0));
if (lean_obj_tag(v___x_3645_) == 0)
{
lean_object* v_a_3646_; lean_object* v___x_3648_; uint8_t v_isShared_3649_; uint8_t v_isSharedCheck_3653_; 
v_a_3646_ = lean_ctor_get(v___x_3645_, 0);
v_isSharedCheck_3653_ = !lean_is_exclusive(v___x_3645_);
if (v_isSharedCheck_3653_ == 0)
{
v___x_3648_ = v___x_3645_;
v_isShared_3649_ = v_isSharedCheck_3653_;
goto v_resetjp_3647_;
}
else
{
lean_inc(v_a_3646_);
lean_dec(v___x_3645_);
v___x_3648_ = lean_box(0);
v_isShared_3649_ = v_isSharedCheck_3653_;
goto v_resetjp_3647_;
}
v_resetjp_3647_:
{
lean_object* v___x_3651_; 
if (v_isShared_3649_ == 0)
{
v___x_3651_ = v___x_3648_;
goto v_reusejp_3650_;
}
else
{
lean_object* v_reuseFailAlloc_3652_; 
v_reuseFailAlloc_3652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3652_, 0, v_a_3646_);
v___x_3651_ = v_reuseFailAlloc_3652_;
goto v_reusejp_3650_;
}
v_reusejp_3650_:
{
return v___x_3651_;
}
}
}
else
{
lean_object* v_a_3654_; lean_object* v___x_3656_; uint8_t v_isShared_3657_; uint8_t v_isSharedCheck_3666_; 
v_a_3654_ = lean_ctor_get(v___x_3645_, 0);
v_isSharedCheck_3666_ = !lean_is_exclusive(v___x_3645_);
if (v_isSharedCheck_3666_ == 0)
{
v___x_3656_ = v___x_3645_;
v_isShared_3657_ = v_isSharedCheck_3666_;
goto v_resetjp_3655_;
}
else
{
lean_inc(v_a_3654_);
lean_dec(v___x_3645_);
v___x_3656_ = lean_box(0);
v_isShared_3657_ = v_isSharedCheck_3666_;
goto v_resetjp_3655_;
}
v_resetjp_3655_:
{
lean_object* v___x_3658_; uint8_t v___x_3659_; lean_object* v___x_3660_; lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v___x_3664_; 
v___x_3658_ = lean_io_error_to_string(v_a_3654_);
v___x_3659_ = 3;
v___x_3660_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3660_, 0, v___x_3658_);
lean_ctor_set_uint8(v___x_3660_, sizeof(void*)*1, v___x_3659_);
lean_inc_ref(v___y_3643_);
v___x_3661_ = lean_apply_2(v___y_3643_, v___x_3660_, lean_box(0));
v___x_3662_ = lean_box(0);
if (v_isShared_3657_ == 0)
{
lean_ctor_set(v___x_3656_, 0, v___x_3662_);
v___x_3664_ = v___x_3656_;
goto v_reusejp_3663_;
}
else
{
lean_object* v_reuseFailAlloc_3665_; 
v_reuseFailAlloc_3665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3665_, 0, v___x_3662_);
v___x_3664_ = v_reuseFailAlloc_3665_;
goto v_reusejp_3663_;
}
v_reusejp_3663_:
{
return v___x_3664_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftIO___lam__0___boxed(lean_object* v_00_u03b1_3667_, lean_object* v___y_3668_, lean_object* v___y_3669_, lean_object* v___y_3670_){
_start:
{
lean_object* v_res_3671_; 
v_res_3671_ = l_Lake_LoggerIO_instMonadLiftIO___lam__0(v_00_u03b1_3667_, v___y_3668_, v___y_3669_);
lean_dec_ref(v___y_3669_);
return v_res_3671_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__0(lean_object* v_x_3674_, lean_object* v___y_3675_, lean_object* v___y_3676_){
_start:
{
lean_object* v___x_3678_; lean_object* v___x_3679_; 
lean_inc_ref(v___y_3676_);
v___x_3678_ = lean_apply_2(v___y_3676_, v___y_3675_, lean_box(0));
v___x_3679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3679_, 0, v___x_3678_);
return v___x_3679_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__0___boxed(lean_object* v_x_3680_, lean_object* v___y_3681_, lean_object* v___y_3682_, lean_object* v___y_3683_){
_start:
{
lean_object* v_res_3684_; 
v_res_3684_ = l_Lake_LoggerIO_instMonadLiftLogIO___lam__0(v_x_3680_, v___y_3681_, v___y_3682_);
lean_dec_ref(v___y_3682_);
return v_res_3684_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__2(lean_object* v___x_3685_, lean_object* v___f_3686_, lean_object* v___f_3687_, lean_object* v_00_u03b1_3688_, lean_object* v___y_3689_, lean_object* v___y_3690_){
_start:
{
lean_object* v___x_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; 
v___x_3692_ = lean_unsigned_to_nat(0u);
v___x_3693_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3694_ = lean_apply_2(v___y_3689_, v___x_3693_, lean_box(0));
if (lean_obj_tag(v___x_3694_) == 0)
{
lean_object* v_a_3695_; lean_object* v_a_3696_; lean_object* v___x_3697_; uint8_t v___x_3698_; 
lean_dec_ref(v___f_3687_);
v_a_3695_ = lean_ctor_get(v___x_3694_, 0);
lean_inc(v_a_3695_);
v_a_3696_ = lean_ctor_get(v___x_3694_, 1);
lean_inc(v_a_3696_);
lean_dec_ref_known(v___x_3694_, 2);
v___x_3697_ = lean_array_get_size(v_a_3696_);
v___x_3698_ = lean_nat_dec_lt(v___x_3692_, v___x_3697_);
if (v___x_3698_ == 0)
{
lean_object* v___x_3699_; 
lean_dec(v_a_3696_);
lean_dec_ref(v___f_3686_);
lean_dec_ref(v___x_3685_);
v___x_3699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3699_, 0, v_a_3695_);
return v___x_3699_;
}
else
{
lean_object* v___x_3700_; size_t v___x_3701_; size_t v___x_3702_; lean_object* v___x_1294__overap_3703_; lean_object* v___x_3704_; 
v___x_3700_ = lean_box(0);
v___x_3701_ = ((size_t)0ULL);
v___x_3702_ = lean_usize_of_nat(v___x_3697_);
v___x_1294__overap_3703_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3685_, v___f_3686_, v_a_3696_, v___x_3701_, v___x_3702_, v___x_3700_);
lean_inc_ref(v___y_3690_);
v___x_3704_ = lean_apply_2(v___x_1294__overap_3703_, v___y_3690_, lean_box(0));
if (lean_obj_tag(v___x_3704_) == 0)
{
lean_object* v___x_3706_; uint8_t v_isShared_3707_; uint8_t v_isSharedCheck_3711_; 
v_isSharedCheck_3711_ = !lean_is_exclusive(v___x_3704_);
if (v_isSharedCheck_3711_ == 0)
{
lean_object* v_unused_3712_; 
v_unused_3712_ = lean_ctor_get(v___x_3704_, 0);
lean_dec(v_unused_3712_);
v___x_3706_ = v___x_3704_;
v_isShared_3707_ = v_isSharedCheck_3711_;
goto v_resetjp_3705_;
}
else
{
lean_dec(v___x_3704_);
v___x_3706_ = lean_box(0);
v_isShared_3707_ = v_isSharedCheck_3711_;
goto v_resetjp_3705_;
}
v_resetjp_3705_:
{
lean_object* v___x_3709_; 
if (v_isShared_3707_ == 0)
{
lean_ctor_set(v___x_3706_, 0, v_a_3695_);
v___x_3709_ = v___x_3706_;
goto v_reusejp_3708_;
}
else
{
lean_object* v_reuseFailAlloc_3710_; 
v_reuseFailAlloc_3710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3710_, 0, v_a_3695_);
v___x_3709_ = v_reuseFailAlloc_3710_;
goto v_reusejp_3708_;
}
v_reusejp_3708_:
{
return v___x_3709_;
}
}
}
else
{
lean_object* v_a_3713_; lean_object* v___x_3715_; uint8_t v_isShared_3716_; uint8_t v_isSharedCheck_3720_; 
lean_dec(v_a_3695_);
v_a_3713_ = lean_ctor_get(v___x_3704_, 0);
v_isSharedCheck_3720_ = !lean_is_exclusive(v___x_3704_);
if (v_isSharedCheck_3720_ == 0)
{
v___x_3715_ = v___x_3704_;
v_isShared_3716_ = v_isSharedCheck_3720_;
goto v_resetjp_3714_;
}
else
{
lean_inc(v_a_3713_);
lean_dec(v___x_3704_);
v___x_3715_ = lean_box(0);
v_isShared_3716_ = v_isSharedCheck_3720_;
goto v_resetjp_3714_;
}
v_resetjp_3714_:
{
lean_object* v___x_3718_; 
if (v_isShared_3716_ == 0)
{
v___x_3718_ = v___x_3715_;
goto v_reusejp_3717_;
}
else
{
lean_object* v_reuseFailAlloc_3719_; 
v_reuseFailAlloc_3719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3719_, 0, v_a_3713_);
v___x_3718_ = v_reuseFailAlloc_3719_;
goto v_reusejp_3717_;
}
v_reusejp_3717_:
{
return v___x_3718_;
}
}
}
}
}
else
{
lean_object* v_a_3721_; lean_object* v___x_3722_; uint8_t v___x_3723_; 
lean_dec_ref(v___f_3686_);
v_a_3721_ = lean_ctor_get(v___x_3694_, 1);
lean_inc(v_a_3721_);
lean_dec_ref_known(v___x_3694_, 2);
v___x_3722_ = lean_array_get_size(v_a_3721_);
v___x_3723_ = lean_nat_dec_lt(v___x_3692_, v___x_3722_);
if (v___x_3723_ == 0)
{
lean_object* v___x_3724_; lean_object* v___x_3725_; 
lean_dec(v_a_3721_);
lean_dec_ref(v___f_3687_);
lean_dec_ref(v___x_3685_);
v___x_3724_ = lean_box(0);
v___x_3725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3725_, 0, v___x_3724_);
return v___x_3725_;
}
else
{
lean_object* v___x_3726_; size_t v___x_3727_; size_t v___x_3728_; lean_object* v___x_1310__overap_3729_; lean_object* v___x_3730_; 
v___x_3726_ = lean_box(0);
v___x_3727_ = ((size_t)0ULL);
v___x_3728_ = lean_usize_of_nat(v___x_3722_);
v___x_1310__overap_3729_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3685_, v___f_3687_, v_a_3721_, v___x_3727_, v___x_3728_, v___x_3726_);
lean_inc_ref(v___y_3690_);
v___x_3730_ = lean_apply_2(v___x_1310__overap_3729_, v___y_3690_, lean_box(0));
if (lean_obj_tag(v___x_3730_) == 0)
{
lean_object* v___x_3732_; uint8_t v_isShared_3733_; uint8_t v_isSharedCheck_3737_; 
v_isSharedCheck_3737_ = !lean_is_exclusive(v___x_3730_);
if (v_isSharedCheck_3737_ == 0)
{
lean_object* v_unused_3738_; 
v_unused_3738_ = lean_ctor_get(v___x_3730_, 0);
lean_dec(v_unused_3738_);
v___x_3732_ = v___x_3730_;
v_isShared_3733_ = v_isSharedCheck_3737_;
goto v_resetjp_3731_;
}
else
{
lean_dec(v___x_3730_);
v___x_3732_ = lean_box(0);
v_isShared_3733_ = v_isSharedCheck_3737_;
goto v_resetjp_3731_;
}
v_resetjp_3731_:
{
lean_object* v___x_3735_; 
if (v_isShared_3733_ == 0)
{
lean_ctor_set_tag(v___x_3732_, 1);
lean_ctor_set(v___x_3732_, 0, v___x_3726_);
v___x_3735_ = v___x_3732_;
goto v_reusejp_3734_;
}
else
{
lean_object* v_reuseFailAlloc_3736_; 
v_reuseFailAlloc_3736_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3736_, 0, v___x_3726_);
v___x_3735_ = v_reuseFailAlloc_3736_;
goto v_reusejp_3734_;
}
v_reusejp_3734_:
{
return v___x_3735_;
}
}
}
else
{
lean_object* v_a_3739_; lean_object* v___x_3741_; uint8_t v_isShared_3742_; uint8_t v_isSharedCheck_3746_; 
v_a_3739_ = lean_ctor_get(v___x_3730_, 0);
v_isSharedCheck_3746_ = !lean_is_exclusive(v___x_3730_);
if (v_isSharedCheck_3746_ == 0)
{
v___x_3741_ = v___x_3730_;
v_isShared_3742_ = v_isSharedCheck_3746_;
goto v_resetjp_3740_;
}
else
{
lean_inc(v_a_3739_);
lean_dec(v___x_3730_);
v___x_3741_ = lean_box(0);
v_isShared_3742_ = v_isSharedCheck_3746_;
goto v_resetjp_3740_;
}
v_resetjp_3740_:
{
lean_object* v___x_3744_; 
if (v_isShared_3742_ == 0)
{
v___x_3744_ = v___x_3741_;
goto v_reusejp_3743_;
}
else
{
lean_object* v_reuseFailAlloc_3745_; 
v_reuseFailAlloc_3745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3745_, 0, v_a_3739_);
v___x_3744_ = v_reuseFailAlloc_3745_;
goto v_reusejp_3743_;
}
v_reusejp_3743_:
{
return v___x_3744_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__2___boxed(lean_object* v___x_3747_, lean_object* v___f_3748_, lean_object* v___f_3749_, lean_object* v_00_u03b1_3750_, lean_object* v___y_3751_, lean_object* v___y_3752_, lean_object* v___y_3753_){
_start:
{
lean_object* v_res_3754_; 
v_res_3754_ = l_Lake_LoggerIO_instMonadLiftLogIO___lam__2(v___x_3747_, v___f_3748_, v___f_3749_, v_00_u03b1_3750_, v___y_3751_, v___y_3752_);
lean_dec_ref(v___y_3752_);
return v_res_3754_;
}
}
static lean_object* _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__1(void){
_start:
{
lean_object* v___x_3756_; 
v___x_3756_ = l_instMonadEIO___redArg();
return v___x_3756_;
}
}
static lean_object* _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__2(void){
_start:
{
lean_object* v___x_3757_; lean_object* v___x_3758_; 
v___x_3757_ = lean_obj_once(&l_Lake_LoggerIO_instMonadLiftLogIO___closed__1, &l_Lake_LoggerIO_instMonadLiftLogIO___closed__1_once, _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__1);
v___x_3758_ = l_ReaderT_instMonad___redArg(v___x_3757_);
return v___x_3758_;
}
}
static lean_object* _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__3(void){
_start:
{
lean_object* v___f_3759_; lean_object* v___x_3760_; lean_object* v___f_3761_; 
v___f_3759_ = ((lean_object*)(l_Lake_LoggerIO_instMonadLiftLogIO___closed__0));
v___x_3760_ = lean_obj_once(&l_Lake_LoggerIO_instMonadLiftLogIO___closed__2, &l_Lake_LoggerIO_instMonadLiftLogIO___closed__2_once, _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__2);
v___f_3761_ = lean_alloc_closure((void*)(l_Lake_LoggerIO_instMonadLiftLogIO___lam__2___boxed), 7, 3);
lean_closure_set(v___f_3761_, 0, v___x_3760_);
lean_closure_set(v___f_3761_, 1, v___f_3759_);
lean_closure_set(v___f_3761_, 2, v___f_3759_);
return v___f_3761_;
}
}
static lean_object* _init_l_Lake_LoggerIO_instMonadLiftLogIO(void){
_start:
{
lean_object* v___f_3762_; 
v___f_3762_ = lean_obj_once(&l_Lake_LoggerIO_instMonadLiftLogIO___closed__3, &l_Lake_LoggerIO_instMonadLiftLogIO___closed__3_once, _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__3);
return v___f_3762_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___lam__0(lean_object* v_val_3763_, uint8_t v_outLv_3764_, uint8_t v_val_3765_, lean_object* v_e_3766_){
_start:
{
lean_object* v___x_3768_; 
v___x_3768_ = l_Lake_logToStream(v_e_3766_, v_val_3763_, v_outLv_3764_, v_val_3765_);
return v___x_3768_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___lam__0___boxed(lean_object* v_val_3769_, lean_object* v_outLv_3770_, lean_object* v_val_3771_, lean_object* v_e_3772_, lean_object* v___y_3773_){
_start:
{
uint8_t v_outLv_boxed_3774_; uint8_t v_val_178__boxed_3775_; lean_object* v_res_3776_; 
v_outLv_boxed_3774_ = lean_unbox(v_outLv_3770_);
v_val_178__boxed_3775_ = lean_unbox(v_val_3771_);
v_res_3776_ = l_Lake_LoggerIO_toBaseIO___redArg___lam__0(v_val_3769_, v_outLv_boxed_3774_, v_val_178__boxed_3775_, v_e_3772_);
lean_dec_ref(v_e_3772_);
return v_res_3776_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg(lean_object* v_self_3777_, lean_object* v_cfg_3778_){
_start:
{
uint8_t v_outLv_3780_; uint8_t v_ansiMode_3781_; lean_object* v_out_3782_; lean_object* v___x_3783_; uint8_t v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___f_3787_; lean_object* v___x_3788_; 
v_outLv_3780_ = lean_ctor_get_uint8(v_cfg_3778_, sizeof(void*)*1 + 1);
v_ansiMode_3781_ = lean_ctor_get_uint8(v_cfg_3778_, sizeof(void*)*1 + 2);
v_out_3782_ = lean_ctor_get(v_cfg_3778_, 0);
v___x_3783_ = l_Lake_OutStream_get(v_out_3782_);
lean_inc_ref(v___x_3783_);
v___x_3784_ = l_Lake_AnsiMode_isEnabled(v___x_3783_, v_ansiMode_3781_);
v___x_3785_ = lean_box(v_outLv_3780_);
v___x_3786_ = lean_box(v___x_3784_);
v___f_3787_ = lean_alloc_closure((void*)(l_Lake_LoggerIO_toBaseIO___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_3787_, 0, v___x_3783_);
lean_closure_set(v___f_3787_, 1, v___x_3785_);
lean_closure_set(v___f_3787_, 2, v___x_3786_);
v___x_3788_ = lean_apply_2(v_self_3777_, v___f_3787_, lean_box(0));
if (lean_obj_tag(v___x_3788_) == 0)
{
lean_object* v_a_3789_; lean_object* v___x_3791_; uint8_t v_isShared_3792_; uint8_t v_isSharedCheck_3796_; 
v_a_3789_ = lean_ctor_get(v___x_3788_, 0);
v_isSharedCheck_3796_ = !lean_is_exclusive(v___x_3788_);
if (v_isSharedCheck_3796_ == 0)
{
v___x_3791_ = v___x_3788_;
v_isShared_3792_ = v_isSharedCheck_3796_;
goto v_resetjp_3790_;
}
else
{
lean_inc(v_a_3789_);
lean_dec(v___x_3788_);
v___x_3791_ = lean_box(0);
v_isShared_3792_ = v_isSharedCheck_3796_;
goto v_resetjp_3790_;
}
v_resetjp_3790_:
{
lean_object* v___x_3794_; 
if (v_isShared_3792_ == 0)
{
lean_ctor_set_tag(v___x_3791_, 1);
v___x_3794_ = v___x_3791_;
goto v_reusejp_3793_;
}
else
{
lean_object* v_reuseFailAlloc_3795_; 
v_reuseFailAlloc_3795_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3795_, 0, v_a_3789_);
v___x_3794_ = v_reuseFailAlloc_3795_;
goto v_reusejp_3793_;
}
v_reusejp_3793_:
{
return v___x_3794_;
}
}
}
else
{
lean_object* v___x_3797_; 
lean_dec_ref_known(v___x_3788_, 1);
v___x_3797_ = lean_box(0);
return v___x_3797_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___boxed(lean_object* v_self_3798_, lean_object* v_cfg_3799_, lean_object* v_a_3800_){
_start:
{
lean_object* v_res_3801_; 
v_res_3801_ = l_Lake_LoggerIO_toBaseIO___redArg(v_self_3798_, v_cfg_3799_);
lean_dec_ref(v_cfg_3799_);
return v_res_3801_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO(lean_object* v_00_u03b1_3802_, lean_object* v_self_3803_, lean_object* v_cfg_3804_){
_start:
{
uint8_t v_outLv_3806_; uint8_t v_ansiMode_3807_; lean_object* v_out_3808_; lean_object* v___x_3809_; uint8_t v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; lean_object* v___f_3813_; lean_object* v___x_3814_; 
v_outLv_3806_ = lean_ctor_get_uint8(v_cfg_3804_, sizeof(void*)*1 + 1);
v_ansiMode_3807_ = lean_ctor_get_uint8(v_cfg_3804_, sizeof(void*)*1 + 2);
v_out_3808_ = lean_ctor_get(v_cfg_3804_, 0);
v___x_3809_ = l_Lake_OutStream_get(v_out_3808_);
lean_inc_ref(v___x_3809_);
v___x_3810_ = l_Lake_AnsiMode_isEnabled(v___x_3809_, v_ansiMode_3807_);
v___x_3811_ = lean_box(v_outLv_3806_);
v___x_3812_ = lean_box(v___x_3810_);
v___f_3813_ = lean_alloc_closure((void*)(l_Lake_LoggerIO_toBaseIO___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_3813_, 0, v___x_3809_);
lean_closure_set(v___f_3813_, 1, v___x_3811_);
lean_closure_set(v___f_3813_, 2, v___x_3812_);
v___x_3814_ = lean_apply_2(v_self_3803_, v___f_3813_, lean_box(0));
if (lean_obj_tag(v___x_3814_) == 0)
{
lean_object* v_a_3815_; lean_object* v___x_3817_; uint8_t v_isShared_3818_; uint8_t v_isSharedCheck_3822_; 
v_a_3815_ = lean_ctor_get(v___x_3814_, 0);
v_isSharedCheck_3822_ = !lean_is_exclusive(v___x_3814_);
if (v_isSharedCheck_3822_ == 0)
{
v___x_3817_ = v___x_3814_;
v_isShared_3818_ = v_isSharedCheck_3822_;
goto v_resetjp_3816_;
}
else
{
lean_inc(v_a_3815_);
lean_dec(v___x_3814_);
v___x_3817_ = lean_box(0);
v_isShared_3818_ = v_isSharedCheck_3822_;
goto v_resetjp_3816_;
}
v_resetjp_3816_:
{
lean_object* v___x_3820_; 
if (v_isShared_3818_ == 0)
{
lean_ctor_set_tag(v___x_3817_, 1);
v___x_3820_ = v___x_3817_;
goto v_reusejp_3819_;
}
else
{
lean_object* v_reuseFailAlloc_3821_; 
v_reuseFailAlloc_3821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3821_, 0, v_a_3815_);
v___x_3820_ = v_reuseFailAlloc_3821_;
goto v_reusejp_3819_;
}
v_reusejp_3819_:
{
return v___x_3820_;
}
}
}
else
{
lean_object* v___x_3823_; 
lean_dec_ref_known(v___x_3814_, 1);
v___x_3823_ = lean_box(0);
return v___x_3823_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___boxed(lean_object* v_00_u03b1_3824_, lean_object* v_self_3825_, lean_object* v_cfg_3826_, lean_object* v_a_3827_){
_start:
{
lean_object* v_res_3828_; 
v_res_3828_ = l_Lake_LoggerIO_toBaseIO(v_00_u03b1_3824_, v_self_3825_, v_cfg_3826_);
lean_dec_ref(v_cfg_3826_);
return v_res_3828_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___lam__0(lean_object* v_val_3829_, lean_object* v_e_3830_){
_start:
{
lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; 
v___x_3832_ = lean_st_ref_take(v_val_3829_);
v___x_3833_ = lean_array_push(v___x_3832_, v_e_3830_);
v___x_3834_ = lean_st_ref_put(v_val_3829_, v___x_3833_);
return v___x_3834_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___lam__0___boxed(lean_object* v_val_3835_, lean_object* v_e_3836_, lean_object* v___y_3837_){
_start:
{
lean_object* v_res_3838_; 
v_res_3838_ = l_Lake_LoggerIO_captureLog___redArg___lam__0(v_val_3835_, v_e_3836_);
lean_dec(v_val_3835_);
return v_res_3838_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg(lean_object* v_self_3839_){
_start:
{
lean_object* v___y_3842_; lean_object* v___y_3843_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v_val_3848_; lean_object* v___f_3859_; lean_object* v___x_3860_; 
v___x_3845_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3846_ = lean_st_mk_ref(v___x_3845_);
lean_inc(v___x_3846_);
v___f_3859_ = lean_alloc_closure((void*)(l_Lake_LoggerIO_captureLog___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3859_, 0, v___x_3846_);
v___x_3860_ = lean_apply_2(v_self_3839_, v___f_3859_, lean_box(0));
if (lean_obj_tag(v___x_3860_) == 0)
{
lean_object* v_a_3861_; lean_object* v___x_3863_; uint8_t v_isShared_3864_; uint8_t v_isSharedCheck_3868_; 
v_a_3861_ = lean_ctor_get(v___x_3860_, 0);
v_isSharedCheck_3868_ = !lean_is_exclusive(v___x_3860_);
if (v_isSharedCheck_3868_ == 0)
{
v___x_3863_ = v___x_3860_;
v_isShared_3864_ = v_isSharedCheck_3868_;
goto v_resetjp_3862_;
}
else
{
lean_inc(v_a_3861_);
lean_dec(v___x_3860_);
v___x_3863_ = lean_box(0);
v_isShared_3864_ = v_isSharedCheck_3868_;
goto v_resetjp_3862_;
}
v_resetjp_3862_:
{
lean_object* v___x_3866_; 
if (v_isShared_3864_ == 0)
{
lean_ctor_set_tag(v___x_3863_, 1);
v___x_3866_ = v___x_3863_;
goto v_reusejp_3865_;
}
else
{
lean_object* v_reuseFailAlloc_3867_; 
v_reuseFailAlloc_3867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3867_, 0, v_a_3861_);
v___x_3866_ = v_reuseFailAlloc_3867_;
goto v_reusejp_3865_;
}
v_reusejp_3865_:
{
v_val_3848_ = v___x_3866_;
goto v___jp_3847_;
}
}
}
else
{
lean_object* v_a_3869_; lean_object* v___x_3871_; uint8_t v_isShared_3872_; uint8_t v_isSharedCheck_3876_; 
v_a_3869_ = lean_ctor_get(v___x_3860_, 0);
v_isSharedCheck_3876_ = !lean_is_exclusive(v___x_3860_);
if (v_isSharedCheck_3876_ == 0)
{
v___x_3871_ = v___x_3860_;
v_isShared_3872_ = v_isSharedCheck_3876_;
goto v_resetjp_3870_;
}
else
{
lean_inc(v_a_3869_);
lean_dec(v___x_3860_);
v___x_3871_ = lean_box(0);
v_isShared_3872_ = v_isSharedCheck_3876_;
goto v_resetjp_3870_;
}
v_resetjp_3870_:
{
lean_object* v___x_3874_; 
if (v_isShared_3872_ == 0)
{
lean_ctor_set_tag(v___x_3871_, 0);
v___x_3874_ = v___x_3871_;
goto v_reusejp_3873_;
}
else
{
lean_object* v_reuseFailAlloc_3875_; 
v_reuseFailAlloc_3875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3875_, 0, v_a_3869_);
v___x_3874_ = v_reuseFailAlloc_3875_;
goto v_reusejp_3873_;
}
v_reusejp_3873_:
{
v_val_3848_ = v___x_3874_;
goto v___jp_3847_;
}
}
}
v___jp_3841_:
{
lean_object* v___x_3844_; 
v___x_3844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3844_, 0, v___y_3843_);
lean_ctor_set(v___x_3844_, 1, v___y_3842_);
return v___x_3844_;
}
v___jp_3847_:
{
lean_object* v___x_3849_; 
v___x_3849_ = lean_st_ref_get(v___x_3846_);
lean_dec(v___x_3846_);
if (lean_obj_tag(v_val_3848_) == 0)
{
lean_object* v___x_3850_; 
lean_dec_ref_known(v_val_3848_, 1);
v___x_3850_ = lean_box(0);
v___y_3842_ = v___x_3849_;
v___y_3843_ = v___x_3850_;
goto v___jp_3841_;
}
else
{
lean_object* v_a_3851_; lean_object* v___x_3853_; uint8_t v_isShared_3854_; uint8_t v_isSharedCheck_3858_; 
v_a_3851_ = lean_ctor_get(v_val_3848_, 0);
v_isSharedCheck_3858_ = !lean_is_exclusive(v_val_3848_);
if (v_isSharedCheck_3858_ == 0)
{
v___x_3853_ = v_val_3848_;
v_isShared_3854_ = v_isSharedCheck_3858_;
goto v_resetjp_3852_;
}
else
{
lean_inc(v_a_3851_);
lean_dec(v_val_3848_);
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
v___y_3842_ = v___x_3849_;
v___y_3843_ = v___x_3856_;
goto v___jp_3841_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___boxed(lean_object* v_self_3877_, lean_object* v_a_3878_){
_start:
{
lean_object* v_res_3879_; 
v_res_3879_ = l_Lake_LoggerIO_captureLog___redArg(v_self_3877_);
return v_res_3879_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog(lean_object* v_00_u03b1_3880_, lean_object* v_self_3881_){
_start:
{
lean_object* v___x_3883_; 
v___x_3883_ = l_Lake_LoggerIO_captureLog___redArg(v_self_3881_);
return v___x_3883_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___boxed(lean_object* v_00_u03b1_3884_, lean_object* v_self_3885_, lean_object* v_a_3886_){
_start:
{
lean_object* v_res_3887_; 
v_res_3887_ = l_Lake_LoggerIO_captureLog(v_00_u03b1_3884_, v_self_3885_);
return v_res_3887_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___redArg(lean_object* v_self_3888_){
_start:
{
lean_object* v___x_3890_; 
v___x_3890_ = l_Lake_LoggerIO_captureLog___redArg(v_self_3888_);
return v___x_3890_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___redArg___boxed(lean_object* v_self_3891_, lean_object* v_a_3892_){
_start:
{
lean_object* v_res_3893_; 
v_res_3893_ = l_Lake_LoggerIO_run_x3f___redArg(v_self_3891_);
return v_res_3893_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f(lean_object* v_00_u03b1_3894_, lean_object* v_self_3895_){
_start:
{
lean_object* v___x_3897_; 
v___x_3897_ = l_Lake_LoggerIO_captureLog___redArg(v_self_3895_);
return v___x_3897_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___boxed(lean_object* v_00_u03b1_3898_, lean_object* v_self_3899_, lean_object* v_a_3900_){
_start:
{
lean_object* v_res_3901_; 
v_res_3901_ = l_Lake_LoggerIO_run_x3f(v_00_u03b1_3898_, v_self_3899_);
return v_res_3901_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___redArg(lean_object* v_self_3902_, lean_object* v_logger_3903_){
_start:
{
lean_object* v___x_3905_; 
v___x_3905_ = lean_apply_2(v_self_3902_, v_logger_3903_, lean_box(0));
if (lean_obj_tag(v___x_3905_) == 0)
{
lean_object* v_a_3906_; lean_object* v___x_3908_; uint8_t v_isShared_3909_; uint8_t v_isSharedCheck_3913_; 
v_a_3906_ = lean_ctor_get(v___x_3905_, 0);
v_isSharedCheck_3913_ = !lean_is_exclusive(v___x_3905_);
if (v_isSharedCheck_3913_ == 0)
{
v___x_3908_ = v___x_3905_;
v_isShared_3909_ = v_isSharedCheck_3913_;
goto v_resetjp_3907_;
}
else
{
lean_inc(v_a_3906_);
lean_dec(v___x_3905_);
v___x_3908_ = lean_box(0);
v_isShared_3909_ = v_isSharedCheck_3913_;
goto v_resetjp_3907_;
}
v_resetjp_3907_:
{
lean_object* v___x_3911_; 
if (v_isShared_3909_ == 0)
{
lean_ctor_set_tag(v___x_3908_, 1);
v___x_3911_ = v___x_3908_;
goto v_reusejp_3910_;
}
else
{
lean_object* v_reuseFailAlloc_3912_; 
v_reuseFailAlloc_3912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3912_, 0, v_a_3906_);
v___x_3911_ = v_reuseFailAlloc_3912_;
goto v_reusejp_3910_;
}
v_reusejp_3910_:
{
return v___x_3911_;
}
}
}
else
{
lean_object* v___x_3914_; 
lean_dec_ref_known(v___x_3905_, 1);
v___x_3914_ = lean_box(0);
return v___x_3914_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___redArg___boxed(lean_object* v_self_3915_, lean_object* v_logger_3916_, lean_object* v_a_3917_){
_start:
{
lean_object* v_res_3918_; 
v_res_3918_ = l_Lake_LoggerIO_run_x3f_x27___redArg(v_self_3915_, v_logger_3916_);
return v_res_3918_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27(lean_object* v_00_u03b1_3919_, lean_object* v_self_3920_, lean_object* v_logger_3921_){
_start:
{
lean_object* v___x_3923_; 
v___x_3923_ = lean_apply_2(v_self_3920_, v_logger_3921_, lean_box(0));
if (lean_obj_tag(v___x_3923_) == 0)
{
lean_object* v_a_3924_; lean_object* v___x_3926_; uint8_t v_isShared_3927_; uint8_t v_isSharedCheck_3931_; 
v_a_3924_ = lean_ctor_get(v___x_3923_, 0);
v_isSharedCheck_3931_ = !lean_is_exclusive(v___x_3923_);
if (v_isSharedCheck_3931_ == 0)
{
v___x_3926_ = v___x_3923_;
v_isShared_3927_ = v_isSharedCheck_3931_;
goto v_resetjp_3925_;
}
else
{
lean_inc(v_a_3924_);
lean_dec(v___x_3923_);
v___x_3926_ = lean_box(0);
v_isShared_3927_ = v_isSharedCheck_3931_;
goto v_resetjp_3925_;
}
v_resetjp_3925_:
{
lean_object* v___x_3929_; 
if (v_isShared_3927_ == 0)
{
lean_ctor_set_tag(v___x_3926_, 1);
v___x_3929_ = v___x_3926_;
goto v_reusejp_3928_;
}
else
{
lean_object* v_reuseFailAlloc_3930_; 
v_reuseFailAlloc_3930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3930_, 0, v_a_3924_);
v___x_3929_ = v_reuseFailAlloc_3930_;
goto v_reusejp_3928_;
}
v_reusejp_3928_:
{
return v___x_3929_;
}
}
}
else
{
lean_object* v___x_3932_; 
lean_dec_ref_known(v___x_3923_, 1);
v___x_3932_ = lean_box(0);
return v___x_3932_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___boxed(lean_object* v_00_u03b1_3933_, lean_object* v_self_3934_, lean_object* v_logger_3935_, lean_object* v_a_3936_){
_start:
{
lean_object* v_res_3937_; 
v_res_3937_ = l_Lake_LoggerIO_run_x3f_x27(v_00_u03b1_3933_, v_self_3934_, v_logger_3935_);
return v_res_3937_;
}
}
lean_object* runtime_initialize_Lean_Data_Json(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Error(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_EStateT(uint8_t builtin);
lean_object* runtime_initialize_Lean_Message(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Lift(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Modify(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Error(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_EStateT(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Lift(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instLTVerbosity = _init_l_Lake_instLTVerbosity();
lean_mark_persistent(l_Lake_instLTVerbosity);
l_Lake_instLEVerbosity = _init_l_Lake_instLEVerbosity();
lean_mark_persistent(l_Lake_instLEVerbosity);
l_Lake_instInhabitedVerbosity = _init_l_Lake_instInhabitedVerbosity();
l_Lake_instInhabitedLogLevel_default = _init_l_Lake_instInhabitedLogLevel_default();
l_Lake_instInhabitedLogLevel = _init_l_Lake_instInhabitedLogLevel();
l_Lake_instLTLogLevel = _init_l_Lake_instLTLogLevel();
lean_mark_persistent(l_Lake_instLTLogLevel);
l_Lake_instLELogLevel = _init_l_Lake_instLELogLevel();
lean_mark_persistent(l_Lake_instLELogLevel);
l_Lake_Log_instInhabitedPos_default = _init_l_Lake_Log_instInhabitedPos_default();
lean_mark_persistent(l_Lake_Log_instInhabitedPos_default);
l_Lake_Log_instInhabitedPos = _init_l_Lake_Log_instInhabitedPos();
lean_mark_persistent(l_Lake_Log_instInhabitedPos);
l_Lake_instOfNatPos = _init_l_Lake_instOfNatPos();
lean_mark_persistent(l_Lake_instOfNatPos);
l_Lake_instLTPos = _init_l_Lake_instLTPos();
lean_mark_persistent(l_Lake_instLTPos);
l_Lake_instLEPos = _init_l_Lake_instLEPos();
lean_mark_persistent(l_Lake_instLEPos);
l_Lake_LoggerIO_instMonadLiftLogIO = _init_l_Lake_LoggerIO_instMonadLiftLogIO();
lean_mark_persistent(l_Lake_LoggerIO_instMonadLiftLogIO);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_Log(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json(uint8_t builtin);
lean_object* initialize_Lake_Util_Error(uint8_t builtin);
lean_object* initialize_Lake_Util_EStateT(uint8_t builtin);
lean_object* initialize_Lean_Message(uint8_t builtin);
lean_object* initialize_Lake_Util_Lift(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Modify(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_Log(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Error(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_EStateT(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Lift(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_Log(builtin);
}
#ifdef __cplusplus
}
#endif
