// Lean compiler output
// Module: Std.Http.Data.URI.Parser
// Imports: import Init.While public import Init.Data.String.Basic public import Std.Internal.Parsec public import Std.Internal.Parsec.ByteArray public import Std.Http.Data.URI.Basic public import Std.Http.Data.URI.Config import Init.Data.String.Search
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
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_uint32_to_uint8(uint32_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ByteArray_toByteSlice(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_ByteSlice_toByteArray(lean_object*);
lean_object* l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(lean_object*);
lean_object* l_ByteSlice_size(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_Http_URI_isValidDomainLabel(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
lean_object* l_Char_utf8Size(uint32_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* lean_uv_pton_v4(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_uv_pton_v6(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
uint16_t lean_uint16_of_nat(lean_object*);
lean_object* l_Std_Http_URI_EncodedUserInfo_ofByteArray_x3f(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_skipBytes(lean_object*, lean_object*);
extern lean_object* l_Std_Http_URI_Query_empty;
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Http_URI_EncodedQueryParam_fromString_x3f(lean_object*);
lean_object* l_Std_Http_URI_Query_insertEncoded(lean_object*, lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Std_Http_URI_EncodedFragment_ofByteArray_x3f(lean_object*);
lean_object* l_Std_Http_URI_EncodedFragment_decode(lean_object*);
uint8_t l_Std_Http_Internal_instDecidableIsLowerCase(lean_object*);
lean_object* lean_string_data(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_List_head_x3f___redArg(lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_tryOpt___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_tryOpt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_peekIs(lean_object*, lean_object*);
static const lean_string_object l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2___closed__0 = (const lean_object*)&l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2(lean_object*);
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8;
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "condition not satisfied"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__1_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "invalid scheme"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__2_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__3_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__4 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__4_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__5 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__5_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__6 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__6_value;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7;
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__8 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__8_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "scheme length limit is 0 (no scheme allowed)"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__9 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__9_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__9_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__10 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__10_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__0_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "port number too large: "};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__1_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "invalid port number: "};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(lean_object*);
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13;
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "invalid percent encoding in user info"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__1_value;
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__0;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__1;
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___boxed(lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid IPv6 address: "};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__0_value;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "expected: '"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2_value;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__3;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__4;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__5;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6_value;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__7;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__8;
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__9 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__9_value;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__10;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__11;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__12;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__13;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__14;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__15;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected at least one char"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__16 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__16_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__16_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__17 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__17_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___closed__0_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid IPv4 address: "};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4(lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "invalid domain name: "};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__0_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "invalid host"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__1_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__2_value;
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "invalid port number"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__1_value;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__5;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__6;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__7;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__8;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__11;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__12;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__13;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__14;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__15;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg___lam__0___boxed(lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "too many path segments (limit: "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "path too long (limit: "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__2_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " bytes)"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__3_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "invalid percent encoding in path segment"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__4 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__4_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__4_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__5 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_Parser_parsePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "require '/' in path"};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__0 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parsePath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__0_value)}};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__1 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__1_value;
static const lean_string_object l_Std_Http_URI_Parser_parsePath___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "need a path"};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__2 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parsePath___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__2_value)}};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__3 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__3_value;
static const lean_array_object l_Std_Http_URI_Parser_parsePath___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__4 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__4_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parsePath___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__4_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__5 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parsePath(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parsePath___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__0_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__0_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid query string"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__1_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__2_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "too many query parameters (limit: "};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "invalid percent encoding in fragment"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "//"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__0_value;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_URI_Parser_parseURI___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Parser_parseURI___closed__0;
static lean_once_cell_t l_Std_Http_URI_Parser_parseURI___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Parser_parseURI___closed__1;
static lean_once_cell_t l_Std_Http_URI_Parser_parseURI___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Parser_parseURI___closed__2;
static lean_once_cell_t l_Std_Http_URI_Parser_parseURI___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Parser_parseURI___closed__3;
static lean_once_cell_t l_Std_Http_URI_Parser_parseURI___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Parser_parseURI___closed__4;
static const lean_string_object l_Std_Http_URI_Parser_parseURI___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "invalid fragment parse encoding"};
static const lean_object* l_Std_Http_URI_Parser_parseURI___closed__5 = (const lean_object*)&l_Std_Http_URI_Parser_parseURI___closed__5_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parseURI___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parseURI___closed__5_value)}};
static const lean_object* l_Std_Http_URI_Parser_parseURI___closed__6 = (const lean_object*)&l_Std_Http_URI_Parser_parseURI___closed__6_value;
static lean_once_cell_t l_Std_Http_URI_Parser_parseURI___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Parser_parseURI___closed__7;
static lean_once_cell_t l_Std_Http_URI_Parser_parseURI___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Parser_parseURI___closed__8;
static lean_once_cell_t l_Std_Http_URI_Parser_parseURI___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Parser_parseURI___closed__9;
static lean_once_cell_t l_Std_Http_URI_Parser_parseURI___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Parser_parseURI___closed__10;
static lean_once_cell_t l_Std_Http_URI_Parser_parseURI___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Parser_parseURI___closed__11;
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseURI(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__0;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__1;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__2;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__3;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__4;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk(lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "not origin"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteFromScheme(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "not http absolute uri with path"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__1_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "http"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__2_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "https"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__3_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "not http absolute uri"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__4 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__4_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__4_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__5 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__5_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absolute(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_authority(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_authority___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseRequestTarget(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "invalid fragment encoding"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_uri(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_relative(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseURIReference(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_Parser_parseHostHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "invalid host header"};
static const lean_object* l_Std_Http_URI_Parser_parseHostHeader___closed__0 = (const lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parseHostHeader___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__0_value)}};
static const lean_object* l_Std_Http_URI_Parser_parseHostHeader___closed__1 = (const lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__1_value;
static const lean_string_object l_Std_Http_URI_Parser_parseHostHeader___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "invalid host header port"};
static const lean_object* l_Std_Http_URI_Parser_parseHostHeader___closed__2 = (const lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parseHostHeader___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__2_value)}};
static const lean_object* l_Std_Http_URI_Parser_parseHostHeader___closed__3 = (const lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseHostHeader(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseHostHeader___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_tryOpt___redArg(lean_object* v_p_1_, lean_object* v_a_2_){
_start:
{
lean_object* v___x_3_; 
lean_inc_ref(v_a_2_);
v___x_3_ = lean_apply_1(v_p_1_, v_a_2_);
if (lean_obj_tag(v___x_3_) == 0)
{
lean_object* v_pos_4_; lean_object* v_res_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_13_; 
lean_dec_ref(v_a_2_);
v_pos_4_ = lean_ctor_get(v___x_3_, 0);
v_res_5_ = lean_ctor_get(v___x_3_, 1);
v_isSharedCheck_13_ = !lean_is_exclusive(v___x_3_);
if (v_isSharedCheck_13_ == 0)
{
v___x_7_ = v___x_3_;
v_isShared_8_ = v_isSharedCheck_13_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_res_5_);
lean_inc(v_pos_4_);
lean_dec(v___x_3_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_13_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v___x_9_; lean_object* v___x_11_; 
v___x_9_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_9_, 0, v_res_5_);
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 1, v___x_9_);
v___x_11_ = v___x_7_;
goto v_reusejp_10_;
}
else
{
lean_object* v_reuseFailAlloc_12_; 
v_reuseFailAlloc_12_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_12_, 0, v_pos_4_);
lean_ctor_set(v_reuseFailAlloc_12_, 1, v___x_9_);
v___x_11_ = v_reuseFailAlloc_12_;
goto v_reusejp_10_;
}
v_reusejp_10_:
{
return v___x_11_;
}
}
}
else
{
lean_object* v_err_14_; lean_object* v___x_16_; uint8_t v_isShared_17_; uint8_t v_isSharedCheck_27_; 
v_err_14_ = lean_ctor_get(v___x_3_, 1);
v_isSharedCheck_27_ = !lean_is_exclusive(v___x_3_);
if (v_isSharedCheck_27_ == 0)
{
lean_object* v_unused_28_; 
v_unused_28_ = lean_ctor_get(v___x_3_, 0);
lean_dec(v_unused_28_);
v___x_16_ = v___x_3_;
v_isShared_17_ = v_isSharedCheck_27_;
goto v_resetjp_15_;
}
else
{
lean_inc(v_err_14_);
lean_dec(v___x_3_);
v___x_16_ = lean_box(0);
v_isShared_17_ = v_isSharedCheck_27_;
goto v_resetjp_15_;
}
v_resetjp_15_:
{
lean_object* v_idx_18_; uint8_t v___x_19_; 
v_idx_18_ = lean_ctor_get(v_a_2_, 1);
v___x_19_ = lean_nat_dec_eq(v_idx_18_, v_idx_18_);
if (v___x_19_ == 0)
{
lean_object* v___x_21_; 
if (v_isShared_17_ == 0)
{
lean_ctor_set(v___x_16_, 0, v_a_2_);
v___x_21_ = v___x_16_;
goto v_reusejp_20_;
}
else
{
lean_object* v_reuseFailAlloc_22_; 
v_reuseFailAlloc_22_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_22_, 0, v_a_2_);
lean_ctor_set(v_reuseFailAlloc_22_, 1, v_err_14_);
v___x_21_ = v_reuseFailAlloc_22_;
goto v_reusejp_20_;
}
v_reusejp_20_:
{
return v___x_21_;
}
}
else
{
lean_object* v___x_23_; lean_object* v___x_25_; 
lean_dec(v_err_14_);
v___x_23_ = lean_box(0);
if (v_isShared_17_ == 0)
{
lean_ctor_set_tag(v___x_16_, 0);
lean_ctor_set(v___x_16_, 1, v___x_23_);
lean_ctor_set(v___x_16_, 0, v_a_2_);
v___x_25_ = v___x_16_;
goto v_reusejp_24_;
}
else
{
lean_object* v_reuseFailAlloc_26_; 
v_reuseFailAlloc_26_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_26_, 0, v_a_2_);
lean_ctor_set(v_reuseFailAlloc_26_, 1, v___x_23_);
v___x_25_ = v_reuseFailAlloc_26_;
goto v_reusejp_24_;
}
v_reusejp_24_:
{
return v___x_25_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_tryOpt(lean_object* v_00_u03b1_29_, lean_object* v_p_30_, lean_object* v_a_31_){
_start:
{
lean_object* v___x_32_; 
lean_inc_ref(v_a_31_);
v___x_32_ = lean_apply_1(v_p_30_, v_a_31_);
if (lean_obj_tag(v___x_32_) == 0)
{
lean_object* v_pos_33_; lean_object* v_res_34_; lean_object* v___x_36_; uint8_t v_isShared_37_; uint8_t v_isSharedCheck_42_; 
lean_dec_ref(v_a_31_);
v_pos_33_ = lean_ctor_get(v___x_32_, 0);
v_res_34_ = lean_ctor_get(v___x_32_, 1);
v_isSharedCheck_42_ = !lean_is_exclusive(v___x_32_);
if (v_isSharedCheck_42_ == 0)
{
v___x_36_ = v___x_32_;
v_isShared_37_ = v_isSharedCheck_42_;
goto v_resetjp_35_;
}
else
{
lean_inc(v_res_34_);
lean_inc(v_pos_33_);
lean_dec(v___x_32_);
v___x_36_ = lean_box(0);
v_isShared_37_ = v_isSharedCheck_42_;
goto v_resetjp_35_;
}
v_resetjp_35_:
{
lean_object* v___x_38_; lean_object* v___x_40_; 
v___x_38_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_38_, 0, v_res_34_);
if (v_isShared_37_ == 0)
{
lean_ctor_set(v___x_36_, 1, v___x_38_);
v___x_40_ = v___x_36_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_41_; 
v_reuseFailAlloc_41_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_41_, 0, v_pos_33_);
lean_ctor_set(v_reuseFailAlloc_41_, 1, v___x_38_);
v___x_40_ = v_reuseFailAlloc_41_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
return v___x_40_;
}
}
}
else
{
lean_object* v_err_43_; lean_object* v___x_45_; uint8_t v_isShared_46_; uint8_t v_isSharedCheck_56_; 
v_err_43_ = lean_ctor_get(v___x_32_, 1);
v_isSharedCheck_56_ = !lean_is_exclusive(v___x_32_);
if (v_isSharedCheck_56_ == 0)
{
lean_object* v_unused_57_; 
v_unused_57_ = lean_ctor_get(v___x_32_, 0);
lean_dec(v_unused_57_);
v___x_45_ = v___x_32_;
v_isShared_46_ = v_isSharedCheck_56_;
goto v_resetjp_44_;
}
else
{
lean_inc(v_err_43_);
lean_dec(v___x_32_);
v___x_45_ = lean_box(0);
v_isShared_46_ = v_isSharedCheck_56_;
goto v_resetjp_44_;
}
v_resetjp_44_:
{
lean_object* v_idx_47_; uint8_t v___x_48_; 
v_idx_47_ = lean_ctor_get(v_a_31_, 1);
v___x_48_ = lean_nat_dec_eq(v_idx_47_, v_idx_47_);
if (v___x_48_ == 0)
{
lean_object* v___x_50_; 
if (v_isShared_46_ == 0)
{
lean_ctor_set(v___x_45_, 0, v_a_31_);
v___x_50_ = v___x_45_;
goto v_reusejp_49_;
}
else
{
lean_object* v_reuseFailAlloc_51_; 
v_reuseFailAlloc_51_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_51_, 0, v_a_31_);
lean_ctor_set(v_reuseFailAlloc_51_, 1, v_err_43_);
v___x_50_ = v_reuseFailAlloc_51_;
goto v_reusejp_49_;
}
v_reusejp_49_:
{
return v___x_50_;
}
}
else
{
lean_object* v___x_52_; lean_object* v___x_54_; 
lean_dec(v_err_43_);
v___x_52_ = lean_box(0);
if (v_isShared_46_ == 0)
{
lean_ctor_set_tag(v___x_45_, 0);
lean_ctor_set(v___x_45_, 1, v___x_52_);
lean_ctor_set(v___x_45_, 0, v_a_31_);
v___x_54_ = v___x_45_;
goto v_reusejp_53_;
}
else
{
lean_object* v_reuseFailAlloc_55_; 
v_reuseFailAlloc_55_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_55_, 0, v_a_31_);
lean_ctor_set(v_reuseFailAlloc_55_, 1, v___x_52_);
v___x_54_ = v_reuseFailAlloc_55_;
goto v_reusejp_53_;
}
v_reusejp_53_:
{
return v___x_54_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_peekIs(lean_object* v_p_58_, lean_object* v_a_59_){
_start:
{
lean_object* v_pos_61_; lean_object* v_array_65_; lean_object* v_idx_66_; lean_object* v___x_67_; uint8_t v___x_68_; 
v_array_65_ = lean_ctor_get(v_a_59_, 0);
v_idx_66_ = lean_ctor_get(v_a_59_, 1);
v___x_67_ = lean_byte_array_size(v_array_65_);
v___x_68_ = lean_nat_dec_lt(v_idx_66_, v___x_67_);
if (v___x_68_ == 0)
{
lean_dec_ref(v_p_58_);
v_pos_61_ = v_a_59_;
goto v___jp_60_;
}
else
{
uint8_t v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; uint8_t v___x_72_; 
v___x_69_ = lean_byte_array_fget(v_array_65_, v_idx_66_);
v___x_70_ = lean_box(v___x_69_);
v___x_71_ = lean_apply_1(v_p_58_, v___x_70_);
v___x_72_ = lean_unbox(v___x_71_);
if (v___x_72_ == 0)
{
v_pos_61_ = v_a_59_;
goto v___jp_60_;
}
else
{
lean_object* v___x_73_; 
v___x_73_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_73_, 0, v_a_59_);
lean_ctor_set(v___x_73_, 1, v___x_71_);
return v___x_73_;
}
}
v___jp_60_:
{
uint8_t v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_62_ = 0;
v___x_63_ = lean_box(v___x_62_);
v___x_64_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_64_, 0, v_pos_61_);
lean_ctor_set(v___x_64_, 1, v___x_63_);
return v___x_64_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2(lean_object* v_msg_75_){
_start:
{
lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_76_ = ((lean_object*)(l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2___closed__0));
v___x_77_ = lean_panic_fn_borrowed(v___x_76_, v_msg_75_);
return v___x_77_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0(void){
_start:
{
uint32_t v___x_78_; uint8_t v___x_79_; 
v___x_78_ = 43;
v___x_79_ = lean_uint32_to_uint8(v___x_78_);
return v___x_79_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1(void){
_start:
{
uint32_t v___x_80_; uint8_t v___x_81_; 
v___x_80_ = 45;
v___x_81_ = lean_uint32_to_uint8(v___x_80_);
return v___x_81_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2(void){
_start:
{
uint32_t v___x_82_; uint8_t v___x_83_; 
v___x_82_ = 46;
v___x_83_ = lean_uint32_to_uint8(v___x_82_);
return v___x_83_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3(void){
_start:
{
uint32_t v___x_84_; uint8_t v___x_85_; 
v___x_84_ = 65;
v___x_85_ = lean_uint32_to_uint8(v___x_84_);
return v___x_85_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4(void){
_start:
{
uint32_t v___x_86_; uint8_t v___x_87_; 
v___x_86_ = 90;
v___x_87_ = lean_uint32_to_uint8(v___x_86_);
return v___x_87_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5(void){
_start:
{
uint32_t v___x_88_; uint8_t v___x_89_; 
v___x_88_ = 97;
v___x_89_ = lean_uint32_to_uint8(v___x_88_);
return v___x_89_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6(void){
_start:
{
uint32_t v___x_90_; uint8_t v___x_91_; 
v___x_90_ = 122;
v___x_91_ = lean_uint32_to_uint8(v___x_90_);
return v___x_91_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7(void){
_start:
{
uint32_t v___x_92_; uint8_t v___x_93_; 
v___x_92_ = 48;
v___x_93_ = lean_uint32_to_uint8(v___x_92_);
return v___x_93_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8(void){
_start:
{
uint32_t v___x_94_; uint8_t v___x_95_; 
v___x_94_ = 57;
v___x_95_ = lean_uint32_to_uint8(v___x_94_);
return v___x_95_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0(uint8_t v_c_96_){
_start:
{
uint8_t v___x_114_; uint8_t v___x_115_; 
v___x_114_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_115_ = lean_uint8_dec_le(v___x_114_, v_c_96_);
if (v___x_115_ == 0)
{
goto v___jp_109_;
}
else
{
uint8_t v___x_116_; uint8_t v___x_117_; 
v___x_116_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_117_ = lean_uint8_dec_le(v_c_96_, v___x_116_);
if (v___x_117_ == 0)
{
goto v___jp_109_;
}
else
{
return v___x_117_;
}
}
v___jp_97_:
{
uint8_t v___x_98_; uint8_t v___x_99_; 
v___x_98_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0);
v___x_99_ = lean_uint8_dec_eq(v_c_96_, v___x_98_);
if (v___x_99_ == 0)
{
uint8_t v___x_100_; uint8_t v___x_101_; 
v___x_100_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1);
v___x_101_ = lean_uint8_dec_eq(v_c_96_, v___x_100_);
if (v___x_101_ == 0)
{
uint8_t v___x_102_; uint8_t v___x_103_; 
v___x_102_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2);
v___x_103_ = lean_uint8_dec_eq(v_c_96_, v___x_102_);
return v___x_103_;
}
else
{
return v___x_101_;
}
}
else
{
return v___x_99_;
}
}
v___jp_104_:
{
uint8_t v___x_105_; uint8_t v___x_106_; 
v___x_105_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3);
v___x_106_ = lean_uint8_dec_le(v___x_105_, v_c_96_);
if (v___x_106_ == 0)
{
goto v___jp_97_;
}
else
{
uint8_t v___x_107_; uint8_t v___x_108_; 
v___x_107_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4);
v___x_108_ = lean_uint8_dec_le(v_c_96_, v___x_107_);
if (v___x_108_ == 0)
{
goto v___jp_97_;
}
else
{
return v___x_108_;
}
}
}
v___jp_109_:
{
uint8_t v___x_110_; uint8_t v___x_111_; 
v___x_110_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5);
v___x_111_ = lean_uint8_dec_le(v___x_110_, v_c_96_);
if (v___x_111_ == 0)
{
goto v___jp_104_;
}
else
{
uint8_t v___x_112_; uint8_t v___x_113_; 
v___x_112_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6);
v___x_113_ = lean_uint8_dec_le(v_c_96_, v___x_112_);
if (v___x_113_ == 0)
{
goto v___jp_104_;
}
else
{
return v___x_113_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___boxed(lean_object* v_c_118_){
_start:
{
uint8_t v_c_boxed_119_; uint8_t v_res_120_; lean_object* v_r_121_; 
v_c_boxed_119_ = lean_unbox(v_c_118_);
v_res_120_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0(v_c_boxed_119_);
v_r_121_ = lean_box(v_res_120_);
return v_r_121_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1(lean_object* v_x_122_){
_start:
{
if (lean_obj_tag(v_x_122_) == 0)
{
uint8_t v___x_123_; 
v___x_123_ = 1;
return v___x_123_;
}
else
{
lean_object* v_head_124_; lean_object* v_tail_125_; uint32_t v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; uint8_t v___x_158_; 
v_head_124_ = lean_ctor_get(v_x_122_, 0);
v_tail_125_ = lean_ctor_get(v_x_122_, 1);
v___x_155_ = lean_unbox_uint32(v_head_124_);
v___x_156_ = lean_uint32_to_nat(v___x_155_);
v___x_157_ = lean_unsigned_to_nat(128u);
v___x_158_ = lean_nat_dec_lt(v___x_156_, v___x_157_);
lean_dec(v___x_156_);
if (v___x_158_ == 0)
{
goto v___jp_126_;
}
else
{
uint32_t v___x_159_; uint32_t v___x_160_; uint8_t v___x_161_; 
v___x_159_ = 48;
v___x_160_ = lean_unbox_uint32(v_head_124_);
v___x_161_ = lean_uint32_dec_le(v___x_159_, v___x_160_);
if (v___x_161_ == 0)
{
goto v___jp_147_;
}
else
{
uint32_t v___x_162_; uint32_t v___x_163_; uint8_t v___x_164_; 
v___x_162_ = 57;
v___x_163_ = lean_unbox_uint32(v_head_124_);
v___x_164_ = lean_uint32_dec_le(v___x_163_, v___x_162_);
if (v___x_164_ == 0)
{
goto v___jp_147_;
}
else
{
v_x_122_ = v_tail_125_;
goto _start;
}
}
}
v___jp_126_:
{
uint32_t v___x_127_; uint32_t v___x_128_; uint8_t v___x_129_; 
v___x_127_ = 43;
v___x_128_ = lean_unbox_uint32(v_head_124_);
v___x_129_ = lean_uint32_dec_eq(v___x_128_, v___x_127_);
if (v___x_129_ == 0)
{
uint32_t v___x_130_; uint32_t v___x_131_; uint8_t v___x_132_; 
v___x_130_ = 45;
v___x_131_ = lean_unbox_uint32(v_head_124_);
v___x_132_ = lean_uint32_dec_eq(v___x_131_, v___x_130_);
if (v___x_132_ == 0)
{
uint32_t v___x_133_; uint32_t v___x_134_; uint8_t v___x_135_; 
v___x_133_ = 46;
v___x_134_ = lean_unbox_uint32(v_head_124_);
v___x_135_ = lean_uint32_dec_eq(v___x_134_, v___x_133_);
if (v___x_135_ == 0)
{
return v___x_135_;
}
else
{
v_x_122_ = v_tail_125_;
goto _start;
}
}
else
{
v_x_122_ = v_tail_125_;
goto _start;
}
}
else
{
v_x_122_ = v_tail_125_;
goto _start;
}
}
v___jp_139_:
{
uint32_t v___x_140_; uint32_t v___x_141_; uint8_t v___x_142_; 
v___x_140_ = 97;
v___x_141_ = lean_unbox_uint32(v_head_124_);
v___x_142_ = lean_uint32_dec_le(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
goto v___jp_126_;
}
else
{
uint32_t v___x_143_; uint32_t v___x_144_; uint8_t v___x_145_; 
v___x_143_ = 122;
v___x_144_ = lean_unbox_uint32(v_head_124_);
v___x_145_ = lean_uint32_dec_le(v___x_144_, v___x_143_);
if (v___x_145_ == 0)
{
goto v___jp_126_;
}
else
{
v_x_122_ = v_tail_125_;
goto _start;
}
}
}
v___jp_147_:
{
uint32_t v___x_148_; uint32_t v___x_149_; uint8_t v___x_150_; 
v___x_148_ = 65;
v___x_149_ = lean_unbox_uint32(v_head_124_);
v___x_150_ = lean_uint32_dec_le(v___x_148_, v___x_149_);
if (v___x_150_ == 0)
{
goto v___jp_139_;
}
else
{
uint32_t v___x_151_; uint32_t v___x_152_; uint8_t v___x_153_; 
v___x_151_ = 90;
v___x_152_ = lean_unbox_uint32(v_head_124_);
v___x_153_ = lean_uint32_dec_le(v___x_152_, v___x_151_);
if (v___x_153_ == 0)
{
goto v___jp_139_;
}
else
{
v_x_122_ = v_tail_125_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1___boxed(lean_object* v_x_166_){
_start:
{
uint8_t v_res_167_; lean_object* v_r_168_; 
v_res_167_ = l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1(v_x_166_);
lean_dec(v_x_166_);
v_r_168_ = lean_box(v_res_167_);
return v_r_168_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__0(lean_object* v_s_169_, lean_object* v_p_170_){
_start:
{
uint32_t v___y_172_; lean_object* v___x_177_; uint8_t v_decide_178_; 
v___x_177_ = lean_string_utf8_byte_size(v_s_169_);
v_decide_178_ = lean_nat_dec_eq(v_p_170_, v___x_177_);
if (v_decide_178_ == 0)
{
uint32_t v___x_179_; uint32_t v___x_180_; uint8_t v___x_181_; 
v___x_179_ = lean_string_utf8_get_fast(v_s_169_, v_p_170_);
v___x_180_ = 65;
v___x_181_ = lean_uint32_dec_le(v___x_180_, v___x_179_);
if (v___x_181_ == 0)
{
v___y_172_ = v___x_179_;
goto v___jp_171_;
}
else
{
uint32_t v___x_182_; uint8_t v___x_183_; 
v___x_182_ = 90;
v___x_183_ = lean_uint32_dec_le(v___x_179_, v___x_182_);
if (v___x_183_ == 0)
{
v___y_172_ = v___x_179_;
goto v___jp_171_;
}
else
{
uint32_t v___x_184_; uint32_t v___x_185_; 
v___x_184_ = 32;
v___x_185_ = lean_uint32_add(v___x_179_, v___x_184_);
v___y_172_ = v___x_185_;
goto v___jp_171_;
}
}
}
else
{
lean_dec(v_p_170_);
return v_s_169_;
}
v___jp_171_:
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
lean_inc(v_p_170_);
v___x_173_ = lean_string_utf8_set(v_s_169_, v_p_170_, v___y_172_);
v___x_174_ = l_Char_utf8Size(v___y_172_);
v___x_175_ = lean_nat_add(v_p_170_, v___x_174_);
lean_dec(v___x_174_);
lean_dec(v_p_170_);
v_s_169_ = v___x_173_;
v_p_170_ = v___x_175_;
goto _start;
}
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7(void){
_start:
{
lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_195_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__6));
v___x_196_ = lean_unsigned_to_nat(46u);
v___x_197_ = lean_unsigned_to_nat(193u);
v___x_198_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__5));
v___x_199_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__4));
v___x_200_ = l_mkPanicMessageWithDecl(v___x_199_, v___x_198_, v___x_197_, v___x_196_, v___x_195_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(lean_object* v_config_205_, lean_object* v_a_206_){
_start:
{
lean_object* v___y_211_; lean_object* v___y_215_; lean_object* v___y_216_; uint8_t v___y_217_; lean_object* v___y_220_; lean_object* v___y_221_; uint32_t v___y_222_; lean_object* v_maxSchemeLength_227_; lean_object* v___x_228_; lean_object* v___y_230_; lean_object* v___y_231_; uint8_t v___x_247_; lean_object* v___y_249_; lean_object* v___y_250_; uint8_t v___y_251_; lean_object* v_lower_252_; lean_object* v_upper_253_; lean_object* v___y_266_; lean_object* v___y_267_; lean_object* v___y_268_; lean_object* v___y_269_; uint8_t v___y_270_; lean_object* v___y_271_; 
v_maxSchemeLength_227_ = lean_ctor_get(v_config_205_, 0);
v___x_228_ = lean_unsigned_to_nat(0u);
v___x_247_ = lean_nat_dec_eq(v_maxSchemeLength_227_, v___x_228_);
if (v___x_247_ == 0)
{
lean_object* v_array_273_; lean_object* v_idx_274_; lean_object* v___x_275_; uint8_t v___x_276_; 
v_array_273_ = lean_ctor_get(v_a_206_, 0);
v_idx_274_ = lean_ctor_get(v_a_206_, 1);
v___x_275_ = lean_byte_array_size(v_array_273_);
v___x_276_ = lean_nat_dec_lt(v_idx_274_, v___x_275_);
if (v___x_276_ == 0)
{
lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_277_ = lean_box(0);
v___x_278_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_278_, 0, v_a_206_);
lean_ctor_set(v___x_278_, 1, v___x_277_);
return v___x_278_;
}
else
{
lean_object* v___f_279_; lean_object* v_pos_281_; uint8_t v_res_282_; uint8_t v_c_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v_it_x27_297_; uint8_t v___x_303_; uint8_t v___x_304_; 
v___f_279_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__8));
v_c_294_ = lean_byte_array_fget(v_array_273_, v_idx_274_);
v___x_295_ = lean_unsigned_to_nat(1u);
v___x_296_ = lean_nat_add(v_idx_274_, v___x_295_);
lean_inc_ref(v_array_273_);
v_it_x27_297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_297_, 0, v_array_273_);
lean_ctor_set(v_it_x27_297_, 1, v___x_296_);
v___x_303_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3);
v___x_304_ = lean_uint8_dec_le(v___x_303_, v_c_294_);
if (v___x_304_ == 0)
{
goto v___jp_298_;
}
else
{
uint8_t v___x_305_; uint8_t v___x_306_; 
v___x_305_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4);
v___x_306_ = lean_uint8_dec_le(v_c_294_, v___x_305_);
if (v___x_306_ == 0)
{
goto v___jp_298_;
}
else
{
lean_dec_ref(v_a_206_);
v_pos_281_ = v_it_x27_297_;
v_res_282_ = v_c_294_;
goto v___jp_280_;
}
}
v___jp_280_:
{
lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v_snd_286_; lean_object* v_fst_287_; lean_object* v_fst_288_; lean_object* v_array_289_; lean_object* v_idx_290_; lean_object* v___x_291_; lean_object* v___x_292_; uint8_t v___x_293_; 
v___x_283_ = lean_unsigned_to_nat(1u);
v___x_284_ = lean_nat_sub(v_maxSchemeLength_227_, v___x_283_);
lean_inc_ref(v_pos_281_);
v___x_285_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_279_, v___x_284_, v___x_228_, v_pos_281_);
lean_dec(v___x_284_);
v_snd_286_ = lean_ctor_get(v___x_285_, 1);
lean_inc(v_snd_286_);
v_fst_287_ = lean_ctor_get(v___x_285_, 0);
lean_inc(v_fst_287_);
lean_dec_ref(v___x_285_);
v_fst_288_ = lean_ctor_get(v_snd_286_, 0);
lean_inc(v_fst_288_);
lean_dec(v_snd_286_);
v_array_289_ = lean_ctor_get(v_pos_281_, 0);
lean_inc_ref(v_array_289_);
v_idx_290_ = lean_ctor_get(v_pos_281_, 1);
lean_inc(v_idx_290_);
lean_dec_ref(v_pos_281_);
v___x_291_ = lean_nat_add(v_idx_290_, v_fst_287_);
lean_dec(v_fst_287_);
v___x_292_ = lean_byte_array_size(v_array_289_);
v___x_293_ = lean_nat_dec_le(v_idx_290_, v___x_228_);
if (v___x_293_ == 0)
{
v___y_266_ = v_fst_288_;
v___y_267_ = v___x_292_;
v___y_268_ = v_array_289_;
v___y_269_ = v___x_291_;
v___y_270_ = v_res_282_;
v___y_271_ = v_idx_290_;
goto v___jp_265_;
}
else
{
lean_dec(v_idx_290_);
v___y_266_ = v_fst_288_;
v___y_267_ = v___x_292_;
v___y_268_ = v_array_289_;
v___y_269_ = v___x_291_;
v___y_270_ = v_res_282_;
v___y_271_ = v___x_228_;
goto v___jp_265_;
}
}
v___jp_298_:
{
uint8_t v___x_299_; uint8_t v___x_300_; 
v___x_299_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5);
v___x_300_ = lean_uint8_dec_le(v___x_299_, v_c_294_);
if (v___x_300_ == 0)
{
lean_dec_ref_known(v_it_x27_297_, 2);
goto v___jp_207_;
}
else
{
uint8_t v___x_301_; uint8_t v___x_302_; 
v___x_301_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6);
v___x_302_ = lean_uint8_dec_le(v_c_294_, v___x_301_);
if (v___x_302_ == 0)
{
lean_dec_ref_known(v_it_x27_297_, 2);
goto v___jp_207_;
}
else
{
lean_dec_ref(v_a_206_);
v_pos_281_ = v_it_x27_297_;
v_res_282_ = v_c_294_;
goto v___jp_280_;
}
}
}
}
}
else
{
lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_307_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__10));
v___x_308_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_308_, 0, v_a_206_);
lean_ctor_set(v___x_308_, 1, v___x_307_);
return v___x_308_;
}
v___jp_207_:
{
lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_208_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__1));
v___x_209_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_209_, 0, v_a_206_);
lean_ctor_set(v___x_209_, 1, v___x_208_);
return v___x_209_;
}
v___jp_210_:
{
lean_object* v___x_212_; lean_object* v___x_213_; 
v___x_212_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__3));
v___x_213_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_213_, 0, v___y_211_);
lean_ctor_set(v___x_213_, 1, v___x_212_);
return v___x_213_;
}
v___jp_214_:
{
if (v___y_217_ == 0)
{
lean_dec_ref(v___y_216_);
v___y_211_ = v___y_215_;
goto v___jp_210_;
}
else
{
lean_object* v___x_218_; 
v___x_218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_218_, 0, v___y_215_);
lean_ctor_set(v___x_218_, 1, v___y_216_);
return v___x_218_;
}
}
v___jp_219_:
{
uint32_t v___x_223_; uint8_t v___x_224_; 
v___x_223_ = 97;
v___x_224_ = lean_uint32_dec_le(v___x_223_, v___y_222_);
if (v___x_224_ == 0)
{
lean_dec_ref(v___y_221_);
v___y_211_ = v___y_220_;
goto v___jp_210_;
}
else
{
uint32_t v___x_225_; uint8_t v___x_226_; 
v___x_225_ = 122;
v___x_226_ = lean_uint32_dec_le(v___y_222_, v___x_225_);
v___y_215_ = v___y_220_;
v___y_216_ = v___y_221_;
v___y_217_ = v___x_226_;
goto v___jp_214_;
}
}
v___jp_229_:
{
lean_object* v___x_232_; uint8_t v___x_233_; 
v___x_232_ = l_String_mapAux___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__0(v___y_231_, v___x_228_);
lean_inc_ref(v___x_232_);
v___x_233_ = l_Std_Http_Internal_instDecidableIsLowerCase(v___x_232_);
if (v___x_233_ == 0)
{
lean_dec_ref(v___x_232_);
v___y_211_ = v___y_230_;
goto v___jp_210_;
}
else
{
lean_object* v___x_234_; uint8_t v___x_235_; 
lean_inc_ref(v___x_232_);
v___x_234_ = lean_string_data(v___x_232_);
v___x_235_ = l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1(v___x_234_);
if (v___x_235_ == 0)
{
lean_dec(v___x_234_);
v___y_215_ = v___y_230_;
v___y_216_ = v___x_232_;
v___y_217_ = v___x_235_;
goto v___jp_214_;
}
else
{
lean_object* v___x_236_; 
v___x_236_ = l_List_head_x3f___redArg(v___x_234_);
lean_dec(v___x_234_);
if (lean_obj_tag(v___x_236_) == 0)
{
lean_dec_ref(v___x_232_);
v___y_211_ = v___y_230_;
goto v___jp_210_;
}
else
{
lean_object* v_val_237_; uint32_t v___x_238_; uint32_t v___x_239_; uint8_t v___x_240_; 
v_val_237_ = lean_ctor_get(v___x_236_, 0);
lean_inc(v_val_237_);
lean_dec_ref_known(v___x_236_, 1);
v___x_238_ = 65;
v___x_239_ = lean_unbox_uint32(v_val_237_);
v___x_240_ = lean_uint32_dec_le(v___x_238_, v___x_239_);
if (v___x_240_ == 0)
{
uint32_t v___x_241_; 
v___x_241_ = lean_unbox_uint32(v_val_237_);
lean_dec(v_val_237_);
v___y_220_ = v___y_230_;
v___y_221_ = v___x_232_;
v___y_222_ = v___x_241_;
goto v___jp_219_;
}
else
{
uint32_t v___x_242_; uint32_t v___x_243_; uint8_t v___x_244_; 
v___x_242_ = 90;
v___x_243_ = lean_unbox_uint32(v_val_237_);
v___x_244_ = lean_uint32_dec_le(v___x_243_, v___x_242_);
if (v___x_244_ == 0)
{
uint32_t v___x_245_; 
v___x_245_ = lean_unbox_uint32(v_val_237_);
lean_dec(v_val_237_);
v___y_220_ = v___y_230_;
v___y_221_ = v___x_232_;
v___y_222_ = v___x_245_;
goto v___jp_219_;
}
else
{
lean_object* v___x_246_; 
lean_dec(v_val_237_);
v___x_246_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_246_, 0, v___y_230_);
lean_ctor_set(v___x_246_, 1, v___x_232_);
return v___x_246_;
}
}
}
}
}
}
v___jp_248_:
{
lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; uint8_t v___x_261_; 
v___x_254_ = l_ByteArray_toByteSlice(v___y_250_, v_lower_252_, v_upper_253_);
v___x_255_ = l_ByteArray_empty;
v___x_256_ = lean_byte_array_push(v___x_255_, v___y_251_);
v___x_257_ = l_ByteSlice_toByteArray(v___x_254_);
v___x_258_ = lean_byte_array_size(v___x_256_);
v___x_259_ = lean_byte_array_size(v___x_257_);
v___x_260_ = lean_byte_array_copy_slice(v___x_257_, v___x_228_, v___x_256_, v___x_258_, v___x_259_, v___x_247_);
lean_dec_ref(v___x_257_);
v___x_261_ = lean_string_validate_utf8(v___x_260_);
if (v___x_261_ == 0)
{
lean_object* v___x_262_; lean_object* v___x_263_; 
lean_dec_ref(v___x_260_);
v___x_262_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7);
v___x_263_ = l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2(v___x_262_);
v___y_230_ = v___y_249_;
v___y_231_ = v___x_263_;
goto v___jp_229_;
}
else
{
lean_object* v___x_264_; 
v___x_264_ = lean_string_from_utf8_unchecked(v___x_260_);
v___y_230_ = v___y_249_;
v___y_231_ = v___x_264_;
goto v___jp_229_;
}
}
v___jp_265_:
{
uint8_t v___x_272_; 
v___x_272_ = lean_nat_dec_le(v___y_269_, v___y_267_);
if (v___x_272_ == 0)
{
lean_dec(v___y_269_);
v___y_249_ = v___y_266_;
v___y_250_ = v___y_268_;
v___y_251_ = v___y_270_;
v_lower_252_ = v___y_271_;
v_upper_253_ = v___y_267_;
goto v___jp_248_;
}
else
{
lean_dec(v___y_267_);
v___y_249_ = v___y_266_;
v___y_250_ = v___y_268_;
v___y_251_ = v___y_270_;
v_lower_252_ = v___y_271_;
v_upper_253_ = v___y_269_;
goto v___jp_248_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___boxed(lean_object* v_config_309_, lean_object* v_a_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(v_config_309_, v_a_310_);
lean_dec_ref(v_config_309_);
return v_res_311_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0(uint8_t v___y_312_){
_start:
{
uint8_t v___x_313_; uint8_t v___x_314_; 
v___x_313_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_314_ = lean_uint8_dec_le(v___x_313_, v___y_312_);
if (v___x_314_ == 0)
{
return v___x_314_;
}
else
{
uint8_t v___x_315_; uint8_t v___x_316_; 
v___x_315_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_316_ = lean_uint8_dec_le(v___y_312_, v___x_315_);
return v___x_316_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0___boxed(lean_object* v___y_317_){
_start:
{
uint8_t v___y_564__boxed_318_; uint8_t v_res_319_; lean_object* v_r_320_; 
v___y_564__boxed_318_ = lean_unbox(v___y_317_);
v_res_319_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0(v___y_564__boxed_318_);
v_r_320_ = lean_box(v_res_319_);
return v_r_320_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(lean_object* v_a_324_){
_start:
{
lean_object* v___f_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v_snd_329_; lean_object* v_fst_330_; lean_object* v_fst_331_; lean_object* v___x_333_; uint8_t v_isShared_334_; uint8_t v_isSharedCheck_384_; 
v___f_325_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__0));
v___x_326_ = lean_unsigned_to_nat(5u);
v___x_327_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_324_);
v___x_328_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_325_, v___x_326_, v___x_327_, v_a_324_);
v_snd_329_ = lean_ctor_get(v___x_328_, 1);
lean_inc(v_snd_329_);
v_fst_330_ = lean_ctor_get(v___x_328_, 0);
lean_inc(v_fst_330_);
lean_dec_ref(v___x_328_);
v_fst_331_ = lean_ctor_get(v_snd_329_, 0);
v_isSharedCheck_384_ = !lean_is_exclusive(v_snd_329_);
if (v_isSharedCheck_384_ == 0)
{
lean_object* v_unused_385_; 
v_unused_385_ = lean_ctor_get(v_snd_329_, 1);
lean_dec(v_unused_385_);
v___x_333_ = v_snd_329_;
v_isShared_334_ = v_isSharedCheck_384_;
goto v_resetjp_332_;
}
else
{
lean_inc(v_fst_331_);
lean_dec(v_snd_329_);
v___x_333_ = lean_box(0);
v_isShared_334_ = v_isSharedCheck_384_;
goto v_resetjp_332_;
}
v_resetjp_332_:
{
lean_object* v___y_336_; lean_object* v_array_367_; lean_object* v_idx_368_; lean_object* v_lower_370_; lean_object* v_upper_371_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___y_381_; uint8_t v___x_383_; 
v_array_367_ = lean_ctor_get(v_a_324_, 0);
lean_inc_ref(v_array_367_);
v_idx_368_ = lean_ctor_get(v_a_324_, 1);
lean_inc(v_idx_368_);
lean_dec_ref(v_a_324_);
v___x_378_ = lean_nat_add(v_idx_368_, v_fst_330_);
lean_dec(v_fst_330_);
v___x_379_ = lean_byte_array_size(v_array_367_);
v___x_383_ = lean_nat_dec_le(v_idx_368_, v___x_327_);
if (v___x_383_ == 0)
{
v___y_381_ = v_idx_368_;
goto v___jp_380_;
}
else
{
lean_dec(v_idx_368_);
v___y_381_ = v___x_327_;
goto v___jp_380_;
}
v___jp_335_:
{
lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; 
v___x_337_ = lean_string_utf8_byte_size(v___y_336_);
lean_inc_ref(v___y_336_);
v___x_338_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_338_, 0, v___y_336_);
lean_ctor_set(v___x_338_, 1, v___x_327_);
lean_ctor_set(v___x_338_, 2, v___x_337_);
v___x_339_ = l_String_Slice_toNat_x3f(v___x_338_);
lean_dec_ref_known(v___x_338_, 3);
if (lean_obj_tag(v___x_339_) == 1)
{
lean_object* v_val_340_; lean_object* v___x_342_; uint8_t v_isShared_343_; uint8_t v_isSharedCheck_360_; 
lean_dec_ref(v___y_336_);
v_val_340_ = lean_ctor_get(v___x_339_, 0);
v_isSharedCheck_360_ = !lean_is_exclusive(v___x_339_);
if (v_isSharedCheck_360_ == 0)
{
v___x_342_ = v___x_339_;
v_isShared_343_ = v_isSharedCheck_360_;
goto v_resetjp_341_;
}
else
{
lean_inc(v_val_340_);
lean_dec(v___x_339_);
v___x_342_ = lean_box(0);
v_isShared_343_ = v_isSharedCheck_360_;
goto v_resetjp_341_;
}
v_resetjp_341_:
{
lean_object* v___x_344_; uint8_t v___x_345_; 
v___x_344_ = lean_unsigned_to_nat(65535u);
v___x_345_ = lean_nat_dec_lt(v___x_344_, v_val_340_);
if (v___x_345_ == 0)
{
uint16_t v___x_346_; lean_object* v___x_347_; lean_object* v___x_349_; 
lean_del_object(v___x_342_);
v___x_346_ = lean_uint16_of_nat(v_val_340_);
lean_dec(v_val_340_);
v___x_347_ = lean_box(v___x_346_);
if (v_isShared_334_ == 0)
{
lean_ctor_set(v___x_333_, 1, v___x_347_);
v___x_349_ = v___x_333_;
goto v_reusejp_348_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v_fst_331_);
lean_ctor_set(v_reuseFailAlloc_350_, 1, v___x_347_);
v___x_349_ = v_reuseFailAlloc_350_;
goto v_reusejp_348_;
}
v_reusejp_348_:
{
return v___x_349_;
}
}
else
{
lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_355_; 
v___x_351_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__1));
v___x_352_ = l_Nat_reprFast(v_val_340_);
v___x_353_ = lean_string_append(v___x_351_, v___x_352_);
lean_dec_ref(v___x_352_);
if (v_isShared_343_ == 0)
{
lean_ctor_set(v___x_342_, 0, v___x_353_);
v___x_355_ = v___x_342_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v___x_353_);
v___x_355_ = v_reuseFailAlloc_359_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
lean_object* v___x_357_; 
if (v_isShared_334_ == 0)
{
lean_ctor_set_tag(v___x_333_, 1);
lean_ctor_set(v___x_333_, 1, v___x_355_);
v___x_357_ = v___x_333_;
goto v_reusejp_356_;
}
else
{
lean_object* v_reuseFailAlloc_358_; 
v_reuseFailAlloc_358_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_358_, 0, v_fst_331_);
lean_ctor_set(v_reuseFailAlloc_358_, 1, v___x_355_);
v___x_357_ = v_reuseFailAlloc_358_;
goto v_reusejp_356_;
}
v_reusejp_356_:
{
return v___x_357_;
}
}
}
}
}
else
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_365_; 
lean_dec(v___x_339_);
v___x_361_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__2));
v___x_362_ = lean_string_append(v___x_361_, v___y_336_);
lean_dec_ref(v___y_336_);
v___x_363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_363_, 0, v___x_362_);
if (v_isShared_334_ == 0)
{
lean_ctor_set_tag(v___x_333_, 1);
lean_ctor_set(v___x_333_, 1, v___x_363_);
v___x_365_ = v___x_333_;
goto v_reusejp_364_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v_fst_331_);
lean_ctor_set(v_reuseFailAlloc_366_, 1, v___x_363_);
v___x_365_ = v_reuseFailAlloc_366_;
goto v_reusejp_364_;
}
v_reusejp_364_:
{
return v___x_365_;
}
}
}
v___jp_369_:
{
lean_object* v___x_372_; lean_object* v___x_373_; uint8_t v___x_374_; 
v___x_372_ = l_ByteArray_toByteSlice(v_array_367_, v_lower_370_, v_upper_371_);
v___x_373_ = l_ByteSlice_toByteArray(v___x_372_);
v___x_374_ = lean_string_validate_utf8(v___x_373_);
if (v___x_374_ == 0)
{
lean_object* v___x_375_; lean_object* v___x_376_; 
lean_dec_ref(v___x_373_);
v___x_375_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7);
v___x_376_ = l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2(v___x_375_);
v___y_336_ = v___x_376_;
goto v___jp_335_;
}
else
{
lean_object* v___x_377_; 
v___x_377_ = lean_string_from_utf8_unchecked(v___x_373_);
v___y_336_ = v___x_377_;
goto v___jp_335_;
}
}
v___jp_380_:
{
uint8_t v___x_382_; 
v___x_382_ = lean_nat_dec_le(v___x_378_, v___x_379_);
if (v___x_382_ == 0)
{
lean_dec(v___x_378_);
v_lower_370_ = v___y_381_;
v_upper_371_ = v___x_379_;
goto v___jp_369_;
}
else
{
v_lower_370_ = v___y_381_;
v_upper_371_ = v___x_378_;
goto v___jp_369_;
}
}
}
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0(void){
_start:
{
uint32_t v___x_386_; uint8_t v___x_387_; 
v___x_386_ = 95;
v___x_387_ = lean_uint32_to_uint8(v___x_386_);
return v___x_387_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1(void){
_start:
{
uint32_t v___x_388_; uint8_t v___x_389_; 
v___x_388_ = 126;
v___x_389_ = lean_uint32_to_uint8(v___x_388_);
return v___x_389_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2(void){
_start:
{
uint32_t v___x_390_; uint8_t v___x_391_; 
v___x_390_ = 33;
v___x_391_ = lean_uint32_to_uint8(v___x_390_);
return v___x_391_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3(void){
_start:
{
uint32_t v___x_392_; uint8_t v___x_393_; 
v___x_392_ = 36;
v___x_393_ = lean_uint32_to_uint8(v___x_392_);
return v___x_393_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4(void){
_start:
{
uint32_t v___x_394_; uint8_t v___x_395_; 
v___x_394_ = 38;
v___x_395_ = lean_uint32_to_uint8(v___x_394_);
return v___x_395_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5(void){
_start:
{
uint32_t v___x_396_; uint8_t v___x_397_; 
v___x_396_ = 39;
v___x_397_ = lean_uint32_to_uint8(v___x_396_);
return v___x_397_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6(void){
_start:
{
uint32_t v___x_398_; uint8_t v___x_399_; 
v___x_398_ = 40;
v___x_399_ = lean_uint32_to_uint8(v___x_398_);
return v___x_399_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7(void){
_start:
{
uint32_t v___x_400_; uint8_t v___x_401_; 
v___x_400_ = 41;
v___x_401_ = lean_uint32_to_uint8(v___x_400_);
return v___x_401_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8(void){
_start:
{
uint32_t v___x_402_; uint8_t v___x_403_; 
v___x_402_ = 42;
v___x_403_ = lean_uint32_to_uint8(v___x_402_);
return v___x_403_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9(void){
_start:
{
uint32_t v___x_404_; uint8_t v___x_405_; 
v___x_404_ = 44;
v___x_405_ = lean_uint32_to_uint8(v___x_404_);
return v___x_405_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10(void){
_start:
{
uint32_t v___x_406_; uint8_t v___x_407_; 
v___x_406_ = 59;
v___x_407_ = lean_uint32_to_uint8(v___x_406_);
return v___x_407_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11(void){
_start:
{
uint32_t v___x_408_; uint8_t v___x_409_; 
v___x_408_ = 61;
v___x_409_ = lean_uint32_to_uint8(v___x_408_);
return v___x_409_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12(void){
_start:
{
uint32_t v___x_410_; uint8_t v___x_411_; 
v___x_410_ = 58;
v___x_411_ = lean_uint32_to_uint8(v___x_410_);
return v___x_411_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13(void){
_start:
{
uint32_t v___x_412_; uint8_t v___x_413_; 
v___x_412_ = 37;
v___x_413_ = lean_uint32_to_uint8(v___x_412_);
return v___x_413_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0(uint8_t v_x_414_){
_start:
{
uint8_t v___x_460_; uint8_t v___x_461_; 
v___x_460_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_461_ = lean_uint8_dec_eq(v_x_414_, v___x_460_);
if (v___x_461_ == 0)
{
uint8_t v___x_462_; uint8_t v___x_463_; 
v___x_462_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_463_ = lean_uint8_dec_le(v___x_462_, v_x_414_);
if (v___x_463_ == 0)
{
goto v___jp_455_;
}
else
{
uint8_t v___x_464_; uint8_t v___x_465_; 
v___x_464_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_465_ = lean_uint8_dec_le(v_x_414_, v___x_464_);
if (v___x_465_ == 0)
{
goto v___jp_455_;
}
else
{
return v___x_465_;
}
}
}
else
{
uint8_t v___x_466_; 
v___x_466_ = 0;
return v___x_466_;
}
v___jp_415_:
{
uint8_t v___x_416_; uint8_t v___x_417_; 
v___x_416_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1);
v___x_417_ = lean_uint8_dec_eq(v_x_414_, v___x_416_);
if (v___x_417_ == 0)
{
uint8_t v___x_418_; uint8_t v___x_419_; 
v___x_418_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2);
v___x_419_ = lean_uint8_dec_eq(v_x_414_, v___x_418_);
if (v___x_419_ == 0)
{
uint8_t v___x_420_; uint8_t v___x_421_; 
v___x_420_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0);
v___x_421_ = lean_uint8_dec_eq(v_x_414_, v___x_420_);
if (v___x_421_ == 0)
{
uint8_t v___x_422_; uint8_t v___x_423_; 
v___x_422_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1);
v___x_423_ = lean_uint8_dec_eq(v_x_414_, v___x_422_);
if (v___x_423_ == 0)
{
uint8_t v___x_424_; uint8_t v___x_425_; 
v___x_424_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2);
v___x_425_ = lean_uint8_dec_eq(v_x_414_, v___x_424_);
if (v___x_425_ == 0)
{
uint8_t v___x_426_; uint8_t v___x_427_; 
v___x_426_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3);
v___x_427_ = lean_uint8_dec_eq(v_x_414_, v___x_426_);
if (v___x_427_ == 0)
{
uint8_t v___x_428_; uint8_t v___x_429_; 
v___x_428_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4);
v___x_429_ = lean_uint8_dec_eq(v_x_414_, v___x_428_);
if (v___x_429_ == 0)
{
uint8_t v___x_430_; uint8_t v___x_431_; 
v___x_430_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5);
v___x_431_ = lean_uint8_dec_eq(v_x_414_, v___x_430_);
if (v___x_431_ == 0)
{
uint8_t v___x_432_; uint8_t v___x_433_; 
v___x_432_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6);
v___x_433_ = lean_uint8_dec_eq(v_x_414_, v___x_432_);
if (v___x_433_ == 0)
{
uint8_t v___x_434_; uint8_t v___x_435_; 
v___x_434_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7);
v___x_435_ = lean_uint8_dec_eq(v_x_414_, v___x_434_);
if (v___x_435_ == 0)
{
uint8_t v___x_436_; uint8_t v___x_437_; 
v___x_436_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8);
v___x_437_ = lean_uint8_dec_eq(v_x_414_, v___x_436_);
if (v___x_437_ == 0)
{
uint8_t v___x_438_; uint8_t v___x_439_; 
v___x_438_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0);
v___x_439_ = lean_uint8_dec_eq(v_x_414_, v___x_438_);
if (v___x_439_ == 0)
{
uint8_t v___x_440_; uint8_t v___x_441_; 
v___x_440_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9);
v___x_441_ = lean_uint8_dec_eq(v_x_414_, v___x_440_);
if (v___x_441_ == 0)
{
uint8_t v___x_442_; uint8_t v___x_443_; 
v___x_442_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10);
v___x_443_ = lean_uint8_dec_eq(v_x_414_, v___x_442_);
if (v___x_443_ == 0)
{
uint8_t v___x_444_; uint8_t v___x_445_; 
v___x_444_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11);
v___x_445_ = lean_uint8_dec_eq(v_x_414_, v___x_444_);
if (v___x_445_ == 0)
{
uint8_t v___x_446_; uint8_t v___x_447_; 
v___x_446_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_447_ = lean_uint8_dec_eq(v_x_414_, v___x_446_);
if (v___x_447_ == 0)
{
uint8_t v___x_448_; uint8_t v___x_449_; 
v___x_448_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13);
v___x_449_ = lean_uint8_dec_eq(v_x_414_, v___x_448_);
return v___x_449_;
}
else
{
return v___x_447_;
}
}
else
{
return v___x_445_;
}
}
else
{
return v___x_443_;
}
}
else
{
return v___x_441_;
}
}
else
{
return v___x_439_;
}
}
else
{
return v___x_437_;
}
}
else
{
return v___x_435_;
}
}
else
{
return v___x_433_;
}
}
else
{
return v___x_431_;
}
}
else
{
return v___x_429_;
}
}
else
{
return v___x_427_;
}
}
else
{
return v___x_425_;
}
}
else
{
return v___x_423_;
}
}
else
{
return v___x_421_;
}
}
else
{
return v___x_419_;
}
}
else
{
return v___x_417_;
}
}
v___jp_450_:
{
uint8_t v___x_451_; uint8_t v___x_452_; 
v___x_451_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3);
v___x_452_ = lean_uint8_dec_le(v___x_451_, v_x_414_);
if (v___x_452_ == 0)
{
goto v___jp_415_;
}
else
{
uint8_t v___x_453_; uint8_t v___x_454_; 
v___x_453_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4);
v___x_454_ = lean_uint8_dec_le(v_x_414_, v___x_453_);
if (v___x_454_ == 0)
{
goto v___jp_415_;
}
else
{
return v___x_454_;
}
}
}
v___jp_455_:
{
uint8_t v___x_456_; uint8_t v___x_457_; 
v___x_456_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5);
v___x_457_ = lean_uint8_dec_le(v___x_456_, v_x_414_);
if (v___x_457_ == 0)
{
goto v___jp_450_;
}
else
{
uint8_t v___x_458_; uint8_t v___x_459_; 
v___x_458_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6);
v___x_459_ = lean_uint8_dec_le(v_x_414_, v___x_458_);
if (v___x_459_ == 0)
{
goto v___jp_450_;
}
else
{
return v___x_459_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___boxed(lean_object* v_x_467_){
_start:
{
uint8_t v_x_boxed_468_; uint8_t v_res_469_; lean_object* v_r_470_; 
v_x_boxed_468_ = lean_unbox(v_x_467_);
v_res_469_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0(v_x_boxed_468_);
v_r_470_ = lean_box(v_res_469_);
return v_r_470_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1(uint8_t v___x_471_, uint8_t v___x_472_, uint8_t v_x_473_){
_start:
{
uint8_t v___x_518_; uint8_t v___x_519_; 
v___x_518_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_519_ = lean_uint8_dec_le(v___x_518_, v_x_473_);
if (v___x_519_ == 0)
{
goto v___jp_513_;
}
else
{
uint8_t v___x_520_; uint8_t v___x_521_; 
v___x_520_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_521_ = lean_uint8_dec_le(v_x_473_, v___x_520_);
if (v___x_521_ == 0)
{
goto v___jp_513_;
}
else
{
return v___x_472_;
}
}
v___jp_474_:
{
uint8_t v___x_475_; uint8_t v___x_476_; 
v___x_475_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1);
v___x_476_ = lean_uint8_dec_eq(v_x_473_, v___x_475_);
if (v___x_476_ == 0)
{
uint8_t v___x_477_; uint8_t v___x_478_; 
v___x_477_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2);
v___x_478_ = lean_uint8_dec_eq(v_x_473_, v___x_477_);
if (v___x_478_ == 0)
{
uint8_t v___x_479_; uint8_t v___x_480_; 
v___x_479_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0);
v___x_480_ = lean_uint8_dec_eq(v_x_473_, v___x_479_);
if (v___x_480_ == 0)
{
uint8_t v___x_481_; uint8_t v___x_482_; 
v___x_481_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1);
v___x_482_ = lean_uint8_dec_eq(v_x_473_, v___x_481_);
if (v___x_482_ == 0)
{
uint8_t v___x_483_; uint8_t v___x_484_; 
v___x_483_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2);
v___x_484_ = lean_uint8_dec_eq(v_x_473_, v___x_483_);
if (v___x_484_ == 0)
{
uint8_t v___x_485_; uint8_t v___x_486_; 
v___x_485_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3);
v___x_486_ = lean_uint8_dec_eq(v_x_473_, v___x_485_);
if (v___x_486_ == 0)
{
uint8_t v___x_487_; uint8_t v___x_488_; 
v___x_487_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4);
v___x_488_ = lean_uint8_dec_eq(v_x_473_, v___x_487_);
if (v___x_488_ == 0)
{
uint8_t v___x_489_; uint8_t v___x_490_; 
v___x_489_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5);
v___x_490_ = lean_uint8_dec_eq(v_x_473_, v___x_489_);
if (v___x_490_ == 0)
{
uint8_t v___x_491_; uint8_t v___x_492_; 
v___x_491_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6);
v___x_492_ = lean_uint8_dec_eq(v_x_473_, v___x_491_);
if (v___x_492_ == 0)
{
uint8_t v___x_493_; uint8_t v___x_494_; 
v___x_493_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7);
v___x_494_ = lean_uint8_dec_eq(v_x_473_, v___x_493_);
if (v___x_494_ == 0)
{
uint8_t v___x_495_; uint8_t v___x_496_; 
v___x_495_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8);
v___x_496_ = lean_uint8_dec_eq(v_x_473_, v___x_495_);
if (v___x_496_ == 0)
{
uint8_t v___x_497_; uint8_t v___x_498_; 
v___x_497_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0);
v___x_498_ = lean_uint8_dec_eq(v_x_473_, v___x_497_);
if (v___x_498_ == 0)
{
uint8_t v___x_499_; uint8_t v___x_500_; 
v___x_499_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9);
v___x_500_ = lean_uint8_dec_eq(v_x_473_, v___x_499_);
if (v___x_500_ == 0)
{
uint8_t v___x_501_; uint8_t v___x_502_; 
v___x_501_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10);
v___x_502_ = lean_uint8_dec_eq(v_x_473_, v___x_501_);
if (v___x_502_ == 0)
{
uint8_t v___x_503_; uint8_t v___x_504_; 
v___x_503_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11);
v___x_504_ = lean_uint8_dec_eq(v_x_473_, v___x_503_);
if (v___x_504_ == 0)
{
uint8_t v___x_505_; 
v___x_505_ = lean_uint8_dec_eq(v_x_473_, v___x_471_);
if (v___x_505_ == 0)
{
uint8_t v___x_506_; uint8_t v___x_507_; 
v___x_506_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13);
v___x_507_ = lean_uint8_dec_eq(v_x_473_, v___x_506_);
return v___x_507_;
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
else
{
return v___x_472_;
}
}
v___jp_508_:
{
uint8_t v___x_509_; uint8_t v___x_510_; 
v___x_509_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3);
v___x_510_ = lean_uint8_dec_le(v___x_509_, v_x_473_);
if (v___x_510_ == 0)
{
goto v___jp_474_;
}
else
{
uint8_t v___x_511_; uint8_t v___x_512_; 
v___x_511_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4);
v___x_512_ = lean_uint8_dec_le(v_x_473_, v___x_511_);
if (v___x_512_ == 0)
{
goto v___jp_474_;
}
else
{
return v___x_472_;
}
}
}
v___jp_513_:
{
uint8_t v___x_514_; uint8_t v___x_515_; 
v___x_514_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5);
v___x_515_ = lean_uint8_dec_le(v___x_514_, v_x_473_);
if (v___x_515_ == 0)
{
goto v___jp_508_;
}
else
{
uint8_t v___x_516_; uint8_t v___x_517_; 
v___x_516_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6);
v___x_517_ = lean_uint8_dec_le(v_x_473_, v___x_516_);
if (v___x_517_ == 0)
{
goto v___jp_508_;
}
else
{
return v___x_472_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1___boxed(lean_object* v___x_522_, lean_object* v___x_523_, lean_object* v_x_524_){
_start:
{
uint8_t v___x_4496__boxed_525_; uint8_t v___x_4497__boxed_526_; uint8_t v_x_boxed_527_; uint8_t v_res_528_; lean_object* v_r_529_; 
v___x_4496__boxed_525_ = lean_unbox(v___x_522_);
v___x_4497__boxed_526_ = lean_unbox(v___x_523_);
v_x_boxed_527_ = lean_unbox(v_x_524_);
v_res_528_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1(v___x_4496__boxed_525_, v___x_4497__boxed_526_, v_x_boxed_527_);
v_r_529_ = lean_box(v_res_528_);
return v_r_529_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo(lean_object* v_config_534_, lean_object* v_a_535_){
_start:
{
lean_object* v___y_537_; lean_object* v_userPassEncoded_538_; lean_object* v___y_539_; lean_object* v___y_543_; lean_object* v___y_544_; lean_object* v___y_545_; lean_object* v_lower_546_; lean_object* v_upper_547_; lean_object* v___y_554_; lean_object* v___y_555_; lean_object* v___y_556_; lean_object* v___y_557_; lean_object* v___y_558_; lean_object* v___y_559_; lean_object* v___y_562_; lean_object* v_pos_563_; lean_object* v_maxUserInfoLength_565_; lean_object* v___f_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v_snd_569_; lean_object* v_fst_570_; lean_object* v_fst_571_; lean_object* v_array_572_; lean_object* v_idx_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_625_; 
v_maxUserInfoLength_565_ = lean_ctor_get(v_config_534_, 2);
v___f_566_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__2));
v___x_567_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_535_);
v___x_568_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_566_, v_maxUserInfoLength_565_, v___x_567_, v_a_535_);
v_snd_569_ = lean_ctor_get(v___x_568_, 1);
lean_inc(v_snd_569_);
v_fst_570_ = lean_ctor_get(v___x_568_, 0);
lean_inc(v_fst_570_);
lean_dec_ref(v___x_568_);
v_fst_571_ = lean_ctor_get(v_snd_569_, 0);
lean_inc(v_fst_571_);
lean_dec(v_snd_569_);
v_array_572_ = lean_ctor_get(v_a_535_, 0);
v_idx_573_ = lean_ctor_get(v_a_535_, 1);
v_isSharedCheck_625_ = !lean_is_exclusive(v_a_535_);
if (v_isSharedCheck_625_ == 0)
{
v___x_575_ = v_a_535_;
v_isShared_576_ = v_isSharedCheck_625_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_idx_573_);
lean_inc(v_array_572_);
lean_dec(v_a_535_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_625_;
goto v_resetjp_574_;
}
v___jp_536_:
{
lean_object* v___x_540_; lean_object* v___x_541_; 
v___x_540_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_540_, 0, v___y_537_);
lean_ctor_set(v___x_540_, 1, v_userPassEncoded_538_);
v___x_541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_541_, 0, v___y_539_);
lean_ctor_set(v___x_541_, 1, v___x_540_);
return v___x_541_;
}
v___jp_542_:
{
lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; 
v___x_548_ = l_ByteArray_toByteSlice(v___y_543_, v_lower_546_, v_upper_547_);
v___x_549_ = l_ByteSlice_toByteArray(v___x_548_);
v___x_550_ = l_Std_Http_URI_EncodedUserInfo_ofByteArray_x3f(v___x_549_);
if (lean_obj_tag(v___x_550_) == 1)
{
v___y_537_ = v___y_544_;
v_userPassEncoded_538_ = v___x_550_;
v___y_539_ = v___y_545_;
goto v___jp_536_;
}
else
{
lean_object* v___x_551_; lean_object* v___x_552_; 
lean_dec(v___x_550_);
lean_dec_ref(v___y_544_);
v___x_551_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__1));
v___x_552_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_552_, 0, v___y_545_);
lean_ctor_set(v___x_552_, 1, v___x_551_);
return v___x_552_;
}
}
v___jp_553_:
{
uint8_t v___x_560_; 
v___x_560_ = lean_nat_dec_le(v___y_558_, v___y_555_);
if (v___x_560_ == 0)
{
lean_dec(v___y_558_);
v___y_543_ = v___y_554_;
v___y_544_ = v___y_556_;
v___y_545_ = v___y_557_;
v_lower_546_ = v___y_559_;
v_upper_547_ = v___y_555_;
goto v___jp_542_;
}
else
{
lean_dec(v___y_555_);
v___y_543_ = v___y_554_;
v___y_544_ = v___y_556_;
v___y_545_ = v___y_557_;
v_lower_546_ = v___y_559_;
v_upper_547_ = v___y_558_;
goto v___jp_542_;
}
}
v___jp_561_:
{
lean_object* v___x_564_; 
v___x_564_ = lean_box(0);
v___y_537_ = v___y_562_;
v_userPassEncoded_538_ = v___x_564_;
v___y_539_ = v_pos_563_;
goto v___jp_536_;
}
v_resetjp_574_:
{
lean_object* v_lower_578_; lean_object* v_upper_579_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___y_622_; uint8_t v___x_624_; 
v___x_619_ = lean_nat_add(v_idx_573_, v_fst_570_);
lean_dec(v_fst_570_);
v___x_620_ = lean_byte_array_size(v_array_572_);
v___x_624_ = lean_nat_dec_le(v_idx_573_, v___x_567_);
if (v___x_624_ == 0)
{
v___y_622_ = v_idx_573_;
goto v___jp_621_;
}
else
{
lean_dec(v_idx_573_);
v___y_622_ = v___x_567_;
goto v___jp_621_;
}
v___jp_577_:
{
lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; 
v___x_580_ = l_ByteArray_toByteSlice(v_array_572_, v_lower_578_, v_upper_579_);
v___x_581_ = l_ByteSlice_toByteArray(v___x_580_);
v___x_582_ = l_Std_Http_URI_EncodedUserInfo_ofByteArray_x3f(v___x_581_);
if (lean_obj_tag(v___x_582_) == 1)
{
lean_object* v_val_583_; lean_object* v_array_584_; lean_object* v_idx_585_; lean_object* v___x_586_; uint8_t v___x_587_; 
v_val_583_ = lean_ctor_get(v___x_582_, 0);
lean_inc(v_val_583_);
lean_dec_ref_known(v___x_582_, 1);
v_array_584_ = lean_ctor_get(v_fst_571_, 0);
v_idx_585_ = lean_ctor_get(v_fst_571_, 1);
v___x_586_ = lean_byte_array_size(v_array_584_);
v___x_587_ = lean_nat_dec_lt(v_idx_585_, v___x_586_);
if (v___x_587_ == 0)
{
lean_del_object(v___x_575_);
v___y_562_ = v_val_583_;
v_pos_563_ = v_fst_571_;
goto v___jp_561_;
}
else
{
uint8_t v___x_588_; uint8_t v___x_589_; uint8_t v___x_590_; 
v___x_588_ = lean_byte_array_fget(v_array_584_, v_idx_585_);
v___x_589_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_590_ = lean_uint8_dec_eq(v___x_588_, v___x_589_);
if (v___x_590_ == 0)
{
lean_del_object(v___x_575_);
v___y_562_ = v_val_583_;
v_pos_563_ = v_fst_571_;
goto v___jp_561_;
}
else
{
if (v___x_587_ == 0)
{
lean_object* v___x_591_; lean_object* v___x_593_; 
lean_dec(v_val_583_);
v___x_591_ = lean_box(0);
if (v_isShared_576_ == 0)
{
lean_ctor_set_tag(v___x_575_, 1);
lean_ctor_set(v___x_575_, 1, v___x_591_);
lean_ctor_set(v___x_575_, 0, v_fst_571_);
v___x_593_ = v___x_575_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_594_; 
v_reuseFailAlloc_594_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_594_, 0, v_fst_571_);
lean_ctor_set(v_reuseFailAlloc_594_, 1, v___x_591_);
v___x_593_ = v_reuseFailAlloc_594_;
goto v_reusejp_592_;
}
v_reusejp_592_:
{
return v___x_593_;
}
}
else
{
lean_object* v___x_596_; uint8_t v_isShared_597_; uint8_t v_isSharedCheck_612_; 
lean_inc(v_idx_585_);
lean_inc_ref(v_array_584_);
lean_del_object(v___x_575_);
v_isSharedCheck_612_ = !lean_is_exclusive(v_fst_571_);
if (v_isSharedCheck_612_ == 0)
{
lean_object* v_unused_613_; lean_object* v_unused_614_; 
v_unused_613_ = lean_ctor_get(v_fst_571_, 1);
lean_dec(v_unused_613_);
v_unused_614_ = lean_ctor_get(v_fst_571_, 0);
lean_dec(v_unused_614_);
v___x_596_ = v_fst_571_;
v_isShared_597_ = v_isSharedCheck_612_;
goto v_resetjp_595_;
}
else
{
lean_dec(v_fst_571_);
v___x_596_ = lean_box(0);
v_isShared_597_ = v_isSharedCheck_612_;
goto v_resetjp_595_;
}
v_resetjp_595_:
{
lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___f_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_604_; 
v___x_598_ = lean_box(v___x_589_);
v___x_599_ = lean_box(v___x_587_);
v___f_600_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1___boxed), 3, 2);
lean_closure_set(v___f_600_, 0, v___x_598_);
lean_closure_set(v___f_600_, 1, v___x_599_);
v___x_601_ = lean_unsigned_to_nat(1u);
v___x_602_ = lean_nat_add(v_idx_585_, v___x_601_);
lean_dec(v_idx_585_);
lean_inc(v___x_602_);
lean_inc_ref(v_array_584_);
if (v_isShared_597_ == 0)
{
lean_ctor_set(v___x_596_, 1, v___x_602_);
v___x_604_ = v___x_596_;
goto v_reusejp_603_;
}
else
{
lean_object* v_reuseFailAlloc_611_; 
v_reuseFailAlloc_611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_611_, 0, v_array_584_);
lean_ctor_set(v_reuseFailAlloc_611_, 1, v___x_602_);
v___x_604_ = v_reuseFailAlloc_611_;
goto v_reusejp_603_;
}
v_reusejp_603_:
{
lean_object* v___x_605_; lean_object* v_snd_606_; lean_object* v_fst_607_; lean_object* v_fst_608_; lean_object* v___x_609_; uint8_t v___x_610_; 
v___x_605_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_600_, v_maxUserInfoLength_565_, v___x_567_, v___x_604_);
v_snd_606_ = lean_ctor_get(v___x_605_, 1);
lean_inc(v_snd_606_);
v_fst_607_ = lean_ctor_get(v___x_605_, 0);
lean_inc(v_fst_607_);
lean_dec_ref(v___x_605_);
v_fst_608_ = lean_ctor_get(v_snd_606_, 0);
lean_inc(v_fst_608_);
lean_dec(v_snd_606_);
v___x_609_ = lean_nat_add(v___x_602_, v_fst_607_);
lean_dec(v_fst_607_);
v___x_610_ = lean_nat_dec_le(v___x_602_, v___x_567_);
if (v___x_610_ == 0)
{
v___y_554_ = v_array_584_;
v___y_555_ = v___x_586_;
v___y_556_ = v_val_583_;
v___y_557_ = v_fst_608_;
v___y_558_ = v___x_609_;
v___y_559_ = v___x_602_;
goto v___jp_553_;
}
else
{
lean_dec(v___x_602_);
v___y_554_ = v_array_584_;
v___y_555_ = v___x_586_;
v___y_556_ = v_val_583_;
v___y_557_ = v_fst_608_;
v___y_558_ = v___x_609_;
v___y_559_ = v___x_567_;
goto v___jp_553_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_615_; lean_object* v___x_617_; 
lean_dec(v___x_582_);
v___x_615_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__1));
if (v_isShared_576_ == 0)
{
lean_ctor_set_tag(v___x_575_, 1);
lean_ctor_set(v___x_575_, 1, v___x_615_);
lean_ctor_set(v___x_575_, 0, v_fst_571_);
v___x_617_ = v___x_575_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v_fst_571_);
lean_ctor_set(v_reuseFailAlloc_618_, 1, v___x_615_);
v___x_617_ = v_reuseFailAlloc_618_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
return v___x_617_;
}
}
}
v___jp_621_:
{
uint8_t v___x_623_; 
v___x_623_ = lean_nat_dec_le(v___x_619_, v___x_620_);
if (v___x_623_ == 0)
{
lean_dec(v___x_619_);
v_lower_578_ = v___y_622_;
v_upper_579_ = v___x_620_;
goto v___jp_577_;
}
else
{
v_lower_578_ = v___y_622_;
v_upper_579_ = v___x_619_;
goto v___jp_577_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___boxed(lean_object* v_config_626_, lean_object* v_a_627_){
_start:
{
lean_object* v_res_628_; 
v_res_628_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo(v_config_626_, v_a_627_);
lean_dec_ref(v_config_626_);
return v_res_628_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__0(void){
_start:
{
uint32_t v___x_629_; uint8_t v___x_630_; 
v___x_629_ = 70;
v___x_630_ = lean_uint32_to_uint8(v___x_629_);
return v___x_630_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__1(void){
_start:
{
uint32_t v___x_631_; uint8_t v___x_632_; 
v___x_631_ = 102;
v___x_632_ = lean_uint32_to_uint8(v___x_631_);
return v___x_632_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0(uint8_t v_x_633_){
_start:
{
uint8_t v___x_644_; uint8_t v___x_645_; 
v___x_644_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_645_ = lean_uint8_dec_eq(v_x_633_, v___x_644_);
if (v___x_645_ == 0)
{
uint8_t v___x_646_; uint8_t v___x_647_; 
v___x_646_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2);
v___x_647_ = lean_uint8_dec_eq(v_x_633_, v___x_646_);
if (v___x_647_ == 0)
{
uint8_t v___x_648_; uint8_t v___x_649_; 
v___x_648_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_649_ = lean_uint8_dec_le(v___x_648_, v_x_633_);
if (v___x_649_ == 0)
{
goto v___jp_639_;
}
else
{
uint8_t v___x_650_; uint8_t v___x_651_; 
v___x_650_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_651_ = lean_uint8_dec_le(v_x_633_, v___x_650_);
if (v___x_651_ == 0)
{
goto v___jp_639_;
}
else
{
return v___x_651_;
}
}
}
else
{
return v___x_647_;
}
}
else
{
return v___x_645_;
}
v___jp_634_:
{
uint8_t v___x_635_; uint8_t v___x_636_; 
v___x_635_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3);
v___x_636_ = lean_uint8_dec_le(v___x_635_, v_x_633_);
if (v___x_636_ == 0)
{
return v___x_636_;
}
else
{
uint8_t v___x_637_; uint8_t v___x_638_; 
v___x_637_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__0);
v___x_638_ = lean_uint8_dec_le(v_x_633_, v___x_637_);
return v___x_638_;
}
}
v___jp_639_:
{
uint8_t v___x_640_; uint8_t v___x_641_; 
v___x_640_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5);
v___x_641_ = lean_uint8_dec_le(v___x_640_, v_x_633_);
if (v___x_641_ == 0)
{
goto v___jp_634_;
}
else
{
uint8_t v___x_642_; uint8_t v___x_643_; 
v___x_642_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___closed__1);
v___x_643_ = lean_uint8_dec_le(v_x_633_, v___x_642_);
if (v___x_643_ == 0)
{
goto v___jp_634_;
}
else
{
return v___x_643_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___boxed(lean_object* v_x_652_){
_start:
{
uint8_t v_x_boxed_653_; uint8_t v_res_654_; lean_object* v_r_655_; 
v_x_boxed_653_ = lean_unbox(v_x_652_);
v_res_654_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0(v_x_boxed_653_);
v_r_655_ = lean_box(v_res_654_);
return v_r_655_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1(void){
_start:
{
uint32_t v___x_657_; uint8_t v___x_658_; 
v___x_657_ = 91;
v___x_658_ = lean_uint32_to_uint8(v___x_657_);
return v___x_658_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__3(void){
_start:
{
uint8_t v___x_660_; lean_object* v___x_661_; 
v___x_660_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1);
v___x_661_ = lean_uint8_to_nat(v___x_660_);
return v___x_661_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__4(void){
_start:
{
lean_object* v___x_662_; lean_object* v___x_663_; 
v___x_662_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__3);
v___x_663_ = l_Nat_reprFast(v___x_662_);
return v___x_663_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__5(void){
_start:
{
lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_664_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__4);
v___x_665_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2));
v___x_666_ = lean_string_append(v___x_665_, v___x_664_);
return v___x_666_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__7(void){
_start:
{
lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
v___x_668_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6));
v___x_669_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__5);
v___x_670_ = lean_string_append(v___x_669_, v___x_668_);
return v___x_670_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__8(void){
_start:
{
lean_object* v___x_671_; lean_object* v___x_672_; 
v___x_671_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__7);
v___x_672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_672_, 0, v___x_671_);
return v___x_672_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__10(void){
_start:
{
uint32_t v___x_674_; uint8_t v___x_675_; 
v___x_674_ = 93;
v___x_675_ = lean_uint32_to_uint8(v___x_674_);
return v___x_675_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__11(void){
_start:
{
uint8_t v___x_676_; lean_object* v___x_677_; 
v___x_676_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__10);
v___x_677_ = lean_uint8_to_nat(v___x_676_);
return v___x_677_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__12(void){
_start:
{
lean_object* v___x_678_; lean_object* v___x_679_; 
v___x_678_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__11, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__11_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__11);
v___x_679_ = l_Nat_reprFast(v___x_678_);
return v___x_679_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__13(void){
_start:
{
lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; 
v___x_680_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__12);
v___x_681_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2));
v___x_682_ = lean_string_append(v___x_681_, v___x_680_);
return v___x_682_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__14(void){
_start:
{
lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; 
v___x_683_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6));
v___x_684_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__13, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__13_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__13);
v___x_685_ = lean_string_append(v___x_684_, v___x_683_);
return v___x_685_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__15(void){
_start:
{
lean_object* v___x_686_; lean_object* v___x_687_; 
v___x_686_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__14, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__14_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__14);
v___x_687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_687_, 0, v___x_686_);
return v___x_687_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6(lean_object* v_a_691_){
_start:
{
lean_object* v___y_693_; lean_object* v___y_694_; lean_object* v_array_702_; lean_object* v_idx_703_; lean_object* v___x_704_; uint8_t v___x_705_; 
v_array_702_ = lean_ctor_get(v_a_691_, 0);
v_idx_703_ = lean_ctor_get(v_a_691_, 1);
v___x_704_ = lean_byte_array_size(v_array_702_);
v___x_705_ = lean_nat_dec_lt(v_idx_703_, v___x_704_);
if (v___x_705_ == 0)
{
lean_object* v___x_706_; lean_object* v___x_707_; 
v___x_706_ = lean_box(0);
v___x_707_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_707_, 0, v_a_691_);
lean_ctor_set(v___x_707_, 1, v___x_706_);
return v___x_707_;
}
else
{
uint8_t v___x_708_; uint8_t v_got_709_; uint8_t v___x_710_; 
v___x_708_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1);
v_got_709_ = lean_byte_array_fget(v_array_702_, v_idx_703_);
v___x_710_ = lean_uint8_dec_eq(v_got_709_, v___x_708_);
if (v___x_710_ == 0)
{
lean_object* v___x_711_; lean_object* v___x_712_; 
v___x_711_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__8);
v___x_712_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_712_, 0, v_a_691_);
lean_ctor_set(v___x_712_, 1, v___x_711_);
return v___x_712_;
}
else
{
lean_object* v___x_714_; uint8_t v_isShared_715_; uint8_t v_isSharedCheck_788_; 
lean_inc(v_idx_703_);
lean_inc_ref(v_array_702_);
v_isSharedCheck_788_ = !lean_is_exclusive(v_a_691_);
if (v_isSharedCheck_788_ == 0)
{
lean_object* v_unused_789_; lean_object* v_unused_790_; 
v_unused_789_ = lean_ctor_get(v_a_691_, 1);
lean_dec(v_unused_789_);
v_unused_790_ = lean_ctor_get(v_a_691_, 0);
lean_dec(v_unused_790_);
v___x_714_ = v_a_691_;
v_isShared_715_ = v_isSharedCheck_788_;
goto v_resetjp_713_;
}
else
{
lean_dec(v_a_691_);
v___x_714_ = lean_box(0);
v_isShared_715_ = v_isSharedCheck_788_;
goto v_resetjp_713_;
}
v_resetjp_713_:
{
lean_object* v___f_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_720_; 
v___f_716_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__9));
v___x_717_ = lean_unsigned_to_nat(1u);
v___x_718_ = lean_nat_add(v_idx_703_, v___x_717_);
lean_dec(v_idx_703_);
lean_inc(v___x_718_);
lean_inc_ref(v_array_702_);
if (v_isShared_715_ == 0)
{
lean_ctor_set(v___x_714_, 1, v___x_718_);
v___x_720_ = v___x_714_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_787_; 
v_reuseFailAlloc_787_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_787_, 0, v_array_702_);
lean_ctor_set(v_reuseFailAlloc_787_, 1, v___x_718_);
v___x_720_ = v_reuseFailAlloc_787_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v_snd_724_; lean_object* v_fst_725_; lean_object* v___x_727_; uint8_t v_isShared_728_; uint8_t v_isSharedCheck_786_; 
v___x_721_ = lean_unsigned_to_nat(256u);
v___x_722_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v___x_720_);
v___x_723_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_716_, v___x_721_, v___x_722_, v___x_720_);
v_snd_724_ = lean_ctor_get(v___x_723_, 1);
v_fst_725_ = lean_ctor_get(v___x_723_, 0);
v_isSharedCheck_786_ = !lean_is_exclusive(v___x_723_);
if (v_isSharedCheck_786_ == 0)
{
v___x_727_ = v___x_723_;
v_isShared_728_ = v_isSharedCheck_786_;
goto v_resetjp_726_;
}
else
{
lean_inc(v_snd_724_);
lean_inc(v_fst_725_);
lean_dec(v___x_723_);
v___x_727_ = lean_box(0);
v_isShared_728_ = v_isSharedCheck_786_;
goto v_resetjp_726_;
}
v_resetjp_726_:
{
lean_object* v_fst_729_; lean_object* v___x_731_; uint8_t v_isShared_732_; uint8_t v_isSharedCheck_784_; 
v_fst_729_ = lean_ctor_get(v_snd_724_, 0);
v_isSharedCheck_784_ = !lean_is_exclusive(v_snd_724_);
if (v_isSharedCheck_784_ == 0)
{
lean_object* v_unused_785_; 
v_unused_785_ = lean_ctor_get(v_snd_724_, 1);
lean_dec(v_unused_785_);
v___x_731_ = v_snd_724_;
v_isShared_732_ = v_isSharedCheck_784_;
goto v_resetjp_730_;
}
else
{
lean_inc(v_fst_729_);
lean_dec(v_snd_724_);
v___x_731_ = lean_box(0);
v_isShared_732_ = v_isSharedCheck_784_;
goto v_resetjp_730_;
}
v_resetjp_730_:
{
lean_object* v___y_734_; uint8_t v___x_768_; 
v___x_768_ = lean_nat_dec_eq(v_fst_725_, v___x_722_);
if (v___x_768_ == 0)
{
lean_object* v___x_769_; lean_object* v___y_771_; uint8_t v___x_779_; 
lean_dec_ref(v___x_720_);
v___x_769_ = lean_nat_add(v___x_718_, v_fst_725_);
lean_dec(v_fst_725_);
v___x_779_ = lean_nat_dec_le(v___x_718_, v___x_722_);
if (v___x_779_ == 0)
{
v___y_771_ = v___x_718_;
goto v___jp_770_;
}
else
{
lean_dec(v___x_718_);
v___y_771_ = v___x_722_;
goto v___jp_770_;
}
v___jp_770_:
{
uint8_t v___x_772_; 
v___x_772_ = lean_nat_dec_le(v___x_769_, v___x_704_);
if (v___x_772_ == 0)
{
lean_object* v___x_774_; 
lean_dec(v___x_769_);
if (v_isShared_728_ == 0)
{
lean_ctor_set(v___x_727_, 1, v___x_704_);
lean_ctor_set(v___x_727_, 0, v___y_771_);
v___x_774_ = v___x_727_;
goto v_reusejp_773_;
}
else
{
lean_object* v_reuseFailAlloc_775_; 
v_reuseFailAlloc_775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_775_, 0, v___y_771_);
lean_ctor_set(v_reuseFailAlloc_775_, 1, v___x_704_);
v___x_774_ = v_reuseFailAlloc_775_;
goto v_reusejp_773_;
}
v_reusejp_773_:
{
v___y_734_ = v___x_774_;
goto v___jp_733_;
}
}
else
{
lean_object* v___x_777_; 
if (v_isShared_728_ == 0)
{
lean_ctor_set(v___x_727_, 1, v___x_769_);
lean_ctor_set(v___x_727_, 0, v___y_771_);
v___x_777_ = v___x_727_;
goto v_reusejp_776_;
}
else
{
lean_object* v_reuseFailAlloc_778_; 
v_reuseFailAlloc_778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_778_, 0, v___y_771_);
lean_ctor_set(v_reuseFailAlloc_778_, 1, v___x_769_);
v___x_777_ = v_reuseFailAlloc_778_;
goto v_reusejp_776_;
}
v_reusejp_776_:
{
v___y_734_ = v___x_777_;
goto v___jp_733_;
}
}
}
}
else
{
lean_object* v___x_780_; lean_object* v___x_782_; 
lean_del_object(v___x_731_);
lean_dec(v_fst_729_);
lean_dec(v_fst_725_);
lean_dec(v___x_718_);
lean_dec_ref(v_array_702_);
v___x_780_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__17));
if (v_isShared_728_ == 0)
{
lean_ctor_set_tag(v___x_727_, 1);
lean_ctor_set(v___x_727_, 1, v___x_780_);
lean_ctor_set(v___x_727_, 0, v___x_720_);
v___x_782_ = v___x_727_;
goto v_reusejp_781_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v___x_720_);
lean_ctor_set(v_reuseFailAlloc_783_, 1, v___x_780_);
v___x_782_ = v_reuseFailAlloc_783_;
goto v_reusejp_781_;
}
v_reusejp_781_:
{
return v___x_782_;
}
}
v___jp_733_:
{
lean_object* v_array_735_; lean_object* v_idx_736_; lean_object* v___x_737_; uint8_t v___x_738_; 
v_array_735_ = lean_ctor_get(v_fst_729_, 0);
v_idx_736_ = lean_ctor_get(v_fst_729_, 1);
v___x_737_ = lean_byte_array_size(v_array_735_);
v___x_738_ = lean_nat_dec_lt(v_idx_736_, v___x_737_);
if (v___x_738_ == 0)
{
lean_object* v___x_739_; lean_object* v___x_741_; 
lean_dec_ref(v___y_734_);
lean_dec_ref(v_array_702_);
v___x_739_ = lean_box(0);
if (v_isShared_732_ == 0)
{
lean_ctor_set_tag(v___x_731_, 1);
lean_ctor_set(v___x_731_, 1, v___x_739_);
v___x_741_ = v___x_731_;
goto v_reusejp_740_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v_fst_729_);
lean_ctor_set(v_reuseFailAlloc_742_, 1, v___x_739_);
v___x_741_ = v_reuseFailAlloc_742_;
goto v_reusejp_740_;
}
v_reusejp_740_:
{
return v___x_741_;
}
}
else
{
uint8_t v___x_743_; uint8_t v_got_744_; uint8_t v___x_745_; 
v___x_743_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__10);
v_got_744_ = lean_byte_array_fget(v_array_735_, v_idx_736_);
v___x_745_ = lean_uint8_dec_eq(v_got_744_, v___x_743_);
if (v___x_745_ == 0)
{
lean_object* v___x_746_; lean_object* v___x_748_; 
lean_dec_ref(v___y_734_);
lean_dec_ref(v_array_702_);
v___x_746_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__15, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__15_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__15);
if (v_isShared_732_ == 0)
{
lean_ctor_set_tag(v___x_731_, 1);
lean_ctor_set(v___x_731_, 1, v___x_746_);
v___x_748_ = v___x_731_;
goto v_reusejp_747_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v_fst_729_);
lean_ctor_set(v_reuseFailAlloc_749_, 1, v___x_746_);
v___x_748_ = v_reuseFailAlloc_749_;
goto v_reusejp_747_;
}
v_reusejp_747_:
{
return v___x_748_;
}
}
else
{
lean_object* v___x_751_; uint8_t v_isShared_752_; uint8_t v_isSharedCheck_765_; 
lean_inc(v_idx_736_);
lean_inc_ref(v_array_735_);
lean_del_object(v___x_731_);
v_isSharedCheck_765_ = !lean_is_exclusive(v_fst_729_);
if (v_isSharedCheck_765_ == 0)
{
lean_object* v_unused_766_; lean_object* v_unused_767_; 
v_unused_766_ = lean_ctor_get(v_fst_729_, 1);
lean_dec(v_unused_766_);
v_unused_767_ = lean_ctor_get(v_fst_729_, 0);
lean_dec(v_unused_767_);
v___x_751_ = v_fst_729_;
v_isShared_752_ = v_isSharedCheck_765_;
goto v_resetjp_750_;
}
else
{
lean_dec(v_fst_729_);
v___x_751_ = lean_box(0);
v_isShared_752_ = v_isSharedCheck_765_;
goto v_resetjp_750_;
}
v_resetjp_750_:
{
lean_object* v_lower_753_; lean_object* v_upper_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_758_; 
v_lower_753_ = lean_ctor_get(v___y_734_, 0);
lean_inc(v_lower_753_);
v_upper_754_ = lean_ctor_get(v___y_734_, 1);
lean_inc(v_upper_754_);
lean_dec_ref(v___y_734_);
v___x_755_ = l_ByteArray_toByteSlice(v_array_702_, v_lower_753_, v_upper_754_);
v___x_756_ = lean_nat_add(v_idx_736_, v___x_717_);
lean_dec(v_idx_736_);
if (v_isShared_752_ == 0)
{
lean_ctor_set(v___x_751_, 1, v___x_756_);
v___x_758_ = v___x_751_;
goto v_reusejp_757_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v_array_735_);
lean_ctor_set(v_reuseFailAlloc_764_, 1, v___x_756_);
v___x_758_ = v_reuseFailAlloc_764_;
goto v_reusejp_757_;
}
v_reusejp_757_:
{
lean_object* v___x_759_; uint8_t v___x_760_; 
v___x_759_ = l_ByteSlice_toByteArray(v___x_755_);
v___x_760_ = lean_string_validate_utf8(v___x_759_);
if (v___x_760_ == 0)
{
lean_object* v___x_761_; lean_object* v___x_762_; 
lean_dec_ref(v___x_759_);
v___x_761_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7);
v___x_762_ = l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2(v___x_761_);
v___y_693_ = v___x_758_;
v___y_694_ = v___x_762_;
goto v___jp_692_;
}
else
{
lean_object* v___x_763_; 
v___x_763_ = lean_string_from_utf8_unchecked(v___x_759_);
v___y_693_ = v___x_758_;
v___y_694_ = v___x_763_;
goto v___jp_692_;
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
v___jp_692_:
{
lean_object* v___x_695_; 
v___x_695_ = lean_uv_pton_v6(v___y_694_);
if (lean_obj_tag(v___x_695_) == 1)
{
lean_object* v_val_696_; lean_object* v___x_697_; 
lean_dec_ref(v___y_694_);
v_val_696_ = lean_ctor_get(v___x_695_, 0);
lean_inc(v_val_696_);
lean_dec_ref_known(v___x_695_, 1);
v___x_697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_697_, 0, v___y_693_);
lean_ctor_set(v___x_697_, 1, v_val_696_);
return v___x_697_;
}
else
{
lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
lean_dec(v___x_695_);
v___x_698_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__0));
v___x_699_ = lean_string_append(v___x_698_, v___y_694_);
lean_dec_ref(v___y_694_);
v___x_700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_700_, 0, v___x_699_);
v___x_701_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_701_, 0, v___y_693_);
lean_ctor_set(v___x_701_, 1, v___x_700_);
return v___x_701_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___lam__0(uint8_t v_x_791_){
_start:
{
uint8_t v___x_792_; uint8_t v___x_793_; 
v___x_792_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2);
v___x_793_ = lean_uint8_dec_eq(v_x_791_, v___x_792_);
if (v___x_793_ == 0)
{
uint8_t v___x_794_; uint8_t v___x_795_; 
v___x_794_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_795_ = lean_uint8_dec_le(v___x_794_, v_x_791_);
if (v___x_795_ == 0)
{
return v___x_795_;
}
else
{
uint8_t v___x_796_; uint8_t v___x_797_; 
v___x_796_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_797_ = lean_uint8_dec_le(v_x_791_, v___x_796_);
return v___x_797_;
}
}
else
{
return v___x_793_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___lam__0___boxed(lean_object* v_x_798_){
_start:
{
uint8_t v_x_boxed_799_; uint8_t v_res_800_; lean_object* v_r_801_; 
v_x_boxed_799_ = lean_unbox(v_x_798_);
v_res_800_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___lam__0(v_x_boxed_799_);
v_r_801_ = lean_box(v_res_800_);
return v_r_801_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4(lean_object* v_a_804_){
_start:
{
lean_object* v___f_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v_snd_809_; lean_object* v_fst_810_; lean_object* v___x_812_; uint8_t v_isShared_813_; uint8_t v_isSharedCheck_855_; 
v___f_805_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___closed__0));
v___x_806_ = lean_unsigned_to_nat(256u);
v___x_807_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_804_);
v___x_808_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_805_, v___x_806_, v___x_807_, v_a_804_);
v_snd_809_ = lean_ctor_get(v___x_808_, 1);
v_fst_810_ = lean_ctor_get(v___x_808_, 0);
v_isSharedCheck_855_ = !lean_is_exclusive(v___x_808_);
if (v_isSharedCheck_855_ == 0)
{
v___x_812_ = v___x_808_;
v_isShared_813_ = v_isSharedCheck_855_;
goto v_resetjp_811_;
}
else
{
lean_inc(v_snd_809_);
lean_inc(v_fst_810_);
lean_dec(v___x_808_);
v___x_812_ = lean_box(0);
v_isShared_813_ = v_isSharedCheck_855_;
goto v_resetjp_811_;
}
v_resetjp_811_:
{
lean_object* v_fst_814_; lean_object* v___x_816_; uint8_t v_isShared_817_; uint8_t v_isSharedCheck_853_; 
v_fst_814_ = lean_ctor_get(v_snd_809_, 0);
v_isSharedCheck_853_ = !lean_is_exclusive(v_snd_809_);
if (v_isSharedCheck_853_ == 0)
{
lean_object* v_unused_854_; 
v_unused_854_ = lean_ctor_get(v_snd_809_, 1);
lean_dec(v_unused_854_);
v___x_816_ = v_snd_809_;
v_isShared_817_ = v_isSharedCheck_853_;
goto v_resetjp_815_;
}
else
{
lean_inc(v_fst_814_);
lean_dec(v_snd_809_);
v___x_816_ = lean_box(0);
v_isShared_817_ = v_isSharedCheck_853_;
goto v_resetjp_815_;
}
v_resetjp_815_:
{
lean_object* v___y_819_; uint8_t v___x_831_; 
v___x_831_ = lean_nat_dec_eq(v_fst_810_, v___x_807_);
if (v___x_831_ == 0)
{
lean_object* v_array_832_; lean_object* v_idx_833_; lean_object* v_lower_835_; lean_object* v_upper_836_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___y_846_; uint8_t v___x_848_; 
lean_del_object(v___x_812_);
v_array_832_ = lean_ctor_get(v_a_804_, 0);
lean_inc_ref(v_array_832_);
v_idx_833_ = lean_ctor_get(v_a_804_, 1);
lean_inc(v_idx_833_);
lean_dec_ref(v_a_804_);
v___x_843_ = lean_nat_add(v_idx_833_, v_fst_810_);
lean_dec(v_fst_810_);
v___x_844_ = lean_byte_array_size(v_array_832_);
v___x_848_ = lean_nat_dec_le(v_idx_833_, v___x_807_);
if (v___x_848_ == 0)
{
v___y_846_ = v_idx_833_;
goto v___jp_845_;
}
else
{
lean_dec(v_idx_833_);
v___y_846_ = v___x_807_;
goto v___jp_845_;
}
v___jp_834_:
{
lean_object* v___x_837_; lean_object* v___x_838_; uint8_t v___x_839_; 
v___x_837_ = l_ByteArray_toByteSlice(v_array_832_, v_lower_835_, v_upper_836_);
v___x_838_ = l_ByteSlice_toByteArray(v___x_837_);
v___x_839_ = lean_string_validate_utf8(v___x_838_);
if (v___x_839_ == 0)
{
lean_object* v___x_840_; lean_object* v___x_841_; 
lean_dec_ref(v___x_838_);
v___x_840_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7);
v___x_841_ = l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2(v___x_840_);
v___y_819_ = v___x_841_;
goto v___jp_818_;
}
else
{
lean_object* v___x_842_; 
v___x_842_ = lean_string_from_utf8_unchecked(v___x_838_);
v___y_819_ = v___x_842_;
goto v___jp_818_;
}
}
v___jp_845_:
{
uint8_t v___x_847_; 
v___x_847_ = lean_nat_dec_le(v___x_843_, v___x_844_);
if (v___x_847_ == 0)
{
lean_dec(v___x_843_);
v_lower_835_ = v___y_846_;
v_upper_836_ = v___x_844_;
goto v___jp_834_;
}
else
{
v_lower_835_ = v___y_846_;
v_upper_836_ = v___x_843_;
goto v___jp_834_;
}
}
}
else
{
lean_object* v___x_849_; lean_object* v___x_851_; 
lean_del_object(v___x_816_);
lean_dec(v_fst_814_);
lean_dec(v_fst_810_);
v___x_849_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__17));
if (v_isShared_813_ == 0)
{
lean_ctor_set_tag(v___x_812_, 1);
lean_ctor_set(v___x_812_, 1, v___x_849_);
lean_ctor_set(v___x_812_, 0, v_a_804_);
v___x_851_ = v___x_812_;
goto v_reusejp_850_;
}
else
{
lean_object* v_reuseFailAlloc_852_; 
v_reuseFailAlloc_852_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_852_, 0, v_a_804_);
lean_ctor_set(v_reuseFailAlloc_852_, 1, v___x_849_);
v___x_851_ = v_reuseFailAlloc_852_;
goto v_reusejp_850_;
}
v_reusejp_850_:
{
return v___x_851_;
}
}
v___jp_818_:
{
lean_object* v___x_820_; 
v___x_820_ = lean_uv_pton_v4(v___y_819_);
if (lean_obj_tag(v___x_820_) == 1)
{
lean_object* v_val_821_; lean_object* v___x_823_; 
lean_dec_ref(v___y_819_);
v_val_821_ = lean_ctor_get(v___x_820_, 0);
lean_inc(v_val_821_);
lean_dec_ref_known(v___x_820_, 1);
if (v_isShared_817_ == 0)
{
lean_ctor_set(v___x_816_, 1, v_val_821_);
v___x_823_ = v___x_816_;
goto v_reusejp_822_;
}
else
{
lean_object* v_reuseFailAlloc_824_; 
v_reuseFailAlloc_824_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_824_, 0, v_fst_814_);
lean_ctor_set(v_reuseFailAlloc_824_, 1, v_val_821_);
v___x_823_ = v_reuseFailAlloc_824_;
goto v_reusejp_822_;
}
v_reusejp_822_:
{
return v___x_823_;
}
}
else
{
lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_829_; 
lean_dec(v___x_820_);
v___x_825_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4___closed__1));
v___x_826_ = lean_string_append(v___x_825_, v___y_819_);
lean_dec_ref(v___y_819_);
v___x_827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_827_, 0, v___x_826_);
if (v_isShared_817_ == 0)
{
lean_ctor_set_tag(v___x_816_, 1);
lean_ctor_set(v___x_816_, 1, v___x_827_);
v___x_829_ = v___x_816_;
goto v_reusejp_828_;
}
else
{
lean_object* v_reuseFailAlloc_830_; 
v_reuseFailAlloc_830_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_830_, 0, v_fst_814_);
lean_ctor_set(v_reuseFailAlloc_830_, 1, v___x_827_);
v___x_829_ = v_reuseFailAlloc_830_;
goto v_reusejp_828_;
}
v_reusejp_828_:
{
return v___x_829_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg(){
_start:
{
lean_object* v___x_859_; 
v___x_859_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0));
return v___x_859_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___boxed(lean_object* v___dummy_860_){
_start:
{
lean_object* v_res_861_; 
v_res_861_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg();
return v_res_861_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0(void){
_start:
{
lean_object* v___x_862_; 
v___x_862_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg();
return v___x_862_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0(lean_object* v_s_863_){
_start:
{
lean_object* v___x_864_; 
v___x_864_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0);
return v___x_864_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___boxed(lean_object* v_s_865_){
_start:
{
lean_object* v_res_866_; 
v_res_866_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0(v_s_865_);
lean_dec_ref(v_s_865_);
return v_res_866_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0(uint8_t v___x_867_, uint8_t v_x_868_){
_start:
{
uint8_t v___x_884_; uint8_t v___x_885_; 
v___x_884_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_885_ = lean_uint8_dec_le(v___x_884_, v_x_868_);
if (v___x_885_ == 0)
{
goto v___jp_879_;
}
else
{
uint8_t v___x_886_; uint8_t v___x_887_; 
v___x_886_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_887_ = lean_uint8_dec_le(v_x_868_, v___x_886_);
if (v___x_887_ == 0)
{
goto v___jp_879_;
}
else
{
return v___x_867_;
}
}
v___jp_869_:
{
uint8_t v___x_870_; uint8_t v___x_871_; 
v___x_870_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1);
v___x_871_ = lean_uint8_dec_eq(v_x_868_, v___x_870_);
if (v___x_871_ == 0)
{
uint8_t v___x_872_; uint8_t v___x_873_; 
v___x_872_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2);
v___x_873_ = lean_uint8_dec_eq(v_x_868_, v___x_872_);
return v___x_873_;
}
else
{
return v___x_867_;
}
}
v___jp_874_:
{
uint8_t v___x_875_; uint8_t v___x_876_; 
v___x_875_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3);
v___x_876_ = lean_uint8_dec_le(v___x_875_, v_x_868_);
if (v___x_876_ == 0)
{
goto v___jp_869_;
}
else
{
uint8_t v___x_877_; uint8_t v___x_878_; 
v___x_877_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4);
v___x_878_ = lean_uint8_dec_le(v_x_868_, v___x_877_);
if (v___x_878_ == 0)
{
goto v___jp_869_;
}
else
{
return v___x_867_;
}
}
}
v___jp_879_:
{
uint8_t v___x_880_; uint8_t v___x_881_; 
v___x_880_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5);
v___x_881_ = lean_uint8_dec_le(v___x_880_, v_x_868_);
if (v___x_881_ == 0)
{
goto v___jp_874_;
}
else
{
uint8_t v___x_882_; uint8_t v___x_883_; 
v___x_882_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6);
v___x_883_ = lean_uint8_dec_le(v_x_868_, v___x_882_);
if (v___x_883_ == 0)
{
goto v___jp_874_;
}
else
{
return v___x_867_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0___boxed(lean_object* v___x_888_, lean_object* v_x_889_){
_start:
{
uint8_t v___x_12771__boxed_890_; uint8_t v_x_boxed_891_; uint8_t v_res_892_; lean_object* v_r_893_; 
v___x_12771__boxed_890_ = lean_unbox(v___x_888_);
v_x_boxed_891_ = lean_unbox(v_x_889_);
v_res_892_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0(v___x_12771__boxed_890_, v_x_boxed_891_);
v_r_893_ = lean_box(v_res_892_);
return v_r_893_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg(lean_object* v___x_894_, lean_object* v___x_895_, lean_object* v_a_896_, uint8_t v_b_897_){
_start:
{
if (lean_obj_tag(v_a_896_) == 0)
{
lean_object* v_currPos_898_; lean_object* v_searcher_899_; lean_object* v___x_901_; uint8_t v_isShared_902_; uint8_t v_isSharedCheck_913_; 
v_currPos_898_ = lean_ctor_get(v_a_896_, 0);
v_searcher_899_ = lean_ctor_get(v_a_896_, 1);
v_isSharedCheck_913_ = !lean_is_exclusive(v_a_896_);
if (v_isSharedCheck_913_ == 0)
{
v___x_901_ = v_a_896_;
v_isShared_902_ = v_isSharedCheck_913_;
goto v_resetjp_900_;
}
else
{
lean_inc(v_searcher_899_);
lean_inc(v_currPos_898_);
lean_dec(v_a_896_);
v___x_901_ = lean_box(0);
v_isShared_902_ = v_isSharedCheck_913_;
goto v_resetjp_900_;
}
v_resetjp_900_:
{
uint8_t v___x_903_; uint8_t v_decide_904_; 
v___x_903_ = 0;
v_decide_904_ = lean_nat_dec_eq(v_searcher_899_, v___x_895_);
if (v_decide_904_ == 0)
{
uint32_t v___x_905_; uint32_t v___x_906_; uint8_t v___x_907_; 
v___x_905_ = 46;
v___x_906_ = lean_string_utf8_get_fast(v___x_894_, v_searcher_899_);
v___x_907_ = lean_uint32_dec_eq(v___x_906_, v___x_905_);
if (v___x_907_ == 0)
{
lean_object* v___x_908_; lean_object* v___x_910_; 
v___x_908_ = lean_string_utf8_next_fast(v___x_894_, v_searcher_899_);
lean_dec(v_searcher_899_);
if (v_isShared_902_ == 0)
{
lean_ctor_set(v___x_901_, 1, v___x_908_);
v___x_910_ = v___x_901_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v_currPos_898_);
lean_ctor_set(v_reuseFailAlloc_912_, 1, v___x_908_);
v___x_910_ = v_reuseFailAlloc_912_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
v_a_896_ = v___x_910_;
goto _start;
}
}
else
{
lean_del_object(v___x_901_);
lean_dec(v_searcher_899_);
lean_dec(v_currPos_898_);
return v___x_903_;
}
}
else
{
lean_del_object(v___x_901_);
lean_dec(v_searcher_899_);
lean_dec(v_currPos_898_);
return v___x_903_;
}
}
}
else
{
return v_b_897_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg___boxed(lean_object* v___x_914_, lean_object* v___x_915_, lean_object* v_a_916_, lean_object* v_b_917_){
_start:
{
uint8_t v_b_boxed_918_; uint8_t v_res_919_; lean_object* v_r_920_; 
v_b_boxed_918_ = lean_unbox(v_b_917_);
v_res_919_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg(v___x_914_, v___x_915_, v_a_916_, v_b_boxed_918_);
lean_dec(v___x_915_);
lean_dec_ref(v___x_914_);
v_r_920_ = lean_box(v_res_919_);
return v_r_920_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg(uint8_t v___x_921_, lean_object* v___x_922_, lean_object* v___x_923_, lean_object* v___x_924_, lean_object* v_a_925_, uint8_t v_b_926_){
_start:
{
uint8_t v___y_928_; lean_object* v_it_929_; lean_object* v_startInclusive_930_; lean_object* v_endExclusive_931_; uint8_t v___y_936_; 
if (v___x_921_ == 0)
{
uint8_t v___x_962_; 
v___x_962_ = 1;
v___y_936_ = v___x_962_;
goto v___jp_935_;
}
else
{
uint8_t v___x_963_; 
v___x_963_ = 0;
v___y_936_ = v___x_963_;
goto v___jp_935_;
}
v___jp_927_:
{
lean_object* v___x_932_; uint8_t v___x_933_; 
v___x_932_ = lean_string_utf8_extract_fast(v___x_922_, v_startInclusive_930_, v_endExclusive_931_);
lean_dec(v_endExclusive_931_);
lean_dec(v_startInclusive_930_);
v___x_933_ = l_Std_Http_URI_isValidDomainLabel(v___x_932_);
if (v___x_933_ == 0)
{
lean_dec(v_it_929_);
lean_dec(v___x_924_);
return v___x_933_;
}
else
{
v_a_925_ = v_it_929_;
v_b_926_ = v___y_928_;
goto _start;
}
}
v___jp_935_:
{
if (lean_obj_tag(v_a_925_) == 0)
{
lean_object* v_currPos_937_; lean_object* v_searcher_938_; lean_object* v___x_940_; uint8_t v_isShared_941_; uint8_t v_isSharedCheck_961_; 
v_currPos_937_ = lean_ctor_get(v_a_925_, 0);
v_searcher_938_ = lean_ctor_get(v_a_925_, 1);
v_isSharedCheck_961_ = !lean_is_exclusive(v_a_925_);
if (v_isSharedCheck_961_ == 0)
{
v___x_940_ = v_a_925_;
v_isShared_941_ = v_isSharedCheck_961_;
goto v_resetjp_939_;
}
else
{
lean_inc(v_searcher_938_);
lean_inc(v_currPos_937_);
lean_dec(v_a_925_);
v___x_940_ = lean_box(0);
v_isShared_941_ = v_isSharedCheck_961_;
goto v_resetjp_939_;
}
v_resetjp_939_:
{
uint8_t v_decide_942_; 
v_decide_942_ = lean_nat_dec_eq(v_searcher_938_, v___x_924_);
if (v_decide_942_ == 0)
{
uint32_t v___x_943_; uint32_t v___x_944_; uint8_t v___x_945_; 
v___x_943_ = 46;
v___x_944_ = lean_string_utf8_get_fast(v___x_922_, v_searcher_938_);
v___x_945_ = lean_uint32_dec_eq(v___x_944_, v___x_943_);
if (v___x_945_ == 0)
{
lean_object* v___x_946_; lean_object* v___x_948_; 
v___x_946_ = lean_string_utf8_next_fast(v___x_922_, v_searcher_938_);
lean_dec(v_searcher_938_);
if (v_isShared_941_ == 0)
{
lean_ctor_set(v___x_940_, 1, v___x_946_);
v___x_948_ = v___x_940_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v_currPos_937_);
lean_ctor_set(v_reuseFailAlloc_950_, 1, v___x_946_);
v___x_948_ = v_reuseFailAlloc_950_;
goto v_reusejp_947_;
}
v_reusejp_947_:
{
v_a_925_ = v___x_948_;
goto _start;
}
}
else
{
lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v_slice_954_; lean_object* v_nextIt_956_; 
v___x_951_ = lean_string_utf8_next_fast(v___x_922_, v_searcher_938_);
v___x_952_ = lean_nat_sub(v___x_951_, v_searcher_938_);
v___x_953_ = lean_nat_add(v_searcher_938_, v___x_952_);
lean_dec(v___x_952_);
v_slice_954_ = l_String_Slice_subslice_x21(v___x_923_, v_currPos_937_, v_searcher_938_);
lean_inc(v___x_953_);
if (v_isShared_941_ == 0)
{
lean_ctor_set(v___x_940_, 1, v___x_953_);
lean_ctor_set(v___x_940_, 0, v___x_953_);
v_nextIt_956_ = v___x_940_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v___x_953_);
lean_ctor_set(v_reuseFailAlloc_959_, 1, v___x_953_);
v_nextIt_956_ = v_reuseFailAlloc_959_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
lean_object* v_startInclusive_957_; lean_object* v_endExclusive_958_; 
v_startInclusive_957_ = lean_ctor_get(v_slice_954_, 0);
lean_inc(v_startInclusive_957_);
v_endExclusive_958_ = lean_ctor_get(v_slice_954_, 1);
lean_inc(v_endExclusive_958_);
lean_dec_ref(v_slice_954_);
v___y_928_ = v___y_936_;
v_it_929_ = v_nextIt_956_;
v_startInclusive_930_ = v_startInclusive_957_;
v_endExclusive_931_ = v_endExclusive_958_;
goto v___jp_927_;
}
}
}
else
{
lean_object* v___x_960_; 
lean_del_object(v___x_940_);
lean_dec(v_searcher_938_);
v___x_960_ = lean_box(1);
lean_inc(v___x_924_);
v___y_928_ = v___y_936_;
v_it_929_ = v___x_960_;
v_startInclusive_930_ = v_currPos_937_;
v_endExclusive_931_ = v___x_924_;
goto v___jp_927_;
}
}
}
else
{
lean_dec(v___x_924_);
return v_b_926_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg___boxed(lean_object* v___x_964_, lean_object* v___x_965_, lean_object* v___x_966_, lean_object* v___x_967_, lean_object* v_a_968_, lean_object* v_b_969_){
_start:
{
uint8_t v___x_12858__boxed_970_; uint8_t v_b_boxed_971_; uint8_t v_res_972_; lean_object* v_r_973_; 
v___x_12858__boxed_970_ = lean_unbox(v___x_964_);
v_b_boxed_971_ = lean_unbox(v_b_969_);
v_res_972_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg(v___x_12858__boxed_970_, v___x_965_, v___x_966_, v___x_967_, v_a_968_, v_b_boxed_971_);
lean_dec_ref(v___x_966_);
lean_dec_ref(v___x_965_);
v_r_973_ = lean_box(v_res_972_);
return v_r_973_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost(lean_object* v_config_981_, lean_object* v_a_982_){
_start:
{
lean_object* v___y_984_; lean_object* v___y_985_; lean_object* v___y_991_; lean_object* v___y_992_; lean_object* v___y_993_; uint8_t v___y_994_; lean_object* v___y_998_; uint8_t v___y_999_; lean_object* v___y_1000_; lean_object* v___y_1001_; lean_object* v___y_1002_; lean_object* v___y_1003_; uint8_t v___y_1004_; lean_object* v___y_1005_; lean_object* v___y_1006_; uint8_t v___y_1007_; lean_object* v___y_1014_; uint8_t v___y_1015_; lean_object* v___y_1016_; lean_object* v___y_1017_; lean_object* v_lower_1018_; lean_object* v_upper_1019_; lean_object* v___y_1032_; lean_object* v___y_1033_; lean_object* v___y_1034_; lean_object* v___y_1035_; uint8_t v___y_1036_; lean_object* v___y_1037_; lean_object* v___y_1038_; lean_object* v___y_1041_; lean_object* v___y_1042_; lean_object* v___y_1065_; lean_object* v_pos_1066_; lean_object* v___y_1090_; lean_object* v_pos_1091_; lean_object* v_res_1092_; lean_object* v_array_1093_; lean_object* v_idx_1094_; lean_object* v_pos_1096_; lean_object* v_res_1097_; lean_object* v___x_1106_; uint8_t v___x_1107_; 
v_array_1093_ = lean_ctor_get(v_a_982_, 0);
v_idx_1094_ = lean_ctor_get(v_a_982_, 1);
v___x_1106_ = lean_byte_array_size(v_array_1093_);
v___x_1107_ = lean_nat_dec_lt(v_idx_1094_, v___x_1106_);
if (v___x_1107_ == 0)
{
lean_object* v___x_1108_; 
lean_inc(v_idx_1094_);
lean_inc_ref(v_array_1093_);
v___x_1108_ = lean_box(0);
v_pos_1096_ = v_a_982_;
v_res_1097_ = v___x_1108_;
goto v___jp_1095_;
}
else
{
uint8_t v___x_1109_; uint8_t v___x_1110_; uint8_t v___x_1111_; 
v___x_1109_ = lean_byte_array_fget(v_array_1093_, v_idx_1094_);
v___x_1110_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1);
v___x_1111_ = lean_uint8_dec_eq(v___x_1109_, v___x_1110_);
if (v___x_1111_ == 0)
{
lean_object* v___x_1112_; 
lean_inc(v_idx_1094_);
lean_inc_ref(v_array_1093_);
v___x_1112_ = lean_box(0);
v_pos_1096_ = v_a_982_;
v_res_1097_ = v___x_1112_;
goto v___jp_1095_;
}
else
{
lean_object* v___x_1113_; 
v___x_1113_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6(v_a_982_);
if (lean_obj_tag(v___x_1113_) == 0)
{
lean_object* v_pos_1114_; lean_object* v_res_1115_; lean_object* v___x_1117_; uint8_t v_isShared_1118_; uint8_t v_isSharedCheck_1123_; 
v_pos_1114_ = lean_ctor_get(v___x_1113_, 0);
v_res_1115_ = lean_ctor_get(v___x_1113_, 1);
v_isSharedCheck_1123_ = !lean_is_exclusive(v___x_1113_);
if (v_isSharedCheck_1123_ == 0)
{
v___x_1117_ = v___x_1113_;
v_isShared_1118_ = v_isSharedCheck_1123_;
goto v_resetjp_1116_;
}
else
{
lean_inc(v_res_1115_);
lean_inc(v_pos_1114_);
lean_dec(v___x_1113_);
v___x_1117_ = lean_box(0);
v_isShared_1118_ = v_isSharedCheck_1123_;
goto v_resetjp_1116_;
}
v_resetjp_1116_:
{
lean_object* v___x_1119_; lean_object* v___x_1121_; 
v___x_1119_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1119_, 0, v_res_1115_);
if (v_isShared_1118_ == 0)
{
lean_ctor_set(v___x_1117_, 1, v___x_1119_);
v___x_1121_ = v___x_1117_;
goto v_reusejp_1120_;
}
else
{
lean_object* v_reuseFailAlloc_1122_; 
v_reuseFailAlloc_1122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1122_, 0, v_pos_1114_);
lean_ctor_set(v_reuseFailAlloc_1122_, 1, v___x_1119_);
v___x_1121_ = v_reuseFailAlloc_1122_;
goto v_reusejp_1120_;
}
v_reusejp_1120_:
{
return v___x_1121_;
}
}
}
else
{
lean_object* v_pos_1124_; lean_object* v_err_1125_; lean_object* v___x_1127_; uint8_t v_isShared_1128_; uint8_t v_isSharedCheck_1132_; 
v_pos_1124_ = lean_ctor_get(v___x_1113_, 0);
v_err_1125_ = lean_ctor_get(v___x_1113_, 1);
v_isSharedCheck_1132_ = !lean_is_exclusive(v___x_1113_);
if (v_isSharedCheck_1132_ == 0)
{
v___x_1127_ = v___x_1113_;
v_isShared_1128_ = v_isSharedCheck_1132_;
goto v_resetjp_1126_;
}
else
{
lean_inc(v_err_1125_);
lean_inc(v_pos_1124_);
lean_dec(v___x_1113_);
v___x_1127_ = lean_box(0);
v_isShared_1128_ = v_isSharedCheck_1132_;
goto v_resetjp_1126_;
}
v_resetjp_1126_:
{
lean_object* v___x_1130_; 
if (v_isShared_1128_ == 0)
{
v___x_1130_ = v___x_1127_;
goto v_reusejp_1129_;
}
else
{
lean_object* v_reuseFailAlloc_1131_; 
v_reuseFailAlloc_1131_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1131_, 0, v_pos_1124_);
lean_ctor_set(v_reuseFailAlloc_1131_, 1, v_err_1125_);
v___x_1130_ = v_reuseFailAlloc_1131_;
goto v_reusejp_1129_;
}
v_reusejp_1129_:
{
return v___x_1130_;
}
}
}
}
}
v___jp_983_:
{
lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; 
v___x_986_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__0));
v___x_987_ = lean_string_append(v___x_986_, v___y_984_);
lean_dec_ref(v___y_984_);
v___x_988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_988_, 0, v___x_987_);
v___x_989_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_989_, 0, v___y_985_);
lean_ctor_set(v___x_989_, 1, v___x_988_);
return v___x_989_;
}
v___jp_990_:
{
if (v___y_994_ == 0)
{
lean_dec_ref(v___y_991_);
v___y_984_ = v___y_992_;
v___y_985_ = v___y_993_;
goto v___jp_983_;
}
else
{
lean_object* v___x_995_; lean_object* v___x_996_; 
lean_dec_ref(v___y_992_);
v___x_995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_995_, 0, v___y_991_);
v___x_996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_996_, 0, v___y_993_);
lean_ctor_set(v___x_996_, 1, v___x_995_);
return v___x_996_;
}
}
v___jp_997_:
{
if (v___y_1007_ == 0)
{
lean_dec(v___y_1006_);
lean_dec(v___y_1002_);
lean_dec_ref(v___y_1001_);
lean_dec_ref(v___y_1000_);
lean_dec(v___y_998_);
v___y_984_ = v___y_1003_;
v___y_985_ = v___y_1005_;
goto v___jp_983_;
}
else
{
uint8_t v___x_1008_; 
lean_inc(v___y_1006_);
v___x_1008_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg(v___y_999_, v___y_1001_, v___y_1000_, v___y_1006_, v___y_998_, v___y_1007_);
lean_dec_ref(v___y_1000_);
if (v___x_1008_ == 0)
{
lean_dec(v___y_1006_);
lean_dec(v___y_1002_);
lean_dec_ref(v___y_1001_);
v___y_984_ = v___y_1003_;
v___y_985_ = v___y_1005_;
goto v___jp_983_;
}
else
{
lean_object* v___x_1009_; lean_object* v___x_1010_; uint8_t v___x_1011_; 
v___x_1009_ = lean_string_length(v___y_1001_);
v___x_1010_ = lean_unsigned_to_nat(255u);
v___x_1011_ = lean_nat_dec_le(v___x_1009_, v___x_1010_);
if (v___x_1011_ == 0)
{
lean_dec(v___y_1006_);
lean_dec(v___y_1002_);
lean_dec_ref(v___y_1001_);
v___y_984_ = v___y_1003_;
v___y_985_ = v___y_1005_;
goto v___jp_983_;
}
else
{
uint8_t v___x_1012_; 
v___x_1012_ = lean_nat_dec_eq(v___y_1006_, v___y_1002_);
lean_dec(v___y_1002_);
lean_dec(v___y_1006_);
if (v___x_1012_ == 0)
{
v___y_991_ = v___y_1001_;
v___y_992_ = v___y_1003_;
v___y_993_ = v___y_1005_;
v___y_994_ = v___x_1011_;
goto v___jp_990_;
}
else
{
v___y_991_ = v___y_1001_;
v___y_992_ = v___y_1003_;
v___y_993_ = v___y_1005_;
v___y_994_ = v___y_1004_;
goto v___jp_990_;
}
}
}
}
}
v___jp_1013_:
{
lean_object* v___x_1020_; lean_object* v___x_1021_; uint8_t v___x_1022_; 
v___x_1020_ = l_ByteArray_toByteSlice(v___y_1016_, v_lower_1018_, v_upper_1019_);
v___x_1021_ = l_ByteSlice_toByteArray(v___x_1020_);
v___x_1022_ = lean_string_validate_utf8(v___x_1021_);
if (v___x_1022_ == 0)
{
lean_object* v___x_1023_; lean_object* v___x_1024_; 
lean_dec_ref(v___x_1021_);
lean_dec(v___y_1014_);
v___x_1023_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__2));
v___x_1024_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1024_, 0, v___y_1017_);
lean_ctor_set(v___x_1024_, 1, v___x_1023_);
return v___x_1024_;
}
else
{
lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; uint8_t v___x_1030_; 
v___x_1025_ = lean_string_from_utf8_unchecked(v___x_1021_);
lean_inc_n(v___y_1014_, 2);
lean_inc_ref(v___x_1025_);
v___x_1026_ = l_String_mapAux___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__0(v___x_1025_, v___y_1014_);
v___x_1027_ = lean_string_utf8_byte_size(v___x_1026_);
lean_inc_ref(v___x_1026_);
v___x_1028_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1028_, 0, v___x_1026_);
lean_ctor_set(v___x_1028_, 1, v___y_1014_);
lean_ctor_set(v___x_1028_, 2, v___x_1027_);
v___x_1029_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0);
v___x_1030_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg(v___x_1026_, v___x_1027_, v___x_1029_, v___x_1022_);
if (v___x_1030_ == 0)
{
v___y_998_ = v___x_1029_;
v___y_999_ = v___x_1030_;
v___y_1000_ = v___x_1028_;
v___y_1001_ = v___x_1026_;
v___y_1002_ = v___y_1014_;
v___y_1003_ = v___x_1025_;
v___y_1004_ = v___y_1015_;
v___y_1005_ = v___y_1017_;
v___y_1006_ = v___x_1027_;
v___y_1007_ = v___x_1022_;
goto v___jp_997_;
}
else
{
v___y_998_ = v___x_1029_;
v___y_999_ = v___x_1030_;
v___y_1000_ = v___x_1028_;
v___y_1001_ = v___x_1026_;
v___y_1002_ = v___y_1014_;
v___y_1003_ = v___x_1025_;
v___y_1004_ = v___y_1015_;
v___y_1005_ = v___y_1017_;
v___y_1006_ = v___x_1027_;
v___y_1007_ = v___y_1015_;
goto v___jp_997_;
}
}
}
v___jp_1031_:
{
uint8_t v___x_1039_; 
v___x_1039_ = lean_nat_dec_le(v___y_1034_, v___y_1032_);
if (v___x_1039_ == 0)
{
lean_dec(v___y_1034_);
v___y_1014_ = v___y_1033_;
v___y_1015_ = v___y_1036_;
v___y_1016_ = v___y_1035_;
v___y_1017_ = v___y_1037_;
v_lower_1018_ = v___y_1038_;
v_upper_1019_ = v___y_1032_;
goto v___jp_1013_;
}
else
{
lean_dec(v___y_1032_);
v___y_1014_ = v___y_1033_;
v___y_1015_ = v___y_1036_;
v___y_1016_ = v___y_1035_;
v___y_1017_ = v___y_1037_;
v_lower_1018_ = v___y_1038_;
v_upper_1019_ = v___y_1034_;
goto v___jp_1013_;
}
}
v___jp_1040_:
{
lean_object* v_maxHostLength_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v_snd_1046_; lean_object* v_fst_1047_; lean_object* v_fst_1048_; lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1062_; 
v_maxHostLength_1043_ = lean_ctor_get(v_config_981_, 1);
v___x_1044_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v___y_1042_);
lean_inc_ref(v___y_1041_);
v___x_1045_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___y_1041_, v_maxHostLength_1043_, v___x_1044_, v___y_1042_);
v_snd_1046_ = lean_ctor_get(v___x_1045_, 1);
lean_inc(v_snd_1046_);
v_fst_1047_ = lean_ctor_get(v___x_1045_, 0);
lean_inc(v_fst_1047_);
lean_dec_ref(v___x_1045_);
v_fst_1048_ = lean_ctor_get(v_snd_1046_, 0);
v_isSharedCheck_1062_ = !lean_is_exclusive(v_snd_1046_);
if (v_isSharedCheck_1062_ == 0)
{
lean_object* v_unused_1063_; 
v_unused_1063_ = lean_ctor_get(v_snd_1046_, 1);
lean_dec(v_unused_1063_);
v___x_1050_ = v_snd_1046_;
v_isShared_1051_ = v_isSharedCheck_1062_;
goto v_resetjp_1049_;
}
else
{
lean_inc(v_fst_1048_);
lean_dec(v_snd_1046_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1062_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
uint8_t v___x_1052_; 
v___x_1052_ = lean_nat_dec_eq(v_fst_1047_, v___x_1044_);
if (v___x_1052_ == 0)
{
lean_object* v_array_1053_; lean_object* v_idx_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; uint8_t v___x_1057_; 
lean_del_object(v___x_1050_);
v_array_1053_ = lean_ctor_get(v___y_1042_, 0);
lean_inc_ref(v_array_1053_);
v_idx_1054_ = lean_ctor_get(v___y_1042_, 1);
lean_inc(v_idx_1054_);
lean_dec_ref(v___y_1042_);
v___x_1055_ = lean_nat_add(v_idx_1054_, v_fst_1047_);
lean_dec(v_fst_1047_);
v___x_1056_ = lean_byte_array_size(v_array_1053_);
v___x_1057_ = lean_nat_dec_le(v_idx_1054_, v___x_1044_);
if (v___x_1057_ == 0)
{
v___y_1032_ = v___x_1056_;
v___y_1033_ = v___x_1044_;
v___y_1034_ = v___x_1055_;
v___y_1035_ = v_array_1053_;
v___y_1036_ = v___x_1052_;
v___y_1037_ = v_fst_1048_;
v___y_1038_ = v_idx_1054_;
goto v___jp_1031_;
}
else
{
lean_dec(v_idx_1054_);
v___y_1032_ = v___x_1056_;
v___y_1033_ = v___x_1044_;
v___y_1034_ = v___x_1055_;
v___y_1035_ = v_array_1053_;
v___y_1036_ = v___x_1052_;
v___y_1037_ = v_fst_1048_;
v___y_1038_ = v___x_1044_;
goto v___jp_1031_;
}
}
else
{
lean_object* v___x_1058_; lean_object* v___x_1060_; 
lean_dec(v_fst_1048_);
lean_dec(v_fst_1047_);
v___x_1058_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__17));
if (v_isShared_1051_ == 0)
{
lean_ctor_set_tag(v___x_1050_, 1);
lean_ctor_set(v___x_1050_, 1, v___x_1058_);
lean_ctor_set(v___x_1050_, 0, v___y_1042_);
v___x_1060_ = v___x_1050_;
goto v_reusejp_1059_;
}
else
{
lean_object* v_reuseFailAlloc_1061_; 
v_reuseFailAlloc_1061_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1061_, 0, v___y_1042_);
lean_ctor_set(v_reuseFailAlloc_1061_, 1, v___x_1058_);
v___x_1060_ = v_reuseFailAlloc_1061_;
goto v_reusejp_1059_;
}
v_reusejp_1059_:
{
return v___x_1060_;
}
}
}
}
v___jp_1064_:
{
lean_object* v___x_1067_; 
lean_inc_ref(v_pos_1066_);
v___x_1067_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv4(v_pos_1066_);
if (lean_obj_tag(v___x_1067_) == 0)
{
lean_object* v_pos_1068_; lean_object* v_res_1069_; lean_object* v___x_1071_; uint8_t v_isShared_1072_; uint8_t v_isSharedCheck_1077_; 
lean_dec_ref(v_pos_1066_);
v_pos_1068_ = lean_ctor_get(v___x_1067_, 0);
v_res_1069_ = lean_ctor_get(v___x_1067_, 1);
v_isSharedCheck_1077_ = !lean_is_exclusive(v___x_1067_);
if (v_isSharedCheck_1077_ == 0)
{
v___x_1071_ = v___x_1067_;
v_isShared_1072_ = v_isSharedCheck_1077_;
goto v_resetjp_1070_;
}
else
{
lean_inc(v_res_1069_);
lean_inc(v_pos_1068_);
lean_dec(v___x_1067_);
v___x_1071_ = lean_box(0);
v_isShared_1072_ = v_isSharedCheck_1077_;
goto v_resetjp_1070_;
}
v_resetjp_1070_:
{
lean_object* v___x_1073_; lean_object* v___x_1075_; 
v___x_1073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1073_, 0, v_res_1069_);
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 1, v___x_1073_);
v___x_1075_ = v___x_1071_;
goto v_reusejp_1074_;
}
else
{
lean_object* v_reuseFailAlloc_1076_; 
v_reuseFailAlloc_1076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1076_, 0, v_pos_1068_);
lean_ctor_set(v_reuseFailAlloc_1076_, 1, v___x_1073_);
v___x_1075_ = v_reuseFailAlloc_1076_;
goto v_reusejp_1074_;
}
v_reusejp_1074_:
{
return v___x_1075_;
}
}
}
else
{
lean_object* v_err_1078_; lean_object* v___x_1080_; uint8_t v_isShared_1081_; uint8_t v_isSharedCheck_1087_; 
v_err_1078_ = lean_ctor_get(v___x_1067_, 1);
v_isSharedCheck_1087_ = !lean_is_exclusive(v___x_1067_);
if (v_isSharedCheck_1087_ == 0)
{
lean_object* v_unused_1088_; 
v_unused_1088_ = lean_ctor_get(v___x_1067_, 0);
lean_dec(v_unused_1088_);
v___x_1080_ = v___x_1067_;
v_isShared_1081_ = v_isSharedCheck_1087_;
goto v_resetjp_1079_;
}
else
{
lean_inc(v_err_1078_);
lean_dec(v___x_1067_);
v___x_1080_ = lean_box(0);
v_isShared_1081_ = v_isSharedCheck_1087_;
goto v_resetjp_1079_;
}
v_resetjp_1079_:
{
lean_object* v_idx_1082_; uint8_t v___x_1083_; 
v_idx_1082_ = lean_ctor_get(v_pos_1066_, 1);
v___x_1083_ = lean_nat_dec_eq(v_idx_1082_, v_idx_1082_);
if (v___x_1083_ == 0)
{
lean_object* v___x_1085_; 
if (v_isShared_1081_ == 0)
{
lean_ctor_set(v___x_1080_, 0, v_pos_1066_);
v___x_1085_ = v___x_1080_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v_pos_1066_);
lean_ctor_set(v_reuseFailAlloc_1086_, 1, v_err_1078_);
v___x_1085_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
return v___x_1085_;
}
}
else
{
lean_del_object(v___x_1080_);
lean_dec(v_err_1078_);
v___y_1041_ = v___y_1065_;
v___y_1042_ = v_pos_1066_;
goto v___jp_1040_;
}
}
}
}
v___jp_1089_:
{
v___y_1041_ = v___y_1090_;
v___y_1042_ = v_pos_1091_;
goto v___jp_1040_;
}
v___jp_1095_:
{
lean_object* v___f_1098_; lean_object* v___x_1099_; uint8_t v___x_1100_; 
v___f_1098_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__3));
v___x_1099_ = lean_byte_array_size(v_array_1093_);
v___x_1100_ = lean_nat_dec_lt(v_idx_1094_, v___x_1099_);
if (v___x_1100_ == 0)
{
lean_dec(v_idx_1094_);
lean_dec_ref(v_array_1093_);
v___y_1090_ = v___f_1098_;
v_pos_1091_ = v_pos_1096_;
v_res_1092_ = v_res_1097_;
goto v___jp_1089_;
}
else
{
uint8_t v___x_1101_; uint8_t v___x_1102_; uint8_t v___x_1103_; 
v___x_1101_ = lean_byte_array_fget(v_array_1093_, v_idx_1094_);
lean_dec(v_idx_1094_);
lean_dec_ref(v_array_1093_);
v___x_1102_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_1103_ = lean_uint8_dec_le(v___x_1102_, v___x_1101_);
if (v___x_1103_ == 0)
{
v___y_1090_ = v___f_1098_;
v_pos_1091_ = v_pos_1096_;
v_res_1092_ = v_res_1097_;
goto v___jp_1089_;
}
else
{
uint8_t v___x_1104_; uint8_t v___x_1105_; 
v___x_1104_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_1105_ = lean_uint8_dec_le(v___x_1101_, v___x_1104_);
if (v___x_1105_ == 0)
{
v___y_1090_ = v___f_1098_;
v_pos_1091_ = v_pos_1096_;
v_res_1092_ = v_res_1097_;
goto v___jp_1089_;
}
else
{
v___y_1065_ = v___f_1098_;
v_pos_1066_ = v_pos_1096_;
goto v___jp_1064_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___boxed(lean_object* v_config_1133_, lean_object* v_a_1134_){
_start:
{
lean_object* v_res_1135_; 
v_res_1135_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost(v_config_1133_, v_a_1134_);
lean_dec_ref(v_config_1133_);
return v_res_1135_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1(lean_object* v___x_1136_, lean_object* v___x_1137_, lean_object* v___x_1138_, lean_object* v_inst_1139_, lean_object* v_R_1140_, lean_object* v_a_1141_, uint8_t v_b_1142_, lean_object* v_c_1143_){
_start:
{
uint8_t v___x_1144_; 
v___x_1144_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg(v___x_1136_, v___x_1138_, v_a_1141_, v_b_1142_);
return v___x_1144_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___boxed(lean_object* v___x_1145_, lean_object* v___x_1146_, lean_object* v___x_1147_, lean_object* v_inst_1148_, lean_object* v_R_1149_, lean_object* v_a_1150_, lean_object* v_b_1151_, lean_object* v_c_1152_){
_start:
{
uint8_t v_b_boxed_1153_; uint8_t v_res_1154_; lean_object* v_r_1155_; 
v_b_boxed_1153_ = lean_unbox(v_b_1151_);
v_res_1154_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1(v___x_1145_, v___x_1146_, v___x_1147_, v_inst_1148_, v_R_1149_, v_a_1150_, v_b_boxed_1153_, v_c_1152_);
lean_dec(v___x_1147_);
lean_dec_ref(v___x_1146_);
lean_dec_ref(v___x_1145_);
v_r_1155_ = lean_box(v_res_1154_);
return v_r_1155_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2(uint8_t v___x_1156_, lean_object* v___x_1157_, lean_object* v___x_1158_, lean_object* v___x_1159_, lean_object* v_inst_1160_, lean_object* v_R_1161_, lean_object* v_a_1162_, uint8_t v_b_1163_, lean_object* v_c_1164_){
_start:
{
uint8_t v___x_1165_; 
v___x_1165_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg(v___x_1156_, v___x_1157_, v___x_1158_, v___x_1159_, v_a_1162_, v_b_1163_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___boxed(lean_object* v___x_1166_, lean_object* v___x_1167_, lean_object* v___x_1168_, lean_object* v___x_1169_, lean_object* v_inst_1170_, lean_object* v_R_1171_, lean_object* v_a_1172_, lean_object* v_b_1173_, lean_object* v_c_1174_){
_start:
{
uint8_t v___x_13269__boxed_1175_; uint8_t v_b_boxed_1176_; uint8_t v_res_1177_; lean_object* v_r_1178_; 
v___x_13269__boxed_1175_ = lean_unbox(v___x_1166_);
v_b_boxed_1176_ = lean_unbox(v_b_1173_);
v_res_1177_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2(v___x_13269__boxed_1175_, v___x_1167_, v___x_1168_, v___x_1169_, v_inst_1170_, v_R_1171_, v_a_1172_, v_b_boxed_1176_, v_c_1174_);
lean_dec_ref(v___x_1168_);
lean_dec_ref(v___x_1167_);
v_r_1178_ = lean_box(v_res_1177_);
return v_r_1178_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2(void){
_start:
{
uint32_t v___x_1182_; uint8_t v___x_1183_; 
v___x_1182_ = 47;
v___x_1183_ = lean_uint32_to_uint8(v___x_1182_);
return v___x_1183_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3(void){
_start:
{
uint32_t v___x_1184_; uint8_t v___x_1185_; 
v___x_1184_ = 63;
v___x_1185_ = lean_uint32_to_uint8(v___x_1184_);
return v___x_1185_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4(void){
_start:
{
uint32_t v___x_1186_; uint8_t v___x_1187_; 
v___x_1186_ = 35;
v___x_1187_ = lean_uint32_to_uint8(v___x_1186_);
return v___x_1187_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__5(void){
_start:
{
uint8_t v___x_1188_; lean_object* v___x_1189_; 
v___x_1188_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_1189_ = lean_uint8_to_nat(v___x_1188_);
return v___x_1189_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__6(void){
_start:
{
lean_object* v___x_1190_; lean_object* v___x_1191_; 
v___x_1190_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__5);
v___x_1191_ = l_Nat_reprFast(v___x_1190_);
return v___x_1191_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__7(void){
_start:
{
lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; 
v___x_1192_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__6);
v___x_1193_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2));
v___x_1194_ = lean_string_append(v___x_1193_, v___x_1192_);
return v___x_1194_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__8(void){
_start:
{
lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; 
v___x_1195_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6));
v___x_1196_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__7);
v___x_1197_ = lean_string_append(v___x_1196_, v___x_1195_);
return v___x_1197_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9(void){
_start:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; 
v___x_1198_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__8);
v___x_1199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1199_, 0, v___x_1198_);
return v___x_1199_;
}
}
static uint8_t _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10(void){
_start:
{
uint32_t v___x_1200_; uint8_t v___x_1201_; 
v___x_1200_ = 64;
v___x_1201_ = lean_uint32_to_uint8(v___x_1200_);
return v___x_1201_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__11(void){
_start:
{
uint8_t v___x_1202_; lean_object* v___x_1203_; 
v___x_1202_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10);
v___x_1203_ = lean_uint8_to_nat(v___x_1202_);
return v___x_1203_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__12(void){
_start:
{
lean_object* v___x_1204_; lean_object* v___x_1205_; 
v___x_1204_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__11, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__11_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__11);
v___x_1205_ = l_Nat_reprFast(v___x_1204_);
return v___x_1205_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__13(void){
_start:
{
lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1206_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__12);
v___x_1207_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2));
v___x_1208_ = lean_string_append(v___x_1207_, v___x_1206_);
return v___x_1208_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__14(void){
_start:
{
lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; 
v___x_1209_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6));
v___x_1210_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__13, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__13_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__13);
v___x_1211_ = lean_string_append(v___x_1210_, v___x_1209_);
return v___x_1211_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__15(void){
_start:
{
lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1212_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__14, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__14_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__14);
v___x_1213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1213_, 0, v___x_1212_);
return v___x_1213_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority(lean_object* v_config_1214_, lean_object* v_a_1215_){
_start:
{
lean_object* v___y_1217_; lean_object* v___y_1218_; lean_object* v_port_1219_; lean_object* v___y_1220_; lean_object* v___y_1224_; lean_object* v___y_1228_; lean_object* v___y_1229_; lean_object* v___y_1230_; lean_object* v___y_1233_; lean_object* v___y_1234_; lean_object* v___y_1235_; uint8_t v_val_1236_; uint8_t v___y_1244_; lean_object* v___y_1245_; lean_object* v___y_1246_; lean_object* v_pos_1247_; lean_object* v_array_1248_; lean_object* v_idx_1249_; lean_object* v_res_1250_; uint8_t v___y_1255_; lean_object* v___y_1256_; lean_object* v___y_1257_; lean_object* v___y_1258_; lean_object* v___y_1259_; lean_object* v___y_1260_; lean_object* v___y_1263_; lean_object* v___y_1264_; lean_object* v_pos_1265_; lean_object* v_pos_1268_; lean_object* v_res_1269_; lean_object* v_pos_1334_; lean_object* v_res_1335_; lean_object* v_err_1338_; lean_object* v___x_1343_; 
lean_inc_ref(v_a_1215_);
v___x_1343_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo(v_config_1214_, v_a_1215_);
if (lean_obj_tag(v___x_1343_) == 0)
{
lean_object* v_pos_1344_; lean_object* v_res_1345_; lean_object* v_array_1346_; lean_object* v_idx_1347_; lean_object* v___x_1349_; uint8_t v_isShared_1350_; uint8_t v_isSharedCheck_1363_; 
v_pos_1344_ = lean_ctor_get(v___x_1343_, 0);
lean_inc(v_pos_1344_);
v_res_1345_ = lean_ctor_get(v___x_1343_, 1);
lean_inc(v_res_1345_);
lean_dec_ref_known(v___x_1343_, 2);
v_array_1346_ = lean_ctor_get(v_pos_1344_, 0);
v_idx_1347_ = lean_ctor_get(v_pos_1344_, 1);
v_isSharedCheck_1363_ = !lean_is_exclusive(v_pos_1344_);
if (v_isSharedCheck_1363_ == 0)
{
v___x_1349_ = v_pos_1344_;
v_isShared_1350_ = v_isSharedCheck_1363_;
goto v_resetjp_1348_;
}
else
{
lean_inc(v_idx_1347_);
lean_inc(v_array_1346_);
lean_dec(v_pos_1344_);
v___x_1349_ = lean_box(0);
v_isShared_1350_ = v_isSharedCheck_1363_;
goto v_resetjp_1348_;
}
v_resetjp_1348_:
{
lean_object* v___x_1351_; uint8_t v___x_1352_; 
v___x_1351_ = lean_byte_array_size(v_array_1346_);
v___x_1352_ = lean_nat_dec_lt(v_idx_1347_, v___x_1351_);
if (v___x_1352_ == 0)
{
lean_object* v___x_1353_; 
lean_del_object(v___x_1349_);
lean_dec(v_idx_1347_);
lean_dec_ref(v_array_1346_);
lean_dec(v_res_1345_);
v___x_1353_ = lean_box(0);
v_err_1338_ = v___x_1353_;
goto v___jp_1337_;
}
else
{
uint8_t v___x_1354_; uint8_t v_got_1355_; uint8_t v___x_1356_; 
v___x_1354_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10);
v_got_1355_ = lean_byte_array_fget(v_array_1346_, v_idx_1347_);
v___x_1356_ = lean_uint8_dec_eq(v_got_1355_, v___x_1354_);
if (v___x_1356_ == 0)
{
lean_object* v___x_1357_; 
lean_del_object(v___x_1349_);
lean_dec(v_idx_1347_);
lean_dec_ref(v_array_1346_);
lean_dec(v_res_1345_);
v___x_1357_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__15, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__15_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__15);
v_err_1338_ = v___x_1357_;
goto v___jp_1337_;
}
else
{
lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1361_; 
lean_dec_ref(v_a_1215_);
v___x_1358_ = lean_unsigned_to_nat(1u);
v___x_1359_ = lean_nat_add(v_idx_1347_, v___x_1358_);
lean_dec(v_idx_1347_);
if (v_isShared_1350_ == 0)
{
lean_ctor_set(v___x_1349_, 1, v___x_1359_);
v___x_1361_ = v___x_1349_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1362_; 
v_reuseFailAlloc_1362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1362_, 0, v_array_1346_);
lean_ctor_set(v_reuseFailAlloc_1362_, 1, v___x_1359_);
v___x_1361_ = v_reuseFailAlloc_1362_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
v_pos_1334_ = v___x_1361_;
v_res_1335_ = v_res_1345_;
goto v___jp_1333_;
}
}
}
}
}
else
{
if (lean_obj_tag(v___x_1343_) == 0)
{
lean_object* v_pos_1364_; lean_object* v_res_1365_; 
lean_dec_ref(v_a_1215_);
v_pos_1364_ = lean_ctor_get(v___x_1343_, 0);
lean_inc(v_pos_1364_);
v_res_1365_ = lean_ctor_get(v___x_1343_, 1);
lean_inc(v_res_1365_);
lean_dec_ref_known(v___x_1343_, 2);
v_pos_1334_ = v_pos_1364_;
v_res_1335_ = v_res_1365_;
goto v___jp_1333_;
}
else
{
lean_object* v_err_1366_; 
v_err_1366_ = lean_ctor_get(v___x_1343_, 1);
lean_inc(v_err_1366_);
lean_dec_ref_known(v___x_1343_, 2);
v_err_1338_ = v_err_1366_;
goto v___jp_1337_;
}
}
v___jp_1216_:
{
lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1221_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1221_, 0, v___y_1218_);
lean_ctor_set(v___x_1221_, 1, v___y_1217_);
lean_ctor_set(v___x_1221_, 2, v_port_1219_);
v___x_1222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1222_, 0, v___y_1220_);
lean_ctor_set(v___x_1222_, 1, v___x_1221_);
return v___x_1222_;
}
v___jp_1223_:
{
lean_object* v___x_1225_; lean_object* v___x_1226_; 
v___x_1225_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__1));
v___x_1226_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1226_, 0, v___y_1224_);
lean_ctor_set(v___x_1226_, 1, v___x_1225_);
return v___x_1226_;
}
v___jp_1227_:
{
lean_object* v___x_1231_; 
v___x_1231_ = lean_box(1);
v___y_1217_ = v___y_1229_;
v___y_1218_ = v___y_1230_;
v_port_1219_ = v___x_1231_;
v___y_1220_ = v___y_1228_;
goto v___jp_1216_;
}
v___jp_1232_:
{
uint8_t v___x_1237_; uint8_t v___x_1238_; 
v___x_1237_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2);
v___x_1238_ = lean_uint8_dec_eq(v_val_1236_, v___x_1237_);
if (v___x_1238_ == 0)
{
uint8_t v___x_1239_; uint8_t v___x_1240_; 
v___x_1239_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3);
v___x_1240_ = lean_uint8_dec_eq(v_val_1236_, v___x_1239_);
if (v___x_1240_ == 0)
{
uint8_t v___x_1241_; uint8_t v___x_1242_; 
v___x_1241_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4);
v___x_1242_ = lean_uint8_dec_eq(v_val_1236_, v___x_1241_);
if (v___x_1242_ == 0)
{
lean_dec(v___y_1235_);
lean_dec_ref(v___y_1234_);
v___y_1224_ = v___y_1233_;
goto v___jp_1223_;
}
else
{
v___y_1228_ = v___y_1233_;
v___y_1229_ = v___y_1234_;
v___y_1230_ = v___y_1235_;
goto v___jp_1227_;
}
}
else
{
v___y_1228_ = v___y_1233_;
v___y_1229_ = v___y_1234_;
v___y_1230_ = v___y_1235_;
goto v___jp_1227_;
}
}
else
{
v___y_1228_ = v___y_1233_;
v___y_1229_ = v___y_1234_;
v___y_1230_ = v___y_1235_;
goto v___jp_1227_;
}
}
v___jp_1243_:
{
lean_object* v___x_1251_; uint8_t v___x_1252_; 
v___x_1251_ = lean_byte_array_size(v_array_1248_);
v___x_1252_ = lean_nat_dec_lt(v_idx_1249_, v___x_1251_);
if (v___x_1252_ == 0)
{
lean_dec(v_idx_1249_);
lean_dec_ref(v_array_1248_);
if (v___y_1244_ == 0)
{
lean_dec(v___y_1246_);
lean_dec_ref(v___y_1245_);
v___y_1224_ = v_pos_1247_;
goto v___jp_1223_;
}
else
{
v___y_1228_ = v_pos_1247_;
v___y_1229_ = v___y_1245_;
v___y_1230_ = v___y_1246_;
goto v___jp_1227_;
}
}
else
{
uint8_t v___x_1253_; 
v___x_1253_ = lean_byte_array_fget(v_array_1248_, v_idx_1249_);
lean_dec(v_idx_1249_);
lean_dec_ref(v_array_1248_);
v___y_1233_ = v_pos_1247_;
v___y_1234_ = v___y_1245_;
v___y_1235_ = v___y_1246_;
v_val_1236_ = v___x_1253_;
goto v___jp_1232_;
}
}
v___jp_1254_:
{
lean_object* v___x_1261_; 
v___x_1261_ = lean_box(0);
v___y_1244_ = v___y_1255_;
v___y_1245_ = v___y_1258_;
v___y_1246_ = v___y_1260_;
v_pos_1247_ = v___y_1257_;
v_array_1248_ = v___y_1256_;
v_idx_1249_ = v___y_1259_;
v_res_1250_ = v___x_1261_;
goto v___jp_1243_;
}
v___jp_1262_:
{
lean_object* v___x_1266_; 
v___x_1266_ = lean_box(0);
v___y_1217_ = v___y_1263_;
v___y_1218_ = v___y_1264_;
v_port_1219_ = v___x_1266_;
v___y_1220_ = v_pos_1265_;
goto v___jp_1216_;
}
v___jp_1267_:
{
lean_object* v___x_1270_; 
v___x_1270_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost(v_config_1214_, v_pos_1268_);
if (lean_obj_tag(v___x_1270_) == 0)
{
lean_object* v_pos_1271_; lean_object* v_res_1272_; lean_object* v___x_1274_; uint8_t v_isShared_1275_; uint8_t v_isSharedCheck_1323_; 
v_pos_1271_ = lean_ctor_get(v___x_1270_, 0);
v_res_1272_ = lean_ctor_get(v___x_1270_, 1);
v_isSharedCheck_1323_ = !lean_is_exclusive(v___x_1270_);
if (v_isSharedCheck_1323_ == 0)
{
v___x_1274_ = v___x_1270_;
v_isShared_1275_ = v_isSharedCheck_1323_;
goto v_resetjp_1273_;
}
else
{
lean_inc(v_res_1272_);
lean_inc(v_pos_1271_);
lean_dec(v___x_1270_);
v___x_1274_ = lean_box(0);
v_isShared_1275_ = v_isSharedCheck_1323_;
goto v_resetjp_1273_;
}
v_resetjp_1273_:
{
lean_object* v_array_1276_; lean_object* v_idx_1277_; lean_object* v___x_1278_; uint8_t v___x_1279_; 
v_array_1276_ = lean_ctor_get(v_pos_1271_, 0);
v_idx_1277_ = lean_ctor_get(v_pos_1271_, 1);
v___x_1278_ = lean_byte_array_size(v_array_1276_);
v___x_1279_ = lean_nat_dec_lt(v_idx_1277_, v___x_1278_);
if (v___x_1279_ == 0)
{
lean_del_object(v___x_1274_);
v___y_1263_ = v_res_1272_;
v___y_1264_ = v_res_1269_;
v_pos_1265_ = v_pos_1271_;
goto v___jp_1262_;
}
else
{
uint8_t v___x_1280_; uint8_t v___x_1281_; uint8_t v___x_1282_; 
v___x_1280_ = lean_byte_array_fget(v_array_1276_, v_idx_1277_);
v___x_1281_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_1282_ = lean_uint8_dec_eq(v___x_1280_, v___x_1281_);
if (v___x_1282_ == 0)
{
lean_del_object(v___x_1274_);
v___y_1263_ = v_res_1272_;
v___y_1264_ = v_res_1269_;
v_pos_1265_ = v_pos_1271_;
goto v___jp_1262_;
}
else
{
if (v___x_1282_ == 0)
{
lean_del_object(v___x_1274_);
v___y_1263_ = v_res_1272_;
v___y_1264_ = v_res_1269_;
v_pos_1265_ = v_pos_1271_;
goto v___jp_1262_;
}
else
{
if (v___x_1279_ == 0)
{
lean_object* v___x_1283_; lean_object* v___x_1285_; 
lean_dec(v_res_1272_);
lean_dec(v_res_1269_);
v___x_1283_ = lean_box(0);
if (v_isShared_1275_ == 0)
{
lean_ctor_set_tag(v___x_1274_, 1);
lean_ctor_set(v___x_1274_, 1, v___x_1283_);
v___x_1285_ = v___x_1274_;
goto v_reusejp_1284_;
}
else
{
lean_object* v_reuseFailAlloc_1286_; 
v_reuseFailAlloc_1286_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1286_, 0, v_pos_1271_);
lean_ctor_set(v_reuseFailAlloc_1286_, 1, v___x_1283_);
v___x_1285_ = v_reuseFailAlloc_1286_;
goto v_reusejp_1284_;
}
v_reusejp_1284_:
{
return v___x_1285_;
}
}
else
{
if (v___x_1282_ == 0)
{
lean_object* v___x_1287_; lean_object* v___x_1289_; 
lean_dec(v_res_1272_);
lean_dec(v_res_1269_);
v___x_1287_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9);
if (v_isShared_1275_ == 0)
{
lean_ctor_set_tag(v___x_1274_, 1);
lean_ctor_set(v___x_1274_, 1, v___x_1287_);
v___x_1289_ = v___x_1274_;
goto v_reusejp_1288_;
}
else
{
lean_object* v_reuseFailAlloc_1290_; 
v_reuseFailAlloc_1290_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1290_, 0, v_pos_1271_);
lean_ctor_set(v_reuseFailAlloc_1290_, 1, v___x_1287_);
v___x_1289_ = v_reuseFailAlloc_1290_;
goto v_reusejp_1288_;
}
v_reusejp_1288_:
{
return v___x_1289_;
}
}
else
{
lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1320_; 
lean_inc(v_idx_1277_);
lean_inc_ref(v_array_1276_);
lean_del_object(v___x_1274_);
v_isSharedCheck_1320_ = !lean_is_exclusive(v_pos_1271_);
if (v_isSharedCheck_1320_ == 0)
{
lean_object* v_unused_1321_; lean_object* v_unused_1322_; 
v_unused_1321_ = lean_ctor_get(v_pos_1271_, 1);
lean_dec(v_unused_1321_);
v_unused_1322_ = lean_ctor_get(v_pos_1271_, 0);
lean_dec(v_unused_1322_);
v___x_1292_ = v_pos_1271_;
v_isShared_1293_ = v_isSharedCheck_1320_;
goto v_resetjp_1291_;
}
else
{
lean_dec(v_pos_1271_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1320_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1297_; 
v___x_1294_ = lean_unsigned_to_nat(1u);
v___x_1295_ = lean_nat_add(v_idx_1277_, v___x_1294_);
lean_dec(v_idx_1277_);
lean_inc(v___x_1295_);
lean_inc_ref(v_array_1276_);
if (v_isShared_1293_ == 0)
{
lean_ctor_set(v___x_1292_, 1, v___x_1295_);
v___x_1297_ = v___x_1292_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1319_; 
v_reuseFailAlloc_1319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1319_, 0, v_array_1276_);
lean_ctor_set(v_reuseFailAlloc_1319_, 1, v___x_1295_);
v___x_1297_ = v_reuseFailAlloc_1319_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
uint8_t v___x_1298_; 
v___x_1298_ = lean_nat_dec_lt(v___x_1295_, v___x_1278_);
if (v___x_1298_ == 0)
{
lean_object* v___x_1299_; 
v___x_1299_ = lean_box(0);
v___y_1244_ = v___x_1282_;
v___y_1245_ = v_res_1272_;
v___y_1246_ = v_res_1269_;
v_pos_1247_ = v___x_1297_;
v_array_1248_ = v_array_1276_;
v_idx_1249_ = v___x_1295_;
v_res_1250_ = v___x_1299_;
goto v___jp_1243_;
}
else
{
uint8_t v___x_1300_; uint8_t v___x_1301_; uint8_t v___x_1302_; 
v___x_1300_ = lean_byte_array_fget(v_array_1276_, v___x_1295_);
v___x_1301_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_1302_ = lean_uint8_dec_le(v___x_1301_, v___x_1300_);
if (v___x_1302_ == 0)
{
v___y_1255_ = v___x_1282_;
v___y_1256_ = v_array_1276_;
v___y_1257_ = v___x_1297_;
v___y_1258_ = v_res_1272_;
v___y_1259_ = v___x_1295_;
v___y_1260_ = v_res_1269_;
goto v___jp_1254_;
}
else
{
uint8_t v___x_1303_; uint8_t v___x_1304_; 
v___x_1303_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_1304_ = lean_uint8_dec_le(v___x_1300_, v___x_1303_);
if (v___x_1304_ == 0)
{
v___y_1255_ = v___x_1282_;
v___y_1256_ = v_array_1276_;
v___y_1257_ = v___x_1297_;
v___y_1258_ = v_res_1272_;
v___y_1259_ = v___x_1295_;
v___y_1260_ = v_res_1269_;
goto v___jp_1254_;
}
else
{
lean_object* v___x_1305_; 
lean_dec(v___x_1295_);
lean_dec_ref(v_array_1276_);
v___x_1305_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(v___x_1297_);
if (lean_obj_tag(v___x_1305_) == 0)
{
lean_object* v_pos_1306_; lean_object* v_res_1307_; lean_object* v___x_1308_; uint16_t v___x_1309_; 
v_pos_1306_ = lean_ctor_get(v___x_1305_, 0);
lean_inc(v_pos_1306_);
v_res_1307_ = lean_ctor_get(v___x_1305_, 1);
lean_inc(v_res_1307_);
lean_dec_ref_known(v___x_1305_, 2);
v___x_1308_ = lean_alloc_ctor(2, 0, 2);
v___x_1309_ = lean_unbox(v_res_1307_);
lean_dec(v_res_1307_);
lean_ctor_set_uint16(v___x_1308_, 0, v___x_1309_);
v___y_1217_ = v_res_1272_;
v___y_1218_ = v_res_1269_;
v_port_1219_ = v___x_1308_;
v___y_1220_ = v_pos_1306_;
goto v___jp_1216_;
}
else
{
lean_object* v_pos_1310_; lean_object* v_err_1311_; lean_object* v___x_1313_; uint8_t v_isShared_1314_; uint8_t v_isSharedCheck_1318_; 
lean_dec(v_res_1272_);
lean_dec(v_res_1269_);
v_pos_1310_ = lean_ctor_get(v___x_1305_, 0);
v_err_1311_ = lean_ctor_get(v___x_1305_, 1);
v_isSharedCheck_1318_ = !lean_is_exclusive(v___x_1305_);
if (v_isSharedCheck_1318_ == 0)
{
v___x_1313_ = v___x_1305_;
v_isShared_1314_ = v_isSharedCheck_1318_;
goto v_resetjp_1312_;
}
else
{
lean_inc(v_err_1311_);
lean_inc(v_pos_1310_);
lean_dec(v___x_1305_);
v___x_1313_ = lean_box(0);
v_isShared_1314_ = v_isSharedCheck_1318_;
goto v_resetjp_1312_;
}
v_resetjp_1312_:
{
lean_object* v___x_1316_; 
if (v_isShared_1314_ == 0)
{
v___x_1316_ = v___x_1313_;
goto v_reusejp_1315_;
}
else
{
lean_object* v_reuseFailAlloc_1317_; 
v_reuseFailAlloc_1317_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1317_, 0, v_pos_1310_);
lean_ctor_set(v_reuseFailAlloc_1317_, 1, v_err_1311_);
v___x_1316_ = v_reuseFailAlloc_1317_;
goto v_reusejp_1315_;
}
v_reusejp_1315_:
{
return v___x_1316_;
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
else
{
lean_object* v_pos_1324_; lean_object* v_err_1325_; lean_object* v___x_1327_; uint8_t v_isShared_1328_; uint8_t v_isSharedCheck_1332_; 
lean_dec(v_res_1269_);
v_pos_1324_ = lean_ctor_get(v___x_1270_, 0);
v_err_1325_ = lean_ctor_get(v___x_1270_, 1);
v_isSharedCheck_1332_ = !lean_is_exclusive(v___x_1270_);
if (v_isSharedCheck_1332_ == 0)
{
v___x_1327_ = v___x_1270_;
v_isShared_1328_ = v_isSharedCheck_1332_;
goto v_resetjp_1326_;
}
else
{
lean_inc(v_err_1325_);
lean_inc(v_pos_1324_);
lean_dec(v___x_1270_);
v___x_1327_ = lean_box(0);
v_isShared_1328_ = v_isSharedCheck_1332_;
goto v_resetjp_1326_;
}
v_resetjp_1326_:
{
lean_object* v___x_1330_; 
if (v_isShared_1328_ == 0)
{
v___x_1330_ = v___x_1327_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1331_; 
v_reuseFailAlloc_1331_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1331_, 0, v_pos_1324_);
lean_ctor_set(v_reuseFailAlloc_1331_, 1, v_err_1325_);
v___x_1330_ = v_reuseFailAlloc_1331_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
return v___x_1330_;
}
}
}
}
v___jp_1333_:
{
lean_object* v___x_1336_; 
v___x_1336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1336_, 0, v_res_1335_);
v_pos_1268_ = v_pos_1334_;
v_res_1269_ = v___x_1336_;
goto v___jp_1267_;
}
v___jp_1337_:
{
lean_object* v_idx_1339_; uint8_t v___x_1340_; 
v_idx_1339_ = lean_ctor_get(v_a_1215_, 1);
v___x_1340_ = lean_nat_dec_eq(v_idx_1339_, v_idx_1339_);
if (v___x_1340_ == 0)
{
lean_object* v___x_1341_; 
v___x_1341_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1341_, 0, v_a_1215_);
lean_ctor_set(v___x_1341_, 1, v_err_1338_);
return v___x_1341_;
}
else
{
lean_object* v___x_1342_; 
lean_dec(v_err_1338_);
v___x_1342_ = lean_box(0);
v_pos_1268_ = v_a_1215_;
v_res_1269_ = v___x_1342_;
goto v___jp_1267_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___boxed(lean_object* v_config_1367_, lean_object* v_a_1368_){
_start:
{
lean_object* v_res_1369_; 
v_res_1369_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority(v_config_1367_, v_a_1368_);
lean_dec_ref(v_config_1367_);
return v_res_1369_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0(uint8_t v_c_1370_){
_start:
{
uint8_t v___x_1418_; uint8_t v___x_1419_; 
v___x_1418_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_1419_ = lean_uint8_dec_le(v___x_1418_, v_c_1370_);
if (v___x_1419_ == 0)
{
goto v___jp_1413_;
}
else
{
uint8_t v___x_1420_; uint8_t v___x_1421_; 
v___x_1420_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_1421_ = lean_uint8_dec_le(v_c_1370_, v___x_1420_);
if (v___x_1421_ == 0)
{
goto v___jp_1413_;
}
else
{
return v___x_1421_;
}
}
v___jp_1371_:
{
uint8_t v___x_1372_; uint8_t v___x_1373_; 
v___x_1372_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1);
v___x_1373_ = lean_uint8_dec_eq(v_c_1370_, v___x_1372_);
if (v___x_1373_ == 0)
{
uint8_t v___x_1374_; uint8_t v___x_1375_; 
v___x_1374_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2);
v___x_1375_ = lean_uint8_dec_eq(v_c_1370_, v___x_1374_);
if (v___x_1375_ == 0)
{
uint8_t v___x_1376_; uint8_t v___x_1377_; 
v___x_1376_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0);
v___x_1377_ = lean_uint8_dec_eq(v_c_1370_, v___x_1376_);
if (v___x_1377_ == 0)
{
uint8_t v___x_1378_; uint8_t v___x_1379_; 
v___x_1378_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1);
v___x_1379_ = lean_uint8_dec_eq(v_c_1370_, v___x_1378_);
if (v___x_1379_ == 0)
{
uint8_t v___x_1380_; uint8_t v___x_1381_; 
v___x_1380_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2);
v___x_1381_ = lean_uint8_dec_eq(v_c_1370_, v___x_1380_);
if (v___x_1381_ == 0)
{
uint8_t v___x_1382_; uint8_t v___x_1383_; 
v___x_1382_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3);
v___x_1383_ = lean_uint8_dec_eq(v_c_1370_, v___x_1382_);
if (v___x_1383_ == 0)
{
uint8_t v___x_1384_; uint8_t v___x_1385_; 
v___x_1384_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4);
v___x_1385_ = lean_uint8_dec_eq(v_c_1370_, v___x_1384_);
if (v___x_1385_ == 0)
{
uint8_t v___x_1386_; uint8_t v___x_1387_; 
v___x_1386_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5);
v___x_1387_ = lean_uint8_dec_eq(v_c_1370_, v___x_1386_);
if (v___x_1387_ == 0)
{
uint8_t v___x_1388_; uint8_t v___x_1389_; 
v___x_1388_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6);
v___x_1389_ = lean_uint8_dec_eq(v_c_1370_, v___x_1388_);
if (v___x_1389_ == 0)
{
uint8_t v___x_1390_; uint8_t v___x_1391_; 
v___x_1390_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7);
v___x_1391_ = lean_uint8_dec_eq(v_c_1370_, v___x_1390_);
if (v___x_1391_ == 0)
{
uint8_t v___x_1392_; uint8_t v___x_1393_; 
v___x_1392_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8);
v___x_1393_ = lean_uint8_dec_eq(v_c_1370_, v___x_1392_);
if (v___x_1393_ == 0)
{
uint8_t v___x_1394_; uint8_t v___x_1395_; 
v___x_1394_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0);
v___x_1395_ = lean_uint8_dec_eq(v_c_1370_, v___x_1394_);
if (v___x_1395_ == 0)
{
uint8_t v___x_1396_; uint8_t v___x_1397_; 
v___x_1396_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9);
v___x_1397_ = lean_uint8_dec_eq(v_c_1370_, v___x_1396_);
if (v___x_1397_ == 0)
{
uint8_t v___x_1398_; uint8_t v___x_1399_; 
v___x_1398_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10);
v___x_1399_ = lean_uint8_dec_eq(v_c_1370_, v___x_1398_);
if (v___x_1399_ == 0)
{
uint8_t v___x_1400_; uint8_t v___x_1401_; 
v___x_1400_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11);
v___x_1401_ = lean_uint8_dec_eq(v_c_1370_, v___x_1400_);
if (v___x_1401_ == 0)
{
uint8_t v___x_1402_; uint8_t v___x_1403_; 
v___x_1402_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_1403_ = lean_uint8_dec_eq(v_c_1370_, v___x_1402_);
if (v___x_1403_ == 0)
{
uint8_t v___x_1404_; uint8_t v___x_1405_; 
v___x_1404_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10);
v___x_1405_ = lean_uint8_dec_eq(v_c_1370_, v___x_1404_);
if (v___x_1405_ == 0)
{
uint8_t v___x_1406_; uint8_t v___x_1407_; 
v___x_1406_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13);
v___x_1407_ = lean_uint8_dec_eq(v_c_1370_, v___x_1406_);
return v___x_1407_;
}
else
{
return v___x_1405_;
}
}
else
{
return v___x_1403_;
}
}
else
{
return v___x_1401_;
}
}
else
{
return v___x_1399_;
}
}
else
{
return v___x_1397_;
}
}
else
{
return v___x_1395_;
}
}
else
{
return v___x_1393_;
}
}
else
{
return v___x_1391_;
}
}
else
{
return v___x_1389_;
}
}
else
{
return v___x_1387_;
}
}
else
{
return v___x_1385_;
}
}
else
{
return v___x_1383_;
}
}
else
{
return v___x_1381_;
}
}
else
{
return v___x_1379_;
}
}
else
{
return v___x_1377_;
}
}
else
{
return v___x_1375_;
}
}
else
{
return v___x_1373_;
}
}
v___jp_1408_:
{
uint8_t v___x_1409_; uint8_t v___x_1410_; 
v___x_1409_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3);
v___x_1410_ = lean_uint8_dec_le(v___x_1409_, v_c_1370_);
if (v___x_1410_ == 0)
{
goto v___jp_1371_;
}
else
{
uint8_t v___x_1411_; uint8_t v___x_1412_; 
v___x_1411_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4);
v___x_1412_ = lean_uint8_dec_le(v_c_1370_, v___x_1411_);
if (v___x_1412_ == 0)
{
goto v___jp_1371_;
}
else
{
return v___x_1412_;
}
}
}
v___jp_1413_:
{
uint8_t v___x_1414_; uint8_t v___x_1415_; 
v___x_1414_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5);
v___x_1415_ = lean_uint8_dec_le(v___x_1414_, v_c_1370_);
if (v___x_1415_ == 0)
{
goto v___jp_1408_;
}
else
{
uint8_t v___x_1416_; uint8_t v___x_1417_; 
v___x_1416_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6);
v___x_1417_ = lean_uint8_dec_le(v_c_1370_, v___x_1416_);
if (v___x_1417_ == 0)
{
goto v___jp_1408_;
}
else
{
return v___x_1417_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0___boxed(lean_object* v_c_1422_){
_start:
{
uint8_t v_c_boxed_1423_; uint8_t v_res_1424_; lean_object* v_r_1425_; 
v_c_boxed_1423_ = lean_unbox(v_c_1422_);
v_res_1424_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0(v_c_boxed_1423_);
v_r_1425_ = lean_box(v_res_1424_);
return v_r_1425_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment(lean_object* v_config_1427_, lean_object* v_a_1428_){
_start:
{
lean_object* v_maxSegmentLength_1429_; lean_object* v___f_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v_snd_1433_; lean_object* v_fst_1434_; lean_object* v_fst_1435_; lean_object* v_array_1436_; lean_object* v_idx_1437_; lean_object* v___x_1439_; uint8_t v_isShared_1440_; uint8_t v_isSharedCheck_1454_; 
v_maxSegmentLength_1429_ = lean_ctor_get(v_config_1427_, 3);
v___f_1430_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___closed__0));
v___x_1431_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_1428_);
v___x_1432_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_1430_, v_maxSegmentLength_1429_, v___x_1431_, v_a_1428_);
v_snd_1433_ = lean_ctor_get(v___x_1432_, 1);
lean_inc(v_snd_1433_);
v_fst_1434_ = lean_ctor_get(v___x_1432_, 0);
lean_inc(v_fst_1434_);
lean_dec_ref(v___x_1432_);
v_fst_1435_ = lean_ctor_get(v_snd_1433_, 0);
lean_inc(v_fst_1435_);
lean_dec(v_snd_1433_);
v_array_1436_ = lean_ctor_get(v_a_1428_, 0);
v_idx_1437_ = lean_ctor_get(v_a_1428_, 1);
v_isSharedCheck_1454_ = !lean_is_exclusive(v_a_1428_);
if (v_isSharedCheck_1454_ == 0)
{
v___x_1439_ = v_a_1428_;
v_isShared_1440_ = v_isSharedCheck_1454_;
goto v_resetjp_1438_;
}
else
{
lean_inc(v_idx_1437_);
lean_inc(v_array_1436_);
lean_dec(v_a_1428_);
v___x_1439_ = lean_box(0);
v_isShared_1440_ = v_isSharedCheck_1454_;
goto v_resetjp_1438_;
}
v_resetjp_1438_:
{
lean_object* v_lower_1442_; lean_object* v_upper_1443_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___y_1451_; uint8_t v___x_1453_; 
v___x_1448_ = lean_nat_add(v_idx_1437_, v_fst_1434_);
lean_dec(v_fst_1434_);
v___x_1449_ = lean_byte_array_size(v_array_1436_);
v___x_1453_ = lean_nat_dec_le(v_idx_1437_, v___x_1431_);
if (v___x_1453_ == 0)
{
v___y_1451_ = v_idx_1437_;
goto v___jp_1450_;
}
else
{
lean_dec(v_idx_1437_);
v___y_1451_ = v___x_1431_;
goto v___jp_1450_;
}
v___jp_1441_:
{
lean_object* v___x_1444_; lean_object* v___x_1446_; 
v___x_1444_ = l_ByteArray_toByteSlice(v_array_1436_, v_lower_1442_, v_upper_1443_);
if (v_isShared_1440_ == 0)
{
lean_ctor_set(v___x_1439_, 1, v___x_1444_);
lean_ctor_set(v___x_1439_, 0, v_fst_1435_);
v___x_1446_ = v___x_1439_;
goto v_reusejp_1445_;
}
else
{
lean_object* v_reuseFailAlloc_1447_; 
v_reuseFailAlloc_1447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1447_, 0, v_fst_1435_);
lean_ctor_set(v_reuseFailAlloc_1447_, 1, v___x_1444_);
v___x_1446_ = v_reuseFailAlloc_1447_;
goto v_reusejp_1445_;
}
v_reusejp_1445_:
{
return v___x_1446_;
}
}
v___jp_1450_:
{
uint8_t v___x_1452_; 
v___x_1452_ = lean_nat_dec_le(v___x_1448_, v___x_1449_);
if (v___x_1452_ == 0)
{
lean_dec(v___x_1448_);
v_lower_1442_ = v___y_1451_;
v_upper_1443_ = v___x_1449_;
goto v___jp_1441_;
}
else
{
v_lower_1442_ = v___y_1451_;
v_upper_1443_ = v___x_1448_;
goto v___jp_1441_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___boxed(lean_object* v_config_1455_, lean_object* v_a_1456_){
_start:
{
lean_object* v_res_1457_; 
v_res_1457_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment(v_config_1455_, v_a_1456_);
lean_dec_ref(v_config_1455_);
return v_res_1457_;
}
}
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg___lam__0(uint8_t v_c_1458_){
_start:
{
uint8_t v___x_1459_; uint8_t v___x_1460_; 
v___x_1459_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3);
v___x_1460_ = lean_uint8_dec_eq(v_c_1458_, v___x_1459_);
if (v___x_1460_ == 0)
{
uint8_t v___x_1461_; uint8_t v___x_1462_; 
v___x_1461_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4);
v___x_1462_ = lean_uint8_dec_eq(v_c_1458_, v___x_1461_);
return v___x_1462_;
}
else
{
return v___x_1460_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg___lam__0___boxed(lean_object* v_c_1463_){
_start:
{
uint8_t v_c_boxed_1464_; uint8_t v_res_1465_; lean_object* v_r_1466_; 
v_c_boxed_1464_ = lean_unbox(v_c_1463_);
v_res_1465_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg___lam__0(v_c_boxed_1464_);
v_r_1466_ = lean_box(v_res_1465_);
return v_r_1466_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg(lean_object* v_config_1474_, lean_object* v_a_1475_, lean_object* v___y_1476_){
_start:
{
lean_object* v___y_1478_; lean_object* v___y_1479_; lean_object* v___y_1480_; lean_object* v___y_1484_; lean_object* v___y_1485_; lean_object* v___y_1486_; lean_object* v___y_1487_; lean_object* v_array_1501_; lean_object* v_idx_1502_; lean_object* v_fst_1503_; lean_object* v_snd_1504_; lean_object* v___x_1506_; uint8_t v_isShared_1507_; uint8_t v_isSharedCheck_1676_; 
v_array_1501_ = lean_ctor_get(v___y_1476_, 0);
v_idx_1502_ = lean_ctor_get(v___y_1476_, 1);
v_fst_1503_ = lean_ctor_get(v_a_1475_, 0);
v_snd_1504_ = lean_ctor_get(v_a_1475_, 1);
v_isSharedCheck_1676_ = !lean_is_exclusive(v_a_1475_);
if (v_isSharedCheck_1676_ == 0)
{
v___x_1506_ = v_a_1475_;
v_isShared_1507_ = v_isSharedCheck_1676_;
goto v_resetjp_1505_;
}
else
{
lean_inc(v_snd_1504_);
lean_inc(v_fst_1503_);
lean_dec(v_a_1475_);
v___x_1506_ = lean_box(0);
v_isShared_1507_ = v_isSharedCheck_1676_;
goto v_resetjp_1505_;
}
v___jp_1477_:
{
lean_object* v___x_1481_; lean_object* v___x_1482_; 
v___x_1481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1481_, 0, v___y_1478_);
lean_ctor_set(v___x_1481_, 1, v___y_1479_);
v___x_1482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1482_, 0, v___y_1480_);
lean_ctor_set(v___x_1482_, 1, v___x_1481_);
return v___x_1482_;
}
v___jp_1483_:
{
lean_object* v___x_1488_; uint8_t v___x_1489_; 
v___x_1488_ = lean_array_get_size(v___y_1484_);
v___x_1489_ = lean_nat_dec_le(v___y_1486_, v___x_1488_);
if (v___x_1489_ == 0)
{
lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; 
lean_dec(v___y_1486_);
v___x_1490_ = l_ByteArray_empty;
v___x_1491_ = lean_array_push(v___y_1484_, v___x_1490_);
v___x_1492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1492_, 0, v___x_1491_);
lean_ctor_set(v___x_1492_, 1, v___y_1485_);
v_a_1475_ = v___x_1492_;
v___y_1476_ = v___y_1487_;
goto _start;
}
else
{
lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; 
lean_dec(v___y_1485_);
lean_dec_ref(v___y_1484_);
lean_dec_ref(v_config_1474_);
v___x_1494_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__0));
v___x_1495_ = l_Nat_reprFast(v___y_1486_);
v___x_1496_ = lean_string_append(v___x_1494_, v___x_1495_);
lean_dec_ref(v___x_1495_);
v___x_1497_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__1));
v___x_1498_ = lean_string_append(v___x_1496_, v___x_1497_);
v___x_1499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1499_, 0, v___x_1498_);
v___x_1500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1500_, 0, v___y_1487_);
lean_ctor_set(v___x_1500_, 1, v___x_1499_);
return v___x_1500_;
}
}
v_resetjp_1505_:
{
lean_object* v___x_1508_; uint8_t v___x_1509_; 
v___x_1508_ = lean_byte_array_size(v_array_1501_);
v___x_1509_ = lean_nat_dec_lt(v_idx_1502_, v___x_1508_);
if (v___x_1509_ == 0)
{
lean_object* v___x_1511_; 
lean_dec_ref(v_config_1474_);
if (v_isShared_1507_ == 0)
{
v___x_1511_ = v___x_1506_;
goto v_reusejp_1510_;
}
else
{
lean_object* v_reuseFailAlloc_1513_; 
v_reuseFailAlloc_1513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1513_, 0, v_fst_1503_);
lean_ctor_set(v_reuseFailAlloc_1513_, 1, v_snd_1504_);
v___x_1511_ = v_reuseFailAlloc_1513_;
goto v_reusejp_1510_;
}
v_reusejp_1510_:
{
lean_object* v___x_1512_; 
v___x_1512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1512_, 0, v___y_1476_);
lean_ctor_set(v___x_1512_, 1, v___x_1511_);
return v___x_1512_;
}
}
else
{
if (v___x_1509_ == 0)
{
lean_object* v___x_1515_; 
lean_dec_ref(v_config_1474_);
if (v_isShared_1507_ == 0)
{
v___x_1515_ = v___x_1506_;
goto v_reusejp_1514_;
}
else
{
lean_object* v_reuseFailAlloc_1517_; 
v_reuseFailAlloc_1517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1517_, 0, v_fst_1503_);
lean_ctor_set(v_reuseFailAlloc_1517_, 1, v_snd_1504_);
v___x_1515_ = v_reuseFailAlloc_1517_;
goto v_reusejp_1514_;
}
v_reusejp_1514_:
{
lean_object* v___x_1516_; 
v___x_1516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1516_, 0, v___y_1476_);
lean_ctor_set(v___x_1516_, 1, v___x_1515_);
return v___x_1516_;
}
}
else
{
uint8_t v___y_1519_; uint8_t v___x_1619_; uint8_t v___x_1667_; 
v___x_1619_ = lean_byte_array_fget(v_array_1501_, v_idx_1502_);
v___x_1667_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg___lam__0(v___x_1619_);
if (v___x_1667_ == 0)
{
uint8_t v___x_1668_; uint8_t v___x_1669_; 
v___x_1668_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2);
v___x_1669_ = lean_uint8_dec_eq(v___x_1619_, v___x_1668_);
if (v___x_1669_ == 0)
{
uint8_t v___x_1670_; uint8_t v___x_1671_; 
v___x_1670_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_1671_ = lean_uint8_dec_le(v___x_1670_, v___x_1619_);
if (v___x_1671_ == 0)
{
goto v___jp_1662_;
}
else
{
uint8_t v___x_1672_; uint8_t v___x_1673_; 
v___x_1672_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_1673_ = lean_uint8_dec_le(v___x_1619_, v___x_1672_);
if (v___x_1673_ == 0)
{
goto v___jp_1662_;
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
lean_object* v___x_1674_; lean_object* v___x_1675_; 
lean_del_object(v___x_1506_);
lean_dec_ref(v_config_1474_);
v___x_1674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1674_, 0, v_fst_1503_);
lean_ctor_set(v___x_1674_, 1, v_snd_1504_);
v___x_1675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1675_, 0, v___y_1476_);
lean_ctor_set(v___x_1675_, 1, v___x_1674_);
return v___x_1675_;
}
v___jp_1518_:
{
if (v___y_1519_ == 0)
{
lean_object* v___x_1521_; 
lean_dec_ref(v_config_1474_);
if (v_isShared_1507_ == 0)
{
v___x_1521_ = v___x_1506_;
goto v_reusejp_1520_;
}
else
{
lean_object* v_reuseFailAlloc_1523_; 
v_reuseFailAlloc_1523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1523_, 0, v_fst_1503_);
lean_ctor_set(v_reuseFailAlloc_1523_, 1, v_snd_1504_);
v___x_1521_ = v_reuseFailAlloc_1523_;
goto v_reusejp_1520_;
}
v_reusejp_1520_:
{
lean_object* v___x_1522_; 
v___x_1522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1522_, 0, v___y_1476_);
lean_ctor_set(v___x_1522_, 1, v___x_1521_);
return v___x_1522_;
}
}
else
{
lean_object* v_maxPathSegments_1524_; lean_object* v_maxTotalPathLength_1525_; lean_object* v___x_1526_; uint8_t v___x_1527_; 
v_maxPathSegments_1524_ = lean_ctor_get(v_config_1474_, 6);
v_maxTotalPathLength_1525_ = lean_ctor_get(v_config_1474_, 7);
v___x_1526_ = lean_array_get_size(v_fst_1503_);
v___x_1527_ = lean_nat_dec_le(v_maxPathSegments_1524_, v___x_1526_);
if (v___x_1527_ == 0)
{
lean_object* v___x_1528_; 
v___x_1528_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment(v_config_1474_, v___y_1476_);
if (lean_obj_tag(v___x_1528_) == 0)
{
lean_object* v_pos_1529_; lean_object* v_res_1530_; lean_object* v___x_1532_; uint8_t v_isShared_1533_; uint8_t v_isSharedCheck_1602_; 
v_pos_1529_ = lean_ctor_get(v___x_1528_, 0);
v_res_1530_ = lean_ctor_get(v___x_1528_, 1);
v_isSharedCheck_1602_ = !lean_is_exclusive(v___x_1528_);
if (v_isSharedCheck_1602_ == 0)
{
v___x_1532_ = v___x_1528_;
v_isShared_1533_ = v_isSharedCheck_1602_;
goto v_resetjp_1531_;
}
else
{
lean_inc(v_res_1530_);
lean_inc(v_pos_1529_);
lean_dec(v___x_1528_);
v___x_1532_ = lean_box(0);
v_isShared_1533_ = v_isSharedCheck_1602_;
goto v_resetjp_1531_;
}
v_resetjp_1531_:
{
lean_object* v___x_1534_; lean_object* v___x_1535_; 
lean_inc(v_res_1530_);
v___x_1534_ = l_ByteSlice_toByteArray(v_res_1530_);
v___x_1535_ = l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(v___x_1534_);
if (lean_obj_tag(v___x_1535_) == 1)
{
lean_object* v_val_1536_; lean_object* v___x_1538_; uint8_t v_isShared_1539_; uint8_t v_isSharedCheck_1597_; 
v_val_1536_ = lean_ctor_get(v___x_1535_, 0);
v_isSharedCheck_1597_ = !lean_is_exclusive(v___x_1535_);
if (v_isSharedCheck_1597_ == 0)
{
v___x_1538_ = v___x_1535_;
v_isShared_1539_ = v_isSharedCheck_1597_;
goto v_resetjp_1537_;
}
else
{
lean_inc(v_val_1536_);
lean_dec(v___x_1535_);
v___x_1538_ = lean_box(0);
v_isShared_1539_ = v_isSharedCheck_1597_;
goto v_resetjp_1537_;
}
v_resetjp_1537_:
{
lean_object* v___x_1540_; lean_object* v___x_1541_; uint8_t v___x_1542_; 
v___x_1540_ = l_ByteSlice_size(v_res_1530_);
lean_dec(v_res_1530_);
v___x_1541_ = lean_nat_add(v_snd_1504_, v___x_1540_);
lean_dec(v___x_1540_);
lean_dec(v_snd_1504_);
v___x_1542_ = lean_nat_dec_lt(v_maxTotalPathLength_1525_, v___x_1541_);
if (v___x_1542_ == 0)
{
lean_object* v_array_1543_; lean_object* v_idx_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; uint8_t v___x_1547_; 
v_array_1543_ = lean_ctor_get(v_pos_1529_, 0);
v_idx_1544_ = lean_ctor_get(v_pos_1529_, 1);
v___x_1545_ = lean_array_push(v_fst_1503_, v_val_1536_);
v___x_1546_ = lean_byte_array_size(v_array_1543_);
v___x_1547_ = lean_nat_dec_lt(v_idx_1544_, v___x_1546_);
if (v___x_1547_ == 0)
{
lean_del_object(v___x_1538_);
lean_del_object(v___x_1532_);
lean_del_object(v___x_1506_);
lean_dec_ref(v_config_1474_);
v___y_1478_ = v___x_1545_;
v___y_1479_ = v___x_1541_;
v___y_1480_ = v_pos_1529_;
goto v___jp_1477_;
}
else
{
uint8_t v___x_1548_; uint8_t v___x_1549_; uint8_t v___x_1550_; 
v___x_1548_ = lean_byte_array_fget(v_array_1543_, v_idx_1544_);
v___x_1549_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2);
v___x_1550_ = lean_uint8_dec_eq(v___x_1548_, v___x_1549_);
if (v___x_1550_ == 0)
{
lean_del_object(v___x_1538_);
lean_del_object(v___x_1532_);
lean_del_object(v___x_1506_);
lean_dec_ref(v_config_1474_);
v___y_1478_ = v___x_1545_;
v___y_1479_ = v___x_1541_;
v___y_1480_ = v_pos_1529_;
goto v___jp_1477_;
}
else
{
lean_object* v___x_1551_; lean_object* v___x_1552_; uint8_t v___x_1553_; 
v___x_1551_ = lean_unsigned_to_nat(1u);
v___x_1552_ = lean_nat_add(v___x_1541_, v___x_1551_);
lean_dec(v___x_1541_);
v___x_1553_ = lean_nat_dec_lt(v_maxTotalPathLength_1525_, v___x_1552_);
if (v___x_1553_ == 0)
{
lean_del_object(v___x_1538_);
if (v___x_1547_ == 0)
{
lean_object* v___x_1554_; lean_object* v___x_1556_; 
lean_dec(v___x_1552_);
lean_dec_ref(v___x_1545_);
lean_del_object(v___x_1506_);
lean_dec_ref(v_config_1474_);
v___x_1554_ = lean_box(0);
if (v_isShared_1533_ == 0)
{
lean_ctor_set_tag(v___x_1532_, 1);
lean_ctor_set(v___x_1532_, 1, v___x_1554_);
v___x_1556_ = v___x_1532_;
goto v_reusejp_1555_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v_pos_1529_);
lean_ctor_set(v_reuseFailAlloc_1557_, 1, v___x_1554_);
v___x_1556_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1555_;
}
v_reusejp_1555_:
{
return v___x_1556_;
}
}
else
{
lean_object* v___x_1559_; uint8_t v_isShared_1560_; uint8_t v_isSharedCheck_1572_; 
lean_inc(v_idx_1544_);
lean_inc_ref(v_array_1543_);
lean_del_object(v___x_1532_);
v_isSharedCheck_1572_ = !lean_is_exclusive(v_pos_1529_);
if (v_isSharedCheck_1572_ == 0)
{
lean_object* v_unused_1573_; lean_object* v_unused_1574_; 
v_unused_1573_ = lean_ctor_get(v_pos_1529_, 1);
lean_dec(v_unused_1573_);
v_unused_1574_ = lean_ctor_get(v_pos_1529_, 0);
lean_dec(v_unused_1574_);
v___x_1559_ = v_pos_1529_;
v_isShared_1560_ = v_isSharedCheck_1572_;
goto v_resetjp_1558_;
}
else
{
lean_dec(v_pos_1529_);
v___x_1559_ = lean_box(0);
v_isShared_1560_ = v_isSharedCheck_1572_;
goto v_resetjp_1558_;
}
v_resetjp_1558_:
{
lean_object* v___x_1561_; lean_object* v___x_1563_; 
v___x_1561_ = lean_nat_add(v_idx_1544_, v___x_1551_);
lean_dec(v_idx_1544_);
lean_inc(v___x_1561_);
lean_inc_ref(v_array_1543_);
if (v_isShared_1560_ == 0)
{
lean_ctor_set(v___x_1559_, 1, v___x_1561_);
v___x_1563_ = v___x_1559_;
goto v_reusejp_1562_;
}
else
{
lean_object* v_reuseFailAlloc_1571_; 
v_reuseFailAlloc_1571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1571_, 0, v_array_1543_);
lean_ctor_set(v_reuseFailAlloc_1571_, 1, v___x_1561_);
v___x_1563_ = v_reuseFailAlloc_1571_;
goto v_reusejp_1562_;
}
v_reusejp_1562_:
{
uint8_t v___x_1564_; 
v___x_1564_ = lean_nat_dec_lt(v___x_1561_, v___x_1546_);
if (v___x_1564_ == 0)
{
lean_dec(v___x_1561_);
lean_dec_ref(v_array_1543_);
lean_del_object(v___x_1506_);
lean_inc(v_maxPathSegments_1524_);
v___y_1484_ = v___x_1545_;
v___y_1485_ = v___x_1552_;
v___y_1486_ = v_maxPathSegments_1524_;
v___y_1487_ = v___x_1563_;
goto v___jp_1483_;
}
else
{
uint8_t v___x_1565_; uint8_t v___x_1566_; 
v___x_1565_ = lean_byte_array_fget(v_array_1543_, v___x_1561_);
lean_dec(v___x_1561_);
lean_dec_ref(v_array_1543_);
v___x_1566_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg___lam__0(v___x_1565_);
if (v___x_1566_ == 0)
{
lean_object* v___x_1568_; 
if (v_isShared_1507_ == 0)
{
lean_ctor_set(v___x_1506_, 1, v___x_1552_);
lean_ctor_set(v___x_1506_, 0, v___x_1545_);
v___x_1568_ = v___x_1506_;
goto v_reusejp_1567_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v___x_1545_);
lean_ctor_set(v_reuseFailAlloc_1570_, 1, v___x_1552_);
v___x_1568_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1567_;
}
v_reusejp_1567_:
{
v_a_1475_ = v___x_1568_;
v___y_1476_ = v___x_1563_;
goto _start;
}
}
else
{
lean_del_object(v___x_1506_);
lean_inc(v_maxPathSegments_1524_);
v___y_1484_ = v___x_1545_;
v___y_1485_ = v___x_1552_;
v___y_1486_ = v_maxPathSegments_1524_;
v___y_1487_ = v___x_1563_;
goto v___jp_1483_;
}
}
}
}
}
}
else
{
lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1581_; 
lean_inc(v_maxTotalPathLength_1525_);
lean_dec(v___x_1552_);
lean_dec_ref(v___x_1545_);
lean_del_object(v___x_1506_);
lean_dec_ref(v_config_1474_);
v___x_1575_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__2));
v___x_1576_ = l_Nat_reprFast(v_maxTotalPathLength_1525_);
v___x_1577_ = lean_string_append(v___x_1575_, v___x_1576_);
lean_dec_ref(v___x_1576_);
v___x_1578_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__3));
v___x_1579_ = lean_string_append(v___x_1577_, v___x_1578_);
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 0, v___x_1579_);
v___x_1581_ = v___x_1538_;
goto v_reusejp_1580_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v___x_1579_);
v___x_1581_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1580_;
}
v_reusejp_1580_:
{
lean_object* v___x_1583_; 
if (v_isShared_1533_ == 0)
{
lean_ctor_set_tag(v___x_1532_, 1);
lean_ctor_set(v___x_1532_, 1, v___x_1581_);
v___x_1583_ = v___x_1532_;
goto v_reusejp_1582_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v_pos_1529_);
lean_ctor_set(v_reuseFailAlloc_1584_, 1, v___x_1581_);
v___x_1583_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1582_;
}
v_reusejp_1582_:
{
return v___x_1583_;
}
}
}
}
}
}
else
{
lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1592_; 
lean_inc(v_maxTotalPathLength_1525_);
lean_dec(v___x_1541_);
lean_dec(v_val_1536_);
lean_del_object(v___x_1506_);
lean_dec(v_fst_1503_);
lean_dec_ref(v_config_1474_);
v___x_1586_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__2));
v___x_1587_ = l_Nat_reprFast(v_maxTotalPathLength_1525_);
v___x_1588_ = lean_string_append(v___x_1586_, v___x_1587_);
lean_dec_ref(v___x_1587_);
v___x_1589_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__3));
v___x_1590_ = lean_string_append(v___x_1588_, v___x_1589_);
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 0, v___x_1590_);
v___x_1592_ = v___x_1538_;
goto v_reusejp_1591_;
}
else
{
lean_object* v_reuseFailAlloc_1596_; 
v_reuseFailAlloc_1596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1596_, 0, v___x_1590_);
v___x_1592_ = v_reuseFailAlloc_1596_;
goto v_reusejp_1591_;
}
v_reusejp_1591_:
{
lean_object* v___x_1594_; 
if (v_isShared_1533_ == 0)
{
lean_ctor_set_tag(v___x_1532_, 1);
lean_ctor_set(v___x_1532_, 1, v___x_1592_);
v___x_1594_ = v___x_1532_;
goto v_reusejp_1593_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v_pos_1529_);
lean_ctor_set(v_reuseFailAlloc_1595_, 1, v___x_1592_);
v___x_1594_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1593_;
}
v_reusejp_1593_:
{
return v___x_1594_;
}
}
}
}
}
else
{
lean_object* v___x_1598_; lean_object* v___x_1600_; 
lean_dec(v___x_1535_);
lean_dec(v_res_1530_);
lean_del_object(v___x_1506_);
lean_dec(v_snd_1504_);
lean_dec(v_fst_1503_);
lean_dec_ref(v_config_1474_);
v___x_1598_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__5));
if (v_isShared_1533_ == 0)
{
lean_ctor_set_tag(v___x_1532_, 1);
lean_ctor_set(v___x_1532_, 1, v___x_1598_);
v___x_1600_ = v___x_1532_;
goto v_reusejp_1599_;
}
else
{
lean_object* v_reuseFailAlloc_1601_; 
v_reuseFailAlloc_1601_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1601_, 0, v_pos_1529_);
lean_ctor_set(v_reuseFailAlloc_1601_, 1, v___x_1598_);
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
else
{
lean_object* v_pos_1603_; lean_object* v_err_1604_; lean_object* v___x_1606_; uint8_t v_isShared_1607_; uint8_t v_isSharedCheck_1611_; 
lean_del_object(v___x_1506_);
lean_dec(v_snd_1504_);
lean_dec(v_fst_1503_);
lean_dec_ref(v_config_1474_);
v_pos_1603_ = lean_ctor_get(v___x_1528_, 0);
v_err_1604_ = lean_ctor_get(v___x_1528_, 1);
v_isSharedCheck_1611_ = !lean_is_exclusive(v___x_1528_);
if (v_isSharedCheck_1611_ == 0)
{
v___x_1606_ = v___x_1528_;
v_isShared_1607_ = v_isSharedCheck_1611_;
goto v_resetjp_1605_;
}
else
{
lean_inc(v_err_1604_);
lean_inc(v_pos_1603_);
lean_dec(v___x_1528_);
v___x_1606_ = lean_box(0);
v_isShared_1607_ = v_isSharedCheck_1611_;
goto v_resetjp_1605_;
}
v_resetjp_1605_:
{
lean_object* v___x_1609_; 
if (v_isShared_1607_ == 0)
{
v___x_1609_ = v___x_1606_;
goto v_reusejp_1608_;
}
else
{
lean_object* v_reuseFailAlloc_1610_; 
v_reuseFailAlloc_1610_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1610_, 0, v_pos_1603_);
lean_ctor_set(v_reuseFailAlloc_1610_, 1, v_err_1604_);
v___x_1609_ = v_reuseFailAlloc_1610_;
goto v_reusejp_1608_;
}
v_reusejp_1608_:
{
return v___x_1609_;
}
}
}
}
else
{
lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; 
lean_inc(v_maxPathSegments_1524_);
lean_del_object(v___x_1506_);
lean_dec(v_snd_1504_);
lean_dec(v_fst_1503_);
lean_dec_ref(v_config_1474_);
v___x_1612_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__0));
v___x_1613_ = l_Nat_reprFast(v_maxPathSegments_1524_);
v___x_1614_ = lean_string_append(v___x_1612_, v___x_1613_);
lean_dec_ref(v___x_1613_);
v___x_1615_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__1));
v___x_1616_ = lean_string_append(v___x_1614_, v___x_1615_);
v___x_1617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1617_, 0, v___x_1616_);
v___x_1618_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1618_, 0, v___y_1476_);
lean_ctor_set(v___x_1618_, 1, v___x_1617_);
return v___x_1618_;
}
}
}
v___jp_1620_:
{
uint8_t v___x_1621_; uint8_t v___x_1622_; 
v___x_1621_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1);
v___x_1622_ = lean_uint8_dec_eq(v___x_1619_, v___x_1621_);
if (v___x_1622_ == 0)
{
uint8_t v___x_1623_; uint8_t v___x_1624_; 
v___x_1623_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2);
v___x_1624_ = lean_uint8_dec_eq(v___x_1619_, v___x_1623_);
if (v___x_1624_ == 0)
{
uint8_t v___x_1625_; uint8_t v___x_1626_; 
v___x_1625_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0);
v___x_1626_ = lean_uint8_dec_eq(v___x_1619_, v___x_1625_);
if (v___x_1626_ == 0)
{
uint8_t v___x_1627_; uint8_t v___x_1628_; 
v___x_1627_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1);
v___x_1628_ = lean_uint8_dec_eq(v___x_1619_, v___x_1627_);
if (v___x_1628_ == 0)
{
uint8_t v___x_1629_; uint8_t v___x_1630_; 
v___x_1629_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2);
v___x_1630_ = lean_uint8_dec_eq(v___x_1619_, v___x_1629_);
if (v___x_1630_ == 0)
{
uint8_t v___x_1631_; uint8_t v___x_1632_; 
v___x_1631_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3);
v___x_1632_ = lean_uint8_dec_eq(v___x_1619_, v___x_1631_);
if (v___x_1632_ == 0)
{
uint8_t v___x_1633_; uint8_t v___x_1634_; 
v___x_1633_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4);
v___x_1634_ = lean_uint8_dec_eq(v___x_1619_, v___x_1633_);
if (v___x_1634_ == 0)
{
uint8_t v___x_1635_; uint8_t v___x_1636_; 
v___x_1635_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5);
v___x_1636_ = lean_uint8_dec_eq(v___x_1619_, v___x_1635_);
if (v___x_1636_ == 0)
{
uint8_t v___x_1637_; uint8_t v___x_1638_; 
v___x_1637_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6);
v___x_1638_ = lean_uint8_dec_eq(v___x_1619_, v___x_1637_);
if (v___x_1638_ == 0)
{
uint8_t v___x_1639_; uint8_t v___x_1640_; 
v___x_1639_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7);
v___x_1640_ = lean_uint8_dec_eq(v___x_1619_, v___x_1639_);
if (v___x_1640_ == 0)
{
uint8_t v___x_1641_; uint8_t v___x_1642_; 
v___x_1641_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8);
v___x_1642_ = lean_uint8_dec_eq(v___x_1619_, v___x_1641_);
if (v___x_1642_ == 0)
{
uint8_t v___x_1643_; uint8_t v___x_1644_; 
v___x_1643_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0);
v___x_1644_ = lean_uint8_dec_eq(v___x_1619_, v___x_1643_);
if (v___x_1644_ == 0)
{
uint8_t v___x_1645_; uint8_t v___x_1646_; 
v___x_1645_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9);
v___x_1646_ = lean_uint8_dec_eq(v___x_1619_, v___x_1645_);
if (v___x_1646_ == 0)
{
uint8_t v___x_1647_; uint8_t v___x_1648_; 
v___x_1647_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10);
v___x_1648_ = lean_uint8_dec_eq(v___x_1619_, v___x_1647_);
if (v___x_1648_ == 0)
{
uint8_t v___x_1649_; uint8_t v___x_1650_; 
v___x_1649_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11);
v___x_1650_ = lean_uint8_dec_eq(v___x_1619_, v___x_1649_);
if (v___x_1650_ == 0)
{
uint8_t v___x_1651_; uint8_t v___x_1652_; 
v___x_1651_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_1652_ = lean_uint8_dec_eq(v___x_1619_, v___x_1651_);
if (v___x_1652_ == 0)
{
uint8_t v___x_1653_; uint8_t v___x_1654_; 
v___x_1653_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10);
v___x_1654_ = lean_uint8_dec_eq(v___x_1619_, v___x_1653_);
if (v___x_1654_ == 0)
{
uint8_t v___x_1655_; uint8_t v___x_1656_; 
v___x_1655_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13);
v___x_1656_ = lean_uint8_dec_eq(v___x_1619_, v___x_1655_);
v___y_1519_ = v___x_1656_;
goto v___jp_1518_;
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
v___jp_1657_:
{
uint8_t v___x_1658_; uint8_t v___x_1659_; 
v___x_1658_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3);
v___x_1659_ = lean_uint8_dec_le(v___x_1658_, v___x_1619_);
if (v___x_1659_ == 0)
{
goto v___jp_1620_;
}
else
{
uint8_t v___x_1660_; uint8_t v___x_1661_; 
v___x_1660_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4);
v___x_1661_ = lean_uint8_dec_le(v___x_1619_, v___x_1660_);
if (v___x_1661_ == 0)
{
goto v___jp_1620_;
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
}
v___jp_1662_:
{
uint8_t v___x_1663_; uint8_t v___x_1664_; 
v___x_1663_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5);
v___x_1664_ = lean_uint8_dec_le(v___x_1663_, v___x_1619_);
if (v___x_1664_ == 0)
{
goto v___jp_1657_;
}
else
{
uint8_t v___x_1665_; uint8_t v___x_1666_; 
v___x_1665_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6);
v___x_1666_ = lean_uint8_dec_le(v___x_1619_, v___x_1665_);
if (v___x_1666_ == 0)
{
goto v___jp_1657_;
}
else
{
v___y_1519_ = v___x_1509_;
goto v___jp_1518_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg(lean_object* v_config_1677_, lean_object* v_a_1678_, lean_object* v___y_1679_){
_start:
{
lean_object* v___y_1681_; lean_object* v___y_1682_; lean_object* v___y_1683_; lean_object* v___y_1687_; lean_object* v___y_1688_; lean_object* v___y_1689_; lean_object* v___y_1690_; lean_object* v_array_1704_; lean_object* v_idx_1705_; lean_object* v_fst_1706_; lean_object* v_snd_1707_; lean_object* v___x_1709_; uint8_t v_isShared_1710_; uint8_t v_isSharedCheck_1879_; 
v_array_1704_ = lean_ctor_get(v___y_1679_, 0);
v_idx_1705_ = lean_ctor_get(v___y_1679_, 1);
v_fst_1706_ = lean_ctor_get(v_a_1678_, 0);
v_snd_1707_ = lean_ctor_get(v_a_1678_, 1);
v_isSharedCheck_1879_ = !lean_is_exclusive(v_a_1678_);
if (v_isSharedCheck_1879_ == 0)
{
v___x_1709_ = v_a_1678_;
v_isShared_1710_ = v_isSharedCheck_1879_;
goto v_resetjp_1708_;
}
else
{
lean_inc(v_snd_1707_);
lean_inc(v_fst_1706_);
lean_dec(v_a_1678_);
v___x_1709_ = lean_box(0);
v_isShared_1710_ = v_isSharedCheck_1879_;
goto v_resetjp_1708_;
}
v___jp_1680_:
{
lean_object* v___x_1684_; lean_object* v___x_1685_; 
v___x_1684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1684_, 0, v___y_1681_);
lean_ctor_set(v___x_1684_, 1, v___y_1683_);
v___x_1685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1685_, 0, v___y_1682_);
lean_ctor_set(v___x_1685_, 1, v___x_1684_);
return v___x_1685_;
}
v___jp_1686_:
{
lean_object* v___x_1691_; uint8_t v___x_1692_; 
v___x_1691_ = lean_array_get_size(v___y_1688_);
v___x_1692_ = lean_nat_dec_le(v___y_1689_, v___x_1691_);
if (v___x_1692_ == 0)
{
lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; 
lean_dec(v___y_1689_);
v___x_1693_ = l_ByteArray_empty;
v___x_1694_ = lean_array_push(v___y_1688_, v___x_1693_);
v___x_1695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1695_, 0, v___x_1694_);
lean_ctor_set(v___x_1695_, 1, v___y_1690_);
v___x_1696_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg(v_config_1677_, v___x_1695_, v___y_1687_);
return v___x_1696_;
}
else
{
lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; 
lean_dec(v___y_1690_);
lean_dec_ref(v___y_1688_);
lean_dec_ref(v_config_1677_);
v___x_1697_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__0));
v___x_1698_ = l_Nat_reprFast(v___y_1689_);
v___x_1699_ = lean_string_append(v___x_1697_, v___x_1698_);
lean_dec_ref(v___x_1698_);
v___x_1700_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__1));
v___x_1701_ = lean_string_append(v___x_1699_, v___x_1700_);
v___x_1702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1702_, 0, v___x_1701_);
v___x_1703_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1703_, 0, v___y_1687_);
lean_ctor_set(v___x_1703_, 1, v___x_1702_);
return v___x_1703_;
}
}
v_resetjp_1708_:
{
lean_object* v___x_1711_; uint8_t v___x_1712_; 
v___x_1711_ = lean_byte_array_size(v_array_1704_);
v___x_1712_ = lean_nat_dec_lt(v_idx_1705_, v___x_1711_);
if (v___x_1712_ == 0)
{
lean_object* v___x_1714_; 
lean_dec_ref(v_config_1677_);
if (v_isShared_1710_ == 0)
{
v___x_1714_ = v___x_1709_;
goto v_reusejp_1713_;
}
else
{
lean_object* v_reuseFailAlloc_1716_; 
v_reuseFailAlloc_1716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1716_, 0, v_fst_1706_);
lean_ctor_set(v_reuseFailAlloc_1716_, 1, v_snd_1707_);
v___x_1714_ = v_reuseFailAlloc_1716_;
goto v_reusejp_1713_;
}
v_reusejp_1713_:
{
lean_object* v___x_1715_; 
v___x_1715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1715_, 0, v___y_1679_);
lean_ctor_set(v___x_1715_, 1, v___x_1714_);
return v___x_1715_;
}
}
else
{
if (v___x_1712_ == 0)
{
lean_object* v___x_1718_; 
lean_dec_ref(v_config_1677_);
if (v_isShared_1710_ == 0)
{
v___x_1718_ = v___x_1709_;
goto v_reusejp_1717_;
}
else
{
lean_object* v_reuseFailAlloc_1720_; 
v_reuseFailAlloc_1720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1720_, 0, v_fst_1706_);
lean_ctor_set(v_reuseFailAlloc_1720_, 1, v_snd_1707_);
v___x_1718_ = v_reuseFailAlloc_1720_;
goto v_reusejp_1717_;
}
v_reusejp_1717_:
{
lean_object* v___x_1719_; 
v___x_1719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1719_, 0, v___y_1679_);
lean_ctor_set(v___x_1719_, 1, v___x_1718_);
return v___x_1719_;
}
}
else
{
uint8_t v___y_1722_; uint8_t v___x_1822_; uint8_t v___x_1870_; 
v___x_1822_ = lean_byte_array_fget(v_array_1704_, v_idx_1705_);
v___x_1870_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg___lam__0(v___x_1822_);
if (v___x_1870_ == 0)
{
uint8_t v___x_1871_; uint8_t v___x_1872_; 
v___x_1871_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2);
v___x_1872_ = lean_uint8_dec_eq(v___x_1822_, v___x_1871_);
if (v___x_1872_ == 0)
{
uint8_t v___x_1873_; uint8_t v___x_1874_; 
v___x_1873_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_1874_ = lean_uint8_dec_le(v___x_1873_, v___x_1822_);
if (v___x_1874_ == 0)
{
goto v___jp_1865_;
}
else
{
uint8_t v___x_1875_; uint8_t v___x_1876_; 
v___x_1875_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_1876_ = lean_uint8_dec_le(v___x_1822_, v___x_1875_);
if (v___x_1876_ == 0)
{
goto v___jp_1865_;
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
lean_object* v___x_1877_; lean_object* v___x_1878_; 
lean_del_object(v___x_1709_);
lean_dec_ref(v_config_1677_);
v___x_1877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1877_, 0, v_fst_1706_);
lean_ctor_set(v___x_1877_, 1, v_snd_1707_);
v___x_1878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1878_, 0, v___y_1679_);
lean_ctor_set(v___x_1878_, 1, v___x_1877_);
return v___x_1878_;
}
v___jp_1721_:
{
if (v___y_1722_ == 0)
{
lean_object* v___x_1724_; 
lean_dec_ref(v_config_1677_);
if (v_isShared_1710_ == 0)
{
v___x_1724_ = v___x_1709_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v_fst_1706_);
lean_ctor_set(v_reuseFailAlloc_1726_, 1, v_snd_1707_);
v___x_1724_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
lean_object* v___x_1725_; 
v___x_1725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1725_, 0, v___y_1679_);
lean_ctor_set(v___x_1725_, 1, v___x_1724_);
return v___x_1725_;
}
}
else
{
lean_object* v_maxPathSegments_1727_; lean_object* v_maxTotalPathLength_1728_; lean_object* v___x_1729_; uint8_t v___x_1730_; 
v_maxPathSegments_1727_ = lean_ctor_get(v_config_1677_, 6);
v_maxTotalPathLength_1728_ = lean_ctor_get(v_config_1677_, 7);
v___x_1729_ = lean_array_get_size(v_fst_1706_);
v___x_1730_ = lean_nat_dec_le(v_maxPathSegments_1727_, v___x_1729_);
if (v___x_1730_ == 0)
{
lean_object* v___x_1731_; 
v___x_1731_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment(v_config_1677_, v___y_1679_);
if (lean_obj_tag(v___x_1731_) == 0)
{
lean_object* v_pos_1732_; lean_object* v_res_1733_; lean_object* v___x_1735_; uint8_t v_isShared_1736_; uint8_t v_isSharedCheck_1805_; 
v_pos_1732_ = lean_ctor_get(v___x_1731_, 0);
v_res_1733_ = lean_ctor_get(v___x_1731_, 1);
v_isSharedCheck_1805_ = !lean_is_exclusive(v___x_1731_);
if (v_isSharedCheck_1805_ == 0)
{
v___x_1735_ = v___x_1731_;
v_isShared_1736_ = v_isSharedCheck_1805_;
goto v_resetjp_1734_;
}
else
{
lean_inc(v_res_1733_);
lean_inc(v_pos_1732_);
lean_dec(v___x_1731_);
v___x_1735_ = lean_box(0);
v_isShared_1736_ = v_isSharedCheck_1805_;
goto v_resetjp_1734_;
}
v_resetjp_1734_:
{
lean_object* v___x_1737_; lean_object* v___x_1738_; 
lean_inc(v_res_1733_);
v___x_1737_ = l_ByteSlice_toByteArray(v_res_1733_);
v___x_1738_ = l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(v___x_1737_);
if (lean_obj_tag(v___x_1738_) == 1)
{
lean_object* v_val_1739_; lean_object* v___x_1741_; uint8_t v_isShared_1742_; uint8_t v_isSharedCheck_1800_; 
v_val_1739_ = lean_ctor_get(v___x_1738_, 0);
v_isSharedCheck_1800_ = !lean_is_exclusive(v___x_1738_);
if (v_isSharedCheck_1800_ == 0)
{
v___x_1741_ = v___x_1738_;
v_isShared_1742_ = v_isSharedCheck_1800_;
goto v_resetjp_1740_;
}
else
{
lean_inc(v_val_1739_);
lean_dec(v___x_1738_);
v___x_1741_ = lean_box(0);
v_isShared_1742_ = v_isSharedCheck_1800_;
goto v_resetjp_1740_;
}
v_resetjp_1740_:
{
lean_object* v___x_1743_; lean_object* v___x_1744_; uint8_t v___x_1745_; 
v___x_1743_ = l_ByteSlice_size(v_res_1733_);
lean_dec(v_res_1733_);
v___x_1744_ = lean_nat_add(v_snd_1707_, v___x_1743_);
lean_dec(v___x_1743_);
lean_dec(v_snd_1707_);
v___x_1745_ = lean_nat_dec_lt(v_maxTotalPathLength_1728_, v___x_1744_);
if (v___x_1745_ == 0)
{
lean_object* v_array_1746_; lean_object* v_idx_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; uint8_t v___x_1750_; 
v_array_1746_ = lean_ctor_get(v_pos_1732_, 0);
v_idx_1747_ = lean_ctor_get(v_pos_1732_, 1);
v___x_1748_ = lean_array_push(v_fst_1706_, v_val_1739_);
v___x_1749_ = lean_byte_array_size(v_array_1746_);
v___x_1750_ = lean_nat_dec_lt(v_idx_1747_, v___x_1749_);
if (v___x_1750_ == 0)
{
lean_del_object(v___x_1741_);
lean_del_object(v___x_1735_);
lean_del_object(v___x_1709_);
lean_dec_ref(v_config_1677_);
v___y_1681_ = v___x_1748_;
v___y_1682_ = v_pos_1732_;
v___y_1683_ = v___x_1744_;
goto v___jp_1680_;
}
else
{
uint8_t v___x_1751_; uint8_t v___x_1752_; uint8_t v___x_1753_; 
v___x_1751_ = lean_byte_array_fget(v_array_1746_, v_idx_1747_);
v___x_1752_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2);
v___x_1753_ = lean_uint8_dec_eq(v___x_1751_, v___x_1752_);
if (v___x_1753_ == 0)
{
lean_del_object(v___x_1741_);
lean_del_object(v___x_1735_);
lean_del_object(v___x_1709_);
lean_dec_ref(v_config_1677_);
v___y_1681_ = v___x_1748_;
v___y_1682_ = v_pos_1732_;
v___y_1683_ = v___x_1744_;
goto v___jp_1680_;
}
else
{
lean_object* v___x_1754_; lean_object* v___x_1755_; uint8_t v___x_1756_; 
v___x_1754_ = lean_unsigned_to_nat(1u);
v___x_1755_ = lean_nat_add(v___x_1744_, v___x_1754_);
lean_dec(v___x_1744_);
v___x_1756_ = lean_nat_dec_lt(v_maxTotalPathLength_1728_, v___x_1755_);
if (v___x_1756_ == 0)
{
lean_del_object(v___x_1741_);
if (v___x_1750_ == 0)
{
lean_object* v___x_1757_; lean_object* v___x_1759_; 
lean_dec(v___x_1755_);
lean_dec_ref(v___x_1748_);
lean_del_object(v___x_1709_);
lean_dec_ref(v_config_1677_);
v___x_1757_ = lean_box(0);
if (v_isShared_1736_ == 0)
{
lean_ctor_set_tag(v___x_1735_, 1);
lean_ctor_set(v___x_1735_, 1, v___x_1757_);
v___x_1759_ = v___x_1735_;
goto v_reusejp_1758_;
}
else
{
lean_object* v_reuseFailAlloc_1760_; 
v_reuseFailAlloc_1760_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1760_, 0, v_pos_1732_);
lean_ctor_set(v_reuseFailAlloc_1760_, 1, v___x_1757_);
v___x_1759_ = v_reuseFailAlloc_1760_;
goto v_reusejp_1758_;
}
v_reusejp_1758_:
{
return v___x_1759_;
}
}
else
{
lean_object* v___x_1762_; uint8_t v_isShared_1763_; uint8_t v_isSharedCheck_1775_; 
lean_inc(v_idx_1747_);
lean_inc_ref(v_array_1746_);
lean_del_object(v___x_1735_);
v_isSharedCheck_1775_ = !lean_is_exclusive(v_pos_1732_);
if (v_isSharedCheck_1775_ == 0)
{
lean_object* v_unused_1776_; lean_object* v_unused_1777_; 
v_unused_1776_ = lean_ctor_get(v_pos_1732_, 1);
lean_dec(v_unused_1776_);
v_unused_1777_ = lean_ctor_get(v_pos_1732_, 0);
lean_dec(v_unused_1777_);
v___x_1762_ = v_pos_1732_;
v_isShared_1763_ = v_isSharedCheck_1775_;
goto v_resetjp_1761_;
}
else
{
lean_dec(v_pos_1732_);
v___x_1762_ = lean_box(0);
v_isShared_1763_ = v_isSharedCheck_1775_;
goto v_resetjp_1761_;
}
v_resetjp_1761_:
{
lean_object* v___x_1764_; lean_object* v___x_1766_; 
v___x_1764_ = lean_nat_add(v_idx_1747_, v___x_1754_);
lean_dec(v_idx_1747_);
lean_inc(v___x_1764_);
lean_inc_ref(v_array_1746_);
if (v_isShared_1763_ == 0)
{
lean_ctor_set(v___x_1762_, 1, v___x_1764_);
v___x_1766_ = v___x_1762_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1774_; 
v_reuseFailAlloc_1774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1774_, 0, v_array_1746_);
lean_ctor_set(v_reuseFailAlloc_1774_, 1, v___x_1764_);
v___x_1766_ = v_reuseFailAlloc_1774_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
uint8_t v___x_1767_; 
v___x_1767_ = lean_nat_dec_lt(v___x_1764_, v___x_1749_);
if (v___x_1767_ == 0)
{
lean_dec(v___x_1764_);
lean_dec_ref(v_array_1746_);
lean_del_object(v___x_1709_);
lean_inc(v_maxPathSegments_1727_);
v___y_1687_ = v___x_1766_;
v___y_1688_ = v___x_1748_;
v___y_1689_ = v_maxPathSegments_1727_;
v___y_1690_ = v___x_1755_;
goto v___jp_1686_;
}
else
{
uint8_t v___x_1768_; uint8_t v___x_1769_; 
v___x_1768_ = lean_byte_array_fget(v_array_1746_, v___x_1764_);
lean_dec(v___x_1764_);
lean_dec_ref(v_array_1746_);
v___x_1769_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg___lam__0(v___x_1768_);
if (v___x_1769_ == 0)
{
lean_object* v___x_1771_; 
if (v_isShared_1710_ == 0)
{
lean_ctor_set(v___x_1709_, 1, v___x_1755_);
lean_ctor_set(v___x_1709_, 0, v___x_1748_);
v___x_1771_ = v___x_1709_;
goto v_reusejp_1770_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v___x_1748_);
lean_ctor_set(v_reuseFailAlloc_1773_, 1, v___x_1755_);
v___x_1771_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1770_;
}
v_reusejp_1770_:
{
lean_object* v___x_1772_; 
v___x_1772_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg(v_config_1677_, v___x_1771_, v___x_1766_);
return v___x_1772_;
}
}
else
{
lean_del_object(v___x_1709_);
lean_inc(v_maxPathSegments_1727_);
v___y_1687_ = v___x_1766_;
v___y_1688_ = v___x_1748_;
v___y_1689_ = v_maxPathSegments_1727_;
v___y_1690_ = v___x_1755_;
goto v___jp_1686_;
}
}
}
}
}
}
else
{
lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1784_; 
lean_inc(v_maxTotalPathLength_1728_);
lean_dec(v___x_1755_);
lean_dec_ref(v___x_1748_);
lean_del_object(v___x_1709_);
lean_dec_ref(v_config_1677_);
v___x_1778_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__2));
v___x_1779_ = l_Nat_reprFast(v_maxTotalPathLength_1728_);
v___x_1780_ = lean_string_append(v___x_1778_, v___x_1779_);
lean_dec_ref(v___x_1779_);
v___x_1781_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__3));
v___x_1782_ = lean_string_append(v___x_1780_, v___x_1781_);
if (v_isShared_1742_ == 0)
{
lean_ctor_set(v___x_1741_, 0, v___x_1782_);
v___x_1784_ = v___x_1741_;
goto v_reusejp_1783_;
}
else
{
lean_object* v_reuseFailAlloc_1788_; 
v_reuseFailAlloc_1788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1788_, 0, v___x_1782_);
v___x_1784_ = v_reuseFailAlloc_1788_;
goto v_reusejp_1783_;
}
v_reusejp_1783_:
{
lean_object* v___x_1786_; 
if (v_isShared_1736_ == 0)
{
lean_ctor_set_tag(v___x_1735_, 1);
lean_ctor_set(v___x_1735_, 1, v___x_1784_);
v___x_1786_ = v___x_1735_;
goto v_reusejp_1785_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v_pos_1732_);
lean_ctor_set(v_reuseFailAlloc_1787_, 1, v___x_1784_);
v___x_1786_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1785_;
}
v_reusejp_1785_:
{
return v___x_1786_;
}
}
}
}
}
}
else
{
lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1795_; 
lean_inc(v_maxTotalPathLength_1728_);
lean_dec(v___x_1744_);
lean_dec(v_val_1739_);
lean_del_object(v___x_1709_);
lean_dec(v_fst_1706_);
lean_dec_ref(v_config_1677_);
v___x_1789_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__2));
v___x_1790_ = l_Nat_reprFast(v_maxTotalPathLength_1728_);
v___x_1791_ = lean_string_append(v___x_1789_, v___x_1790_);
lean_dec_ref(v___x_1790_);
v___x_1792_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__3));
v___x_1793_ = lean_string_append(v___x_1791_, v___x_1792_);
if (v_isShared_1742_ == 0)
{
lean_ctor_set(v___x_1741_, 0, v___x_1793_);
v___x_1795_ = v___x_1741_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1799_; 
v_reuseFailAlloc_1799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1799_, 0, v___x_1793_);
v___x_1795_ = v_reuseFailAlloc_1799_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
lean_object* v___x_1797_; 
if (v_isShared_1736_ == 0)
{
lean_ctor_set_tag(v___x_1735_, 1);
lean_ctor_set(v___x_1735_, 1, v___x_1795_);
v___x_1797_ = v___x_1735_;
goto v_reusejp_1796_;
}
else
{
lean_object* v_reuseFailAlloc_1798_; 
v_reuseFailAlloc_1798_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1798_, 0, v_pos_1732_);
lean_ctor_set(v_reuseFailAlloc_1798_, 1, v___x_1795_);
v___x_1797_ = v_reuseFailAlloc_1798_;
goto v_reusejp_1796_;
}
v_reusejp_1796_:
{
return v___x_1797_;
}
}
}
}
}
else
{
lean_object* v___x_1801_; lean_object* v___x_1803_; 
lean_dec(v___x_1738_);
lean_dec(v_res_1733_);
lean_del_object(v___x_1709_);
lean_dec(v_snd_1707_);
lean_dec(v_fst_1706_);
lean_dec_ref(v_config_1677_);
v___x_1801_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__5));
if (v_isShared_1736_ == 0)
{
lean_ctor_set_tag(v___x_1735_, 1);
lean_ctor_set(v___x_1735_, 1, v___x_1801_);
v___x_1803_ = v___x_1735_;
goto v_reusejp_1802_;
}
else
{
lean_object* v_reuseFailAlloc_1804_; 
v_reuseFailAlloc_1804_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1804_, 0, v_pos_1732_);
lean_ctor_set(v_reuseFailAlloc_1804_, 1, v___x_1801_);
v___x_1803_ = v_reuseFailAlloc_1804_;
goto v_reusejp_1802_;
}
v_reusejp_1802_:
{
return v___x_1803_;
}
}
}
}
else
{
lean_object* v_pos_1806_; lean_object* v_err_1807_; lean_object* v___x_1809_; uint8_t v_isShared_1810_; uint8_t v_isSharedCheck_1814_; 
lean_del_object(v___x_1709_);
lean_dec(v_snd_1707_);
lean_dec(v_fst_1706_);
lean_dec_ref(v_config_1677_);
v_pos_1806_ = lean_ctor_get(v___x_1731_, 0);
v_err_1807_ = lean_ctor_get(v___x_1731_, 1);
v_isSharedCheck_1814_ = !lean_is_exclusive(v___x_1731_);
if (v_isSharedCheck_1814_ == 0)
{
v___x_1809_ = v___x_1731_;
v_isShared_1810_ = v_isSharedCheck_1814_;
goto v_resetjp_1808_;
}
else
{
lean_inc(v_err_1807_);
lean_inc(v_pos_1806_);
lean_dec(v___x_1731_);
v___x_1809_ = lean_box(0);
v_isShared_1810_ = v_isSharedCheck_1814_;
goto v_resetjp_1808_;
}
v_resetjp_1808_:
{
lean_object* v___x_1812_; 
if (v_isShared_1810_ == 0)
{
v___x_1812_ = v___x_1809_;
goto v_reusejp_1811_;
}
else
{
lean_object* v_reuseFailAlloc_1813_; 
v_reuseFailAlloc_1813_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1813_, 0, v_pos_1806_);
lean_ctor_set(v_reuseFailAlloc_1813_, 1, v_err_1807_);
v___x_1812_ = v_reuseFailAlloc_1813_;
goto v_reusejp_1811_;
}
v_reusejp_1811_:
{
return v___x_1812_;
}
}
}
}
else
{
lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; 
lean_inc(v_maxPathSegments_1727_);
lean_del_object(v___x_1709_);
lean_dec(v_snd_1707_);
lean_dec(v_fst_1706_);
lean_dec_ref(v_config_1677_);
v___x_1815_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__0));
v___x_1816_ = l_Nat_reprFast(v_maxPathSegments_1727_);
v___x_1817_ = lean_string_append(v___x_1815_, v___x_1816_);
lean_dec_ref(v___x_1816_);
v___x_1818_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__1));
v___x_1819_ = lean_string_append(v___x_1817_, v___x_1818_);
v___x_1820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1820_, 0, v___x_1819_);
v___x_1821_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1821_, 0, v___y_1679_);
lean_ctor_set(v___x_1821_, 1, v___x_1820_);
return v___x_1821_;
}
}
}
v___jp_1823_:
{
uint8_t v___x_1824_; uint8_t v___x_1825_; 
v___x_1824_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1);
v___x_1825_ = lean_uint8_dec_eq(v___x_1822_, v___x_1824_);
if (v___x_1825_ == 0)
{
uint8_t v___x_1826_; uint8_t v___x_1827_; 
v___x_1826_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2);
v___x_1827_ = lean_uint8_dec_eq(v___x_1822_, v___x_1826_);
if (v___x_1827_ == 0)
{
uint8_t v___x_1828_; uint8_t v___x_1829_; 
v___x_1828_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0);
v___x_1829_ = lean_uint8_dec_eq(v___x_1822_, v___x_1828_);
if (v___x_1829_ == 0)
{
uint8_t v___x_1830_; uint8_t v___x_1831_; 
v___x_1830_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1);
v___x_1831_ = lean_uint8_dec_eq(v___x_1822_, v___x_1830_);
if (v___x_1831_ == 0)
{
uint8_t v___x_1832_; uint8_t v___x_1833_; 
v___x_1832_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2);
v___x_1833_ = lean_uint8_dec_eq(v___x_1822_, v___x_1832_);
if (v___x_1833_ == 0)
{
uint8_t v___x_1834_; uint8_t v___x_1835_; 
v___x_1834_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3);
v___x_1835_ = lean_uint8_dec_eq(v___x_1822_, v___x_1834_);
if (v___x_1835_ == 0)
{
uint8_t v___x_1836_; uint8_t v___x_1837_; 
v___x_1836_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4);
v___x_1837_ = lean_uint8_dec_eq(v___x_1822_, v___x_1836_);
if (v___x_1837_ == 0)
{
uint8_t v___x_1838_; uint8_t v___x_1839_; 
v___x_1838_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5);
v___x_1839_ = lean_uint8_dec_eq(v___x_1822_, v___x_1838_);
if (v___x_1839_ == 0)
{
uint8_t v___x_1840_; uint8_t v___x_1841_; 
v___x_1840_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6);
v___x_1841_ = lean_uint8_dec_eq(v___x_1822_, v___x_1840_);
if (v___x_1841_ == 0)
{
uint8_t v___x_1842_; uint8_t v___x_1843_; 
v___x_1842_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7);
v___x_1843_ = lean_uint8_dec_eq(v___x_1822_, v___x_1842_);
if (v___x_1843_ == 0)
{
uint8_t v___x_1844_; uint8_t v___x_1845_; 
v___x_1844_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8);
v___x_1845_ = lean_uint8_dec_eq(v___x_1822_, v___x_1844_);
if (v___x_1845_ == 0)
{
uint8_t v___x_1846_; uint8_t v___x_1847_; 
v___x_1846_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0);
v___x_1847_ = lean_uint8_dec_eq(v___x_1822_, v___x_1846_);
if (v___x_1847_ == 0)
{
uint8_t v___x_1848_; uint8_t v___x_1849_; 
v___x_1848_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9);
v___x_1849_ = lean_uint8_dec_eq(v___x_1822_, v___x_1848_);
if (v___x_1849_ == 0)
{
uint8_t v___x_1850_; uint8_t v___x_1851_; 
v___x_1850_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10);
v___x_1851_ = lean_uint8_dec_eq(v___x_1822_, v___x_1850_);
if (v___x_1851_ == 0)
{
uint8_t v___x_1852_; uint8_t v___x_1853_; 
v___x_1852_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11);
v___x_1853_ = lean_uint8_dec_eq(v___x_1822_, v___x_1852_);
if (v___x_1853_ == 0)
{
uint8_t v___x_1854_; uint8_t v___x_1855_; 
v___x_1854_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_1855_ = lean_uint8_dec_eq(v___x_1822_, v___x_1854_);
if (v___x_1855_ == 0)
{
uint8_t v___x_1856_; uint8_t v___x_1857_; 
v___x_1856_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10);
v___x_1857_ = lean_uint8_dec_eq(v___x_1822_, v___x_1856_);
if (v___x_1857_ == 0)
{
uint8_t v___x_1858_; uint8_t v___x_1859_; 
v___x_1858_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13);
v___x_1859_ = lean_uint8_dec_eq(v___x_1822_, v___x_1858_);
v___y_1722_ = v___x_1859_;
goto v___jp_1721_;
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
v___jp_1860_:
{
uint8_t v___x_1861_; uint8_t v___x_1862_; 
v___x_1861_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3);
v___x_1862_ = lean_uint8_dec_le(v___x_1861_, v___x_1822_);
if (v___x_1862_ == 0)
{
goto v___jp_1823_;
}
else
{
uint8_t v___x_1863_; uint8_t v___x_1864_; 
v___x_1863_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4);
v___x_1864_ = lean_uint8_dec_le(v___x_1822_, v___x_1863_);
if (v___x_1864_ == 0)
{
goto v___jp_1823_;
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
}
v___jp_1865_:
{
uint8_t v___x_1866_; uint8_t v___x_1867_; 
v___x_1866_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5);
v___x_1867_ = lean_uint8_dec_le(v___x_1866_, v___x_1822_);
if (v___x_1867_ == 0)
{
goto v___jp_1860_;
}
else
{
uint8_t v___x_1868_; uint8_t v___x_1869_; 
v___x_1868_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6);
v___x_1869_ = lean_uint8_dec_le(v___x_1822_, v___x_1868_);
if (v___x_1869_ == 0)
{
goto v___jp_1860_;
}
else
{
v___y_1722_ = v___x_1712_;
goto v___jp_1721_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parsePath(lean_object* v_config_1891_, uint8_t v_forceAbsolute_1892_, uint8_t v_allowEmpty_1893_, lean_object* v_a_1894_){
_start:
{
lean_object* v___y_1896_; lean_object* v___y_1900_; lean_object* v_array_1903_; lean_object* v_idx_1904_; uint8_t v_isAbsolute_1905_; lean_object* v___x_1906_; lean_object* v_segments_1907_; uint8_t v_isAbsolute_1909_; lean_object* v_totalLength_1910_; lean_object* v___y_1911_; lean_object* v_pos_1935_; lean_object* v_array_1936_; lean_object* v_idx_1937_; lean_object* v___y_1946_; uint8_t v___y_1950_; lean_object* v_pos_1951_; uint8_t v_res_1952_; uint8_t v___y_1954_; lean_object* v_pos_1955_; uint8_t v_res_1956_; lean_object* v___y_1964_; uint8_t v___y_1965_; uint8_t v___y_1966_; uint8_t v___y_1975_; lean_object* v_pos_1976_; uint8_t v_res_1977_; lean_object* v_pos_1979_; lean_object* v_array_1980_; lean_object* v_idx_1981_; uint8_t v_res_1982_; lean_object* v___x_1986_; uint8_t v___x_1987_; 
v_array_1903_ = lean_ctor_get(v_a_1894_, 0);
lean_inc_ref(v_array_1903_);
v_idx_1904_ = lean_ctor_get(v_a_1894_, 1);
lean_inc(v_idx_1904_);
v_isAbsolute_1905_ = 0;
v___x_1906_ = lean_unsigned_to_nat(0u);
v_segments_1907_ = ((lean_object*)(l_Std_Http_URI_Parser_parsePath___closed__4));
v___x_1986_ = lean_byte_array_size(v_array_1903_);
v___x_1987_ = lean_nat_dec_lt(v_idx_1904_, v___x_1986_);
if (v___x_1987_ == 0)
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v_isAbsolute_1905_;
goto v___jp_1978_;
}
else
{
uint8_t v___x_1988_; uint8_t v___x_2038_; uint8_t v___x_2039_; 
v___x_1988_ = lean_byte_array_fget(v_array_1903_, v_idx_1904_);
v___x_2038_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_2039_ = lean_uint8_dec_le(v___x_2038_, v___x_1988_);
if (v___x_2039_ == 0)
{
goto v___jp_2033_;
}
else
{
uint8_t v___x_2040_; uint8_t v___x_2041_; 
v___x_2040_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_2041_ = lean_uint8_dec_le(v___x_1988_, v___x_2040_);
if (v___x_2041_ == 0)
{
goto v___jp_2033_;
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2041_;
goto v___jp_1978_;
}
}
v___jp_1989_:
{
uint8_t v___x_1990_; uint8_t v___x_1991_; 
v___x_1990_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1);
v___x_1991_ = lean_uint8_dec_eq(v___x_1988_, v___x_1990_);
if (v___x_1991_ == 0)
{
uint8_t v___x_1992_; uint8_t v___x_1993_; 
v___x_1992_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2);
v___x_1993_ = lean_uint8_dec_eq(v___x_1988_, v___x_1992_);
if (v___x_1993_ == 0)
{
uint8_t v___x_1994_; uint8_t v___x_1995_; 
v___x_1994_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0);
v___x_1995_ = lean_uint8_dec_eq(v___x_1988_, v___x_1994_);
if (v___x_1995_ == 0)
{
uint8_t v___x_1996_; uint8_t v___x_1997_; 
v___x_1996_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1);
v___x_1997_ = lean_uint8_dec_eq(v___x_1988_, v___x_1996_);
if (v___x_1997_ == 0)
{
uint8_t v___x_1998_; uint8_t v___x_1999_; 
v___x_1998_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2);
v___x_1999_ = lean_uint8_dec_eq(v___x_1988_, v___x_1998_);
if (v___x_1999_ == 0)
{
uint8_t v___x_2000_; uint8_t v___x_2001_; 
v___x_2000_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3);
v___x_2001_ = lean_uint8_dec_eq(v___x_1988_, v___x_2000_);
if (v___x_2001_ == 0)
{
uint8_t v___x_2002_; uint8_t v___x_2003_; 
v___x_2002_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4);
v___x_2003_ = lean_uint8_dec_eq(v___x_1988_, v___x_2002_);
if (v___x_2003_ == 0)
{
uint8_t v___x_2004_; uint8_t v___x_2005_; 
v___x_2004_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5);
v___x_2005_ = lean_uint8_dec_eq(v___x_1988_, v___x_2004_);
if (v___x_2005_ == 0)
{
uint8_t v___x_2006_; uint8_t v___x_2007_; 
v___x_2006_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6);
v___x_2007_ = lean_uint8_dec_eq(v___x_1988_, v___x_2006_);
if (v___x_2007_ == 0)
{
uint8_t v___x_2008_; uint8_t v___x_2009_; 
v___x_2008_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7);
v___x_2009_ = lean_uint8_dec_eq(v___x_1988_, v___x_2008_);
if (v___x_2009_ == 0)
{
uint8_t v___x_2010_; uint8_t v___x_2011_; 
v___x_2010_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8);
v___x_2011_ = lean_uint8_dec_eq(v___x_1988_, v___x_2010_);
if (v___x_2011_ == 0)
{
uint8_t v___x_2012_; uint8_t v___x_2013_; 
v___x_2012_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0);
v___x_2013_ = lean_uint8_dec_eq(v___x_1988_, v___x_2012_);
if (v___x_2013_ == 0)
{
uint8_t v___x_2014_; uint8_t v___x_2015_; 
v___x_2014_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9);
v___x_2015_ = lean_uint8_dec_eq(v___x_1988_, v___x_2014_);
if (v___x_2015_ == 0)
{
uint8_t v___x_2016_; uint8_t v___x_2017_; 
v___x_2016_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10);
v___x_2017_ = lean_uint8_dec_eq(v___x_1988_, v___x_2016_);
if (v___x_2017_ == 0)
{
uint8_t v___x_2018_; uint8_t v___x_2019_; 
v___x_2018_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11);
v___x_2019_ = lean_uint8_dec_eq(v___x_1988_, v___x_2018_);
if (v___x_2019_ == 0)
{
uint8_t v___x_2020_; uint8_t v___x_2021_; 
v___x_2020_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_2021_ = lean_uint8_dec_eq(v___x_1988_, v___x_2020_);
if (v___x_2021_ == 0)
{
uint8_t v___x_2022_; uint8_t v___x_2023_; 
v___x_2022_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10);
v___x_2023_ = lean_uint8_dec_eq(v___x_1988_, v___x_2022_);
if (v___x_2023_ == 0)
{
uint8_t v___x_2024_; uint8_t v___x_2025_; 
v___x_2024_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13);
v___x_2025_ = lean_uint8_dec_eq(v___x_1988_, v___x_2024_);
if (v___x_2025_ == 0)
{
uint8_t v___x_2026_; uint8_t v___x_2027_; 
v___x_2026_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2);
v___x_2027_ = lean_uint8_dec_eq(v___x_1988_, v___x_2026_);
if (v___x_2027_ == 0)
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v_isAbsolute_1905_;
goto v___jp_1978_;
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2027_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2025_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2023_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2021_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2019_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2017_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2015_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2013_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2011_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2009_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2007_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2005_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2003_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2001_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_1999_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_1997_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_1995_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_1993_;
goto v___jp_1978_;
}
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_1991_;
goto v___jp_1978_;
}
}
v___jp_2028_:
{
uint8_t v___x_2029_; uint8_t v___x_2030_; 
v___x_2029_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3);
v___x_2030_ = lean_uint8_dec_le(v___x_2029_, v___x_1988_);
if (v___x_2030_ == 0)
{
goto v___jp_1989_;
}
else
{
uint8_t v___x_2031_; uint8_t v___x_2032_; 
v___x_2031_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4);
v___x_2032_ = lean_uint8_dec_le(v___x_1988_, v___x_2031_);
if (v___x_2032_ == 0)
{
goto v___jp_1989_;
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2032_;
goto v___jp_1978_;
}
}
}
v___jp_2033_:
{
uint8_t v___x_2034_; uint8_t v___x_2035_; 
v___x_2034_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5);
v___x_2035_ = lean_uint8_dec_le(v___x_2034_, v___x_1988_);
if (v___x_2035_ == 0)
{
goto v___jp_2028_;
}
else
{
uint8_t v___x_2036_; uint8_t v___x_2037_; 
v___x_2036_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6);
v___x_2037_ = lean_uint8_dec_le(v___x_1988_, v___x_2036_);
if (v___x_2037_ == 0)
{
goto v___jp_2028_;
}
else
{
v_pos_1979_ = v_a_1894_;
v_array_1980_ = v_array_1903_;
v_idx_1981_ = v_idx_1904_;
v_res_1982_ = v___x_2037_;
goto v___jp_1978_;
}
}
}
}
v___jp_1895_:
{
lean_object* v___x_1897_; lean_object* v___x_1898_; 
v___x_1897_ = ((lean_object*)(l_Std_Http_URI_Parser_parsePath___closed__1));
v___x_1898_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1898_, 0, v___y_1896_);
lean_ctor_set(v___x_1898_, 1, v___x_1897_);
return v___x_1898_;
}
v___jp_1899_:
{
lean_object* v___x_1901_; lean_object* v___x_1902_; 
v___x_1901_ = ((lean_object*)(l_Std_Http_URI_Parser_parsePath___closed__3));
v___x_1902_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1902_, 0, v___y_1900_);
lean_ctor_set(v___x_1902_, 1, v___x_1901_);
return v___x_1902_;
}
v___jp_1908_:
{
lean_object* v___x_1912_; lean_object* v___x_1913_; 
v___x_1912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1912_, 0, v_segments_1907_);
lean_ctor_set(v___x_1912_, 1, v_totalLength_1910_);
v___x_1913_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg(v_config_1891_, v___x_1912_, v___y_1911_);
if (lean_obj_tag(v___x_1913_) == 0)
{
lean_object* v_res_1914_; lean_object* v_pos_1915_; lean_object* v___x_1917_; uint8_t v_isShared_1918_; uint8_t v_isSharedCheck_1924_; 
v_res_1914_ = lean_ctor_get(v___x_1913_, 1);
v_pos_1915_ = lean_ctor_get(v___x_1913_, 0);
v_isSharedCheck_1924_ = !lean_is_exclusive(v___x_1913_);
if (v_isSharedCheck_1924_ == 0)
{
v___x_1917_ = v___x_1913_;
v_isShared_1918_ = v_isSharedCheck_1924_;
goto v_resetjp_1916_;
}
else
{
lean_inc(v_res_1914_);
lean_inc(v_pos_1915_);
lean_dec(v___x_1913_);
v___x_1917_ = lean_box(0);
v_isShared_1918_ = v_isSharedCheck_1924_;
goto v_resetjp_1916_;
}
v_resetjp_1916_:
{
lean_object* v_fst_1919_; lean_object* v___x_1920_; lean_object* v___x_1922_; 
v_fst_1919_ = lean_ctor_get(v_res_1914_, 0);
lean_inc(v_fst_1919_);
lean_dec(v_res_1914_);
v___x_1920_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1920_, 0, v_fst_1919_);
lean_ctor_set_uint8(v___x_1920_, sizeof(void*)*1, v_isAbsolute_1909_);
if (v_isShared_1918_ == 0)
{
lean_ctor_set(v___x_1917_, 1, v___x_1920_);
v___x_1922_ = v___x_1917_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v_pos_1915_);
lean_ctor_set(v_reuseFailAlloc_1923_, 1, v___x_1920_);
v___x_1922_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
return v___x_1922_;
}
}
}
else
{
lean_object* v_pos_1925_; lean_object* v_err_1926_; lean_object* v___x_1928_; uint8_t v_isShared_1929_; uint8_t v_isSharedCheck_1933_; 
v_pos_1925_ = lean_ctor_get(v___x_1913_, 0);
v_err_1926_ = lean_ctor_get(v___x_1913_, 1);
v_isSharedCheck_1933_ = !lean_is_exclusive(v___x_1913_);
if (v_isSharedCheck_1933_ == 0)
{
v___x_1928_ = v___x_1913_;
v_isShared_1929_ = v_isSharedCheck_1933_;
goto v_resetjp_1927_;
}
else
{
lean_inc(v_err_1926_);
lean_inc(v_pos_1925_);
lean_dec(v___x_1913_);
v___x_1928_ = lean_box(0);
v_isShared_1929_ = v_isSharedCheck_1933_;
goto v_resetjp_1927_;
}
v_resetjp_1927_:
{
lean_object* v___x_1931_; 
if (v_isShared_1929_ == 0)
{
v___x_1931_ = v___x_1928_;
goto v_reusejp_1930_;
}
else
{
lean_object* v_reuseFailAlloc_1932_; 
v_reuseFailAlloc_1932_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1932_, 0, v_pos_1925_);
lean_ctor_set(v_reuseFailAlloc_1932_, 1, v_err_1926_);
v___x_1931_ = v_reuseFailAlloc_1932_;
goto v_reusejp_1930_;
}
v_reusejp_1930_:
{
return v___x_1931_;
}
}
}
}
v___jp_1934_:
{
lean_object* v___x_1938_; uint8_t v___x_1939_; 
v___x_1938_ = lean_byte_array_size(v_array_1936_);
v___x_1939_ = lean_nat_dec_lt(v_idx_1937_, v___x_1938_);
if (v___x_1939_ == 0)
{
lean_object* v___x_1940_; lean_object* v___x_1941_; 
lean_dec(v_idx_1937_);
lean_dec_ref(v_array_1936_);
lean_dec_ref(v_config_1891_);
v___x_1940_ = lean_box(0);
v___x_1941_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1941_, 0, v_pos_1935_);
lean_ctor_set(v___x_1941_, 1, v___x_1940_);
return v___x_1941_;
}
else
{
lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; 
lean_dec_ref(v_pos_1935_);
v___x_1942_ = lean_unsigned_to_nat(1u);
v___x_1943_ = lean_nat_add(v_idx_1937_, v___x_1942_);
lean_dec(v_idx_1937_);
v___x_1944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1944_, 0, v_array_1936_);
lean_ctor_set(v___x_1944_, 1, v___x_1943_);
v_isAbsolute_1909_ = v___x_1939_;
v_totalLength_1910_ = v___x_1942_;
v___y_1911_ = v___x_1944_;
goto v___jp_1908_;
}
}
v___jp_1945_:
{
lean_object* v___x_1947_; lean_object* v___x_1948_; 
v___x_1947_ = ((lean_object*)(l_Std_Http_URI_Parser_parsePath___closed__5));
v___x_1948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1948_, 0, v___y_1946_);
lean_ctor_set(v___x_1948_, 1, v___x_1947_);
return v___x_1948_;
}
v___jp_1949_:
{
if (v_allowEmpty_1893_ == 0)
{
v___y_1896_ = v_pos_1951_;
goto v___jp_1895_;
}
else
{
if (v_res_1952_ == 0)
{
if (v___y_1950_ == 0)
{
v___y_1946_ = v_pos_1951_;
goto v___jp_1945_;
}
else
{
v___y_1896_ = v_pos_1951_;
goto v___jp_1895_;
}
}
else
{
v___y_1946_ = v_pos_1951_;
goto v___jp_1945_;
}
}
}
v___jp_1953_:
{
if (v_res_1956_ == 0)
{
if (v_forceAbsolute_1892_ == 0)
{
v_isAbsolute_1909_ = v_isAbsolute_1905_;
v_totalLength_1910_ = v___x_1906_;
v___y_1911_ = v_pos_1955_;
goto v___jp_1908_;
}
else
{
lean_object* v_array_1957_; lean_object* v_idx_1958_; lean_object* v___x_1959_; uint8_t v___x_1960_; 
lean_dec_ref(v_config_1891_);
v_array_1957_ = lean_ctor_get(v_pos_1955_, 0);
v_idx_1958_ = lean_ctor_get(v_pos_1955_, 1);
v___x_1959_ = lean_byte_array_size(v_array_1957_);
v___x_1960_ = lean_nat_dec_lt(v_idx_1958_, v___x_1959_);
if (v___x_1960_ == 0)
{
v___y_1950_ = v___y_1954_;
v_pos_1951_ = v_pos_1955_;
v_res_1952_ = v_forceAbsolute_1892_;
goto v___jp_1949_;
}
else
{
v___y_1950_ = v___y_1954_;
v_pos_1951_ = v_pos_1955_;
v_res_1952_ = v_res_1956_;
goto v___jp_1949_;
}
}
}
else
{
lean_object* v_array_1961_; lean_object* v_idx_1962_; 
v_array_1961_ = lean_ctor_get(v_pos_1955_, 0);
lean_inc_ref(v_array_1961_);
v_idx_1962_ = lean_ctor_get(v_pos_1955_, 1);
lean_inc(v_idx_1962_);
v_pos_1935_ = v_pos_1955_;
v_array_1936_ = v_array_1961_;
v_idx_1937_ = v_idx_1962_;
goto v___jp_1934_;
}
}
v___jp_1963_:
{
lean_object* v_array_1967_; lean_object* v_idx_1968_; lean_object* v___x_1969_; uint8_t v___x_1970_; 
v_array_1967_ = lean_ctor_get(v___y_1964_, 0);
v_idx_1968_ = lean_ctor_get(v___y_1964_, 1);
v___x_1969_ = lean_byte_array_size(v_array_1967_);
v___x_1970_ = lean_nat_dec_lt(v_idx_1968_, v___x_1969_);
if (v___x_1970_ == 0)
{
v___y_1954_ = v___y_1965_;
v_pos_1955_ = v___y_1964_;
v_res_1956_ = v___y_1966_;
goto v___jp_1953_;
}
else
{
uint8_t v___x_1971_; uint8_t v___x_1972_; uint8_t v___x_1973_; 
v___x_1971_ = lean_byte_array_fget(v_array_1967_, v_idx_1968_);
v___x_1972_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2);
v___x_1973_ = lean_uint8_dec_eq(v___x_1971_, v___x_1972_);
if (v___x_1973_ == 0)
{
v___y_1954_ = v___y_1965_;
v_pos_1955_ = v___y_1964_;
v_res_1956_ = v___y_1966_;
goto v___jp_1953_;
}
else
{
lean_inc(v_idx_1968_);
lean_inc_ref(v_array_1967_);
v_pos_1935_ = v___y_1964_;
v_array_1936_ = v_array_1967_;
v_idx_1937_ = v_idx_1968_;
goto v___jp_1934_;
}
}
}
v___jp_1974_:
{
if (v_allowEmpty_1893_ == 0)
{
if (v_res_1977_ == 0)
{
if (v___y_1975_ == 0)
{
lean_dec_ref(v_config_1891_);
v___y_1900_ = v_pos_1976_;
goto v___jp_1899_;
}
else
{
v___y_1964_ = v_pos_1976_;
v___y_1965_ = v___y_1975_;
v___y_1966_ = v_res_1977_;
goto v___jp_1963_;
}
}
else
{
lean_dec_ref(v_config_1891_);
v___y_1900_ = v_pos_1976_;
goto v___jp_1899_;
}
}
else
{
v___y_1964_ = v_pos_1976_;
v___y_1965_ = v___y_1975_;
v___y_1966_ = v_isAbsolute_1905_;
goto v___jp_1963_;
}
}
v___jp_1978_:
{
lean_object* v___x_1983_; uint8_t v___x_1984_; 
v___x_1983_ = lean_byte_array_size(v_array_1980_);
lean_dec_ref(v_array_1980_);
v___x_1984_ = lean_nat_dec_lt(v_idx_1981_, v___x_1983_);
lean_dec(v_idx_1981_);
if (v___x_1984_ == 0)
{
uint8_t v___x_1985_; 
v___x_1985_ = 1;
v___y_1975_ = v_res_1982_;
v_pos_1976_ = v_pos_1979_;
v_res_1977_ = v___x_1985_;
goto v___jp_1974_;
}
else
{
v___y_1975_ = v_res_1982_;
v_pos_1976_ = v_pos_1979_;
v_res_1977_ = v_isAbsolute_1905_;
goto v___jp_1974_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parsePath___boxed(lean_object* v_config_2042_, lean_object* v_forceAbsolute_2043_, lean_object* v_allowEmpty_2044_, lean_object* v_a_2045_){
_start:
{
uint8_t v_forceAbsolute_boxed_2046_; uint8_t v_allowEmpty_boxed_2047_; lean_object* v_res_2048_; 
v_forceAbsolute_boxed_2046_ = lean_unbox(v_forceAbsolute_2043_);
v_allowEmpty_boxed_2047_ = lean_unbox(v_allowEmpty_2044_);
v_res_2048_ = l_Std_Http_URI_Parser_parsePath(v_config_2042_, v_forceAbsolute_boxed_2046_, v_allowEmpty_boxed_2047_, v_a_2045_);
return v_res_2048_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0(lean_object* v_config_2049_, lean_object* v_inst_2050_, lean_object* v_a_2051_, lean_object* v___y_2052_){
_start:
{
lean_object* v___x_2053_; 
v___x_2053_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___redArg(v_config_2049_, v_a_2051_, v___y_2052_);
return v___x_2053_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0(lean_object* v_config_2054_, lean_object* v_inst_2055_, lean_object* v_a_2056_, lean_object* v___y_2057_){
_start:
{
lean_object* v___x_2058_; 
v___x_2058_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg(v_config_2054_, v_a_2056_, v___y_2057_);
return v___x_2058_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg(){
_start:
{
lean_object* v___x_2060_; 
v___x_2060_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0));
return v___x_2060_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg___boxed(lean_object* v___dummy_2061_){
_start:
{
lean_object* v_res_2062_; 
v_res_2062_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg();
return v_res_2062_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0(void){
_start:
{
lean_object* v___x_2063_; 
v___x_2063_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg();
return v___x_2063_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0(lean_object* v_s_2064_){
_start:
{
lean_object* v___x_2065_; 
v___x_2065_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0);
return v___x_2065_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___boxed(lean_object* v_s_2066_){
_start:
{
lean_object* v_res_2067_; 
v_res_2067_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0(v_s_2066_);
lean_dec_ref(v_s_2066_);
return v_res_2067_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg(){
_start:
{
lean_object* v___x_2069_; 
v___x_2069_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0));
return v___x_2069_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg___boxed(lean_object* v___dummy_2070_){
_start:
{
lean_object* v_res_2071_; 
v_res_2071_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg();
return v_res_2071_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0(void){
_start:
{
lean_object* v___x_2072_; 
v___x_2072_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg();
return v___x_2072_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2(lean_object* v_s_2073_){
_start:
{
lean_object* v___x_2074_; 
v___x_2074_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0);
return v___x_2074_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___boxed(lean_object* v_s_2075_){
_start:
{
lean_object* v_res_2076_; 
v_res_2076_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2(v_s_2075_);
lean_dec_ref(v_s_2075_);
return v_res_2076_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0(uint8_t v_c_2077_){
_start:
{
uint8_t v___x_2129_; uint8_t v___x_2130_; 
v___x_2129_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_2130_ = lean_uint8_dec_le(v___x_2129_, v_c_2077_);
if (v___x_2130_ == 0)
{
goto v___jp_2124_;
}
else
{
uint8_t v___x_2131_; uint8_t v___x_2132_; 
v___x_2131_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_2132_ = lean_uint8_dec_le(v_c_2077_, v___x_2131_);
if (v___x_2132_ == 0)
{
goto v___jp_2124_;
}
else
{
return v___x_2132_;
}
}
v___jp_2078_:
{
uint8_t v___x_2079_; uint8_t v___x_2080_; 
v___x_2079_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__1);
v___x_2080_ = lean_uint8_dec_eq(v_c_2077_, v___x_2079_);
if (v___x_2080_ == 0)
{
uint8_t v___x_2081_; uint8_t v___x_2082_; 
v___x_2081_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__2);
v___x_2082_ = lean_uint8_dec_eq(v_c_2077_, v___x_2081_);
if (v___x_2082_ == 0)
{
uint8_t v___x_2083_; uint8_t v___x_2084_; 
v___x_2083_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__0);
v___x_2084_ = lean_uint8_dec_eq(v_c_2077_, v___x_2083_);
if (v___x_2084_ == 0)
{
uint8_t v___x_2085_; uint8_t v___x_2086_; 
v___x_2085_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__1);
v___x_2086_ = lean_uint8_dec_eq(v_c_2077_, v___x_2085_);
if (v___x_2086_ == 0)
{
uint8_t v___x_2087_; uint8_t v___x_2088_; 
v___x_2087_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__2);
v___x_2088_ = lean_uint8_dec_eq(v_c_2077_, v___x_2087_);
if (v___x_2088_ == 0)
{
uint8_t v___x_2089_; uint8_t v___x_2090_; 
v___x_2089_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__3);
v___x_2090_ = lean_uint8_dec_eq(v_c_2077_, v___x_2089_);
if (v___x_2090_ == 0)
{
uint8_t v___x_2091_; uint8_t v___x_2092_; 
v___x_2091_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__4);
v___x_2092_ = lean_uint8_dec_eq(v_c_2077_, v___x_2091_);
if (v___x_2092_ == 0)
{
uint8_t v___x_2093_; uint8_t v___x_2094_; 
v___x_2093_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__5);
v___x_2094_ = lean_uint8_dec_eq(v_c_2077_, v___x_2093_);
if (v___x_2094_ == 0)
{
uint8_t v___x_2095_; uint8_t v___x_2096_; 
v___x_2095_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__6);
v___x_2096_ = lean_uint8_dec_eq(v_c_2077_, v___x_2095_);
if (v___x_2096_ == 0)
{
uint8_t v___x_2097_; uint8_t v___x_2098_; 
v___x_2097_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__7);
v___x_2098_ = lean_uint8_dec_eq(v_c_2077_, v___x_2097_);
if (v___x_2098_ == 0)
{
uint8_t v___x_2099_; uint8_t v___x_2100_; 
v___x_2099_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8);
v___x_2100_ = lean_uint8_dec_eq(v_c_2077_, v___x_2099_);
if (v___x_2100_ == 0)
{
uint8_t v___x_2101_; uint8_t v___x_2102_; 
v___x_2101_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__0);
v___x_2102_ = lean_uint8_dec_eq(v_c_2077_, v___x_2101_);
if (v___x_2102_ == 0)
{
uint8_t v___x_2103_; uint8_t v___x_2104_; 
v___x_2103_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__9);
v___x_2104_ = lean_uint8_dec_eq(v_c_2077_, v___x_2103_);
if (v___x_2104_ == 0)
{
uint8_t v___x_2105_; uint8_t v___x_2106_; 
v___x_2105_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__10);
v___x_2106_ = lean_uint8_dec_eq(v_c_2077_, v___x_2105_);
if (v___x_2106_ == 0)
{
uint8_t v___x_2107_; uint8_t v___x_2108_; 
v___x_2107_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__11);
v___x_2108_ = lean_uint8_dec_eq(v_c_2077_, v___x_2107_);
if (v___x_2108_ == 0)
{
uint8_t v___x_2109_; uint8_t v___x_2110_; 
v___x_2109_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_2110_ = lean_uint8_dec_eq(v_c_2077_, v___x_2109_);
if (v___x_2110_ == 0)
{
uint8_t v___x_2111_; uint8_t v___x_2112_; 
v___x_2111_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__10);
v___x_2112_ = lean_uint8_dec_eq(v_c_2077_, v___x_2111_);
if (v___x_2112_ == 0)
{
uint8_t v___x_2113_; uint8_t v___x_2114_; 
v___x_2113_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2);
v___x_2114_ = lean_uint8_dec_eq(v_c_2077_, v___x_2113_);
if (v___x_2114_ == 0)
{
uint8_t v___x_2115_; uint8_t v___x_2116_; 
v___x_2115_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3);
v___x_2116_ = lean_uint8_dec_eq(v_c_2077_, v___x_2115_);
if (v___x_2116_ == 0)
{
uint8_t v___x_2117_; uint8_t v___x_2118_; 
v___x_2117_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__13);
v___x_2118_ = lean_uint8_dec_eq(v_c_2077_, v___x_2117_);
return v___x_2118_;
}
else
{
return v___x_2116_;
}
}
else
{
return v___x_2114_;
}
}
else
{
return v___x_2112_;
}
}
else
{
return v___x_2110_;
}
}
else
{
return v___x_2108_;
}
}
else
{
return v___x_2106_;
}
}
else
{
return v___x_2104_;
}
}
else
{
return v___x_2102_;
}
}
else
{
return v___x_2100_;
}
}
else
{
return v___x_2098_;
}
}
else
{
return v___x_2096_;
}
}
else
{
return v___x_2094_;
}
}
else
{
return v___x_2092_;
}
}
else
{
return v___x_2090_;
}
}
else
{
return v___x_2088_;
}
}
else
{
return v___x_2086_;
}
}
else
{
return v___x_2084_;
}
}
else
{
return v___x_2082_;
}
}
else
{
return v___x_2080_;
}
}
v___jp_2119_:
{
uint8_t v___x_2120_; uint8_t v___x_2121_; 
v___x_2120_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__3);
v___x_2121_ = lean_uint8_dec_le(v___x_2120_, v_c_2077_);
if (v___x_2121_ == 0)
{
goto v___jp_2078_;
}
else
{
uint8_t v___x_2122_; uint8_t v___x_2123_; 
v___x_2122_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__4);
v___x_2123_ = lean_uint8_dec_le(v_c_2077_, v___x_2122_);
if (v___x_2123_ == 0)
{
goto v___jp_2078_;
}
else
{
return v___x_2123_;
}
}
}
v___jp_2124_:
{
uint8_t v___x_2125_; uint8_t v___x_2126_; 
v___x_2125_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__5);
v___x_2126_ = lean_uint8_dec_le(v___x_2125_, v_c_2077_);
if (v___x_2126_ == 0)
{
goto v___jp_2119_;
}
else
{
uint8_t v___x_2127_; uint8_t v___x_2128_; 
v___x_2127_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__6);
v___x_2128_ = lean_uint8_dec_le(v_c_2077_, v___x_2127_);
if (v___x_2128_ == 0)
{
goto v___jp_2119_;
}
else
{
return v___x_2128_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0___boxed(lean_object* v_c_2133_){
_start:
{
uint8_t v_c_boxed_2134_; uint8_t v_res_2135_; lean_object* v_r_2136_; 
v_c_boxed_2134_ = lean_unbox(v_c_2133_);
v_res_2135_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0(v_c_boxed_2134_);
v_r_2136_ = lean_box(v_res_2135_);
return v_r_2136_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(lean_object* v___x_2137_, lean_object* v___x_2138_, lean_object* v_a_2139_, lean_object* v_b_2140_){
_start:
{
lean_object* v_it_2142_; 
if (lean_obj_tag(v_a_2139_) == 0)
{
lean_object* v_currPos_2146_; lean_object* v_searcher_2147_; lean_object* v___x_2149_; uint8_t v_isShared_2150_; uint8_t v_isSharedCheck_2173_; 
v_currPos_2146_ = lean_ctor_get(v_a_2139_, 0);
v_searcher_2147_ = lean_ctor_get(v_a_2139_, 1);
v_isSharedCheck_2173_ = !lean_is_exclusive(v_a_2139_);
if (v_isSharedCheck_2173_ == 0)
{
v___x_2149_ = v_a_2139_;
v_isShared_2150_ = v_isSharedCheck_2173_;
goto v_resetjp_2148_;
}
else
{
lean_inc(v_searcher_2147_);
lean_inc(v_currPos_2146_);
lean_dec(v_a_2139_);
v___x_2149_ = lean_box(0);
v_isShared_2150_ = v_isSharedCheck_2173_;
goto v_resetjp_2148_;
}
v_resetjp_2148_:
{
lean_object* v_str_2151_; lean_object* v_startInclusive_2152_; lean_object* v_endExclusive_2153_; lean_object* v___x_2154_; uint8_t v_decide_2155_; 
v_str_2151_ = lean_ctor_get(v___x_2137_, 0);
v_startInclusive_2152_ = lean_ctor_get(v___x_2137_, 1);
v_endExclusive_2153_ = lean_ctor_get(v___x_2137_, 2);
v___x_2154_ = lean_nat_sub(v_endExclusive_2153_, v_startInclusive_2152_);
v_decide_2155_ = lean_nat_dec_eq(v_searcher_2147_, v___x_2154_);
lean_dec(v___x_2154_);
if (v_decide_2155_ == 0)
{
uint32_t v___x_2156_; lean_object* v___x_2157_; uint32_t v___x_2158_; uint8_t v___x_2159_; 
v___x_2156_ = 38;
v___x_2157_ = lean_nat_add(v_startInclusive_2152_, v_searcher_2147_);
v___x_2158_ = lean_string_utf8_get_fast(v_str_2151_, v___x_2157_);
v___x_2159_ = lean_uint32_dec_eq(v___x_2158_, v___x_2156_);
if (v___x_2159_ == 0)
{
lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2163_; 
lean_dec(v_searcher_2147_);
v___x_2160_ = lean_string_utf8_next_fast(v_str_2151_, v___x_2157_);
lean_dec(v___x_2157_);
v___x_2161_ = lean_nat_sub(v___x_2160_, v_startInclusive_2152_);
if (v_isShared_2150_ == 0)
{
lean_ctor_set(v___x_2149_, 1, v___x_2161_);
v___x_2163_ = v___x_2149_;
goto v_reusejp_2162_;
}
else
{
lean_object* v_reuseFailAlloc_2165_; 
v_reuseFailAlloc_2165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2165_, 0, v_currPos_2146_);
lean_ctor_set(v_reuseFailAlloc_2165_, 1, v___x_2161_);
v___x_2163_ = v_reuseFailAlloc_2165_;
goto v_reusejp_2162_;
}
v_reusejp_2162_:
{
v_a_2139_ = v___x_2163_;
goto _start;
}
}
else
{
lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v_nextIt_2170_; 
lean_dec(v_currPos_2146_);
v___x_2166_ = lean_string_utf8_next_fast(v_str_2151_, v___x_2157_);
v___x_2167_ = lean_nat_sub(v___x_2166_, v___x_2157_);
lean_dec(v___x_2157_);
v___x_2168_ = lean_nat_add(v_searcher_2147_, v___x_2167_);
lean_dec(v___x_2167_);
lean_dec(v_searcher_2147_);
lean_inc(v___x_2168_);
if (v_isShared_2150_ == 0)
{
lean_ctor_set(v___x_2149_, 1, v___x_2168_);
lean_ctor_set(v___x_2149_, 0, v___x_2168_);
v_nextIt_2170_ = v___x_2149_;
goto v_reusejp_2169_;
}
else
{
lean_object* v_reuseFailAlloc_2171_; 
v_reuseFailAlloc_2171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2171_, 0, v___x_2168_);
lean_ctor_set(v_reuseFailAlloc_2171_, 1, v___x_2168_);
v_nextIt_2170_ = v_reuseFailAlloc_2171_;
goto v_reusejp_2169_;
}
v_reusejp_2169_:
{
v_it_2142_ = v_nextIt_2170_;
goto v___jp_2141_;
}
}
}
else
{
lean_object* v___x_2172_; 
lean_del_object(v___x_2149_);
lean_dec(v_searcher_2147_);
lean_dec(v_currPos_2146_);
v___x_2172_ = lean_box(1);
v_it_2142_ = v___x_2172_;
goto v___jp_2141_;
}
}
}
else
{
return v_b_2140_;
}
v___jp_2141_:
{
lean_object* v___x_2143_; lean_object* v___x_2144_; 
v___x_2143_ = lean_unsigned_to_nat(1u);
v___x_2144_ = lean_nat_add(v_b_2140_, v___x_2143_);
lean_dec(v_b_2140_);
v_a_2139_ = v_it_2142_;
v_b_2140_ = v___x_2144_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg___boxed(lean_object* v___x_2174_, lean_object* v___x_2175_, lean_object* v_a_2176_, lean_object* v_b_2177_){
_start:
{
lean_object* v_res_2178_; 
v_res_2178_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(v___x_2174_, v___x_2175_, v_a_2176_, v_b_2177_);
lean_dec(v___x_2175_);
lean_dec_ref(v___x_2174_);
return v_res_2178_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg(lean_object* v___x_2179_, lean_object* v___x_2180_, lean_object* v___x_2181_, lean_object* v_a_2182_, lean_object* v_b_2183_){
_start:
{
lean_object* v_it_2185_; 
if (lean_obj_tag(v_a_2182_) == 0)
{
lean_object* v_currPos_2189_; lean_object* v_searcher_2190_; lean_object* v___x_2192_; uint8_t v_isShared_2193_; uint8_t v_isSharedCheck_2216_; 
v_currPos_2189_ = lean_ctor_get(v_a_2182_, 0);
v_searcher_2190_ = lean_ctor_get(v_a_2182_, 1);
v_isSharedCheck_2216_ = !lean_is_exclusive(v_a_2182_);
if (v_isSharedCheck_2216_ == 0)
{
v___x_2192_ = v_a_2182_;
v_isShared_2193_ = v_isSharedCheck_2216_;
goto v_resetjp_2191_;
}
else
{
lean_inc(v_searcher_2190_);
lean_inc(v_currPos_2189_);
lean_dec(v_a_2182_);
v___x_2192_ = lean_box(0);
v_isShared_2193_ = v_isSharedCheck_2216_;
goto v_resetjp_2191_;
}
v_resetjp_2191_:
{
lean_object* v_str_2194_; lean_object* v_startInclusive_2195_; lean_object* v_endExclusive_2196_; lean_object* v___x_2197_; uint8_t v_decide_2198_; 
v_str_2194_ = lean_ctor_get(v___x_2180_, 0);
v_startInclusive_2195_ = lean_ctor_get(v___x_2180_, 1);
v_endExclusive_2196_ = lean_ctor_get(v___x_2180_, 2);
v___x_2197_ = lean_nat_sub(v_endExclusive_2196_, v_startInclusive_2195_);
v_decide_2198_ = lean_nat_dec_eq(v_searcher_2190_, v___x_2197_);
lean_dec(v___x_2197_);
if (v_decide_2198_ == 0)
{
lean_object* v___x_2199_; uint32_t v___x_2200_; uint32_t v___x_2201_; uint8_t v___x_2202_; 
v___x_2199_ = lean_nat_add(v_startInclusive_2195_, v_searcher_2190_);
v___x_2200_ = lean_string_utf8_get_fast(v_str_2194_, v___x_2199_);
v___x_2201_ = 38;
v___x_2202_ = lean_uint32_dec_eq(v___x_2200_, v___x_2201_);
if (v___x_2202_ == 0)
{
lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2206_; 
lean_dec(v_searcher_2190_);
v___x_2203_ = lean_string_utf8_next_fast(v_str_2194_, v___x_2199_);
lean_dec(v___x_2199_);
v___x_2204_ = lean_nat_sub(v___x_2203_, v_startInclusive_2195_);
if (v_isShared_2193_ == 0)
{
lean_ctor_set(v___x_2192_, 1, v___x_2204_);
v___x_2206_ = v___x_2192_;
goto v_reusejp_2205_;
}
else
{
lean_object* v_reuseFailAlloc_2208_; 
v_reuseFailAlloc_2208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2208_, 0, v_currPos_2189_);
lean_ctor_set(v_reuseFailAlloc_2208_, 1, v___x_2204_);
v___x_2206_ = v_reuseFailAlloc_2208_;
goto v_reusejp_2205_;
}
v_reusejp_2205_:
{
lean_object* v___x_2207_; 
v___x_2207_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(v___x_2180_, v___x_2181_, v___x_2206_, v_b_2183_);
return v___x_2207_;
}
}
else
{
lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v_nextIt_2213_; 
lean_dec(v_currPos_2189_);
v___x_2209_ = lean_string_utf8_next_fast(v_str_2194_, v___x_2199_);
v___x_2210_ = lean_nat_sub(v___x_2209_, v___x_2199_);
lean_dec(v___x_2199_);
v___x_2211_ = lean_nat_add(v_searcher_2190_, v___x_2210_);
lean_dec(v___x_2210_);
lean_dec(v_searcher_2190_);
lean_inc(v___x_2211_);
if (v_isShared_2193_ == 0)
{
lean_ctor_set(v___x_2192_, 1, v___x_2211_);
lean_ctor_set(v___x_2192_, 0, v___x_2211_);
v_nextIt_2213_ = v___x_2192_;
goto v_reusejp_2212_;
}
else
{
lean_object* v_reuseFailAlloc_2214_; 
v_reuseFailAlloc_2214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2214_, 0, v___x_2211_);
lean_ctor_set(v_reuseFailAlloc_2214_, 1, v___x_2211_);
v_nextIt_2213_ = v_reuseFailAlloc_2214_;
goto v_reusejp_2212_;
}
v_reusejp_2212_:
{
v_it_2185_ = v_nextIt_2213_;
goto v___jp_2184_;
}
}
}
else
{
lean_object* v___x_2215_; 
lean_del_object(v___x_2192_);
lean_dec(v_searcher_2190_);
lean_dec(v_currPos_2189_);
v___x_2215_ = lean_box(1);
v_it_2185_ = v___x_2215_;
goto v___jp_2184_;
}
}
}
else
{
return v_b_2183_;
}
v___jp_2184_:
{
lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; 
v___x_2186_ = lean_unsigned_to_nat(1u);
v___x_2187_ = lean_nat_add(v_b_2183_, v___x_2186_);
lean_dec(v_b_2183_);
v___x_2188_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(v___x_2180_, v___x_2181_, v_it_2185_, v___x_2187_);
return v___x_2188_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg___boxed(lean_object* v___x_2217_, lean_object* v___x_2218_, lean_object* v___x_2219_, lean_object* v_a_2220_, lean_object* v_b_2221_){
_start:
{
lean_object* v_res_2222_; 
v_res_2222_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg(v___x_2217_, v___x_2218_, v___x_2219_, v_a_2220_, v_b_2221_);
lean_dec(v___x_2219_);
lean_dec_ref(v___x_2218_);
lean_dec_ref(v___x_2217_);
return v_res_2222_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(lean_object* v_out_2223_, lean_object* v_a_2224_, lean_object* v_b_2225_){
_start:
{
if (lean_obj_tag(v_a_2224_) == 0)
{
lean_object* v_currPos_2226_; lean_object* v_searcher_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2266_; 
v_currPos_2226_ = lean_ctor_get(v_a_2224_, 0);
v_searcher_2227_ = lean_ctor_get(v_a_2224_, 1);
v_isSharedCheck_2266_ = !lean_is_exclusive(v_a_2224_);
if (v_isSharedCheck_2266_ == 0)
{
v___x_2229_ = v_a_2224_;
v_isShared_2230_ = v_isSharedCheck_2266_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_searcher_2227_);
lean_inc(v_currPos_2226_);
lean_dec(v_a_2224_);
v___x_2229_ = lean_box(0);
v_isShared_2230_ = v_isSharedCheck_2266_;
goto v_resetjp_2228_;
}
v_resetjp_2228_:
{
lean_object* v_str_2231_; lean_object* v_startInclusive_2232_; lean_object* v_endExclusive_2233_; lean_object* v_it_2235_; lean_object* v_startInclusive_2236_; lean_object* v_endExclusive_2237_; lean_object* v___x_2244_; uint8_t v_decide_2245_; 
v_str_2231_ = lean_ctor_get(v_out_2223_, 0);
v_startInclusive_2232_ = lean_ctor_get(v_out_2223_, 1);
v_endExclusive_2233_ = lean_ctor_get(v_out_2223_, 2);
v___x_2244_ = lean_nat_sub(v_endExclusive_2233_, v_startInclusive_2232_);
v_decide_2245_ = lean_nat_dec_eq(v_searcher_2227_, v___x_2244_);
if (v_decide_2245_ == 0)
{
uint32_t v___x_2246_; lean_object* v___x_2247_; uint32_t v___x_2248_; uint8_t v___x_2249_; 
lean_dec(v___x_2244_);
v___x_2246_ = 61;
v___x_2247_ = lean_nat_add(v_startInclusive_2232_, v_searcher_2227_);
v___x_2248_ = lean_string_utf8_get_fast(v_str_2231_, v___x_2247_);
v___x_2249_ = lean_uint32_dec_eq(v___x_2248_, v___x_2246_);
if (v___x_2249_ == 0)
{
lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2253_; 
lean_dec(v_searcher_2227_);
v___x_2250_ = lean_string_utf8_next_fast(v_str_2231_, v___x_2247_);
lean_dec(v___x_2247_);
v___x_2251_ = lean_nat_sub(v___x_2250_, v_startInclusive_2232_);
if (v_isShared_2230_ == 0)
{
lean_ctor_set(v___x_2229_, 1, v___x_2251_);
v___x_2253_ = v___x_2229_;
goto v_reusejp_2252_;
}
else
{
lean_object* v_reuseFailAlloc_2255_; 
v_reuseFailAlloc_2255_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2255_, 0, v_currPos_2226_);
lean_ctor_set(v_reuseFailAlloc_2255_, 1, v___x_2251_);
v___x_2253_ = v_reuseFailAlloc_2255_;
goto v_reusejp_2252_;
}
v_reusejp_2252_:
{
v_a_2224_ = v___x_2253_;
goto _start;
}
}
else
{
lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v_slice_2259_; lean_object* v_nextIt_2261_; 
v___x_2256_ = lean_string_utf8_next_fast(v_str_2231_, v___x_2247_);
v___x_2257_ = lean_nat_sub(v___x_2256_, v___x_2247_);
lean_dec(v___x_2247_);
v___x_2258_ = lean_nat_add(v_searcher_2227_, v___x_2257_);
lean_dec(v___x_2257_);
v_slice_2259_ = l_String_Slice_subslice_x21(v_out_2223_, v_currPos_2226_, v_searcher_2227_);
lean_inc(v___x_2258_);
if (v_isShared_2230_ == 0)
{
lean_ctor_set(v___x_2229_, 1, v___x_2258_);
lean_ctor_set(v___x_2229_, 0, v___x_2258_);
v_nextIt_2261_ = v___x_2229_;
goto v_reusejp_2260_;
}
else
{
lean_object* v_reuseFailAlloc_2264_; 
v_reuseFailAlloc_2264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2264_, 0, v___x_2258_);
lean_ctor_set(v_reuseFailAlloc_2264_, 1, v___x_2258_);
v_nextIt_2261_ = v_reuseFailAlloc_2264_;
goto v_reusejp_2260_;
}
v_reusejp_2260_:
{
lean_object* v_startInclusive_2262_; lean_object* v_endExclusive_2263_; 
v_startInclusive_2262_ = lean_ctor_get(v_slice_2259_, 0);
lean_inc(v_startInclusive_2262_);
v_endExclusive_2263_ = lean_ctor_get(v_slice_2259_, 1);
lean_inc(v_endExclusive_2263_);
lean_dec_ref(v_slice_2259_);
v_it_2235_ = v_nextIt_2261_;
v_startInclusive_2236_ = v_startInclusive_2262_;
v_endExclusive_2237_ = v_endExclusive_2263_;
goto v___jp_2234_;
}
}
}
else
{
lean_object* v___x_2265_; 
lean_del_object(v___x_2229_);
lean_dec(v_searcher_2227_);
v___x_2265_ = lean_box(1);
v_it_2235_ = v___x_2265_;
v_startInclusive_2236_ = v_currPos_2226_;
v_endExclusive_2237_ = v___x_2244_;
goto v___jp_2234_;
}
v___jp_2234_:
{
lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; 
v___x_2238_ = lean_nat_add(v_startInclusive_2232_, v_startInclusive_2236_);
lean_dec(v_startInclusive_2236_);
v___x_2239_ = lean_nat_add(v_startInclusive_2232_, v_endExclusive_2237_);
lean_dec(v_endExclusive_2237_);
lean_inc_ref(v_str_2231_);
v___x_2240_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2240_, 0, v_str_2231_);
lean_ctor_set(v___x_2240_, 1, v___x_2238_);
lean_ctor_set(v___x_2240_, 2, v___x_2239_);
v___x_2241_ = l_String_Slice_toString(v___x_2240_);
lean_dec_ref_known(v___x_2240_, 3);
v___x_2242_ = lean_array_push(v_b_2225_, v___x_2241_);
v_a_2224_ = v_it_2235_;
v_b_2225_ = v___x_2242_;
goto _start;
}
}
}
else
{
return v_b_2225_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg___boxed(lean_object* v_out_2267_, lean_object* v_a_2268_, lean_object* v_b_2269_){
_start:
{
lean_object* v_res_2270_; 
v_res_2270_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(v_out_2267_, v_a_2268_, v_b_2269_);
lean_dec_ref(v_out_2267_);
return v_res_2270_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(lean_object* v___x_2274_, lean_object* v___x_2275_, lean_object* v___x_2276_, lean_object* v_a_2277_, lean_object* v_b_2278_){
_start:
{
lean_object* v_it_2280_; lean_object* v_startInclusive_2281_; lean_object* v_endExclusive_2282_; 
if (lean_obj_tag(v_a_2277_) == 0)
{
lean_object* v_currPos_2307_; lean_object* v_searcher_2308_; lean_object* v___x_2310_; uint8_t v_isShared_2311_; uint8_t v_isSharedCheck_2337_; 
v_currPos_2307_ = lean_ctor_get(v_a_2277_, 0);
v_searcher_2308_ = lean_ctor_get(v_a_2277_, 1);
v_isSharedCheck_2337_ = !lean_is_exclusive(v_a_2277_);
if (v_isSharedCheck_2337_ == 0)
{
v___x_2310_ = v_a_2277_;
v_isShared_2311_ = v_isSharedCheck_2337_;
goto v_resetjp_2309_;
}
else
{
lean_inc(v_searcher_2308_);
lean_inc(v_currPos_2307_);
lean_dec(v_a_2277_);
v___x_2310_ = lean_box(0);
v_isShared_2311_ = v_isSharedCheck_2337_;
goto v_resetjp_2309_;
}
v_resetjp_2309_:
{
lean_object* v_str_2312_; lean_object* v_startInclusive_2313_; lean_object* v_endExclusive_2314_; lean_object* v___x_2315_; uint8_t v_decide_2316_; 
v_str_2312_ = lean_ctor_get(v___x_2275_, 0);
v_startInclusive_2313_ = lean_ctor_get(v___x_2275_, 1);
v_endExclusive_2314_ = lean_ctor_get(v___x_2275_, 2);
v___x_2315_ = lean_nat_sub(v_endExclusive_2314_, v_startInclusive_2313_);
v_decide_2316_ = lean_nat_dec_eq(v_searcher_2308_, v___x_2315_);
lean_dec(v___x_2315_);
if (v_decide_2316_ == 0)
{
uint32_t v___x_2317_; lean_object* v___x_2318_; uint32_t v___x_2319_; uint8_t v___x_2320_; 
v___x_2317_ = 38;
v___x_2318_ = lean_nat_add(v_startInclusive_2313_, v_searcher_2308_);
v___x_2319_ = lean_string_utf8_get_fast(v_str_2312_, v___x_2318_);
v___x_2320_ = lean_uint32_dec_eq(v___x_2319_, v___x_2317_);
if (v___x_2320_ == 0)
{
lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2324_; 
lean_dec(v_searcher_2308_);
v___x_2321_ = lean_string_utf8_next_fast(v_str_2312_, v___x_2318_);
lean_dec(v___x_2318_);
v___x_2322_ = lean_nat_sub(v___x_2321_, v_startInclusive_2313_);
if (v_isShared_2311_ == 0)
{
lean_ctor_set(v___x_2310_, 1, v___x_2322_);
v___x_2324_ = v___x_2310_;
goto v_reusejp_2323_;
}
else
{
lean_object* v_reuseFailAlloc_2326_; 
v_reuseFailAlloc_2326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2326_, 0, v_currPos_2307_);
lean_ctor_set(v_reuseFailAlloc_2326_, 1, v___x_2322_);
v___x_2324_ = v_reuseFailAlloc_2326_;
goto v_reusejp_2323_;
}
v_reusejp_2323_:
{
v_a_2277_ = v___x_2324_;
goto _start;
}
}
else
{
lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v_slice_2330_; lean_object* v_nextIt_2332_; 
v___x_2327_ = lean_string_utf8_next_fast(v_str_2312_, v___x_2318_);
v___x_2328_ = lean_nat_sub(v___x_2327_, v___x_2318_);
lean_dec(v___x_2318_);
v___x_2329_ = lean_nat_add(v_searcher_2308_, v___x_2328_);
lean_dec(v___x_2328_);
v_slice_2330_ = l_String_Slice_subslice_x21(v___x_2275_, v_currPos_2307_, v_searcher_2308_);
lean_inc(v___x_2329_);
if (v_isShared_2311_ == 0)
{
lean_ctor_set(v___x_2310_, 1, v___x_2329_);
lean_ctor_set(v___x_2310_, 0, v___x_2329_);
v_nextIt_2332_ = v___x_2310_;
goto v_reusejp_2331_;
}
else
{
lean_object* v_reuseFailAlloc_2335_; 
v_reuseFailAlloc_2335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2335_, 0, v___x_2329_);
lean_ctor_set(v_reuseFailAlloc_2335_, 1, v___x_2329_);
v_nextIt_2332_ = v_reuseFailAlloc_2335_;
goto v_reusejp_2331_;
}
v_reusejp_2331_:
{
lean_object* v_startInclusive_2333_; lean_object* v_endExclusive_2334_; 
v_startInclusive_2333_ = lean_ctor_get(v_slice_2330_, 0);
lean_inc(v_startInclusive_2333_);
v_endExclusive_2334_ = lean_ctor_get(v_slice_2330_, 1);
lean_inc(v_endExclusive_2334_);
lean_dec_ref(v_slice_2330_);
v_it_2280_ = v_nextIt_2332_;
v_startInclusive_2281_ = v_startInclusive_2333_;
v_endExclusive_2282_ = v_endExclusive_2334_;
goto v___jp_2279_;
}
}
}
else
{
lean_object* v___x_2336_; 
lean_del_object(v___x_2310_);
lean_dec(v_searcher_2308_);
v___x_2336_ = lean_box(1);
lean_inc(v___x_2276_);
v_it_2280_ = v___x_2336_;
v_startInclusive_2281_ = v_currPos_2307_;
v_endExclusive_2282_ = v___x_2276_;
goto v___jp_2279_;
}
}
}
else
{
lean_object* v___x_2338_; 
lean_dec(v___x_2276_);
lean_dec_ref(v___x_2274_);
v___x_2338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2338_, 0, v_b_2278_);
return v___x_2338_;
}
v___jp_2279_:
{
lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; 
lean_inc_ref(v___x_2274_);
v___x_2283_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2283_, 0, v___x_2274_);
lean_ctor_set(v___x_2283_, 1, v_startInclusive_2281_);
lean_ctor_set(v___x_2283_, 2, v_endExclusive_2282_);
v___x_2284_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0);
v___x_2285_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__0));
v___x_2286_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(v___x_2283_, v___x_2284_, v___x_2285_);
lean_dec_ref_known(v___x_2283_, 3);
v___x_2287_ = lean_array_to_list(v___x_2286_);
if (lean_obj_tag(v___x_2287_) == 0)
{
v_a_2277_ = v_it_2280_;
goto _start;
}
else
{
lean_object* v_tail_2289_; 
v_tail_2289_ = lean_ctor_get(v___x_2287_, 1);
lean_inc(v_tail_2289_);
if (lean_obj_tag(v_tail_2289_) == 0)
{
lean_object* v_head_2290_; lean_object* v___x_2291_; 
v_head_2290_ = lean_ctor_get(v___x_2287_, 0);
lean_inc(v_head_2290_);
lean_dec_ref_known(v___x_2287_, 2);
v___x_2291_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v_head_2290_);
lean_dec(v_head_2290_);
if (lean_obj_tag(v___x_2291_) == 0)
{
lean_object* v___x_2292_; 
lean_dec(v_it_2280_);
lean_dec_ref(v_b_2278_);
lean_dec(v___x_2276_);
lean_dec_ref(v___x_2274_);
v___x_2292_ = lean_box(0);
return v___x_2292_;
}
else
{
lean_object* v_val_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; 
v_val_2293_ = lean_ctor_get(v___x_2291_, 0);
lean_inc(v_val_2293_);
lean_dec_ref_known(v___x_2291_, 1);
v___x_2294_ = lean_box(0);
v___x_2295_ = l_Std_Http_URI_Query_insertEncoded(v_b_2278_, v_val_2293_, v___x_2294_);
v_a_2277_ = v_it_2280_;
v_b_2278_ = v___x_2295_;
goto _start;
}
}
else
{
lean_object* v_head_2297_; lean_object* v___x_2298_; 
v_head_2297_ = lean_ctor_get(v___x_2287_, 0);
lean_inc(v_head_2297_);
lean_dec_ref_known(v___x_2287_, 2);
v___x_2298_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v_head_2297_);
lean_dec(v_head_2297_);
if (lean_obj_tag(v___x_2298_) == 0)
{
lean_object* v___x_2299_; 
lean_dec(v_tail_2289_);
lean_dec(v_it_2280_);
lean_dec_ref(v_b_2278_);
lean_dec(v___x_2276_);
lean_dec_ref(v___x_2274_);
v___x_2299_ = lean_box(0);
return v___x_2299_;
}
else
{
lean_object* v_val_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; lean_object* v___x_2303_; 
v_val_2300_ = lean_ctor_get(v___x_2298_, 0);
lean_inc(v_val_2300_);
lean_dec_ref_known(v___x_2298_, 1);
v___x_2301_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__1));
v___x_2302_ = l_String_intercalate(v___x_2301_, v_tail_2289_);
v___x_2303_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v___x_2302_);
lean_dec_ref(v___x_2302_);
if (lean_obj_tag(v___x_2303_) == 0)
{
lean_object* v___x_2304_; 
lean_dec(v_val_2300_);
lean_dec(v_it_2280_);
lean_dec_ref(v_b_2278_);
lean_dec(v___x_2276_);
lean_dec_ref(v___x_2274_);
v___x_2304_ = lean_box(0);
return v___x_2304_;
}
else
{
lean_object* v___x_2305_; 
v___x_2305_ = l_Std_Http_URI_Query_insertEncoded(v_b_2278_, v_val_2300_, v___x_2303_);
v_a_2277_ = v_it_2280_;
v_b_2278_ = v___x_2305_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___boxed(lean_object* v___x_2339_, lean_object* v___x_2340_, lean_object* v___x_2341_, lean_object* v_a_2342_, lean_object* v_b_2343_){
_start:
{
lean_object* v_res_2344_; 
v_res_2344_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2339_, v___x_2340_, v___x_2341_, v_a_2342_, v_b_2343_);
lean_dec_ref(v___x_2340_);
return v_res_2344_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg(lean_object* v___x_2345_, lean_object* v___x_2346_, lean_object* v___x_2347_, lean_object* v_a_2348_, lean_object* v_b_2349_){
_start:
{
lean_object* v_it_2351_; lean_object* v_startInclusive_2352_; lean_object* v_endExclusive_2353_; 
if (lean_obj_tag(v_a_2348_) == 0)
{
lean_object* v_currPos_2378_; lean_object* v_searcher_2379_; lean_object* v___x_2381_; uint8_t v_isShared_2382_; uint8_t v_isSharedCheck_2408_; 
v_currPos_2378_ = lean_ctor_get(v_a_2348_, 0);
v_searcher_2379_ = lean_ctor_get(v_a_2348_, 1);
v_isSharedCheck_2408_ = !lean_is_exclusive(v_a_2348_);
if (v_isSharedCheck_2408_ == 0)
{
v___x_2381_ = v_a_2348_;
v_isShared_2382_ = v_isSharedCheck_2408_;
goto v_resetjp_2380_;
}
else
{
lean_inc(v_searcher_2379_);
lean_inc(v_currPos_2378_);
lean_dec(v_a_2348_);
v___x_2381_ = lean_box(0);
v_isShared_2382_ = v_isSharedCheck_2408_;
goto v_resetjp_2380_;
}
v_resetjp_2380_:
{
lean_object* v_str_2383_; lean_object* v_startInclusive_2384_; lean_object* v_endExclusive_2385_; lean_object* v___x_2386_; uint8_t v_decide_2387_; 
v_str_2383_ = lean_ctor_get(v___x_2346_, 0);
v_startInclusive_2384_ = lean_ctor_get(v___x_2346_, 1);
v_endExclusive_2385_ = lean_ctor_get(v___x_2346_, 2);
v___x_2386_ = lean_nat_sub(v_endExclusive_2385_, v_startInclusive_2384_);
v_decide_2387_ = lean_nat_dec_eq(v_searcher_2379_, v___x_2386_);
lean_dec(v___x_2386_);
if (v_decide_2387_ == 0)
{
lean_object* v___x_2388_; uint32_t v___x_2389_; uint32_t v___x_2390_; uint8_t v___x_2391_; 
v___x_2388_ = lean_nat_add(v_startInclusive_2384_, v_searcher_2379_);
v___x_2389_ = lean_string_utf8_get_fast(v_str_2383_, v___x_2388_);
v___x_2390_ = 38;
v___x_2391_ = lean_uint32_dec_eq(v___x_2389_, v___x_2390_);
if (v___x_2391_ == 0)
{
lean_object* v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2395_; 
lean_dec(v_searcher_2379_);
v___x_2392_ = lean_string_utf8_next_fast(v_str_2383_, v___x_2388_);
lean_dec(v___x_2388_);
v___x_2393_ = lean_nat_sub(v___x_2392_, v_startInclusive_2384_);
if (v_isShared_2382_ == 0)
{
lean_ctor_set(v___x_2381_, 1, v___x_2393_);
v___x_2395_ = v___x_2381_;
goto v_reusejp_2394_;
}
else
{
lean_object* v_reuseFailAlloc_2397_; 
v_reuseFailAlloc_2397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2397_, 0, v_currPos_2378_);
lean_ctor_set(v_reuseFailAlloc_2397_, 1, v___x_2393_);
v___x_2395_ = v_reuseFailAlloc_2397_;
goto v_reusejp_2394_;
}
v_reusejp_2394_:
{
lean_object* v___x_2396_; 
v___x_2396_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2345_, v___x_2346_, v___x_2347_, v___x_2395_, v_b_2349_);
return v___x_2396_;
}
}
else
{
lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v_slice_2401_; lean_object* v_nextIt_2403_; 
v___x_2398_ = lean_string_utf8_next_fast(v_str_2383_, v___x_2388_);
v___x_2399_ = lean_nat_sub(v___x_2398_, v___x_2388_);
lean_dec(v___x_2388_);
v___x_2400_ = lean_nat_add(v_searcher_2379_, v___x_2399_);
lean_dec(v___x_2399_);
v_slice_2401_ = l_String_Slice_subslice_x21(v___x_2346_, v_currPos_2378_, v_searcher_2379_);
lean_inc(v___x_2400_);
if (v_isShared_2382_ == 0)
{
lean_ctor_set(v___x_2381_, 1, v___x_2400_);
lean_ctor_set(v___x_2381_, 0, v___x_2400_);
v_nextIt_2403_ = v___x_2381_;
goto v_reusejp_2402_;
}
else
{
lean_object* v_reuseFailAlloc_2406_; 
v_reuseFailAlloc_2406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2406_, 0, v___x_2400_);
lean_ctor_set(v_reuseFailAlloc_2406_, 1, v___x_2400_);
v_nextIt_2403_ = v_reuseFailAlloc_2406_;
goto v_reusejp_2402_;
}
v_reusejp_2402_:
{
lean_object* v_startInclusive_2404_; lean_object* v_endExclusive_2405_; 
v_startInclusive_2404_ = lean_ctor_get(v_slice_2401_, 0);
lean_inc(v_startInclusive_2404_);
v_endExclusive_2405_ = lean_ctor_get(v_slice_2401_, 1);
lean_inc(v_endExclusive_2405_);
lean_dec_ref(v_slice_2401_);
v_it_2351_ = v_nextIt_2403_;
v_startInclusive_2352_ = v_startInclusive_2404_;
v_endExclusive_2353_ = v_endExclusive_2405_;
goto v___jp_2350_;
}
}
}
else
{
lean_object* v___x_2407_; 
lean_del_object(v___x_2381_);
lean_dec(v_searcher_2379_);
v___x_2407_ = lean_box(1);
lean_inc(v___x_2347_);
v_it_2351_ = v___x_2407_;
v_startInclusive_2352_ = v_currPos_2378_;
v_endExclusive_2353_ = v___x_2347_;
goto v___jp_2350_;
}
}
}
else
{
lean_object* v___x_2409_; 
lean_dec(v___x_2347_);
lean_dec_ref(v___x_2345_);
v___x_2409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2409_, 0, v_b_2349_);
return v___x_2409_;
}
v___jp_2350_:
{
lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; 
lean_inc_ref(v___x_2345_);
v___x_2354_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2354_, 0, v___x_2345_);
lean_ctor_set(v___x_2354_, 1, v_startInclusive_2352_);
lean_ctor_set(v___x_2354_, 2, v_endExclusive_2353_);
v___x_2355_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0);
v___x_2356_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__0));
v___x_2357_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(v___x_2354_, v___x_2355_, v___x_2356_);
lean_dec_ref_known(v___x_2354_, 3);
v___x_2358_ = lean_array_to_list(v___x_2357_);
if (lean_obj_tag(v___x_2358_) == 0)
{
lean_object* v___x_2359_; 
v___x_2359_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2345_, v___x_2346_, v___x_2347_, v_it_2351_, v_b_2349_);
return v___x_2359_;
}
else
{
lean_object* v_tail_2360_; 
v_tail_2360_ = lean_ctor_get(v___x_2358_, 1);
lean_inc(v_tail_2360_);
if (lean_obj_tag(v_tail_2360_) == 0)
{
lean_object* v_head_2361_; lean_object* v___x_2362_; 
v_head_2361_ = lean_ctor_get(v___x_2358_, 0);
lean_inc(v_head_2361_);
lean_dec_ref_known(v___x_2358_, 2);
v___x_2362_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v_head_2361_);
lean_dec(v_head_2361_);
if (lean_obj_tag(v___x_2362_) == 0)
{
lean_object* v___x_2363_; 
lean_dec(v_it_2351_);
lean_dec_ref(v_b_2349_);
lean_dec(v___x_2347_);
lean_dec_ref(v___x_2345_);
v___x_2363_ = lean_box(0);
return v___x_2363_;
}
else
{
lean_object* v_val_2364_; lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; 
v_val_2364_ = lean_ctor_get(v___x_2362_, 0);
lean_inc(v_val_2364_);
lean_dec_ref_known(v___x_2362_, 1);
v___x_2365_ = lean_box(0);
v___x_2366_ = l_Std_Http_URI_Query_insertEncoded(v_b_2349_, v_val_2364_, v___x_2365_);
v___x_2367_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2345_, v___x_2346_, v___x_2347_, v_it_2351_, v___x_2366_);
return v___x_2367_;
}
}
else
{
lean_object* v_head_2368_; lean_object* v___x_2369_; 
v_head_2368_ = lean_ctor_get(v___x_2358_, 0);
lean_inc(v_head_2368_);
lean_dec_ref_known(v___x_2358_, 2);
v___x_2369_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v_head_2368_);
lean_dec(v_head_2368_);
if (lean_obj_tag(v___x_2369_) == 0)
{
lean_object* v___x_2370_; 
lean_dec(v_tail_2360_);
lean_dec(v_it_2351_);
lean_dec_ref(v_b_2349_);
lean_dec(v___x_2347_);
lean_dec_ref(v___x_2345_);
v___x_2370_ = lean_box(0);
return v___x_2370_;
}
else
{
lean_object* v_val_2371_; lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; 
v_val_2371_ = lean_ctor_get(v___x_2369_, 0);
lean_inc(v_val_2371_);
lean_dec_ref_known(v___x_2369_, 1);
v___x_2372_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__1));
v___x_2373_ = l_String_intercalate(v___x_2372_, v_tail_2360_);
v___x_2374_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v___x_2373_);
lean_dec_ref(v___x_2373_);
if (lean_obj_tag(v___x_2374_) == 0)
{
lean_object* v___x_2375_; 
lean_dec(v_val_2371_);
lean_dec(v_it_2351_);
lean_dec_ref(v_b_2349_);
lean_dec(v___x_2347_);
lean_dec_ref(v___x_2345_);
v___x_2375_ = lean_box(0);
return v___x_2375_;
}
else
{
lean_object* v___x_2376_; lean_object* v___x_2377_; 
v___x_2376_ = l_Std_Http_URI_Query_insertEncoded(v_b_2349_, v_val_2371_, v___x_2374_);
v___x_2377_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2345_, v___x_2346_, v___x_2347_, v_it_2351_, v___x_2376_);
return v___x_2377_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg___boxed(lean_object* v___x_2410_, lean_object* v___x_2411_, lean_object* v___x_2412_, lean_object* v_a_2413_, lean_object* v_b_2414_){
_start:
{
lean_object* v_res_2415_; 
v_res_2415_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg(v___x_2410_, v___x_2411_, v___x_2412_, v_a_2413_, v_b_2414_);
lean_dec_ref(v___x_2411_);
return v_res_2415_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(lean_object* v_config_2421_, lean_object* v_a_2422_){
_start:
{
lean_object* v_maxQueryLength_2423_; lean_object* v_maxQueryParams_2424_; lean_object* v___f_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v_snd_2428_; lean_object* v_fst_2429_; lean_object* v_fst_2430_; lean_object* v_array_2431_; lean_object* v_idx_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2482_; 
v_maxQueryLength_2423_ = lean_ctor_get(v_config_2421_, 4);
lean_inc(v_maxQueryLength_2423_);
v_maxQueryParams_2424_ = lean_ctor_get(v_config_2421_, 8);
lean_inc(v_maxQueryParams_2424_);
lean_dec_ref(v_config_2421_);
v___f_2425_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__0));
v___x_2426_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_2422_);
v___x_2427_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_2425_, v_maxQueryLength_2423_, v___x_2426_, v_a_2422_);
lean_dec(v_maxQueryLength_2423_);
v_snd_2428_ = lean_ctor_get(v___x_2427_, 1);
lean_inc(v_snd_2428_);
v_fst_2429_ = lean_ctor_get(v___x_2427_, 0);
lean_inc(v_fst_2429_);
lean_dec_ref(v___x_2427_);
v_fst_2430_ = lean_ctor_get(v_snd_2428_, 0);
lean_inc(v_fst_2430_);
lean_dec(v_snd_2428_);
v_array_2431_ = lean_ctor_get(v_a_2422_, 0);
v_idx_2432_ = lean_ctor_get(v_a_2422_, 1);
v_isSharedCheck_2482_ = !lean_is_exclusive(v_a_2422_);
if (v_isSharedCheck_2482_ == 0)
{
v___x_2434_ = v_a_2422_;
v_isShared_2435_ = v_isSharedCheck_2482_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_idx_2432_);
lean_inc(v_array_2431_);
lean_dec(v_a_2422_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2482_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v_lower_2437_; lean_object* v_upper_2438_; lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v___y_2479_; uint8_t v___x_2481_; 
v___x_2476_ = lean_nat_add(v_idx_2432_, v_fst_2429_);
lean_dec(v_fst_2429_);
v___x_2477_ = lean_byte_array_size(v_array_2431_);
v___x_2481_ = lean_nat_dec_le(v_idx_2432_, v___x_2426_);
if (v___x_2481_ == 0)
{
v___y_2479_ = v_idx_2432_;
goto v___jp_2478_;
}
else
{
lean_dec(v_idx_2432_);
v___y_2479_ = v___x_2426_;
goto v___jp_2478_;
}
v___jp_2436_:
{
lean_object* v___x_2439_; lean_object* v___x_2440_; uint8_t v___x_2441_; 
v___x_2439_ = l_ByteArray_toByteSlice(v_array_2431_, v_lower_2437_, v_upper_2438_);
v___x_2440_ = l_ByteSlice_toByteArray(v___x_2439_);
v___x_2441_ = lean_string_validate_utf8(v___x_2440_);
if (v___x_2441_ == 0)
{
lean_object* v___x_2442_; lean_object* v___x_2444_; 
lean_dec_ref(v___x_2440_);
lean_dec(v_maxQueryParams_2424_);
v___x_2442_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__2));
if (v_isShared_2435_ == 0)
{
lean_ctor_set_tag(v___x_2434_, 1);
lean_ctor_set(v___x_2434_, 1, v___x_2442_);
lean_ctor_set(v___x_2434_, 0, v_fst_2430_);
v___x_2444_ = v___x_2434_;
goto v_reusejp_2443_;
}
else
{
lean_object* v_reuseFailAlloc_2445_; 
v_reuseFailAlloc_2445_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2445_, 0, v_fst_2430_);
lean_ctor_set(v_reuseFailAlloc_2445_, 1, v___x_2442_);
v___x_2444_ = v_reuseFailAlloc_2445_;
goto v_reusejp_2443_;
}
v_reusejp_2443_:
{
return v___x_2444_;
}
}
else
{
lean_object* v___x_2446_; lean_object* v___x_2447_; uint8_t v___x_2448_; 
v___x_2446_ = lean_string_from_utf8_unchecked(v___x_2440_);
v___x_2447_ = lean_string_utf8_byte_size(v___x_2446_);
v___x_2448_ = lean_nat_dec_eq(v___x_2447_, v___x_2426_);
if (v___x_2448_ == 0)
{
lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; uint8_t v___x_2452_; 
lean_inc_ref(v___x_2446_);
v___x_2449_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2449_, 0, v___x_2446_);
lean_ctor_set(v___x_2449_, 1, v___x_2426_);
lean_ctor_set(v___x_2449_, 2, v___x_2447_);
v___x_2450_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0);
v___x_2451_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg(v___x_2446_, v___x_2449_, v___x_2447_, v___x_2450_, v___x_2426_);
v___x_2452_ = lean_nat_dec_lt(v_maxQueryParams_2424_, v___x_2451_);
lean_dec(v___x_2451_);
if (v___x_2452_ == 0)
{
lean_object* v___x_2453_; lean_object* v___x_2454_; 
lean_dec(v_maxQueryParams_2424_);
v___x_2453_ = l_Std_Http_URI_Query_empty;
v___x_2454_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg(v___x_2446_, v___x_2449_, v___x_2447_, v___x_2450_, v___x_2453_);
lean_dec_ref_known(v___x_2449_, 3);
if (lean_obj_tag(v___x_2454_) == 1)
{
lean_object* v_val_2455_; lean_object* v___x_2457_; 
v_val_2455_ = lean_ctor_get(v___x_2454_, 0);
lean_inc(v_val_2455_);
lean_dec_ref_known(v___x_2454_, 1);
if (v_isShared_2435_ == 0)
{
lean_ctor_set(v___x_2434_, 1, v_val_2455_);
lean_ctor_set(v___x_2434_, 0, v_fst_2430_);
v___x_2457_ = v___x_2434_;
goto v_reusejp_2456_;
}
else
{
lean_object* v_reuseFailAlloc_2458_; 
v_reuseFailAlloc_2458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2458_, 0, v_fst_2430_);
lean_ctor_set(v_reuseFailAlloc_2458_, 1, v_val_2455_);
v___x_2457_ = v_reuseFailAlloc_2458_;
goto v_reusejp_2456_;
}
v_reusejp_2456_:
{
return v___x_2457_;
}
}
else
{
lean_object* v___x_2459_; lean_object* v___x_2461_; 
lean_dec(v___x_2454_);
v___x_2459_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__2));
if (v_isShared_2435_ == 0)
{
lean_ctor_set_tag(v___x_2434_, 1);
lean_ctor_set(v___x_2434_, 1, v___x_2459_);
lean_ctor_set(v___x_2434_, 0, v_fst_2430_);
v___x_2461_ = v___x_2434_;
goto v_reusejp_2460_;
}
else
{
lean_object* v_reuseFailAlloc_2462_; 
v_reuseFailAlloc_2462_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2462_, 0, v_fst_2430_);
lean_ctor_set(v_reuseFailAlloc_2462_, 1, v___x_2459_);
v___x_2461_ = v_reuseFailAlloc_2462_;
goto v_reusejp_2460_;
}
v_reusejp_2460_:
{
return v___x_2461_;
}
}
}
else
{
lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2470_; 
lean_dec_ref_known(v___x_2449_, 3);
lean_dec_ref(v___x_2446_);
v___x_2463_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__3));
v___x_2464_ = l_Nat_reprFast(v_maxQueryParams_2424_);
v___x_2465_ = lean_string_append(v___x_2463_, v___x_2464_);
lean_dec_ref(v___x_2464_);
v___x_2466_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___redArg___closed__1));
v___x_2467_ = lean_string_append(v___x_2465_, v___x_2466_);
v___x_2468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2468_, 0, v___x_2467_);
if (v_isShared_2435_ == 0)
{
lean_ctor_set_tag(v___x_2434_, 1);
lean_ctor_set(v___x_2434_, 1, v___x_2468_);
lean_ctor_set(v___x_2434_, 0, v_fst_2430_);
v___x_2470_ = v___x_2434_;
goto v_reusejp_2469_;
}
else
{
lean_object* v_reuseFailAlloc_2471_; 
v_reuseFailAlloc_2471_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2471_, 0, v_fst_2430_);
lean_ctor_set(v_reuseFailAlloc_2471_, 1, v___x_2468_);
v___x_2470_ = v_reuseFailAlloc_2471_;
goto v_reusejp_2469_;
}
v_reusejp_2469_:
{
return v___x_2470_;
}
}
}
else
{
lean_object* v___x_2472_; lean_object* v___x_2474_; 
lean_dec_ref(v___x_2446_);
lean_dec(v_maxQueryParams_2424_);
v___x_2472_ = l_Std_Http_URI_Query_empty;
if (v_isShared_2435_ == 0)
{
lean_ctor_set(v___x_2434_, 1, v___x_2472_);
lean_ctor_set(v___x_2434_, 0, v_fst_2430_);
v___x_2474_ = v___x_2434_;
goto v_reusejp_2473_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v_fst_2430_);
lean_ctor_set(v_reuseFailAlloc_2475_, 1, v___x_2472_);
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
v___jp_2478_:
{
uint8_t v___x_2480_; 
v___x_2480_ = lean_nat_dec_le(v___x_2476_, v___x_2477_);
if (v___x_2480_ == 0)
{
lean_dec(v___x_2476_);
v_lower_2437_ = v___y_2479_;
v_upper_2438_ = v___x_2477_;
goto v___jp_2436_;
}
else
{
v_lower_2437_ = v___y_2479_;
v_upper_2438_ = v___x_2476_;
goto v___jp_2436_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1(lean_object* v___x_2483_, lean_object* v___x_2484_, lean_object* v___x_2485_, lean_object* v_inst_2486_, lean_object* v_R_2487_, lean_object* v_a_2488_, lean_object* v_b_2489_, lean_object* v_c_2490_){
_start:
{
lean_object* v___x_2491_; 
v___x_2491_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg(v___x_2483_, v___x_2484_, v___x_2485_, v_a_2488_, v_b_2489_);
return v___x_2491_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___boxed(lean_object* v___x_2492_, lean_object* v___x_2493_, lean_object* v___x_2494_, lean_object* v_inst_2495_, lean_object* v_R_2496_, lean_object* v_a_2497_, lean_object* v_b_2498_, lean_object* v_c_2499_){
_start:
{
lean_object* v_res_2500_; 
v_res_2500_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1(v___x_2492_, v___x_2493_, v___x_2494_, v_inst_2495_, v_R_2496_, v_a_2497_, v_b_2498_, v_c_2499_);
lean_dec(v___x_2494_);
lean_dec_ref(v___x_2493_);
lean_dec_ref(v___x_2492_);
return v_res_2500_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3(lean_object* v_out_2501_, lean_object* v_inst_2502_, lean_object* v_R_2503_, lean_object* v_a_2504_, lean_object* v_b_2505_){
_start:
{
lean_object* v___x_2506_; 
v___x_2506_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(v_out_2501_, v_a_2504_, v_b_2505_);
return v___x_2506_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___boxed(lean_object* v_out_2507_, lean_object* v_inst_2508_, lean_object* v_R_2509_, lean_object* v_a_2510_, lean_object* v_b_2511_){
_start:
{
lean_object* v_res_2512_; 
v_res_2512_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3(v_out_2507_, v_inst_2508_, v_R_2509_, v_a_2510_, v_b_2511_);
lean_dec_ref(v_out_2507_);
return v_res_2512_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4(lean_object* v___x_2513_, lean_object* v___x_2514_, lean_object* v___x_2515_, lean_object* v_inst_2516_, lean_object* v_R_2517_, lean_object* v_a_2518_, lean_object* v_b_2519_, lean_object* v_c_2520_){
_start:
{
lean_object* v___x_2521_; 
v___x_2521_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg(v___x_2513_, v___x_2514_, v___x_2515_, v_a_2518_, v_b_2519_);
return v___x_2521_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___boxed(lean_object* v___x_2522_, lean_object* v___x_2523_, lean_object* v___x_2524_, lean_object* v_inst_2525_, lean_object* v_R_2526_, lean_object* v_a_2527_, lean_object* v_b_2528_, lean_object* v_c_2529_){
_start:
{
lean_object* v_res_2530_; 
v_res_2530_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4(v___x_2522_, v___x_2523_, v___x_2524_, v_inst_2525_, v_R_2526_, v_a_2527_, v_b_2528_, v_c_2529_);
lean_dec_ref(v___x_2523_);
return v_res_2530_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1(lean_object* v___x_2531_, lean_object* v___x_2532_, lean_object* v___x_2533_, lean_object* v_inst_2534_, lean_object* v_R_2535_, lean_object* v_a_2536_, lean_object* v_b_2537_, lean_object* v_c_2538_){
_start:
{
lean_object* v___x_2539_; 
v___x_2539_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(v___x_2532_, v___x_2533_, v_a_2536_, v_b_2537_);
return v___x_2539_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___boxed(lean_object* v___x_2540_, lean_object* v___x_2541_, lean_object* v___x_2542_, lean_object* v_inst_2543_, lean_object* v_R_2544_, lean_object* v_a_2545_, lean_object* v_b_2546_, lean_object* v_c_2547_){
_start:
{
lean_object* v_res_2548_; 
v_res_2548_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1(v___x_2540_, v___x_2541_, v___x_2542_, v_inst_2543_, v_R_2544_, v_a_2545_, v_b_2546_, v_c_2547_);
lean_dec(v___x_2542_);
lean_dec_ref(v___x_2541_);
lean_dec_ref(v___x_2540_);
return v_res_2548_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5(lean_object* v___x_2549_, lean_object* v___x_2550_, lean_object* v___x_2551_, lean_object* v_inst_2552_, lean_object* v_R_2553_, lean_object* v_a_2554_, lean_object* v_b_2555_, lean_object* v_c_2556_){
_start:
{
lean_object* v___x_2557_; 
v___x_2557_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2549_, v___x_2550_, v___x_2551_, v_a_2554_, v_b_2555_);
return v___x_2557_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___boxed(lean_object* v___x_2558_, lean_object* v___x_2559_, lean_object* v___x_2560_, lean_object* v_inst_2561_, lean_object* v_R_2562_, lean_object* v_a_2563_, lean_object* v_b_2564_, lean_object* v_c_2565_){
_start:
{
lean_object* v_res_2566_; 
v_res_2566_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5(v___x_2558_, v___x_2559_, v___x_2560_, v_inst_2561_, v_R_2562_, v_a_2563_, v_b_2564_, v_c_2565_);
lean_dec_ref(v___x_2559_);
return v_res_2566_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment(lean_object* v_config_2570_, lean_object* v_a_2571_){
_start:
{
lean_object* v_maxFragmentLength_2572_; lean_object* v___f_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v_snd_2576_; lean_object* v_fst_2577_; lean_object* v_fst_2578_; lean_object* v_array_2579_; lean_object* v_idx_2580_; lean_object* v___x_2582_; uint8_t v_isShared_2583_; uint8_t v_isSharedCheck_2604_; 
v_maxFragmentLength_2572_ = lean_ctor_get(v_config_2570_, 5);
v___f_2573_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__0));
v___x_2574_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_2571_);
v___x_2575_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_2573_, v_maxFragmentLength_2572_, v___x_2574_, v_a_2571_);
v_snd_2576_ = lean_ctor_get(v___x_2575_, 1);
lean_inc(v_snd_2576_);
v_fst_2577_ = lean_ctor_get(v___x_2575_, 0);
lean_inc(v_fst_2577_);
lean_dec_ref(v___x_2575_);
v_fst_2578_ = lean_ctor_get(v_snd_2576_, 0);
lean_inc(v_fst_2578_);
lean_dec(v_snd_2576_);
v_array_2579_ = lean_ctor_get(v_a_2571_, 0);
v_idx_2580_ = lean_ctor_get(v_a_2571_, 1);
v_isSharedCheck_2604_ = !lean_is_exclusive(v_a_2571_);
if (v_isSharedCheck_2604_ == 0)
{
v___x_2582_ = v_a_2571_;
v_isShared_2583_ = v_isSharedCheck_2604_;
goto v_resetjp_2581_;
}
else
{
lean_inc(v_idx_2580_);
lean_inc(v_array_2579_);
lean_dec(v_a_2571_);
v___x_2582_ = lean_box(0);
v_isShared_2583_ = v_isSharedCheck_2604_;
goto v_resetjp_2581_;
}
v_resetjp_2581_:
{
lean_object* v_lower_2585_; lean_object* v_upper_2586_; lean_object* v___x_2598_; lean_object* v___x_2599_; lean_object* v___y_2601_; uint8_t v___x_2603_; 
v___x_2598_ = lean_nat_add(v_idx_2580_, v_fst_2577_);
lean_dec(v_fst_2577_);
v___x_2599_ = lean_byte_array_size(v_array_2579_);
v___x_2603_ = lean_nat_dec_le(v_idx_2580_, v___x_2574_);
if (v___x_2603_ == 0)
{
v___y_2601_ = v_idx_2580_;
goto v___jp_2600_;
}
else
{
lean_dec(v_idx_2580_);
v___y_2601_ = v___x_2574_;
goto v___jp_2600_;
}
v___jp_2584_:
{
lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; 
v___x_2587_ = l_ByteArray_toByteSlice(v_array_2579_, v_lower_2585_, v_upper_2586_);
v___x_2588_ = l_ByteSlice_toByteArray(v___x_2587_);
v___x_2589_ = l_Std_Http_URI_EncodedFragment_ofByteArray_x3f(v___x_2588_);
if (lean_obj_tag(v___x_2589_) == 1)
{
lean_object* v_val_2590_; lean_object* v___x_2592_; 
v_val_2590_ = lean_ctor_get(v___x_2589_, 0);
lean_inc(v_val_2590_);
lean_dec_ref_known(v___x_2589_, 1);
if (v_isShared_2583_ == 0)
{
lean_ctor_set(v___x_2582_, 1, v_val_2590_);
lean_ctor_set(v___x_2582_, 0, v_fst_2578_);
v___x_2592_ = v___x_2582_;
goto v_reusejp_2591_;
}
else
{
lean_object* v_reuseFailAlloc_2593_; 
v_reuseFailAlloc_2593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2593_, 0, v_fst_2578_);
lean_ctor_set(v_reuseFailAlloc_2593_, 1, v_val_2590_);
v___x_2592_ = v_reuseFailAlloc_2593_;
goto v_reusejp_2591_;
}
v_reusejp_2591_:
{
return v___x_2592_;
}
}
else
{
lean_object* v___x_2594_; lean_object* v___x_2596_; 
lean_dec(v___x_2589_);
v___x_2594_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__1));
if (v_isShared_2583_ == 0)
{
lean_ctor_set_tag(v___x_2582_, 1);
lean_ctor_set(v___x_2582_, 1, v___x_2594_);
lean_ctor_set(v___x_2582_, 0, v_fst_2578_);
v___x_2596_ = v___x_2582_;
goto v_reusejp_2595_;
}
else
{
lean_object* v_reuseFailAlloc_2597_; 
v_reuseFailAlloc_2597_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2597_, 0, v_fst_2578_);
lean_ctor_set(v_reuseFailAlloc_2597_, 1, v___x_2594_);
v___x_2596_ = v_reuseFailAlloc_2597_;
goto v_reusejp_2595_;
}
v_reusejp_2595_:
{
return v___x_2596_;
}
}
}
v___jp_2600_:
{
uint8_t v___x_2602_; 
v___x_2602_ = lean_nat_dec_le(v___x_2598_, v___x_2599_);
if (v___x_2602_ == 0)
{
lean_dec(v___x_2598_);
v_lower_2585_ = v___y_2601_;
v_upper_2586_ = v___x_2599_;
goto v___jp_2584_;
}
else
{
v_lower_2585_ = v___y_2601_;
v_upper_2586_ = v___x_2598_;
goto v___jp_2584_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___boxed(lean_object* v_config_2605_, lean_object* v_a_2606_){
_start:
{
lean_object* v_res_2607_; 
v_res_2607_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment(v_config_2605_, v_a_2606_);
lean_dec_ref(v_config_2605_);
return v_res_2607_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1(void){
_start:
{
lean_object* v___x_2609_; lean_object* v_utf8_2610_; 
v___x_2609_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__0));
v_utf8_2610_ = lean_string_to_utf8(v___x_2609_);
return v_utf8_2610_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(lean_object* v_config_2611_, lean_object* v_a_2612_){
_start:
{
uint8_t v___y_2614_; lean_object* v_pos_2615_; lean_object* v_res_2616_; lean_object* v___y_2638_; uint8_t v___y_2639_; lean_object* v_err_2640_; lean_object* v_pos_2646_; lean_object* v_utf8_2654_; lean_object* v___x_2655_; 
v_utf8_2654_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1);
lean_inc_ref(v_a_2612_);
v___x_2655_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_2654_, v_a_2612_);
if (lean_obj_tag(v___x_2655_) == 0)
{
lean_object* v_pos_2656_; 
lean_dec_ref(v_a_2612_);
v_pos_2656_ = lean_ctor_get(v___x_2655_, 0);
lean_inc(v_pos_2656_);
lean_dec_ref_known(v___x_2655_, 2);
v_pos_2646_ = v_pos_2656_;
goto v___jp_2645_;
}
else
{
if (lean_obj_tag(v___x_2655_) == 0)
{
lean_object* v_pos_2657_; 
lean_dec_ref(v_a_2612_);
v_pos_2657_ = lean_ctor_get(v___x_2655_, 0);
lean_inc(v_pos_2657_);
lean_dec_ref_known(v___x_2655_, 2);
v_pos_2646_ = v_pos_2657_;
goto v___jp_2645_;
}
else
{
lean_object* v_err_2658_; lean_object* v___x_2660_; uint8_t v_isShared_2661_; uint8_t v_isSharedCheck_2689_; 
v_err_2658_ = lean_ctor_get(v___x_2655_, 1);
v_isSharedCheck_2689_ = !lean_is_exclusive(v___x_2655_);
if (v_isSharedCheck_2689_ == 0)
{
lean_object* v_unused_2690_; 
v_unused_2690_ = lean_ctor_get(v___x_2655_, 0);
lean_dec(v_unused_2690_);
v___x_2660_ = v___x_2655_;
v_isShared_2661_ = v_isSharedCheck_2689_;
goto v_resetjp_2659_;
}
else
{
lean_inc(v_err_2658_);
lean_dec(v___x_2655_);
v___x_2660_ = lean_box(0);
v_isShared_2661_ = v_isSharedCheck_2689_;
goto v_resetjp_2659_;
}
v_resetjp_2659_:
{
lean_object* v_idx_2662_; uint8_t v___x_2663_; 
v_idx_2662_ = lean_ctor_get(v_a_2612_, 1);
v___x_2663_ = lean_nat_dec_eq(v_idx_2662_, v_idx_2662_);
if (v___x_2663_ == 0)
{
lean_object* v___x_2665_; 
lean_dec_ref(v_config_2611_);
if (v_isShared_2661_ == 0)
{
lean_ctor_set(v___x_2660_, 0, v_a_2612_);
v___x_2665_ = v___x_2660_;
goto v_reusejp_2664_;
}
else
{
lean_object* v_reuseFailAlloc_2666_; 
v_reuseFailAlloc_2666_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2666_, 0, v_a_2612_);
lean_ctor_set(v_reuseFailAlloc_2666_, 1, v_err_2658_);
v___x_2665_ = v_reuseFailAlloc_2666_;
goto v_reusejp_2664_;
}
v_reusejp_2664_:
{
return v___x_2665_;
}
}
else
{
uint8_t v___x_2667_; lean_object* v___x_2668_; 
lean_del_object(v___x_2660_);
lean_dec(v_err_2658_);
v___x_2667_ = 0;
v___x_2668_ = l_Std_Http_URI_Parser_parsePath(v_config_2611_, v___x_2667_, v___x_2663_, v_a_2612_);
if (lean_obj_tag(v___x_2668_) == 0)
{
lean_object* v_pos_2669_; lean_object* v_res_2670_; lean_object* v___x_2672_; uint8_t v_isShared_2673_; uint8_t v_isSharedCheck_2679_; 
v_pos_2669_ = lean_ctor_get(v___x_2668_, 0);
v_res_2670_ = lean_ctor_get(v___x_2668_, 1);
v_isSharedCheck_2679_ = !lean_is_exclusive(v___x_2668_);
if (v_isSharedCheck_2679_ == 0)
{
v___x_2672_ = v___x_2668_;
v_isShared_2673_ = v_isSharedCheck_2679_;
goto v_resetjp_2671_;
}
else
{
lean_inc(v_res_2670_);
lean_inc(v_pos_2669_);
lean_dec(v___x_2668_);
v___x_2672_ = lean_box(0);
v_isShared_2673_ = v_isSharedCheck_2679_;
goto v_resetjp_2671_;
}
v_resetjp_2671_:
{
lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2677_; 
v___x_2674_ = lean_box(0);
v___x_2675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2675_, 0, v___x_2674_);
lean_ctor_set(v___x_2675_, 1, v_res_2670_);
if (v_isShared_2673_ == 0)
{
lean_ctor_set(v___x_2672_, 1, v___x_2675_);
v___x_2677_ = v___x_2672_;
goto v_reusejp_2676_;
}
else
{
lean_object* v_reuseFailAlloc_2678_; 
v_reuseFailAlloc_2678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2678_, 0, v_pos_2669_);
lean_ctor_set(v_reuseFailAlloc_2678_, 1, v___x_2675_);
v___x_2677_ = v_reuseFailAlloc_2678_;
goto v_reusejp_2676_;
}
v_reusejp_2676_:
{
return v___x_2677_;
}
}
}
else
{
lean_object* v_pos_2680_; lean_object* v_err_2681_; lean_object* v___x_2683_; uint8_t v_isShared_2684_; uint8_t v_isSharedCheck_2688_; 
v_pos_2680_ = lean_ctor_get(v___x_2668_, 0);
v_err_2681_ = lean_ctor_get(v___x_2668_, 1);
v_isSharedCheck_2688_ = !lean_is_exclusive(v___x_2668_);
if (v_isSharedCheck_2688_ == 0)
{
v___x_2683_ = v___x_2668_;
v_isShared_2684_ = v_isSharedCheck_2688_;
goto v_resetjp_2682_;
}
else
{
lean_inc(v_err_2681_);
lean_inc(v_pos_2680_);
lean_dec(v___x_2668_);
v___x_2683_ = lean_box(0);
v_isShared_2684_ = v_isSharedCheck_2688_;
goto v_resetjp_2682_;
}
v_resetjp_2682_:
{
lean_object* v___x_2686_; 
if (v_isShared_2684_ == 0)
{
v___x_2686_ = v___x_2683_;
goto v_reusejp_2685_;
}
else
{
lean_object* v_reuseFailAlloc_2687_; 
v_reuseFailAlloc_2687_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2687_, 0, v_pos_2680_);
lean_ctor_set(v_reuseFailAlloc_2687_, 1, v_err_2681_);
v___x_2686_ = v_reuseFailAlloc_2687_;
goto v_reusejp_2685_;
}
v_reusejp_2685_:
{
return v___x_2686_;
}
}
}
}
}
}
}
v___jp_2613_:
{
lean_object* v___x_2617_; 
v___x_2617_ = l_Std_Http_URI_Parser_parsePath(v_config_2611_, v___y_2614_, v___y_2614_, v_pos_2615_);
if (lean_obj_tag(v___x_2617_) == 0)
{
lean_object* v_pos_2618_; lean_object* v_res_2619_; lean_object* v___x_2621_; uint8_t v_isShared_2622_; uint8_t v_isSharedCheck_2627_; 
v_pos_2618_ = lean_ctor_get(v___x_2617_, 0);
v_res_2619_ = lean_ctor_get(v___x_2617_, 1);
v_isSharedCheck_2627_ = !lean_is_exclusive(v___x_2617_);
if (v_isSharedCheck_2627_ == 0)
{
v___x_2621_ = v___x_2617_;
v_isShared_2622_ = v_isSharedCheck_2627_;
goto v_resetjp_2620_;
}
else
{
lean_inc(v_res_2619_);
lean_inc(v_pos_2618_);
lean_dec(v___x_2617_);
v___x_2621_ = lean_box(0);
v_isShared_2622_ = v_isSharedCheck_2627_;
goto v_resetjp_2620_;
}
v_resetjp_2620_:
{
lean_object* v___x_2623_; lean_object* v___x_2625_; 
v___x_2623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2623_, 0, v_res_2616_);
lean_ctor_set(v___x_2623_, 1, v_res_2619_);
if (v_isShared_2622_ == 0)
{
lean_ctor_set(v___x_2621_, 1, v___x_2623_);
v___x_2625_ = v___x_2621_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2626_; 
v_reuseFailAlloc_2626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2626_, 0, v_pos_2618_);
lean_ctor_set(v_reuseFailAlloc_2626_, 1, v___x_2623_);
v___x_2625_ = v_reuseFailAlloc_2626_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
return v___x_2625_;
}
}
}
else
{
lean_object* v_pos_2628_; lean_object* v_err_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2636_; 
lean_dec(v_res_2616_);
v_pos_2628_ = lean_ctor_get(v___x_2617_, 0);
v_err_2629_ = lean_ctor_get(v___x_2617_, 1);
v_isSharedCheck_2636_ = !lean_is_exclusive(v___x_2617_);
if (v_isSharedCheck_2636_ == 0)
{
v___x_2631_ = v___x_2617_;
v_isShared_2632_ = v_isSharedCheck_2636_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_err_2629_);
lean_inc(v_pos_2628_);
lean_dec(v___x_2617_);
v___x_2631_ = lean_box(0);
v_isShared_2632_ = v_isSharedCheck_2636_;
goto v_resetjp_2630_;
}
v_resetjp_2630_:
{
lean_object* v___x_2634_; 
if (v_isShared_2632_ == 0)
{
v___x_2634_ = v___x_2631_;
goto v_reusejp_2633_;
}
else
{
lean_object* v_reuseFailAlloc_2635_; 
v_reuseFailAlloc_2635_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2635_, 0, v_pos_2628_);
lean_ctor_set(v_reuseFailAlloc_2635_, 1, v_err_2629_);
v___x_2634_ = v_reuseFailAlloc_2635_;
goto v_reusejp_2633_;
}
v_reusejp_2633_:
{
return v___x_2634_;
}
}
}
}
v___jp_2637_:
{
lean_object* v_idx_2641_; uint8_t v___x_2642_; 
v_idx_2641_ = lean_ctor_get(v___y_2638_, 1);
v___x_2642_ = lean_nat_dec_eq(v_idx_2641_, v_idx_2641_);
if (v___x_2642_ == 0)
{
lean_object* v___x_2643_; 
lean_dec_ref(v_config_2611_);
v___x_2643_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2643_, 0, v___y_2638_);
lean_ctor_set(v___x_2643_, 1, v_err_2640_);
return v___x_2643_;
}
else
{
lean_object* v___x_2644_; 
lean_dec(v_err_2640_);
v___x_2644_ = lean_box(0);
v___y_2614_ = v___y_2639_;
v_pos_2615_ = v___y_2638_;
v_res_2616_ = v___x_2644_;
goto v___jp_2613_;
}
}
v___jp_2645_:
{
uint8_t v___x_2647_; lean_object* v___x_2648_; 
v___x_2647_ = 1;
lean_inc_ref(v_pos_2646_);
v___x_2648_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority(v_config_2611_, v_pos_2646_);
if (lean_obj_tag(v___x_2648_) == 0)
{
if (lean_obj_tag(v___x_2648_) == 0)
{
lean_object* v_pos_2649_; lean_object* v_res_2650_; lean_object* v___x_2651_; 
lean_dec_ref(v_pos_2646_);
v_pos_2649_ = lean_ctor_get(v___x_2648_, 0);
lean_inc(v_pos_2649_);
v_res_2650_ = lean_ctor_get(v___x_2648_, 1);
lean_inc(v_res_2650_);
lean_dec_ref_known(v___x_2648_, 2);
v___x_2651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2651_, 0, v_res_2650_);
v___y_2614_ = v___x_2647_;
v_pos_2615_ = v_pos_2649_;
v_res_2616_ = v___x_2651_;
goto v___jp_2613_;
}
else
{
lean_object* v_err_2652_; 
v_err_2652_ = lean_ctor_get(v___x_2648_, 1);
lean_inc(v_err_2652_);
lean_dec_ref_known(v___x_2648_, 2);
v___y_2638_ = v_pos_2646_;
v___y_2639_ = v___x_2647_;
v_err_2640_ = v_err_2652_;
goto v___jp_2637_;
}
}
else
{
lean_object* v_err_2653_; 
v_err_2653_ = lean_ctor_get(v___x_2648_, 1);
lean_inc(v_err_2653_);
lean_dec_ref_known(v___x_2648_, 2);
v___y_2638_ = v_pos_2646_;
v___y_2639_ = v___x_2647_;
v_err_2640_ = v_err_2653_;
goto v___jp_2637_;
}
}
}
}
static lean_object* _init_l_Std_Http_URI_Parser_parseURI___closed__0(void){
_start:
{
uint8_t v___x_2691_; lean_object* v___x_2692_; 
v___x_2691_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4);
v___x_2692_ = lean_uint8_to_nat(v___x_2691_);
return v___x_2692_;
}
}
static lean_object* _init_l_Std_Http_URI_Parser_parseURI___closed__1(void){
_start:
{
lean_object* v___x_2693_; lean_object* v___x_2694_; 
v___x_2693_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__0, &l_Std_Http_URI_Parser_parseURI___closed__0_once, _init_l_Std_Http_URI_Parser_parseURI___closed__0);
v___x_2694_ = l_Nat_reprFast(v___x_2693_);
return v___x_2694_;
}
}
static lean_object* _init_l_Std_Http_URI_Parser_parseURI___closed__2(void){
_start:
{
lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; 
v___x_2695_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__1, &l_Std_Http_URI_Parser_parseURI___closed__1_once, _init_l_Std_Http_URI_Parser_parseURI___closed__1);
v___x_2696_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2));
v___x_2697_ = lean_string_append(v___x_2696_, v___x_2695_);
return v___x_2697_;
}
}
static lean_object* _init_l_Std_Http_URI_Parser_parseURI___closed__3(void){
_start:
{
lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; 
v___x_2698_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6));
v___x_2699_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__2, &l_Std_Http_URI_Parser_parseURI___closed__2_once, _init_l_Std_Http_URI_Parser_parseURI___closed__2);
v___x_2700_ = lean_string_append(v___x_2699_, v___x_2698_);
return v___x_2700_;
}
}
static lean_object* _init_l_Std_Http_URI_Parser_parseURI___closed__4(void){
_start:
{
lean_object* v___x_2701_; lean_object* v___x_2702_; 
v___x_2701_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__3, &l_Std_Http_URI_Parser_parseURI___closed__3_once, _init_l_Std_Http_URI_Parser_parseURI___closed__3);
v___x_2702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2702_, 0, v___x_2701_);
return v___x_2702_;
}
}
static lean_object* _init_l_Std_Http_URI_Parser_parseURI___closed__7(void){
_start:
{
uint8_t v___x_2706_; lean_object* v___x_2707_; 
v___x_2706_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3);
v___x_2707_ = lean_uint8_to_nat(v___x_2706_);
return v___x_2707_;
}
}
static lean_object* _init_l_Std_Http_URI_Parser_parseURI___closed__8(void){
_start:
{
lean_object* v___x_2708_; lean_object* v___x_2709_; 
v___x_2708_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__7, &l_Std_Http_URI_Parser_parseURI___closed__7_once, _init_l_Std_Http_URI_Parser_parseURI___closed__7);
v___x_2709_ = l_Nat_reprFast(v___x_2708_);
return v___x_2709_;
}
}
static lean_object* _init_l_Std_Http_URI_Parser_parseURI___closed__9(void){
_start:
{
lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; 
v___x_2710_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__8, &l_Std_Http_URI_Parser_parseURI___closed__8_once, _init_l_Std_Http_URI_Parser_parseURI___closed__8);
v___x_2711_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2));
v___x_2712_ = lean_string_append(v___x_2711_, v___x_2710_);
return v___x_2712_;
}
}
static lean_object* _init_l_Std_Http_URI_Parser_parseURI___closed__10(void){
_start:
{
lean_object* v___x_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; 
v___x_2713_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6));
v___x_2714_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__9, &l_Std_Http_URI_Parser_parseURI___closed__9_once, _init_l_Std_Http_URI_Parser_parseURI___closed__9);
v___x_2715_ = lean_string_append(v___x_2714_, v___x_2713_);
return v___x_2715_;
}
}
static lean_object* _init_l_Std_Http_URI_Parser_parseURI___closed__11(void){
_start:
{
lean_object* v___x_2716_; lean_object* v___x_2717_; 
v___x_2716_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__10, &l_Std_Http_URI_Parser_parseURI___closed__10_once, _init_l_Std_Http_URI_Parser_parseURI___closed__10);
v___x_2717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2717_, 0, v___x_2716_);
return v___x_2717_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseURI(lean_object* v_config_2718_, lean_object* v_a_2719_){
_start:
{
lean_object* v___x_2720_; 
v___x_2720_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(v_config_2718_, v_a_2719_);
if (lean_obj_tag(v___x_2720_) == 0)
{
lean_object* v_pos_2721_; lean_object* v_res_2722_; lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2853_; 
v_pos_2721_ = lean_ctor_get(v___x_2720_, 0);
v_res_2722_ = lean_ctor_get(v___x_2720_, 1);
v_isSharedCheck_2853_ = !lean_is_exclusive(v___x_2720_);
if (v_isSharedCheck_2853_ == 0)
{
v___x_2724_ = v___x_2720_;
v_isShared_2725_ = v_isSharedCheck_2853_;
goto v_resetjp_2723_;
}
else
{
lean_inc(v_res_2722_);
lean_inc(v_pos_2721_);
lean_dec(v___x_2720_);
v___x_2724_ = lean_box(0);
v_isShared_2725_ = v_isSharedCheck_2853_;
goto v_resetjp_2723_;
}
v_resetjp_2723_:
{
lean_object* v_array_2726_; lean_object* v_idx_2727_; lean_object* v___x_2728_; uint8_t v___x_2729_; 
v_array_2726_ = lean_ctor_get(v_pos_2721_, 0);
v_idx_2727_ = lean_ctor_get(v_pos_2721_, 1);
v___x_2728_ = lean_byte_array_size(v_array_2726_);
v___x_2729_ = lean_nat_dec_lt(v_idx_2727_, v___x_2728_);
if (v___x_2729_ == 0)
{
lean_object* v___x_2730_; lean_object* v___x_2732_; 
lean_dec(v_res_2722_);
lean_dec_ref(v_config_2718_);
v___x_2730_ = lean_box(0);
if (v_isShared_2725_ == 0)
{
lean_ctor_set_tag(v___x_2724_, 1);
lean_ctor_set(v___x_2724_, 1, v___x_2730_);
v___x_2732_ = v___x_2724_;
goto v_reusejp_2731_;
}
else
{
lean_object* v_reuseFailAlloc_2733_; 
v_reuseFailAlloc_2733_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2733_, 0, v_pos_2721_);
lean_ctor_set(v_reuseFailAlloc_2733_, 1, v___x_2730_);
v___x_2732_ = v_reuseFailAlloc_2733_;
goto v_reusejp_2731_;
}
v_reusejp_2731_:
{
return v___x_2732_;
}
}
else
{
uint8_t v___x_2734_; uint8_t v_got_2735_; uint8_t v___x_2736_; 
v___x_2734_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v_got_2735_ = lean_byte_array_fget(v_array_2726_, v_idx_2727_);
v___x_2736_ = lean_uint8_dec_eq(v_got_2735_, v___x_2734_);
if (v___x_2736_ == 0)
{
lean_object* v___x_2737_; lean_object* v___x_2739_; 
lean_dec(v_res_2722_);
lean_dec_ref(v_config_2718_);
v___x_2737_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9);
if (v_isShared_2725_ == 0)
{
lean_ctor_set_tag(v___x_2724_, 1);
lean_ctor_set(v___x_2724_, 1, v___x_2737_);
v___x_2739_ = v___x_2724_;
goto v_reusejp_2738_;
}
else
{
lean_object* v_reuseFailAlloc_2740_; 
v_reuseFailAlloc_2740_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2740_, 0, v_pos_2721_);
lean_ctor_set(v_reuseFailAlloc_2740_, 1, v___x_2737_);
v___x_2739_ = v_reuseFailAlloc_2740_;
goto v_reusejp_2738_;
}
v_reusejp_2738_:
{
return v___x_2739_;
}
}
else
{
lean_object* v___x_2742_; uint8_t v_isShared_2743_; uint8_t v_isSharedCheck_2850_; 
lean_inc(v_idx_2727_);
lean_inc_ref(v_array_2726_);
v_isSharedCheck_2850_ = !lean_is_exclusive(v_pos_2721_);
if (v_isSharedCheck_2850_ == 0)
{
lean_object* v_unused_2851_; lean_object* v_unused_2852_; 
v_unused_2851_ = lean_ctor_get(v_pos_2721_, 1);
lean_dec(v_unused_2851_);
v_unused_2852_ = lean_ctor_get(v_pos_2721_, 0);
lean_dec(v_unused_2852_);
v___x_2742_ = v_pos_2721_;
v_isShared_2743_ = v_isSharedCheck_2850_;
goto v_resetjp_2741_;
}
else
{
lean_dec(v_pos_2721_);
v___x_2742_ = lean_box(0);
v_isShared_2743_ = v_isSharedCheck_2850_;
goto v_resetjp_2741_;
}
v_resetjp_2741_:
{
lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2747_; 
v___x_2744_ = lean_unsigned_to_nat(1u);
v___x_2745_ = lean_nat_add(v_idx_2727_, v___x_2744_);
lean_dec(v_idx_2727_);
if (v_isShared_2743_ == 0)
{
lean_ctor_set(v___x_2742_, 1, v___x_2745_);
v___x_2747_ = v___x_2742_;
goto v_reusejp_2746_;
}
else
{
lean_object* v_reuseFailAlloc_2849_; 
v_reuseFailAlloc_2849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2849_, 0, v_array_2726_);
lean_ctor_set(v_reuseFailAlloc_2849_, 1, v___x_2745_);
v___x_2747_ = v_reuseFailAlloc_2849_;
goto v_reusejp_2746_;
}
v_reusejp_2746_:
{
lean_object* v___x_2748_; 
lean_inc_ref(v_config_2718_);
v___x_2748_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(v_config_2718_, v___x_2747_);
if (lean_obj_tag(v___x_2748_) == 0)
{
lean_object* v_res_2749_; lean_object* v_pos_2750_; lean_object* v___x_2752_; uint8_t v_isShared_2753_; uint8_t v_isSharedCheck_2839_; 
v_res_2749_ = lean_ctor_get(v___x_2748_, 1);
v_pos_2750_ = lean_ctor_get(v___x_2748_, 0);
v_isSharedCheck_2839_ = !lean_is_exclusive(v___x_2748_);
if (v_isSharedCheck_2839_ == 0)
{
v___x_2752_ = v___x_2748_;
v_isShared_2753_ = v_isSharedCheck_2839_;
goto v_resetjp_2751_;
}
else
{
lean_inc(v_res_2749_);
lean_inc(v_pos_2750_);
lean_dec(v___x_2748_);
v___x_2752_ = lean_box(0);
v_isShared_2753_ = v_isSharedCheck_2839_;
goto v_resetjp_2751_;
}
v_resetjp_2751_:
{
lean_object* v_fst_2754_; lean_object* v_snd_2755_; lean_object* v___x_2757_; uint8_t v_isShared_2758_; uint8_t v_isSharedCheck_2838_; 
v_fst_2754_ = lean_ctor_get(v_res_2749_, 0);
v_snd_2755_ = lean_ctor_get(v_res_2749_, 1);
v_isSharedCheck_2838_ = !lean_is_exclusive(v_res_2749_);
if (v_isSharedCheck_2838_ == 0)
{
v___x_2757_ = v_res_2749_;
v_isShared_2758_ = v_isSharedCheck_2838_;
goto v_resetjp_2756_;
}
else
{
lean_inc(v_snd_2755_);
lean_inc(v_fst_2754_);
lean_dec(v_res_2749_);
v___x_2757_ = lean_box(0);
v_isShared_2758_ = v_isSharedCheck_2838_;
goto v_resetjp_2756_;
}
v_resetjp_2756_:
{
lean_object* v___y_2760_; lean_object* v_pos_2761_; lean_object* v_res_2762_; lean_object* v___y_2768_; lean_object* v_idx_2769_; lean_object* v_pos_2770_; lean_object* v_err_2771_; lean_object* v_pos_2779_; lean_object* v_array_2780_; lean_object* v_idx_2781_; lean_object* v_res_2782_; lean_object* v_array_2801_; lean_object* v_idx_2802_; lean_object* v_pos_2804_; lean_object* v_array_2805_; lean_object* v_idx_2806_; lean_object* v_err_2807_; lean_object* v___x_2811_; uint8_t v___x_2812_; 
v_array_2801_ = lean_ctor_get(v_pos_2750_, 0);
lean_inc_ref(v_array_2801_);
v_idx_2802_ = lean_ctor_get(v_pos_2750_, 1);
lean_inc(v_idx_2802_);
v___x_2811_ = lean_byte_array_size(v_array_2801_);
v___x_2812_ = lean_nat_dec_lt(v_idx_2802_, v___x_2811_);
if (v___x_2812_ == 0)
{
lean_object* v___x_2813_; 
v___x_2813_ = lean_box(0);
lean_inc(v_idx_2802_);
v_pos_2804_ = v_pos_2750_;
v_array_2805_ = v_array_2801_;
v_idx_2806_ = v_idx_2802_;
v_err_2807_ = v___x_2813_;
goto v___jp_2803_;
}
else
{
uint8_t v___x_2814_; uint8_t v_got_2815_; uint8_t v___x_2816_; 
v___x_2814_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3);
v_got_2815_ = lean_byte_array_fget(v_array_2801_, v_idx_2802_);
v___x_2816_ = lean_uint8_dec_eq(v_got_2815_, v___x_2814_);
if (v___x_2816_ == 0)
{
lean_object* v___x_2817_; 
v___x_2817_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__11, &l_Std_Http_URI_Parser_parseURI___closed__11_once, _init_l_Std_Http_URI_Parser_parseURI___closed__11);
lean_inc(v_idx_2802_);
v_pos_2804_ = v_pos_2750_;
v_array_2805_ = v_array_2801_;
v_idx_2806_ = v_idx_2802_;
v_err_2807_ = v___x_2817_;
goto v___jp_2803_;
}
else
{
lean_object* v___x_2819_; uint8_t v_isShared_2820_; uint8_t v_isSharedCheck_2835_; 
v_isSharedCheck_2835_ = !lean_is_exclusive(v_pos_2750_);
if (v_isSharedCheck_2835_ == 0)
{
lean_object* v_unused_2836_; lean_object* v_unused_2837_; 
v_unused_2836_ = lean_ctor_get(v_pos_2750_, 1);
lean_dec(v_unused_2836_);
v_unused_2837_ = lean_ctor_get(v_pos_2750_, 0);
lean_dec(v_unused_2837_);
v___x_2819_ = v_pos_2750_;
v_isShared_2820_ = v_isSharedCheck_2835_;
goto v_resetjp_2818_;
}
else
{
lean_dec(v_pos_2750_);
v___x_2819_ = lean_box(0);
v_isShared_2820_ = v_isSharedCheck_2835_;
goto v_resetjp_2818_;
}
v_resetjp_2818_:
{
lean_object* v___x_2821_; lean_object* v___x_2823_; 
v___x_2821_ = lean_nat_add(v_idx_2802_, v___x_2744_);
if (v_isShared_2820_ == 0)
{
lean_ctor_set(v___x_2819_, 1, v___x_2821_);
v___x_2823_ = v___x_2819_;
goto v_reusejp_2822_;
}
else
{
lean_object* v_reuseFailAlloc_2834_; 
v_reuseFailAlloc_2834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2834_, 0, v_array_2801_);
lean_ctor_set(v_reuseFailAlloc_2834_, 1, v___x_2821_);
v___x_2823_ = v_reuseFailAlloc_2834_;
goto v_reusejp_2822_;
}
v_reusejp_2822_:
{
lean_object* v___x_2824_; 
lean_inc_ref(v_config_2718_);
v___x_2824_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_2718_, v___x_2823_);
if (lean_obj_tag(v___x_2824_) == 0)
{
lean_object* v_pos_2825_; lean_object* v_res_2826_; lean_object* v_array_2827_; lean_object* v_idx_2828_; lean_object* v___x_2829_; 
lean_dec(v_idx_2802_);
v_pos_2825_ = lean_ctor_get(v___x_2824_, 0);
lean_inc(v_pos_2825_);
v_res_2826_ = lean_ctor_get(v___x_2824_, 1);
lean_inc(v_res_2826_);
lean_dec_ref_known(v___x_2824_, 2);
v_array_2827_ = lean_ctor_get(v_pos_2825_, 0);
lean_inc_ref(v_array_2827_);
v_idx_2828_ = lean_ctor_get(v_pos_2825_, 1);
lean_inc(v_idx_2828_);
v___x_2829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2829_, 0, v_res_2826_);
v_pos_2779_ = v_pos_2825_;
v_array_2780_ = v_array_2827_;
v_idx_2781_ = v_idx_2828_;
v_res_2782_ = v___x_2829_;
goto v___jp_2778_;
}
else
{
lean_object* v_pos_2830_; lean_object* v_err_2831_; lean_object* v_array_2832_; lean_object* v_idx_2833_; 
v_pos_2830_ = lean_ctor_get(v___x_2824_, 0);
lean_inc(v_pos_2830_);
v_err_2831_ = lean_ctor_get(v___x_2824_, 1);
lean_inc(v_err_2831_);
lean_dec_ref_known(v___x_2824_, 2);
v_array_2832_ = lean_ctor_get(v_pos_2830_, 0);
lean_inc_ref(v_array_2832_);
v_idx_2833_ = lean_ctor_get(v_pos_2830_, 1);
lean_inc(v_idx_2833_);
v_pos_2804_ = v_pos_2830_;
v_array_2805_ = v_array_2832_;
v_idx_2806_ = v_idx_2833_;
v_err_2807_ = v_err_2831_;
goto v___jp_2803_;
}
}
}
}
}
v___jp_2759_:
{
lean_object* v___x_2763_; lean_object* v___x_2765_; 
v___x_2763_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2763_, 0, v_res_2722_);
lean_ctor_set(v___x_2763_, 1, v_fst_2754_);
lean_ctor_set(v___x_2763_, 2, v_snd_2755_);
lean_ctor_set(v___x_2763_, 3, v___y_2760_);
lean_ctor_set(v___x_2763_, 4, v_res_2762_);
if (v_isShared_2753_ == 0)
{
lean_ctor_set(v___x_2752_, 1, v___x_2763_);
lean_ctor_set(v___x_2752_, 0, v_pos_2761_);
v___x_2765_ = v___x_2752_;
goto v_reusejp_2764_;
}
else
{
lean_object* v_reuseFailAlloc_2766_; 
v_reuseFailAlloc_2766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2766_, 0, v_pos_2761_);
lean_ctor_set(v_reuseFailAlloc_2766_, 1, v___x_2763_);
v___x_2765_ = v_reuseFailAlloc_2766_;
goto v_reusejp_2764_;
}
v_reusejp_2764_:
{
return v___x_2765_;
}
}
v___jp_2767_:
{
lean_object* v_idx_2772_; uint8_t v___x_2773_; 
v_idx_2772_ = lean_ctor_get(v_pos_2770_, 1);
v___x_2773_ = lean_nat_dec_eq(v_idx_2769_, v_idx_2772_);
lean_dec(v_idx_2769_);
if (v___x_2773_ == 0)
{
lean_object* v___x_2775_; 
lean_dec(v___y_2768_);
lean_dec(v_snd_2755_);
lean_dec(v_fst_2754_);
lean_del_object(v___x_2752_);
lean_dec(v_res_2722_);
if (v_isShared_2725_ == 0)
{
lean_ctor_set_tag(v___x_2724_, 1);
lean_ctor_set(v___x_2724_, 1, v_err_2771_);
lean_ctor_set(v___x_2724_, 0, v_pos_2770_);
v___x_2775_ = v___x_2724_;
goto v_reusejp_2774_;
}
else
{
lean_object* v_reuseFailAlloc_2776_; 
v_reuseFailAlloc_2776_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2776_, 0, v_pos_2770_);
lean_ctor_set(v_reuseFailAlloc_2776_, 1, v_err_2771_);
v___x_2775_ = v_reuseFailAlloc_2776_;
goto v_reusejp_2774_;
}
v_reusejp_2774_:
{
return v___x_2775_;
}
}
else
{
lean_object* v___x_2777_; 
lean_dec(v_err_2771_);
lean_del_object(v___x_2724_);
v___x_2777_ = lean_box(0);
v___y_2760_ = v___y_2768_;
v_pos_2761_ = v_pos_2770_;
v_res_2762_ = v___x_2777_;
goto v___jp_2759_;
}
}
v___jp_2778_:
{
lean_object* v___x_2783_; uint8_t v___x_2784_; 
v___x_2783_ = lean_byte_array_size(v_array_2780_);
v___x_2784_ = lean_nat_dec_lt(v_idx_2781_, v___x_2783_);
if (v___x_2784_ == 0)
{
lean_object* v___x_2785_; 
lean_dec_ref(v_array_2780_);
lean_del_object(v___x_2757_);
lean_dec_ref(v_config_2718_);
v___x_2785_ = lean_box(0);
v___y_2768_ = v_res_2782_;
v_idx_2769_ = v_idx_2781_;
v_pos_2770_ = v_pos_2779_;
v_err_2771_ = v___x_2785_;
goto v___jp_2767_;
}
else
{
uint8_t v___x_2786_; uint8_t v_got_2787_; uint8_t v___x_2788_; 
v___x_2786_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4);
v_got_2787_ = lean_byte_array_fget(v_array_2780_, v_idx_2781_);
v___x_2788_ = lean_uint8_dec_eq(v_got_2787_, v___x_2786_);
if (v___x_2788_ == 0)
{
lean_object* v___x_2789_; 
lean_dec_ref(v_array_2780_);
lean_del_object(v___x_2757_);
lean_dec_ref(v_config_2718_);
v___x_2789_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__4, &l_Std_Http_URI_Parser_parseURI___closed__4_once, _init_l_Std_Http_URI_Parser_parseURI___closed__4);
v___y_2768_ = v_res_2782_;
v_idx_2769_ = v_idx_2781_;
v_pos_2770_ = v_pos_2779_;
v_err_2771_ = v___x_2789_;
goto v___jp_2767_;
}
else
{
lean_object* v___x_2790_; lean_object* v___x_2792_; 
lean_dec_ref(v_pos_2779_);
v___x_2790_ = lean_nat_add(v_idx_2781_, v___x_2744_);
if (v_isShared_2758_ == 0)
{
lean_ctor_set(v___x_2757_, 1, v___x_2790_);
lean_ctor_set(v___x_2757_, 0, v_array_2780_);
v___x_2792_ = v___x_2757_;
goto v_reusejp_2791_;
}
else
{
lean_object* v_reuseFailAlloc_2800_; 
v_reuseFailAlloc_2800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2800_, 0, v_array_2780_);
lean_ctor_set(v_reuseFailAlloc_2800_, 1, v___x_2790_);
v___x_2792_ = v_reuseFailAlloc_2800_;
goto v_reusejp_2791_;
}
v_reusejp_2791_:
{
lean_object* v___x_2793_; 
v___x_2793_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment(v_config_2718_, v___x_2792_);
lean_dec_ref(v_config_2718_);
if (lean_obj_tag(v___x_2793_) == 0)
{
lean_object* v_pos_2794_; lean_object* v_res_2795_; lean_object* v___x_2796_; 
v_pos_2794_ = lean_ctor_get(v___x_2793_, 0);
lean_inc(v_pos_2794_);
v_res_2795_ = lean_ctor_get(v___x_2793_, 1);
lean_inc(v_res_2795_);
lean_dec_ref_known(v___x_2793_, 2);
v___x_2796_ = l_Std_Http_URI_EncodedFragment_decode(v_res_2795_);
lean_dec(v_res_2795_);
if (lean_obj_tag(v___x_2796_) == 1)
{
lean_dec(v_idx_2781_);
lean_del_object(v___x_2724_);
v___y_2760_ = v_res_2782_;
v_pos_2761_ = v_pos_2794_;
v_res_2762_ = v___x_2796_;
goto v___jp_2759_;
}
else
{
lean_object* v___x_2797_; 
lean_dec(v___x_2796_);
v___x_2797_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__6));
v___y_2768_ = v_res_2782_;
v_idx_2769_ = v_idx_2781_;
v_pos_2770_ = v_pos_2794_;
v_err_2771_ = v___x_2797_;
goto v___jp_2767_;
}
}
else
{
lean_object* v_pos_2798_; lean_object* v_err_2799_; 
v_pos_2798_ = lean_ctor_get(v___x_2793_, 0);
lean_inc(v_pos_2798_);
v_err_2799_ = lean_ctor_get(v___x_2793_, 1);
lean_inc(v_err_2799_);
lean_dec_ref_known(v___x_2793_, 2);
v___y_2768_ = v_res_2782_;
v_idx_2769_ = v_idx_2781_;
v_pos_2770_ = v_pos_2798_;
v_err_2771_ = v_err_2799_;
goto v___jp_2767_;
}
}
}
}
}
v___jp_2803_:
{
uint8_t v___x_2808_; 
v___x_2808_ = lean_nat_dec_eq(v_idx_2802_, v_idx_2806_);
lean_dec(v_idx_2802_);
if (v___x_2808_ == 0)
{
lean_object* v___x_2809_; 
lean_dec(v_idx_2806_);
lean_dec_ref(v_array_2805_);
lean_del_object(v___x_2757_);
lean_dec(v_snd_2755_);
lean_dec(v_fst_2754_);
lean_del_object(v___x_2752_);
lean_del_object(v___x_2724_);
lean_dec(v_res_2722_);
lean_dec_ref(v_config_2718_);
v___x_2809_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2809_, 0, v_pos_2804_);
lean_ctor_set(v___x_2809_, 1, v_err_2807_);
return v___x_2809_;
}
else
{
lean_object* v___x_2810_; 
lean_dec(v_err_2807_);
v___x_2810_ = lean_box(0);
v_pos_2779_ = v_pos_2804_;
v_array_2780_ = v_array_2805_;
v_idx_2781_ = v_idx_2806_;
v_res_2782_ = v___x_2810_;
goto v___jp_2778_;
}
}
}
}
}
else
{
lean_object* v_pos_2840_; lean_object* v_err_2841_; lean_object* v___x_2843_; uint8_t v_isShared_2844_; uint8_t v_isSharedCheck_2848_; 
lean_del_object(v___x_2724_);
lean_dec(v_res_2722_);
lean_dec_ref(v_config_2718_);
v_pos_2840_ = lean_ctor_get(v___x_2748_, 0);
v_err_2841_ = lean_ctor_get(v___x_2748_, 1);
v_isSharedCheck_2848_ = !lean_is_exclusive(v___x_2748_);
if (v_isSharedCheck_2848_ == 0)
{
v___x_2843_ = v___x_2748_;
v_isShared_2844_ = v_isSharedCheck_2848_;
goto v_resetjp_2842_;
}
else
{
lean_inc(v_err_2841_);
lean_inc(v_pos_2840_);
lean_dec(v___x_2748_);
v___x_2843_ = lean_box(0);
v_isShared_2844_ = v_isSharedCheck_2848_;
goto v_resetjp_2842_;
}
v_resetjp_2842_:
{
lean_object* v___x_2846_; 
if (v_isShared_2844_ == 0)
{
v___x_2846_ = v___x_2843_;
goto v_reusejp_2845_;
}
else
{
lean_object* v_reuseFailAlloc_2847_; 
v_reuseFailAlloc_2847_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2847_, 0, v_pos_2840_);
lean_ctor_set(v_reuseFailAlloc_2847_, 1, v_err_2841_);
v___x_2846_ = v_reuseFailAlloc_2847_;
goto v_reusejp_2845_;
}
v_reusejp_2845_:
{
return v___x_2846_;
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
lean_object* v_pos_2854_; lean_object* v_err_2855_; lean_object* v___x_2857_; uint8_t v_isShared_2858_; uint8_t v_isSharedCheck_2862_; 
lean_dec_ref(v_config_2718_);
v_pos_2854_ = lean_ctor_get(v___x_2720_, 0);
v_err_2855_ = lean_ctor_get(v___x_2720_, 1);
v_isSharedCheck_2862_ = !lean_is_exclusive(v___x_2720_);
if (v_isSharedCheck_2862_ == 0)
{
v___x_2857_ = v___x_2720_;
v_isShared_2858_ = v_isSharedCheck_2862_;
goto v_resetjp_2856_;
}
else
{
lean_inc(v_err_2855_);
lean_inc(v_pos_2854_);
lean_dec(v___x_2720_);
v___x_2857_ = lean_box(0);
v_isShared_2858_ = v_isSharedCheck_2862_;
goto v_resetjp_2856_;
}
v_resetjp_2856_:
{
lean_object* v___x_2860_; 
if (v_isShared_2858_ == 0)
{
v___x_2860_ = v___x_2857_;
goto v_reusejp_2859_;
}
else
{
lean_object* v_reuseFailAlloc_2861_; 
v_reuseFailAlloc_2861_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2861_, 0, v_pos_2854_);
lean_ctor_set(v_reuseFailAlloc_2861_, 1, v_err_2855_);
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
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__0(void){
_start:
{
uint8_t v___x_2863_; lean_object* v___x_2864_; 
v___x_2863_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8);
v___x_2864_ = lean_uint8_to_nat(v___x_2863_);
return v___x_2864_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__1(void){
_start:
{
lean_object* v___x_2865_; lean_object* v___x_2866_; 
v___x_2865_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__0, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__0_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__0);
v___x_2866_ = l_Nat_reprFast(v___x_2865_);
return v___x_2866_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__2(void){
_start:
{
lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; 
v___x_2867_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__1);
v___x_2868_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2));
v___x_2869_ = lean_string_append(v___x_2868_, v___x_2867_);
return v___x_2869_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__3(void){
_start:
{
lean_object* v___x_2870_; lean_object* v___x_2871_; lean_object* v___x_2872_; 
v___x_2870_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6));
v___x_2871_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__2);
v___x_2872_ = lean_string_append(v___x_2871_, v___x_2870_);
return v___x_2872_;
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__4(void){
_start:
{
lean_object* v___x_2873_; lean_object* v___x_2874_; 
v___x_2873_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__3);
v___x_2874_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2874_, 0, v___x_2873_);
return v___x_2874_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk(lean_object* v_a_2875_){
_start:
{
lean_object* v_array_2876_; lean_object* v_idx_2877_; lean_object* v___x_2878_; uint8_t v___x_2879_; 
v_array_2876_ = lean_ctor_get(v_a_2875_, 0);
v_idx_2877_ = lean_ctor_get(v_a_2875_, 1);
v___x_2878_ = lean_byte_array_size(v_array_2876_);
v___x_2879_ = lean_nat_dec_lt(v_idx_2877_, v___x_2878_);
if (v___x_2879_ == 0)
{
lean_object* v___x_2880_; lean_object* v___x_2881_; 
v___x_2880_ = lean_box(0);
v___x_2881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2881_, 0, v_a_2875_);
lean_ctor_set(v___x_2881_, 1, v___x_2880_);
return v___x_2881_;
}
else
{
uint8_t v___x_2882_; uint8_t v_got_2883_; uint8_t v___x_2884_; 
v___x_2882_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__8);
v_got_2883_ = lean_byte_array_fget(v_array_2876_, v_idx_2877_);
v___x_2884_ = lean_uint8_dec_eq(v_got_2883_, v___x_2882_);
if (v___x_2884_ == 0)
{
lean_object* v___x_2885_; lean_object* v___x_2886_; 
v___x_2885_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__4);
v___x_2886_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2886_, 0, v_a_2875_);
lean_ctor_set(v___x_2886_, 1, v___x_2885_);
return v___x_2886_;
}
else
{
lean_object* v___x_2888_; uint8_t v_isShared_2889_; uint8_t v_isSharedCheck_2897_; 
lean_inc(v_idx_2877_);
lean_inc_ref(v_array_2876_);
v_isSharedCheck_2897_ = !lean_is_exclusive(v_a_2875_);
if (v_isSharedCheck_2897_ == 0)
{
lean_object* v_unused_2898_; lean_object* v_unused_2899_; 
v_unused_2898_ = lean_ctor_get(v_a_2875_, 1);
lean_dec(v_unused_2898_);
v_unused_2899_ = lean_ctor_get(v_a_2875_, 0);
lean_dec(v_unused_2899_);
v___x_2888_ = v_a_2875_;
v_isShared_2889_ = v_isSharedCheck_2897_;
goto v_resetjp_2887_;
}
else
{
lean_dec(v_a_2875_);
v___x_2888_ = lean_box(0);
v_isShared_2889_ = v_isSharedCheck_2897_;
goto v_resetjp_2887_;
}
v_resetjp_2887_:
{
lean_object* v___x_2890_; lean_object* v___x_2891_; lean_object* v___x_2893_; 
v___x_2890_ = lean_unsigned_to_nat(1u);
v___x_2891_ = lean_nat_add(v_idx_2877_, v___x_2890_);
lean_dec(v_idx_2877_);
if (v_isShared_2889_ == 0)
{
lean_ctor_set(v___x_2888_, 1, v___x_2891_);
v___x_2893_ = v___x_2888_;
goto v_reusejp_2892_;
}
else
{
lean_object* v_reuseFailAlloc_2896_; 
v_reuseFailAlloc_2896_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2896_, 0, v_array_2876_);
lean_ctor_set(v_reuseFailAlloc_2896_, 1, v___x_2891_);
v___x_2893_ = v_reuseFailAlloc_2896_;
goto v_reusejp_2892_;
}
v_reusejp_2892_:
{
lean_object* v___x_2894_; lean_object* v___x_2895_; 
v___x_2894_ = lean_box(3);
v___x_2895_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2895_, 0, v___x_2893_);
lean_ctor_set(v___x_2895_, 1, v___x_2894_);
return v___x_2895_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin(lean_object* v_config_2903_, lean_object* v_a_2904_){
_start:
{
lean_object* v_array_2908_; lean_object* v_idx_2909_; lean_object* v___x_2910_; uint8_t v___x_2911_; 
v_array_2908_ = lean_ctor_get(v_a_2904_, 0);
v_idx_2909_ = lean_ctor_get(v_a_2904_, 1);
v___x_2910_ = lean_byte_array_size(v_array_2908_);
v___x_2911_ = lean_nat_dec_lt(v_idx_2909_, v___x_2910_);
if (v___x_2911_ == 0)
{
lean_dec_ref(v_config_2903_);
goto v___jp_2905_;
}
else
{
uint8_t v___x_2912_; uint8_t v___x_2913_; uint8_t v___x_2914_; 
v___x_2912_ = lean_byte_array_fget(v_array_2908_, v_idx_2909_);
v___x_2913_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2);
v___x_2914_ = lean_uint8_dec_eq(v___x_2912_, v___x_2913_);
if (v___x_2914_ == 0)
{
lean_dec_ref(v_config_2903_);
goto v___jp_2905_;
}
else
{
lean_object* v___x_2915_; 
lean_inc_ref(v_a_2904_);
lean_inc_ref(v_config_2903_);
v___x_2915_ = l_Std_Http_URI_Parser_parsePath(v_config_2903_, v___x_2914_, v___x_2914_, v_a_2904_);
if (lean_obj_tag(v___x_2915_) == 0)
{
lean_object* v_pos_2916_; lean_object* v_res_2917_; lean_object* v___x_2919_; uint8_t v_isShared_2920_; uint8_t v_isSharedCheck_2962_; 
v_pos_2916_ = lean_ctor_get(v___x_2915_, 0);
v_res_2917_ = lean_ctor_get(v___x_2915_, 1);
v_isSharedCheck_2962_ = !lean_is_exclusive(v___x_2915_);
if (v_isSharedCheck_2962_ == 0)
{
v___x_2919_ = v___x_2915_;
v_isShared_2920_ = v_isSharedCheck_2962_;
goto v_resetjp_2918_;
}
else
{
lean_inc(v_res_2917_);
lean_inc(v_pos_2916_);
lean_dec(v___x_2915_);
v___x_2919_ = lean_box(0);
v_isShared_2920_ = v_isSharedCheck_2962_;
goto v_resetjp_2918_;
}
v_resetjp_2918_:
{
lean_object* v_pos_2922_; lean_object* v_res_2923_; lean_object* v_array_2928_; lean_object* v_idx_2929_; lean_object* v_pos_2931_; lean_object* v_idx_2932_; lean_object* v_err_2933_; lean_object* v___x_2937_; uint8_t v___x_2938_; 
v_array_2928_ = lean_ctor_get(v_pos_2916_, 0);
v_idx_2929_ = lean_ctor_get(v_pos_2916_, 1);
lean_inc(v_idx_2929_);
v___x_2937_ = lean_byte_array_size(v_array_2928_);
v___x_2938_ = lean_nat_dec_lt(v_idx_2929_, v___x_2937_);
if (v___x_2938_ == 0)
{
lean_object* v___x_2939_; 
lean_dec_ref(v_config_2903_);
v___x_2939_ = lean_box(0);
lean_inc(v_idx_2929_);
v_pos_2931_ = v_pos_2916_;
v_idx_2932_ = v_idx_2929_;
v_err_2933_ = v___x_2939_;
goto v___jp_2930_;
}
else
{
uint8_t v___x_2940_; uint8_t v_got_2941_; uint8_t v___x_2942_; 
v___x_2940_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3);
v_got_2941_ = lean_byte_array_fget(v_array_2928_, v_idx_2929_);
v___x_2942_ = lean_uint8_dec_eq(v_got_2941_, v___x_2940_);
if (v___x_2942_ == 0)
{
lean_object* v___x_2943_; 
lean_dec_ref(v_config_2903_);
v___x_2943_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__11, &l_Std_Http_URI_Parser_parseURI___closed__11_once, _init_l_Std_Http_URI_Parser_parseURI___closed__11);
lean_inc(v_idx_2929_);
v_pos_2931_ = v_pos_2916_;
v_idx_2932_ = v_idx_2929_;
v_err_2933_ = v___x_2943_;
goto v___jp_2930_;
}
else
{
lean_object* v___x_2945_; uint8_t v_isShared_2946_; uint8_t v_isSharedCheck_2959_; 
lean_inc_ref(v_array_2928_);
v_isSharedCheck_2959_ = !lean_is_exclusive(v_pos_2916_);
if (v_isSharedCheck_2959_ == 0)
{
lean_object* v_unused_2960_; lean_object* v_unused_2961_; 
v_unused_2960_ = lean_ctor_get(v_pos_2916_, 1);
lean_dec(v_unused_2960_);
v_unused_2961_ = lean_ctor_get(v_pos_2916_, 0);
lean_dec(v_unused_2961_);
v___x_2945_ = v_pos_2916_;
v_isShared_2946_ = v_isSharedCheck_2959_;
goto v_resetjp_2944_;
}
else
{
lean_dec(v_pos_2916_);
v___x_2945_ = lean_box(0);
v_isShared_2946_ = v_isSharedCheck_2959_;
goto v_resetjp_2944_;
}
v_resetjp_2944_:
{
lean_object* v___x_2947_; lean_object* v___x_2948_; lean_object* v___x_2950_; 
v___x_2947_ = lean_unsigned_to_nat(1u);
v___x_2948_ = lean_nat_add(v_idx_2929_, v___x_2947_);
if (v_isShared_2946_ == 0)
{
lean_ctor_set(v___x_2945_, 1, v___x_2948_);
v___x_2950_ = v___x_2945_;
goto v_reusejp_2949_;
}
else
{
lean_object* v_reuseFailAlloc_2958_; 
v_reuseFailAlloc_2958_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2958_, 0, v_array_2928_);
lean_ctor_set(v_reuseFailAlloc_2958_, 1, v___x_2948_);
v___x_2950_ = v_reuseFailAlloc_2958_;
goto v_reusejp_2949_;
}
v_reusejp_2949_:
{
lean_object* v___x_2951_; 
v___x_2951_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_2903_, v___x_2950_);
if (lean_obj_tag(v___x_2951_) == 0)
{
lean_object* v_pos_2952_; lean_object* v_res_2953_; lean_object* v___x_2954_; 
lean_dec(v_idx_2929_);
lean_dec_ref(v_a_2904_);
v_pos_2952_ = lean_ctor_get(v___x_2951_, 0);
lean_inc(v_pos_2952_);
v_res_2953_ = lean_ctor_get(v___x_2951_, 1);
lean_inc(v_res_2953_);
lean_dec_ref_known(v___x_2951_, 2);
v___x_2954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2954_, 0, v_res_2953_);
v_pos_2922_ = v_pos_2952_;
v_res_2923_ = v___x_2954_;
goto v___jp_2921_;
}
else
{
lean_object* v_pos_2955_; lean_object* v_err_2956_; lean_object* v_idx_2957_; 
v_pos_2955_ = lean_ctor_get(v___x_2951_, 0);
lean_inc(v_pos_2955_);
v_err_2956_ = lean_ctor_get(v___x_2951_, 1);
lean_inc(v_err_2956_);
lean_dec_ref_known(v___x_2951_, 2);
v_idx_2957_ = lean_ctor_get(v_pos_2955_, 1);
lean_inc(v_idx_2957_);
v_pos_2931_ = v_pos_2955_;
v_idx_2932_ = v_idx_2957_;
v_err_2933_ = v_err_2956_;
goto v___jp_2930_;
}
}
}
}
}
v___jp_2921_:
{
lean_object* v___x_2924_; lean_object* v___x_2926_; 
v___x_2924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2924_, 0, v_res_2917_);
lean_ctor_set(v___x_2924_, 1, v_res_2923_);
if (v_isShared_2920_ == 0)
{
lean_ctor_set(v___x_2919_, 1, v___x_2924_);
lean_ctor_set(v___x_2919_, 0, v_pos_2922_);
v___x_2926_ = v___x_2919_;
goto v_reusejp_2925_;
}
else
{
lean_object* v_reuseFailAlloc_2927_; 
v_reuseFailAlloc_2927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2927_, 0, v_pos_2922_);
lean_ctor_set(v_reuseFailAlloc_2927_, 1, v___x_2924_);
v___x_2926_ = v_reuseFailAlloc_2927_;
goto v_reusejp_2925_;
}
v_reusejp_2925_:
{
return v___x_2926_;
}
}
v___jp_2930_:
{
uint8_t v___x_2934_; 
v___x_2934_ = lean_nat_dec_eq(v_idx_2929_, v_idx_2932_);
lean_dec(v_idx_2932_);
lean_dec(v_idx_2929_);
if (v___x_2934_ == 0)
{
lean_object* v___x_2935_; 
lean_dec_ref(v_pos_2931_);
lean_del_object(v___x_2919_);
lean_dec(v_res_2917_);
v___x_2935_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2935_, 0, v_a_2904_);
lean_ctor_set(v___x_2935_, 1, v_err_2933_);
return v___x_2935_;
}
else
{
lean_object* v___x_2936_; 
lean_dec(v_err_2933_);
lean_dec_ref(v_a_2904_);
v___x_2936_ = lean_box(0);
v_pos_2922_ = v_pos_2931_;
v_res_2923_ = v___x_2936_;
goto v___jp_2921_;
}
}
}
}
else
{
lean_object* v_err_2963_; lean_object* v___x_2965_; uint8_t v_isShared_2966_; uint8_t v_isSharedCheck_2970_; 
lean_dec_ref(v_config_2903_);
v_err_2963_ = lean_ctor_get(v___x_2915_, 1);
v_isSharedCheck_2970_ = !lean_is_exclusive(v___x_2915_);
if (v_isSharedCheck_2970_ == 0)
{
lean_object* v_unused_2971_; 
v_unused_2971_ = lean_ctor_get(v___x_2915_, 0);
lean_dec(v_unused_2971_);
v___x_2965_ = v___x_2915_;
v_isShared_2966_ = v_isSharedCheck_2970_;
goto v_resetjp_2964_;
}
else
{
lean_inc(v_err_2963_);
lean_dec(v___x_2915_);
v___x_2965_ = lean_box(0);
v_isShared_2966_ = v_isSharedCheck_2970_;
goto v_resetjp_2964_;
}
v_resetjp_2964_:
{
lean_object* v___x_2968_; 
if (v_isShared_2966_ == 0)
{
lean_ctor_set(v___x_2965_, 0, v_a_2904_);
v___x_2968_ = v___x_2965_;
goto v_reusejp_2967_;
}
else
{
lean_object* v_reuseFailAlloc_2969_; 
v_reuseFailAlloc_2969_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2969_, 0, v_a_2904_);
lean_ctor_set(v_reuseFailAlloc_2969_, 1, v_err_2963_);
v___x_2968_ = v_reuseFailAlloc_2969_;
goto v_reusejp_2967_;
}
v_reusejp_2967_:
{
return v___x_2968_;
}
}
}
}
}
v___jp_2905_:
{
lean_object* v___x_2906_; lean_object* v___x_2907_; 
v___x_2906_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__1));
v___x_2907_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2907_, 0, v_a_2904_);
lean_ctor_set(v___x_2907_, 1, v___x_2906_);
return v___x_2907_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteFromScheme(lean_object* v_config_2972_, lean_object* v_scheme_2973_, lean_object* v_a_2974_){
_start:
{
lean_object* v_array_2975_; lean_object* v_idx_2976_; lean_object* v___x_2977_; uint8_t v___x_2978_; 
v_array_2975_ = lean_ctor_get(v_a_2974_, 0);
v_idx_2976_ = lean_ctor_get(v_a_2974_, 1);
v___x_2977_ = lean_byte_array_size(v_array_2975_);
v___x_2978_ = lean_nat_dec_lt(v_idx_2976_, v___x_2977_);
if (v___x_2978_ == 0)
{
lean_object* v___x_2979_; lean_object* v___x_2980_; 
lean_dec_ref(v_scheme_2973_);
lean_dec_ref(v_config_2972_);
v___x_2979_ = lean_box(0);
v___x_2980_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2980_, 0, v_a_2974_);
lean_ctor_set(v___x_2980_, 1, v___x_2979_);
return v___x_2980_;
}
else
{
uint8_t v___x_2981_; uint8_t v_got_2982_; uint8_t v___x_2983_; 
v___x_2981_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v_got_2982_ = lean_byte_array_fget(v_array_2975_, v_idx_2976_);
v___x_2983_ = lean_uint8_dec_eq(v_got_2982_, v___x_2981_);
if (v___x_2983_ == 0)
{
lean_object* v___x_2984_; lean_object* v___x_2985_; 
lean_dec_ref(v_scheme_2973_);
lean_dec_ref(v_config_2972_);
v___x_2984_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9);
v___x_2985_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2985_, 0, v_a_2974_);
lean_ctor_set(v___x_2985_, 1, v___x_2984_);
return v___x_2985_;
}
else
{
lean_object* v___x_2987_; uint8_t v_isShared_2988_; uint8_t v_isSharedCheck_3060_; 
lean_inc(v_idx_2976_);
lean_inc_ref(v_array_2975_);
v_isSharedCheck_3060_ = !lean_is_exclusive(v_a_2974_);
if (v_isSharedCheck_3060_ == 0)
{
lean_object* v_unused_3061_; lean_object* v_unused_3062_; 
v_unused_3061_ = lean_ctor_get(v_a_2974_, 1);
lean_dec(v_unused_3061_);
v_unused_3062_ = lean_ctor_get(v_a_2974_, 0);
lean_dec(v_unused_3062_);
v___x_2987_ = v_a_2974_;
v_isShared_2988_ = v_isSharedCheck_3060_;
goto v_resetjp_2986_;
}
else
{
lean_dec(v_a_2974_);
v___x_2987_ = lean_box(0);
v_isShared_2988_ = v_isSharedCheck_3060_;
goto v_resetjp_2986_;
}
v_resetjp_2986_:
{
lean_object* v___x_2989_; lean_object* v___x_2990_; lean_object* v___x_2992_; 
v___x_2989_ = lean_unsigned_to_nat(1u);
v___x_2990_ = lean_nat_add(v_idx_2976_, v___x_2989_);
lean_dec(v_idx_2976_);
if (v_isShared_2988_ == 0)
{
lean_ctor_set(v___x_2987_, 1, v___x_2990_);
v___x_2992_ = v___x_2987_;
goto v_reusejp_2991_;
}
else
{
lean_object* v_reuseFailAlloc_3059_; 
v_reuseFailAlloc_3059_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3059_, 0, v_array_2975_);
lean_ctor_set(v_reuseFailAlloc_3059_, 1, v___x_2990_);
v___x_2992_ = v_reuseFailAlloc_3059_;
goto v_reusejp_2991_;
}
v_reusejp_2991_:
{
lean_object* v___x_2993_; 
lean_inc_ref(v_config_2972_);
v___x_2993_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(v_config_2972_, v___x_2992_);
if (lean_obj_tag(v___x_2993_) == 0)
{
lean_object* v_res_2994_; lean_object* v_pos_2995_; lean_object* v___x_2997_; uint8_t v_isShared_2998_; uint8_t v_isSharedCheck_3049_; 
v_res_2994_ = lean_ctor_get(v___x_2993_, 1);
v_pos_2995_ = lean_ctor_get(v___x_2993_, 0);
v_isSharedCheck_3049_ = !lean_is_exclusive(v___x_2993_);
if (v_isSharedCheck_3049_ == 0)
{
v___x_2997_ = v___x_2993_;
v_isShared_2998_ = v_isSharedCheck_3049_;
goto v_resetjp_2996_;
}
else
{
lean_inc(v_res_2994_);
lean_inc(v_pos_2995_);
lean_dec(v___x_2993_);
v___x_2997_ = lean_box(0);
v_isShared_2998_ = v_isSharedCheck_3049_;
goto v_resetjp_2996_;
}
v_resetjp_2996_:
{
lean_object* v_fst_2999_; lean_object* v_snd_3000_; lean_object* v___x_3002_; uint8_t v_isShared_3003_; uint8_t v_isSharedCheck_3048_; 
v_fst_2999_ = lean_ctor_get(v_res_2994_, 0);
v_snd_3000_ = lean_ctor_get(v_res_2994_, 1);
v_isSharedCheck_3048_ = !lean_is_exclusive(v_res_2994_);
if (v_isSharedCheck_3048_ == 0)
{
v___x_3002_ = v_res_2994_;
v_isShared_3003_ = v_isSharedCheck_3048_;
goto v_resetjp_3001_;
}
else
{
lean_inc(v_snd_3000_);
lean_inc(v_fst_2999_);
lean_dec(v_res_2994_);
v___x_3002_ = lean_box(0);
v_isShared_3003_ = v_isSharedCheck_3048_;
goto v_resetjp_3001_;
}
v_resetjp_3001_:
{
lean_object* v_pos_3005_; lean_object* v_res_3006_; lean_object* v_array_3013_; lean_object* v_idx_3014_; lean_object* v_pos_3016_; lean_object* v_idx_3017_; lean_object* v_err_3018_; lean_object* v___x_3024_; uint8_t v___x_3025_; 
v_array_3013_ = lean_ctor_get(v_pos_2995_, 0);
v_idx_3014_ = lean_ctor_get(v_pos_2995_, 1);
lean_inc(v_idx_3014_);
v___x_3024_ = lean_byte_array_size(v_array_3013_);
v___x_3025_ = lean_nat_dec_lt(v_idx_3014_, v___x_3024_);
if (v___x_3025_ == 0)
{
lean_object* v___x_3026_; 
lean_dec_ref(v_config_2972_);
v___x_3026_ = lean_box(0);
lean_inc(v_idx_3014_);
v_pos_3016_ = v_pos_2995_;
v_idx_3017_ = v_idx_3014_;
v_err_3018_ = v___x_3026_;
goto v___jp_3015_;
}
else
{
uint8_t v___x_3027_; uint8_t v_got_3028_; uint8_t v___x_3029_; 
v___x_3027_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3);
v_got_3028_ = lean_byte_array_fget(v_array_3013_, v_idx_3014_);
v___x_3029_ = lean_uint8_dec_eq(v_got_3028_, v___x_3027_);
if (v___x_3029_ == 0)
{
lean_object* v___x_3030_; 
lean_dec_ref(v_config_2972_);
v___x_3030_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__11, &l_Std_Http_URI_Parser_parseURI___closed__11_once, _init_l_Std_Http_URI_Parser_parseURI___closed__11);
lean_inc(v_idx_3014_);
v_pos_3016_ = v_pos_2995_;
v_idx_3017_ = v_idx_3014_;
v_err_3018_ = v___x_3030_;
goto v___jp_3015_;
}
else
{
lean_object* v___x_3032_; uint8_t v_isShared_3033_; uint8_t v_isSharedCheck_3045_; 
lean_inc_ref(v_array_3013_);
v_isSharedCheck_3045_ = !lean_is_exclusive(v_pos_2995_);
if (v_isSharedCheck_3045_ == 0)
{
lean_object* v_unused_3046_; lean_object* v_unused_3047_; 
v_unused_3046_ = lean_ctor_get(v_pos_2995_, 1);
lean_dec(v_unused_3046_);
v_unused_3047_ = lean_ctor_get(v_pos_2995_, 0);
lean_dec(v_unused_3047_);
v___x_3032_ = v_pos_2995_;
v_isShared_3033_ = v_isSharedCheck_3045_;
goto v_resetjp_3031_;
}
else
{
lean_dec(v_pos_2995_);
v___x_3032_ = lean_box(0);
v_isShared_3033_ = v_isSharedCheck_3045_;
goto v_resetjp_3031_;
}
v_resetjp_3031_:
{
lean_object* v___x_3034_; lean_object* v___x_3036_; 
v___x_3034_ = lean_nat_add(v_idx_3014_, v___x_2989_);
if (v_isShared_3033_ == 0)
{
lean_ctor_set(v___x_3032_, 1, v___x_3034_);
v___x_3036_ = v___x_3032_;
goto v_reusejp_3035_;
}
else
{
lean_object* v_reuseFailAlloc_3044_; 
v_reuseFailAlloc_3044_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3044_, 0, v_array_3013_);
lean_ctor_set(v_reuseFailAlloc_3044_, 1, v___x_3034_);
v___x_3036_ = v_reuseFailAlloc_3044_;
goto v_reusejp_3035_;
}
v_reusejp_3035_:
{
lean_object* v___x_3037_; 
v___x_3037_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_2972_, v___x_3036_);
if (lean_obj_tag(v___x_3037_) == 0)
{
lean_object* v_pos_3038_; lean_object* v_res_3039_; lean_object* v___x_3040_; 
lean_dec(v_idx_3014_);
lean_del_object(v___x_3002_);
v_pos_3038_ = lean_ctor_get(v___x_3037_, 0);
lean_inc(v_pos_3038_);
v_res_3039_ = lean_ctor_get(v___x_3037_, 1);
lean_inc(v_res_3039_);
lean_dec_ref_known(v___x_3037_, 2);
v___x_3040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3040_, 0, v_res_3039_);
v_pos_3005_ = v_pos_3038_;
v_res_3006_ = v___x_3040_;
goto v___jp_3004_;
}
else
{
lean_object* v_pos_3041_; lean_object* v_err_3042_; lean_object* v_idx_3043_; 
v_pos_3041_ = lean_ctor_get(v___x_3037_, 0);
lean_inc(v_pos_3041_);
v_err_3042_ = lean_ctor_get(v___x_3037_, 1);
lean_inc(v_err_3042_);
lean_dec_ref_known(v___x_3037_, 2);
v_idx_3043_ = lean_ctor_get(v_pos_3041_, 1);
lean_inc(v_idx_3043_);
v_pos_3016_ = v_pos_3041_;
v_idx_3017_ = v_idx_3043_;
v_err_3018_ = v_err_3042_;
goto v___jp_3015_;
}
}
}
}
}
v___jp_3004_:
{
lean_object* v___x_3007_; lean_object* v___x_3008_; lean_object* v___x_3009_; lean_object* v___x_3011_; 
v___x_3007_ = lean_box(0);
v___x_3008_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3008_, 0, v_scheme_2973_);
lean_ctor_set(v___x_3008_, 1, v_fst_2999_);
lean_ctor_set(v___x_3008_, 2, v_snd_3000_);
lean_ctor_set(v___x_3008_, 3, v_res_3006_);
lean_ctor_set(v___x_3008_, 4, v___x_3007_);
v___x_3009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3009_, 0, v___x_3008_);
if (v_isShared_2998_ == 0)
{
lean_ctor_set(v___x_2997_, 1, v___x_3009_);
lean_ctor_set(v___x_2997_, 0, v_pos_3005_);
v___x_3011_ = v___x_2997_;
goto v_reusejp_3010_;
}
else
{
lean_object* v_reuseFailAlloc_3012_; 
v_reuseFailAlloc_3012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3012_, 0, v_pos_3005_);
lean_ctor_set(v_reuseFailAlloc_3012_, 1, v___x_3009_);
v___x_3011_ = v_reuseFailAlloc_3012_;
goto v_reusejp_3010_;
}
v_reusejp_3010_:
{
return v___x_3011_;
}
}
v___jp_3015_:
{
uint8_t v___x_3019_; 
v___x_3019_ = lean_nat_dec_eq(v_idx_3014_, v_idx_3017_);
lean_dec(v_idx_3017_);
lean_dec(v_idx_3014_);
if (v___x_3019_ == 0)
{
lean_object* v___x_3021_; 
lean_dec(v_snd_3000_);
lean_dec(v_fst_2999_);
lean_del_object(v___x_2997_);
lean_dec_ref(v_scheme_2973_);
if (v_isShared_3003_ == 0)
{
lean_ctor_set_tag(v___x_3002_, 1);
lean_ctor_set(v___x_3002_, 1, v_err_3018_);
lean_ctor_set(v___x_3002_, 0, v_pos_3016_);
v___x_3021_ = v___x_3002_;
goto v_reusejp_3020_;
}
else
{
lean_object* v_reuseFailAlloc_3022_; 
v_reuseFailAlloc_3022_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3022_, 0, v_pos_3016_);
lean_ctor_set(v_reuseFailAlloc_3022_, 1, v_err_3018_);
v___x_3021_ = v_reuseFailAlloc_3022_;
goto v_reusejp_3020_;
}
v_reusejp_3020_:
{
return v___x_3021_;
}
}
else
{
lean_object* v___x_3023_; 
lean_dec(v_err_3018_);
lean_del_object(v___x_3002_);
v___x_3023_ = lean_box(0);
v_pos_3005_ = v_pos_3016_;
v_res_3006_ = v___x_3023_;
goto v___jp_3004_;
}
}
}
}
}
else
{
lean_object* v_pos_3050_; lean_object* v_err_3051_; lean_object* v___x_3053_; uint8_t v_isShared_3054_; uint8_t v_isSharedCheck_3058_; 
lean_dec_ref(v_scheme_2973_);
lean_dec_ref(v_config_2972_);
v_pos_3050_ = lean_ctor_get(v___x_2993_, 0);
v_err_3051_ = lean_ctor_get(v___x_2993_, 1);
v_isSharedCheck_3058_ = !lean_is_exclusive(v___x_2993_);
if (v_isSharedCheck_3058_ == 0)
{
v___x_3053_ = v___x_2993_;
v_isShared_3054_ = v_isSharedCheck_3058_;
goto v_resetjp_3052_;
}
else
{
lean_inc(v_err_3051_);
lean_inc(v_pos_3050_);
lean_dec(v___x_2993_);
v___x_3053_ = lean_box(0);
v_isShared_3054_ = v_isSharedCheck_3058_;
goto v_resetjp_3052_;
}
v_resetjp_3052_:
{
lean_object* v___x_3056_; 
if (v_isShared_3054_ == 0)
{
v___x_3056_ = v___x_3053_;
goto v_reusejp_3055_;
}
else
{
lean_object* v_reuseFailAlloc_3057_; 
v_reuseFailAlloc_3057_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3057_, 0, v_pos_3050_);
lean_ctor_set(v_reuseFailAlloc_3057_, 1, v_err_3051_);
v___x_3056_ = v_reuseFailAlloc_3057_;
goto v_reusejp_3055_;
}
v_reusejp_3055_:
{
return v___x_3056_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp(lean_object* v_config_3071_, lean_object* v_a_3072_){
_start:
{
lean_object* v___x_3076_; 
lean_inc_ref(v_a_3072_);
v___x_3076_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(v_config_3071_, v_a_3072_);
if (lean_obj_tag(v___x_3076_) == 0)
{
lean_object* v_pos_3077_; lean_object* v_res_3078_; lean_object* v___x_3080_; uint8_t v_isShared_3081_; uint8_t v_isSharedCheck_3174_; 
v_pos_3077_ = lean_ctor_get(v___x_3076_, 0);
v_res_3078_ = lean_ctor_get(v___x_3076_, 1);
v_isSharedCheck_3174_ = !lean_is_exclusive(v___x_3076_);
if (v_isSharedCheck_3174_ == 0)
{
v___x_3080_ = v___x_3076_;
v_isShared_3081_ = v_isSharedCheck_3174_;
goto v_resetjp_3079_;
}
else
{
lean_inc(v_res_3078_);
lean_inc(v_pos_3077_);
lean_dec(v___x_3076_);
v___x_3080_ = lean_box(0);
v_isShared_3081_ = v_isSharedCheck_3174_;
goto v_resetjp_3079_;
}
v_resetjp_3079_:
{
lean_object* v___y_3083_; lean_object* v___y_3084_; lean_object* v_pos_3085_; lean_object* v_res_3086_; lean_object* v___y_3094_; lean_object* v_idx_3095_; lean_object* v___y_3096_; lean_object* v_pos_3097_; lean_object* v_idx_3098_; lean_object* v_err_3099_; lean_object* v___x_3168_; uint8_t v___x_3169_; 
v___x_3168_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__2));
v___x_3169_ = lean_string_dec_eq(v_res_3078_, v___x_3168_);
if (v___x_3169_ == 0)
{
lean_object* v___x_3170_; uint8_t v___x_3171_; 
v___x_3170_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__3));
v___x_3171_ = lean_string_dec_eq(v_res_3078_, v___x_3170_);
if (v___x_3171_ == 0)
{
lean_object* v___x_3172_; lean_object* v___x_3173_; 
lean_del_object(v___x_3080_);
lean_dec(v_res_3078_);
lean_dec(v_pos_3077_);
lean_dec_ref(v_config_3071_);
v___x_3172_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__5));
v___x_3173_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3173_, 0, v_a_3072_);
lean_ctor_set(v___x_3173_, 1, v___x_3172_);
return v___x_3173_;
}
else
{
goto v___jp_3103_;
}
}
else
{
goto v___jp_3103_;
}
v___jp_3082_:
{
lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3091_; 
v___x_3087_ = lean_box(0);
v___x_3088_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3088_, 0, v_res_3078_);
lean_ctor_set(v___x_3088_, 1, v___y_3083_);
lean_ctor_set(v___x_3088_, 2, v___y_3084_);
lean_ctor_set(v___x_3088_, 3, v_res_3086_);
lean_ctor_set(v___x_3088_, 4, v___x_3087_);
v___x_3089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3089_, 0, v___x_3088_);
if (v_isShared_3081_ == 0)
{
lean_ctor_set(v___x_3080_, 1, v___x_3089_);
lean_ctor_set(v___x_3080_, 0, v_pos_3085_);
v___x_3091_ = v___x_3080_;
goto v_reusejp_3090_;
}
else
{
lean_object* v_reuseFailAlloc_3092_; 
v_reuseFailAlloc_3092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3092_, 0, v_pos_3085_);
lean_ctor_set(v_reuseFailAlloc_3092_, 1, v___x_3089_);
v___x_3091_ = v_reuseFailAlloc_3092_;
goto v_reusejp_3090_;
}
v_reusejp_3090_:
{
return v___x_3091_;
}
}
v___jp_3093_:
{
uint8_t v___x_3100_; 
v___x_3100_ = lean_nat_dec_eq(v_idx_3095_, v_idx_3098_);
lean_dec(v_idx_3098_);
lean_dec(v_idx_3095_);
if (v___x_3100_ == 0)
{
lean_object* v___x_3101_; 
lean_dec_ref(v_pos_3097_);
lean_dec_ref(v___y_3096_);
lean_dec(v___y_3094_);
lean_del_object(v___x_3080_);
lean_dec(v_res_3078_);
v___x_3101_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3101_, 0, v_a_3072_);
lean_ctor_set(v___x_3101_, 1, v_err_3099_);
return v___x_3101_;
}
else
{
lean_object* v___x_3102_; 
lean_dec(v_err_3099_);
lean_dec_ref(v_a_3072_);
v___x_3102_ = lean_box(0);
v___y_3083_ = v___y_3094_;
v___y_3084_ = v___y_3096_;
v_pos_3085_ = v_pos_3097_;
v_res_3086_ = v___x_3102_;
goto v___jp_3082_;
}
}
v___jp_3103_:
{
lean_object* v_array_3104_; lean_object* v_idx_3105_; lean_object* v___x_3107_; uint8_t v_isShared_3108_; uint8_t v_isSharedCheck_3167_; 
v_array_3104_ = lean_ctor_get(v_pos_3077_, 0);
v_idx_3105_ = lean_ctor_get(v_pos_3077_, 1);
v_isSharedCheck_3167_ = !lean_is_exclusive(v_pos_3077_);
if (v_isSharedCheck_3167_ == 0)
{
v___x_3107_ = v_pos_3077_;
v_isShared_3108_ = v_isSharedCheck_3167_;
goto v_resetjp_3106_;
}
else
{
lean_inc(v_idx_3105_);
lean_inc(v_array_3104_);
lean_dec(v_pos_3077_);
v___x_3107_ = lean_box(0);
v_isShared_3108_ = v_isSharedCheck_3167_;
goto v_resetjp_3106_;
}
v_resetjp_3106_:
{
lean_object* v___x_3109_; uint8_t v___x_3110_; 
v___x_3109_ = lean_byte_array_size(v_array_3104_);
v___x_3110_ = lean_nat_dec_lt(v_idx_3105_, v___x_3109_);
if (v___x_3110_ == 0)
{
lean_object* v___x_3111_; lean_object* v___x_3112_; 
lean_del_object(v___x_3107_);
lean_dec(v_idx_3105_);
lean_dec_ref(v_array_3104_);
lean_del_object(v___x_3080_);
lean_dec(v_res_3078_);
lean_dec_ref(v_config_3071_);
v___x_3111_ = lean_box(0);
v___x_3112_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3112_, 0, v_a_3072_);
lean_ctor_set(v___x_3112_, 1, v___x_3111_);
return v___x_3112_;
}
else
{
uint8_t v___x_3113_; uint8_t v_got_3114_; uint8_t v___x_3115_; 
v___x_3113_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v_got_3114_ = lean_byte_array_fget(v_array_3104_, v_idx_3105_);
v___x_3115_ = lean_uint8_dec_eq(v_got_3114_, v___x_3113_);
if (v___x_3115_ == 0)
{
lean_object* v___x_3116_; lean_object* v___x_3117_; 
lean_del_object(v___x_3107_);
lean_dec(v_idx_3105_);
lean_dec_ref(v_array_3104_);
lean_del_object(v___x_3080_);
lean_dec(v_res_3078_);
lean_dec_ref(v_config_3071_);
v___x_3116_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9);
v___x_3117_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3117_, 0, v_a_3072_);
lean_ctor_set(v___x_3117_, 1, v___x_3116_);
return v___x_3117_;
}
else
{
lean_object* v___x_3118_; lean_object* v___x_3119_; uint8_t v___x_3120_; 
v___x_3118_ = lean_unsigned_to_nat(1u);
v___x_3119_ = lean_nat_add(v_idx_3105_, v___x_3118_);
lean_dec(v_idx_3105_);
v___x_3120_ = lean_nat_dec_lt(v___x_3119_, v___x_3109_);
if (v___x_3120_ == 0)
{
lean_dec(v___x_3119_);
lean_del_object(v___x_3107_);
lean_dec_ref(v_array_3104_);
lean_del_object(v___x_3080_);
lean_dec(v_res_3078_);
lean_dec_ref(v_config_3071_);
goto v___jp_3073_;
}
else
{
uint8_t v___x_3121_; uint8_t v___x_3122_; uint8_t v___x_3123_; 
v___x_3121_ = lean_byte_array_fget(v_array_3104_, v___x_3119_);
v___x_3122_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2);
v___x_3123_ = lean_uint8_dec_eq(v___x_3121_, v___x_3122_);
if (v___x_3123_ == 0)
{
lean_dec(v___x_3119_);
lean_del_object(v___x_3107_);
lean_dec_ref(v_array_3104_);
lean_del_object(v___x_3080_);
lean_dec(v_res_3078_);
lean_dec_ref(v_config_3071_);
goto v___jp_3073_;
}
else
{
lean_object* v___x_3125_; 
if (v_isShared_3108_ == 0)
{
lean_ctor_set(v___x_3107_, 1, v___x_3119_);
v___x_3125_ = v___x_3107_;
goto v_reusejp_3124_;
}
else
{
lean_object* v_reuseFailAlloc_3166_; 
v_reuseFailAlloc_3166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3166_, 0, v_array_3104_);
lean_ctor_set(v_reuseFailAlloc_3166_, 1, v___x_3119_);
v___x_3125_ = v_reuseFailAlloc_3166_;
goto v_reusejp_3124_;
}
v_reusejp_3124_:
{
lean_object* v___x_3126_; 
lean_inc_ref(v_config_3071_);
v___x_3126_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(v_config_3071_, v___x_3125_);
if (lean_obj_tag(v___x_3126_) == 0)
{
lean_object* v_res_3127_; lean_object* v_pos_3128_; lean_object* v_fst_3129_; lean_object* v_snd_3130_; lean_object* v_array_3131_; lean_object* v_idx_3132_; lean_object* v___x_3133_; uint8_t v___x_3134_; 
v_res_3127_ = lean_ctor_get(v___x_3126_, 1);
lean_inc(v_res_3127_);
v_pos_3128_ = lean_ctor_get(v___x_3126_, 0);
lean_inc(v_pos_3128_);
lean_dec_ref_known(v___x_3126_, 2);
v_fst_3129_ = lean_ctor_get(v_res_3127_, 0);
lean_inc(v_fst_3129_);
v_snd_3130_ = lean_ctor_get(v_res_3127_, 1);
lean_inc(v_snd_3130_);
lean_dec(v_res_3127_);
v_array_3131_ = lean_ctor_get(v_pos_3128_, 0);
v_idx_3132_ = lean_ctor_get(v_pos_3128_, 1);
lean_inc(v_idx_3132_);
v___x_3133_ = lean_byte_array_size(v_array_3131_);
v___x_3134_ = lean_nat_dec_lt(v_idx_3132_, v___x_3133_);
if (v___x_3134_ == 0)
{
lean_object* v___x_3135_; 
lean_dec_ref(v_config_3071_);
v___x_3135_ = lean_box(0);
lean_inc(v_idx_3132_);
v___y_3094_ = v_fst_3129_;
v_idx_3095_ = v_idx_3132_;
v___y_3096_ = v_snd_3130_;
v_pos_3097_ = v_pos_3128_;
v_idx_3098_ = v_idx_3132_;
v_err_3099_ = v___x_3135_;
goto v___jp_3093_;
}
else
{
uint8_t v___x_3136_; uint8_t v_got_3137_; uint8_t v___x_3138_; 
v___x_3136_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3);
v_got_3137_ = lean_byte_array_fget(v_array_3131_, v_idx_3132_);
v___x_3138_ = lean_uint8_dec_eq(v_got_3137_, v___x_3136_);
if (v___x_3138_ == 0)
{
lean_object* v___x_3139_; 
lean_dec_ref(v_config_3071_);
v___x_3139_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__11, &l_Std_Http_URI_Parser_parseURI___closed__11_once, _init_l_Std_Http_URI_Parser_parseURI___closed__11);
lean_inc(v_idx_3132_);
v___y_3094_ = v_fst_3129_;
v_idx_3095_ = v_idx_3132_;
v___y_3096_ = v_snd_3130_;
v_pos_3097_ = v_pos_3128_;
v_idx_3098_ = v_idx_3132_;
v_err_3099_ = v___x_3139_;
goto v___jp_3093_;
}
else
{
lean_object* v___x_3141_; uint8_t v_isShared_3142_; uint8_t v_isSharedCheck_3154_; 
lean_inc_ref(v_array_3131_);
v_isSharedCheck_3154_ = !lean_is_exclusive(v_pos_3128_);
if (v_isSharedCheck_3154_ == 0)
{
lean_object* v_unused_3155_; lean_object* v_unused_3156_; 
v_unused_3155_ = lean_ctor_get(v_pos_3128_, 1);
lean_dec(v_unused_3155_);
v_unused_3156_ = lean_ctor_get(v_pos_3128_, 0);
lean_dec(v_unused_3156_);
v___x_3141_ = v_pos_3128_;
v_isShared_3142_ = v_isSharedCheck_3154_;
goto v_resetjp_3140_;
}
else
{
lean_dec(v_pos_3128_);
v___x_3141_ = lean_box(0);
v_isShared_3142_ = v_isSharedCheck_3154_;
goto v_resetjp_3140_;
}
v_resetjp_3140_:
{
lean_object* v___x_3143_; lean_object* v___x_3145_; 
v___x_3143_ = lean_nat_add(v_idx_3132_, v___x_3118_);
if (v_isShared_3142_ == 0)
{
lean_ctor_set(v___x_3141_, 1, v___x_3143_);
v___x_3145_ = v___x_3141_;
goto v_reusejp_3144_;
}
else
{
lean_object* v_reuseFailAlloc_3153_; 
v_reuseFailAlloc_3153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3153_, 0, v_array_3131_);
lean_ctor_set(v_reuseFailAlloc_3153_, 1, v___x_3143_);
v___x_3145_ = v_reuseFailAlloc_3153_;
goto v_reusejp_3144_;
}
v_reusejp_3144_:
{
lean_object* v___x_3146_; 
v___x_3146_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_3071_, v___x_3145_);
if (lean_obj_tag(v___x_3146_) == 0)
{
lean_object* v_pos_3147_; lean_object* v_res_3148_; lean_object* v___x_3149_; 
lean_dec(v_idx_3132_);
lean_dec_ref(v_a_3072_);
v_pos_3147_ = lean_ctor_get(v___x_3146_, 0);
lean_inc(v_pos_3147_);
v_res_3148_ = lean_ctor_get(v___x_3146_, 1);
lean_inc(v_res_3148_);
lean_dec_ref_known(v___x_3146_, 2);
v___x_3149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3149_, 0, v_res_3148_);
v___y_3083_ = v_fst_3129_;
v___y_3084_ = v_snd_3130_;
v_pos_3085_ = v_pos_3147_;
v_res_3086_ = v___x_3149_;
goto v___jp_3082_;
}
else
{
lean_object* v_pos_3150_; lean_object* v_err_3151_; lean_object* v_idx_3152_; 
v_pos_3150_ = lean_ctor_get(v___x_3146_, 0);
lean_inc(v_pos_3150_);
v_err_3151_ = lean_ctor_get(v___x_3146_, 1);
lean_inc(v_err_3151_);
lean_dec_ref_known(v___x_3146_, 2);
v_idx_3152_ = lean_ctor_get(v_pos_3150_, 1);
lean_inc(v_idx_3152_);
v___y_3094_ = v_fst_3129_;
v_idx_3095_ = v_idx_3132_;
v___y_3096_ = v_snd_3130_;
v_pos_3097_ = v_pos_3150_;
v_idx_3098_ = v_idx_3152_;
v_err_3099_ = v_err_3151_;
goto v___jp_3093_;
}
}
}
}
}
}
else
{
lean_object* v_err_3157_; lean_object* v___x_3159_; uint8_t v_isShared_3160_; uint8_t v_isSharedCheck_3164_; 
lean_del_object(v___x_3080_);
lean_dec(v_res_3078_);
lean_dec_ref(v_config_3071_);
v_err_3157_ = lean_ctor_get(v___x_3126_, 1);
v_isSharedCheck_3164_ = !lean_is_exclusive(v___x_3126_);
if (v_isSharedCheck_3164_ == 0)
{
lean_object* v_unused_3165_; 
v_unused_3165_ = lean_ctor_get(v___x_3126_, 0);
lean_dec(v_unused_3165_);
v___x_3159_ = v___x_3126_;
v_isShared_3160_ = v_isSharedCheck_3164_;
goto v_resetjp_3158_;
}
else
{
lean_inc(v_err_3157_);
lean_dec(v___x_3126_);
v___x_3159_ = lean_box(0);
v_isShared_3160_ = v_isSharedCheck_3164_;
goto v_resetjp_3158_;
}
v_resetjp_3158_:
{
lean_object* v___x_3162_; 
if (v_isShared_3160_ == 0)
{
lean_ctor_set(v___x_3159_, 0, v_a_3072_);
v___x_3162_ = v___x_3159_;
goto v_reusejp_3161_;
}
else
{
lean_object* v_reuseFailAlloc_3163_; 
v_reuseFailAlloc_3163_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3163_, 0, v_a_3072_);
lean_ctor_set(v_reuseFailAlloc_3163_, 1, v_err_3157_);
v___x_3162_ = v_reuseFailAlloc_3163_;
goto v_reusejp_3161_;
}
v_reusejp_3161_:
{
return v___x_3162_;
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
lean_object* v_err_3175_; lean_object* v___x_3177_; uint8_t v_isShared_3178_; uint8_t v_isSharedCheck_3182_; 
lean_dec_ref(v_config_3071_);
v_err_3175_ = lean_ctor_get(v___x_3076_, 1);
v_isSharedCheck_3182_ = !lean_is_exclusive(v___x_3076_);
if (v_isSharedCheck_3182_ == 0)
{
lean_object* v_unused_3183_; 
v_unused_3183_ = lean_ctor_get(v___x_3076_, 0);
lean_dec(v_unused_3183_);
v___x_3177_ = v___x_3076_;
v_isShared_3178_ = v_isSharedCheck_3182_;
goto v_resetjp_3176_;
}
else
{
lean_inc(v_err_3175_);
lean_dec(v___x_3076_);
v___x_3177_ = lean_box(0);
v_isShared_3178_ = v_isSharedCheck_3182_;
goto v_resetjp_3176_;
}
v_resetjp_3176_:
{
lean_object* v___x_3180_; 
if (v_isShared_3178_ == 0)
{
lean_ctor_set(v___x_3177_, 0, v_a_3072_);
v___x_3180_ = v___x_3177_;
goto v_reusejp_3179_;
}
else
{
lean_object* v_reuseFailAlloc_3181_; 
v_reuseFailAlloc_3181_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3181_, 0, v_a_3072_);
lean_ctor_set(v_reuseFailAlloc_3181_, 1, v_err_3175_);
v___x_3180_ = v_reuseFailAlloc_3181_;
goto v_reusejp_3179_;
}
v_reusejp_3179_:
{
return v___x_3180_;
}
}
}
v___jp_3073_:
{
lean_object* v___x_3074_; lean_object* v___x_3075_; 
v___x_3074_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__1));
v___x_3075_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3075_, 0, v_a_3072_);
lean_ctor_set(v___x_3075_, 1, v___x_3074_);
return v___x_3075_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absolute(lean_object* v_config_3184_, lean_object* v_a_3185_){
_start:
{
lean_object* v___x_3186_; 
lean_inc_ref(v_a_3185_);
v___x_3186_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(v_config_3184_, v_a_3185_);
if (lean_obj_tag(v___x_3186_) == 0)
{
lean_object* v_pos_3187_; lean_object* v_res_3188_; lean_object* v___x_3189_; 
v_pos_3187_ = lean_ctor_get(v___x_3186_, 0);
lean_inc(v_pos_3187_);
v_res_3188_ = lean_ctor_get(v___x_3186_, 1);
lean_inc(v_res_3188_);
lean_dec_ref_known(v___x_3186_, 2);
v___x_3189_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteFromScheme(v_config_3184_, v_res_3188_, v_pos_3187_);
if (lean_obj_tag(v___x_3189_) == 0)
{
lean_dec_ref(v_a_3185_);
return v___x_3189_;
}
else
{
lean_object* v_err_3190_; lean_object* v___x_3192_; uint8_t v_isShared_3193_; uint8_t v_isSharedCheck_3197_; 
v_err_3190_ = lean_ctor_get(v___x_3189_, 1);
v_isSharedCheck_3197_ = !lean_is_exclusive(v___x_3189_);
if (v_isSharedCheck_3197_ == 0)
{
lean_object* v_unused_3198_; 
v_unused_3198_ = lean_ctor_get(v___x_3189_, 0);
lean_dec(v_unused_3198_);
v___x_3192_ = v___x_3189_;
v_isShared_3193_ = v_isSharedCheck_3197_;
goto v_resetjp_3191_;
}
else
{
lean_inc(v_err_3190_);
lean_dec(v___x_3189_);
v___x_3192_ = lean_box(0);
v_isShared_3193_ = v_isSharedCheck_3197_;
goto v_resetjp_3191_;
}
v_resetjp_3191_:
{
lean_object* v___x_3195_; 
if (v_isShared_3193_ == 0)
{
lean_ctor_set(v___x_3192_, 0, v_a_3185_);
v___x_3195_ = v___x_3192_;
goto v_reusejp_3194_;
}
else
{
lean_object* v_reuseFailAlloc_3196_; 
v_reuseFailAlloc_3196_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3196_, 0, v_a_3185_);
lean_ctor_set(v_reuseFailAlloc_3196_, 1, v_err_3190_);
v___x_3195_ = v_reuseFailAlloc_3196_;
goto v_reusejp_3194_;
}
v_reusejp_3194_:
{
return v___x_3195_;
}
}
}
}
else
{
lean_object* v_err_3199_; lean_object* v___x_3201_; uint8_t v_isShared_3202_; uint8_t v_isSharedCheck_3206_; 
lean_dec_ref(v_config_3184_);
v_err_3199_ = lean_ctor_get(v___x_3186_, 1);
v_isSharedCheck_3206_ = !lean_is_exclusive(v___x_3186_);
if (v_isSharedCheck_3206_ == 0)
{
lean_object* v_unused_3207_; 
v_unused_3207_ = lean_ctor_get(v___x_3186_, 0);
lean_dec(v_unused_3207_);
v___x_3201_ = v___x_3186_;
v_isShared_3202_ = v_isSharedCheck_3206_;
goto v_resetjp_3200_;
}
else
{
lean_inc(v_err_3199_);
lean_dec(v___x_3186_);
v___x_3201_ = lean_box(0);
v_isShared_3202_ = v_isSharedCheck_3206_;
goto v_resetjp_3200_;
}
v_resetjp_3200_:
{
lean_object* v___x_3204_; 
if (v_isShared_3202_ == 0)
{
lean_ctor_set(v___x_3201_, 0, v_a_3185_);
v___x_3204_ = v___x_3201_;
goto v_reusejp_3203_;
}
else
{
lean_object* v_reuseFailAlloc_3205_; 
v_reuseFailAlloc_3205_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3205_, 0, v_a_3185_);
lean_ctor_set(v_reuseFailAlloc_3205_, 1, v_err_3199_);
v___x_3204_ = v_reuseFailAlloc_3205_;
goto v_reusejp_3203_;
}
v_reusejp_3203_:
{
return v___x_3204_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_authority(lean_object* v_config_3208_, lean_object* v_a_3209_){
_start:
{
lean_object* v___x_3210_; 
lean_inc_ref(v_a_3209_);
v___x_3210_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost(v_config_3208_, v_a_3209_);
if (lean_obj_tag(v___x_3210_) == 0)
{
lean_object* v_pos_3211_; lean_object* v_res_3212_; lean_object* v___x_3214_; uint8_t v_isShared_3215_; uint8_t v_isSharedCheck_3264_; 
v_pos_3211_ = lean_ctor_get(v___x_3210_, 0);
v_res_3212_ = lean_ctor_get(v___x_3210_, 1);
v_isSharedCheck_3264_ = !lean_is_exclusive(v___x_3210_);
if (v_isSharedCheck_3264_ == 0)
{
v___x_3214_ = v___x_3210_;
v_isShared_3215_ = v_isSharedCheck_3264_;
goto v_resetjp_3213_;
}
else
{
lean_inc(v_res_3212_);
lean_inc(v_pos_3211_);
lean_dec(v___x_3210_);
v___x_3214_ = lean_box(0);
v_isShared_3215_ = v_isSharedCheck_3264_;
goto v_resetjp_3213_;
}
v_resetjp_3213_:
{
lean_object* v_array_3216_; lean_object* v_idx_3217_; lean_object* v___x_3219_; uint8_t v_isShared_3220_; uint8_t v_isSharedCheck_3263_; 
v_array_3216_ = lean_ctor_get(v_pos_3211_, 0);
v_idx_3217_ = lean_ctor_get(v_pos_3211_, 1);
v_isSharedCheck_3263_ = !lean_is_exclusive(v_pos_3211_);
if (v_isSharedCheck_3263_ == 0)
{
v___x_3219_ = v_pos_3211_;
v_isShared_3220_ = v_isSharedCheck_3263_;
goto v_resetjp_3218_;
}
else
{
lean_inc(v_idx_3217_);
lean_inc(v_array_3216_);
lean_dec(v_pos_3211_);
v___x_3219_ = lean_box(0);
v_isShared_3220_ = v_isSharedCheck_3263_;
goto v_resetjp_3218_;
}
v_resetjp_3218_:
{
lean_object* v___x_3221_; uint8_t v___x_3222_; 
v___x_3221_ = lean_byte_array_size(v_array_3216_);
v___x_3222_ = lean_nat_dec_lt(v_idx_3217_, v___x_3221_);
if (v___x_3222_ == 0)
{
lean_object* v___x_3223_; lean_object* v___x_3225_; 
lean_del_object(v___x_3219_);
lean_dec(v_idx_3217_);
lean_dec_ref(v_array_3216_);
lean_dec(v_res_3212_);
v___x_3223_ = lean_box(0);
if (v_isShared_3215_ == 0)
{
lean_ctor_set_tag(v___x_3214_, 1);
lean_ctor_set(v___x_3214_, 1, v___x_3223_);
lean_ctor_set(v___x_3214_, 0, v_a_3209_);
v___x_3225_ = v___x_3214_;
goto v_reusejp_3224_;
}
else
{
lean_object* v_reuseFailAlloc_3226_; 
v_reuseFailAlloc_3226_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3226_, 0, v_a_3209_);
lean_ctor_set(v_reuseFailAlloc_3226_, 1, v___x_3223_);
v___x_3225_ = v_reuseFailAlloc_3226_;
goto v_reusejp_3224_;
}
v_reusejp_3224_:
{
return v___x_3225_;
}
}
else
{
uint8_t v___x_3227_; uint8_t v_got_3228_; uint8_t v___x_3229_; 
v___x_3227_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v_got_3228_ = lean_byte_array_fget(v_array_3216_, v_idx_3217_);
v___x_3229_ = lean_uint8_dec_eq(v_got_3228_, v___x_3227_);
if (v___x_3229_ == 0)
{
lean_object* v___x_3230_; lean_object* v___x_3232_; 
lean_del_object(v___x_3219_);
lean_dec(v_idx_3217_);
lean_dec_ref(v_array_3216_);
lean_dec(v_res_3212_);
v___x_3230_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9);
if (v_isShared_3215_ == 0)
{
lean_ctor_set_tag(v___x_3214_, 1);
lean_ctor_set(v___x_3214_, 1, v___x_3230_);
lean_ctor_set(v___x_3214_, 0, v_a_3209_);
v___x_3232_ = v___x_3214_;
goto v_reusejp_3231_;
}
else
{
lean_object* v_reuseFailAlloc_3233_; 
v_reuseFailAlloc_3233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3233_, 0, v_a_3209_);
lean_ctor_set(v_reuseFailAlloc_3233_, 1, v___x_3230_);
v___x_3232_ = v_reuseFailAlloc_3233_;
goto v_reusejp_3231_;
}
v_reusejp_3231_:
{
return v___x_3232_;
}
}
else
{
lean_object* v___x_3234_; lean_object* v___x_3235_; lean_object* v___x_3237_; 
lean_del_object(v___x_3214_);
v___x_3234_ = lean_unsigned_to_nat(1u);
v___x_3235_ = lean_nat_add(v_idx_3217_, v___x_3234_);
lean_dec(v_idx_3217_);
if (v_isShared_3220_ == 0)
{
lean_ctor_set(v___x_3219_, 1, v___x_3235_);
v___x_3237_ = v___x_3219_;
goto v_reusejp_3236_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v_array_3216_);
lean_ctor_set(v_reuseFailAlloc_3262_, 1, v___x_3235_);
v___x_3237_ = v_reuseFailAlloc_3262_;
goto v_reusejp_3236_;
}
v_reusejp_3236_:
{
lean_object* v___x_3238_; 
v___x_3238_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(v___x_3237_);
if (lean_obj_tag(v___x_3238_) == 0)
{
lean_object* v_pos_3239_; lean_object* v_res_3240_; lean_object* v___x_3242_; uint8_t v_isShared_3243_; uint8_t v_isSharedCheck_3252_; 
lean_dec_ref(v_a_3209_);
v_pos_3239_ = lean_ctor_get(v___x_3238_, 0);
v_res_3240_ = lean_ctor_get(v___x_3238_, 1);
v_isSharedCheck_3252_ = !lean_is_exclusive(v___x_3238_);
if (v_isSharedCheck_3252_ == 0)
{
v___x_3242_ = v___x_3238_;
v_isShared_3243_ = v_isSharedCheck_3252_;
goto v_resetjp_3241_;
}
else
{
lean_inc(v_res_3240_);
lean_inc(v_pos_3239_);
lean_dec(v___x_3238_);
v___x_3242_ = lean_box(0);
v_isShared_3243_ = v_isSharedCheck_3252_;
goto v_resetjp_3241_;
}
v_resetjp_3241_:
{
lean_object* v___x_3244_; lean_object* v___x_3245_; uint16_t v___x_3246_; lean_object* v___x_3247_; lean_object* v___x_3248_; lean_object* v___x_3250_; 
v___x_3244_ = lean_box(0);
v___x_3245_ = lean_alloc_ctor(2, 0, 2);
v___x_3246_ = lean_unbox(v_res_3240_);
lean_dec(v_res_3240_);
lean_ctor_set_uint16(v___x_3245_, 0, v___x_3246_);
v___x_3247_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3247_, 0, v___x_3244_);
lean_ctor_set(v___x_3247_, 1, v_res_3212_);
lean_ctor_set(v___x_3247_, 2, v___x_3245_);
v___x_3248_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3248_, 0, v___x_3247_);
if (v_isShared_3243_ == 0)
{
lean_ctor_set(v___x_3242_, 1, v___x_3248_);
v___x_3250_ = v___x_3242_;
goto v_reusejp_3249_;
}
else
{
lean_object* v_reuseFailAlloc_3251_; 
v_reuseFailAlloc_3251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3251_, 0, v_pos_3239_);
lean_ctor_set(v_reuseFailAlloc_3251_, 1, v___x_3248_);
v___x_3250_ = v_reuseFailAlloc_3251_;
goto v_reusejp_3249_;
}
v_reusejp_3249_:
{
return v___x_3250_;
}
}
}
else
{
lean_object* v_err_3253_; lean_object* v___x_3255_; uint8_t v_isShared_3256_; uint8_t v_isSharedCheck_3260_; 
lean_dec(v_res_3212_);
v_err_3253_ = lean_ctor_get(v___x_3238_, 1);
v_isSharedCheck_3260_ = !lean_is_exclusive(v___x_3238_);
if (v_isSharedCheck_3260_ == 0)
{
lean_object* v_unused_3261_; 
v_unused_3261_ = lean_ctor_get(v___x_3238_, 0);
lean_dec(v_unused_3261_);
v___x_3255_ = v___x_3238_;
v_isShared_3256_ = v_isSharedCheck_3260_;
goto v_resetjp_3254_;
}
else
{
lean_inc(v_err_3253_);
lean_dec(v___x_3238_);
v___x_3255_ = lean_box(0);
v_isShared_3256_ = v_isSharedCheck_3260_;
goto v_resetjp_3254_;
}
v_resetjp_3254_:
{
lean_object* v___x_3258_; 
if (v_isShared_3256_ == 0)
{
lean_ctor_set(v___x_3255_, 0, v_a_3209_);
v___x_3258_ = v___x_3255_;
goto v_reusejp_3257_;
}
else
{
lean_object* v_reuseFailAlloc_3259_; 
v_reuseFailAlloc_3259_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3259_, 0, v_a_3209_);
lean_ctor_set(v_reuseFailAlloc_3259_, 1, v_err_3253_);
v___x_3258_ = v_reuseFailAlloc_3259_;
goto v_reusejp_3257_;
}
v_reusejp_3257_:
{
return v___x_3258_;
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
lean_object* v_err_3265_; lean_object* v___x_3267_; uint8_t v_isShared_3268_; uint8_t v_isSharedCheck_3272_; 
v_err_3265_ = lean_ctor_get(v___x_3210_, 1);
v_isSharedCheck_3272_ = !lean_is_exclusive(v___x_3210_);
if (v_isSharedCheck_3272_ == 0)
{
lean_object* v_unused_3273_; 
v_unused_3273_ = lean_ctor_get(v___x_3210_, 0);
lean_dec(v_unused_3273_);
v___x_3267_ = v___x_3210_;
v_isShared_3268_ = v_isSharedCheck_3272_;
goto v_resetjp_3266_;
}
else
{
lean_inc(v_err_3265_);
lean_dec(v___x_3210_);
v___x_3267_ = lean_box(0);
v_isShared_3268_ = v_isSharedCheck_3272_;
goto v_resetjp_3266_;
}
v_resetjp_3266_:
{
lean_object* v___x_3270_; 
if (v_isShared_3268_ == 0)
{
lean_ctor_set(v___x_3267_, 0, v_a_3209_);
v___x_3270_ = v___x_3267_;
goto v_reusejp_3269_;
}
else
{
lean_object* v_reuseFailAlloc_3271_; 
v_reuseFailAlloc_3271_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3271_, 0, v_a_3209_);
lean_ctor_set(v_reuseFailAlloc_3271_, 1, v_err_3265_);
v___x_3270_ = v_reuseFailAlloc_3271_;
goto v_reusejp_3269_;
}
v_reusejp_3269_:
{
return v___x_3270_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_authority___boxed(lean_object* v_config_3274_, lean_object* v_a_3275_){
_start:
{
lean_object* v_res_3276_; 
v_res_3276_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_authority(v_config_3274_, v_a_3275_);
lean_dec_ref(v_config_3274_);
return v_res_3276_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseRequestTarget(lean_object* v_config_3277_, lean_object* v_a_3278_){
_start:
{
lean_object* v___x_3279_; 
lean_inc_ref(v_a_3278_);
v___x_3279_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk(v_a_3278_);
if (lean_obj_tag(v___x_3279_) == 0)
{
lean_dec_ref(v_a_3278_);
lean_dec_ref(v_config_3277_);
return v___x_3279_;
}
else
{
lean_object* v_pos_3280_; lean_object* v_idx_3281_; lean_object* v_idx_3282_; uint8_t v___x_3283_; 
v_pos_3280_ = lean_ctor_get(v___x_3279_, 0);
lean_inc(v_pos_3280_);
v_idx_3281_ = lean_ctor_get(v_a_3278_, 1);
lean_inc(v_idx_3281_);
lean_dec_ref(v_a_3278_);
v_idx_3282_ = lean_ctor_get(v_pos_3280_, 1);
lean_inc(v_idx_3282_);
v___x_3283_ = lean_nat_dec_eq(v_idx_3281_, v_idx_3282_);
lean_dec(v_idx_3281_);
if (v___x_3283_ == 0)
{
lean_dec(v_idx_3282_);
lean_dec(v_pos_3280_);
lean_dec_ref(v_config_3277_);
return v___x_3279_;
}
else
{
lean_object* v___x_3284_; 
lean_dec_ref_known(v___x_3279_, 2);
lean_inc_ref(v_config_3277_);
v___x_3284_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin(v_config_3277_, v_pos_3280_);
if (lean_obj_tag(v___x_3284_) == 0)
{
lean_dec(v_idx_3282_);
lean_dec_ref(v_config_3277_);
return v___x_3284_;
}
else
{
lean_object* v_pos_3285_; lean_object* v_idx_3286_; uint8_t v___x_3287_; 
v_pos_3285_ = lean_ctor_get(v___x_3284_, 0);
lean_inc(v_pos_3285_);
v_idx_3286_ = lean_ctor_get(v_pos_3285_, 1);
lean_inc(v_idx_3286_);
v___x_3287_ = lean_nat_dec_eq(v_idx_3282_, v_idx_3286_);
lean_dec(v_idx_3282_);
if (v___x_3287_ == 0)
{
lean_dec(v_idx_3286_);
lean_dec(v_pos_3285_);
lean_dec_ref(v_config_3277_);
return v___x_3284_;
}
else
{
lean_object* v___x_3288_; 
lean_dec_ref_known(v___x_3284_, 2);
lean_inc_ref(v_config_3277_);
v___x_3288_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp(v_config_3277_, v_pos_3285_);
if (lean_obj_tag(v___x_3288_) == 0)
{
lean_dec(v_idx_3286_);
lean_dec_ref(v_config_3277_);
return v___x_3288_;
}
else
{
lean_object* v_pos_3289_; lean_object* v_idx_3290_; uint8_t v___x_3291_; 
v_pos_3289_ = lean_ctor_get(v___x_3288_, 0);
lean_inc(v_pos_3289_);
v_idx_3290_ = lean_ctor_get(v_pos_3289_, 1);
lean_inc(v_idx_3290_);
v___x_3291_ = lean_nat_dec_eq(v_idx_3286_, v_idx_3290_);
lean_dec(v_idx_3286_);
if (v___x_3291_ == 0)
{
lean_dec(v_idx_3290_);
lean_dec(v_pos_3289_);
lean_dec_ref(v_config_3277_);
return v___x_3288_;
}
else
{
lean_object* v___x_3292_; 
lean_dec_ref_known(v___x_3288_, 2);
v___x_3292_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_authority(v_config_3277_, v_pos_3289_);
if (lean_obj_tag(v___x_3292_) == 0)
{
lean_dec(v_idx_3290_);
lean_dec_ref(v_config_3277_);
return v___x_3292_;
}
else
{
lean_object* v_pos_3293_; lean_object* v_idx_3294_; uint8_t v___x_3295_; 
v_pos_3293_ = lean_ctor_get(v___x_3292_, 0);
lean_inc(v_pos_3293_);
v_idx_3294_ = lean_ctor_get(v_pos_3293_, 1);
v___x_3295_ = lean_nat_dec_eq(v_idx_3290_, v_idx_3294_);
lean_dec(v_idx_3290_);
if (v___x_3295_ == 0)
{
lean_dec(v_pos_3293_);
lean_dec_ref(v_config_3277_);
return v___x_3292_;
}
else
{
lean_object* v___x_3296_; 
lean_dec_ref_known(v___x_3292_, 2);
v___x_3296_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absolute(v_config_3277_, v_pos_3293_);
return v___x_3296_;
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
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(lean_object* v_config_3300_, lean_object* v_a_3301_){
_start:
{
lean_object* v___x_3302_; 
v___x_3302_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment(v_config_3300_, v_a_3301_);
if (lean_obj_tag(v___x_3302_) == 0)
{
lean_object* v_pos_3303_; lean_object* v_res_3304_; lean_object* v___x_3306_; uint8_t v_isShared_3307_; uint8_t v_isSharedCheck_3317_; 
v_pos_3303_ = lean_ctor_get(v___x_3302_, 0);
v_res_3304_ = lean_ctor_get(v___x_3302_, 1);
v_isSharedCheck_3317_ = !lean_is_exclusive(v___x_3302_);
if (v_isSharedCheck_3317_ == 0)
{
v___x_3306_ = v___x_3302_;
v_isShared_3307_ = v_isSharedCheck_3317_;
goto v_resetjp_3305_;
}
else
{
lean_inc(v_res_3304_);
lean_inc(v_pos_3303_);
lean_dec(v___x_3302_);
v___x_3306_ = lean_box(0);
v_isShared_3307_ = v_isSharedCheck_3317_;
goto v_resetjp_3305_;
}
v_resetjp_3305_:
{
lean_object* v___x_3308_; 
v___x_3308_ = l_Std_Http_URI_EncodedFragment_decode(v_res_3304_);
lean_dec(v_res_3304_);
if (lean_obj_tag(v___x_3308_) == 1)
{
lean_object* v_val_3309_; lean_object* v___x_3311_; 
v_val_3309_ = lean_ctor_get(v___x_3308_, 0);
lean_inc(v_val_3309_);
lean_dec_ref_known(v___x_3308_, 1);
if (v_isShared_3307_ == 0)
{
lean_ctor_set(v___x_3306_, 1, v_val_3309_);
v___x_3311_ = v___x_3306_;
goto v_reusejp_3310_;
}
else
{
lean_object* v_reuseFailAlloc_3312_; 
v_reuseFailAlloc_3312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3312_, 0, v_pos_3303_);
lean_ctor_set(v_reuseFailAlloc_3312_, 1, v_val_3309_);
v___x_3311_ = v_reuseFailAlloc_3312_;
goto v_reusejp_3310_;
}
v_reusejp_3310_:
{
return v___x_3311_;
}
}
else
{
lean_object* v___x_3313_; lean_object* v___x_3315_; 
lean_dec(v___x_3308_);
v___x_3313_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___closed__1));
if (v_isShared_3307_ == 0)
{
lean_ctor_set_tag(v___x_3306_, 1);
lean_ctor_set(v___x_3306_, 1, v___x_3313_);
v___x_3315_ = v___x_3306_;
goto v_reusejp_3314_;
}
else
{
lean_object* v_reuseFailAlloc_3316_; 
v_reuseFailAlloc_3316_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3316_, 0, v_pos_3303_);
lean_ctor_set(v_reuseFailAlloc_3316_, 1, v___x_3313_);
v___x_3315_ = v_reuseFailAlloc_3316_;
goto v_reusejp_3314_;
}
v_reusejp_3314_:
{
return v___x_3315_;
}
}
}
}
else
{
lean_object* v_pos_3318_; lean_object* v_err_3319_; lean_object* v___x_3321_; uint8_t v_isShared_3322_; uint8_t v_isSharedCheck_3326_; 
v_pos_3318_ = lean_ctor_get(v___x_3302_, 0);
v_err_3319_ = lean_ctor_get(v___x_3302_, 1);
v_isSharedCheck_3326_ = !lean_is_exclusive(v___x_3302_);
if (v_isSharedCheck_3326_ == 0)
{
v___x_3321_ = v___x_3302_;
v_isShared_3322_ = v_isSharedCheck_3326_;
goto v_resetjp_3320_;
}
else
{
lean_inc(v_err_3319_);
lean_inc(v_pos_3318_);
lean_dec(v___x_3302_);
v___x_3321_ = lean_box(0);
v_isShared_3322_ = v_isSharedCheck_3326_;
goto v_resetjp_3320_;
}
v_resetjp_3320_:
{
lean_object* v___x_3324_; 
if (v_isShared_3322_ == 0)
{
v___x_3324_ = v___x_3321_;
goto v_reusejp_3323_;
}
else
{
lean_object* v_reuseFailAlloc_3325_; 
v_reuseFailAlloc_3325_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3325_, 0, v_pos_3318_);
lean_ctor_set(v_reuseFailAlloc_3325_, 1, v_err_3319_);
v___x_3324_ = v_reuseFailAlloc_3325_;
goto v_reusejp_3323_;
}
v_reusejp_3323_:
{
return v___x_3324_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___boxed(lean_object* v_config_3327_, lean_object* v_a_3328_){
_start:
{
lean_object* v_res_3329_; 
v_res_3329_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(v_config_3327_, v_a_3328_);
lean_dec_ref(v_config_3327_);
return v_res_3329_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_uri(lean_object* v_config_3330_, lean_object* v_a_3331_){
_start:
{
lean_object* v___x_3332_; 
lean_inc_ref(v_a_3331_);
v___x_3332_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(v_config_3330_, v_a_3331_);
if (lean_obj_tag(v___x_3332_) == 0)
{
lean_object* v_pos_3333_; lean_object* v_res_3334_; lean_object* v___x_3336_; uint8_t v_isShared_3337_; uint8_t v_isSharedCheck_3463_; 
v_pos_3333_ = lean_ctor_get(v___x_3332_, 0);
v_res_3334_ = lean_ctor_get(v___x_3332_, 1);
v_isSharedCheck_3463_ = !lean_is_exclusive(v___x_3332_);
if (v_isSharedCheck_3463_ == 0)
{
v___x_3336_ = v___x_3332_;
v_isShared_3337_ = v_isSharedCheck_3463_;
goto v_resetjp_3335_;
}
else
{
lean_inc(v_res_3334_);
lean_inc(v_pos_3333_);
lean_dec(v___x_3332_);
v___x_3336_ = lean_box(0);
v_isShared_3337_ = v_isSharedCheck_3463_;
goto v_resetjp_3335_;
}
v_resetjp_3335_:
{
lean_object* v_array_3338_; lean_object* v_idx_3339_; lean_object* v___x_3341_; uint8_t v_isShared_3342_; uint8_t v_isSharedCheck_3462_; 
v_array_3338_ = lean_ctor_get(v_pos_3333_, 0);
v_idx_3339_ = lean_ctor_get(v_pos_3333_, 1);
v_isSharedCheck_3462_ = !lean_is_exclusive(v_pos_3333_);
if (v_isSharedCheck_3462_ == 0)
{
v___x_3341_ = v_pos_3333_;
v_isShared_3342_ = v_isSharedCheck_3462_;
goto v_resetjp_3340_;
}
else
{
lean_inc(v_idx_3339_);
lean_inc(v_array_3338_);
lean_dec(v_pos_3333_);
v___x_3341_ = lean_box(0);
v_isShared_3342_ = v_isSharedCheck_3462_;
goto v_resetjp_3340_;
}
v_resetjp_3340_:
{
lean_object* v___x_3343_; uint8_t v___x_3344_; 
v___x_3343_ = lean_byte_array_size(v_array_3338_);
v___x_3344_ = lean_nat_dec_lt(v_idx_3339_, v___x_3343_);
if (v___x_3344_ == 0)
{
lean_object* v___x_3345_; lean_object* v___x_3347_; 
lean_del_object(v___x_3341_);
lean_dec(v_idx_3339_);
lean_dec_ref(v_array_3338_);
lean_dec(v_res_3334_);
lean_dec_ref(v_config_3330_);
v___x_3345_ = lean_box(0);
if (v_isShared_3337_ == 0)
{
lean_ctor_set_tag(v___x_3336_, 1);
lean_ctor_set(v___x_3336_, 1, v___x_3345_);
lean_ctor_set(v___x_3336_, 0, v_a_3331_);
v___x_3347_ = v___x_3336_;
goto v_reusejp_3346_;
}
else
{
lean_object* v_reuseFailAlloc_3348_; 
v_reuseFailAlloc_3348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3348_, 0, v_a_3331_);
lean_ctor_set(v_reuseFailAlloc_3348_, 1, v___x_3345_);
v___x_3347_ = v_reuseFailAlloc_3348_;
goto v_reusejp_3346_;
}
v_reusejp_3346_:
{
return v___x_3347_;
}
}
else
{
uint8_t v___x_3349_; uint8_t v_got_3350_; uint8_t v___x_3351_; 
v___x_3349_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v_got_3350_ = lean_byte_array_fget(v_array_3338_, v_idx_3339_);
v___x_3351_ = lean_uint8_dec_eq(v_got_3350_, v___x_3349_);
if (v___x_3351_ == 0)
{
lean_object* v___x_3352_; lean_object* v___x_3354_; 
lean_del_object(v___x_3341_);
lean_dec(v_idx_3339_);
lean_dec_ref(v_array_3338_);
lean_dec(v_res_3334_);
lean_dec_ref(v_config_3330_);
v___x_3352_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9);
if (v_isShared_3337_ == 0)
{
lean_ctor_set_tag(v___x_3336_, 1);
lean_ctor_set(v___x_3336_, 1, v___x_3352_);
lean_ctor_set(v___x_3336_, 0, v_a_3331_);
v___x_3354_ = v___x_3336_;
goto v_reusejp_3353_;
}
else
{
lean_object* v_reuseFailAlloc_3355_; 
v_reuseFailAlloc_3355_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3355_, 0, v_a_3331_);
lean_ctor_set(v_reuseFailAlloc_3355_, 1, v___x_3352_);
v___x_3354_ = v_reuseFailAlloc_3355_;
goto v_reusejp_3353_;
}
v_reusejp_3353_:
{
return v___x_3354_;
}
}
else
{
lean_object* v___x_3356_; lean_object* v___x_3357_; lean_object* v___x_3359_; 
v___x_3356_ = lean_unsigned_to_nat(1u);
v___x_3357_ = lean_nat_add(v_idx_3339_, v___x_3356_);
lean_dec(v_idx_3339_);
if (v_isShared_3342_ == 0)
{
lean_ctor_set(v___x_3341_, 1, v___x_3357_);
v___x_3359_ = v___x_3341_;
goto v_reusejp_3358_;
}
else
{
lean_object* v_reuseFailAlloc_3461_; 
v_reuseFailAlloc_3461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3461_, 0, v_array_3338_);
lean_ctor_set(v_reuseFailAlloc_3461_, 1, v___x_3357_);
v___x_3359_ = v_reuseFailAlloc_3461_;
goto v_reusejp_3358_;
}
v_reusejp_3358_:
{
lean_object* v___x_3360_; 
lean_inc_ref(v_config_3330_);
v___x_3360_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(v_config_3330_, v___x_3359_);
if (lean_obj_tag(v___x_3360_) == 0)
{
lean_object* v_res_3361_; lean_object* v_pos_3362_; lean_object* v___x_3364_; uint8_t v_isShared_3365_; uint8_t v_isSharedCheck_3451_; 
v_res_3361_ = lean_ctor_get(v___x_3360_, 1);
v_pos_3362_ = lean_ctor_get(v___x_3360_, 0);
v_isSharedCheck_3451_ = !lean_is_exclusive(v___x_3360_);
if (v_isSharedCheck_3451_ == 0)
{
v___x_3364_ = v___x_3360_;
v_isShared_3365_ = v_isSharedCheck_3451_;
goto v_resetjp_3363_;
}
else
{
lean_inc(v_res_3361_);
lean_inc(v_pos_3362_);
lean_dec(v___x_3360_);
v___x_3364_ = lean_box(0);
v_isShared_3365_ = v_isSharedCheck_3451_;
goto v_resetjp_3363_;
}
v_resetjp_3363_:
{
lean_object* v_fst_3366_; lean_object* v_snd_3367_; lean_object* v___x_3369_; uint8_t v_isShared_3370_; uint8_t v_isSharedCheck_3450_; 
v_fst_3366_ = lean_ctor_get(v_res_3361_, 0);
v_snd_3367_ = lean_ctor_get(v_res_3361_, 1);
v_isSharedCheck_3450_ = !lean_is_exclusive(v_res_3361_);
if (v_isSharedCheck_3450_ == 0)
{
v___x_3369_ = v_res_3361_;
v_isShared_3370_ = v_isSharedCheck_3450_;
goto v_resetjp_3368_;
}
else
{
lean_inc(v_snd_3367_);
lean_inc(v_fst_3366_);
lean_dec(v_res_3361_);
v___x_3369_ = lean_box(0);
v_isShared_3370_ = v_isSharedCheck_3450_;
goto v_resetjp_3368_;
}
v_resetjp_3368_:
{
lean_object* v___y_3372_; lean_object* v_pos_3373_; lean_object* v_res_3374_; lean_object* v___y_3381_; lean_object* v_idx_3382_; lean_object* v_pos_3383_; lean_object* v_err_3384_; lean_object* v_pos_3392_; lean_object* v_array_3393_; lean_object* v_idx_3394_; lean_object* v_res_3395_; lean_object* v_array_3413_; lean_object* v_idx_3414_; lean_object* v_pos_3416_; lean_object* v_array_3417_; lean_object* v_idx_3418_; lean_object* v_err_3419_; lean_object* v___x_3423_; uint8_t v___x_3424_; 
v_array_3413_ = lean_ctor_get(v_pos_3362_, 0);
lean_inc_ref(v_array_3413_);
v_idx_3414_ = lean_ctor_get(v_pos_3362_, 1);
lean_inc(v_idx_3414_);
v___x_3423_ = lean_byte_array_size(v_array_3413_);
v___x_3424_ = lean_nat_dec_lt(v_idx_3414_, v___x_3423_);
if (v___x_3424_ == 0)
{
lean_object* v___x_3425_; 
v___x_3425_ = lean_box(0);
lean_inc(v_idx_3414_);
v_pos_3416_ = v_pos_3362_;
v_array_3417_ = v_array_3413_;
v_idx_3418_ = v_idx_3414_;
v_err_3419_ = v___x_3425_;
goto v___jp_3415_;
}
else
{
uint8_t v___x_3426_; uint8_t v_got_3427_; uint8_t v___x_3428_; 
v___x_3426_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3);
v_got_3427_ = lean_byte_array_fget(v_array_3413_, v_idx_3414_);
v___x_3428_ = lean_uint8_dec_eq(v_got_3427_, v___x_3426_);
if (v___x_3428_ == 0)
{
lean_object* v___x_3429_; 
v___x_3429_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__11, &l_Std_Http_URI_Parser_parseURI___closed__11_once, _init_l_Std_Http_URI_Parser_parseURI___closed__11);
lean_inc(v_idx_3414_);
v_pos_3416_ = v_pos_3362_;
v_array_3417_ = v_array_3413_;
v_idx_3418_ = v_idx_3414_;
v_err_3419_ = v___x_3429_;
goto v___jp_3415_;
}
else
{
lean_object* v___x_3431_; uint8_t v_isShared_3432_; uint8_t v_isSharedCheck_3447_; 
v_isSharedCheck_3447_ = !lean_is_exclusive(v_pos_3362_);
if (v_isSharedCheck_3447_ == 0)
{
lean_object* v_unused_3448_; lean_object* v_unused_3449_; 
v_unused_3448_ = lean_ctor_get(v_pos_3362_, 1);
lean_dec(v_unused_3448_);
v_unused_3449_ = lean_ctor_get(v_pos_3362_, 0);
lean_dec(v_unused_3449_);
v___x_3431_ = v_pos_3362_;
v_isShared_3432_ = v_isSharedCheck_3447_;
goto v_resetjp_3430_;
}
else
{
lean_dec(v_pos_3362_);
v___x_3431_ = lean_box(0);
v_isShared_3432_ = v_isSharedCheck_3447_;
goto v_resetjp_3430_;
}
v_resetjp_3430_:
{
lean_object* v___x_3433_; lean_object* v___x_3435_; 
v___x_3433_ = lean_nat_add(v_idx_3414_, v___x_3356_);
if (v_isShared_3432_ == 0)
{
lean_ctor_set(v___x_3431_, 1, v___x_3433_);
v___x_3435_ = v___x_3431_;
goto v_reusejp_3434_;
}
else
{
lean_object* v_reuseFailAlloc_3446_; 
v_reuseFailAlloc_3446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3446_, 0, v_array_3413_);
lean_ctor_set(v_reuseFailAlloc_3446_, 1, v___x_3433_);
v___x_3435_ = v_reuseFailAlloc_3446_;
goto v_reusejp_3434_;
}
v_reusejp_3434_:
{
lean_object* v___x_3436_; 
lean_inc_ref(v_config_3330_);
v___x_3436_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_3330_, v___x_3435_);
if (lean_obj_tag(v___x_3436_) == 0)
{
lean_object* v_pos_3437_; lean_object* v_res_3438_; lean_object* v_array_3439_; lean_object* v_idx_3440_; lean_object* v___x_3441_; 
lean_dec(v_idx_3414_);
v_pos_3437_ = lean_ctor_get(v___x_3436_, 0);
lean_inc(v_pos_3437_);
v_res_3438_ = lean_ctor_get(v___x_3436_, 1);
lean_inc(v_res_3438_);
lean_dec_ref_known(v___x_3436_, 2);
v_array_3439_ = lean_ctor_get(v_pos_3437_, 0);
lean_inc_ref(v_array_3439_);
v_idx_3440_ = lean_ctor_get(v_pos_3437_, 1);
lean_inc(v_idx_3440_);
v___x_3441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3441_, 0, v_res_3438_);
v_pos_3392_ = v_pos_3437_;
v_array_3393_ = v_array_3439_;
v_idx_3394_ = v_idx_3440_;
v_res_3395_ = v___x_3441_;
goto v___jp_3391_;
}
else
{
lean_object* v_pos_3442_; lean_object* v_err_3443_; lean_object* v_array_3444_; lean_object* v_idx_3445_; 
v_pos_3442_ = lean_ctor_get(v___x_3436_, 0);
lean_inc(v_pos_3442_);
v_err_3443_ = lean_ctor_get(v___x_3436_, 1);
lean_inc(v_err_3443_);
lean_dec_ref_known(v___x_3436_, 2);
v_array_3444_ = lean_ctor_get(v_pos_3442_, 0);
lean_inc_ref(v_array_3444_);
v_idx_3445_ = lean_ctor_get(v_pos_3442_, 1);
lean_inc(v_idx_3445_);
v_pos_3416_ = v_pos_3442_;
v_array_3417_ = v_array_3444_;
v_idx_3418_ = v_idx_3445_;
v_err_3419_ = v_err_3443_;
goto v___jp_3415_;
}
}
}
}
}
v___jp_3371_:
{
lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3378_; 
v___x_3375_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3375_, 0, v_res_3334_);
lean_ctor_set(v___x_3375_, 1, v_fst_3366_);
lean_ctor_set(v___x_3375_, 2, v_snd_3367_);
lean_ctor_set(v___x_3375_, 3, v___y_3372_);
lean_ctor_set(v___x_3375_, 4, v_res_3374_);
v___x_3376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3376_, 0, v___x_3375_);
if (v_isShared_3365_ == 0)
{
lean_ctor_set(v___x_3364_, 1, v___x_3376_);
lean_ctor_set(v___x_3364_, 0, v_pos_3373_);
v___x_3378_ = v___x_3364_;
goto v_reusejp_3377_;
}
else
{
lean_object* v_reuseFailAlloc_3379_; 
v_reuseFailAlloc_3379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3379_, 0, v_pos_3373_);
lean_ctor_set(v_reuseFailAlloc_3379_, 1, v___x_3376_);
v___x_3378_ = v_reuseFailAlloc_3379_;
goto v_reusejp_3377_;
}
v_reusejp_3377_:
{
return v___x_3378_;
}
}
v___jp_3380_:
{
lean_object* v_idx_3385_; uint8_t v___x_3386_; 
v_idx_3385_ = lean_ctor_get(v_pos_3383_, 1);
v___x_3386_ = lean_nat_dec_eq(v_idx_3382_, v_idx_3385_);
lean_dec(v_idx_3382_);
if (v___x_3386_ == 0)
{
lean_object* v___x_3388_; 
lean_dec_ref(v_pos_3383_);
lean_dec(v___y_3381_);
lean_dec(v_snd_3367_);
lean_dec(v_fst_3366_);
lean_del_object(v___x_3364_);
lean_dec(v_res_3334_);
if (v_isShared_3337_ == 0)
{
lean_ctor_set_tag(v___x_3336_, 1);
lean_ctor_set(v___x_3336_, 1, v_err_3384_);
lean_ctor_set(v___x_3336_, 0, v_a_3331_);
v___x_3388_ = v___x_3336_;
goto v_reusejp_3387_;
}
else
{
lean_object* v_reuseFailAlloc_3389_; 
v_reuseFailAlloc_3389_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3389_, 0, v_a_3331_);
lean_ctor_set(v_reuseFailAlloc_3389_, 1, v_err_3384_);
v___x_3388_ = v_reuseFailAlloc_3389_;
goto v_reusejp_3387_;
}
v_reusejp_3387_:
{
return v___x_3388_;
}
}
else
{
lean_object* v___x_3390_; 
lean_dec(v_err_3384_);
lean_del_object(v___x_3336_);
lean_dec_ref(v_a_3331_);
v___x_3390_ = lean_box(0);
v___y_3372_ = v___y_3381_;
v_pos_3373_ = v_pos_3383_;
v_res_3374_ = v___x_3390_;
goto v___jp_3371_;
}
}
v___jp_3391_:
{
lean_object* v___x_3396_; uint8_t v___x_3397_; 
v___x_3396_ = lean_byte_array_size(v_array_3393_);
v___x_3397_ = lean_nat_dec_lt(v_idx_3394_, v___x_3396_);
if (v___x_3397_ == 0)
{
lean_object* v___x_3398_; 
lean_dec_ref(v_array_3393_);
lean_del_object(v___x_3369_);
lean_dec_ref(v_config_3330_);
v___x_3398_ = lean_box(0);
v___y_3381_ = v_res_3395_;
v_idx_3382_ = v_idx_3394_;
v_pos_3383_ = v_pos_3392_;
v_err_3384_ = v___x_3398_;
goto v___jp_3380_;
}
else
{
uint8_t v___x_3399_; uint8_t v_got_3400_; uint8_t v___x_3401_; 
v___x_3399_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4);
v_got_3400_ = lean_byte_array_fget(v_array_3393_, v_idx_3394_);
v___x_3401_ = lean_uint8_dec_eq(v_got_3400_, v___x_3399_);
if (v___x_3401_ == 0)
{
lean_object* v___x_3402_; 
lean_dec_ref(v_array_3393_);
lean_del_object(v___x_3369_);
lean_dec_ref(v_config_3330_);
v___x_3402_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__4, &l_Std_Http_URI_Parser_parseURI___closed__4_once, _init_l_Std_Http_URI_Parser_parseURI___closed__4);
v___y_3381_ = v_res_3395_;
v_idx_3382_ = v_idx_3394_;
v_pos_3383_ = v_pos_3392_;
v_err_3384_ = v___x_3402_;
goto v___jp_3380_;
}
else
{
lean_object* v___x_3403_; lean_object* v___x_3405_; 
lean_dec_ref(v_pos_3392_);
v___x_3403_ = lean_nat_add(v_idx_3394_, v___x_3356_);
if (v_isShared_3370_ == 0)
{
lean_ctor_set(v___x_3369_, 1, v___x_3403_);
lean_ctor_set(v___x_3369_, 0, v_array_3393_);
v___x_3405_ = v___x_3369_;
goto v_reusejp_3404_;
}
else
{
lean_object* v_reuseFailAlloc_3412_; 
v_reuseFailAlloc_3412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3412_, 0, v_array_3393_);
lean_ctor_set(v_reuseFailAlloc_3412_, 1, v___x_3403_);
v___x_3405_ = v_reuseFailAlloc_3412_;
goto v_reusejp_3404_;
}
v_reusejp_3404_:
{
lean_object* v___x_3406_; 
v___x_3406_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(v_config_3330_, v___x_3405_);
lean_dec_ref(v_config_3330_);
if (lean_obj_tag(v___x_3406_) == 0)
{
lean_object* v_pos_3407_; lean_object* v_res_3408_; lean_object* v___x_3409_; 
lean_dec(v_idx_3394_);
lean_del_object(v___x_3336_);
lean_dec_ref(v_a_3331_);
v_pos_3407_ = lean_ctor_get(v___x_3406_, 0);
lean_inc(v_pos_3407_);
v_res_3408_ = lean_ctor_get(v___x_3406_, 1);
lean_inc(v_res_3408_);
lean_dec_ref_known(v___x_3406_, 2);
v___x_3409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3409_, 0, v_res_3408_);
v___y_3372_ = v_res_3395_;
v_pos_3373_ = v_pos_3407_;
v_res_3374_ = v___x_3409_;
goto v___jp_3371_;
}
else
{
lean_object* v_pos_3410_; lean_object* v_err_3411_; 
v_pos_3410_ = lean_ctor_get(v___x_3406_, 0);
lean_inc(v_pos_3410_);
v_err_3411_ = lean_ctor_get(v___x_3406_, 1);
lean_inc(v_err_3411_);
lean_dec_ref_known(v___x_3406_, 2);
v___y_3381_ = v_res_3395_;
v_idx_3382_ = v_idx_3394_;
v_pos_3383_ = v_pos_3410_;
v_err_3384_ = v_err_3411_;
goto v___jp_3380_;
}
}
}
}
}
v___jp_3415_:
{
uint8_t v___x_3420_; 
v___x_3420_ = lean_nat_dec_eq(v_idx_3414_, v_idx_3418_);
lean_dec(v_idx_3414_);
if (v___x_3420_ == 0)
{
lean_object* v___x_3421_; 
lean_dec(v_idx_3418_);
lean_dec_ref(v_array_3417_);
lean_dec_ref(v_pos_3416_);
lean_del_object(v___x_3369_);
lean_dec(v_snd_3367_);
lean_dec(v_fst_3366_);
lean_del_object(v___x_3364_);
lean_del_object(v___x_3336_);
lean_dec(v_res_3334_);
lean_dec_ref(v_config_3330_);
v___x_3421_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3421_, 0, v_a_3331_);
lean_ctor_set(v___x_3421_, 1, v_err_3419_);
return v___x_3421_;
}
else
{
lean_object* v___x_3422_; 
lean_dec(v_err_3419_);
v___x_3422_ = lean_box(0);
v_pos_3392_ = v_pos_3416_;
v_array_3393_ = v_array_3417_;
v_idx_3394_ = v_idx_3418_;
v_res_3395_ = v___x_3422_;
goto v___jp_3391_;
}
}
}
}
}
else
{
lean_object* v_err_3452_; lean_object* v___x_3454_; uint8_t v_isShared_3455_; uint8_t v_isSharedCheck_3459_; 
lean_del_object(v___x_3336_);
lean_dec(v_res_3334_);
lean_dec_ref(v_config_3330_);
v_err_3452_ = lean_ctor_get(v___x_3360_, 1);
v_isSharedCheck_3459_ = !lean_is_exclusive(v___x_3360_);
if (v_isSharedCheck_3459_ == 0)
{
lean_object* v_unused_3460_; 
v_unused_3460_ = lean_ctor_get(v___x_3360_, 0);
lean_dec(v_unused_3460_);
v___x_3454_ = v___x_3360_;
v_isShared_3455_ = v_isSharedCheck_3459_;
goto v_resetjp_3453_;
}
else
{
lean_inc(v_err_3452_);
lean_dec(v___x_3360_);
v___x_3454_ = lean_box(0);
v_isShared_3455_ = v_isSharedCheck_3459_;
goto v_resetjp_3453_;
}
v_resetjp_3453_:
{
lean_object* v___x_3457_; 
if (v_isShared_3455_ == 0)
{
lean_ctor_set(v___x_3454_, 0, v_a_3331_);
v___x_3457_ = v___x_3454_;
goto v_reusejp_3456_;
}
else
{
lean_object* v_reuseFailAlloc_3458_; 
v_reuseFailAlloc_3458_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3458_, 0, v_a_3331_);
lean_ctor_set(v_reuseFailAlloc_3458_, 1, v_err_3452_);
v___x_3457_ = v_reuseFailAlloc_3458_;
goto v_reusejp_3456_;
}
v_reusejp_3456_:
{
return v___x_3457_;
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
lean_object* v_err_3464_; lean_object* v___x_3466_; uint8_t v_isShared_3467_; uint8_t v_isSharedCheck_3471_; 
lean_dec_ref(v_config_3330_);
v_err_3464_ = lean_ctor_get(v___x_3332_, 1);
v_isSharedCheck_3471_ = !lean_is_exclusive(v___x_3332_);
if (v_isSharedCheck_3471_ == 0)
{
lean_object* v_unused_3472_; 
v_unused_3472_ = lean_ctor_get(v___x_3332_, 0);
lean_dec(v_unused_3472_);
v___x_3466_ = v___x_3332_;
v_isShared_3467_ = v_isSharedCheck_3471_;
goto v_resetjp_3465_;
}
else
{
lean_inc(v_err_3464_);
lean_dec(v___x_3332_);
v___x_3466_ = lean_box(0);
v_isShared_3467_ = v_isSharedCheck_3471_;
goto v_resetjp_3465_;
}
v_resetjp_3465_:
{
lean_object* v___x_3469_; 
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 0, v_a_3331_);
v___x_3469_ = v___x_3466_;
goto v_reusejp_3468_;
}
else
{
lean_object* v_reuseFailAlloc_3470_; 
v_reuseFailAlloc_3470_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3470_, 0, v_a_3331_);
lean_ctor_set(v_reuseFailAlloc_3470_, 1, v_err_3464_);
v___x_3469_ = v_reuseFailAlloc_3470_;
goto v_reusejp_3468_;
}
v_reusejp_3468_:
{
return v___x_3469_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority(lean_object* v_config_3473_, lean_object* v_a_3474_){
_start:
{
lean_object* v___y_3476_; lean_object* v___y_3477_; lean_object* v___y_3478_; lean_object* v_pos_3479_; lean_object* v_res_3480_; lean_object* v_idx_3485_; lean_object* v___y_3486_; lean_object* v___y_3487_; lean_object* v___y_3488_; lean_object* v_pos_3489_; lean_object* v_err_3490_; lean_object* v___y_3504_; lean_object* v___y_3505_; lean_object* v_pos_3506_; lean_object* v_array_3507_; lean_object* v_idx_3508_; lean_object* v_res_3509_; lean_object* v_idx_3527_; lean_object* v___y_3528_; lean_object* v___y_3529_; lean_object* v_pos_3530_; lean_object* v_array_3531_; lean_object* v_idx_3532_; lean_object* v_err_3533_; lean_object* v_pos_3538_; lean_object* v_utf8_3594_; lean_object* v___x_3595_; 
v_utf8_3594_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1);
lean_inc_ref(v_a_3474_);
v___x_3595_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_3594_, v_a_3474_);
if (lean_obj_tag(v___x_3595_) == 0)
{
lean_object* v_pos_3596_; 
v_pos_3596_ = lean_ctor_get(v___x_3595_, 0);
lean_inc(v_pos_3596_);
lean_dec_ref_known(v___x_3595_, 2);
v_pos_3538_ = v_pos_3596_;
goto v___jp_3537_;
}
else
{
if (lean_obj_tag(v___x_3595_) == 0)
{
lean_object* v_pos_3597_; 
v_pos_3597_ = lean_ctor_get(v___x_3595_, 0);
lean_inc(v_pos_3597_);
lean_dec_ref_known(v___x_3595_, 2);
v_pos_3538_ = v_pos_3597_;
goto v___jp_3537_;
}
else
{
lean_object* v_err_3598_; lean_object* v___x_3600_; uint8_t v_isShared_3601_; uint8_t v_isSharedCheck_3605_; 
lean_dec_ref(v_config_3473_);
v_err_3598_ = lean_ctor_get(v___x_3595_, 1);
v_isSharedCheck_3605_ = !lean_is_exclusive(v___x_3595_);
if (v_isSharedCheck_3605_ == 0)
{
lean_object* v_unused_3606_; 
v_unused_3606_ = lean_ctor_get(v___x_3595_, 0);
lean_dec(v_unused_3606_);
v___x_3600_ = v___x_3595_;
v_isShared_3601_ = v_isSharedCheck_3605_;
goto v_resetjp_3599_;
}
else
{
lean_inc(v_err_3598_);
lean_dec(v___x_3595_);
v___x_3600_ = lean_box(0);
v_isShared_3601_ = v_isSharedCheck_3605_;
goto v_resetjp_3599_;
}
v_resetjp_3599_:
{
lean_object* v___x_3603_; 
if (v_isShared_3601_ == 0)
{
lean_ctor_set(v___x_3600_, 0, v_a_3474_);
v___x_3603_ = v___x_3600_;
goto v_reusejp_3602_;
}
else
{
lean_object* v_reuseFailAlloc_3604_; 
v_reuseFailAlloc_3604_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3604_, 0, v_a_3474_);
lean_ctor_set(v_reuseFailAlloc_3604_, 1, v_err_3598_);
v___x_3603_ = v_reuseFailAlloc_3604_;
goto v_reusejp_3602_;
}
v_reusejp_3602_:
{
return v___x_3603_;
}
}
}
}
v___jp_3475_:
{
lean_object* v___x_3481_; lean_object* v___x_3482_; lean_object* v___x_3483_; 
v___x_3481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3481_, 0, v___y_3478_);
v___x_3482_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3482_, 0, v___x_3481_);
lean_ctor_set(v___x_3482_, 1, v___y_3476_);
lean_ctor_set(v___x_3482_, 2, v___y_3477_);
lean_ctor_set(v___x_3482_, 3, v_res_3480_);
v___x_3483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3483_, 0, v_pos_3479_);
lean_ctor_set(v___x_3483_, 1, v___x_3482_);
return v___x_3483_;
}
v___jp_3484_:
{
lean_object* v_idx_3491_; uint8_t v___x_3492_; 
v_idx_3491_ = lean_ctor_get(v_pos_3489_, 1);
v___x_3492_ = lean_nat_dec_eq(v_idx_3485_, v_idx_3491_);
lean_dec(v_idx_3485_);
if (v___x_3492_ == 0)
{
lean_object* v___x_3494_; uint8_t v_isShared_3495_; uint8_t v_isSharedCheck_3499_; 
lean_dec_ref(v___y_3488_);
lean_dec(v___y_3487_);
lean_dec_ref(v___y_3486_);
v_isSharedCheck_3499_ = !lean_is_exclusive(v_pos_3489_);
if (v_isSharedCheck_3499_ == 0)
{
lean_object* v_unused_3500_; lean_object* v_unused_3501_; 
v_unused_3500_ = lean_ctor_get(v_pos_3489_, 1);
lean_dec(v_unused_3500_);
v_unused_3501_ = lean_ctor_get(v_pos_3489_, 0);
lean_dec(v_unused_3501_);
v___x_3494_ = v_pos_3489_;
v_isShared_3495_ = v_isSharedCheck_3499_;
goto v_resetjp_3493_;
}
else
{
lean_dec(v_pos_3489_);
v___x_3494_ = lean_box(0);
v_isShared_3495_ = v_isSharedCheck_3499_;
goto v_resetjp_3493_;
}
v_resetjp_3493_:
{
lean_object* v___x_3497_; 
if (v_isShared_3495_ == 0)
{
lean_ctor_set_tag(v___x_3494_, 1);
lean_ctor_set(v___x_3494_, 1, v_err_3490_);
lean_ctor_set(v___x_3494_, 0, v_a_3474_);
v___x_3497_ = v___x_3494_;
goto v_reusejp_3496_;
}
else
{
lean_object* v_reuseFailAlloc_3498_; 
v_reuseFailAlloc_3498_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3498_, 0, v_a_3474_);
lean_ctor_set(v_reuseFailAlloc_3498_, 1, v_err_3490_);
v___x_3497_ = v_reuseFailAlloc_3498_;
goto v_reusejp_3496_;
}
v_reusejp_3496_:
{
return v___x_3497_;
}
}
}
else
{
lean_object* v___x_3502_; 
lean_dec(v_err_3490_);
lean_dec_ref(v_a_3474_);
v___x_3502_ = lean_box(0);
v___y_3476_ = v___y_3486_;
v___y_3477_ = v___y_3487_;
v___y_3478_ = v___y_3488_;
v_pos_3479_ = v_pos_3489_;
v_res_3480_ = v___x_3502_;
goto v___jp_3475_;
}
}
v___jp_3503_:
{
lean_object* v___x_3510_; uint8_t v___x_3511_; 
v___x_3510_ = lean_byte_array_size(v_array_3507_);
v___x_3511_ = lean_nat_dec_lt(v_idx_3508_, v___x_3510_);
if (v___x_3511_ == 0)
{
lean_object* v___x_3512_; 
lean_dec_ref(v_array_3507_);
lean_dec_ref(v_config_3473_);
v___x_3512_ = lean_box(0);
v_idx_3485_ = v_idx_3508_;
v___y_3486_ = v___y_3504_;
v___y_3487_ = v_res_3509_;
v___y_3488_ = v___y_3505_;
v_pos_3489_ = v_pos_3506_;
v_err_3490_ = v___x_3512_;
goto v___jp_3484_;
}
else
{
uint8_t v___x_3513_; uint8_t v_got_3514_; uint8_t v___x_3515_; 
v___x_3513_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4);
v_got_3514_ = lean_byte_array_fget(v_array_3507_, v_idx_3508_);
v___x_3515_ = lean_uint8_dec_eq(v_got_3514_, v___x_3513_);
if (v___x_3515_ == 0)
{
lean_object* v___x_3516_; 
lean_dec_ref(v_array_3507_);
lean_dec_ref(v_config_3473_);
v___x_3516_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__4, &l_Std_Http_URI_Parser_parseURI___closed__4_once, _init_l_Std_Http_URI_Parser_parseURI___closed__4);
v_idx_3485_ = v_idx_3508_;
v___y_3486_ = v___y_3504_;
v___y_3487_ = v_res_3509_;
v___y_3488_ = v___y_3505_;
v_pos_3489_ = v_pos_3506_;
v_err_3490_ = v___x_3516_;
goto v___jp_3484_;
}
else
{
lean_object* v___x_3517_; lean_object* v___x_3518_; lean_object* v___x_3519_; lean_object* v___x_3520_; 
lean_dec_ref(v_pos_3506_);
v___x_3517_ = lean_unsigned_to_nat(1u);
v___x_3518_ = lean_nat_add(v_idx_3508_, v___x_3517_);
v___x_3519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3519_, 0, v_array_3507_);
lean_ctor_set(v___x_3519_, 1, v___x_3518_);
v___x_3520_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(v_config_3473_, v___x_3519_);
lean_dec_ref(v_config_3473_);
if (lean_obj_tag(v___x_3520_) == 0)
{
lean_object* v_pos_3521_; lean_object* v_res_3522_; lean_object* v___x_3523_; 
lean_dec(v_idx_3508_);
lean_dec_ref(v_a_3474_);
v_pos_3521_ = lean_ctor_get(v___x_3520_, 0);
lean_inc(v_pos_3521_);
v_res_3522_ = lean_ctor_get(v___x_3520_, 1);
lean_inc(v_res_3522_);
lean_dec_ref_known(v___x_3520_, 2);
v___x_3523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3523_, 0, v_res_3522_);
v___y_3476_ = v___y_3504_;
v___y_3477_ = v_res_3509_;
v___y_3478_ = v___y_3505_;
v_pos_3479_ = v_pos_3521_;
v_res_3480_ = v___x_3523_;
goto v___jp_3475_;
}
else
{
lean_object* v_pos_3524_; lean_object* v_err_3525_; 
v_pos_3524_ = lean_ctor_get(v___x_3520_, 0);
lean_inc(v_pos_3524_);
v_err_3525_ = lean_ctor_get(v___x_3520_, 1);
lean_inc(v_err_3525_);
lean_dec_ref_known(v___x_3520_, 2);
v_idx_3485_ = v_idx_3508_;
v___y_3486_ = v___y_3504_;
v___y_3487_ = v_res_3509_;
v___y_3488_ = v___y_3505_;
v_pos_3489_ = v_pos_3524_;
v_err_3490_ = v_err_3525_;
goto v___jp_3484_;
}
}
}
}
v___jp_3526_:
{
uint8_t v___x_3534_; 
v___x_3534_ = lean_nat_dec_eq(v_idx_3527_, v_idx_3532_);
lean_dec(v_idx_3527_);
if (v___x_3534_ == 0)
{
lean_object* v___x_3535_; 
lean_dec(v_idx_3532_);
lean_dec_ref(v_array_3531_);
lean_dec_ref(v_pos_3530_);
lean_dec_ref(v___y_3529_);
lean_dec_ref(v___y_3528_);
lean_dec_ref(v_config_3473_);
v___x_3535_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3535_, 0, v_a_3474_);
lean_ctor_set(v___x_3535_, 1, v_err_3533_);
return v___x_3535_;
}
else
{
lean_object* v___x_3536_; 
lean_dec(v_err_3533_);
v___x_3536_ = lean_box(0);
v___y_3504_ = v___y_3528_;
v___y_3505_ = v___y_3529_;
v_pos_3506_ = v_pos_3530_;
v_array_3507_ = v_array_3531_;
v_idx_3508_ = v_idx_3532_;
v_res_3509_ = v___x_3536_;
goto v___jp_3503_;
}
}
v___jp_3537_:
{
lean_object* v___x_3539_; 
v___x_3539_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority(v_config_3473_, v_pos_3538_);
if (lean_obj_tag(v___x_3539_) == 0)
{
lean_object* v_pos_3540_; lean_object* v_res_3541_; uint8_t v___x_3542_; lean_object* v___x_3543_; 
v_pos_3540_ = lean_ctor_get(v___x_3539_, 0);
lean_inc(v_pos_3540_);
v_res_3541_ = lean_ctor_get(v___x_3539_, 1);
lean_inc(v_res_3541_);
lean_dec_ref_known(v___x_3539_, 2);
v___x_3542_ = 1;
lean_inc_ref(v_config_3473_);
v___x_3543_ = l_Std_Http_URI_Parser_parsePath(v_config_3473_, v___x_3542_, v___x_3542_, v_pos_3540_);
if (lean_obj_tag(v___x_3543_) == 0)
{
lean_object* v_pos_3544_; lean_object* v_res_3545_; lean_object* v_array_3546_; lean_object* v_idx_3547_; lean_object* v___x_3548_; uint8_t v___x_3549_; 
v_pos_3544_ = lean_ctor_get(v___x_3543_, 0);
lean_inc(v_pos_3544_);
v_res_3545_ = lean_ctor_get(v___x_3543_, 1);
lean_inc(v_res_3545_);
lean_dec_ref_known(v___x_3543_, 2);
v_array_3546_ = lean_ctor_get(v_pos_3544_, 0);
lean_inc_ref(v_array_3546_);
v_idx_3547_ = lean_ctor_get(v_pos_3544_, 1);
lean_inc(v_idx_3547_);
v___x_3548_ = lean_byte_array_size(v_array_3546_);
v___x_3549_ = lean_nat_dec_lt(v_idx_3547_, v___x_3548_);
if (v___x_3549_ == 0)
{
lean_object* v___x_3550_; 
v___x_3550_ = lean_box(0);
lean_inc(v_idx_3547_);
v_idx_3527_ = v_idx_3547_;
v___y_3528_ = v_res_3545_;
v___y_3529_ = v_res_3541_;
v_pos_3530_ = v_pos_3544_;
v_array_3531_ = v_array_3546_;
v_idx_3532_ = v_idx_3547_;
v_err_3533_ = v___x_3550_;
goto v___jp_3526_;
}
else
{
uint8_t v___x_3551_; uint8_t v_got_3552_; uint8_t v___x_3553_; 
v___x_3551_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3);
v_got_3552_ = lean_byte_array_fget(v_array_3546_, v_idx_3547_);
v___x_3553_ = lean_uint8_dec_eq(v_got_3552_, v___x_3551_);
if (v___x_3553_ == 0)
{
lean_object* v___x_3554_; 
v___x_3554_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__11, &l_Std_Http_URI_Parser_parseURI___closed__11_once, _init_l_Std_Http_URI_Parser_parseURI___closed__11);
lean_inc(v_idx_3547_);
v_idx_3527_ = v_idx_3547_;
v___y_3528_ = v_res_3545_;
v___y_3529_ = v_res_3541_;
v_pos_3530_ = v_pos_3544_;
v_array_3531_ = v_array_3546_;
v_idx_3532_ = v_idx_3547_;
v_err_3533_ = v___x_3554_;
goto v___jp_3526_;
}
else
{
lean_object* v___x_3556_; uint8_t v_isShared_3557_; uint8_t v_isSharedCheck_3573_; 
v_isSharedCheck_3573_ = !lean_is_exclusive(v_pos_3544_);
if (v_isSharedCheck_3573_ == 0)
{
lean_object* v_unused_3574_; lean_object* v_unused_3575_; 
v_unused_3574_ = lean_ctor_get(v_pos_3544_, 1);
lean_dec(v_unused_3574_);
v_unused_3575_ = lean_ctor_get(v_pos_3544_, 0);
lean_dec(v_unused_3575_);
v___x_3556_ = v_pos_3544_;
v_isShared_3557_ = v_isSharedCheck_3573_;
goto v_resetjp_3555_;
}
else
{
lean_dec(v_pos_3544_);
v___x_3556_ = lean_box(0);
v_isShared_3557_ = v_isSharedCheck_3573_;
goto v_resetjp_3555_;
}
v_resetjp_3555_:
{
lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3561_; 
v___x_3558_ = lean_unsigned_to_nat(1u);
v___x_3559_ = lean_nat_add(v_idx_3547_, v___x_3558_);
if (v_isShared_3557_ == 0)
{
lean_ctor_set(v___x_3556_, 1, v___x_3559_);
v___x_3561_ = v___x_3556_;
goto v_reusejp_3560_;
}
else
{
lean_object* v_reuseFailAlloc_3572_; 
v_reuseFailAlloc_3572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3572_, 0, v_array_3546_);
lean_ctor_set(v_reuseFailAlloc_3572_, 1, v___x_3559_);
v___x_3561_ = v_reuseFailAlloc_3572_;
goto v_reusejp_3560_;
}
v_reusejp_3560_:
{
lean_object* v___x_3562_; 
lean_inc_ref(v_config_3473_);
v___x_3562_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_3473_, v___x_3561_);
if (lean_obj_tag(v___x_3562_) == 0)
{
lean_object* v_pos_3563_; lean_object* v_res_3564_; lean_object* v_array_3565_; lean_object* v_idx_3566_; lean_object* v___x_3567_; 
lean_dec(v_idx_3547_);
v_pos_3563_ = lean_ctor_get(v___x_3562_, 0);
lean_inc(v_pos_3563_);
v_res_3564_ = lean_ctor_get(v___x_3562_, 1);
lean_inc(v_res_3564_);
lean_dec_ref_known(v___x_3562_, 2);
v_array_3565_ = lean_ctor_get(v_pos_3563_, 0);
lean_inc_ref(v_array_3565_);
v_idx_3566_ = lean_ctor_get(v_pos_3563_, 1);
lean_inc(v_idx_3566_);
v___x_3567_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3567_, 0, v_res_3564_);
v___y_3504_ = v_res_3545_;
v___y_3505_ = v_res_3541_;
v_pos_3506_ = v_pos_3563_;
v_array_3507_ = v_array_3565_;
v_idx_3508_ = v_idx_3566_;
v_res_3509_ = v___x_3567_;
goto v___jp_3503_;
}
else
{
lean_object* v_pos_3568_; lean_object* v_err_3569_; lean_object* v_array_3570_; lean_object* v_idx_3571_; 
v_pos_3568_ = lean_ctor_get(v___x_3562_, 0);
lean_inc(v_pos_3568_);
v_err_3569_ = lean_ctor_get(v___x_3562_, 1);
lean_inc(v_err_3569_);
lean_dec_ref_known(v___x_3562_, 2);
v_array_3570_ = lean_ctor_get(v_pos_3568_, 0);
lean_inc_ref(v_array_3570_);
v_idx_3571_ = lean_ctor_get(v_pos_3568_, 1);
lean_inc(v_idx_3571_);
v_idx_3527_ = v_idx_3547_;
v___y_3528_ = v_res_3545_;
v___y_3529_ = v_res_3541_;
v_pos_3530_ = v_pos_3568_;
v_array_3531_ = v_array_3570_;
v_idx_3532_ = v_idx_3571_;
v_err_3533_ = v_err_3569_;
goto v___jp_3526_;
}
}
}
}
}
}
else
{
lean_object* v_err_3576_; lean_object* v___x_3578_; uint8_t v_isShared_3579_; uint8_t v_isSharedCheck_3583_; 
lean_dec(v_res_3541_);
lean_dec_ref(v_config_3473_);
v_err_3576_ = lean_ctor_get(v___x_3543_, 1);
v_isSharedCheck_3583_ = !lean_is_exclusive(v___x_3543_);
if (v_isSharedCheck_3583_ == 0)
{
lean_object* v_unused_3584_; 
v_unused_3584_ = lean_ctor_get(v___x_3543_, 0);
lean_dec(v_unused_3584_);
v___x_3578_ = v___x_3543_;
v_isShared_3579_ = v_isSharedCheck_3583_;
goto v_resetjp_3577_;
}
else
{
lean_inc(v_err_3576_);
lean_dec(v___x_3543_);
v___x_3578_ = lean_box(0);
v_isShared_3579_ = v_isSharedCheck_3583_;
goto v_resetjp_3577_;
}
v_resetjp_3577_:
{
lean_object* v___x_3581_; 
if (v_isShared_3579_ == 0)
{
lean_ctor_set(v___x_3578_, 0, v_a_3474_);
v___x_3581_ = v___x_3578_;
goto v_reusejp_3580_;
}
else
{
lean_object* v_reuseFailAlloc_3582_; 
v_reuseFailAlloc_3582_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3582_, 0, v_a_3474_);
lean_ctor_set(v_reuseFailAlloc_3582_, 1, v_err_3576_);
v___x_3581_ = v_reuseFailAlloc_3582_;
goto v_reusejp_3580_;
}
v_reusejp_3580_:
{
return v___x_3581_;
}
}
}
}
else
{
lean_object* v_err_3585_; lean_object* v___x_3587_; uint8_t v_isShared_3588_; uint8_t v_isSharedCheck_3592_; 
lean_dec_ref(v_config_3473_);
v_err_3585_ = lean_ctor_get(v___x_3539_, 1);
v_isSharedCheck_3592_ = !lean_is_exclusive(v___x_3539_);
if (v_isSharedCheck_3592_ == 0)
{
lean_object* v_unused_3593_; 
v_unused_3593_ = lean_ctor_get(v___x_3539_, 0);
lean_dec(v_unused_3593_);
v___x_3587_ = v___x_3539_;
v_isShared_3588_ = v_isSharedCheck_3592_;
goto v_resetjp_3586_;
}
else
{
lean_inc(v_err_3585_);
lean_dec(v___x_3539_);
v___x_3587_ = lean_box(0);
v_isShared_3588_ = v_isSharedCheck_3592_;
goto v_resetjp_3586_;
}
v_resetjp_3586_:
{
lean_object* v___x_3590_; 
if (v_isShared_3588_ == 0)
{
lean_ctor_set(v___x_3587_, 0, v_a_3474_);
v___x_3590_ = v___x_3587_;
goto v_reusejp_3589_;
}
else
{
lean_object* v_reuseFailAlloc_3591_; 
v_reuseFailAlloc_3591_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3591_, 0, v_a_3474_);
lean_ctor_set(v_reuseFailAlloc_3591_, 1, v_err_3585_);
v___x_3590_ = v_reuseFailAlloc_3591_;
goto v_reusejp_3589_;
}
v_reusejp_3589_:
{
return v___x_3590_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath(lean_object* v_config_3607_, lean_object* v_a_3608_){
_start:
{
uint8_t v___x_3609_; uint8_t v___x_3610_; lean_object* v___x_3611_; 
v___x_3609_ = 0;
v___x_3610_ = 1;
lean_inc_ref(v_config_3607_);
v___x_3611_ = l_Std_Http_URI_Parser_parsePath(v_config_3607_, v___x_3609_, v___x_3610_, v_a_3608_);
if (lean_obj_tag(v___x_3611_) == 0)
{
lean_object* v_pos_3612_; lean_object* v_res_3613_; lean_object* v___x_3615_; uint8_t v_isShared_3616_; uint8_t v_isSharedCheck_3694_; 
v_pos_3612_ = lean_ctor_get(v___x_3611_, 0);
v_res_3613_ = lean_ctor_get(v___x_3611_, 1);
v_isSharedCheck_3694_ = !lean_is_exclusive(v___x_3611_);
if (v_isSharedCheck_3694_ == 0)
{
v___x_3615_ = v___x_3611_;
v_isShared_3616_ = v_isSharedCheck_3694_;
goto v_resetjp_3614_;
}
else
{
lean_inc(v_res_3613_);
lean_inc(v_pos_3612_);
lean_dec(v___x_3611_);
v___x_3615_ = lean_box(0);
v_isShared_3616_ = v_isSharedCheck_3694_;
goto v_resetjp_3614_;
}
v_resetjp_3614_:
{
lean_object* v___y_3618_; lean_object* v_pos_3619_; lean_object* v_res_3620_; lean_object* v_idx_3627_; lean_object* v___y_3628_; lean_object* v_pos_3629_; lean_object* v_err_3630_; lean_object* v_pos_3636_; lean_object* v_array_3637_; lean_object* v_idx_3638_; lean_object* v_res_3639_; lean_object* v_array_3656_; lean_object* v_idx_3657_; lean_object* v_pos_3659_; lean_object* v_array_3660_; lean_object* v_idx_3661_; lean_object* v_err_3662_; lean_object* v___x_3666_; uint8_t v___x_3667_; 
v_array_3656_ = lean_ctor_get(v_pos_3612_, 0);
lean_inc_ref(v_array_3656_);
v_idx_3657_ = lean_ctor_get(v_pos_3612_, 1);
lean_inc(v_idx_3657_);
v___x_3666_ = lean_byte_array_size(v_array_3656_);
v___x_3667_ = lean_nat_dec_lt(v_idx_3657_, v___x_3666_);
if (v___x_3667_ == 0)
{
lean_object* v___x_3668_; 
v___x_3668_ = lean_box(0);
lean_inc(v_idx_3657_);
v_pos_3659_ = v_pos_3612_;
v_array_3660_ = v_array_3656_;
v_idx_3661_ = v_idx_3657_;
v_err_3662_ = v___x_3668_;
goto v___jp_3658_;
}
else
{
uint8_t v___x_3669_; uint8_t v_got_3670_; uint8_t v___x_3671_; 
v___x_3669_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3);
v_got_3670_ = lean_byte_array_fget(v_array_3656_, v_idx_3657_);
v___x_3671_ = lean_uint8_dec_eq(v_got_3670_, v___x_3669_);
if (v___x_3671_ == 0)
{
lean_object* v___x_3672_; 
v___x_3672_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__11, &l_Std_Http_URI_Parser_parseURI___closed__11_once, _init_l_Std_Http_URI_Parser_parseURI___closed__11);
lean_inc(v_idx_3657_);
v_pos_3659_ = v_pos_3612_;
v_array_3660_ = v_array_3656_;
v_idx_3661_ = v_idx_3657_;
v_err_3662_ = v___x_3672_;
goto v___jp_3658_;
}
else
{
lean_object* v___x_3674_; uint8_t v_isShared_3675_; uint8_t v_isSharedCheck_3691_; 
v_isSharedCheck_3691_ = !lean_is_exclusive(v_pos_3612_);
if (v_isSharedCheck_3691_ == 0)
{
lean_object* v_unused_3692_; lean_object* v_unused_3693_; 
v_unused_3692_ = lean_ctor_get(v_pos_3612_, 1);
lean_dec(v_unused_3692_);
v_unused_3693_ = lean_ctor_get(v_pos_3612_, 0);
lean_dec(v_unused_3693_);
v___x_3674_ = v_pos_3612_;
v_isShared_3675_ = v_isSharedCheck_3691_;
goto v_resetjp_3673_;
}
else
{
lean_dec(v_pos_3612_);
v___x_3674_ = lean_box(0);
v_isShared_3675_ = v_isSharedCheck_3691_;
goto v_resetjp_3673_;
}
v_resetjp_3673_:
{
lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3679_; 
v___x_3676_ = lean_unsigned_to_nat(1u);
v___x_3677_ = lean_nat_add(v_idx_3657_, v___x_3676_);
if (v_isShared_3675_ == 0)
{
lean_ctor_set(v___x_3674_, 1, v___x_3677_);
v___x_3679_ = v___x_3674_;
goto v_reusejp_3678_;
}
else
{
lean_object* v_reuseFailAlloc_3690_; 
v_reuseFailAlloc_3690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3690_, 0, v_array_3656_);
lean_ctor_set(v_reuseFailAlloc_3690_, 1, v___x_3677_);
v___x_3679_ = v_reuseFailAlloc_3690_;
goto v_reusejp_3678_;
}
v_reusejp_3678_:
{
lean_object* v___x_3680_; 
lean_inc_ref(v_config_3607_);
v___x_3680_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_3607_, v___x_3679_);
if (lean_obj_tag(v___x_3680_) == 0)
{
lean_object* v_pos_3681_; lean_object* v_res_3682_; lean_object* v_array_3683_; lean_object* v_idx_3684_; lean_object* v___x_3685_; 
lean_dec(v_idx_3657_);
v_pos_3681_ = lean_ctor_get(v___x_3680_, 0);
lean_inc(v_pos_3681_);
v_res_3682_ = lean_ctor_get(v___x_3680_, 1);
lean_inc(v_res_3682_);
lean_dec_ref_known(v___x_3680_, 2);
v_array_3683_ = lean_ctor_get(v_pos_3681_, 0);
lean_inc_ref(v_array_3683_);
v_idx_3684_ = lean_ctor_get(v_pos_3681_, 1);
lean_inc(v_idx_3684_);
v___x_3685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3685_, 0, v_res_3682_);
v_pos_3636_ = v_pos_3681_;
v_array_3637_ = v_array_3683_;
v_idx_3638_ = v_idx_3684_;
v_res_3639_ = v___x_3685_;
goto v___jp_3635_;
}
else
{
lean_object* v_pos_3686_; lean_object* v_err_3687_; lean_object* v_array_3688_; lean_object* v_idx_3689_; 
v_pos_3686_ = lean_ctor_get(v___x_3680_, 0);
lean_inc(v_pos_3686_);
v_err_3687_ = lean_ctor_get(v___x_3680_, 1);
lean_inc(v_err_3687_);
lean_dec_ref_known(v___x_3680_, 2);
v_array_3688_ = lean_ctor_get(v_pos_3686_, 0);
lean_inc_ref(v_array_3688_);
v_idx_3689_ = lean_ctor_get(v_pos_3686_, 1);
lean_inc(v_idx_3689_);
v_pos_3659_ = v_pos_3686_;
v_array_3660_ = v_array_3688_;
v_idx_3661_ = v_idx_3689_;
v_err_3662_ = v_err_3687_;
goto v___jp_3658_;
}
}
}
}
}
v___jp_3617_:
{
lean_object* v___x_3621_; lean_object* v___x_3622_; lean_object* v___x_3624_; 
v___x_3621_ = lean_box(0);
v___x_3622_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3622_, 0, v___x_3621_);
lean_ctor_set(v___x_3622_, 1, v_res_3613_);
lean_ctor_set(v___x_3622_, 2, v___y_3618_);
lean_ctor_set(v___x_3622_, 3, v_res_3620_);
if (v_isShared_3616_ == 0)
{
lean_ctor_set(v___x_3615_, 1, v___x_3622_);
lean_ctor_set(v___x_3615_, 0, v_pos_3619_);
v___x_3624_ = v___x_3615_;
goto v_reusejp_3623_;
}
else
{
lean_object* v_reuseFailAlloc_3625_; 
v_reuseFailAlloc_3625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3625_, 0, v_pos_3619_);
lean_ctor_set(v_reuseFailAlloc_3625_, 1, v___x_3622_);
v___x_3624_ = v_reuseFailAlloc_3625_;
goto v_reusejp_3623_;
}
v_reusejp_3623_:
{
return v___x_3624_;
}
}
v___jp_3626_:
{
lean_object* v_idx_3631_; uint8_t v___x_3632_; 
v_idx_3631_ = lean_ctor_get(v_pos_3629_, 1);
v___x_3632_ = lean_nat_dec_eq(v_idx_3627_, v_idx_3631_);
lean_dec(v_idx_3627_);
if (v___x_3632_ == 0)
{
lean_object* v___x_3633_; 
lean_dec(v___y_3628_);
lean_del_object(v___x_3615_);
lean_dec(v_res_3613_);
v___x_3633_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3633_, 0, v_pos_3629_);
lean_ctor_set(v___x_3633_, 1, v_err_3630_);
return v___x_3633_;
}
else
{
lean_object* v___x_3634_; 
lean_dec(v_err_3630_);
v___x_3634_ = lean_box(0);
v___y_3618_ = v___y_3628_;
v_pos_3619_ = v_pos_3629_;
v_res_3620_ = v___x_3634_;
goto v___jp_3617_;
}
}
v___jp_3635_:
{
lean_object* v___x_3640_; uint8_t v___x_3641_; 
v___x_3640_ = lean_byte_array_size(v_array_3637_);
v___x_3641_ = lean_nat_dec_lt(v_idx_3638_, v___x_3640_);
if (v___x_3641_ == 0)
{
lean_object* v___x_3642_; 
lean_dec_ref(v_array_3637_);
lean_dec_ref(v_config_3607_);
v___x_3642_ = lean_box(0);
v_idx_3627_ = v_idx_3638_;
v___y_3628_ = v_res_3639_;
v_pos_3629_ = v_pos_3636_;
v_err_3630_ = v___x_3642_;
goto v___jp_3626_;
}
else
{
uint8_t v___x_3643_; uint8_t v_got_3644_; uint8_t v___x_3645_; 
v___x_3643_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4);
v_got_3644_ = lean_byte_array_fget(v_array_3637_, v_idx_3638_);
v___x_3645_ = lean_uint8_dec_eq(v_got_3644_, v___x_3643_);
if (v___x_3645_ == 0)
{
lean_object* v___x_3646_; 
lean_dec_ref(v_array_3637_);
lean_dec_ref(v_config_3607_);
v___x_3646_ = lean_obj_once(&l_Std_Http_URI_Parser_parseURI___closed__4, &l_Std_Http_URI_Parser_parseURI___closed__4_once, _init_l_Std_Http_URI_Parser_parseURI___closed__4);
v_idx_3627_ = v_idx_3638_;
v___y_3628_ = v_res_3639_;
v_pos_3629_ = v_pos_3636_;
v_err_3630_ = v___x_3646_;
goto v___jp_3626_;
}
else
{
lean_object* v___x_3647_; lean_object* v___x_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; 
lean_dec_ref(v_pos_3636_);
v___x_3647_ = lean_unsigned_to_nat(1u);
v___x_3648_ = lean_nat_add(v_idx_3638_, v___x_3647_);
v___x_3649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3649_, 0, v_array_3637_);
lean_ctor_set(v___x_3649_, 1, v___x_3648_);
v___x_3650_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(v_config_3607_, v___x_3649_);
lean_dec_ref(v_config_3607_);
if (lean_obj_tag(v___x_3650_) == 0)
{
lean_object* v_pos_3651_; lean_object* v_res_3652_; lean_object* v___x_3653_; 
lean_dec(v_idx_3638_);
v_pos_3651_ = lean_ctor_get(v___x_3650_, 0);
lean_inc(v_pos_3651_);
v_res_3652_ = lean_ctor_get(v___x_3650_, 1);
lean_inc(v_res_3652_);
lean_dec_ref_known(v___x_3650_, 2);
v___x_3653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3653_, 0, v_res_3652_);
v___y_3618_ = v_res_3639_;
v_pos_3619_ = v_pos_3651_;
v_res_3620_ = v___x_3653_;
goto v___jp_3617_;
}
else
{
lean_object* v_pos_3654_; lean_object* v_err_3655_; 
v_pos_3654_ = lean_ctor_get(v___x_3650_, 0);
lean_inc(v_pos_3654_);
v_err_3655_ = lean_ctor_get(v___x_3650_, 1);
lean_inc(v_err_3655_);
lean_dec_ref_known(v___x_3650_, 2);
v_idx_3627_ = v_idx_3638_;
v___y_3628_ = v_res_3639_;
v_pos_3629_ = v_pos_3654_;
v_err_3630_ = v_err_3655_;
goto v___jp_3626_;
}
}
}
}
v___jp_3658_:
{
uint8_t v___x_3663_; 
v___x_3663_ = lean_nat_dec_eq(v_idx_3657_, v_idx_3661_);
lean_dec(v_idx_3657_);
if (v___x_3663_ == 0)
{
lean_object* v___x_3664_; 
lean_dec(v_idx_3661_);
lean_dec_ref(v_array_3660_);
lean_del_object(v___x_3615_);
lean_dec(v_res_3613_);
lean_dec_ref(v_config_3607_);
v___x_3664_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3664_, 0, v_pos_3659_);
lean_ctor_set(v___x_3664_, 1, v_err_3662_);
return v___x_3664_;
}
else
{
lean_object* v___x_3665_; 
lean_dec(v_err_3662_);
v___x_3665_ = lean_box(0);
v_pos_3636_ = v_pos_3659_;
v_array_3637_ = v_array_3660_;
v_idx_3638_ = v_idx_3661_;
v_res_3639_ = v___x_3665_;
goto v___jp_3635_;
}
}
}
}
else
{
lean_object* v_pos_3695_; lean_object* v_err_3696_; lean_object* v___x_3698_; uint8_t v_isShared_3699_; uint8_t v_isSharedCheck_3703_; 
lean_dec_ref(v_config_3607_);
v_pos_3695_ = lean_ctor_get(v___x_3611_, 0);
v_err_3696_ = lean_ctor_get(v___x_3611_, 1);
v_isSharedCheck_3703_ = !lean_is_exclusive(v___x_3611_);
if (v_isSharedCheck_3703_ == 0)
{
v___x_3698_ = v___x_3611_;
v_isShared_3699_ = v_isSharedCheck_3703_;
goto v_resetjp_3697_;
}
else
{
lean_inc(v_err_3696_);
lean_inc(v_pos_3695_);
lean_dec(v___x_3611_);
v___x_3698_ = lean_box(0);
v_isShared_3699_ = v_isSharedCheck_3703_;
goto v_resetjp_3697_;
}
v_resetjp_3697_:
{
lean_object* v___x_3701_; 
if (v_isShared_3699_ == 0)
{
v___x_3701_ = v___x_3698_;
goto v_reusejp_3700_;
}
else
{
lean_object* v_reuseFailAlloc_3702_; 
v_reuseFailAlloc_3702_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3702_, 0, v_pos_3695_);
lean_ctor_set(v_reuseFailAlloc_3702_, 1, v_err_3696_);
v___x_3701_ = v_reuseFailAlloc_3702_;
goto v_reusejp_3700_;
}
v_reusejp_3700_:
{
return v___x_3701_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_relative(lean_object* v_config_3704_, lean_object* v_a_3705_){
_start:
{
lean_object* v___y_3707_; lean_object* v___x_3727_; 
lean_inc_ref(v_a_3705_);
lean_inc_ref(v_config_3704_);
v___x_3727_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority(v_config_3704_, v_a_3705_);
if (lean_obj_tag(v___x_3727_) == 0)
{
lean_dec_ref(v_a_3705_);
lean_dec_ref(v_config_3704_);
v___y_3707_ = v___x_3727_;
goto v___jp_3706_;
}
else
{
lean_object* v_pos_3728_; lean_object* v_idx_3729_; lean_object* v_idx_3730_; uint8_t v___x_3731_; 
v_pos_3728_ = lean_ctor_get(v___x_3727_, 0);
lean_inc(v_pos_3728_);
v_idx_3729_ = lean_ctor_get(v_a_3705_, 1);
lean_inc(v_idx_3729_);
lean_dec_ref(v_a_3705_);
v_idx_3730_ = lean_ctor_get(v_pos_3728_, 1);
v___x_3731_ = lean_nat_dec_eq(v_idx_3729_, v_idx_3730_);
lean_dec(v_idx_3729_);
if (v___x_3731_ == 0)
{
lean_dec(v_pos_3728_);
lean_dec_ref(v_config_3704_);
v___y_3707_ = v___x_3727_;
goto v___jp_3706_;
}
else
{
lean_object* v___x_3732_; 
lean_dec_ref_known(v___x_3727_, 2);
v___x_3732_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath(v_config_3704_, v_pos_3728_);
v___y_3707_ = v___x_3732_;
goto v___jp_3706_;
}
}
v___jp_3706_:
{
if (lean_obj_tag(v___y_3707_) == 0)
{
lean_object* v_pos_3708_; lean_object* v_res_3709_; lean_object* v___x_3711_; uint8_t v_isShared_3712_; uint8_t v_isSharedCheck_3717_; 
v_pos_3708_ = lean_ctor_get(v___y_3707_, 0);
v_res_3709_ = lean_ctor_get(v___y_3707_, 1);
v_isSharedCheck_3717_ = !lean_is_exclusive(v___y_3707_);
if (v_isSharedCheck_3717_ == 0)
{
v___x_3711_ = v___y_3707_;
v_isShared_3712_ = v_isSharedCheck_3717_;
goto v_resetjp_3710_;
}
else
{
lean_inc(v_res_3709_);
lean_inc(v_pos_3708_);
lean_dec(v___y_3707_);
v___x_3711_ = lean_box(0);
v_isShared_3712_ = v_isSharedCheck_3717_;
goto v_resetjp_3710_;
}
v_resetjp_3710_:
{
lean_object* v___x_3713_; lean_object* v___x_3715_; 
v___x_3713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3713_, 0, v_res_3709_);
if (v_isShared_3712_ == 0)
{
lean_ctor_set(v___x_3711_, 1, v___x_3713_);
v___x_3715_ = v___x_3711_;
goto v_reusejp_3714_;
}
else
{
lean_object* v_reuseFailAlloc_3716_; 
v_reuseFailAlloc_3716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3716_, 0, v_pos_3708_);
lean_ctor_set(v_reuseFailAlloc_3716_, 1, v___x_3713_);
v___x_3715_ = v_reuseFailAlloc_3716_;
goto v_reusejp_3714_;
}
v_reusejp_3714_:
{
return v___x_3715_;
}
}
}
else
{
lean_object* v_pos_3718_; lean_object* v_err_3719_; lean_object* v___x_3721_; uint8_t v_isShared_3722_; uint8_t v_isSharedCheck_3726_; 
v_pos_3718_ = lean_ctor_get(v___y_3707_, 0);
v_err_3719_ = lean_ctor_get(v___y_3707_, 1);
v_isSharedCheck_3726_ = !lean_is_exclusive(v___y_3707_);
if (v_isSharedCheck_3726_ == 0)
{
v___x_3721_ = v___y_3707_;
v_isShared_3722_ = v_isSharedCheck_3726_;
goto v_resetjp_3720_;
}
else
{
lean_inc(v_err_3719_);
lean_inc(v_pos_3718_);
lean_dec(v___y_3707_);
v___x_3721_ = lean_box(0);
v_isShared_3722_ = v_isSharedCheck_3726_;
goto v_resetjp_3720_;
}
v_resetjp_3720_:
{
lean_object* v___x_3724_; 
if (v_isShared_3722_ == 0)
{
v___x_3724_ = v___x_3721_;
goto v_reusejp_3723_;
}
else
{
lean_object* v_reuseFailAlloc_3725_; 
v_reuseFailAlloc_3725_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3725_, 0, v_pos_3718_);
lean_ctor_set(v_reuseFailAlloc_3725_, 1, v_err_3719_);
v___x_3724_ = v_reuseFailAlloc_3725_;
goto v_reusejp_3723_;
}
v_reusejp_3723_:
{
return v___x_3724_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseURIReference(lean_object* v_config_3733_, lean_object* v_a_3734_){
_start:
{
lean_object* v___y_3736_; lean_object* v_pos_3737_; lean_object* v___x_3742_; 
lean_inc_ref(v_a_3734_);
lean_inc_ref(v_config_3733_);
v___x_3742_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_uri(v_config_3733_, v_a_3734_);
if (lean_obj_tag(v___x_3742_) == 0)
{
if (lean_obj_tag(v___x_3742_) == 0)
{
lean_dec_ref(v_a_3734_);
lean_dec_ref(v_config_3733_);
return v___x_3742_;
}
else
{
lean_object* v_pos_3743_; 
v_pos_3743_ = lean_ctor_get(v___x_3742_, 0);
lean_inc(v_pos_3743_);
v___y_3736_ = v___x_3742_;
v_pos_3737_ = v_pos_3743_;
goto v___jp_3735_;
}
}
else
{
lean_object* v_err_3744_; lean_object* v___x_3746_; uint8_t v_isShared_3747_; uint8_t v_isSharedCheck_3751_; 
v_err_3744_ = lean_ctor_get(v___x_3742_, 1);
v_isSharedCheck_3751_ = !lean_is_exclusive(v___x_3742_);
if (v_isSharedCheck_3751_ == 0)
{
lean_object* v_unused_3752_; 
v_unused_3752_ = lean_ctor_get(v___x_3742_, 0);
lean_dec(v_unused_3752_);
v___x_3746_ = v___x_3742_;
v_isShared_3747_ = v_isSharedCheck_3751_;
goto v_resetjp_3745_;
}
else
{
lean_inc(v_err_3744_);
lean_dec(v___x_3742_);
v___x_3746_ = lean_box(0);
v_isShared_3747_ = v_isSharedCheck_3751_;
goto v_resetjp_3745_;
}
v_resetjp_3745_:
{
lean_object* v___x_3749_; 
lean_inc_ref(v_a_3734_);
if (v_isShared_3747_ == 0)
{
lean_ctor_set(v___x_3746_, 0, v_a_3734_);
v___x_3749_ = v___x_3746_;
goto v_reusejp_3748_;
}
else
{
lean_object* v_reuseFailAlloc_3750_; 
v_reuseFailAlloc_3750_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3750_, 0, v_a_3734_);
lean_ctor_set(v_reuseFailAlloc_3750_, 1, v_err_3744_);
v___x_3749_ = v_reuseFailAlloc_3750_;
goto v_reusejp_3748_;
}
v_reusejp_3748_:
{
lean_inc_ref(v_a_3734_);
v___y_3736_ = v___x_3749_;
v_pos_3737_ = v_a_3734_;
goto v___jp_3735_;
}
}
}
v___jp_3735_:
{
lean_object* v_idx_3738_; lean_object* v_idx_3739_; uint8_t v___x_3740_; 
v_idx_3738_ = lean_ctor_get(v_a_3734_, 1);
lean_inc(v_idx_3738_);
lean_dec_ref(v_a_3734_);
v_idx_3739_ = lean_ctor_get(v_pos_3737_, 1);
v___x_3740_ = lean_nat_dec_eq(v_idx_3738_, v_idx_3739_);
lean_dec(v_idx_3738_);
if (v___x_3740_ == 0)
{
lean_dec_ref(v_pos_3737_);
lean_dec_ref(v_config_3733_);
return v___y_3736_;
}
else
{
lean_object* v___x_3741_; 
lean_dec_ref(v___y_3736_);
v___x_3741_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_relative(v_config_3733_, v_pos_3737_);
return v___x_3741_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseHostHeader(lean_object* v_config_3759_, lean_object* v_a_3760_){
_start:
{
lean_object* v___x_3761_; 
v___x_3761_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost(v_config_3759_, v_a_3760_);
if (lean_obj_tag(v___x_3761_) == 0)
{
lean_object* v_pos_3762_; lean_object* v_res_3763_; lean_object* v___x_3765_; uint8_t v_isShared_3766_; uint8_t v_isSharedCheck_3836_; 
v_pos_3762_ = lean_ctor_get(v___x_3761_, 0);
v_res_3763_ = lean_ctor_get(v___x_3761_, 1);
v_isSharedCheck_3836_ = !lean_is_exclusive(v___x_3761_);
if (v_isSharedCheck_3836_ == 0)
{
v___x_3765_ = v___x_3761_;
v_isShared_3766_ = v_isSharedCheck_3836_;
goto v_resetjp_3764_;
}
else
{
lean_inc(v_res_3763_);
lean_inc(v_pos_3762_);
lean_dec(v___x_3761_);
v___x_3765_ = lean_box(0);
v_isShared_3766_ = v_isSharedCheck_3836_;
goto v_resetjp_3764_;
}
v_resetjp_3764_:
{
lean_object* v_port_3768_; lean_object* v___y_3769_; lean_object* v_pos_3783_; lean_object* v_pos_3786_; lean_object* v_array_3787_; lean_object* v_idx_3788_; lean_object* v_array_3794_; lean_object* v_idx_3795_; lean_object* v___x_3796_; uint8_t v___x_3797_; 
v_array_3794_ = lean_ctor_get(v_pos_3762_, 0);
v_idx_3795_ = lean_ctor_get(v_pos_3762_, 1);
v___x_3796_ = lean_byte_array_size(v_array_3794_);
v___x_3797_ = lean_nat_dec_lt(v_idx_3795_, v___x_3796_);
if (v___x_3797_ == 0)
{
v_pos_3783_ = v_pos_3762_;
goto v___jp_3782_;
}
else
{
uint8_t v___x_3798_; uint8_t v___x_3799_; uint8_t v___x_3800_; 
v___x_3798_ = lean_byte_array_fget(v_array_3794_, v_idx_3795_);
v___x_3799_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___closed__12);
v___x_3800_ = lean_uint8_dec_eq(v___x_3798_, v___x_3799_);
if (v___x_3800_ == 0)
{
v_pos_3783_ = v_pos_3762_;
goto v___jp_3782_;
}
else
{
if (v___x_3797_ == 0)
{
lean_object* v___x_3801_; lean_object* v___x_3802_; 
lean_del_object(v___x_3765_);
lean_dec(v_res_3763_);
v___x_3801_ = lean_box(0);
v___x_3802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3802_, 0, v_pos_3762_);
lean_ctor_set(v___x_3802_, 1, v___x_3801_);
return v___x_3802_;
}
else
{
if (v___x_3800_ == 0)
{
lean_object* v___x_3803_; lean_object* v___x_3804_; 
lean_del_object(v___x_3765_);
lean_dec(v_res_3763_);
v___x_3803_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__9);
v___x_3804_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3804_, 0, v_pos_3762_);
lean_ctor_set(v___x_3804_, 1, v___x_3803_);
return v___x_3804_;
}
else
{
lean_object* v___x_3806_; uint8_t v_isShared_3807_; uint8_t v_isSharedCheck_3833_; 
lean_inc(v_idx_3795_);
lean_inc_ref(v_array_3794_);
v_isSharedCheck_3833_ = !lean_is_exclusive(v_pos_3762_);
if (v_isSharedCheck_3833_ == 0)
{
lean_object* v_unused_3834_; lean_object* v_unused_3835_; 
v_unused_3834_ = lean_ctor_get(v_pos_3762_, 1);
lean_dec(v_unused_3834_);
v_unused_3835_ = lean_ctor_get(v_pos_3762_, 0);
lean_dec(v_unused_3835_);
v___x_3806_ = v_pos_3762_;
v_isShared_3807_ = v_isSharedCheck_3833_;
goto v_resetjp_3805_;
}
else
{
lean_dec(v_pos_3762_);
v___x_3806_ = lean_box(0);
v_isShared_3807_ = v_isSharedCheck_3833_;
goto v_resetjp_3805_;
}
v_resetjp_3805_:
{
lean_object* v___x_3808_; lean_object* v___x_3809_; lean_object* v___x_3811_; 
v___x_3808_ = lean_unsigned_to_nat(1u);
v___x_3809_ = lean_nat_add(v_idx_3795_, v___x_3808_);
lean_dec(v_idx_3795_);
lean_inc(v___x_3809_);
lean_inc_ref(v_array_3794_);
if (v_isShared_3807_ == 0)
{
lean_ctor_set(v___x_3806_, 1, v___x_3809_);
v___x_3811_ = v___x_3806_;
goto v_reusejp_3810_;
}
else
{
lean_object* v_reuseFailAlloc_3832_; 
v_reuseFailAlloc_3832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3832_, 0, v_array_3794_);
lean_ctor_set(v_reuseFailAlloc_3832_, 1, v___x_3809_);
v___x_3811_ = v_reuseFailAlloc_3832_;
goto v_reusejp_3810_;
}
v_reusejp_3810_:
{
uint8_t v___x_3812_; 
v___x_3812_ = lean_nat_dec_lt(v___x_3809_, v___x_3796_);
if (v___x_3812_ == 0)
{
v_pos_3786_ = v___x_3811_;
v_array_3787_ = v_array_3794_;
v_idx_3788_ = v___x_3809_;
goto v___jp_3785_;
}
else
{
uint8_t v___x_3813_; uint8_t v___x_3814_; uint8_t v___x_3815_; 
v___x_3813_ = lean_byte_array_fget(v_array_3794_, v___x_3809_);
v___x_3814_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__7);
v___x_3815_ = lean_uint8_dec_le(v___x_3814_, v___x_3813_);
if (v___x_3815_ == 0)
{
v_pos_3786_ = v___x_3811_;
v_array_3787_ = v_array_3794_;
v_idx_3788_ = v___x_3809_;
goto v___jp_3785_;
}
else
{
uint8_t v___x_3816_; uint8_t v___x_3817_; 
v___x_3816_ = lean_uint8_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___closed__8);
v___x_3817_ = lean_uint8_dec_le(v___x_3813_, v___x_3816_);
if (v___x_3817_ == 0)
{
v_pos_3786_ = v___x_3811_;
v_array_3787_ = v_array_3794_;
v_idx_3788_ = v___x_3809_;
goto v___jp_3785_;
}
else
{
lean_object* v___x_3818_; 
lean_dec(v___x_3809_);
lean_dec_ref(v_array_3794_);
v___x_3818_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(v___x_3811_);
if (lean_obj_tag(v___x_3818_) == 0)
{
lean_object* v_pos_3819_; lean_object* v_res_3820_; lean_object* v___x_3821_; uint16_t v___x_3822_; 
v_pos_3819_ = lean_ctor_get(v___x_3818_, 0);
lean_inc(v_pos_3819_);
v_res_3820_ = lean_ctor_get(v___x_3818_, 1);
lean_inc(v_res_3820_);
lean_dec_ref_known(v___x_3818_, 2);
v___x_3821_ = lean_alloc_ctor(2, 0, 2);
v___x_3822_ = lean_unbox(v_res_3820_);
lean_dec(v_res_3820_);
lean_ctor_set_uint16(v___x_3821_, 0, v___x_3822_);
v_port_3768_ = v___x_3821_;
v___y_3769_ = v_pos_3819_;
goto v___jp_3767_;
}
else
{
lean_object* v_pos_3823_; lean_object* v_err_3824_; lean_object* v___x_3826_; uint8_t v_isShared_3827_; uint8_t v_isSharedCheck_3831_; 
lean_del_object(v___x_3765_);
lean_dec(v_res_3763_);
v_pos_3823_ = lean_ctor_get(v___x_3818_, 0);
v_err_3824_ = lean_ctor_get(v___x_3818_, 1);
v_isSharedCheck_3831_ = !lean_is_exclusive(v___x_3818_);
if (v_isSharedCheck_3831_ == 0)
{
v___x_3826_ = v___x_3818_;
v_isShared_3827_ = v_isSharedCheck_3831_;
goto v_resetjp_3825_;
}
else
{
lean_inc(v_err_3824_);
lean_inc(v_pos_3823_);
lean_dec(v___x_3818_);
v___x_3826_ = lean_box(0);
v_isShared_3827_ = v_isSharedCheck_3831_;
goto v_resetjp_3825_;
}
v_resetjp_3825_:
{
lean_object* v___x_3829_; 
if (v_isShared_3827_ == 0)
{
v___x_3829_ = v___x_3826_;
goto v_reusejp_3828_;
}
else
{
lean_object* v_reuseFailAlloc_3830_; 
v_reuseFailAlloc_3830_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3830_, 0, v_pos_3823_);
lean_ctor_set(v_reuseFailAlloc_3830_, 1, v_err_3824_);
v___x_3829_ = v_reuseFailAlloc_3830_;
goto v_reusejp_3828_;
}
v_reusejp_3828_:
{
return v___x_3829_;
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
v___jp_3767_:
{
lean_object* v_array_3770_; lean_object* v_idx_3771_; lean_object* v___x_3772_; uint8_t v___x_3773_; 
v_array_3770_ = lean_ctor_get(v___y_3769_, 0);
v_idx_3771_ = lean_ctor_get(v___y_3769_, 1);
v___x_3772_ = lean_byte_array_size(v_array_3770_);
v___x_3773_ = lean_nat_dec_lt(v_idx_3771_, v___x_3772_);
if (v___x_3773_ == 0)
{
lean_object* v___x_3774_; lean_object* v___x_3776_; 
v___x_3774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3774_, 0, v_res_3763_);
lean_ctor_set(v___x_3774_, 1, v_port_3768_);
if (v_isShared_3766_ == 0)
{
lean_ctor_set(v___x_3765_, 1, v___x_3774_);
lean_ctor_set(v___x_3765_, 0, v___y_3769_);
v___x_3776_ = v___x_3765_;
goto v_reusejp_3775_;
}
else
{
lean_object* v_reuseFailAlloc_3777_; 
v_reuseFailAlloc_3777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3777_, 0, v___y_3769_);
lean_ctor_set(v_reuseFailAlloc_3777_, 1, v___x_3774_);
v___x_3776_ = v_reuseFailAlloc_3777_;
goto v_reusejp_3775_;
}
v_reusejp_3775_:
{
return v___x_3776_;
}
}
else
{
lean_object* v___x_3778_; lean_object* v___x_3780_; 
lean_dec(v_port_3768_);
lean_dec(v_res_3763_);
v___x_3778_ = ((lean_object*)(l_Std_Http_URI_Parser_parseHostHeader___closed__1));
if (v_isShared_3766_ == 0)
{
lean_ctor_set_tag(v___x_3765_, 1);
lean_ctor_set(v___x_3765_, 1, v___x_3778_);
lean_ctor_set(v___x_3765_, 0, v___y_3769_);
v___x_3780_ = v___x_3765_;
goto v_reusejp_3779_;
}
else
{
lean_object* v_reuseFailAlloc_3781_; 
v_reuseFailAlloc_3781_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3781_, 0, v___y_3769_);
lean_ctor_set(v_reuseFailAlloc_3781_, 1, v___x_3778_);
v___x_3780_ = v_reuseFailAlloc_3781_;
goto v_reusejp_3779_;
}
v_reusejp_3779_:
{
return v___x_3780_;
}
}
}
v___jp_3782_:
{
lean_object* v___x_3784_; 
v___x_3784_ = lean_box(0);
v_port_3768_ = v___x_3784_;
v___y_3769_ = v_pos_3783_;
goto v___jp_3767_;
}
v___jp_3785_:
{
lean_object* v___x_3789_; uint8_t v___x_3790_; 
v___x_3789_ = lean_byte_array_size(v_array_3787_);
lean_dec_ref(v_array_3787_);
v___x_3790_ = lean_nat_dec_lt(v_idx_3788_, v___x_3789_);
lean_dec(v_idx_3788_);
if (v___x_3790_ == 0)
{
lean_object* v___x_3791_; 
v___x_3791_ = lean_box(1);
v_port_3768_ = v___x_3791_;
v___y_3769_ = v_pos_3786_;
goto v___jp_3767_;
}
else
{
lean_object* v___x_3792_; lean_object* v___x_3793_; 
lean_del_object(v___x_3765_);
lean_dec(v_res_3763_);
v___x_3792_ = ((lean_object*)(l_Std_Http_URI_Parser_parseHostHeader___closed__3));
v___x_3793_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3793_, 0, v_pos_3786_);
lean_ctor_set(v___x_3793_, 1, v___x_3792_);
return v___x_3793_;
}
}
}
}
else
{
lean_object* v_pos_3837_; lean_object* v_err_3838_; lean_object* v___x_3840_; uint8_t v_isShared_3841_; uint8_t v_isSharedCheck_3845_; 
v_pos_3837_ = lean_ctor_get(v___x_3761_, 0);
v_err_3838_ = lean_ctor_get(v___x_3761_, 1);
v_isSharedCheck_3845_ = !lean_is_exclusive(v___x_3761_);
if (v_isSharedCheck_3845_ == 0)
{
v___x_3840_ = v___x_3761_;
v_isShared_3841_ = v_isSharedCheck_3845_;
goto v_resetjp_3839_;
}
else
{
lean_inc(v_err_3838_);
lean_inc(v_pos_3837_);
lean_dec(v___x_3761_);
v___x_3840_ = lean_box(0);
v_isShared_3841_ = v_isSharedCheck_3845_;
goto v_resetjp_3839_;
}
v_resetjp_3839_:
{
lean_object* v___x_3843_; 
if (v_isShared_3841_ == 0)
{
v___x_3843_ = v___x_3840_;
goto v_reusejp_3842_;
}
else
{
lean_object* v_reuseFailAlloc_3844_; 
v_reuseFailAlloc_3844_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3844_, 0, v_pos_3837_);
lean_ctor_set(v_reuseFailAlloc_3844_, 1, v_err_3838_);
v___x_3843_ = v_reuseFailAlloc_3844_;
goto v_reusejp_3842_;
}
v_reusejp_3842_:
{
return v___x_3843_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseHostHeader___boxed(lean_object* v_config_3846_, lean_object* v_a_3847_){
_start:
{
lean_object* v_res_3848_; 
v_res_3848_ = l_Std_Http_URI_Parser_parseHostHeader(v_config_3846_, v_a_3847_);
lean_dec_ref(v_config_3846_);
return v_res_3848_;
}
}
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Parsec_ByteArray(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_URI_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_URI_Config(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_URI_Parser(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec_ByteArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_URI_Parser(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* initialize_Std_Internal_Parsec_ByteArray(uint8_t builtin);
lean_object* initialize_Std_Http_Data_URI_Basic(uint8_t builtin);
lean_object* initialize_Std_Http_Data_URI_Config(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_URI_Parser(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Parsec_ByteArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_URI_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_URI_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_URI_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_URI_Parser(builtin);
}
#ifdef __cplusplus
}
#endif
