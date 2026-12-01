// Lean compiler output
// Module: Std.Http.Data.URI.Basic
// Imports: import Init.Data.ToString public import Std.Net public import Std.Http.Internal public import Std.Http.Data.URI.Encoding public import Init.Data.String.Search public import Init.Data.String.Length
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
uint8_t lean_sarray_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
lean_object* l_Char_utf8Size(uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint8_t l_Std_Http_Internal_instDecidableIsLowerCase(lean_object*);
lean_object* lean_string_data(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t l_Std_Net_instDecidableEqIPv4Addr_decEq(lean_object*, lean_object*);
uint8_t l_Std_Net_instDecidableEqIPv6Addr_decEq(lean_object*, lean_object*);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_uint16_to_nat(uint16_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_uv_ntop_v4(lean_object*);
lean_object* lean_uv_ntop_v6(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_ByteArray_empty;
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Std_Http_URI_EncodedSegment_encode(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Std_Http_URI_EncodedQueryParam_encode(lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_Http_URI_EncodedFragment_encode(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_List_getLast_x3f___redArg(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* l_Std_Http_URI_EncodedSegment_decode(lean_object*);
extern lean_object* l_Std_Net_instInhabitedIPv4Addr_default;
uint8_t l_Option_instBEq_beq___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_Option_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instReprTupleOfRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Prod_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_repr___redArg(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Std_Http_URI_EncodedUserInfo_decode(lean_object*);
lean_object* l_Std_Http_URI_EncodedUserInfo_encode(lean_object*);
lean_object* l_Std_Http_URI_EncodedQueryParam_decode(lean_object*);
lean_object* l_ByteArray_decEq___boxed(lean_object*, lean_object*);
lean_object* l_List_eraseDupsBy___redArg(lean_object*, lean_object*);
uint8_t l_Array_isEqvAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
static const lean_string_object l_Std_Http_URI_instInhabitedScheme___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "http"};
static const lean_object* l_Std_Http_URI_instInhabitedScheme___closed__0 = (const lean_object*)&l_Std_Http_URI_instInhabitedScheme___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedScheme = (const lean_object*)&l_Std_Http_URI_instInhabitedScheme___closed__0_value;
LEAN_EXPORT lean_object* l_String_mapAux___at___00Std_Http_URI_Scheme_ofString_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_Scheme_ofString_x21_spec__0(lean_object*);
static const lean_string_object l_Std_Http_URI_Scheme_ofString_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.Http.Data.URI.Basic"};
static const lean_object* l_Std_Http_URI_Scheme_ofString_x21___closed__0 = (const lean_object*)&l_Std_Http_URI_Scheme_ofString_x21___closed__0_value;
static const lean_string_object l_Std_Http_URI_Scheme_ofString_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Std.Http.URI.Scheme.ofString!"};
static const lean_object* l_Std_Http_URI_Scheme_ofString_x21___closed__1 = (const lean_object*)&l_Std_Http_URI_Scheme_ofString_x21___closed__1_value;
static const lean_string_object l_Std_Http_URI_Scheme_ofString_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid URI scheme: "};
static const lean_object* l_Std_Http_URI_Scheme_ofString_x21___closed__2 = (const lean_object*)&l_Std_Http_URI_Scheme_ofString_x21___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofString_x21(lean_object*);
static const lean_string_object l_Std_Http_URI_Scheme_defaultPort___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "https"};
static const lean_object* l_Std_Http_URI_Scheme_defaultPort___closed__0 = (const lean_object*)&l_Std_Http_URI_Scheme_defaultPort___closed__0_value;
LEAN_EXPORT uint16_t l_Std_Http_URI_Scheme_defaultPort(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_defaultPort___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofPort(uint16_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofPort___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_URI_instInhabitedUserInfo_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instInhabitedUserInfo_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedUserInfo_default;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedUserInfo;
static const lean_string_object l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Http_URI_instReprUserInfo_repr_spec__1(lean_object*);
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__0_value;
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "username"};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__2_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__4 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__3_value),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__6 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__6_value;
static lean_once_cell_t l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7;
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__8 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__8_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__8_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9_value;
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "password"};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__10 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__10_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__10_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__11 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__11_value;
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__12 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__12_value;
static lean_once_cell_t l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13;
static lean_once_cell_t l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__12_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprUserInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprUserInfo_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprUserInfo___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprUserInfo = (const lean_object*)&l_Std_Http_URI_instReprUserInfo___closed__0_value;
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqUserInfo_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqUserInfo_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqUserInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqUserInfo_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqUserInfo___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqUserInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqUserInfo = (const lean_object*)&l_Std_Http_URI_instBEqUserInfo___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_ofStrings(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_ofStrings___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_username_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_username_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_password_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_password_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_isValidDomainLabel(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_isValidDomainLabel___boxed(lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_DomainName_ofString_x3f(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_name_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_name_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv4_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv4_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv6_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv6_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_URI_instInhabitedHost_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instInhabitedHost_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedHost_default;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedHost;
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqHost_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqHost_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqHost___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqHost_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqHost___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqHost___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqHost = (const lean_object*)&l_Std_Http_URI_instBEqHost___closed__0_value;
static const lean_string_object l_Std_Http_URI_instReprHost___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Std.Http.URI.Host."};
static const lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprHost___lam__0___closed__0_value;
static const lean_string_object l_Std_Http_URI_instReprHost___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprHost___lam__0___closed__1_value;
static const lean_string_object l_Std_Http_URI_instReprHost___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ipv4"};
static const lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprHost___lam__0___closed__2_value;
static const lean_string_object l_Std_Http_URI_instReprHost___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ipv6"};
static const lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprHost___lam__0___closed__3_value;
static lean_once_cell_t l_Std_Http_URI_instReprHost___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__4;
static lean_once_cell_t l_Std_Http_URI_instReprHost___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__5;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprHost___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprHost___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprHost___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprHost___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprHost___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprHost___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprHost = (const lean_object*)&l_Std_Http_URI_instReprHost___closed__0_value;
static const lean_string_object l_Std_Http_URI_instToStringHost___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Std_Http_URI_instToStringHost___lam__0___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringHost___lam__0___closed__0_value;
static const lean_string_object l_Std_Http_URI_instToStringHost___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Std_Http_URI_instToStringHost___lam__0___closed__1 = (const lean_object*)&l_Std_Http_URI_instToStringHost___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringHost___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringHost___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_instToStringHost___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instToStringHost___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringHost___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringHost___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instToStringHost = (const lean_object*)&l_Std_Http_URI_instToStringHost___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedPort_default;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedPort;
static const lean_string_object l_Std_Http_URI_instReprPort_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.Http.URI.Port.empty"};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instReprPort_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__0_value)}};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__1_value;
static const lean_string_object l_Std_Http_URI_instReprPort_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Std.Http.URI.Port.omitted"};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_instReprPort_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__2_value)}};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__3_value;
static const lean_string_object l_Std_Http_URI_instReprPort_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.Http.URI.Port.value"};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__4 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__4_value;
static const lean_ctor_object l_Std_Http_URI_instReprPort_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__4_value)}};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__5 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__5_value;
static const lean_ctor_object l_Std_Http_URI_instReprPort_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__5_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__6 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__6_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPort_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPort_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprPort___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprPort_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprPort___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprPort___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprPort = (const lean_object*)&l_Std_Http_URI_instReprPort___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableEqPort_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableEqPort_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableEqPort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableEqPort___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_URI_instInhabitedAuthority_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instInhabitedAuthority_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedAuthority_default;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedAuthority;
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "userInfo"};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__2_value),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "host"};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__4 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__5 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__5_value;
static lean_once_cell_t l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6;
static const lean_string_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "port"};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__7 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__7_value;
static const lean_ctor_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__7_value)}};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__8 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__8_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprAuthority___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprAuthority_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprAuthority___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprAuthority___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprAuthority = (const lean_object*)&l_Std_Http_URI_instReprAuthority___closed__0_value;
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqAuthority_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqAuthority_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqAuthority___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqAuthority_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqAuthority___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqAuthority___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqAuthority = (const lean_object*)&l_Std_Http_URI_instBEqAuthority___closed__0_value;
static const lean_string_object l_Std_Http_URI_instToStringAuthority___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Http_URI_instToStringAuthority___lam__0___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringAuthority___lam__0___closed__0_value;
static const lean_string_object l_Std_Http_URI_instToStringAuthority___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Std_Http_URI_instToStringAuthority___lam__0___closed__1 = (const lean_object*)&l_Std_Http_URI_instToStringAuthority___lam__0___closed__1_value;
static const lean_string_object l_Std_Http_URI_instToStringAuthority___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "@"};
static const lean_object* l_Std_Http_URI_instToStringAuthority___lam__0___closed__2 = (const lean_object*)&l_Std_Http_URI_instToStringAuthority___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringAuthority___lam__0(lean_object*);
static const lean_closure_object l_Std_Http_URI_instToStringAuthority___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instToStringAuthority___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringAuthority___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringAuthority___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instToStringAuthority = (const lean_object*)&l_Std_Http_URI_instToStringAuthority___closed__0_value;
static const lean_array_object l_Std_Http_URI_instInhabitedPath_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_instInhabitedPath_default___closed__0 = (const lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instInhabitedPath_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Http_URI_instInhabitedPath_default___closed__1 = (const lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedPath_default = (const lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedPath = (const lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1_value;
static lean_once_cell_t l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2;
static lean_once_cell_t l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3;
static const lean_ctor_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__4_value;
static const lean_ctor_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringHost___lam__0___closed__1_value)}};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__5_value;
static const lean_string_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__6 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__6_value;
static const lean_ctor_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__6_value)}};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__7_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0(lean_object*);
static const lean_string_object l_Std_Http_URI_instReprPath_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "segments"};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instReprPath_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Http_URI_instReprPath_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_instReprPath_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__2_value),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Http_URI_instReprPath_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "absolute"};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__4 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Http_URI_instReprPath_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__5 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprPath_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprPath___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprPath___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprPath = (const lean_object*)&l_Std_Http_URI_instReprPath___closed__0_value;
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqPath_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqPath_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqPath_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqPath___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqPath___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqPath = (const lean_object*)&l_Std_Http_URI_instBEqPath___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringPath___lam__0(lean_object*);
static const lean_string_object l_Std_Http_URI_instToStringPath___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__0_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__1 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__1_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__2 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__2_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__3 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__3_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__4 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__4_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__5 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__5_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__6 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__6_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__7 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__7_value;
static const lean_ctor_object l_Std_Http_URI_instToStringPath___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__1_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__2_value)}};
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__8 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__8_value;
static const lean_ctor_object l_Std_Http_URI_instToStringPath___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__8_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__3_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__4_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__5_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__6_value)}};
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__9 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__9_value;
static const lean_ctor_object l_Std_Http_URI_instToStringPath___lam__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__9_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__7_value)}};
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__10 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__10_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringPath___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instToStringPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instToStringPath___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instToStringPath___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value)} };
static const lean_object* l_Std_Http_URI_instToStringPath___closed__1 = (const lean_object*)&l_Std_Http_URI_instToStringPath___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instToStringPath = (const lean_object*)&l_Std_Http_URI_instToStringPath___closed__1_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_Path_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parent(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_join(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_join___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_append___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_appendEncoded(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__0_value;
static const lean_string_object l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".."};
static const lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_normalize(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_toDecodedSegments(lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__0_value;
static const lean_closure_object l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Option_repr___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__0_value)} };
static const lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__1_value;
static const lean_closure_object l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instReprTupleOfRepr___redArg___lam__0, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__1_value)} };
static const lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__2_value;
static const lean_closure_object l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Prod_repr___boxed, .m_arity = 6, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__0_value),((lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__2_value)} };
static const lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__1_value;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__0_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__4 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__4_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__1_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__5 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Http_URI_instReprQuery_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprQuery___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprQuery___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprQuery___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprQuery___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprQuery = (const lean_object*)&l_Std_Http_URI_instReprQuery___closed__0_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_array_object l_Std_Http_URI_instInhabitedQuery___aux__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_instInhabitedQuery___aux__1___closed__0 = (const lean_object*)&l_Std_Http_URI_instInhabitedQuery___aux__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedQuery___aux__1 = (const lean_object*)&l_Std_Http_URI_instInhabitedQuery___aux__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedQuery = (const lean_object*)&l_Std_Http_URI_instInhabitedQuery___aux__1___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___aux__1___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___aux__1___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqQuery___aux__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqQuery___aux__1___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqQuery___aux__1___closed__0_value;
static const lean_closure_object l_Std_Http_URI_instBEqQuery___aux__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqQuery___aux__1___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_URI_instBEqQuery___aux__1___closed__0_value)} };
static const lean_object* l_Std_Http_URI_instBEqQuery___aux__1___closed__1 = (const lean_object*)&l_Std_Http_URI_instBEqQuery___aux__1___closed__1_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___aux__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_URI_instBEqQuery_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_URI_instBEqQuery_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqQuery___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqQuery___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqQuery___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqQuery___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqQuery = (const lean_object*)&l_Std_Http_URI_instBEqQuery___closed__0_value;
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_eraseDups___at___00Std_Http_URI_Query_names_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_names_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_names_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_names(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_values(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toArray(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toArray___boxed(lean_object*);
static const lean_string_object l_Std_Http_URI_Query_formatQueryParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* l_Std_Http_URI_Query_formatQueryParam___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_formatQueryParam___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_formatQueryParam(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findEncoded_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findEncoded_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_find_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAllEncoded(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAllEncoded___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAll(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAll___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_insert___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_insertEncoded(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Http_URI_Query_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_Query_empty___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_empty___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_Query_empty = (const lean_object*)&l_Std_Http_URI_Query_empty___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_ofList(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_containsEncoded(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_containsEncoded___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_eraseEncoded(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_eraseEncoded___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_erase(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_erase___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_URI_Query_get___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringAuthority___lam__0___closed__0_value)}};
static const lean_object* l_Std_Http_URI_Query_get___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_get___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_getD(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_getD___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_set(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_set___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_Query_toRawString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "&"};
static const lean_object* l_Std_Http_URI_Query_toRawString___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_toRawString___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toRawString(lean_object*);
LEAN_EXPORT const lean_object* l_Std_Http_URI_Query_instEmptyCollection = (const lean_object*)&l_Std_Http_URI_Query_empty___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instSingletonProdString___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instSingletonProdString___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_Query_instSingletonProdString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_Query_instSingletonProdString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_Query_instSingletonProdString___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_instSingletonProdString___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_Query_instSingletonProdString = (const lean_object*)&l_Std_Http_URI_Query_instSingletonProdString___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instInsertProdString___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instInsertProdString___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_Query_instInsertProdString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_Query_instInsertProdString___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_Query_instInsertProdString___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_instInsertProdString___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_Query_instInsertProdString = (const lean_object*)&l_Std_Http_URI_Query_instInsertProdString___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instToString___lam__0(lean_object*);
static const lean_string_object l_Std_Http_URI_Query_instToString___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l_Std_Http_URI_Query_instToString___lam__1___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_instToString___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instToString___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_Query_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_Query_instToString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_Query_instToString___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_instToString___closed__0_value;
static const lean_closure_object l_Std_Http_URI_Query_instToString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_Query_instToString___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_URI_Query_instToString___closed__0_value)} };
static const lean_object* l_Std_Http_URI_Query_instToString___closed__1 = (const lean_object*)&l_Std_Http_URI_Query_instToString___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_Query_instToString = (const lean_object*)&l_Std_Http_URI_Query_instToString___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Http_URI_Query_formatOption_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_formatOption(lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_instReprURI_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "scheme"};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__2 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__2_value),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__3 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__3_value;
static lean_once_cell_t l_Std_Http_instReprURI_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_instReprURI_repr___redArg___closed__4;
static const lean_string_object l_Std_Http_instReprURI_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "authority"};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__5 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__5_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__6 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__6_value;
static lean_once_cell_t l_Std_Http_instReprURI_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_instReprURI_repr___redArg___closed__7;
static const lean_string_object l_Std_Http_instReprURI_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "path"};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__8 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__8_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__8_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__9 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__9_value;
static const lean_string_object l_Std_Http_instReprURI_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "query"};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__10 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__10_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__10_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__11 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__11_value;
static lean_once_cell_t l_Std_Http_instReprURI_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_instReprURI_repr___redArg___closed__12;
static const lean_string_object l_Std_Http_instReprURI_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fragment"};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__13 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__13_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__13_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__14 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__14_value;
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instReprURI___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instReprURI_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instReprURI___closed__0 = (const lean_object*)&l_Std_Http_instReprURI___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instReprURI = (const lean_object*)&l_Std_Http_instReprURI___closed__0_value;
static const lean_ctor_object l_Std_Http_instInhabitedURI_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instInhabitedScheme___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_instInhabitedURI_default___closed__0 = (const lean_object*)&l_Std_Http_instInhabitedURI_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedURI_default = (const lean_object*)&l_Std_Http_instInhabitedURI_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedURI = (const lean_object*)&l_Std_Http_instInhabitedURI_default___closed__0_value;
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_instBEqURI_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instBEqURI_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instBEqURI___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instBEqURI_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instBEqURI___closed__0 = (const lean_object*)&l_Std_Http_instBEqURI___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instBEqURI = (const lean_object*)&l_Std_Http_instBEqURI___closed__0_value;
static const lean_string_object l_Std_Http_instToStringURI___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l_Std_Http_instToStringURI___lam__1___closed__0 = (const lean_object*)&l_Std_Http_instToStringURI___lam__1___closed__0_value;
static const lean_string_object l_Std_Http_instToStringURI___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "//"};
static const lean_object* l_Std_Http_instToStringURI___lam__1___closed__1 = (const lean_object*)&l_Std_Http_instToStringURI___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_instToStringURI___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instToStringURI___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instToStringURI___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value)} };
static const lean_object* l_Std_Http_instToStringURI___closed__0 = (const lean_object*)&l_Std_Http_instToStringURI___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instToStringURI = (const lean_object*)&l_Std_Http_instToStringURI___closed__0_value;
static const lean_array_object l_Std_Http_URI_instInhabitedBuilder_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_instInhabitedBuilder_default___closed__0 = (const lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instInhabitedBuilder_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 0, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__0_value),((lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_URI_instInhabitedBuilder_default___closed__1 = (const lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedBuilder_default = (const lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedBuilder = (const lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_Builder_empty = (const lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setScheme_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_Builder_setScheme_x21_spec__0(lean_object*);
static const lean_string_object l_Std_Http_URI_Builder_setScheme_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Std.Http.URI.Builder.setScheme!"};
static const lean_object* l_Std_Http_URI_Builder_setScheme_x21___closed__0 = (const lean_object*)&l_Std_Http_URI_Builder_setScheme_x21___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setScheme_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setUserInfo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setUserInfo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHost_x3f(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_Builder_setHost_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Std.Http.URI.Builder.setHost!"};
static const lean_object* l_Std_Http_URI_Builder_setHost_x21___closed__0 = (const lean_object*)&l_Std_Http_URI_Builder_setHost_x21___closed__0_value;
static const lean_string_object l_Std_Http_URI_Builder_setHost_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "invalid domain name: "};
static const lean_object* l_Std_Http_URI_Builder_setHost_x21___closed__1 = (const lean_object*)&l_Std_Http_URI_Builder_setHost_x21___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHost_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHostIPv4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHostIPv6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPort(lean_object*, uint16_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPort___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_appendPathSegment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_addQueryParam(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_addQueryFlag(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setQuery(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setFragment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_build(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_withScheme_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_withAuthority(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_withPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_withQuery(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_withFragment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_normalize(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprOrigin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprOrigin_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprOrigin___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprOrigin___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprOrigin = (const lean_object*)&l_Std_Http_URI_instReprOrigin___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqOrigin_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqOrigin_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqOrigin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqOrigin_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqOrigin___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqOrigin___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqOrigin = (const lean_object*)&l_Std_Http_URI_instBEqOrigin___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Origin_hostHeader(lean_object*);
static const lean_ctor_object l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__6_value)}};
static const lean_object* l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__0_value),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprRelativeRef___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprRelativeRef_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprRelativeRef___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprRelativeRef___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprRelativeRef = (const lean_object*)&l_Std_Http_URI_instReprRelativeRef___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instInhabitedRelativeRef_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_URI_instInhabitedRelativeRef_default___closed__0 = (const lean_object*)&l_Std_Http_URI_instInhabitedRelativeRef_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedRelativeRef_default = (const lean_object*)&l_Std_Http_URI_instInhabitedRelativeRef_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedRelativeRef = (const lean_object*)&l_Std_Http_URI_instInhabitedRelativeRef_default___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqRelativeRef_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqRelativeRef_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqRelativeRef___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqRelativeRef_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqRelativeRef___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqRelativeRef___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqRelativeRef = (const lean_object*)&l_Std_Http_URI_instBEqRelativeRef___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_instToStringRelativeRef___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instToStringRelativeRef___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instToStringRelativeRef___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value)} };
static const lean_object* l_Std_Http_instToStringRelativeRef___closed__0 = (const lean_object*)&l_Std_Http_instToStringRelativeRef___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instToStringRelativeRef = (const lean_object*)&l_Std_Http_instToStringRelativeRef___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_absolute_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_absolute_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_relative_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_relative_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_instReprURIReference_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Std.Http.URIReference.absolute"};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__0 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__0_value;
static const lean_ctor_object l_Std_Http_instReprURIReference_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURIReference_repr___closed__0_value)}};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__1 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__1_value;
static const lean_ctor_object l_Std_Http_instReprURIReference_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprURIReference_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__2 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__2_value;
static const lean_string_object l_Std_Http_instReprURIReference_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Std.Http.URIReference.relative"};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__3 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__3_value;
static const lean_ctor_object l_Std_Http_instReprURIReference_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURIReference_repr___closed__3_value)}};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__4 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__4_value;
static const lean_ctor_object l_Std_Http_instReprURIReference_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprURIReference_repr___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__5 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Http_instReprURIReference_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instReprURIReference_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instReprURIReference___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instReprURIReference_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instReprURIReference___closed__0 = (const lean_object*)&l_Std_Http_instReprURIReference___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instReprURIReference = (const lean_object*)&l_Std_Http_instReprURIReference___closed__0_value;
static const lean_ctor_object l_Std_Http_instInhabitedURIReference_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_instInhabitedURI_default___closed__0_value)}};
static const lean_object* l_Std_Http_instInhabitedURIReference_default___closed__0 = (const lean_object*)&l_Std_Http_instInhabitedURIReference_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedURIReference_default = (const lean_object*)&l_Std_Http_instInhabitedURIReference_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedURIReference = (const lean_object*)&l_Std_Http_instInhabitedURIReference_default___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_instToStringURIReference___lam__2(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instToStringURIReference___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instToStringURIReference___lam__2, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value),((lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value)} };
static const lean_object* l_Std_Http_instToStringURIReference___closed__0 = (const lean_object*)&l_Std_Http_instToStringURIReference___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instToStringURIReference = (const lean_object*)&l_Std_Http_instToStringURIReference___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_originForm_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_originForm_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_absoluteForm_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_absoluteForm_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authorityForm_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authorityForm_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_asteriskForm_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_asteriskForm_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_instInhabitedRequestTarget_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_instInhabitedRequestTarget_default___closed__0 = (const lean_object*)&l_Std_Http_instInhabitedRequestTarget_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedRequestTarget_default = (const lean_object*)&l_Std_Http_instInhabitedRequestTarget_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedRequestTarget = (const lean_object*)&l_Std_Http_instInhabitedRequestTarget_default___closed__0_value;
static const lean_string_object l_Std_Http_instReprRequestTarget_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Std.Http.RequestTarget.asteriskForm"};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__0 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__0_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__0_value)}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__1 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__1_value;
static const lean_string_object l_Std_Http_instReprRequestTarget_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Std.Http.RequestTarget.originForm"};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__2 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__2_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__2_value)}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__3 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__3_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__3_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__4 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__4_value;
static const lean_string_object l_Std_Http_instReprRequestTarget_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Std.Http.RequestTarget.absoluteForm"};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__5 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__5_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__5_value)}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__6 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__6_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__7 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__7_value;
static const lean_string_object l_Std_Http_instReprRequestTarget_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Http.RequestTarget.authorityForm"};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__8 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__8_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__8_value)}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__9 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__9_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__10 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__10_value;
LEAN_EXPORT lean_object* l_Std_Http_instReprRequestTarget_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instReprRequestTarget_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instReprRequestTarget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instReprRequestTarget_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instReprRequestTarget___closed__0 = (const lean_object*)&l_Std_Http_instReprRequestTarget___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instReprRequestTarget = (const lean_object*)&l_Std_Http_instReprRequestTarget___closed__0_value;
static const lean_array_object l_Std_Http_RequestTarget_path___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_RequestTarget_path___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_path___closed__0_value;
static const lean_ctor_object l_Std_Http_RequestTarget_path___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_RequestTarget_path___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Http_RequestTarget_path___closed__1 = (const lean_object*)&l_Std_Http_RequestTarget_path___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_path(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_path___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_query(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_query___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authority_x3f(lean_object*);
static const lean_string_object l_Std_Http_RequestTarget_instToString___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l_Std_Http_RequestTarget_instToString___lam__2___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_instToString___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_instToString___lam__2(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_RequestTarget_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_RequestTarget_instToString___lam__2, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value),((lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value)} };
static const lean_object* l_Std_Http_RequestTarget_instToString___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_RequestTarget_instToString = (const lean_object*)&l_Std_Http_RequestTarget_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_instEncodeV11___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_RequestTarget_instEncodeV11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_RequestTarget_instEncodeV11___lam__2, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value),((lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value)} };
static const lean_object* l_Std_Http_RequestTarget_instEncodeV11___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_instEncodeV11___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_RequestTarget_instEncodeV11 = (const lean_object*)&l_Std_Http_RequestTarget_instEncodeV11___closed__0_value;
LEAN_EXPORT lean_object* l_String_mapAux___at___00Std_Http_URI_Scheme_ofString_x3f_spec__0(lean_object* v_s_3_, lean_object* v_p_4_){
_start:
{
uint32_t v___y_6_; lean_object* v___x_11_; uint8_t v_decide_12_; 
v___x_11_ = lean_string_utf8_byte_size(v_s_3_);
v_decide_12_ = lean_nat_dec_eq(v_p_4_, v___x_11_);
if (v_decide_12_ == 0)
{
uint32_t v___x_13_; uint32_t v___x_14_; uint8_t v___x_15_; 
v___x_13_ = lean_string_utf8_get_fast(v_s_3_, v_p_4_);
v___x_14_ = 65;
v___x_15_ = lean_uint32_dec_le(v___x_14_, v___x_13_);
if (v___x_15_ == 0)
{
v___y_6_ = v___x_13_;
goto v___jp_5_;
}
else
{
uint32_t v___x_16_; uint8_t v___x_17_; 
v___x_16_ = 90;
v___x_17_ = lean_uint32_dec_le(v___x_13_, v___x_16_);
if (v___x_17_ == 0)
{
v___y_6_ = v___x_13_;
goto v___jp_5_;
}
else
{
uint32_t v___x_18_; uint32_t v___x_19_; 
v___x_18_ = 32;
v___x_19_ = lean_uint32_add(v___x_13_, v___x_18_);
v___y_6_ = v___x_19_;
goto v___jp_5_;
}
}
}
else
{
lean_dec(v_p_4_);
return v_s_3_;
}
v___jp_5_:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
lean_inc(v_p_4_);
v___x_7_ = lean_string_utf8_set(v_s_3_, v_p_4_, v___y_6_);
v___x_8_ = l_Char_utf8Size(v___y_6_);
v___x_9_ = lean_nat_add(v_p_4_, v___x_8_);
lean_dec(v___x_8_);
lean_dec(v_p_4_);
v_s_3_ = v___x_7_;
v_p_4_ = v___x_9_;
goto _start;
}
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1(lean_object* v_x_20_){
_start:
{
if (lean_obj_tag(v_x_20_) == 0)
{
uint8_t v___x_21_; 
v___x_21_ = 1;
return v___x_21_;
}
else
{
lean_object* v_head_22_; lean_object* v_tail_23_; uint32_t v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; uint8_t v___x_56_; 
v_head_22_ = lean_ctor_get(v_x_20_, 0);
v_tail_23_ = lean_ctor_get(v_x_20_, 1);
v___x_53_ = lean_unbox_uint32(v_head_22_);
v___x_54_ = lean_uint32_to_nat(v___x_53_);
v___x_55_ = lean_unsigned_to_nat(128u);
v___x_56_ = lean_nat_dec_lt(v___x_54_, v___x_55_);
lean_dec(v___x_54_);
if (v___x_56_ == 0)
{
goto v___jp_24_;
}
else
{
uint32_t v___x_57_; uint32_t v___x_58_; uint8_t v___x_59_; 
v___x_57_ = 48;
v___x_58_ = lean_unbox_uint32(v_head_22_);
v___x_59_ = lean_uint32_dec_le(v___x_57_, v___x_58_);
if (v___x_59_ == 0)
{
goto v___jp_45_;
}
else
{
uint32_t v___x_60_; uint32_t v___x_61_; uint8_t v___x_62_; 
v___x_60_ = 57;
v___x_61_ = lean_unbox_uint32(v_head_22_);
v___x_62_ = lean_uint32_dec_le(v___x_61_, v___x_60_);
if (v___x_62_ == 0)
{
goto v___jp_45_;
}
else
{
v_x_20_ = v_tail_23_;
goto _start;
}
}
}
v___jp_24_:
{
uint32_t v___x_25_; uint32_t v___x_26_; uint8_t v___x_27_; 
v___x_25_ = 43;
v___x_26_ = lean_unbox_uint32(v_head_22_);
v___x_27_ = lean_uint32_dec_eq(v___x_26_, v___x_25_);
if (v___x_27_ == 0)
{
uint32_t v___x_28_; uint32_t v___x_29_; uint8_t v___x_30_; 
v___x_28_ = 45;
v___x_29_ = lean_unbox_uint32(v_head_22_);
v___x_30_ = lean_uint32_dec_eq(v___x_29_, v___x_28_);
if (v___x_30_ == 0)
{
uint32_t v___x_31_; uint32_t v___x_32_; uint8_t v___x_33_; 
v___x_31_ = 46;
v___x_32_ = lean_unbox_uint32(v_head_22_);
v___x_33_ = lean_uint32_dec_eq(v___x_32_, v___x_31_);
if (v___x_33_ == 0)
{
return v___x_33_;
}
else
{
v_x_20_ = v_tail_23_;
goto _start;
}
}
else
{
v_x_20_ = v_tail_23_;
goto _start;
}
}
else
{
v_x_20_ = v_tail_23_;
goto _start;
}
}
v___jp_37_:
{
uint32_t v___x_38_; uint32_t v___x_39_; uint8_t v___x_40_; 
v___x_38_ = 97;
v___x_39_ = lean_unbox_uint32(v_head_22_);
v___x_40_ = lean_uint32_dec_le(v___x_38_, v___x_39_);
if (v___x_40_ == 0)
{
goto v___jp_24_;
}
else
{
uint32_t v___x_41_; uint32_t v___x_42_; uint8_t v___x_43_; 
v___x_41_ = 122;
v___x_42_ = lean_unbox_uint32(v_head_22_);
v___x_43_ = lean_uint32_dec_le(v___x_42_, v___x_41_);
if (v___x_43_ == 0)
{
goto v___jp_24_;
}
else
{
v_x_20_ = v_tail_23_;
goto _start;
}
}
}
v___jp_45_:
{
uint32_t v___x_46_; uint32_t v___x_47_; uint8_t v___x_48_; 
v___x_46_ = 65;
v___x_47_ = lean_unbox_uint32(v_head_22_);
v___x_48_ = lean_uint32_dec_le(v___x_46_, v___x_47_);
if (v___x_48_ == 0)
{
goto v___jp_37_;
}
else
{
uint32_t v___x_49_; uint32_t v___x_50_; uint8_t v___x_51_; 
v___x_49_ = 90;
v___x_50_ = lean_unbox_uint32(v_head_22_);
v___x_51_ = lean_uint32_dec_le(v___x_50_, v___x_49_);
if (v___x_51_ == 0)
{
goto v___jp_37_;
}
else
{
v_x_20_ = v_tail_23_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1___boxed(lean_object* v_x_64_){
_start:
{
uint8_t v_res_65_; lean_object* v_r_66_; 
v_res_65_ = l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1(v_x_64_);
lean_dec(v_x_64_);
v_r_66_ = lean_box(v_res_65_);
return v_r_66_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofString_x3f(lean_object* v_s_67_){
_start:
{
lean_object* v___x_68_; lean_object* v_lower_69_; uint8_t v___y_71_; uint8_t v___x_74_; 
v___x_68_ = lean_unsigned_to_nat(0u);
v_lower_69_ = l_String_mapAux___at___00Std_Http_URI_Scheme_ofString_x3f_spec__0(v_s_67_, v___x_68_);
lean_inc_ref(v_lower_69_);
v___x_74_ = l_Std_Http_Internal_instDecidableIsLowerCase(v_lower_69_);
if (v___x_74_ == 0)
{
lean_object* v___x_75_; 
lean_dec_ref(v_lower_69_);
v___x_75_ = lean_box(0);
return v___x_75_;
}
else
{
lean_object* v___x_76_; uint8_t v___x_77_; 
lean_inc_ref(v_lower_69_);
v___x_76_ = lean_string_data(v_lower_69_);
v___x_77_ = l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1(v___x_76_);
if (v___x_77_ == 0)
{
lean_dec(v___x_76_);
v___y_71_ = v___x_77_;
goto v___jp_70_;
}
else
{
lean_object* v___x_78_; 
v___x_78_ = l_List_head_x3f___redArg(v___x_76_);
lean_dec(v___x_76_);
if (lean_obj_tag(v___x_78_) == 0)
{
lean_object* v___x_79_; 
lean_dec_ref(v_lower_69_);
v___x_79_ = lean_box(0);
return v___x_79_;
}
else
{
lean_object* v_val_80_; lean_object* v___x_82_; uint8_t v_isShared_83_; uint8_t v_isSharedCheck_101_; 
v_val_80_ = lean_ctor_get(v___x_78_, 0);
v_isSharedCheck_101_ = !lean_is_exclusive(v___x_78_);
if (v_isSharedCheck_101_ == 0)
{
v___x_82_ = v___x_78_;
v_isShared_83_ = v_isSharedCheck_101_;
goto v_resetjp_81_;
}
else
{
lean_inc(v_val_80_);
lean_dec(v___x_78_);
v___x_82_ = lean_box(0);
v_isShared_83_ = v_isSharedCheck_101_;
goto v_resetjp_81_;
}
v_resetjp_81_:
{
uint32_t v___x_92_; uint32_t v___x_93_; uint8_t v___x_94_; 
v___x_92_ = 65;
v___x_93_ = lean_unbox_uint32(v_val_80_);
v___x_94_ = lean_uint32_dec_le(v___x_92_, v___x_93_);
if (v___x_94_ == 0)
{
lean_del_object(v___x_82_);
goto v___jp_84_;
}
else
{
uint32_t v___x_95_; uint32_t v___x_96_; uint8_t v___x_97_; 
v___x_95_ = 90;
v___x_96_ = lean_unbox_uint32(v_val_80_);
v___x_97_ = lean_uint32_dec_le(v___x_96_, v___x_95_);
if (v___x_97_ == 0)
{
lean_del_object(v___x_82_);
goto v___jp_84_;
}
else
{
lean_object* v___x_99_; 
lean_dec(v_val_80_);
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 0, v_lower_69_);
v___x_99_ = v___x_82_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_100_; 
v_reuseFailAlloc_100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_100_, 0, v_lower_69_);
v___x_99_ = v_reuseFailAlloc_100_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
return v___x_99_;
}
}
}
v___jp_84_:
{
uint32_t v___x_85_; uint32_t v___x_86_; uint8_t v___x_87_; 
v___x_85_ = 97;
v___x_86_ = lean_unbox_uint32(v_val_80_);
v___x_87_ = lean_uint32_dec_le(v___x_85_, v___x_86_);
if (v___x_87_ == 0)
{
lean_object* v___x_88_; 
lean_dec(v_val_80_);
lean_dec_ref(v_lower_69_);
v___x_88_ = lean_box(0);
return v___x_88_;
}
else
{
uint32_t v___x_89_; uint32_t v___x_90_; uint8_t v___x_91_; 
v___x_89_ = 122;
v___x_90_ = lean_unbox_uint32(v_val_80_);
lean_dec(v_val_80_);
v___x_91_ = lean_uint32_dec_le(v___x_90_, v___x_89_);
v___y_71_ = v___x_91_;
goto v___jp_70_;
}
}
}
}
}
}
v___jp_70_:
{
if (v___y_71_ == 0)
{
lean_object* v___x_72_; 
lean_dec_ref(v_lower_69_);
v___x_72_ = lean_box(0);
return v___x_72_;
}
else
{
lean_object* v___x_73_; 
v___x_73_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_73_, 0, v_lower_69_);
return v___x_73_;
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_Scheme_ofString_x21_spec__0(lean_object* v_msg_102_){
_start:
{
lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_103_ = ((lean_object*)(l_Std_Http_URI_instInhabitedScheme___closed__0));
v___x_104_ = lean_panic_fn_borrowed(v___x_103_, v_msg_102_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofString_x21(lean_object* v_s_108_){
_start:
{
lean_object* v___x_109_; 
lean_inc_ref(v_s_108_);
v___x_109_ = l_Std_Http_URI_Scheme_ofString_x3f(v_s_108_);
if (lean_obj_tag(v___x_109_) == 0)
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; 
v___x_110_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__0));
v___x_111_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__1));
v___x_112_ = lean_unsigned_to_nat(84u);
v___x_113_ = lean_unsigned_to_nat(12u);
v___x_114_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__2));
v___x_115_ = l_String_quote(v_s_108_);
v___x_116_ = lean_string_append(v___x_114_, v___x_115_);
lean_dec_ref(v___x_115_);
v___x_117_ = l_mkPanicMessageWithDecl(v___x_110_, v___x_111_, v___x_112_, v___x_113_, v___x_116_);
lean_dec_ref(v___x_116_);
v___x_118_ = l_panic___at___00Std_Http_URI_Scheme_ofString_x21_spec__0(v___x_117_);
return v___x_118_;
}
else
{
lean_object* v_val_119_; 
lean_dec_ref(v_s_108_);
v_val_119_ = lean_ctor_get(v___x_109_, 0);
lean_inc(v_val_119_);
lean_dec_ref_known(v___x_109_, 1);
return v_val_119_;
}
}
}
LEAN_EXPORT uint16_t l_Std_Http_URI_Scheme_defaultPort(lean_object* v_scheme_121_){
_start:
{
lean_object* v___x_122_; uint8_t v___x_123_; 
v___x_122_ = ((lean_object*)(l_Std_Http_URI_Scheme_defaultPort___closed__0));
v___x_123_ = lean_string_dec_eq(v_scheme_121_, v___x_122_);
if (v___x_123_ == 0)
{
uint16_t v___x_124_; 
v___x_124_ = 80;
return v___x_124_;
}
else
{
uint16_t v___x_125_; 
v___x_125_ = 443;
return v___x_125_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_defaultPort___boxed(lean_object* v_scheme_126_){
_start:
{
uint16_t v_res_127_; lean_object* v_r_128_; 
v_res_127_ = l_Std_Http_URI_Scheme_defaultPort(v_scheme_126_);
lean_dec_ref(v_scheme_126_);
v_r_128_ = lean_box(v_res_127_);
return v_r_128_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofPort(uint16_t v_port_129_){
_start:
{
uint16_t v___x_130_; uint8_t v___x_131_; 
v___x_130_ = 443;
v___x_131_ = lean_uint16_dec_eq(v_port_129_, v___x_130_);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; 
v___x_132_ = ((lean_object*)(l_Std_Http_URI_instInhabitedScheme___closed__0));
return v___x_132_;
}
else
{
lean_object* v___x_133_; 
v___x_133_ = ((lean_object*)(l_Std_Http_URI_Scheme_defaultPort___closed__0));
return v___x_133_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofPort___boxed(lean_object* v_port_134_){
_start:
{
uint16_t v_port_boxed_135_; lean_object* v_res_136_; 
v_port_boxed_135_ = lean_unbox(v_port_134_);
v_res_136_ = l_Std_Http_URI_Scheme_ofPort(v_port_boxed_135_);
return v_res_136_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedUserInfo_default___closed__0(void){
_start:
{
lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; 
v___x_137_ = lean_box(0);
v___x_138_ = l_ByteArray_empty;
v___x_139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_139_, 0, v___x_138_);
lean_ctor_set(v___x_139_, 1, v___x_137_);
return v___x_139_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedUserInfo_default(void){
_start:
{
lean_object* v___x_140_; 
v___x_140_ = lean_obj_once(&l_Std_Http_URI_instInhabitedUserInfo_default___closed__0, &l_Std_Http_URI_instInhabitedUserInfo_default___closed__0_once, _init_l_Std_Http_URI_instInhabitedUserInfo_default___closed__0);
return v___x_140_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedUserInfo(void){
_start:
{
lean_object* v___x_141_; 
v___x_141_ = l_Std_Http_URI_instInhabitedUserInfo_default;
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0(lean_object* v_x_148_, lean_object* v_x_149_){
_start:
{
if (lean_obj_tag(v_x_148_) == 0)
{
lean_object* v___x_150_; 
v___x_150_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_150_;
}
else
{
lean_object* v_val_151_; lean_object* v___x_153_; uint8_t v_isShared_154_; uint8_t v_isSharedCheck_163_; 
v_val_151_ = lean_ctor_get(v_x_148_, 0);
v_isSharedCheck_163_ = !lean_is_exclusive(v_x_148_);
if (v_isSharedCheck_163_ == 0)
{
v___x_153_ = v_x_148_;
v_isShared_154_ = v_isSharedCheck_163_;
goto v_resetjp_152_;
}
else
{
lean_inc(v_val_151_);
lean_dec(v_x_148_);
v___x_153_ = lean_box(0);
v_isShared_154_ = v_isSharedCheck_163_;
goto v_resetjp_152_;
}
v_resetjp_152_:
{
lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_159_; 
v___x_155_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_156_ = lean_string_from_utf8_unchecked(v_val_151_);
v___x_157_ = l_String_quote(v___x_156_);
if (v_isShared_154_ == 0)
{
lean_ctor_set_tag(v___x_153_, 3);
lean_ctor_set(v___x_153_, 0, v___x_157_);
v___x_159_ = v___x_153_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v___x_157_);
v___x_159_ = v_reuseFailAlloc_162_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
lean_object* v___x_160_; lean_object* v___x_161_; 
v___x_160_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_160_, 0, v___x_155_);
lean_ctor_set(v___x_160_, 1, v___x_159_);
v___x_161_ = l_Repr_addAppParen(v___x_160_, v_x_149_);
return v___x_161_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___boxed(lean_object* v_x_164_, lean_object* v_x_165_){
_start:
{
lean_object* v_res_166_; 
v_res_166_ = l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0(v_x_164_, v_x_165_);
lean_dec(v_x_165_);
return v_res_166_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Http_URI_instReprUserInfo_repr_spec__1(lean_object* v_a_167_){
_start:
{
lean_object* v___x_168_; 
v___x_168_ = lean_nat_to_int(v_a_167_);
return v___x_168_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_182_; lean_object* v___x_183_; 
v___x_182_ = lean_unsigned_to_nat(12u);
v___x_183_ = lean_nat_to_int(v___x_182_);
return v___x_183_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_191_; lean_object* v___x_192_; 
v___x_191_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__0));
v___x_192_ = lean_string_length(v___x_191_);
return v___x_192_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_193_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13);
v___x_194_ = lean_nat_to_int(v___x_193_);
return v___x_194_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg(lean_object* v_x_199_){
_start:
{
lean_object* v_username_200_; lean_object* v_password_201_; lean_object* v___x_203_; uint8_t v_isShared_204_; uint8_t v_isSharedCheck_236_; 
v_username_200_ = lean_ctor_get(v_x_199_, 0);
v_password_201_ = lean_ctor_get(v_x_199_, 1);
v_isSharedCheck_236_ = !lean_is_exclusive(v_x_199_);
if (v_isSharedCheck_236_ == 0)
{
v___x_203_ = v_x_199_;
v_isShared_204_ = v_isSharedCheck_236_;
goto v_resetjp_202_;
}
else
{
lean_inc(v_password_201_);
lean_inc(v_username_200_);
lean_dec(v_x_199_);
v___x_203_ = lean_box(0);
v_isShared_204_ = v_isSharedCheck_236_;
goto v_resetjp_202_;
}
v_resetjp_202_:
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_212_; 
v___x_205_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_206_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__6));
v___x_207_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7);
v___x_208_ = lean_string_from_utf8_unchecked(v_username_200_);
v___x_209_ = l_String_quote(v___x_208_);
v___x_210_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_210_, 0, v___x_209_);
if (v_isShared_204_ == 0)
{
lean_ctor_set_tag(v___x_203_, 4);
lean_ctor_set(v___x_203_, 1, v___x_210_);
lean_ctor_set(v___x_203_, 0, v___x_207_);
v___x_212_ = v___x_203_;
goto v_reusejp_211_;
}
else
{
lean_object* v_reuseFailAlloc_235_; 
v_reuseFailAlloc_235_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_235_, 0, v___x_207_);
lean_ctor_set(v_reuseFailAlloc_235_, 1, v___x_210_);
v___x_212_ = v_reuseFailAlloc_235_;
goto v_reusejp_211_;
}
v_reusejp_211_:
{
uint8_t v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; 
v___x_213_ = 0;
v___x_214_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_214_, 0, v___x_212_);
lean_ctor_set_uint8(v___x_214_, sizeof(void*)*1, v___x_213_);
v___x_215_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_215_, 0, v___x_206_);
lean_ctor_set(v___x_215_, 1, v___x_214_);
v___x_216_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_217_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_217_, 0, v___x_215_);
lean_ctor_set(v___x_217_, 1, v___x_216_);
v___x_218_ = lean_box(1);
v___x_219_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_219_, 0, v___x_217_);
lean_ctor_set(v___x_219_, 1, v___x_218_);
v___x_220_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__11));
v___x_221_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_221_, 0, v___x_219_);
lean_ctor_set(v___x_221_, 1, v___x_220_);
v___x_222_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_222_, 0, v___x_221_);
lean_ctor_set(v___x_222_, 1, v___x_205_);
v___x_223_ = lean_unsigned_to_nat(0u);
v___x_224_ = l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0(v_password_201_, v___x_223_);
v___x_225_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_225_, 0, v___x_207_);
lean_ctor_set(v___x_225_, 1, v___x_224_);
v___x_226_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_226_, 0, v___x_225_);
lean_ctor_set_uint8(v___x_226_, sizeof(void*)*1, v___x_213_);
v___x_227_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_227_, 0, v___x_222_);
lean_ctor_set(v___x_227_, 1, v___x_226_);
v___x_228_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_229_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_230_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_230_, 0, v___x_229_);
lean_ctor_set(v___x_230_, 1, v___x_227_);
v___x_231_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_232_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_230_);
lean_ctor_set(v___x_232_, 1, v___x_231_);
v___x_233_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_233_, 0, v___x_228_);
lean_ctor_set(v___x_233_, 1, v___x_232_);
v___x_234_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_234_, 0, v___x_233_);
lean_ctor_set_uint8(v___x_234_, sizeof(void*)*1, v___x_213_);
return v___x_234_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr(lean_object* v_x_237_, lean_object* v_prec_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = l_Std_Http_URI_instReprUserInfo_repr___redArg(v_x_237_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr___boxed(lean_object* v_x_240_, lean_object* v_prec_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = l_Std_Http_URI_instReprUserInfo_repr(v_x_240_, v_prec_241_);
lean_dec(v_prec_241_);
return v_res_242_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0(lean_object* v_x_245_, lean_object* v_x_246_){
_start:
{
if (lean_obj_tag(v_x_245_) == 0)
{
if (lean_obj_tag(v_x_246_) == 0)
{
uint8_t v___x_247_; 
v___x_247_ = 1;
return v___x_247_;
}
else
{
uint8_t v___x_248_; 
v___x_248_ = 0;
return v___x_248_;
}
}
else
{
if (lean_obj_tag(v_x_246_) == 0)
{
uint8_t v___x_249_; 
v___x_249_ = 0;
return v___x_249_;
}
else
{
lean_object* v_val_250_; lean_object* v_val_251_; uint8_t v___x_252_; 
v_val_250_ = lean_ctor_get(v_x_245_, 0);
v_val_251_ = lean_ctor_get(v_x_246_, 0);
v___x_252_ = lean_sarray_dec_eq(v_val_250_, v_val_251_);
return v___x_252_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0___boxed(lean_object* v_x_253_, lean_object* v_x_254_){
_start:
{
uint8_t v_res_255_; lean_object* v_r_256_; 
v_res_255_ = l_Option_instBEq_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0(v_x_253_, v_x_254_);
lean_dec(v_x_254_);
lean_dec(v_x_253_);
v_r_256_ = lean_box(v_res_255_);
return v_r_256_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqUserInfo_beq(lean_object* v_x_257_, lean_object* v_x_258_){
_start:
{
lean_object* v_username_259_; lean_object* v_password_260_; lean_object* v_username_261_; lean_object* v_password_262_; uint8_t v___x_263_; 
v_username_259_ = lean_ctor_get(v_x_257_, 0);
v_password_260_ = lean_ctor_get(v_x_257_, 1);
v_username_261_ = lean_ctor_get(v_x_258_, 0);
v_password_262_ = lean_ctor_get(v_x_258_, 1);
v___x_263_ = lean_sarray_dec_eq(v_username_259_, v_username_261_);
if (v___x_263_ == 0)
{
return v___x_263_;
}
else
{
uint8_t v___x_264_; 
v___x_264_ = l_Option_instBEq_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0(v_password_260_, v_password_262_);
return v___x_264_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqUserInfo_beq___boxed(lean_object* v_x_265_, lean_object* v_x_266_){
_start:
{
uint8_t v_res_267_; lean_object* v_r_268_; 
v_res_267_ = l_Std_Http_URI_instBEqUserInfo_beq(v_x_265_, v_x_266_);
lean_dec_ref(v_x_266_);
lean_dec_ref(v_x_265_);
v_r_268_ = lean_box(v_res_267_);
return v_r_268_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_ofStrings(lean_object* v_username_271_, lean_object* v_password_272_){
_start:
{
lean_object* v___x_273_; 
v___x_273_ = l_Std_Http_URI_EncodedUserInfo_encode(v_username_271_);
if (lean_obj_tag(v_password_272_) == 0)
{
lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_274_ = lean_box(0);
v___x_275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_275_, 0, v___x_273_);
lean_ctor_set(v___x_275_, 1, v___x_274_);
return v___x_275_;
}
else
{
lean_object* v_val_276_; lean_object* v___x_278_; uint8_t v_isShared_279_; uint8_t v_isSharedCheck_285_; 
v_val_276_ = lean_ctor_get(v_password_272_, 0);
v_isSharedCheck_285_ = !lean_is_exclusive(v_password_272_);
if (v_isSharedCheck_285_ == 0)
{
v___x_278_ = v_password_272_;
v_isShared_279_ = v_isSharedCheck_285_;
goto v_resetjp_277_;
}
else
{
lean_inc(v_val_276_);
lean_dec(v_password_272_);
v___x_278_ = lean_box(0);
v_isShared_279_ = v_isSharedCheck_285_;
goto v_resetjp_277_;
}
v_resetjp_277_:
{
lean_object* v___x_280_; lean_object* v___x_282_; 
v___x_280_ = l_Std_Http_URI_EncodedUserInfo_encode(v_val_276_);
lean_dec(v_val_276_);
if (v_isShared_279_ == 0)
{
lean_ctor_set(v___x_278_, 0, v___x_280_);
v___x_282_ = v___x_278_;
goto v_reusejp_281_;
}
else
{
lean_object* v_reuseFailAlloc_284_; 
v_reuseFailAlloc_284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_284_, 0, v___x_280_);
v___x_282_ = v_reuseFailAlloc_284_;
goto v_reusejp_281_;
}
v_reusejp_281_:
{
lean_object* v___x_283_; 
v___x_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_283_, 0, v___x_273_);
lean_ctor_set(v___x_283_, 1, v___x_282_);
return v___x_283_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_ofStrings___boxed(lean_object* v_username_286_, lean_object* v_password_287_){
_start:
{
lean_object* v_res_288_; 
v_res_288_ = l_Std_Http_URI_UserInfo_ofStrings(v_username_286_, v_password_287_);
lean_dec_ref(v_username_286_);
return v_res_288_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_username_x3f(lean_object* v_ui_289_){
_start:
{
lean_object* v_username_290_; lean_object* v___x_291_; 
v_username_290_ = lean_ctor_get(v_ui_289_, 0);
v___x_291_ = l_Std_Http_URI_EncodedUserInfo_decode(v_username_290_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_username_x3f___boxed(lean_object* v_ui_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l_Std_Http_URI_UserInfo_username_x3f(v_ui_292_);
lean_dec_ref(v_ui_292_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_password_x3f(lean_object* v_ui_294_){
_start:
{
lean_object* v_password_295_; 
v_password_295_ = lean_ctor_get(v_ui_294_, 1);
if (lean_obj_tag(v_password_295_) == 0)
{
lean_object* v___x_296_; 
v___x_296_ = lean_box(0);
return v___x_296_;
}
else
{
lean_object* v_val_297_; lean_object* v___x_298_; 
v_val_297_ = lean_ctor_get(v_password_295_, 0);
v___x_298_ = l_Std_Http_URI_EncodedUserInfo_decode(v_val_297_);
return v___x_298_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_password_x3f___boxed(lean_object* v_ui_299_){
_start:
{
lean_object* v_res_300_; 
v_res_300_ = l_Std_Http_URI_UserInfo_password_x3f(v_ui_299_);
lean_dec_ref(v_ui_299_);
return v_res_300_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0(lean_object* v_x_301_){
_start:
{
if (lean_obj_tag(v_x_301_) == 0)
{
uint8_t v___x_302_; 
v___x_302_ = 1;
return v___x_302_;
}
else
{
lean_object* v_head_303_; lean_object* v_tail_304_; uint32_t v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; uint8_t v___x_329_; 
v_head_303_ = lean_ctor_get(v_x_301_, 0);
v_tail_304_ = lean_ctor_get(v_x_301_, 1);
v___x_326_ = lean_unbox_uint32(v_head_303_);
v___x_327_ = lean_uint32_to_nat(v___x_326_);
v___x_328_ = lean_unsigned_to_nat(128u);
v___x_329_ = lean_nat_dec_lt(v___x_327_, v___x_328_);
lean_dec(v___x_327_);
if (v___x_329_ == 0)
{
goto v___jp_305_;
}
else
{
uint32_t v___x_330_; uint32_t v___x_331_; uint8_t v___x_332_; 
v___x_330_ = 48;
v___x_331_ = lean_unbox_uint32(v_head_303_);
v___x_332_ = lean_uint32_dec_le(v___x_330_, v___x_331_);
if (v___x_332_ == 0)
{
goto v___jp_318_;
}
else
{
uint32_t v___x_333_; uint32_t v___x_334_; uint8_t v___x_335_; 
v___x_333_ = 57;
v___x_334_ = lean_unbox_uint32(v_head_303_);
v___x_335_ = lean_uint32_dec_le(v___x_334_, v___x_333_);
if (v___x_335_ == 0)
{
goto v___jp_318_;
}
else
{
v_x_301_ = v_tail_304_;
goto _start;
}
}
}
v___jp_305_:
{
uint32_t v___x_306_; uint32_t v___x_307_; uint8_t v___x_308_; 
v___x_306_ = 45;
v___x_307_ = lean_unbox_uint32(v_head_303_);
v___x_308_ = lean_uint32_dec_eq(v___x_307_, v___x_306_);
if (v___x_308_ == 0)
{
return v___x_308_;
}
else
{
v_x_301_ = v_tail_304_;
goto _start;
}
}
v___jp_310_:
{
uint32_t v___x_311_; uint32_t v___x_312_; uint8_t v___x_313_; 
v___x_311_ = 97;
v___x_312_ = lean_unbox_uint32(v_head_303_);
v___x_313_ = lean_uint32_dec_le(v___x_311_, v___x_312_);
if (v___x_313_ == 0)
{
goto v___jp_305_;
}
else
{
uint32_t v___x_314_; uint32_t v___x_315_; uint8_t v___x_316_; 
v___x_314_ = 122;
v___x_315_ = lean_unbox_uint32(v_head_303_);
v___x_316_ = lean_uint32_dec_le(v___x_315_, v___x_314_);
if (v___x_316_ == 0)
{
goto v___jp_305_;
}
else
{
v_x_301_ = v_tail_304_;
goto _start;
}
}
}
v___jp_318_:
{
uint32_t v___x_319_; uint32_t v___x_320_; uint8_t v___x_321_; 
v___x_319_ = 65;
v___x_320_ = lean_unbox_uint32(v_head_303_);
v___x_321_ = lean_uint32_dec_le(v___x_319_, v___x_320_);
if (v___x_321_ == 0)
{
goto v___jp_310_;
}
else
{
uint32_t v___x_322_; uint32_t v___x_323_; uint8_t v___x_324_; 
v___x_322_ = 90;
v___x_323_ = lean_unbox_uint32(v_head_303_);
v___x_324_ = lean_uint32_dec_le(v___x_323_, v___x_322_);
if (v___x_324_ == 0)
{
goto v___jp_310_;
}
else
{
v_x_301_ = v_tail_304_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0___boxed(lean_object* v_x_337_){
_start:
{
uint8_t v_res_338_; lean_object* v_r_339_; 
v_res_338_ = l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0(v_x_337_);
lean_dec(v_x_337_);
v_r_339_ = lean_box(v_res_338_);
return v_r_339_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_isValidDomainLabel(lean_object* v_s_340_){
_start:
{
uint32_t v___y_342_; uint32_t v___y_348_; lean_object* v_chars_353_; lean_object* v___x_370_; lean_object* v___x_371_; uint8_t v___x_372_; 
v_chars_353_ = lean_string_data(v_s_340_);
v___x_370_ = l_List_lengthTR___redArg(v_chars_353_);
v___x_371_ = lean_unsigned_to_nat(63u);
v___x_372_ = lean_nat_dec_le(v___x_370_, v___x_371_);
lean_dec(v___x_370_);
if (v___x_372_ == 0)
{
lean_dec(v_chars_353_);
return v___x_372_;
}
else
{
uint8_t v___x_373_; 
v___x_373_ = l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0(v_chars_353_);
if (v___x_373_ == 0)
{
lean_dec(v_chars_353_);
return v___x_373_;
}
else
{
lean_object* v___x_374_; 
v___x_374_ = l_List_head_x3f___redArg(v_chars_353_);
if (lean_obj_tag(v___x_374_) == 0)
{
uint8_t v___x_375_; 
lean_dec(v_chars_353_);
v___x_375_ = 0;
return v___x_375_;
}
else
{
lean_object* v_val_376_; uint32_t v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; uint8_t v___x_394_; 
v_val_376_ = lean_ctor_get(v___x_374_, 0);
lean_inc(v_val_376_);
lean_dec_ref_known(v___x_374_, 1);
v___x_391_ = lean_unbox_uint32(v_val_376_);
v___x_392_ = lean_uint32_to_nat(v___x_391_);
v___x_393_ = lean_unsigned_to_nat(128u);
v___x_394_ = lean_nat_dec_lt(v___x_392_, v___x_393_);
lean_dec(v___x_392_);
if (v___x_394_ == 0)
{
lean_dec(v_val_376_);
lean_dec(v_chars_353_);
return v___x_394_;
}
else
{
uint32_t v___x_395_; uint32_t v___x_396_; uint8_t v___x_397_; 
v___x_395_ = 48;
v___x_396_ = lean_unbox_uint32(v_val_376_);
v___x_397_ = lean_uint32_dec_le(v___x_395_, v___x_396_);
if (v___x_397_ == 0)
{
goto v___jp_384_;
}
else
{
uint32_t v___x_398_; uint32_t v___x_399_; uint8_t v___x_400_; 
v___x_398_ = 57;
v___x_399_ = lean_unbox_uint32(v_val_376_);
v___x_400_ = lean_uint32_dec_le(v___x_399_, v___x_398_);
if (v___x_400_ == 0)
{
goto v___jp_384_;
}
else
{
lean_dec(v_val_376_);
goto v___jp_354_;
}
}
}
v___jp_377_:
{
uint32_t v___x_378_; uint32_t v___x_379_; uint8_t v___x_380_; 
v___x_378_ = 97;
v___x_379_ = lean_unbox_uint32(v_val_376_);
v___x_380_ = lean_uint32_dec_le(v___x_378_, v___x_379_);
if (v___x_380_ == 0)
{
lean_dec(v_val_376_);
lean_dec(v_chars_353_);
return v___x_380_;
}
else
{
uint32_t v___x_381_; uint32_t v___x_382_; uint8_t v___x_383_; 
v___x_381_ = 122;
v___x_382_ = lean_unbox_uint32(v_val_376_);
lean_dec(v_val_376_);
v___x_383_ = lean_uint32_dec_le(v___x_382_, v___x_381_);
if (v___x_383_ == 0)
{
lean_dec(v_chars_353_);
return v___x_383_;
}
else
{
goto v___jp_354_;
}
}
}
v___jp_384_:
{
uint32_t v___x_385_; uint32_t v___x_386_; uint8_t v___x_387_; 
v___x_385_ = 65;
v___x_386_ = lean_unbox_uint32(v_val_376_);
v___x_387_ = lean_uint32_dec_le(v___x_385_, v___x_386_);
if (v___x_387_ == 0)
{
goto v___jp_377_;
}
else
{
uint32_t v___x_388_; uint32_t v___x_389_; uint8_t v___x_390_; 
v___x_388_ = 90;
v___x_389_ = lean_unbox_uint32(v_val_376_);
v___x_390_ = lean_uint32_dec_le(v___x_389_, v___x_388_);
if (v___x_390_ == 0)
{
goto v___jp_377_;
}
else
{
lean_dec(v_val_376_);
goto v___jp_354_;
}
}
}
}
}
}
v___jp_341_:
{
uint32_t v___x_343_; uint8_t v___x_344_; 
v___x_343_ = 97;
v___x_344_ = lean_uint32_dec_le(v___x_343_, v___y_342_);
if (v___x_344_ == 0)
{
return v___x_344_;
}
else
{
uint32_t v___x_345_; uint8_t v___x_346_; 
v___x_345_ = 122;
v___x_346_ = lean_uint32_dec_le(v___y_342_, v___x_345_);
return v___x_346_;
}
}
v___jp_347_:
{
uint32_t v___x_349_; uint8_t v___x_350_; 
v___x_349_ = 65;
v___x_350_ = lean_uint32_dec_le(v___x_349_, v___y_348_);
if (v___x_350_ == 0)
{
v___y_342_ = v___y_348_;
goto v___jp_341_;
}
else
{
uint32_t v___x_351_; uint8_t v___x_352_; 
v___x_351_ = 90;
v___x_352_ = lean_uint32_dec_le(v___y_348_, v___x_351_);
if (v___x_352_ == 0)
{
v___y_342_ = v___y_348_;
goto v___jp_341_;
}
else
{
return v___x_352_;
}
}
}
v___jp_354_:
{
lean_object* v___x_355_; 
v___x_355_ = l_List_getLast_x3f___redArg(v_chars_353_);
lean_dec(v_chars_353_);
if (lean_obj_tag(v___x_355_) == 0)
{
uint8_t v___x_356_; 
v___x_356_ = 0;
return v___x_356_;
}
else
{
lean_object* v_val_357_; uint32_t v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; uint8_t v___x_361_; 
v_val_357_ = lean_ctor_get(v___x_355_, 0);
lean_inc(v_val_357_);
lean_dec_ref_known(v___x_355_, 1);
v___x_358_ = lean_unbox_uint32(v_val_357_);
v___x_359_ = lean_uint32_to_nat(v___x_358_);
v___x_360_ = lean_unsigned_to_nat(128u);
v___x_361_ = lean_nat_dec_lt(v___x_359_, v___x_360_);
lean_dec(v___x_359_);
if (v___x_361_ == 0)
{
lean_dec(v_val_357_);
return v___x_361_;
}
else
{
uint32_t v___x_362_; uint32_t v___x_363_; uint8_t v___x_364_; 
v___x_362_ = 48;
v___x_363_ = lean_unbox_uint32(v_val_357_);
v___x_364_ = lean_uint32_dec_le(v___x_362_, v___x_363_);
if (v___x_364_ == 0)
{
uint32_t v___x_365_; 
v___x_365_ = lean_unbox_uint32(v_val_357_);
lean_dec(v_val_357_);
v___y_348_ = v___x_365_;
goto v___jp_347_;
}
else
{
uint32_t v___x_366_; uint32_t v___x_367_; uint8_t v___x_368_; 
v___x_366_ = 57;
v___x_367_ = lean_unbox_uint32(v_val_357_);
v___x_368_ = lean_uint32_dec_le(v___x_367_, v___x_366_);
if (v___x_368_ == 0)
{
uint32_t v___x_369_; 
v___x_369_ = lean_unbox_uint32(v_val_357_);
lean_dec(v_val_357_);
v___y_348_ = v___x_369_;
goto v___jp_347_;
}
else
{
lean_dec(v_val_357_);
return v___x_368_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_isValidDomainLabel___boxed(lean_object* v_s_401_){
_start:
{
uint8_t v_res_402_; lean_object* v_r_403_; 
v_res_402_ = l_Std_Http_URI_isValidDomainLabel(v_s_401_);
v_r_403_ = lean_box(v_res_402_);
return v_r_403_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg(){
_start:
{
lean_object* v___x_407_; 
v___x_407_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___closed__0));
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___boxed(lean_object* v___dummy_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg();
return v_res_409_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0(void){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg();
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0(lean_object* v_s_411_){
_start:
{
lean_object* v___x_412_; 
v___x_412_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0);
return v___x_412_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___boxed(lean_object* v_s_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0(v_s_413_);
lean_dec_ref(v_s_413_);
return v_res_414_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg(uint8_t v___x_415_, lean_object* v_lower_416_, lean_object* v___x_417_, lean_object* v___x_418_, lean_object* v_a_419_, uint8_t v_b_420_){
_start:
{
uint8_t v___y_422_; lean_object* v_it_423_; lean_object* v_startInclusive_424_; lean_object* v_endExclusive_425_; uint8_t v___y_430_; 
if (v___x_415_ == 0)
{
uint8_t v___x_456_; 
v___x_456_ = 1;
v___y_430_ = v___x_456_;
goto v___jp_429_;
}
else
{
uint8_t v___x_457_; 
v___x_457_ = 0;
v___y_430_ = v___x_457_;
goto v___jp_429_;
}
v___jp_421_:
{
lean_object* v___x_426_; uint8_t v___x_427_; 
v___x_426_ = lean_string_utf8_extract_fast(v_lower_416_, v_startInclusive_424_, v_endExclusive_425_);
lean_dec(v_endExclusive_425_);
lean_dec(v_startInclusive_424_);
v___x_427_ = l_Std_Http_URI_isValidDomainLabel(v___x_426_);
if (v___x_427_ == 0)
{
lean_dec(v_it_423_);
lean_dec(v___x_418_);
return v___x_427_;
}
else
{
v_a_419_ = v_it_423_;
v_b_420_ = v___y_422_;
goto _start;
}
}
v___jp_429_:
{
if (lean_obj_tag(v_a_419_) == 0)
{
lean_object* v_currPos_431_; lean_object* v_searcher_432_; lean_object* v___x_434_; uint8_t v_isShared_435_; uint8_t v_isSharedCheck_455_; 
v_currPos_431_ = lean_ctor_get(v_a_419_, 0);
v_searcher_432_ = lean_ctor_get(v_a_419_, 1);
v_isSharedCheck_455_ = !lean_is_exclusive(v_a_419_);
if (v_isSharedCheck_455_ == 0)
{
v___x_434_ = v_a_419_;
v_isShared_435_ = v_isSharedCheck_455_;
goto v_resetjp_433_;
}
else
{
lean_inc(v_searcher_432_);
lean_inc(v_currPos_431_);
lean_dec(v_a_419_);
v___x_434_ = lean_box(0);
v_isShared_435_ = v_isSharedCheck_455_;
goto v_resetjp_433_;
}
v_resetjp_433_:
{
uint8_t v_decide_436_; 
v_decide_436_ = lean_nat_dec_eq(v_searcher_432_, v___x_418_);
if (v_decide_436_ == 0)
{
uint32_t v___x_437_; uint32_t v___x_438_; uint8_t v___x_439_; 
v___x_437_ = 46;
v___x_438_ = lean_string_utf8_get_fast(v_lower_416_, v_searcher_432_);
v___x_439_ = lean_uint32_dec_eq(v___x_438_, v___x_437_);
if (v___x_439_ == 0)
{
lean_object* v___x_440_; lean_object* v___x_442_; 
v___x_440_ = lean_string_utf8_next_fast(v_lower_416_, v_searcher_432_);
lean_dec(v_searcher_432_);
if (v_isShared_435_ == 0)
{
lean_ctor_set(v___x_434_, 1, v___x_440_);
v___x_442_ = v___x_434_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_444_; 
v_reuseFailAlloc_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_444_, 0, v_currPos_431_);
lean_ctor_set(v_reuseFailAlloc_444_, 1, v___x_440_);
v___x_442_ = v_reuseFailAlloc_444_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
v_a_419_ = v___x_442_;
goto _start;
}
}
else
{
lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v_slice_448_; lean_object* v_nextIt_450_; 
v___x_445_ = lean_string_utf8_next_fast(v_lower_416_, v_searcher_432_);
v___x_446_ = lean_nat_sub(v___x_445_, v_searcher_432_);
v___x_447_ = lean_nat_add(v_searcher_432_, v___x_446_);
lean_dec(v___x_446_);
v_slice_448_ = l_String_Slice_subslice_x21(v___x_417_, v_currPos_431_, v_searcher_432_);
lean_inc(v___x_447_);
if (v_isShared_435_ == 0)
{
lean_ctor_set(v___x_434_, 1, v___x_447_);
lean_ctor_set(v___x_434_, 0, v___x_447_);
v_nextIt_450_ = v___x_434_;
goto v_reusejp_449_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v___x_447_);
lean_ctor_set(v_reuseFailAlloc_453_, 1, v___x_447_);
v_nextIt_450_ = v_reuseFailAlloc_453_;
goto v_reusejp_449_;
}
v_reusejp_449_:
{
lean_object* v_startInclusive_451_; lean_object* v_endExclusive_452_; 
v_startInclusive_451_ = lean_ctor_get(v_slice_448_, 0);
lean_inc(v_startInclusive_451_);
v_endExclusive_452_ = lean_ctor_get(v_slice_448_, 1);
lean_inc(v_endExclusive_452_);
lean_dec_ref(v_slice_448_);
v___y_422_ = v___y_430_;
v_it_423_ = v_nextIt_450_;
v_startInclusive_424_ = v_startInclusive_451_;
v_endExclusive_425_ = v_endExclusive_452_;
goto v___jp_421_;
}
}
}
else
{
lean_object* v___x_454_; 
lean_del_object(v___x_434_);
lean_dec(v_searcher_432_);
v___x_454_ = lean_box(1);
lean_inc(v___x_418_);
v___y_422_ = v___y_430_;
v_it_423_ = v___x_454_;
v_startInclusive_424_ = v_currPos_431_;
v_endExclusive_425_ = v___x_418_;
goto v___jp_421_;
}
}
}
else
{
lean_dec(v___x_418_);
return v_b_420_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg___boxed(lean_object* v___x_458_, lean_object* v_lower_459_, lean_object* v___x_460_, lean_object* v___x_461_, lean_object* v_a_462_, lean_object* v_b_463_){
_start:
{
uint8_t v___x_3738__boxed_464_; uint8_t v_b_boxed_465_; uint8_t v_res_466_; lean_object* v_r_467_; 
v___x_3738__boxed_464_ = lean_unbox(v___x_458_);
v_b_boxed_465_ = lean_unbox(v_b_463_);
v_res_466_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg(v___x_3738__boxed_464_, v_lower_459_, v___x_460_, v___x_461_, v_a_462_, v_b_boxed_465_);
lean_dec_ref(v___x_460_);
lean_dec_ref(v_lower_459_);
v_r_467_ = lean_box(v_res_466_);
return v_r_467_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg(lean_object* v___x_468_, lean_object* v_lower_469_, lean_object* v___x_470_, lean_object* v_a_471_, uint8_t v_b_472_){
_start:
{
if (lean_obj_tag(v_a_471_) == 0)
{
lean_object* v_currPos_473_; lean_object* v_searcher_474_; lean_object* v___x_476_; uint8_t v_isShared_477_; uint8_t v_isSharedCheck_489_; 
v_currPos_473_ = lean_ctor_get(v_a_471_, 0);
v_searcher_474_ = lean_ctor_get(v_a_471_, 1);
v_isSharedCheck_489_ = !lean_is_exclusive(v_a_471_);
if (v_isSharedCheck_489_ == 0)
{
v___x_476_ = v_a_471_;
v_isShared_477_ = v_isSharedCheck_489_;
goto v_resetjp_475_;
}
else
{
lean_inc(v_searcher_474_);
lean_inc(v_currPos_473_);
lean_dec(v_a_471_);
v___x_476_ = lean_box(0);
v_isShared_477_ = v_isSharedCheck_489_;
goto v_resetjp_475_;
}
v_resetjp_475_:
{
lean_object* v___x_478_; uint8_t v___x_479_; uint8_t v_decide_480_; 
v___x_478_ = lean_unsigned_to_nat(0u);
v___x_479_ = lean_nat_dec_eq(v___x_468_, v___x_478_);
v_decide_480_ = lean_nat_dec_eq(v_searcher_474_, v___x_470_);
if (v_decide_480_ == 0)
{
uint32_t v___x_481_; uint32_t v___x_482_; uint8_t v___x_483_; 
v___x_481_ = 46;
v___x_482_ = lean_string_utf8_get_fast(v_lower_469_, v_searcher_474_);
v___x_483_ = lean_uint32_dec_eq(v___x_482_, v___x_481_);
if (v___x_483_ == 0)
{
lean_object* v___x_484_; lean_object* v___x_486_; 
v___x_484_ = lean_string_utf8_next_fast(v_lower_469_, v_searcher_474_);
lean_dec(v_searcher_474_);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 1, v___x_484_);
v___x_486_ = v___x_476_;
goto v_reusejp_485_;
}
else
{
lean_object* v_reuseFailAlloc_488_; 
v_reuseFailAlloc_488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_488_, 0, v_currPos_473_);
lean_ctor_set(v_reuseFailAlloc_488_, 1, v___x_484_);
v___x_486_ = v_reuseFailAlloc_488_;
goto v_reusejp_485_;
}
v_reusejp_485_:
{
v_a_471_ = v___x_486_;
goto _start;
}
}
else
{
lean_del_object(v___x_476_);
lean_dec(v_searcher_474_);
lean_dec(v_currPos_473_);
return v___x_479_;
}
}
else
{
lean_del_object(v___x_476_);
lean_dec(v_searcher_474_);
lean_dec(v_currPos_473_);
return v___x_479_;
}
}
}
else
{
return v_b_472_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg___boxed(lean_object* v___x_490_, lean_object* v_lower_491_, lean_object* v___x_492_, lean_object* v_a_493_, lean_object* v_b_494_){
_start:
{
uint8_t v_b_boxed_495_; uint8_t v_res_496_; lean_object* v_r_497_; 
v_b_boxed_495_ = lean_unbox(v_b_494_);
v_res_496_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg(v___x_490_, v_lower_491_, v___x_492_, v_a_493_, v_b_boxed_495_);
lean_dec(v___x_492_);
lean_dec_ref(v_lower_491_);
lean_dec(v___x_490_);
v_r_497_ = lean_box(v_res_496_);
return v_r_497_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_DomainName_ofString_x3f(lean_object* v_s_498_){
_start:
{
lean_object* v___x_499_; lean_object* v_lower_500_; lean_object* v___x_501_; uint8_t v___x_502_; 
v___x_499_ = lean_unsigned_to_nat(0u);
v_lower_500_ = l_String_mapAux___at___00Std_Http_URI_Scheme_ofString_x3f_spec__0(v_s_498_, v___x_499_);
v___x_501_ = lean_string_utf8_byte_size(v_lower_500_);
v___x_502_ = lean_nat_dec_eq(v___x_501_, v___x_499_);
if (v___x_502_ == 0)
{
lean_object* v___x_503_; lean_object* v___x_504_; uint8_t v___x_505_; uint8_t v___x_506_; uint8_t v___y_508_; 
lean_inc_ref(v_lower_500_);
v___x_503_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_503_, 0, v_lower_500_);
lean_ctor_set(v___x_503_, 1, v___x_499_);
lean_ctor_set(v___x_503_, 2, v___x_501_);
v___x_504_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0);
v___x_505_ = 1;
v___x_506_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg(v___x_501_, v_lower_500_, v___x_501_, v___x_504_, v___x_505_);
if (v___x_506_ == 0)
{
v___y_508_ = v___x_505_;
goto v___jp_507_;
}
else
{
if (v___x_502_ == 0)
{
lean_object* v___x_516_; 
lean_dec_ref_known(v___x_503_, 3);
lean_dec_ref(v_lower_500_);
v___x_516_ = lean_box(0);
return v___x_516_;
}
else
{
v___y_508_ = v___x_502_;
goto v___jp_507_;
}
}
v___jp_507_:
{
uint8_t v___x_509_; 
v___x_509_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg(v___x_506_, v_lower_500_, v___x_503_, v___x_501_, v___x_504_, v___y_508_);
lean_dec_ref_known(v___x_503_, 3);
if (v___x_509_ == 0)
{
lean_object* v___x_510_; 
lean_dec_ref(v_lower_500_);
v___x_510_ = lean_box(0);
return v___x_510_;
}
else
{
lean_object* v___x_511_; lean_object* v___x_512_; uint8_t v___x_513_; 
v___x_511_ = lean_string_length(v_lower_500_);
v___x_512_ = lean_unsigned_to_nat(255u);
v___x_513_ = lean_nat_dec_le(v___x_511_, v___x_512_);
if (v___x_513_ == 0)
{
lean_object* v___x_514_; 
lean_dec_ref(v_lower_500_);
v___x_514_ = lean_box(0);
return v___x_514_;
}
else
{
lean_object* v___x_515_; 
v___x_515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_515_, 0, v_lower_500_);
return v___x_515_;
}
}
}
}
else
{
lean_object* v___x_517_; 
lean_dec_ref(v_lower_500_);
v___x_517_ = lean_box(0);
return v___x_517_;
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1(lean_object* v___x_518_, lean_object* v_lower_519_, lean_object* v___x_520_, lean_object* v___x_521_, lean_object* v_inst_522_, lean_object* v_R_523_, lean_object* v_a_524_, uint8_t v_b_525_, lean_object* v_c_526_){
_start:
{
uint8_t v___x_527_; 
v___x_527_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg(v___x_518_, v_lower_519_, v___x_521_, v_a_524_, v_b_525_);
return v___x_527_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___boxed(lean_object* v___x_528_, lean_object* v_lower_529_, lean_object* v___x_530_, lean_object* v___x_531_, lean_object* v_inst_532_, lean_object* v_R_533_, lean_object* v_a_534_, lean_object* v_b_535_, lean_object* v_c_536_){
_start:
{
uint8_t v_b_boxed_537_; uint8_t v_res_538_; lean_object* v_r_539_; 
v_b_boxed_537_ = lean_unbox(v_b_535_);
v_res_538_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1(v___x_528_, v_lower_529_, v___x_530_, v___x_531_, v_inst_532_, v_R_533_, v_a_534_, v_b_boxed_537_, v_c_536_);
lean_dec(v___x_531_);
lean_dec_ref(v___x_530_);
lean_dec_ref(v_lower_529_);
lean_dec(v___x_528_);
v_r_539_ = lean_box(v_res_538_);
return v_r_539_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2(uint8_t v___x_540_, lean_object* v_lower_541_, lean_object* v___x_542_, lean_object* v___x_543_, lean_object* v_inst_544_, lean_object* v_R_545_, lean_object* v_a_546_, uint8_t v_b_547_, lean_object* v_c_548_){
_start:
{
uint8_t v___x_549_; 
v___x_549_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg(v___x_540_, v_lower_541_, v___x_542_, v___x_543_, v_a_546_, v_b_547_);
return v___x_549_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___boxed(lean_object* v___x_550_, lean_object* v_lower_551_, lean_object* v___x_552_, lean_object* v___x_553_, lean_object* v_inst_554_, lean_object* v_R_555_, lean_object* v_a_556_, lean_object* v_b_557_, lean_object* v_c_558_){
_start:
{
uint8_t v___x_3900__boxed_559_; uint8_t v_b_boxed_560_; uint8_t v_res_561_; lean_object* v_r_562_; 
v___x_3900__boxed_559_ = lean_unbox(v___x_550_);
v_b_boxed_560_ = lean_unbox(v_b_557_);
v_res_561_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2(v___x_3900__boxed_559_, v_lower_551_, v___x_552_, v___x_553_, v_inst_554_, v_R_555_, v_a_556_, v_b_boxed_560_, v_c_558_);
lean_dec_ref(v___x_552_);
lean_dec_ref(v_lower_551_);
v_r_562_ = lean_box(v_res_561_);
return v_r_562_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorIdx(lean_object* v_x_563_){
_start:
{
switch(lean_obj_tag(v_x_563_))
{
case 0:
{
lean_object* v___x_564_; 
v___x_564_ = lean_unsigned_to_nat(0u);
return v___x_564_;
}
case 1:
{
lean_object* v___x_565_; 
v___x_565_ = lean_unsigned_to_nat(1u);
return v___x_565_;
}
default: 
{
lean_object* v___x_566_; 
v___x_566_ = lean_unsigned_to_nat(2u);
return v___x_566_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorIdx___boxed(lean_object* v_x_567_){
_start:
{
lean_object* v_res_568_; 
v_res_568_ = l_Std_Http_URI_Host_ctorIdx(v_x_567_);
lean_dec_ref(v_x_567_);
return v_res_568_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim___redArg(lean_object* v_t_569_, lean_object* v_k_570_){
_start:
{
lean_object* v_name_571_; lean_object* v___x_572_; 
v_name_571_ = lean_ctor_get(v_t_569_, 0);
lean_inc_ref(v_name_571_);
lean_dec_ref(v_t_569_);
v___x_572_ = lean_apply_1(v_k_570_, v_name_571_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim(lean_object* v_motive_573_, lean_object* v_ctorIdx_574_, lean_object* v_t_575_, lean_object* v_h_576_, lean_object* v_k_577_){
_start:
{
lean_object* v___x_578_; 
v___x_578_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_575_, v_k_577_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim___boxed(lean_object* v_motive_579_, lean_object* v_ctorIdx_580_, lean_object* v_t_581_, lean_object* v_h_582_, lean_object* v_k_583_){
_start:
{
lean_object* v_res_584_; 
v_res_584_ = l_Std_Http_URI_Host_ctorElim(v_motive_579_, v_ctorIdx_580_, v_t_581_, v_h_582_, v_k_583_);
lean_dec(v_ctorIdx_580_);
return v_res_584_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_name_elim___redArg(lean_object* v_t_585_, lean_object* v_name_586_){
_start:
{
lean_object* v___x_587_; 
v___x_587_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_585_, v_name_586_);
return v___x_587_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_name_elim(lean_object* v_motive_588_, lean_object* v_t_589_, lean_object* v_h_590_, lean_object* v_name_591_){
_start:
{
lean_object* v___x_592_; 
v___x_592_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_589_, v_name_591_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv4_elim___redArg(lean_object* v_t_593_, lean_object* v_ipv4_594_){
_start:
{
lean_object* v___x_595_; 
v___x_595_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_593_, v_ipv4_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv4_elim(lean_object* v_motive_596_, lean_object* v_t_597_, lean_object* v_h_598_, lean_object* v_ipv4_599_){
_start:
{
lean_object* v___x_600_; 
v___x_600_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_597_, v_ipv4_599_);
return v___x_600_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv6_elim___redArg(lean_object* v_t_601_, lean_object* v_ipv6_602_){
_start:
{
lean_object* v___x_603_; 
v___x_603_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_601_, v_ipv6_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv6_elim(lean_object* v_motive_604_, lean_object* v_t_605_, lean_object* v_h_606_, lean_object* v_ipv6_607_){
_start:
{
lean_object* v___x_608_; 
v___x_608_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_605_, v_ipv6_607_);
return v___x_608_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedHost_default___closed__0(void){
_start:
{
lean_object* v___x_609_; lean_object* v___x_610_; 
v___x_609_ = l_Std_Net_instInhabitedIPv4Addr_default;
v___x_610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_610_, 0, v___x_609_);
return v___x_610_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedHost_default(void){
_start:
{
lean_object* v___x_611_; 
v___x_611_ = lean_obj_once(&l_Std_Http_URI_instInhabitedHost_default___closed__0, &l_Std_Http_URI_instInhabitedHost_default___closed__0_once, _init_l_Std_Http_URI_instInhabitedHost_default___closed__0);
return v___x_611_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedHost(void){
_start:
{
lean_object* v___x_612_; 
v___x_612_ = l_Std_Http_URI_instInhabitedHost_default;
return v___x_612_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqHost_beq(lean_object* v_x_613_, lean_object* v_x_614_){
_start:
{
switch(lean_obj_tag(v_x_613_))
{
case 0:
{
if (lean_obj_tag(v_x_614_) == 0)
{
lean_object* v_name_615_; lean_object* v_name_616_; uint8_t v___x_617_; 
v_name_615_ = lean_ctor_get(v_x_613_, 0);
v_name_616_ = lean_ctor_get(v_x_614_, 0);
v___x_617_ = lean_string_dec_eq(v_name_615_, v_name_616_);
return v___x_617_;
}
else
{
uint8_t v___x_618_; 
v___x_618_ = 0;
return v___x_618_;
}
}
case 1:
{
if (lean_obj_tag(v_x_614_) == 1)
{
lean_object* v_ipv4_619_; lean_object* v_ipv4_620_; uint8_t v___x_621_; 
v_ipv4_619_ = lean_ctor_get(v_x_613_, 0);
v_ipv4_620_ = lean_ctor_get(v_x_614_, 0);
v___x_621_ = l_Std_Net_instDecidableEqIPv4Addr_decEq(v_ipv4_619_, v_ipv4_620_);
return v___x_621_;
}
else
{
uint8_t v___x_622_; 
v___x_622_ = 0;
return v___x_622_;
}
}
default: 
{
if (lean_obj_tag(v_x_614_) == 2)
{
lean_object* v_ipv6_623_; lean_object* v_ipv6_624_; uint8_t v___x_625_; 
v_ipv6_623_ = lean_ctor_get(v_x_613_, 0);
v_ipv6_624_ = lean_ctor_get(v_x_614_, 0);
v___x_625_ = l_Std_Net_instDecidableEqIPv6Addr_decEq(v_ipv6_623_, v_ipv6_624_);
return v___x_625_;
}
else
{
uint8_t v___x_626_; 
v___x_626_ = 0;
return v___x_626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqHost_beq___boxed(lean_object* v_x_627_, lean_object* v_x_628_){
_start:
{
uint8_t v_res_629_; lean_object* v_r_630_; 
v_res_629_ = l_Std_Http_URI_instBEqHost_beq(v_x_627_, v_x_628_);
lean_dec_ref(v_x_628_);
lean_dec_ref(v_x_627_);
v_r_630_ = lean_box(v_res_629_);
return v_r_630_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprHost___lam__0___closed__4(void){
_start:
{
lean_object* v___x_637_; lean_object* v___x_638_; 
v___x_637_ = lean_unsigned_to_nat(2u);
v___x_638_ = lean_nat_to_int(v___x_637_);
return v___x_638_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprHost___lam__0___closed__5(void){
_start:
{
lean_object* v___x_639_; lean_object* v___x_640_; 
v___x_639_ = lean_unsigned_to_nat(1u);
v___x_640_ = lean_nat_to_int(v___x_639_);
return v___x_640_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprHost___lam__0(lean_object* v_x_641_, lean_object* v_prec_642_){
_start:
{
lean_object* v___y_644_; lean_object* v_ctr_645_; lean_object* v_a_646_; lean_object* v___y_658_; lean_object* v___x_689_; uint8_t v___x_690_; 
v___x_689_ = lean_unsigned_to_nat(1024u);
v___x_690_ = lean_nat_dec_le(v___x_689_, v_prec_642_);
if (v___x_690_ == 0)
{
lean_object* v___x_691_; 
v___x_691_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
v___y_658_ = v___x_691_;
goto v___jp_657_;
}
else
{
lean_object* v___x_692_; 
v___x_692_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__5, &l_Std_Http_URI_instReprHost___lam__0___closed__5_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__5);
v___y_658_ = v___x_692_;
goto v___jp_657_;
}
v___jp_643_:
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; uint8_t v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
v___x_647_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__0));
v___x_648_ = lean_string_append(v___x_647_, v_ctr_645_);
v___x_649_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_649_, 0, v___x_648_);
v___x_650_ = lean_box(1);
v___x_651_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_651_, 0, v___x_649_);
lean_ctor_set(v___x_651_, 1, v___x_650_);
v___x_652_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_652_, 0, v___x_651_);
lean_ctor_set(v___x_652_, 1, v_a_646_);
lean_inc(v___y_644_);
v___x_653_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_653_, 0, v___y_644_);
lean_ctor_set(v___x_653_, 1, v___x_652_);
v___x_654_ = 0;
v___x_655_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_655_, 0, v___x_653_);
lean_ctor_set_uint8(v___x_655_, sizeof(void*)*1, v___x_654_);
v___x_656_ = l_Repr_addAppParen(v___x_655_, v_prec_642_);
return v___x_656_;
}
v___jp_657_:
{
switch(lean_obj_tag(v_x_641_))
{
case 0:
{
lean_object* v_name_659_; lean_object* v___x_661_; uint8_t v_isShared_662_; uint8_t v_isSharedCheck_668_; 
v_name_659_ = lean_ctor_get(v_x_641_, 0);
v_isSharedCheck_668_ = !lean_is_exclusive(v_x_641_);
if (v_isSharedCheck_668_ == 0)
{
v___x_661_ = v_x_641_;
v_isShared_662_ = v_isSharedCheck_668_;
goto v_resetjp_660_;
}
else
{
lean_inc(v_name_659_);
lean_dec(v_x_641_);
v___x_661_ = lean_box(0);
v_isShared_662_ = v_isSharedCheck_668_;
goto v_resetjp_660_;
}
v_resetjp_660_:
{
lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_666_; 
v___x_663_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__1));
v___x_664_ = l_String_quote(v_name_659_);
if (v_isShared_662_ == 0)
{
lean_ctor_set_tag(v___x_661_, 3);
lean_ctor_set(v___x_661_, 0, v___x_664_);
v___x_666_ = v___x_661_;
goto v_reusejp_665_;
}
else
{
lean_object* v_reuseFailAlloc_667_; 
v_reuseFailAlloc_667_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_667_, 0, v___x_664_);
v___x_666_ = v_reuseFailAlloc_667_;
goto v_reusejp_665_;
}
v_reusejp_665_:
{
v___y_644_ = v___y_658_;
v_ctr_645_ = v___x_663_;
v_a_646_ = v___x_666_;
goto v___jp_643_;
}
}
}
case 1:
{
lean_object* v_ipv4_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_678_; 
v_ipv4_669_ = lean_ctor_get(v_x_641_, 0);
v_isSharedCheck_678_ = !lean_is_exclusive(v_x_641_);
if (v_isSharedCheck_678_ == 0)
{
v___x_671_ = v_x_641_;
v_isShared_672_ = v_isSharedCheck_678_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_ipv4_669_);
lean_dec(v_x_641_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_678_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_676_; 
v___x_673_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__2));
v___x_674_ = lean_uv_ntop_v4(v_ipv4_669_);
lean_dec_ref(v_ipv4_669_);
if (v_isShared_672_ == 0)
{
lean_ctor_set_tag(v___x_671_, 3);
lean_ctor_set(v___x_671_, 0, v___x_674_);
v___x_676_ = v___x_671_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v___x_674_);
v___x_676_ = v_reuseFailAlloc_677_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
v___y_644_ = v___y_658_;
v_ctr_645_ = v___x_673_;
v_a_646_ = v___x_676_;
goto v___jp_643_;
}
}
}
default: 
{
lean_object* v_ipv6_679_; lean_object* v___x_681_; uint8_t v_isShared_682_; uint8_t v_isSharedCheck_688_; 
v_ipv6_679_ = lean_ctor_get(v_x_641_, 0);
v_isSharedCheck_688_ = !lean_is_exclusive(v_x_641_);
if (v_isSharedCheck_688_ == 0)
{
v___x_681_ = v_x_641_;
v_isShared_682_ = v_isSharedCheck_688_;
goto v_resetjp_680_;
}
else
{
lean_inc(v_ipv6_679_);
lean_dec(v_x_641_);
v___x_681_ = lean_box(0);
v_isShared_682_ = v_isSharedCheck_688_;
goto v_resetjp_680_;
}
v_resetjp_680_:
{
lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_686_; 
v___x_683_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__3));
v___x_684_ = lean_uv_ntop_v6(v_ipv6_679_);
lean_dec_ref(v_ipv6_679_);
if (v_isShared_682_ == 0)
{
lean_ctor_set_tag(v___x_681_, 3);
lean_ctor_set(v___x_681_, 0, v___x_684_);
v___x_686_ = v___x_681_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v___x_684_);
v___x_686_ = v_reuseFailAlloc_687_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
v___y_644_ = v___y_658_;
v_ctr_645_ = v___x_683_;
v_a_646_ = v___x_686_;
goto v___jp_643_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprHost___lam__0___boxed(lean_object* v_x_693_, lean_object* v_prec_694_){
_start:
{
lean_object* v_res_695_; 
v_res_695_ = l_Std_Http_URI_instReprHost___lam__0(v_x_693_, v_prec_694_);
lean_dec(v_prec_694_);
return v_res_695_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringHost___lam__0(lean_object* v_x_700_){
_start:
{
switch(lean_obj_tag(v_x_700_))
{
case 0:
{
lean_object* v_name_701_; 
v_name_701_ = lean_ctor_get(v_x_700_, 0);
lean_inc_ref(v_name_701_);
return v_name_701_;
}
case 1:
{
lean_object* v_ipv4_702_; lean_object* v___x_703_; 
v_ipv4_702_ = lean_ctor_get(v_x_700_, 0);
v___x_703_ = lean_uv_ntop_v4(v_ipv4_702_);
return v___x_703_;
}
default: 
{
lean_object* v_ipv6_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; 
v_ipv6_704_ = lean_ctor_get(v_x_700_, 0);
v___x_705_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_706_ = lean_uv_ntop_v6(v_ipv6_704_);
v___x_707_ = lean_string_append(v___x_705_, v___x_706_);
lean_dec_ref(v___x_706_);
v___x_708_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_709_ = lean_string_append(v___x_707_, v___x_708_);
return v___x_709_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringHost___lam__0___boxed(lean_object* v_x_710_){
_start:
{
lean_object* v_res_711_; 
v_res_711_ = l_Std_Http_URI_instToStringHost___lam__0(v_x_710_);
lean_dec_ref(v_x_710_);
return v_res_711_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorIdx(lean_object* v_x_714_){
_start:
{
switch(lean_obj_tag(v_x_714_))
{
case 0:
{
lean_object* v___x_715_; 
v___x_715_ = lean_unsigned_to_nat(0u);
return v___x_715_;
}
case 1:
{
lean_object* v___x_716_; 
v___x_716_ = lean_unsigned_to_nat(1u);
return v___x_716_;
}
default: 
{
lean_object* v___x_717_; 
v___x_717_ = lean_unsigned_to_nat(2u);
return v___x_717_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorIdx___boxed(lean_object* v_x_718_){
_start:
{
lean_object* v_res_719_; 
v_res_719_ = l_Std_Http_URI_Port_ctorIdx(v_x_718_);
lean_dec(v_x_718_);
return v_res_719_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___redArg(lean_object* v_t_720_, lean_object* v_k_721_){
_start:
{
if (lean_obj_tag(v_t_720_) == 2)
{
uint16_t v_port_722_; lean_object* v___x_723_; lean_object* v___x_724_; 
v_port_722_ = lean_ctor_get_uint16(v_t_720_, 0);
v___x_723_ = lean_box(v_port_722_);
v___x_724_ = lean_apply_1(v_k_721_, v___x_723_);
return v___x_724_;
}
else
{
return v_k_721_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___redArg___boxed(lean_object* v_t_725_, lean_object* v_k_726_){
_start:
{
lean_object* v_res_727_; 
v_res_727_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_725_, v_k_726_);
lean_dec(v_t_725_);
return v_res_727_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim(lean_object* v_motive_728_, lean_object* v_ctorIdx_729_, lean_object* v_t_730_, lean_object* v_h_731_, lean_object* v_k_732_){
_start:
{
lean_object* v___x_733_; 
v___x_733_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_730_, v_k_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___boxed(lean_object* v_motive_734_, lean_object* v_ctorIdx_735_, lean_object* v_t_736_, lean_object* v_h_737_, lean_object* v_k_738_){
_start:
{
lean_object* v_res_739_; 
v_res_739_ = l_Std_Http_URI_Port_ctorElim(v_motive_734_, v_ctorIdx_735_, v_t_736_, v_h_737_, v_k_738_);
lean_dec(v_t_736_);
lean_dec(v_ctorIdx_735_);
return v_res_739_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___redArg(lean_object* v_t_740_, lean_object* v_omitted_741_){
_start:
{
lean_object* v___x_742_; 
v___x_742_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_740_, v_omitted_741_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___redArg___boxed(lean_object* v_t_743_, lean_object* v_omitted_744_){
_start:
{
lean_object* v_res_745_; 
v_res_745_ = l_Std_Http_URI_Port_omitted_elim___redArg(v_t_743_, v_omitted_744_);
lean_dec(v_t_743_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim(lean_object* v_motive_746_, lean_object* v_t_747_, lean_object* v_h_748_, lean_object* v_omitted_749_){
_start:
{
lean_object* v___x_750_; 
v___x_750_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_747_, v_omitted_749_);
return v___x_750_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___boxed(lean_object* v_motive_751_, lean_object* v_t_752_, lean_object* v_h_753_, lean_object* v_omitted_754_){
_start:
{
lean_object* v_res_755_; 
v_res_755_ = l_Std_Http_URI_Port_omitted_elim(v_motive_751_, v_t_752_, v_h_753_, v_omitted_754_);
lean_dec(v_t_752_);
return v_res_755_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___redArg(lean_object* v_t_756_, lean_object* v_empty_757_){
_start:
{
lean_object* v___x_758_; 
v___x_758_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_756_, v_empty_757_);
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___redArg___boxed(lean_object* v_t_759_, lean_object* v_empty_760_){
_start:
{
lean_object* v_res_761_; 
v_res_761_ = l_Std_Http_URI_Port_empty_elim___redArg(v_t_759_, v_empty_760_);
lean_dec(v_t_759_);
return v_res_761_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim(lean_object* v_motive_762_, lean_object* v_t_763_, lean_object* v_h_764_, lean_object* v_empty_765_){
_start:
{
lean_object* v___x_766_; 
v___x_766_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_763_, v_empty_765_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___boxed(lean_object* v_motive_767_, lean_object* v_t_768_, lean_object* v_h_769_, lean_object* v_empty_770_){
_start:
{
lean_object* v_res_771_; 
v_res_771_ = l_Std_Http_URI_Port_empty_elim(v_motive_767_, v_t_768_, v_h_769_, v_empty_770_);
lean_dec(v_t_768_);
return v_res_771_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___redArg(lean_object* v_t_772_, lean_object* v_value_773_){
_start:
{
lean_object* v___x_774_; 
v___x_774_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_772_, v_value_773_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___redArg___boxed(lean_object* v_t_775_, lean_object* v_value_776_){
_start:
{
lean_object* v_res_777_; 
v_res_777_ = l_Std_Http_URI_Port_value_elim___redArg(v_t_775_, v_value_776_);
lean_dec(v_t_775_);
return v_res_777_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim(lean_object* v_motive_778_, lean_object* v_t_779_, lean_object* v_h_780_, lean_object* v_value_781_){
_start:
{
lean_object* v___x_782_; 
v___x_782_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_779_, v_value_781_);
return v___x_782_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___boxed(lean_object* v_motive_783_, lean_object* v_t_784_, lean_object* v_h_785_, lean_object* v_value_786_){
_start:
{
lean_object* v_res_787_; 
v_res_787_ = l_Std_Http_URI_Port_value_elim(v_motive_783_, v_t_784_, v_h_785_, v_value_786_);
lean_dec(v_t_784_);
return v_res_787_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedPort_default(void){
_start:
{
lean_object* v___x_788_; 
v___x_788_ = lean_box(0);
return v___x_788_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedPort(void){
_start:
{
lean_object* v___x_789_; 
v___x_789_ = lean_box(0);
return v___x_789_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPort_repr(lean_object* v_x_802_, lean_object* v_prec_803_){
_start:
{
lean_object* v___y_805_; lean_object* v___y_812_; 
switch(lean_obj_tag(v_x_802_))
{
case 0:
{
lean_object* v___x_818_; uint8_t v___x_819_; 
v___x_818_ = lean_unsigned_to_nat(1024u);
v___x_819_ = lean_nat_dec_le(v___x_818_, v_prec_803_);
if (v___x_819_ == 0)
{
lean_object* v___x_820_; 
v___x_820_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
v___y_812_ = v___x_820_;
goto v___jp_811_;
}
else
{
lean_object* v___x_821_; 
v___x_821_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__5, &l_Std_Http_URI_instReprHost___lam__0___closed__5_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__5);
v___y_812_ = v___x_821_;
goto v___jp_811_;
}
}
case 1:
{
lean_object* v___x_822_; uint8_t v___x_823_; 
v___x_822_ = lean_unsigned_to_nat(1024u);
v___x_823_ = lean_nat_dec_le(v___x_822_, v_prec_803_);
if (v___x_823_ == 0)
{
lean_object* v___x_824_; 
v___x_824_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
v___y_805_ = v___x_824_;
goto v___jp_804_;
}
else
{
lean_object* v___x_825_; 
v___x_825_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__5, &l_Std_Http_URI_instReprHost___lam__0___closed__5_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__5);
v___y_805_ = v___x_825_;
goto v___jp_804_;
}
}
default: 
{
uint16_t v_port_826_; lean_object* v___y_828_; lean_object* v___x_838_; uint8_t v___x_839_; 
v_port_826_ = lean_ctor_get_uint16(v_x_802_, 0);
v___x_838_ = lean_unsigned_to_nat(1024u);
v___x_839_ = lean_nat_dec_le(v___x_838_, v_prec_803_);
if (v___x_839_ == 0)
{
lean_object* v___x_840_; 
v___x_840_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
v___y_828_ = v___x_840_;
goto v___jp_827_;
}
else
{
lean_object* v___x_841_; 
v___x_841_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__5, &l_Std_Http_URI_instReprHost___lam__0___closed__5_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__5);
v___y_828_ = v___x_841_;
goto v___jp_827_;
}
v___jp_827_:
{
lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; uint8_t v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
v___x_829_ = ((lean_object*)(l_Std_Http_URI_instReprPort_repr___closed__6));
v___x_830_ = lean_uint16_to_nat(v_port_826_);
v___x_831_ = l_Nat_reprFast(v___x_830_);
v___x_832_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_832_, 0, v___x_831_);
v___x_833_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_833_, 0, v___x_829_);
lean_ctor_set(v___x_833_, 1, v___x_832_);
lean_inc(v___y_828_);
v___x_834_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_834_, 0, v___y_828_);
lean_ctor_set(v___x_834_, 1, v___x_833_);
v___x_835_ = 0;
v___x_836_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_836_, 0, v___x_834_);
lean_ctor_set_uint8(v___x_836_, sizeof(void*)*1, v___x_835_);
v___x_837_ = l_Repr_addAppParen(v___x_836_, v_prec_803_);
return v___x_837_;
}
}
}
v___jp_804_:
{
lean_object* v___x_806_; lean_object* v___x_807_; uint8_t v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; 
v___x_806_ = ((lean_object*)(l_Std_Http_URI_instReprPort_repr___closed__1));
lean_inc(v___y_805_);
v___x_807_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_807_, 0, v___y_805_);
lean_ctor_set(v___x_807_, 1, v___x_806_);
v___x_808_ = 0;
v___x_809_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_809_, 0, v___x_807_);
lean_ctor_set_uint8(v___x_809_, sizeof(void*)*1, v___x_808_);
v___x_810_ = l_Repr_addAppParen(v___x_809_, v_prec_803_);
return v___x_810_;
}
v___jp_811_:
{
lean_object* v___x_813_; lean_object* v___x_814_; uint8_t v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_813_ = ((lean_object*)(l_Std_Http_URI_instReprPort_repr___closed__3));
lean_inc(v___y_812_);
v___x_814_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_814_, 0, v___y_812_);
lean_ctor_set(v___x_814_, 1, v___x_813_);
v___x_815_ = 0;
v___x_816_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_816_, 0, v___x_814_);
lean_ctor_set_uint8(v___x_816_, sizeof(void*)*1, v___x_815_);
v___x_817_ = l_Repr_addAppParen(v___x_816_, v_prec_803_);
return v___x_817_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPort_repr___boxed(lean_object* v_x_842_, lean_object* v_prec_843_){
_start:
{
lean_object* v_res_844_; 
v_res_844_ = l_Std_Http_URI_instReprPort_repr(v_x_842_, v_prec_843_);
lean_dec(v_prec_843_);
lean_dec(v_x_842_);
return v_res_844_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableEqPort_decEq(lean_object* v_x_847_, lean_object* v_x_848_){
_start:
{
switch(lean_obj_tag(v_x_847_))
{
case 0:
{
if (lean_obj_tag(v_x_848_) == 0)
{
uint8_t v___x_849_; 
v___x_849_ = 1;
return v___x_849_;
}
else
{
uint8_t v___x_850_; 
v___x_850_ = 0;
return v___x_850_;
}
}
case 1:
{
if (lean_obj_tag(v_x_848_) == 1)
{
uint8_t v___x_851_; 
v___x_851_ = 1;
return v___x_851_;
}
else
{
uint8_t v___x_852_; 
v___x_852_ = 0;
return v___x_852_;
}
}
default: 
{
if (lean_obj_tag(v_x_848_) == 2)
{
uint16_t v_port_853_; uint16_t v_port_854_; uint8_t v___x_855_; 
v_port_853_ = lean_ctor_get_uint16(v_x_847_, 0);
v_port_854_ = lean_ctor_get_uint16(v_x_848_, 0);
v___x_855_ = lean_uint16_dec_eq(v_port_853_, v_port_854_);
return v___x_855_;
}
else
{
uint8_t v___x_856_; 
v___x_856_ = 0;
return v___x_856_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableEqPort_decEq___boxed(lean_object* v_x_857_, lean_object* v_x_858_){
_start:
{
uint8_t v_res_859_; lean_object* v_r_860_; 
v_res_859_ = l_Std_Http_URI_instDecidableEqPort_decEq(v_x_857_, v_x_858_);
lean_dec(v_x_858_);
lean_dec(v_x_857_);
v_r_860_ = lean_box(v_res_859_);
return v_r_860_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableEqPort(lean_object* v_x_861_, lean_object* v_x_862_){
_start:
{
uint8_t v___x_863_; 
v___x_863_ = l_Std_Http_URI_instDecidableEqPort_decEq(v_x_861_, v_x_862_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableEqPort___boxed(lean_object* v_x_864_, lean_object* v_x_865_){
_start:
{
uint8_t v_res_866_; lean_object* v_r_867_; 
v_res_866_ = l_Std_Http_URI_instDecidableEqPort(v_x_864_, v_x_865_);
lean_dec(v_x_865_);
lean_dec(v_x_864_);
v_r_867_ = lean_box(v_res_866_);
return v_r_867_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedAuthority_default___closed__0(void){
_start:
{
lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; 
v___x_868_ = lean_box(0);
v___x_869_ = l_Std_Http_URI_instInhabitedHost_default;
v___x_870_ = lean_box(0);
v___x_871_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_871_, 0, v___x_870_);
lean_ctor_set(v___x_871_, 1, v___x_869_);
lean_ctor_set(v___x_871_, 2, v___x_868_);
return v___x_871_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedAuthority_default(void){
_start:
{
lean_object* v___x_872_; 
v___x_872_ = lean_obj_once(&l_Std_Http_URI_instInhabitedAuthority_default___closed__0, &l_Std_Http_URI_instInhabitedAuthority_default___closed__0_once, _init_l_Std_Http_URI_instInhabitedAuthority_default___closed__0);
return v___x_872_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedAuthority(void){
_start:
{
lean_object* v___x_873_; 
v___x_873_ = l_Std_Http_URI_instInhabitedAuthority_default;
return v___x_873_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0(lean_object* v_x_874_, lean_object* v_x_875_){
_start:
{
if (lean_obj_tag(v_x_874_) == 0)
{
lean_object* v___x_876_; 
v___x_876_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_876_;
}
else
{
lean_object* v_val_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; 
v_val_877_ = lean_ctor_get(v_x_874_, 0);
lean_inc(v_val_877_);
lean_dec_ref_known(v_x_874_, 1);
v___x_878_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_879_ = l_Std_Http_URI_instReprUserInfo_repr___redArg(v_val_877_);
v___x_880_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_880_, 0, v___x_878_);
lean_ctor_set(v___x_880_, 1, v___x_879_);
v___x_881_ = l_Repr_addAppParen(v___x_880_, v_x_875_);
return v___x_881_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0___boxed(lean_object* v_x_882_, lean_object* v_x_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0(v_x_882_, v_x_883_);
lean_dec(v_x_883_);
return v_res_884_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6(void){
_start:
{
lean_object* v___x_897_; lean_object* v___x_898_; 
v___x_897_ = lean_unsigned_to_nat(8u);
v___x_898_ = lean_nat_to_int(v___x_897_);
return v___x_898_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg(lean_object* v_x_902_){
_start:
{
lean_object* v_userInfo_903_; lean_object* v_host_904_; lean_object* v_port_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; uint8_t v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v_ctr_925_; lean_object* v_a_926_; 
v_userInfo_903_ = lean_ctor_get(v_x_902_, 0);
lean_inc(v_userInfo_903_);
v_host_904_ = lean_ctor_get(v_x_902_, 1);
lean_inc_ref(v_host_904_);
v_port_905_ = lean_ctor_get(v_x_902_, 2);
lean_inc(v_port_905_);
lean_dec_ref(v_x_902_);
v___x_906_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_907_ = ((lean_object*)(l_Std_Http_URI_instReprAuthority_repr___redArg___closed__3));
v___x_908_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7);
v___x_909_ = lean_unsigned_to_nat(0u);
v___x_910_ = l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0(v_userInfo_903_, v___x_909_);
v___x_911_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_911_, 0, v___x_908_);
lean_ctor_set(v___x_911_, 1, v___x_910_);
v___x_912_ = 0;
v___x_913_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_913_, 0, v___x_911_);
lean_ctor_set_uint8(v___x_913_, sizeof(void*)*1, v___x_912_);
v___x_914_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_914_, 0, v___x_907_);
lean_ctor_set(v___x_914_, 1, v___x_913_);
v___x_915_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_916_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_916_, 0, v___x_914_);
lean_ctor_set(v___x_916_, 1, v___x_915_);
v___x_917_ = lean_box(1);
v___x_918_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_918_, 0, v___x_916_);
lean_ctor_set(v___x_918_, 1, v___x_917_);
v___x_919_ = ((lean_object*)(l_Std_Http_URI_instReprAuthority_repr___redArg___closed__5));
v___x_920_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_920_, 0, v___x_918_);
lean_ctor_set(v___x_920_, 1, v___x_919_);
v___x_921_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_921_, 0, v___x_920_);
lean_ctor_set(v___x_921_, 1, v___x_906_);
v___x_922_ = lean_obj_once(&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6, &l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6_once, _init_l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6);
v___x_923_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
switch(lean_obj_tag(v_host_904_))
{
case 0:
{
lean_object* v_name_954_; lean_object* v___x_956_; uint8_t v_isShared_957_; uint8_t v_isSharedCheck_963_; 
v_name_954_ = lean_ctor_get(v_host_904_, 0);
v_isSharedCheck_963_ = !lean_is_exclusive(v_host_904_);
if (v_isSharedCheck_963_ == 0)
{
v___x_956_ = v_host_904_;
v_isShared_957_ = v_isSharedCheck_963_;
goto v_resetjp_955_;
}
else
{
lean_inc(v_name_954_);
lean_dec(v_host_904_);
v___x_956_ = lean_box(0);
v_isShared_957_ = v_isSharedCheck_963_;
goto v_resetjp_955_;
}
v_resetjp_955_:
{
lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_961_; 
v___x_958_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__1));
v___x_959_ = l_String_quote(v_name_954_);
if (v_isShared_957_ == 0)
{
lean_ctor_set_tag(v___x_956_, 3);
lean_ctor_set(v___x_956_, 0, v___x_959_);
v___x_961_ = v___x_956_;
goto v_reusejp_960_;
}
else
{
lean_object* v_reuseFailAlloc_962_; 
v_reuseFailAlloc_962_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_962_, 0, v___x_959_);
v___x_961_ = v_reuseFailAlloc_962_;
goto v_reusejp_960_;
}
v_reusejp_960_:
{
v_ctr_925_ = v___x_958_;
v_a_926_ = v___x_961_;
goto v___jp_924_;
}
}
}
case 1:
{
lean_object* v_ipv4_964_; lean_object* v___x_966_; uint8_t v_isShared_967_; uint8_t v_isSharedCheck_973_; 
v_ipv4_964_ = lean_ctor_get(v_host_904_, 0);
v_isSharedCheck_973_ = !lean_is_exclusive(v_host_904_);
if (v_isSharedCheck_973_ == 0)
{
v___x_966_ = v_host_904_;
v_isShared_967_ = v_isSharedCheck_973_;
goto v_resetjp_965_;
}
else
{
lean_inc(v_ipv4_964_);
lean_dec(v_host_904_);
v___x_966_ = lean_box(0);
v_isShared_967_ = v_isSharedCheck_973_;
goto v_resetjp_965_;
}
v_resetjp_965_:
{
lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_971_; 
v___x_968_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__2));
v___x_969_ = lean_uv_ntop_v4(v_ipv4_964_);
lean_dec_ref(v_ipv4_964_);
if (v_isShared_967_ == 0)
{
lean_ctor_set_tag(v___x_966_, 3);
lean_ctor_set(v___x_966_, 0, v___x_969_);
v___x_971_ = v___x_966_;
goto v_reusejp_970_;
}
else
{
lean_object* v_reuseFailAlloc_972_; 
v_reuseFailAlloc_972_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_972_, 0, v___x_969_);
v___x_971_ = v_reuseFailAlloc_972_;
goto v_reusejp_970_;
}
v_reusejp_970_:
{
v_ctr_925_ = v___x_968_;
v_a_926_ = v___x_971_;
goto v___jp_924_;
}
}
}
default: 
{
lean_object* v_ipv6_974_; lean_object* v___x_976_; uint8_t v_isShared_977_; uint8_t v_isSharedCheck_983_; 
v_ipv6_974_ = lean_ctor_get(v_host_904_, 0);
v_isSharedCheck_983_ = !lean_is_exclusive(v_host_904_);
if (v_isSharedCheck_983_ == 0)
{
v___x_976_ = v_host_904_;
v_isShared_977_ = v_isSharedCheck_983_;
goto v_resetjp_975_;
}
else
{
lean_inc(v_ipv6_974_);
lean_dec(v_host_904_);
v___x_976_ = lean_box(0);
v_isShared_977_ = v_isSharedCheck_983_;
goto v_resetjp_975_;
}
v_resetjp_975_:
{
lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_981_; 
v___x_978_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__3));
v___x_979_ = lean_uv_ntop_v6(v_ipv6_974_);
lean_dec_ref(v_ipv6_974_);
if (v_isShared_977_ == 0)
{
lean_ctor_set_tag(v___x_976_, 3);
lean_ctor_set(v___x_976_, 0, v___x_979_);
v___x_981_ = v___x_976_;
goto v_reusejp_980_;
}
else
{
lean_object* v_reuseFailAlloc_982_; 
v_reuseFailAlloc_982_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_982_, 0, v___x_979_);
v___x_981_ = v_reuseFailAlloc_982_;
goto v_reusejp_980_;
}
v_reusejp_980_:
{
v_ctr_925_ = v___x_978_;
v_a_926_ = v___x_981_;
goto v___jp_924_;
}
}
}
}
v___jp_924_:
{
lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; 
v___x_927_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__0));
v___x_928_ = lean_string_append(v___x_927_, v_ctr_925_);
v___x_929_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_929_, 0, v___x_928_);
v___x_930_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_930_, 0, v___x_929_);
lean_ctor_set(v___x_930_, 1, v___x_917_);
v___x_931_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_931_, 0, v___x_930_);
lean_ctor_set(v___x_931_, 1, v_a_926_);
v___x_932_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_932_, 0, v___x_923_);
lean_ctor_set(v___x_932_, 1, v___x_931_);
v___x_933_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_933_, 0, v___x_932_);
lean_ctor_set_uint8(v___x_933_, sizeof(void*)*1, v___x_912_);
v___x_934_ = l_Repr_addAppParen(v___x_933_, v___x_909_);
v___x_935_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_935_, 0, v___x_922_);
lean_ctor_set(v___x_935_, 1, v___x_934_);
v___x_936_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_936_, 0, v___x_935_);
lean_ctor_set_uint8(v___x_936_, sizeof(void*)*1, v___x_912_);
v___x_937_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_937_, 0, v___x_921_);
lean_ctor_set(v___x_937_, 1, v___x_936_);
v___x_938_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_938_, 0, v___x_937_);
lean_ctor_set(v___x_938_, 1, v___x_915_);
v___x_939_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_939_, 0, v___x_938_);
lean_ctor_set(v___x_939_, 1, v___x_917_);
v___x_940_ = ((lean_object*)(l_Std_Http_URI_instReprAuthority_repr___redArg___closed__8));
v___x_941_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_941_, 0, v___x_939_);
lean_ctor_set(v___x_941_, 1, v___x_940_);
v___x_942_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_942_, 0, v___x_941_);
lean_ctor_set(v___x_942_, 1, v___x_906_);
v___x_943_ = l_Std_Http_URI_instReprPort_repr(v_port_905_, v___x_909_);
lean_dec(v_port_905_);
v___x_944_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_944_, 0, v___x_922_);
lean_ctor_set(v___x_944_, 1, v___x_943_);
v___x_945_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_945_, 0, v___x_944_);
lean_ctor_set_uint8(v___x_945_, sizeof(void*)*1, v___x_912_);
v___x_946_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_946_, 0, v___x_942_);
lean_ctor_set(v___x_946_, 1, v___x_945_);
v___x_947_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_948_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_949_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_949_, 0, v___x_948_);
lean_ctor_set(v___x_949_, 1, v___x_946_);
v___x_950_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_951_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_951_, 0, v___x_949_);
lean_ctor_set(v___x_951_, 1, v___x_950_);
v___x_952_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_952_, 0, v___x_947_);
lean_ctor_set(v___x_952_, 1, v___x_951_);
v___x_953_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_953_, 0, v___x_952_);
lean_ctor_set_uint8(v___x_953_, sizeof(void*)*1, v___x_912_);
return v___x_953_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr(lean_object* v_x_984_, lean_object* v_prec_985_){
_start:
{
lean_object* v___x_986_; 
v___x_986_ = l_Std_Http_URI_instReprAuthority_repr___redArg(v_x_984_);
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr___boxed(lean_object* v_x_987_, lean_object* v_prec_988_){
_start:
{
lean_object* v_res_989_; 
v_res_989_ = l_Std_Http_URI_instReprAuthority_repr(v_x_987_, v_prec_988_);
lean_dec(v_prec_988_);
return v_res_989_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0(lean_object* v_x_992_, lean_object* v_x_993_){
_start:
{
if (lean_obj_tag(v_x_992_) == 0)
{
if (lean_obj_tag(v_x_993_) == 0)
{
uint8_t v___x_994_; 
v___x_994_ = 1;
return v___x_994_;
}
else
{
uint8_t v___x_995_; 
v___x_995_ = 0;
return v___x_995_;
}
}
else
{
if (lean_obj_tag(v_x_993_) == 0)
{
uint8_t v___x_996_; 
v___x_996_ = 0;
return v___x_996_;
}
else
{
lean_object* v_val_997_; lean_object* v_val_998_; uint8_t v___x_999_; 
v_val_997_ = lean_ctor_get(v_x_992_, 0);
v_val_998_ = lean_ctor_get(v_x_993_, 0);
v___x_999_ = l_Std_Http_URI_instBEqUserInfo_beq(v_val_997_, v_val_998_);
return v___x_999_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0___boxed(lean_object* v_x_1000_, lean_object* v_x_1001_){
_start:
{
uint8_t v_res_1002_; lean_object* v_r_1003_; 
v_res_1002_ = l_Option_instBEq_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0(v_x_1000_, v_x_1001_);
lean_dec(v_x_1001_);
lean_dec(v_x_1000_);
v_r_1003_ = lean_box(v_res_1002_);
return v_r_1003_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqAuthority_beq(lean_object* v_x_1004_, lean_object* v_x_1005_){
_start:
{
lean_object* v_userInfo_1006_; lean_object* v_host_1007_; lean_object* v_port_1008_; lean_object* v_userInfo_1009_; lean_object* v_host_1010_; lean_object* v_port_1011_; uint8_t v___x_1012_; 
v_userInfo_1006_ = lean_ctor_get(v_x_1004_, 0);
v_host_1007_ = lean_ctor_get(v_x_1004_, 1);
v_port_1008_ = lean_ctor_get(v_x_1004_, 2);
v_userInfo_1009_ = lean_ctor_get(v_x_1005_, 0);
v_host_1010_ = lean_ctor_get(v_x_1005_, 1);
v_port_1011_ = lean_ctor_get(v_x_1005_, 2);
v___x_1012_ = l_Option_instBEq_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0(v_userInfo_1006_, v_userInfo_1009_);
if (v___x_1012_ == 0)
{
return v___x_1012_;
}
else
{
uint8_t v___x_1013_; 
v___x_1013_ = l_Std_Http_URI_instBEqHost_beq(v_host_1007_, v_host_1010_);
if (v___x_1013_ == 0)
{
return v___x_1013_;
}
else
{
uint8_t v___x_1014_; 
v___x_1014_ = l_Std_Http_URI_instDecidableEqPort_decEq(v_port_1008_, v_port_1011_);
return v___x_1014_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqAuthority_beq___boxed(lean_object* v_x_1015_, lean_object* v_x_1016_){
_start:
{
uint8_t v_res_1017_; lean_object* v_r_1018_; 
v_res_1017_ = l_Std_Http_URI_instBEqAuthority_beq(v_x_1015_, v_x_1016_);
lean_dec_ref(v_x_1016_);
lean_dec_ref(v_x_1015_);
v_r_1018_ = lean_box(v_res_1017_);
return v_r_1018_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringAuthority___lam__0(lean_object* v_auth_1024_){
_start:
{
lean_object* v___y_1026_; lean_object* v___y_1027_; lean_object* v___y_1028_; lean_object* v_userInfo_1031_; lean_object* v_host_1032_; lean_object* v_port_1033_; lean_object* v___y_1035_; lean_object* v___y_1036_; lean_object* v___y_1045_; 
v_userInfo_1031_ = lean_ctor_get(v_auth_1024_, 0);
lean_inc(v_userInfo_1031_);
v_host_1032_ = lean_ctor_get(v_auth_1024_, 1);
lean_inc_ref(v_host_1032_);
v_port_1033_ = lean_ctor_get(v_auth_1024_, 2);
lean_inc(v_port_1033_);
lean_dec_ref(v_auth_1024_);
if (lean_obj_tag(v_userInfo_1031_) == 0)
{
lean_object* v___x_1055_; 
v___x_1055_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_1045_ = v___x_1055_;
goto v___jp_1044_;
}
else
{
lean_object* v_val_1056_; lean_object* v_password_1057_; 
v_val_1056_ = lean_ctor_get(v_userInfo_1031_, 0);
lean_inc(v_val_1056_);
lean_dec_ref_known(v_userInfo_1031_, 1);
v_password_1057_ = lean_ctor_get(v_val_1056_, 1);
if (lean_obj_tag(v_password_1057_) == 0)
{
lean_object* v_username_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; 
v_username_1058_ = lean_ctor_get(v_val_1056_, 0);
lean_inc_ref(v_username_1058_);
lean_dec(v_val_1056_);
v___x_1059_ = lean_string_from_utf8_unchecked(v_username_1058_);
v___x_1060_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_1061_ = lean_string_append(v___x_1059_, v___x_1060_);
v___y_1045_ = v___x_1061_;
goto v___jp_1044_;
}
else
{
lean_object* v_username_1062_; lean_object* v_val_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; 
lean_inc_ref(v_password_1057_);
v_username_1062_ = lean_ctor_get(v_val_1056_, 0);
lean_inc_ref(v_username_1062_);
lean_dec(v_val_1056_);
v_val_1063_ = lean_ctor_get(v_password_1057_, 0);
lean_inc(v_val_1063_);
lean_dec_ref_known(v_password_1057_, 1);
v___x_1064_ = lean_string_from_utf8_unchecked(v_username_1062_);
v___x_1065_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_1066_ = lean_string_append(v___x_1064_, v___x_1065_);
v___x_1067_ = lean_string_from_utf8_unchecked(v_val_1063_);
v___x_1068_ = lean_string_append(v___x_1066_, v___x_1067_);
lean_dec_ref(v___x_1067_);
v___x_1069_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_1070_ = lean_string_append(v___x_1068_, v___x_1069_);
v___y_1045_ = v___x_1070_;
goto v___jp_1044_;
}
}
v___jp_1025_:
{
lean_object* v___x_1029_; lean_object* v___x_1030_; 
v___x_1029_ = lean_string_append(v___y_1027_, v___y_1026_);
lean_dec_ref(v___y_1026_);
v___x_1030_ = lean_string_append(v___x_1029_, v___y_1028_);
lean_dec_ref(v___y_1028_);
return v___x_1030_;
}
v___jp_1034_:
{
switch(lean_obj_tag(v_port_1033_))
{
case 0:
{
lean_object* v___x_1037_; 
v___x_1037_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_1026_ = v___y_1036_;
v___y_1027_ = v___y_1035_;
v___y_1028_ = v___x_1037_;
goto v___jp_1025_;
}
case 1:
{
lean_object* v___x_1038_; 
v___x_1038_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___y_1026_ = v___y_1036_;
v___y_1027_ = v___y_1035_;
v___y_1028_ = v___x_1038_;
goto v___jp_1025_;
}
default: 
{
uint16_t v_port_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; 
v_port_1039_ = lean_ctor_get_uint16(v_port_1033_, 0);
lean_dec_ref_known(v_port_1033_, 0);
v___x_1040_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_1041_ = lean_uint16_to_nat(v_port_1039_);
v___x_1042_ = l_Nat_reprFast(v___x_1041_);
v___x_1043_ = lean_string_append(v___x_1040_, v___x_1042_);
lean_dec_ref(v___x_1042_);
v___y_1026_ = v___y_1036_;
v___y_1027_ = v___y_1035_;
v___y_1028_ = v___x_1043_;
goto v___jp_1025_;
}
}
}
v___jp_1044_:
{
switch(lean_obj_tag(v_host_1032_))
{
case 0:
{
lean_object* v_name_1046_; 
v_name_1046_ = lean_ctor_get(v_host_1032_, 0);
lean_inc_ref(v_name_1046_);
lean_dec_ref_known(v_host_1032_, 1);
v___y_1035_ = v___y_1045_;
v___y_1036_ = v_name_1046_;
goto v___jp_1034_;
}
case 1:
{
lean_object* v_ipv4_1047_; lean_object* v___x_1048_; 
v_ipv4_1047_ = lean_ctor_get(v_host_1032_, 0);
lean_inc_ref(v_ipv4_1047_);
lean_dec_ref_known(v_host_1032_, 1);
v___x_1048_ = lean_uv_ntop_v4(v_ipv4_1047_);
lean_dec_ref(v_ipv4_1047_);
v___y_1035_ = v___y_1045_;
v___y_1036_ = v___x_1048_;
goto v___jp_1034_;
}
default: 
{
lean_object* v_ipv6_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; 
v_ipv6_1049_ = lean_ctor_get(v_host_1032_, 0);
lean_inc_ref(v_ipv6_1049_);
lean_dec_ref_known(v_host_1032_, 1);
v___x_1050_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_1051_ = lean_uv_ntop_v6(v_ipv6_1049_);
lean_dec_ref(v_ipv6_1049_);
v___x_1052_ = lean_string_append(v___x_1050_, v___x_1051_);
lean_dec_ref(v___x_1051_);
v___x_1053_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_1054_ = lean_string_append(v___x_1052_, v___x_1053_);
v___y_1035_ = v___y_1045_;
v___y_1036_ = v___x_1054_;
goto v___jp_1034_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_1080_, lean_object* v_x_1081_, lean_object* v_x_1082_){
_start:
{
if (lean_obj_tag(v_x_1082_) == 0)
{
lean_dec(v_x_1080_);
return v_x_1081_;
}
else
{
lean_object* v_head_1083_; lean_object* v_tail_1084_; lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1096_; 
v_head_1083_ = lean_ctor_get(v_x_1082_, 0);
v_tail_1084_ = lean_ctor_get(v_x_1082_, 1);
v_isSharedCheck_1096_ = !lean_is_exclusive(v_x_1082_);
if (v_isSharedCheck_1096_ == 0)
{
v___x_1086_ = v_x_1082_;
v_isShared_1087_ = v_isSharedCheck_1096_;
goto v_resetjp_1085_;
}
else
{
lean_inc(v_tail_1084_);
lean_inc(v_head_1083_);
lean_dec(v_x_1082_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1096_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
lean_object* v___x_1089_; 
lean_inc(v_x_1080_);
if (v_isShared_1087_ == 0)
{
lean_ctor_set_tag(v___x_1086_, 5);
lean_ctor_set(v___x_1086_, 1, v_x_1080_);
lean_ctor_set(v___x_1086_, 0, v_x_1081_);
v___x_1089_ = v___x_1086_;
goto v_reusejp_1088_;
}
else
{
lean_object* v_reuseFailAlloc_1095_; 
v_reuseFailAlloc_1095_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1095_, 0, v_x_1081_);
lean_ctor_set(v_reuseFailAlloc_1095_, 1, v_x_1080_);
v___x_1089_ = v_reuseFailAlloc_1095_;
goto v_reusejp_1088_;
}
v_reusejp_1088_:
{
lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1090_ = lean_string_from_utf8_unchecked(v_head_1083_);
v___x_1091_ = l_String_quote(v___x_1090_);
v___x_1092_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1092_, 0, v___x_1091_);
v___x_1093_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1093_, 0, v___x_1089_);
lean_ctor_set(v___x_1093_, 1, v___x_1092_);
v_x_1081_ = v___x_1093_;
v_x_1082_ = v_tail_1084_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1(lean_object* v_x_1097_, lean_object* v_x_1098_, lean_object* v_x_1099_){
_start:
{
if (lean_obj_tag(v_x_1099_) == 0)
{
lean_dec(v_x_1097_);
return v_x_1098_;
}
else
{
lean_object* v_head_1100_; lean_object* v_tail_1101_; lean_object* v___x_1103_; uint8_t v_isShared_1104_; uint8_t v_isSharedCheck_1113_; 
v_head_1100_ = lean_ctor_get(v_x_1099_, 0);
v_tail_1101_ = lean_ctor_get(v_x_1099_, 1);
v_isSharedCheck_1113_ = !lean_is_exclusive(v_x_1099_);
if (v_isSharedCheck_1113_ == 0)
{
v___x_1103_ = v_x_1099_;
v_isShared_1104_ = v_isSharedCheck_1113_;
goto v_resetjp_1102_;
}
else
{
lean_inc(v_tail_1101_);
lean_inc(v_head_1100_);
lean_dec(v_x_1099_);
v___x_1103_ = lean_box(0);
v_isShared_1104_ = v_isSharedCheck_1113_;
goto v_resetjp_1102_;
}
v_resetjp_1102_:
{
lean_object* v___x_1106_; 
lean_inc(v_x_1097_);
if (v_isShared_1104_ == 0)
{
lean_ctor_set_tag(v___x_1103_, 5);
lean_ctor_set(v___x_1103_, 1, v_x_1097_);
lean_ctor_set(v___x_1103_, 0, v_x_1098_);
v___x_1106_ = v___x_1103_;
goto v_reusejp_1105_;
}
else
{
lean_object* v_reuseFailAlloc_1112_; 
v_reuseFailAlloc_1112_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1112_, 0, v_x_1098_);
lean_ctor_set(v_reuseFailAlloc_1112_, 1, v_x_1097_);
v___x_1106_ = v_reuseFailAlloc_1112_;
goto v_reusejp_1105_;
}
v_reusejp_1105_:
{
lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; 
v___x_1107_ = lean_string_from_utf8_unchecked(v_head_1100_);
v___x_1108_ = l_String_quote(v___x_1107_);
v___x_1109_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1109_, 0, v___x_1108_);
v___x_1110_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1110_, 0, v___x_1106_);
lean_ctor_set(v___x_1110_, 1, v___x_1109_);
v___x_1111_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1_spec__2(v_x_1097_, v___x_1110_, v_tail_1101_);
return v___x_1111_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0___lam__0(lean_object* v___y_1114_){
_start:
{
lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; 
v___x_1115_ = lean_string_from_utf8_unchecked(v___y_1114_);
v___x_1116_ = l_String_quote(v___x_1115_);
v___x_1117_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1117_, 0, v___x_1116_);
return v___x_1117_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0(lean_object* v_x_1118_, lean_object* v_x_1119_){
_start:
{
if (lean_obj_tag(v_x_1118_) == 0)
{
lean_object* v___x_1120_; 
lean_dec(v_x_1119_);
v___x_1120_ = lean_box(0);
return v___x_1120_;
}
else
{
lean_object* v_tail_1121_; 
v_tail_1121_ = lean_ctor_get(v_x_1118_, 1);
if (lean_obj_tag(v_tail_1121_) == 0)
{
lean_object* v_head_1122_; lean_object* v___x_1123_; 
lean_dec(v_x_1119_);
v_head_1122_ = lean_ctor_get(v_x_1118_, 0);
lean_inc(v_head_1122_);
lean_dec_ref_known(v_x_1118_, 2);
v___x_1123_ = l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0___lam__0(v_head_1122_);
return v___x_1123_;
}
else
{
lean_object* v_head_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; 
lean_inc(v_tail_1121_);
v_head_1124_ = lean_ctor_get(v_x_1118_, 0);
lean_inc(v_head_1124_);
lean_dec_ref_known(v_x_1118_, 2);
v___x_1125_ = l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0___lam__0(v_head_1124_);
v___x_1126_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1(v_x_1119_, v___x_1125_, v_tail_1121_);
return v___x_1126_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2(void){
_start:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; 
v___x_1131_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__0));
v___x_1132_ = lean_string_length(v___x_1131_);
return v___x_1132_;
}
}
static lean_object* _init_l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3(void){
_start:
{
lean_object* v___x_1133_; lean_object* v___x_1134_; 
v___x_1133_ = lean_obj_once(&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2, &l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2_once, _init_l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2);
v___x_1134_ = lean_nat_to_int(v___x_1133_);
return v___x_1134_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0(lean_object* v_xs_1142_){
_start:
{
lean_object* v___x_1143_; lean_object* v___x_1144_; uint8_t v___x_1145_; 
v___x_1143_ = lean_array_get_size(v_xs_1142_);
v___x_1144_ = lean_unsigned_to_nat(0u);
v___x_1145_ = lean_nat_dec_eq(v___x_1143_, v___x_1144_);
if (v___x_1145_ == 0)
{
lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; 
v___x_1146_ = lean_array_to_list(v_xs_1142_);
v___x_1147_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1));
v___x_1148_ = l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0(v___x_1146_, v___x_1147_);
v___x_1149_ = lean_obj_once(&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3, &l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3_once, _init_l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3);
v___x_1150_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__4));
v___x_1151_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1151_, 0, v___x_1150_);
lean_ctor_set(v___x_1151_, 1, v___x_1148_);
v___x_1152_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__5));
v___x_1153_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1153_, 0, v___x_1151_);
lean_ctor_set(v___x_1153_, 1, v___x_1152_);
v___x_1154_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1154_, 0, v___x_1149_);
lean_ctor_set(v___x_1154_, 1, v___x_1153_);
v___x_1155_ = l_Std_Format_fill(v___x_1154_);
return v___x_1155_;
}
else
{
lean_object* v___x_1156_; 
lean_dec_ref(v_xs_1142_);
v___x_1156_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__7));
return v___x_1156_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr___redArg(lean_object* v_x_1169_){
_start:
{
lean_object* v_segments_1170_; uint8_t v_absolute_1171_; lean_object* v___x_1173_; uint8_t v_isShared_1174_; uint8_t v_isSharedCheck_1203_; 
v_segments_1170_ = lean_ctor_get(v_x_1169_, 0);
v_absolute_1171_ = lean_ctor_get_uint8(v_x_1169_, sizeof(void*)*1);
v_isSharedCheck_1203_ = !lean_is_exclusive(v_x_1169_);
if (v_isSharedCheck_1203_ == 0)
{
v___x_1173_ = v_x_1169_;
v_isShared_1174_ = v_isSharedCheck_1203_;
goto v_resetjp_1172_;
}
else
{
lean_inc(v_segments_1170_);
lean_dec(v_x_1169_);
v___x_1173_ = lean_box(0);
v_isShared_1174_ = v_isSharedCheck_1203_;
goto v_resetjp_1172_;
}
v_resetjp_1172_:
{
lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; uint8_t v___x_1180_; lean_object* v___x_1182_; 
v___x_1175_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_1176_ = ((lean_object*)(l_Std_Http_URI_instReprPath_repr___redArg___closed__3));
v___x_1177_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7);
v___x_1178_ = l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0(v_segments_1170_);
v___x_1179_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1177_);
lean_ctor_set(v___x_1179_, 1, v___x_1178_);
v___x_1180_ = 0;
if (v_isShared_1174_ == 0)
{
lean_ctor_set_tag(v___x_1173_, 6);
lean_ctor_set(v___x_1173_, 0, v___x_1179_);
v___x_1182_ = v___x_1173_;
goto v_reusejp_1181_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v___x_1179_);
v___x_1182_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1181_;
}
v_reusejp_1181_:
{
lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; 
lean_ctor_set_uint8(v___x_1182_, sizeof(void*)*1, v___x_1180_);
v___x_1183_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1183_, 0, v___x_1176_);
lean_ctor_set(v___x_1183_, 1, v___x_1182_);
v___x_1184_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_1185_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1183_);
lean_ctor_set(v___x_1185_, 1, v___x_1184_);
v___x_1186_ = lean_box(1);
v___x_1187_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1187_, 0, v___x_1185_);
lean_ctor_set(v___x_1187_, 1, v___x_1186_);
v___x_1188_ = ((lean_object*)(l_Std_Http_URI_instReprPath_repr___redArg___closed__5));
v___x_1189_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1189_, 0, v___x_1187_);
lean_ctor_set(v___x_1189_, 1, v___x_1188_);
v___x_1190_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1190_, 0, v___x_1189_);
lean_ctor_set(v___x_1190_, 1, v___x_1175_);
v___x_1191_ = l_Bool_repr___redArg(v_absolute_1171_);
v___x_1192_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1192_, 0, v___x_1177_);
lean_ctor_set(v___x_1192_, 1, v___x_1191_);
v___x_1193_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1193_, 0, v___x_1192_);
lean_ctor_set_uint8(v___x_1193_, sizeof(void*)*1, v___x_1180_);
v___x_1194_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1194_, 0, v___x_1190_);
lean_ctor_set(v___x_1194_, 1, v___x_1193_);
v___x_1195_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_1196_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_1197_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1197_, 0, v___x_1196_);
lean_ctor_set(v___x_1197_, 1, v___x_1194_);
v___x_1198_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_1199_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1199_, 0, v___x_1197_);
lean_ctor_set(v___x_1199_, 1, v___x_1198_);
v___x_1200_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1195_);
lean_ctor_set(v___x_1200_, 1, v___x_1199_);
v___x_1201_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1201_, 0, v___x_1200_);
lean_ctor_set_uint8(v___x_1201_, sizeof(void*)*1, v___x_1180_);
return v___x_1201_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr(lean_object* v_x_1204_, lean_object* v_prec_1205_){
_start:
{
lean_object* v___x_1206_; 
v___x_1206_ = l_Std_Http_URI_instReprPath_repr___redArg(v_x_1204_);
return v___x_1206_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr___boxed(lean_object* v_x_1207_, lean_object* v_prec_1208_){
_start:
{
lean_object* v_res_1209_; 
v_res_1209_ = l_Std_Http_URI_instReprPath_repr(v_x_1207_, v_prec_1208_);
lean_dec(v_prec_1208_);
return v_res_1209_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg(lean_object* v_xs_1212_, lean_object* v_ys_1213_, lean_object* v_x_1214_){
_start:
{
lean_object* v_zero_1215_; uint8_t v_isZero_1216_; 
v_zero_1215_ = lean_unsigned_to_nat(0u);
v_isZero_1216_ = lean_nat_dec_eq(v_x_1214_, v_zero_1215_);
if (v_isZero_1216_ == 1)
{
lean_dec(v_x_1214_);
return v_isZero_1216_;
}
else
{
lean_object* v_one_1217_; lean_object* v_n_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; uint8_t v___x_1221_; 
v_one_1217_ = lean_unsigned_to_nat(1u);
v_n_1218_ = lean_nat_sub(v_x_1214_, v_one_1217_);
lean_dec(v_x_1214_);
v___x_1219_ = lean_array_fget_borrowed(v_xs_1212_, v_n_1218_);
v___x_1220_ = lean_array_fget_borrowed(v_ys_1213_, v_n_1218_);
v___x_1221_ = lean_sarray_dec_eq(v___x_1219_, v___x_1220_);
if (v___x_1221_ == 0)
{
lean_dec(v_n_1218_);
return v___x_1221_;
}
else
{
v_x_1214_ = v_n_1218_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg___boxed(lean_object* v_xs_1223_, lean_object* v_ys_1224_, lean_object* v_x_1225_){
_start:
{
uint8_t v_res_1226_; lean_object* v_r_1227_; 
v_res_1226_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg(v_xs_1223_, v_ys_1224_, v_x_1225_);
lean_dec_ref(v_ys_1224_);
lean_dec_ref(v_xs_1223_);
v_r_1227_ = lean_box(v_res_1226_);
return v_r_1227_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqPath_beq(lean_object* v_x_1228_, lean_object* v_x_1229_){
_start:
{
lean_object* v_segments_1230_; uint8_t v_absolute_1231_; lean_object* v_segments_1232_; uint8_t v_absolute_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; uint8_t v___x_1236_; 
v_segments_1230_ = lean_ctor_get(v_x_1228_, 0);
v_absolute_1231_ = lean_ctor_get_uint8(v_x_1228_, sizeof(void*)*1);
v_segments_1232_ = lean_ctor_get(v_x_1229_, 0);
v_absolute_1233_ = lean_ctor_get_uint8(v_x_1229_, sizeof(void*)*1);
v___x_1234_ = lean_array_get_size(v_segments_1230_);
v___x_1235_ = lean_array_get_size(v_segments_1232_);
v___x_1236_ = lean_nat_dec_eq(v___x_1234_, v___x_1235_);
if (v___x_1236_ == 0)
{
return v___x_1236_;
}
else
{
uint8_t v___x_1237_; 
v___x_1237_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg(v_segments_1230_, v_segments_1232_, v___x_1234_);
if (v___x_1237_ == 0)
{
return v___x_1237_;
}
else
{
if (v_absolute_1233_ == 0)
{
if (v_absolute_1231_ == 0)
{
return v___x_1237_;
}
else
{
return v_absolute_1233_;
}
}
else
{
return v_absolute_1231_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqPath_beq___boxed(lean_object* v_x_1238_, lean_object* v_x_1239_){
_start:
{
uint8_t v_res_1240_; lean_object* v_r_1241_; 
v_res_1240_ = l_Std_Http_URI_instBEqPath_beq(v_x_1238_, v_x_1239_);
lean_dec_ref(v_x_1239_);
lean_dec_ref(v_x_1238_);
v_r_1241_ = lean_box(v_res_1240_);
return v_r_1241_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0(lean_object* v_xs_1242_, lean_object* v_ys_1243_, lean_object* v_hsz_1244_, lean_object* v_x_1245_, lean_object* v_x_1246_){
_start:
{
uint8_t v___x_1247_; 
v___x_1247_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg(v_xs_1242_, v_ys_1243_, v_x_1245_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___boxed(lean_object* v_xs_1248_, lean_object* v_ys_1249_, lean_object* v_hsz_1250_, lean_object* v_x_1251_, lean_object* v_x_1252_){
_start:
{
uint8_t v_res_1253_; lean_object* v_r_1254_; 
v_res_1253_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0(v_xs_1248_, v_ys_1249_, v_hsz_1250_, v_x_1251_, v_x_1252_);
lean_dec_ref(v_ys_1249_);
lean_dec_ref(v_xs_1248_);
v_r_1254_ = lean_box(v_res_1253_);
return v_r_1254_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringPath___lam__0(lean_object* v_x_1257_){
_start:
{
lean_object* v___x_1258_; 
v___x_1258_ = lean_string_from_utf8_unchecked(v_x_1257_);
return v___x_1258_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringPath___lam__1(lean_object* v___f_1279_, lean_object* v_path_1280_){
_start:
{
lean_object* v_segments_1281_; uint8_t v_absolute_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; size_t v_sz_1285_; size_t v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v_result_1289_; 
v_segments_1281_ = lean_ctor_get(v_path_1280_, 0);
lean_inc_ref(v_segments_1281_);
v_absolute_1282_ = lean_ctor_get_uint8(v_path_1280_, sizeof(void*)*1);
lean_dec_ref(v_path_1280_);
v___x_1283_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___x_1284_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__10));
v_sz_1285_ = lean_array_size(v_segments_1281_);
v___x_1286_ = ((size_t)0ULL);
v___x_1287_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1284_, v___f_1279_, v_sz_1285_, v___x_1286_, v_segments_1281_);
v___x_1288_ = lean_array_to_list(v___x_1287_);
v_result_1289_ = l_String_intercalate(v___x_1283_, v___x_1288_);
if (v_absolute_1282_ == 0)
{
return v_result_1289_;
}
else
{
lean_object* v___x_1290_; 
v___x_1290_ = lean_string_append(v___x_1283_, v_result_1289_);
lean_dec_ref(v_result_1289_);
return v___x_1290_;
}
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_Path_isEmpty(lean_object* v_p_1295_){
_start:
{
lean_object* v_segments_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; uint8_t v___x_1299_; 
v_segments_1296_ = lean_ctor_get(v_p_1295_, 0);
v___x_1297_ = lean_array_get_size(v_segments_1296_);
v___x_1298_ = lean_unsigned_to_nat(0u);
v___x_1299_ = lean_nat_dec_eq(v___x_1297_, v___x_1298_);
return v___x_1299_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_isEmpty___boxed(lean_object* v_p_1300_){
_start:
{
uint8_t v_res_1301_; lean_object* v_r_1302_; 
v_res_1301_ = l_Std_Http_URI_Path_isEmpty(v_p_1300_);
lean_dec_ref(v_p_1300_);
v_r_1302_ = lean_box(v_res_1301_);
return v_r_1302_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parent(lean_object* v_p_1303_){
_start:
{
lean_object* v_segments_1304_; uint8_t v_absolute_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; uint8_t v___x_1308_; 
v_segments_1304_ = lean_ctor_get(v_p_1303_, 0);
v_absolute_1305_ = lean_ctor_get_uint8(v_p_1303_, sizeof(void*)*1);
v___x_1306_ = lean_array_get_size(v_segments_1304_);
v___x_1307_ = lean_unsigned_to_nat(0u);
v___x_1308_ = lean_nat_dec_eq(v___x_1306_, v___x_1307_);
if (v___x_1308_ == 0)
{
lean_object* v___x_1310_; uint8_t v_isShared_1311_; uint8_t v_isSharedCheck_1316_; 
lean_inc_ref(v_segments_1304_);
v_isSharedCheck_1316_ = !lean_is_exclusive(v_p_1303_);
if (v_isSharedCheck_1316_ == 0)
{
lean_object* v_unused_1317_; 
v_unused_1317_ = lean_ctor_get(v_p_1303_, 0);
lean_dec(v_unused_1317_);
v___x_1310_ = v_p_1303_;
v_isShared_1311_ = v_isSharedCheck_1316_;
goto v_resetjp_1309_;
}
else
{
lean_dec(v_p_1303_);
v___x_1310_ = lean_box(0);
v_isShared_1311_ = v_isSharedCheck_1316_;
goto v_resetjp_1309_;
}
v_resetjp_1309_:
{
lean_object* v___x_1312_; lean_object* v___x_1314_; 
v___x_1312_ = lean_array_pop(v_segments_1304_);
if (v_isShared_1311_ == 0)
{
lean_ctor_set(v___x_1310_, 0, v___x_1312_);
v___x_1314_ = v___x_1310_;
goto v_reusejp_1313_;
}
else
{
lean_object* v_reuseFailAlloc_1315_; 
v_reuseFailAlloc_1315_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1315_, 0, v___x_1312_);
lean_ctor_set_uint8(v_reuseFailAlloc_1315_, sizeof(void*)*1, v_absolute_1305_);
v___x_1314_ = v_reuseFailAlloc_1315_;
goto v_reusejp_1313_;
}
v_reusejp_1313_:
{
return v___x_1314_;
}
}
}
else
{
return v_p_1303_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_join(lean_object* v_p1_1318_, lean_object* v_p2_1319_){
_start:
{
uint8_t v_absolute_1320_; 
v_absolute_1320_ = lean_ctor_get_uint8(v_p2_1319_, sizeof(void*)*1);
if (v_absolute_1320_ == 0)
{
lean_object* v_segments_1321_; lean_object* v_segments_1322_; uint8_t v_absolute_1323_; lean_object* v___x_1325_; uint8_t v_isShared_1326_; uint8_t v_isSharedCheck_1331_; 
v_segments_1321_ = lean_ctor_get(v_p2_1319_, 0);
v_segments_1322_ = lean_ctor_get(v_p1_1318_, 0);
v_absolute_1323_ = lean_ctor_get_uint8(v_p1_1318_, sizeof(void*)*1);
v_isSharedCheck_1331_ = !lean_is_exclusive(v_p1_1318_);
if (v_isSharedCheck_1331_ == 0)
{
v___x_1325_ = v_p1_1318_;
v_isShared_1326_ = v_isSharedCheck_1331_;
goto v_resetjp_1324_;
}
else
{
lean_inc(v_segments_1322_);
lean_dec(v_p1_1318_);
v___x_1325_ = lean_box(0);
v_isShared_1326_ = v_isSharedCheck_1331_;
goto v_resetjp_1324_;
}
v_resetjp_1324_:
{
lean_object* v___x_1327_; lean_object* v___x_1329_; 
v___x_1327_ = l_Array_append___redArg(v_segments_1322_, v_segments_1321_);
if (v_isShared_1326_ == 0)
{
lean_ctor_set(v___x_1325_, 0, v___x_1327_);
v___x_1329_ = v___x_1325_;
goto v_reusejp_1328_;
}
else
{
lean_object* v_reuseFailAlloc_1330_; 
v_reuseFailAlloc_1330_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1330_, 0, v___x_1327_);
lean_ctor_set_uint8(v_reuseFailAlloc_1330_, sizeof(void*)*1, v_absolute_1323_);
v___x_1329_ = v_reuseFailAlloc_1330_;
goto v_reusejp_1328_;
}
v_reusejp_1328_:
{
return v___x_1329_;
}
}
}
else
{
lean_dec_ref(v_p1_1318_);
lean_inc_ref(v_p2_1319_);
return v_p2_1319_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_join___boxed(lean_object* v_p1_1332_, lean_object* v_p2_1333_){
_start:
{
lean_object* v_res_1334_; 
v_res_1334_ = l_Std_Http_URI_Path_join(v_p1_1332_, v_p2_1333_);
lean_dec_ref(v_p2_1333_);
return v_res_1334_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_append(lean_object* v_p_1335_, lean_object* v_segment_1336_){
_start:
{
lean_object* v_segments_1337_; uint8_t v_absolute_1338_; lean_object* v___x_1340_; uint8_t v_isShared_1341_; uint8_t v_isSharedCheck_1347_; 
v_segments_1337_ = lean_ctor_get(v_p_1335_, 0);
v_absolute_1338_ = lean_ctor_get_uint8(v_p_1335_, sizeof(void*)*1);
v_isSharedCheck_1347_ = !lean_is_exclusive(v_p_1335_);
if (v_isSharedCheck_1347_ == 0)
{
v___x_1340_ = v_p_1335_;
v_isShared_1341_ = v_isSharedCheck_1347_;
goto v_resetjp_1339_;
}
else
{
lean_inc(v_segments_1337_);
lean_dec(v_p_1335_);
v___x_1340_ = lean_box(0);
v_isShared_1341_ = v_isSharedCheck_1347_;
goto v_resetjp_1339_;
}
v_resetjp_1339_:
{
lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1345_; 
v___x_1342_ = l_Std_Http_URI_EncodedSegment_encode(v_segment_1336_);
v___x_1343_ = lean_array_push(v_segments_1337_, v___x_1342_);
if (v_isShared_1341_ == 0)
{
lean_ctor_set(v___x_1340_, 0, v___x_1343_);
v___x_1345_ = v___x_1340_;
goto v_reusejp_1344_;
}
else
{
lean_object* v_reuseFailAlloc_1346_; 
v_reuseFailAlloc_1346_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1346_, 0, v___x_1343_);
lean_ctor_set_uint8(v_reuseFailAlloc_1346_, sizeof(void*)*1, v_absolute_1338_);
v___x_1345_ = v_reuseFailAlloc_1346_;
goto v_reusejp_1344_;
}
v_reusejp_1344_:
{
return v___x_1345_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_append___boxed(lean_object* v_p_1348_, lean_object* v_segment_1349_){
_start:
{
lean_object* v_res_1350_; 
v_res_1350_ = l_Std_Http_URI_Path_append(v_p_1348_, v_segment_1349_);
lean_dec_ref(v_segment_1349_);
return v_res_1350_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_appendEncoded(lean_object* v_p_1351_, lean_object* v_segment_1352_){
_start:
{
lean_object* v_segments_1353_; uint8_t v_absolute_1354_; lean_object* v___x_1356_; uint8_t v_isShared_1357_; uint8_t v_isSharedCheck_1362_; 
v_segments_1353_ = lean_ctor_get(v_p_1351_, 0);
v_absolute_1354_ = lean_ctor_get_uint8(v_p_1351_, sizeof(void*)*1);
v_isSharedCheck_1362_ = !lean_is_exclusive(v_p_1351_);
if (v_isSharedCheck_1362_ == 0)
{
v___x_1356_ = v_p_1351_;
v_isShared_1357_ = v_isSharedCheck_1362_;
goto v_resetjp_1355_;
}
else
{
lean_inc(v_segments_1353_);
lean_dec(v_p_1351_);
v___x_1356_ = lean_box(0);
v_isShared_1357_ = v_isSharedCheck_1362_;
goto v_resetjp_1355_;
}
v_resetjp_1355_:
{
lean_object* v___x_1358_; lean_object* v___x_1360_; 
v___x_1358_ = lean_array_push(v_segments_1353_, v_segment_1352_);
if (v_isShared_1357_ == 0)
{
lean_ctor_set(v___x_1356_, 0, v___x_1358_);
v___x_1360_ = v___x_1356_;
goto v_reusejp_1359_;
}
else
{
lean_object* v_reuseFailAlloc_1361_; 
v_reuseFailAlloc_1361_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1361_, 0, v___x_1358_);
lean_ctor_set_uint8(v_reuseFailAlloc_1361_, sizeof(void*)*1, v_absolute_1354_);
v___x_1360_ = v_reuseFailAlloc_1361_;
goto v_reusejp_1359_;
}
v_reusejp_1359_:
{
return v___x_1360_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop(lean_object* v_input_1365_, lean_object* v_output_1366_){
_start:
{
if (lean_obj_tag(v_input_1365_) == 0)
{
lean_object* v___x_1367_; 
v___x_1367_ = l_List_reverse___redArg(v_output_1366_);
return v___x_1367_;
}
else
{
lean_object* v_head_1368_; lean_object* v_tail_1369_; lean_object* v___x_1371_; uint8_t v_isShared_1372_; uint8_t v_isSharedCheck_1386_; 
v_head_1368_ = lean_ctor_get(v_input_1365_, 0);
v_tail_1369_ = lean_ctor_get(v_input_1365_, 1);
v_isSharedCheck_1386_ = !lean_is_exclusive(v_input_1365_);
if (v_isSharedCheck_1386_ == 0)
{
v___x_1371_ = v_input_1365_;
v_isShared_1372_ = v_isSharedCheck_1386_;
goto v_resetjp_1370_;
}
else
{
lean_inc(v_tail_1369_);
lean_inc(v_head_1368_);
lean_dec(v_input_1365_);
v___x_1371_ = lean_box(0);
v_isShared_1372_ = v_isSharedCheck_1386_;
goto v_resetjp_1370_;
}
v_resetjp_1370_:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; uint8_t v___x_1375_; 
lean_inc(v_head_1368_);
v___x_1373_ = lean_string_from_utf8_unchecked(v_head_1368_);
v___x_1374_ = ((lean_object*)(l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__0));
v___x_1375_ = lean_string_dec_eq(v___x_1373_, v___x_1374_);
if (v___x_1375_ == 0)
{
lean_object* v___x_1376_; uint8_t v___x_1377_; 
v___x_1376_ = ((lean_object*)(l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__1));
v___x_1377_ = lean_string_dec_eq(v___x_1373_, v___x_1376_);
lean_dec_ref(v___x_1373_);
if (v___x_1377_ == 0)
{
lean_object* v___x_1379_; 
if (v_isShared_1372_ == 0)
{
lean_ctor_set(v___x_1371_, 1, v_output_1366_);
v___x_1379_ = v___x_1371_;
goto v_reusejp_1378_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v_head_1368_);
lean_ctor_set(v_reuseFailAlloc_1381_, 1, v_output_1366_);
v___x_1379_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1378_;
}
v_reusejp_1378_:
{
v_input_1365_ = v_tail_1369_;
v_output_1366_ = v___x_1379_;
goto _start;
}
}
else
{
lean_del_object(v___x_1371_);
lean_dec(v_head_1368_);
if (lean_obj_tag(v_output_1366_) == 0)
{
v_input_1365_ = v_tail_1369_;
goto _start;
}
else
{
lean_object* v_tail_1383_; 
v_tail_1383_ = lean_ctor_get(v_output_1366_, 1);
lean_inc(v_tail_1383_);
lean_dec_ref_known(v_output_1366_, 2);
v_input_1365_ = v_tail_1369_;
v_output_1366_ = v_tail_1383_;
goto _start;
}
}
}
else
{
lean_dec_ref(v___x_1373_);
lean_del_object(v___x_1371_);
lean_dec(v_head_1368_);
v_input_1365_ = v_tail_1369_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_normalize(lean_object* v_p_1387_){
_start:
{
lean_object* v_segments_1388_; uint8_t v_absolute_1389_; lean_object* v___x_1391_; uint8_t v_isShared_1392_; uint8_t v_isSharedCheck_1400_; 
v_segments_1388_ = lean_ctor_get(v_p_1387_, 0);
v_absolute_1389_ = lean_ctor_get_uint8(v_p_1387_, sizeof(void*)*1);
v_isSharedCheck_1400_ = !lean_is_exclusive(v_p_1387_);
if (v_isSharedCheck_1400_ == 0)
{
v___x_1391_ = v_p_1387_;
v_isShared_1392_ = v_isSharedCheck_1400_;
goto v_resetjp_1390_;
}
else
{
lean_inc(v_segments_1388_);
lean_dec(v_p_1387_);
v___x_1391_ = lean_box(0);
v_isShared_1392_ = v_isSharedCheck_1400_;
goto v_resetjp_1390_;
}
v_resetjp_1390_:
{
lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1398_; 
v___x_1393_ = lean_array_to_list(v_segments_1388_);
v___x_1394_ = lean_box(0);
v___x_1395_ = l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop(v___x_1393_, v___x_1394_);
v___x_1396_ = lean_array_mk(v___x_1395_);
if (v_isShared_1392_ == 0)
{
lean_ctor_set(v___x_1391_, 0, v___x_1396_);
v___x_1398_ = v___x_1391_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1399_; 
v_reuseFailAlloc_1399_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1399_, 0, v___x_1396_);
lean_ctor_set_uint8(v_reuseFailAlloc_1399_, sizeof(void*)*1, v_absolute_1389_);
v___x_1398_ = v_reuseFailAlloc_1399_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
return v___x_1398_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0(size_t v_sz_1401_, size_t v_i_1402_, lean_object* v_bs_1403_){
_start:
{
uint8_t v___x_1404_; 
v___x_1404_ = lean_usize_dec_lt(v_i_1402_, v_sz_1401_);
if (v___x_1404_ == 0)
{
return v_bs_1403_;
}
else
{
lean_object* v_v_1405_; lean_object* v___x_1406_; lean_object* v_bs_x27_1407_; lean_object* v___y_1409_; lean_object* v___x_1414_; 
v_v_1405_ = lean_array_uget(v_bs_1403_, v_i_1402_);
v___x_1406_ = lean_unsigned_to_nat(0u);
v_bs_x27_1407_ = lean_array_uset(v_bs_1403_, v_i_1402_, v___x_1406_);
v___x_1414_ = l_Std_Http_URI_EncodedSegment_decode(v_v_1405_);
if (lean_obj_tag(v___x_1414_) == 0)
{
lean_object* v___x_1415_; 
v___x_1415_ = lean_string_from_utf8_unchecked(v_v_1405_);
v___y_1409_ = v___x_1415_;
goto v___jp_1408_;
}
else
{
lean_object* v_val_1416_; 
lean_dec(v_v_1405_);
v_val_1416_ = lean_ctor_get(v___x_1414_, 0);
lean_inc(v_val_1416_);
lean_dec_ref_known(v___x_1414_, 1);
v___y_1409_ = v_val_1416_;
goto v___jp_1408_;
}
v___jp_1408_:
{
size_t v___x_1410_; size_t v___x_1411_; lean_object* v___x_1412_; 
v___x_1410_ = ((size_t)1ULL);
v___x_1411_ = lean_usize_add(v_i_1402_, v___x_1410_);
v___x_1412_ = lean_array_uset(v_bs_x27_1407_, v_i_1402_, v___y_1409_);
v_i_1402_ = v___x_1411_;
v_bs_1403_ = v___x_1412_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0___boxed(lean_object* v_sz_1417_, lean_object* v_i_1418_, lean_object* v_bs_1419_){
_start:
{
size_t v_sz_boxed_1420_; size_t v_i_boxed_1421_; lean_object* v_res_1422_; 
v_sz_boxed_1420_ = lean_unbox_usize(v_sz_1417_);
lean_dec(v_sz_1417_);
v_i_boxed_1421_ = lean_unbox_usize(v_i_1418_);
lean_dec(v_i_1418_);
v_res_1422_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0(v_sz_boxed_1420_, v_i_boxed_1421_, v_bs_1419_);
return v_res_1422_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_toDecodedSegments(lean_object* v_p_1423_){
_start:
{
lean_object* v_segments_1424_; size_t v_sz_1425_; size_t v___x_1426_; lean_object* v___x_1427_; 
v_segments_1424_ = lean_ctor_get(v_p_1423_, 0);
lean_inc_ref(v_segments_1424_);
lean_dec_ref(v_p_1423_);
v_sz_1425_ = lean_array_size(v_segments_1424_);
v___x_1426_ = ((size_t)0ULL);
v___x_1427_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0(v_sz_1425_, v___x_1426_, v_segments_1424_);
return v___x_1427_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg(lean_object* v_xs_1436_){
_start:
{
lean_object* v___x_1437_; lean_object* v___x_1438_; 
v___x_1437_ = ((lean_object*)(l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__3));
v___x_1438_ = l_Array_repr___redArg(v___x_1437_, v_xs_1436_);
return v___x_1438_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1(lean_object* v_xs_1439_, lean_object* v_x_1440_){
_start:
{
lean_object* v___x_1441_; lean_object* v___x_1442_; 
v___x_1441_ = ((lean_object*)(l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__3));
v___x_1442_ = l_Array_repr___redArg(v___x_1441_, v_xs_1439_);
return v___x_1442_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1___boxed(lean_object* v_xs_1443_, lean_object* v_x_1444_){
_start:
{
lean_object* v_res_1445_; 
v_res_1445_ = l_Std_Http_URI_instReprQuery___aux__1(v_xs_1443_, v_x_1444_);
lean_dec(v_x_1444_);
return v_res_1445_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2_spec__3(lean_object* v_x_1446_, lean_object* v_x_1447_, lean_object* v_x_1448_){
_start:
{
if (lean_obj_tag(v_x_1448_) == 0)
{
lean_dec(v_x_1446_);
return v_x_1447_;
}
else
{
lean_object* v_head_1449_; lean_object* v_tail_1450_; lean_object* v___x_1452_; uint8_t v_isShared_1453_; uint8_t v_isSharedCheck_1459_; 
v_head_1449_ = lean_ctor_get(v_x_1448_, 0);
v_tail_1450_ = lean_ctor_get(v_x_1448_, 1);
v_isSharedCheck_1459_ = !lean_is_exclusive(v_x_1448_);
if (v_isSharedCheck_1459_ == 0)
{
v___x_1452_ = v_x_1448_;
v_isShared_1453_ = v_isSharedCheck_1459_;
goto v_resetjp_1451_;
}
else
{
lean_inc(v_tail_1450_);
lean_inc(v_head_1449_);
lean_dec(v_x_1448_);
v___x_1452_ = lean_box(0);
v_isShared_1453_ = v_isSharedCheck_1459_;
goto v_resetjp_1451_;
}
v_resetjp_1451_:
{
lean_object* v___x_1455_; 
lean_inc(v_x_1446_);
if (v_isShared_1453_ == 0)
{
lean_ctor_set_tag(v___x_1452_, 5);
lean_ctor_set(v___x_1452_, 1, v_x_1446_);
lean_ctor_set(v___x_1452_, 0, v_x_1447_);
v___x_1455_ = v___x_1452_;
goto v_reusejp_1454_;
}
else
{
lean_object* v_reuseFailAlloc_1458_; 
v_reuseFailAlloc_1458_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1458_, 0, v_x_1447_);
lean_ctor_set(v_reuseFailAlloc_1458_, 1, v_x_1446_);
v___x_1455_ = v_reuseFailAlloc_1458_;
goto v_reusejp_1454_;
}
v_reusejp_1454_:
{
lean_object* v___x_1456_; 
v___x_1456_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1456_, 0, v___x_1455_);
lean_ctor_set(v___x_1456_, 1, v_head_1449_);
v_x_1447_ = v___x_1456_;
v_x_1448_ = v_tail_1450_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2(lean_object* v_x_1460_, lean_object* v_x_1461_){
_start:
{
if (lean_obj_tag(v_x_1460_) == 0)
{
lean_object* v___x_1462_; 
lean_dec(v_x_1461_);
v___x_1462_ = lean_box(0);
return v___x_1462_;
}
else
{
lean_object* v_tail_1463_; 
v_tail_1463_ = lean_ctor_get(v_x_1460_, 1);
if (lean_obj_tag(v_tail_1463_) == 0)
{
lean_object* v_head_1464_; 
lean_dec(v_x_1461_);
v_head_1464_ = lean_ctor_get(v_x_1460_, 0);
lean_inc(v_head_1464_);
lean_dec_ref_known(v_x_1460_, 2);
return v_head_1464_;
}
else
{
lean_object* v_head_1465_; lean_object* v___x_1466_; 
lean_inc(v_tail_1463_);
v_head_1465_ = lean_ctor_get(v_x_1460_, 0);
lean_inc(v_head_1465_);
lean_dec_ref_known(v_x_1460_, 2);
v___x_1466_ = l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2_spec__3(v_x_1461_, v_head_1465_, v_tail_1463_);
return v___x_1466_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1(lean_object* v_x_1467_, lean_object* v_x_1468_){
_start:
{
if (lean_obj_tag(v_x_1467_) == 0)
{
lean_object* v___x_1469_; 
v___x_1469_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_1469_;
}
else
{
lean_object* v_val_1470_; lean_object* v___x_1472_; uint8_t v_isShared_1473_; uint8_t v_isSharedCheck_1482_; 
v_val_1470_ = lean_ctor_get(v_x_1467_, 0);
v_isSharedCheck_1482_ = !lean_is_exclusive(v_x_1467_);
if (v_isSharedCheck_1482_ == 0)
{
v___x_1472_ = v_x_1467_;
v_isShared_1473_ = v_isSharedCheck_1482_;
goto v_resetjp_1471_;
}
else
{
lean_inc(v_val_1470_);
lean_dec(v_x_1467_);
v___x_1472_ = lean_box(0);
v_isShared_1473_ = v_isSharedCheck_1482_;
goto v_resetjp_1471_;
}
v_resetjp_1471_:
{
lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1478_; 
v___x_1474_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_1475_ = lean_string_from_utf8_unchecked(v_val_1470_);
v___x_1476_ = l_String_quote(v___x_1475_);
if (v_isShared_1473_ == 0)
{
lean_ctor_set_tag(v___x_1472_, 3);
lean_ctor_set(v___x_1472_, 0, v___x_1476_);
v___x_1478_ = v___x_1472_;
goto v_reusejp_1477_;
}
else
{
lean_object* v_reuseFailAlloc_1481_; 
v_reuseFailAlloc_1481_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1481_, 0, v___x_1476_);
v___x_1478_ = v_reuseFailAlloc_1481_;
goto v_reusejp_1477_;
}
v_reusejp_1477_:
{
lean_object* v___x_1479_; lean_object* v___x_1480_; 
v___x_1479_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1479_, 0, v___x_1474_);
lean_ctor_set(v___x_1479_, 1, v___x_1478_);
v___x_1480_ = l_Repr_addAppParen(v___x_1479_, v_x_1468_);
return v___x_1480_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1___boxed(lean_object* v_x_1483_, lean_object* v_x_1484_){
_start:
{
lean_object* v_res_1485_; 
v_res_1485_ = l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1(v_x_1483_, v_x_1484_);
lean_dec(v_x_1484_);
return v_res_1485_;
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_1488_; lean_object* v___x_1489_; 
v___x_1488_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__0));
v___x_1489_ = lean_string_length(v___x_1488_);
return v___x_1489_;
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_1490_; lean_object* v___x_1491_; 
v___x_1490_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2, &l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2_once, _init_l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2);
v___x_1491_ = lean_nat_to_int(v___x_1490_);
return v___x_1491_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(lean_object* v_x_1496_){
_start:
{
lean_object* v_fst_1497_; lean_object* v_snd_1498_; lean_object* v___x_1500_; uint8_t v_isShared_1501_; uint8_t v_isSharedCheck_1523_; 
v_fst_1497_ = lean_ctor_get(v_x_1496_, 0);
v_snd_1498_ = lean_ctor_get(v_x_1496_, 1);
v_isSharedCheck_1523_ = !lean_is_exclusive(v_x_1496_);
if (v_isSharedCheck_1523_ == 0)
{
v___x_1500_ = v_x_1496_;
v_isShared_1501_ = v_isSharedCheck_1523_;
goto v_resetjp_1499_;
}
else
{
lean_inc(v_snd_1498_);
lean_inc(v_fst_1497_);
lean_dec(v_x_1496_);
v___x_1500_ = lean_box(0);
v_isShared_1501_ = v_isSharedCheck_1523_;
goto v_resetjp_1499_;
}
v_resetjp_1499_:
{
lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1507_; 
v___x_1502_ = lean_string_from_utf8_unchecked(v_fst_1497_);
v___x_1503_ = l_String_quote(v___x_1502_);
v___x_1504_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1504_, 0, v___x_1503_);
v___x_1505_ = lean_box(0);
if (v_isShared_1501_ == 0)
{
lean_ctor_set_tag(v___x_1500_, 1);
lean_ctor_set(v___x_1500_, 1, v___x_1505_);
lean_ctor_set(v___x_1500_, 0, v___x_1504_);
v___x_1507_ = v___x_1500_;
goto v_reusejp_1506_;
}
else
{
lean_object* v_reuseFailAlloc_1522_; 
v_reuseFailAlloc_1522_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1522_, 0, v___x_1504_);
lean_ctor_set(v_reuseFailAlloc_1522_, 1, v___x_1505_);
v___x_1507_ = v_reuseFailAlloc_1522_;
goto v_reusejp_1506_;
}
v_reusejp_1506_:
{
lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; uint8_t v___x_1520_; lean_object* v___x_1521_; 
v___x_1508_ = lean_unsigned_to_nat(0u);
v___x_1509_ = l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1(v_snd_1498_, v___x_1508_);
v___x_1510_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1510_, 0, v___x_1509_);
lean_ctor_set(v___x_1510_, 1, v___x_1507_);
v___x_1511_ = l_List_reverse___redArg(v___x_1510_);
v___x_1512_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1));
v___x_1513_ = l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2(v___x_1511_, v___x_1512_);
v___x_1514_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3, &l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3_once, _init_l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3);
v___x_1515_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__4));
v___x_1516_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1516_, 0, v___x_1515_);
lean_ctor_set(v___x_1516_, 1, v___x_1513_);
v___x_1517_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__5));
v___x_1518_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1518_, 0, v___x_1516_);
lean_ctor_set(v___x_1518_, 1, v___x_1517_);
v___x_1519_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1519_, 0, v___x_1514_);
lean_ctor_set(v___x_1519_, 1, v___x_1518_);
v___x_1520_ = 0;
v___x_1521_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1521_, 0, v___x_1519_);
lean_ctor_set_uint8(v___x_1521_, sizeof(void*)*1, v___x_1520_);
return v___x_1521_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4_spec__6(lean_object* v_x_1524_, lean_object* v_x_1525_, lean_object* v_x_1526_){
_start:
{
if (lean_obj_tag(v_x_1526_) == 0)
{
lean_dec(v_x_1524_);
return v_x_1525_;
}
else
{
lean_object* v_head_1527_; lean_object* v_tail_1528_; lean_object* v___x_1530_; uint8_t v_isShared_1531_; uint8_t v_isSharedCheck_1538_; 
v_head_1527_ = lean_ctor_get(v_x_1526_, 0);
v_tail_1528_ = lean_ctor_get(v_x_1526_, 1);
v_isSharedCheck_1538_ = !lean_is_exclusive(v_x_1526_);
if (v_isSharedCheck_1538_ == 0)
{
v___x_1530_ = v_x_1526_;
v_isShared_1531_ = v_isSharedCheck_1538_;
goto v_resetjp_1529_;
}
else
{
lean_inc(v_tail_1528_);
lean_inc(v_head_1527_);
lean_dec(v_x_1526_);
v___x_1530_ = lean_box(0);
v_isShared_1531_ = v_isSharedCheck_1538_;
goto v_resetjp_1529_;
}
v_resetjp_1529_:
{
lean_object* v___x_1533_; 
lean_inc(v_x_1524_);
if (v_isShared_1531_ == 0)
{
lean_ctor_set_tag(v___x_1530_, 5);
lean_ctor_set(v___x_1530_, 1, v_x_1524_);
lean_ctor_set(v___x_1530_, 0, v_x_1525_);
v___x_1533_ = v___x_1530_;
goto v_reusejp_1532_;
}
else
{
lean_object* v_reuseFailAlloc_1537_; 
v_reuseFailAlloc_1537_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1537_, 0, v_x_1525_);
lean_ctor_set(v_reuseFailAlloc_1537_, 1, v_x_1524_);
v___x_1533_ = v_reuseFailAlloc_1537_;
goto v_reusejp_1532_;
}
v_reusejp_1532_:
{
lean_object* v___x_1534_; lean_object* v___x_1535_; 
v___x_1534_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(v_head_1527_);
v___x_1535_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1535_, 0, v___x_1533_);
lean_ctor_set(v___x_1535_, 1, v___x_1534_);
v_x_1525_ = v___x_1535_;
v_x_1526_ = v_tail_1528_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4(lean_object* v_x_1539_, lean_object* v_x_1540_, lean_object* v_x_1541_){
_start:
{
if (lean_obj_tag(v_x_1541_) == 0)
{
lean_dec(v_x_1539_);
return v_x_1540_;
}
else
{
lean_object* v_head_1542_; lean_object* v_tail_1543_; lean_object* v___x_1545_; uint8_t v_isShared_1546_; uint8_t v_isSharedCheck_1553_; 
v_head_1542_ = lean_ctor_get(v_x_1541_, 0);
v_tail_1543_ = lean_ctor_get(v_x_1541_, 1);
v_isSharedCheck_1553_ = !lean_is_exclusive(v_x_1541_);
if (v_isSharedCheck_1553_ == 0)
{
v___x_1545_ = v_x_1541_;
v_isShared_1546_ = v_isSharedCheck_1553_;
goto v_resetjp_1544_;
}
else
{
lean_inc(v_tail_1543_);
lean_inc(v_head_1542_);
lean_dec(v_x_1541_);
v___x_1545_ = lean_box(0);
v_isShared_1546_ = v_isSharedCheck_1553_;
goto v_resetjp_1544_;
}
v_resetjp_1544_:
{
lean_object* v___x_1548_; 
lean_inc(v_x_1539_);
if (v_isShared_1546_ == 0)
{
lean_ctor_set_tag(v___x_1545_, 5);
lean_ctor_set(v___x_1545_, 1, v_x_1539_);
lean_ctor_set(v___x_1545_, 0, v_x_1540_);
v___x_1548_ = v___x_1545_;
goto v_reusejp_1547_;
}
else
{
lean_object* v_reuseFailAlloc_1552_; 
v_reuseFailAlloc_1552_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1552_, 0, v_x_1540_);
lean_ctor_set(v_reuseFailAlloc_1552_, 1, v_x_1539_);
v___x_1548_ = v_reuseFailAlloc_1552_;
goto v_reusejp_1547_;
}
v_reusejp_1547_:
{
lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; 
v___x_1549_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(v_head_1542_);
v___x_1550_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1550_, 0, v___x_1548_);
lean_ctor_set(v___x_1550_, 1, v___x_1549_);
v___x_1551_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4_spec__6(v_x_1539_, v___x_1550_, v_tail_1543_);
return v___x_1551_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1(lean_object* v_x_1554_, lean_object* v_x_1555_){
_start:
{
if (lean_obj_tag(v_x_1554_) == 0)
{
lean_object* v___x_1556_; 
lean_dec(v_x_1555_);
v___x_1556_ = lean_box(0);
return v___x_1556_;
}
else
{
lean_object* v_tail_1557_; 
v_tail_1557_ = lean_ctor_get(v_x_1554_, 1);
if (lean_obj_tag(v_tail_1557_) == 0)
{
lean_object* v_head_1558_; lean_object* v___x_1559_; 
lean_dec(v_x_1555_);
v_head_1558_ = lean_ctor_get(v_x_1554_, 0);
lean_inc(v_head_1558_);
lean_dec_ref_known(v_x_1554_, 2);
v___x_1559_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(v_head_1558_);
return v___x_1559_;
}
else
{
lean_object* v_head_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; 
lean_inc(v_tail_1557_);
v_head_1560_ = lean_ctor_get(v_x_1554_, 0);
lean_inc(v_head_1560_);
lean_dec_ref_known(v_x_1554_, 2);
v___x_1561_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(v_head_1560_);
v___x_1562_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4(v_x_1555_, v___x_1561_, v_tail_1557_);
return v___x_1562_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Http_URI_instReprQuery_spec__0(lean_object* v_xs_1563_){
_start:
{
lean_object* v___x_1564_; lean_object* v___x_1565_; uint8_t v___x_1566_; 
v___x_1564_ = lean_array_get_size(v_xs_1563_);
v___x_1565_ = lean_unsigned_to_nat(0u);
v___x_1566_ = lean_nat_dec_eq(v___x_1564_, v___x_1565_);
if (v___x_1566_ == 0)
{
lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; 
v___x_1567_ = lean_array_to_list(v_xs_1563_);
v___x_1568_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1));
v___x_1569_ = l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1(v___x_1567_, v___x_1568_);
v___x_1570_ = lean_obj_once(&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3, &l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3_once, _init_l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3);
v___x_1571_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__4));
v___x_1572_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1572_, 0, v___x_1571_);
lean_ctor_set(v___x_1572_, 1, v___x_1569_);
v___x_1573_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__5));
v___x_1574_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1574_, 0, v___x_1572_);
lean_ctor_set(v___x_1574_, 1, v___x_1573_);
v___x_1575_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1575_, 0, v___x_1570_);
lean_ctor_set(v___x_1575_, 1, v___x_1574_);
v___x_1576_ = l_Std_Format_fill(v___x_1575_);
return v___x_1576_;
}
else
{
lean_object* v___x_1577_; 
lean_dec_ref(v_xs_1563_);
v___x_1577_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__7));
return v___x_1577_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___lam__0(lean_object* v___y_1578_, lean_object* v___y_1579_){
_start:
{
lean_object* v___x_1580_; 
v___x_1580_ = l_Array_repr___at___00Std_Http_URI_instReprQuery_spec__0(v___y_1578_);
return v___x_1580_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___lam__0___boxed(lean_object* v___y_1581_, lean_object* v___y_1582_){
_start:
{
lean_object* v_res_1583_; 
v_res_1583_ = l_Std_Http_URI_instReprQuery___lam__0(v___y_1581_, v___y_1582_);
lean_dec(v___y_1582_);
return v_res_1583_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0(lean_object* v_x_1586_, lean_object* v_x_1587_){
_start:
{
lean_object* v___x_1588_; 
v___x_1588_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(v_x_1586_);
return v___x_1588_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___boxed(lean_object* v_x_1589_, lean_object* v_x_1590_){
_start:
{
lean_object* v_res_1591_; 
v_res_1591_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0(v_x_1589_, v_x_1590_);
lean_dec(v_x_1590_);
return v_res_1591_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___aux__1___lam__0(lean_object* v___f_1596_, lean_object* v_x_1597_, lean_object* v_x_1598_){
_start:
{
lean_object* v_fst_1599_; lean_object* v_snd_1600_; lean_object* v_fst_1601_; lean_object* v_snd_1602_; uint8_t v___x_1603_; 
v_fst_1599_ = lean_ctor_get(v_x_1597_, 0);
lean_inc(v_fst_1599_);
v_snd_1600_ = lean_ctor_get(v_x_1597_, 1);
lean_inc(v_snd_1600_);
lean_dec_ref(v_x_1597_);
v_fst_1601_ = lean_ctor_get(v_x_1598_, 0);
lean_inc(v_fst_1601_);
v_snd_1602_ = lean_ctor_get(v_x_1598_, 1);
lean_inc(v_snd_1602_);
lean_dec_ref(v_x_1598_);
v___x_1603_ = lean_sarray_dec_eq(v_fst_1599_, v_fst_1601_);
lean_dec(v_fst_1601_);
lean_dec(v_fst_1599_);
if (v___x_1603_ == 0)
{
lean_dec(v_snd_1602_);
lean_dec(v_snd_1600_);
lean_dec_ref(v___f_1596_);
return v___x_1603_;
}
else
{
uint8_t v___x_1604_; 
v___x_1604_ = l_Option_instBEq_beq___redArg(v___f_1596_, v_snd_1600_, v_snd_1602_);
return v___x_1604_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___aux__1___lam__0___boxed(lean_object* v___f_1605_, lean_object* v_x_1606_, lean_object* v_x_1607_){
_start:
{
uint8_t v_res_1608_; lean_object* v_r_1609_; 
v_res_1608_ = l_Std_Http_URI_instBEqQuery___aux__1___lam__0(v___f_1605_, v_x_1606_, v_x_1607_);
v_r_1609_ = lean_box(v_res_1608_);
return v_r_1609_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___aux__1(lean_object* v_xs_1613_, lean_object* v_ys_1614_){
_start:
{
lean_object* v___x_1615_; lean_object* v___x_1616_; uint8_t v___x_1617_; 
v___x_1615_ = lean_array_get_size(v_xs_1613_);
v___x_1616_ = lean_array_get_size(v_ys_1614_);
v___x_1617_ = lean_nat_dec_eq(v___x_1615_, v___x_1616_);
if (v___x_1617_ == 0)
{
return v___x_1617_;
}
else
{
lean_object* v___f_1618_; uint8_t v___x_1619_; 
v___f_1618_ = ((lean_object*)(l_Std_Http_URI_instBEqQuery___aux__1___closed__1));
v___x_1619_ = l_Array_isEqvAux___redArg(v_xs_1613_, v_ys_1614_, v___f_1618_, v___x_1615_);
return v___x_1619_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___aux__1___boxed(lean_object* v_xs_1620_, lean_object* v_ys_1621_){
_start:
{
uint8_t v_res_1622_; lean_object* v_r_1623_; 
v_res_1622_ = l_Std_Http_URI_instBEqQuery___aux__1(v_xs_1620_, v_ys_1621_);
lean_dec_ref(v_ys_1621_);
lean_dec_ref(v_xs_1620_);
v_r_1623_ = lean_box(v_res_1622_);
return v_r_1623_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_URI_instBEqQuery_spec__0(lean_object* v_x_1624_, lean_object* v_x_1625_){
_start:
{
if (lean_obj_tag(v_x_1624_) == 0)
{
if (lean_obj_tag(v_x_1625_) == 0)
{
uint8_t v___x_1626_; 
v___x_1626_ = 1;
return v___x_1626_;
}
else
{
uint8_t v___x_1627_; 
v___x_1627_ = 0;
return v___x_1627_;
}
}
else
{
if (lean_obj_tag(v_x_1625_) == 0)
{
uint8_t v___x_1628_; 
v___x_1628_ = 0;
return v___x_1628_;
}
else
{
lean_object* v_val_1629_; lean_object* v_val_1630_; uint8_t v___x_1631_; 
v_val_1629_ = lean_ctor_get(v_x_1624_, 0);
v_val_1630_ = lean_ctor_get(v_x_1625_, 0);
v___x_1631_ = lean_sarray_dec_eq(v_val_1629_, v_val_1630_);
return v___x_1631_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_URI_instBEqQuery_spec__0___boxed(lean_object* v_x_1632_, lean_object* v_x_1633_){
_start:
{
uint8_t v_res_1634_; lean_object* v_r_1635_; 
v_res_1634_ = l_Option_instBEq_beq___at___00Std_Http_URI_instBEqQuery_spec__0(v_x_1632_, v_x_1633_);
lean_dec(v_x_1633_);
lean_dec(v_x_1632_);
v_r_1635_ = lean_box(v_res_1634_);
return v_r_1635_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(lean_object* v_xs_1636_, lean_object* v_ys_1637_, lean_object* v_x_1638_){
_start:
{
lean_object* v_zero_1639_; uint8_t v_isZero_1640_; 
v_zero_1639_ = lean_unsigned_to_nat(0u);
v_isZero_1640_ = lean_nat_dec_eq(v_x_1638_, v_zero_1639_);
if (v_isZero_1640_ == 1)
{
lean_dec(v_x_1638_);
return v_isZero_1640_;
}
else
{
lean_object* v_one_1641_; lean_object* v_n_1642_; lean_object* v___x_1643_; lean_object* v_fst_1644_; lean_object* v_snd_1645_; lean_object* v___x_1646_; lean_object* v_fst_1647_; lean_object* v_snd_1648_; uint8_t v___x_1649_; 
v_one_1641_ = lean_unsigned_to_nat(1u);
v_n_1642_ = lean_nat_sub(v_x_1638_, v_one_1641_);
lean_dec(v_x_1638_);
v___x_1643_ = lean_array_fget_borrowed(v_xs_1636_, v_n_1642_);
v_fst_1644_ = lean_ctor_get(v___x_1643_, 0);
v_snd_1645_ = lean_ctor_get(v___x_1643_, 1);
v___x_1646_ = lean_array_fget_borrowed(v_ys_1637_, v_n_1642_);
v_fst_1647_ = lean_ctor_get(v___x_1646_, 0);
v_snd_1648_ = lean_ctor_get(v___x_1646_, 1);
v___x_1649_ = lean_sarray_dec_eq(v_fst_1644_, v_fst_1647_);
if (v___x_1649_ == 0)
{
lean_dec(v_n_1642_);
return v___x_1649_;
}
else
{
uint8_t v___x_1650_; 
v___x_1650_ = l_Option_instBEq_beq___at___00Std_Http_URI_instBEqQuery_spec__0(v_snd_1645_, v_snd_1648_);
if (v___x_1650_ == 0)
{
lean_dec(v_n_1642_);
return v___x_1650_;
}
else
{
v_x_1638_ = v_n_1642_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg___boxed(lean_object* v_xs_1652_, lean_object* v_ys_1653_, lean_object* v_x_1654_){
_start:
{
uint8_t v_res_1655_; lean_object* v_r_1656_; 
v_res_1655_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(v_xs_1652_, v_ys_1653_, v_x_1654_);
lean_dec_ref(v_ys_1653_);
lean_dec_ref(v_xs_1652_);
v_r_1656_ = lean_box(v_res_1655_);
return v_r_1656_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___lam__0(lean_object* v___y_1657_, lean_object* v___y_1658_){
_start:
{
lean_object* v___x_1659_; lean_object* v___x_1660_; uint8_t v___x_1661_; 
v___x_1659_ = lean_array_get_size(v___y_1657_);
v___x_1660_ = lean_array_get_size(v___y_1658_);
v___x_1661_ = lean_nat_dec_eq(v___x_1659_, v___x_1660_);
if (v___x_1661_ == 0)
{
return v___x_1661_;
}
else
{
uint8_t v___x_1662_; 
v___x_1662_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(v___y_1657_, v___y_1658_, v___x_1659_);
return v___x_1662_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___lam__0___boxed(lean_object* v___y_1663_, lean_object* v___y_1664_){
_start:
{
uint8_t v_res_1665_; lean_object* v_r_1666_; 
v_res_1665_ = l_Std_Http_URI_instBEqQuery___lam__0(v___y_1663_, v___y_1664_);
lean_dec_ref(v___y_1664_);
lean_dec_ref(v___y_1663_);
v_r_1666_ = lean_box(v_res_1665_);
return v_r_1666_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1(lean_object* v_xs_1669_, lean_object* v_ys_1670_, lean_object* v_hsz_1671_, lean_object* v_x_1672_, lean_object* v_x_1673_){
_start:
{
uint8_t v___x_1674_; 
v___x_1674_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(v_xs_1669_, v_ys_1670_, v_x_1672_);
return v___x_1674_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___boxed(lean_object* v_xs_1675_, lean_object* v_ys_1676_, lean_object* v_hsz_1677_, lean_object* v_x_1678_, lean_object* v_x_1679_){
_start:
{
uint8_t v_res_1680_; lean_object* v_r_1681_; 
v_res_1680_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1(v_xs_1675_, v_ys_1676_, v_hsz_1677_, v_x_1678_, v_x_1679_);
lean_dec_ref(v_ys_1676_);
lean_dec_ref(v_xs_1675_);
v_r_1681_ = lean_box(v_res_1680_);
return v_r_1681_;
}
}
LEAN_EXPORT lean_object* l_List_eraseDups___at___00Std_Http_URI_Query_names_spec__1(lean_object* v_as_1682_){
_start:
{
lean_object* v___f_1683_; lean_object* v___x_1684_; 
v___f_1683_ = ((lean_object*)(l_Std_Http_URI_instBEqQuery___aux__1___closed__0));
v___x_1684_ = l_List_eraseDupsBy___redArg(v___f_1683_, v_as_1682_);
return v___x_1684_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_names_spec__0(size_t v_sz_1685_, size_t v_i_1686_, lean_object* v_bs_1687_){
_start:
{
uint8_t v___x_1688_; 
v___x_1688_ = lean_usize_dec_lt(v_i_1686_, v_sz_1685_);
if (v___x_1688_ == 0)
{
return v_bs_1687_;
}
else
{
lean_object* v_v_1689_; lean_object* v_fst_1690_; lean_object* v___x_1691_; lean_object* v_bs_x27_1692_; size_t v___x_1693_; size_t v___x_1694_; lean_object* v___x_1695_; 
v_v_1689_ = lean_array_uget_borrowed(v_bs_1687_, v_i_1686_);
v_fst_1690_ = lean_ctor_get(v_v_1689_, 0);
lean_inc(v_fst_1690_);
v___x_1691_ = lean_unsigned_to_nat(0u);
v_bs_x27_1692_ = lean_array_uset(v_bs_1687_, v_i_1686_, v___x_1691_);
v___x_1693_ = ((size_t)1ULL);
v___x_1694_ = lean_usize_add(v_i_1686_, v___x_1693_);
v___x_1695_ = lean_array_uset(v_bs_x27_1692_, v_i_1686_, v_fst_1690_);
v_i_1686_ = v___x_1694_;
v_bs_1687_ = v___x_1695_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_names_spec__0___boxed(lean_object* v_sz_1697_, lean_object* v_i_1698_, lean_object* v_bs_1699_){
_start:
{
size_t v_sz_boxed_1700_; size_t v_i_boxed_1701_; lean_object* v_res_1702_; 
v_sz_boxed_1700_ = lean_unbox_usize(v_sz_1697_);
lean_dec(v_sz_1697_);
v_i_boxed_1701_ = lean_unbox_usize(v_i_1698_);
lean_dec(v_i_1698_);
v_res_1702_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_names_spec__0(v_sz_boxed_1700_, v_i_boxed_1701_, v_bs_1699_);
return v_res_1702_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_names(lean_object* v_query_1703_){
_start:
{
size_t v_sz_1704_; size_t v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; 
v_sz_1704_ = lean_array_size(v_query_1703_);
v___x_1705_ = ((size_t)0ULL);
v___x_1706_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_names_spec__0(v_sz_1704_, v___x_1705_, v_query_1703_);
v___x_1707_ = lean_array_to_list(v___x_1706_);
v___x_1708_ = l_List_eraseDups___at___00Std_Http_URI_Query_names_spec__1(v___x_1707_);
v___x_1709_ = lean_array_mk(v___x_1708_);
return v___x_1709_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0(size_t v_sz_1710_, size_t v_i_1711_, lean_object* v_bs_1712_){
_start:
{
uint8_t v___x_1713_; 
v___x_1713_ = lean_usize_dec_lt(v_i_1711_, v_sz_1710_);
if (v___x_1713_ == 0)
{
return v_bs_1712_;
}
else
{
lean_object* v_v_1714_; lean_object* v_snd_1715_; lean_object* v___x_1716_; lean_object* v_bs_x27_1717_; size_t v___x_1718_; size_t v___x_1719_; lean_object* v___x_1720_; 
v_v_1714_ = lean_array_uget_borrowed(v_bs_1712_, v_i_1711_);
v_snd_1715_ = lean_ctor_get(v_v_1714_, 1);
lean_inc(v_snd_1715_);
v___x_1716_ = lean_unsigned_to_nat(0u);
v_bs_x27_1717_ = lean_array_uset(v_bs_1712_, v_i_1711_, v___x_1716_);
v___x_1718_ = ((size_t)1ULL);
v___x_1719_ = lean_usize_add(v_i_1711_, v___x_1718_);
v___x_1720_ = lean_array_uset(v_bs_x27_1717_, v_i_1711_, v_snd_1715_);
v_i_1711_ = v___x_1719_;
v_bs_1712_ = v___x_1720_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0___boxed(lean_object* v_sz_1722_, lean_object* v_i_1723_, lean_object* v_bs_1724_){
_start:
{
size_t v_sz_boxed_1725_; size_t v_i_boxed_1726_; lean_object* v_res_1727_; 
v_sz_boxed_1725_ = lean_unbox_usize(v_sz_1722_);
lean_dec(v_sz_1722_);
v_i_boxed_1726_ = lean_unbox_usize(v_i_1723_);
lean_dec(v_i_1723_);
v_res_1727_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0(v_sz_boxed_1725_, v_i_boxed_1726_, v_bs_1724_);
return v_res_1727_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_values(lean_object* v_query_1728_){
_start:
{
size_t v_sz_1729_; size_t v___x_1730_; lean_object* v___x_1731_; 
v_sz_1729_ = lean_array_size(v_query_1728_);
v___x_1730_ = ((size_t)0ULL);
v___x_1731_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0(v_sz_1729_, v___x_1730_, v_query_1728_);
return v___x_1731_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toArray(lean_object* v_query_1732_){
_start:
{
lean_inc_ref(v_query_1732_);
return v_query_1732_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toArray___boxed(lean_object* v_query_1733_){
_start:
{
lean_object* v_res_1734_; 
v_res_1734_ = l_Std_Http_URI_Query_toArray(v_query_1733_);
lean_dec_ref(v_query_1733_);
return v_res_1734_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_formatQueryParam(lean_object* v_key_1736_, lean_object* v_value_1737_){
_start:
{
if (lean_obj_tag(v_value_1737_) == 0)
{
lean_object* v___x_1738_; 
v___x_1738_ = lean_string_from_utf8_unchecked(v_key_1736_);
return v___x_1738_;
}
else
{
lean_object* v_val_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; 
v_val_1739_ = lean_ctor_get(v_value_1737_, 0);
lean_inc(v_val_1739_);
lean_dec_ref_known(v_value_1737_, 1);
v___x_1740_ = lean_string_from_utf8_unchecked(v_key_1736_);
v___x_1741_ = ((lean_object*)(l_Std_Http_URI_Query_formatQueryParam___closed__0));
v___x_1742_ = lean_string_append(v___x_1740_, v___x_1741_);
v___x_1743_ = lean_string_from_utf8_unchecked(v_val_1739_);
v___x_1744_ = lean_string_append(v___x_1742_, v___x_1743_);
lean_dec_ref(v___x_1743_);
return v___x_1744_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0(lean_object* v_key_1748_, lean_object* v_as_1749_, size_t v_sz_1750_, size_t v_i_1751_, lean_object* v_b_1752_){
_start:
{
uint8_t v___x_1753_; 
v___x_1753_ = lean_usize_dec_lt(v_i_1751_, v_sz_1750_);
if (v___x_1753_ == 0)
{
lean_inc_ref(v_b_1752_);
return v_b_1752_;
}
else
{
lean_object* v_a_1754_; lean_object* v_fst_1755_; lean_object* v___x_1756_; uint8_t v___x_1757_; 
v_a_1754_ = lean_array_uget_borrowed(v_as_1749_, v_i_1751_);
v_fst_1755_ = lean_ctor_get(v_a_1754_, 0);
v___x_1756_ = lean_box(0);
v___x_1757_ = lean_sarray_dec_eq(v_fst_1755_, v_key_1748_);
if (v___x_1757_ == 0)
{
lean_object* v___x_1758_; size_t v___x_1759_; size_t v___x_1760_; 
v___x_1758_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0));
v___x_1759_ = ((size_t)1ULL);
v___x_1760_ = lean_usize_add(v_i_1751_, v___x_1759_);
v_i_1751_ = v___x_1760_;
v_b_1752_ = v___x_1758_;
goto _start;
}
else
{
lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; 
lean_inc(v_a_1754_);
v___x_1762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1762_, 0, v_a_1754_);
v___x_1763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1763_, 0, v___x_1762_);
v___x_1764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1764_, 0, v___x_1763_);
lean_ctor_set(v___x_1764_, 1, v___x_1756_);
return v___x_1764_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___boxed(lean_object* v_key_1765_, lean_object* v_as_1766_, lean_object* v_sz_1767_, lean_object* v_i_1768_, lean_object* v_b_1769_){
_start:
{
size_t v_sz_boxed_1770_; size_t v_i_boxed_1771_; lean_object* v_res_1772_; 
v_sz_boxed_1770_ = lean_unbox_usize(v_sz_1767_);
lean_dec(v_sz_1767_);
v_i_boxed_1771_ = lean_unbox_usize(v_i_1768_);
lean_dec(v_i_1768_);
v_res_1772_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0(v_key_1765_, v_as_1766_, v_sz_boxed_1770_, v_i_boxed_1771_, v_b_1769_);
lean_dec_ref(v_b_1769_);
lean_dec_ref(v_as_1766_);
lean_dec_ref(v_key_1765_);
return v_res_1772_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findEncoded_x3f(lean_object* v_query_1773_, lean_object* v_key_1774_){
_start:
{
lean_object* v___x_1775_; lean_object* v___x_1776_; size_t v_sz_1777_; size_t v___x_1778_; lean_object* v___x_1779_; lean_object* v_fst_1780_; 
v___x_1775_ = lean_box(0);
v___x_1776_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0));
v_sz_1777_ = lean_array_size(v_query_1773_);
v___x_1778_ = ((size_t)0ULL);
v___x_1779_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0(v_key_1774_, v_query_1773_, v_sz_1777_, v___x_1778_, v___x_1776_);
v_fst_1780_ = lean_ctor_get(v___x_1779_, 0);
lean_inc(v_fst_1780_);
lean_dec_ref(v___x_1779_);
if (lean_obj_tag(v_fst_1780_) == 0)
{
return v___x_1775_;
}
else
{
lean_object* v_val_1781_; 
v_val_1781_ = lean_ctor_get(v_fst_1780_, 0);
lean_inc(v_val_1781_);
lean_dec_ref_known(v_fst_1780_, 1);
if (lean_obj_tag(v_val_1781_) == 0)
{
return v___x_1775_;
}
else
{
lean_object* v_val_1782_; lean_object* v___x_1784_; uint8_t v_isShared_1785_; uint8_t v_isSharedCheck_1790_; 
v_val_1782_ = lean_ctor_get(v_val_1781_, 0);
v_isSharedCheck_1790_ = !lean_is_exclusive(v_val_1781_);
if (v_isSharedCheck_1790_ == 0)
{
v___x_1784_ = v_val_1781_;
v_isShared_1785_ = v_isSharedCheck_1790_;
goto v_resetjp_1783_;
}
else
{
lean_inc(v_val_1782_);
lean_dec(v_val_1781_);
v___x_1784_ = lean_box(0);
v_isShared_1785_ = v_isSharedCheck_1790_;
goto v_resetjp_1783_;
}
v_resetjp_1783_:
{
lean_object* v_snd_1786_; lean_object* v___x_1788_; 
v_snd_1786_ = lean_ctor_get(v_val_1782_, 1);
lean_inc(v_snd_1786_);
lean_dec(v_val_1782_);
if (v_isShared_1785_ == 0)
{
lean_ctor_set(v___x_1784_, 0, v_snd_1786_);
v___x_1788_ = v___x_1784_;
goto v_reusejp_1787_;
}
else
{
lean_object* v_reuseFailAlloc_1789_; 
v_reuseFailAlloc_1789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1789_, 0, v_snd_1786_);
v___x_1788_ = v_reuseFailAlloc_1789_;
goto v_reusejp_1787_;
}
v_reusejp_1787_:
{
return v___x_1788_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findEncoded_x3f___boxed(lean_object* v_query_1791_, lean_object* v_key_1792_){
_start:
{
lean_object* v_res_1793_; 
v_res_1793_ = l_Std_Http_URI_Query_findEncoded_x3f(v_query_1791_, v_key_1792_);
lean_dec_ref(v_key_1792_);
lean_dec_ref(v_query_1791_);
return v_res_1793_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_find_x3f(lean_object* v_query_1794_, lean_object* v_key_1795_){
_start:
{
lean_object* v___x_1796_; lean_object* v___x_1797_; 
v___x_1796_ = l_Std_Http_URI_EncodedQueryParam_encode(v_key_1795_);
v___x_1797_ = l_Std_Http_URI_Query_findEncoded_x3f(v_query_1794_, v___x_1796_);
lean_dec_ref(v___x_1796_);
return v___x_1797_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_find_x3f___boxed(lean_object* v_query_1798_, lean_object* v_key_1799_){
_start:
{
lean_object* v_res_1800_; 
v_res_1800_ = l_Std_Http_URI_Query_find_x3f(v_query_1798_, v_key_1799_);
lean_dec_ref(v_key_1799_);
lean_dec_ref(v_query_1798_);
return v_res_1800_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0(lean_object* v_key_1801_, lean_object* v_as_1802_, size_t v_i_1803_, size_t v_stop_1804_, lean_object* v_b_1805_){
_start:
{
lean_object* v___y_1807_; uint8_t v___x_1811_; 
v___x_1811_ = lean_usize_dec_eq(v_i_1803_, v_stop_1804_);
if (v___x_1811_ == 0)
{
lean_object* v___x_1812_; lean_object* v_fst_1813_; lean_object* v_snd_1814_; uint8_t v___x_1815_; 
v___x_1812_ = lean_array_uget_borrowed(v_as_1802_, v_i_1803_);
v_fst_1813_ = lean_ctor_get(v___x_1812_, 0);
v_snd_1814_ = lean_ctor_get(v___x_1812_, 1);
v___x_1815_ = lean_sarray_dec_eq(v_fst_1813_, v_key_1801_);
if (v___x_1815_ == 0)
{
v___y_1807_ = v_b_1805_;
goto v___jp_1806_;
}
else
{
lean_object* v___x_1816_; 
lean_inc(v_snd_1814_);
v___x_1816_ = lean_array_push(v_b_1805_, v_snd_1814_);
v___y_1807_ = v___x_1816_;
goto v___jp_1806_;
}
}
else
{
return v_b_1805_;
}
v___jp_1806_:
{
size_t v___x_1808_; size_t v___x_1809_; 
v___x_1808_ = ((size_t)1ULL);
v___x_1809_ = lean_usize_add(v_i_1803_, v___x_1808_);
v_i_1803_ = v___x_1809_;
v_b_1805_ = v___y_1807_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0___boxed(lean_object* v_key_1817_, lean_object* v_as_1818_, lean_object* v_i_1819_, lean_object* v_stop_1820_, lean_object* v_b_1821_){
_start:
{
size_t v_i_boxed_1822_; size_t v_stop_boxed_1823_; lean_object* v_res_1824_; 
v_i_boxed_1822_ = lean_unbox_usize(v_i_1819_);
lean_dec(v_i_1819_);
v_stop_boxed_1823_ = lean_unbox_usize(v_stop_1820_);
lean_dec(v_stop_1820_);
v_res_1824_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0(v_key_1817_, v_as_1818_, v_i_boxed_1822_, v_stop_boxed_1823_, v_b_1821_);
lean_dec_ref(v_as_1818_);
lean_dec_ref(v_key_1817_);
return v_res_1824_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0(lean_object* v_key_1827_, lean_object* v_as_1828_, lean_object* v_start_1829_, lean_object* v_stop_1830_){
_start:
{
lean_object* v___x_1831_; uint8_t v___x_1832_; 
v___x_1831_ = ((lean_object*)(l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___closed__0));
v___x_1832_ = lean_nat_dec_lt(v_start_1829_, v_stop_1830_);
if (v___x_1832_ == 0)
{
return v___x_1831_;
}
else
{
lean_object* v___x_1833_; uint8_t v___x_1834_; 
v___x_1833_ = lean_array_get_size(v_as_1828_);
v___x_1834_ = lean_nat_dec_le(v_stop_1830_, v___x_1833_);
if (v___x_1834_ == 0)
{
uint8_t v___x_1835_; 
v___x_1835_ = lean_nat_dec_lt(v_start_1829_, v___x_1833_);
if (v___x_1835_ == 0)
{
return v___x_1831_;
}
else
{
size_t v___x_1836_; size_t v___x_1837_; lean_object* v___x_1838_; 
v___x_1836_ = lean_usize_of_nat(v_start_1829_);
v___x_1837_ = lean_usize_of_nat(v___x_1833_);
v___x_1838_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0(v_key_1827_, v_as_1828_, v___x_1836_, v___x_1837_, v___x_1831_);
return v___x_1838_;
}
}
else
{
size_t v___x_1839_; size_t v___x_1840_; lean_object* v___x_1841_; 
v___x_1839_ = lean_usize_of_nat(v_start_1829_);
v___x_1840_ = lean_usize_of_nat(v_stop_1830_);
v___x_1841_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0(v_key_1827_, v_as_1828_, v___x_1839_, v___x_1840_, v___x_1831_);
return v___x_1841_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___boxed(lean_object* v_key_1842_, lean_object* v_as_1843_, lean_object* v_start_1844_, lean_object* v_stop_1845_){
_start:
{
lean_object* v_res_1846_; 
v_res_1846_ = l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0(v_key_1842_, v_as_1843_, v_start_1844_, v_stop_1845_);
lean_dec(v_stop_1845_);
lean_dec(v_start_1844_);
lean_dec_ref(v_as_1843_);
lean_dec_ref(v_key_1842_);
return v_res_1846_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAllEncoded(lean_object* v_query_1847_, lean_object* v_key_1848_){
_start:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; 
v___x_1849_ = lean_unsigned_to_nat(0u);
v___x_1850_ = lean_array_get_size(v_query_1847_);
v___x_1851_ = l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0(v_key_1848_, v_query_1847_, v___x_1849_, v___x_1850_);
return v___x_1851_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAllEncoded___boxed(lean_object* v_query_1852_, lean_object* v_key_1853_){
_start:
{
lean_object* v_res_1854_; 
v_res_1854_ = l_Std_Http_URI_Query_findAllEncoded(v_query_1852_, v_key_1853_);
lean_dec_ref(v_key_1853_);
lean_dec_ref(v_query_1852_);
return v_res_1854_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAll(lean_object* v_query_1855_, lean_object* v_key_1856_){
_start:
{
lean_object* v___x_1857_; lean_object* v___x_1858_; 
v___x_1857_ = l_Std_Http_URI_EncodedQueryParam_encode(v_key_1856_);
v___x_1858_ = l_Std_Http_URI_Query_findAllEncoded(v_query_1855_, v___x_1857_);
lean_dec_ref(v___x_1857_);
return v___x_1858_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAll___boxed(lean_object* v_query_1859_, lean_object* v_key_1860_){
_start:
{
lean_object* v_res_1861_; 
v_res_1861_ = l_Std_Http_URI_Query_findAll(v_query_1859_, v_key_1860_);
lean_dec_ref(v_key_1860_);
lean_dec_ref(v_query_1859_);
return v_res_1861_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_insert(lean_object* v_query_1862_, lean_object* v_key_1863_, lean_object* v_value_1864_){
_start:
{
lean_object* v_encodedKey_1865_; lean_object* v_encodedValue_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; 
v_encodedKey_1865_ = l_Std_Http_URI_EncodedQueryParam_encode(v_key_1863_);
v_encodedValue_1866_ = l_Std_Http_URI_EncodedQueryParam_encode(v_value_1864_);
v___x_1867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1867_, 0, v_encodedValue_1866_);
v___x_1868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1868_, 0, v_encodedKey_1865_);
lean_ctor_set(v___x_1868_, 1, v___x_1867_);
v___x_1869_ = lean_array_push(v_query_1862_, v___x_1868_);
return v___x_1869_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_insert___boxed(lean_object* v_query_1870_, lean_object* v_key_1871_, lean_object* v_value_1872_){
_start:
{
lean_object* v_res_1873_; 
v_res_1873_ = l_Std_Http_URI_Query_insert(v_query_1870_, v_key_1871_, v_value_1872_);
lean_dec_ref(v_value_1872_);
lean_dec_ref(v_key_1871_);
return v_res_1873_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_insertEncoded(lean_object* v_query_1874_, lean_object* v_key_1875_, lean_object* v_value_1876_){
_start:
{
lean_object* v___x_1877_; lean_object* v___x_1878_; 
v___x_1877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1877_, 0, v_key_1875_);
lean_ctor_set(v___x_1877_, 1, v_value_1876_);
v___x_1878_ = lean_array_push(v_query_1874_, v___x_1877_);
return v___x_1878_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_ofList(lean_object* v_pairs_1882_){
_start:
{
lean_object* v___x_1883_; 
v___x_1883_ = lean_array_mk(v_pairs_1882_);
return v___x_1883_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0(lean_object* v_key_1884_, lean_object* v_as_1885_, size_t v_i_1886_, size_t v_stop_1887_){
_start:
{
uint8_t v___x_1888_; 
v___x_1888_ = lean_usize_dec_eq(v_i_1886_, v_stop_1887_);
if (v___x_1888_ == 0)
{
lean_object* v___x_1889_; lean_object* v_fst_1890_; uint8_t v___x_1891_; 
v___x_1889_ = lean_array_uget_borrowed(v_as_1885_, v_i_1886_);
v_fst_1890_ = lean_ctor_get(v___x_1889_, 0);
v___x_1891_ = lean_sarray_dec_eq(v_fst_1890_, v_key_1884_);
if (v___x_1891_ == 0)
{
size_t v___x_1892_; size_t v___x_1893_; 
v___x_1892_ = ((size_t)1ULL);
v___x_1893_ = lean_usize_add(v_i_1886_, v___x_1892_);
v_i_1886_ = v___x_1893_;
goto _start;
}
else
{
return v___x_1891_;
}
}
else
{
uint8_t v___x_1895_; 
v___x_1895_ = 0;
return v___x_1895_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0___boxed(lean_object* v_key_1896_, lean_object* v_as_1897_, lean_object* v_i_1898_, lean_object* v_stop_1899_){
_start:
{
size_t v_i_boxed_1900_; size_t v_stop_boxed_1901_; uint8_t v_res_1902_; lean_object* v_r_1903_; 
v_i_boxed_1900_ = lean_unbox_usize(v_i_1898_);
lean_dec(v_i_1898_);
v_stop_boxed_1901_ = lean_unbox_usize(v_stop_1899_);
lean_dec(v_stop_1899_);
v_res_1902_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0(v_key_1896_, v_as_1897_, v_i_boxed_1900_, v_stop_boxed_1901_);
lean_dec_ref(v_as_1897_);
lean_dec_ref(v_key_1896_);
v_r_1903_ = lean_box(v_res_1902_);
return v_r_1903_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_containsEncoded(lean_object* v_query_1904_, lean_object* v_key_1905_){
_start:
{
lean_object* v___x_1906_; lean_object* v___x_1907_; uint8_t v___x_1908_; 
v___x_1906_ = lean_unsigned_to_nat(0u);
v___x_1907_ = lean_array_get_size(v_query_1904_);
v___x_1908_ = lean_nat_dec_lt(v___x_1906_, v___x_1907_);
if (v___x_1908_ == 0)
{
return v___x_1908_;
}
else
{
if (v___x_1908_ == 0)
{
return v___x_1908_;
}
else
{
size_t v___x_1909_; size_t v___x_1910_; uint8_t v___x_1911_; 
v___x_1909_ = ((size_t)0ULL);
v___x_1910_ = lean_usize_of_nat(v___x_1907_);
v___x_1911_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0(v_key_1905_, v_query_1904_, v___x_1909_, v___x_1910_);
return v___x_1911_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_containsEncoded___boxed(lean_object* v_query_1912_, lean_object* v_key_1913_){
_start:
{
uint8_t v_res_1914_; lean_object* v_r_1915_; 
v_res_1914_ = l_Std_Http_URI_Query_containsEncoded(v_query_1912_, v_key_1913_);
lean_dec_ref(v_key_1913_);
lean_dec_ref(v_query_1912_);
v_r_1915_ = lean_box(v_res_1914_);
return v_r_1915_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_contains(lean_object* v_query_1916_, lean_object* v_key_1917_){
_start:
{
lean_object* v___x_1918_; uint8_t v___x_1919_; 
v___x_1918_ = l_Std_Http_URI_EncodedQueryParam_encode(v_key_1917_);
v___x_1919_ = l_Std_Http_URI_Query_containsEncoded(v_query_1916_, v___x_1918_);
lean_dec_ref(v___x_1918_);
return v___x_1919_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_contains___boxed(lean_object* v_query_1920_, lean_object* v_key_1921_){
_start:
{
uint8_t v_res_1922_; lean_object* v_r_1923_; 
v_res_1922_ = l_Std_Http_URI_Query_contains(v_query_1920_, v_key_1921_);
lean_dec_ref(v_key_1921_);
lean_dec_ref(v_query_1920_);
v_r_1923_ = lean_box(v_res_1922_);
return v_r_1923_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0(lean_object* v_key_1924_, lean_object* v_as_1925_, size_t v_i_1926_, size_t v_stop_1927_, lean_object* v_b_1928_){
_start:
{
lean_object* v___y_1930_; uint8_t v___x_1934_; 
v___x_1934_ = lean_usize_dec_eq(v_i_1926_, v_stop_1927_);
if (v___x_1934_ == 0)
{
lean_object* v___x_1935_; lean_object* v_fst_1938_; uint8_t v___x_1939_; 
v___x_1935_ = lean_array_uget_borrowed(v_as_1925_, v_i_1926_);
v_fst_1938_ = lean_ctor_get(v___x_1935_, 0);
v___x_1939_ = lean_sarray_dec_eq(v_fst_1938_, v_key_1924_);
if (v___x_1939_ == 0)
{
goto v___jp_1936_;
}
else
{
if (v___x_1934_ == 0)
{
v___y_1930_ = v_b_1928_;
goto v___jp_1929_;
}
else
{
goto v___jp_1936_;
}
}
v___jp_1936_:
{
lean_object* v___x_1937_; 
lean_inc(v___x_1935_);
v___x_1937_ = lean_array_push(v_b_1928_, v___x_1935_);
v___y_1930_ = v___x_1937_;
goto v___jp_1929_;
}
}
else
{
return v_b_1928_;
}
v___jp_1929_:
{
size_t v___x_1931_; size_t v___x_1932_; 
v___x_1931_ = ((size_t)1ULL);
v___x_1932_ = lean_usize_add(v_i_1926_, v___x_1931_);
v_i_1926_ = v___x_1932_;
v_b_1928_ = v___y_1930_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0___boxed(lean_object* v_key_1940_, lean_object* v_as_1941_, lean_object* v_i_1942_, lean_object* v_stop_1943_, lean_object* v_b_1944_){
_start:
{
size_t v_i_boxed_1945_; size_t v_stop_boxed_1946_; lean_object* v_res_1947_; 
v_i_boxed_1945_ = lean_unbox_usize(v_i_1942_);
lean_dec(v_i_1942_);
v_stop_boxed_1946_ = lean_unbox_usize(v_stop_1943_);
lean_dec(v_stop_1943_);
v_res_1947_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0(v_key_1940_, v_as_1941_, v_i_boxed_1945_, v_stop_boxed_1946_, v_b_1944_);
lean_dec_ref(v_as_1941_);
lean_dec_ref(v_key_1940_);
return v_res_1947_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_eraseEncoded(lean_object* v_query_1948_, lean_object* v_key_1949_){
_start:
{
lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; uint8_t v___x_1953_; 
v___x_1950_ = lean_unsigned_to_nat(0u);
v___x_1951_ = lean_array_get_size(v_query_1948_);
v___x_1952_ = ((lean_object*)(l_Std_Http_URI_Query_empty___closed__0));
v___x_1953_ = lean_nat_dec_lt(v___x_1950_, v___x_1951_);
if (v___x_1953_ == 0)
{
return v___x_1952_;
}
else
{
uint8_t v___x_1954_; 
v___x_1954_ = lean_nat_dec_le(v___x_1951_, v___x_1951_);
if (v___x_1954_ == 0)
{
if (v___x_1953_ == 0)
{
return v___x_1952_;
}
else
{
size_t v___x_1955_; size_t v___x_1956_; lean_object* v___x_1957_; 
v___x_1955_ = ((size_t)0ULL);
v___x_1956_ = lean_usize_of_nat(v___x_1951_);
v___x_1957_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0(v_key_1949_, v_query_1948_, v___x_1955_, v___x_1956_, v___x_1952_);
return v___x_1957_;
}
}
else
{
size_t v___x_1958_; size_t v___x_1959_; lean_object* v___x_1960_; 
v___x_1958_ = ((size_t)0ULL);
v___x_1959_ = lean_usize_of_nat(v___x_1951_);
v___x_1960_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0(v_key_1949_, v_query_1948_, v___x_1958_, v___x_1959_, v___x_1952_);
return v___x_1960_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_eraseEncoded___boxed(lean_object* v_query_1961_, lean_object* v_key_1962_){
_start:
{
lean_object* v_res_1963_; 
v_res_1963_ = l_Std_Http_URI_Query_eraseEncoded(v_query_1961_, v_key_1962_);
lean_dec_ref(v_key_1962_);
lean_dec_ref(v_query_1961_);
return v_res_1963_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_erase(lean_object* v_query_1964_, lean_object* v_key_1965_){
_start:
{
lean_object* v___x_1966_; lean_object* v___x_1967_; 
v___x_1966_ = l_Std_Http_URI_EncodedQueryParam_encode(v_key_1965_);
v___x_1967_ = l_Std_Http_URI_Query_eraseEncoded(v_query_1964_, v___x_1966_);
lean_dec_ref(v___x_1966_);
return v___x_1967_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_erase___boxed(lean_object* v_query_1968_, lean_object* v_key_1969_){
_start:
{
lean_object* v_res_1970_; 
v_res_1970_ = l_Std_Http_URI_Query_erase(v_query_1968_, v_key_1969_);
lean_dec_ref(v_key_1969_);
lean_dec_ref(v_query_1968_);
return v_res_1970_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_get(lean_object* v_query_1973_, lean_object* v_key_1974_){
_start:
{
lean_object* v___x_1975_; 
v___x_1975_ = l_Std_Http_URI_Query_find_x3f(v_query_1973_, v_key_1974_);
if (lean_obj_tag(v___x_1975_) == 0)
{
lean_object* v___x_1976_; 
v___x_1976_ = lean_box(0);
return v___x_1976_;
}
else
{
lean_object* v_val_1977_; 
v_val_1977_ = lean_ctor_get(v___x_1975_, 0);
lean_inc(v_val_1977_);
lean_dec_ref_known(v___x_1975_, 1);
if (lean_obj_tag(v_val_1977_) == 0)
{
lean_object* v___x_1978_; 
v___x_1978_ = ((lean_object*)(l_Std_Http_URI_Query_get___closed__0));
return v___x_1978_;
}
else
{
lean_object* v_val_1979_; lean_object* v___x_1980_; 
v_val_1979_ = lean_ctor_get(v_val_1977_, 0);
lean_inc(v_val_1979_);
lean_dec_ref_known(v_val_1977_, 1);
v___x_1980_ = l_Std_Http_URI_EncodedQueryParam_decode(v_val_1979_);
lean_dec(v_val_1979_);
return v___x_1980_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_get___boxed(lean_object* v_query_1981_, lean_object* v_key_1982_){
_start:
{
lean_object* v_res_1983_; 
v_res_1983_ = l_Std_Http_URI_Query_get(v_query_1981_, v_key_1982_);
lean_dec_ref(v_key_1982_);
lean_dec_ref(v_query_1981_);
return v_res_1983_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_getD(lean_object* v_query_1984_, lean_object* v_key_1985_, lean_object* v_default_1986_){
_start:
{
lean_object* v___x_1987_; 
v___x_1987_ = l_Std_Http_URI_Query_get(v_query_1984_, v_key_1985_);
if (lean_obj_tag(v___x_1987_) == 0)
{
lean_inc_ref(v_default_1986_);
return v_default_1986_;
}
else
{
lean_object* v_val_1988_; 
v_val_1988_ = lean_ctor_get(v___x_1987_, 0);
lean_inc(v_val_1988_);
lean_dec_ref_known(v___x_1987_, 1);
return v_val_1988_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_getD___boxed(lean_object* v_query_1989_, lean_object* v_key_1990_, lean_object* v_default_1991_){
_start:
{
lean_object* v_res_1992_; 
v_res_1992_ = l_Std_Http_URI_Query_getD(v_query_1989_, v_key_1990_, v_default_1991_);
lean_dec_ref(v_default_1991_);
lean_dec_ref(v_key_1990_);
lean_dec_ref(v_query_1989_);
return v_res_1992_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_set(lean_object* v_query_1993_, lean_object* v_key_1994_, lean_object* v_value_1995_){
_start:
{
lean_object* v___x_1996_; lean_object* v___x_1997_; 
v___x_1996_ = l_Std_Http_URI_Query_erase(v_query_1993_, v_key_1994_);
v___x_1997_ = l_Std_Http_URI_Query_insert(v___x_1996_, v_key_1994_, v_value_1995_);
return v___x_1997_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_set___boxed(lean_object* v_query_1998_, lean_object* v_key_1999_, lean_object* v_value_2000_){
_start:
{
lean_object* v_res_2001_; 
v_res_2001_ = l_Std_Http_URI_Query_set(v_query_1998_, v_key_1999_, v_value_2000_);
lean_dec_ref(v_value_2000_);
lean_dec_ref(v_key_1999_);
lean_dec_ref(v_query_1998_);
return v_res_2001_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0(size_t v_sz_2002_, size_t v_i_2003_, lean_object* v_bs_2004_){
_start:
{
uint8_t v___x_2005_; 
v___x_2005_ = lean_usize_dec_lt(v_i_2003_, v_sz_2002_);
if (v___x_2005_ == 0)
{
return v_bs_2004_;
}
else
{
lean_object* v_v_2006_; lean_object* v_fst_2007_; lean_object* v_snd_2008_; lean_object* v___x_2009_; lean_object* v_bs_x27_2010_; lean_object* v___x_2011_; size_t v___x_2012_; size_t v___x_2013_; lean_object* v___x_2014_; 
v_v_2006_ = lean_array_uget_borrowed(v_bs_2004_, v_i_2003_);
v_fst_2007_ = lean_ctor_get(v_v_2006_, 0);
lean_inc(v_fst_2007_);
v_snd_2008_ = lean_ctor_get(v_v_2006_, 1);
lean_inc(v_snd_2008_);
v___x_2009_ = lean_unsigned_to_nat(0u);
v_bs_x27_2010_ = lean_array_uset(v_bs_2004_, v_i_2003_, v___x_2009_);
v___x_2011_ = l_Std_Http_URI_Query_formatQueryParam(v_fst_2007_, v_snd_2008_);
v___x_2012_ = ((size_t)1ULL);
v___x_2013_ = lean_usize_add(v_i_2003_, v___x_2012_);
v___x_2014_ = lean_array_uset(v_bs_x27_2010_, v_i_2003_, v___x_2011_);
v_i_2003_ = v___x_2013_;
v_bs_2004_ = v___x_2014_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0___boxed(lean_object* v_sz_2016_, lean_object* v_i_2017_, lean_object* v_bs_2018_){
_start:
{
size_t v_sz_boxed_2019_; size_t v_i_boxed_2020_; lean_object* v_res_2021_; 
v_sz_boxed_2019_ = lean_unbox_usize(v_sz_2016_);
lean_dec(v_sz_2016_);
v_i_boxed_2020_ = lean_unbox_usize(v_i_2017_);
lean_dec(v_i_2017_);
v_res_2021_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0(v_sz_boxed_2019_, v_i_boxed_2020_, v_bs_2018_);
return v_res_2021_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toRawString(lean_object* v_query_2023_){
_start:
{
size_t v_sz_2024_; size_t v___x_2025_; lean_object* v_params_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; 
v_sz_2024_ = lean_array_size(v_query_2023_);
v___x_2025_ = ((size_t)0ULL);
v_params_2026_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0(v_sz_2024_, v___x_2025_, v_query_2023_);
v___x_2027_ = ((lean_object*)(l_Std_Http_URI_Query_toRawString___closed__0));
v___x_2028_ = lean_array_to_list(v_params_2026_);
v___x_2029_ = l_String_intercalate(v___x_2027_, v___x_2028_);
return v___x_2029_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instSingletonProdString___lam__0(lean_object* v_x_2031_){
_start:
{
lean_object* v_fst_2032_; lean_object* v_snd_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; 
v_fst_2032_ = lean_ctor_get(v_x_2031_, 0);
v_snd_2033_ = lean_ctor_get(v_x_2031_, 1);
v___x_2034_ = ((lean_object*)(l_Std_Http_URI_Query_empty));
v___x_2035_ = l_Std_Http_URI_Query_insert(v___x_2034_, v_fst_2032_, v_snd_2033_);
return v___x_2035_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instSingletonProdString___lam__0___boxed(lean_object* v_x_2036_){
_start:
{
lean_object* v_res_2037_; 
v_res_2037_ = l_Std_Http_URI_Query_instSingletonProdString___lam__0(v_x_2036_);
lean_dec_ref(v_x_2036_);
return v_res_2037_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instInsertProdString___lam__0(lean_object* v_x_2040_, lean_object* v_q_2041_){
_start:
{
lean_object* v_fst_2042_; lean_object* v_snd_2043_; lean_object* v___x_2044_; 
v_fst_2042_ = lean_ctor_get(v_x_2040_, 0);
v_snd_2043_ = lean_ctor_get(v_x_2040_, 1);
v___x_2044_ = l_Std_Http_URI_Query_insert(v_q_2041_, v_fst_2042_, v_snd_2043_);
return v___x_2044_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instInsertProdString___lam__0___boxed(lean_object* v_x_2045_, lean_object* v_q_2046_){
_start:
{
lean_object* v_res_2047_; 
v_res_2047_ = l_Std_Http_URI_Query_instInsertProdString___lam__0(v_x_2045_, v_q_2046_);
lean_dec_ref(v_x_2045_);
return v_res_2047_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instToString___lam__0(lean_object* v_x_2050_){
_start:
{
lean_object* v_fst_2051_; lean_object* v_snd_2052_; lean_object* v___x_2053_; 
v_fst_2051_ = lean_ctor_get(v_x_2050_, 0);
lean_inc(v_fst_2051_);
v_snd_2052_ = lean_ctor_get(v_x_2050_, 1);
lean_inc(v_snd_2052_);
lean_dec_ref(v_x_2050_);
v___x_2053_ = l_Std_Http_URI_Query_formatQueryParam(v_fst_2051_, v_snd_2052_);
return v___x_2053_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instToString___lam__1(lean_object* v___f_2055_, lean_object* v_q_2056_){
_start:
{
lean_object* v___x_2057_; lean_object* v___x_2058_; uint8_t v___x_2059_; 
v___x_2057_ = lean_array_get_size(v_q_2056_);
v___x_2058_ = lean_unsigned_to_nat(0u);
v___x_2059_ = lean_nat_dec_eq(v___x_2057_, v___x_2058_);
if (v___x_2059_ == 0)
{
lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v_encodedParams_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; 
v___x_2060_ = lean_array_to_list(v_q_2056_);
v___x_2061_ = lean_box(0);
v_encodedParams_2062_ = l_List_mapTR_loop___redArg(v___f_2055_, v___x_2060_, v___x_2061_);
v___x_2063_ = ((lean_object*)(l_Std_Http_URI_Query_instToString___lam__1___closed__0));
v___x_2064_ = ((lean_object*)(l_Std_Http_URI_Query_toRawString___closed__0));
v___x_2065_ = l_String_intercalate(v___x_2064_, v_encodedParams_2062_);
v___x_2066_ = lean_string_append(v___x_2063_, v___x_2065_);
lean_dec_ref(v___x_2065_);
return v___x_2066_;
}
else
{
lean_object* v___x_2067_; 
lean_dec_ref(v_q_2056_);
lean_dec_ref(v___f_2055_);
v___x_2067_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
return v___x_2067_;
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Http_URI_Query_formatOption_spec__0(lean_object* v_a_2072_, lean_object* v_a_2073_){
_start:
{
if (lean_obj_tag(v_a_2072_) == 0)
{
lean_object* v___x_2074_; 
v___x_2074_ = l_List_reverse___redArg(v_a_2073_);
return v___x_2074_;
}
else
{
lean_object* v_head_2075_; lean_object* v_tail_2076_; lean_object* v___x_2078_; uint8_t v_isShared_2079_; uint8_t v_isSharedCheck_2087_; 
v_head_2075_ = lean_ctor_get(v_a_2072_, 0);
v_tail_2076_ = lean_ctor_get(v_a_2072_, 1);
v_isSharedCheck_2087_ = !lean_is_exclusive(v_a_2072_);
if (v_isSharedCheck_2087_ == 0)
{
v___x_2078_ = v_a_2072_;
v_isShared_2079_ = v_isSharedCheck_2087_;
goto v_resetjp_2077_;
}
else
{
lean_inc(v_tail_2076_);
lean_inc(v_head_2075_);
lean_dec(v_a_2072_);
v___x_2078_ = lean_box(0);
v_isShared_2079_ = v_isSharedCheck_2087_;
goto v_resetjp_2077_;
}
v_resetjp_2077_:
{
lean_object* v_fst_2080_; lean_object* v_snd_2081_; lean_object* v___x_2082_; lean_object* v___x_2084_; 
v_fst_2080_ = lean_ctor_get(v_head_2075_, 0);
lean_inc(v_fst_2080_);
v_snd_2081_ = lean_ctor_get(v_head_2075_, 1);
lean_inc(v_snd_2081_);
lean_dec(v_head_2075_);
v___x_2082_ = l_Std_Http_URI_Query_formatQueryParam(v_fst_2080_, v_snd_2081_);
if (v_isShared_2079_ == 0)
{
lean_ctor_set(v___x_2078_, 1, v_a_2073_);
lean_ctor_set(v___x_2078_, 0, v___x_2082_);
v___x_2084_ = v___x_2078_;
goto v_reusejp_2083_;
}
else
{
lean_object* v_reuseFailAlloc_2086_; 
v_reuseFailAlloc_2086_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2086_, 0, v___x_2082_);
lean_ctor_set(v_reuseFailAlloc_2086_, 1, v_a_2073_);
v___x_2084_ = v_reuseFailAlloc_2086_;
goto v_reusejp_2083_;
}
v_reusejp_2083_:
{
v_a_2072_ = v_tail_2076_;
v_a_2073_ = v___x_2084_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_formatOption(lean_object* v_x_2088_){
_start:
{
if (lean_obj_tag(v_x_2088_) == 0)
{
lean_object* v___x_2089_; 
v___x_2089_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
return v___x_2089_;
}
else
{
lean_object* v_val_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; uint8_t v___x_2093_; 
v_val_2090_ = lean_ctor_get(v_x_2088_, 0);
lean_inc(v_val_2090_);
lean_dec_ref_known(v_x_2088_, 1);
v___x_2091_ = lean_array_get_size(v_val_2090_);
v___x_2092_ = lean_unsigned_to_nat(0u);
v___x_2093_ = lean_nat_dec_eq(v___x_2091_, v___x_2092_);
if (v___x_2093_ == 0)
{
if (v___x_2093_ == 0)
{
lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v_encodedParams_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; 
v___x_2094_ = lean_array_to_list(v_val_2090_);
v___x_2095_ = lean_box(0);
v_encodedParams_2096_ = l_List_mapTR_loop___at___00Std_Http_URI_Query_formatOption_spec__0(v___x_2094_, v___x_2095_);
v___x_2097_ = ((lean_object*)(l_Std_Http_URI_Query_instToString___lam__1___closed__0));
v___x_2098_ = ((lean_object*)(l_Std_Http_URI_Query_toRawString___closed__0));
v___x_2099_ = l_String_intercalate(v___x_2098_, v_encodedParams_2096_);
v___x_2100_ = lean_string_append(v___x_2097_, v___x_2099_);
lean_dec_ref(v___x_2099_);
return v___x_2100_;
}
else
{
lean_object* v___x_2101_; 
lean_dec(v_val_2090_);
v___x_2101_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
return v___x_2101_;
}
}
else
{
lean_object* v___x_2102_; 
lean_dec(v_val_2090_);
v___x_2102_ = ((lean_object*)(l_Std_Http_URI_Query_instToString___lam__1___closed__0));
return v___x_2102_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0(lean_object* v_x_2103_, lean_object* v_x_2104_){
_start:
{
if (lean_obj_tag(v_x_2103_) == 0)
{
lean_object* v___x_2105_; 
v___x_2105_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_2105_;
}
else
{
lean_object* v_val_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; 
v_val_2106_ = lean_ctor_get(v_x_2103_, 0);
lean_inc(v_val_2106_);
lean_dec_ref_known(v_x_2103_, 1);
v___x_2107_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_2108_ = l_Std_Http_URI_instReprAuthority_repr___redArg(v_val_2106_);
v___x_2109_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2109_, 0, v___x_2107_);
lean_ctor_set(v___x_2109_, 1, v___x_2108_);
v___x_2110_ = l_Repr_addAppParen(v___x_2109_, v_x_2104_);
return v___x_2110_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0___boxed(lean_object* v_x_2111_, lean_object* v_x_2112_){
_start:
{
lean_object* v_res_2113_; 
v_res_2113_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0(v_x_2111_, v_x_2112_);
lean_dec(v_x_2112_);
return v_res_2113_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(lean_object* v_x_2114_, lean_object* v_x_2115_){
_start:
{
if (lean_obj_tag(v_x_2114_) == 0)
{
lean_object* v___x_2116_; 
v___x_2116_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_2116_;
}
else
{
lean_object* v_val_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; 
v_val_2117_ = lean_ctor_get(v_x_2114_, 0);
lean_inc(v_val_2117_);
lean_dec_ref_known(v_x_2114_, 1);
v___x_2118_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_2119_ = l_Array_repr___at___00Std_Http_URI_instReprQuery_spec__0(v_val_2117_);
v___x_2120_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2120_, 0, v___x_2118_);
lean_ctor_set(v___x_2120_, 1, v___x_2119_);
v___x_2121_ = l_Repr_addAppParen(v___x_2120_, v_x_2115_);
return v___x_2121_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1___boxed(lean_object* v_x_2122_, lean_object* v_x_2123_){
_start:
{
lean_object* v_res_2124_; 
v_res_2124_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(v_x_2122_, v_x_2123_);
lean_dec(v_x_2123_);
return v_res_2124_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2(lean_object* v_x_2125_, lean_object* v_x_2126_){
_start:
{
if (lean_obj_tag(v_x_2125_) == 0)
{
lean_object* v___x_2127_; 
v___x_2127_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_2127_;
}
else
{
lean_object* v_val_2128_; lean_object* v___x_2130_; uint8_t v_isShared_2131_; uint8_t v_isSharedCheck_2139_; 
v_val_2128_ = lean_ctor_get(v_x_2125_, 0);
v_isSharedCheck_2139_ = !lean_is_exclusive(v_x_2125_);
if (v_isSharedCheck_2139_ == 0)
{
v___x_2130_ = v_x_2125_;
v_isShared_2131_ = v_isSharedCheck_2139_;
goto v_resetjp_2129_;
}
else
{
lean_inc(v_val_2128_);
lean_dec(v_x_2125_);
v___x_2130_ = lean_box(0);
v_isShared_2131_ = v_isSharedCheck_2139_;
goto v_resetjp_2129_;
}
v_resetjp_2129_:
{
lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2135_; 
v___x_2132_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_2133_ = l_String_quote(v_val_2128_);
if (v_isShared_2131_ == 0)
{
lean_ctor_set_tag(v___x_2130_, 3);
lean_ctor_set(v___x_2130_, 0, v___x_2133_);
v___x_2135_ = v___x_2130_;
goto v_reusejp_2134_;
}
else
{
lean_object* v_reuseFailAlloc_2138_; 
v_reuseFailAlloc_2138_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2138_, 0, v___x_2133_);
v___x_2135_ = v_reuseFailAlloc_2138_;
goto v_reusejp_2134_;
}
v_reusejp_2134_:
{
lean_object* v___x_2136_; lean_object* v___x_2137_; 
v___x_2136_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2136_, 0, v___x_2132_);
lean_ctor_set(v___x_2136_, 1, v___x_2135_);
v___x_2137_ = l_Repr_addAppParen(v___x_2136_, v_x_2126_);
return v___x_2137_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2___boxed(lean_object* v_x_2140_, lean_object* v_x_2141_){
_start:
{
lean_object* v_res_2142_; 
v_res_2142_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2(v_x_2140_, v_x_2141_);
lean_dec(v_x_2141_);
return v_res_2142_;
}
}
static lean_object* _init_l_Std_Http_instReprURI_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_2152_; lean_object* v___x_2153_; 
v___x_2152_ = lean_unsigned_to_nat(10u);
v___x_2153_ = lean_nat_to_int(v___x_2152_);
return v___x_2153_;
}
}
static lean_object* _init_l_Std_Http_instReprURI_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_2157_; lean_object* v___x_2158_; 
v___x_2157_ = lean_unsigned_to_nat(13u);
v___x_2158_ = lean_nat_to_int(v___x_2157_);
return v___x_2158_;
}
}
static lean_object* _init_l_Std_Http_instReprURI_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_2165_; lean_object* v___x_2166_; 
v___x_2165_ = lean_unsigned_to_nat(9u);
v___x_2166_ = lean_nat_to_int(v___x_2165_);
return v___x_2166_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr___redArg(lean_object* v_x_2170_){
_start:
{
lean_object* v_scheme_2171_; lean_object* v_authority_2172_; lean_object* v_path_2173_; lean_object* v_query_2174_; lean_object* v_fragment_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; uint8_t v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; 
v_scheme_2171_ = lean_ctor_get(v_x_2170_, 0);
lean_inc_ref(v_scheme_2171_);
v_authority_2172_ = lean_ctor_get(v_x_2170_, 1);
lean_inc(v_authority_2172_);
v_path_2173_ = lean_ctor_get(v_x_2170_, 2);
lean_inc_ref(v_path_2173_);
v_query_2174_ = lean_ctor_get(v_x_2170_, 3);
lean_inc(v_query_2174_);
v_fragment_2175_ = lean_ctor_get(v_x_2170_, 4);
lean_inc(v_fragment_2175_);
lean_dec_ref(v_x_2170_);
v___x_2176_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_2177_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__3));
v___x_2178_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__4, &l_Std_Http_instReprURI_repr___redArg___closed__4_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__4);
v___x_2179_ = l_String_quote(v_scheme_2171_);
v___x_2180_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2180_, 0, v___x_2179_);
v___x_2181_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2181_, 0, v___x_2178_);
lean_ctor_set(v___x_2181_, 1, v___x_2180_);
v___x_2182_ = 0;
v___x_2183_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2183_, 0, v___x_2181_);
lean_ctor_set_uint8(v___x_2183_, sizeof(void*)*1, v___x_2182_);
v___x_2184_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2184_, 0, v___x_2177_);
lean_ctor_set(v___x_2184_, 1, v___x_2183_);
v___x_2185_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_2186_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2186_, 0, v___x_2184_);
lean_ctor_set(v___x_2186_, 1, v___x_2185_);
v___x_2187_ = lean_box(1);
v___x_2188_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2188_, 0, v___x_2186_);
lean_ctor_set(v___x_2188_, 1, v___x_2187_);
v___x_2189_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__6));
v___x_2190_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2190_, 0, v___x_2188_);
lean_ctor_set(v___x_2190_, 1, v___x_2189_);
v___x_2191_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2191_, 0, v___x_2190_);
lean_ctor_set(v___x_2191_, 1, v___x_2176_);
v___x_2192_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__7, &l_Std_Http_instReprURI_repr___redArg___closed__7_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__7);
v___x_2193_ = lean_unsigned_to_nat(0u);
v___x_2194_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0(v_authority_2172_, v___x_2193_);
v___x_2195_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2195_, 0, v___x_2192_);
lean_ctor_set(v___x_2195_, 1, v___x_2194_);
v___x_2196_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2196_, 0, v___x_2195_);
lean_ctor_set_uint8(v___x_2196_, sizeof(void*)*1, v___x_2182_);
v___x_2197_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2197_, 0, v___x_2191_);
lean_ctor_set(v___x_2197_, 1, v___x_2196_);
v___x_2198_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2198_, 0, v___x_2197_);
lean_ctor_set(v___x_2198_, 1, v___x_2185_);
v___x_2199_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2199_, 0, v___x_2198_);
lean_ctor_set(v___x_2199_, 1, v___x_2187_);
v___x_2200_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__9));
v___x_2201_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2201_, 0, v___x_2199_);
lean_ctor_set(v___x_2201_, 1, v___x_2200_);
v___x_2202_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2202_, 0, v___x_2201_);
lean_ctor_set(v___x_2202_, 1, v___x_2176_);
v___x_2203_ = lean_obj_once(&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6, &l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6_once, _init_l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6);
v___x_2204_ = l_Std_Http_URI_instReprPath_repr___redArg(v_path_2173_);
v___x_2205_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2205_, 0, v___x_2203_);
lean_ctor_set(v___x_2205_, 1, v___x_2204_);
v___x_2206_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2206_, 0, v___x_2205_);
lean_ctor_set_uint8(v___x_2206_, sizeof(void*)*1, v___x_2182_);
v___x_2207_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2207_, 0, v___x_2202_);
lean_ctor_set(v___x_2207_, 1, v___x_2206_);
v___x_2208_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2208_, 0, v___x_2207_);
lean_ctor_set(v___x_2208_, 1, v___x_2185_);
v___x_2209_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2209_, 0, v___x_2208_);
lean_ctor_set(v___x_2209_, 1, v___x_2187_);
v___x_2210_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__11));
v___x_2211_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2211_, 0, v___x_2209_);
lean_ctor_set(v___x_2211_, 1, v___x_2210_);
v___x_2212_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2212_, 0, v___x_2211_);
lean_ctor_set(v___x_2212_, 1, v___x_2176_);
v___x_2213_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__12, &l_Std_Http_instReprURI_repr___redArg___closed__12_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__12);
v___x_2214_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(v_query_2174_, v___x_2193_);
v___x_2215_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2215_, 0, v___x_2213_);
lean_ctor_set(v___x_2215_, 1, v___x_2214_);
v___x_2216_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2216_, 0, v___x_2215_);
lean_ctor_set_uint8(v___x_2216_, sizeof(void*)*1, v___x_2182_);
v___x_2217_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2217_, 0, v___x_2212_);
lean_ctor_set(v___x_2217_, 1, v___x_2216_);
v___x_2218_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2218_, 0, v___x_2217_);
lean_ctor_set(v___x_2218_, 1, v___x_2185_);
v___x_2219_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2219_, 0, v___x_2218_);
lean_ctor_set(v___x_2219_, 1, v___x_2187_);
v___x_2220_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__14));
v___x_2221_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2221_, 0, v___x_2219_);
lean_ctor_set(v___x_2221_, 1, v___x_2220_);
v___x_2222_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2222_, 0, v___x_2221_);
lean_ctor_set(v___x_2222_, 1, v___x_2176_);
v___x_2223_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7);
v___x_2224_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2(v_fragment_2175_, v___x_2193_);
v___x_2225_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2225_, 0, v___x_2223_);
lean_ctor_set(v___x_2225_, 1, v___x_2224_);
v___x_2226_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2226_, 0, v___x_2225_);
lean_ctor_set_uint8(v___x_2226_, sizeof(void*)*1, v___x_2182_);
v___x_2227_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2227_, 0, v___x_2222_);
lean_ctor_set(v___x_2227_, 1, v___x_2226_);
v___x_2228_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_2229_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_2230_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2230_, 0, v___x_2229_);
lean_ctor_set(v___x_2230_, 1, v___x_2227_);
v___x_2231_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_2232_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2232_, 0, v___x_2230_);
lean_ctor_set(v___x_2232_, 1, v___x_2231_);
v___x_2233_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2233_, 0, v___x_2228_);
lean_ctor_set(v___x_2233_, 1, v___x_2232_);
v___x_2234_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2234_, 0, v___x_2233_);
lean_ctor_set_uint8(v___x_2234_, sizeof(void*)*1, v___x_2182_);
return v___x_2234_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr(lean_object* v_x_2235_, lean_object* v_prec_2236_){
_start:
{
lean_object* v___x_2237_; 
v___x_2237_ = l_Std_Http_instReprURI_repr___redArg(v_x_2235_);
return v___x_2237_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr___boxed(lean_object* v_x_2238_, lean_object* v_prec_2239_){
_start:
{
lean_object* v_res_2240_; 
v_res_2240_ = l_Std_Http_instReprURI_repr(v_x_2238_, v_prec_2239_);
lean_dec(v_prec_2239_);
return v_res_2240_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__0(lean_object* v_x_2249_, lean_object* v_x_2250_){
_start:
{
if (lean_obj_tag(v_x_2249_) == 0)
{
if (lean_obj_tag(v_x_2250_) == 0)
{
uint8_t v___x_2251_; 
v___x_2251_ = 1;
return v___x_2251_;
}
else
{
uint8_t v___x_2252_; 
v___x_2252_ = 0;
return v___x_2252_;
}
}
else
{
if (lean_obj_tag(v_x_2250_) == 0)
{
uint8_t v___x_2253_; 
v___x_2253_ = 0;
return v___x_2253_;
}
else
{
lean_object* v_val_2254_; lean_object* v_val_2255_; uint8_t v___x_2256_; 
v_val_2254_ = lean_ctor_get(v_x_2249_, 0);
v_val_2255_ = lean_ctor_get(v_x_2250_, 0);
v___x_2256_ = l_Std_Http_URI_instBEqAuthority_beq(v_val_2254_, v_val_2255_);
return v___x_2256_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__0___boxed(lean_object* v_x_2257_, lean_object* v_x_2258_){
_start:
{
uint8_t v_res_2259_; lean_object* v_r_2260_; 
v_res_2259_ = l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__0(v_x_2257_, v_x_2258_);
lean_dec(v_x_2258_);
lean_dec(v_x_2257_);
v_r_2260_ = lean_box(v_res_2259_);
return v_r_2260_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__1(lean_object* v_x_2261_, lean_object* v_x_2262_){
_start:
{
if (lean_obj_tag(v_x_2261_) == 0)
{
if (lean_obj_tag(v_x_2262_) == 0)
{
uint8_t v___x_2263_; 
v___x_2263_ = 1;
return v___x_2263_;
}
else
{
uint8_t v___x_2264_; 
v___x_2264_ = 0;
return v___x_2264_;
}
}
else
{
if (lean_obj_tag(v_x_2262_) == 0)
{
uint8_t v___x_2265_; 
v___x_2265_ = 0;
return v___x_2265_;
}
else
{
lean_object* v_val_2266_; lean_object* v_val_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; uint8_t v___x_2270_; 
v_val_2266_ = lean_ctor_get(v_x_2261_, 0);
v_val_2267_ = lean_ctor_get(v_x_2262_, 0);
v___x_2268_ = lean_array_get_size(v_val_2266_);
v___x_2269_ = lean_array_get_size(v_val_2267_);
v___x_2270_ = lean_nat_dec_eq(v___x_2268_, v___x_2269_);
if (v___x_2270_ == 0)
{
return v___x_2270_;
}
else
{
uint8_t v___x_2271_; 
v___x_2271_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(v_val_2266_, v_val_2267_, v___x_2268_);
return v___x_2271_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__1___boxed(lean_object* v_x_2272_, lean_object* v_x_2273_){
_start:
{
uint8_t v_res_2274_; lean_object* v_r_2275_; 
v_res_2274_ = l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__1(v_x_2272_, v_x_2273_);
lean_dec(v_x_2273_);
lean_dec(v_x_2272_);
v_r_2275_ = lean_box(v_res_2274_);
return v_r_2275_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__2(lean_object* v_x_2276_, lean_object* v_x_2277_){
_start:
{
if (lean_obj_tag(v_x_2276_) == 0)
{
if (lean_obj_tag(v_x_2277_) == 0)
{
uint8_t v___x_2278_; 
v___x_2278_ = 1;
return v___x_2278_;
}
else
{
uint8_t v___x_2279_; 
v___x_2279_ = 0;
return v___x_2279_;
}
}
else
{
if (lean_obj_tag(v_x_2277_) == 0)
{
uint8_t v___x_2280_; 
v___x_2280_ = 0;
return v___x_2280_;
}
else
{
lean_object* v_val_2281_; lean_object* v_val_2282_; uint8_t v___x_2283_; 
v_val_2281_ = lean_ctor_get(v_x_2276_, 0);
v_val_2282_ = lean_ctor_get(v_x_2277_, 0);
v___x_2283_ = lean_string_dec_eq(v_val_2281_, v_val_2282_);
return v___x_2283_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__2___boxed(lean_object* v_x_2284_, lean_object* v_x_2285_){
_start:
{
uint8_t v_res_2286_; lean_object* v_r_2287_; 
v_res_2286_ = l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__2(v_x_2284_, v_x_2285_);
lean_dec(v_x_2285_);
lean_dec(v_x_2284_);
v_r_2287_ = lean_box(v_res_2286_);
return v_r_2287_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_instBEqURI_beq(lean_object* v_x_2288_, lean_object* v_x_2289_){
_start:
{
lean_object* v_scheme_2290_; lean_object* v_authority_2291_; lean_object* v_path_2292_; lean_object* v_query_2293_; lean_object* v_fragment_2294_; lean_object* v_scheme_2295_; lean_object* v_authority_2296_; lean_object* v_path_2297_; lean_object* v_query_2298_; lean_object* v_fragment_2299_; uint8_t v___x_2300_; 
v_scheme_2290_ = lean_ctor_get(v_x_2288_, 0);
v_authority_2291_ = lean_ctor_get(v_x_2288_, 1);
v_path_2292_ = lean_ctor_get(v_x_2288_, 2);
v_query_2293_ = lean_ctor_get(v_x_2288_, 3);
v_fragment_2294_ = lean_ctor_get(v_x_2288_, 4);
v_scheme_2295_ = lean_ctor_get(v_x_2289_, 0);
v_authority_2296_ = lean_ctor_get(v_x_2289_, 1);
v_path_2297_ = lean_ctor_get(v_x_2289_, 2);
v_query_2298_ = lean_ctor_get(v_x_2289_, 3);
v_fragment_2299_ = lean_ctor_get(v_x_2289_, 4);
v___x_2300_ = lean_string_dec_eq(v_scheme_2290_, v_scheme_2295_);
if (v___x_2300_ == 0)
{
return v___x_2300_;
}
else
{
uint8_t v___x_2301_; 
v___x_2301_ = l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__0(v_authority_2291_, v_authority_2296_);
if (v___x_2301_ == 0)
{
return v___x_2301_;
}
else
{
uint8_t v___x_2302_; 
v___x_2302_ = l_Std_Http_URI_instBEqPath_beq(v_path_2292_, v_path_2297_);
if (v___x_2302_ == 0)
{
return v___x_2302_;
}
else
{
uint8_t v___x_2303_; 
v___x_2303_ = l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__1(v_query_2293_, v_query_2298_);
if (v___x_2303_ == 0)
{
return v___x_2303_;
}
else
{
uint8_t v___x_2304_; 
v___x_2304_ = l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__2(v_fragment_2294_, v_fragment_2299_);
return v___x_2304_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instBEqURI_beq___boxed(lean_object* v_x_2305_, lean_object* v_x_2306_){
_start:
{
uint8_t v_res_2307_; lean_object* v_r_2308_; 
v_res_2307_ = l_Std_Http_instBEqURI_beq(v_x_2305_, v_x_2306_);
lean_dec_ref(v_x_2306_);
lean_dec_ref(v_x_2305_);
v_r_2308_ = lean_box(v_res_2307_);
return v_r_2308_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instToStringURI___lam__1(lean_object* v___f_2313_, lean_object* v_uri_2314_){
_start:
{
lean_object* v_scheme_2315_; lean_object* v_authority_2316_; lean_object* v_path_2317_; lean_object* v_query_2318_; lean_object* v_fragment_2319_; lean_object* v___y_2321_; lean_object* v___y_2322_; lean_object* v___y_2323_; lean_object* v___y_2324_; lean_object* v___y_2332_; lean_object* v___y_2333_; lean_object* v___y_2342_; 
v_scheme_2315_ = lean_ctor_get(v_uri_2314_, 0);
lean_inc_ref(v_scheme_2315_);
v_authority_2316_ = lean_ctor_get(v_uri_2314_, 1);
lean_inc(v_authority_2316_);
v_path_2317_ = lean_ctor_get(v_uri_2314_, 2);
lean_inc_ref(v_path_2317_);
v_query_2318_ = lean_ctor_get(v_uri_2314_, 3);
lean_inc(v_query_2318_);
v_fragment_2319_ = lean_ctor_get(v_uri_2314_, 4);
lean_inc(v_fragment_2319_);
lean_dec_ref(v_uri_2314_);
if (lean_obj_tag(v_authority_2316_) == 0)
{
lean_object* v___x_2353_; 
v___x_2353_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_2342_ = v___x_2353_;
goto v___jp_2341_;
}
else
{
lean_object* v_val_2354_; lean_object* v_userInfo_2355_; lean_object* v_host_2356_; lean_object* v_port_2357_; lean_object* v___x_2358_; lean_object* v___y_2360_; lean_object* v___y_2361_; lean_object* v___y_2362_; lean_object* v___y_2367_; lean_object* v___y_2368_; lean_object* v___y_2377_; 
v_val_2354_ = lean_ctor_get(v_authority_2316_, 0);
lean_inc(v_val_2354_);
lean_dec_ref_known(v_authority_2316_, 1);
v_userInfo_2355_ = lean_ctor_get(v_val_2354_, 0);
lean_inc(v_userInfo_2355_);
v_host_2356_ = lean_ctor_get(v_val_2354_, 1);
lean_inc_ref(v_host_2356_);
v_port_2357_ = lean_ctor_get(v_val_2354_, 2);
lean_inc(v_port_2357_);
lean_dec(v_val_2354_);
v___x_2358_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__1));
if (lean_obj_tag(v_userInfo_2355_) == 0)
{
lean_object* v___x_2387_; 
v___x_2387_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_2377_ = v___x_2387_;
goto v___jp_2376_;
}
else
{
lean_object* v_val_2388_; lean_object* v_password_2389_; 
v_val_2388_ = lean_ctor_get(v_userInfo_2355_, 0);
lean_inc(v_val_2388_);
lean_dec_ref_known(v_userInfo_2355_, 1);
v_password_2389_ = lean_ctor_get(v_val_2388_, 1);
if (lean_obj_tag(v_password_2389_) == 0)
{
lean_object* v_username_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; 
v_username_2390_ = lean_ctor_get(v_val_2388_, 0);
lean_inc_ref(v_username_2390_);
lean_dec(v_val_2388_);
v___x_2391_ = lean_string_from_utf8_unchecked(v_username_2390_);
v___x_2392_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_2393_ = lean_string_append(v___x_2391_, v___x_2392_);
v___y_2377_ = v___x_2393_;
goto v___jp_2376_;
}
else
{
lean_object* v_username_2394_; lean_object* v_val_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; 
lean_inc_ref(v_password_2389_);
v_username_2394_ = lean_ctor_get(v_val_2388_, 0);
lean_inc_ref(v_username_2394_);
lean_dec(v_val_2388_);
v_val_2395_ = lean_ctor_get(v_password_2389_, 0);
lean_inc(v_val_2395_);
lean_dec_ref_known(v_password_2389_, 1);
v___x_2396_ = lean_string_from_utf8_unchecked(v_username_2394_);
v___x_2397_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_2398_ = lean_string_append(v___x_2396_, v___x_2397_);
v___x_2399_ = lean_string_from_utf8_unchecked(v_val_2395_);
v___x_2400_ = lean_string_append(v___x_2398_, v___x_2399_);
lean_dec_ref(v___x_2399_);
v___x_2401_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_2402_ = lean_string_append(v___x_2400_, v___x_2401_);
v___y_2377_ = v___x_2402_;
goto v___jp_2376_;
}
}
v___jp_2359_:
{
lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; 
v___x_2363_ = lean_string_append(v___y_2361_, v___y_2360_);
lean_dec_ref(v___y_2360_);
v___x_2364_ = lean_string_append(v___x_2363_, v___y_2362_);
lean_dec_ref(v___y_2362_);
v___x_2365_ = lean_string_append(v___x_2358_, v___x_2364_);
lean_dec_ref(v___x_2364_);
v___y_2342_ = v___x_2365_;
goto v___jp_2341_;
}
v___jp_2366_:
{
switch(lean_obj_tag(v_port_2357_))
{
case 0:
{
lean_object* v___x_2369_; 
v___x_2369_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_2360_ = v___y_2368_;
v___y_2361_ = v___y_2367_;
v___y_2362_ = v___x_2369_;
goto v___jp_2359_;
}
case 1:
{
lean_object* v___x_2370_; 
v___x_2370_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___y_2360_ = v___y_2368_;
v___y_2361_ = v___y_2367_;
v___y_2362_ = v___x_2370_;
goto v___jp_2359_;
}
default: 
{
uint16_t v_port_2371_; lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; 
v_port_2371_ = lean_ctor_get_uint16(v_port_2357_, 0);
lean_dec_ref_known(v_port_2357_, 0);
v___x_2372_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_2373_ = lean_uint16_to_nat(v_port_2371_);
v___x_2374_ = l_Nat_reprFast(v___x_2373_);
v___x_2375_ = lean_string_append(v___x_2372_, v___x_2374_);
lean_dec_ref(v___x_2374_);
v___y_2360_ = v___y_2368_;
v___y_2361_ = v___y_2367_;
v___y_2362_ = v___x_2375_;
goto v___jp_2359_;
}
}
}
v___jp_2376_:
{
switch(lean_obj_tag(v_host_2356_))
{
case 0:
{
lean_object* v_name_2378_; 
v_name_2378_ = lean_ctor_get(v_host_2356_, 0);
lean_inc_ref(v_name_2378_);
lean_dec_ref_known(v_host_2356_, 1);
v___y_2367_ = v___y_2377_;
v___y_2368_ = v_name_2378_;
goto v___jp_2366_;
}
case 1:
{
lean_object* v_ipv4_2379_; lean_object* v___x_2380_; 
v_ipv4_2379_ = lean_ctor_get(v_host_2356_, 0);
lean_inc_ref(v_ipv4_2379_);
lean_dec_ref_known(v_host_2356_, 1);
v___x_2380_ = lean_uv_ntop_v4(v_ipv4_2379_);
lean_dec_ref(v_ipv4_2379_);
v___y_2367_ = v___y_2377_;
v___y_2368_ = v___x_2380_;
goto v___jp_2366_;
}
default: 
{
lean_object* v_ipv6_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; 
v_ipv6_2381_ = lean_ctor_get(v_host_2356_, 0);
lean_inc_ref(v_ipv6_2381_);
lean_dec_ref_known(v_host_2356_, 1);
v___x_2382_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_2383_ = lean_uv_ntop_v6(v_ipv6_2381_);
lean_dec_ref(v_ipv6_2381_);
v___x_2384_ = lean_string_append(v___x_2382_, v___x_2383_);
lean_dec_ref(v___x_2383_);
v___x_2385_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_2386_ = lean_string_append(v___x_2384_, v___x_2385_);
v___y_2367_ = v___y_2377_;
v___y_2368_ = v___x_2386_;
goto v___jp_2366_;
}
}
}
}
v___jp_2320_:
{
lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___x_2325_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_2326_ = lean_string_append(v_scheme_2315_, v___x_2325_);
v___x_2327_ = lean_string_append(v___x_2326_, v___y_2321_);
lean_dec_ref(v___y_2321_);
v___x_2328_ = lean_string_append(v___x_2327_, v___y_2323_);
lean_dec_ref(v___y_2323_);
v___x_2329_ = lean_string_append(v___x_2328_, v___y_2322_);
lean_dec_ref(v___y_2322_);
v___x_2330_ = lean_string_append(v___x_2329_, v___y_2324_);
lean_dec_ref(v___y_2324_);
return v___x_2330_;
}
v___jp_2331_:
{
lean_object* v_queryPart_2334_; 
v_queryPart_2334_ = l_Std_Http_URI_Query_formatOption(v_query_2318_);
if (lean_obj_tag(v_fragment_2319_) == 0)
{
lean_object* v___x_2335_; 
v___x_2335_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_2321_ = v___y_2332_;
v___y_2322_ = v_queryPart_2334_;
v___y_2323_ = v___y_2333_;
v___y_2324_ = v___x_2335_;
goto v___jp_2320_;
}
else
{
lean_object* v_val_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; 
v_val_2336_ = lean_ctor_get(v_fragment_2319_, 0);
lean_inc(v_val_2336_);
lean_dec_ref_known(v_fragment_2319_, 1);
v___x_2337_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__0));
v___x_2338_ = l_Std_Http_URI_EncodedFragment_encode(v_val_2336_);
lean_dec(v_val_2336_);
v___x_2339_ = lean_string_from_utf8_unchecked(v___x_2338_);
v___x_2340_ = lean_string_append(v___x_2337_, v___x_2339_);
lean_dec_ref(v___x_2339_);
v___y_2321_ = v___y_2332_;
v___y_2322_ = v_queryPart_2334_;
v___y_2323_ = v___y_2333_;
v___y_2324_ = v___x_2340_;
goto v___jp_2320_;
}
}
v___jp_2341_:
{
lean_object* v_segments_2343_; uint8_t v_absolute_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; size_t v_sz_2347_; size_t v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v_result_2351_; 
v_segments_2343_ = lean_ctor_get(v_path_2317_, 0);
lean_inc_ref(v_segments_2343_);
v_absolute_2344_ = lean_ctor_get_uint8(v_path_2317_, sizeof(void*)*1);
lean_dec_ref(v_path_2317_);
v___x_2345_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___x_2346_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__10));
v_sz_2347_ = lean_array_size(v_segments_2343_);
v___x_2348_ = ((size_t)0ULL);
v___x_2349_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2346_, v___f_2313_, v_sz_2347_, v___x_2348_, v_segments_2343_);
v___x_2350_ = lean_array_to_list(v___x_2349_);
v_result_2351_ = l_String_intercalate(v___x_2345_, v___x_2350_);
if (v_absolute_2344_ == 0)
{
v___y_2332_ = v___y_2342_;
v___y_2333_ = v_result_2351_;
goto v___jp_2331_;
}
else
{
lean_object* v___x_2352_; 
v___x_2352_ = lean_string_append(v___x_2345_, v_result_2351_);
lean_dec_ref(v_result_2351_);
v___y_2332_ = v___y_2342_;
v___y_2333_ = v___x_2352_;
goto v___jp_2331_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setScheme_x3f(lean_object* v_b_2415_, lean_object* v_scheme_2416_){
_start:
{
lean_object* v___x_2417_; 
v___x_2417_ = l_Std_Http_URI_Scheme_ofString_x3f(v_scheme_2416_);
if (lean_obj_tag(v___x_2417_) == 0)
{
lean_object* v___x_2418_; 
lean_dec_ref(v_b_2415_);
v___x_2418_ = lean_box(0);
return v___x_2418_;
}
else
{
lean_object* v_userInfo_2419_; lean_object* v_host_2420_; lean_object* v_port_2421_; lean_object* v_pathSegments_2422_; lean_object* v_query_2423_; lean_object* v_fragment_2424_; lean_object* v___x_2426_; uint8_t v_isShared_2427_; uint8_t v_isSharedCheck_2439_; 
v_userInfo_2419_ = lean_ctor_get(v_b_2415_, 1);
v_host_2420_ = lean_ctor_get(v_b_2415_, 2);
v_port_2421_ = lean_ctor_get(v_b_2415_, 3);
v_pathSegments_2422_ = lean_ctor_get(v_b_2415_, 4);
v_query_2423_ = lean_ctor_get(v_b_2415_, 5);
v_fragment_2424_ = lean_ctor_get(v_b_2415_, 6);
v_isSharedCheck_2439_ = !lean_is_exclusive(v_b_2415_);
if (v_isSharedCheck_2439_ == 0)
{
lean_object* v_unused_2440_; 
v_unused_2440_ = lean_ctor_get(v_b_2415_, 0);
lean_dec(v_unused_2440_);
v___x_2426_ = v_b_2415_;
v_isShared_2427_ = v_isSharedCheck_2439_;
goto v_resetjp_2425_;
}
else
{
lean_inc(v_fragment_2424_);
lean_inc(v_query_2423_);
lean_inc(v_pathSegments_2422_);
lean_inc(v_port_2421_);
lean_inc(v_host_2420_);
lean_inc(v_userInfo_2419_);
lean_dec(v_b_2415_);
v___x_2426_ = lean_box(0);
v_isShared_2427_ = v_isSharedCheck_2439_;
goto v_resetjp_2425_;
}
v_resetjp_2425_:
{
lean_object* v___x_2429_; 
lean_inc_ref(v___x_2417_);
if (v_isShared_2427_ == 0)
{
lean_ctor_set(v___x_2426_, 0, v___x_2417_);
v___x_2429_ = v___x_2426_;
goto v_reusejp_2428_;
}
else
{
lean_object* v_reuseFailAlloc_2438_; 
v_reuseFailAlloc_2438_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2438_, 0, v___x_2417_);
lean_ctor_set(v_reuseFailAlloc_2438_, 1, v_userInfo_2419_);
lean_ctor_set(v_reuseFailAlloc_2438_, 2, v_host_2420_);
lean_ctor_set(v_reuseFailAlloc_2438_, 3, v_port_2421_);
lean_ctor_set(v_reuseFailAlloc_2438_, 4, v_pathSegments_2422_);
lean_ctor_set(v_reuseFailAlloc_2438_, 5, v_query_2423_);
lean_ctor_set(v_reuseFailAlloc_2438_, 6, v_fragment_2424_);
v___x_2429_ = v_reuseFailAlloc_2438_;
goto v_reusejp_2428_;
}
v_reusejp_2428_:
{
lean_object* v___x_2431_; uint8_t v_isShared_2432_; uint8_t v_isSharedCheck_2436_; 
v_isSharedCheck_2436_ = !lean_is_exclusive(v___x_2417_);
if (v_isSharedCheck_2436_ == 0)
{
lean_object* v_unused_2437_; 
v_unused_2437_ = lean_ctor_get(v___x_2417_, 0);
lean_dec(v_unused_2437_);
v___x_2431_ = v___x_2417_;
v_isShared_2432_ = v_isSharedCheck_2436_;
goto v_resetjp_2430_;
}
else
{
lean_dec(v___x_2417_);
v___x_2431_ = lean_box(0);
v_isShared_2432_ = v_isSharedCheck_2436_;
goto v_resetjp_2430_;
}
v_resetjp_2430_:
{
lean_object* v___x_2434_; 
if (v_isShared_2432_ == 0)
{
lean_ctor_set(v___x_2431_, 0, v___x_2429_);
v___x_2434_ = v___x_2431_;
goto v_reusejp_2433_;
}
else
{
lean_object* v_reuseFailAlloc_2435_; 
v_reuseFailAlloc_2435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2435_, 0, v___x_2429_);
v___x_2434_ = v_reuseFailAlloc_2435_;
goto v_reusejp_2433_;
}
v_reusejp_2433_:
{
return v___x_2434_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_Builder_setScheme_x21_spec__0(lean_object* v_msg_2441_){
_start:
{
lean_object* v___x_2442_; lean_object* v___x_2443_; 
v___x_2442_ = ((lean_object*)(l_Std_Http_URI_instInhabitedBuilder_default));
v___x_2443_ = lean_panic_fn_borrowed(v___x_2442_, v_msg_2441_);
return v___x_2443_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setScheme_x21(lean_object* v_b_2445_, lean_object* v_scheme_2446_){
_start:
{
lean_object* v___x_2447_; 
lean_inc_ref(v_scheme_2446_);
v___x_2447_ = l_Std_Http_URI_Builder_setScheme_x3f(v_b_2445_, v_scheme_2446_);
if (lean_obj_tag(v___x_2447_) == 0)
{
lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; 
v___x_2448_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__0));
v___x_2449_ = ((lean_object*)(l_Std_Http_URI_Builder_setScheme_x21___closed__0));
v___x_2450_ = lean_unsigned_to_nat(687u);
v___x_2451_ = lean_unsigned_to_nat(14u);
v___x_2452_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__2));
v___x_2453_ = l_String_quote(v_scheme_2446_);
v___x_2454_ = lean_string_append(v___x_2452_, v___x_2453_);
lean_dec_ref(v___x_2453_);
v___x_2455_ = l_mkPanicMessageWithDecl(v___x_2448_, v___x_2449_, v___x_2450_, v___x_2451_, v___x_2454_);
lean_dec_ref(v___x_2454_);
v___x_2456_ = l_panic___at___00Std_Http_URI_Builder_setScheme_x21_spec__0(v___x_2455_);
return v___x_2456_;
}
else
{
lean_object* v_val_2457_; 
lean_dec_ref(v_scheme_2446_);
v_val_2457_ = lean_ctor_get(v___x_2447_, 0);
lean_inc(v_val_2457_);
lean_dec_ref_known(v___x_2447_, 1);
return v_val_2457_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setUserInfo(lean_object* v_b_2458_, lean_object* v_username_2459_, lean_object* v_password_2460_){
_start:
{
lean_object* v_scheme_2461_; lean_object* v_host_2462_; lean_object* v_port_2463_; lean_object* v_pathSegments_2464_; lean_object* v_query_2465_; lean_object* v_fragment_2466_; lean_object* v___x_2468_; uint8_t v_isShared_2469_; uint8_t v_isSharedCheck_2489_; 
v_scheme_2461_ = lean_ctor_get(v_b_2458_, 0);
v_host_2462_ = lean_ctor_get(v_b_2458_, 2);
v_port_2463_ = lean_ctor_get(v_b_2458_, 3);
v_pathSegments_2464_ = lean_ctor_get(v_b_2458_, 4);
v_query_2465_ = lean_ctor_get(v_b_2458_, 5);
v_fragment_2466_ = lean_ctor_get(v_b_2458_, 6);
v_isSharedCheck_2489_ = !lean_is_exclusive(v_b_2458_);
if (v_isSharedCheck_2489_ == 0)
{
lean_object* v_unused_2490_; 
v_unused_2490_ = lean_ctor_get(v_b_2458_, 1);
lean_dec(v_unused_2490_);
v___x_2468_ = v_b_2458_;
v_isShared_2469_ = v_isSharedCheck_2489_;
goto v_resetjp_2467_;
}
else
{
lean_inc(v_fragment_2466_);
lean_inc(v_query_2465_);
lean_inc(v_pathSegments_2464_);
lean_inc(v_port_2463_);
lean_inc(v_host_2462_);
lean_inc(v_scheme_2461_);
lean_dec(v_b_2458_);
v___x_2468_ = lean_box(0);
v_isShared_2469_ = v_isSharedCheck_2489_;
goto v_resetjp_2467_;
}
v_resetjp_2467_:
{
lean_object* v___y_2471_; lean_object* v___x_2476_; 
v___x_2476_ = l_Std_Http_URI_EncodedUserInfo_encode(v_username_2459_);
if (lean_obj_tag(v_password_2460_) == 0)
{
lean_object* v___x_2477_; lean_object* v___x_2478_; 
v___x_2477_ = lean_box(0);
v___x_2478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2478_, 0, v___x_2476_);
lean_ctor_set(v___x_2478_, 1, v___x_2477_);
v___y_2471_ = v___x_2478_;
goto v___jp_2470_;
}
else
{
lean_object* v_val_2479_; lean_object* v___x_2481_; uint8_t v_isShared_2482_; uint8_t v_isSharedCheck_2488_; 
v_val_2479_ = lean_ctor_get(v_password_2460_, 0);
v_isSharedCheck_2488_ = !lean_is_exclusive(v_password_2460_);
if (v_isSharedCheck_2488_ == 0)
{
v___x_2481_ = v_password_2460_;
v_isShared_2482_ = v_isSharedCheck_2488_;
goto v_resetjp_2480_;
}
else
{
lean_inc(v_val_2479_);
lean_dec(v_password_2460_);
v___x_2481_ = lean_box(0);
v_isShared_2482_ = v_isSharedCheck_2488_;
goto v_resetjp_2480_;
}
v_resetjp_2480_:
{
lean_object* v___x_2483_; lean_object* v___x_2485_; 
v___x_2483_ = l_Std_Http_URI_EncodedUserInfo_encode(v_val_2479_);
lean_dec(v_val_2479_);
if (v_isShared_2482_ == 0)
{
lean_ctor_set(v___x_2481_, 0, v___x_2483_);
v___x_2485_ = v___x_2481_;
goto v_reusejp_2484_;
}
else
{
lean_object* v_reuseFailAlloc_2487_; 
v_reuseFailAlloc_2487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2487_, 0, v___x_2483_);
v___x_2485_ = v_reuseFailAlloc_2487_;
goto v_reusejp_2484_;
}
v_reusejp_2484_:
{
lean_object* v___x_2486_; 
v___x_2486_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2486_, 0, v___x_2476_);
lean_ctor_set(v___x_2486_, 1, v___x_2485_);
v___y_2471_ = v___x_2486_;
goto v___jp_2470_;
}
}
}
v___jp_2470_:
{
lean_object* v___x_2472_; lean_object* v___x_2474_; 
v___x_2472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2472_, 0, v___y_2471_);
if (v_isShared_2469_ == 0)
{
lean_ctor_set(v___x_2468_, 1, v___x_2472_);
v___x_2474_ = v___x_2468_;
goto v_reusejp_2473_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v_scheme_2461_);
lean_ctor_set(v_reuseFailAlloc_2475_, 1, v___x_2472_);
lean_ctor_set(v_reuseFailAlloc_2475_, 2, v_host_2462_);
lean_ctor_set(v_reuseFailAlloc_2475_, 3, v_port_2463_);
lean_ctor_set(v_reuseFailAlloc_2475_, 4, v_pathSegments_2464_);
lean_ctor_set(v_reuseFailAlloc_2475_, 5, v_query_2465_);
lean_ctor_set(v_reuseFailAlloc_2475_, 6, v_fragment_2466_);
v___x_2474_ = v_reuseFailAlloc_2475_;
goto v_reusejp_2473_;
}
v_reusejp_2473_:
{
return v___x_2474_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setUserInfo___boxed(lean_object* v_b_2491_, lean_object* v_username_2492_, lean_object* v_password_2493_){
_start:
{
lean_object* v_res_2494_; 
v_res_2494_ = l_Std_Http_URI_Builder_setUserInfo(v_b_2491_, v_username_2492_, v_password_2493_);
lean_dec_ref(v_username_2492_);
return v_res_2494_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHost_x3f(lean_object* v_b_2495_, lean_object* v_name_2496_){
_start:
{
lean_object* v___x_2497_; 
v___x_2497_ = l_Std_Http_URI_DomainName_ofString_x3f(v_name_2496_);
if (lean_obj_tag(v___x_2497_) == 0)
{
lean_object* v___x_2498_; 
lean_dec_ref(v_b_2495_);
v___x_2498_ = lean_box(0);
return v___x_2498_;
}
else
{
lean_object* v_val_2499_; lean_object* v___x_2501_; uint8_t v_isShared_2502_; uint8_t v_isSharedCheck_2522_; 
v_val_2499_ = lean_ctor_get(v___x_2497_, 0);
v_isSharedCheck_2522_ = !lean_is_exclusive(v___x_2497_);
if (v_isSharedCheck_2522_ == 0)
{
v___x_2501_ = v___x_2497_;
v_isShared_2502_ = v_isSharedCheck_2522_;
goto v_resetjp_2500_;
}
else
{
lean_inc(v_val_2499_);
lean_dec(v___x_2497_);
v___x_2501_ = lean_box(0);
v_isShared_2502_ = v_isSharedCheck_2522_;
goto v_resetjp_2500_;
}
v_resetjp_2500_:
{
lean_object* v_scheme_2503_; lean_object* v_userInfo_2504_; lean_object* v_port_2505_; lean_object* v_pathSegments_2506_; lean_object* v_query_2507_; lean_object* v_fragment_2508_; lean_object* v___x_2510_; uint8_t v_isShared_2511_; uint8_t v_isSharedCheck_2520_; 
v_scheme_2503_ = lean_ctor_get(v_b_2495_, 0);
v_userInfo_2504_ = lean_ctor_get(v_b_2495_, 1);
v_port_2505_ = lean_ctor_get(v_b_2495_, 3);
v_pathSegments_2506_ = lean_ctor_get(v_b_2495_, 4);
v_query_2507_ = lean_ctor_get(v_b_2495_, 5);
v_fragment_2508_ = lean_ctor_get(v_b_2495_, 6);
v_isSharedCheck_2520_ = !lean_is_exclusive(v_b_2495_);
if (v_isSharedCheck_2520_ == 0)
{
lean_object* v_unused_2521_; 
v_unused_2521_ = lean_ctor_get(v_b_2495_, 2);
lean_dec(v_unused_2521_);
v___x_2510_ = v_b_2495_;
v_isShared_2511_ = v_isSharedCheck_2520_;
goto v_resetjp_2509_;
}
else
{
lean_inc(v_fragment_2508_);
lean_inc(v_query_2507_);
lean_inc(v_pathSegments_2506_);
lean_inc(v_port_2505_);
lean_inc(v_userInfo_2504_);
lean_inc(v_scheme_2503_);
lean_dec(v_b_2495_);
v___x_2510_ = lean_box(0);
v_isShared_2511_ = v_isSharedCheck_2520_;
goto v_resetjp_2509_;
}
v_resetjp_2509_:
{
lean_object* v___x_2512_; lean_object* v___x_2514_; 
v___x_2512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2512_, 0, v_val_2499_);
if (v_isShared_2502_ == 0)
{
lean_ctor_set(v___x_2501_, 0, v___x_2512_);
v___x_2514_ = v___x_2501_;
goto v_reusejp_2513_;
}
else
{
lean_object* v_reuseFailAlloc_2519_; 
v_reuseFailAlloc_2519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2519_, 0, v___x_2512_);
v___x_2514_ = v_reuseFailAlloc_2519_;
goto v_reusejp_2513_;
}
v_reusejp_2513_:
{
lean_object* v___x_2516_; 
if (v_isShared_2511_ == 0)
{
lean_ctor_set(v___x_2510_, 2, v___x_2514_);
v___x_2516_ = v___x_2510_;
goto v_reusejp_2515_;
}
else
{
lean_object* v_reuseFailAlloc_2518_; 
v_reuseFailAlloc_2518_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2518_, 0, v_scheme_2503_);
lean_ctor_set(v_reuseFailAlloc_2518_, 1, v_userInfo_2504_);
lean_ctor_set(v_reuseFailAlloc_2518_, 2, v___x_2514_);
lean_ctor_set(v_reuseFailAlloc_2518_, 3, v_port_2505_);
lean_ctor_set(v_reuseFailAlloc_2518_, 4, v_pathSegments_2506_);
lean_ctor_set(v_reuseFailAlloc_2518_, 5, v_query_2507_);
lean_ctor_set(v_reuseFailAlloc_2518_, 6, v_fragment_2508_);
v___x_2516_ = v_reuseFailAlloc_2518_;
goto v_reusejp_2515_;
}
v_reusejp_2515_:
{
lean_object* v___x_2517_; 
v___x_2517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2517_, 0, v___x_2516_);
return v___x_2517_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHost_x21(lean_object* v_b_2525_, lean_object* v_name_2526_){
_start:
{
lean_object* v___x_2527_; 
lean_inc_ref(v_name_2526_);
v___x_2527_ = l_Std_Http_URI_Builder_setHost_x3f(v_b_2525_, v_name_2526_);
if (lean_obj_tag(v___x_2527_) == 0)
{
lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; 
v___x_2528_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__0));
v___x_2529_ = ((lean_object*)(l_Std_Http_URI_Builder_setHost_x21___closed__0));
v___x_2530_ = lean_unsigned_to_nat(716u);
v___x_2531_ = lean_unsigned_to_nat(14u);
v___x_2532_ = ((lean_object*)(l_Std_Http_URI_Builder_setHost_x21___closed__1));
v___x_2533_ = l_String_quote(v_name_2526_);
v___x_2534_ = lean_string_append(v___x_2532_, v___x_2533_);
lean_dec_ref(v___x_2533_);
v___x_2535_ = l_mkPanicMessageWithDecl(v___x_2528_, v___x_2529_, v___x_2530_, v___x_2531_, v___x_2534_);
lean_dec_ref(v___x_2534_);
v___x_2536_ = l_panic___at___00Std_Http_URI_Builder_setScheme_x21_spec__0(v___x_2535_);
return v___x_2536_;
}
else
{
lean_object* v_val_2537_; 
lean_dec_ref(v_name_2526_);
v_val_2537_ = lean_ctor_get(v___x_2527_, 0);
lean_inc(v_val_2537_);
lean_dec_ref_known(v___x_2527_, 1);
return v_val_2537_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHostIPv4(lean_object* v_b_2538_, lean_object* v_addr_2539_){
_start:
{
lean_object* v_scheme_2540_; lean_object* v_userInfo_2541_; lean_object* v_port_2542_; lean_object* v_pathSegments_2543_; lean_object* v_query_2544_; lean_object* v_fragment_2545_; lean_object* v___x_2547_; uint8_t v_isShared_2548_; uint8_t v_isSharedCheck_2554_; 
v_scheme_2540_ = lean_ctor_get(v_b_2538_, 0);
v_userInfo_2541_ = lean_ctor_get(v_b_2538_, 1);
v_port_2542_ = lean_ctor_get(v_b_2538_, 3);
v_pathSegments_2543_ = lean_ctor_get(v_b_2538_, 4);
v_query_2544_ = lean_ctor_get(v_b_2538_, 5);
v_fragment_2545_ = lean_ctor_get(v_b_2538_, 6);
v_isSharedCheck_2554_ = !lean_is_exclusive(v_b_2538_);
if (v_isSharedCheck_2554_ == 0)
{
lean_object* v_unused_2555_; 
v_unused_2555_ = lean_ctor_get(v_b_2538_, 2);
lean_dec(v_unused_2555_);
v___x_2547_ = v_b_2538_;
v_isShared_2548_ = v_isSharedCheck_2554_;
goto v_resetjp_2546_;
}
else
{
lean_inc(v_fragment_2545_);
lean_inc(v_query_2544_);
lean_inc(v_pathSegments_2543_);
lean_inc(v_port_2542_);
lean_inc(v_userInfo_2541_);
lean_inc(v_scheme_2540_);
lean_dec(v_b_2538_);
v___x_2547_ = lean_box(0);
v_isShared_2548_ = v_isSharedCheck_2554_;
goto v_resetjp_2546_;
}
v_resetjp_2546_:
{
lean_object* v___x_2549_; lean_object* v___x_2550_; lean_object* v___x_2552_; 
v___x_2549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2549_, 0, v_addr_2539_);
v___x_2550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2550_, 0, v___x_2549_);
if (v_isShared_2548_ == 0)
{
lean_ctor_set(v___x_2547_, 2, v___x_2550_);
v___x_2552_ = v___x_2547_;
goto v_reusejp_2551_;
}
else
{
lean_object* v_reuseFailAlloc_2553_; 
v_reuseFailAlloc_2553_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2553_, 0, v_scheme_2540_);
lean_ctor_set(v_reuseFailAlloc_2553_, 1, v_userInfo_2541_);
lean_ctor_set(v_reuseFailAlloc_2553_, 2, v___x_2550_);
lean_ctor_set(v_reuseFailAlloc_2553_, 3, v_port_2542_);
lean_ctor_set(v_reuseFailAlloc_2553_, 4, v_pathSegments_2543_);
lean_ctor_set(v_reuseFailAlloc_2553_, 5, v_query_2544_);
lean_ctor_set(v_reuseFailAlloc_2553_, 6, v_fragment_2545_);
v___x_2552_ = v_reuseFailAlloc_2553_;
goto v_reusejp_2551_;
}
v_reusejp_2551_:
{
return v___x_2552_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHostIPv6(lean_object* v_b_2556_, lean_object* v_addr_2557_){
_start:
{
lean_object* v_scheme_2558_; lean_object* v_userInfo_2559_; lean_object* v_port_2560_; lean_object* v_pathSegments_2561_; lean_object* v_query_2562_; lean_object* v_fragment_2563_; lean_object* v___x_2565_; uint8_t v_isShared_2566_; uint8_t v_isSharedCheck_2572_; 
v_scheme_2558_ = lean_ctor_get(v_b_2556_, 0);
v_userInfo_2559_ = lean_ctor_get(v_b_2556_, 1);
v_port_2560_ = lean_ctor_get(v_b_2556_, 3);
v_pathSegments_2561_ = lean_ctor_get(v_b_2556_, 4);
v_query_2562_ = lean_ctor_get(v_b_2556_, 5);
v_fragment_2563_ = lean_ctor_get(v_b_2556_, 6);
v_isSharedCheck_2572_ = !lean_is_exclusive(v_b_2556_);
if (v_isSharedCheck_2572_ == 0)
{
lean_object* v_unused_2573_; 
v_unused_2573_ = lean_ctor_get(v_b_2556_, 2);
lean_dec(v_unused_2573_);
v___x_2565_ = v_b_2556_;
v_isShared_2566_ = v_isSharedCheck_2572_;
goto v_resetjp_2564_;
}
else
{
lean_inc(v_fragment_2563_);
lean_inc(v_query_2562_);
lean_inc(v_pathSegments_2561_);
lean_inc(v_port_2560_);
lean_inc(v_userInfo_2559_);
lean_inc(v_scheme_2558_);
lean_dec(v_b_2556_);
v___x_2565_ = lean_box(0);
v_isShared_2566_ = v_isSharedCheck_2572_;
goto v_resetjp_2564_;
}
v_resetjp_2564_:
{
lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2570_; 
v___x_2567_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2567_, 0, v_addr_2557_);
v___x_2568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2568_, 0, v___x_2567_);
if (v_isShared_2566_ == 0)
{
lean_ctor_set(v___x_2565_, 2, v___x_2568_);
v___x_2570_ = v___x_2565_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2571_; 
v_reuseFailAlloc_2571_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2571_, 0, v_scheme_2558_);
lean_ctor_set(v_reuseFailAlloc_2571_, 1, v_userInfo_2559_);
lean_ctor_set(v_reuseFailAlloc_2571_, 2, v___x_2568_);
lean_ctor_set(v_reuseFailAlloc_2571_, 3, v_port_2560_);
lean_ctor_set(v_reuseFailAlloc_2571_, 4, v_pathSegments_2561_);
lean_ctor_set(v_reuseFailAlloc_2571_, 5, v_query_2562_);
lean_ctor_set(v_reuseFailAlloc_2571_, 6, v_fragment_2563_);
v___x_2570_ = v_reuseFailAlloc_2571_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
return v___x_2570_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPort(lean_object* v_b_2574_, uint16_t v_port_2575_){
_start:
{
lean_object* v_scheme_2576_; lean_object* v_userInfo_2577_; lean_object* v_host_2578_; lean_object* v_pathSegments_2579_; lean_object* v_query_2580_; lean_object* v_fragment_2581_; lean_object* v___x_2583_; uint8_t v_isShared_2584_; uint8_t v_isSharedCheck_2589_; 
v_scheme_2576_ = lean_ctor_get(v_b_2574_, 0);
v_userInfo_2577_ = lean_ctor_get(v_b_2574_, 1);
v_host_2578_ = lean_ctor_get(v_b_2574_, 2);
v_pathSegments_2579_ = lean_ctor_get(v_b_2574_, 4);
v_query_2580_ = lean_ctor_get(v_b_2574_, 5);
v_fragment_2581_ = lean_ctor_get(v_b_2574_, 6);
v_isSharedCheck_2589_ = !lean_is_exclusive(v_b_2574_);
if (v_isSharedCheck_2589_ == 0)
{
lean_object* v_unused_2590_; 
v_unused_2590_ = lean_ctor_get(v_b_2574_, 3);
lean_dec(v_unused_2590_);
v___x_2583_ = v_b_2574_;
v_isShared_2584_ = v_isSharedCheck_2589_;
goto v_resetjp_2582_;
}
else
{
lean_inc(v_fragment_2581_);
lean_inc(v_query_2580_);
lean_inc(v_pathSegments_2579_);
lean_inc(v_host_2578_);
lean_inc(v_userInfo_2577_);
lean_inc(v_scheme_2576_);
lean_dec(v_b_2574_);
v___x_2583_ = lean_box(0);
v_isShared_2584_ = v_isSharedCheck_2589_;
goto v_resetjp_2582_;
}
v_resetjp_2582_:
{
lean_object* v___x_2585_; lean_object* v___x_2587_; 
v___x_2585_ = lean_alloc_ctor(2, 0, 2);
lean_ctor_set_uint16(v___x_2585_, 0, v_port_2575_);
if (v_isShared_2584_ == 0)
{
lean_ctor_set(v___x_2583_, 3, v___x_2585_);
v___x_2587_ = v___x_2583_;
goto v_reusejp_2586_;
}
else
{
lean_object* v_reuseFailAlloc_2588_; 
v_reuseFailAlloc_2588_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2588_, 0, v_scheme_2576_);
lean_ctor_set(v_reuseFailAlloc_2588_, 1, v_userInfo_2577_);
lean_ctor_set(v_reuseFailAlloc_2588_, 2, v_host_2578_);
lean_ctor_set(v_reuseFailAlloc_2588_, 3, v___x_2585_);
lean_ctor_set(v_reuseFailAlloc_2588_, 4, v_pathSegments_2579_);
lean_ctor_set(v_reuseFailAlloc_2588_, 5, v_query_2580_);
lean_ctor_set(v_reuseFailAlloc_2588_, 6, v_fragment_2581_);
v___x_2587_ = v_reuseFailAlloc_2588_;
goto v_reusejp_2586_;
}
v_reusejp_2586_:
{
return v___x_2587_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPort___boxed(lean_object* v_b_2591_, lean_object* v_port_2592_){
_start:
{
uint16_t v_port_boxed_2593_; lean_object* v_res_2594_; 
v_port_boxed_2593_ = lean_unbox(v_port_2592_);
v_res_2594_ = l_Std_Http_URI_Builder_setPort(v_b_2591_, v_port_boxed_2593_);
return v_res_2594_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPath(lean_object* v_b_2595_, lean_object* v_segments_2596_){
_start:
{
lean_object* v_scheme_2597_; lean_object* v_userInfo_2598_; lean_object* v_host_2599_; lean_object* v_port_2600_; lean_object* v_query_2601_; lean_object* v_fragment_2602_; lean_object* v___x_2604_; uint8_t v_isShared_2605_; uint8_t v_isSharedCheck_2609_; 
v_scheme_2597_ = lean_ctor_get(v_b_2595_, 0);
v_userInfo_2598_ = lean_ctor_get(v_b_2595_, 1);
v_host_2599_ = lean_ctor_get(v_b_2595_, 2);
v_port_2600_ = lean_ctor_get(v_b_2595_, 3);
v_query_2601_ = lean_ctor_get(v_b_2595_, 5);
v_fragment_2602_ = lean_ctor_get(v_b_2595_, 6);
v_isSharedCheck_2609_ = !lean_is_exclusive(v_b_2595_);
if (v_isSharedCheck_2609_ == 0)
{
lean_object* v_unused_2610_; 
v_unused_2610_ = lean_ctor_get(v_b_2595_, 4);
lean_dec(v_unused_2610_);
v___x_2604_ = v_b_2595_;
v_isShared_2605_ = v_isSharedCheck_2609_;
goto v_resetjp_2603_;
}
else
{
lean_inc(v_fragment_2602_);
lean_inc(v_query_2601_);
lean_inc(v_port_2600_);
lean_inc(v_host_2599_);
lean_inc(v_userInfo_2598_);
lean_inc(v_scheme_2597_);
lean_dec(v_b_2595_);
v___x_2604_ = lean_box(0);
v_isShared_2605_ = v_isSharedCheck_2609_;
goto v_resetjp_2603_;
}
v_resetjp_2603_:
{
lean_object* v___x_2607_; 
if (v_isShared_2605_ == 0)
{
lean_ctor_set(v___x_2604_, 4, v_segments_2596_);
v___x_2607_ = v___x_2604_;
goto v_reusejp_2606_;
}
else
{
lean_object* v_reuseFailAlloc_2608_; 
v_reuseFailAlloc_2608_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2608_, 0, v_scheme_2597_);
lean_ctor_set(v_reuseFailAlloc_2608_, 1, v_userInfo_2598_);
lean_ctor_set(v_reuseFailAlloc_2608_, 2, v_host_2599_);
lean_ctor_set(v_reuseFailAlloc_2608_, 3, v_port_2600_);
lean_ctor_set(v_reuseFailAlloc_2608_, 4, v_segments_2596_);
lean_ctor_set(v_reuseFailAlloc_2608_, 5, v_query_2601_);
lean_ctor_set(v_reuseFailAlloc_2608_, 6, v_fragment_2602_);
v___x_2607_ = v_reuseFailAlloc_2608_;
goto v_reusejp_2606_;
}
v_reusejp_2606_:
{
return v___x_2607_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_appendPathSegment(lean_object* v_b_2611_, lean_object* v_segment_2612_){
_start:
{
lean_object* v_scheme_2613_; lean_object* v_userInfo_2614_; lean_object* v_host_2615_; lean_object* v_port_2616_; lean_object* v_pathSegments_2617_; lean_object* v_query_2618_; lean_object* v_fragment_2619_; lean_object* v___x_2621_; uint8_t v_isShared_2622_; uint8_t v_isSharedCheck_2627_; 
v_scheme_2613_ = lean_ctor_get(v_b_2611_, 0);
v_userInfo_2614_ = lean_ctor_get(v_b_2611_, 1);
v_host_2615_ = lean_ctor_get(v_b_2611_, 2);
v_port_2616_ = lean_ctor_get(v_b_2611_, 3);
v_pathSegments_2617_ = lean_ctor_get(v_b_2611_, 4);
v_query_2618_ = lean_ctor_get(v_b_2611_, 5);
v_fragment_2619_ = lean_ctor_get(v_b_2611_, 6);
v_isSharedCheck_2627_ = !lean_is_exclusive(v_b_2611_);
if (v_isSharedCheck_2627_ == 0)
{
v___x_2621_ = v_b_2611_;
v_isShared_2622_ = v_isSharedCheck_2627_;
goto v_resetjp_2620_;
}
else
{
lean_inc(v_fragment_2619_);
lean_inc(v_query_2618_);
lean_inc(v_pathSegments_2617_);
lean_inc(v_port_2616_);
lean_inc(v_host_2615_);
lean_inc(v_userInfo_2614_);
lean_inc(v_scheme_2613_);
lean_dec(v_b_2611_);
v___x_2621_ = lean_box(0);
v_isShared_2622_ = v_isSharedCheck_2627_;
goto v_resetjp_2620_;
}
v_resetjp_2620_:
{
lean_object* v___x_2623_; lean_object* v___x_2625_; 
v___x_2623_ = lean_array_push(v_pathSegments_2617_, v_segment_2612_);
if (v_isShared_2622_ == 0)
{
lean_ctor_set(v___x_2621_, 4, v___x_2623_);
v___x_2625_ = v___x_2621_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2626_; 
v_reuseFailAlloc_2626_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2626_, 0, v_scheme_2613_);
lean_ctor_set(v_reuseFailAlloc_2626_, 1, v_userInfo_2614_);
lean_ctor_set(v_reuseFailAlloc_2626_, 2, v_host_2615_);
lean_ctor_set(v_reuseFailAlloc_2626_, 3, v_port_2616_);
lean_ctor_set(v_reuseFailAlloc_2626_, 4, v___x_2623_);
lean_ctor_set(v_reuseFailAlloc_2626_, 5, v_query_2618_);
lean_ctor_set(v_reuseFailAlloc_2626_, 6, v_fragment_2619_);
v___x_2625_ = v_reuseFailAlloc_2626_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
return v___x_2625_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_addQueryParam(lean_object* v_b_2628_, lean_object* v_key_2629_, lean_object* v_value_2630_){
_start:
{
lean_object* v_scheme_2631_; lean_object* v_userInfo_2632_; lean_object* v_host_2633_; lean_object* v_port_2634_; lean_object* v_pathSegments_2635_; lean_object* v_query_2636_; lean_object* v_fragment_2637_; lean_object* v___x_2639_; uint8_t v_isShared_2640_; uint8_t v_isSharedCheck_2647_; 
v_scheme_2631_ = lean_ctor_get(v_b_2628_, 0);
v_userInfo_2632_ = lean_ctor_get(v_b_2628_, 1);
v_host_2633_ = lean_ctor_get(v_b_2628_, 2);
v_port_2634_ = lean_ctor_get(v_b_2628_, 3);
v_pathSegments_2635_ = lean_ctor_get(v_b_2628_, 4);
v_query_2636_ = lean_ctor_get(v_b_2628_, 5);
v_fragment_2637_ = lean_ctor_get(v_b_2628_, 6);
v_isSharedCheck_2647_ = !lean_is_exclusive(v_b_2628_);
if (v_isSharedCheck_2647_ == 0)
{
v___x_2639_ = v_b_2628_;
v_isShared_2640_ = v_isSharedCheck_2647_;
goto v_resetjp_2638_;
}
else
{
lean_inc(v_fragment_2637_);
lean_inc(v_query_2636_);
lean_inc(v_pathSegments_2635_);
lean_inc(v_port_2634_);
lean_inc(v_host_2633_);
lean_inc(v_userInfo_2632_);
lean_inc(v_scheme_2631_);
lean_dec(v_b_2628_);
v___x_2639_ = lean_box(0);
v_isShared_2640_ = v_isSharedCheck_2647_;
goto v_resetjp_2638_;
}
v_resetjp_2638_:
{
lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2645_; 
v___x_2641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2641_, 0, v_value_2630_);
v___x_2642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2642_, 0, v_key_2629_);
lean_ctor_set(v___x_2642_, 1, v___x_2641_);
v___x_2643_ = lean_array_push(v_query_2636_, v___x_2642_);
if (v_isShared_2640_ == 0)
{
lean_ctor_set(v___x_2639_, 5, v___x_2643_);
v___x_2645_ = v___x_2639_;
goto v_reusejp_2644_;
}
else
{
lean_object* v_reuseFailAlloc_2646_; 
v_reuseFailAlloc_2646_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2646_, 0, v_scheme_2631_);
lean_ctor_set(v_reuseFailAlloc_2646_, 1, v_userInfo_2632_);
lean_ctor_set(v_reuseFailAlloc_2646_, 2, v_host_2633_);
lean_ctor_set(v_reuseFailAlloc_2646_, 3, v_port_2634_);
lean_ctor_set(v_reuseFailAlloc_2646_, 4, v_pathSegments_2635_);
lean_ctor_set(v_reuseFailAlloc_2646_, 5, v___x_2643_);
lean_ctor_set(v_reuseFailAlloc_2646_, 6, v_fragment_2637_);
v___x_2645_ = v_reuseFailAlloc_2646_;
goto v_reusejp_2644_;
}
v_reusejp_2644_:
{
return v___x_2645_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_addQueryFlag(lean_object* v_b_2648_, lean_object* v_key_2649_){
_start:
{
lean_object* v_scheme_2650_; lean_object* v_userInfo_2651_; lean_object* v_host_2652_; lean_object* v_port_2653_; lean_object* v_pathSegments_2654_; lean_object* v_query_2655_; lean_object* v_fragment_2656_; lean_object* v___x_2658_; uint8_t v_isShared_2659_; uint8_t v_isSharedCheck_2666_; 
v_scheme_2650_ = lean_ctor_get(v_b_2648_, 0);
v_userInfo_2651_ = lean_ctor_get(v_b_2648_, 1);
v_host_2652_ = lean_ctor_get(v_b_2648_, 2);
v_port_2653_ = lean_ctor_get(v_b_2648_, 3);
v_pathSegments_2654_ = lean_ctor_get(v_b_2648_, 4);
v_query_2655_ = lean_ctor_get(v_b_2648_, 5);
v_fragment_2656_ = lean_ctor_get(v_b_2648_, 6);
v_isSharedCheck_2666_ = !lean_is_exclusive(v_b_2648_);
if (v_isSharedCheck_2666_ == 0)
{
v___x_2658_ = v_b_2648_;
v_isShared_2659_ = v_isSharedCheck_2666_;
goto v_resetjp_2657_;
}
else
{
lean_inc(v_fragment_2656_);
lean_inc(v_query_2655_);
lean_inc(v_pathSegments_2654_);
lean_inc(v_port_2653_);
lean_inc(v_host_2652_);
lean_inc(v_userInfo_2651_);
lean_inc(v_scheme_2650_);
lean_dec(v_b_2648_);
v___x_2658_ = lean_box(0);
v_isShared_2659_ = v_isSharedCheck_2666_;
goto v_resetjp_2657_;
}
v_resetjp_2657_:
{
lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2664_; 
v___x_2660_ = lean_box(0);
v___x_2661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2661_, 0, v_key_2649_);
lean_ctor_set(v___x_2661_, 1, v___x_2660_);
v___x_2662_ = lean_array_push(v_query_2655_, v___x_2661_);
if (v_isShared_2659_ == 0)
{
lean_ctor_set(v___x_2658_, 5, v___x_2662_);
v___x_2664_ = v___x_2658_;
goto v_reusejp_2663_;
}
else
{
lean_object* v_reuseFailAlloc_2665_; 
v_reuseFailAlloc_2665_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2665_, 0, v_scheme_2650_);
lean_ctor_set(v_reuseFailAlloc_2665_, 1, v_userInfo_2651_);
lean_ctor_set(v_reuseFailAlloc_2665_, 2, v_host_2652_);
lean_ctor_set(v_reuseFailAlloc_2665_, 3, v_port_2653_);
lean_ctor_set(v_reuseFailAlloc_2665_, 4, v_pathSegments_2654_);
lean_ctor_set(v_reuseFailAlloc_2665_, 5, v___x_2662_);
lean_ctor_set(v_reuseFailAlloc_2665_, 6, v_fragment_2656_);
v___x_2664_ = v_reuseFailAlloc_2665_;
goto v_reusejp_2663_;
}
v_reusejp_2663_:
{
return v___x_2664_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setQuery(lean_object* v_b_2667_, lean_object* v_query_2668_){
_start:
{
lean_object* v_scheme_2669_; lean_object* v_userInfo_2670_; lean_object* v_host_2671_; lean_object* v_port_2672_; lean_object* v_pathSegments_2673_; lean_object* v_fragment_2674_; lean_object* v___x_2676_; uint8_t v_isShared_2677_; uint8_t v_isSharedCheck_2681_; 
v_scheme_2669_ = lean_ctor_get(v_b_2667_, 0);
v_userInfo_2670_ = lean_ctor_get(v_b_2667_, 1);
v_host_2671_ = lean_ctor_get(v_b_2667_, 2);
v_port_2672_ = lean_ctor_get(v_b_2667_, 3);
v_pathSegments_2673_ = lean_ctor_get(v_b_2667_, 4);
v_fragment_2674_ = lean_ctor_get(v_b_2667_, 6);
v_isSharedCheck_2681_ = !lean_is_exclusive(v_b_2667_);
if (v_isSharedCheck_2681_ == 0)
{
lean_object* v_unused_2682_; 
v_unused_2682_ = lean_ctor_get(v_b_2667_, 5);
lean_dec(v_unused_2682_);
v___x_2676_ = v_b_2667_;
v_isShared_2677_ = v_isSharedCheck_2681_;
goto v_resetjp_2675_;
}
else
{
lean_inc(v_fragment_2674_);
lean_inc(v_pathSegments_2673_);
lean_inc(v_port_2672_);
lean_inc(v_host_2671_);
lean_inc(v_userInfo_2670_);
lean_inc(v_scheme_2669_);
lean_dec(v_b_2667_);
v___x_2676_ = lean_box(0);
v_isShared_2677_ = v_isSharedCheck_2681_;
goto v_resetjp_2675_;
}
v_resetjp_2675_:
{
lean_object* v___x_2679_; 
if (v_isShared_2677_ == 0)
{
lean_ctor_set(v___x_2676_, 5, v_query_2668_);
v___x_2679_ = v___x_2676_;
goto v_reusejp_2678_;
}
else
{
lean_object* v_reuseFailAlloc_2680_; 
v_reuseFailAlloc_2680_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2680_, 0, v_scheme_2669_);
lean_ctor_set(v_reuseFailAlloc_2680_, 1, v_userInfo_2670_);
lean_ctor_set(v_reuseFailAlloc_2680_, 2, v_host_2671_);
lean_ctor_set(v_reuseFailAlloc_2680_, 3, v_port_2672_);
lean_ctor_set(v_reuseFailAlloc_2680_, 4, v_pathSegments_2673_);
lean_ctor_set(v_reuseFailAlloc_2680_, 5, v_query_2668_);
lean_ctor_set(v_reuseFailAlloc_2680_, 6, v_fragment_2674_);
v___x_2679_ = v_reuseFailAlloc_2680_;
goto v_reusejp_2678_;
}
v_reusejp_2678_:
{
return v___x_2679_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setFragment(lean_object* v_b_2683_, lean_object* v_fragment_2684_){
_start:
{
lean_object* v_scheme_2685_; lean_object* v_userInfo_2686_; lean_object* v_host_2687_; lean_object* v_port_2688_; lean_object* v_pathSegments_2689_; lean_object* v_query_2690_; lean_object* v___x_2692_; uint8_t v_isShared_2693_; uint8_t v_isSharedCheck_2698_; 
v_scheme_2685_ = lean_ctor_get(v_b_2683_, 0);
v_userInfo_2686_ = lean_ctor_get(v_b_2683_, 1);
v_host_2687_ = lean_ctor_get(v_b_2683_, 2);
v_port_2688_ = lean_ctor_get(v_b_2683_, 3);
v_pathSegments_2689_ = lean_ctor_get(v_b_2683_, 4);
v_query_2690_ = lean_ctor_get(v_b_2683_, 5);
v_isSharedCheck_2698_ = !lean_is_exclusive(v_b_2683_);
if (v_isSharedCheck_2698_ == 0)
{
lean_object* v_unused_2699_; 
v_unused_2699_ = lean_ctor_get(v_b_2683_, 6);
lean_dec(v_unused_2699_);
v___x_2692_ = v_b_2683_;
v_isShared_2693_ = v_isSharedCheck_2698_;
goto v_resetjp_2691_;
}
else
{
lean_inc(v_query_2690_);
lean_inc(v_pathSegments_2689_);
lean_inc(v_port_2688_);
lean_inc(v_host_2687_);
lean_inc(v_userInfo_2686_);
lean_inc(v_scheme_2685_);
lean_dec(v_b_2683_);
v___x_2692_ = lean_box(0);
v_isShared_2693_ = v_isSharedCheck_2698_;
goto v_resetjp_2691_;
}
v_resetjp_2691_:
{
lean_object* v___x_2694_; lean_object* v___x_2696_; 
v___x_2694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2694_, 0, v_fragment_2684_);
if (v_isShared_2693_ == 0)
{
lean_ctor_set(v___x_2692_, 6, v___x_2694_);
v___x_2696_ = v___x_2692_;
goto v_reusejp_2695_;
}
else
{
lean_object* v_reuseFailAlloc_2697_; 
v_reuseFailAlloc_2697_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2697_, 0, v_scheme_2685_);
lean_ctor_set(v_reuseFailAlloc_2697_, 1, v_userInfo_2686_);
lean_ctor_set(v_reuseFailAlloc_2697_, 2, v_host_2687_);
lean_ctor_set(v_reuseFailAlloc_2697_, 3, v_port_2688_);
lean_ctor_set(v_reuseFailAlloc_2697_, 4, v_pathSegments_2689_);
lean_ctor_set(v_reuseFailAlloc_2697_, 5, v_query_2690_);
lean_ctor_set(v_reuseFailAlloc_2697_, 6, v___x_2694_);
v___x_2696_ = v_reuseFailAlloc_2697_;
goto v_reusejp_2695_;
}
v_reusejp_2695_:
{
return v___x_2696_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0(size_t v_sz_2700_, size_t v_i_2701_, lean_object* v_bs_2702_){
_start:
{
uint8_t v___x_2703_; 
v___x_2703_ = lean_usize_dec_lt(v_i_2701_, v_sz_2700_);
if (v___x_2703_ == 0)
{
return v_bs_2702_;
}
else
{
lean_object* v_v_2704_; lean_object* v___x_2705_; lean_object* v_bs_x27_2706_; lean_object* v___x_2707_; size_t v___x_2708_; size_t v___x_2709_; lean_object* v___x_2710_; 
v_v_2704_ = lean_array_uget(v_bs_2702_, v_i_2701_);
v___x_2705_ = lean_unsigned_to_nat(0u);
v_bs_x27_2706_ = lean_array_uset(v_bs_2702_, v_i_2701_, v___x_2705_);
v___x_2707_ = l_Std_Http_URI_EncodedSegment_encode(v_v_2704_);
lean_dec(v_v_2704_);
v___x_2708_ = ((size_t)1ULL);
v___x_2709_ = lean_usize_add(v_i_2701_, v___x_2708_);
v___x_2710_ = lean_array_uset(v_bs_x27_2706_, v_i_2701_, v___x_2707_);
v_i_2701_ = v___x_2709_;
v_bs_2702_ = v___x_2710_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0___boxed(lean_object* v_sz_2712_, lean_object* v_i_2713_, lean_object* v_bs_2714_){
_start:
{
size_t v_sz_boxed_2715_; size_t v_i_boxed_2716_; lean_object* v_res_2717_; 
v_sz_boxed_2715_ = lean_unbox_usize(v_sz_2712_);
lean_dec(v_sz_2712_);
v_i_boxed_2716_ = lean_unbox_usize(v_i_2713_);
lean_dec(v_i_2713_);
v_res_2717_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0(v_sz_boxed_2715_, v_i_boxed_2716_, v_bs_2714_);
return v_res_2717_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1(size_t v_sz_2718_, size_t v_i_2719_, lean_object* v_bs_2720_){
_start:
{
uint8_t v___x_2721_; 
v___x_2721_ = lean_usize_dec_lt(v_i_2719_, v_sz_2718_);
if (v___x_2721_ == 0)
{
return v_bs_2720_;
}
else
{
lean_object* v_v_2722_; lean_object* v_fst_2723_; lean_object* v_snd_2724_; lean_object* v___x_2726_; uint8_t v_isShared_2727_; uint8_t v_isSharedCheck_2753_; 
v_v_2722_ = lean_array_uget(v_bs_2720_, v_i_2719_);
v_fst_2723_ = lean_ctor_get(v_v_2722_, 0);
v_snd_2724_ = lean_ctor_get(v_v_2722_, 1);
v_isSharedCheck_2753_ = !lean_is_exclusive(v_v_2722_);
if (v_isSharedCheck_2753_ == 0)
{
v___x_2726_ = v_v_2722_;
v_isShared_2727_ = v_isSharedCheck_2753_;
goto v_resetjp_2725_;
}
else
{
lean_inc(v_snd_2724_);
lean_inc(v_fst_2723_);
lean_dec(v_v_2722_);
v___x_2726_ = lean_box(0);
v_isShared_2727_ = v_isSharedCheck_2753_;
goto v_resetjp_2725_;
}
v_resetjp_2725_:
{
lean_object* v___x_2728_; lean_object* v_bs_x27_2729_; lean_object* v___y_2731_; lean_object* v___x_2736_; 
v___x_2728_ = lean_unsigned_to_nat(0u);
v_bs_x27_2729_ = lean_array_uset(v_bs_2720_, v_i_2719_, v___x_2728_);
v___x_2736_ = l_Std_Http_URI_EncodedQueryParam_encode(v_fst_2723_);
lean_dec(v_fst_2723_);
if (lean_obj_tag(v_snd_2724_) == 0)
{
lean_object* v___x_2737_; lean_object* v___x_2739_; 
v___x_2737_ = lean_box(0);
if (v_isShared_2727_ == 0)
{
lean_ctor_set(v___x_2726_, 1, v___x_2737_);
lean_ctor_set(v___x_2726_, 0, v___x_2736_);
v___x_2739_ = v___x_2726_;
goto v_reusejp_2738_;
}
else
{
lean_object* v_reuseFailAlloc_2740_; 
v_reuseFailAlloc_2740_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2740_, 0, v___x_2736_);
lean_ctor_set(v_reuseFailAlloc_2740_, 1, v___x_2737_);
v___x_2739_ = v_reuseFailAlloc_2740_;
goto v_reusejp_2738_;
}
v_reusejp_2738_:
{
v___y_2731_ = v___x_2739_;
goto v___jp_2730_;
}
}
else
{
lean_object* v_val_2741_; lean_object* v___x_2743_; uint8_t v_isShared_2744_; uint8_t v_isSharedCheck_2752_; 
v_val_2741_ = lean_ctor_get(v_snd_2724_, 0);
v_isSharedCheck_2752_ = !lean_is_exclusive(v_snd_2724_);
if (v_isSharedCheck_2752_ == 0)
{
v___x_2743_ = v_snd_2724_;
v_isShared_2744_ = v_isSharedCheck_2752_;
goto v_resetjp_2742_;
}
else
{
lean_inc(v_val_2741_);
lean_dec(v_snd_2724_);
v___x_2743_ = lean_box(0);
v_isShared_2744_ = v_isSharedCheck_2752_;
goto v_resetjp_2742_;
}
v_resetjp_2742_:
{
lean_object* v___x_2745_; lean_object* v___x_2747_; 
v___x_2745_ = l_Std_Http_URI_EncodedQueryParam_encode(v_val_2741_);
lean_dec(v_val_2741_);
if (v_isShared_2744_ == 0)
{
lean_ctor_set(v___x_2743_, 0, v___x_2745_);
v___x_2747_ = v___x_2743_;
goto v_reusejp_2746_;
}
else
{
lean_object* v_reuseFailAlloc_2751_; 
v_reuseFailAlloc_2751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2751_, 0, v___x_2745_);
v___x_2747_ = v_reuseFailAlloc_2751_;
goto v_reusejp_2746_;
}
v_reusejp_2746_:
{
lean_object* v___x_2749_; 
if (v_isShared_2727_ == 0)
{
lean_ctor_set(v___x_2726_, 1, v___x_2747_);
lean_ctor_set(v___x_2726_, 0, v___x_2736_);
v___x_2749_ = v___x_2726_;
goto v_reusejp_2748_;
}
else
{
lean_object* v_reuseFailAlloc_2750_; 
v_reuseFailAlloc_2750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2750_, 0, v___x_2736_);
lean_ctor_set(v_reuseFailAlloc_2750_, 1, v___x_2747_);
v___x_2749_ = v_reuseFailAlloc_2750_;
goto v_reusejp_2748_;
}
v_reusejp_2748_:
{
v___y_2731_ = v___x_2749_;
goto v___jp_2730_;
}
}
}
}
v___jp_2730_:
{
size_t v___x_2732_; size_t v___x_2733_; lean_object* v___x_2734_; 
v___x_2732_ = ((size_t)1ULL);
v___x_2733_ = lean_usize_add(v_i_2719_, v___x_2732_);
v___x_2734_ = lean_array_uset(v_bs_x27_2729_, v_i_2719_, v___y_2731_);
v_i_2719_ = v___x_2733_;
v_bs_2720_ = v___x_2734_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1___boxed(lean_object* v_sz_2754_, lean_object* v_i_2755_, lean_object* v_bs_2756_){
_start:
{
size_t v_sz_boxed_2757_; size_t v_i_boxed_2758_; lean_object* v_res_2759_; 
v_sz_boxed_2757_ = lean_unbox_usize(v_sz_2754_);
lean_dec(v_sz_2754_);
v_i_boxed_2758_ = lean_unbox_usize(v_i_2755_);
lean_dec(v_i_2755_);
v_res_2759_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1(v_sz_boxed_2757_, v_i_boxed_2758_, v_bs_2756_);
return v_res_2759_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_build(lean_object* v_b_2760_){
_start:
{
lean_object* v___y_2762_; uint8_t v___y_2763_; lean_object* v___y_2764_; lean_object* v___y_2765_; lean_object* v___y_2766_; lean_object* v___y_2767_; lean_object* v_scheme_2783_; lean_object* v_userInfo_2784_; lean_object* v_host_2785_; lean_object* v_port_2786_; lean_object* v_pathSegments_2787_; lean_object* v_query_2788_; lean_object* v_fragment_2789_; lean_object* v___y_2791_; 
v_scheme_2783_ = lean_ctor_get(v_b_2760_, 0);
lean_inc(v_scheme_2783_);
v_userInfo_2784_ = lean_ctor_get(v_b_2760_, 1);
lean_inc(v_userInfo_2784_);
v_host_2785_ = lean_ctor_get(v_b_2760_, 2);
lean_inc(v_host_2785_);
v_port_2786_ = lean_ctor_get(v_b_2760_, 3);
lean_inc(v_port_2786_);
v_pathSegments_2787_ = lean_ctor_get(v_b_2760_, 4);
lean_inc_ref(v_pathSegments_2787_);
v_query_2788_ = lean_ctor_get(v_b_2760_, 5);
lean_inc_ref(v_query_2788_);
v_fragment_2789_ = lean_ctor_get(v_b_2760_, 6);
lean_inc(v_fragment_2789_);
lean_dec_ref(v_b_2760_);
if (lean_obj_tag(v_scheme_2783_) == 0)
{
lean_object* v___x_2804_; 
v___x_2804_ = ((lean_object*)(l_Std_Http_URI_Scheme_defaultPort___closed__0));
v___y_2791_ = v___x_2804_;
goto v___jp_2790_;
}
else
{
lean_object* v_val_2805_; 
v_val_2805_ = lean_ctor_get(v_scheme_2783_, 0);
lean_inc(v_val_2805_);
lean_dec_ref_known(v_scheme_2783_, 1);
v___y_2791_ = v_val_2805_;
goto v___jp_2790_;
}
v___jp_2761_:
{
size_t v_sz_2768_; size_t v___x_2769_; lean_object* v___x_2770_; lean_object* v_path_2771_; size_t v_sz_2772_; lean_object* v_query_2773_; lean_object* v___x_2774_; lean_object* v_query_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; uint8_t v___x_2778_; 
v_sz_2768_ = lean_array_size(v___y_2764_);
v___x_2769_ = ((size_t)0ULL);
v___x_2770_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0(v_sz_2768_, v___x_2769_, v___y_2764_);
v_path_2771_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_path_2771_, 0, v___x_2770_);
lean_ctor_set_uint8(v_path_2771_, sizeof(void*)*1, v___y_2763_);
v_sz_2772_ = lean_array_size(v___y_2765_);
v_query_2773_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1(v_sz_2772_, v___x_2769_, v___y_2765_);
v___x_2774_ = lean_array_to_list(v_query_2773_);
v_query_2775_ = lean_array_mk(v___x_2774_);
v___x_2776_ = lean_array_get_size(v_query_2775_);
v___x_2777_ = lean_unsigned_to_nat(0u);
v___x_2778_ = lean_nat_dec_eq(v___x_2776_, v___x_2777_);
if (v___x_2778_ == 0)
{
lean_object* v___x_2779_; lean_object* v___x_2780_; 
v___x_2779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2779_, 0, v_query_2775_);
v___x_2780_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2780_, 0, v___y_2766_);
lean_ctor_set(v___x_2780_, 1, v___y_2767_);
lean_ctor_set(v___x_2780_, 2, v_path_2771_);
lean_ctor_set(v___x_2780_, 3, v___x_2779_);
lean_ctor_set(v___x_2780_, 4, v___y_2762_);
return v___x_2780_;
}
else
{
lean_object* v___x_2781_; lean_object* v___x_2782_; 
lean_dec_ref(v_query_2775_);
v___x_2781_ = lean_box(0);
v___x_2782_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2782_, 0, v___y_2766_);
lean_ctor_set(v___x_2782_, 1, v___y_2767_);
lean_ctor_set(v___x_2782_, 2, v_path_2771_);
lean_ctor_set(v___x_2782_, 3, v___x_2781_);
lean_ctor_set(v___x_2782_, 4, v___y_2762_);
return v___x_2782_;
}
}
v___jp_2790_:
{
if (lean_obj_tag(v_host_2785_) == 0)
{
uint8_t v___x_2792_; lean_object* v___x_2793_; 
lean_dec(v_port_2786_);
lean_dec(v_userInfo_2784_);
v___x_2792_ = 1;
v___x_2793_ = lean_box(0);
v___y_2762_ = v_fragment_2789_;
v___y_2763_ = v___x_2792_;
v___y_2764_ = v_pathSegments_2787_;
v___y_2765_ = v_query_2788_;
v___y_2766_ = v___y_2791_;
v___y_2767_ = v___x_2793_;
goto v___jp_2761_;
}
else
{
lean_object* v_val_2794_; lean_object* v___x_2796_; uint8_t v_isShared_2797_; uint8_t v_isSharedCheck_2803_; 
v_val_2794_ = lean_ctor_get(v_host_2785_, 0);
v_isSharedCheck_2803_ = !lean_is_exclusive(v_host_2785_);
if (v_isSharedCheck_2803_ == 0)
{
v___x_2796_ = v_host_2785_;
v_isShared_2797_ = v_isSharedCheck_2803_;
goto v_resetjp_2795_;
}
else
{
lean_inc(v_val_2794_);
lean_dec(v_host_2785_);
v___x_2796_ = lean_box(0);
v_isShared_2797_ = v_isSharedCheck_2803_;
goto v_resetjp_2795_;
}
v_resetjp_2795_:
{
uint8_t v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2801_; 
v___x_2798_ = 1;
v___x_2799_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2799_, 0, v_userInfo_2784_);
lean_ctor_set(v___x_2799_, 1, v_val_2794_);
lean_ctor_set(v___x_2799_, 2, v_port_2786_);
if (v_isShared_2797_ == 0)
{
lean_ctor_set(v___x_2796_, 0, v___x_2799_);
v___x_2801_ = v___x_2796_;
goto v_reusejp_2800_;
}
else
{
lean_object* v_reuseFailAlloc_2802_; 
v_reuseFailAlloc_2802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2802_, 0, v___x_2799_);
v___x_2801_ = v_reuseFailAlloc_2802_;
goto v_reusejp_2800_;
}
v_reusejp_2800_:
{
v___y_2762_ = v_fragment_2789_;
v___y_2763_ = v___x_2798_;
v___y_2764_ = v_pathSegments_2787_;
v___y_2765_ = v_query_2788_;
v___y_2766_ = v___y_2791_;
v___y_2767_ = v___x_2801_;
goto v___jp_2761_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_withScheme_x21(lean_object* v_uri_2806_, lean_object* v_scheme_2807_){
_start:
{
lean_object* v_authority_2808_; lean_object* v_path_2809_; lean_object* v_query_2810_; lean_object* v_fragment_2811_; lean_object* v___x_2813_; uint8_t v_isShared_2814_; uint8_t v_isSharedCheck_2819_; 
v_authority_2808_ = lean_ctor_get(v_uri_2806_, 1);
v_path_2809_ = lean_ctor_get(v_uri_2806_, 2);
v_query_2810_ = lean_ctor_get(v_uri_2806_, 3);
v_fragment_2811_ = lean_ctor_get(v_uri_2806_, 4);
v_isSharedCheck_2819_ = !lean_is_exclusive(v_uri_2806_);
if (v_isSharedCheck_2819_ == 0)
{
lean_object* v_unused_2820_; 
v_unused_2820_ = lean_ctor_get(v_uri_2806_, 0);
lean_dec(v_unused_2820_);
v___x_2813_ = v_uri_2806_;
v_isShared_2814_ = v_isSharedCheck_2819_;
goto v_resetjp_2812_;
}
else
{
lean_inc(v_fragment_2811_);
lean_inc(v_query_2810_);
lean_inc(v_path_2809_);
lean_inc(v_authority_2808_);
lean_dec(v_uri_2806_);
v___x_2813_ = lean_box(0);
v_isShared_2814_ = v_isSharedCheck_2819_;
goto v_resetjp_2812_;
}
v_resetjp_2812_:
{
lean_object* v___x_2815_; lean_object* v___x_2817_; 
v___x_2815_ = l_Std_Http_URI_Scheme_ofString_x21(v_scheme_2807_);
if (v_isShared_2814_ == 0)
{
lean_ctor_set(v___x_2813_, 0, v___x_2815_);
v___x_2817_ = v___x_2813_;
goto v_reusejp_2816_;
}
else
{
lean_object* v_reuseFailAlloc_2818_; 
v_reuseFailAlloc_2818_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2818_, 0, v___x_2815_);
lean_ctor_set(v_reuseFailAlloc_2818_, 1, v_authority_2808_);
lean_ctor_set(v_reuseFailAlloc_2818_, 2, v_path_2809_);
lean_ctor_set(v_reuseFailAlloc_2818_, 3, v_query_2810_);
lean_ctor_set(v_reuseFailAlloc_2818_, 4, v_fragment_2811_);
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
LEAN_EXPORT lean_object* l_Std_Http_URI_withAuthority(lean_object* v_uri_2821_, lean_object* v_authority_2822_){
_start:
{
lean_object* v_scheme_2823_; lean_object* v_path_2824_; lean_object* v_query_2825_; lean_object* v_fragment_2826_; lean_object* v___x_2828_; uint8_t v_isShared_2829_; uint8_t v_isSharedCheck_2833_; 
v_scheme_2823_ = lean_ctor_get(v_uri_2821_, 0);
v_path_2824_ = lean_ctor_get(v_uri_2821_, 2);
v_query_2825_ = lean_ctor_get(v_uri_2821_, 3);
v_fragment_2826_ = lean_ctor_get(v_uri_2821_, 4);
v_isSharedCheck_2833_ = !lean_is_exclusive(v_uri_2821_);
if (v_isSharedCheck_2833_ == 0)
{
lean_object* v_unused_2834_; 
v_unused_2834_ = lean_ctor_get(v_uri_2821_, 1);
lean_dec(v_unused_2834_);
v___x_2828_ = v_uri_2821_;
v_isShared_2829_ = v_isSharedCheck_2833_;
goto v_resetjp_2827_;
}
else
{
lean_inc(v_fragment_2826_);
lean_inc(v_query_2825_);
lean_inc(v_path_2824_);
lean_inc(v_scheme_2823_);
lean_dec(v_uri_2821_);
v___x_2828_ = lean_box(0);
v_isShared_2829_ = v_isSharedCheck_2833_;
goto v_resetjp_2827_;
}
v_resetjp_2827_:
{
lean_object* v___x_2831_; 
if (v_isShared_2829_ == 0)
{
lean_ctor_set(v___x_2828_, 1, v_authority_2822_);
v___x_2831_ = v___x_2828_;
goto v_reusejp_2830_;
}
else
{
lean_object* v_reuseFailAlloc_2832_; 
v_reuseFailAlloc_2832_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2832_, 0, v_scheme_2823_);
lean_ctor_set(v_reuseFailAlloc_2832_, 1, v_authority_2822_);
lean_ctor_set(v_reuseFailAlloc_2832_, 2, v_path_2824_);
lean_ctor_set(v_reuseFailAlloc_2832_, 3, v_query_2825_);
lean_ctor_set(v_reuseFailAlloc_2832_, 4, v_fragment_2826_);
v___x_2831_ = v_reuseFailAlloc_2832_;
goto v_reusejp_2830_;
}
v_reusejp_2830_:
{
return v___x_2831_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_withPath(lean_object* v_uri_2835_, lean_object* v_path_2836_){
_start:
{
lean_object* v_scheme_2837_; lean_object* v_authority_2838_; lean_object* v_query_2839_; lean_object* v_fragment_2840_; lean_object* v___x_2842_; uint8_t v_isShared_2843_; uint8_t v_isSharedCheck_2847_; 
v_scheme_2837_ = lean_ctor_get(v_uri_2835_, 0);
v_authority_2838_ = lean_ctor_get(v_uri_2835_, 1);
v_query_2839_ = lean_ctor_get(v_uri_2835_, 3);
v_fragment_2840_ = lean_ctor_get(v_uri_2835_, 4);
v_isSharedCheck_2847_ = !lean_is_exclusive(v_uri_2835_);
if (v_isSharedCheck_2847_ == 0)
{
lean_object* v_unused_2848_; 
v_unused_2848_ = lean_ctor_get(v_uri_2835_, 2);
lean_dec(v_unused_2848_);
v___x_2842_ = v_uri_2835_;
v_isShared_2843_ = v_isSharedCheck_2847_;
goto v_resetjp_2841_;
}
else
{
lean_inc(v_fragment_2840_);
lean_inc(v_query_2839_);
lean_inc(v_authority_2838_);
lean_inc(v_scheme_2837_);
lean_dec(v_uri_2835_);
v___x_2842_ = lean_box(0);
v_isShared_2843_ = v_isSharedCheck_2847_;
goto v_resetjp_2841_;
}
v_resetjp_2841_:
{
lean_object* v___x_2845_; 
if (v_isShared_2843_ == 0)
{
lean_ctor_set(v___x_2842_, 2, v_path_2836_);
v___x_2845_ = v___x_2842_;
goto v_reusejp_2844_;
}
else
{
lean_object* v_reuseFailAlloc_2846_; 
v_reuseFailAlloc_2846_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2846_, 0, v_scheme_2837_);
lean_ctor_set(v_reuseFailAlloc_2846_, 1, v_authority_2838_);
lean_ctor_set(v_reuseFailAlloc_2846_, 2, v_path_2836_);
lean_ctor_set(v_reuseFailAlloc_2846_, 3, v_query_2839_);
lean_ctor_set(v_reuseFailAlloc_2846_, 4, v_fragment_2840_);
v___x_2845_ = v_reuseFailAlloc_2846_;
goto v_reusejp_2844_;
}
v_reusejp_2844_:
{
return v___x_2845_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_withQuery(lean_object* v_uri_2849_, lean_object* v_query_2850_){
_start:
{
lean_object* v_scheme_2851_; lean_object* v_authority_2852_; lean_object* v_path_2853_; lean_object* v_fragment_2854_; lean_object* v___x_2856_; uint8_t v_isShared_2857_; uint8_t v_isSharedCheck_2862_; 
v_scheme_2851_ = lean_ctor_get(v_uri_2849_, 0);
v_authority_2852_ = lean_ctor_get(v_uri_2849_, 1);
v_path_2853_ = lean_ctor_get(v_uri_2849_, 2);
v_fragment_2854_ = lean_ctor_get(v_uri_2849_, 4);
v_isSharedCheck_2862_ = !lean_is_exclusive(v_uri_2849_);
if (v_isSharedCheck_2862_ == 0)
{
lean_object* v_unused_2863_; 
v_unused_2863_ = lean_ctor_get(v_uri_2849_, 3);
lean_dec(v_unused_2863_);
v___x_2856_ = v_uri_2849_;
v_isShared_2857_ = v_isSharedCheck_2862_;
goto v_resetjp_2855_;
}
else
{
lean_inc(v_fragment_2854_);
lean_inc(v_path_2853_);
lean_inc(v_authority_2852_);
lean_inc(v_scheme_2851_);
lean_dec(v_uri_2849_);
v___x_2856_ = lean_box(0);
v_isShared_2857_ = v_isSharedCheck_2862_;
goto v_resetjp_2855_;
}
v_resetjp_2855_:
{
lean_object* v___x_2858_; lean_object* v___x_2860_; 
v___x_2858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2858_, 0, v_query_2850_);
if (v_isShared_2857_ == 0)
{
lean_ctor_set(v___x_2856_, 3, v___x_2858_);
v___x_2860_ = v___x_2856_;
goto v_reusejp_2859_;
}
else
{
lean_object* v_reuseFailAlloc_2861_; 
v_reuseFailAlloc_2861_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2861_, 0, v_scheme_2851_);
lean_ctor_set(v_reuseFailAlloc_2861_, 1, v_authority_2852_);
lean_ctor_set(v_reuseFailAlloc_2861_, 2, v_path_2853_);
lean_ctor_set(v_reuseFailAlloc_2861_, 3, v___x_2858_);
lean_ctor_set(v_reuseFailAlloc_2861_, 4, v_fragment_2854_);
v___x_2860_ = v_reuseFailAlloc_2861_;
goto v_reusejp_2859_;
}
v_reusejp_2859_:
{
return v___x_2860_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_withFragment(lean_object* v_uri_2864_, lean_object* v_fragment_2865_){
_start:
{
lean_object* v_scheme_2866_; lean_object* v_authority_2867_; lean_object* v_path_2868_; lean_object* v_query_2869_; lean_object* v___x_2871_; uint8_t v_isShared_2872_; uint8_t v_isSharedCheck_2876_; 
v_scheme_2866_ = lean_ctor_get(v_uri_2864_, 0);
v_authority_2867_ = lean_ctor_get(v_uri_2864_, 1);
v_path_2868_ = lean_ctor_get(v_uri_2864_, 2);
v_query_2869_ = lean_ctor_get(v_uri_2864_, 3);
v_isSharedCheck_2876_ = !lean_is_exclusive(v_uri_2864_);
if (v_isSharedCheck_2876_ == 0)
{
lean_object* v_unused_2877_; 
v_unused_2877_ = lean_ctor_get(v_uri_2864_, 4);
lean_dec(v_unused_2877_);
v___x_2871_ = v_uri_2864_;
v_isShared_2872_ = v_isSharedCheck_2876_;
goto v_resetjp_2870_;
}
else
{
lean_inc(v_query_2869_);
lean_inc(v_path_2868_);
lean_inc(v_authority_2867_);
lean_inc(v_scheme_2866_);
lean_dec(v_uri_2864_);
v___x_2871_ = lean_box(0);
v_isShared_2872_ = v_isSharedCheck_2876_;
goto v_resetjp_2870_;
}
v_resetjp_2870_:
{
lean_object* v___x_2874_; 
if (v_isShared_2872_ == 0)
{
lean_ctor_set(v___x_2871_, 4, v_fragment_2865_);
v___x_2874_ = v___x_2871_;
goto v_reusejp_2873_;
}
else
{
lean_object* v_reuseFailAlloc_2875_; 
v_reuseFailAlloc_2875_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2875_, 0, v_scheme_2866_);
lean_ctor_set(v_reuseFailAlloc_2875_, 1, v_authority_2867_);
lean_ctor_set(v_reuseFailAlloc_2875_, 2, v_path_2868_);
lean_ctor_set(v_reuseFailAlloc_2875_, 3, v_query_2869_);
lean_ctor_set(v_reuseFailAlloc_2875_, 4, v_fragment_2865_);
v___x_2874_ = v_reuseFailAlloc_2875_;
goto v_reusejp_2873_;
}
v_reusejp_2873_:
{
return v___x_2874_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_normalize(lean_object* v_uri_2878_){
_start:
{
lean_object* v_scheme_2879_; lean_object* v_authority_2880_; lean_object* v_path_2881_; lean_object* v_query_2882_; lean_object* v_fragment_2883_; lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2891_; 
v_scheme_2879_ = lean_ctor_get(v_uri_2878_, 0);
v_authority_2880_ = lean_ctor_get(v_uri_2878_, 1);
v_path_2881_ = lean_ctor_get(v_uri_2878_, 2);
v_query_2882_ = lean_ctor_get(v_uri_2878_, 3);
v_fragment_2883_ = lean_ctor_get(v_uri_2878_, 4);
v_isSharedCheck_2891_ = !lean_is_exclusive(v_uri_2878_);
if (v_isSharedCheck_2891_ == 0)
{
v___x_2885_ = v_uri_2878_;
v_isShared_2886_ = v_isSharedCheck_2891_;
goto v_resetjp_2884_;
}
else
{
lean_inc(v_fragment_2883_);
lean_inc(v_query_2882_);
lean_inc(v_path_2881_);
lean_inc(v_authority_2880_);
lean_inc(v_scheme_2879_);
lean_dec(v_uri_2878_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2891_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
lean_object* v___x_2887_; lean_object* v___x_2889_; 
v___x_2887_ = l_Std_Http_URI_Path_normalize(v_path_2881_);
if (v_isShared_2886_ == 0)
{
lean_ctor_set(v___x_2885_, 2, v___x_2887_);
v___x_2889_ = v___x_2885_;
goto v_reusejp_2888_;
}
else
{
lean_object* v_reuseFailAlloc_2890_; 
v_reuseFailAlloc_2890_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2890_, 0, v_scheme_2879_);
lean_ctor_set(v_reuseFailAlloc_2890_, 1, v_authority_2880_);
lean_ctor_set(v_reuseFailAlloc_2890_, 2, v___x_2887_);
lean_ctor_set(v_reuseFailAlloc_2890_, 3, v_query_2882_);
lean_ctor_set(v_reuseFailAlloc_2890_, 4, v_fragment_2883_);
v___x_2889_ = v_reuseFailAlloc_2890_;
goto v_reusejp_2888_;
}
v_reusejp_2888_:
{
return v___x_2889_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr___redArg(lean_object* v_x_2892_){
_start:
{
lean_object* v_scheme_2893_; lean_object* v_host_2894_; uint16_t v_port_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; lean_object* v___x_2900_; lean_object* v___x_2901_; uint8_t v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; lean_object* v___x_2914_; lean_object* v_ctr_2916_; lean_object* v_a_2917_; 
v_scheme_2893_ = lean_ctor_get(v_x_2892_, 0);
lean_inc_ref(v_scheme_2893_);
v_host_2894_ = lean_ctor_get(v_x_2892_, 1);
lean_inc_ref(v_host_2894_);
v_port_2895_ = lean_ctor_get_uint16(v_x_2892_, sizeof(void*)*2);
lean_dec_ref(v_x_2892_);
v___x_2896_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_2897_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__3));
v___x_2898_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__4, &l_Std_Http_instReprURI_repr___redArg___closed__4_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__4);
v___x_2899_ = l_String_quote(v_scheme_2893_);
v___x_2900_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2900_, 0, v___x_2899_);
v___x_2901_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2901_, 0, v___x_2898_);
lean_ctor_set(v___x_2901_, 1, v___x_2900_);
v___x_2902_ = 0;
v___x_2903_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2903_, 0, v___x_2901_);
lean_ctor_set_uint8(v___x_2903_, sizeof(void*)*1, v___x_2902_);
v___x_2904_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2904_, 0, v___x_2897_);
lean_ctor_set(v___x_2904_, 1, v___x_2903_);
v___x_2905_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_2906_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2906_, 0, v___x_2904_);
lean_ctor_set(v___x_2906_, 1, v___x_2905_);
v___x_2907_ = lean_box(1);
v___x_2908_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2908_, 0, v___x_2906_);
lean_ctor_set(v___x_2908_, 1, v___x_2907_);
v___x_2909_ = ((lean_object*)(l_Std_Http_URI_instReprAuthority_repr___redArg___closed__5));
v___x_2910_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2910_, 0, v___x_2908_);
lean_ctor_set(v___x_2910_, 1, v___x_2909_);
v___x_2911_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2911_, 0, v___x_2910_);
lean_ctor_set(v___x_2911_, 1, v___x_2896_);
v___x_2912_ = lean_obj_once(&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6, &l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6_once, _init_l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6);
v___x_2913_ = lean_unsigned_to_nat(0u);
v___x_2914_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
switch(lean_obj_tag(v_host_2894_))
{
case 0:
{
lean_object* v_name_2947_; lean_object* v___x_2949_; uint8_t v_isShared_2950_; uint8_t v_isSharedCheck_2956_; 
v_name_2947_ = lean_ctor_get(v_host_2894_, 0);
v_isSharedCheck_2956_ = !lean_is_exclusive(v_host_2894_);
if (v_isSharedCheck_2956_ == 0)
{
v___x_2949_ = v_host_2894_;
v_isShared_2950_ = v_isSharedCheck_2956_;
goto v_resetjp_2948_;
}
else
{
lean_inc(v_name_2947_);
lean_dec(v_host_2894_);
v___x_2949_ = lean_box(0);
v_isShared_2950_ = v_isSharedCheck_2956_;
goto v_resetjp_2948_;
}
v_resetjp_2948_:
{
lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2954_; 
v___x_2951_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__1));
v___x_2952_ = l_String_quote(v_name_2947_);
if (v_isShared_2950_ == 0)
{
lean_ctor_set_tag(v___x_2949_, 3);
lean_ctor_set(v___x_2949_, 0, v___x_2952_);
v___x_2954_ = v___x_2949_;
goto v_reusejp_2953_;
}
else
{
lean_object* v_reuseFailAlloc_2955_; 
v_reuseFailAlloc_2955_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2955_, 0, v___x_2952_);
v___x_2954_ = v_reuseFailAlloc_2955_;
goto v_reusejp_2953_;
}
v_reusejp_2953_:
{
v_ctr_2916_ = v___x_2951_;
v_a_2917_ = v___x_2954_;
goto v___jp_2915_;
}
}
}
case 1:
{
lean_object* v_ipv4_2957_; lean_object* v___x_2959_; uint8_t v_isShared_2960_; uint8_t v_isSharedCheck_2966_; 
v_ipv4_2957_ = lean_ctor_get(v_host_2894_, 0);
v_isSharedCheck_2966_ = !lean_is_exclusive(v_host_2894_);
if (v_isSharedCheck_2966_ == 0)
{
v___x_2959_ = v_host_2894_;
v_isShared_2960_ = v_isSharedCheck_2966_;
goto v_resetjp_2958_;
}
else
{
lean_inc(v_ipv4_2957_);
lean_dec(v_host_2894_);
v___x_2959_ = lean_box(0);
v_isShared_2960_ = v_isSharedCheck_2966_;
goto v_resetjp_2958_;
}
v_resetjp_2958_:
{
lean_object* v___x_2961_; lean_object* v___x_2962_; lean_object* v___x_2964_; 
v___x_2961_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__2));
v___x_2962_ = lean_uv_ntop_v4(v_ipv4_2957_);
lean_dec_ref(v_ipv4_2957_);
if (v_isShared_2960_ == 0)
{
lean_ctor_set_tag(v___x_2959_, 3);
lean_ctor_set(v___x_2959_, 0, v___x_2962_);
v___x_2964_ = v___x_2959_;
goto v_reusejp_2963_;
}
else
{
lean_object* v_reuseFailAlloc_2965_; 
v_reuseFailAlloc_2965_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2965_, 0, v___x_2962_);
v___x_2964_ = v_reuseFailAlloc_2965_;
goto v_reusejp_2963_;
}
v_reusejp_2963_:
{
v_ctr_2916_ = v___x_2961_;
v_a_2917_ = v___x_2964_;
goto v___jp_2915_;
}
}
}
default: 
{
lean_object* v_ipv6_2967_; lean_object* v___x_2969_; uint8_t v_isShared_2970_; uint8_t v_isSharedCheck_2976_; 
v_ipv6_2967_ = lean_ctor_get(v_host_2894_, 0);
v_isSharedCheck_2976_ = !lean_is_exclusive(v_host_2894_);
if (v_isSharedCheck_2976_ == 0)
{
v___x_2969_ = v_host_2894_;
v_isShared_2970_ = v_isSharedCheck_2976_;
goto v_resetjp_2968_;
}
else
{
lean_inc(v_ipv6_2967_);
lean_dec(v_host_2894_);
v___x_2969_ = lean_box(0);
v_isShared_2970_ = v_isSharedCheck_2976_;
goto v_resetjp_2968_;
}
v_resetjp_2968_:
{
lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2974_; 
v___x_2971_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__3));
v___x_2972_ = lean_uv_ntop_v6(v_ipv6_2967_);
lean_dec_ref(v_ipv6_2967_);
if (v_isShared_2970_ == 0)
{
lean_ctor_set_tag(v___x_2969_, 3);
lean_ctor_set(v___x_2969_, 0, v___x_2972_);
v___x_2974_ = v___x_2969_;
goto v_reusejp_2973_;
}
else
{
lean_object* v_reuseFailAlloc_2975_; 
v_reuseFailAlloc_2975_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2975_, 0, v___x_2972_);
v___x_2974_ = v_reuseFailAlloc_2975_;
goto v_reusejp_2973_;
}
v_reusejp_2973_:
{
v_ctr_2916_ = v___x_2971_;
v_a_2917_ = v___x_2974_;
goto v___jp_2915_;
}
}
}
}
v___jp_2915_:
{
lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; 
v___x_2918_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__0));
v___x_2919_ = lean_string_append(v___x_2918_, v_ctr_2916_);
v___x_2920_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2920_, 0, v___x_2919_);
v___x_2921_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2921_, 0, v___x_2920_);
lean_ctor_set(v___x_2921_, 1, v___x_2907_);
v___x_2922_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2922_, 0, v___x_2921_);
lean_ctor_set(v___x_2922_, 1, v_a_2917_);
v___x_2923_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2923_, 0, v___x_2914_);
lean_ctor_set(v___x_2923_, 1, v___x_2922_);
v___x_2924_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2924_, 0, v___x_2923_);
lean_ctor_set_uint8(v___x_2924_, sizeof(void*)*1, v___x_2902_);
v___x_2925_ = l_Repr_addAppParen(v___x_2924_, v___x_2913_);
v___x_2926_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2926_, 0, v___x_2912_);
lean_ctor_set(v___x_2926_, 1, v___x_2925_);
v___x_2927_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2927_, 0, v___x_2926_);
lean_ctor_set_uint8(v___x_2927_, sizeof(void*)*1, v___x_2902_);
v___x_2928_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2928_, 0, v___x_2911_);
lean_ctor_set(v___x_2928_, 1, v___x_2927_);
v___x_2929_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2929_, 0, v___x_2928_);
lean_ctor_set(v___x_2929_, 1, v___x_2905_);
v___x_2930_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2930_, 0, v___x_2929_);
lean_ctor_set(v___x_2930_, 1, v___x_2907_);
v___x_2931_ = ((lean_object*)(l_Std_Http_URI_instReprAuthority_repr___redArg___closed__8));
v___x_2932_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2932_, 0, v___x_2930_);
lean_ctor_set(v___x_2932_, 1, v___x_2931_);
v___x_2933_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2933_, 0, v___x_2932_);
lean_ctor_set(v___x_2933_, 1, v___x_2896_);
v___x_2934_ = lean_uint16_to_nat(v_port_2895_);
v___x_2935_ = l_Nat_reprFast(v___x_2934_);
v___x_2936_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2936_, 0, v___x_2935_);
v___x_2937_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2937_, 0, v___x_2912_);
lean_ctor_set(v___x_2937_, 1, v___x_2936_);
v___x_2938_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2938_, 0, v___x_2937_);
lean_ctor_set_uint8(v___x_2938_, sizeof(void*)*1, v___x_2902_);
v___x_2939_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2939_, 0, v___x_2933_);
lean_ctor_set(v___x_2939_, 1, v___x_2938_);
v___x_2940_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_2941_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_2942_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2942_, 0, v___x_2941_);
lean_ctor_set(v___x_2942_, 1, v___x_2939_);
v___x_2943_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_2944_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2944_, 0, v___x_2942_);
lean_ctor_set(v___x_2944_, 1, v___x_2943_);
v___x_2945_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2945_, 0, v___x_2940_);
lean_ctor_set(v___x_2945_, 1, v___x_2944_);
v___x_2946_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2946_, 0, v___x_2945_);
lean_ctor_set_uint8(v___x_2946_, sizeof(void*)*1, v___x_2902_);
return v___x_2946_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr(lean_object* v_x_2977_, lean_object* v_prec_2978_){
_start:
{
lean_object* v___x_2979_; 
v___x_2979_ = l_Std_Http_URI_instReprOrigin_repr___redArg(v_x_2977_);
return v___x_2979_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr___boxed(lean_object* v_x_2980_, lean_object* v_prec_2981_){
_start:
{
lean_object* v_res_2982_; 
v_res_2982_ = l_Std_Http_URI_instReprOrigin_repr(v_x_2980_, v_prec_2981_);
lean_dec(v_prec_2981_);
return v_res_2982_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqOrigin_beq(lean_object* v_x_2985_, lean_object* v_x_2986_){
_start:
{
lean_object* v_scheme_2987_; lean_object* v_host_2988_; uint16_t v_port_2989_; lean_object* v_scheme_2990_; lean_object* v_host_2991_; uint16_t v_port_2992_; uint8_t v___x_2993_; 
v_scheme_2987_ = lean_ctor_get(v_x_2985_, 0);
v_host_2988_ = lean_ctor_get(v_x_2985_, 1);
v_port_2989_ = lean_ctor_get_uint16(v_x_2985_, sizeof(void*)*2);
v_scheme_2990_ = lean_ctor_get(v_x_2986_, 0);
v_host_2991_ = lean_ctor_get(v_x_2986_, 1);
v_port_2992_ = lean_ctor_get_uint16(v_x_2986_, sizeof(void*)*2);
v___x_2993_ = lean_string_dec_eq(v_scheme_2987_, v_scheme_2990_);
if (v___x_2993_ == 0)
{
return v___x_2993_;
}
else
{
uint8_t v___x_2994_; 
v___x_2994_ = l_Std_Http_URI_instBEqHost_beq(v_host_2988_, v_host_2991_);
if (v___x_2994_ == 0)
{
return v___x_2994_;
}
else
{
uint8_t v___x_2995_; 
v___x_2995_ = lean_uint16_dec_eq(v_port_2989_, v_port_2992_);
return v___x_2995_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqOrigin_beq___boxed(lean_object* v_x_2996_, lean_object* v_x_2997_){
_start:
{
uint8_t v_res_2998_; lean_object* v_r_2999_; 
v_res_2998_ = l_Std_Http_URI_instBEqOrigin_beq(v_x_2996_, v_x_2997_);
lean_dec_ref(v_x_2997_);
lean_dec_ref(v_x_2996_);
v_r_2999_ = lean_box(v_res_2998_);
return v_r_2999_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Origin_hostHeader(lean_object* v_o_3002_){
_start:
{
lean_object* v_scheme_3003_; lean_object* v_host_3004_; uint16_t v_port_3005_; lean_object* v___y_3007_; uint16_t v_defaultPort_3013_; uint8_t v___x_3014_; 
v_scheme_3003_ = lean_ctor_get(v_o_3002_, 0);
lean_inc_ref(v_scheme_3003_);
v_host_3004_ = lean_ctor_get(v_o_3002_, 1);
lean_inc_ref(v_host_3004_);
v_port_3005_ = lean_ctor_get_uint16(v_o_3002_, sizeof(void*)*2);
lean_dec_ref(v_o_3002_);
v_defaultPort_3013_ = l_Std_Http_URI_Scheme_defaultPort(v_scheme_3003_);
lean_dec_ref(v_scheme_3003_);
v___x_3014_ = lean_uint16_dec_eq(v_port_3005_, v_defaultPort_3013_);
if (v___x_3014_ == 0)
{
switch(lean_obj_tag(v_host_3004_))
{
case 0:
{
lean_object* v_name_3015_; 
v_name_3015_ = lean_ctor_get(v_host_3004_, 0);
lean_inc_ref(v_name_3015_);
lean_dec_ref_known(v_host_3004_, 1);
v___y_3007_ = v_name_3015_;
goto v___jp_3006_;
}
case 1:
{
lean_object* v_ipv4_3016_; lean_object* v___x_3017_; 
v_ipv4_3016_ = lean_ctor_get(v_host_3004_, 0);
lean_inc_ref(v_ipv4_3016_);
lean_dec_ref_known(v_host_3004_, 1);
v___x_3017_ = lean_uv_ntop_v4(v_ipv4_3016_);
lean_dec_ref(v_ipv4_3016_);
v___y_3007_ = v___x_3017_;
goto v___jp_3006_;
}
default: 
{
lean_object* v_ipv6_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; lean_object* v___x_3023_; 
v_ipv6_3018_ = lean_ctor_get(v_host_3004_, 0);
lean_inc_ref(v_ipv6_3018_);
lean_dec_ref_known(v_host_3004_, 1);
v___x_3019_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3020_ = lean_uv_ntop_v6(v_ipv6_3018_);
lean_dec_ref(v_ipv6_3018_);
v___x_3021_ = lean_string_append(v___x_3019_, v___x_3020_);
lean_dec_ref(v___x_3020_);
v___x_3022_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3023_ = lean_string_append(v___x_3021_, v___x_3022_);
v___y_3007_ = v___x_3023_;
goto v___jp_3006_;
}
}
}
else
{
switch(lean_obj_tag(v_host_3004_))
{
case 0:
{
lean_object* v_name_3024_; 
v_name_3024_ = lean_ctor_get(v_host_3004_, 0);
lean_inc_ref(v_name_3024_);
lean_dec_ref_known(v_host_3004_, 1);
return v_name_3024_;
}
case 1:
{
lean_object* v_ipv4_3025_; lean_object* v___x_3026_; 
v_ipv4_3025_ = lean_ctor_get(v_host_3004_, 0);
lean_inc_ref(v_ipv4_3025_);
lean_dec_ref_known(v_host_3004_, 1);
v___x_3026_ = lean_uv_ntop_v4(v_ipv4_3025_);
lean_dec_ref(v_ipv4_3025_);
return v___x_3026_;
}
default: 
{
lean_object* v_ipv6_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; lean_object* v___x_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; 
v_ipv6_3027_ = lean_ctor_get(v_host_3004_, 0);
lean_inc_ref(v_ipv6_3027_);
lean_dec_ref_known(v_host_3004_, 1);
v___x_3028_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3029_ = lean_uv_ntop_v6(v_ipv6_3027_);
lean_dec_ref(v_ipv6_3027_);
v___x_3030_ = lean_string_append(v___x_3028_, v___x_3029_);
lean_dec_ref(v___x_3029_);
v___x_3031_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3032_ = lean_string_append(v___x_3030_, v___x_3031_);
return v___x_3032_;
}
}
}
v___jp_3006_:
{
lean_object* v___x_3008_; lean_object* v___x_3009_; lean_object* v___x_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; 
v___x_3008_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3009_ = lean_string_append(v___y_3007_, v___x_3008_);
v___x_3010_ = lean_uint16_to_nat(v_port_3005_);
v___x_3011_ = l_Nat_reprFast(v___x_3010_);
v___x_3012_ = lean_string_append(v___x_3009_, v___x_3011_);
lean_dec_ref(v___x_3011_);
return v___x_3012_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr___redArg(lean_object* v_x_3039_){
_start:
{
lean_object* v_authority_3040_; lean_object* v_path_3041_; lean_object* v_query_3042_; lean_object* v_fragment_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; uint8_t v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; lean_object* v___x_3069_; lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; lean_object* v___x_3084_; lean_object* v___x_3085_; lean_object* v___x_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; 
v_authority_3040_ = lean_ctor_get(v_x_3039_, 0);
lean_inc(v_authority_3040_);
v_path_3041_ = lean_ctor_get(v_x_3039_, 1);
lean_inc_ref(v_path_3041_);
v_query_3042_ = lean_ctor_get(v_x_3039_, 2);
lean_inc(v_query_3042_);
v_fragment_3043_ = lean_ctor_get(v_x_3039_, 3);
lean_inc(v_fragment_3043_);
lean_dec_ref(v_x_3039_);
v___x_3044_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_3045_ = ((lean_object*)(l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__1));
v___x_3046_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__7, &l_Std_Http_instReprURI_repr___redArg___closed__7_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__7);
v___x_3047_ = lean_unsigned_to_nat(0u);
v___x_3048_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0(v_authority_3040_, v___x_3047_);
v___x_3049_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3049_, 0, v___x_3046_);
lean_ctor_set(v___x_3049_, 1, v___x_3048_);
v___x_3050_ = 0;
v___x_3051_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3051_, 0, v___x_3049_);
lean_ctor_set_uint8(v___x_3051_, sizeof(void*)*1, v___x_3050_);
v___x_3052_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3052_, 0, v___x_3045_);
lean_ctor_set(v___x_3052_, 1, v___x_3051_);
v___x_3053_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_3054_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3054_, 0, v___x_3052_);
lean_ctor_set(v___x_3054_, 1, v___x_3053_);
v___x_3055_ = lean_box(1);
v___x_3056_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3056_, 0, v___x_3054_);
lean_ctor_set(v___x_3056_, 1, v___x_3055_);
v___x_3057_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__9));
v___x_3058_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3058_, 0, v___x_3056_);
lean_ctor_set(v___x_3058_, 1, v___x_3057_);
v___x_3059_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3059_, 0, v___x_3058_);
lean_ctor_set(v___x_3059_, 1, v___x_3044_);
v___x_3060_ = lean_obj_once(&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6, &l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6_once, _init_l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6);
v___x_3061_ = l_Std_Http_URI_instReprPath_repr___redArg(v_path_3041_);
v___x_3062_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3062_, 0, v___x_3060_);
lean_ctor_set(v___x_3062_, 1, v___x_3061_);
v___x_3063_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3063_, 0, v___x_3062_);
lean_ctor_set_uint8(v___x_3063_, sizeof(void*)*1, v___x_3050_);
v___x_3064_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3064_, 0, v___x_3059_);
lean_ctor_set(v___x_3064_, 1, v___x_3063_);
v___x_3065_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3065_, 0, v___x_3064_);
lean_ctor_set(v___x_3065_, 1, v___x_3053_);
v___x_3066_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3066_, 0, v___x_3065_);
lean_ctor_set(v___x_3066_, 1, v___x_3055_);
v___x_3067_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__11));
v___x_3068_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3068_, 0, v___x_3066_);
lean_ctor_set(v___x_3068_, 1, v___x_3067_);
v___x_3069_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3069_, 0, v___x_3068_);
lean_ctor_set(v___x_3069_, 1, v___x_3044_);
v___x_3070_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__12, &l_Std_Http_instReprURI_repr___redArg___closed__12_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__12);
v___x_3071_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(v_query_3042_, v___x_3047_);
v___x_3072_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3072_, 0, v___x_3070_);
lean_ctor_set(v___x_3072_, 1, v___x_3071_);
v___x_3073_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3073_, 0, v___x_3072_);
lean_ctor_set_uint8(v___x_3073_, sizeof(void*)*1, v___x_3050_);
v___x_3074_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3074_, 0, v___x_3069_);
lean_ctor_set(v___x_3074_, 1, v___x_3073_);
v___x_3075_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3075_, 0, v___x_3074_);
lean_ctor_set(v___x_3075_, 1, v___x_3053_);
v___x_3076_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3076_, 0, v___x_3075_);
lean_ctor_set(v___x_3076_, 1, v___x_3055_);
v___x_3077_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__14));
v___x_3078_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3078_, 0, v___x_3076_);
lean_ctor_set(v___x_3078_, 1, v___x_3077_);
v___x_3079_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3079_, 0, v___x_3078_);
lean_ctor_set(v___x_3079_, 1, v___x_3044_);
v___x_3080_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7);
v___x_3081_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2(v_fragment_3043_, v___x_3047_);
v___x_3082_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3082_, 0, v___x_3080_);
lean_ctor_set(v___x_3082_, 1, v___x_3081_);
v___x_3083_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3083_, 0, v___x_3082_);
lean_ctor_set_uint8(v___x_3083_, sizeof(void*)*1, v___x_3050_);
v___x_3084_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3084_, 0, v___x_3079_);
lean_ctor_set(v___x_3084_, 1, v___x_3083_);
v___x_3085_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_3086_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_3087_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3087_, 0, v___x_3086_);
lean_ctor_set(v___x_3087_, 1, v___x_3084_);
v___x_3088_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_3089_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3089_, 0, v___x_3087_);
lean_ctor_set(v___x_3089_, 1, v___x_3088_);
v___x_3090_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3090_, 0, v___x_3085_);
lean_ctor_set(v___x_3090_, 1, v___x_3089_);
v___x_3091_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3091_, 0, v___x_3090_);
lean_ctor_set_uint8(v___x_3091_, sizeof(void*)*1, v___x_3050_);
return v___x_3091_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr(lean_object* v_x_3092_, lean_object* v_prec_3093_){
_start:
{
lean_object* v___x_3094_; 
v___x_3094_ = l_Std_Http_URI_instReprRelativeRef_repr___redArg(v_x_3092_);
return v___x_3094_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr___boxed(lean_object* v_x_3095_, lean_object* v_prec_3096_){
_start:
{
lean_object* v_res_3097_; 
v_res_3097_ = l_Std_Http_URI_instReprRelativeRef_repr(v_x_3095_, v_prec_3096_);
lean_dec(v_prec_3096_);
return v_res_3097_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqRelativeRef_beq(lean_object* v_x_3105_, lean_object* v_x_3106_){
_start:
{
lean_object* v_authority_3107_; lean_object* v_path_3108_; lean_object* v_query_3109_; lean_object* v_fragment_3110_; lean_object* v_authority_3111_; lean_object* v_path_3112_; lean_object* v_query_3113_; lean_object* v_fragment_3114_; uint8_t v___x_3115_; 
v_authority_3107_ = lean_ctor_get(v_x_3105_, 0);
v_path_3108_ = lean_ctor_get(v_x_3105_, 1);
v_query_3109_ = lean_ctor_get(v_x_3105_, 2);
v_fragment_3110_ = lean_ctor_get(v_x_3105_, 3);
v_authority_3111_ = lean_ctor_get(v_x_3106_, 0);
v_path_3112_ = lean_ctor_get(v_x_3106_, 1);
v_query_3113_ = lean_ctor_get(v_x_3106_, 2);
v_fragment_3114_ = lean_ctor_get(v_x_3106_, 3);
v___x_3115_ = l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__0(v_authority_3107_, v_authority_3111_);
if (v___x_3115_ == 0)
{
return v___x_3115_;
}
else
{
uint8_t v___x_3116_; 
v___x_3116_ = l_Std_Http_URI_instBEqPath_beq(v_path_3108_, v_path_3112_);
if (v___x_3116_ == 0)
{
return v___x_3116_;
}
else
{
uint8_t v___x_3117_; 
v___x_3117_ = l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__1(v_query_3109_, v_query_3113_);
if (v___x_3117_ == 0)
{
return v___x_3117_;
}
else
{
uint8_t v___x_3118_; 
v___x_3118_ = l_Option_instBEq_beq___at___00Std_Http_instBEqURI_beq_spec__2(v_fragment_3110_, v_fragment_3114_);
return v___x_3118_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqRelativeRef_beq___boxed(lean_object* v_x_3119_, lean_object* v_x_3120_){
_start:
{
uint8_t v_res_3121_; lean_object* v_r_3122_; 
v_res_3121_ = l_Std_Http_URI_instBEqRelativeRef_beq(v_x_3119_, v_x_3120_);
lean_dec_ref(v_x_3120_);
lean_dec_ref(v_x_3119_);
v_r_3122_ = lean_box(v_res_3121_);
return v_r_3122_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instToStringRelativeRef___lam__1(lean_object* v___f_3125_, lean_object* v_ref_3126_){
_start:
{
lean_object* v___y_3128_; lean_object* v___y_3129_; lean_object* v___y_3130_; lean_object* v___y_3131_; lean_object* v_authority_3135_; lean_object* v_path_3136_; lean_object* v_query_3137_; lean_object* v_fragment_3138_; lean_object* v___y_3140_; lean_object* v___y_3141_; lean_object* v___y_3150_; 
v_authority_3135_ = lean_ctor_get(v_ref_3126_, 0);
lean_inc(v_authority_3135_);
v_path_3136_ = lean_ctor_get(v_ref_3126_, 1);
lean_inc_ref(v_path_3136_);
v_query_3137_ = lean_ctor_get(v_ref_3126_, 2);
lean_inc(v_query_3137_);
v_fragment_3138_ = lean_ctor_get(v_ref_3126_, 3);
lean_inc(v_fragment_3138_);
lean_dec_ref(v_ref_3126_);
if (lean_obj_tag(v_authority_3135_) == 0)
{
lean_object* v___x_3161_; 
v___x_3161_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3150_ = v___x_3161_;
goto v___jp_3149_;
}
else
{
lean_object* v_val_3162_; lean_object* v_userInfo_3163_; lean_object* v_host_3164_; lean_object* v_port_3165_; lean_object* v___x_3166_; lean_object* v___y_3168_; lean_object* v___y_3169_; lean_object* v___y_3170_; lean_object* v___y_3175_; lean_object* v___y_3176_; lean_object* v___y_3185_; 
v_val_3162_ = lean_ctor_get(v_authority_3135_, 0);
lean_inc(v_val_3162_);
lean_dec_ref_known(v_authority_3135_, 1);
v_userInfo_3163_ = lean_ctor_get(v_val_3162_, 0);
lean_inc(v_userInfo_3163_);
v_host_3164_ = lean_ctor_get(v_val_3162_, 1);
lean_inc_ref(v_host_3164_);
v_port_3165_ = lean_ctor_get(v_val_3162_, 2);
lean_inc(v_port_3165_);
lean_dec(v_val_3162_);
v___x_3166_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__1));
if (lean_obj_tag(v_userInfo_3163_) == 0)
{
lean_object* v___x_3195_; 
v___x_3195_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3185_ = v___x_3195_;
goto v___jp_3184_;
}
else
{
lean_object* v_val_3196_; lean_object* v_password_3197_; 
v_val_3196_ = lean_ctor_get(v_userInfo_3163_, 0);
lean_inc(v_val_3196_);
lean_dec_ref_known(v_userInfo_3163_, 1);
v_password_3197_ = lean_ctor_get(v_val_3196_, 1);
if (lean_obj_tag(v_password_3197_) == 0)
{
lean_object* v_username_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; 
v_username_3198_ = lean_ctor_get(v_val_3196_, 0);
lean_inc_ref(v_username_3198_);
lean_dec(v_val_3196_);
v___x_3199_ = lean_string_from_utf8_unchecked(v_username_3198_);
v___x_3200_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3201_ = lean_string_append(v___x_3199_, v___x_3200_);
v___y_3185_ = v___x_3201_;
goto v___jp_3184_;
}
else
{
lean_object* v_username_3202_; lean_object* v_val_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; 
lean_inc_ref(v_password_3197_);
v_username_3202_ = lean_ctor_get(v_val_3196_, 0);
lean_inc_ref(v_username_3202_);
lean_dec(v_val_3196_);
v_val_3203_ = lean_ctor_get(v_password_3197_, 0);
lean_inc(v_val_3203_);
lean_dec_ref_known(v_password_3197_, 1);
v___x_3204_ = lean_string_from_utf8_unchecked(v_username_3202_);
v___x_3205_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3206_ = lean_string_append(v___x_3204_, v___x_3205_);
v___x_3207_ = lean_string_from_utf8_unchecked(v_val_3203_);
v___x_3208_ = lean_string_append(v___x_3206_, v___x_3207_);
lean_dec_ref(v___x_3207_);
v___x_3209_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3210_ = lean_string_append(v___x_3208_, v___x_3209_);
v___y_3185_ = v___x_3210_;
goto v___jp_3184_;
}
}
v___jp_3167_:
{
lean_object* v___x_3171_; lean_object* v___x_3172_; lean_object* v___x_3173_; 
v___x_3171_ = lean_string_append(v___y_3168_, v___y_3169_);
lean_dec_ref(v___y_3169_);
v___x_3172_ = lean_string_append(v___x_3171_, v___y_3170_);
lean_dec_ref(v___y_3170_);
v___x_3173_ = lean_string_append(v___x_3166_, v___x_3172_);
lean_dec_ref(v___x_3172_);
v___y_3150_ = v___x_3173_;
goto v___jp_3149_;
}
v___jp_3174_:
{
switch(lean_obj_tag(v_port_3165_))
{
case 0:
{
lean_object* v___x_3177_; 
v___x_3177_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3168_ = v___y_3175_;
v___y_3169_ = v___y_3176_;
v___y_3170_ = v___x_3177_;
goto v___jp_3167_;
}
case 1:
{
lean_object* v___x_3178_; 
v___x_3178_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___y_3168_ = v___y_3175_;
v___y_3169_ = v___y_3176_;
v___y_3170_ = v___x_3178_;
goto v___jp_3167_;
}
default: 
{
uint16_t v_port_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; 
v_port_3179_ = lean_ctor_get_uint16(v_port_3165_, 0);
lean_dec_ref_known(v_port_3165_, 0);
v___x_3180_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3181_ = lean_uint16_to_nat(v_port_3179_);
v___x_3182_ = l_Nat_reprFast(v___x_3181_);
v___x_3183_ = lean_string_append(v___x_3180_, v___x_3182_);
lean_dec_ref(v___x_3182_);
v___y_3168_ = v___y_3175_;
v___y_3169_ = v___y_3176_;
v___y_3170_ = v___x_3183_;
goto v___jp_3167_;
}
}
}
v___jp_3184_:
{
switch(lean_obj_tag(v_host_3164_))
{
case 0:
{
lean_object* v_name_3186_; 
v_name_3186_ = lean_ctor_get(v_host_3164_, 0);
lean_inc_ref(v_name_3186_);
lean_dec_ref_known(v_host_3164_, 1);
v___y_3175_ = v___y_3185_;
v___y_3176_ = v_name_3186_;
goto v___jp_3174_;
}
case 1:
{
lean_object* v_ipv4_3187_; lean_object* v___x_3188_; 
v_ipv4_3187_ = lean_ctor_get(v_host_3164_, 0);
lean_inc_ref(v_ipv4_3187_);
lean_dec_ref_known(v_host_3164_, 1);
v___x_3188_ = lean_uv_ntop_v4(v_ipv4_3187_);
lean_dec_ref(v_ipv4_3187_);
v___y_3175_ = v___y_3185_;
v___y_3176_ = v___x_3188_;
goto v___jp_3174_;
}
default: 
{
lean_object* v_ipv6_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; lean_object* v___x_3193_; lean_object* v___x_3194_; 
v_ipv6_3189_ = lean_ctor_get(v_host_3164_, 0);
lean_inc_ref(v_ipv6_3189_);
lean_dec_ref_known(v_host_3164_, 1);
v___x_3190_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3191_ = lean_uv_ntop_v6(v_ipv6_3189_);
lean_dec_ref(v_ipv6_3189_);
v___x_3192_ = lean_string_append(v___x_3190_, v___x_3191_);
lean_dec_ref(v___x_3191_);
v___x_3193_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3194_ = lean_string_append(v___x_3192_, v___x_3193_);
v___y_3175_ = v___y_3185_;
v___y_3176_ = v___x_3194_;
goto v___jp_3174_;
}
}
}
}
v___jp_3127_:
{
lean_object* v___x_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; 
v___x_3132_ = lean_string_append(v___y_3130_, v___y_3129_);
lean_dec_ref(v___y_3129_);
v___x_3133_ = lean_string_append(v___x_3132_, v___y_3128_);
lean_dec_ref(v___y_3128_);
v___x_3134_ = lean_string_append(v___x_3133_, v___y_3131_);
lean_dec_ref(v___y_3131_);
return v___x_3134_;
}
v___jp_3139_:
{
lean_object* v_queryPart_3142_; 
v_queryPart_3142_ = l_Std_Http_URI_Query_formatOption(v_query_3137_);
if (lean_obj_tag(v_fragment_3138_) == 0)
{
lean_object* v___x_3143_; 
v___x_3143_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3128_ = v_queryPart_3142_;
v___y_3129_ = v___y_3141_;
v___y_3130_ = v___y_3140_;
v___y_3131_ = v___x_3143_;
goto v___jp_3127_;
}
else
{
lean_object* v_val_3144_; lean_object* v___x_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; 
v_val_3144_ = lean_ctor_get(v_fragment_3138_, 0);
lean_inc(v_val_3144_);
lean_dec_ref_known(v_fragment_3138_, 1);
v___x_3145_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__0));
v___x_3146_ = l_Std_Http_URI_EncodedFragment_encode(v_val_3144_);
lean_dec(v_val_3144_);
v___x_3147_ = lean_string_from_utf8_unchecked(v___x_3146_);
v___x_3148_ = lean_string_append(v___x_3145_, v___x_3147_);
lean_dec_ref(v___x_3147_);
v___y_3128_ = v_queryPart_3142_;
v___y_3129_ = v___y_3141_;
v___y_3130_ = v___y_3140_;
v___y_3131_ = v___x_3148_;
goto v___jp_3127_;
}
}
v___jp_3149_:
{
lean_object* v_segments_3151_; uint8_t v_absolute_3152_; lean_object* v___x_3153_; lean_object* v___x_3154_; size_t v_sz_3155_; size_t v___x_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v_result_3159_; 
v_segments_3151_ = lean_ctor_get(v_path_3136_, 0);
lean_inc_ref(v_segments_3151_);
v_absolute_3152_ = lean_ctor_get_uint8(v_path_3136_, sizeof(void*)*1);
lean_dec_ref(v_path_3136_);
v___x_3153_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___x_3154_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__10));
v_sz_3155_ = lean_array_size(v_segments_3151_);
v___x_3156_ = ((size_t)0ULL);
v___x_3157_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3154_, v___f_3125_, v_sz_3155_, v___x_3156_, v_segments_3151_);
v___x_3158_ = lean_array_to_list(v___x_3157_);
v_result_3159_ = l_String_intercalate(v___x_3153_, v___x_3158_);
if (v_absolute_3152_ == 0)
{
v___y_3140_ = v___y_3150_;
v___y_3141_ = v_result_3159_;
goto v___jp_3139_;
}
else
{
lean_object* v___x_3160_; 
v___x_3160_ = lean_string_append(v___x_3153_, v_result_3159_);
lean_dec_ref(v_result_3159_);
v___y_3140_ = v___y_3150_;
v___y_3141_ = v___x_3160_;
goto v___jp_3139_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorIdx(lean_object* v_x_3214_){
_start:
{
if (lean_obj_tag(v_x_3214_) == 0)
{
lean_object* v___x_3215_; 
v___x_3215_ = lean_unsigned_to_nat(0u);
return v___x_3215_;
}
else
{
lean_object* v___x_3216_; 
v___x_3216_ = lean_unsigned_to_nat(1u);
return v___x_3216_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorIdx___boxed(lean_object* v_x_3217_){
_start:
{
lean_object* v_res_3218_; 
v_res_3218_ = l_Std_Http_URIReference_ctorIdx(v_x_3217_);
lean_dec_ref(v_x_3217_);
return v_res_3218_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim___redArg(lean_object* v_t_3219_, lean_object* v_k_3220_){
_start:
{
lean_object* v_uri_3221_; lean_object* v___x_3222_; 
v_uri_3221_ = lean_ctor_get(v_t_3219_, 0);
lean_inc_ref(v_uri_3221_);
lean_dec_ref(v_t_3219_);
v___x_3222_ = lean_apply_1(v_k_3220_, v_uri_3221_);
return v___x_3222_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim(lean_object* v_motive_3223_, lean_object* v_ctorIdx_3224_, lean_object* v_t_3225_, lean_object* v_h_3226_, lean_object* v_k_3227_){
_start:
{
lean_object* v___x_3228_; 
v___x_3228_ = l_Std_Http_URIReference_ctorElim___redArg(v_t_3225_, v_k_3227_);
return v___x_3228_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim___boxed(lean_object* v_motive_3229_, lean_object* v_ctorIdx_3230_, lean_object* v_t_3231_, lean_object* v_h_3232_, lean_object* v_k_3233_){
_start:
{
lean_object* v_res_3234_; 
v_res_3234_ = l_Std_Http_URIReference_ctorElim(v_motive_3229_, v_ctorIdx_3230_, v_t_3231_, v_h_3232_, v_k_3233_);
lean_dec(v_ctorIdx_3230_);
return v_res_3234_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_absolute_elim___redArg(lean_object* v_t_3235_, lean_object* v_absolute_3236_){
_start:
{
lean_object* v___x_3237_; 
v___x_3237_ = l_Std_Http_URIReference_ctorElim___redArg(v_t_3235_, v_absolute_3236_);
return v___x_3237_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_absolute_elim(lean_object* v_motive_3238_, lean_object* v_t_3239_, lean_object* v_h_3240_, lean_object* v_absolute_3241_){
_start:
{
lean_object* v___x_3242_; 
v___x_3242_ = l_Std_Http_URIReference_ctorElim___redArg(v_t_3239_, v_absolute_3241_);
return v___x_3242_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_relative_elim___redArg(lean_object* v_t_3243_, lean_object* v_relative_3244_){
_start:
{
lean_object* v___x_3245_; 
v___x_3245_ = l_Std_Http_URIReference_ctorElim___redArg(v_t_3243_, v_relative_3244_);
return v___x_3245_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_relative_elim(lean_object* v_motive_3246_, lean_object* v_t_3247_, lean_object* v_h_3248_, lean_object* v_relative_3249_){
_start:
{
lean_object* v___x_3250_; 
v___x_3250_ = l_Std_Http_URIReference_ctorElim___redArg(v_t_3247_, v_relative_3249_);
return v___x_3250_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprURIReference_repr(lean_object* v_x_3263_, lean_object* v_prec_3264_){
_start:
{
if (lean_obj_tag(v_x_3263_) == 0)
{
lean_object* v_uri_3265_; lean_object* v___y_3267_; lean_object* v___x_3275_; uint8_t v___x_3276_; 
v_uri_3265_ = lean_ctor_get(v_x_3263_, 0);
lean_inc_ref(v_uri_3265_);
lean_dec_ref_known(v_x_3263_, 1);
v___x_3275_ = lean_unsigned_to_nat(1024u);
v___x_3276_ = lean_nat_dec_le(v___x_3275_, v_prec_3264_);
if (v___x_3276_ == 0)
{
lean_object* v___x_3277_; 
v___x_3277_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
v___y_3267_ = v___x_3277_;
goto v___jp_3266_;
}
else
{
lean_object* v___x_3278_; 
v___x_3278_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__5, &l_Std_Http_URI_instReprHost___lam__0___closed__5_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__5);
v___y_3267_ = v___x_3278_;
goto v___jp_3266_;
}
v___jp_3266_:
{
lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; lean_object* v___x_3271_; uint8_t v___x_3272_; lean_object* v___x_3273_; lean_object* v___x_3274_; 
v___x_3268_ = ((lean_object*)(l_Std_Http_instReprURIReference_repr___closed__2));
v___x_3269_ = l_Std_Http_instReprURI_repr___redArg(v_uri_3265_);
v___x_3270_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3270_, 0, v___x_3268_);
lean_ctor_set(v___x_3270_, 1, v___x_3269_);
lean_inc(v___y_3267_);
v___x_3271_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3271_, 0, v___y_3267_);
lean_ctor_set(v___x_3271_, 1, v___x_3270_);
v___x_3272_ = 0;
v___x_3273_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3273_, 0, v___x_3271_);
lean_ctor_set_uint8(v___x_3273_, sizeof(void*)*1, v___x_3272_);
v___x_3274_ = l_Repr_addAppParen(v___x_3273_, v_prec_3264_);
return v___x_3274_;
}
}
else
{
lean_object* v_ref_3279_; lean_object* v___y_3281_; lean_object* v___x_3289_; uint8_t v___x_3290_; 
v_ref_3279_ = lean_ctor_get(v_x_3263_, 0);
lean_inc_ref(v_ref_3279_);
lean_dec_ref_known(v_x_3263_, 1);
v___x_3289_ = lean_unsigned_to_nat(1024u);
v___x_3290_ = lean_nat_dec_le(v___x_3289_, v_prec_3264_);
if (v___x_3290_ == 0)
{
lean_object* v___x_3291_; 
v___x_3291_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
v___y_3281_ = v___x_3291_;
goto v___jp_3280_;
}
else
{
lean_object* v___x_3292_; 
v___x_3292_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__5, &l_Std_Http_URI_instReprHost___lam__0___closed__5_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__5);
v___y_3281_ = v___x_3292_;
goto v___jp_3280_;
}
v___jp_3280_:
{
lean_object* v___x_3282_; lean_object* v___x_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; uint8_t v___x_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; 
v___x_3282_ = ((lean_object*)(l_Std_Http_instReprURIReference_repr___closed__5));
v___x_3283_ = l_Std_Http_URI_instReprRelativeRef_repr___redArg(v_ref_3279_);
v___x_3284_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3284_, 0, v___x_3282_);
lean_ctor_set(v___x_3284_, 1, v___x_3283_);
lean_inc(v___y_3281_);
v___x_3285_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3285_, 0, v___y_3281_);
lean_ctor_set(v___x_3285_, 1, v___x_3284_);
v___x_3286_ = 0;
v___x_3287_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3287_, 0, v___x_3285_);
lean_ctor_set_uint8(v___x_3287_, sizeof(void*)*1, v___x_3286_);
v___x_3288_ = l_Repr_addAppParen(v___x_3287_, v_prec_3264_);
return v___x_3288_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprURIReference_repr___boxed(lean_object* v_x_3293_, lean_object* v_prec_3294_){
_start:
{
lean_object* v_res_3295_; 
v_res_3295_ = l_Std_Http_instReprURIReference_repr(v_x_3293_, v_prec_3294_);
lean_dec(v_prec_3294_);
return v_res_3295_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instToStringURIReference___lam__2(lean_object* v___f_3302_, lean_object* v___f_3303_, lean_object* v_x_3304_){
_start:
{
lean_object* v___y_3306_; lean_object* v___y_3307_; lean_object* v___y_3308_; lean_object* v___y_3309_; 
if (lean_obj_tag(v_x_3304_) == 0)
{
lean_object* v_uri_3313_; lean_object* v_scheme_3314_; lean_object* v_authority_3315_; lean_object* v_path_3316_; lean_object* v_query_3317_; lean_object* v_fragment_3318_; lean_object* v___y_3320_; lean_object* v___y_3321_; lean_object* v___y_3322_; lean_object* v___y_3323_; lean_object* v___y_3331_; lean_object* v___y_3332_; lean_object* v___y_3341_; 
lean_dec_ref(v___f_3303_);
v_uri_3313_ = lean_ctor_get(v_x_3304_, 0);
lean_inc_ref(v_uri_3313_);
lean_dec_ref_known(v_x_3304_, 1);
v_scheme_3314_ = lean_ctor_get(v_uri_3313_, 0);
lean_inc_ref(v_scheme_3314_);
v_authority_3315_ = lean_ctor_get(v_uri_3313_, 1);
lean_inc(v_authority_3315_);
v_path_3316_ = lean_ctor_get(v_uri_3313_, 2);
lean_inc_ref(v_path_3316_);
v_query_3317_ = lean_ctor_get(v_uri_3313_, 3);
lean_inc(v_query_3317_);
v_fragment_3318_ = lean_ctor_get(v_uri_3313_, 4);
lean_inc(v_fragment_3318_);
lean_dec_ref(v_uri_3313_);
if (lean_obj_tag(v_authority_3315_) == 0)
{
lean_object* v___x_3352_; 
v___x_3352_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3341_ = v___x_3352_;
goto v___jp_3340_;
}
else
{
lean_object* v_val_3353_; lean_object* v_userInfo_3354_; lean_object* v_host_3355_; lean_object* v_port_3356_; lean_object* v___x_3357_; lean_object* v___y_3359_; lean_object* v___y_3360_; lean_object* v___y_3361_; lean_object* v___y_3366_; lean_object* v___y_3367_; lean_object* v___y_3376_; 
v_val_3353_ = lean_ctor_get(v_authority_3315_, 0);
lean_inc(v_val_3353_);
lean_dec_ref_known(v_authority_3315_, 1);
v_userInfo_3354_ = lean_ctor_get(v_val_3353_, 0);
lean_inc(v_userInfo_3354_);
v_host_3355_ = lean_ctor_get(v_val_3353_, 1);
lean_inc_ref(v_host_3355_);
v_port_3356_ = lean_ctor_get(v_val_3353_, 2);
lean_inc(v_port_3356_);
lean_dec(v_val_3353_);
v___x_3357_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__1));
if (lean_obj_tag(v_userInfo_3354_) == 0)
{
lean_object* v___x_3386_; 
v___x_3386_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3376_ = v___x_3386_;
goto v___jp_3375_;
}
else
{
lean_object* v_val_3387_; lean_object* v_password_3388_; 
v_val_3387_ = lean_ctor_get(v_userInfo_3354_, 0);
lean_inc(v_val_3387_);
lean_dec_ref_known(v_userInfo_3354_, 1);
v_password_3388_ = lean_ctor_get(v_val_3387_, 1);
if (lean_obj_tag(v_password_3388_) == 0)
{
lean_object* v_username_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; 
v_username_3389_ = lean_ctor_get(v_val_3387_, 0);
lean_inc_ref(v_username_3389_);
lean_dec(v_val_3387_);
v___x_3390_ = lean_string_from_utf8_unchecked(v_username_3389_);
v___x_3391_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3392_ = lean_string_append(v___x_3390_, v___x_3391_);
v___y_3376_ = v___x_3392_;
goto v___jp_3375_;
}
else
{
lean_object* v_username_3393_; lean_object* v_val_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; 
lean_inc_ref(v_password_3388_);
v_username_3393_ = lean_ctor_get(v_val_3387_, 0);
lean_inc_ref(v_username_3393_);
lean_dec(v_val_3387_);
v_val_3394_ = lean_ctor_get(v_password_3388_, 0);
lean_inc(v_val_3394_);
lean_dec_ref_known(v_password_3388_, 1);
v___x_3395_ = lean_string_from_utf8_unchecked(v_username_3393_);
v___x_3396_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3397_ = lean_string_append(v___x_3395_, v___x_3396_);
v___x_3398_ = lean_string_from_utf8_unchecked(v_val_3394_);
v___x_3399_ = lean_string_append(v___x_3397_, v___x_3398_);
lean_dec_ref(v___x_3398_);
v___x_3400_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3401_ = lean_string_append(v___x_3399_, v___x_3400_);
v___y_3376_ = v___x_3401_;
goto v___jp_3375_;
}
}
v___jp_3358_:
{
lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; 
v___x_3362_ = lean_string_append(v___y_3359_, v___y_3360_);
lean_dec_ref(v___y_3360_);
v___x_3363_ = lean_string_append(v___x_3362_, v___y_3361_);
lean_dec_ref(v___y_3361_);
v___x_3364_ = lean_string_append(v___x_3357_, v___x_3363_);
lean_dec_ref(v___x_3363_);
v___y_3341_ = v___x_3364_;
goto v___jp_3340_;
}
v___jp_3365_:
{
switch(lean_obj_tag(v_port_3356_))
{
case 0:
{
lean_object* v___x_3368_; 
v___x_3368_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3359_ = v___y_3366_;
v___y_3360_ = v___y_3367_;
v___y_3361_ = v___x_3368_;
goto v___jp_3358_;
}
case 1:
{
lean_object* v___x_3369_; 
v___x_3369_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___y_3359_ = v___y_3366_;
v___y_3360_ = v___y_3367_;
v___y_3361_ = v___x_3369_;
goto v___jp_3358_;
}
default: 
{
uint16_t v_port_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; 
v_port_3370_ = lean_ctor_get_uint16(v_port_3356_, 0);
lean_dec_ref_known(v_port_3356_, 0);
v___x_3371_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3372_ = lean_uint16_to_nat(v_port_3370_);
v___x_3373_ = l_Nat_reprFast(v___x_3372_);
v___x_3374_ = lean_string_append(v___x_3371_, v___x_3373_);
lean_dec_ref(v___x_3373_);
v___y_3359_ = v___y_3366_;
v___y_3360_ = v___y_3367_;
v___y_3361_ = v___x_3374_;
goto v___jp_3358_;
}
}
}
v___jp_3375_:
{
switch(lean_obj_tag(v_host_3355_))
{
case 0:
{
lean_object* v_name_3377_; 
v_name_3377_ = lean_ctor_get(v_host_3355_, 0);
lean_inc_ref(v_name_3377_);
lean_dec_ref_known(v_host_3355_, 1);
v___y_3366_ = v___y_3376_;
v___y_3367_ = v_name_3377_;
goto v___jp_3365_;
}
case 1:
{
lean_object* v_ipv4_3378_; lean_object* v___x_3379_; 
v_ipv4_3378_ = lean_ctor_get(v_host_3355_, 0);
lean_inc_ref(v_ipv4_3378_);
lean_dec_ref_known(v_host_3355_, 1);
v___x_3379_ = lean_uv_ntop_v4(v_ipv4_3378_);
lean_dec_ref(v_ipv4_3378_);
v___y_3366_ = v___y_3376_;
v___y_3367_ = v___x_3379_;
goto v___jp_3365_;
}
default: 
{
lean_object* v_ipv6_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; lean_object* v___x_3385_; 
v_ipv6_3380_ = lean_ctor_get(v_host_3355_, 0);
lean_inc_ref(v_ipv6_3380_);
lean_dec_ref_known(v_host_3355_, 1);
v___x_3381_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3382_ = lean_uv_ntop_v6(v_ipv6_3380_);
lean_dec_ref(v_ipv6_3380_);
v___x_3383_ = lean_string_append(v___x_3381_, v___x_3382_);
lean_dec_ref(v___x_3382_);
v___x_3384_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3385_ = lean_string_append(v___x_3383_, v___x_3384_);
v___y_3366_ = v___y_3376_;
v___y_3367_ = v___x_3385_;
goto v___jp_3365_;
}
}
}
}
v___jp_3319_:
{
lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; 
v___x_3324_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3325_ = lean_string_append(v_scheme_3314_, v___x_3324_);
v___x_3326_ = lean_string_append(v___x_3325_, v___y_3321_);
lean_dec_ref(v___y_3321_);
v___x_3327_ = lean_string_append(v___x_3326_, v___y_3322_);
lean_dec_ref(v___y_3322_);
v___x_3328_ = lean_string_append(v___x_3327_, v___y_3320_);
lean_dec_ref(v___y_3320_);
v___x_3329_ = lean_string_append(v___x_3328_, v___y_3323_);
lean_dec_ref(v___y_3323_);
return v___x_3329_;
}
v___jp_3330_:
{
lean_object* v_queryPart_3333_; 
v_queryPart_3333_ = l_Std_Http_URI_Query_formatOption(v_query_3317_);
if (lean_obj_tag(v_fragment_3318_) == 0)
{
lean_object* v___x_3334_; 
v___x_3334_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3320_ = v_queryPart_3333_;
v___y_3321_ = v___y_3331_;
v___y_3322_ = v___y_3332_;
v___y_3323_ = v___x_3334_;
goto v___jp_3319_;
}
else
{
lean_object* v_val_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; lean_object* v___x_3339_; 
v_val_3335_ = lean_ctor_get(v_fragment_3318_, 0);
lean_inc(v_val_3335_);
lean_dec_ref_known(v_fragment_3318_, 1);
v___x_3336_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__0));
v___x_3337_ = l_Std_Http_URI_EncodedFragment_encode(v_val_3335_);
lean_dec(v_val_3335_);
v___x_3338_ = lean_string_from_utf8_unchecked(v___x_3337_);
v___x_3339_ = lean_string_append(v___x_3336_, v___x_3338_);
lean_dec_ref(v___x_3338_);
v___y_3320_ = v_queryPart_3333_;
v___y_3321_ = v___y_3331_;
v___y_3322_ = v___y_3332_;
v___y_3323_ = v___x_3339_;
goto v___jp_3319_;
}
}
v___jp_3340_:
{
lean_object* v_segments_3342_; uint8_t v_absolute_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; size_t v_sz_3346_; size_t v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v_result_3350_; 
v_segments_3342_ = lean_ctor_get(v_path_3316_, 0);
lean_inc_ref(v_segments_3342_);
v_absolute_3343_ = lean_ctor_get_uint8(v_path_3316_, sizeof(void*)*1);
lean_dec_ref(v_path_3316_);
v___x_3344_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___x_3345_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__10));
v_sz_3346_ = lean_array_size(v_segments_3342_);
v___x_3347_ = ((size_t)0ULL);
v___x_3348_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3345_, v___f_3302_, v_sz_3346_, v___x_3347_, v_segments_3342_);
v___x_3349_ = lean_array_to_list(v___x_3348_);
v_result_3350_ = l_String_intercalate(v___x_3344_, v___x_3349_);
if (v_absolute_3343_ == 0)
{
v___y_3331_ = v___y_3341_;
v___y_3332_ = v_result_3350_;
goto v___jp_3330_;
}
else
{
lean_object* v___x_3351_; 
v___x_3351_ = lean_string_append(v___x_3344_, v_result_3350_);
lean_dec_ref(v_result_3350_);
v___y_3331_ = v___y_3341_;
v___y_3332_ = v___x_3351_;
goto v___jp_3330_;
}
}
}
else
{
lean_object* v_ref_3402_; lean_object* v_authority_3403_; lean_object* v_path_3404_; lean_object* v_query_3405_; lean_object* v_fragment_3406_; lean_object* v___y_3408_; lean_object* v___y_3409_; lean_object* v___y_3418_; 
lean_dec_ref(v___f_3302_);
v_ref_3402_ = lean_ctor_get(v_x_3304_, 0);
lean_inc_ref(v_ref_3402_);
lean_dec_ref_known(v_x_3304_, 1);
v_authority_3403_ = lean_ctor_get(v_ref_3402_, 0);
lean_inc(v_authority_3403_);
v_path_3404_ = lean_ctor_get(v_ref_3402_, 1);
lean_inc_ref(v_path_3404_);
v_query_3405_ = lean_ctor_get(v_ref_3402_, 2);
lean_inc(v_query_3405_);
v_fragment_3406_ = lean_ctor_get(v_ref_3402_, 3);
lean_inc(v_fragment_3406_);
lean_dec_ref(v_ref_3402_);
if (lean_obj_tag(v_authority_3403_) == 0)
{
lean_object* v___x_3429_; 
v___x_3429_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3418_ = v___x_3429_;
goto v___jp_3417_;
}
else
{
lean_object* v_val_3430_; lean_object* v_userInfo_3431_; lean_object* v_host_3432_; lean_object* v_port_3433_; lean_object* v___x_3434_; lean_object* v___y_3436_; lean_object* v___y_3437_; lean_object* v___y_3438_; lean_object* v___y_3443_; lean_object* v___y_3444_; lean_object* v___y_3453_; 
v_val_3430_ = lean_ctor_get(v_authority_3403_, 0);
lean_inc(v_val_3430_);
lean_dec_ref_known(v_authority_3403_, 1);
v_userInfo_3431_ = lean_ctor_get(v_val_3430_, 0);
lean_inc(v_userInfo_3431_);
v_host_3432_ = lean_ctor_get(v_val_3430_, 1);
lean_inc_ref(v_host_3432_);
v_port_3433_ = lean_ctor_get(v_val_3430_, 2);
lean_inc(v_port_3433_);
lean_dec(v_val_3430_);
v___x_3434_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__1));
if (lean_obj_tag(v_userInfo_3431_) == 0)
{
lean_object* v___x_3463_; 
v___x_3463_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3453_ = v___x_3463_;
goto v___jp_3452_;
}
else
{
lean_object* v_val_3464_; lean_object* v_password_3465_; 
v_val_3464_ = lean_ctor_get(v_userInfo_3431_, 0);
lean_inc(v_val_3464_);
lean_dec_ref_known(v_userInfo_3431_, 1);
v_password_3465_ = lean_ctor_get(v_val_3464_, 1);
if (lean_obj_tag(v_password_3465_) == 0)
{
lean_object* v_username_3466_; lean_object* v___x_3467_; lean_object* v___x_3468_; lean_object* v___x_3469_; 
v_username_3466_ = lean_ctor_get(v_val_3464_, 0);
lean_inc_ref(v_username_3466_);
lean_dec(v_val_3464_);
v___x_3467_ = lean_string_from_utf8_unchecked(v_username_3466_);
v___x_3468_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3469_ = lean_string_append(v___x_3467_, v___x_3468_);
v___y_3453_ = v___x_3469_;
goto v___jp_3452_;
}
else
{
lean_object* v_username_3470_; lean_object* v_val_3471_; lean_object* v___x_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; lean_object* v___x_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; lean_object* v___x_3478_; 
lean_inc_ref(v_password_3465_);
v_username_3470_ = lean_ctor_get(v_val_3464_, 0);
lean_inc_ref(v_username_3470_);
lean_dec(v_val_3464_);
v_val_3471_ = lean_ctor_get(v_password_3465_, 0);
lean_inc(v_val_3471_);
lean_dec_ref_known(v_password_3465_, 1);
v___x_3472_ = lean_string_from_utf8_unchecked(v_username_3470_);
v___x_3473_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3474_ = lean_string_append(v___x_3472_, v___x_3473_);
v___x_3475_ = lean_string_from_utf8_unchecked(v_val_3471_);
v___x_3476_ = lean_string_append(v___x_3474_, v___x_3475_);
lean_dec_ref(v___x_3475_);
v___x_3477_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3478_ = lean_string_append(v___x_3476_, v___x_3477_);
v___y_3453_ = v___x_3478_;
goto v___jp_3452_;
}
}
v___jp_3435_:
{
lean_object* v___x_3439_; lean_object* v___x_3440_; lean_object* v___x_3441_; 
v___x_3439_ = lean_string_append(v___y_3437_, v___y_3436_);
lean_dec_ref(v___y_3436_);
v___x_3440_ = lean_string_append(v___x_3439_, v___y_3438_);
lean_dec_ref(v___y_3438_);
v___x_3441_ = lean_string_append(v___x_3434_, v___x_3440_);
lean_dec_ref(v___x_3440_);
v___y_3418_ = v___x_3441_;
goto v___jp_3417_;
}
v___jp_3442_:
{
switch(lean_obj_tag(v_port_3433_))
{
case 0:
{
lean_object* v___x_3445_; 
v___x_3445_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3436_ = v___y_3444_;
v___y_3437_ = v___y_3443_;
v___y_3438_ = v___x_3445_;
goto v___jp_3435_;
}
case 1:
{
lean_object* v___x_3446_; 
v___x_3446_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___y_3436_ = v___y_3444_;
v___y_3437_ = v___y_3443_;
v___y_3438_ = v___x_3446_;
goto v___jp_3435_;
}
default: 
{
uint16_t v_port_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; 
v_port_3447_ = lean_ctor_get_uint16(v_port_3433_, 0);
lean_dec_ref_known(v_port_3433_, 0);
v___x_3448_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3449_ = lean_uint16_to_nat(v_port_3447_);
v___x_3450_ = l_Nat_reprFast(v___x_3449_);
v___x_3451_ = lean_string_append(v___x_3448_, v___x_3450_);
lean_dec_ref(v___x_3450_);
v___y_3436_ = v___y_3444_;
v___y_3437_ = v___y_3443_;
v___y_3438_ = v___x_3451_;
goto v___jp_3435_;
}
}
}
v___jp_3452_:
{
switch(lean_obj_tag(v_host_3432_))
{
case 0:
{
lean_object* v_name_3454_; 
v_name_3454_ = lean_ctor_get(v_host_3432_, 0);
lean_inc_ref(v_name_3454_);
lean_dec_ref_known(v_host_3432_, 1);
v___y_3443_ = v___y_3453_;
v___y_3444_ = v_name_3454_;
goto v___jp_3442_;
}
case 1:
{
lean_object* v_ipv4_3455_; lean_object* v___x_3456_; 
v_ipv4_3455_ = lean_ctor_get(v_host_3432_, 0);
lean_inc_ref(v_ipv4_3455_);
lean_dec_ref_known(v_host_3432_, 1);
v___x_3456_ = lean_uv_ntop_v4(v_ipv4_3455_);
lean_dec_ref(v_ipv4_3455_);
v___y_3443_ = v___y_3453_;
v___y_3444_ = v___x_3456_;
goto v___jp_3442_;
}
default: 
{
lean_object* v_ipv6_3457_; lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; 
v_ipv6_3457_ = lean_ctor_get(v_host_3432_, 0);
lean_inc_ref(v_ipv6_3457_);
lean_dec_ref_known(v_host_3432_, 1);
v___x_3458_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3459_ = lean_uv_ntop_v6(v_ipv6_3457_);
lean_dec_ref(v_ipv6_3457_);
v___x_3460_ = lean_string_append(v___x_3458_, v___x_3459_);
lean_dec_ref(v___x_3459_);
v___x_3461_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3462_ = lean_string_append(v___x_3460_, v___x_3461_);
v___y_3443_ = v___y_3453_;
v___y_3444_ = v___x_3462_;
goto v___jp_3442_;
}
}
}
}
v___jp_3407_:
{
lean_object* v_queryPart_3410_; 
v_queryPart_3410_ = l_Std_Http_URI_Query_formatOption(v_query_3405_);
if (lean_obj_tag(v_fragment_3406_) == 0)
{
lean_object* v___x_3411_; 
v___x_3411_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3306_ = v___y_3409_;
v___y_3307_ = v___y_3408_;
v___y_3308_ = v_queryPart_3410_;
v___y_3309_ = v___x_3411_;
goto v___jp_3305_;
}
else
{
lean_object* v_val_3412_; lean_object* v___x_3413_; lean_object* v___x_3414_; lean_object* v___x_3415_; lean_object* v___x_3416_; 
v_val_3412_ = lean_ctor_get(v_fragment_3406_, 0);
lean_inc(v_val_3412_);
lean_dec_ref_known(v_fragment_3406_, 1);
v___x_3413_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__0));
v___x_3414_ = l_Std_Http_URI_EncodedFragment_encode(v_val_3412_);
lean_dec(v_val_3412_);
v___x_3415_ = lean_string_from_utf8_unchecked(v___x_3414_);
v___x_3416_ = lean_string_append(v___x_3413_, v___x_3415_);
lean_dec_ref(v___x_3415_);
v___y_3306_ = v___y_3409_;
v___y_3307_ = v___y_3408_;
v___y_3308_ = v_queryPart_3410_;
v___y_3309_ = v___x_3416_;
goto v___jp_3305_;
}
}
v___jp_3417_:
{
lean_object* v_segments_3419_; uint8_t v_absolute_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; size_t v_sz_3423_; size_t v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v_result_3427_; 
v_segments_3419_ = lean_ctor_get(v_path_3404_, 0);
lean_inc_ref(v_segments_3419_);
v_absolute_3420_ = lean_ctor_get_uint8(v_path_3404_, sizeof(void*)*1);
lean_dec_ref(v_path_3404_);
v___x_3421_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___x_3422_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__10));
v_sz_3423_ = lean_array_size(v_segments_3419_);
v___x_3424_ = ((size_t)0ULL);
v___x_3425_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3422_, v___f_3303_, v_sz_3423_, v___x_3424_, v_segments_3419_);
v___x_3426_ = lean_array_to_list(v___x_3425_);
v_result_3427_ = l_String_intercalate(v___x_3421_, v___x_3426_);
if (v_absolute_3420_ == 0)
{
v___y_3408_ = v___y_3418_;
v___y_3409_ = v_result_3427_;
goto v___jp_3407_;
}
else
{
lean_object* v___x_3428_; 
v___x_3428_ = lean_string_append(v___x_3421_, v_result_3427_);
lean_dec_ref(v_result_3427_);
v___y_3408_ = v___y_3418_;
v___y_3409_ = v___x_3428_;
goto v___jp_3407_;
}
}
}
v___jp_3305_:
{
lean_object* v___x_3310_; lean_object* v___x_3311_; lean_object* v___x_3312_; 
v___x_3310_ = lean_string_append(v___y_3307_, v___y_3306_);
lean_dec_ref(v___y_3306_);
v___x_3311_ = lean_string_append(v___x_3310_, v___y_3308_);
lean_dec_ref(v___y_3308_);
v___x_3312_ = lean_string_append(v___x_3311_, v___y_3309_);
lean_dec_ref(v___y_3309_);
return v___x_3312_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorIdx(lean_object* v_x_3482_){
_start:
{
switch(lean_obj_tag(v_x_3482_))
{
case 0:
{
lean_object* v___x_3483_; 
v___x_3483_ = lean_unsigned_to_nat(0u);
return v___x_3483_;
}
case 1:
{
lean_object* v___x_3484_; 
v___x_3484_ = lean_unsigned_to_nat(1u);
return v___x_3484_;
}
case 2:
{
lean_object* v___x_3485_; 
v___x_3485_ = lean_unsigned_to_nat(2u);
return v___x_3485_;
}
default: 
{
lean_object* v___x_3486_; 
v___x_3486_ = lean_unsigned_to_nat(3u);
return v___x_3486_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorIdx___boxed(lean_object* v_x_3487_){
_start:
{
lean_object* v_res_3488_; 
v_res_3488_ = l_Std_Http_RequestTarget_ctorIdx(v_x_3487_);
lean_dec(v_x_3487_);
return v_res_3488_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim___redArg(lean_object* v_t_3489_, lean_object* v_k_3490_){
_start:
{
switch(lean_obj_tag(v_t_3489_))
{
case 0:
{
lean_object* v_path_3491_; lean_object* v_query_3492_; lean_object* v___x_3493_; 
v_path_3491_ = lean_ctor_get(v_t_3489_, 0);
lean_inc_ref(v_path_3491_);
v_query_3492_ = lean_ctor_get(v_t_3489_, 1);
lean_inc(v_query_3492_);
lean_dec_ref_known(v_t_3489_, 2);
v___x_3493_ = lean_apply_2(v_k_3490_, v_path_3491_, v_query_3492_);
return v___x_3493_;
}
case 3:
{
return v_k_3490_;
}
default: 
{
lean_object* v_uri_3494_; lean_object* v___x_3495_; 
v_uri_3494_ = lean_ctor_get(v_t_3489_, 0);
lean_inc_ref(v_uri_3494_);
lean_dec(v_t_3489_);
v___x_3495_ = lean_apply_1(v_k_3490_, v_uri_3494_);
return v___x_3495_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim(lean_object* v_motive_3496_, lean_object* v_ctorIdx_3497_, lean_object* v_t_3498_, lean_object* v_h_3499_, lean_object* v_k_3500_){
_start:
{
lean_object* v___x_3501_; 
v___x_3501_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_3498_, v_k_3500_);
return v___x_3501_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim___boxed(lean_object* v_motive_3502_, lean_object* v_ctorIdx_3503_, lean_object* v_t_3504_, lean_object* v_h_3505_, lean_object* v_k_3506_){
_start:
{
lean_object* v_res_3507_; 
v_res_3507_ = l_Std_Http_RequestTarget_ctorElim(v_motive_3502_, v_ctorIdx_3503_, v_t_3504_, v_h_3505_, v_k_3506_);
lean_dec(v_ctorIdx_3503_);
return v_res_3507_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_originForm_elim___redArg(lean_object* v_t_3508_, lean_object* v_originForm_3509_){
_start:
{
lean_object* v___x_3510_; 
v___x_3510_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_3508_, v_originForm_3509_);
return v___x_3510_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_originForm_elim(lean_object* v_motive_3511_, lean_object* v_t_3512_, lean_object* v_h_3513_, lean_object* v_originForm_3514_){
_start:
{
lean_object* v___x_3515_; 
v___x_3515_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_3512_, v_originForm_3514_);
return v___x_3515_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_absoluteForm_elim___redArg(lean_object* v_t_3516_, lean_object* v_absoluteForm_3517_){
_start:
{
lean_object* v___x_3518_; 
v___x_3518_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_3516_, v_absoluteForm_3517_);
return v___x_3518_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_absoluteForm_elim(lean_object* v_motive_3519_, lean_object* v_t_3520_, lean_object* v_h_3521_, lean_object* v_absoluteForm_3522_){
_start:
{
lean_object* v___x_3523_; 
v___x_3523_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_3520_, v_absoluteForm_3522_);
return v___x_3523_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authorityForm_elim___redArg(lean_object* v_t_3524_, lean_object* v_authorityForm_3525_){
_start:
{
lean_object* v___x_3526_; 
v___x_3526_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_3524_, v_authorityForm_3525_);
return v___x_3526_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authorityForm_elim(lean_object* v_motive_3527_, lean_object* v_t_3528_, lean_object* v_h_3529_, lean_object* v_authorityForm_3530_){
_start:
{
lean_object* v___x_3531_; 
v___x_3531_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_3528_, v_authorityForm_3530_);
return v___x_3531_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_asteriskForm_elim___redArg(lean_object* v_t_3532_, lean_object* v_asteriskForm_3533_){
_start:
{
lean_object* v___x_3534_; 
v___x_3534_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_3532_, v_asteriskForm_3533_);
return v___x_3534_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_asteriskForm_elim(lean_object* v_motive_3535_, lean_object* v_t_3536_, lean_object* v_h_3537_, lean_object* v_asteriskForm_3538_){
_start:
{
lean_object* v___x_3539_; 
v___x_3539_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_3536_, v_asteriskForm_3538_);
return v___x_3539_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprRequestTarget_repr(lean_object* v_x_3566_, lean_object* v_prec_3567_){
_start:
{
lean_object* v___y_3569_; 
switch(lean_obj_tag(v_x_3566_))
{
case 0:
{
lean_object* v_path_3575_; lean_object* v_query_3576_; lean_object* v___x_3578_; uint8_t v_isShared_3579_; uint8_t v_isSharedCheck_3600_; 
v_path_3575_ = lean_ctor_get(v_x_3566_, 0);
v_query_3576_ = lean_ctor_get(v_x_3566_, 1);
v_isSharedCheck_3600_ = !lean_is_exclusive(v_x_3566_);
if (v_isSharedCheck_3600_ == 0)
{
v___x_3578_ = v_x_3566_;
v_isShared_3579_ = v_isSharedCheck_3600_;
goto v_resetjp_3577_;
}
else
{
lean_inc(v_query_3576_);
lean_inc(v_path_3575_);
lean_dec(v_x_3566_);
v___x_3578_ = lean_box(0);
v_isShared_3579_ = v_isSharedCheck_3600_;
goto v_resetjp_3577_;
}
v_resetjp_3577_:
{
lean_object* v___y_3581_; lean_object* v___x_3596_; uint8_t v___x_3597_; 
v___x_3596_ = lean_unsigned_to_nat(1024u);
v___x_3597_ = lean_nat_dec_le(v___x_3596_, v_prec_3567_);
if (v___x_3597_ == 0)
{
lean_object* v___x_3598_; 
v___x_3598_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
v___y_3581_ = v___x_3598_;
goto v___jp_3580_;
}
else
{
lean_object* v___x_3599_; 
v___x_3599_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__5, &l_Std_Http_URI_instReprHost___lam__0___closed__5_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__5);
v___y_3581_ = v___x_3599_;
goto v___jp_3580_;
}
v___jp_3580_:
{
lean_object* v___x_3582_; lean_object* v___x_3583_; lean_object* v___x_3584_; lean_object* v___x_3585_; lean_object* v___x_3587_; 
v___x_3582_ = lean_box(1);
v___x_3583_ = ((lean_object*)(l_Std_Http_instReprRequestTarget_repr___closed__4));
v___x_3584_ = lean_unsigned_to_nat(1024u);
v___x_3585_ = l_Std_Http_URI_instReprPath_repr___redArg(v_path_3575_);
if (v_isShared_3579_ == 0)
{
lean_ctor_set_tag(v___x_3578_, 5);
lean_ctor_set(v___x_3578_, 1, v___x_3585_);
lean_ctor_set(v___x_3578_, 0, v___x_3583_);
v___x_3587_ = v___x_3578_;
goto v_reusejp_3586_;
}
else
{
lean_object* v_reuseFailAlloc_3595_; 
v_reuseFailAlloc_3595_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3595_, 0, v___x_3583_);
lean_ctor_set(v_reuseFailAlloc_3595_, 1, v___x_3585_);
v___x_3587_ = v_reuseFailAlloc_3595_;
goto v_reusejp_3586_;
}
v_reusejp_3586_:
{
lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; uint8_t v___x_3592_; lean_object* v___x_3593_; lean_object* v___x_3594_; 
v___x_3588_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3588_, 0, v___x_3587_);
lean_ctor_set(v___x_3588_, 1, v___x_3582_);
v___x_3589_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(v_query_3576_, v___x_3584_);
v___x_3590_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3590_, 0, v___x_3588_);
lean_ctor_set(v___x_3590_, 1, v___x_3589_);
lean_inc(v___y_3581_);
v___x_3591_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3591_, 0, v___y_3581_);
lean_ctor_set(v___x_3591_, 1, v___x_3590_);
v___x_3592_ = 0;
v___x_3593_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3593_, 0, v___x_3591_);
lean_ctor_set_uint8(v___x_3593_, sizeof(void*)*1, v___x_3592_);
v___x_3594_ = l_Repr_addAppParen(v___x_3593_, v_prec_3567_);
return v___x_3594_;
}
}
}
}
case 1:
{
lean_object* v_uri_3601_; lean_object* v___y_3603_; lean_object* v___x_3611_; uint8_t v___x_3612_; 
v_uri_3601_ = lean_ctor_get(v_x_3566_, 0);
lean_inc_ref(v_uri_3601_);
lean_dec_ref_known(v_x_3566_, 1);
v___x_3611_ = lean_unsigned_to_nat(1024u);
v___x_3612_ = lean_nat_dec_le(v___x_3611_, v_prec_3567_);
if (v___x_3612_ == 0)
{
lean_object* v___x_3613_; 
v___x_3613_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
v___y_3603_ = v___x_3613_;
goto v___jp_3602_;
}
else
{
lean_object* v___x_3614_; 
v___x_3614_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__5, &l_Std_Http_URI_instReprHost___lam__0___closed__5_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__5);
v___y_3603_ = v___x_3614_;
goto v___jp_3602_;
}
v___jp_3602_:
{
lean_object* v___x_3604_; lean_object* v___x_3605_; lean_object* v___x_3606_; lean_object* v___x_3607_; uint8_t v___x_3608_; lean_object* v___x_3609_; lean_object* v___x_3610_; 
v___x_3604_ = ((lean_object*)(l_Std_Http_instReprRequestTarget_repr___closed__7));
v___x_3605_ = l_Std_Http_instReprURI_repr___redArg(v_uri_3601_);
v___x_3606_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3606_, 0, v___x_3604_);
lean_ctor_set(v___x_3606_, 1, v___x_3605_);
lean_inc(v___y_3603_);
v___x_3607_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3607_, 0, v___y_3603_);
lean_ctor_set(v___x_3607_, 1, v___x_3606_);
v___x_3608_ = 0;
v___x_3609_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3609_, 0, v___x_3607_);
lean_ctor_set_uint8(v___x_3609_, sizeof(void*)*1, v___x_3608_);
v___x_3610_ = l_Repr_addAppParen(v___x_3609_, v_prec_3567_);
return v___x_3610_;
}
}
case 2:
{
lean_object* v_authority_3615_; lean_object* v___y_3617_; lean_object* v___x_3625_; uint8_t v___x_3626_; 
v_authority_3615_ = lean_ctor_get(v_x_3566_, 0);
lean_inc_ref(v_authority_3615_);
lean_dec_ref_known(v_x_3566_, 1);
v___x_3625_ = lean_unsigned_to_nat(1024u);
v___x_3626_ = lean_nat_dec_le(v___x_3625_, v_prec_3567_);
if (v___x_3626_ == 0)
{
lean_object* v___x_3627_; 
v___x_3627_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
v___y_3617_ = v___x_3627_;
goto v___jp_3616_;
}
else
{
lean_object* v___x_3628_; 
v___x_3628_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__5, &l_Std_Http_URI_instReprHost___lam__0___closed__5_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__5);
v___y_3617_ = v___x_3628_;
goto v___jp_3616_;
}
v___jp_3616_:
{
lean_object* v___x_3618_; lean_object* v___x_3619_; lean_object* v___x_3620_; lean_object* v___x_3621_; uint8_t v___x_3622_; lean_object* v___x_3623_; lean_object* v___x_3624_; 
v___x_3618_ = ((lean_object*)(l_Std_Http_instReprRequestTarget_repr___closed__10));
v___x_3619_ = l_Std_Http_URI_instReprAuthority_repr___redArg(v_authority_3615_);
v___x_3620_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3620_, 0, v___x_3618_);
lean_ctor_set(v___x_3620_, 1, v___x_3619_);
lean_inc(v___y_3617_);
v___x_3621_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3621_, 0, v___y_3617_);
lean_ctor_set(v___x_3621_, 1, v___x_3620_);
v___x_3622_ = 0;
v___x_3623_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3623_, 0, v___x_3621_);
lean_ctor_set_uint8(v___x_3623_, sizeof(void*)*1, v___x_3622_);
v___x_3624_ = l_Repr_addAppParen(v___x_3623_, v_prec_3567_);
return v___x_3624_;
}
}
default: 
{
lean_object* v___x_3629_; uint8_t v___x_3630_; 
v___x_3629_ = lean_unsigned_to_nat(1024u);
v___x_3630_ = lean_nat_dec_le(v___x_3629_, v_prec_3567_);
if (v___x_3630_ == 0)
{
lean_object* v___x_3631_; 
v___x_3631_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__4, &l_Std_Http_URI_instReprHost___lam__0___closed__4_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__4);
v___y_3569_ = v___x_3631_;
goto v___jp_3568_;
}
else
{
lean_object* v___x_3632_; 
v___x_3632_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__5, &l_Std_Http_URI_instReprHost___lam__0___closed__5_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__5);
v___y_3569_ = v___x_3632_;
goto v___jp_3568_;
}
}
}
v___jp_3568_:
{
lean_object* v___x_3570_; lean_object* v___x_3571_; uint8_t v___x_3572_; lean_object* v___x_3573_; lean_object* v___x_3574_; 
v___x_3570_ = ((lean_object*)(l_Std_Http_instReprRequestTarget_repr___closed__1));
lean_inc(v___y_3569_);
v___x_3571_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3571_, 0, v___y_3569_);
lean_ctor_set(v___x_3571_, 1, v___x_3570_);
v___x_3572_ = 0;
v___x_3573_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3573_, 0, v___x_3571_);
lean_ctor_set_uint8(v___x_3573_, sizeof(void*)*1, v___x_3572_);
v___x_3574_ = l_Repr_addAppParen(v___x_3573_, v_prec_3567_);
return v___x_3574_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprRequestTarget_repr___boxed(lean_object* v_x_3633_, lean_object* v_prec_3634_){
_start:
{
lean_object* v_res_3635_; 
v_res_3635_ = l_Std_Http_instReprRequestTarget_repr(v_x_3633_, v_prec_3634_);
lean_dec(v_prec_3634_);
return v_res_3635_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_path(lean_object* v_x_3643_){
_start:
{
switch(lean_obj_tag(v_x_3643_))
{
case 0:
{
lean_object* v_path_3644_; 
v_path_3644_ = lean_ctor_get(v_x_3643_, 0);
lean_inc_ref(v_path_3644_);
return v_path_3644_;
}
case 1:
{
lean_object* v_uri_3645_; lean_object* v_path_3646_; 
v_uri_3645_ = lean_ctor_get(v_x_3643_, 0);
v_path_3646_ = lean_ctor_get(v_uri_3645_, 2);
lean_inc_ref(v_path_3646_);
return v_path_3646_;
}
default: 
{
lean_object* v___x_3647_; 
v___x_3647_ = ((lean_object*)(l_Std_Http_RequestTarget_path___closed__1));
return v___x_3647_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_path___boxed(lean_object* v_x_3648_){
_start:
{
lean_object* v_res_3649_; 
v_res_3649_ = l_Std_Http_RequestTarget_path(v_x_3648_);
lean_dec(v_x_3648_);
return v_res_3649_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_query(lean_object* v_x_3650_){
_start:
{
switch(lean_obj_tag(v_x_3650_))
{
case 0:
{
lean_object* v_query_3651_; 
v_query_3651_ = lean_ctor_get(v_x_3650_, 1);
if (lean_obj_tag(v_query_3651_) == 0)
{
lean_object* v___x_3652_; 
v___x_3652_ = ((lean_object*)(l_Std_Http_URI_Query_empty));
return v___x_3652_;
}
else
{
lean_object* v_val_3653_; 
v_val_3653_ = lean_ctor_get(v_query_3651_, 0);
lean_inc(v_val_3653_);
return v_val_3653_;
}
}
case 1:
{
lean_object* v_uri_3654_; lean_object* v_query_3655_; 
v_uri_3654_ = lean_ctor_get(v_x_3650_, 0);
v_query_3655_ = lean_ctor_get(v_uri_3654_, 3);
if (lean_obj_tag(v_query_3655_) == 0)
{
lean_object* v___x_3656_; 
v___x_3656_ = ((lean_object*)(l_Std_Http_URI_Query_empty));
return v___x_3656_;
}
else
{
lean_object* v_val_3657_; 
v_val_3657_ = lean_ctor_get(v_query_3655_, 0);
lean_inc(v_val_3657_);
return v_val_3657_;
}
}
default: 
{
lean_object* v___x_3658_; 
v___x_3658_ = ((lean_object*)(l_Std_Http_URI_Query_empty));
return v___x_3658_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_query___boxed(lean_object* v_x_3659_){
_start:
{
lean_object* v_res_3660_; 
v_res_3660_ = l_Std_Http_RequestTarget_query(v_x_3659_);
lean_dec(v_x_3659_);
return v_res_3660_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authority_x3f(lean_object* v_x_3661_){
_start:
{
switch(lean_obj_tag(v_x_3661_))
{
case 2:
{
lean_object* v_authority_3662_; lean_object* v___x_3664_; uint8_t v_isShared_3665_; uint8_t v_isSharedCheck_3669_; 
v_authority_3662_ = lean_ctor_get(v_x_3661_, 0);
v_isSharedCheck_3669_ = !lean_is_exclusive(v_x_3661_);
if (v_isSharedCheck_3669_ == 0)
{
v___x_3664_ = v_x_3661_;
v_isShared_3665_ = v_isSharedCheck_3669_;
goto v_resetjp_3663_;
}
else
{
lean_inc(v_authority_3662_);
lean_dec(v_x_3661_);
v___x_3664_ = lean_box(0);
v_isShared_3665_ = v_isSharedCheck_3669_;
goto v_resetjp_3663_;
}
v_resetjp_3663_:
{
lean_object* v___x_3667_; 
if (v_isShared_3665_ == 0)
{
lean_ctor_set_tag(v___x_3664_, 1);
v___x_3667_ = v___x_3664_;
goto v_reusejp_3666_;
}
else
{
lean_object* v_reuseFailAlloc_3668_; 
v_reuseFailAlloc_3668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3668_, 0, v_authority_3662_);
v___x_3667_ = v_reuseFailAlloc_3668_;
goto v_reusejp_3666_;
}
v_reusejp_3666_:
{
return v___x_3667_;
}
}
}
case 1:
{
lean_object* v_uri_3670_; lean_object* v_authority_3671_; 
v_uri_3670_ = lean_ctor_get(v_x_3661_, 0);
lean_inc_ref(v_uri_3670_);
lean_dec_ref_known(v_x_3661_, 1);
v_authority_3671_ = lean_ctor_get(v_uri_3670_, 1);
lean_inc(v_authority_3671_);
lean_dec_ref(v_uri_3670_);
return v_authority_3671_;
}
default: 
{
lean_object* v___x_3672_; 
lean_dec(v_x_3661_);
v___x_3672_ = lean_box(0);
return v___x_3672_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_instToString___lam__2(lean_object* v___f_3674_, lean_object* v___f_3675_, lean_object* v_x_3676_){
_start:
{
lean_object* v___y_3678_; lean_object* v___y_3679_; lean_object* v___y_3680_; 
switch(lean_obj_tag(v_x_3676_))
{
case 0:
{
lean_object* v_path_3683_; lean_object* v_query_3684_; lean_object* v___y_3686_; lean_object* v_segments_3689_; uint8_t v_absolute_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; size_t v_sz_3693_; size_t v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v_result_3697_; 
lean_dec_ref(v___f_3675_);
v_path_3683_ = lean_ctor_get(v_x_3676_, 0);
lean_inc_ref(v_path_3683_);
v_query_3684_ = lean_ctor_get(v_x_3676_, 1);
lean_inc(v_query_3684_);
lean_dec_ref_known(v_x_3676_, 2);
v_segments_3689_ = lean_ctor_get(v_path_3683_, 0);
lean_inc_ref(v_segments_3689_);
v_absolute_3690_ = lean_ctor_get_uint8(v_path_3683_, sizeof(void*)*1);
lean_dec_ref(v_path_3683_);
v___x_3691_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___x_3692_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__10));
v_sz_3693_ = lean_array_size(v_segments_3689_);
v___x_3694_ = ((size_t)0ULL);
v___x_3695_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3692_, v___f_3674_, v_sz_3693_, v___x_3694_, v_segments_3689_);
v___x_3696_ = lean_array_to_list(v___x_3695_);
v_result_3697_ = l_String_intercalate(v___x_3691_, v___x_3696_);
if (v_absolute_3690_ == 0)
{
v___y_3686_ = v_result_3697_;
goto v___jp_3685_;
}
else
{
lean_object* v___x_3698_; 
v___x_3698_ = lean_string_append(v___x_3691_, v_result_3697_);
lean_dec_ref(v_result_3697_);
v___y_3686_ = v___x_3698_;
goto v___jp_3685_;
}
v___jp_3685_:
{
lean_object* v_queryStr_3687_; lean_object* v___x_3688_; 
v_queryStr_3687_ = l_Std_Http_URI_Query_formatOption(v_query_3684_);
v___x_3688_ = lean_string_append(v___y_3686_, v_queryStr_3687_);
lean_dec_ref(v_queryStr_3687_);
return v___x_3688_;
}
}
case 1:
{
lean_object* v_uri_3699_; lean_object* v_scheme_3700_; lean_object* v_authority_3701_; lean_object* v_path_3702_; lean_object* v_query_3703_; lean_object* v_fragment_3704_; lean_object* v___y_3706_; lean_object* v___y_3707_; lean_object* v___y_3708_; lean_object* v___y_3709_; lean_object* v___y_3717_; lean_object* v___y_3718_; lean_object* v___y_3727_; 
lean_dec_ref(v___f_3674_);
v_uri_3699_ = lean_ctor_get(v_x_3676_, 0);
lean_inc_ref(v_uri_3699_);
lean_dec_ref_known(v_x_3676_, 1);
v_scheme_3700_ = lean_ctor_get(v_uri_3699_, 0);
lean_inc_ref(v_scheme_3700_);
v_authority_3701_ = lean_ctor_get(v_uri_3699_, 1);
lean_inc(v_authority_3701_);
v_path_3702_ = lean_ctor_get(v_uri_3699_, 2);
lean_inc_ref(v_path_3702_);
v_query_3703_ = lean_ctor_get(v_uri_3699_, 3);
lean_inc(v_query_3703_);
v_fragment_3704_ = lean_ctor_get(v_uri_3699_, 4);
lean_inc(v_fragment_3704_);
lean_dec_ref(v_uri_3699_);
if (lean_obj_tag(v_authority_3701_) == 0)
{
lean_object* v___x_3738_; 
v___x_3738_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3727_ = v___x_3738_;
goto v___jp_3726_;
}
else
{
lean_object* v_val_3739_; lean_object* v_userInfo_3740_; lean_object* v_host_3741_; lean_object* v_port_3742_; lean_object* v___x_3743_; lean_object* v___y_3745_; lean_object* v___y_3746_; lean_object* v___y_3747_; lean_object* v___y_3752_; lean_object* v___y_3753_; lean_object* v___y_3762_; 
v_val_3739_ = lean_ctor_get(v_authority_3701_, 0);
lean_inc(v_val_3739_);
lean_dec_ref_known(v_authority_3701_, 1);
v_userInfo_3740_ = lean_ctor_get(v_val_3739_, 0);
lean_inc(v_userInfo_3740_);
v_host_3741_ = lean_ctor_get(v_val_3739_, 1);
lean_inc_ref(v_host_3741_);
v_port_3742_ = lean_ctor_get(v_val_3739_, 2);
lean_inc(v_port_3742_);
lean_dec(v_val_3739_);
v___x_3743_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__1));
if (lean_obj_tag(v_userInfo_3740_) == 0)
{
lean_object* v___x_3772_; 
v___x_3772_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3762_ = v___x_3772_;
goto v___jp_3761_;
}
else
{
lean_object* v_val_3773_; lean_object* v_password_3774_; 
v_val_3773_ = lean_ctor_get(v_userInfo_3740_, 0);
lean_inc(v_val_3773_);
lean_dec_ref_known(v_userInfo_3740_, 1);
v_password_3774_ = lean_ctor_get(v_val_3773_, 1);
if (lean_obj_tag(v_password_3774_) == 0)
{
lean_object* v_username_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; 
v_username_3775_ = lean_ctor_get(v_val_3773_, 0);
lean_inc_ref(v_username_3775_);
lean_dec(v_val_3773_);
v___x_3776_ = lean_string_from_utf8_unchecked(v_username_3775_);
v___x_3777_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3778_ = lean_string_append(v___x_3776_, v___x_3777_);
v___y_3762_ = v___x_3778_;
goto v___jp_3761_;
}
else
{
lean_object* v_username_3779_; lean_object* v_val_3780_; lean_object* v___x_3781_; lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; 
lean_inc_ref(v_password_3774_);
v_username_3779_ = lean_ctor_get(v_val_3773_, 0);
lean_inc_ref(v_username_3779_);
lean_dec(v_val_3773_);
v_val_3780_ = lean_ctor_get(v_password_3774_, 0);
lean_inc(v_val_3780_);
lean_dec_ref_known(v_password_3774_, 1);
v___x_3781_ = lean_string_from_utf8_unchecked(v_username_3779_);
v___x_3782_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3783_ = lean_string_append(v___x_3781_, v___x_3782_);
v___x_3784_ = lean_string_from_utf8_unchecked(v_val_3780_);
v___x_3785_ = lean_string_append(v___x_3783_, v___x_3784_);
lean_dec_ref(v___x_3784_);
v___x_3786_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3787_ = lean_string_append(v___x_3785_, v___x_3786_);
v___y_3762_ = v___x_3787_;
goto v___jp_3761_;
}
}
v___jp_3744_:
{
lean_object* v___x_3748_; lean_object* v___x_3749_; lean_object* v___x_3750_; 
v___x_3748_ = lean_string_append(v___y_3746_, v___y_3745_);
lean_dec_ref(v___y_3745_);
v___x_3749_ = lean_string_append(v___x_3748_, v___y_3747_);
lean_dec_ref(v___y_3747_);
v___x_3750_ = lean_string_append(v___x_3743_, v___x_3749_);
lean_dec_ref(v___x_3749_);
v___y_3727_ = v___x_3750_;
goto v___jp_3726_;
}
v___jp_3751_:
{
switch(lean_obj_tag(v_port_3742_))
{
case 0:
{
lean_object* v___x_3754_; 
v___x_3754_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3745_ = v___y_3753_;
v___y_3746_ = v___y_3752_;
v___y_3747_ = v___x_3754_;
goto v___jp_3744_;
}
case 1:
{
lean_object* v___x_3755_; 
v___x_3755_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___y_3745_ = v___y_3753_;
v___y_3746_ = v___y_3752_;
v___y_3747_ = v___x_3755_;
goto v___jp_3744_;
}
default: 
{
uint16_t v_port_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; 
v_port_3756_ = lean_ctor_get_uint16(v_port_3742_, 0);
lean_dec_ref_known(v_port_3742_, 0);
v___x_3757_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3758_ = lean_uint16_to_nat(v_port_3756_);
v___x_3759_ = l_Nat_reprFast(v___x_3758_);
v___x_3760_ = lean_string_append(v___x_3757_, v___x_3759_);
lean_dec_ref(v___x_3759_);
v___y_3745_ = v___y_3753_;
v___y_3746_ = v___y_3752_;
v___y_3747_ = v___x_3760_;
goto v___jp_3744_;
}
}
}
v___jp_3761_:
{
switch(lean_obj_tag(v_host_3741_))
{
case 0:
{
lean_object* v_name_3763_; 
v_name_3763_ = lean_ctor_get(v_host_3741_, 0);
lean_inc_ref(v_name_3763_);
lean_dec_ref_known(v_host_3741_, 1);
v___y_3752_ = v___y_3762_;
v___y_3753_ = v_name_3763_;
goto v___jp_3751_;
}
case 1:
{
lean_object* v_ipv4_3764_; lean_object* v___x_3765_; 
v_ipv4_3764_ = lean_ctor_get(v_host_3741_, 0);
lean_inc_ref(v_ipv4_3764_);
lean_dec_ref_known(v_host_3741_, 1);
v___x_3765_ = lean_uv_ntop_v4(v_ipv4_3764_);
lean_dec_ref(v_ipv4_3764_);
v___y_3752_ = v___y_3762_;
v___y_3753_ = v___x_3765_;
goto v___jp_3751_;
}
default: 
{
lean_object* v_ipv6_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; lean_object* v___x_3771_; 
v_ipv6_3766_ = lean_ctor_get(v_host_3741_, 0);
lean_inc_ref(v_ipv6_3766_);
lean_dec_ref_known(v_host_3741_, 1);
v___x_3767_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3768_ = lean_uv_ntop_v6(v_ipv6_3766_);
lean_dec_ref(v_ipv6_3766_);
v___x_3769_ = lean_string_append(v___x_3767_, v___x_3768_);
lean_dec_ref(v___x_3768_);
v___x_3770_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3771_ = lean_string_append(v___x_3769_, v___x_3770_);
v___y_3752_ = v___y_3762_;
v___y_3753_ = v___x_3771_;
goto v___jp_3751_;
}
}
}
}
v___jp_3705_:
{
lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; lean_object* v___x_3715_; 
v___x_3710_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3711_ = lean_string_append(v_scheme_3700_, v___x_3710_);
v___x_3712_ = lean_string_append(v___x_3711_, v___y_3707_);
lean_dec_ref(v___y_3707_);
v___x_3713_ = lean_string_append(v___x_3712_, v___y_3708_);
lean_dec_ref(v___y_3708_);
v___x_3714_ = lean_string_append(v___x_3713_, v___y_3706_);
lean_dec_ref(v___y_3706_);
v___x_3715_ = lean_string_append(v___x_3714_, v___y_3709_);
lean_dec_ref(v___y_3709_);
return v___x_3715_;
}
v___jp_3716_:
{
lean_object* v_queryPart_3719_; 
v_queryPart_3719_ = l_Std_Http_URI_Query_formatOption(v_query_3703_);
if (lean_obj_tag(v_fragment_3704_) == 0)
{
lean_object* v___x_3720_; 
v___x_3720_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3706_ = v_queryPart_3719_;
v___y_3707_ = v___y_3717_;
v___y_3708_ = v___y_3718_;
v___y_3709_ = v___x_3720_;
goto v___jp_3705_;
}
else
{
lean_object* v_val_3721_; lean_object* v___x_3722_; lean_object* v___x_3723_; lean_object* v___x_3724_; lean_object* v___x_3725_; 
v_val_3721_ = lean_ctor_get(v_fragment_3704_, 0);
lean_inc(v_val_3721_);
lean_dec_ref_known(v_fragment_3704_, 1);
v___x_3722_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__0));
v___x_3723_ = l_Std_Http_URI_EncodedFragment_encode(v_val_3721_);
lean_dec(v_val_3721_);
v___x_3724_ = lean_string_from_utf8_unchecked(v___x_3723_);
v___x_3725_ = lean_string_append(v___x_3722_, v___x_3724_);
lean_dec_ref(v___x_3724_);
v___y_3706_ = v_queryPart_3719_;
v___y_3707_ = v___y_3717_;
v___y_3708_ = v___y_3718_;
v___y_3709_ = v___x_3725_;
goto v___jp_3705_;
}
}
v___jp_3726_:
{
lean_object* v_segments_3728_; uint8_t v_absolute_3729_; lean_object* v___x_3730_; lean_object* v___x_3731_; size_t v_sz_3732_; size_t v___x_3733_; lean_object* v___x_3734_; lean_object* v___x_3735_; lean_object* v_result_3736_; 
v_segments_3728_ = lean_ctor_get(v_path_3702_, 0);
lean_inc_ref(v_segments_3728_);
v_absolute_3729_ = lean_ctor_get_uint8(v_path_3702_, sizeof(void*)*1);
lean_dec_ref(v_path_3702_);
v___x_3730_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___x_3731_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__10));
v_sz_3732_ = lean_array_size(v_segments_3728_);
v___x_3733_ = ((size_t)0ULL);
v___x_3734_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3731_, v___f_3675_, v_sz_3732_, v___x_3733_, v_segments_3728_);
v___x_3735_ = lean_array_to_list(v___x_3734_);
v_result_3736_ = l_String_intercalate(v___x_3730_, v___x_3735_);
if (v_absolute_3729_ == 0)
{
v___y_3717_ = v___y_3727_;
v___y_3718_ = v_result_3736_;
goto v___jp_3716_;
}
else
{
lean_object* v___x_3737_; 
v___x_3737_ = lean_string_append(v___x_3730_, v_result_3736_);
lean_dec_ref(v_result_3736_);
v___y_3717_ = v___y_3727_;
v___y_3718_ = v___x_3737_;
goto v___jp_3716_;
}
}
}
case 2:
{
lean_object* v_authority_3788_; lean_object* v_userInfo_3789_; lean_object* v_host_3790_; lean_object* v_port_3791_; lean_object* v___y_3793_; lean_object* v___y_3794_; lean_object* v___y_3803_; 
lean_dec_ref(v___f_3675_);
lean_dec_ref(v___f_3674_);
v_authority_3788_ = lean_ctor_get(v_x_3676_, 0);
lean_inc_ref(v_authority_3788_);
lean_dec_ref_known(v_x_3676_, 1);
v_userInfo_3789_ = lean_ctor_get(v_authority_3788_, 0);
lean_inc(v_userInfo_3789_);
v_host_3790_ = lean_ctor_get(v_authority_3788_, 1);
lean_inc_ref(v_host_3790_);
v_port_3791_ = lean_ctor_get(v_authority_3788_, 2);
lean_inc(v_port_3791_);
lean_dec_ref(v_authority_3788_);
if (lean_obj_tag(v_userInfo_3789_) == 0)
{
lean_object* v___x_3813_; 
v___x_3813_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3803_ = v___x_3813_;
goto v___jp_3802_;
}
else
{
lean_object* v_val_3814_; lean_object* v_password_3815_; 
v_val_3814_ = lean_ctor_get(v_userInfo_3789_, 0);
lean_inc(v_val_3814_);
lean_dec_ref_known(v_userInfo_3789_, 1);
v_password_3815_ = lean_ctor_get(v_val_3814_, 1);
if (lean_obj_tag(v_password_3815_) == 0)
{
lean_object* v_username_3816_; lean_object* v___x_3817_; lean_object* v___x_3818_; lean_object* v___x_3819_; 
v_username_3816_ = lean_ctor_get(v_val_3814_, 0);
lean_inc_ref(v_username_3816_);
lean_dec(v_val_3814_);
v___x_3817_ = lean_string_from_utf8_unchecked(v_username_3816_);
v___x_3818_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3819_ = lean_string_append(v___x_3817_, v___x_3818_);
v___y_3803_ = v___x_3819_;
goto v___jp_3802_;
}
else
{
lean_object* v_username_3820_; lean_object* v_val_3821_; lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v___x_3827_; lean_object* v___x_3828_; 
lean_inc_ref(v_password_3815_);
v_username_3820_ = lean_ctor_get(v_val_3814_, 0);
lean_inc_ref(v_username_3820_);
lean_dec(v_val_3814_);
v_val_3821_ = lean_ctor_get(v_password_3815_, 0);
lean_inc(v_val_3821_);
lean_dec_ref_known(v_password_3815_, 1);
v___x_3822_ = lean_string_from_utf8_unchecked(v_username_3820_);
v___x_3823_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3824_ = lean_string_append(v___x_3822_, v___x_3823_);
v___x_3825_ = lean_string_from_utf8_unchecked(v_val_3821_);
v___x_3826_ = lean_string_append(v___x_3824_, v___x_3825_);
lean_dec_ref(v___x_3825_);
v___x_3827_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3828_ = lean_string_append(v___x_3826_, v___x_3827_);
v___y_3803_ = v___x_3828_;
goto v___jp_3802_;
}
}
v___jp_3792_:
{
switch(lean_obj_tag(v_port_3791_))
{
case 0:
{
lean_object* v___x_3795_; 
v___x_3795_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3678_ = v___y_3794_;
v___y_3679_ = v___y_3793_;
v___y_3680_ = v___x_3795_;
goto v___jp_3677_;
}
case 1:
{
lean_object* v___x_3796_; 
v___x_3796_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___y_3678_ = v___y_3794_;
v___y_3679_ = v___y_3793_;
v___y_3680_ = v___x_3796_;
goto v___jp_3677_;
}
default: 
{
uint16_t v_port_3797_; lean_object* v___x_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; 
v_port_3797_ = lean_ctor_get_uint16(v_port_3791_, 0);
lean_dec_ref_known(v_port_3791_, 0);
v___x_3798_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3799_ = lean_uint16_to_nat(v_port_3797_);
v___x_3800_ = l_Nat_reprFast(v___x_3799_);
v___x_3801_ = lean_string_append(v___x_3798_, v___x_3800_);
lean_dec_ref(v___x_3800_);
v___y_3678_ = v___y_3794_;
v___y_3679_ = v___y_3793_;
v___y_3680_ = v___x_3801_;
goto v___jp_3677_;
}
}
}
v___jp_3802_:
{
switch(lean_obj_tag(v_host_3790_))
{
case 0:
{
lean_object* v_name_3804_; 
v_name_3804_ = lean_ctor_get(v_host_3790_, 0);
lean_inc_ref(v_name_3804_);
lean_dec_ref_known(v_host_3790_, 1);
v___y_3793_ = v___y_3803_;
v___y_3794_ = v_name_3804_;
goto v___jp_3792_;
}
case 1:
{
lean_object* v_ipv4_3805_; lean_object* v___x_3806_; 
v_ipv4_3805_ = lean_ctor_get(v_host_3790_, 0);
lean_inc_ref(v_ipv4_3805_);
lean_dec_ref_known(v_host_3790_, 1);
v___x_3806_ = lean_uv_ntop_v4(v_ipv4_3805_);
lean_dec_ref(v_ipv4_3805_);
v___y_3793_ = v___y_3803_;
v___y_3794_ = v___x_3806_;
goto v___jp_3792_;
}
default: 
{
lean_object* v_ipv6_3807_; lean_object* v___x_3808_; lean_object* v___x_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; 
v_ipv6_3807_ = lean_ctor_get(v_host_3790_, 0);
lean_inc_ref(v_ipv6_3807_);
lean_dec_ref_known(v_host_3790_, 1);
v___x_3808_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3809_ = lean_uv_ntop_v6(v_ipv6_3807_);
lean_dec_ref(v_ipv6_3807_);
v___x_3810_ = lean_string_append(v___x_3808_, v___x_3809_);
lean_dec_ref(v___x_3809_);
v___x_3811_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3812_ = lean_string_append(v___x_3810_, v___x_3811_);
v___y_3793_ = v___y_3803_;
v___y_3794_ = v___x_3812_;
goto v___jp_3792_;
}
}
}
}
default: 
{
lean_object* v___x_3829_; 
lean_dec_ref(v___f_3675_);
lean_dec_ref(v___f_3674_);
v___x_3829_ = ((lean_object*)(l_Std_Http_RequestTarget_instToString___lam__2___closed__0));
return v___x_3829_;
}
}
v___jp_3677_:
{
lean_object* v___x_3681_; lean_object* v___x_3682_; 
v___x_3681_ = lean_string_append(v___y_3679_, v___y_3678_);
lean_dec_ref(v___y_3678_);
v___x_3682_ = lean_string_append(v___x_3681_, v___y_3680_);
lean_dec_ref(v___y_3680_);
return v___x_3682_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_instEncodeV11___lam__2(lean_object* v___f_3833_, lean_object* v___f_3834_, lean_object* v_buffer_3835_, lean_object* v_target_3836_){
_start:
{
lean_object* v___y_3838_; lean_object* v___y_3853_; lean_object* v___y_3854_; lean_object* v___y_3855_; 
switch(lean_obj_tag(v_target_3836_))
{
case 0:
{
lean_object* v_path_3858_; lean_object* v_query_3859_; lean_object* v___y_3861_; lean_object* v_segments_3864_; uint8_t v_absolute_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; size_t v_sz_3868_; size_t v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; lean_object* v_result_3872_; 
lean_dec_ref(v___f_3834_);
v_path_3858_ = lean_ctor_get(v_target_3836_, 0);
lean_inc_ref(v_path_3858_);
v_query_3859_ = lean_ctor_get(v_target_3836_, 1);
lean_inc(v_query_3859_);
lean_dec_ref_known(v_target_3836_, 2);
v_segments_3864_ = lean_ctor_get(v_path_3858_, 0);
lean_inc_ref(v_segments_3864_);
v_absolute_3865_ = lean_ctor_get_uint8(v_path_3858_, sizeof(void*)*1);
lean_dec_ref(v_path_3858_);
v___x_3866_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___x_3867_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__10));
v_sz_3868_ = lean_array_size(v_segments_3864_);
v___x_3869_ = ((size_t)0ULL);
v___x_3870_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3867_, v___f_3833_, v_sz_3868_, v___x_3869_, v_segments_3864_);
v___x_3871_ = lean_array_to_list(v___x_3870_);
v_result_3872_ = l_String_intercalate(v___x_3866_, v___x_3871_);
if (v_absolute_3865_ == 0)
{
v___y_3861_ = v_result_3872_;
goto v___jp_3860_;
}
else
{
lean_object* v___x_3873_; 
v___x_3873_ = lean_string_append(v___x_3866_, v_result_3872_);
lean_dec_ref(v_result_3872_);
v___y_3861_ = v___x_3873_;
goto v___jp_3860_;
}
v___jp_3860_:
{
lean_object* v_queryStr_3862_; lean_object* v___x_3863_; 
v_queryStr_3862_ = l_Std_Http_URI_Query_formatOption(v_query_3859_);
v___x_3863_ = lean_string_append(v___y_3861_, v_queryStr_3862_);
lean_dec_ref(v_queryStr_3862_);
v___y_3838_ = v___x_3863_;
goto v___jp_3837_;
}
}
case 1:
{
lean_object* v_uri_3874_; lean_object* v_scheme_3875_; lean_object* v_authority_3876_; lean_object* v_path_3877_; lean_object* v_query_3878_; lean_object* v_fragment_3879_; lean_object* v___y_3881_; lean_object* v___y_3882_; lean_object* v___y_3883_; lean_object* v___y_3884_; lean_object* v___y_3892_; lean_object* v___y_3893_; lean_object* v___y_3902_; 
lean_dec_ref(v___f_3833_);
v_uri_3874_ = lean_ctor_get(v_target_3836_, 0);
lean_inc_ref(v_uri_3874_);
lean_dec_ref_known(v_target_3836_, 1);
v_scheme_3875_ = lean_ctor_get(v_uri_3874_, 0);
lean_inc_ref(v_scheme_3875_);
v_authority_3876_ = lean_ctor_get(v_uri_3874_, 1);
lean_inc(v_authority_3876_);
v_path_3877_ = lean_ctor_get(v_uri_3874_, 2);
lean_inc_ref(v_path_3877_);
v_query_3878_ = lean_ctor_get(v_uri_3874_, 3);
lean_inc(v_query_3878_);
v_fragment_3879_ = lean_ctor_get(v_uri_3874_, 4);
lean_inc(v_fragment_3879_);
lean_dec_ref(v_uri_3874_);
if (lean_obj_tag(v_authority_3876_) == 0)
{
lean_object* v___x_3913_; 
v___x_3913_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3902_ = v___x_3913_;
goto v___jp_3901_;
}
else
{
lean_object* v_val_3914_; lean_object* v_userInfo_3915_; lean_object* v_host_3916_; lean_object* v_port_3917_; lean_object* v___x_3918_; lean_object* v___y_3920_; lean_object* v___y_3921_; lean_object* v___y_3922_; lean_object* v___y_3927_; lean_object* v___y_3928_; lean_object* v___y_3937_; 
v_val_3914_ = lean_ctor_get(v_authority_3876_, 0);
lean_inc(v_val_3914_);
lean_dec_ref_known(v_authority_3876_, 1);
v_userInfo_3915_ = lean_ctor_get(v_val_3914_, 0);
lean_inc(v_userInfo_3915_);
v_host_3916_ = lean_ctor_get(v_val_3914_, 1);
lean_inc_ref(v_host_3916_);
v_port_3917_ = lean_ctor_get(v_val_3914_, 2);
lean_inc(v_port_3917_);
lean_dec(v_val_3914_);
v___x_3918_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__1));
if (lean_obj_tag(v_userInfo_3915_) == 0)
{
lean_object* v___x_3947_; 
v___x_3947_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3937_ = v___x_3947_;
goto v___jp_3936_;
}
else
{
lean_object* v_val_3948_; lean_object* v_password_3949_; 
v_val_3948_ = lean_ctor_get(v_userInfo_3915_, 0);
lean_inc(v_val_3948_);
lean_dec_ref_known(v_userInfo_3915_, 1);
v_password_3949_ = lean_ctor_get(v_val_3948_, 1);
if (lean_obj_tag(v_password_3949_) == 0)
{
lean_object* v_username_3950_; lean_object* v___x_3951_; lean_object* v___x_3952_; lean_object* v___x_3953_; 
v_username_3950_ = lean_ctor_get(v_val_3948_, 0);
lean_inc_ref(v_username_3950_);
lean_dec(v_val_3948_);
v___x_3951_ = lean_string_from_utf8_unchecked(v_username_3950_);
v___x_3952_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3953_ = lean_string_append(v___x_3951_, v___x_3952_);
v___y_3937_ = v___x_3953_;
goto v___jp_3936_;
}
else
{
lean_object* v_username_3954_; lean_object* v_val_3955_; lean_object* v___x_3956_; lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; lean_object* v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; 
lean_inc_ref(v_password_3949_);
v_username_3954_ = lean_ctor_get(v_val_3948_, 0);
lean_inc_ref(v_username_3954_);
lean_dec(v_val_3948_);
v_val_3955_ = lean_ctor_get(v_password_3949_, 0);
lean_inc(v_val_3955_);
lean_dec_ref_known(v_password_3949_, 1);
v___x_3956_ = lean_string_from_utf8_unchecked(v_username_3954_);
v___x_3957_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3958_ = lean_string_append(v___x_3956_, v___x_3957_);
v___x_3959_ = lean_string_from_utf8_unchecked(v_val_3955_);
v___x_3960_ = lean_string_append(v___x_3958_, v___x_3959_);
lean_dec_ref(v___x_3959_);
v___x_3961_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3962_ = lean_string_append(v___x_3960_, v___x_3961_);
v___y_3937_ = v___x_3962_;
goto v___jp_3936_;
}
}
v___jp_3919_:
{
lean_object* v___x_3923_; lean_object* v___x_3924_; lean_object* v___x_3925_; 
v___x_3923_ = lean_string_append(v___y_3921_, v___y_3920_);
lean_dec_ref(v___y_3920_);
v___x_3924_ = lean_string_append(v___x_3923_, v___y_3922_);
lean_dec_ref(v___y_3922_);
v___x_3925_ = lean_string_append(v___x_3918_, v___x_3924_);
lean_dec_ref(v___x_3924_);
v___y_3902_ = v___x_3925_;
goto v___jp_3901_;
}
v___jp_3926_:
{
switch(lean_obj_tag(v_port_3917_))
{
case 0:
{
lean_object* v___x_3929_; 
v___x_3929_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3920_ = v___y_3928_;
v___y_3921_ = v___y_3927_;
v___y_3922_ = v___x_3929_;
goto v___jp_3919_;
}
case 1:
{
lean_object* v___x_3930_; 
v___x_3930_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___y_3920_ = v___y_3928_;
v___y_3921_ = v___y_3927_;
v___y_3922_ = v___x_3930_;
goto v___jp_3919_;
}
default: 
{
uint16_t v_port_3931_; lean_object* v___x_3932_; lean_object* v___x_3933_; lean_object* v___x_3934_; lean_object* v___x_3935_; 
v_port_3931_ = lean_ctor_get_uint16(v_port_3917_, 0);
lean_dec_ref_known(v_port_3917_, 0);
v___x_3932_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3933_ = lean_uint16_to_nat(v_port_3931_);
v___x_3934_ = l_Nat_reprFast(v___x_3933_);
v___x_3935_ = lean_string_append(v___x_3932_, v___x_3934_);
lean_dec_ref(v___x_3934_);
v___y_3920_ = v___y_3928_;
v___y_3921_ = v___y_3927_;
v___y_3922_ = v___x_3935_;
goto v___jp_3919_;
}
}
}
v___jp_3936_:
{
switch(lean_obj_tag(v_host_3916_))
{
case 0:
{
lean_object* v_name_3938_; 
v_name_3938_ = lean_ctor_get(v_host_3916_, 0);
lean_inc_ref(v_name_3938_);
lean_dec_ref_known(v_host_3916_, 1);
v___y_3927_ = v___y_3937_;
v___y_3928_ = v_name_3938_;
goto v___jp_3926_;
}
case 1:
{
lean_object* v_ipv4_3939_; lean_object* v___x_3940_; 
v_ipv4_3939_ = lean_ctor_get(v_host_3916_, 0);
lean_inc_ref(v_ipv4_3939_);
lean_dec_ref_known(v_host_3916_, 1);
v___x_3940_ = lean_uv_ntop_v4(v_ipv4_3939_);
lean_dec_ref(v_ipv4_3939_);
v___y_3927_ = v___y_3937_;
v___y_3928_ = v___x_3940_;
goto v___jp_3926_;
}
default: 
{
lean_object* v_ipv6_3941_; lean_object* v___x_3942_; lean_object* v___x_3943_; lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; 
v_ipv6_3941_ = lean_ctor_get(v_host_3916_, 0);
lean_inc_ref(v_ipv6_3941_);
lean_dec_ref_known(v_host_3916_, 1);
v___x_3942_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3943_ = lean_uv_ntop_v6(v_ipv6_3941_);
lean_dec_ref(v_ipv6_3941_);
v___x_3944_ = lean_string_append(v___x_3942_, v___x_3943_);
lean_dec_ref(v___x_3943_);
v___x_3945_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3946_ = lean_string_append(v___x_3944_, v___x_3945_);
v___y_3927_ = v___y_3937_;
v___y_3928_ = v___x_3946_;
goto v___jp_3926_;
}
}
}
}
v___jp_3880_:
{
lean_object* v___x_3885_; lean_object* v___x_3886_; lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; 
v___x_3885_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3886_ = lean_string_append(v_scheme_3875_, v___x_3885_);
v___x_3887_ = lean_string_append(v___x_3886_, v___y_3883_);
lean_dec_ref(v___y_3883_);
v___x_3888_ = lean_string_append(v___x_3887_, v___y_3881_);
lean_dec_ref(v___y_3881_);
v___x_3889_ = lean_string_append(v___x_3888_, v___y_3882_);
lean_dec_ref(v___y_3882_);
v___x_3890_ = lean_string_append(v___x_3889_, v___y_3884_);
lean_dec_ref(v___y_3884_);
v___y_3838_ = v___x_3890_;
goto v___jp_3837_;
}
v___jp_3891_:
{
lean_object* v_queryPart_3894_; 
v_queryPart_3894_ = l_Std_Http_URI_Query_formatOption(v_query_3878_);
if (lean_obj_tag(v_fragment_3879_) == 0)
{
lean_object* v___x_3895_; 
v___x_3895_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3881_ = v___y_3893_;
v___y_3882_ = v_queryPart_3894_;
v___y_3883_ = v___y_3892_;
v___y_3884_ = v___x_3895_;
goto v___jp_3880_;
}
else
{
lean_object* v_val_3896_; lean_object* v___x_3897_; lean_object* v___x_3898_; lean_object* v___x_3899_; lean_object* v___x_3900_; 
v_val_3896_ = lean_ctor_get(v_fragment_3879_, 0);
lean_inc(v_val_3896_);
lean_dec_ref_known(v_fragment_3879_, 1);
v___x_3897_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__1___closed__0));
v___x_3898_ = l_Std_Http_URI_EncodedFragment_encode(v_val_3896_);
lean_dec(v_val_3896_);
v___x_3899_ = lean_string_from_utf8_unchecked(v___x_3898_);
v___x_3900_ = lean_string_append(v___x_3897_, v___x_3899_);
lean_dec_ref(v___x_3899_);
v___y_3881_ = v___y_3893_;
v___y_3882_ = v_queryPart_3894_;
v___y_3883_ = v___y_3892_;
v___y_3884_ = v___x_3900_;
goto v___jp_3880_;
}
}
v___jp_3901_:
{
lean_object* v_segments_3903_; uint8_t v_absolute_3904_; lean_object* v___x_3905_; lean_object* v___x_3906_; size_t v_sz_3907_; size_t v___x_3908_; lean_object* v___x_3909_; lean_object* v___x_3910_; lean_object* v_result_3911_; 
v_segments_3903_ = lean_ctor_get(v_path_3877_, 0);
lean_inc_ref(v_segments_3903_);
v_absolute_3904_ = lean_ctor_get_uint8(v_path_3877_, sizeof(void*)*1);
lean_dec_ref(v_path_3877_);
v___x_3905_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___x_3906_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__10));
v_sz_3907_ = lean_array_size(v_segments_3903_);
v___x_3908_ = ((size_t)0ULL);
v___x_3909_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3906_, v___f_3834_, v_sz_3907_, v___x_3908_, v_segments_3903_);
v___x_3910_ = lean_array_to_list(v___x_3909_);
v_result_3911_ = l_String_intercalate(v___x_3905_, v___x_3910_);
if (v_absolute_3904_ == 0)
{
v___y_3892_ = v___y_3902_;
v___y_3893_ = v_result_3911_;
goto v___jp_3891_;
}
else
{
lean_object* v___x_3912_; 
v___x_3912_ = lean_string_append(v___x_3905_, v_result_3911_);
lean_dec_ref(v_result_3911_);
v___y_3892_ = v___y_3902_;
v___y_3893_ = v___x_3912_;
goto v___jp_3891_;
}
}
}
case 2:
{
lean_object* v_authority_3963_; lean_object* v_userInfo_3964_; lean_object* v_host_3965_; lean_object* v_port_3966_; lean_object* v___y_3968_; lean_object* v___y_3969_; lean_object* v___y_3978_; 
lean_dec_ref(v___f_3834_);
lean_dec_ref(v___f_3833_);
v_authority_3963_ = lean_ctor_get(v_target_3836_, 0);
lean_inc_ref(v_authority_3963_);
lean_dec_ref_known(v_target_3836_, 1);
v_userInfo_3964_ = lean_ctor_get(v_authority_3963_, 0);
lean_inc(v_userInfo_3964_);
v_host_3965_ = lean_ctor_get(v_authority_3963_, 1);
lean_inc_ref(v_host_3965_);
v_port_3966_ = lean_ctor_get(v_authority_3963_, 2);
lean_inc(v_port_3966_);
lean_dec_ref(v_authority_3963_);
if (lean_obj_tag(v_userInfo_3964_) == 0)
{
lean_object* v___x_3988_; 
v___x_3988_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3978_ = v___x_3988_;
goto v___jp_3977_;
}
else
{
lean_object* v_val_3989_; lean_object* v_password_3990_; 
v_val_3989_ = lean_ctor_get(v_userInfo_3964_, 0);
lean_inc(v_val_3989_);
lean_dec_ref_known(v_userInfo_3964_, 1);
v_password_3990_ = lean_ctor_get(v_val_3989_, 1);
if (lean_obj_tag(v_password_3990_) == 0)
{
lean_object* v_username_3991_; lean_object* v___x_3992_; lean_object* v___x_3993_; lean_object* v___x_3994_; 
v_username_3991_ = lean_ctor_get(v_val_3989_, 0);
lean_inc_ref(v_username_3991_);
lean_dec(v_val_3989_);
v___x_3992_ = lean_string_from_utf8_unchecked(v_username_3991_);
v___x_3993_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_3994_ = lean_string_append(v___x_3992_, v___x_3993_);
v___y_3978_ = v___x_3994_;
goto v___jp_3977_;
}
else
{
lean_object* v_username_3995_; lean_object* v_val_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; lean_object* v___x_3999_; lean_object* v___x_4000_; lean_object* v___x_4001_; lean_object* v___x_4002_; lean_object* v___x_4003_; 
lean_inc_ref(v_password_3990_);
v_username_3995_ = lean_ctor_get(v_val_3989_, 0);
lean_inc_ref(v_username_3995_);
lean_dec(v_val_3989_);
v_val_3996_ = lean_ctor_get(v_password_3990_, 0);
lean_inc(v_val_3996_);
lean_dec_ref_known(v_password_3990_, 1);
v___x_3997_ = lean_string_from_utf8_unchecked(v_username_3995_);
v___x_3998_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3999_ = lean_string_append(v___x_3997_, v___x_3998_);
v___x_4000_ = lean_string_from_utf8_unchecked(v_val_3996_);
v___x_4001_ = lean_string_append(v___x_3999_, v___x_4000_);
lean_dec_ref(v___x_4000_);
v___x_4002_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__2));
v___x_4003_ = lean_string_append(v___x_4001_, v___x_4002_);
v___y_3978_ = v___x_4003_;
goto v___jp_3977_;
}
}
v___jp_3967_:
{
switch(lean_obj_tag(v_port_3966_))
{
case 0:
{
lean_object* v___x_3970_; 
v___x_3970_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3853_ = v___y_3968_;
v___y_3854_ = v___y_3969_;
v___y_3855_ = v___x_3970_;
goto v___jp_3852_;
}
case 1:
{
lean_object* v___x_3971_; 
v___x_3971_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___y_3853_ = v___y_3968_;
v___y_3854_ = v___y_3969_;
v___y_3855_ = v___x_3971_;
goto v___jp_3852_;
}
default: 
{
uint16_t v_port_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; lean_object* v___x_3975_; lean_object* v___x_3976_; 
v_port_3972_ = lean_ctor_get_uint16(v_port_3966_, 0);
lean_dec_ref_known(v_port_3966_, 0);
v___x_3973_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3974_ = lean_uint16_to_nat(v_port_3972_);
v___x_3975_ = l_Nat_reprFast(v___x_3974_);
v___x_3976_ = lean_string_append(v___x_3973_, v___x_3975_);
lean_dec_ref(v___x_3975_);
v___y_3853_ = v___y_3968_;
v___y_3854_ = v___y_3969_;
v___y_3855_ = v___x_3976_;
goto v___jp_3852_;
}
}
}
v___jp_3977_:
{
switch(lean_obj_tag(v_host_3965_))
{
case 0:
{
lean_object* v_name_3979_; 
v_name_3979_ = lean_ctor_get(v_host_3965_, 0);
lean_inc_ref(v_name_3979_);
lean_dec_ref_known(v_host_3965_, 1);
v___y_3968_ = v___y_3978_;
v___y_3969_ = v_name_3979_;
goto v___jp_3967_;
}
case 1:
{
lean_object* v_ipv4_3980_; lean_object* v___x_3981_; 
v_ipv4_3980_ = lean_ctor_get(v_host_3965_, 0);
lean_inc_ref(v_ipv4_3980_);
lean_dec_ref_known(v_host_3965_, 1);
v___x_3981_ = lean_uv_ntop_v4(v_ipv4_3980_);
lean_dec_ref(v_ipv4_3980_);
v___y_3968_ = v___y_3978_;
v___y_3969_ = v___x_3981_;
goto v___jp_3967_;
}
default: 
{
lean_object* v_ipv6_3982_; lean_object* v___x_3983_; lean_object* v___x_3984_; lean_object* v___x_3985_; lean_object* v___x_3986_; lean_object* v___x_3987_; 
v_ipv6_3982_ = lean_ctor_get(v_host_3965_, 0);
lean_inc_ref(v_ipv6_3982_);
lean_dec_ref_known(v_host_3965_, 1);
v___x_3983_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3984_ = lean_uv_ntop_v6(v_ipv6_3982_);
lean_dec_ref(v_ipv6_3982_);
v___x_3985_ = lean_string_append(v___x_3983_, v___x_3984_);
lean_dec_ref(v___x_3984_);
v___x_3986_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3987_ = lean_string_append(v___x_3985_, v___x_3986_);
v___y_3968_ = v___y_3978_;
v___y_3969_ = v___x_3987_;
goto v___jp_3967_;
}
}
}
}
default: 
{
lean_object* v___x_4004_; 
lean_dec_ref(v___f_3834_);
lean_dec_ref(v___f_3833_);
v___x_4004_ = ((lean_object*)(l_Std_Http_RequestTarget_instToString___lam__2___closed__0));
v___y_3838_ = v___x_4004_;
goto v___jp_3837_;
}
}
v___jp_3837_:
{
lean_object* v_data_3839_; lean_object* v_size_3840_; lean_object* v___x_3842_; uint8_t v_isShared_3843_; uint8_t v_isSharedCheck_3851_; 
v_data_3839_ = lean_ctor_get(v_buffer_3835_, 0);
v_size_3840_ = lean_ctor_get(v_buffer_3835_, 1);
v_isSharedCheck_3851_ = !lean_is_exclusive(v_buffer_3835_);
if (v_isSharedCheck_3851_ == 0)
{
v___x_3842_ = v_buffer_3835_;
v_isShared_3843_ = v_isSharedCheck_3851_;
goto v_resetjp_3841_;
}
else
{
lean_inc(v_size_3840_);
lean_inc(v_data_3839_);
lean_dec(v_buffer_3835_);
v___x_3842_ = lean_box(0);
v_isShared_3843_ = v_isSharedCheck_3851_;
goto v_resetjp_3841_;
}
v_resetjp_3841_:
{
lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3849_; 
v___x_3844_ = lean_string_to_utf8(v___y_3838_);
lean_dec_ref(v___y_3838_);
lean_inc_ref(v___x_3844_);
v___x_3845_ = lean_array_push(v_data_3839_, v___x_3844_);
v___x_3846_ = lean_byte_array_size(v___x_3844_);
lean_dec_ref(v___x_3844_);
v___x_3847_ = lean_nat_add(v_size_3840_, v___x_3846_);
lean_dec(v_size_3840_);
if (v_isShared_3843_ == 0)
{
lean_ctor_set(v___x_3842_, 1, v___x_3847_);
lean_ctor_set(v___x_3842_, 0, v___x_3845_);
v___x_3849_ = v___x_3842_;
goto v_reusejp_3848_;
}
else
{
lean_object* v_reuseFailAlloc_3850_; 
v_reuseFailAlloc_3850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3850_, 0, v___x_3845_);
lean_ctor_set(v_reuseFailAlloc_3850_, 1, v___x_3847_);
v___x_3849_ = v_reuseFailAlloc_3850_;
goto v_reusejp_3848_;
}
v_reusejp_3848_:
{
return v___x_3849_;
}
}
}
v___jp_3852_:
{
lean_object* v___x_3856_; lean_object* v___x_3857_; 
v___x_3856_ = lean_string_append(v___y_3853_, v___y_3854_);
lean_dec_ref(v___y_3854_);
v___x_3857_ = lean_string_append(v___x_3856_, v___y_3855_);
lean_dec_ref(v___y_3855_);
v___y_3838_ = v___x_3857_;
goto v___jp_3837_;
}
}
}
lean_object* runtime_initialize_Init_Data_ToString(uint8_t builtin);
lean_object* runtime_initialize_Std_Net(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Internal(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_URI_Encoding(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_URI_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_ToString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Net(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Encoding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Http_URI_instInhabitedUserInfo_default = _init_l_Std_Http_URI_instInhabitedUserInfo_default();
lean_mark_persistent(l_Std_Http_URI_instInhabitedUserInfo_default);
l_Std_Http_URI_instInhabitedUserInfo = _init_l_Std_Http_URI_instInhabitedUserInfo();
lean_mark_persistent(l_Std_Http_URI_instInhabitedUserInfo);
l_Std_Http_URI_instInhabitedHost_default = _init_l_Std_Http_URI_instInhabitedHost_default();
lean_mark_persistent(l_Std_Http_URI_instInhabitedHost_default);
l_Std_Http_URI_instInhabitedHost = _init_l_Std_Http_URI_instInhabitedHost();
lean_mark_persistent(l_Std_Http_URI_instInhabitedHost);
l_Std_Http_URI_instInhabitedPort_default = _init_l_Std_Http_URI_instInhabitedPort_default();
lean_mark_persistent(l_Std_Http_URI_instInhabitedPort_default);
l_Std_Http_URI_instInhabitedPort = _init_l_Std_Http_URI_instInhabitedPort();
lean_mark_persistent(l_Std_Http_URI_instInhabitedPort);
l_Std_Http_URI_instInhabitedAuthority_default = _init_l_Std_Http_URI_instInhabitedAuthority_default();
lean_mark_persistent(l_Std_Http_URI_instInhabitedAuthority_default);
l_Std_Http_URI_instInhabitedAuthority = _init_l_Std_Http_URI_instInhabitedAuthority();
lean_mark_persistent(l_Std_Http_URI_instInhabitedAuthority);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_URI_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_ToString(uint8_t builtin);
lean_object* initialize_Std_Net(uint8_t builtin);
lean_object* initialize_Std_Http_Internal(uint8_t builtin);
lean_object* initialize_Std_Http_Data_URI_Encoding(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_URI_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_ToString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Net(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Internal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_URI_Encoding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_URI_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_URI_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
