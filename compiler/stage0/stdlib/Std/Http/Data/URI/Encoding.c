// Lean compiler output
// Module: Std.Http.Data.URI.Encoding
// Imports: import Init.Grind import Init.While import Init.Data.SInt.Lemmas import Init.Data.UInt.Lemmas import Init.Data.UInt.Bitwise import Init.Data.Array.Lemmas public import Init.Data.String.Basic public import Std.Http.Internal.Char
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
uint8_t lean_uint32_to_uint8(uint32_t);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
extern lean_object* l_ByteArray_empty;
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
uint8_t lean_uint8_add(uint8_t, uint8_t);
uint8_t lean_uint8_shift_left(uint8_t, uint8_t);
uint8_t lean_string_validate_utf8(lean_object*);
uint8_t lean_uint8_shift_right(uint8_t, uint8_t);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
uint8_t lean_uint8_land(uint8_t, uint8_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_data(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_ByteArray_decEq___boxed(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_byte_array_mk(lean_object*);
uint64_t lean_byte_array_hash(lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_ByteArray_hash___boxed(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_URI_isEncodedChar___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_isEncodedChar___closed__0;
static lean_once_cell_t l_Std_Http_URI_isEncodedChar___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_isEncodedChar___closed__1;
static lean_once_cell_t l_Std_Http_URI_isEncodedChar___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_isEncodedChar___closed__2;
static lean_once_cell_t l_Std_Http_URI_isEncodedChar___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_isEncodedChar___closed__3;
static lean_once_cell_t l_Std_Http_URI_isEncodedChar___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_isEncodedChar___closed__4;
static lean_once_cell_t l_Std_Http_URI_isEncodedChar___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_isEncodedChar___closed__5;
static lean_once_cell_t l_Std_Http_URI_isEncodedChar___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_isEncodedChar___closed__6;
LEAN_EXPORT uint8_t l_Std_Http_URI_isEncodedChar(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_isEncodedChar___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_URI_isEncodedQueryChar___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_isEncodedQueryChar___closed__0;
LEAN_EXPORT uint8_t l_Std_Http_URI_isEncodedQueryChar(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_isEncodedQueryChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__0 = (const lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__0_value;
static const lean_closure_object l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__1 = (const lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__1_value;
static const lean_closure_object l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__2 = (const lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__2_value;
static const lean_closure_object l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__3 = (const lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__3_value;
static const lean_closure_object l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__4 = (const lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__4_value;
static const lean_closure_object l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__5 = (const lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__5_value;
static const lean_closure_object l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__6 = (const lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__6_value;
static const lean_ctor_object l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__0_value),((lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__1_value)}};
static const lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__7 = (const lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__7_value;
static const lean_ctor_object l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__7_value),((lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__2_value),((lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__3_value),((lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__4_value),((lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__5_value)}};
static const lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__8 = (const lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__8_value;
static const lean_ctor_object l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__8_value),((lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__6_value)}};
static const lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__9 = (const lean_object*)&l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__9_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedChars(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_isValidPercentEncoding(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_isValidPercentEncoding___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_hexDigit(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigitToUInt8_x3f(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigitToUInt8_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__List_toByteArray_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__List_toByteArray_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_encode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_encode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Std.Http.Data.URI.Encoding"};
static const lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__0_value;
static const lean_string_object l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Std.Http.URI.EncodedString.ofByteArray!"};
static const lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__1 = (const lean_object*)&l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__1_value;
static const lean_string_object l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid encoded string"};
static const lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__2 = (const lean_object*)&l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__2_value;
static lean_once_cell_t l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg___lam__0(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedString_instToString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedString_instToString___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedString_instToString___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedString_instToString___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_URI_EncodedString_decode___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_EncodedString_decode___redArg___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Std.Http.URI.EncodedQueryString.ofByteArray!"};
static const lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__0_value;
static const lean_string_object l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "invalid encoded query string"};
static const lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__1 = (const lean_object*)&l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__1_value;
static lean_once_cell_t l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0___closed__0;
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_encode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_encode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringEncodedQueryString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___boxed(lean_object*);
static const lean_sarray_object l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_sarray_object) + 1, .m_other = 1, .m_tag = 248}, .m_size = 1, .m_capacity = 1, .m_data = {0}};
static const lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint64_t l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1;
static const lean_sarray_object l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_sarray_object) + 1, .m_other = 1, .m_tag = 248}, .m_size = 1, .m_capacity = 1, .m_data = {1}};
static const lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__2 = (const lean_object*)&l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3;
LEAN_EXPORT uint64_t l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16;
static lean_once_cell_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17;
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_encode___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedSegment_encode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedSegment_encode___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedSegment_encode___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedSegment_encode___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_encode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_encode___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_ofByteArray_x21(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_decode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_decode___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__0;
static lean_once_cell_t l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__1;
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedFragment_encode___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_encode___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedFragment_encode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedFragment_encode___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedFragment_encode___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedFragment_encode___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_encode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_encode___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_ofByteArray_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_ofByteArray_x21(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_decode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_decode___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedUserInfo_encode___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_encode___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedUserInfo_encode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedUserInfo_encode___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedUserInfo_encode___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedUserInfo_encode___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_encode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_encode___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_ofByteArray_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_ofByteArray_x21(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_decode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_decode___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedQueryParam_encode___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_encode___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedQueryParam_encode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedQueryParam_encode___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedQueryParam_encode___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedQueryParam_encode___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_encode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_encode___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x21(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_fromString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_fromString_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_decode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_decode___boxed(lean_object*);
static uint8_t _init_l_Std_Http_URI_isEncodedChar___closed__0(void){
_start:
{
uint32_t v___x_1_; uint8_t v___x_2_; 
v___x_1_ = 37;
v___x_2_ = lean_uint32_to_uint8(v___x_1_);
return v___x_2_;
}
}
static uint8_t _init_l_Std_Http_URI_isEncodedChar___closed__1(void){
_start:
{
uint32_t v___x_3_; uint8_t v___x_4_; 
v___x_3_ = 65;
v___x_4_ = lean_uint32_to_uint8(v___x_3_);
return v___x_4_;
}
}
static uint8_t _init_l_Std_Http_URI_isEncodedChar___closed__2(void){
_start:
{
uint32_t v___x_5_; uint8_t v___x_6_; 
v___x_5_ = 70;
v___x_6_ = lean_uint32_to_uint8(v___x_5_);
return v___x_6_;
}
}
static uint8_t _init_l_Std_Http_URI_isEncodedChar___closed__3(void){
_start:
{
uint32_t v___x_7_; uint8_t v___x_8_; 
v___x_7_ = 97;
v___x_8_ = lean_uint32_to_uint8(v___x_7_);
return v___x_8_;
}
}
static uint8_t _init_l_Std_Http_URI_isEncodedChar___closed__4(void){
_start:
{
uint32_t v___x_9_; uint8_t v___x_10_; 
v___x_9_ = 102;
v___x_10_ = lean_uint32_to_uint8(v___x_9_);
return v___x_10_;
}
}
static uint8_t _init_l_Std_Http_URI_isEncodedChar___closed__5(void){
_start:
{
uint32_t v___x_11_; uint8_t v___x_12_; 
v___x_11_ = 48;
v___x_12_ = lean_uint32_to_uint8(v___x_11_);
return v___x_12_;
}
}
static uint8_t _init_l_Std_Http_URI_isEncodedChar___closed__6(void){
_start:
{
uint32_t v___x_13_; uint8_t v___x_14_; 
v___x_13_ = 57;
v___x_14_ = lean_uint32_to_uint8(v___x_13_);
return v___x_14_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_isEncodedChar(lean_object* v_rule_15_, uint8_t v_c_16_){
_start:
{
uint8_t v___x_30_; uint8_t v___x_31_; 
v___x_30_ = 128;
v___x_31_ = lean_uint8_dec_lt(v_c_16_, v___x_30_);
if (v___x_31_ == 0)
{
lean_dec_ref(v_rule_15_);
return v___x_31_;
}
else
{
lean_object* v___x_32_; lean_object* v___x_33_; uint8_t v___x_34_; 
v___x_32_ = lean_box(v_c_16_);
v___x_33_ = lean_apply_1(v_rule_15_, v___x_32_);
v___x_34_ = lean_unbox(v___x_33_);
if (v___x_34_ == 0)
{
uint8_t v___x_35_; uint8_t v___x_36_; 
v___x_35_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__5, &l_Std_Http_URI_isEncodedChar___closed__5_once, _init_l_Std_Http_URI_isEncodedChar___closed__5);
v___x_36_ = lean_uint8_dec_le(v___x_35_, v_c_16_);
if (v___x_36_ == 0)
{
goto v___jp_25_;
}
else
{
uint8_t v___x_37_; uint8_t v___x_38_; 
v___x_37_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__6, &l_Std_Http_URI_isEncodedChar___closed__6_once, _init_l_Std_Http_URI_isEncodedChar___closed__6);
v___x_38_ = lean_uint8_dec_le(v_c_16_, v___x_37_);
if (v___x_38_ == 0)
{
goto v___jp_25_;
}
else
{
return v___x_38_;
}
}
}
else
{
uint8_t v___x_39_; 
v___x_39_ = lean_unbox(v___x_33_);
return v___x_39_;
}
}
v___jp_17_:
{
uint8_t v___x_18_; uint8_t v___x_19_; 
v___x_18_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__0, &l_Std_Http_URI_isEncodedChar___closed__0_once, _init_l_Std_Http_URI_isEncodedChar___closed__0);
v___x_19_ = lean_uint8_dec_eq(v_c_16_, v___x_18_);
return v___x_19_;
}
v___jp_20_:
{
uint8_t v___x_21_; uint8_t v___x_22_; 
v___x_21_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__1, &l_Std_Http_URI_isEncodedChar___closed__1_once, _init_l_Std_Http_URI_isEncodedChar___closed__1);
v___x_22_ = lean_uint8_dec_le(v___x_21_, v_c_16_);
if (v___x_22_ == 0)
{
goto v___jp_17_;
}
else
{
uint8_t v___x_23_; uint8_t v___x_24_; 
v___x_23_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__2, &l_Std_Http_URI_isEncodedChar___closed__2_once, _init_l_Std_Http_URI_isEncodedChar___closed__2);
v___x_24_ = lean_uint8_dec_le(v_c_16_, v___x_23_);
if (v___x_24_ == 0)
{
goto v___jp_17_;
}
else
{
return v___x_24_;
}
}
}
v___jp_25_:
{
uint8_t v___x_26_; uint8_t v___x_27_; 
v___x_26_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__3, &l_Std_Http_URI_isEncodedChar___closed__3_once, _init_l_Std_Http_URI_isEncodedChar___closed__3);
v___x_27_ = lean_uint8_dec_le(v___x_26_, v_c_16_);
if (v___x_27_ == 0)
{
goto v___jp_20_;
}
else
{
uint8_t v___x_28_; uint8_t v___x_29_; 
v___x_28_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__4, &l_Std_Http_URI_isEncodedChar___closed__4_once, _init_l_Std_Http_URI_isEncodedChar___closed__4);
v___x_29_ = lean_uint8_dec_le(v_c_16_, v___x_28_);
if (v___x_29_ == 0)
{
goto v___jp_20_;
}
else
{
return v___x_29_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_isEncodedChar___boxed(lean_object* v_rule_40_, lean_object* v_c_41_){
_start:
{
uint8_t v_c_boxed_42_; uint8_t v_res_43_; lean_object* v_r_44_; 
v_c_boxed_42_ = lean_unbox(v_c_41_);
v_res_43_ = l_Std_Http_URI_isEncodedChar(v_rule_40_, v_c_boxed_42_);
v_r_44_ = lean_box(v_res_43_);
return v_r_44_;
}
}
static uint8_t _init_l_Std_Http_URI_isEncodedQueryChar___closed__0(void){
_start:
{
uint32_t v___x_45_; uint8_t v___x_46_; 
v___x_45_ = 43;
v___x_46_ = lean_uint32_to_uint8(v___x_45_);
return v___x_46_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_isEncodedQueryChar(lean_object* v_rule_47_, uint8_t v_c_48_){
_start:
{
uint8_t v___x_49_; 
v___x_49_ = l_Std_Http_URI_isEncodedChar(v_rule_47_, v_c_48_);
if (v___x_49_ == 0)
{
uint8_t v___x_50_; uint8_t v___x_51_; 
v___x_50_ = lean_uint8_once(&l_Std_Http_URI_isEncodedQueryChar___closed__0, &l_Std_Http_URI_isEncodedQueryChar___closed__0_once, _init_l_Std_Http_URI_isEncodedQueryChar___closed__0);
v___x_51_ = lean_uint8_dec_eq(v_c_48_, v___x_50_);
return v___x_51_;
}
else
{
return v___x_49_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_isEncodedQueryChar___boxed(lean_object* v_rule_52_, lean_object* v_c_53_){
_start:
{
uint8_t v_c_boxed_54_; uint8_t v_res_55_; lean_object* v_r_56_; 
v_c_boxed_54_ = lean_unbox(v_c_53_);
v_res_55_ = l_Std_Http_URI_isEncodedQueryChar(v_rule_52_, v_c_boxed_54_);
v_r_56_ = lean_box(v_res_55_);
return v_r_56_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0(lean_object* v_r_57_, uint8_t v___x_58_, uint8_t v_v_59_){
_start:
{
uint8_t v___x_60_; 
v___x_60_ = l_Std_Http_URI_isEncodedChar(v_r_57_, v_v_59_);
if (v___x_60_ == 0)
{
return v___x_58_;
}
else
{
uint8_t v___x_61_; 
v___x_61_ = 0;
return v___x_61_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0___boxed(lean_object* v_r_62_, lean_object* v___x_63_, lean_object* v_v_64_){
_start:
{
uint8_t v___x_61__boxed_65_; uint8_t v_v_boxed_66_; uint8_t v_res_67_; lean_object* v_r_68_; 
v___x_61__boxed_65_ = lean_unbox(v___x_63_);
v_v_boxed_66_ = lean_unbox(v_v_64_);
v_res_67_ = l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0(v_r_62_, v___x_61__boxed_65_, v_v_boxed_66_);
v_r_68_ = lean_box(v_res_67_);
return v_r_68_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedChars(lean_object* v_r_88_, lean_object* v_s_89_){
_start:
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; uint8_t v___x_94_; 
v___x_90_ = lean_byte_array_data(v_s_89_);
v___x_91_ = lean_unsigned_to_nat(0u);
v___x_92_ = lean_array_get_size(v___x_90_);
v___x_93_ = ((lean_object*)(l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__9));
v___x_94_ = lean_nat_dec_lt(v___x_91_, v___x_92_);
if (v___x_94_ == 0)
{
uint8_t v___x_95_; 
lean_dec_ref(v___x_90_);
lean_dec_ref(v_r_88_);
v___x_95_ = 1;
return v___x_95_;
}
else
{
if (v___x_94_ == 0)
{
lean_dec_ref(v___x_90_);
lean_dec_ref(v_r_88_);
return v___x_94_;
}
else
{
lean_object* v___x_96_; lean_object* v___f_97_; size_t v___x_98_; size_t v___x_99_; lean_object* v___x_100_; uint8_t v___x_101_; 
v___x_96_ = lean_box(v___x_94_);
v___f_97_ = lean_alloc_closure((void*)(l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0___boxed), 3, 2);
lean_closure_set(v___f_97_, 0, v_r_88_);
lean_closure_set(v___f_97_, 1, v___x_96_);
v___x_98_ = ((size_t)0ULL);
v___x_99_ = lean_usize_of_nat(v___x_92_);
v___x_100_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_93_, v___f_97_, v___x_90_, v___x_98_, v___x_99_);
v___x_101_ = lean_unbox(v___x_100_);
lean_dec(v___x_100_);
if (v___x_101_ == 0)
{
return v___x_94_;
}
else
{
uint8_t v___x_102_; 
v___x_102_ = 0;
return v___x_102_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___boxed(lean_object* v_r_103_, lean_object* v_s_104_){
_start:
{
uint8_t v_res_105_; lean_object* v_r_106_; 
v_res_105_ = l_Std_Http_URI_instDecidableIsAllowedEncodedChars(v_r_103_, v_s_104_);
v_r_106_ = lean_box(v_res_105_);
return v_r_106_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0(lean_object* v_r_107_, uint8_t v___x_108_, uint8_t v_v_109_){
_start:
{
uint8_t v___x_110_; 
v___x_110_ = l_Std_Http_URI_isEncodedQueryChar(v_r_107_, v_v_109_);
if (v___x_110_ == 0)
{
return v___x_108_;
}
else
{
uint8_t v___x_111_; 
v___x_111_ = 0;
return v___x_111_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0___boxed(lean_object* v_r_112_, lean_object* v___x_113_, lean_object* v_v_114_){
_start:
{
uint8_t v___x_61__boxed_115_; uint8_t v_v_boxed_116_; uint8_t v_res_117_; lean_object* v_r_118_; 
v___x_61__boxed_115_ = lean_unbox(v___x_113_);
v_v_boxed_116_ = lean_unbox(v_v_114_);
v_res_117_ = l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0(v_r_112_, v___x_61__boxed_115_, v_v_boxed_116_);
v_r_118_ = lean_box(v_res_117_);
return v_r_118_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars(lean_object* v_r_119_, lean_object* v_s_120_){
_start:
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; uint8_t v___x_125_; 
v___x_121_ = lean_byte_array_data(v_s_120_);
v___x_122_ = lean_unsigned_to_nat(0u);
v___x_123_ = lean_array_get_size(v___x_121_);
v___x_124_ = ((lean_object*)(l_Std_Http_URI_instDecidableIsAllowedEncodedChars___closed__9));
v___x_125_ = lean_nat_dec_lt(v___x_122_, v___x_123_);
if (v___x_125_ == 0)
{
uint8_t v___x_126_; 
lean_dec_ref(v___x_121_);
lean_dec_ref(v_r_119_);
v___x_126_ = 1;
return v___x_126_;
}
else
{
if (v___x_125_ == 0)
{
lean_dec_ref(v___x_121_);
lean_dec_ref(v_r_119_);
return v___x_125_;
}
else
{
lean_object* v___x_127_; lean_object* v___f_128_; size_t v___x_129_; size_t v___x_130_; lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_127_ = lean_box(v___x_125_);
v___f_128_ = lean_alloc_closure((void*)(l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0___boxed), 3, 2);
lean_closure_set(v___f_128_, 0, v_r_119_);
lean_closure_set(v___f_128_, 1, v___x_127_);
v___x_129_ = ((size_t)0ULL);
v___x_130_ = lean_usize_of_nat(v___x_123_);
v___x_131_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_124_, v___f_128_, v___x_121_, v___x_129_, v___x_130_);
v___x_132_ = lean_unbox(v___x_131_);
lean_dec(v___x_131_);
if (v___x_132_ == 0)
{
return v___x_125_;
}
else
{
uint8_t v___x_133_; 
v___x_133_ = 0;
return v___x_133_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___boxed(lean_object* v_r_134_, lean_object* v_s_135_){
_start:
{
uint8_t v_res_136_; lean_object* v_r_137_; 
v_res_136_ = l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars(v_r_134_, v_s_135_);
v_r_137_ = lean_box(v_res_136_);
return v_r_137_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop(lean_object* v_ba_138_, lean_object* v_i_139_){
_start:
{
lean_object* v___x_144_; uint8_t v___x_145_; 
v___x_144_ = lean_byte_array_size(v_ba_138_);
v___x_145_ = lean_nat_dec_lt(v_i_139_, v___x_144_);
if (v___x_145_ == 0)
{
uint8_t v___x_146_; 
lean_dec(v_i_139_);
v___x_146_ = 1;
return v___x_146_;
}
else
{
uint8_t v_c_147_; uint8_t v___x_148_; uint8_t v___x_149_; 
v_c_147_ = lean_byte_array_fget(v_ba_138_, v_i_139_);
v___x_148_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__0, &l_Std_Http_URI_isEncodedChar___closed__0_once, _init_l_Std_Http_URI_isEncodedChar___closed__0);
v___x_149_ = lean_uint8_dec_eq(v_c_147_, v___x_148_);
if (v___x_149_ == 0)
{
lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_150_ = lean_unsigned_to_nat(1u);
v___x_151_ = lean_nat_add(v_i_139_, v___x_150_);
lean_dec(v_i_139_);
v_i_139_ = v___x_151_;
goto _start;
}
else
{
lean_object* v___x_153_; lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_153_ = lean_unsigned_to_nat(2u);
v___x_154_ = lean_nat_add(v_i_139_, v___x_153_);
v___x_155_ = lean_nat_dec_lt(v___x_154_, v___x_144_);
if (v___x_155_ == 0)
{
lean_dec(v___x_154_);
lean_dec(v_i_139_);
return v___x_155_;
}
else
{
lean_object* v___x_156_; lean_object* v___x_157_; uint8_t v_d1_158_; uint8_t v_d2_159_; uint8_t v___x_185_; uint8_t v___x_186_; 
v___x_156_ = lean_unsigned_to_nat(1u);
v___x_157_ = lean_nat_add(v_i_139_, v___x_156_);
v_d1_158_ = lean_byte_array_fget(v_ba_138_, v___x_157_);
lean_dec(v___x_157_);
v_d2_159_ = lean_byte_array_fget(v_ba_138_, v___x_154_);
lean_dec(v___x_154_);
v___x_185_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__5, &l_Std_Http_URI_isEncodedChar___closed__5_once, _init_l_Std_Http_URI_isEncodedChar___closed__5);
v___x_186_ = lean_uint8_dec_le(v___x_185_, v_d1_158_);
if (v___x_186_ == 0)
{
goto v___jp_180_;
}
else
{
uint8_t v___x_187_; uint8_t v___x_188_; 
v___x_187_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__6, &l_Std_Http_URI_isEncodedChar___closed__6_once, _init_l_Std_Http_URI_isEncodedChar___closed__6);
v___x_188_ = lean_uint8_dec_le(v_d1_158_, v___x_187_);
if (v___x_188_ == 0)
{
goto v___jp_180_;
}
else
{
goto v___jp_170_;
}
}
v___jp_160_:
{
uint8_t v___x_161_; uint8_t v___x_162_; 
v___x_161_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__1, &l_Std_Http_URI_isEncodedChar___closed__1_once, _init_l_Std_Http_URI_isEncodedChar___closed__1);
v___x_162_ = lean_uint8_dec_le(v___x_161_, v_d2_159_);
if (v___x_162_ == 0)
{
lean_dec(v_i_139_);
return v___x_162_;
}
else
{
uint8_t v___x_163_; uint8_t v___x_164_; 
v___x_163_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__2, &l_Std_Http_URI_isEncodedChar___closed__2_once, _init_l_Std_Http_URI_isEncodedChar___closed__2);
v___x_164_ = lean_uint8_dec_le(v_d2_159_, v___x_163_);
if (v___x_164_ == 0)
{
lean_dec(v_i_139_);
return v___x_164_;
}
else
{
goto v___jp_140_;
}
}
}
v___jp_165_:
{
uint8_t v___x_166_; uint8_t v___x_167_; 
v___x_166_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__3, &l_Std_Http_URI_isEncodedChar___closed__3_once, _init_l_Std_Http_URI_isEncodedChar___closed__3);
v___x_167_ = lean_uint8_dec_le(v___x_166_, v_d2_159_);
if (v___x_167_ == 0)
{
goto v___jp_160_;
}
else
{
uint8_t v___x_168_; uint8_t v___x_169_; 
v___x_168_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__4, &l_Std_Http_URI_isEncodedChar___closed__4_once, _init_l_Std_Http_URI_isEncodedChar___closed__4);
v___x_169_ = lean_uint8_dec_le(v_d2_159_, v___x_168_);
if (v___x_169_ == 0)
{
goto v___jp_160_;
}
else
{
goto v___jp_140_;
}
}
}
v___jp_170_:
{
uint8_t v___x_171_; uint8_t v___x_172_; 
v___x_171_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__5, &l_Std_Http_URI_isEncodedChar___closed__5_once, _init_l_Std_Http_URI_isEncodedChar___closed__5);
v___x_172_ = lean_uint8_dec_le(v___x_171_, v_d2_159_);
if (v___x_172_ == 0)
{
goto v___jp_165_;
}
else
{
uint8_t v___x_173_; uint8_t v___x_174_; 
v___x_173_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__6, &l_Std_Http_URI_isEncodedChar___closed__6_once, _init_l_Std_Http_URI_isEncodedChar___closed__6);
v___x_174_ = lean_uint8_dec_le(v_d2_159_, v___x_173_);
if (v___x_174_ == 0)
{
goto v___jp_165_;
}
else
{
goto v___jp_140_;
}
}
}
v___jp_175_:
{
uint8_t v___x_176_; uint8_t v___x_177_; 
v___x_176_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__1, &l_Std_Http_URI_isEncodedChar___closed__1_once, _init_l_Std_Http_URI_isEncodedChar___closed__1);
v___x_177_ = lean_uint8_dec_le(v___x_176_, v_d1_158_);
if (v___x_177_ == 0)
{
lean_dec(v_i_139_);
return v___x_177_;
}
else
{
uint8_t v___x_178_; uint8_t v___x_179_; 
v___x_178_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__2, &l_Std_Http_URI_isEncodedChar___closed__2_once, _init_l_Std_Http_URI_isEncodedChar___closed__2);
v___x_179_ = lean_uint8_dec_le(v_d1_158_, v___x_178_);
if (v___x_179_ == 0)
{
lean_dec(v_i_139_);
return v___x_179_;
}
else
{
goto v___jp_170_;
}
}
}
v___jp_180_:
{
uint8_t v___x_181_; uint8_t v___x_182_; 
v___x_181_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__3, &l_Std_Http_URI_isEncodedChar___closed__3_once, _init_l_Std_Http_URI_isEncodedChar___closed__3);
v___x_182_ = lean_uint8_dec_le(v___x_181_, v_d1_158_);
if (v___x_182_ == 0)
{
goto v___jp_175_;
}
else
{
uint8_t v___x_183_; uint8_t v___x_184_; 
v___x_183_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__4, &l_Std_Http_URI_isEncodedChar___closed__4_once, _init_l_Std_Http_URI_isEncodedChar___closed__4);
v___x_184_ = lean_uint8_dec_le(v_d1_158_, v___x_183_);
if (v___x_184_ == 0)
{
goto v___jp_175_;
}
else
{
goto v___jp_170_;
}
}
}
}
}
}
v___jp_140_:
{
lean_object* v___x_141_; lean_object* v___x_142_; 
v___x_141_ = lean_unsigned_to_nat(3u);
v___x_142_ = lean_nat_add(v_i_139_, v___x_141_);
lean_dec(v_i_139_);
v_i_139_ = v___x_142_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___boxed(lean_object* v_ba_189_, lean_object* v_i_190_){
_start:
{
uint8_t v_res_191_; lean_object* v_r_192_; 
v_res_191_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop(v_ba_189_, v_i_190_);
lean_dec_ref(v_ba_189_);
v_r_192_ = lean_box(v_res_191_);
return v_r_192_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_isValidPercentEncoding(lean_object* v_ba_193_){
_start:
{
lean_object* v___x_194_; uint8_t v___x_195_; 
v___x_194_ = lean_unsigned_to_nat(0u);
v___x_195_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop(v_ba_193_, v___x_194_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_isValidPercentEncoding___boxed(lean_object* v_ba_196_){
_start:
{
uint8_t v_res_197_; lean_object* v_r_198_; 
v_res_197_ = l_Std_Http_URI_isValidPercentEncoding(v_ba_196_);
lean_dec_ref(v_ba_196_);
v_r_198_ = lean_box(v_res_197_);
return v_r_198_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_hexDigit(uint8_t v_n_199_){
_start:
{
uint8_t v___x_200_; uint8_t v___x_201_; 
v___x_200_ = 10;
v___x_201_ = lean_uint8_dec_lt(v_n_199_, v___x_200_);
if (v___x_201_ == 0)
{
uint8_t v___x_202_; uint8_t v___x_203_; uint8_t v___x_204_; 
v___x_202_ = lean_uint8_sub(v_n_199_, v___x_200_);
v___x_203_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__1, &l_Std_Http_URI_isEncodedChar___closed__1_once, _init_l_Std_Http_URI_isEncodedChar___closed__1);
v___x_204_ = lean_uint8_add(v___x_202_, v___x_203_);
return v___x_204_;
}
else
{
uint8_t v___x_205_; uint8_t v___x_206_; 
v___x_205_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__5, &l_Std_Http_URI_isEncodedChar___closed__5_once, _init_l_Std_Http_URI_isEncodedChar___closed__5);
v___x_206_ = lean_uint8_add(v_n_199_, v___x_205_);
return v___x_206_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigit___boxed(lean_object* v_n_207_){
_start:
{
uint8_t v_n_boxed_208_; uint8_t v_res_209_; lean_object* v_r_210_; 
v_n_boxed_208_ = lean_unbox(v_n_207_);
v_res_209_ = l_Std_Http_URI_hexDigit(v_n_boxed_208_);
v_r_210_ = lean_box(v_res_209_);
return v_r_210_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigitToUInt8_x3f(uint8_t v_c_211_){
_start:
{
uint8_t v___x_234_; uint8_t v___x_235_; 
v___x_234_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__5, &l_Std_Http_URI_isEncodedChar___closed__5_once, _init_l_Std_Http_URI_isEncodedChar___closed__5);
v___x_235_ = lean_uint8_dec_le(v___x_234_, v_c_211_);
if (v___x_235_ == 0)
{
goto v___jp_224_;
}
else
{
uint8_t v___x_236_; uint8_t v___x_237_; 
v___x_236_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__6, &l_Std_Http_URI_isEncodedChar___closed__6_once, _init_l_Std_Http_URI_isEncodedChar___closed__6);
v___x_237_ = lean_uint8_dec_le(v_c_211_, v___x_236_);
if (v___x_237_ == 0)
{
goto v___jp_224_;
}
else
{
uint8_t v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_238_ = lean_uint8_sub(v_c_211_, v___x_234_);
v___x_239_ = lean_box(v___x_238_);
v___x_240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_240_, 0, v___x_239_);
return v___x_240_;
}
}
v___jp_212_:
{
uint8_t v___x_213_; uint8_t v___x_214_; 
v___x_213_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__1, &l_Std_Http_URI_isEncodedChar___closed__1_once, _init_l_Std_Http_URI_isEncodedChar___closed__1);
v___x_214_ = lean_uint8_dec_le(v___x_213_, v_c_211_);
if (v___x_214_ == 0)
{
lean_object* v___x_215_; 
v___x_215_ = lean_box(0);
return v___x_215_;
}
else
{
uint8_t v___x_216_; uint8_t v___x_217_; 
v___x_216_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__2, &l_Std_Http_URI_isEncodedChar___closed__2_once, _init_l_Std_Http_URI_isEncodedChar___closed__2);
v___x_217_ = lean_uint8_dec_le(v_c_211_, v___x_216_);
if (v___x_217_ == 0)
{
lean_object* v___x_218_; 
v___x_218_ = lean_box(0);
return v___x_218_;
}
else
{
uint8_t v___x_219_; uint8_t v___x_220_; uint8_t v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v___x_219_ = lean_uint8_sub(v_c_211_, v___x_213_);
v___x_220_ = 10;
v___x_221_ = lean_uint8_add(v___x_219_, v___x_220_);
v___x_222_ = lean_box(v___x_221_);
v___x_223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_223_, 0, v___x_222_);
return v___x_223_;
}
}
}
v___jp_224_:
{
uint8_t v___x_225_; uint8_t v___x_226_; 
v___x_225_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__3, &l_Std_Http_URI_isEncodedChar___closed__3_once, _init_l_Std_Http_URI_isEncodedChar___closed__3);
v___x_226_ = lean_uint8_dec_le(v___x_225_, v_c_211_);
if (v___x_226_ == 0)
{
goto v___jp_212_;
}
else
{
uint8_t v___x_227_; uint8_t v___x_228_; 
v___x_227_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__4, &l_Std_Http_URI_isEncodedChar___closed__4_once, _init_l_Std_Http_URI_isEncodedChar___closed__4);
v___x_228_ = lean_uint8_dec_le(v_c_211_, v___x_227_);
if (v___x_228_ == 0)
{
goto v___jp_212_;
}
else
{
uint8_t v___x_229_; uint8_t v___x_230_; uint8_t v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_229_ = lean_uint8_sub(v_c_211_, v___x_225_);
v___x_230_ = 10;
v___x_231_ = lean_uint8_add(v___x_229_, v___x_230_);
v___x_232_ = lean_box(v___x_231_);
v___x_233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_233_, 0, v___x_232_);
return v___x_233_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigitToUInt8_x3f___boxed(lean_object* v_c_241_){
_start:
{
uint8_t v_c_boxed_242_; lean_object* v_res_243_; 
v_c_boxed_242_ = lean_unbox(v_c_241_);
v_res_243_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v_c_boxed_242_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___redArg(lean_object* v_x_244_, uint8_t v_x_245_, lean_object* v_h__1_246_){
_start:
{
lean_object* v_data_247_; lean_object* v___x_248_; lean_object* v___x_249_; 
v_data_247_ = lean_byte_array_data(v_x_244_);
v___x_248_ = lean_box(v_x_245_);
v___x_249_ = lean_apply_2(v_h__1_246_, v_data_247_, v___x_248_);
return v___x_249_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___redArg___boxed(lean_object* v_x_250_, lean_object* v_x_251_, lean_object* v_h__1_252_){
_start:
{
uint8_t v_x_17__boxed_253_; lean_object* v_res_254_; 
v_x_17__boxed_253_ = lean_unbox(v_x_251_);
v_res_254_ = l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___redArg(v_x_250_, v_x_17__boxed_253_, v_h__1_252_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter(lean_object* v_motive_255_, lean_object* v_x_256_, uint8_t v_x_257_, lean_object* v_h__1_258_){
_start:
{
lean_object* v_data_259_; lean_object* v___x_260_; lean_object* v___x_261_; 
v_data_259_ = lean_byte_array_data(v_x_256_);
v___x_260_ = lean_box(v_x_257_);
v___x_261_ = lean_apply_2(v_h__1_258_, v_data_259_, v___x_260_);
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___boxed(lean_object* v_motive_262_, lean_object* v_x_263_, lean_object* v_x_264_, lean_object* v_h__1_265_){
_start:
{
uint8_t v_x_29__boxed_266_; lean_object* v_res_267_; 
v_x_29__boxed_266_ = lean_unbox(v_x_264_);
v_res_267_ = l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter(v_motive_262_, v_x_263_, v_x_29__boxed_266_, v_h__1_265_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__List_toByteArray_match__1_splitter___redArg(lean_object* v_x_268_, lean_object* v_x_269_, lean_object* v_h__1_270_, lean_object* v_h__2_271_){
_start:
{
if (lean_obj_tag(v_x_268_) == 0)
{
lean_object* v___x_272_; 
lean_dec(v_h__2_271_);
v___x_272_ = lean_apply_1(v_h__1_270_, v_x_269_);
return v___x_272_;
}
else
{
lean_object* v_head_273_; lean_object* v_tail_274_; lean_object* v___x_275_; 
lean_dec(v_h__1_270_);
v_head_273_ = lean_ctor_get(v_x_268_, 0);
lean_inc(v_head_273_);
v_tail_274_ = lean_ctor_get(v_x_268_, 1);
lean_inc(v_tail_274_);
lean_dec_ref_known(v_x_268_, 2);
v___x_275_ = lean_apply_3(v_h__2_271_, v_head_273_, v_tail_274_, v_x_269_);
return v___x_275_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__List_toByteArray_match__1_splitter(lean_object* v_motive_276_, lean_object* v_x_277_, lean_object* v_x_278_, lean_object* v_h__1_279_, lean_object* v_h__2_280_){
_start:
{
if (lean_obj_tag(v_x_277_) == 0)
{
lean_object* v___x_281_; 
lean_dec(v_h__2_280_);
v___x_281_ = lean_apply_1(v_h__1_279_, v_x_278_);
return v___x_281_;
}
else
{
lean_object* v_head_282_; lean_object* v_tail_283_; lean_object* v___x_284_; 
lean_dec(v_h__1_279_);
v_head_282_ = lean_ctor_get(v_x_277_, 0);
lean_inc(v_head_282_);
v_tail_283_ = lean_ctor_get(v_x_277_, 1);
lean_inc(v_tail_283_);
lean_dec_ref_known(v_x_277_, 2);
v___x_284_ = lean_apply_3(v_h__2_280_, v_head_282_, v_tail_283_, v_x_278_);
return v___x_284_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___redArg(){
_start:
{
lean_object* v___x_286_; 
v___x_286_ = l_ByteArray_empty;
return v___x_286_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___redArg___boxed(lean_object* v___dummy_287_){
_start:
{
lean_object* v_res_288_; 
v_res_288_ = l_Std_Http_URI_EncodedString_empty___redArg();
return v_res_288_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty(lean_object* v_r_289_){
_start:
{
lean_object* v___x_290_; 
v___x_290_ = l_ByteArray_empty;
return v___x_290_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___boxed(lean_object* v_r_291_){
_start:
{
lean_object* v_res_292_; 
v_res_292_ = l_Std_Http_URI_EncodedString_empty(v_r_291_);
lean_dec_ref(v_r_291_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___redArg(){
_start:
{
lean_object* v___x_294_; 
v___x_294_ = l_ByteArray_empty;
return v___x_294_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___redArg___boxed(lean_object* v___dummy_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = l_Std_Http_URI_EncodedString_instInhabited___redArg();
return v_res_296_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited(lean_object* v_r_297_){
_start:
{
lean_object* v___x_298_; 
v___x_298_ = l_ByteArray_empty;
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___boxed(lean_object* v_r_299_){
_start:
{
lean_object* v_res_300_; 
v_res_300_ = l_Std_Http_URI_EncodedString_instInhabited(v_r_299_);
lean_dec_ref(v_r_299_);
return v_res_300_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___redArg(lean_object* v_s_301_, uint8_t v_c_302_){
_start:
{
lean_object* v___x_303_; 
v___x_303_ = lean_byte_array_push(v_s_301_, v_c_302_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___redArg___boxed(lean_object* v_s_304_, lean_object* v_c_305_){
_start:
{
uint8_t v_c_boxed_306_; lean_object* v_res_307_; 
v_c_boxed_306_ = lean_unbox(v_c_305_);
v_res_307_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___redArg(v_s_304_, v_c_boxed_306_);
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push(lean_object* v_r_308_, lean_object* v_s_309_, uint8_t v_c_310_, lean_object* v_h_311_){
_start:
{
lean_object* v___x_312_; 
v___x_312_ = lean_byte_array_push(v_s_309_, v_c_310_);
return v___x_312_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___boxed(lean_object* v_r_313_, lean_object* v_s_314_, lean_object* v_c_315_, lean_object* v_h_316_){
_start:
{
uint8_t v_c_boxed_317_; lean_object* v_res_318_; 
v_c_boxed_317_ = lean_unbox(v_c_315_);
v_res_318_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push(v_r_313_, v_s_314_, v_c_boxed_317_, v_h_316_);
lean_dec_ref(v_r_313_);
return v_res_318_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(uint8_t v_b_319_, lean_object* v_s_320_){
_start:
{
uint8_t v___x_321_; lean_object* v___x_322_; uint8_t v___x_323_; uint8_t v___x_324_; uint8_t v___x_325_; lean_object* v___x_326_; uint8_t v___x_327_; uint8_t v___x_328_; uint8_t v___x_329_; lean_object* v_ba_330_; 
v___x_321_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__0, &l_Std_Http_URI_isEncodedChar___closed__0_once, _init_l_Std_Http_URI_isEncodedChar___closed__0);
v___x_322_ = lean_byte_array_push(v_s_320_, v___x_321_);
v___x_323_ = 4;
v___x_324_ = lean_uint8_shift_right(v_b_319_, v___x_323_);
v___x_325_ = l_Std_Http_URI_hexDigit(v___x_324_);
v___x_326_ = lean_byte_array_push(v___x_322_, v___x_325_);
v___x_327_ = 15;
v___x_328_ = lean_uint8_land(v_b_319_, v___x_327_);
v___x_329_ = l_Std_Http_URI_hexDigit(v___x_328_);
v_ba_330_ = lean_byte_array_push(v___x_326_, v___x_329_);
return v_ba_330_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg___boxed(lean_object* v_b_331_, lean_object* v_s_332_){
_start:
{
uint8_t v_b_boxed_333_; lean_object* v_res_334_; 
v_b_boxed_333_ = lean_unbox(v_b_331_);
v_res_334_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(v_b_boxed_333_, v_s_332_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex(lean_object* v_r_335_, uint8_t v_b_336_, lean_object* v_s_337_){
_start:
{
lean_object* v___x_338_; 
v___x_338_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(v_b_336_, v_s_337_);
return v___x_338_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___boxed(lean_object* v_r_339_, lean_object* v_b_340_, lean_object* v_s_341_){
_start:
{
uint8_t v_b_boxed_342_; lean_object* v_res_343_; 
v_b_boxed_342_ = lean_unbox(v_b_340_);
v_res_343_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex(v_r_339_, v_b_boxed_342_, v_s_341_);
lean_dec_ref(v_r_339_);
return v_res_343_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0(lean_object* v_r_344_, lean_object* v_as_345_, size_t v_i_346_, size_t v_stop_347_, lean_object* v_b_348_){
_start:
{
lean_object* v___y_350_; uint8_t v___x_354_; 
v___x_354_ = lean_usize_dec_eq(v_i_346_, v_stop_347_);
if (v___x_354_ == 0)
{
uint8_t v___x_355_; uint8_t v___x_356_; uint8_t v___x_357_; 
v___x_355_ = lean_byte_array_uget(v_as_345_, v_i_346_);
v___x_356_ = 128;
v___x_357_ = lean_uint8_dec_lt(v___x_355_, v___x_356_);
if (v___x_357_ == 0)
{
lean_object* v___x_358_; 
v___x_358_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(v___x_355_, v_b_348_);
v___y_350_ = v___x_358_;
goto v___jp_349_;
}
else
{
lean_object* v___x_359_; lean_object* v___x_360_; uint8_t v___x_361_; 
v___x_359_ = lean_box(v___x_355_);
lean_inc_ref(v_r_344_);
v___x_360_ = lean_apply_1(v_r_344_, v___x_359_);
v___x_361_ = lean_unbox(v___x_360_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; 
v___x_362_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(v___x_355_, v_b_348_);
v___y_350_ = v___x_362_;
goto v___jp_349_;
}
else
{
lean_object* v___x_363_; 
v___x_363_ = lean_byte_array_push(v_b_348_, v___x_355_);
v___y_350_ = v___x_363_;
goto v___jp_349_;
}
}
}
else
{
lean_dec_ref(v_r_344_);
return v_b_348_;
}
v___jp_349_:
{
size_t v___x_351_; size_t v___x_352_; 
v___x_351_ = ((size_t)1ULL);
v___x_352_ = lean_usize_add(v_i_346_, v___x_351_);
v_i_346_ = v___x_352_;
v_b_348_ = v___y_350_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0___boxed(lean_object* v_r_364_, lean_object* v_as_365_, lean_object* v_i_366_, lean_object* v_stop_367_, lean_object* v_b_368_){
_start:
{
size_t v_i_boxed_369_; size_t v_stop_boxed_370_; lean_object* v_res_371_; 
v_i_boxed_369_ = lean_unbox_usize(v_i_366_);
lean_dec(v_i_366_);
v_stop_boxed_370_ = lean_unbox_usize(v_stop_367_);
lean_dec(v_stop_367_);
v_res_371_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0(v_r_364_, v_as_365_, v_i_boxed_369_, v_stop_boxed_370_, v_b_368_);
lean_dec_ref(v_as_365_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_encode(lean_object* v_r_372_, lean_object* v_s_373_){
_start:
{
lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; uint8_t v___x_378_; 
v___x_374_ = l_ByteArray_empty;
v___x_375_ = lean_string_to_utf8(v_s_373_);
v___x_376_ = lean_unsigned_to_nat(0u);
v___x_377_ = lean_byte_array_size(v___x_375_);
v___x_378_ = lean_nat_dec_lt(v___x_376_, v___x_377_);
if (v___x_378_ == 0)
{
lean_dec_ref(v___x_375_);
lean_dec_ref(v_r_372_);
return v___x_374_;
}
else
{
uint8_t v___x_379_; 
v___x_379_ = lean_nat_dec_le(v___x_377_, v___x_377_);
if (v___x_379_ == 0)
{
if (v___x_378_ == 0)
{
lean_dec_ref(v___x_375_);
lean_dec_ref(v_r_372_);
return v___x_374_;
}
else
{
size_t v___x_380_; size_t v___x_381_; lean_object* v___x_382_; 
v___x_380_ = ((size_t)0ULL);
v___x_381_ = lean_usize_of_nat(v___x_377_);
v___x_382_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0(v_r_372_, v___x_375_, v___x_380_, v___x_381_, v___x_374_);
lean_dec_ref(v___x_375_);
return v___x_382_;
}
}
else
{
size_t v___x_383_; size_t v___x_384_; lean_object* v___x_385_; 
v___x_383_ = ((size_t)0ULL);
v___x_384_ = lean_usize_of_nat(v___x_377_);
v___x_385_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0(v_r_372_, v___x_375_, v___x_383_, v___x_384_, v___x_374_);
lean_dec_ref(v___x_375_);
return v___x_385_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_encode___boxed(lean_object* v_r_386_, lean_object* v_s_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l_Std_Http_URI_EncodedString_encode(v_r_386_, v_s_387_);
lean_dec_ref(v_s_387_);
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x3f(lean_object* v_r_389_, lean_object* v_ba_390_){
_start:
{
uint8_t v___x_391_; 
lean_inc_ref(v_ba_390_);
v___x_391_ = l_Std_Http_URI_instDecidableIsAllowedEncodedChars(v_r_389_, v_ba_390_);
if (v___x_391_ == 0)
{
lean_object* v___x_392_; 
lean_dec_ref(v_ba_390_);
v___x_392_ = lean_box(0);
return v___x_392_;
}
else
{
uint8_t v___x_393_; 
v___x_393_ = l_Std_Http_URI_isValidPercentEncoding(v_ba_390_);
if (v___x_393_ == 0)
{
lean_object* v___x_394_; 
lean_dec_ref(v_ba_390_);
v___x_394_ = lean_box(0);
return v___x_394_;
}
else
{
lean_object* v___x_395_; 
v___x_395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_395_, 0, v_ba_390_);
return v___x_395_;
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___redArg(lean_object* v_msg_396_){
_start:
{
lean_object* v___x_397_; lean_object* v___x_398_; 
v___x_397_ = l_ByteArray_empty;
v___x_398_ = lean_panic_fn_borrowed(v___x_397_, v_msg_396_);
return v___x_398_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0(lean_object* v_r_399_, lean_object* v_msg_400_){
_start:
{
lean_object* v___x_401_; 
v___x_401_ = l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___redArg(v_msg_400_);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___boxed(lean_object* v_r_402_, lean_object* v_msg_403_){
_start:
{
lean_object* v_res_404_; 
v_res_404_ = l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0(v_r_402_, v_msg_403_);
lean_dec_ref(v_r_402_);
return v_res_404_;
}
}
static lean_object* _init_l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3(void){
_start:
{
lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; 
v___x_408_ = ((lean_object*)(l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__2));
v___x_409_ = lean_unsigned_to_nat(12u);
v___x_410_ = lean_unsigned_to_nat(320u);
v___x_411_ = ((lean_object*)(l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__1));
v___x_412_ = ((lean_object*)(l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__0));
v___x_413_ = l_mkPanicMessageWithDecl(v___x_412_, v___x_411_, v___x_410_, v___x_409_, v___x_408_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21(lean_object* v_r_414_, lean_object* v_ba_415_){
_start:
{
lean_object* v___x_416_; 
v___x_416_ = l_Std_Http_URI_EncodedString_ofByteArray_x3f(v_r_414_, v_ba_415_);
if (lean_obj_tag(v___x_416_) == 0)
{
lean_object* v___x_417_; lean_object* v___x_418_; 
v___x_417_ = lean_obj_once(&l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3, &l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3_once, _init_l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3);
v___x_418_ = l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___redArg(v___x_417_);
return v___x_418_;
}
else
{
lean_object* v_val_419_; 
v_val_419_ = lean_ctor_get(v___x_416_, 0);
lean_inc(v_val_419_);
lean_dec_ref_known(v___x_416_, 1);
return v_val_419_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x3f(lean_object* v_r_420_, lean_object* v_s_421_){
_start:
{
lean_object* v___x_422_; lean_object* v___x_423_; 
v___x_422_ = lean_string_to_utf8(v_s_421_);
v___x_423_ = l_Std_Http_URI_EncodedString_ofByteArray_x3f(v_r_420_, v___x_422_);
return v___x_423_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x3f___boxed(lean_object* v_r_424_, lean_object* v_s_425_){
_start:
{
lean_object* v_res_426_; 
v_res_426_ = l_Std_Http_URI_EncodedString_ofString_x3f(v_r_424_, v_s_425_);
lean_dec_ref(v_s_425_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x21(lean_object* v_r_427_, lean_object* v_s_428_){
_start:
{
lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_429_ = lean_string_to_utf8(v_s_428_);
v___x_430_ = l_Std_Http_URI_EncodedString_ofByteArray_x21(v_r_427_, v___x_429_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x21___boxed(lean_object* v_r_431_, lean_object* v_s_432_){
_start:
{
lean_object* v_res_433_; 
v_res_433_ = l_Std_Http_URI_EncodedString_ofString_x21(v_r_431_, v_s_432_);
lean_dec_ref(v_s_432_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___redArg(lean_object* v_ba_434_){
_start:
{
lean_inc_ref(v_ba_434_);
return v_ba_434_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___redArg___boxed(lean_object* v_ba_435_){
_start:
{
lean_object* v_res_436_; 
v_res_436_ = l_Std_Http_URI_EncodedString_new___redArg(v_ba_435_);
lean_dec_ref(v_ba_435_);
return v_res_436_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new(lean_object* v_r_437_, lean_object* v_ba_438_, lean_object* v_valid_439_, lean_object* v___validEncoding_440_){
_start:
{
lean_inc_ref(v_ba_438_);
return v_ba_438_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___boxed(lean_object* v_r_441_, lean_object* v_ba_442_, lean_object* v_valid_443_, lean_object* v___validEncoding_444_){
_start:
{
lean_object* v_res_445_; 
v_res_445_ = l_Std_Http_URI_EncodedString_new(v_r_441_, v_ba_442_, v_valid_443_, v___validEncoding_444_);
lean_dec_ref(v_ba_442_);
lean_dec_ref(v_r_441_);
return v_res_445_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg___lam__0(lean_object* v_es_446_){
_start:
{
lean_object* v___x_447_; 
v___x_447_ = lean_string_from_utf8_unchecked(v_es_446_);
return v___x_447_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg(){
_start:
{
lean_object* v___f_450_; 
v___f_450_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instToString___redArg___closed__0));
return v___f_450_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg___boxed(lean_object* v___dummy_451_){
_start:
{
lean_object* v_res_452_; 
v_res_452_ = l_Std_Http_URI_EncodedString_instToString___redArg();
return v_res_452_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString(lean_object* v_r_453_){
_start:
{
lean_object* v___f_454_; 
v___f_454_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instToString___redArg___closed__0));
return v___f_454_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___boxed(lean_object* v_r_455_){
_start:
{
lean_object* v_res_456_; 
v_res_456_ = l_Std_Http_URI_EncodedString_instToString(v_r_455_);
lean_dec_ref(v_r_455_);
return v_res_456_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0___redArg(lean_object* v_len_457_, lean_object* v_rawBytes_458_, lean_object* v_a_459_){
_start:
{
lean_object* v_fst_460_; lean_object* v_snd_461_; lean_object* v___x_463_; uint8_t v_isShared_464_; uint8_t v_isSharedCheck_519_; 
v_fst_460_ = lean_ctor_get(v_a_459_, 0);
v_snd_461_ = lean_ctor_get(v_a_459_, 1);
v_isSharedCheck_519_ = !lean_is_exclusive(v_a_459_);
if (v_isSharedCheck_519_ == 0)
{
v___x_463_ = v_a_459_;
v_isShared_464_ = v_isSharedCheck_519_;
goto v_resetjp_462_;
}
else
{
lean_inc(v_snd_461_);
lean_inc(v_fst_460_);
lean_dec(v_a_459_);
v___x_463_ = lean_box(0);
v_isShared_464_ = v_isSharedCheck_519_;
goto v_resetjp_462_;
}
v_resetjp_462_:
{
uint8_t v___x_465_; 
v___x_465_ = lean_nat_dec_lt(v_snd_461_, v_len_457_);
if (v___x_465_ == 0)
{
lean_object* v___x_467_; 
if (v_isShared_464_ == 0)
{
v___x_467_ = v___x_463_;
goto v_reusejp_466_;
}
else
{
lean_object* v_reuseFailAlloc_468_; 
v_reuseFailAlloc_468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_468_, 0, v_fst_460_);
lean_ctor_set(v_reuseFailAlloc_468_, 1, v_snd_461_);
v___x_467_ = v_reuseFailAlloc_468_;
goto v_reusejp_466_;
}
v_reusejp_466_:
{
return v___x_467_;
}
}
else
{
uint8_t v_percent_469_; uint8_t v___x_470_; uint8_t v___x_479_; 
v_percent_469_ = 37;
v___x_470_ = lean_byte_array_fget(v_rawBytes_458_, v_snd_461_);
v___x_479_ = lean_uint8_dec_eq(v___x_470_, v_percent_469_);
if (v___x_479_ == 0)
{
goto v___jp_471_;
}
else
{
lean_object* v___x_480_; lean_object* v___x_481_; uint8_t v___x_482_; 
v___x_480_ = lean_unsigned_to_nat(1u);
v___x_481_ = lean_nat_add(v_snd_461_, v___x_480_);
v___x_482_ = lean_nat_dec_lt(v___x_481_, v_len_457_);
if (v___x_482_ == 0)
{
lean_dec(v___x_481_);
goto v___jp_471_;
}
else
{
uint8_t v___x_483_; lean_object* v___x_484_; 
lean_del_object(v___x_463_);
v___x_483_ = lean_byte_array_fget(v_rawBytes_458_, v___x_481_);
lean_dec(v___x_481_);
v___x_484_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_483_);
if (lean_obj_tag(v___x_484_) == 1)
{
lean_object* v_val_485_; lean_object* v___x_486_; lean_object* v___x_487_; uint8_t v___x_488_; 
v_val_485_ = lean_ctor_get(v___x_484_, 0);
lean_inc(v_val_485_);
lean_dec_ref_known(v___x_484_, 1);
v___x_486_ = lean_unsigned_to_nat(2u);
v___x_487_ = lean_nat_add(v_snd_461_, v___x_486_);
v___x_488_ = lean_nat_dec_lt(v___x_487_, v_len_457_);
if (v___x_488_ == 0)
{
lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; 
lean_dec(v_val_485_);
lean_dec(v_snd_461_);
v___x_489_ = lean_byte_array_push(v_fst_460_, v___x_470_);
v___x_490_ = lean_byte_array_push(v___x_489_, v___x_483_);
v___x_491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_491_, 0, v___x_490_);
lean_ctor_set(v___x_491_, 1, v___x_487_);
v_a_459_ = v___x_491_;
goto _start;
}
else
{
uint8_t v___x_493_; lean_object* v___x_494_; 
v___x_493_ = lean_byte_array_fget(v_rawBytes_458_, v___x_487_);
lean_dec(v___x_487_);
v___x_494_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_493_);
if (lean_obj_tag(v___x_494_) == 1)
{
lean_object* v_val_495_; uint8_t v___x_496_; uint8_t v___x_497_; uint8_t v___x_498_; uint8_t v___x_499_; uint8_t v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; 
v_val_495_ = lean_ctor_get(v___x_494_, 0);
lean_inc(v_val_495_);
lean_dec_ref_known(v___x_494_, 1);
v___x_496_ = 4;
v___x_497_ = lean_unbox(v_val_485_);
lean_dec(v_val_485_);
v___x_498_ = lean_uint8_shift_left(v___x_497_, v___x_496_);
v___x_499_ = lean_unbox(v_val_495_);
lean_dec(v_val_495_);
v___x_500_ = lean_uint8_add(v___x_498_, v___x_499_);
v___x_501_ = lean_byte_array_push(v_fst_460_, v___x_500_);
v___x_502_ = lean_unsigned_to_nat(3u);
v___x_503_ = lean_nat_add(v_snd_461_, v___x_502_);
lean_dec(v_snd_461_);
v___x_504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_504_, 0, v___x_501_);
lean_ctor_set(v___x_504_, 1, v___x_503_);
v_a_459_ = v___x_504_;
goto _start;
}
else
{
lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; 
lean_dec(v___x_494_);
lean_dec(v_val_485_);
v___x_506_ = lean_byte_array_push(v_fst_460_, v___x_470_);
v___x_507_ = lean_byte_array_push(v___x_506_, v___x_483_);
v___x_508_ = lean_byte_array_push(v___x_507_, v___x_493_);
v___x_509_ = lean_unsigned_to_nat(3u);
v___x_510_ = lean_nat_add(v_snd_461_, v___x_509_);
lean_dec(v_snd_461_);
v___x_511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_511_, 0, v___x_508_);
lean_ctor_set(v___x_511_, 1, v___x_510_);
v_a_459_ = v___x_511_;
goto _start;
}
}
}
else
{
lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; 
lean_dec(v___x_484_);
v___x_513_ = lean_byte_array_push(v_fst_460_, v___x_470_);
v___x_514_ = lean_byte_array_push(v___x_513_, v___x_483_);
v___x_515_ = lean_unsigned_to_nat(2u);
v___x_516_ = lean_nat_add(v_snd_461_, v___x_515_);
lean_dec(v_snd_461_);
v___x_517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_517_, 0, v___x_514_);
lean_ctor_set(v___x_517_, 1, v___x_516_);
v_a_459_ = v___x_517_;
goto _start;
}
}
}
v___jp_471_:
{
lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_476_; 
v___x_472_ = lean_byte_array_push(v_fst_460_, v___x_470_);
v___x_473_ = lean_unsigned_to_nat(1u);
v___x_474_ = lean_nat_add(v_snd_461_, v___x_473_);
lean_dec(v_snd_461_);
if (v_isShared_464_ == 0)
{
lean_ctor_set(v___x_463_, 1, v___x_474_);
lean_ctor_set(v___x_463_, 0, v___x_472_);
v___x_476_ = v___x_463_;
goto v_reusejp_475_;
}
else
{
lean_object* v_reuseFailAlloc_478_; 
v_reuseFailAlloc_478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_478_, 0, v___x_472_);
lean_ctor_set(v_reuseFailAlloc_478_, 1, v___x_474_);
v___x_476_ = v_reuseFailAlloc_478_;
goto v_reusejp_475_;
}
v_reusejp_475_:
{
v_a_459_ = v___x_476_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0___redArg___boxed(lean_object* v_len_520_, lean_object* v_rawBytes_521_, lean_object* v_a_522_){
_start:
{
lean_object* v_res_523_; 
v_res_523_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0___redArg(v_len_520_, v_rawBytes_521_, v_a_522_);
lean_dec_ref(v_rawBytes_521_);
lean_dec(v_len_520_);
return v_res_523_;
}
}
static lean_object* _init_l_Std_Http_URI_EncodedString_decode___redArg___closed__0(void){
_start:
{
lean_object* v_i_524_; lean_object* v_decoded_525_; lean_object* v___x_526_; 
v_i_524_ = lean_unsigned_to_nat(0u);
v_decoded_525_ = l_ByteArray_empty;
v___x_526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_526_, 0, v_decoded_525_);
lean_ctor_set(v___x_526_, 1, v_i_524_);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___redArg(lean_object* v_es_527_){
_start:
{
lean_object* v_len_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v_fst_531_; uint8_t v___x_532_; 
v_len_528_ = lean_byte_array_size(v_es_527_);
v___x_529_ = lean_obj_once(&l_Std_Http_URI_EncodedString_decode___redArg___closed__0, &l_Std_Http_URI_EncodedString_decode___redArg___closed__0_once, _init_l_Std_Http_URI_EncodedString_decode___redArg___closed__0);
v___x_530_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0___redArg(v_len_528_, v_es_527_, v___x_529_);
v_fst_531_ = lean_ctor_get(v___x_530_, 0);
lean_inc(v_fst_531_);
lean_dec_ref(v___x_530_);
v___x_532_ = lean_string_validate_utf8(v_fst_531_);
if (v___x_532_ == 0)
{
lean_object* v___x_533_; 
lean_dec(v_fst_531_);
v___x_533_ = lean_box(0);
return v___x_533_;
}
else
{
lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_534_ = lean_string_from_utf8_unchecked(v_fst_531_);
v___x_535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
return v___x_535_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___redArg___boxed(lean_object* v_es_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l_Std_Http_URI_EncodedString_decode___redArg(v_es_536_);
lean_dec_ref(v_es_536_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode(lean_object* v_r_538_, lean_object* v_es_539_){
_start:
{
lean_object* v___x_540_; 
v___x_540_ = l_Std_Http_URI_EncodedString_decode___redArg(v_es_539_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___boxed(lean_object* v_r_541_, lean_object* v_es_542_){
_start:
{
lean_object* v_res_543_; 
v_res_543_ = l_Std_Http_URI_EncodedString_decode(v_r_541_, v_es_542_);
lean_dec_ref(v_es_542_);
lean_dec_ref(v_r_541_);
return v_res_543_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0(lean_object* v_len_544_, lean_object* v_rawBytes_545_, lean_object* v_inst_546_, lean_object* v_a_547_){
_start:
{
lean_object* v___x_548_; 
v___x_548_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0___redArg(v_len_544_, v_rawBytes_545_, v_a_547_);
return v___x_548_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0___boxed(lean_object* v_len_549_, lean_object* v_rawBytes_550_, lean_object* v_inst_551_, lean_object* v_a_552_){
_start:
{
lean_object* v_res_553_; 
v_res_553_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedString_decode_spec__0(v_len_549_, v_rawBytes_550_, v_inst_551_, v_a_552_);
lean_dec_ref(v_rawBytes_550_);
lean_dec(v_len_549_);
return v_res_553_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0(lean_object* v_es_554_, lean_object* v_n_555_){
_start:
{
lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_556_ = lean_string_from_utf8_unchecked(v_es_554_);
v___x_557_ = l_String_quote(v___x_556_);
v___x_558_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_558_, 0, v___x_557_);
return v___x_558_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0___boxed(lean_object* v_es_559_, lean_object* v_n_560_){
_start:
{
lean_object* v_res_561_; 
v_res_561_ = l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0(v_es_559_, v_n_560_);
lean_dec(v_n_560_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg(){
_start:
{
lean_object* v___f_564_; 
v___f_564_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0));
return v___f_564_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___boxed(lean_object* v___dummy_565_){
_start:
{
lean_object* v_res_566_; 
v_res_566_ = l_Std_Http_URI_EncodedString_instRepr___redArg();
return v_res_566_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr(lean_object* v_r_567_){
_start:
{
lean_object* v___f_568_; 
v___f_568_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0));
return v___f_568_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___boxed(lean_object* v_r_569_){
_start:
{
lean_object* v_res_570_; 
v_res_570_ = l_Std_Http_URI_EncodedString_instRepr(v_r_569_);
lean_dec_ref(v_r_569_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___redArg(){
_start:
{
lean_object* v___f_573_; 
v___f_573_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0));
return v___f_573_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___redArg___boxed(lean_object* v___dummy_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l_Std_Http_URI_EncodedString_instBEq___redArg();
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq(lean_object* v_r_576_){
_start:
{
lean_object* v___f_577_; 
v___f_577_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0));
return v___f_577_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___boxed(lean_object* v_r_578_){
_start:
{
lean_object* v_res_579_; 
v_res_579_ = l_Std_Http_URI_EncodedString_instBEq(v_r_578_);
lean_dec_ref(v_r_578_);
return v_res_579_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___redArg(){
_start:
{
lean_object* v___f_582_; 
v___f_582_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0));
return v___f_582_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___redArg___boxed(lean_object* v___dummy_583_){
_start:
{
lean_object* v_res_584_; 
v_res_584_ = l_Std_Http_URI_EncodedString_instHashable___redArg();
return v_res_584_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable(lean_object* v_r_585_){
_start:
{
lean_object* v___f_586_; 
v___f_586_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0));
return v___f_586_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___boxed(lean_object* v_r_587_){
_start:
{
lean_object* v_res_588_; 
v_res_588_ = l_Std_Http_URI_EncodedString_instHashable(v_r_587_);
lean_dec_ref(v_r_587_);
return v_res_588_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___redArg(){
_start:
{
lean_object* v___x_590_; 
v___x_590_ = l_ByteArray_empty;
return v___x_590_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___redArg___boxed(lean_object* v___dummy_591_){
_start:
{
lean_object* v_res_592_; 
v_res_592_ = l_Std_Http_URI_EncodedQueryString_empty___redArg();
return v_res_592_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty(lean_object* v_r_593_){
_start:
{
lean_object* v___x_594_; 
v___x_594_ = l_ByteArray_empty;
return v___x_594_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___boxed(lean_object* v_r_595_){
_start:
{
lean_object* v_res_596_; 
v_res_596_ = l_Std_Http_URI_EncodedQueryString_empty(v_r_595_);
lean_dec_ref(v_r_595_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___redArg(){
_start:
{
lean_object* v___x_598_; 
v___x_598_ = l_ByteArray_empty;
return v___x_598_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___redArg___boxed(lean_object* v___dummy_599_){
_start:
{
lean_object* v_res_600_; 
v_res_600_ = l_Std_Http_URI_EncodedQueryString_instInhabited___redArg();
return v_res_600_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited(lean_object* v_r_601_){
_start:
{
lean_object* v___x_602_; 
v___x_602_ = l_ByteArray_empty;
return v___x_602_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___boxed(lean_object* v_r_603_){
_start:
{
lean_object* v_res_604_; 
v_res_604_ = l_Std_Http_URI_EncodedQueryString_instInhabited(v_r_603_);
lean_dec_ref(v_r_603_);
return v_res_604_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___redArg(lean_object* v_s_605_, uint8_t v_c_606_){
_start:
{
lean_object* v___x_607_; 
v___x_607_ = lean_byte_array_push(v_s_605_, v_c_606_);
return v___x_607_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___redArg___boxed(lean_object* v_s_608_, lean_object* v_c_609_){
_start:
{
uint8_t v_c_boxed_610_; lean_object* v_res_611_; 
v_c_boxed_610_ = lean_unbox(v_c_609_);
v_res_611_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___redArg(v_s_608_, v_c_boxed_610_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push(lean_object* v_r_612_, lean_object* v_s_613_, uint8_t v_c_614_, lean_object* v_h_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = lean_byte_array_push(v_s_613_, v_c_614_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___boxed(lean_object* v_r_617_, lean_object* v_s_618_, lean_object* v_c_619_, lean_object* v_h_620_){
_start:
{
uint8_t v_c_boxed_621_; lean_object* v_res_622_; 
v_c_boxed_621_ = lean_unbox(v_c_619_);
v_res_622_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push(v_r_617_, v_s_618_, v_c_boxed_621_, v_h_620_);
lean_dec_ref(v_r_617_);
return v_res_622_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x3f(lean_object* v_ba_623_, lean_object* v_r_624_){
_start:
{
uint8_t v___x_625_; 
lean_inc_ref(v_ba_623_);
v___x_625_ = l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars(v_r_624_, v_ba_623_);
if (v___x_625_ == 0)
{
lean_object* v___x_626_; 
lean_dec_ref(v_ba_623_);
v___x_626_ = lean_box(0);
return v___x_626_;
}
else
{
uint8_t v___x_627_; 
v___x_627_ = l_Std_Http_URI_isValidPercentEncoding(v_ba_623_);
if (v___x_627_ == 0)
{
lean_object* v___x_628_; 
lean_dec_ref(v_ba_623_);
v___x_628_ = lean_box(0);
return v___x_628_;
}
else
{
lean_object* v___x_629_; 
v___x_629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_629_, 0, v_ba_623_);
return v___x_629_;
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___redArg(lean_object* v_msg_630_){
_start:
{
lean_object* v___x_631_; lean_object* v___x_632_; 
v___x_631_ = l_ByteArray_empty;
v___x_632_ = lean_panic_fn_borrowed(v___x_631_, v_msg_630_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0(lean_object* v_r_633_, lean_object* v_msg_634_){
_start:
{
lean_object* v___x_635_; 
v___x_635_ = l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___redArg(v_msg_634_);
return v___x_635_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___boxed(lean_object* v_r_636_, lean_object* v_msg_637_){
_start:
{
lean_object* v_res_638_; 
v_res_638_ = l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0(v_r_636_, v_msg_637_);
lean_dec_ref(v_r_636_);
return v_res_638_;
}
}
static lean_object* _init_l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2(void){
_start:
{
lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; 
v___x_641_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__1));
v___x_642_ = lean_unsigned_to_nat(12u);
v___x_643_ = lean_unsigned_to_nat(438u);
v___x_644_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__0));
v___x_645_ = ((lean_object*)(l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__0));
v___x_646_ = l_mkPanicMessageWithDecl(v___x_645_, v___x_644_, v___x_643_, v___x_642_, v___x_641_);
return v___x_646_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x21(lean_object* v_ba_647_, lean_object* v_r_648_){
_start:
{
lean_object* v___x_649_; 
v___x_649_ = l_Std_Http_URI_EncodedQueryString_ofByteArray_x3f(v_ba_647_, v_r_648_);
if (lean_obj_tag(v___x_649_) == 0)
{
lean_object* v___x_650_; lean_object* v___x_651_; 
v___x_650_ = lean_obj_once(&l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2, &l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2_once, _init_l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2);
v___x_651_ = l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___redArg(v___x_650_);
return v___x_651_;
}
else
{
lean_object* v_val_652_; 
v_val_652_ = lean_ctor_get(v___x_649_, 0);
lean_inc(v_val_652_);
lean_dec_ref_known(v___x_649_, 1);
return v_val_652_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x3f(lean_object* v_s_653_, lean_object* v_r_654_){
_start:
{
lean_object* v___x_655_; lean_object* v___x_656_; 
v___x_655_ = lean_string_to_utf8(v_s_653_);
v___x_656_ = l_Std_Http_URI_EncodedQueryString_ofByteArray_x3f(v___x_655_, v_r_654_);
return v___x_656_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x3f___boxed(lean_object* v_s_657_, lean_object* v_r_658_){
_start:
{
lean_object* v_res_659_; 
v_res_659_ = l_Std_Http_URI_EncodedQueryString_ofString_x3f(v_s_657_, v_r_658_);
lean_dec_ref(v_s_657_);
return v_res_659_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x21(lean_object* v_s_660_, lean_object* v_r_661_){
_start:
{
lean_object* v___x_662_; lean_object* v___x_663_; 
v___x_662_ = lean_string_to_utf8(v_s_660_);
v___x_663_ = l_Std_Http_URI_EncodedQueryString_ofByteArray_x21(v___x_662_, v_r_661_);
return v___x_663_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x21___boxed(lean_object* v_s_664_, lean_object* v_r_665_){
_start:
{
lean_object* v_res_666_; 
v_res_666_ = l_Std_Http_URI_EncodedQueryString_ofString_x21(v_s_664_, v_r_665_);
lean_dec_ref(v_s_664_);
return v_res_666_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___redArg(lean_object* v_ba_667_){
_start:
{
lean_inc_ref(v_ba_667_);
return v_ba_667_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___redArg___boxed(lean_object* v_ba_668_){
_start:
{
lean_object* v_res_669_; 
v_res_669_ = l_Std_Http_URI_EncodedQueryString_new___redArg(v_ba_668_);
lean_dec_ref(v_ba_668_);
return v_res_669_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new(lean_object* v_r_670_, lean_object* v_ba_671_, lean_object* v_valid_672_, lean_object* v___validEncoding_673_){
_start:
{
lean_inc_ref(v_ba_671_);
return v_ba_671_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___boxed(lean_object* v_r_674_, lean_object* v_ba_675_, lean_object* v_valid_676_, lean_object* v___validEncoding_677_){
_start:
{
lean_object* v_res_678_; 
v_res_678_ = l_Std_Http_URI_EncodedQueryString_new(v_r_674_, v_ba_675_, v_valid_676_, v___validEncoding_677_);
lean_dec_ref(v_ba_675_);
lean_dec_ref(v_r_674_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg(uint8_t v_b_679_, lean_object* v_s_680_){
_start:
{
uint8_t v___x_681_; lean_object* v___x_682_; uint8_t v___x_683_; uint8_t v___x_684_; uint8_t v___x_685_; lean_object* v___x_686_; uint8_t v___x_687_; uint8_t v___x_688_; uint8_t v___x_689_; lean_object* v_ba_690_; 
v___x_681_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__0, &l_Std_Http_URI_isEncodedChar___closed__0_once, _init_l_Std_Http_URI_isEncodedChar___closed__0);
v___x_682_ = lean_byte_array_push(v_s_680_, v___x_681_);
v___x_683_ = 4;
v___x_684_ = lean_uint8_shift_right(v_b_679_, v___x_683_);
v___x_685_ = l_Std_Http_URI_hexDigit(v___x_684_);
v___x_686_ = lean_byte_array_push(v___x_682_, v___x_685_);
v___x_687_ = 15;
v___x_688_ = lean_uint8_land(v_b_679_, v___x_687_);
v___x_689_ = l_Std_Http_URI_hexDigit(v___x_688_);
v_ba_690_ = lean_byte_array_push(v___x_686_, v___x_689_);
return v_ba_690_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg___boxed(lean_object* v_b_691_, lean_object* v_s_692_){
_start:
{
uint8_t v_b_boxed_693_; lean_object* v_res_694_; 
v_b_boxed_693_ = lean_unbox(v_b_691_);
v_res_694_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg(v_b_boxed_693_, v_s_692_);
return v_res_694_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex(lean_object* v_r_695_, uint8_t v_b_696_, lean_object* v_s_697_){
_start:
{
lean_object* v___x_698_; 
v___x_698_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg(v_b_696_, v_s_697_);
return v___x_698_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___boxed(lean_object* v_r_699_, lean_object* v_b_700_, lean_object* v_s_701_){
_start:
{
uint8_t v_b_boxed_702_; lean_object* v_res_703_; 
v_b_boxed_702_ = lean_unbox(v_b_700_);
v_res_703_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex(v_r_699_, v_b_boxed_702_, v_s_701_);
lean_dec_ref(v_r_699_);
return v_res_703_;
}
}
static uint8_t _init_l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0___closed__0(void){
_start:
{
uint32_t v___x_704_; uint8_t v___x_705_; 
v___x_704_ = 32;
v___x_705_ = lean_uint32_to_uint8(v___x_704_);
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0(lean_object* v_r_706_, lean_object* v_as_707_, size_t v_i_708_, size_t v_stop_709_, lean_object* v_b_710_){
_start:
{
lean_object* v___y_712_; uint8_t v___x_716_; 
v___x_716_ = lean_usize_dec_eq(v_i_708_, v_stop_709_);
if (v___x_716_ == 0)
{
uint8_t v___x_717_; uint8_t v___x_724_; uint8_t v___x_725_; 
v___x_717_ = lean_byte_array_uget(v_as_707_, v_i_708_);
v___x_724_ = 128;
v___x_725_ = lean_uint8_dec_lt(v___x_717_, v___x_724_);
if (v___x_725_ == 0)
{
goto v___jp_718_;
}
else
{
lean_object* v___x_726_; lean_object* v___x_727_; uint8_t v___x_728_; 
v___x_726_ = lean_box(v___x_717_);
lean_inc_ref(v_r_706_);
v___x_727_ = lean_apply_1(v_r_706_, v___x_726_);
v___x_728_ = lean_unbox(v___x_727_);
if (v___x_728_ == 0)
{
goto v___jp_718_;
}
else
{
lean_object* v___x_729_; 
v___x_729_ = lean_byte_array_push(v_b_710_, v___x_717_);
v___y_712_ = v___x_729_;
goto v___jp_711_;
}
}
v___jp_718_:
{
uint8_t v___x_719_; uint8_t v___x_720_; 
v___x_719_ = lean_uint8_once(&l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0___closed__0, &l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0___closed__0_once, _init_l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0___closed__0);
v___x_720_ = lean_uint8_dec_eq(v___x_717_, v___x_719_);
if (v___x_720_ == 0)
{
lean_object* v___x_721_; 
v___x_721_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg(v___x_717_, v_b_710_);
v___y_712_ = v___x_721_;
goto v___jp_711_;
}
else
{
uint8_t v___x_722_; lean_object* v___x_723_; 
v___x_722_ = lean_uint8_once(&l_Std_Http_URI_isEncodedQueryChar___closed__0, &l_Std_Http_URI_isEncodedQueryChar___closed__0_once, _init_l_Std_Http_URI_isEncodedQueryChar___closed__0);
v___x_723_ = lean_byte_array_push(v_b_710_, v___x_722_);
v___y_712_ = v___x_723_;
goto v___jp_711_;
}
}
}
else
{
lean_dec_ref(v_r_706_);
return v_b_710_;
}
v___jp_711_:
{
size_t v___x_713_; size_t v___x_714_; 
v___x_713_ = ((size_t)1ULL);
v___x_714_ = lean_usize_add(v_i_708_, v___x_713_);
v_i_708_ = v___x_714_;
v_b_710_ = v___y_712_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0___boxed(lean_object* v_r_730_, lean_object* v_as_731_, lean_object* v_i_732_, lean_object* v_stop_733_, lean_object* v_b_734_){
_start:
{
size_t v_i_boxed_735_; size_t v_stop_boxed_736_; lean_object* v_res_737_; 
v_i_boxed_735_ = lean_unbox_usize(v_i_732_);
lean_dec(v_i_732_);
v_stop_boxed_736_ = lean_unbox_usize(v_stop_733_);
lean_dec(v_stop_733_);
v_res_737_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0(v_r_730_, v_as_731_, v_i_boxed_735_, v_stop_boxed_736_, v_b_734_);
lean_dec_ref(v_as_731_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_encode(lean_object* v_s_738_, lean_object* v_r_739_){
_start:
{
lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; uint8_t v___x_744_; 
v___x_740_ = l_ByteArray_empty;
v___x_741_ = lean_string_to_utf8(v_s_738_);
v___x_742_ = lean_unsigned_to_nat(0u);
v___x_743_ = lean_byte_array_size(v___x_741_);
v___x_744_ = lean_nat_dec_lt(v___x_742_, v___x_743_);
if (v___x_744_ == 0)
{
lean_dec_ref(v___x_741_);
lean_dec_ref(v_r_739_);
return v___x_740_;
}
else
{
uint8_t v___x_745_; 
v___x_745_ = lean_nat_dec_le(v___x_743_, v___x_743_);
if (v___x_745_ == 0)
{
if (v___x_744_ == 0)
{
lean_dec_ref(v___x_741_);
lean_dec_ref(v_r_739_);
return v___x_740_;
}
else
{
size_t v___x_746_; size_t v___x_747_; lean_object* v___x_748_; 
v___x_746_ = ((size_t)0ULL);
v___x_747_ = lean_usize_of_nat(v___x_743_);
v___x_748_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0(v_r_739_, v___x_741_, v___x_746_, v___x_747_, v___x_740_);
lean_dec_ref(v___x_741_);
return v___x_748_;
}
}
else
{
size_t v___x_749_; size_t v___x_750_; lean_object* v___x_751_; 
v___x_749_ = ((size_t)0ULL);
v___x_750_ = lean_usize_of_nat(v___x_743_);
v___x_751_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0(v_r_739_, v___x_741_, v___x_749_, v___x_750_, v___x_740_);
lean_dec_ref(v___x_741_);
return v___x_751_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_encode___boxed(lean_object* v_s_752_, lean_object* v_r_753_){
_start:
{
lean_object* v_res_754_; 
v_res_754_ = l_Std_Http_URI_EncodedQueryString_encode(v_s_752_, v_r_753_);
lean_dec_ref(v_s_752_);
return v_res_754_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString___redArg(lean_object* v_es_755_){
_start:
{
lean_object* v___x_756_; 
v___x_756_ = lean_string_from_utf8_unchecked(v_es_755_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString(lean_object* v_r_757_, lean_object* v_es_758_){
_start:
{
lean_object* v___x_759_; 
v___x_759_ = lean_string_from_utf8_unchecked(v_es_758_);
return v___x_759_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString___boxed(lean_object* v_r_760_, lean_object* v_es_761_){
_start:
{
lean_object* v_res_762_; 
v_res_762_ = l_Std_Http_URI_EncodedQueryString_toString(v_r_760_, v_es_761_);
lean_dec_ref(v_r_760_);
return v_res_762_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___redArg(lean_object* v_len_763_, lean_object* v_rawBytes_764_, lean_object* v_a_765_){
_start:
{
lean_object* v_fst_766_; lean_object* v_snd_767_; lean_object* v___x_769_; uint8_t v_isShared_770_; uint8_t v_isSharedCheck_833_; 
v_fst_766_ = lean_ctor_get(v_a_765_, 0);
v_snd_767_ = lean_ctor_get(v_a_765_, 1);
v_isSharedCheck_833_ = !lean_is_exclusive(v_a_765_);
if (v_isSharedCheck_833_ == 0)
{
v___x_769_ = v_a_765_;
v_isShared_770_ = v_isSharedCheck_833_;
goto v_resetjp_768_;
}
else
{
lean_inc(v_snd_767_);
lean_inc(v_fst_766_);
lean_dec(v_a_765_);
v___x_769_ = lean_box(0);
v_isShared_770_ = v_isSharedCheck_833_;
goto v_resetjp_768_;
}
v_resetjp_768_:
{
uint8_t v___x_771_; 
v___x_771_ = lean_nat_dec_lt(v_snd_767_, v_len_763_);
if (v___x_771_ == 0)
{
lean_object* v___x_773_; 
if (v_isShared_770_ == 0)
{
v___x_773_ = v___x_769_;
goto v_reusejp_772_;
}
else
{
lean_object* v_reuseFailAlloc_774_; 
v_reuseFailAlloc_774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_774_, 0, v_fst_766_);
lean_ctor_set(v_reuseFailAlloc_774_, 1, v_snd_767_);
v___x_773_ = v_reuseFailAlloc_774_;
goto v_reusejp_772_;
}
v_reusejp_772_:
{
return v___x_773_;
}
}
else
{
uint8_t v_plus_775_; uint8_t v___x_776_; uint8_t v___x_785_; 
v_plus_775_ = 43;
v___x_776_ = lean_byte_array_fget(v_rawBytes_764_, v_snd_767_);
v___x_785_ = lean_uint8_dec_eq(v___x_776_, v_plus_775_);
if (v___x_785_ == 0)
{
uint8_t v_percent_786_; uint8_t v___x_787_; 
v_percent_786_ = 37;
v___x_787_ = lean_uint8_dec_eq(v___x_776_, v_percent_786_);
if (v___x_787_ == 0)
{
goto v___jp_777_;
}
else
{
lean_object* v___x_788_; lean_object* v___x_789_; uint8_t v___x_790_; 
v___x_788_ = lean_unsigned_to_nat(1u);
v___x_789_ = lean_nat_add(v_snd_767_, v___x_788_);
v___x_790_ = lean_nat_dec_lt(v___x_789_, v_len_763_);
if (v___x_790_ == 0)
{
lean_dec(v___x_789_);
goto v___jp_777_;
}
else
{
uint8_t v___x_791_; lean_object* v___x_792_; 
lean_del_object(v___x_769_);
v___x_791_ = lean_byte_array_fget(v_rawBytes_764_, v___x_789_);
lean_dec(v___x_789_);
v___x_792_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_791_);
if (lean_obj_tag(v___x_792_) == 1)
{
lean_object* v_val_793_; lean_object* v___x_794_; lean_object* v___x_795_; uint8_t v___x_796_; 
v_val_793_ = lean_ctor_get(v___x_792_, 0);
lean_inc(v_val_793_);
lean_dec_ref_known(v___x_792_, 1);
v___x_794_ = lean_unsigned_to_nat(2u);
v___x_795_ = lean_nat_add(v_snd_767_, v___x_794_);
v___x_796_ = lean_nat_dec_lt(v___x_795_, v_len_763_);
if (v___x_796_ == 0)
{
lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; 
lean_dec(v_val_793_);
lean_dec(v_snd_767_);
v___x_797_ = lean_byte_array_push(v_fst_766_, v___x_776_);
v___x_798_ = lean_byte_array_push(v___x_797_, v___x_791_);
v___x_799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_799_, 0, v___x_798_);
lean_ctor_set(v___x_799_, 1, v___x_795_);
v_a_765_ = v___x_799_;
goto _start;
}
else
{
uint8_t v___x_801_; lean_object* v___x_802_; 
v___x_801_ = lean_byte_array_fget(v_rawBytes_764_, v___x_795_);
lean_dec(v___x_795_);
v___x_802_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_801_);
if (lean_obj_tag(v___x_802_) == 1)
{
lean_object* v_val_803_; uint8_t v___x_804_; uint8_t v___x_805_; uint8_t v___x_806_; uint8_t v___x_807_; uint8_t v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; 
v_val_803_ = lean_ctor_get(v___x_802_, 0);
lean_inc(v_val_803_);
lean_dec_ref_known(v___x_802_, 1);
v___x_804_ = 4;
v___x_805_ = lean_unbox(v_val_793_);
lean_dec(v_val_793_);
v___x_806_ = lean_uint8_shift_left(v___x_805_, v___x_804_);
v___x_807_ = lean_unbox(v_val_803_);
lean_dec(v_val_803_);
v___x_808_ = lean_uint8_add(v___x_806_, v___x_807_);
v___x_809_ = lean_byte_array_push(v_fst_766_, v___x_808_);
v___x_810_ = lean_unsigned_to_nat(3u);
v___x_811_ = lean_nat_add(v_snd_767_, v___x_810_);
lean_dec(v_snd_767_);
v___x_812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_812_, 0, v___x_809_);
lean_ctor_set(v___x_812_, 1, v___x_811_);
v_a_765_ = v___x_812_;
goto _start;
}
else
{
lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
lean_dec(v___x_802_);
lean_dec(v_val_793_);
v___x_814_ = lean_byte_array_push(v_fst_766_, v___x_776_);
v___x_815_ = lean_byte_array_push(v___x_814_, v___x_791_);
v___x_816_ = lean_byte_array_push(v___x_815_, v___x_801_);
v___x_817_ = lean_unsigned_to_nat(3u);
v___x_818_ = lean_nat_add(v_snd_767_, v___x_817_);
lean_dec(v_snd_767_);
v___x_819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_819_, 0, v___x_816_);
lean_ctor_set(v___x_819_, 1, v___x_818_);
v_a_765_ = v___x_819_;
goto _start;
}
}
}
else
{
lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; 
lean_dec(v___x_792_);
v___x_821_ = lean_byte_array_push(v_fst_766_, v___x_776_);
v___x_822_ = lean_byte_array_push(v___x_821_, v___x_791_);
v___x_823_ = lean_unsigned_to_nat(2u);
v___x_824_ = lean_nat_add(v_snd_767_, v___x_823_);
lean_dec(v_snd_767_);
v___x_825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_825_, 0, v___x_822_);
lean_ctor_set(v___x_825_, 1, v___x_824_);
v_a_765_ = v___x_825_;
goto _start;
}
}
}
}
else
{
uint8_t v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; 
lean_del_object(v___x_769_);
v___x_827_ = 32;
v___x_828_ = lean_byte_array_push(v_fst_766_, v___x_827_);
v___x_829_ = lean_unsigned_to_nat(1u);
v___x_830_ = lean_nat_add(v_snd_767_, v___x_829_);
lean_dec(v_snd_767_);
v___x_831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_831_, 0, v___x_828_);
lean_ctor_set(v___x_831_, 1, v___x_830_);
v_a_765_ = v___x_831_;
goto _start;
}
v___jp_777_:
{
lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_782_; 
v___x_778_ = lean_byte_array_push(v_fst_766_, v___x_776_);
v___x_779_ = lean_unsigned_to_nat(1u);
v___x_780_ = lean_nat_add(v_snd_767_, v___x_779_);
lean_dec(v_snd_767_);
if (v_isShared_770_ == 0)
{
lean_ctor_set(v___x_769_, 1, v___x_780_);
lean_ctor_set(v___x_769_, 0, v___x_778_);
v___x_782_ = v___x_769_;
goto v_reusejp_781_;
}
else
{
lean_object* v_reuseFailAlloc_784_; 
v_reuseFailAlloc_784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_784_, 0, v___x_778_);
lean_ctor_set(v_reuseFailAlloc_784_, 1, v___x_780_);
v___x_782_ = v_reuseFailAlloc_784_;
goto v_reusejp_781_;
}
v_reusejp_781_:
{
v_a_765_ = v___x_782_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___redArg___boxed(lean_object* v_len_834_, lean_object* v_rawBytes_835_, lean_object* v_a_836_){
_start:
{
lean_object* v_res_837_; 
v_res_837_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___redArg(v_len_834_, v_rawBytes_835_, v_a_836_);
lean_dec_ref(v_rawBytes_835_);
lean_dec(v_len_834_);
return v_res_837_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___redArg(lean_object* v_es_838_){
_start:
{
lean_object* v_len_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v_fst_842_; uint8_t v___x_843_; 
v_len_839_ = lean_byte_array_size(v_es_838_);
v___x_840_ = lean_obj_once(&l_Std_Http_URI_EncodedString_decode___redArg___closed__0, &l_Std_Http_URI_EncodedString_decode___redArg___closed__0_once, _init_l_Std_Http_URI_EncodedString_decode___redArg___closed__0);
v___x_841_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___redArg(v_len_839_, v_es_838_, v___x_840_);
v_fst_842_ = lean_ctor_get(v___x_841_, 0);
lean_inc(v_fst_842_);
lean_dec_ref(v___x_841_);
v___x_843_ = lean_string_validate_utf8(v_fst_842_);
if (v___x_843_ == 0)
{
lean_object* v___x_844_; 
lean_dec(v_fst_842_);
v___x_844_ = lean_box(0);
return v___x_844_;
}
else
{
lean_object* v___x_845_; lean_object* v___x_846_; 
v___x_845_ = lean_string_from_utf8_unchecked(v_fst_842_);
v___x_846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_846_, 0, v___x_845_);
return v___x_846_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___redArg___boxed(lean_object* v_es_847_){
_start:
{
lean_object* v_res_848_; 
v_res_848_ = l_Std_Http_URI_EncodedQueryString_decode___redArg(v_es_847_);
lean_dec_ref(v_es_847_);
return v_res_848_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode(lean_object* v_r_849_, lean_object* v_es_850_){
_start:
{
lean_object* v___x_851_; 
v___x_851_ = l_Std_Http_URI_EncodedQueryString_decode___redArg(v_es_850_);
return v___x_851_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___boxed(lean_object* v_r_852_, lean_object* v_es_853_){
_start:
{
lean_object* v_res_854_; 
v_res_854_ = l_Std_Http_URI_EncodedQueryString_decode(v_r_852_, v_es_853_);
lean_dec_ref(v_es_853_);
lean_dec_ref(v_r_852_);
return v_res_854_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0(lean_object* v_len_855_, lean_object* v_rawBytes_856_, lean_object* v_inst_857_, lean_object* v_a_858_){
_start:
{
lean_object* v___x_859_; 
v___x_859_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___redArg(v_len_855_, v_rawBytes_856_, v_a_858_);
return v___x_859_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___boxed(lean_object* v_len_860_, lean_object* v_rawBytes_861_, lean_object* v_inst_862_, lean_object* v_a_863_){
_start:
{
lean_object* v_res_864_; 
v_res_864_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0(v_len_860_, v_rawBytes_861_, v_inst_862_, v_a_863_);
lean_dec_ref(v_rawBytes_861_);
lean_dec(v_len_860_);
return v_res_864_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringEncodedQueryString(lean_object* v_r_865_){
_start:
{
lean_object* v___x_866_; 
v___x_866_ = lean_alloc_closure((void*)(l_Std_Http_URI_EncodedQueryString_toString___boxed), 2, 1);
lean_closure_set(v___x_866_, 0, v_r_865_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___redArg(){
_start:
{
lean_object* v___f_868_; 
v___f_868_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0));
return v___f_868_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___redArg___boxed(lean_object* v___dummy_869_){
_start:
{
lean_object* v_res_870_; 
v_res_870_ = l_Std_Http_URI_instReprEncodedQueryString___redArg();
return v_res_870_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString(lean_object* v_r_871_){
_start:
{
lean_object* v___f_872_; 
v___f_872_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0));
return v___f_872_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___boxed(lean_object* v_r_873_){
_start:
{
lean_object* v_res_874_; 
v_res_874_ = l_Std_Http_URI_instReprEncodedQueryString(v_r_873_);
lean_dec_ref(v_r_873_);
return v_res_874_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___redArg(){
_start:
{
lean_object* v___f_876_; 
v___f_876_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0));
return v___f_876_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___redArg___boxed(lean_object* v___dummy_877_){
_start:
{
lean_object* v_res_878_; 
v_res_878_ = l_Std_Http_URI_instBEqEncodedQueryString___redArg();
return v_res_878_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString(lean_object* v_r_879_){
_start:
{
lean_object* v___f_880_; 
v___f_880_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0));
return v___f_880_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___boxed(lean_object* v_r_881_){
_start:
{
lean_object* v_res_882_; 
v_res_882_ = l_Std_Http_URI_instBEqEncodedQueryString(v_r_881_);
lean_dec_ref(v_r_881_);
return v_res_882_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___redArg(){
_start:
{
lean_object* v___f_884_; 
v___f_884_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0));
return v___f_884_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___redArg___boxed(lean_object* v___dummy_885_){
_start:
{
lean_object* v_res_886_; 
v_res_886_ = l_Std_Http_URI_instHashableEncodedQueryString___redArg();
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString(lean_object* v_r_887_){
_start:
{
lean_object* v___f_888_; 
v___f_888_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0));
return v___f_888_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___boxed(lean_object* v_r_889_){
_start:
{
lean_object* v_res_890_; 
v_res_890_ = l_Std_Http_URI_instHashableEncodedQueryString(v_r_889_);
lean_dec_ref(v_r_889_);
return v_res_890_;
}
}
static uint64_t _init_l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_897_; uint64_t v___x_898_; 
v___x_897_ = ((lean_object*)(l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__0));
v___x_898_ = lean_byte_array_hash(v___x_897_);
return v___x_898_;
}
}
static lean_object* _init_l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_905_; lean_object* v___x_906_; 
v___x_905_ = ((lean_object*)(l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__2));
v___x_906_ = lean_byte_array_size(v___x_905_);
return v___x_906_;
}
}
LEAN_EXPORT uint64_t l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0(lean_object* v_x_907_){
_start:
{
if (lean_obj_tag(v_x_907_) == 0)
{
uint64_t v___x_908_; 
v___x_908_ = lean_uint64_once(&l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1, &l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1_once, _init_l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1);
return v___x_908_;
}
else
{
lean_object* v_val_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; uint8_t v___x_914_; lean_object* v___x_915_; uint64_t v___x_916_; 
v_val_909_ = lean_ctor_get(v_x_907_, 0);
v___x_910_ = ((lean_object*)(l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__2));
v___x_911_ = lean_unsigned_to_nat(0u);
v___x_912_ = lean_obj_once(&l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3, &l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3_once, _init_l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3);
v___x_913_ = lean_byte_array_size(v_val_909_);
v___x_914_ = 0;
v___x_915_ = lean_byte_array_copy_slice(v_val_909_, v___x_911_, v___x_910_, v___x_912_, v___x_913_, v___x_914_);
v___x_916_ = lean_byte_array_hash(v___x_915_);
lean_dec_ref(v___x_915_);
return v___x_916_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___boxed(lean_object* v_x_917_){
_start:
{
uint64_t v_res_918_; lean_object* v_r_919_; 
v_res_918_ = l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0(v_x_917_);
lean_dec(v_x_917_);
v_r_919_ = lean_box_uint64(v_res_918_);
return v_r_919_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg(){
_start:
{
lean_object* v___f_922_; 
v___f_922_ = ((lean_object*)(l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___closed__0));
return v___f_922_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___boxed(lean_object* v___dummy_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg();
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString(lean_object* v_r_925_){
_start:
{
lean_object* v___f_926_; 
v___f_926_ = ((lean_object*)(l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___closed__0));
return v___f_926_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___boxed(lean_object* v_r_927_){
_start:
{
lean_object* v_res_928_; 
v_res_928_ = l_Std_Http_URI_instHashableOptionEncodedQueryString(v_r_927_);
lean_dec_ref(v_r_927_);
return v_res_928_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0(void){
_start:
{
uint32_t v___x_929_; uint8_t v___x_930_; 
v___x_929_ = 45;
v___x_930_ = lean_uint32_to_uint8(v___x_929_);
return v___x_930_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1(void){
_start:
{
uint32_t v___x_931_; uint8_t v___x_932_; 
v___x_931_ = 46;
v___x_932_ = lean_uint32_to_uint8(v___x_931_);
return v___x_932_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2(void){
_start:
{
uint32_t v___x_933_; uint8_t v___x_934_; 
v___x_933_ = 95;
v___x_934_ = lean_uint32_to_uint8(v___x_933_);
return v___x_934_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3(void){
_start:
{
uint32_t v___x_935_; uint8_t v___x_936_; 
v___x_935_ = 126;
v___x_936_ = lean_uint32_to_uint8(v___x_935_);
return v___x_936_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4(void){
_start:
{
uint32_t v___x_937_; uint8_t v___x_938_; 
v___x_937_ = 33;
v___x_938_ = lean_uint32_to_uint8(v___x_937_);
return v___x_938_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5(void){
_start:
{
uint32_t v___x_939_; uint8_t v___x_940_; 
v___x_939_ = 36;
v___x_940_ = lean_uint32_to_uint8(v___x_939_);
return v___x_940_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6(void){
_start:
{
uint32_t v___x_941_; uint8_t v___x_942_; 
v___x_941_ = 38;
v___x_942_ = lean_uint32_to_uint8(v___x_941_);
return v___x_942_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7(void){
_start:
{
uint32_t v___x_943_; uint8_t v___x_944_; 
v___x_943_ = 39;
v___x_944_ = lean_uint32_to_uint8(v___x_943_);
return v___x_944_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8(void){
_start:
{
uint32_t v___x_945_; uint8_t v___x_946_; 
v___x_945_ = 40;
v___x_946_ = lean_uint32_to_uint8(v___x_945_);
return v___x_946_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9(void){
_start:
{
uint32_t v___x_947_; uint8_t v___x_948_; 
v___x_947_ = 41;
v___x_948_ = lean_uint32_to_uint8(v___x_947_);
return v___x_948_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10(void){
_start:
{
uint32_t v___x_949_; uint8_t v___x_950_; 
v___x_949_ = 42;
v___x_950_ = lean_uint32_to_uint8(v___x_949_);
return v___x_950_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11(void){
_start:
{
uint32_t v___x_951_; uint8_t v___x_952_; 
v___x_951_ = 44;
v___x_952_ = lean_uint32_to_uint8(v___x_951_);
return v___x_952_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12(void){
_start:
{
uint32_t v___x_953_; uint8_t v___x_954_; 
v___x_953_ = 59;
v___x_954_ = lean_uint32_to_uint8(v___x_953_);
return v___x_954_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13(void){
_start:
{
uint32_t v___x_955_; uint8_t v___x_956_; 
v___x_955_ = 61;
v___x_956_ = lean_uint32_to_uint8(v___x_955_);
return v___x_956_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14(void){
_start:
{
uint32_t v___x_957_; uint8_t v___x_958_; 
v___x_957_ = 58;
v___x_958_ = lean_uint32_to_uint8(v___x_957_);
return v___x_958_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15(void){
_start:
{
uint32_t v___x_959_; uint8_t v___x_960_; 
v___x_959_ = 64;
v___x_960_ = lean_uint32_to_uint8(v___x_959_);
return v___x_960_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16(void){
_start:
{
uint32_t v___x_961_; uint8_t v___x_962_; 
v___x_961_ = 90;
v___x_962_ = lean_uint32_to_uint8(v___x_961_);
return v___x_962_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17(void){
_start:
{
uint32_t v___x_963_; uint8_t v___x_964_; 
v___x_963_ = 122;
v___x_964_ = lean_uint32_to_uint8(v___x_963_);
return v___x_964_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0(uint8_t v___y_965_){
_start:
{
uint8_t v___x_1011_; uint8_t v___x_1012_; 
v___x_1011_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__5, &l_Std_Http_URI_isEncodedChar___closed__5_once, _init_l_Std_Http_URI_isEncodedChar___closed__5);
v___x_1012_ = lean_uint8_dec_le(v___x_1011_, v___y_965_);
if (v___x_1012_ == 0)
{
goto v___jp_1006_;
}
else
{
uint8_t v___x_1013_; uint8_t v___x_1014_; 
v___x_1013_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__6, &l_Std_Http_URI_isEncodedChar___closed__6_once, _init_l_Std_Http_URI_isEncodedChar___closed__6);
v___x_1014_ = lean_uint8_dec_le(v___y_965_, v___x_1013_);
if (v___x_1014_ == 0)
{
goto v___jp_1006_;
}
else
{
return v___x_1014_;
}
}
v___jp_966_:
{
uint8_t v___x_967_; uint8_t v___x_968_; 
v___x_967_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0);
v___x_968_ = lean_uint8_dec_eq(v___y_965_, v___x_967_);
if (v___x_968_ == 0)
{
uint8_t v___x_969_; uint8_t v___x_970_; 
v___x_969_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1);
v___x_970_ = lean_uint8_dec_eq(v___y_965_, v___x_969_);
if (v___x_970_ == 0)
{
uint8_t v___x_971_; uint8_t v___x_972_; 
v___x_971_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2);
v___x_972_ = lean_uint8_dec_eq(v___y_965_, v___x_971_);
if (v___x_972_ == 0)
{
uint8_t v___x_973_; uint8_t v___x_974_; 
v___x_973_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3);
v___x_974_ = lean_uint8_dec_eq(v___y_965_, v___x_973_);
if (v___x_974_ == 0)
{
uint8_t v___x_975_; uint8_t v___x_976_; 
v___x_975_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4);
v___x_976_ = lean_uint8_dec_eq(v___y_965_, v___x_975_);
if (v___x_976_ == 0)
{
uint8_t v___x_977_; uint8_t v___x_978_; 
v___x_977_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5);
v___x_978_ = lean_uint8_dec_eq(v___y_965_, v___x_977_);
if (v___x_978_ == 0)
{
uint8_t v___x_979_; uint8_t v___x_980_; 
v___x_979_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6);
v___x_980_ = lean_uint8_dec_eq(v___y_965_, v___x_979_);
if (v___x_980_ == 0)
{
uint8_t v___x_981_; uint8_t v___x_982_; 
v___x_981_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7);
v___x_982_ = lean_uint8_dec_eq(v___y_965_, v___x_981_);
if (v___x_982_ == 0)
{
uint8_t v___x_983_; uint8_t v___x_984_; 
v___x_983_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8);
v___x_984_ = lean_uint8_dec_eq(v___y_965_, v___x_983_);
if (v___x_984_ == 0)
{
uint8_t v___x_985_; uint8_t v___x_986_; 
v___x_985_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9);
v___x_986_ = lean_uint8_dec_eq(v___y_965_, v___x_985_);
if (v___x_986_ == 0)
{
uint8_t v___x_987_; uint8_t v___x_988_; 
v___x_987_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10);
v___x_988_ = lean_uint8_dec_eq(v___y_965_, v___x_987_);
if (v___x_988_ == 0)
{
uint8_t v___x_989_; uint8_t v___x_990_; 
v___x_989_ = lean_uint8_once(&l_Std_Http_URI_isEncodedQueryChar___closed__0, &l_Std_Http_URI_isEncodedQueryChar___closed__0_once, _init_l_Std_Http_URI_isEncodedQueryChar___closed__0);
v___x_990_ = lean_uint8_dec_eq(v___y_965_, v___x_989_);
if (v___x_990_ == 0)
{
uint8_t v___x_991_; uint8_t v___x_992_; 
v___x_991_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11);
v___x_992_ = lean_uint8_dec_eq(v___y_965_, v___x_991_);
if (v___x_992_ == 0)
{
uint8_t v___x_993_; uint8_t v___x_994_; 
v___x_993_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12);
v___x_994_ = lean_uint8_dec_eq(v___y_965_, v___x_993_);
if (v___x_994_ == 0)
{
uint8_t v___x_995_; uint8_t v___x_996_; 
v___x_995_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13);
v___x_996_ = lean_uint8_dec_eq(v___y_965_, v___x_995_);
if (v___x_996_ == 0)
{
uint8_t v___x_997_; uint8_t v___x_998_; 
v___x_997_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14);
v___x_998_ = lean_uint8_dec_eq(v___y_965_, v___x_997_);
if (v___x_998_ == 0)
{
uint8_t v___x_999_; uint8_t v___x_1000_; 
v___x_999_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15);
v___x_1000_ = lean_uint8_dec_eq(v___y_965_, v___x_999_);
return v___x_1000_;
}
else
{
return v___x_998_;
}
}
else
{
return v___x_996_;
}
}
else
{
return v___x_994_;
}
}
else
{
return v___x_992_;
}
}
else
{
return v___x_990_;
}
}
else
{
return v___x_988_;
}
}
else
{
return v___x_986_;
}
}
else
{
return v___x_984_;
}
}
else
{
return v___x_982_;
}
}
else
{
return v___x_980_;
}
}
else
{
return v___x_978_;
}
}
else
{
return v___x_976_;
}
}
else
{
return v___x_974_;
}
}
else
{
return v___x_972_;
}
}
else
{
return v___x_970_;
}
}
else
{
return v___x_968_;
}
}
v___jp_1001_:
{
uint8_t v___x_1002_; uint8_t v___x_1003_; 
v___x_1002_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__1, &l_Std_Http_URI_isEncodedChar___closed__1_once, _init_l_Std_Http_URI_isEncodedChar___closed__1);
v___x_1003_ = lean_uint8_dec_le(v___x_1002_, v___y_965_);
if (v___x_1003_ == 0)
{
goto v___jp_966_;
}
else
{
uint8_t v___x_1004_; uint8_t v___x_1005_; 
v___x_1004_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16);
v___x_1005_ = lean_uint8_dec_le(v___y_965_, v___x_1004_);
if (v___x_1005_ == 0)
{
goto v___jp_966_;
}
else
{
return v___x_1005_;
}
}
}
v___jp_1006_:
{
uint8_t v___x_1007_; uint8_t v___x_1008_; 
v___x_1007_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__3, &l_Std_Http_URI_isEncodedChar___closed__3_once, _init_l_Std_Http_URI_isEncodedChar___closed__3);
v___x_1008_ = lean_uint8_dec_le(v___x_1007_, v___y_965_);
if (v___x_1008_ == 0)
{
goto v___jp_1001_;
}
else
{
uint8_t v___x_1009_; uint8_t v___x_1010_; 
v___x_1009_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17);
v___x_1010_ = lean_uint8_dec_le(v___y_965_, v___x_1009_);
if (v___x_1010_ == 0)
{
goto v___jp_1001_;
}
else
{
return v___x_1010_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_encode___lam__0___boxed(lean_object* v___y_1015_){
_start:
{
uint8_t v___y_347__boxed_1016_; uint8_t v_res_1017_; lean_object* v_r_1018_; 
v___y_347__boxed_1016_ = lean_unbox(v___y_1015_);
v_res_1017_ = l_Std_Http_URI_EncodedSegment_encode___lam__0(v___y_347__boxed_1016_);
v_r_1018_ = lean_box(v_res_1017_);
return v_r_1018_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_encode(lean_object* v_s_1020_){
_start:
{
lean_object* v___f_1021_; lean_object* v___x_1022_; 
v___f_1021_ = ((lean_object*)(l_Std_Http_URI_EncodedSegment_encode___closed__0));
v___x_1022_ = l_Std_Http_URI_EncodedString_encode(v___f_1021_, v_s_1020_);
return v___x_1022_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_encode___boxed(lean_object* v_s_1023_){
_start:
{
lean_object* v_res_1024_; 
v_res_1024_ = l_Std_Http_URI_EncodedSegment_encode(v_s_1023_);
lean_dec_ref(v_s_1023_);
return v_res_1024_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(lean_object* v_ba_1025_){
_start:
{
lean_object* v___f_1026_; lean_object* v___x_1027_; 
v___f_1026_ = ((lean_object*)(l_Std_Http_URI_EncodedSegment_encode___closed__0));
v___x_1027_ = l_Std_Http_URI_EncodedString_ofByteArray_x3f(v___f_1026_, v_ba_1025_);
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_ofByteArray_x21(lean_object* v_ba_1028_){
_start:
{
lean_object* v___f_1029_; lean_object* v___x_1030_; 
v___f_1029_ = ((lean_object*)(l_Std_Http_URI_EncodedSegment_encode___closed__0));
v___x_1030_ = l_Std_Http_URI_EncodedString_ofByteArray_x21(v___f_1029_, v_ba_1028_);
return v___x_1030_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_decode(lean_object* v_segment_1031_){
_start:
{
lean_object* v___x_1032_; 
v___x_1032_ = l_Std_Http_URI_EncodedString_decode___redArg(v_segment_1031_);
return v___x_1032_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_decode___boxed(lean_object* v_segment_1033_){
_start:
{
lean_object* v_res_1034_; 
v_res_1034_ = l_Std_Http_URI_EncodedSegment_decode(v_segment_1033_);
lean_dec_ref(v_segment_1033_);
return v_res_1034_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__0(void){
_start:
{
uint32_t v___x_1035_; uint8_t v___x_1036_; 
v___x_1035_ = 47;
v___x_1036_ = lean_uint32_to_uint8(v___x_1035_);
return v___x_1036_;
}
}
static uint8_t _init_l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__1(void){
_start:
{
uint32_t v___x_1037_; uint8_t v___x_1038_; 
v___x_1037_ = 63;
v___x_1038_ = lean_uint32_to_uint8(v___x_1037_);
return v___x_1038_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedFragment_encode___lam__0(uint8_t v___y_1039_){
_start:
{
uint8_t v___x_1089_; uint8_t v___x_1090_; 
v___x_1089_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__5, &l_Std_Http_URI_isEncodedChar___closed__5_once, _init_l_Std_Http_URI_isEncodedChar___closed__5);
v___x_1090_ = lean_uint8_dec_le(v___x_1089_, v___y_1039_);
if (v___x_1090_ == 0)
{
goto v___jp_1084_;
}
else
{
uint8_t v___x_1091_; uint8_t v___x_1092_; 
v___x_1091_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__6, &l_Std_Http_URI_isEncodedChar___closed__6_once, _init_l_Std_Http_URI_isEncodedChar___closed__6);
v___x_1092_ = lean_uint8_dec_le(v___y_1039_, v___x_1091_);
if (v___x_1092_ == 0)
{
goto v___jp_1084_;
}
else
{
return v___x_1092_;
}
}
v___jp_1040_:
{
uint8_t v___x_1041_; uint8_t v___x_1042_; 
v___x_1041_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0);
v___x_1042_ = lean_uint8_dec_eq(v___y_1039_, v___x_1041_);
if (v___x_1042_ == 0)
{
uint8_t v___x_1043_; uint8_t v___x_1044_; 
v___x_1043_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1);
v___x_1044_ = lean_uint8_dec_eq(v___y_1039_, v___x_1043_);
if (v___x_1044_ == 0)
{
uint8_t v___x_1045_; uint8_t v___x_1046_; 
v___x_1045_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2);
v___x_1046_ = lean_uint8_dec_eq(v___y_1039_, v___x_1045_);
if (v___x_1046_ == 0)
{
uint8_t v___x_1047_; uint8_t v___x_1048_; 
v___x_1047_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3);
v___x_1048_ = lean_uint8_dec_eq(v___y_1039_, v___x_1047_);
if (v___x_1048_ == 0)
{
uint8_t v___x_1049_; uint8_t v___x_1050_; 
v___x_1049_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4);
v___x_1050_ = lean_uint8_dec_eq(v___y_1039_, v___x_1049_);
if (v___x_1050_ == 0)
{
uint8_t v___x_1051_; uint8_t v___x_1052_; 
v___x_1051_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5);
v___x_1052_ = lean_uint8_dec_eq(v___y_1039_, v___x_1051_);
if (v___x_1052_ == 0)
{
uint8_t v___x_1053_; uint8_t v___x_1054_; 
v___x_1053_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6);
v___x_1054_ = lean_uint8_dec_eq(v___y_1039_, v___x_1053_);
if (v___x_1054_ == 0)
{
uint8_t v___x_1055_; uint8_t v___x_1056_; 
v___x_1055_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7);
v___x_1056_ = lean_uint8_dec_eq(v___y_1039_, v___x_1055_);
if (v___x_1056_ == 0)
{
uint8_t v___x_1057_; uint8_t v___x_1058_; 
v___x_1057_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8);
v___x_1058_ = lean_uint8_dec_eq(v___y_1039_, v___x_1057_);
if (v___x_1058_ == 0)
{
uint8_t v___x_1059_; uint8_t v___x_1060_; 
v___x_1059_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9);
v___x_1060_ = lean_uint8_dec_eq(v___y_1039_, v___x_1059_);
if (v___x_1060_ == 0)
{
uint8_t v___x_1061_; uint8_t v___x_1062_; 
v___x_1061_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10);
v___x_1062_ = lean_uint8_dec_eq(v___y_1039_, v___x_1061_);
if (v___x_1062_ == 0)
{
uint8_t v___x_1063_; uint8_t v___x_1064_; 
v___x_1063_ = lean_uint8_once(&l_Std_Http_URI_isEncodedQueryChar___closed__0, &l_Std_Http_URI_isEncodedQueryChar___closed__0_once, _init_l_Std_Http_URI_isEncodedQueryChar___closed__0);
v___x_1064_ = lean_uint8_dec_eq(v___y_1039_, v___x_1063_);
if (v___x_1064_ == 0)
{
uint8_t v___x_1065_; uint8_t v___x_1066_; 
v___x_1065_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11);
v___x_1066_ = lean_uint8_dec_eq(v___y_1039_, v___x_1065_);
if (v___x_1066_ == 0)
{
uint8_t v___x_1067_; uint8_t v___x_1068_; 
v___x_1067_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12);
v___x_1068_ = lean_uint8_dec_eq(v___y_1039_, v___x_1067_);
if (v___x_1068_ == 0)
{
uint8_t v___x_1069_; uint8_t v___x_1070_; 
v___x_1069_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13);
v___x_1070_ = lean_uint8_dec_eq(v___y_1039_, v___x_1069_);
if (v___x_1070_ == 0)
{
uint8_t v___x_1071_; uint8_t v___x_1072_; 
v___x_1071_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14);
v___x_1072_ = lean_uint8_dec_eq(v___y_1039_, v___x_1071_);
if (v___x_1072_ == 0)
{
uint8_t v___x_1073_; uint8_t v___x_1074_; 
v___x_1073_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15);
v___x_1074_ = lean_uint8_dec_eq(v___y_1039_, v___x_1073_);
if (v___x_1074_ == 0)
{
uint8_t v___x_1075_; uint8_t v___x_1076_; 
v___x_1075_ = lean_uint8_once(&l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__0, &l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__0_once, _init_l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__0);
v___x_1076_ = lean_uint8_dec_eq(v___y_1039_, v___x_1075_);
if (v___x_1076_ == 0)
{
uint8_t v___x_1077_; uint8_t v___x_1078_; 
v___x_1077_ = lean_uint8_once(&l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__1, &l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__1_once, _init_l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__1);
v___x_1078_ = lean_uint8_dec_eq(v___y_1039_, v___x_1077_);
return v___x_1078_;
}
else
{
return v___x_1076_;
}
}
else
{
return v___x_1074_;
}
}
else
{
return v___x_1072_;
}
}
else
{
return v___x_1070_;
}
}
else
{
return v___x_1068_;
}
}
else
{
return v___x_1066_;
}
}
else
{
return v___x_1064_;
}
}
else
{
return v___x_1062_;
}
}
else
{
return v___x_1060_;
}
}
else
{
return v___x_1058_;
}
}
else
{
return v___x_1056_;
}
}
else
{
return v___x_1054_;
}
}
else
{
return v___x_1052_;
}
}
else
{
return v___x_1050_;
}
}
else
{
return v___x_1048_;
}
}
else
{
return v___x_1046_;
}
}
else
{
return v___x_1044_;
}
}
else
{
return v___x_1042_;
}
}
v___jp_1079_:
{
uint8_t v___x_1080_; uint8_t v___x_1081_; 
v___x_1080_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__1, &l_Std_Http_URI_isEncodedChar___closed__1_once, _init_l_Std_Http_URI_isEncodedChar___closed__1);
v___x_1081_ = lean_uint8_dec_le(v___x_1080_, v___y_1039_);
if (v___x_1081_ == 0)
{
goto v___jp_1040_;
}
else
{
uint8_t v___x_1082_; uint8_t v___x_1083_; 
v___x_1082_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16);
v___x_1083_ = lean_uint8_dec_le(v___y_1039_, v___x_1082_);
if (v___x_1083_ == 0)
{
goto v___jp_1040_;
}
else
{
return v___x_1083_;
}
}
}
v___jp_1084_:
{
uint8_t v___x_1085_; uint8_t v___x_1086_; 
v___x_1085_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__3, &l_Std_Http_URI_isEncodedChar___closed__3_once, _init_l_Std_Http_URI_isEncodedChar___closed__3);
v___x_1086_ = lean_uint8_dec_le(v___x_1085_, v___y_1039_);
if (v___x_1086_ == 0)
{
goto v___jp_1079_;
}
else
{
uint8_t v___x_1087_; uint8_t v___x_1088_; 
v___x_1087_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17);
v___x_1088_ = lean_uint8_dec_le(v___y_1039_, v___x_1087_);
if (v___x_1088_ == 0)
{
goto v___jp_1079_;
}
else
{
return v___x_1088_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_encode___lam__0___boxed(lean_object* v___y_1093_){
_start:
{
uint8_t v___y_343__boxed_1094_; uint8_t v_res_1095_; lean_object* v_r_1096_; 
v___y_343__boxed_1094_ = lean_unbox(v___y_1093_);
v_res_1095_ = l_Std_Http_URI_EncodedFragment_encode___lam__0(v___y_343__boxed_1094_);
v_r_1096_ = lean_box(v_res_1095_);
return v_r_1096_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_encode(lean_object* v_s_1098_){
_start:
{
lean_object* v___f_1099_; lean_object* v___x_1100_; 
v___f_1099_ = ((lean_object*)(l_Std_Http_URI_EncodedFragment_encode___closed__0));
v___x_1100_ = l_Std_Http_URI_EncodedString_encode(v___f_1099_, v_s_1098_);
return v___x_1100_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_encode___boxed(lean_object* v_s_1101_){
_start:
{
lean_object* v_res_1102_; 
v_res_1102_ = l_Std_Http_URI_EncodedFragment_encode(v_s_1101_);
lean_dec_ref(v_s_1101_);
return v_res_1102_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_ofByteArray_x3f(lean_object* v_ba_1103_){
_start:
{
lean_object* v___f_1104_; lean_object* v___x_1105_; 
v___f_1104_ = ((lean_object*)(l_Std_Http_URI_EncodedFragment_encode___closed__0));
v___x_1105_ = l_Std_Http_URI_EncodedString_ofByteArray_x3f(v___f_1104_, v_ba_1103_);
return v___x_1105_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_ofByteArray_x21(lean_object* v_ba_1106_){
_start:
{
lean_object* v___f_1107_; lean_object* v___x_1108_; 
v___f_1107_ = ((lean_object*)(l_Std_Http_URI_EncodedFragment_encode___closed__0));
v___x_1108_ = l_Std_Http_URI_EncodedString_ofByteArray_x21(v___f_1107_, v_ba_1106_);
return v___x_1108_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_decode(lean_object* v_fragment_1109_){
_start:
{
lean_object* v___x_1110_; 
v___x_1110_ = l_Std_Http_URI_EncodedString_decode___redArg(v_fragment_1109_);
return v___x_1110_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_decode___boxed(lean_object* v_fragment_1111_){
_start:
{
lean_object* v_res_1112_; 
v_res_1112_ = l_Std_Http_URI_EncodedFragment_decode(v_fragment_1111_);
lean_dec_ref(v_fragment_1111_);
return v_res_1112_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedUserInfo_encode___lam__0(uint8_t v___y_1113_){
_start:
{
uint8_t v___x_1157_; uint8_t v___x_1158_; 
v___x_1157_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__5, &l_Std_Http_URI_isEncodedChar___closed__5_once, _init_l_Std_Http_URI_isEncodedChar___closed__5);
v___x_1158_ = lean_uint8_dec_le(v___x_1157_, v___y_1113_);
if (v___x_1158_ == 0)
{
goto v___jp_1152_;
}
else
{
uint8_t v___x_1159_; uint8_t v___x_1160_; 
v___x_1159_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__6, &l_Std_Http_URI_isEncodedChar___closed__6_once, _init_l_Std_Http_URI_isEncodedChar___closed__6);
v___x_1160_ = lean_uint8_dec_le(v___y_1113_, v___x_1159_);
if (v___x_1160_ == 0)
{
goto v___jp_1152_;
}
else
{
return v___x_1160_;
}
}
v___jp_1114_:
{
uint8_t v___x_1115_; uint8_t v___x_1116_; 
v___x_1115_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0);
v___x_1116_ = lean_uint8_dec_eq(v___y_1113_, v___x_1115_);
if (v___x_1116_ == 0)
{
uint8_t v___x_1117_; uint8_t v___x_1118_; 
v___x_1117_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1);
v___x_1118_ = lean_uint8_dec_eq(v___y_1113_, v___x_1117_);
if (v___x_1118_ == 0)
{
uint8_t v___x_1119_; uint8_t v___x_1120_; 
v___x_1119_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2);
v___x_1120_ = lean_uint8_dec_eq(v___y_1113_, v___x_1119_);
if (v___x_1120_ == 0)
{
uint8_t v___x_1121_; uint8_t v___x_1122_; 
v___x_1121_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3);
v___x_1122_ = lean_uint8_dec_eq(v___y_1113_, v___x_1121_);
if (v___x_1122_ == 0)
{
uint8_t v___x_1123_; uint8_t v___x_1124_; 
v___x_1123_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4);
v___x_1124_ = lean_uint8_dec_eq(v___y_1113_, v___x_1123_);
if (v___x_1124_ == 0)
{
uint8_t v___x_1125_; uint8_t v___x_1126_; 
v___x_1125_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5);
v___x_1126_ = lean_uint8_dec_eq(v___y_1113_, v___x_1125_);
if (v___x_1126_ == 0)
{
uint8_t v___x_1127_; uint8_t v___x_1128_; 
v___x_1127_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6);
v___x_1128_ = lean_uint8_dec_eq(v___y_1113_, v___x_1127_);
if (v___x_1128_ == 0)
{
uint8_t v___x_1129_; uint8_t v___x_1130_; 
v___x_1129_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7);
v___x_1130_ = lean_uint8_dec_eq(v___y_1113_, v___x_1129_);
if (v___x_1130_ == 0)
{
uint8_t v___x_1131_; uint8_t v___x_1132_; 
v___x_1131_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8);
v___x_1132_ = lean_uint8_dec_eq(v___y_1113_, v___x_1131_);
if (v___x_1132_ == 0)
{
uint8_t v___x_1133_; uint8_t v___x_1134_; 
v___x_1133_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9);
v___x_1134_ = lean_uint8_dec_eq(v___y_1113_, v___x_1133_);
if (v___x_1134_ == 0)
{
uint8_t v___x_1135_; uint8_t v___x_1136_; 
v___x_1135_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10);
v___x_1136_ = lean_uint8_dec_eq(v___y_1113_, v___x_1135_);
if (v___x_1136_ == 0)
{
uint8_t v___x_1137_; uint8_t v___x_1138_; 
v___x_1137_ = lean_uint8_once(&l_Std_Http_URI_isEncodedQueryChar___closed__0, &l_Std_Http_URI_isEncodedQueryChar___closed__0_once, _init_l_Std_Http_URI_isEncodedQueryChar___closed__0);
v___x_1138_ = lean_uint8_dec_eq(v___y_1113_, v___x_1137_);
if (v___x_1138_ == 0)
{
uint8_t v___x_1139_; uint8_t v___x_1140_; 
v___x_1139_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11);
v___x_1140_ = lean_uint8_dec_eq(v___y_1113_, v___x_1139_);
if (v___x_1140_ == 0)
{
uint8_t v___x_1141_; uint8_t v___x_1142_; 
v___x_1141_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12);
v___x_1142_ = lean_uint8_dec_eq(v___y_1113_, v___x_1141_);
if (v___x_1142_ == 0)
{
uint8_t v___x_1143_; uint8_t v___x_1144_; 
v___x_1143_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13);
v___x_1144_ = lean_uint8_dec_eq(v___y_1113_, v___x_1143_);
if (v___x_1144_ == 0)
{
uint8_t v___x_1145_; uint8_t v___x_1146_; 
v___x_1145_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14);
v___x_1146_ = lean_uint8_dec_eq(v___y_1113_, v___x_1145_);
return v___x_1146_;
}
else
{
return v___x_1144_;
}
}
else
{
return v___x_1142_;
}
}
else
{
return v___x_1140_;
}
}
else
{
return v___x_1138_;
}
}
else
{
return v___x_1136_;
}
}
else
{
return v___x_1134_;
}
}
else
{
return v___x_1132_;
}
}
else
{
return v___x_1130_;
}
}
else
{
return v___x_1128_;
}
}
else
{
return v___x_1126_;
}
}
else
{
return v___x_1124_;
}
}
else
{
return v___x_1122_;
}
}
else
{
return v___x_1120_;
}
}
else
{
return v___x_1118_;
}
}
else
{
return v___x_1116_;
}
}
v___jp_1147_:
{
uint8_t v___x_1148_; uint8_t v___x_1149_; 
v___x_1148_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__1, &l_Std_Http_URI_isEncodedChar___closed__1_once, _init_l_Std_Http_URI_isEncodedChar___closed__1);
v___x_1149_ = lean_uint8_dec_le(v___x_1148_, v___y_1113_);
if (v___x_1149_ == 0)
{
goto v___jp_1114_;
}
else
{
uint8_t v___x_1150_; uint8_t v___x_1151_; 
v___x_1150_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16);
v___x_1151_ = lean_uint8_dec_le(v___y_1113_, v___x_1150_);
if (v___x_1151_ == 0)
{
goto v___jp_1114_;
}
else
{
return v___x_1151_;
}
}
}
v___jp_1152_:
{
uint8_t v___x_1153_; uint8_t v___x_1154_; 
v___x_1153_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__3, &l_Std_Http_URI_isEncodedChar___closed__3_once, _init_l_Std_Http_URI_isEncodedChar___closed__3);
v___x_1154_ = lean_uint8_dec_le(v___x_1153_, v___y_1113_);
if (v___x_1154_ == 0)
{
goto v___jp_1147_;
}
else
{
uint8_t v___x_1155_; uint8_t v___x_1156_; 
v___x_1155_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17);
v___x_1156_ = lean_uint8_dec_le(v___y_1113_, v___x_1155_);
if (v___x_1156_ == 0)
{
goto v___jp_1147_;
}
else
{
return v___x_1156_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_encode___lam__0___boxed(lean_object* v___y_1161_){
_start:
{
uint8_t v___y_297__boxed_1162_; uint8_t v_res_1163_; lean_object* v_r_1164_; 
v___y_297__boxed_1162_ = lean_unbox(v___y_1161_);
v_res_1163_ = l_Std_Http_URI_EncodedUserInfo_encode___lam__0(v___y_297__boxed_1162_);
v_r_1164_ = lean_box(v_res_1163_);
return v_r_1164_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_encode(lean_object* v_s_1166_){
_start:
{
lean_object* v___f_1167_; lean_object* v___x_1168_; 
v___f_1167_ = ((lean_object*)(l_Std_Http_URI_EncodedUserInfo_encode___closed__0));
v___x_1168_ = l_Std_Http_URI_EncodedString_encode(v___f_1167_, v_s_1166_);
return v___x_1168_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_encode___boxed(lean_object* v_s_1169_){
_start:
{
lean_object* v_res_1170_; 
v_res_1170_ = l_Std_Http_URI_EncodedUserInfo_encode(v_s_1169_);
lean_dec_ref(v_s_1169_);
return v_res_1170_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_ofByteArray_x3f(lean_object* v_ba_1171_){
_start:
{
lean_object* v___f_1172_; lean_object* v___x_1173_; 
v___f_1172_ = ((lean_object*)(l_Std_Http_URI_EncodedUserInfo_encode___closed__0));
v___x_1173_ = l_Std_Http_URI_EncodedString_ofByteArray_x3f(v___f_1172_, v_ba_1171_);
return v___x_1173_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_ofByteArray_x21(lean_object* v_ba_1174_){
_start:
{
lean_object* v___f_1175_; lean_object* v___x_1176_; 
v___f_1175_ = ((lean_object*)(l_Std_Http_URI_EncodedUserInfo_encode___closed__0));
v___x_1176_ = l_Std_Http_URI_EncodedString_ofByteArray_x21(v___f_1175_, v_ba_1174_);
return v___x_1176_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_decode(lean_object* v_userInfo_1177_){
_start:
{
lean_object* v___x_1178_; 
v___x_1178_ = l_Std_Http_URI_EncodedString_decode___redArg(v_userInfo_1177_);
return v___x_1178_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_decode___boxed(lean_object* v_userInfo_1179_){
_start:
{
lean_object* v_res_1180_; 
v_res_1180_ = l_Std_Http_URI_EncodedUserInfo_decode(v_userInfo_1179_);
lean_dec_ref(v_userInfo_1179_);
return v_res_1180_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedQueryParam_encode___lam__0(uint8_t v___y_1181_){
_start:
{
uint8_t v___x_1238_; uint8_t v___x_1239_; 
v___x_1238_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__5, &l_Std_Http_URI_isEncodedChar___closed__5_once, _init_l_Std_Http_URI_isEncodedChar___closed__5);
v___x_1239_ = lean_uint8_dec_le(v___x_1238_, v___y_1181_);
if (v___x_1239_ == 0)
{
goto v___jp_1233_;
}
else
{
uint8_t v___x_1240_; uint8_t v___x_1241_; 
v___x_1240_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__6, &l_Std_Http_URI_isEncodedChar___closed__6_once, _init_l_Std_Http_URI_isEncodedChar___closed__6);
v___x_1241_ = lean_uint8_dec_le(v___y_1181_, v___x_1240_);
if (v___x_1241_ == 0)
{
goto v___jp_1233_;
}
else
{
goto v___jp_1182_;
}
}
v___jp_1182_:
{
uint8_t v___x_1183_; uint8_t v___x_1184_; 
v___x_1183_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6);
v___x_1184_ = lean_uint8_dec_eq(v___y_1181_, v___x_1183_);
if (v___x_1184_ == 0)
{
uint8_t v___x_1185_; uint8_t v___x_1186_; 
v___x_1185_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13);
v___x_1186_ = lean_uint8_dec_eq(v___y_1181_, v___x_1185_);
if (v___x_1186_ == 0)
{
uint8_t v___x_1187_; 
v___x_1187_ = 1;
return v___x_1187_;
}
else
{
return v___x_1184_;
}
}
else
{
uint8_t v___x_1188_; 
v___x_1188_ = 0;
return v___x_1188_;
}
}
v___jp_1189_:
{
uint8_t v___x_1190_; uint8_t v___x_1191_; 
v___x_1190_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__0);
v___x_1191_ = lean_uint8_dec_eq(v___y_1181_, v___x_1190_);
if (v___x_1191_ == 0)
{
uint8_t v___x_1192_; uint8_t v___x_1193_; 
v___x_1192_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__1);
v___x_1193_ = lean_uint8_dec_eq(v___y_1181_, v___x_1192_);
if (v___x_1193_ == 0)
{
uint8_t v___x_1194_; uint8_t v___x_1195_; 
v___x_1194_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__2);
v___x_1195_ = lean_uint8_dec_eq(v___y_1181_, v___x_1194_);
if (v___x_1195_ == 0)
{
uint8_t v___x_1196_; uint8_t v___x_1197_; 
v___x_1196_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__3);
v___x_1197_ = lean_uint8_dec_eq(v___y_1181_, v___x_1196_);
if (v___x_1197_ == 0)
{
uint8_t v___x_1198_; uint8_t v___x_1199_; 
v___x_1198_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__4);
v___x_1199_ = lean_uint8_dec_eq(v___y_1181_, v___x_1198_);
if (v___x_1199_ == 0)
{
uint8_t v___x_1200_; uint8_t v___x_1201_; 
v___x_1200_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__5);
v___x_1201_ = lean_uint8_dec_eq(v___y_1181_, v___x_1200_);
if (v___x_1201_ == 0)
{
uint8_t v___x_1202_; uint8_t v___x_1203_; 
v___x_1202_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__6);
v___x_1203_ = lean_uint8_dec_eq(v___y_1181_, v___x_1202_);
if (v___x_1203_ == 0)
{
uint8_t v___x_1204_; uint8_t v___x_1205_; 
v___x_1204_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__7);
v___x_1205_ = lean_uint8_dec_eq(v___y_1181_, v___x_1204_);
if (v___x_1205_ == 0)
{
uint8_t v___x_1206_; uint8_t v___x_1207_; 
v___x_1206_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__8);
v___x_1207_ = lean_uint8_dec_eq(v___y_1181_, v___x_1206_);
if (v___x_1207_ == 0)
{
uint8_t v___x_1208_; uint8_t v___x_1209_; 
v___x_1208_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__9);
v___x_1209_ = lean_uint8_dec_eq(v___y_1181_, v___x_1208_);
if (v___x_1209_ == 0)
{
uint8_t v___x_1210_; uint8_t v___x_1211_; 
v___x_1210_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__10);
v___x_1211_ = lean_uint8_dec_eq(v___y_1181_, v___x_1210_);
if (v___x_1211_ == 0)
{
uint8_t v___x_1212_; uint8_t v___x_1213_; 
v___x_1212_ = lean_uint8_once(&l_Std_Http_URI_isEncodedQueryChar___closed__0, &l_Std_Http_URI_isEncodedQueryChar___closed__0_once, _init_l_Std_Http_URI_isEncodedQueryChar___closed__0);
v___x_1213_ = lean_uint8_dec_eq(v___y_1181_, v___x_1212_);
if (v___x_1213_ == 0)
{
uint8_t v___x_1214_; uint8_t v___x_1215_; 
v___x_1214_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__11);
v___x_1215_ = lean_uint8_dec_eq(v___y_1181_, v___x_1214_);
if (v___x_1215_ == 0)
{
uint8_t v___x_1216_; uint8_t v___x_1217_; 
v___x_1216_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__12);
v___x_1217_ = lean_uint8_dec_eq(v___y_1181_, v___x_1216_);
if (v___x_1217_ == 0)
{
uint8_t v___x_1218_; uint8_t v___x_1219_; 
v___x_1218_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__13);
v___x_1219_ = lean_uint8_dec_eq(v___y_1181_, v___x_1218_);
if (v___x_1219_ == 0)
{
uint8_t v___x_1220_; uint8_t v___x_1221_; 
v___x_1220_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__14);
v___x_1221_ = lean_uint8_dec_eq(v___y_1181_, v___x_1220_);
if (v___x_1221_ == 0)
{
uint8_t v___x_1222_; uint8_t v___x_1223_; 
v___x_1222_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__15);
v___x_1223_ = lean_uint8_dec_eq(v___y_1181_, v___x_1222_);
if (v___x_1223_ == 0)
{
uint8_t v___x_1224_; uint8_t v___x_1225_; 
v___x_1224_ = lean_uint8_once(&l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__0, &l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__0_once, _init_l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__0);
v___x_1225_ = lean_uint8_dec_eq(v___y_1181_, v___x_1224_);
if (v___x_1225_ == 0)
{
uint8_t v___x_1226_; uint8_t v___x_1227_; 
v___x_1226_ = lean_uint8_once(&l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__1, &l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__1_once, _init_l_Std_Http_URI_EncodedFragment_encode___lam__0___closed__1);
v___x_1227_ = lean_uint8_dec_eq(v___y_1181_, v___x_1226_);
if (v___x_1227_ == 0)
{
return v___x_1227_;
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
else
{
goto v___jp_1182_;
}
}
v___jp_1228_:
{
uint8_t v___x_1229_; uint8_t v___x_1230_; 
v___x_1229_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__1, &l_Std_Http_URI_isEncodedChar___closed__1_once, _init_l_Std_Http_URI_isEncodedChar___closed__1);
v___x_1230_ = lean_uint8_dec_le(v___x_1229_, v___y_1181_);
if (v___x_1230_ == 0)
{
goto v___jp_1189_;
}
else
{
uint8_t v___x_1231_; uint8_t v___x_1232_; 
v___x_1231_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__16);
v___x_1232_ = lean_uint8_dec_le(v___y_1181_, v___x_1231_);
if (v___x_1232_ == 0)
{
goto v___jp_1189_;
}
else
{
goto v___jp_1182_;
}
}
}
v___jp_1233_:
{
uint8_t v___x_1234_; uint8_t v___x_1235_; 
v___x_1234_ = lean_uint8_once(&l_Std_Http_URI_isEncodedChar___closed__3, &l_Std_Http_URI_isEncodedChar___closed__3_once, _init_l_Std_Http_URI_isEncodedChar___closed__3);
v___x_1235_ = lean_uint8_dec_le(v___x_1234_, v___y_1181_);
if (v___x_1235_ == 0)
{
goto v___jp_1228_;
}
else
{
uint8_t v___x_1236_; uint8_t v___x_1237_; 
v___x_1236_ = lean_uint8_once(&l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17, &l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17_once, _init_l_Std_Http_URI_EncodedSegment_encode___lam__0___closed__17);
v___x_1237_ = lean_uint8_dec_le(v___y_1181_, v___x_1236_);
if (v___x_1237_ == 0)
{
goto v___jp_1228_;
}
else
{
goto v___jp_1182_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_encode___lam__0___boxed(lean_object* v___y_1242_){
_start:
{
uint8_t v___y_419__boxed_1243_; uint8_t v_res_1244_; lean_object* v_r_1245_; 
v___y_419__boxed_1243_ = lean_unbox(v___y_1242_);
v_res_1244_ = l_Std_Http_URI_EncodedQueryParam_encode___lam__0(v___y_419__boxed_1243_);
v_r_1245_ = lean_box(v_res_1244_);
return v_r_1245_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_encode(lean_object* v_s_1247_){
_start:
{
lean_object* v___f_1248_; lean_object* v___x_1249_; 
v___f_1248_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryParam_encode___closed__0));
v___x_1249_ = l_Std_Http_URI_EncodedQueryString_encode(v_s_1247_, v___f_1248_);
return v___x_1249_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_encode___boxed(lean_object* v_s_1250_){
_start:
{
lean_object* v_res_1251_; 
v_res_1251_ = l_Std_Http_URI_EncodedQueryParam_encode(v_s_1250_);
lean_dec_ref(v_s_1250_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f(lean_object* v_ba_1252_){
_start:
{
lean_object* v___f_1253_; lean_object* v___x_1254_; 
v___f_1253_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryParam_encode___closed__0));
v___x_1254_ = l_Std_Http_URI_EncodedQueryString_ofByteArray_x3f(v_ba_1252_, v___f_1253_);
return v___x_1254_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x21(lean_object* v_ba_1255_){
_start:
{
lean_object* v___f_1256_; lean_object* v___x_1257_; 
v___f_1256_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryParam_encode___closed__0));
v___x_1257_ = l_Std_Http_URI_EncodedQueryString_ofByteArray_x21(v_ba_1255_, v___f_1256_);
return v___x_1257_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_fromString_x3f(lean_object* v_s_1258_){
_start:
{
lean_object* v___f_1259_; lean_object* v___x_1260_; 
v___f_1259_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryParam_encode___closed__0));
v___x_1260_ = l_Std_Http_URI_EncodedQueryString_ofString_x3f(v_s_1258_, v___f_1259_);
return v___x_1260_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_fromString_x3f___boxed(lean_object* v_s_1261_){
_start:
{
lean_object* v_res_1262_; 
v_res_1262_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v_s_1261_);
lean_dec_ref(v_s_1261_);
return v_res_1262_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_decode(lean_object* v_param_1263_){
_start:
{
lean_object* v___x_1264_; 
v___x_1264_ = l_Std_Http_URI_EncodedQueryString_decode___redArg(v_param_1263_);
return v___x_1264_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_decode___boxed(lean_object* v_param_1265_){
_start:
{
lean_object* v_res_1266_; 
v_res_1266_ = l_Std_Http_URI_EncodedQueryParam_decode(v_param_1265_);
lean_dec_ref(v_param_1265_);
return v_res_1266_;
}
}
lean_object* runtime_initialize_Init_Grind(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_SInt_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Bitwise(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Internal_Char(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_URI_Encoding(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_SInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Bitwise(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_URI_Encoding(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Grind(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_SInt_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Bitwise(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Std_Http_Internal_Char(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_URI_Encoding(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_SInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Bitwise(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Encoding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_URI_Encoding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_URI_Encoding(builtin);
}
#ifdef __cplusplus
}
#endif
