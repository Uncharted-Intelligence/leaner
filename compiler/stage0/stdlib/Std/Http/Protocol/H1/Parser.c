// Lean compiler output
// Module: Std.Http.Protocol.H1.Parser
// Imports: public import Std.Internal.Parsec public import Std.Http.Data public import Std.Internal.Parsec.ByteArray public import Std.Http.Protocol.H1.Config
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_uint32_to_uint8(uint32_t);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_skipBytes___boxed(lean_object*, lean_object*);
uint32_t lean_uint8_to_uint32(uint8_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
extern lean_object* l_Std_Http_Headers_empty;
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_string_data(lean_object*);
uint16_t lean_uint16_of_nat(lean_object*);
lean_object* l_Std_Http_Status_ofCode(lean_object*, uint16_t);
lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ByteArray_toByteSlice(lean_object*, lean_object*, lean_object*);
lean_object* l_ByteSlice_toByteArray(lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_skipBytes(lean_object*, lean_object*);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
uint8_t lean_uint8_add(uint8_t, uint8_t);
lean_object* l_Char_quote(uint32_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
lean_object* l_Char_utf8Size(uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_ByteSlice_size(lean_object*);
lean_object* l_ByteArray_Iterator_remainingBytes(lean_object*);
lean_object* l_Std_Http_Chunk_ExtensionValue_ofString_x3f(lean_object*);
lean_object* l_Std_Http_Chunk_ExtensionName_ofString_x3f(lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_take(lean_object*, lean_object*);
lean_object* l_Std_Http_Version_ofNumber_x3f(lean_object*, lean_object*);
lean_object* l_Std_Http_URI_Parser_parseRequestTarget(lean_object*, lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFieldVChar(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFieldVChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQdText(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQdText___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte___boxed(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "end of items"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "too many items: "};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__2_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " > "};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "expected value but got none"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected at least one char"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__1_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\r\n"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__0_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf(lean_object*);
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "too many leading empty lines"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__1_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "expected: '"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__2;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__3;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__4;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__5 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__5_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__6;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid space sequence"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__1;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__2;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "invalid hex digit "};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__5 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__5_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__6;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "expected hex digit"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "chunk size too large"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__2_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "HTTP/"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__0_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "digit expected"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__2_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__5;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__6;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__7;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__8;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__9;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersion(lean_object*);
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__2___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__3___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__4___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__5(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__5___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__6(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__6___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__7(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__7___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__8(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__8___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__9(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__9___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__10(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__10___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__11(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__11___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__12(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__12___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__13(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__13___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__14(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__14___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__15(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__15___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__16(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__16___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__17(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__17___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__18(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__18___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__19(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__19___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__21(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__21___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__20(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__20___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__22(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__22___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__23(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__23___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__24(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__24___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__25(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__25___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__26(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__26___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__27(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__27___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__28(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__28___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__29(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__29___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__30(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__30___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__31(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__31___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__32(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__32___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__33(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__33___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__34(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__34___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__35(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__35___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__36(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__36___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__37(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__37___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__38(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__38___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__39(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__39___boxed(lean_object*);
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__0_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__1_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__2_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__3_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__4___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__4 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__4_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__5___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__5 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__5_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__6___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__6 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__6_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__7___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__7 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__7_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__8___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__8 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__8_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__9___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__9 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__9_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__10___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__10 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__10_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__11___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__11 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__11_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__12___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__12 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__12_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__13___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__13 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__13_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__14___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__14 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__14_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__15___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__15 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__15_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__16___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__16 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__16_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__17___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__17 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__17_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__18___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__18 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__18_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__19___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__19 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__19_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unrecognized method"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__20 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__20_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__20_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__21 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__21_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "VERSION-CONTROL"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__22 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__22_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__23;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__24;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__21___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__25 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__25_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UPDATE"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__26 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__26_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__27;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__28;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "UPDATEREDIRECTREF"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__29 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__29_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__30;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__31;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__20___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__32 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__32_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLOCK"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__33 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__33_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__34;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__35;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLINK"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__36 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__36_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__37;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__38;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__22___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__39 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__39_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "UNCHECKOUT"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__40 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__40_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__41;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__42;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNBIND"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__43 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__43_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__44;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__45;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__23___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__46 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__46_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REPORT"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__47 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__47_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__48;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__49;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REBIND"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__50 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__50_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__51_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__51;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__52_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__52;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__24___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__53 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__53_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "PROPPATCH"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__54 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__54_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__55_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__55;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__56_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__56;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "PROPFIND"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__57 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__57_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__58_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__58;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__59_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__59;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__25___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__60 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__60_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PRI"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__61 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__61_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__62_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__62;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__63_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__63;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "PATCH"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__64 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__64_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__65_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__65;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__66_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__66;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__26___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__67 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__67_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__68_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PUT"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__68 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__68_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__69_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__69;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__70_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__70;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__71_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "POST"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__71 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__71_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__72_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__72;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__73_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__73;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__74_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__27___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__74 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__74_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__75_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ORDERPATCH"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__75 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__75_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__76_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__76;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__77_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__77;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__78_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "OPTIONS"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__78 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__78_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__79_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__79;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__80_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__80;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__81_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__28___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__81 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__81_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__82_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "MOVE"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__82 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__82_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__83_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__83;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__84_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__84;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__85_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "MKWORKSPACE"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__85 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__85_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__86_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__86;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__87_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__87;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__88_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__29___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__88 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__88_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__89_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "MKREDIRECTREF"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__89 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__89_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__90_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__90;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__91_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__91;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__92_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MKCOL"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__92 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__92_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__93_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__93;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__94_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__94;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__95_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__30___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__95 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__95_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__96_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKCALENDAR"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__96 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__96_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__97_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__97;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__98_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__98;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__99_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKACTIVITY"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__99 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__99_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__100_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__100;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__101_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__101;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__102_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__31___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__102 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__102_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__103_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MERGE"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__103 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__103_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__104_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__104;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__105_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__105;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__106_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LOCK"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__106 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__106_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__107_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__107;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__108_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__108;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__109_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__32___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__109 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__109_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__110_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LINK"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__110 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__110_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__111_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__111;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__112_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__112;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__113_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "LABEL"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__113 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__113_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__114_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__114;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__115_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__115;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__116_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__33___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__116 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__116_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__117_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COPY"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__117 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__117_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__118_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__118;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__119_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__119;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__120_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "CHECKOUT"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__120 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__120_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__121_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__121;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__122_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__122;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__123_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__34___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__123 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__123_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__124_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CHECKIN"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__124 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__124_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__125_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__125;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__126_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__126;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__127_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CONNECT"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__127 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__127_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__128_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__128;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__129_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__129;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__130_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__35___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__130 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__130_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__131_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "BIND"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__131 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__131_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__132_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__132;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__133_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__133;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__134_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "BASELINE-CONTROL"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__134 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__134_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__135_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__135;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__136_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__136;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__137_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__36___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__137 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__137_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__138_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "SEARCH"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__138 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__138_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__139_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__139;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__140_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__140;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__141_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "QUERY"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__141 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__141_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__142_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__142;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__143_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__143;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__144_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__37___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__144 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__144_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__145_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ACL"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__145 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__145_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__146_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__146;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__147_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__147;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__148_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "TRACE"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__148 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__148_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__149_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__149;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__150_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__150;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__151_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__38___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__151 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__151_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__152_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "DELETE"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__152 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__152_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__153_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__153;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__154_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__154;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__155_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HEAD"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__155 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__155_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__156_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__156;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__157_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__157;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__158_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__39___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__158 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__158_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__159_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "GET"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__159 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__159_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__160_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__160;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__161_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__161;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "uri too long"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__1_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "expected end of input"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*9 + 0, .m_other = 9, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(13) << 1) | 1)),((lean_object*)(((size_t)(253) << 1) | 1)),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)(((size_t)(256) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)(((size_t)(128) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(100) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___closed__0_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___closed__0_value)} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_parseRequestLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "unsupported HTTP version"};
static const lean_object* l_Std_Http_Protocol_H1_parseRequestLine___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_parseRequestLine___closed__0_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_parseRequestLine___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_parseRequestLine___closed__0_value)}};
static const lean_object* l_Std_Http_Protocol_H1_parseRequestLine___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_parseRequestLine___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLine___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLineRawVersion(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLineRawVersion___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__1(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__2(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__0_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__1_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__2;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__3;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__4;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__5;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__6;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__7;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_Protocol_H1_parseSingleHeader___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_parseSingleHeader___closed__0;
static lean_once_cell_t l_Std_Http_Protocol_H1_parseSingleHeader___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Protocol_H1_parseSingleHeader___closed__1;
static lean_once_cell_t l_Std_Http_Protocol_H1_parseSingleHeader___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_parseSingleHeader___closed__2;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseSingleHeader(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseSingleHeader___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__1;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__3;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__4;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__5;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "invalid quoted-pair byte: "};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__6 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__6_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "quoted-string too long"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "invalid qdtext byte: "};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__2_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__0;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__1;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__2;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__3;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__4;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "invalid extension value"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__1_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__3;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__4;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__5;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__6;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__7;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid extension name"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__8 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__8_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__8_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__9 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__9_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__10;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__11;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__12;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__13;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__14;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__15;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_complete_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_complete_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_incomplete_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_incomplete_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkPartial(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseFixedSizeData(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseFixedSizeData___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSizedData(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSizedData___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "content-length"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "transfer-encoding"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "host"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__2_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "connection"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__3_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "expect"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__4 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__4_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "te"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__5 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__5_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "authorization"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__6 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__6_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "max-forwards"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__7 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__7_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "cache-control"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__8 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__8_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "content-encoding"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__9 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__9_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "upgrade"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__10 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__10_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "trailer"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__11 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__11_value;
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___boxed(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseTrailerHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "forbidden trailer field: "};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseTrailerHeader___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseTrailerHeader___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseTrailerHeader(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseTrailerHeader___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseTrailers(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isReasonPhraseByte(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isReasonPhraseByte___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0___boxed(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "invalid status code"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLine___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLineRawVersion(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLineRawVersion___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseLastChunkBody(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFieldVChar(uint8_t v_c_1_){
_start:
{
uint32_t v___x_2_; uint32_t v___x_8_; uint8_t v___x_9_; 
v___x_2_ = lean_uint8_to_uint32(v_c_1_);
v___x_8_ = 33;
v___x_9_ = lean_uint32_dec_le(v___x_8_, v___x_2_);
if (v___x_9_ == 0)
{
goto v___jp_3_;
}
else
{
uint32_t v___x_10_; uint8_t v___x_11_; 
v___x_10_ = 126;
v___x_11_ = lean_uint32_dec_le(v___x_2_, v___x_10_);
if (v___x_11_ == 0)
{
goto v___jp_3_;
}
else
{
return v___x_11_;
}
}
v___jp_3_:
{
uint32_t v___x_4_; uint8_t v___x_5_; 
v___x_4_ = 32;
v___x_5_ = lean_uint32_dec_eq(v___x_2_, v___x_4_);
if (v___x_5_ == 0)
{
uint32_t v___x_6_; uint8_t v___x_7_; 
v___x_6_ = 9;
v___x_7_ = lean_uint32_dec_eq(v___x_2_, v___x_6_);
return v___x_7_;
}
else
{
return v___x_5_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFieldVChar___boxed(lean_object* v_c_12_){
_start:
{
uint8_t v_c_boxed_13_; uint8_t v_res_14_; lean_object* v_r_15_; 
v_c_boxed_13_ = lean_unbox(v_c_12_);
v_res_14_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFieldVChar(v_c_boxed_13_);
v_r_15_ = lean_box(v_res_14_);
return v_r_15_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQdText(uint8_t v_c_16_){
_start:
{
uint32_t v___x_17_; uint32_t v___x_23_; uint8_t v___x_24_; 
v___x_17_ = lean_uint8_to_uint32(v_c_16_);
v___x_23_ = 9;
v___x_24_ = lean_uint32_dec_eq(v___x_17_, v___x_23_);
if (v___x_24_ == 0)
{
uint32_t v___x_25_; uint8_t v___x_26_; 
v___x_25_ = 32;
v___x_26_ = lean_uint32_dec_eq(v___x_17_, v___x_25_);
if (v___x_26_ == 0)
{
uint32_t v___x_27_; uint8_t v___x_28_; 
v___x_27_ = 33;
v___x_28_ = lean_uint32_dec_eq(v___x_17_, v___x_27_);
if (v___x_28_ == 0)
{
uint32_t v___x_29_; uint8_t v___x_30_; 
v___x_29_ = 35;
v___x_30_ = lean_uint32_dec_le(v___x_29_, v___x_17_);
if (v___x_30_ == 0)
{
goto v___jp_18_;
}
else
{
uint32_t v___x_31_; uint8_t v___x_32_; 
v___x_31_ = 91;
v___x_32_ = lean_uint32_dec_le(v___x_17_, v___x_31_);
if (v___x_32_ == 0)
{
goto v___jp_18_;
}
else
{
return v___x_32_;
}
}
}
else
{
return v___x_28_;
}
}
else
{
return v___x_26_;
}
}
else
{
return v___x_24_;
}
v___jp_18_:
{
uint32_t v___x_19_; uint8_t v___x_20_; 
v___x_19_ = 93;
v___x_20_ = lean_uint32_dec_le(v___x_19_, v___x_17_);
if (v___x_20_ == 0)
{
return v___x_20_;
}
else
{
uint32_t v___x_21_; uint8_t v___x_22_; 
v___x_21_ = 126;
v___x_22_ = lean_uint32_dec_le(v___x_17_, v___x_21_);
return v___x_22_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQdText___boxed(lean_object* v_c_33_){
_start:
{
uint8_t v_c_boxed_34_; uint8_t v_res_35_; lean_object* v_r_36_; 
v_c_boxed_34_ = lean_unbox(v_c_33_);
v_res_35_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQdText(v_c_boxed_34_);
v_r_36_ = lean_box(v_res_35_);
return v_r_36_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte(uint8_t v_c_37_){
_start:
{
uint32_t v___x_38_; uint32_t v___x_39_; uint8_t v___x_40_; 
v___x_38_ = lean_uint8_to_uint32(v_c_37_);
v___x_39_ = 32;
v___x_40_ = lean_uint32_dec_eq(v___x_38_, v___x_39_);
if (v___x_40_ == 0)
{
uint32_t v___x_41_; uint8_t v___x_42_; 
v___x_41_ = 9;
v___x_42_ = lean_uint32_dec_eq(v___x_38_, v___x_41_);
return v___x_42_;
}
else
{
return v___x_40_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte___boxed(lean_object* v_c_43_){
_start:
{
uint8_t v_c_boxed_44_; uint8_t v_res_45_; lean_object* v_r_46_; 
v_c_boxed_44_ = lean_unbox(v_c_43_);
v_res_45_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte(v_c_boxed_44_);
v_r_46_ = lean_box(v_res_45_);
return v_r_46_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg(lean_object* v_parser_52_, lean_object* v_maxCount_53_, lean_object* v_acc_54_, lean_object* v_a_55_){
_start:
{
lean_object* v_pos_57_; lean_object* v_err_58_; lean_object* v___x_73_; 
lean_inc_ref(v_parser_52_);
lean_inc_ref(v_a_55_);
v___x_73_ = lean_apply_1(v_parser_52_, v_a_55_);
if (lean_obj_tag(v___x_73_) == 0)
{
lean_object* v_res_74_; 
v_res_74_ = lean_ctor_get(v___x_73_, 1);
lean_inc(v_res_74_);
if (lean_obj_tag(v_res_74_) == 0)
{
lean_object* v___x_75_; 
lean_dec_ref_known(v___x_73_, 2);
lean_dec(v_maxCount_53_);
lean_dec_ref(v_parser_52_);
v___x_75_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__1));
lean_inc_ref(v_a_55_);
v_pos_57_ = v_a_55_;
v_err_58_ = v___x_75_;
goto v___jp_56_;
}
else
{
lean_object* v_pos_76_; lean_object* v___x_78_; uint8_t v_isShared_79_; uint8_t v_isSharedCheck_102_; 
lean_dec_ref(v_a_55_);
v_pos_76_ = lean_ctor_get(v___x_73_, 0);
v_isSharedCheck_102_ = !lean_is_exclusive(v___x_73_);
if (v_isSharedCheck_102_ == 0)
{
lean_object* v_unused_103_; 
v_unused_103_ = lean_ctor_get(v___x_73_, 1);
lean_dec(v_unused_103_);
v___x_78_ = v___x_73_;
v_isShared_79_ = v_isSharedCheck_102_;
goto v_resetjp_77_;
}
else
{
lean_inc(v_pos_76_);
lean_dec(v___x_73_);
v___x_78_ = lean_box(0);
v_isShared_79_ = v_isSharedCheck_102_;
goto v_resetjp_77_;
}
v_resetjp_77_:
{
lean_object* v_val_80_; lean_object* v___x_82_; uint8_t v_isShared_83_; uint8_t v_isSharedCheck_101_; 
v_val_80_ = lean_ctor_get(v_res_74_, 0);
v_isSharedCheck_101_ = !lean_is_exclusive(v_res_74_);
if (v_isSharedCheck_101_ == 0)
{
v___x_82_ = v_res_74_;
v_isShared_83_ = v_isSharedCheck_101_;
goto v_resetjp_81_;
}
else
{
lean_inc(v_val_80_);
lean_dec(v_res_74_);
v___x_82_ = lean_box(0);
v_isShared_83_ = v_isSharedCheck_101_;
goto v_resetjp_81_;
}
v_resetjp_81_:
{
lean_object* v___x_84_; lean_object* v___x_85_; uint8_t v___x_86_; 
v___x_84_ = lean_array_push(v_acc_54_, v_val_80_);
v___x_85_ = lean_array_get_size(v___x_84_);
v___x_86_ = lean_nat_dec_lt(v_maxCount_53_, v___x_85_);
if (v___x_86_ == 0)
{
lean_del_object(v___x_82_);
lean_del_object(v___x_78_);
v_acc_54_ = v___x_84_;
v_a_55_ = v_pos_76_;
goto _start;
}
else
{
lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_96_; 
lean_dec_ref(v___x_84_);
lean_dec_ref(v_parser_52_);
v___x_88_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__2));
v___x_89_ = l_Nat_reprFast(v___x_85_);
v___x_90_ = lean_string_append(v___x_88_, v___x_89_);
lean_dec_ref(v___x_89_);
v___x_91_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__3));
v___x_92_ = lean_string_append(v___x_90_, v___x_91_);
v___x_93_ = l_Nat_reprFast(v_maxCount_53_);
v___x_94_ = lean_string_append(v___x_92_, v___x_93_);
lean_dec_ref(v___x_93_);
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 0, v___x_94_);
v___x_96_ = v___x_82_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_100_; 
v_reuseFailAlloc_100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_100_, 0, v___x_94_);
v___x_96_ = v_reuseFailAlloc_100_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
lean_object* v___x_98_; 
if (v_isShared_79_ == 0)
{
lean_ctor_set_tag(v___x_78_, 1);
lean_ctor_set(v___x_78_, 1, v___x_96_);
v___x_98_ = v___x_78_;
goto v_reusejp_97_;
}
else
{
lean_object* v_reuseFailAlloc_99_; 
v_reuseFailAlloc_99_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_99_, 0, v_pos_76_);
lean_ctor_set(v_reuseFailAlloc_99_, 1, v___x_96_);
v___x_98_ = v_reuseFailAlloc_99_;
goto v_reusejp_97_;
}
v_reusejp_97_:
{
return v___x_98_;
}
}
}
}
}
}
}
else
{
lean_object* v_err_104_; 
lean_dec(v_maxCount_53_);
lean_dec_ref(v_parser_52_);
v_err_104_ = lean_ctor_get(v___x_73_, 1);
lean_inc(v_err_104_);
lean_dec_ref_known(v___x_73_, 2);
lean_inc_ref(v_a_55_);
v_pos_57_ = v_a_55_;
v_err_58_ = v_err_104_;
goto v___jp_56_;
}
v___jp_56_:
{
lean_object* v_idx_59_; lean_object* v___x_61_; uint8_t v_isShared_62_; uint8_t v_isSharedCheck_71_; 
v_idx_59_ = lean_ctor_get(v_a_55_, 1);
v_isSharedCheck_71_ = !lean_is_exclusive(v_a_55_);
if (v_isSharedCheck_71_ == 0)
{
lean_object* v_unused_72_; 
v_unused_72_ = lean_ctor_get(v_a_55_, 0);
lean_dec(v_unused_72_);
v___x_61_ = v_a_55_;
v_isShared_62_ = v_isSharedCheck_71_;
goto v_resetjp_60_;
}
else
{
lean_inc(v_idx_59_);
lean_dec(v_a_55_);
v___x_61_ = lean_box(0);
v_isShared_62_ = v_isSharedCheck_71_;
goto v_resetjp_60_;
}
v_resetjp_60_:
{
lean_object* v_idx_63_; uint8_t v___x_64_; 
v_idx_63_ = lean_ctor_get(v_pos_57_, 1);
v___x_64_ = lean_nat_dec_eq(v_idx_59_, v_idx_63_);
lean_dec(v_idx_59_);
if (v___x_64_ == 0)
{
lean_object* v___x_66_; 
lean_dec_ref(v_acc_54_);
if (v_isShared_62_ == 0)
{
lean_ctor_set_tag(v___x_61_, 1);
lean_ctor_set(v___x_61_, 1, v_err_58_);
lean_ctor_set(v___x_61_, 0, v_pos_57_);
v___x_66_ = v___x_61_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_67_; 
v_reuseFailAlloc_67_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_67_, 0, v_pos_57_);
lean_ctor_set(v_reuseFailAlloc_67_, 1, v_err_58_);
v___x_66_ = v_reuseFailAlloc_67_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
return v___x_66_;
}
}
else
{
lean_object* v___x_69_; 
lean_dec(v_err_58_);
if (v_isShared_62_ == 0)
{
lean_ctor_set(v___x_61_, 1, v_acc_54_);
lean_ctor_set(v___x_61_, 0, v_pos_57_);
v___x_69_ = v___x_61_;
goto v_reusejp_68_;
}
else
{
lean_object* v_reuseFailAlloc_70_; 
v_reuseFailAlloc_70_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_70_, 0, v_pos_57_);
lean_ctor_set(v_reuseFailAlloc_70_, 1, v_acc_54_);
v___x_69_ = v_reuseFailAlloc_70_;
goto v_reusejp_68_;
}
v_reusejp_68_:
{
return v___x_69_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go(lean_object* v_00_u03b1_105_, lean_object* v_parser_106_, lean_object* v_maxCount_107_, lean_object* v_acc_108_, lean_object* v_a_109_){
_start:
{
lean_object* v___x_110_; 
v___x_110_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg(v_parser_106_, v_maxCount_107_, v_acc_108_, v_a_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg(lean_object* v_parser_113_, lean_object* v_maxCount_114_, lean_object* v_a_115_){
_start:
{
lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_116_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg___closed__0));
v___x_117_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg(v_parser_113_, v_maxCount_114_, v___x_116_, v_a_115_);
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems(lean_object* v_00_u03b1_118_, lean_object* v_parser_119_, lean_object* v_maxCount_120_, lean_object* v_a_121_){
_start:
{
lean_object* v___x_122_; 
v___x_122_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg(v_parser_119_, v_maxCount_120_, v_a_121_);
return v___x_122_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(lean_object* v_x_126_, lean_object* v_a_127_){
_start:
{
if (lean_obj_tag(v_x_126_) == 1)
{
lean_object* v_val_128_; lean_object* v___x_129_; 
v_val_128_ = lean_ctor_get(v_x_126_, 0);
lean_inc(v_val_128_);
v___x_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_129_, 0, v_a_127_);
lean_ctor_set(v___x_129_, 1, v_val_128_);
return v___x_129_;
}
else
{
lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_130_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__1));
v___x_131_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_131_, 0, v_a_127_);
lean_ctor_set(v___x_131_, 1, v___x_130_);
return v___x_131_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___boxed(lean_object* v_x_132_, lean_object* v_a_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v_x_132_, v_a_133_);
lean_dec(v_x_132_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption(lean_object* v_00_u03b1_135_, lean_object* v_x_136_, lean_object* v_a_137_){
_start:
{
lean_object* v___x_138_; 
v___x_138_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v_x_136_, v_a_137_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___boxed(lean_object* v_00_u03b1_139_, lean_object* v_x_140_, lean_object* v_a_141_){
_start:
{
lean_object* v_res_142_; 
v_res_142_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption(v_00_u03b1_139_, v_x_140_, v_a_141_);
lean_dec(v_x_140_);
return v_res_142_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___lam__0(uint8_t v_c_143_){
_start:
{
uint32_t v___x_144_; uint32_t v___x_155_; uint8_t v___x_156_; 
v___x_144_ = lean_uint8_to_uint32(v_c_143_);
v___x_155_ = 33;
v___x_156_ = lean_uint32_dec_eq(v___x_144_, v___x_155_);
if (v___x_156_ == 0)
{
uint32_t v___x_157_; uint8_t v___x_158_; 
v___x_157_ = 35;
v___x_158_ = lean_uint32_dec_eq(v___x_144_, v___x_157_);
if (v___x_158_ == 0)
{
uint32_t v___x_159_; uint8_t v___x_160_; 
v___x_159_ = 36;
v___x_160_ = lean_uint32_dec_eq(v___x_144_, v___x_159_);
if (v___x_160_ == 0)
{
uint32_t v___x_161_; uint8_t v___x_162_; 
v___x_161_ = 37;
v___x_162_ = lean_uint32_dec_eq(v___x_144_, v___x_161_);
if (v___x_162_ == 0)
{
uint32_t v___x_163_; uint8_t v___x_164_; 
v___x_163_ = 38;
v___x_164_ = lean_uint32_dec_eq(v___x_144_, v___x_163_);
if (v___x_164_ == 0)
{
uint32_t v___x_165_; uint8_t v___x_166_; 
v___x_165_ = 39;
v___x_166_ = lean_uint32_dec_eq(v___x_144_, v___x_165_);
if (v___x_166_ == 0)
{
uint32_t v___x_167_; uint8_t v___x_168_; 
v___x_167_ = 42;
v___x_168_ = lean_uint32_dec_eq(v___x_144_, v___x_167_);
if (v___x_168_ == 0)
{
uint32_t v___x_169_; uint8_t v___x_170_; 
v___x_169_ = 43;
v___x_170_ = lean_uint32_dec_eq(v___x_144_, v___x_169_);
if (v___x_170_ == 0)
{
uint32_t v___x_171_; uint8_t v___x_172_; 
v___x_171_ = 45;
v___x_172_ = lean_uint32_dec_eq(v___x_144_, v___x_171_);
if (v___x_172_ == 0)
{
uint32_t v___x_173_; uint8_t v___x_174_; 
v___x_173_ = 46;
v___x_174_ = lean_uint32_dec_eq(v___x_144_, v___x_173_);
if (v___x_174_ == 0)
{
uint32_t v___x_175_; uint8_t v___x_176_; 
v___x_175_ = 94;
v___x_176_ = lean_uint32_dec_eq(v___x_144_, v___x_175_);
if (v___x_176_ == 0)
{
uint32_t v___x_177_; uint8_t v___x_178_; 
v___x_177_ = 95;
v___x_178_ = lean_uint32_dec_eq(v___x_144_, v___x_177_);
if (v___x_178_ == 0)
{
uint32_t v___x_179_; uint8_t v___x_180_; 
v___x_179_ = 96;
v___x_180_ = lean_uint32_dec_eq(v___x_144_, v___x_179_);
if (v___x_180_ == 0)
{
uint32_t v___x_181_; uint8_t v___x_182_; 
v___x_181_ = 124;
v___x_182_ = lean_uint32_dec_eq(v___x_144_, v___x_181_);
if (v___x_182_ == 0)
{
uint32_t v___x_183_; uint8_t v___x_184_; 
v___x_183_ = 126;
v___x_184_ = lean_uint32_dec_eq(v___x_144_, v___x_183_);
if (v___x_184_ == 0)
{
uint32_t v___x_185_; uint8_t v___x_186_; 
v___x_185_ = 48;
v___x_186_ = lean_uint32_dec_le(v___x_185_, v___x_144_);
if (v___x_186_ == 0)
{
goto v___jp_150_;
}
else
{
uint32_t v___x_187_; uint8_t v___x_188_; 
v___x_187_ = 57;
v___x_188_ = lean_uint32_dec_le(v___x_144_, v___x_187_);
if (v___x_188_ == 0)
{
goto v___jp_150_;
}
else
{
return v___x_188_;
}
}
}
else
{
return v___x_184_;
}
}
else
{
return v___x_182_;
}
}
else
{
return v___x_180_;
}
}
else
{
return v___x_178_;
}
}
else
{
return v___x_176_;
}
}
else
{
return v___x_174_;
}
}
else
{
return v___x_172_;
}
}
else
{
return v___x_170_;
}
}
else
{
return v___x_168_;
}
}
else
{
return v___x_166_;
}
}
else
{
return v___x_164_;
}
}
else
{
return v___x_162_;
}
}
else
{
return v___x_160_;
}
}
else
{
return v___x_158_;
}
}
else
{
return v___x_156_;
}
v___jp_145_:
{
uint32_t v___x_146_; uint8_t v___x_147_; 
v___x_146_ = 97;
v___x_147_ = lean_uint32_dec_le(v___x_146_, v___x_144_);
if (v___x_147_ == 0)
{
return v___x_147_;
}
else
{
uint32_t v___x_148_; uint8_t v___x_149_; 
v___x_148_ = 122;
v___x_149_ = lean_uint32_dec_le(v___x_144_, v___x_148_);
return v___x_149_;
}
}
v___jp_150_:
{
uint32_t v___x_151_; uint8_t v___x_152_; 
v___x_151_ = 65;
v___x_152_ = lean_uint32_dec_le(v___x_151_, v___x_144_);
if (v___x_152_ == 0)
{
goto v___jp_145_;
}
else
{
uint32_t v___x_153_; uint8_t v___x_154_; 
v___x_153_ = 90;
v___x_154_ = lean_uint32_dec_le(v___x_144_, v___x_153_);
if (v___x_154_ == 0)
{
goto v___jp_145_;
}
else
{
return v___x_154_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___lam__0___boxed(lean_object* v_c_189_){
_start:
{
uint8_t v_c_boxed_190_; uint8_t v_res_191_; lean_object* v_r_192_; 
v_c_boxed_190_ = lean_unbox(v_c_189_);
v_res_191_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___lam__0(v_c_boxed_190_);
v_r_192_ = lean_box(v_res_191_);
return v_r_192_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken(lean_object* v_limit_197_, lean_object* v_a_198_){
_start:
{
lean_object* v___f_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v_snd_202_; lean_object* v_snd_203_; uint8_t v___x_204_; 
v___f_199_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0));
v___x_200_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_198_);
v___x_201_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_199_, v_limit_197_, v___x_200_, v_a_198_);
v_snd_202_ = lean_ctor_get(v___x_201_, 1);
lean_inc(v_snd_202_);
v_snd_203_ = lean_ctor_get(v_snd_202_, 1);
v___x_204_ = lean_unbox(v_snd_203_);
if (v___x_204_ == 0)
{
lean_object* v_fst_205_; lean_object* v_fst_206_; lean_object* v___x_208_; uint8_t v_isShared_209_; uint8_t v_isSharedCheck_234_; 
v_fst_205_ = lean_ctor_get(v___x_201_, 0);
lean_inc(v_fst_205_);
lean_dec_ref(v___x_201_);
v_fst_206_ = lean_ctor_get(v_snd_202_, 0);
v_isSharedCheck_234_ = !lean_is_exclusive(v_snd_202_);
if (v_isSharedCheck_234_ == 0)
{
lean_object* v_unused_235_; 
v_unused_235_ = lean_ctor_get(v_snd_202_, 1);
lean_dec(v_unused_235_);
v___x_208_ = v_snd_202_;
v_isShared_209_ = v_isSharedCheck_234_;
goto v_resetjp_207_;
}
else
{
lean_inc(v_fst_206_);
lean_dec(v_snd_202_);
v___x_208_ = lean_box(0);
v_isShared_209_ = v_isSharedCheck_234_;
goto v_resetjp_207_;
}
v_resetjp_207_:
{
uint8_t v___x_210_; 
v___x_210_ = lean_nat_dec_eq(v_fst_205_, v___x_200_);
if (v___x_210_ == 0)
{
lean_object* v_array_211_; lean_object* v_idx_212_; lean_object* v___x_214_; uint8_t v_isShared_215_; uint8_t v_isSharedCheck_229_; 
lean_del_object(v___x_208_);
v_array_211_ = lean_ctor_get(v_a_198_, 0);
v_idx_212_ = lean_ctor_get(v_a_198_, 1);
v_isSharedCheck_229_ = !lean_is_exclusive(v_a_198_);
if (v_isSharedCheck_229_ == 0)
{
v___x_214_ = v_a_198_;
v_isShared_215_ = v_isSharedCheck_229_;
goto v_resetjp_213_;
}
else
{
lean_inc(v_idx_212_);
lean_inc(v_array_211_);
lean_dec(v_a_198_);
v___x_214_ = lean_box(0);
v_isShared_215_ = v_isSharedCheck_229_;
goto v_resetjp_213_;
}
v_resetjp_213_:
{
lean_object* v_lower_217_; lean_object* v_upper_218_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___y_226_; uint8_t v___x_228_; 
v___x_223_ = lean_nat_add(v_idx_212_, v_fst_205_);
lean_dec(v_fst_205_);
v___x_224_ = lean_byte_array_size(v_array_211_);
v___x_228_ = lean_nat_dec_le(v_idx_212_, v___x_200_);
if (v___x_228_ == 0)
{
v___y_226_ = v_idx_212_;
goto v___jp_225_;
}
else
{
lean_dec(v_idx_212_);
v___y_226_ = v___x_200_;
goto v___jp_225_;
}
v___jp_216_:
{
lean_object* v___x_219_; lean_object* v___x_221_; 
v___x_219_ = l_ByteArray_toByteSlice(v_array_211_, v_lower_217_, v_upper_218_);
if (v_isShared_215_ == 0)
{
lean_ctor_set(v___x_214_, 1, v___x_219_);
lean_ctor_set(v___x_214_, 0, v_fst_206_);
v___x_221_ = v___x_214_;
goto v_reusejp_220_;
}
else
{
lean_object* v_reuseFailAlloc_222_; 
v_reuseFailAlloc_222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_222_, 0, v_fst_206_);
lean_ctor_set(v_reuseFailAlloc_222_, 1, v___x_219_);
v___x_221_ = v_reuseFailAlloc_222_;
goto v_reusejp_220_;
}
v_reusejp_220_:
{
return v___x_221_;
}
}
v___jp_225_:
{
uint8_t v___x_227_; 
v___x_227_ = lean_nat_dec_le(v___x_223_, v___x_224_);
if (v___x_227_ == 0)
{
lean_dec(v___x_223_);
v_lower_217_ = v___y_226_;
v_upper_218_ = v___x_224_;
goto v___jp_216_;
}
else
{
v_lower_217_ = v___y_226_;
v_upper_218_ = v___x_223_;
goto v___jp_216_;
}
}
}
}
else
{
lean_object* v___x_230_; lean_object* v___x_232_; 
lean_dec(v_fst_206_);
lean_dec(v_fst_205_);
v___x_230_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__2));
if (v_isShared_209_ == 0)
{
lean_ctor_set_tag(v___x_208_, 1);
lean_ctor_set(v___x_208_, 1, v___x_230_);
lean_ctor_set(v___x_208_, 0, v_a_198_);
v___x_232_ = v___x_208_;
goto v_reusejp_231_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v_a_198_);
lean_ctor_set(v_reuseFailAlloc_233_, 1, v___x_230_);
v___x_232_ = v_reuseFailAlloc_233_;
goto v_reusejp_231_;
}
v_reusejp_231_:
{
return v___x_232_;
}
}
}
}
else
{
lean_object* v_fst_236_; lean_object* v___x_238_; uint8_t v_isShared_239_; uint8_t v_isSharedCheck_244_; 
lean_dec_ref(v___x_201_);
lean_dec_ref(v_a_198_);
v_fst_236_ = lean_ctor_get(v_snd_202_, 0);
v_isSharedCheck_244_ = !lean_is_exclusive(v_snd_202_);
if (v_isSharedCheck_244_ == 0)
{
lean_object* v_unused_245_; 
v_unused_245_ = lean_ctor_get(v_snd_202_, 1);
lean_dec(v_unused_245_);
v___x_238_ = v_snd_202_;
v_isShared_239_ = v_isSharedCheck_244_;
goto v_resetjp_237_;
}
else
{
lean_inc(v_fst_236_);
lean_dec(v_snd_202_);
v___x_238_ = lean_box(0);
v_isShared_239_ = v_isSharedCheck_244_;
goto v_resetjp_237_;
}
v_resetjp_237_:
{
lean_object* v___x_240_; lean_object* v___x_242_; 
v___x_240_ = lean_box(0);
if (v_isShared_239_ == 0)
{
lean_ctor_set_tag(v___x_238_, 1);
lean_ctor_set(v___x_238_, 1, v___x_240_);
v___x_242_ = v___x_238_;
goto v_reusejp_241_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v_fst_236_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v___x_240_);
v___x_242_ = v_reuseFailAlloc_243_;
goto v_reusejp_241_;
}
v_reusejp_241_:
{
return v___x_242_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___boxed(lean_object* v_limit_246_, lean_object* v_a_247_){
_start:
{
lean_object* v_res_248_; 
v_res_248_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken(v_limit_246_, v_a_247_);
lean_dec(v_limit_246_);
return v_res_248_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1(void){
_start:
{
lean_object* v___x_250_; lean_object* v___x_251_; 
v___x_250_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__0));
v___x_251_ = lean_string_to_utf8(v___x_250_);
return v___x_251_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf(lean_object* v_a_252_){
_start:
{
lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_253_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_254_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_253_, v_a_252_);
return v___x_254_;
}
}
static uint8_t _init_l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0(void){
_start:
{
uint32_t v___x_255_; uint8_t v___x_256_; 
v___x_255_ = 13;
v___x_256_ = lean_uint32_to_uint8(v___x_255_);
return v___x_256_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg(lean_object* v_limits_260_, lean_object* v_a_261_, lean_object* v___y_262_){
_start:
{
lean_object* v_array_263_; lean_object* v_idx_264_; lean_object* v___x_265_; uint8_t v___x_266_; 
v_array_263_ = lean_ctor_get(v___y_262_, 0);
v_idx_264_ = lean_ctor_get(v___y_262_, 1);
v___x_265_ = lean_byte_array_size(v_array_263_);
v___x_266_ = lean_nat_dec_lt(v_idx_264_, v___x_265_);
if (v___x_266_ == 0)
{
lean_object* v___x_267_; 
v___x_267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_267_, 0, v___y_262_);
lean_ctor_set(v___x_267_, 1, v_a_261_);
return v___x_267_;
}
else
{
uint8_t v___x_268_; uint8_t v___x_269_; uint8_t v___x_270_; 
v___x_268_ = lean_byte_array_fget(v_array_263_, v_idx_264_);
v___x_269_ = lean_uint8_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0);
v___x_270_ = lean_uint8_dec_eq(v___x_268_, v___x_269_);
if (v___x_270_ == 0)
{
lean_object* v___x_271_; 
v___x_271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_271_, 0, v___y_262_);
lean_ctor_set(v___x_271_, 1, v_a_261_);
return v___x_271_;
}
else
{
lean_object* v_maxLeadingEmptyLines_272_; uint8_t v___x_273_; 
v_maxLeadingEmptyLines_272_ = lean_ctor_get(v_limits_260_, 9);
v___x_273_ = lean_nat_dec_le(v_maxLeadingEmptyLines_272_, v_a_261_);
if (v___x_273_ == 0)
{
lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_274_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_275_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_274_, v___y_262_);
if (lean_obj_tag(v___x_275_) == 0)
{
lean_object* v_pos_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v_pos_276_ = lean_ctor_get(v___x_275_, 0);
lean_inc(v_pos_276_);
lean_dec_ref_known(v___x_275_, 2);
v___x_277_ = lean_unsigned_to_nat(1u);
v___x_278_ = lean_nat_add(v_a_261_, v___x_277_);
lean_dec(v_a_261_);
v_a_261_ = v___x_278_;
v___y_262_ = v_pos_276_;
goto _start;
}
else
{
lean_object* v_pos_280_; lean_object* v_err_281_; lean_object* v___x_283_; uint8_t v_isShared_284_; uint8_t v_isSharedCheck_288_; 
lean_dec(v_a_261_);
v_pos_280_ = lean_ctor_get(v___x_275_, 0);
v_err_281_ = lean_ctor_get(v___x_275_, 1);
v_isSharedCheck_288_ = !lean_is_exclusive(v___x_275_);
if (v_isSharedCheck_288_ == 0)
{
v___x_283_ = v___x_275_;
v_isShared_284_ = v_isSharedCheck_288_;
goto v_resetjp_282_;
}
else
{
lean_inc(v_err_281_);
lean_inc(v_pos_280_);
lean_dec(v___x_275_);
v___x_283_ = lean_box(0);
v_isShared_284_ = v_isSharedCheck_288_;
goto v_resetjp_282_;
}
v_resetjp_282_:
{
lean_object* v___x_286_; 
if (v_isShared_284_ == 0)
{
v___x_286_ = v___x_283_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v_pos_280_);
lean_ctor_set(v_reuseFailAlloc_287_, 1, v_err_281_);
v___x_286_ = v_reuseFailAlloc_287_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
return v___x_286_;
}
}
}
}
else
{
lean_object* v___x_289_; lean_object* v___x_290_; 
lean_dec(v_a_261_);
v___x_289_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__2));
v___x_290_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_290_, 0, v___y_262_);
lean_ctor_set(v___x_290_, 1, v___x_289_);
return v___x_290_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___boxed(lean_object* v_limits_291_, lean_object* v_a_292_, lean_object* v___y_293_){
_start:
{
lean_object* v_res_294_; 
v_res_294_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg(v_limits_291_, v_a_292_, v___y_293_);
lean_dec_ref(v_limits_291_);
return v_res_294_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines(lean_object* v_limits_295_, lean_object* v_a_296_){
_start:
{
lean_object* v_count_297_; lean_object* v___x_298_; 
v_count_297_ = lean_unsigned_to_nat(0u);
v___x_298_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg(v_limits_295_, v_count_297_, v_a_296_);
if (lean_obj_tag(v___x_298_) == 0)
{
lean_object* v_pos_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_307_; 
v_pos_299_ = lean_ctor_get(v___x_298_, 0);
v_isSharedCheck_307_ = !lean_is_exclusive(v___x_298_);
if (v_isSharedCheck_307_ == 0)
{
lean_object* v_unused_308_; 
v_unused_308_ = lean_ctor_get(v___x_298_, 1);
lean_dec(v_unused_308_);
v___x_301_ = v___x_298_;
v_isShared_302_ = v_isSharedCheck_307_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_pos_299_);
lean_dec(v___x_298_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_307_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v___x_303_; lean_object* v___x_305_; 
v___x_303_ = lean_box(0);
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 1, v___x_303_);
v___x_305_ = v___x_301_;
goto v_reusejp_304_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v_pos_299_);
lean_ctor_set(v_reuseFailAlloc_306_, 1, v___x_303_);
v___x_305_ = v_reuseFailAlloc_306_;
goto v_reusejp_304_;
}
v_reusejp_304_:
{
return v___x_305_;
}
}
}
else
{
lean_object* v_pos_309_; lean_object* v_err_310_; lean_object* v___x_312_; uint8_t v_isShared_313_; uint8_t v_isSharedCheck_317_; 
v_pos_309_ = lean_ctor_get(v___x_298_, 0);
v_err_310_ = lean_ctor_get(v___x_298_, 1);
v_isSharedCheck_317_ = !lean_is_exclusive(v___x_298_);
if (v_isSharedCheck_317_ == 0)
{
v___x_312_ = v___x_298_;
v_isShared_313_ = v_isSharedCheck_317_;
goto v_resetjp_311_;
}
else
{
lean_inc(v_err_310_);
lean_inc(v_pos_309_);
lean_dec(v___x_298_);
v___x_312_ = lean_box(0);
v_isShared_313_ = v_isSharedCheck_317_;
goto v_resetjp_311_;
}
v_resetjp_311_:
{
lean_object* v___x_315_; 
if (v_isShared_313_ == 0)
{
v___x_315_ = v___x_312_;
goto v_reusejp_314_;
}
else
{
lean_object* v_reuseFailAlloc_316_; 
v_reuseFailAlloc_316_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_316_, 0, v_pos_309_);
lean_ctor_set(v_reuseFailAlloc_316_, 1, v_err_310_);
v___x_315_ = v_reuseFailAlloc_316_;
goto v_reusejp_314_;
}
v_reusejp_314_:
{
return v___x_315_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines___boxed(lean_object* v_limits_318_, lean_object* v_a_319_){
_start:
{
lean_object* v_res_320_; 
v_res_320_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines(v_limits_318_, v_a_319_);
lean_dec_ref(v_limits_318_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0(lean_object* v_limits_321_, lean_object* v_inst_322_, lean_object* v_a_323_, lean_object* v___y_324_){
_start:
{
lean_object* v___x_325_; 
v___x_325_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg(v_limits_321_, v_a_323_, v___y_324_);
return v___x_325_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___boxed(lean_object* v_limits_326_, lean_object* v_inst_327_, lean_object* v_a_328_, lean_object* v___y_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0(v_limits_326_, v_inst_327_, v_a_328_, v___y_329_);
lean_dec_ref(v_limits_326_);
return v_res_330_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0(void){
_start:
{
uint32_t v___x_331_; uint8_t v___x_332_; 
v___x_331_ = 32;
v___x_332_ = lean_uint32_to_uint8(v___x_331_);
return v___x_332_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__2(void){
_start:
{
uint8_t v___x_334_; lean_object* v___x_335_; 
v___x_334_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0);
v___x_335_ = lean_uint8_to_nat(v___x_334_);
return v___x_335_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__3(void){
_start:
{
lean_object* v___x_336_; lean_object* v___x_337_; 
v___x_336_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__2);
v___x_337_ = l_Nat_reprFast(v___x_336_);
return v___x_337_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__4(void){
_start:
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_338_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__3);
v___x_339_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
v___x_340_ = lean_string_append(v___x_339_, v___x_338_);
return v___x_340_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__6(void){
_start:
{
lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; 
v___x_342_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__5));
v___x_343_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__4);
v___x_344_ = lean_string_append(v___x_343_, v___x_342_);
return v___x_344_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7(void){
_start:
{
lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_345_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__6, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__6_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__6);
v___x_346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_346_, 0, v___x_345_);
return v___x_346_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp(lean_object* v_a_347_){
_start:
{
lean_object* v_array_348_; lean_object* v_idx_349_; lean_object* v___x_350_; uint8_t v___x_351_; 
v_array_348_ = lean_ctor_get(v_a_347_, 0);
v_idx_349_ = lean_ctor_get(v_a_347_, 1);
v___x_350_ = lean_byte_array_size(v_array_348_);
v___x_351_ = lean_nat_dec_lt(v_idx_349_, v___x_350_);
if (v___x_351_ == 0)
{
lean_object* v___x_352_; lean_object* v___x_353_; 
v___x_352_ = lean_box(0);
v___x_353_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_353_, 0, v_a_347_);
lean_ctor_set(v___x_353_, 1, v___x_352_);
return v___x_353_;
}
else
{
uint8_t v___x_354_; uint8_t v_got_355_; uint8_t v___x_356_; 
v___x_354_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0);
v_got_355_ = lean_byte_array_fget(v_array_348_, v_idx_349_);
v___x_356_ = lean_uint8_dec_eq(v_got_355_, v___x_354_);
if (v___x_356_ == 0)
{
lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_357_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7);
v___x_358_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_358_, 0, v_a_347_);
lean_ctor_set(v___x_358_, 1, v___x_357_);
return v___x_358_;
}
else
{
lean_object* v___x_360_; uint8_t v_isShared_361_; uint8_t v_isSharedCheck_369_; 
lean_inc(v_idx_349_);
lean_inc_ref(v_array_348_);
v_isSharedCheck_369_ = !lean_is_exclusive(v_a_347_);
if (v_isSharedCheck_369_ == 0)
{
lean_object* v_unused_370_; lean_object* v_unused_371_; 
v_unused_370_ = lean_ctor_get(v_a_347_, 1);
lean_dec(v_unused_370_);
v_unused_371_ = lean_ctor_get(v_a_347_, 0);
lean_dec(v_unused_371_);
v___x_360_ = v_a_347_;
v_isShared_361_ = v_isSharedCheck_369_;
goto v_resetjp_359_;
}
else
{
lean_dec(v_a_347_);
v___x_360_ = lean_box(0);
v_isShared_361_ = v_isSharedCheck_369_;
goto v_resetjp_359_;
}
v_resetjp_359_:
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_365_; 
v___x_362_ = lean_unsigned_to_nat(1u);
v___x_363_ = lean_nat_add(v_idx_349_, v___x_362_);
lean_dec(v_idx_349_);
if (v_isShared_361_ == 0)
{
lean_ctor_set(v___x_360_, 1, v___x_363_);
v___x_365_ = v___x_360_;
goto v_reusejp_364_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v_array_348_);
lean_ctor_set(v_reuseFailAlloc_368_, 1, v___x_363_);
v___x_365_ = v_reuseFailAlloc_368_;
goto v_reusejp_364_;
}
v_reusejp_364_:
{
lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_366_ = lean_box(0);
v___x_367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_367_, 0, v___x_365_);
lean_ctor_set(v___x_367_, 1, v___x_366_);
return v___x_367_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows(lean_object* v_limits_376_, lean_object* v_a_377_){
_start:
{
lean_object* v_pos_379_; lean_object* v_pos_383_; lean_object* v_maxSpaceSequence_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v_snd_390_; lean_object* v_snd_391_; uint8_t v___x_392_; 
v_maxSpaceSequence_386_ = lean_ctor_get(v_limits_376_, 8);
v___x_387_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2));
v___x_388_ = lean_unsigned_to_nat(0u);
v___x_389_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___x_387_, v_maxSpaceSequence_386_, v___x_388_, v_a_377_);
v_snd_390_ = lean_ctor_get(v___x_389_, 1);
lean_inc(v_snd_390_);
lean_dec_ref(v___x_389_);
v_snd_391_ = lean_ctor_get(v_snd_390_, 1);
v___x_392_ = lean_unbox(v_snd_391_);
if (v___x_392_ == 0)
{
lean_object* v_fst_393_; lean_object* v_array_394_; lean_object* v_idx_395_; lean_object* v___x_396_; uint8_t v___x_397_; 
v_fst_393_ = lean_ctor_get(v_snd_390_, 0);
lean_inc(v_fst_393_);
lean_dec(v_snd_390_);
v_array_394_ = lean_ctor_get(v_fst_393_, 0);
v_idx_395_ = lean_ctor_get(v_fst_393_, 1);
v___x_396_ = lean_byte_array_size(v_array_394_);
v___x_397_ = lean_nat_dec_lt(v_idx_395_, v___x_396_);
if (v___x_397_ == 0)
{
v_pos_379_ = v_fst_393_;
goto v___jp_378_;
}
else
{
uint8_t v___x_398_; uint32_t v___x_399_; uint32_t v___x_400_; uint8_t v___x_401_; 
v___x_398_ = lean_byte_array_fget(v_array_394_, v_idx_395_);
v___x_399_ = lean_uint8_to_uint32(v___x_398_);
v___x_400_ = 32;
v___x_401_ = lean_uint32_dec_eq(v___x_399_, v___x_400_);
if (v___x_401_ == 0)
{
uint32_t v___x_402_; uint8_t v___x_403_; 
v___x_402_ = 9;
v___x_403_ = lean_uint32_dec_eq(v___x_399_, v___x_402_);
if (v___x_403_ == 0)
{
v_pos_379_ = v_fst_393_;
goto v___jp_378_;
}
else
{
v_pos_383_ = v_fst_393_;
goto v___jp_382_;
}
}
else
{
v_pos_383_ = v_fst_393_;
goto v___jp_382_;
}
}
}
else
{
lean_object* v_fst_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_412_; 
v_fst_404_ = lean_ctor_get(v_snd_390_, 0);
v_isSharedCheck_412_ = !lean_is_exclusive(v_snd_390_);
if (v_isSharedCheck_412_ == 0)
{
lean_object* v_unused_413_; 
v_unused_413_ = lean_ctor_get(v_snd_390_, 1);
lean_dec(v_unused_413_);
v___x_406_ = v_snd_390_;
v_isShared_407_ = v_isSharedCheck_412_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_fst_404_);
lean_dec(v_snd_390_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_412_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_408_; lean_object* v___x_410_; 
v___x_408_ = lean_box(0);
if (v_isShared_407_ == 0)
{
lean_ctor_set_tag(v___x_406_, 1);
lean_ctor_set(v___x_406_, 1, v___x_408_);
v___x_410_ = v___x_406_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v_fst_404_);
lean_ctor_set(v_reuseFailAlloc_411_, 1, v___x_408_);
v___x_410_ = v_reuseFailAlloc_411_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
return v___x_410_;
}
}
}
v___jp_378_:
{
lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_380_ = lean_box(0);
v___x_381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_381_, 0, v_pos_379_);
lean_ctor_set(v___x_381_, 1, v___x_380_);
return v___x_381_;
}
v___jp_382_:
{
lean_object* v___x_384_; lean_object* v___x_385_; 
v___x_384_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_385_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_385_, 0, v_pos_383_);
lean_ctor_set(v___x_385_, 1, v___x_384_);
return v___x_385_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___boxed(lean_object* v_limits_414_, lean_object* v_a_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows(v_limits_414_, v_a_415_);
lean_dec_ref(v_limits_414_);
return v_res_416_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0(void){
_start:
{
uint32_t v___x_417_; uint8_t v___x_418_; 
v___x_417_ = 97;
v___x_418_ = lean_uint32_to_uint8(v___x_417_);
return v___x_418_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__1(void){
_start:
{
uint32_t v___x_419_; uint8_t v___x_420_; 
v___x_419_ = 65;
v___x_420_ = lean_uint32_to_uint8(v___x_419_);
return v___x_420_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__2(void){
_start:
{
uint32_t v___x_421_; uint8_t v___x_422_; 
v___x_421_ = 70;
v___x_422_ = lean_uint32_to_uint8(v___x_421_);
return v___x_422_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3(void){
_start:
{
uint32_t v___x_423_; uint8_t v___x_424_; 
v___x_423_ = 48;
v___x_424_ = lean_uint32_to_uint8(v___x_423_);
return v___x_424_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4(void){
_start:
{
uint32_t v___x_425_; uint8_t v___x_426_; 
v___x_425_ = 57;
v___x_426_ = lean_uint32_to_uint8(v___x_425_);
return v___x_426_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__6(void){
_start:
{
uint32_t v___x_428_; uint8_t v___x_429_; 
v___x_428_ = 102;
v___x_429_ = lean_uint32_to_uint8(v___x_428_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit(lean_object* v_a_430_){
_start:
{
lean_object* v_array_431_; lean_object* v_idx_432_; lean_object* v___x_433_; uint8_t v___x_434_; 
v_array_431_ = lean_ctor_get(v_a_430_, 0);
v_idx_432_ = lean_ctor_get(v_a_430_, 1);
v___x_433_ = lean_byte_array_size(v_array_431_);
v___x_434_ = lean_nat_dec_lt(v_idx_432_, v___x_433_);
if (v___x_434_ == 0)
{
lean_object* v___x_435_; lean_object* v___x_436_; 
v___x_435_ = lean_box(0);
v___x_436_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_436_, 0, v_a_430_);
lean_ctor_set(v___x_436_, 1, v___x_435_);
return v___x_436_;
}
else
{
lean_object* v___x_438_; uint8_t v_isShared_439_; uint8_t v_isSharedCheck_492_; 
lean_inc(v_idx_432_);
lean_inc_ref(v_array_431_);
v_isSharedCheck_492_ = !lean_is_exclusive(v_a_430_);
if (v_isSharedCheck_492_ == 0)
{
lean_object* v_unused_493_; lean_object* v_unused_494_; 
v_unused_493_ = lean_ctor_get(v_a_430_, 1);
lean_dec(v_unused_493_);
v_unused_494_ = lean_ctor_get(v_a_430_, 0);
lean_dec(v_unused_494_);
v___x_438_ = v_a_430_;
v_isShared_439_ = v_isSharedCheck_492_;
goto v_resetjp_437_;
}
else
{
lean_dec(v_a_430_);
v___x_438_ = lean_box(0);
v_isShared_439_ = v_isSharedCheck_492_;
goto v_resetjp_437_;
}
v_resetjp_437_:
{
uint8_t v_c_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v_it_x27_444_; 
v_c_440_ = lean_byte_array_fget(v_array_431_, v_idx_432_);
v___x_441_ = lean_unsigned_to_nat(1u);
v___x_442_ = lean_nat_add(v_idx_432_, v___x_441_);
lean_dec(v_idx_432_);
if (v_isShared_439_ == 0)
{
lean_ctor_set(v___x_438_, 1, v___x_442_);
v_it_x27_444_ = v___x_438_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_491_; 
v_reuseFailAlloc_491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_491_, 0, v_array_431_);
lean_ctor_set(v_reuseFailAlloc_491_, 1, v___x_442_);
v_it_x27_444_ = v_reuseFailAlloc_491_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
uint8_t v___x_487_; uint8_t v___x_488_; 
v___x_487_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3);
v___x_488_ = lean_uint8_dec_le(v___x_487_, v_c_440_);
if (v___x_488_ == 0)
{
goto v___jp_482_;
}
else
{
uint8_t v___x_489_; uint8_t v___x_490_; 
v___x_489_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4);
v___x_490_ = lean_uint8_dec_le(v_c_440_, v___x_489_);
if (v___x_490_ == 0)
{
goto v___jp_482_;
}
else
{
goto v___jp_462_;
}
}
v___jp_445_:
{
uint8_t v___x_446_; uint8_t v___x_447_; uint8_t v___x_448_; uint8_t v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; 
v___x_446_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0);
v___x_447_ = lean_uint8_sub(v_c_440_, v___x_446_);
v___x_448_ = 10;
v___x_449_ = lean_uint8_add(v___x_447_, v___x_448_);
v___x_450_ = lean_box(v___x_449_);
v___x_451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_451_, 0, v_it_x27_444_);
lean_ctor_set(v___x_451_, 1, v___x_450_);
return v___x_451_;
}
v___jp_452_:
{
uint8_t v___x_453_; uint8_t v___x_454_; 
v___x_453_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__1);
v___x_454_ = lean_uint8_dec_le(v___x_453_, v_c_440_);
if (v___x_454_ == 0)
{
goto v___jp_445_;
}
else
{
uint8_t v___x_455_; uint8_t v___x_456_; 
v___x_455_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__2);
v___x_456_ = lean_uint8_dec_le(v_c_440_, v___x_455_);
if (v___x_456_ == 0)
{
goto v___jp_445_;
}
else
{
uint8_t v___x_457_; uint8_t v___x_458_; uint8_t v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
v___x_457_ = lean_uint8_sub(v_c_440_, v___x_453_);
v___x_458_ = 10;
v___x_459_ = lean_uint8_add(v___x_457_, v___x_458_);
v___x_460_ = lean_box(v___x_459_);
v___x_461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_461_, 0, v_it_x27_444_);
lean_ctor_set(v___x_461_, 1, v___x_460_);
return v___x_461_;
}
}
}
v___jp_462_:
{
uint8_t v___x_463_; uint8_t v___x_464_; 
v___x_463_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3);
v___x_464_ = lean_uint8_dec_le(v___x_463_, v_c_440_);
if (v___x_464_ == 0)
{
goto v___jp_452_;
}
else
{
uint8_t v___x_465_; uint8_t v___x_466_; 
v___x_465_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4);
v___x_466_ = lean_uint8_dec_le(v_c_440_, v___x_465_);
if (v___x_466_ == 0)
{
goto v___jp_452_;
}
else
{
uint8_t v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v___x_467_ = lean_uint8_sub(v_c_440_, v___x_463_);
v___x_468_ = lean_box(v___x_467_);
v___x_469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_469_, 0, v_it_x27_444_);
lean_ctor_set(v___x_469_, 1, v___x_468_);
return v___x_469_;
}
}
}
v___jp_470_:
{
lean_object* v___x_471_; uint32_t v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; 
v___x_471_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__5));
v___x_472_ = lean_uint8_to_uint32(v_c_440_);
v___x_473_ = l_Char_quote(v___x_472_);
v___x_474_ = lean_string_append(v___x_471_, v___x_473_);
lean_dec_ref(v___x_473_);
v___x_475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_475_, 0, v___x_474_);
v___x_476_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_476_, 0, v_it_x27_444_);
lean_ctor_set(v___x_476_, 1, v___x_475_);
return v___x_476_;
}
v___jp_477_:
{
uint8_t v___x_478_; uint8_t v___x_479_; 
v___x_478_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__1);
v___x_479_ = lean_uint8_dec_le(v___x_478_, v_c_440_);
if (v___x_479_ == 0)
{
goto v___jp_470_;
}
else
{
uint8_t v___x_480_; uint8_t v___x_481_; 
v___x_480_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__2);
v___x_481_ = lean_uint8_dec_le(v_c_440_, v___x_480_);
if (v___x_481_ == 0)
{
goto v___jp_470_;
}
else
{
goto v___jp_462_;
}
}
}
v___jp_482_:
{
uint8_t v___x_483_; uint8_t v___x_484_; 
v___x_483_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0);
v___x_484_ = lean_uint8_dec_le(v___x_483_, v_c_440_);
if (v___x_484_ == 0)
{
goto v___jp_477_;
}
else
{
uint8_t v___x_485_; uint8_t v___x_486_; 
v___x_485_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__6, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__6_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__6);
v___x_486_ = lean_uint8_dec_le(v_c_440_, v___x_485_);
if (v___x_486_ == 0)
{
goto v___jp_477_;
}
else
{
goto v___jp_462_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go(lean_object* v_acc_501_, lean_object* v_count_502_, lean_object* v_a_503_){
_start:
{
lean_object* v_pos_505_; lean_object* v_err_506_; lean_object* v___x_534_; 
lean_inc_ref(v_a_503_);
v___x_534_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit(v_a_503_);
if (lean_obj_tag(v___x_534_) == 0)
{
if (lean_obj_tag(v___x_534_) == 0)
{
lean_object* v_pos_535_; lean_object* v_res_536_; lean_object* v___x_538_; uint8_t v_isShared_539_; uint8_t v_isSharedCheck_553_; 
lean_dec_ref(v_a_503_);
v_pos_535_ = lean_ctor_get(v___x_534_, 0);
v_res_536_ = lean_ctor_get(v___x_534_, 1);
v_isSharedCheck_553_ = !lean_is_exclusive(v___x_534_);
if (v_isSharedCheck_553_ == 0)
{
v___x_538_ = v___x_534_;
v_isShared_539_ = v_isSharedCheck_553_;
goto v_resetjp_537_;
}
else
{
lean_inc(v_res_536_);
lean_inc(v_pos_535_);
lean_dec(v___x_534_);
v___x_538_ = lean_box(0);
v_isShared_539_ = v_isSharedCheck_553_;
goto v_resetjp_537_;
}
v_resetjp_537_:
{
lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; uint8_t v___x_543_; 
v___x_540_ = lean_unsigned_to_nat(16u);
v___x_541_ = lean_unsigned_to_nat(1u);
v___x_542_ = lean_nat_add(v_count_502_, v___x_541_);
lean_dec(v_count_502_);
v___x_543_ = lean_nat_dec_lt(v___x_540_, v___x_542_);
if (v___x_543_ == 0)
{
lean_object* v___x_544_; uint8_t v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; 
lean_del_object(v___x_538_);
v___x_544_ = lean_nat_mul(v_acc_501_, v___x_540_);
lean_dec(v_acc_501_);
v___x_545_ = lean_unbox(v_res_536_);
lean_dec(v_res_536_);
v___x_546_ = lean_uint8_to_nat(v___x_545_);
v___x_547_ = lean_nat_add(v___x_544_, v___x_546_);
lean_dec(v___x_544_);
v_acc_501_ = v___x_547_;
v_count_502_ = v___x_542_;
v_a_503_ = v_pos_535_;
goto _start;
}
else
{
lean_object* v___x_549_; lean_object* v___x_551_; 
lean_dec(v___x_542_);
lean_dec(v_res_536_);
lean_dec(v_acc_501_);
v___x_549_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__3));
if (v_isShared_539_ == 0)
{
lean_ctor_set_tag(v___x_538_, 1);
lean_ctor_set(v___x_538_, 1, v___x_549_);
v___x_551_ = v___x_538_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v_pos_535_);
lean_ctor_set(v_reuseFailAlloc_552_, 1, v___x_549_);
v___x_551_ = v_reuseFailAlloc_552_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
return v___x_551_;
}
}
}
}
else
{
lean_object* v_pos_554_; lean_object* v_err_555_; 
v_pos_554_ = lean_ctor_get(v___x_534_, 0);
lean_inc(v_pos_554_);
v_err_555_ = lean_ctor_get(v___x_534_, 1);
lean_inc(v_err_555_);
lean_dec_ref_known(v___x_534_, 2);
v_pos_505_ = v_pos_554_;
v_err_506_ = v_err_555_;
goto v___jp_504_;
}
}
else
{
lean_object* v_err_556_; 
v_err_556_ = lean_ctor_get(v___x_534_, 1);
lean_inc(v_err_556_);
lean_dec_ref_known(v___x_534_, 2);
lean_inc_ref(v_a_503_);
v_pos_505_ = v_a_503_;
v_err_506_ = v_err_556_;
goto v___jp_504_;
}
v___jp_504_:
{
lean_object* v_idx_507_; lean_object* v___x_509_; uint8_t v_isShared_510_; uint8_t v_isSharedCheck_532_; 
v_idx_507_ = lean_ctor_get(v_a_503_, 1);
v_isSharedCheck_532_ = !lean_is_exclusive(v_a_503_);
if (v_isSharedCheck_532_ == 0)
{
lean_object* v_unused_533_; 
v_unused_533_ = lean_ctor_get(v_a_503_, 0);
lean_dec(v_unused_533_);
v___x_509_ = v_a_503_;
v_isShared_510_ = v_isSharedCheck_532_;
goto v_resetjp_508_;
}
else
{
lean_inc(v_idx_507_);
lean_dec(v_a_503_);
v___x_509_ = lean_box(0);
v_isShared_510_ = v_isSharedCheck_532_;
goto v_resetjp_508_;
}
v_resetjp_508_:
{
lean_object* v_array_511_; lean_object* v_idx_512_; uint8_t v___x_513_; 
v_array_511_ = lean_ctor_get(v_pos_505_, 0);
v_idx_512_ = lean_ctor_get(v_pos_505_, 1);
v___x_513_ = lean_nat_dec_eq(v_idx_507_, v_idx_512_);
lean_dec(v_idx_507_);
if (v___x_513_ == 0)
{
lean_object* v___x_515_; 
lean_dec(v_count_502_);
lean_dec(v_acc_501_);
if (v_isShared_510_ == 0)
{
lean_ctor_set_tag(v___x_509_, 1);
lean_ctor_set(v___x_509_, 1, v_err_506_);
lean_ctor_set(v___x_509_, 0, v_pos_505_);
v___x_515_ = v___x_509_;
goto v_reusejp_514_;
}
else
{
lean_object* v_reuseFailAlloc_516_; 
v_reuseFailAlloc_516_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_516_, 0, v_pos_505_);
lean_ctor_set(v_reuseFailAlloc_516_, 1, v_err_506_);
v___x_515_ = v_reuseFailAlloc_516_;
goto v_reusejp_514_;
}
v_reusejp_514_:
{
return v___x_515_;
}
}
else
{
lean_object* v___x_517_; uint8_t v___x_518_; 
lean_dec(v_err_506_);
v___x_517_ = lean_unsigned_to_nat(0u);
v___x_518_ = lean_nat_dec_eq(v_count_502_, v___x_517_);
lean_dec(v_count_502_);
if (v___x_518_ == 0)
{
lean_object* v___x_520_; 
if (v_isShared_510_ == 0)
{
lean_ctor_set(v___x_509_, 1, v_acc_501_);
lean_ctor_set(v___x_509_, 0, v_pos_505_);
v___x_520_ = v___x_509_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_521_; 
v_reuseFailAlloc_521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_521_, 0, v_pos_505_);
lean_ctor_set(v_reuseFailAlloc_521_, 1, v_acc_501_);
v___x_520_ = v_reuseFailAlloc_521_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
return v___x_520_;
}
}
else
{
lean_object* v___x_522_; uint8_t v___x_523_; 
lean_dec(v_acc_501_);
v___x_522_ = lean_byte_array_size(v_array_511_);
v___x_523_ = lean_nat_dec_lt(v_idx_512_, v___x_522_);
if (v___x_523_ == 0)
{
lean_object* v___x_524_; lean_object* v___x_526_; 
v___x_524_ = lean_box(0);
if (v_isShared_510_ == 0)
{
lean_ctor_set_tag(v___x_509_, 1);
lean_ctor_set(v___x_509_, 1, v___x_524_);
lean_ctor_set(v___x_509_, 0, v_pos_505_);
v___x_526_ = v___x_509_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_527_; 
v_reuseFailAlloc_527_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_527_, 0, v_pos_505_);
lean_ctor_set(v_reuseFailAlloc_527_, 1, v___x_524_);
v___x_526_ = v_reuseFailAlloc_527_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
return v___x_526_;
}
}
else
{
lean_object* v___x_528_; lean_object* v___x_530_; 
v___x_528_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__1));
if (v_isShared_510_ == 0)
{
lean_ctor_set_tag(v___x_509_, 1);
lean_ctor_set(v___x_509_, 1, v___x_528_);
lean_ctor_set(v___x_509_, 0, v_pos_505_);
v___x_530_ = v___x_509_;
goto v_reusejp_529_;
}
else
{
lean_object* v_reuseFailAlloc_531_; 
v_reuseFailAlloc_531_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_531_, 0, v_pos_505_);
lean_ctor_set(v_reuseFailAlloc_531_, 1, v___x_528_);
v___x_530_ = v_reuseFailAlloc_531_;
goto v_reusejp_529_;
}
v_reusejp_529_:
{
return v___x_530_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex(lean_object* v_a_557_){
_start:
{
lean_object* v___x_558_; lean_object* v___x_559_; 
v___x_558_ = lean_unsigned_to_nat(0u);
v___x_559_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go(v___x_558_, v___x_558_, v_a_557_);
return v___x_559_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1(void){
_start:
{
lean_object* v___x_561_; lean_object* v___x_562_; 
v___x_561_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__0));
v___x_562_ = lean_string_to_utf8(v___x_561_);
return v___x_562_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4(void){
_start:
{
uint32_t v___x_566_; uint8_t v___x_567_; 
v___x_566_ = 46;
v___x_567_ = lean_uint32_to_uint8(v___x_566_);
return v___x_567_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__5(void){
_start:
{
uint8_t v___x_568_; lean_object* v___x_569_; 
v___x_568_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4);
v___x_569_ = lean_uint8_to_nat(v___x_568_);
return v___x_569_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__6(void){
_start:
{
lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_570_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__5, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__5_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__5);
v___x_571_ = l_Nat_reprFast(v___x_570_);
return v___x_571_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__7(void){
_start:
{
lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; 
v___x_572_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__6, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__6_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__6);
v___x_573_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
v___x_574_ = lean_string_append(v___x_573_, v___x_572_);
return v___x_574_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__8(void){
_start:
{
lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; 
v___x_575_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__5));
v___x_576_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__7, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__7_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__7);
v___x_577_ = lean_string_append(v___x_576_, v___x_575_);
return v___x_577_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__9(void){
_start:
{
lean_object* v___x_578_; lean_object* v___x_579_; 
v___x_578_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__8, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__8_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__8);
v___x_579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_579_, 0, v___x_578_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(lean_object* v_a_580_){
_start:
{
lean_object* v___x_581_; lean_object* v___x_582_; 
v___x_581_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1);
v___x_582_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_581_, v_a_580_);
if (lean_obj_tag(v___x_582_) == 0)
{
lean_object* v_pos_583_; lean_object* v___x_585_; uint8_t v_isShared_586_; uint8_t v_isSharedCheck_644_; 
v_pos_583_ = lean_ctor_get(v___x_582_, 0);
v_isSharedCheck_644_ = !lean_is_exclusive(v___x_582_);
if (v_isSharedCheck_644_ == 0)
{
lean_object* v_unused_645_; 
v_unused_645_ = lean_ctor_get(v___x_582_, 1);
lean_dec(v_unused_645_);
v___x_585_ = v___x_582_;
v_isShared_586_ = v_isSharedCheck_644_;
goto v_resetjp_584_;
}
else
{
lean_inc(v_pos_583_);
lean_dec(v___x_582_);
v___x_585_ = lean_box(0);
v_isShared_586_ = v_isSharedCheck_644_;
goto v_resetjp_584_;
}
v_resetjp_584_:
{
lean_object* v_array_592_; lean_object* v_idx_593_; lean_object* v___x_594_; uint8_t v___x_595_; 
v_array_592_ = lean_ctor_get(v_pos_583_, 0);
v_idx_593_ = lean_ctor_get(v_pos_583_, 1);
v___x_594_ = lean_byte_array_size(v_array_592_);
v___x_595_ = lean_nat_dec_lt(v_idx_593_, v___x_594_);
if (v___x_595_ == 0)
{
lean_object* v___x_596_; lean_object* v___x_597_; 
lean_del_object(v___x_585_);
v___x_596_ = lean_box(0);
v___x_597_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_597_, 0, v_pos_583_);
lean_ctor_set(v___x_597_, 1, v___x_596_);
return v___x_597_;
}
else
{
uint8_t v_c_598_; uint8_t v___x_599_; uint8_t v___x_600_; 
v_c_598_ = lean_byte_array_fget(v_array_592_, v_idx_593_);
v___x_599_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3);
v___x_600_ = lean_uint8_dec_le(v___x_599_, v_c_598_);
if (v___x_600_ == 0)
{
goto v___jp_587_;
}
else
{
uint8_t v___x_601_; uint8_t v___x_602_; 
v___x_601_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4);
v___x_602_ = lean_uint8_dec_le(v_c_598_, v___x_601_);
if (v___x_602_ == 0)
{
goto v___jp_587_;
}
else
{
lean_object* v___x_604_; uint8_t v_isShared_605_; uint8_t v_isSharedCheck_641_; 
lean_inc(v_idx_593_);
lean_inc_ref(v_array_592_);
lean_del_object(v___x_585_);
v_isSharedCheck_641_ = !lean_is_exclusive(v_pos_583_);
if (v_isSharedCheck_641_ == 0)
{
lean_object* v_unused_642_; lean_object* v_unused_643_; 
v_unused_642_ = lean_ctor_get(v_pos_583_, 1);
lean_dec(v_unused_642_);
v_unused_643_ = lean_ctor_get(v_pos_583_, 0);
lean_dec(v_unused_643_);
v___x_604_ = v_pos_583_;
v_isShared_605_ = v_isSharedCheck_641_;
goto v_resetjp_603_;
}
else
{
lean_dec(v_pos_583_);
v___x_604_ = lean_box(0);
v_isShared_605_ = v_isSharedCheck_641_;
goto v_resetjp_603_;
}
v_resetjp_603_:
{
lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v_it_x27_609_; 
v___x_606_ = lean_unsigned_to_nat(1u);
v___x_607_ = lean_nat_add(v_idx_593_, v___x_606_);
lean_dec(v_idx_593_);
lean_inc(v___x_607_);
lean_inc_ref(v_array_592_);
if (v_isShared_605_ == 0)
{
lean_ctor_set(v___x_604_, 1, v___x_607_);
v_it_x27_609_ = v___x_604_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_640_; 
v_reuseFailAlloc_640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_640_, 0, v_array_592_);
lean_ctor_set(v_reuseFailAlloc_640_, 1, v___x_607_);
v_it_x27_609_ = v_reuseFailAlloc_640_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
uint8_t v___x_610_; 
v___x_610_ = lean_nat_dec_lt(v___x_607_, v___x_594_);
if (v___x_610_ == 0)
{
lean_object* v___x_611_; lean_object* v___x_612_; 
lean_dec(v___x_607_);
lean_dec_ref(v_array_592_);
v___x_611_ = lean_box(0);
v___x_612_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_612_, 0, v_it_x27_609_);
lean_ctor_set(v___x_612_, 1, v___x_611_);
return v___x_612_;
}
else
{
uint8_t v___x_613_; uint8_t v_got_614_; uint8_t v___x_615_; 
v___x_613_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4);
v_got_614_ = lean_byte_array_fget(v_array_592_, v___x_607_);
v___x_615_ = lean_uint8_dec_eq(v_got_614_, v___x_613_);
if (v___x_615_ == 0)
{
lean_object* v___x_616_; lean_object* v___x_617_; 
lean_dec(v___x_607_);
lean_dec_ref(v_array_592_);
v___x_616_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__9, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__9_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__9);
v___x_617_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_617_, 0, v_it_x27_609_);
lean_ctor_set(v___x_617_, 1, v___x_616_);
return v___x_617_;
}
else
{
lean_object* v___x_618_; lean_object* v___x_619_; uint8_t v___x_623_; 
lean_dec_ref(v_it_x27_609_);
v___x_618_ = lean_nat_add(v___x_607_, v___x_606_);
lean_dec(v___x_607_);
lean_inc(v___x_618_);
lean_inc_ref(v_array_592_);
v___x_619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_619_, 0, v_array_592_);
lean_ctor_set(v___x_619_, 1, v___x_618_);
v___x_623_ = lean_nat_dec_lt(v___x_618_, v___x_594_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; lean_object* v___x_625_; 
lean_dec(v___x_618_);
lean_dec_ref(v_array_592_);
v___x_624_ = lean_box(0);
v___x_625_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_625_, 0, v___x_619_);
lean_ctor_set(v___x_625_, 1, v___x_624_);
return v___x_625_;
}
else
{
uint8_t v_c_626_; uint8_t v___x_627_; 
v_c_626_ = lean_byte_array_fget(v_array_592_, v___x_618_);
v___x_627_ = lean_uint8_dec_le(v___x_599_, v_c_626_);
if (v___x_627_ == 0)
{
lean_dec(v___x_618_);
lean_dec_ref(v_array_592_);
goto v___jp_620_;
}
else
{
uint8_t v___x_628_; 
v___x_628_ = lean_uint8_dec_le(v_c_626_, v___x_601_);
if (v___x_628_ == 0)
{
lean_dec(v___x_618_);
lean_dec_ref(v_array_592_);
goto v___jp_620_;
}
else
{
uint32_t v___x_629_; lean_object* v___x_630_; lean_object* v_it_x27_631_; uint32_t v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
lean_dec_ref_known(v___x_619_, 2);
v___x_629_ = lean_uint8_to_uint32(v_c_598_);
v___x_630_ = lean_nat_add(v___x_618_, v___x_606_);
lean_dec(v___x_618_);
v_it_x27_631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_631_, 0, v_array_592_);
lean_ctor_set(v_it_x27_631_, 1, v___x_630_);
v___x_632_ = lean_uint8_to_uint32(v_c_626_);
v___x_633_ = lean_uint32_to_nat(v___x_629_);
v___x_634_ = lean_unsigned_to_nat(48u);
v___x_635_ = lean_nat_sub(v___x_633_, v___x_634_);
lean_dec(v___x_633_);
v___x_636_ = lean_uint32_to_nat(v___x_632_);
v___x_637_ = lean_nat_sub(v___x_636_, v___x_634_);
lean_dec(v___x_636_);
v___x_638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_638_, 0, v___x_635_);
lean_ctor_set(v___x_638_, 1, v___x_637_);
v___x_639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_639_, 0, v_it_x27_631_);
lean_ctor_set(v___x_639_, 1, v___x_638_);
return v___x_639_;
}
}
}
v___jp_620_:
{
lean_object* v___x_621_; lean_object* v___x_622_; 
v___x_621_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_622_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_622_, 0, v___x_619_);
lean_ctor_set(v___x_622_, 1, v___x_621_);
return v___x_622_;
}
}
}
}
}
}
}
}
v___jp_587_:
{
lean_object* v___x_588_; lean_object* v___x_590_; 
v___x_588_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
if (v_isShared_586_ == 0)
{
lean_ctor_set_tag(v___x_585_, 1);
lean_ctor_set(v___x_585_, 1, v___x_588_);
v___x_590_ = v___x_585_;
goto v_reusejp_589_;
}
else
{
lean_object* v_reuseFailAlloc_591_; 
v_reuseFailAlloc_591_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_591_, 0, v_pos_583_);
lean_ctor_set(v_reuseFailAlloc_591_, 1, v___x_588_);
v___x_590_ = v_reuseFailAlloc_591_;
goto v_reusejp_589_;
}
v_reusejp_589_:
{
return v___x_590_;
}
}
}
}
else
{
lean_object* v_pos_646_; lean_object* v_err_647_; lean_object* v___x_649_; uint8_t v_isShared_650_; uint8_t v_isSharedCheck_654_; 
v_pos_646_ = lean_ctor_get(v___x_582_, 0);
v_err_647_ = lean_ctor_get(v___x_582_, 1);
v_isSharedCheck_654_ = !lean_is_exclusive(v___x_582_);
if (v_isSharedCheck_654_ == 0)
{
v___x_649_ = v___x_582_;
v_isShared_650_ = v_isSharedCheck_654_;
goto v_resetjp_648_;
}
else
{
lean_inc(v_err_647_);
lean_inc(v_pos_646_);
lean_dec(v___x_582_);
v___x_649_ = lean_box(0);
v_isShared_650_ = v_isSharedCheck_654_;
goto v_resetjp_648_;
}
v_resetjp_648_:
{
lean_object* v___x_652_; 
if (v_isShared_650_ == 0)
{
v___x_652_ = v___x_649_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v_pos_646_);
lean_ctor_set(v_reuseFailAlloc_653_, 1, v_err_647_);
v___x_652_ = v_reuseFailAlloc_653_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
return v___x_652_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersion(lean_object* v_a_655_){
_start:
{
lean_object* v___x_656_; 
v___x_656_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(v_a_655_);
if (lean_obj_tag(v___x_656_) == 0)
{
lean_object* v_res_657_; lean_object* v_pos_658_; lean_object* v_fst_659_; lean_object* v_snd_660_; lean_object* v___x_661_; lean_object* v___x_662_; 
v_res_657_ = lean_ctor_get(v___x_656_, 1);
lean_inc(v_res_657_);
v_pos_658_ = lean_ctor_get(v___x_656_, 0);
lean_inc(v_pos_658_);
lean_dec_ref_known(v___x_656_, 2);
v_fst_659_ = lean_ctor_get(v_res_657_, 0);
lean_inc(v_fst_659_);
v_snd_660_ = lean_ctor_get(v_res_657_, 1);
lean_inc(v_snd_660_);
lean_dec(v_res_657_);
v___x_661_ = l_Std_Http_Version_ofNumber_x3f(v_fst_659_, v_snd_660_);
lean_dec(v_snd_660_);
lean_dec(v_fst_659_);
v___x_662_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v___x_661_, v_pos_658_);
lean_dec(v___x_661_);
return v___x_662_;
}
else
{
lean_object* v_pos_663_; lean_object* v_err_664_; lean_object* v___x_666_; uint8_t v_isShared_667_; uint8_t v_isSharedCheck_671_; 
v_pos_663_ = lean_ctor_get(v___x_656_, 0);
v_err_664_ = lean_ctor_get(v___x_656_, 1);
v_isSharedCheck_671_ = !lean_is_exclusive(v___x_656_);
if (v_isSharedCheck_671_ == 0)
{
v___x_666_ = v___x_656_;
v_isShared_667_ = v_isSharedCheck_671_;
goto v_resetjp_665_;
}
else
{
lean_inc(v_err_664_);
lean_inc(v_pos_663_);
lean_dec(v___x_656_);
v___x_666_ = lean_box(0);
v_isShared_667_ = v_isSharedCheck_671_;
goto v_resetjp_665_;
}
v_resetjp_665_:
{
lean_object* v___x_669_; 
if (v_isShared_667_ == 0)
{
v___x_669_ = v___x_666_;
goto v_reusejp_668_;
}
else
{
lean_object* v_reuseFailAlloc_670_; 
v_reuseFailAlloc_670_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_670_, 0, v_pos_663_);
lean_ctor_set(v_reuseFailAlloc_670_, 1, v_err_664_);
v___x_669_ = v_reuseFailAlloc_670_;
goto v_reusejp_668_;
}
v_reusejp_668_:
{
return v___x_669_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(lean_object* v_a_672_, lean_object* v_f_673_, lean_object* v___y_674_){
_start:
{
lean_object* v___x_675_; 
v___x_675_ = lean_apply_1(v_a_672_, v___y_674_);
if (lean_obj_tag(v___x_675_) == 0)
{
lean_object* v_pos_676_; lean_object* v_res_677_; lean_object* v___x_679_; uint8_t v_isShared_680_; uint8_t v_isSharedCheck_685_; 
v_pos_676_ = lean_ctor_get(v___x_675_, 0);
v_res_677_ = lean_ctor_get(v___x_675_, 1);
v_isSharedCheck_685_ = !lean_is_exclusive(v___x_675_);
if (v_isSharedCheck_685_ == 0)
{
v___x_679_ = v___x_675_;
v_isShared_680_ = v_isSharedCheck_685_;
goto v_resetjp_678_;
}
else
{
lean_inc(v_res_677_);
lean_inc(v_pos_676_);
lean_dec(v___x_675_);
v___x_679_ = lean_box(0);
v_isShared_680_ = v_isSharedCheck_685_;
goto v_resetjp_678_;
}
v_resetjp_678_:
{
lean_object* v___x_681_; lean_object* v___x_683_; 
v___x_681_ = lean_apply_1(v_f_673_, v_res_677_);
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 1, v___x_681_);
v___x_683_ = v___x_679_;
goto v_reusejp_682_;
}
else
{
lean_object* v_reuseFailAlloc_684_; 
v_reuseFailAlloc_684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_684_, 0, v_pos_676_);
lean_ctor_set(v_reuseFailAlloc_684_, 1, v___x_681_);
v___x_683_ = v_reuseFailAlloc_684_;
goto v_reusejp_682_;
}
v_reusejp_682_:
{
return v___x_683_;
}
}
}
else
{
lean_object* v_pos_686_; lean_object* v_err_687_; lean_object* v___x_689_; uint8_t v_isShared_690_; uint8_t v_isSharedCheck_694_; 
lean_dec(v_f_673_);
v_pos_686_ = lean_ctor_get(v___x_675_, 0);
v_err_687_ = lean_ctor_get(v___x_675_, 1);
v_isSharedCheck_694_ = !lean_is_exclusive(v___x_675_);
if (v_isSharedCheck_694_ == 0)
{
v___x_689_ = v___x_675_;
v_isShared_690_ = v_isSharedCheck_694_;
goto v_resetjp_688_;
}
else
{
lean_inc(v_err_687_);
lean_inc(v_pos_686_);
lean_dec(v___x_675_);
v___x_689_ = lean_box(0);
v_isShared_690_ = v_isSharedCheck_694_;
goto v_resetjp_688_;
}
v_resetjp_688_:
{
lean_object* v___x_692_; 
if (v_isShared_690_ == 0)
{
v___x_692_ = v___x_689_;
goto v_reusejp_691_;
}
else
{
lean_object* v_reuseFailAlloc_693_; 
v_reuseFailAlloc_693_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_693_, 0, v_pos_686_);
lean_ctor_set(v_reuseFailAlloc_693_, 1, v_err_687_);
v___x_692_ = v_reuseFailAlloc_693_;
goto v_reusejp_691_;
}
v_reusejp_691_:
{
return v___x_692_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0(lean_object* v_00_u03b1_695_, lean_object* v_00_u03b2_696_, lean_object* v_a_697_, lean_object* v_f_698_, lean_object* v___y_699_){
_start:
{
lean_object* v___x_700_; 
v___x_700_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v_a_697_, v_f_698_, v___y_699_);
return v___x_700_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__0(lean_object* v_x_701_){
_start:
{
uint8_t v___x_702_; 
v___x_702_ = 9;
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__0___boxed(lean_object* v_x_703_){
_start:
{
uint8_t v_res_704_; lean_object* v_r_705_; 
v_res_704_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__0(v_x_703_);
v_r_705_ = lean_box(v_res_704_);
return v_r_705_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__1(lean_object* v_x_706_){
_start:
{
uint8_t v___x_707_; 
v___x_707_ = 32;
return v___x_707_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__1___boxed(lean_object* v_x_708_){
_start:
{
uint8_t v_res_709_; lean_object* v_r_710_; 
v_res_709_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__1(v_x_708_);
v_r_710_ = lean_box(v_res_709_);
return v_r_710_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__2(lean_object* v_x_711_){
_start:
{
uint8_t v___x_712_; 
v___x_712_ = 28;
return v___x_712_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__2___boxed(lean_object* v_x_713_){
_start:
{
uint8_t v_res_714_; lean_object* v_r_715_; 
v_res_714_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__2(v_x_713_);
v_r_715_ = lean_box(v_res_714_);
return v_r_715_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__3(lean_object* v_x_716_){
_start:
{
uint8_t v___x_717_; 
v___x_717_ = 1;
return v___x_717_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__3___boxed(lean_object* v_x_718_){
_start:
{
uint8_t v_res_719_; lean_object* v_r_720_; 
v_res_719_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__3(v_x_718_);
v_r_720_ = lean_box(v_res_719_);
return v_r_720_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__4(lean_object* v_x_721_){
_start:
{
uint8_t v___x_722_; 
v___x_722_ = 5;
return v___x_722_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__4___boxed(lean_object* v_x_723_){
_start:
{
uint8_t v_res_724_; lean_object* v_r_725_; 
v_res_724_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__4(v_x_723_);
v_r_725_ = lean_box(v_res_724_);
return v_r_725_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__5(lean_object* v_x_726_){
_start:
{
uint8_t v___x_727_; 
v___x_727_ = 4;
return v___x_727_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__5___boxed(lean_object* v_x_728_){
_start:
{
uint8_t v_res_729_; lean_object* v_r_730_; 
v_res_729_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__5(v_x_728_);
v_r_730_ = lean_box(v_res_729_);
return v_r_730_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__6(lean_object* v_x_731_){
_start:
{
uint8_t v___x_732_; 
v___x_732_ = 10;
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__6___boxed(lean_object* v_x_733_){
_start:
{
uint8_t v_res_734_; lean_object* v_r_735_; 
v_res_734_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__6(v_x_733_);
v_r_735_ = lean_box(v_res_734_);
return v_r_735_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__7(lean_object* v_x_736_){
_start:
{
uint8_t v___x_737_; 
v___x_737_ = 12;
return v___x_737_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__7___boxed(lean_object* v_x_738_){
_start:
{
uint8_t v_res_739_; lean_object* v_r_740_; 
v_res_739_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__7(v_x_738_);
v_r_740_ = lean_box(v_res_739_);
return v_r_740_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__8(lean_object* v_x_741_){
_start:
{
uint8_t v___x_742_; 
v___x_742_ = 14;
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__8___boxed(lean_object* v_x_743_){
_start:
{
uint8_t v_res_744_; lean_object* v_r_745_; 
v_res_744_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__8(v_x_743_);
v_r_745_ = lean_box(v_res_744_);
return v_r_745_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__9(lean_object* v_x_746_){
_start:
{
uint8_t v___x_747_; 
v___x_747_ = 16;
return v___x_747_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__9___boxed(lean_object* v_x_748_){
_start:
{
uint8_t v_res_749_; lean_object* v_r_750_; 
v_res_749_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__9(v_x_748_);
v_r_750_ = lean_box(v_res_749_);
return v_r_750_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__10(lean_object* v_x_751_){
_start:
{
uint8_t v___x_752_; 
v___x_752_ = 18;
return v___x_752_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__10___boxed(lean_object* v_x_753_){
_start:
{
uint8_t v_res_754_; lean_object* v_r_755_; 
v_res_754_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__10(v_x_753_);
v_r_755_ = lean_box(v_res_754_);
return v_r_755_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__11(lean_object* v_x_756_){
_start:
{
uint8_t v___x_757_; 
v___x_757_ = 20;
return v___x_757_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__11___boxed(lean_object* v_x_758_){
_start:
{
uint8_t v_res_759_; lean_object* v_r_760_; 
v_res_759_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__11(v_x_758_);
v_r_760_ = lean_box(v_res_759_);
return v_r_760_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__12(lean_object* v_x_761_){
_start:
{
uint8_t v___x_762_; 
v___x_762_ = 23;
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__12___boxed(lean_object* v_x_763_){
_start:
{
uint8_t v_res_764_; lean_object* v_r_765_; 
v_res_764_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__12(v_x_763_);
v_r_765_ = lean_box(v_res_764_);
return v_r_765_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__13(lean_object* v_x_766_){
_start:
{
uint8_t v___x_767_; 
v___x_767_ = 22;
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__13___boxed(lean_object* v_x_768_){
_start:
{
uint8_t v_res_769_; lean_object* v_r_770_; 
v_res_769_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__13(v_x_768_);
v_r_770_ = lean_box(v_res_769_);
return v_r_770_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__14(lean_object* v_x_771_){
_start:
{
uint8_t v___x_772_; 
v___x_772_ = 25;
return v___x_772_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__14___boxed(lean_object* v_x_773_){
_start:
{
uint8_t v_res_774_; lean_object* v_r_775_; 
v_res_774_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__14(v_x_773_);
v_r_775_ = lean_box(v_res_774_);
return v_r_775_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__15(lean_object* v_x_776_){
_start:
{
uint8_t v___x_777_; 
v___x_777_ = 29;
return v___x_777_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__15___boxed(lean_object* v_x_778_){
_start:
{
uint8_t v_res_779_; lean_object* v_r_780_; 
v_res_779_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__15(v_x_778_);
v_r_780_ = lean_box(v_res_779_);
return v_r_780_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__16(lean_object* v_x_781_){
_start:
{
uint8_t v___x_782_; 
v___x_782_ = 33;
return v___x_782_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__16___boxed(lean_object* v_x_783_){
_start:
{
uint8_t v_res_784_; lean_object* v_r_785_; 
v_res_784_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__16(v_x_783_);
v_r_785_ = lean_box(v_res_784_);
return v_r_785_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__17(lean_object* v_x_786_){
_start:
{
uint8_t v___x_787_; 
v___x_787_ = 35;
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__17___boxed(lean_object* v_x_788_){
_start:
{
uint8_t v_res_789_; lean_object* v_r_790_; 
v_res_789_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__17(v_x_788_);
v_r_790_ = lean_box(v_res_789_);
return v_r_790_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__18(lean_object* v_x_791_){
_start:
{
uint8_t v___x_792_; 
v___x_792_ = 38;
return v___x_792_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__18___boxed(lean_object* v_x_793_){
_start:
{
uint8_t v_res_794_; lean_object* v_r_795_; 
v_res_794_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__18(v_x_793_);
v_r_795_ = lean_box(v_res_794_);
return v_r_795_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__19(lean_object* v_x_796_){
_start:
{
uint8_t v___x_797_; 
v___x_797_ = 39;
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__19___boxed(lean_object* v_x_798_){
_start:
{
uint8_t v_res_799_; lean_object* v_r_800_; 
v_res_799_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__19(v_x_798_);
v_r_800_ = lean_box(v_res_799_);
return v_r_800_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__21(lean_object* v_x_801_){
_start:
{
uint8_t v___x_802_; 
v___x_802_ = 37;
return v___x_802_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__21___boxed(lean_object* v_x_803_){
_start:
{
uint8_t v_res_804_; lean_object* v_r_805_; 
v_res_804_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__21(v_x_803_);
v_r_805_ = lean_box(v_res_804_);
return v_r_805_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__20(lean_object* v_x_806_){
_start:
{
uint8_t v___x_807_; 
v___x_807_ = 36;
return v___x_807_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__20___boxed(lean_object* v_x_808_){
_start:
{
uint8_t v_res_809_; lean_object* v_r_810_; 
v_res_809_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__20(v_x_808_);
v_r_810_ = lean_box(v_res_809_);
return v_r_810_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__22(lean_object* v_x_811_){
_start:
{
uint8_t v___x_812_; 
v___x_812_ = 34;
return v___x_812_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__22___boxed(lean_object* v_x_813_){
_start:
{
uint8_t v_res_814_; lean_object* v_r_815_; 
v_res_814_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__22(v_x_813_);
v_r_815_ = lean_box(v_res_814_);
return v_r_815_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__23(lean_object* v_x_816_){
_start:
{
uint8_t v___x_817_; 
v___x_817_ = 30;
return v___x_817_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__23___boxed(lean_object* v_x_818_){
_start:
{
uint8_t v_res_819_; lean_object* v_r_820_; 
v_res_819_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__23(v_x_818_);
v_r_820_ = lean_box(v_res_819_);
return v_r_820_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__24(lean_object* v_x_821_){
_start:
{
uint8_t v___x_822_; 
v___x_822_ = 26;
return v___x_822_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__24___boxed(lean_object* v_x_823_){
_start:
{
uint8_t v_res_824_; lean_object* v_r_825_; 
v_res_824_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__24(v_x_823_);
v_r_825_ = lean_box(v_res_824_);
return v_r_825_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__25(lean_object* v_x_826_){
_start:
{
uint8_t v___x_827_; 
v___x_827_ = 24;
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__25___boxed(lean_object* v_x_828_){
_start:
{
uint8_t v_res_829_; lean_object* v_r_830_; 
v_res_829_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__25(v_x_828_);
v_r_830_ = lean_box(v_res_829_);
return v_r_830_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__26(lean_object* v_x_831_){
_start:
{
uint8_t v___x_832_; 
v___x_832_ = 27;
return v___x_832_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__26___boxed(lean_object* v_x_833_){
_start:
{
uint8_t v_res_834_; lean_object* v_r_835_; 
v_res_834_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__26(v_x_833_);
v_r_835_ = lean_box(v_res_834_);
return v_r_835_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__27(lean_object* v_x_836_){
_start:
{
uint8_t v___x_837_; 
v___x_837_ = 21;
return v___x_837_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__27___boxed(lean_object* v_x_838_){
_start:
{
uint8_t v_res_839_; lean_object* v_r_840_; 
v_res_839_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__27(v_x_838_);
v_r_840_ = lean_box(v_res_839_);
return v_r_840_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__28(lean_object* v_x_841_){
_start:
{
uint8_t v___x_842_; 
v___x_842_ = 19;
return v___x_842_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__28___boxed(lean_object* v_x_843_){
_start:
{
uint8_t v_res_844_; lean_object* v_r_845_; 
v_res_844_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__28(v_x_843_);
v_r_845_ = lean_box(v_res_844_);
return v_r_845_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__29(lean_object* v_x_846_){
_start:
{
uint8_t v___x_847_; 
v___x_847_ = 17;
return v___x_847_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__29___boxed(lean_object* v_x_848_){
_start:
{
uint8_t v_res_849_; lean_object* v_r_850_; 
v_res_849_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__29(v_x_848_);
v_r_850_ = lean_box(v_res_849_);
return v_r_850_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__30(lean_object* v_x_851_){
_start:
{
uint8_t v___x_852_; 
v___x_852_ = 15;
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__30___boxed(lean_object* v_x_853_){
_start:
{
uint8_t v_res_854_; lean_object* v_r_855_; 
v_res_854_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__30(v_x_853_);
v_r_855_ = lean_box(v_res_854_);
return v_r_855_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__31(lean_object* v_x_856_){
_start:
{
uint8_t v___x_857_; 
v___x_857_ = 13;
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__31___boxed(lean_object* v_x_858_){
_start:
{
uint8_t v_res_859_; lean_object* v_r_860_; 
v_res_859_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__31(v_x_858_);
v_r_860_ = lean_box(v_res_859_);
return v_r_860_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__32(lean_object* v_x_861_){
_start:
{
uint8_t v___x_862_; 
v___x_862_ = 11;
return v___x_862_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__32___boxed(lean_object* v_x_863_){
_start:
{
uint8_t v_res_864_; lean_object* v_r_865_; 
v_res_864_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__32(v_x_863_);
v_r_865_ = lean_box(v_res_864_);
return v_r_865_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__33(lean_object* v_x_866_){
_start:
{
uint8_t v___x_867_; 
v___x_867_ = 6;
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__33___boxed(lean_object* v_x_868_){
_start:
{
uint8_t v_res_869_; lean_object* v_r_870_; 
v_res_869_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__33(v_x_868_);
v_r_870_ = lean_box(v_res_869_);
return v_r_870_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__34(lean_object* v_x_871_){
_start:
{
uint8_t v___x_872_; 
v___x_872_ = 3;
return v___x_872_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__34___boxed(lean_object* v_x_873_){
_start:
{
uint8_t v_res_874_; lean_object* v_r_875_; 
v_res_874_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__34(v_x_873_);
v_r_875_ = lean_box(v_res_874_);
return v_r_875_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__35(lean_object* v_x_876_){
_start:
{
uint8_t v___x_877_; 
v___x_877_ = 2;
return v___x_877_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__35___boxed(lean_object* v_x_878_){
_start:
{
uint8_t v_res_879_; lean_object* v_r_880_; 
v_res_879_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__35(v_x_878_);
v_r_880_ = lean_box(v_res_879_);
return v_r_880_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__36(lean_object* v_x_881_){
_start:
{
uint8_t v___x_882_; 
v___x_882_ = 31;
return v___x_882_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__36___boxed(lean_object* v_x_883_){
_start:
{
uint8_t v_res_884_; lean_object* v_r_885_; 
v_res_884_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__36(v_x_883_);
v_r_885_ = lean_box(v_res_884_);
return v_r_885_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__37(lean_object* v_x_886_){
_start:
{
uint8_t v___x_887_; 
v___x_887_ = 0;
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__37___boxed(lean_object* v_x_888_){
_start:
{
uint8_t v_res_889_; lean_object* v_r_890_; 
v_res_889_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__37(v_x_888_);
v_r_890_ = lean_box(v_res_889_);
return v_r_890_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__38(lean_object* v_x_891_){
_start:
{
uint8_t v___x_892_; 
v___x_892_ = 7;
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__38___boxed(lean_object* v_x_893_){
_start:
{
uint8_t v_res_894_; lean_object* v_r_895_; 
v_res_894_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__38(v_x_893_);
v_r_895_ = lean_box(v_res_894_);
return v_r_895_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__39(lean_object* v_x_896_){
_start:
{
uint8_t v___x_897_; 
v___x_897_ = 8;
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__39___boxed(lean_object* v_x_898_){
_start:
{
uint8_t v_res_899_; lean_object* v_r_900_; 
v_res_899_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___lam__39(v_x_898_);
v_r_900_ = lean_box(v_res_899_);
return v_r_900_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__23(void){
_start:
{
lean_object* v___x_925_; lean_object* v___x_926_; 
v___x_925_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__22));
v___x_926_ = lean_string_to_utf8(v___x_925_);
return v___x_926_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__24(void){
_start:
{
lean_object* v___x_927_; lean_object* v___x_928_; 
v___x_927_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__23, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__23_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__23);
v___x_928_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_928_, 0, v___x_927_);
return v___x_928_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__27(void){
_start:
{
lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_931_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__26));
v___x_932_ = lean_string_to_utf8(v___x_931_);
return v___x_932_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__28(void){
_start:
{
lean_object* v___x_933_; lean_object* v___x_934_; 
v___x_933_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__27, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__27_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__27);
v___x_934_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_934_, 0, v___x_933_);
return v___x_934_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__30(void){
_start:
{
lean_object* v___x_936_; lean_object* v___x_937_; 
v___x_936_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__29));
v___x_937_ = lean_string_to_utf8(v___x_936_);
return v___x_937_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__31(void){
_start:
{
lean_object* v___x_938_; lean_object* v___x_939_; 
v___x_938_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__30, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__30_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__30);
v___x_939_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_939_, 0, v___x_938_);
return v___x_939_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__34(void){
_start:
{
lean_object* v___x_942_; lean_object* v___x_943_; 
v___x_942_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__33));
v___x_943_ = lean_string_to_utf8(v___x_942_);
return v___x_943_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__35(void){
_start:
{
lean_object* v___x_944_; lean_object* v___x_945_; 
v___x_944_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__34, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__34_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__34);
v___x_945_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_945_, 0, v___x_944_);
return v___x_945_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__37(void){
_start:
{
lean_object* v___x_947_; lean_object* v___x_948_; 
v___x_947_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__36));
v___x_948_ = lean_string_to_utf8(v___x_947_);
return v___x_948_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__38(void){
_start:
{
lean_object* v___x_949_; lean_object* v___x_950_; 
v___x_949_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__37, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__37_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__37);
v___x_950_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_950_, 0, v___x_949_);
return v___x_950_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__41(void){
_start:
{
lean_object* v___x_953_; lean_object* v___x_954_; 
v___x_953_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__40));
v___x_954_ = lean_string_to_utf8(v___x_953_);
return v___x_954_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__42(void){
_start:
{
lean_object* v___x_955_; lean_object* v___x_956_; 
v___x_955_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__41, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__41_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__41);
v___x_956_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_956_, 0, v___x_955_);
return v___x_956_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__44(void){
_start:
{
lean_object* v___x_958_; lean_object* v___x_959_; 
v___x_958_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__43));
v___x_959_ = lean_string_to_utf8(v___x_958_);
return v___x_959_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__45(void){
_start:
{
lean_object* v___x_960_; lean_object* v___x_961_; 
v___x_960_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__44, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__44_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__44);
v___x_961_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_961_, 0, v___x_960_);
return v___x_961_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__48(void){
_start:
{
lean_object* v___x_964_; lean_object* v___x_965_; 
v___x_964_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__47));
v___x_965_ = lean_string_to_utf8(v___x_964_);
return v___x_965_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__49(void){
_start:
{
lean_object* v___x_966_; lean_object* v___x_967_; 
v___x_966_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__48, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__48_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__48);
v___x_967_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_967_, 0, v___x_966_);
return v___x_967_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__51(void){
_start:
{
lean_object* v___x_969_; lean_object* v___x_970_; 
v___x_969_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__50));
v___x_970_ = lean_string_to_utf8(v___x_969_);
return v___x_970_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__52(void){
_start:
{
lean_object* v___x_971_; lean_object* v___x_972_; 
v___x_971_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__51, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__51_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__51);
v___x_972_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_972_, 0, v___x_971_);
return v___x_972_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__55(void){
_start:
{
lean_object* v___x_975_; lean_object* v___x_976_; 
v___x_975_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__54));
v___x_976_ = lean_string_to_utf8(v___x_975_);
return v___x_976_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__56(void){
_start:
{
lean_object* v___x_977_; lean_object* v___x_978_; 
v___x_977_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__55, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__55_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__55);
v___x_978_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_978_, 0, v___x_977_);
return v___x_978_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__58(void){
_start:
{
lean_object* v___x_980_; lean_object* v___x_981_; 
v___x_980_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__57));
v___x_981_ = lean_string_to_utf8(v___x_980_);
return v___x_981_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__59(void){
_start:
{
lean_object* v___x_982_; lean_object* v___x_983_; 
v___x_982_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__58, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__58_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__58);
v___x_983_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_983_, 0, v___x_982_);
return v___x_983_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__62(void){
_start:
{
lean_object* v___x_986_; lean_object* v___x_987_; 
v___x_986_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__61));
v___x_987_ = lean_string_to_utf8(v___x_986_);
return v___x_987_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__63(void){
_start:
{
lean_object* v___x_988_; lean_object* v___x_989_; 
v___x_988_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__62, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__62_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__62);
v___x_989_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_989_, 0, v___x_988_);
return v___x_989_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__65(void){
_start:
{
lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_991_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__64));
v___x_992_ = lean_string_to_utf8(v___x_991_);
return v___x_992_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__66(void){
_start:
{
lean_object* v___x_993_; lean_object* v___x_994_; 
v___x_993_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__65, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__65_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__65);
v___x_994_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_994_, 0, v___x_993_);
return v___x_994_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__69(void){
_start:
{
lean_object* v___x_997_; lean_object* v___x_998_; 
v___x_997_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__68));
v___x_998_ = lean_string_to_utf8(v___x_997_);
return v___x_998_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__70(void){
_start:
{
lean_object* v___x_999_; lean_object* v___x_1000_; 
v___x_999_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__69, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__69_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__69);
v___x_1000_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1000_, 0, v___x_999_);
return v___x_1000_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__72(void){
_start:
{
lean_object* v___x_1002_; lean_object* v___x_1003_; 
v___x_1002_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__71));
v___x_1003_ = lean_string_to_utf8(v___x_1002_);
return v___x_1003_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__73(void){
_start:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; 
v___x_1004_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__72, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__72_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__72);
v___x_1005_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1005_, 0, v___x_1004_);
return v___x_1005_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__76(void){
_start:
{
lean_object* v___x_1008_; lean_object* v___x_1009_; 
v___x_1008_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__75));
v___x_1009_ = lean_string_to_utf8(v___x_1008_);
return v___x_1009_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__77(void){
_start:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; 
v___x_1010_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__76, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__76_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__76);
v___x_1011_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1011_, 0, v___x_1010_);
return v___x_1011_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__79(void){
_start:
{
lean_object* v___x_1013_; lean_object* v___x_1014_; 
v___x_1013_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__78));
v___x_1014_ = lean_string_to_utf8(v___x_1013_);
return v___x_1014_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__80(void){
_start:
{
lean_object* v___x_1015_; lean_object* v___x_1016_; 
v___x_1015_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__79, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__79_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__79);
v___x_1016_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1016_, 0, v___x_1015_);
return v___x_1016_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__83(void){
_start:
{
lean_object* v___x_1019_; lean_object* v___x_1020_; 
v___x_1019_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__82));
v___x_1020_ = lean_string_to_utf8(v___x_1019_);
return v___x_1020_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__84(void){
_start:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; 
v___x_1021_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__83, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__83_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__83);
v___x_1022_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1022_, 0, v___x_1021_);
return v___x_1022_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__86(void){
_start:
{
lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1024_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__85));
v___x_1025_ = lean_string_to_utf8(v___x_1024_);
return v___x_1025_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__87(void){
_start:
{
lean_object* v___x_1026_; lean_object* v___x_1027_; 
v___x_1026_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__86, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__86_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__86);
v___x_1027_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1027_, 0, v___x_1026_);
return v___x_1027_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__90(void){
_start:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; 
v___x_1030_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__89));
v___x_1031_ = lean_string_to_utf8(v___x_1030_);
return v___x_1031_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__91(void){
_start:
{
lean_object* v___x_1032_; lean_object* v___x_1033_; 
v___x_1032_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__90, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__90_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__90);
v___x_1033_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1033_, 0, v___x_1032_);
return v___x_1033_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__93(void){
_start:
{
lean_object* v___x_1035_; lean_object* v___x_1036_; 
v___x_1035_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__92));
v___x_1036_ = lean_string_to_utf8(v___x_1035_);
return v___x_1036_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__94(void){
_start:
{
lean_object* v___x_1037_; lean_object* v___x_1038_; 
v___x_1037_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__93, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__93_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__93);
v___x_1038_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1038_, 0, v___x_1037_);
return v___x_1038_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__97(void){
_start:
{
lean_object* v___x_1041_; lean_object* v___x_1042_; 
v___x_1041_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__96));
v___x_1042_ = lean_string_to_utf8(v___x_1041_);
return v___x_1042_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__98(void){
_start:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; 
v___x_1043_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__97, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__97_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__97);
v___x_1044_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1044_, 0, v___x_1043_);
return v___x_1044_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__100(void){
_start:
{
lean_object* v___x_1046_; lean_object* v___x_1047_; 
v___x_1046_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__99));
v___x_1047_ = lean_string_to_utf8(v___x_1046_);
return v___x_1047_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__101(void){
_start:
{
lean_object* v___x_1048_; lean_object* v___x_1049_; 
v___x_1048_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__100, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__100_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__100);
v___x_1049_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1049_, 0, v___x_1048_);
return v___x_1049_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__104(void){
_start:
{
lean_object* v___x_1052_; lean_object* v___x_1053_; 
v___x_1052_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__103));
v___x_1053_ = lean_string_to_utf8(v___x_1052_);
return v___x_1053_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__105(void){
_start:
{
lean_object* v___x_1054_; lean_object* v___x_1055_; 
v___x_1054_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__104, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__104_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__104);
v___x_1055_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1055_, 0, v___x_1054_);
return v___x_1055_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__107(void){
_start:
{
lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1057_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__106));
v___x_1058_ = lean_string_to_utf8(v___x_1057_);
return v___x_1058_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__108(void){
_start:
{
lean_object* v___x_1059_; lean_object* v___x_1060_; 
v___x_1059_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__107, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__107_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__107);
v___x_1060_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1060_, 0, v___x_1059_);
return v___x_1060_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__111(void){
_start:
{
lean_object* v___x_1063_; lean_object* v___x_1064_; 
v___x_1063_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__110));
v___x_1064_ = lean_string_to_utf8(v___x_1063_);
return v___x_1064_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__112(void){
_start:
{
lean_object* v___x_1065_; lean_object* v___x_1066_; 
v___x_1065_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__111, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__111_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__111);
v___x_1066_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1066_, 0, v___x_1065_);
return v___x_1066_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__114(void){
_start:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; 
v___x_1068_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__113));
v___x_1069_ = lean_string_to_utf8(v___x_1068_);
return v___x_1069_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__115(void){
_start:
{
lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1070_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__114, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__114_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__114);
v___x_1071_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1071_, 0, v___x_1070_);
return v___x_1071_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__118(void){
_start:
{
lean_object* v___x_1074_; lean_object* v___x_1075_; 
v___x_1074_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__117));
v___x_1075_ = lean_string_to_utf8(v___x_1074_);
return v___x_1075_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__119(void){
_start:
{
lean_object* v___x_1076_; lean_object* v___x_1077_; 
v___x_1076_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__118, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__118_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__118);
v___x_1077_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1077_, 0, v___x_1076_);
return v___x_1077_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__121(void){
_start:
{
lean_object* v___x_1079_; lean_object* v___x_1080_; 
v___x_1079_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__120));
v___x_1080_ = lean_string_to_utf8(v___x_1079_);
return v___x_1080_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__122(void){
_start:
{
lean_object* v___x_1081_; lean_object* v___x_1082_; 
v___x_1081_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__121, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__121_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__121);
v___x_1082_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1082_, 0, v___x_1081_);
return v___x_1082_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__125(void){
_start:
{
lean_object* v___x_1085_; lean_object* v___x_1086_; 
v___x_1085_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__124));
v___x_1086_ = lean_string_to_utf8(v___x_1085_);
return v___x_1086_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__126(void){
_start:
{
lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1087_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__125, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__125_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__125);
v___x_1088_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1088_, 0, v___x_1087_);
return v___x_1088_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__128(void){
_start:
{
lean_object* v___x_1090_; lean_object* v___x_1091_; 
v___x_1090_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__127));
v___x_1091_ = lean_string_to_utf8(v___x_1090_);
return v___x_1091_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__129(void){
_start:
{
lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1092_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__128, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__128_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__128);
v___x_1093_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1093_, 0, v___x_1092_);
return v___x_1093_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__132(void){
_start:
{
lean_object* v___x_1096_; lean_object* v___x_1097_; 
v___x_1096_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__131));
v___x_1097_ = lean_string_to_utf8(v___x_1096_);
return v___x_1097_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__133(void){
_start:
{
lean_object* v___x_1098_; lean_object* v___x_1099_; 
v___x_1098_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__132, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__132_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__132);
v___x_1099_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1099_, 0, v___x_1098_);
return v___x_1099_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__135(void){
_start:
{
lean_object* v___x_1101_; lean_object* v___x_1102_; 
v___x_1101_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__134));
v___x_1102_ = lean_string_to_utf8(v___x_1101_);
return v___x_1102_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__136(void){
_start:
{
lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___x_1103_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__135, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__135_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__135);
v___x_1104_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1104_, 0, v___x_1103_);
return v___x_1104_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__139(void){
_start:
{
lean_object* v___x_1107_; lean_object* v___x_1108_; 
v___x_1107_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__138));
v___x_1108_ = lean_string_to_utf8(v___x_1107_);
return v___x_1108_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__140(void){
_start:
{
lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1109_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__139, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__139_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__139);
v___x_1110_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1110_, 0, v___x_1109_);
return v___x_1110_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__142(void){
_start:
{
lean_object* v___x_1112_; lean_object* v___x_1113_; 
v___x_1112_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__141));
v___x_1113_ = lean_string_to_utf8(v___x_1112_);
return v___x_1113_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__143(void){
_start:
{
lean_object* v___x_1114_; lean_object* v___x_1115_; 
v___x_1114_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__142, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__142_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__142);
v___x_1115_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1115_, 0, v___x_1114_);
return v___x_1115_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__146(void){
_start:
{
lean_object* v___x_1118_; lean_object* v___x_1119_; 
v___x_1118_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__145));
v___x_1119_ = lean_string_to_utf8(v___x_1118_);
return v___x_1119_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__147(void){
_start:
{
lean_object* v___x_1120_; lean_object* v___x_1121_; 
v___x_1120_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__146, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__146_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__146);
v___x_1121_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1121_, 0, v___x_1120_);
return v___x_1121_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__149(void){
_start:
{
lean_object* v___x_1123_; lean_object* v___x_1124_; 
v___x_1123_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__148));
v___x_1124_ = lean_string_to_utf8(v___x_1123_);
return v___x_1124_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__150(void){
_start:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__149, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__149_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__149);
v___x_1126_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1126_, 0, v___x_1125_);
return v___x_1126_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__153(void){
_start:
{
lean_object* v___x_1129_; lean_object* v___x_1130_; 
v___x_1129_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__152));
v___x_1130_ = lean_string_to_utf8(v___x_1129_);
return v___x_1130_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__154(void){
_start:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; 
v___x_1131_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__153, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__153_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__153);
v___x_1132_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1132_, 0, v___x_1131_);
return v___x_1132_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__156(void){
_start:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1134_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__155));
v___x_1135_ = lean_string_to_utf8(v___x_1134_);
return v___x_1135_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__157(void){
_start:
{
lean_object* v___x_1136_; lean_object* v___x_1137_; 
v___x_1136_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__156, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__156_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__156);
v___x_1137_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1137_, 0, v___x_1136_);
return v___x_1137_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__160(void){
_start:
{
lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1140_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__159));
v___x_1141_ = lean_string_to_utf8(v___x_1140_);
return v___x_1141_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__161(void){
_start:
{
lean_object* v___x_1142_; lean_object* v___x_1143_; 
v___x_1142_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__160, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__160_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__160);
v___x_1143_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_skipBytes___boxed), 2, 1);
lean_closure_set(v___x_1143_, 0, v___x_1142_);
return v___x_1143_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod(lean_object* v_a_1144_){
_start:
{
lean_object* v___f_1145_; lean_object* v___f_1146_; lean_object* v___f_1147_; lean_object* v___f_1148_; lean_object* v___f_1149_; lean_object* v___f_1150_; lean_object* v___f_1151_; lean_object* v___f_1152_; lean_object* v___f_1153_; lean_object* v___f_1154_; lean_object* v___f_1155_; lean_object* v___f_1156_; lean_object* v___f_1157_; lean_object* v___f_1158_; lean_object* v___f_1159_; lean_object* v___f_1160_; lean_object* v___f_1161_; lean_object* v___f_1162_; lean_object* v___f_1163_; lean_object* v___f_1164_; lean_object* v___f_1165_; lean_object* v_idx_1167_; lean_object* v___y_1168_; lean_object* v_pos_1169_; lean_object* v_idx_1170_; lean_object* v_idx_1205_; lean_object* v___y_1206_; lean_object* v_pos_1207_; lean_object* v_idx_1208_; lean_object* v___f_1223_; lean_object* v_idx_1225_; lean_object* v___y_1226_; lean_object* v_pos_1227_; lean_object* v_idx_1228_; lean_object* v_idx_1244_; lean_object* v___y_1245_; lean_object* v_pos_1246_; lean_object* v_idx_1247_; lean_object* v___f_1262_; lean_object* v_idx_1264_; lean_object* v___y_1265_; lean_object* v_pos_1266_; lean_object* v_idx_1267_; lean_object* v_idx_1283_; lean_object* v___y_1284_; lean_object* v_pos_1285_; lean_object* v_idx_1286_; lean_object* v___f_1301_; lean_object* v_idx_1303_; lean_object* v___y_1304_; lean_object* v_pos_1305_; lean_object* v_idx_1306_; lean_object* v_idx_1322_; lean_object* v___y_1323_; lean_object* v_pos_1324_; lean_object* v_idx_1325_; lean_object* v___f_1340_; lean_object* v_idx_1342_; lean_object* v___y_1343_; lean_object* v_pos_1344_; lean_object* v_idx_1345_; lean_object* v_idx_1361_; lean_object* v___y_1362_; lean_object* v_pos_1363_; lean_object* v_idx_1364_; lean_object* v___f_1379_; lean_object* v_idx_1381_; lean_object* v___y_1382_; lean_object* v_pos_1383_; lean_object* v_idx_1384_; lean_object* v_idx_1400_; lean_object* v___y_1401_; lean_object* v_pos_1402_; lean_object* v_idx_1403_; lean_object* v___f_1418_; lean_object* v_idx_1420_; lean_object* v___y_1421_; lean_object* v_pos_1422_; lean_object* v_idx_1423_; lean_object* v_idx_1439_; lean_object* v___y_1440_; lean_object* v_pos_1441_; lean_object* v_idx_1442_; lean_object* v___f_1457_; lean_object* v_idx_1459_; lean_object* v___y_1460_; lean_object* v_pos_1461_; lean_object* v_idx_1462_; lean_object* v_idx_1478_; lean_object* v___y_1479_; lean_object* v_pos_1480_; lean_object* v_idx_1481_; lean_object* v___f_1496_; lean_object* v_idx_1498_; lean_object* v___y_1499_; lean_object* v_pos_1500_; lean_object* v_idx_1501_; lean_object* v_idx_1517_; lean_object* v___y_1518_; lean_object* v_pos_1519_; lean_object* v_idx_1520_; lean_object* v___f_1535_; lean_object* v_idx_1537_; lean_object* v___y_1538_; lean_object* v_pos_1539_; lean_object* v_idx_1540_; lean_object* v_idx_1556_; lean_object* v___y_1557_; lean_object* v_pos_1558_; lean_object* v_idx_1559_; lean_object* v___f_1574_; lean_object* v_idx_1576_; lean_object* v___y_1577_; lean_object* v_pos_1578_; lean_object* v_idx_1579_; lean_object* v_idx_1595_; lean_object* v___y_1596_; lean_object* v_pos_1597_; lean_object* v_idx_1598_; lean_object* v___f_1613_; lean_object* v_idx_1615_; lean_object* v___y_1616_; lean_object* v_pos_1617_; lean_object* v_idx_1618_; lean_object* v_idx_1634_; lean_object* v___y_1635_; lean_object* v_pos_1636_; lean_object* v_idx_1637_; lean_object* v___f_1652_; lean_object* v_idx_1654_; lean_object* v___y_1655_; lean_object* v_pos_1656_; lean_object* v_idx_1657_; lean_object* v_idx_1673_; lean_object* v___y_1674_; lean_object* v_pos_1675_; lean_object* v_idx_1676_; lean_object* v___f_1691_; lean_object* v_idx_1693_; lean_object* v___y_1694_; lean_object* v_pos_1695_; lean_object* v_idx_1696_; lean_object* v_idx_1712_; lean_object* v___y_1713_; lean_object* v_pos_1714_; lean_object* v_idx_1715_; lean_object* v___f_1730_; lean_object* v_idx_1732_; lean_object* v___y_1733_; lean_object* v_pos_1734_; lean_object* v_idx_1735_; lean_object* v_idx_1751_; lean_object* v___y_1752_; lean_object* v_pos_1753_; lean_object* v_idx_1754_; lean_object* v___f_1769_; lean_object* v_idx_1771_; lean_object* v___y_1772_; lean_object* v_pos_1773_; lean_object* v_idx_1774_; lean_object* v_idx_1790_; lean_object* v___y_1791_; lean_object* v_pos_1792_; lean_object* v_idx_1793_; lean_object* v___f_1808_; lean_object* v_idx_1810_; lean_object* v___y_1811_; lean_object* v_pos_1812_; lean_object* v_idx_1813_; lean_object* v_idx_1829_; lean_object* v___y_1830_; lean_object* v_pos_1831_; lean_object* v_idx_1832_; lean_object* v___f_1847_; lean_object* v_idx_1849_; lean_object* v___y_1850_; lean_object* v_pos_1851_; lean_object* v_idx_1852_; lean_object* v_idx_1868_; lean_object* v___y_1869_; lean_object* v_pos_1870_; lean_object* v_idx_1871_; lean_object* v___f_1886_; lean_object* v_idx_1888_; lean_object* v___y_1889_; lean_object* v_pos_1890_; lean_object* v_idx_1891_; lean_object* v_idx_1907_; lean_object* v___y_1908_; lean_object* v_pos_1909_; lean_object* v_idx_1910_; lean_object* v___f_1925_; lean_object* v_idx_1927_; lean_object* v___y_1928_; lean_object* v_pos_1929_; lean_object* v_idx_1930_; lean_object* v___y_1946_; lean_object* v_pos_1947_; lean_object* v___f_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; 
v___f_1145_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__0));
v___f_1146_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__1));
v___f_1147_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__2));
v___f_1148_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__3));
v___f_1149_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__4));
v___f_1150_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__5));
v___f_1151_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__6));
v___f_1152_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__7));
v___f_1153_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__8));
v___f_1154_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__9));
v___f_1155_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__10));
v___f_1156_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__11));
v___f_1157_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__12));
v___f_1158_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__13));
v___f_1159_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__14));
v___f_1160_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__15));
v___f_1161_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__16));
v___f_1162_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__17));
v___f_1163_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__18));
v___f_1164_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__19));
v___f_1165_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0));
v___f_1223_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__25));
v___f_1262_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__32));
v___f_1301_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__39));
v___f_1340_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__46));
v___f_1379_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__53));
v___f_1418_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__60));
v___f_1457_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__67));
v___f_1496_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__74));
v___f_1535_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__81));
v___f_1574_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__88));
v___f_1613_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__95));
v___f_1652_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__102));
v___f_1691_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__109));
v___f_1730_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__116));
v___f_1769_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__123));
v___f_1808_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__130));
v___f_1847_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__137));
v___f_1886_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__144));
v___f_1925_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__151));
v___f_1964_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__158));
v___x_1965_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__161, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__161_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__161);
lean_inc_ref(v_a_1144_);
v___x_1966_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1965_, v___f_1964_, v_a_1144_);
if (lean_obj_tag(v___x_1966_) == 0)
{
if (lean_obj_tag(v___x_1966_) == 0)
{
lean_dec_ref(v_a_1144_);
return v___x_1966_;
}
else
{
lean_object* v_pos_1967_; 
v_pos_1967_ = lean_ctor_get(v___x_1966_, 0);
lean_inc(v_pos_1967_);
v___y_1946_ = v___x_1966_;
v_pos_1947_ = v_pos_1967_;
goto v___jp_1945_;
}
}
else
{
lean_object* v_err_1968_; lean_object* v___x_1970_; uint8_t v_isShared_1971_; uint8_t v_isSharedCheck_1975_; 
v_err_1968_ = lean_ctor_get(v___x_1966_, 1);
v_isSharedCheck_1975_ = !lean_is_exclusive(v___x_1966_);
if (v_isSharedCheck_1975_ == 0)
{
lean_object* v_unused_1976_; 
v_unused_1976_ = lean_ctor_get(v___x_1966_, 0);
lean_dec(v_unused_1976_);
v___x_1970_ = v___x_1966_;
v_isShared_1971_ = v_isSharedCheck_1975_;
goto v_resetjp_1969_;
}
else
{
lean_inc(v_err_1968_);
lean_dec(v___x_1966_);
v___x_1970_ = lean_box(0);
v_isShared_1971_ = v_isSharedCheck_1975_;
goto v_resetjp_1969_;
}
v_resetjp_1969_:
{
lean_object* v___x_1973_; 
lean_inc_ref(v_a_1144_);
if (v_isShared_1971_ == 0)
{
lean_ctor_set(v___x_1970_, 0, v_a_1144_);
v___x_1973_ = v___x_1970_;
goto v_reusejp_1972_;
}
else
{
lean_object* v_reuseFailAlloc_1974_; 
v_reuseFailAlloc_1974_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1974_, 0, v_a_1144_);
lean_ctor_set(v_reuseFailAlloc_1974_, 1, v_err_1968_);
v___x_1973_ = v_reuseFailAlloc_1974_;
goto v_reusejp_1972_;
}
v_reusejp_1972_:
{
lean_inc_ref(v_a_1144_);
v___y_1946_ = v___x_1973_;
v_pos_1947_ = v_a_1144_;
goto v___jp_1945_;
}
}
}
v___jp_1166_:
{
uint8_t v___x_1171_; 
v___x_1171_ = lean_nat_dec_eq(v_idx_1167_, v_idx_1170_);
lean_dec(v_idx_1170_);
lean_dec(v_idx_1167_);
if (v___x_1171_ == 0)
{
lean_dec_ref(v_pos_1169_);
return v___y_1168_;
}
else
{
lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v_snd_1175_; lean_object* v_snd_1176_; uint8_t v___x_1177_; 
lean_dec_ref(v___y_1168_);
v___x_1172_ = lean_unsigned_to_nat(64u);
v___x_1173_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_pos_1169_);
v___x_1174_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_1165_, v___x_1172_, v___x_1173_, v_pos_1169_);
v_snd_1175_ = lean_ctor_get(v___x_1174_, 1);
lean_inc(v_snd_1175_);
v_snd_1176_ = lean_ctor_get(v_snd_1175_, 1);
v___x_1177_ = lean_unbox(v_snd_1176_);
if (v___x_1177_ == 0)
{
lean_object* v_fst_1178_; lean_object* v_fst_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1192_; 
v_fst_1178_ = lean_ctor_get(v___x_1174_, 0);
lean_inc(v_fst_1178_);
lean_dec_ref(v___x_1174_);
v_fst_1179_ = lean_ctor_get(v_snd_1175_, 0);
v_isSharedCheck_1192_ = !lean_is_exclusive(v_snd_1175_);
if (v_isSharedCheck_1192_ == 0)
{
lean_object* v_unused_1193_; 
v_unused_1193_ = lean_ctor_get(v_snd_1175_, 1);
lean_dec(v_unused_1193_);
v___x_1181_ = v_snd_1175_;
v_isShared_1182_ = v_isSharedCheck_1192_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_fst_1179_);
lean_dec(v_snd_1175_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1192_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
uint8_t v___x_1183_; 
v___x_1183_ = lean_nat_dec_eq(v_fst_1178_, v___x_1173_);
lean_dec(v_fst_1178_);
if (v___x_1183_ == 0)
{
lean_object* v___x_1184_; lean_object* v___x_1186_; 
lean_dec_ref(v_pos_1169_);
v___x_1184_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__21));
if (v_isShared_1182_ == 0)
{
lean_ctor_set_tag(v___x_1181_, 1);
lean_ctor_set(v___x_1181_, 1, v___x_1184_);
v___x_1186_ = v___x_1181_;
goto v_reusejp_1185_;
}
else
{
lean_object* v_reuseFailAlloc_1187_; 
v_reuseFailAlloc_1187_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1187_, 0, v_fst_1179_);
lean_ctor_set(v_reuseFailAlloc_1187_, 1, v___x_1184_);
v___x_1186_ = v_reuseFailAlloc_1187_;
goto v_reusejp_1185_;
}
v_reusejp_1185_:
{
return v___x_1186_;
}
}
else
{
lean_object* v___x_1188_; lean_object* v___x_1190_; 
lean_dec(v_fst_1179_);
v___x_1188_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__2));
if (v_isShared_1182_ == 0)
{
lean_ctor_set_tag(v___x_1181_, 1);
lean_ctor_set(v___x_1181_, 1, v___x_1188_);
lean_ctor_set(v___x_1181_, 0, v_pos_1169_);
v___x_1190_ = v___x_1181_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1191_; 
v_reuseFailAlloc_1191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1191_, 0, v_pos_1169_);
lean_ctor_set(v_reuseFailAlloc_1191_, 1, v___x_1188_);
v___x_1190_ = v_reuseFailAlloc_1191_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
return v___x_1190_;
}
}
}
}
else
{
lean_object* v_fst_1194_; lean_object* v___x_1196_; uint8_t v_isShared_1197_; uint8_t v_isSharedCheck_1202_; 
lean_dec_ref(v___x_1174_);
lean_dec_ref(v_pos_1169_);
v_fst_1194_ = lean_ctor_get(v_snd_1175_, 0);
v_isSharedCheck_1202_ = !lean_is_exclusive(v_snd_1175_);
if (v_isSharedCheck_1202_ == 0)
{
lean_object* v_unused_1203_; 
v_unused_1203_ = lean_ctor_get(v_snd_1175_, 1);
lean_dec(v_unused_1203_);
v___x_1196_ = v_snd_1175_;
v_isShared_1197_ = v_isSharedCheck_1202_;
goto v_resetjp_1195_;
}
else
{
lean_inc(v_fst_1194_);
lean_dec(v_snd_1175_);
v___x_1196_ = lean_box(0);
v_isShared_1197_ = v_isSharedCheck_1202_;
goto v_resetjp_1195_;
}
v_resetjp_1195_:
{
lean_object* v___x_1198_; lean_object* v___x_1200_; 
v___x_1198_ = lean_box(0);
if (v_isShared_1197_ == 0)
{
lean_ctor_set_tag(v___x_1196_, 1);
lean_ctor_set(v___x_1196_, 1, v___x_1198_);
v___x_1200_ = v___x_1196_;
goto v_reusejp_1199_;
}
else
{
lean_object* v_reuseFailAlloc_1201_; 
v_reuseFailAlloc_1201_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1201_, 0, v_fst_1194_);
lean_ctor_set(v_reuseFailAlloc_1201_, 1, v___x_1198_);
v___x_1200_ = v_reuseFailAlloc_1201_;
goto v_reusejp_1199_;
}
v_reusejp_1199_:
{
return v___x_1200_;
}
}
}
}
}
v___jp_1204_:
{
uint8_t v___x_1209_; 
v___x_1209_ = lean_nat_dec_eq(v_idx_1205_, v_idx_1208_);
lean_dec(v_idx_1205_);
if (v___x_1209_ == 0)
{
lean_dec(v_idx_1208_);
lean_dec_ref(v_pos_1207_);
return v___y_1206_;
}
else
{
lean_object* v___x_1210_; lean_object* v___x_1211_; 
lean_dec_ref(v___y_1206_);
v___x_1210_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__24, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__24_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__24);
lean_inc_ref(v_pos_1207_);
v___x_1211_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1210_, v___f_1164_, v_pos_1207_);
if (lean_obj_tag(v___x_1211_) == 0)
{
lean_dec_ref(v_pos_1207_);
if (lean_obj_tag(v___x_1211_) == 0)
{
lean_dec(v_idx_1208_);
return v___x_1211_;
}
else
{
lean_object* v_pos_1212_; lean_object* v_idx_1213_; 
v_pos_1212_ = lean_ctor_get(v___x_1211_, 0);
lean_inc(v_pos_1212_);
v_idx_1213_ = lean_ctor_get(v_pos_1212_, 1);
lean_inc(v_idx_1213_);
v_idx_1167_ = v_idx_1208_;
v___y_1168_ = v___x_1211_;
v_pos_1169_ = v_pos_1212_;
v_idx_1170_ = v_idx_1213_;
goto v___jp_1166_;
}
}
else
{
lean_object* v_err_1214_; lean_object* v___x_1216_; uint8_t v_isShared_1217_; uint8_t v_isSharedCheck_1221_; 
v_err_1214_ = lean_ctor_get(v___x_1211_, 1);
v_isSharedCheck_1221_ = !lean_is_exclusive(v___x_1211_);
if (v_isSharedCheck_1221_ == 0)
{
lean_object* v_unused_1222_; 
v_unused_1222_ = lean_ctor_get(v___x_1211_, 0);
lean_dec(v_unused_1222_);
v___x_1216_ = v___x_1211_;
v_isShared_1217_ = v_isSharedCheck_1221_;
goto v_resetjp_1215_;
}
else
{
lean_inc(v_err_1214_);
lean_dec(v___x_1211_);
v___x_1216_ = lean_box(0);
v_isShared_1217_ = v_isSharedCheck_1221_;
goto v_resetjp_1215_;
}
v_resetjp_1215_:
{
lean_object* v___x_1219_; 
lean_inc_ref(v_pos_1207_);
if (v_isShared_1217_ == 0)
{
lean_ctor_set(v___x_1216_, 0, v_pos_1207_);
v___x_1219_ = v___x_1216_;
goto v_reusejp_1218_;
}
else
{
lean_object* v_reuseFailAlloc_1220_; 
v_reuseFailAlloc_1220_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1220_, 0, v_pos_1207_);
lean_ctor_set(v_reuseFailAlloc_1220_, 1, v_err_1214_);
v___x_1219_ = v_reuseFailAlloc_1220_;
goto v_reusejp_1218_;
}
v_reusejp_1218_:
{
lean_inc(v_idx_1208_);
v_idx_1167_ = v_idx_1208_;
v___y_1168_ = v___x_1219_;
v_pos_1169_ = v_pos_1207_;
v_idx_1170_ = v_idx_1208_;
goto v___jp_1166_;
}
}
}
}
}
v___jp_1224_:
{
uint8_t v___x_1229_; 
v___x_1229_ = lean_nat_dec_eq(v_idx_1225_, v_idx_1228_);
lean_dec(v_idx_1225_);
if (v___x_1229_ == 0)
{
lean_dec(v_idx_1228_);
lean_dec_ref(v_pos_1227_);
return v___y_1226_;
}
else
{
lean_object* v___x_1230_; lean_object* v___x_1231_; 
lean_dec_ref(v___y_1226_);
v___x_1230_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__28, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__28_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__28);
lean_inc_ref(v_pos_1227_);
v___x_1231_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1230_, v___f_1223_, v_pos_1227_);
if (lean_obj_tag(v___x_1231_) == 0)
{
lean_dec_ref(v_pos_1227_);
if (lean_obj_tag(v___x_1231_) == 0)
{
lean_dec(v_idx_1228_);
return v___x_1231_;
}
else
{
lean_object* v_pos_1232_; lean_object* v_idx_1233_; 
v_pos_1232_ = lean_ctor_get(v___x_1231_, 0);
lean_inc(v_pos_1232_);
v_idx_1233_ = lean_ctor_get(v_pos_1232_, 1);
lean_inc(v_idx_1233_);
v_idx_1205_ = v_idx_1228_;
v___y_1206_ = v___x_1231_;
v_pos_1207_ = v_pos_1232_;
v_idx_1208_ = v_idx_1233_;
goto v___jp_1204_;
}
}
else
{
lean_object* v_err_1234_; lean_object* v___x_1236_; uint8_t v_isShared_1237_; uint8_t v_isSharedCheck_1241_; 
v_err_1234_ = lean_ctor_get(v___x_1231_, 1);
v_isSharedCheck_1241_ = !lean_is_exclusive(v___x_1231_);
if (v_isSharedCheck_1241_ == 0)
{
lean_object* v_unused_1242_; 
v_unused_1242_ = lean_ctor_get(v___x_1231_, 0);
lean_dec(v_unused_1242_);
v___x_1236_ = v___x_1231_;
v_isShared_1237_ = v_isSharedCheck_1241_;
goto v_resetjp_1235_;
}
else
{
lean_inc(v_err_1234_);
lean_dec(v___x_1231_);
v___x_1236_ = lean_box(0);
v_isShared_1237_ = v_isSharedCheck_1241_;
goto v_resetjp_1235_;
}
v_resetjp_1235_:
{
lean_object* v___x_1239_; 
lean_inc_ref(v_pos_1227_);
if (v_isShared_1237_ == 0)
{
lean_ctor_set(v___x_1236_, 0, v_pos_1227_);
v___x_1239_ = v___x_1236_;
goto v_reusejp_1238_;
}
else
{
lean_object* v_reuseFailAlloc_1240_; 
v_reuseFailAlloc_1240_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1240_, 0, v_pos_1227_);
lean_ctor_set(v_reuseFailAlloc_1240_, 1, v_err_1234_);
v___x_1239_ = v_reuseFailAlloc_1240_;
goto v_reusejp_1238_;
}
v_reusejp_1238_:
{
lean_inc(v_idx_1228_);
v_idx_1205_ = v_idx_1228_;
v___y_1206_ = v___x_1239_;
v_pos_1207_ = v_pos_1227_;
v_idx_1208_ = v_idx_1228_;
goto v___jp_1204_;
}
}
}
}
}
v___jp_1243_:
{
uint8_t v___x_1248_; 
v___x_1248_ = lean_nat_dec_eq(v_idx_1244_, v_idx_1247_);
lean_dec(v_idx_1244_);
if (v___x_1248_ == 0)
{
lean_dec(v_idx_1247_);
lean_dec_ref(v_pos_1246_);
return v___y_1245_;
}
else
{
lean_object* v___x_1249_; lean_object* v___x_1250_; 
lean_dec_ref(v___y_1245_);
v___x_1249_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__31, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__31_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__31);
lean_inc_ref(v_pos_1246_);
v___x_1250_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1249_, v___f_1163_, v_pos_1246_);
if (lean_obj_tag(v___x_1250_) == 0)
{
lean_dec_ref(v_pos_1246_);
if (lean_obj_tag(v___x_1250_) == 0)
{
lean_dec(v_idx_1247_);
return v___x_1250_;
}
else
{
lean_object* v_pos_1251_; lean_object* v_idx_1252_; 
v_pos_1251_ = lean_ctor_get(v___x_1250_, 0);
lean_inc(v_pos_1251_);
v_idx_1252_ = lean_ctor_get(v_pos_1251_, 1);
lean_inc(v_idx_1252_);
v_idx_1225_ = v_idx_1247_;
v___y_1226_ = v___x_1250_;
v_pos_1227_ = v_pos_1251_;
v_idx_1228_ = v_idx_1252_;
goto v___jp_1224_;
}
}
else
{
lean_object* v_err_1253_; lean_object* v___x_1255_; uint8_t v_isShared_1256_; uint8_t v_isSharedCheck_1260_; 
v_err_1253_ = lean_ctor_get(v___x_1250_, 1);
v_isSharedCheck_1260_ = !lean_is_exclusive(v___x_1250_);
if (v_isSharedCheck_1260_ == 0)
{
lean_object* v_unused_1261_; 
v_unused_1261_ = lean_ctor_get(v___x_1250_, 0);
lean_dec(v_unused_1261_);
v___x_1255_ = v___x_1250_;
v_isShared_1256_ = v_isSharedCheck_1260_;
goto v_resetjp_1254_;
}
else
{
lean_inc(v_err_1253_);
lean_dec(v___x_1250_);
v___x_1255_ = lean_box(0);
v_isShared_1256_ = v_isSharedCheck_1260_;
goto v_resetjp_1254_;
}
v_resetjp_1254_:
{
lean_object* v___x_1258_; 
lean_inc_ref(v_pos_1246_);
if (v_isShared_1256_ == 0)
{
lean_ctor_set(v___x_1255_, 0, v_pos_1246_);
v___x_1258_ = v___x_1255_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1259_; 
v_reuseFailAlloc_1259_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1259_, 0, v_pos_1246_);
lean_ctor_set(v_reuseFailAlloc_1259_, 1, v_err_1253_);
v___x_1258_ = v_reuseFailAlloc_1259_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
lean_inc(v_idx_1247_);
v_idx_1225_ = v_idx_1247_;
v___y_1226_ = v___x_1258_;
v_pos_1227_ = v_pos_1246_;
v_idx_1228_ = v_idx_1247_;
goto v___jp_1224_;
}
}
}
}
}
v___jp_1263_:
{
uint8_t v___x_1268_; 
v___x_1268_ = lean_nat_dec_eq(v_idx_1264_, v_idx_1267_);
lean_dec(v_idx_1264_);
if (v___x_1268_ == 0)
{
lean_dec(v_idx_1267_);
lean_dec_ref(v_pos_1266_);
return v___y_1265_;
}
else
{
lean_object* v___x_1269_; lean_object* v___x_1270_; 
lean_dec_ref(v___y_1265_);
v___x_1269_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__35, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__35_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__35);
lean_inc_ref(v_pos_1266_);
v___x_1270_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1269_, v___f_1262_, v_pos_1266_);
if (lean_obj_tag(v___x_1270_) == 0)
{
lean_dec_ref(v_pos_1266_);
if (lean_obj_tag(v___x_1270_) == 0)
{
lean_dec(v_idx_1267_);
return v___x_1270_;
}
else
{
lean_object* v_pos_1271_; lean_object* v_idx_1272_; 
v_pos_1271_ = lean_ctor_get(v___x_1270_, 0);
lean_inc(v_pos_1271_);
v_idx_1272_ = lean_ctor_get(v_pos_1271_, 1);
lean_inc(v_idx_1272_);
v_idx_1244_ = v_idx_1267_;
v___y_1245_ = v___x_1270_;
v_pos_1246_ = v_pos_1271_;
v_idx_1247_ = v_idx_1272_;
goto v___jp_1243_;
}
}
else
{
lean_object* v_err_1273_; lean_object* v___x_1275_; uint8_t v_isShared_1276_; uint8_t v_isSharedCheck_1280_; 
v_err_1273_ = lean_ctor_get(v___x_1270_, 1);
v_isSharedCheck_1280_ = !lean_is_exclusive(v___x_1270_);
if (v_isSharedCheck_1280_ == 0)
{
lean_object* v_unused_1281_; 
v_unused_1281_ = lean_ctor_get(v___x_1270_, 0);
lean_dec(v_unused_1281_);
v___x_1275_ = v___x_1270_;
v_isShared_1276_ = v_isSharedCheck_1280_;
goto v_resetjp_1274_;
}
else
{
lean_inc(v_err_1273_);
lean_dec(v___x_1270_);
v___x_1275_ = lean_box(0);
v_isShared_1276_ = v_isSharedCheck_1280_;
goto v_resetjp_1274_;
}
v_resetjp_1274_:
{
lean_object* v___x_1278_; 
lean_inc_ref(v_pos_1266_);
if (v_isShared_1276_ == 0)
{
lean_ctor_set(v___x_1275_, 0, v_pos_1266_);
v___x_1278_ = v___x_1275_;
goto v_reusejp_1277_;
}
else
{
lean_object* v_reuseFailAlloc_1279_; 
v_reuseFailAlloc_1279_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1279_, 0, v_pos_1266_);
lean_ctor_set(v_reuseFailAlloc_1279_, 1, v_err_1273_);
v___x_1278_ = v_reuseFailAlloc_1279_;
goto v_reusejp_1277_;
}
v_reusejp_1277_:
{
lean_inc(v_idx_1267_);
v_idx_1244_ = v_idx_1267_;
v___y_1245_ = v___x_1278_;
v_pos_1246_ = v_pos_1266_;
v_idx_1247_ = v_idx_1267_;
goto v___jp_1243_;
}
}
}
}
}
v___jp_1282_:
{
uint8_t v___x_1287_; 
v___x_1287_ = lean_nat_dec_eq(v_idx_1283_, v_idx_1286_);
lean_dec(v_idx_1283_);
if (v___x_1287_ == 0)
{
lean_dec(v_idx_1286_);
lean_dec_ref(v_pos_1285_);
return v___y_1284_;
}
else
{
lean_object* v___x_1288_; lean_object* v___x_1289_; 
lean_dec_ref(v___y_1284_);
v___x_1288_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__38, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__38_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__38);
lean_inc_ref(v_pos_1285_);
v___x_1289_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1288_, v___f_1162_, v_pos_1285_);
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_dec_ref(v_pos_1285_);
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_dec(v_idx_1286_);
return v___x_1289_;
}
else
{
lean_object* v_pos_1290_; lean_object* v_idx_1291_; 
v_pos_1290_ = lean_ctor_get(v___x_1289_, 0);
lean_inc(v_pos_1290_);
v_idx_1291_ = lean_ctor_get(v_pos_1290_, 1);
lean_inc(v_idx_1291_);
v_idx_1264_ = v_idx_1286_;
v___y_1265_ = v___x_1289_;
v_pos_1266_ = v_pos_1290_;
v_idx_1267_ = v_idx_1291_;
goto v___jp_1263_;
}
}
else
{
lean_object* v_err_1292_; lean_object* v___x_1294_; uint8_t v_isShared_1295_; uint8_t v_isSharedCheck_1299_; 
v_err_1292_ = lean_ctor_get(v___x_1289_, 1);
v_isSharedCheck_1299_ = !lean_is_exclusive(v___x_1289_);
if (v_isSharedCheck_1299_ == 0)
{
lean_object* v_unused_1300_; 
v_unused_1300_ = lean_ctor_get(v___x_1289_, 0);
lean_dec(v_unused_1300_);
v___x_1294_ = v___x_1289_;
v_isShared_1295_ = v_isSharedCheck_1299_;
goto v_resetjp_1293_;
}
else
{
lean_inc(v_err_1292_);
lean_dec(v___x_1289_);
v___x_1294_ = lean_box(0);
v_isShared_1295_ = v_isSharedCheck_1299_;
goto v_resetjp_1293_;
}
v_resetjp_1293_:
{
lean_object* v___x_1297_; 
lean_inc_ref(v_pos_1285_);
if (v_isShared_1295_ == 0)
{
lean_ctor_set(v___x_1294_, 0, v_pos_1285_);
v___x_1297_ = v___x_1294_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1298_; 
v_reuseFailAlloc_1298_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1298_, 0, v_pos_1285_);
lean_ctor_set(v_reuseFailAlloc_1298_, 1, v_err_1292_);
v___x_1297_ = v_reuseFailAlloc_1298_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
lean_inc(v_idx_1286_);
v_idx_1264_ = v_idx_1286_;
v___y_1265_ = v___x_1297_;
v_pos_1266_ = v_pos_1285_;
v_idx_1267_ = v_idx_1286_;
goto v___jp_1263_;
}
}
}
}
}
v___jp_1302_:
{
uint8_t v___x_1307_; 
v___x_1307_ = lean_nat_dec_eq(v_idx_1303_, v_idx_1306_);
lean_dec(v_idx_1303_);
if (v___x_1307_ == 0)
{
lean_dec(v_idx_1306_);
lean_dec_ref(v_pos_1305_);
return v___y_1304_;
}
else
{
lean_object* v___x_1308_; lean_object* v___x_1309_; 
lean_dec_ref(v___y_1304_);
v___x_1308_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__42, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__42_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__42);
lean_inc_ref(v_pos_1305_);
v___x_1309_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1308_, v___f_1301_, v_pos_1305_);
if (lean_obj_tag(v___x_1309_) == 0)
{
lean_dec_ref(v_pos_1305_);
if (lean_obj_tag(v___x_1309_) == 0)
{
lean_dec(v_idx_1306_);
return v___x_1309_;
}
else
{
lean_object* v_pos_1310_; lean_object* v_idx_1311_; 
v_pos_1310_ = lean_ctor_get(v___x_1309_, 0);
lean_inc(v_pos_1310_);
v_idx_1311_ = lean_ctor_get(v_pos_1310_, 1);
lean_inc(v_idx_1311_);
v_idx_1283_ = v_idx_1306_;
v___y_1284_ = v___x_1309_;
v_pos_1285_ = v_pos_1310_;
v_idx_1286_ = v_idx_1311_;
goto v___jp_1282_;
}
}
else
{
lean_object* v_err_1312_; lean_object* v___x_1314_; uint8_t v_isShared_1315_; uint8_t v_isSharedCheck_1319_; 
v_err_1312_ = lean_ctor_get(v___x_1309_, 1);
v_isSharedCheck_1319_ = !lean_is_exclusive(v___x_1309_);
if (v_isSharedCheck_1319_ == 0)
{
lean_object* v_unused_1320_; 
v_unused_1320_ = lean_ctor_get(v___x_1309_, 0);
lean_dec(v_unused_1320_);
v___x_1314_ = v___x_1309_;
v_isShared_1315_ = v_isSharedCheck_1319_;
goto v_resetjp_1313_;
}
else
{
lean_inc(v_err_1312_);
lean_dec(v___x_1309_);
v___x_1314_ = lean_box(0);
v_isShared_1315_ = v_isSharedCheck_1319_;
goto v_resetjp_1313_;
}
v_resetjp_1313_:
{
lean_object* v___x_1317_; 
lean_inc_ref(v_pos_1305_);
if (v_isShared_1315_ == 0)
{
lean_ctor_set(v___x_1314_, 0, v_pos_1305_);
v___x_1317_ = v___x_1314_;
goto v_reusejp_1316_;
}
else
{
lean_object* v_reuseFailAlloc_1318_; 
v_reuseFailAlloc_1318_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1318_, 0, v_pos_1305_);
lean_ctor_set(v_reuseFailAlloc_1318_, 1, v_err_1312_);
v___x_1317_ = v_reuseFailAlloc_1318_;
goto v_reusejp_1316_;
}
v_reusejp_1316_:
{
lean_inc(v_idx_1306_);
v_idx_1283_ = v_idx_1306_;
v___y_1284_ = v___x_1317_;
v_pos_1285_ = v_pos_1305_;
v_idx_1286_ = v_idx_1306_;
goto v___jp_1282_;
}
}
}
}
}
v___jp_1321_:
{
uint8_t v___x_1326_; 
v___x_1326_ = lean_nat_dec_eq(v_idx_1322_, v_idx_1325_);
lean_dec(v_idx_1322_);
if (v___x_1326_ == 0)
{
lean_dec(v_idx_1325_);
lean_dec_ref(v_pos_1324_);
return v___y_1323_;
}
else
{
lean_object* v___x_1327_; lean_object* v___x_1328_; 
lean_dec_ref(v___y_1323_);
v___x_1327_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__45, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__45_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__45);
lean_inc_ref(v_pos_1324_);
v___x_1328_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1327_, v___f_1161_, v_pos_1324_);
if (lean_obj_tag(v___x_1328_) == 0)
{
lean_dec_ref(v_pos_1324_);
if (lean_obj_tag(v___x_1328_) == 0)
{
lean_dec(v_idx_1325_);
return v___x_1328_;
}
else
{
lean_object* v_pos_1329_; lean_object* v_idx_1330_; 
v_pos_1329_ = lean_ctor_get(v___x_1328_, 0);
lean_inc(v_pos_1329_);
v_idx_1330_ = lean_ctor_get(v_pos_1329_, 1);
lean_inc(v_idx_1330_);
v_idx_1303_ = v_idx_1325_;
v___y_1304_ = v___x_1328_;
v_pos_1305_ = v_pos_1329_;
v_idx_1306_ = v_idx_1330_;
goto v___jp_1302_;
}
}
else
{
lean_object* v_err_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1338_; 
v_err_1331_ = lean_ctor_get(v___x_1328_, 1);
v_isSharedCheck_1338_ = !lean_is_exclusive(v___x_1328_);
if (v_isSharedCheck_1338_ == 0)
{
lean_object* v_unused_1339_; 
v_unused_1339_ = lean_ctor_get(v___x_1328_, 0);
lean_dec(v_unused_1339_);
v___x_1333_ = v___x_1328_;
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_err_1331_);
lean_dec(v___x_1328_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v___x_1336_; 
lean_inc_ref(v_pos_1324_);
if (v_isShared_1334_ == 0)
{
lean_ctor_set(v___x_1333_, 0, v_pos_1324_);
v___x_1336_ = v___x_1333_;
goto v_reusejp_1335_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v_pos_1324_);
lean_ctor_set(v_reuseFailAlloc_1337_, 1, v_err_1331_);
v___x_1336_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1335_;
}
v_reusejp_1335_:
{
lean_inc(v_idx_1325_);
v_idx_1303_ = v_idx_1325_;
v___y_1304_ = v___x_1336_;
v_pos_1305_ = v_pos_1324_;
v_idx_1306_ = v_idx_1325_;
goto v___jp_1302_;
}
}
}
}
}
v___jp_1341_:
{
uint8_t v___x_1346_; 
v___x_1346_ = lean_nat_dec_eq(v_idx_1342_, v_idx_1345_);
lean_dec(v_idx_1342_);
if (v___x_1346_ == 0)
{
lean_dec(v_idx_1345_);
lean_dec_ref(v_pos_1344_);
return v___y_1343_;
}
else
{
lean_object* v___x_1347_; lean_object* v___x_1348_; 
lean_dec_ref(v___y_1343_);
v___x_1347_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__49, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__49_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__49);
lean_inc_ref(v_pos_1344_);
v___x_1348_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1347_, v___f_1340_, v_pos_1344_);
if (lean_obj_tag(v___x_1348_) == 0)
{
lean_dec_ref(v_pos_1344_);
if (lean_obj_tag(v___x_1348_) == 0)
{
lean_dec(v_idx_1345_);
return v___x_1348_;
}
else
{
lean_object* v_pos_1349_; lean_object* v_idx_1350_; 
v_pos_1349_ = lean_ctor_get(v___x_1348_, 0);
lean_inc(v_pos_1349_);
v_idx_1350_ = lean_ctor_get(v_pos_1349_, 1);
lean_inc(v_idx_1350_);
v_idx_1322_ = v_idx_1345_;
v___y_1323_ = v___x_1348_;
v_pos_1324_ = v_pos_1349_;
v_idx_1325_ = v_idx_1350_;
goto v___jp_1321_;
}
}
else
{
lean_object* v_err_1351_; lean_object* v___x_1353_; uint8_t v_isShared_1354_; uint8_t v_isSharedCheck_1358_; 
v_err_1351_ = lean_ctor_get(v___x_1348_, 1);
v_isSharedCheck_1358_ = !lean_is_exclusive(v___x_1348_);
if (v_isSharedCheck_1358_ == 0)
{
lean_object* v_unused_1359_; 
v_unused_1359_ = lean_ctor_get(v___x_1348_, 0);
lean_dec(v_unused_1359_);
v___x_1353_ = v___x_1348_;
v_isShared_1354_ = v_isSharedCheck_1358_;
goto v_resetjp_1352_;
}
else
{
lean_inc(v_err_1351_);
lean_dec(v___x_1348_);
v___x_1353_ = lean_box(0);
v_isShared_1354_ = v_isSharedCheck_1358_;
goto v_resetjp_1352_;
}
v_resetjp_1352_:
{
lean_object* v___x_1356_; 
lean_inc_ref(v_pos_1344_);
if (v_isShared_1354_ == 0)
{
lean_ctor_set(v___x_1353_, 0, v_pos_1344_);
v___x_1356_ = v___x_1353_;
goto v_reusejp_1355_;
}
else
{
lean_object* v_reuseFailAlloc_1357_; 
v_reuseFailAlloc_1357_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1357_, 0, v_pos_1344_);
lean_ctor_set(v_reuseFailAlloc_1357_, 1, v_err_1351_);
v___x_1356_ = v_reuseFailAlloc_1357_;
goto v_reusejp_1355_;
}
v_reusejp_1355_:
{
lean_inc(v_idx_1345_);
v_idx_1322_ = v_idx_1345_;
v___y_1323_ = v___x_1356_;
v_pos_1324_ = v_pos_1344_;
v_idx_1325_ = v_idx_1345_;
goto v___jp_1321_;
}
}
}
}
}
v___jp_1360_:
{
uint8_t v___x_1365_; 
v___x_1365_ = lean_nat_dec_eq(v_idx_1361_, v_idx_1364_);
lean_dec(v_idx_1361_);
if (v___x_1365_ == 0)
{
lean_dec(v_idx_1364_);
lean_dec_ref(v_pos_1363_);
return v___y_1362_;
}
else
{
lean_object* v___x_1366_; lean_object* v___x_1367_; 
lean_dec_ref(v___y_1362_);
v___x_1366_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__52, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__52_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__52);
lean_inc_ref(v_pos_1363_);
v___x_1367_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1366_, v___f_1160_, v_pos_1363_);
if (lean_obj_tag(v___x_1367_) == 0)
{
lean_dec_ref(v_pos_1363_);
if (lean_obj_tag(v___x_1367_) == 0)
{
lean_dec(v_idx_1364_);
return v___x_1367_;
}
else
{
lean_object* v_pos_1368_; lean_object* v_idx_1369_; 
v_pos_1368_ = lean_ctor_get(v___x_1367_, 0);
lean_inc(v_pos_1368_);
v_idx_1369_ = lean_ctor_get(v_pos_1368_, 1);
lean_inc(v_idx_1369_);
v_idx_1342_ = v_idx_1364_;
v___y_1343_ = v___x_1367_;
v_pos_1344_ = v_pos_1368_;
v_idx_1345_ = v_idx_1369_;
goto v___jp_1341_;
}
}
else
{
lean_object* v_err_1370_; lean_object* v___x_1372_; uint8_t v_isShared_1373_; uint8_t v_isSharedCheck_1377_; 
v_err_1370_ = lean_ctor_get(v___x_1367_, 1);
v_isSharedCheck_1377_ = !lean_is_exclusive(v___x_1367_);
if (v_isSharedCheck_1377_ == 0)
{
lean_object* v_unused_1378_; 
v_unused_1378_ = lean_ctor_get(v___x_1367_, 0);
lean_dec(v_unused_1378_);
v___x_1372_ = v___x_1367_;
v_isShared_1373_ = v_isSharedCheck_1377_;
goto v_resetjp_1371_;
}
else
{
lean_inc(v_err_1370_);
lean_dec(v___x_1367_);
v___x_1372_ = lean_box(0);
v_isShared_1373_ = v_isSharedCheck_1377_;
goto v_resetjp_1371_;
}
v_resetjp_1371_:
{
lean_object* v___x_1375_; 
lean_inc_ref(v_pos_1363_);
if (v_isShared_1373_ == 0)
{
lean_ctor_set(v___x_1372_, 0, v_pos_1363_);
v___x_1375_ = v___x_1372_;
goto v_reusejp_1374_;
}
else
{
lean_object* v_reuseFailAlloc_1376_; 
v_reuseFailAlloc_1376_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1376_, 0, v_pos_1363_);
lean_ctor_set(v_reuseFailAlloc_1376_, 1, v_err_1370_);
v___x_1375_ = v_reuseFailAlloc_1376_;
goto v_reusejp_1374_;
}
v_reusejp_1374_:
{
lean_inc(v_idx_1364_);
v_idx_1342_ = v_idx_1364_;
v___y_1343_ = v___x_1375_;
v_pos_1344_ = v_pos_1363_;
v_idx_1345_ = v_idx_1364_;
goto v___jp_1341_;
}
}
}
}
}
v___jp_1380_:
{
uint8_t v___x_1385_; 
v___x_1385_ = lean_nat_dec_eq(v_idx_1381_, v_idx_1384_);
lean_dec(v_idx_1381_);
if (v___x_1385_ == 0)
{
lean_dec(v_idx_1384_);
lean_dec_ref(v_pos_1383_);
return v___y_1382_;
}
else
{
lean_object* v___x_1386_; lean_object* v___x_1387_; 
lean_dec_ref(v___y_1382_);
v___x_1386_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__56, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__56_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__56);
lean_inc_ref(v_pos_1383_);
v___x_1387_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1386_, v___f_1379_, v_pos_1383_);
if (lean_obj_tag(v___x_1387_) == 0)
{
lean_dec_ref(v_pos_1383_);
if (lean_obj_tag(v___x_1387_) == 0)
{
lean_dec(v_idx_1384_);
return v___x_1387_;
}
else
{
lean_object* v_pos_1388_; lean_object* v_idx_1389_; 
v_pos_1388_ = lean_ctor_get(v___x_1387_, 0);
lean_inc(v_pos_1388_);
v_idx_1389_ = lean_ctor_get(v_pos_1388_, 1);
lean_inc(v_idx_1389_);
v_idx_1361_ = v_idx_1384_;
v___y_1362_ = v___x_1387_;
v_pos_1363_ = v_pos_1388_;
v_idx_1364_ = v_idx_1389_;
goto v___jp_1360_;
}
}
else
{
lean_object* v_err_1390_; lean_object* v___x_1392_; uint8_t v_isShared_1393_; uint8_t v_isSharedCheck_1397_; 
v_err_1390_ = lean_ctor_get(v___x_1387_, 1);
v_isSharedCheck_1397_ = !lean_is_exclusive(v___x_1387_);
if (v_isSharedCheck_1397_ == 0)
{
lean_object* v_unused_1398_; 
v_unused_1398_ = lean_ctor_get(v___x_1387_, 0);
lean_dec(v_unused_1398_);
v___x_1392_ = v___x_1387_;
v_isShared_1393_ = v_isSharedCheck_1397_;
goto v_resetjp_1391_;
}
else
{
lean_inc(v_err_1390_);
lean_dec(v___x_1387_);
v___x_1392_ = lean_box(0);
v_isShared_1393_ = v_isSharedCheck_1397_;
goto v_resetjp_1391_;
}
v_resetjp_1391_:
{
lean_object* v___x_1395_; 
lean_inc_ref(v_pos_1383_);
if (v_isShared_1393_ == 0)
{
lean_ctor_set(v___x_1392_, 0, v_pos_1383_);
v___x_1395_ = v___x_1392_;
goto v_reusejp_1394_;
}
else
{
lean_object* v_reuseFailAlloc_1396_; 
v_reuseFailAlloc_1396_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1396_, 0, v_pos_1383_);
lean_ctor_set(v_reuseFailAlloc_1396_, 1, v_err_1390_);
v___x_1395_ = v_reuseFailAlloc_1396_;
goto v_reusejp_1394_;
}
v_reusejp_1394_:
{
lean_inc(v_idx_1384_);
v_idx_1361_ = v_idx_1384_;
v___y_1362_ = v___x_1395_;
v_pos_1363_ = v_pos_1383_;
v_idx_1364_ = v_idx_1384_;
goto v___jp_1360_;
}
}
}
}
}
v___jp_1399_:
{
uint8_t v___x_1404_; 
v___x_1404_ = lean_nat_dec_eq(v_idx_1400_, v_idx_1403_);
lean_dec(v_idx_1400_);
if (v___x_1404_ == 0)
{
lean_dec(v_idx_1403_);
lean_dec_ref(v_pos_1402_);
return v___y_1401_;
}
else
{
lean_object* v___x_1405_; lean_object* v___x_1406_; 
lean_dec_ref(v___y_1401_);
v___x_1405_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__59, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__59_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__59);
lean_inc_ref(v_pos_1402_);
v___x_1406_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1405_, v___f_1159_, v_pos_1402_);
if (lean_obj_tag(v___x_1406_) == 0)
{
lean_dec_ref(v_pos_1402_);
if (lean_obj_tag(v___x_1406_) == 0)
{
lean_dec(v_idx_1403_);
return v___x_1406_;
}
else
{
lean_object* v_pos_1407_; lean_object* v_idx_1408_; 
v_pos_1407_ = lean_ctor_get(v___x_1406_, 0);
lean_inc(v_pos_1407_);
v_idx_1408_ = lean_ctor_get(v_pos_1407_, 1);
lean_inc(v_idx_1408_);
v_idx_1381_ = v_idx_1403_;
v___y_1382_ = v___x_1406_;
v_pos_1383_ = v_pos_1407_;
v_idx_1384_ = v_idx_1408_;
goto v___jp_1380_;
}
}
else
{
lean_object* v_err_1409_; lean_object* v___x_1411_; uint8_t v_isShared_1412_; uint8_t v_isSharedCheck_1416_; 
v_err_1409_ = lean_ctor_get(v___x_1406_, 1);
v_isSharedCheck_1416_ = !lean_is_exclusive(v___x_1406_);
if (v_isSharedCheck_1416_ == 0)
{
lean_object* v_unused_1417_; 
v_unused_1417_ = lean_ctor_get(v___x_1406_, 0);
lean_dec(v_unused_1417_);
v___x_1411_ = v___x_1406_;
v_isShared_1412_ = v_isSharedCheck_1416_;
goto v_resetjp_1410_;
}
else
{
lean_inc(v_err_1409_);
lean_dec(v___x_1406_);
v___x_1411_ = lean_box(0);
v_isShared_1412_ = v_isSharedCheck_1416_;
goto v_resetjp_1410_;
}
v_resetjp_1410_:
{
lean_object* v___x_1414_; 
lean_inc_ref(v_pos_1402_);
if (v_isShared_1412_ == 0)
{
lean_ctor_set(v___x_1411_, 0, v_pos_1402_);
v___x_1414_ = v___x_1411_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v_pos_1402_);
lean_ctor_set(v_reuseFailAlloc_1415_, 1, v_err_1409_);
v___x_1414_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
lean_inc(v_idx_1403_);
v_idx_1381_ = v_idx_1403_;
v___y_1382_ = v___x_1414_;
v_pos_1383_ = v_pos_1402_;
v_idx_1384_ = v_idx_1403_;
goto v___jp_1380_;
}
}
}
}
}
v___jp_1419_:
{
uint8_t v___x_1424_; 
v___x_1424_ = lean_nat_dec_eq(v_idx_1420_, v_idx_1423_);
lean_dec(v_idx_1420_);
if (v___x_1424_ == 0)
{
lean_dec(v_idx_1423_);
lean_dec_ref(v_pos_1422_);
return v___y_1421_;
}
else
{
lean_object* v___x_1425_; lean_object* v___x_1426_; 
lean_dec_ref(v___y_1421_);
v___x_1425_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__63, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__63_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__63);
lean_inc_ref(v_pos_1422_);
v___x_1426_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1425_, v___f_1418_, v_pos_1422_);
if (lean_obj_tag(v___x_1426_) == 0)
{
lean_dec_ref(v_pos_1422_);
if (lean_obj_tag(v___x_1426_) == 0)
{
lean_dec(v_idx_1423_);
return v___x_1426_;
}
else
{
lean_object* v_pos_1427_; lean_object* v_idx_1428_; 
v_pos_1427_ = lean_ctor_get(v___x_1426_, 0);
lean_inc(v_pos_1427_);
v_idx_1428_ = lean_ctor_get(v_pos_1427_, 1);
lean_inc(v_idx_1428_);
v_idx_1400_ = v_idx_1423_;
v___y_1401_ = v___x_1426_;
v_pos_1402_ = v_pos_1427_;
v_idx_1403_ = v_idx_1428_;
goto v___jp_1399_;
}
}
else
{
lean_object* v_err_1429_; lean_object* v___x_1431_; uint8_t v_isShared_1432_; uint8_t v_isSharedCheck_1436_; 
v_err_1429_ = lean_ctor_get(v___x_1426_, 1);
v_isSharedCheck_1436_ = !lean_is_exclusive(v___x_1426_);
if (v_isSharedCheck_1436_ == 0)
{
lean_object* v_unused_1437_; 
v_unused_1437_ = lean_ctor_get(v___x_1426_, 0);
lean_dec(v_unused_1437_);
v___x_1431_ = v___x_1426_;
v_isShared_1432_ = v_isSharedCheck_1436_;
goto v_resetjp_1430_;
}
else
{
lean_inc(v_err_1429_);
lean_dec(v___x_1426_);
v___x_1431_ = lean_box(0);
v_isShared_1432_ = v_isSharedCheck_1436_;
goto v_resetjp_1430_;
}
v_resetjp_1430_:
{
lean_object* v___x_1434_; 
lean_inc_ref(v_pos_1422_);
if (v_isShared_1432_ == 0)
{
lean_ctor_set(v___x_1431_, 0, v_pos_1422_);
v___x_1434_ = v___x_1431_;
goto v_reusejp_1433_;
}
else
{
lean_object* v_reuseFailAlloc_1435_; 
v_reuseFailAlloc_1435_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1435_, 0, v_pos_1422_);
lean_ctor_set(v_reuseFailAlloc_1435_, 1, v_err_1429_);
v___x_1434_ = v_reuseFailAlloc_1435_;
goto v_reusejp_1433_;
}
v_reusejp_1433_:
{
lean_inc(v_idx_1423_);
v_idx_1400_ = v_idx_1423_;
v___y_1401_ = v___x_1434_;
v_pos_1402_ = v_pos_1422_;
v_idx_1403_ = v_idx_1423_;
goto v___jp_1399_;
}
}
}
}
}
v___jp_1438_:
{
uint8_t v___x_1443_; 
v___x_1443_ = lean_nat_dec_eq(v_idx_1439_, v_idx_1442_);
lean_dec(v_idx_1439_);
if (v___x_1443_ == 0)
{
lean_dec(v_idx_1442_);
lean_dec_ref(v_pos_1441_);
return v___y_1440_;
}
else
{
lean_object* v___x_1444_; lean_object* v___x_1445_; 
lean_dec_ref(v___y_1440_);
v___x_1444_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__66, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__66_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__66);
lean_inc_ref(v_pos_1441_);
v___x_1445_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1444_, v___f_1158_, v_pos_1441_);
if (lean_obj_tag(v___x_1445_) == 0)
{
lean_dec_ref(v_pos_1441_);
if (lean_obj_tag(v___x_1445_) == 0)
{
lean_dec(v_idx_1442_);
return v___x_1445_;
}
else
{
lean_object* v_pos_1446_; lean_object* v_idx_1447_; 
v_pos_1446_ = lean_ctor_get(v___x_1445_, 0);
lean_inc(v_pos_1446_);
v_idx_1447_ = lean_ctor_get(v_pos_1446_, 1);
lean_inc(v_idx_1447_);
v_idx_1420_ = v_idx_1442_;
v___y_1421_ = v___x_1445_;
v_pos_1422_ = v_pos_1446_;
v_idx_1423_ = v_idx_1447_;
goto v___jp_1419_;
}
}
else
{
lean_object* v_err_1448_; lean_object* v___x_1450_; uint8_t v_isShared_1451_; uint8_t v_isSharedCheck_1455_; 
v_err_1448_ = lean_ctor_get(v___x_1445_, 1);
v_isSharedCheck_1455_ = !lean_is_exclusive(v___x_1445_);
if (v_isSharedCheck_1455_ == 0)
{
lean_object* v_unused_1456_; 
v_unused_1456_ = lean_ctor_get(v___x_1445_, 0);
lean_dec(v_unused_1456_);
v___x_1450_ = v___x_1445_;
v_isShared_1451_ = v_isSharedCheck_1455_;
goto v_resetjp_1449_;
}
else
{
lean_inc(v_err_1448_);
lean_dec(v___x_1445_);
v___x_1450_ = lean_box(0);
v_isShared_1451_ = v_isSharedCheck_1455_;
goto v_resetjp_1449_;
}
v_resetjp_1449_:
{
lean_object* v___x_1453_; 
lean_inc_ref(v_pos_1441_);
if (v_isShared_1451_ == 0)
{
lean_ctor_set(v___x_1450_, 0, v_pos_1441_);
v___x_1453_ = v___x_1450_;
goto v_reusejp_1452_;
}
else
{
lean_object* v_reuseFailAlloc_1454_; 
v_reuseFailAlloc_1454_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1454_, 0, v_pos_1441_);
lean_ctor_set(v_reuseFailAlloc_1454_, 1, v_err_1448_);
v___x_1453_ = v_reuseFailAlloc_1454_;
goto v_reusejp_1452_;
}
v_reusejp_1452_:
{
lean_inc(v_idx_1442_);
v_idx_1420_ = v_idx_1442_;
v___y_1421_ = v___x_1453_;
v_pos_1422_ = v_pos_1441_;
v_idx_1423_ = v_idx_1442_;
goto v___jp_1419_;
}
}
}
}
}
v___jp_1458_:
{
uint8_t v___x_1463_; 
v___x_1463_ = lean_nat_dec_eq(v_idx_1459_, v_idx_1462_);
lean_dec(v_idx_1459_);
if (v___x_1463_ == 0)
{
lean_dec(v_idx_1462_);
lean_dec_ref(v_pos_1461_);
return v___y_1460_;
}
else
{
lean_object* v___x_1464_; lean_object* v___x_1465_; 
lean_dec_ref(v___y_1460_);
v___x_1464_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__70, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__70_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__70);
lean_inc_ref(v_pos_1461_);
v___x_1465_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1464_, v___f_1457_, v_pos_1461_);
if (lean_obj_tag(v___x_1465_) == 0)
{
lean_dec_ref(v_pos_1461_);
if (lean_obj_tag(v___x_1465_) == 0)
{
lean_dec(v_idx_1462_);
return v___x_1465_;
}
else
{
lean_object* v_pos_1466_; lean_object* v_idx_1467_; 
v_pos_1466_ = lean_ctor_get(v___x_1465_, 0);
lean_inc(v_pos_1466_);
v_idx_1467_ = lean_ctor_get(v_pos_1466_, 1);
lean_inc(v_idx_1467_);
v_idx_1439_ = v_idx_1462_;
v___y_1440_ = v___x_1465_;
v_pos_1441_ = v_pos_1466_;
v_idx_1442_ = v_idx_1467_;
goto v___jp_1438_;
}
}
else
{
lean_object* v_err_1468_; lean_object* v___x_1470_; uint8_t v_isShared_1471_; uint8_t v_isSharedCheck_1475_; 
v_err_1468_ = lean_ctor_get(v___x_1465_, 1);
v_isSharedCheck_1475_ = !lean_is_exclusive(v___x_1465_);
if (v_isSharedCheck_1475_ == 0)
{
lean_object* v_unused_1476_; 
v_unused_1476_ = lean_ctor_get(v___x_1465_, 0);
lean_dec(v_unused_1476_);
v___x_1470_ = v___x_1465_;
v_isShared_1471_ = v_isSharedCheck_1475_;
goto v_resetjp_1469_;
}
else
{
lean_inc(v_err_1468_);
lean_dec(v___x_1465_);
v___x_1470_ = lean_box(0);
v_isShared_1471_ = v_isSharedCheck_1475_;
goto v_resetjp_1469_;
}
v_resetjp_1469_:
{
lean_object* v___x_1473_; 
lean_inc_ref(v_pos_1461_);
if (v_isShared_1471_ == 0)
{
lean_ctor_set(v___x_1470_, 0, v_pos_1461_);
v___x_1473_ = v___x_1470_;
goto v_reusejp_1472_;
}
else
{
lean_object* v_reuseFailAlloc_1474_; 
v_reuseFailAlloc_1474_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1474_, 0, v_pos_1461_);
lean_ctor_set(v_reuseFailAlloc_1474_, 1, v_err_1468_);
v___x_1473_ = v_reuseFailAlloc_1474_;
goto v_reusejp_1472_;
}
v_reusejp_1472_:
{
lean_inc(v_idx_1462_);
v_idx_1439_ = v_idx_1462_;
v___y_1440_ = v___x_1473_;
v_pos_1441_ = v_pos_1461_;
v_idx_1442_ = v_idx_1462_;
goto v___jp_1438_;
}
}
}
}
}
v___jp_1477_:
{
uint8_t v___x_1482_; 
v___x_1482_ = lean_nat_dec_eq(v_idx_1478_, v_idx_1481_);
lean_dec(v_idx_1478_);
if (v___x_1482_ == 0)
{
lean_dec(v_idx_1481_);
lean_dec_ref(v_pos_1480_);
return v___y_1479_;
}
else
{
lean_object* v___x_1483_; lean_object* v___x_1484_; 
lean_dec_ref(v___y_1479_);
v___x_1483_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__73, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__73_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__73);
lean_inc_ref(v_pos_1480_);
v___x_1484_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1483_, v___f_1157_, v_pos_1480_);
if (lean_obj_tag(v___x_1484_) == 0)
{
lean_dec_ref(v_pos_1480_);
if (lean_obj_tag(v___x_1484_) == 0)
{
lean_dec(v_idx_1481_);
return v___x_1484_;
}
else
{
lean_object* v_pos_1485_; lean_object* v_idx_1486_; 
v_pos_1485_ = lean_ctor_get(v___x_1484_, 0);
lean_inc(v_pos_1485_);
v_idx_1486_ = lean_ctor_get(v_pos_1485_, 1);
lean_inc(v_idx_1486_);
v_idx_1459_ = v_idx_1481_;
v___y_1460_ = v___x_1484_;
v_pos_1461_ = v_pos_1485_;
v_idx_1462_ = v_idx_1486_;
goto v___jp_1458_;
}
}
else
{
lean_object* v_err_1487_; lean_object* v___x_1489_; uint8_t v_isShared_1490_; uint8_t v_isSharedCheck_1494_; 
v_err_1487_ = lean_ctor_get(v___x_1484_, 1);
v_isSharedCheck_1494_ = !lean_is_exclusive(v___x_1484_);
if (v_isSharedCheck_1494_ == 0)
{
lean_object* v_unused_1495_; 
v_unused_1495_ = lean_ctor_get(v___x_1484_, 0);
lean_dec(v_unused_1495_);
v___x_1489_ = v___x_1484_;
v_isShared_1490_ = v_isSharedCheck_1494_;
goto v_resetjp_1488_;
}
else
{
lean_inc(v_err_1487_);
lean_dec(v___x_1484_);
v___x_1489_ = lean_box(0);
v_isShared_1490_ = v_isSharedCheck_1494_;
goto v_resetjp_1488_;
}
v_resetjp_1488_:
{
lean_object* v___x_1492_; 
lean_inc_ref(v_pos_1480_);
if (v_isShared_1490_ == 0)
{
lean_ctor_set(v___x_1489_, 0, v_pos_1480_);
v___x_1492_ = v___x_1489_;
goto v_reusejp_1491_;
}
else
{
lean_object* v_reuseFailAlloc_1493_; 
v_reuseFailAlloc_1493_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1493_, 0, v_pos_1480_);
lean_ctor_set(v_reuseFailAlloc_1493_, 1, v_err_1487_);
v___x_1492_ = v_reuseFailAlloc_1493_;
goto v_reusejp_1491_;
}
v_reusejp_1491_:
{
lean_inc(v_idx_1481_);
v_idx_1459_ = v_idx_1481_;
v___y_1460_ = v___x_1492_;
v_pos_1461_ = v_pos_1480_;
v_idx_1462_ = v_idx_1481_;
goto v___jp_1458_;
}
}
}
}
}
v___jp_1497_:
{
uint8_t v___x_1502_; 
v___x_1502_ = lean_nat_dec_eq(v_idx_1498_, v_idx_1501_);
lean_dec(v_idx_1498_);
if (v___x_1502_ == 0)
{
lean_dec(v_idx_1501_);
lean_dec_ref(v_pos_1500_);
return v___y_1499_;
}
else
{
lean_object* v___x_1503_; lean_object* v___x_1504_; 
lean_dec_ref(v___y_1499_);
v___x_1503_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__77, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__77_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__77);
lean_inc_ref(v_pos_1500_);
v___x_1504_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1503_, v___f_1496_, v_pos_1500_);
if (lean_obj_tag(v___x_1504_) == 0)
{
lean_dec_ref(v_pos_1500_);
if (lean_obj_tag(v___x_1504_) == 0)
{
lean_dec(v_idx_1501_);
return v___x_1504_;
}
else
{
lean_object* v_pos_1505_; lean_object* v_idx_1506_; 
v_pos_1505_ = lean_ctor_get(v___x_1504_, 0);
lean_inc(v_pos_1505_);
v_idx_1506_ = lean_ctor_get(v_pos_1505_, 1);
lean_inc(v_idx_1506_);
v_idx_1478_ = v_idx_1501_;
v___y_1479_ = v___x_1504_;
v_pos_1480_ = v_pos_1505_;
v_idx_1481_ = v_idx_1506_;
goto v___jp_1477_;
}
}
else
{
lean_object* v_err_1507_; lean_object* v___x_1509_; uint8_t v_isShared_1510_; uint8_t v_isSharedCheck_1514_; 
v_err_1507_ = lean_ctor_get(v___x_1504_, 1);
v_isSharedCheck_1514_ = !lean_is_exclusive(v___x_1504_);
if (v_isSharedCheck_1514_ == 0)
{
lean_object* v_unused_1515_; 
v_unused_1515_ = lean_ctor_get(v___x_1504_, 0);
lean_dec(v_unused_1515_);
v___x_1509_ = v___x_1504_;
v_isShared_1510_ = v_isSharedCheck_1514_;
goto v_resetjp_1508_;
}
else
{
lean_inc(v_err_1507_);
lean_dec(v___x_1504_);
v___x_1509_ = lean_box(0);
v_isShared_1510_ = v_isSharedCheck_1514_;
goto v_resetjp_1508_;
}
v_resetjp_1508_:
{
lean_object* v___x_1512_; 
lean_inc_ref(v_pos_1500_);
if (v_isShared_1510_ == 0)
{
lean_ctor_set(v___x_1509_, 0, v_pos_1500_);
v___x_1512_ = v___x_1509_;
goto v_reusejp_1511_;
}
else
{
lean_object* v_reuseFailAlloc_1513_; 
v_reuseFailAlloc_1513_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1513_, 0, v_pos_1500_);
lean_ctor_set(v_reuseFailAlloc_1513_, 1, v_err_1507_);
v___x_1512_ = v_reuseFailAlloc_1513_;
goto v_reusejp_1511_;
}
v_reusejp_1511_:
{
lean_inc(v_idx_1501_);
v_idx_1478_ = v_idx_1501_;
v___y_1479_ = v___x_1512_;
v_pos_1480_ = v_pos_1500_;
v_idx_1481_ = v_idx_1501_;
goto v___jp_1477_;
}
}
}
}
}
v___jp_1516_:
{
uint8_t v___x_1521_; 
v___x_1521_ = lean_nat_dec_eq(v_idx_1517_, v_idx_1520_);
lean_dec(v_idx_1517_);
if (v___x_1521_ == 0)
{
lean_dec(v_idx_1520_);
lean_dec_ref(v_pos_1519_);
return v___y_1518_;
}
else
{
lean_object* v___x_1522_; lean_object* v___x_1523_; 
lean_dec_ref(v___y_1518_);
v___x_1522_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__80, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__80_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__80);
lean_inc_ref(v_pos_1519_);
v___x_1523_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1522_, v___f_1156_, v_pos_1519_);
if (lean_obj_tag(v___x_1523_) == 0)
{
lean_dec_ref(v_pos_1519_);
if (lean_obj_tag(v___x_1523_) == 0)
{
lean_dec(v_idx_1520_);
return v___x_1523_;
}
else
{
lean_object* v_pos_1524_; lean_object* v_idx_1525_; 
v_pos_1524_ = lean_ctor_get(v___x_1523_, 0);
lean_inc(v_pos_1524_);
v_idx_1525_ = lean_ctor_get(v_pos_1524_, 1);
lean_inc(v_idx_1525_);
v_idx_1498_ = v_idx_1520_;
v___y_1499_ = v___x_1523_;
v_pos_1500_ = v_pos_1524_;
v_idx_1501_ = v_idx_1525_;
goto v___jp_1497_;
}
}
else
{
lean_object* v_err_1526_; lean_object* v___x_1528_; uint8_t v_isShared_1529_; uint8_t v_isSharedCheck_1533_; 
v_err_1526_ = lean_ctor_get(v___x_1523_, 1);
v_isSharedCheck_1533_ = !lean_is_exclusive(v___x_1523_);
if (v_isSharedCheck_1533_ == 0)
{
lean_object* v_unused_1534_; 
v_unused_1534_ = lean_ctor_get(v___x_1523_, 0);
lean_dec(v_unused_1534_);
v___x_1528_ = v___x_1523_;
v_isShared_1529_ = v_isSharedCheck_1533_;
goto v_resetjp_1527_;
}
else
{
lean_inc(v_err_1526_);
lean_dec(v___x_1523_);
v___x_1528_ = lean_box(0);
v_isShared_1529_ = v_isSharedCheck_1533_;
goto v_resetjp_1527_;
}
v_resetjp_1527_:
{
lean_object* v___x_1531_; 
lean_inc_ref(v_pos_1519_);
if (v_isShared_1529_ == 0)
{
lean_ctor_set(v___x_1528_, 0, v_pos_1519_);
v___x_1531_ = v___x_1528_;
goto v_reusejp_1530_;
}
else
{
lean_object* v_reuseFailAlloc_1532_; 
v_reuseFailAlloc_1532_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1532_, 0, v_pos_1519_);
lean_ctor_set(v_reuseFailAlloc_1532_, 1, v_err_1526_);
v___x_1531_ = v_reuseFailAlloc_1532_;
goto v_reusejp_1530_;
}
v_reusejp_1530_:
{
lean_inc(v_idx_1520_);
v_idx_1498_ = v_idx_1520_;
v___y_1499_ = v___x_1531_;
v_pos_1500_ = v_pos_1519_;
v_idx_1501_ = v_idx_1520_;
goto v___jp_1497_;
}
}
}
}
}
v___jp_1536_:
{
uint8_t v___x_1541_; 
v___x_1541_ = lean_nat_dec_eq(v_idx_1537_, v_idx_1540_);
lean_dec(v_idx_1537_);
if (v___x_1541_ == 0)
{
lean_dec(v_idx_1540_);
lean_dec_ref(v_pos_1539_);
return v___y_1538_;
}
else
{
lean_object* v___x_1542_; lean_object* v___x_1543_; 
lean_dec_ref(v___y_1538_);
v___x_1542_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__84, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__84_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__84);
lean_inc_ref(v_pos_1539_);
v___x_1543_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1542_, v___f_1535_, v_pos_1539_);
if (lean_obj_tag(v___x_1543_) == 0)
{
lean_dec_ref(v_pos_1539_);
if (lean_obj_tag(v___x_1543_) == 0)
{
lean_dec(v_idx_1540_);
return v___x_1543_;
}
else
{
lean_object* v_pos_1544_; lean_object* v_idx_1545_; 
v_pos_1544_ = lean_ctor_get(v___x_1543_, 0);
lean_inc(v_pos_1544_);
v_idx_1545_ = lean_ctor_get(v_pos_1544_, 1);
lean_inc(v_idx_1545_);
v_idx_1517_ = v_idx_1540_;
v___y_1518_ = v___x_1543_;
v_pos_1519_ = v_pos_1544_;
v_idx_1520_ = v_idx_1545_;
goto v___jp_1516_;
}
}
else
{
lean_object* v_err_1546_; lean_object* v___x_1548_; uint8_t v_isShared_1549_; uint8_t v_isSharedCheck_1553_; 
v_err_1546_ = lean_ctor_get(v___x_1543_, 1);
v_isSharedCheck_1553_ = !lean_is_exclusive(v___x_1543_);
if (v_isSharedCheck_1553_ == 0)
{
lean_object* v_unused_1554_; 
v_unused_1554_ = lean_ctor_get(v___x_1543_, 0);
lean_dec(v_unused_1554_);
v___x_1548_ = v___x_1543_;
v_isShared_1549_ = v_isSharedCheck_1553_;
goto v_resetjp_1547_;
}
else
{
lean_inc(v_err_1546_);
lean_dec(v___x_1543_);
v___x_1548_ = lean_box(0);
v_isShared_1549_ = v_isSharedCheck_1553_;
goto v_resetjp_1547_;
}
v_resetjp_1547_:
{
lean_object* v___x_1551_; 
lean_inc_ref(v_pos_1539_);
if (v_isShared_1549_ == 0)
{
lean_ctor_set(v___x_1548_, 0, v_pos_1539_);
v___x_1551_ = v___x_1548_;
goto v_reusejp_1550_;
}
else
{
lean_object* v_reuseFailAlloc_1552_; 
v_reuseFailAlloc_1552_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1552_, 0, v_pos_1539_);
lean_ctor_set(v_reuseFailAlloc_1552_, 1, v_err_1546_);
v___x_1551_ = v_reuseFailAlloc_1552_;
goto v_reusejp_1550_;
}
v_reusejp_1550_:
{
lean_inc(v_idx_1540_);
v_idx_1517_ = v_idx_1540_;
v___y_1518_ = v___x_1551_;
v_pos_1519_ = v_pos_1539_;
v_idx_1520_ = v_idx_1540_;
goto v___jp_1516_;
}
}
}
}
}
v___jp_1555_:
{
uint8_t v___x_1560_; 
v___x_1560_ = lean_nat_dec_eq(v_idx_1556_, v_idx_1559_);
lean_dec(v_idx_1556_);
if (v___x_1560_ == 0)
{
lean_dec(v_idx_1559_);
lean_dec_ref(v_pos_1558_);
return v___y_1557_;
}
else
{
lean_object* v___x_1561_; lean_object* v___x_1562_; 
lean_dec_ref(v___y_1557_);
v___x_1561_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__87, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__87_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__87);
lean_inc_ref(v_pos_1558_);
v___x_1562_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1561_, v___f_1155_, v_pos_1558_);
if (lean_obj_tag(v___x_1562_) == 0)
{
lean_dec_ref(v_pos_1558_);
if (lean_obj_tag(v___x_1562_) == 0)
{
lean_dec(v_idx_1559_);
return v___x_1562_;
}
else
{
lean_object* v_pos_1563_; lean_object* v_idx_1564_; 
v_pos_1563_ = lean_ctor_get(v___x_1562_, 0);
lean_inc(v_pos_1563_);
v_idx_1564_ = lean_ctor_get(v_pos_1563_, 1);
lean_inc(v_idx_1564_);
v_idx_1537_ = v_idx_1559_;
v___y_1538_ = v___x_1562_;
v_pos_1539_ = v_pos_1563_;
v_idx_1540_ = v_idx_1564_;
goto v___jp_1536_;
}
}
else
{
lean_object* v_err_1565_; lean_object* v___x_1567_; uint8_t v_isShared_1568_; uint8_t v_isSharedCheck_1572_; 
v_err_1565_ = lean_ctor_get(v___x_1562_, 1);
v_isSharedCheck_1572_ = !lean_is_exclusive(v___x_1562_);
if (v_isSharedCheck_1572_ == 0)
{
lean_object* v_unused_1573_; 
v_unused_1573_ = lean_ctor_get(v___x_1562_, 0);
lean_dec(v_unused_1573_);
v___x_1567_ = v___x_1562_;
v_isShared_1568_ = v_isSharedCheck_1572_;
goto v_resetjp_1566_;
}
else
{
lean_inc(v_err_1565_);
lean_dec(v___x_1562_);
v___x_1567_ = lean_box(0);
v_isShared_1568_ = v_isSharedCheck_1572_;
goto v_resetjp_1566_;
}
v_resetjp_1566_:
{
lean_object* v___x_1570_; 
lean_inc_ref(v_pos_1558_);
if (v_isShared_1568_ == 0)
{
lean_ctor_set(v___x_1567_, 0, v_pos_1558_);
v___x_1570_ = v___x_1567_;
goto v_reusejp_1569_;
}
else
{
lean_object* v_reuseFailAlloc_1571_; 
v_reuseFailAlloc_1571_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1571_, 0, v_pos_1558_);
lean_ctor_set(v_reuseFailAlloc_1571_, 1, v_err_1565_);
v___x_1570_ = v_reuseFailAlloc_1571_;
goto v_reusejp_1569_;
}
v_reusejp_1569_:
{
lean_inc(v_idx_1559_);
v_idx_1537_ = v_idx_1559_;
v___y_1538_ = v___x_1570_;
v_pos_1539_ = v_pos_1558_;
v_idx_1540_ = v_idx_1559_;
goto v___jp_1536_;
}
}
}
}
}
v___jp_1575_:
{
uint8_t v___x_1580_; 
v___x_1580_ = lean_nat_dec_eq(v_idx_1576_, v_idx_1579_);
lean_dec(v_idx_1576_);
if (v___x_1580_ == 0)
{
lean_dec(v_idx_1579_);
lean_dec_ref(v_pos_1578_);
return v___y_1577_;
}
else
{
lean_object* v___x_1581_; lean_object* v___x_1582_; 
lean_dec_ref(v___y_1577_);
v___x_1581_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__91, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__91_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__91);
lean_inc_ref(v_pos_1578_);
v___x_1582_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1581_, v___f_1574_, v_pos_1578_);
if (lean_obj_tag(v___x_1582_) == 0)
{
lean_dec_ref(v_pos_1578_);
if (lean_obj_tag(v___x_1582_) == 0)
{
lean_dec(v_idx_1579_);
return v___x_1582_;
}
else
{
lean_object* v_pos_1583_; lean_object* v_idx_1584_; 
v_pos_1583_ = lean_ctor_get(v___x_1582_, 0);
lean_inc(v_pos_1583_);
v_idx_1584_ = lean_ctor_get(v_pos_1583_, 1);
lean_inc(v_idx_1584_);
v_idx_1556_ = v_idx_1579_;
v___y_1557_ = v___x_1582_;
v_pos_1558_ = v_pos_1583_;
v_idx_1559_ = v_idx_1584_;
goto v___jp_1555_;
}
}
else
{
lean_object* v_err_1585_; lean_object* v___x_1587_; uint8_t v_isShared_1588_; uint8_t v_isSharedCheck_1592_; 
v_err_1585_ = lean_ctor_get(v___x_1582_, 1);
v_isSharedCheck_1592_ = !lean_is_exclusive(v___x_1582_);
if (v_isSharedCheck_1592_ == 0)
{
lean_object* v_unused_1593_; 
v_unused_1593_ = lean_ctor_get(v___x_1582_, 0);
lean_dec(v_unused_1593_);
v___x_1587_ = v___x_1582_;
v_isShared_1588_ = v_isSharedCheck_1592_;
goto v_resetjp_1586_;
}
else
{
lean_inc(v_err_1585_);
lean_dec(v___x_1582_);
v___x_1587_ = lean_box(0);
v_isShared_1588_ = v_isSharedCheck_1592_;
goto v_resetjp_1586_;
}
v_resetjp_1586_:
{
lean_object* v___x_1590_; 
lean_inc_ref(v_pos_1578_);
if (v_isShared_1588_ == 0)
{
lean_ctor_set(v___x_1587_, 0, v_pos_1578_);
v___x_1590_ = v___x_1587_;
goto v_reusejp_1589_;
}
else
{
lean_object* v_reuseFailAlloc_1591_; 
v_reuseFailAlloc_1591_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1591_, 0, v_pos_1578_);
lean_ctor_set(v_reuseFailAlloc_1591_, 1, v_err_1585_);
v___x_1590_ = v_reuseFailAlloc_1591_;
goto v_reusejp_1589_;
}
v_reusejp_1589_:
{
lean_inc(v_idx_1579_);
v_idx_1556_ = v_idx_1579_;
v___y_1557_ = v___x_1590_;
v_pos_1558_ = v_pos_1578_;
v_idx_1559_ = v_idx_1579_;
goto v___jp_1555_;
}
}
}
}
}
v___jp_1594_:
{
uint8_t v___x_1599_; 
v___x_1599_ = lean_nat_dec_eq(v_idx_1595_, v_idx_1598_);
lean_dec(v_idx_1595_);
if (v___x_1599_ == 0)
{
lean_dec(v_idx_1598_);
lean_dec_ref(v_pos_1597_);
return v___y_1596_;
}
else
{
lean_object* v___x_1600_; lean_object* v___x_1601_; 
lean_dec_ref(v___y_1596_);
v___x_1600_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__94, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__94_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__94);
lean_inc_ref(v_pos_1597_);
v___x_1601_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1600_, v___f_1154_, v_pos_1597_);
if (lean_obj_tag(v___x_1601_) == 0)
{
lean_dec_ref(v_pos_1597_);
if (lean_obj_tag(v___x_1601_) == 0)
{
lean_dec(v_idx_1598_);
return v___x_1601_;
}
else
{
lean_object* v_pos_1602_; lean_object* v_idx_1603_; 
v_pos_1602_ = lean_ctor_get(v___x_1601_, 0);
lean_inc(v_pos_1602_);
v_idx_1603_ = lean_ctor_get(v_pos_1602_, 1);
lean_inc(v_idx_1603_);
v_idx_1576_ = v_idx_1598_;
v___y_1577_ = v___x_1601_;
v_pos_1578_ = v_pos_1602_;
v_idx_1579_ = v_idx_1603_;
goto v___jp_1575_;
}
}
else
{
lean_object* v_err_1604_; lean_object* v___x_1606_; uint8_t v_isShared_1607_; uint8_t v_isSharedCheck_1611_; 
v_err_1604_ = lean_ctor_get(v___x_1601_, 1);
v_isSharedCheck_1611_ = !lean_is_exclusive(v___x_1601_);
if (v_isSharedCheck_1611_ == 0)
{
lean_object* v_unused_1612_; 
v_unused_1612_ = lean_ctor_get(v___x_1601_, 0);
lean_dec(v_unused_1612_);
v___x_1606_ = v___x_1601_;
v_isShared_1607_ = v_isSharedCheck_1611_;
goto v_resetjp_1605_;
}
else
{
lean_inc(v_err_1604_);
lean_dec(v___x_1601_);
v___x_1606_ = lean_box(0);
v_isShared_1607_ = v_isSharedCheck_1611_;
goto v_resetjp_1605_;
}
v_resetjp_1605_:
{
lean_object* v___x_1609_; 
lean_inc_ref(v_pos_1597_);
if (v_isShared_1607_ == 0)
{
lean_ctor_set(v___x_1606_, 0, v_pos_1597_);
v___x_1609_ = v___x_1606_;
goto v_reusejp_1608_;
}
else
{
lean_object* v_reuseFailAlloc_1610_; 
v_reuseFailAlloc_1610_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1610_, 0, v_pos_1597_);
lean_ctor_set(v_reuseFailAlloc_1610_, 1, v_err_1604_);
v___x_1609_ = v_reuseFailAlloc_1610_;
goto v_reusejp_1608_;
}
v_reusejp_1608_:
{
lean_inc(v_idx_1598_);
v_idx_1576_ = v_idx_1598_;
v___y_1577_ = v___x_1609_;
v_pos_1578_ = v_pos_1597_;
v_idx_1579_ = v_idx_1598_;
goto v___jp_1575_;
}
}
}
}
}
v___jp_1614_:
{
uint8_t v___x_1619_; 
v___x_1619_ = lean_nat_dec_eq(v_idx_1615_, v_idx_1618_);
lean_dec(v_idx_1615_);
if (v___x_1619_ == 0)
{
lean_dec(v_idx_1618_);
lean_dec_ref(v_pos_1617_);
return v___y_1616_;
}
else
{
lean_object* v___x_1620_; lean_object* v___x_1621_; 
lean_dec_ref(v___y_1616_);
v___x_1620_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__98, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__98_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__98);
lean_inc_ref(v_pos_1617_);
v___x_1621_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1620_, v___f_1613_, v_pos_1617_);
if (lean_obj_tag(v___x_1621_) == 0)
{
lean_dec_ref(v_pos_1617_);
if (lean_obj_tag(v___x_1621_) == 0)
{
lean_dec(v_idx_1618_);
return v___x_1621_;
}
else
{
lean_object* v_pos_1622_; lean_object* v_idx_1623_; 
v_pos_1622_ = lean_ctor_get(v___x_1621_, 0);
lean_inc(v_pos_1622_);
v_idx_1623_ = lean_ctor_get(v_pos_1622_, 1);
lean_inc(v_idx_1623_);
v_idx_1595_ = v_idx_1618_;
v___y_1596_ = v___x_1621_;
v_pos_1597_ = v_pos_1622_;
v_idx_1598_ = v_idx_1623_;
goto v___jp_1594_;
}
}
else
{
lean_object* v_err_1624_; lean_object* v___x_1626_; uint8_t v_isShared_1627_; uint8_t v_isSharedCheck_1631_; 
v_err_1624_ = lean_ctor_get(v___x_1621_, 1);
v_isSharedCheck_1631_ = !lean_is_exclusive(v___x_1621_);
if (v_isSharedCheck_1631_ == 0)
{
lean_object* v_unused_1632_; 
v_unused_1632_ = lean_ctor_get(v___x_1621_, 0);
lean_dec(v_unused_1632_);
v___x_1626_ = v___x_1621_;
v_isShared_1627_ = v_isSharedCheck_1631_;
goto v_resetjp_1625_;
}
else
{
lean_inc(v_err_1624_);
lean_dec(v___x_1621_);
v___x_1626_ = lean_box(0);
v_isShared_1627_ = v_isSharedCheck_1631_;
goto v_resetjp_1625_;
}
v_resetjp_1625_:
{
lean_object* v___x_1629_; 
lean_inc_ref(v_pos_1617_);
if (v_isShared_1627_ == 0)
{
lean_ctor_set(v___x_1626_, 0, v_pos_1617_);
v___x_1629_ = v___x_1626_;
goto v_reusejp_1628_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v_pos_1617_);
lean_ctor_set(v_reuseFailAlloc_1630_, 1, v_err_1624_);
v___x_1629_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1628_;
}
v_reusejp_1628_:
{
lean_inc(v_idx_1618_);
v_idx_1595_ = v_idx_1618_;
v___y_1596_ = v___x_1629_;
v_pos_1597_ = v_pos_1617_;
v_idx_1598_ = v_idx_1618_;
goto v___jp_1594_;
}
}
}
}
}
v___jp_1633_:
{
uint8_t v___x_1638_; 
v___x_1638_ = lean_nat_dec_eq(v_idx_1634_, v_idx_1637_);
lean_dec(v_idx_1634_);
if (v___x_1638_ == 0)
{
lean_dec(v_idx_1637_);
lean_dec_ref(v_pos_1636_);
return v___y_1635_;
}
else
{
lean_object* v___x_1639_; lean_object* v___x_1640_; 
lean_dec_ref(v___y_1635_);
v___x_1639_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__101, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__101_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__101);
lean_inc_ref(v_pos_1636_);
v___x_1640_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1639_, v___f_1153_, v_pos_1636_);
if (lean_obj_tag(v___x_1640_) == 0)
{
lean_dec_ref(v_pos_1636_);
if (lean_obj_tag(v___x_1640_) == 0)
{
lean_dec(v_idx_1637_);
return v___x_1640_;
}
else
{
lean_object* v_pos_1641_; lean_object* v_idx_1642_; 
v_pos_1641_ = lean_ctor_get(v___x_1640_, 0);
lean_inc(v_pos_1641_);
v_idx_1642_ = lean_ctor_get(v_pos_1641_, 1);
lean_inc(v_idx_1642_);
v_idx_1615_ = v_idx_1637_;
v___y_1616_ = v___x_1640_;
v_pos_1617_ = v_pos_1641_;
v_idx_1618_ = v_idx_1642_;
goto v___jp_1614_;
}
}
else
{
lean_object* v_err_1643_; lean_object* v___x_1645_; uint8_t v_isShared_1646_; uint8_t v_isSharedCheck_1650_; 
v_err_1643_ = lean_ctor_get(v___x_1640_, 1);
v_isSharedCheck_1650_ = !lean_is_exclusive(v___x_1640_);
if (v_isSharedCheck_1650_ == 0)
{
lean_object* v_unused_1651_; 
v_unused_1651_ = lean_ctor_get(v___x_1640_, 0);
lean_dec(v_unused_1651_);
v___x_1645_ = v___x_1640_;
v_isShared_1646_ = v_isSharedCheck_1650_;
goto v_resetjp_1644_;
}
else
{
lean_inc(v_err_1643_);
lean_dec(v___x_1640_);
v___x_1645_ = lean_box(0);
v_isShared_1646_ = v_isSharedCheck_1650_;
goto v_resetjp_1644_;
}
v_resetjp_1644_:
{
lean_object* v___x_1648_; 
lean_inc_ref(v_pos_1636_);
if (v_isShared_1646_ == 0)
{
lean_ctor_set(v___x_1645_, 0, v_pos_1636_);
v___x_1648_ = v___x_1645_;
goto v_reusejp_1647_;
}
else
{
lean_object* v_reuseFailAlloc_1649_; 
v_reuseFailAlloc_1649_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1649_, 0, v_pos_1636_);
lean_ctor_set(v_reuseFailAlloc_1649_, 1, v_err_1643_);
v___x_1648_ = v_reuseFailAlloc_1649_;
goto v_reusejp_1647_;
}
v_reusejp_1647_:
{
lean_inc(v_idx_1637_);
v_idx_1615_ = v_idx_1637_;
v___y_1616_ = v___x_1648_;
v_pos_1617_ = v_pos_1636_;
v_idx_1618_ = v_idx_1637_;
goto v___jp_1614_;
}
}
}
}
}
v___jp_1653_:
{
uint8_t v___x_1658_; 
v___x_1658_ = lean_nat_dec_eq(v_idx_1654_, v_idx_1657_);
lean_dec(v_idx_1654_);
if (v___x_1658_ == 0)
{
lean_dec(v_idx_1657_);
lean_dec_ref(v_pos_1656_);
return v___y_1655_;
}
else
{
lean_object* v___x_1659_; lean_object* v___x_1660_; 
lean_dec_ref(v___y_1655_);
v___x_1659_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__105, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__105_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__105);
lean_inc_ref(v_pos_1656_);
v___x_1660_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1659_, v___f_1652_, v_pos_1656_);
if (lean_obj_tag(v___x_1660_) == 0)
{
lean_dec_ref(v_pos_1656_);
if (lean_obj_tag(v___x_1660_) == 0)
{
lean_dec(v_idx_1657_);
return v___x_1660_;
}
else
{
lean_object* v_pos_1661_; lean_object* v_idx_1662_; 
v_pos_1661_ = lean_ctor_get(v___x_1660_, 0);
lean_inc(v_pos_1661_);
v_idx_1662_ = lean_ctor_get(v_pos_1661_, 1);
lean_inc(v_idx_1662_);
v_idx_1634_ = v_idx_1657_;
v___y_1635_ = v___x_1660_;
v_pos_1636_ = v_pos_1661_;
v_idx_1637_ = v_idx_1662_;
goto v___jp_1633_;
}
}
else
{
lean_object* v_err_1663_; lean_object* v___x_1665_; uint8_t v_isShared_1666_; uint8_t v_isSharedCheck_1670_; 
v_err_1663_ = lean_ctor_get(v___x_1660_, 1);
v_isSharedCheck_1670_ = !lean_is_exclusive(v___x_1660_);
if (v_isSharedCheck_1670_ == 0)
{
lean_object* v_unused_1671_; 
v_unused_1671_ = lean_ctor_get(v___x_1660_, 0);
lean_dec(v_unused_1671_);
v___x_1665_ = v___x_1660_;
v_isShared_1666_ = v_isSharedCheck_1670_;
goto v_resetjp_1664_;
}
else
{
lean_inc(v_err_1663_);
lean_dec(v___x_1660_);
v___x_1665_ = lean_box(0);
v_isShared_1666_ = v_isSharedCheck_1670_;
goto v_resetjp_1664_;
}
v_resetjp_1664_:
{
lean_object* v___x_1668_; 
lean_inc_ref(v_pos_1656_);
if (v_isShared_1666_ == 0)
{
lean_ctor_set(v___x_1665_, 0, v_pos_1656_);
v___x_1668_ = v___x_1665_;
goto v_reusejp_1667_;
}
else
{
lean_object* v_reuseFailAlloc_1669_; 
v_reuseFailAlloc_1669_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1669_, 0, v_pos_1656_);
lean_ctor_set(v_reuseFailAlloc_1669_, 1, v_err_1663_);
v___x_1668_ = v_reuseFailAlloc_1669_;
goto v_reusejp_1667_;
}
v_reusejp_1667_:
{
lean_inc(v_idx_1657_);
v_idx_1634_ = v_idx_1657_;
v___y_1635_ = v___x_1668_;
v_pos_1636_ = v_pos_1656_;
v_idx_1637_ = v_idx_1657_;
goto v___jp_1633_;
}
}
}
}
}
v___jp_1672_:
{
uint8_t v___x_1677_; 
v___x_1677_ = lean_nat_dec_eq(v_idx_1673_, v_idx_1676_);
lean_dec(v_idx_1673_);
if (v___x_1677_ == 0)
{
lean_dec(v_idx_1676_);
lean_dec_ref(v_pos_1675_);
return v___y_1674_;
}
else
{
lean_object* v___x_1678_; lean_object* v___x_1679_; 
lean_dec_ref(v___y_1674_);
v___x_1678_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__108, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__108_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__108);
lean_inc_ref(v_pos_1675_);
v___x_1679_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1678_, v___f_1152_, v_pos_1675_);
if (lean_obj_tag(v___x_1679_) == 0)
{
lean_dec_ref(v_pos_1675_);
if (lean_obj_tag(v___x_1679_) == 0)
{
lean_dec(v_idx_1676_);
return v___x_1679_;
}
else
{
lean_object* v_pos_1680_; lean_object* v_idx_1681_; 
v_pos_1680_ = lean_ctor_get(v___x_1679_, 0);
lean_inc(v_pos_1680_);
v_idx_1681_ = lean_ctor_get(v_pos_1680_, 1);
lean_inc(v_idx_1681_);
v_idx_1654_ = v_idx_1676_;
v___y_1655_ = v___x_1679_;
v_pos_1656_ = v_pos_1680_;
v_idx_1657_ = v_idx_1681_;
goto v___jp_1653_;
}
}
else
{
lean_object* v_err_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1689_; 
v_err_1682_ = lean_ctor_get(v___x_1679_, 1);
v_isSharedCheck_1689_ = !lean_is_exclusive(v___x_1679_);
if (v_isSharedCheck_1689_ == 0)
{
lean_object* v_unused_1690_; 
v_unused_1690_ = lean_ctor_get(v___x_1679_, 0);
lean_dec(v_unused_1690_);
v___x_1684_ = v___x_1679_;
v_isShared_1685_ = v_isSharedCheck_1689_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_err_1682_);
lean_dec(v___x_1679_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1689_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v___x_1687_; 
lean_inc_ref(v_pos_1675_);
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 0, v_pos_1675_);
v___x_1687_ = v___x_1684_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1688_; 
v_reuseFailAlloc_1688_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1688_, 0, v_pos_1675_);
lean_ctor_set(v_reuseFailAlloc_1688_, 1, v_err_1682_);
v___x_1687_ = v_reuseFailAlloc_1688_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
lean_inc(v_idx_1676_);
v_idx_1654_ = v_idx_1676_;
v___y_1655_ = v___x_1687_;
v_pos_1656_ = v_pos_1675_;
v_idx_1657_ = v_idx_1676_;
goto v___jp_1653_;
}
}
}
}
}
v___jp_1692_:
{
uint8_t v___x_1697_; 
v___x_1697_ = lean_nat_dec_eq(v_idx_1693_, v_idx_1696_);
lean_dec(v_idx_1693_);
if (v___x_1697_ == 0)
{
lean_dec(v_idx_1696_);
lean_dec_ref(v_pos_1695_);
return v___y_1694_;
}
else
{
lean_object* v___x_1698_; lean_object* v___x_1699_; 
lean_dec_ref(v___y_1694_);
v___x_1698_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__112, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__112_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__112);
lean_inc_ref(v_pos_1695_);
v___x_1699_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1698_, v___f_1691_, v_pos_1695_);
if (lean_obj_tag(v___x_1699_) == 0)
{
lean_dec_ref(v_pos_1695_);
if (lean_obj_tag(v___x_1699_) == 0)
{
lean_dec(v_idx_1696_);
return v___x_1699_;
}
else
{
lean_object* v_pos_1700_; lean_object* v_idx_1701_; 
v_pos_1700_ = lean_ctor_get(v___x_1699_, 0);
lean_inc(v_pos_1700_);
v_idx_1701_ = lean_ctor_get(v_pos_1700_, 1);
lean_inc(v_idx_1701_);
v_idx_1673_ = v_idx_1696_;
v___y_1674_ = v___x_1699_;
v_pos_1675_ = v_pos_1700_;
v_idx_1676_ = v_idx_1701_;
goto v___jp_1672_;
}
}
else
{
lean_object* v_err_1702_; lean_object* v___x_1704_; uint8_t v_isShared_1705_; uint8_t v_isSharedCheck_1709_; 
v_err_1702_ = lean_ctor_get(v___x_1699_, 1);
v_isSharedCheck_1709_ = !lean_is_exclusive(v___x_1699_);
if (v_isSharedCheck_1709_ == 0)
{
lean_object* v_unused_1710_; 
v_unused_1710_ = lean_ctor_get(v___x_1699_, 0);
lean_dec(v_unused_1710_);
v___x_1704_ = v___x_1699_;
v_isShared_1705_ = v_isSharedCheck_1709_;
goto v_resetjp_1703_;
}
else
{
lean_inc(v_err_1702_);
lean_dec(v___x_1699_);
v___x_1704_ = lean_box(0);
v_isShared_1705_ = v_isSharedCheck_1709_;
goto v_resetjp_1703_;
}
v_resetjp_1703_:
{
lean_object* v___x_1707_; 
lean_inc_ref(v_pos_1695_);
if (v_isShared_1705_ == 0)
{
lean_ctor_set(v___x_1704_, 0, v_pos_1695_);
v___x_1707_ = v___x_1704_;
goto v_reusejp_1706_;
}
else
{
lean_object* v_reuseFailAlloc_1708_; 
v_reuseFailAlloc_1708_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1708_, 0, v_pos_1695_);
lean_ctor_set(v_reuseFailAlloc_1708_, 1, v_err_1702_);
v___x_1707_ = v_reuseFailAlloc_1708_;
goto v_reusejp_1706_;
}
v_reusejp_1706_:
{
lean_inc(v_idx_1696_);
v_idx_1673_ = v_idx_1696_;
v___y_1674_ = v___x_1707_;
v_pos_1675_ = v_pos_1695_;
v_idx_1676_ = v_idx_1696_;
goto v___jp_1672_;
}
}
}
}
}
v___jp_1711_:
{
uint8_t v___x_1716_; 
v___x_1716_ = lean_nat_dec_eq(v_idx_1712_, v_idx_1715_);
lean_dec(v_idx_1712_);
if (v___x_1716_ == 0)
{
lean_dec(v_idx_1715_);
lean_dec_ref(v_pos_1714_);
return v___y_1713_;
}
else
{
lean_object* v___x_1717_; lean_object* v___x_1718_; 
lean_dec_ref(v___y_1713_);
v___x_1717_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__115, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__115_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__115);
lean_inc_ref(v_pos_1714_);
v___x_1718_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1717_, v___f_1151_, v_pos_1714_);
if (lean_obj_tag(v___x_1718_) == 0)
{
lean_dec_ref(v_pos_1714_);
if (lean_obj_tag(v___x_1718_) == 0)
{
lean_dec(v_idx_1715_);
return v___x_1718_;
}
else
{
lean_object* v_pos_1719_; lean_object* v_idx_1720_; 
v_pos_1719_ = lean_ctor_get(v___x_1718_, 0);
lean_inc(v_pos_1719_);
v_idx_1720_ = lean_ctor_get(v_pos_1719_, 1);
lean_inc(v_idx_1720_);
v_idx_1693_ = v_idx_1715_;
v___y_1694_ = v___x_1718_;
v_pos_1695_ = v_pos_1719_;
v_idx_1696_ = v_idx_1720_;
goto v___jp_1692_;
}
}
else
{
lean_object* v_err_1721_; lean_object* v___x_1723_; uint8_t v_isShared_1724_; uint8_t v_isSharedCheck_1728_; 
v_err_1721_ = lean_ctor_get(v___x_1718_, 1);
v_isSharedCheck_1728_ = !lean_is_exclusive(v___x_1718_);
if (v_isSharedCheck_1728_ == 0)
{
lean_object* v_unused_1729_; 
v_unused_1729_ = lean_ctor_get(v___x_1718_, 0);
lean_dec(v_unused_1729_);
v___x_1723_ = v___x_1718_;
v_isShared_1724_ = v_isSharedCheck_1728_;
goto v_resetjp_1722_;
}
else
{
lean_inc(v_err_1721_);
lean_dec(v___x_1718_);
v___x_1723_ = lean_box(0);
v_isShared_1724_ = v_isSharedCheck_1728_;
goto v_resetjp_1722_;
}
v_resetjp_1722_:
{
lean_object* v___x_1726_; 
lean_inc_ref(v_pos_1714_);
if (v_isShared_1724_ == 0)
{
lean_ctor_set(v___x_1723_, 0, v_pos_1714_);
v___x_1726_ = v___x_1723_;
goto v_reusejp_1725_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v_pos_1714_);
lean_ctor_set(v_reuseFailAlloc_1727_, 1, v_err_1721_);
v___x_1726_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1725_;
}
v_reusejp_1725_:
{
lean_inc(v_idx_1715_);
v_idx_1693_ = v_idx_1715_;
v___y_1694_ = v___x_1726_;
v_pos_1695_ = v_pos_1714_;
v_idx_1696_ = v_idx_1715_;
goto v___jp_1692_;
}
}
}
}
}
v___jp_1731_:
{
uint8_t v___x_1736_; 
v___x_1736_ = lean_nat_dec_eq(v_idx_1732_, v_idx_1735_);
lean_dec(v_idx_1732_);
if (v___x_1736_ == 0)
{
lean_dec(v_idx_1735_);
lean_dec_ref(v_pos_1734_);
return v___y_1733_;
}
else
{
lean_object* v___x_1737_; lean_object* v___x_1738_; 
lean_dec_ref(v___y_1733_);
v___x_1737_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__119, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__119_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__119);
lean_inc_ref(v_pos_1734_);
v___x_1738_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1737_, v___f_1730_, v_pos_1734_);
if (lean_obj_tag(v___x_1738_) == 0)
{
lean_dec_ref(v_pos_1734_);
if (lean_obj_tag(v___x_1738_) == 0)
{
lean_dec(v_idx_1735_);
return v___x_1738_;
}
else
{
lean_object* v_pos_1739_; lean_object* v_idx_1740_; 
v_pos_1739_ = lean_ctor_get(v___x_1738_, 0);
lean_inc(v_pos_1739_);
v_idx_1740_ = lean_ctor_get(v_pos_1739_, 1);
lean_inc(v_idx_1740_);
v_idx_1712_ = v_idx_1735_;
v___y_1713_ = v___x_1738_;
v_pos_1714_ = v_pos_1739_;
v_idx_1715_ = v_idx_1740_;
goto v___jp_1711_;
}
}
else
{
lean_object* v_err_1741_; lean_object* v___x_1743_; uint8_t v_isShared_1744_; uint8_t v_isSharedCheck_1748_; 
v_err_1741_ = lean_ctor_get(v___x_1738_, 1);
v_isSharedCheck_1748_ = !lean_is_exclusive(v___x_1738_);
if (v_isSharedCheck_1748_ == 0)
{
lean_object* v_unused_1749_; 
v_unused_1749_ = lean_ctor_get(v___x_1738_, 0);
lean_dec(v_unused_1749_);
v___x_1743_ = v___x_1738_;
v_isShared_1744_ = v_isSharedCheck_1748_;
goto v_resetjp_1742_;
}
else
{
lean_inc(v_err_1741_);
lean_dec(v___x_1738_);
v___x_1743_ = lean_box(0);
v_isShared_1744_ = v_isSharedCheck_1748_;
goto v_resetjp_1742_;
}
v_resetjp_1742_:
{
lean_object* v___x_1746_; 
lean_inc_ref(v_pos_1734_);
if (v_isShared_1744_ == 0)
{
lean_ctor_set(v___x_1743_, 0, v_pos_1734_);
v___x_1746_ = v___x_1743_;
goto v_reusejp_1745_;
}
else
{
lean_object* v_reuseFailAlloc_1747_; 
v_reuseFailAlloc_1747_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1747_, 0, v_pos_1734_);
lean_ctor_set(v_reuseFailAlloc_1747_, 1, v_err_1741_);
v___x_1746_ = v_reuseFailAlloc_1747_;
goto v_reusejp_1745_;
}
v_reusejp_1745_:
{
lean_inc(v_idx_1735_);
v_idx_1712_ = v_idx_1735_;
v___y_1713_ = v___x_1746_;
v_pos_1714_ = v_pos_1734_;
v_idx_1715_ = v_idx_1735_;
goto v___jp_1711_;
}
}
}
}
}
v___jp_1750_:
{
uint8_t v___x_1755_; 
v___x_1755_ = lean_nat_dec_eq(v_idx_1751_, v_idx_1754_);
lean_dec(v_idx_1751_);
if (v___x_1755_ == 0)
{
lean_dec(v_idx_1754_);
lean_dec_ref(v_pos_1753_);
return v___y_1752_;
}
else
{
lean_object* v___x_1756_; lean_object* v___x_1757_; 
lean_dec_ref(v___y_1752_);
v___x_1756_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__122, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__122_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__122);
lean_inc_ref(v_pos_1753_);
v___x_1757_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1756_, v___f_1150_, v_pos_1753_);
if (lean_obj_tag(v___x_1757_) == 0)
{
lean_dec_ref(v_pos_1753_);
if (lean_obj_tag(v___x_1757_) == 0)
{
lean_dec(v_idx_1754_);
return v___x_1757_;
}
else
{
lean_object* v_pos_1758_; lean_object* v_idx_1759_; 
v_pos_1758_ = lean_ctor_get(v___x_1757_, 0);
lean_inc(v_pos_1758_);
v_idx_1759_ = lean_ctor_get(v_pos_1758_, 1);
lean_inc(v_idx_1759_);
v_idx_1732_ = v_idx_1754_;
v___y_1733_ = v___x_1757_;
v_pos_1734_ = v_pos_1758_;
v_idx_1735_ = v_idx_1759_;
goto v___jp_1731_;
}
}
else
{
lean_object* v_err_1760_; lean_object* v___x_1762_; uint8_t v_isShared_1763_; uint8_t v_isSharedCheck_1767_; 
v_err_1760_ = lean_ctor_get(v___x_1757_, 1);
v_isSharedCheck_1767_ = !lean_is_exclusive(v___x_1757_);
if (v_isSharedCheck_1767_ == 0)
{
lean_object* v_unused_1768_; 
v_unused_1768_ = lean_ctor_get(v___x_1757_, 0);
lean_dec(v_unused_1768_);
v___x_1762_ = v___x_1757_;
v_isShared_1763_ = v_isSharedCheck_1767_;
goto v_resetjp_1761_;
}
else
{
lean_inc(v_err_1760_);
lean_dec(v___x_1757_);
v___x_1762_ = lean_box(0);
v_isShared_1763_ = v_isSharedCheck_1767_;
goto v_resetjp_1761_;
}
v_resetjp_1761_:
{
lean_object* v___x_1765_; 
lean_inc_ref(v_pos_1753_);
if (v_isShared_1763_ == 0)
{
lean_ctor_set(v___x_1762_, 0, v_pos_1753_);
v___x_1765_ = v___x_1762_;
goto v_reusejp_1764_;
}
else
{
lean_object* v_reuseFailAlloc_1766_; 
v_reuseFailAlloc_1766_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1766_, 0, v_pos_1753_);
lean_ctor_set(v_reuseFailAlloc_1766_, 1, v_err_1760_);
v___x_1765_ = v_reuseFailAlloc_1766_;
goto v_reusejp_1764_;
}
v_reusejp_1764_:
{
lean_inc(v_idx_1754_);
v_idx_1732_ = v_idx_1754_;
v___y_1733_ = v___x_1765_;
v_pos_1734_ = v_pos_1753_;
v_idx_1735_ = v_idx_1754_;
goto v___jp_1731_;
}
}
}
}
}
v___jp_1770_:
{
uint8_t v___x_1775_; 
v___x_1775_ = lean_nat_dec_eq(v_idx_1771_, v_idx_1774_);
lean_dec(v_idx_1771_);
if (v___x_1775_ == 0)
{
lean_dec(v_idx_1774_);
lean_dec_ref(v_pos_1773_);
return v___y_1772_;
}
else
{
lean_object* v___x_1776_; lean_object* v___x_1777_; 
lean_dec_ref(v___y_1772_);
v___x_1776_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__126, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__126_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__126);
lean_inc_ref(v_pos_1773_);
v___x_1777_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1776_, v___f_1769_, v_pos_1773_);
if (lean_obj_tag(v___x_1777_) == 0)
{
lean_dec_ref(v_pos_1773_);
if (lean_obj_tag(v___x_1777_) == 0)
{
lean_dec(v_idx_1774_);
return v___x_1777_;
}
else
{
lean_object* v_pos_1778_; lean_object* v_idx_1779_; 
v_pos_1778_ = lean_ctor_get(v___x_1777_, 0);
lean_inc(v_pos_1778_);
v_idx_1779_ = lean_ctor_get(v_pos_1778_, 1);
lean_inc(v_idx_1779_);
v_idx_1751_ = v_idx_1774_;
v___y_1752_ = v___x_1777_;
v_pos_1753_ = v_pos_1778_;
v_idx_1754_ = v_idx_1779_;
goto v___jp_1750_;
}
}
else
{
lean_object* v_err_1780_; lean_object* v___x_1782_; uint8_t v_isShared_1783_; uint8_t v_isSharedCheck_1787_; 
v_err_1780_ = lean_ctor_get(v___x_1777_, 1);
v_isSharedCheck_1787_ = !lean_is_exclusive(v___x_1777_);
if (v_isSharedCheck_1787_ == 0)
{
lean_object* v_unused_1788_; 
v_unused_1788_ = lean_ctor_get(v___x_1777_, 0);
lean_dec(v_unused_1788_);
v___x_1782_ = v___x_1777_;
v_isShared_1783_ = v_isSharedCheck_1787_;
goto v_resetjp_1781_;
}
else
{
lean_inc(v_err_1780_);
lean_dec(v___x_1777_);
v___x_1782_ = lean_box(0);
v_isShared_1783_ = v_isSharedCheck_1787_;
goto v_resetjp_1781_;
}
v_resetjp_1781_:
{
lean_object* v___x_1785_; 
lean_inc_ref(v_pos_1773_);
if (v_isShared_1783_ == 0)
{
lean_ctor_set(v___x_1782_, 0, v_pos_1773_);
v___x_1785_ = v___x_1782_;
goto v_reusejp_1784_;
}
else
{
lean_object* v_reuseFailAlloc_1786_; 
v_reuseFailAlloc_1786_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1786_, 0, v_pos_1773_);
lean_ctor_set(v_reuseFailAlloc_1786_, 1, v_err_1780_);
v___x_1785_ = v_reuseFailAlloc_1786_;
goto v_reusejp_1784_;
}
v_reusejp_1784_:
{
lean_inc(v_idx_1774_);
v_idx_1751_ = v_idx_1774_;
v___y_1752_ = v___x_1785_;
v_pos_1753_ = v_pos_1773_;
v_idx_1754_ = v_idx_1774_;
goto v___jp_1750_;
}
}
}
}
}
v___jp_1789_:
{
uint8_t v___x_1794_; 
v___x_1794_ = lean_nat_dec_eq(v_idx_1790_, v_idx_1793_);
lean_dec(v_idx_1790_);
if (v___x_1794_ == 0)
{
lean_dec(v_idx_1793_);
lean_dec_ref(v_pos_1792_);
return v___y_1791_;
}
else
{
lean_object* v___x_1795_; lean_object* v___x_1796_; 
lean_dec_ref(v___y_1791_);
v___x_1795_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__129, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__129_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__129);
lean_inc_ref(v_pos_1792_);
v___x_1796_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1795_, v___f_1149_, v_pos_1792_);
if (lean_obj_tag(v___x_1796_) == 0)
{
lean_dec_ref(v_pos_1792_);
if (lean_obj_tag(v___x_1796_) == 0)
{
lean_dec(v_idx_1793_);
return v___x_1796_;
}
else
{
lean_object* v_pos_1797_; lean_object* v_idx_1798_; 
v_pos_1797_ = lean_ctor_get(v___x_1796_, 0);
lean_inc(v_pos_1797_);
v_idx_1798_ = lean_ctor_get(v_pos_1797_, 1);
lean_inc(v_idx_1798_);
v_idx_1771_ = v_idx_1793_;
v___y_1772_ = v___x_1796_;
v_pos_1773_ = v_pos_1797_;
v_idx_1774_ = v_idx_1798_;
goto v___jp_1770_;
}
}
else
{
lean_object* v_err_1799_; lean_object* v___x_1801_; uint8_t v_isShared_1802_; uint8_t v_isSharedCheck_1806_; 
v_err_1799_ = lean_ctor_get(v___x_1796_, 1);
v_isSharedCheck_1806_ = !lean_is_exclusive(v___x_1796_);
if (v_isSharedCheck_1806_ == 0)
{
lean_object* v_unused_1807_; 
v_unused_1807_ = lean_ctor_get(v___x_1796_, 0);
lean_dec(v_unused_1807_);
v___x_1801_ = v___x_1796_;
v_isShared_1802_ = v_isSharedCheck_1806_;
goto v_resetjp_1800_;
}
else
{
lean_inc(v_err_1799_);
lean_dec(v___x_1796_);
v___x_1801_ = lean_box(0);
v_isShared_1802_ = v_isSharedCheck_1806_;
goto v_resetjp_1800_;
}
v_resetjp_1800_:
{
lean_object* v___x_1804_; 
lean_inc_ref(v_pos_1792_);
if (v_isShared_1802_ == 0)
{
lean_ctor_set(v___x_1801_, 0, v_pos_1792_);
v___x_1804_ = v___x_1801_;
goto v_reusejp_1803_;
}
else
{
lean_object* v_reuseFailAlloc_1805_; 
v_reuseFailAlloc_1805_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1805_, 0, v_pos_1792_);
lean_ctor_set(v_reuseFailAlloc_1805_, 1, v_err_1799_);
v___x_1804_ = v_reuseFailAlloc_1805_;
goto v_reusejp_1803_;
}
v_reusejp_1803_:
{
lean_inc(v_idx_1793_);
v_idx_1771_ = v_idx_1793_;
v___y_1772_ = v___x_1804_;
v_pos_1773_ = v_pos_1792_;
v_idx_1774_ = v_idx_1793_;
goto v___jp_1770_;
}
}
}
}
}
v___jp_1809_:
{
uint8_t v___x_1814_; 
v___x_1814_ = lean_nat_dec_eq(v_idx_1810_, v_idx_1813_);
lean_dec(v_idx_1810_);
if (v___x_1814_ == 0)
{
lean_dec(v_idx_1813_);
lean_dec_ref(v_pos_1812_);
return v___y_1811_;
}
else
{
lean_object* v___x_1815_; lean_object* v___x_1816_; 
lean_dec_ref(v___y_1811_);
v___x_1815_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__133, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__133_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__133);
lean_inc_ref(v_pos_1812_);
v___x_1816_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1815_, v___f_1808_, v_pos_1812_);
if (lean_obj_tag(v___x_1816_) == 0)
{
lean_dec_ref(v_pos_1812_);
if (lean_obj_tag(v___x_1816_) == 0)
{
lean_dec(v_idx_1813_);
return v___x_1816_;
}
else
{
lean_object* v_pos_1817_; lean_object* v_idx_1818_; 
v_pos_1817_ = lean_ctor_get(v___x_1816_, 0);
lean_inc(v_pos_1817_);
v_idx_1818_ = lean_ctor_get(v_pos_1817_, 1);
lean_inc(v_idx_1818_);
v_idx_1790_ = v_idx_1813_;
v___y_1791_ = v___x_1816_;
v_pos_1792_ = v_pos_1817_;
v_idx_1793_ = v_idx_1818_;
goto v___jp_1789_;
}
}
else
{
lean_object* v_err_1819_; lean_object* v___x_1821_; uint8_t v_isShared_1822_; uint8_t v_isSharedCheck_1826_; 
v_err_1819_ = lean_ctor_get(v___x_1816_, 1);
v_isSharedCheck_1826_ = !lean_is_exclusive(v___x_1816_);
if (v_isSharedCheck_1826_ == 0)
{
lean_object* v_unused_1827_; 
v_unused_1827_ = lean_ctor_get(v___x_1816_, 0);
lean_dec(v_unused_1827_);
v___x_1821_ = v___x_1816_;
v_isShared_1822_ = v_isSharedCheck_1826_;
goto v_resetjp_1820_;
}
else
{
lean_inc(v_err_1819_);
lean_dec(v___x_1816_);
v___x_1821_ = lean_box(0);
v_isShared_1822_ = v_isSharedCheck_1826_;
goto v_resetjp_1820_;
}
v_resetjp_1820_:
{
lean_object* v___x_1824_; 
lean_inc_ref(v_pos_1812_);
if (v_isShared_1822_ == 0)
{
lean_ctor_set(v___x_1821_, 0, v_pos_1812_);
v___x_1824_ = v___x_1821_;
goto v_reusejp_1823_;
}
else
{
lean_object* v_reuseFailAlloc_1825_; 
v_reuseFailAlloc_1825_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1825_, 0, v_pos_1812_);
lean_ctor_set(v_reuseFailAlloc_1825_, 1, v_err_1819_);
v___x_1824_ = v_reuseFailAlloc_1825_;
goto v_reusejp_1823_;
}
v_reusejp_1823_:
{
lean_inc(v_idx_1813_);
v_idx_1790_ = v_idx_1813_;
v___y_1791_ = v___x_1824_;
v_pos_1792_ = v_pos_1812_;
v_idx_1793_ = v_idx_1813_;
goto v___jp_1789_;
}
}
}
}
}
v___jp_1828_:
{
uint8_t v___x_1833_; 
v___x_1833_ = lean_nat_dec_eq(v_idx_1829_, v_idx_1832_);
lean_dec(v_idx_1829_);
if (v___x_1833_ == 0)
{
lean_dec(v_idx_1832_);
lean_dec_ref(v_pos_1831_);
return v___y_1830_;
}
else
{
lean_object* v___x_1834_; lean_object* v___x_1835_; 
lean_dec_ref(v___y_1830_);
v___x_1834_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__136, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__136_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__136);
lean_inc_ref(v_pos_1831_);
v___x_1835_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1834_, v___f_1148_, v_pos_1831_);
if (lean_obj_tag(v___x_1835_) == 0)
{
lean_dec_ref(v_pos_1831_);
if (lean_obj_tag(v___x_1835_) == 0)
{
lean_dec(v_idx_1832_);
return v___x_1835_;
}
else
{
lean_object* v_pos_1836_; lean_object* v_idx_1837_; 
v_pos_1836_ = lean_ctor_get(v___x_1835_, 0);
lean_inc(v_pos_1836_);
v_idx_1837_ = lean_ctor_get(v_pos_1836_, 1);
lean_inc(v_idx_1837_);
v_idx_1810_ = v_idx_1832_;
v___y_1811_ = v___x_1835_;
v_pos_1812_ = v_pos_1836_;
v_idx_1813_ = v_idx_1837_;
goto v___jp_1809_;
}
}
else
{
lean_object* v_err_1838_; lean_object* v___x_1840_; uint8_t v_isShared_1841_; uint8_t v_isSharedCheck_1845_; 
v_err_1838_ = lean_ctor_get(v___x_1835_, 1);
v_isSharedCheck_1845_ = !lean_is_exclusive(v___x_1835_);
if (v_isSharedCheck_1845_ == 0)
{
lean_object* v_unused_1846_; 
v_unused_1846_ = lean_ctor_get(v___x_1835_, 0);
lean_dec(v_unused_1846_);
v___x_1840_ = v___x_1835_;
v_isShared_1841_ = v_isSharedCheck_1845_;
goto v_resetjp_1839_;
}
else
{
lean_inc(v_err_1838_);
lean_dec(v___x_1835_);
v___x_1840_ = lean_box(0);
v_isShared_1841_ = v_isSharedCheck_1845_;
goto v_resetjp_1839_;
}
v_resetjp_1839_:
{
lean_object* v___x_1843_; 
lean_inc_ref(v_pos_1831_);
if (v_isShared_1841_ == 0)
{
lean_ctor_set(v___x_1840_, 0, v_pos_1831_);
v___x_1843_ = v___x_1840_;
goto v_reusejp_1842_;
}
else
{
lean_object* v_reuseFailAlloc_1844_; 
v_reuseFailAlloc_1844_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1844_, 0, v_pos_1831_);
lean_ctor_set(v_reuseFailAlloc_1844_, 1, v_err_1838_);
v___x_1843_ = v_reuseFailAlloc_1844_;
goto v_reusejp_1842_;
}
v_reusejp_1842_:
{
lean_inc(v_idx_1832_);
v_idx_1810_ = v_idx_1832_;
v___y_1811_ = v___x_1843_;
v_pos_1812_ = v_pos_1831_;
v_idx_1813_ = v_idx_1832_;
goto v___jp_1809_;
}
}
}
}
}
v___jp_1848_:
{
uint8_t v___x_1853_; 
v___x_1853_ = lean_nat_dec_eq(v_idx_1849_, v_idx_1852_);
lean_dec(v_idx_1849_);
if (v___x_1853_ == 0)
{
lean_dec(v_idx_1852_);
lean_dec_ref(v_pos_1851_);
return v___y_1850_;
}
else
{
lean_object* v___x_1854_; lean_object* v___x_1855_; 
lean_dec_ref(v___y_1850_);
v___x_1854_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__140, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__140_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__140);
lean_inc_ref(v_pos_1851_);
v___x_1855_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1854_, v___f_1847_, v_pos_1851_);
if (lean_obj_tag(v___x_1855_) == 0)
{
lean_dec_ref(v_pos_1851_);
if (lean_obj_tag(v___x_1855_) == 0)
{
lean_dec(v_idx_1852_);
return v___x_1855_;
}
else
{
lean_object* v_pos_1856_; lean_object* v_idx_1857_; 
v_pos_1856_ = lean_ctor_get(v___x_1855_, 0);
lean_inc(v_pos_1856_);
v_idx_1857_ = lean_ctor_get(v_pos_1856_, 1);
lean_inc(v_idx_1857_);
v_idx_1829_ = v_idx_1852_;
v___y_1830_ = v___x_1855_;
v_pos_1831_ = v_pos_1856_;
v_idx_1832_ = v_idx_1857_;
goto v___jp_1828_;
}
}
else
{
lean_object* v_err_1858_; lean_object* v___x_1860_; uint8_t v_isShared_1861_; uint8_t v_isSharedCheck_1865_; 
v_err_1858_ = lean_ctor_get(v___x_1855_, 1);
v_isSharedCheck_1865_ = !lean_is_exclusive(v___x_1855_);
if (v_isSharedCheck_1865_ == 0)
{
lean_object* v_unused_1866_; 
v_unused_1866_ = lean_ctor_get(v___x_1855_, 0);
lean_dec(v_unused_1866_);
v___x_1860_ = v___x_1855_;
v_isShared_1861_ = v_isSharedCheck_1865_;
goto v_resetjp_1859_;
}
else
{
lean_inc(v_err_1858_);
lean_dec(v___x_1855_);
v___x_1860_ = lean_box(0);
v_isShared_1861_ = v_isSharedCheck_1865_;
goto v_resetjp_1859_;
}
v_resetjp_1859_:
{
lean_object* v___x_1863_; 
lean_inc_ref(v_pos_1851_);
if (v_isShared_1861_ == 0)
{
lean_ctor_set(v___x_1860_, 0, v_pos_1851_);
v___x_1863_ = v___x_1860_;
goto v_reusejp_1862_;
}
else
{
lean_object* v_reuseFailAlloc_1864_; 
v_reuseFailAlloc_1864_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1864_, 0, v_pos_1851_);
lean_ctor_set(v_reuseFailAlloc_1864_, 1, v_err_1858_);
v___x_1863_ = v_reuseFailAlloc_1864_;
goto v_reusejp_1862_;
}
v_reusejp_1862_:
{
lean_inc(v_idx_1852_);
v_idx_1829_ = v_idx_1852_;
v___y_1830_ = v___x_1863_;
v_pos_1831_ = v_pos_1851_;
v_idx_1832_ = v_idx_1852_;
goto v___jp_1828_;
}
}
}
}
}
v___jp_1867_:
{
uint8_t v___x_1872_; 
v___x_1872_ = lean_nat_dec_eq(v_idx_1868_, v_idx_1871_);
lean_dec(v_idx_1868_);
if (v___x_1872_ == 0)
{
lean_dec(v_idx_1871_);
lean_dec_ref(v_pos_1870_);
return v___y_1869_;
}
else
{
lean_object* v___x_1873_; lean_object* v___x_1874_; 
lean_dec_ref(v___y_1869_);
v___x_1873_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__143, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__143_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__143);
lean_inc_ref(v_pos_1870_);
v___x_1874_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1873_, v___f_1147_, v_pos_1870_);
if (lean_obj_tag(v___x_1874_) == 0)
{
lean_dec_ref(v_pos_1870_);
if (lean_obj_tag(v___x_1874_) == 0)
{
lean_dec(v_idx_1871_);
return v___x_1874_;
}
else
{
lean_object* v_pos_1875_; lean_object* v_idx_1876_; 
v_pos_1875_ = lean_ctor_get(v___x_1874_, 0);
lean_inc(v_pos_1875_);
v_idx_1876_ = lean_ctor_get(v_pos_1875_, 1);
lean_inc(v_idx_1876_);
v_idx_1849_ = v_idx_1871_;
v___y_1850_ = v___x_1874_;
v_pos_1851_ = v_pos_1875_;
v_idx_1852_ = v_idx_1876_;
goto v___jp_1848_;
}
}
else
{
lean_object* v_err_1877_; lean_object* v___x_1879_; uint8_t v_isShared_1880_; uint8_t v_isSharedCheck_1884_; 
v_err_1877_ = lean_ctor_get(v___x_1874_, 1);
v_isSharedCheck_1884_ = !lean_is_exclusive(v___x_1874_);
if (v_isSharedCheck_1884_ == 0)
{
lean_object* v_unused_1885_; 
v_unused_1885_ = lean_ctor_get(v___x_1874_, 0);
lean_dec(v_unused_1885_);
v___x_1879_ = v___x_1874_;
v_isShared_1880_ = v_isSharedCheck_1884_;
goto v_resetjp_1878_;
}
else
{
lean_inc(v_err_1877_);
lean_dec(v___x_1874_);
v___x_1879_ = lean_box(0);
v_isShared_1880_ = v_isSharedCheck_1884_;
goto v_resetjp_1878_;
}
v_resetjp_1878_:
{
lean_object* v___x_1882_; 
lean_inc_ref(v_pos_1870_);
if (v_isShared_1880_ == 0)
{
lean_ctor_set(v___x_1879_, 0, v_pos_1870_);
v___x_1882_ = v___x_1879_;
goto v_reusejp_1881_;
}
else
{
lean_object* v_reuseFailAlloc_1883_; 
v_reuseFailAlloc_1883_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1883_, 0, v_pos_1870_);
lean_ctor_set(v_reuseFailAlloc_1883_, 1, v_err_1877_);
v___x_1882_ = v_reuseFailAlloc_1883_;
goto v_reusejp_1881_;
}
v_reusejp_1881_:
{
lean_inc(v_idx_1871_);
v_idx_1849_ = v_idx_1871_;
v___y_1850_ = v___x_1882_;
v_pos_1851_ = v_pos_1870_;
v_idx_1852_ = v_idx_1871_;
goto v___jp_1848_;
}
}
}
}
}
v___jp_1887_:
{
uint8_t v___x_1892_; 
v___x_1892_ = lean_nat_dec_eq(v_idx_1888_, v_idx_1891_);
lean_dec(v_idx_1888_);
if (v___x_1892_ == 0)
{
lean_dec(v_idx_1891_);
lean_dec_ref(v_pos_1890_);
return v___y_1889_;
}
else
{
lean_object* v___x_1893_; lean_object* v___x_1894_; 
lean_dec_ref(v___y_1889_);
v___x_1893_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__147, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__147_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__147);
lean_inc_ref(v_pos_1890_);
v___x_1894_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1893_, v___f_1886_, v_pos_1890_);
if (lean_obj_tag(v___x_1894_) == 0)
{
lean_dec_ref(v_pos_1890_);
if (lean_obj_tag(v___x_1894_) == 0)
{
lean_dec(v_idx_1891_);
return v___x_1894_;
}
else
{
lean_object* v_pos_1895_; lean_object* v_idx_1896_; 
v_pos_1895_ = lean_ctor_get(v___x_1894_, 0);
lean_inc(v_pos_1895_);
v_idx_1896_ = lean_ctor_get(v_pos_1895_, 1);
lean_inc(v_idx_1896_);
v_idx_1868_ = v_idx_1891_;
v___y_1869_ = v___x_1894_;
v_pos_1870_ = v_pos_1895_;
v_idx_1871_ = v_idx_1896_;
goto v___jp_1867_;
}
}
else
{
lean_object* v_err_1897_; lean_object* v___x_1899_; uint8_t v_isShared_1900_; uint8_t v_isSharedCheck_1904_; 
v_err_1897_ = lean_ctor_get(v___x_1894_, 1);
v_isSharedCheck_1904_ = !lean_is_exclusive(v___x_1894_);
if (v_isSharedCheck_1904_ == 0)
{
lean_object* v_unused_1905_; 
v_unused_1905_ = lean_ctor_get(v___x_1894_, 0);
lean_dec(v_unused_1905_);
v___x_1899_ = v___x_1894_;
v_isShared_1900_ = v_isSharedCheck_1904_;
goto v_resetjp_1898_;
}
else
{
lean_inc(v_err_1897_);
lean_dec(v___x_1894_);
v___x_1899_ = lean_box(0);
v_isShared_1900_ = v_isSharedCheck_1904_;
goto v_resetjp_1898_;
}
v_resetjp_1898_:
{
lean_object* v___x_1902_; 
lean_inc_ref(v_pos_1890_);
if (v_isShared_1900_ == 0)
{
lean_ctor_set(v___x_1899_, 0, v_pos_1890_);
v___x_1902_ = v___x_1899_;
goto v_reusejp_1901_;
}
else
{
lean_object* v_reuseFailAlloc_1903_; 
v_reuseFailAlloc_1903_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1903_, 0, v_pos_1890_);
lean_ctor_set(v_reuseFailAlloc_1903_, 1, v_err_1897_);
v___x_1902_ = v_reuseFailAlloc_1903_;
goto v_reusejp_1901_;
}
v_reusejp_1901_:
{
lean_inc(v_idx_1891_);
v_idx_1868_ = v_idx_1891_;
v___y_1869_ = v___x_1902_;
v_pos_1870_ = v_pos_1890_;
v_idx_1871_ = v_idx_1891_;
goto v___jp_1867_;
}
}
}
}
}
v___jp_1906_:
{
uint8_t v___x_1911_; 
v___x_1911_ = lean_nat_dec_eq(v_idx_1907_, v_idx_1910_);
lean_dec(v_idx_1907_);
if (v___x_1911_ == 0)
{
lean_dec(v_idx_1910_);
lean_dec_ref(v_pos_1909_);
return v___y_1908_;
}
else
{
lean_object* v___x_1912_; lean_object* v___x_1913_; 
lean_dec_ref(v___y_1908_);
v___x_1912_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__150, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__150_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__150);
lean_inc_ref(v_pos_1909_);
v___x_1913_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1912_, v___f_1146_, v_pos_1909_);
if (lean_obj_tag(v___x_1913_) == 0)
{
lean_dec_ref(v_pos_1909_);
if (lean_obj_tag(v___x_1913_) == 0)
{
lean_dec(v_idx_1910_);
return v___x_1913_;
}
else
{
lean_object* v_pos_1914_; lean_object* v_idx_1915_; 
v_pos_1914_ = lean_ctor_get(v___x_1913_, 0);
lean_inc(v_pos_1914_);
v_idx_1915_ = lean_ctor_get(v_pos_1914_, 1);
lean_inc(v_idx_1915_);
v_idx_1888_ = v_idx_1910_;
v___y_1889_ = v___x_1913_;
v_pos_1890_ = v_pos_1914_;
v_idx_1891_ = v_idx_1915_;
goto v___jp_1887_;
}
}
else
{
lean_object* v_err_1916_; lean_object* v___x_1918_; uint8_t v_isShared_1919_; uint8_t v_isSharedCheck_1923_; 
v_err_1916_ = lean_ctor_get(v___x_1913_, 1);
v_isSharedCheck_1923_ = !lean_is_exclusive(v___x_1913_);
if (v_isSharedCheck_1923_ == 0)
{
lean_object* v_unused_1924_; 
v_unused_1924_ = lean_ctor_get(v___x_1913_, 0);
lean_dec(v_unused_1924_);
v___x_1918_ = v___x_1913_;
v_isShared_1919_ = v_isSharedCheck_1923_;
goto v_resetjp_1917_;
}
else
{
lean_inc(v_err_1916_);
lean_dec(v___x_1913_);
v___x_1918_ = lean_box(0);
v_isShared_1919_ = v_isSharedCheck_1923_;
goto v_resetjp_1917_;
}
v_resetjp_1917_:
{
lean_object* v___x_1921_; 
lean_inc_ref(v_pos_1909_);
if (v_isShared_1919_ == 0)
{
lean_ctor_set(v___x_1918_, 0, v_pos_1909_);
v___x_1921_ = v___x_1918_;
goto v_reusejp_1920_;
}
else
{
lean_object* v_reuseFailAlloc_1922_; 
v_reuseFailAlloc_1922_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1922_, 0, v_pos_1909_);
lean_ctor_set(v_reuseFailAlloc_1922_, 1, v_err_1916_);
v___x_1921_ = v_reuseFailAlloc_1922_;
goto v_reusejp_1920_;
}
v_reusejp_1920_:
{
lean_inc(v_idx_1910_);
v_idx_1888_ = v_idx_1910_;
v___y_1889_ = v___x_1921_;
v_pos_1890_ = v_pos_1909_;
v_idx_1891_ = v_idx_1910_;
goto v___jp_1887_;
}
}
}
}
}
v___jp_1926_:
{
uint8_t v___x_1931_; 
v___x_1931_ = lean_nat_dec_eq(v_idx_1927_, v_idx_1930_);
lean_dec(v_idx_1927_);
if (v___x_1931_ == 0)
{
lean_dec(v_idx_1930_);
lean_dec_ref(v_pos_1929_);
return v___y_1928_;
}
else
{
lean_object* v___x_1932_; lean_object* v___x_1933_; 
lean_dec_ref(v___y_1928_);
v___x_1932_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__154, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__154_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__154);
lean_inc_ref(v_pos_1929_);
v___x_1933_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1932_, v___f_1925_, v_pos_1929_);
if (lean_obj_tag(v___x_1933_) == 0)
{
lean_dec_ref(v_pos_1929_);
if (lean_obj_tag(v___x_1933_) == 0)
{
lean_dec(v_idx_1930_);
return v___x_1933_;
}
else
{
lean_object* v_pos_1934_; lean_object* v_idx_1935_; 
v_pos_1934_ = lean_ctor_get(v___x_1933_, 0);
lean_inc(v_pos_1934_);
v_idx_1935_ = lean_ctor_get(v_pos_1934_, 1);
lean_inc(v_idx_1935_);
v_idx_1907_ = v_idx_1930_;
v___y_1908_ = v___x_1933_;
v_pos_1909_ = v_pos_1934_;
v_idx_1910_ = v_idx_1935_;
goto v___jp_1906_;
}
}
else
{
lean_object* v_err_1936_; lean_object* v___x_1938_; uint8_t v_isShared_1939_; uint8_t v_isSharedCheck_1943_; 
v_err_1936_ = lean_ctor_get(v___x_1933_, 1);
v_isSharedCheck_1943_ = !lean_is_exclusive(v___x_1933_);
if (v_isSharedCheck_1943_ == 0)
{
lean_object* v_unused_1944_; 
v_unused_1944_ = lean_ctor_get(v___x_1933_, 0);
lean_dec(v_unused_1944_);
v___x_1938_ = v___x_1933_;
v_isShared_1939_ = v_isSharedCheck_1943_;
goto v_resetjp_1937_;
}
else
{
lean_inc(v_err_1936_);
lean_dec(v___x_1933_);
v___x_1938_ = lean_box(0);
v_isShared_1939_ = v_isSharedCheck_1943_;
goto v_resetjp_1937_;
}
v_resetjp_1937_:
{
lean_object* v___x_1941_; 
lean_inc_ref(v_pos_1929_);
if (v_isShared_1939_ == 0)
{
lean_ctor_set(v___x_1938_, 0, v_pos_1929_);
v___x_1941_ = v___x_1938_;
goto v_reusejp_1940_;
}
else
{
lean_object* v_reuseFailAlloc_1942_; 
v_reuseFailAlloc_1942_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1942_, 0, v_pos_1929_);
lean_ctor_set(v_reuseFailAlloc_1942_, 1, v_err_1936_);
v___x_1941_ = v_reuseFailAlloc_1942_;
goto v_reusejp_1940_;
}
v_reusejp_1940_:
{
lean_inc(v_idx_1930_);
v_idx_1907_ = v_idx_1930_;
v___y_1908_ = v___x_1941_;
v_pos_1909_ = v_pos_1929_;
v_idx_1910_ = v_idx_1930_;
goto v___jp_1906_;
}
}
}
}
}
v___jp_1945_:
{
lean_object* v_idx_1948_; lean_object* v_idx_1949_; uint8_t v___x_1950_; 
v_idx_1948_ = lean_ctor_get(v_a_1144_, 1);
lean_inc(v_idx_1948_);
lean_dec_ref(v_a_1144_);
v_idx_1949_ = lean_ctor_get(v_pos_1947_, 1);
lean_inc(v_idx_1949_);
v___x_1950_ = lean_nat_dec_eq(v_idx_1948_, v_idx_1949_);
lean_dec(v_idx_1948_);
if (v___x_1950_ == 0)
{
lean_dec(v_idx_1949_);
lean_dec_ref(v_pos_1947_);
return v___y_1946_;
}
else
{
lean_object* v___x_1951_; lean_object* v___x_1952_; 
lean_dec_ref(v___y_1946_);
v___x_1951_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__157, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__157_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___closed__157);
lean_inc_ref(v_pos_1947_);
v___x_1952_ = l_Functor_mapRev___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___redArg(v___x_1951_, v___f_1145_, v_pos_1947_);
if (lean_obj_tag(v___x_1952_) == 0)
{
lean_dec_ref(v_pos_1947_);
if (lean_obj_tag(v___x_1952_) == 0)
{
lean_dec(v_idx_1949_);
return v___x_1952_;
}
else
{
lean_object* v_pos_1953_; lean_object* v_idx_1954_; 
v_pos_1953_ = lean_ctor_get(v___x_1952_, 0);
lean_inc(v_pos_1953_);
v_idx_1954_ = lean_ctor_get(v_pos_1953_, 1);
lean_inc(v_idx_1954_);
v_idx_1927_ = v_idx_1949_;
v___y_1928_ = v___x_1952_;
v_pos_1929_ = v_pos_1953_;
v_idx_1930_ = v_idx_1954_;
goto v___jp_1926_;
}
}
else
{
lean_object* v_err_1955_; lean_object* v___x_1957_; uint8_t v_isShared_1958_; uint8_t v_isSharedCheck_1962_; 
v_err_1955_ = lean_ctor_get(v___x_1952_, 1);
v_isSharedCheck_1962_ = !lean_is_exclusive(v___x_1952_);
if (v_isSharedCheck_1962_ == 0)
{
lean_object* v_unused_1963_; 
v_unused_1963_ = lean_ctor_get(v___x_1952_, 0);
lean_dec(v_unused_1963_);
v___x_1957_ = v___x_1952_;
v_isShared_1958_ = v_isSharedCheck_1962_;
goto v_resetjp_1956_;
}
else
{
lean_inc(v_err_1955_);
lean_dec(v___x_1952_);
v___x_1957_ = lean_box(0);
v_isShared_1958_ = v_isSharedCheck_1962_;
goto v_resetjp_1956_;
}
v_resetjp_1956_:
{
lean_object* v___x_1960_; 
lean_inc_ref(v_pos_1947_);
if (v_isShared_1958_ == 0)
{
lean_ctor_set(v___x_1957_, 0, v_pos_1947_);
v___x_1960_ = v___x_1957_;
goto v_reusejp_1959_;
}
else
{
lean_object* v_reuseFailAlloc_1961_; 
v_reuseFailAlloc_1961_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1961_, 0, v_pos_1947_);
lean_ctor_set(v_reuseFailAlloc_1961_, 1, v_err_1955_);
v___x_1960_ = v_reuseFailAlloc_1961_;
goto v_reusejp_1959_;
}
v_reusejp_1959_:
{
lean_inc(v_idx_1949_);
v_idx_1927_ = v_idx_1949_;
v___y_1928_ = v___x_1960_;
v_pos_1929_ = v_pos_1947_;
v_idx_1930_ = v_idx_1949_;
goto v___jp_1926_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___lam__0(uint8_t v_b_1977_){
_start:
{
uint8_t v___x_1978_; uint8_t v___x_1979_; 
v___x_1978_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0);
v___x_1979_ = lean_uint8_dec_eq(v_b_1977_, v___x_1978_);
if (v___x_1979_ == 0)
{
uint8_t v___x_1980_; 
v___x_1980_ = 1;
return v___x_1980_;
}
else
{
uint8_t v___x_1981_; 
v___x_1981_ = 0;
return v___x_1981_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___lam__0___boxed(lean_object* v_b_1982_){
_start:
{
uint8_t v_b_boxed_1983_; uint8_t v_res_1984_; lean_object* v_r_1985_; 
v_b_boxed_1983_ = lean_unbox(v_b_1982_);
v_res_1984_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___lam__0(v_b_boxed_1983_);
v_r_1985_ = lean_box(v_res_1984_);
return v_r_1985_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI(lean_object* v_limits_1990_, lean_object* v_a_1991_){
_start:
{
lean_object* v___y_1993_; lean_object* v___y_1994_; lean_object* v_maxUriLength_1997_; lean_object* v___f_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v_snd_2001_; lean_object* v_snd_2002_; uint8_t v___x_2003_; 
v_maxUriLength_1997_ = lean_ctor_get(v_limits_1990_, 4);
v___f_1998_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__0));
v___x_1999_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_1991_);
v___x_2000_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_1998_, v_maxUriLength_1997_, v___x_1999_, v_a_1991_);
v_snd_2001_ = lean_ctor_get(v___x_2000_, 1);
lean_inc(v_snd_2001_);
v_snd_2002_ = lean_ctor_get(v_snd_2001_, 1);
v___x_2003_ = lean_unbox(v_snd_2002_);
if (v___x_2003_ == 0)
{
lean_object* v_fst_2004_; lean_object* v_fst_2005_; lean_object* v_array_2006_; lean_object* v_idx_2007_; lean_object* v___x_2009_; uint8_t v_isShared_2010_; uint8_t v_isSharedCheck_2034_; 
v_fst_2004_ = lean_ctor_get(v___x_2000_, 0);
lean_inc(v_fst_2004_);
lean_dec_ref(v___x_2000_);
v_fst_2005_ = lean_ctor_get(v_snd_2001_, 0);
lean_inc(v_fst_2005_);
lean_dec(v_snd_2001_);
v_array_2006_ = lean_ctor_get(v_a_1991_, 0);
v_idx_2007_ = lean_ctor_get(v_a_1991_, 1);
v_isSharedCheck_2034_ = !lean_is_exclusive(v_a_1991_);
if (v_isSharedCheck_2034_ == 0)
{
v___x_2009_ = v_a_1991_;
v_isShared_2010_ = v_isSharedCheck_2034_;
goto v_resetjp_2008_;
}
else
{
lean_inc(v_idx_2007_);
lean_inc(v_array_2006_);
lean_dec(v_a_1991_);
v___x_2009_ = lean_box(0);
v_isShared_2010_ = v_isSharedCheck_2034_;
goto v_resetjp_2008_;
}
v_resetjp_2008_:
{
lean_object* v_lower_2012_; lean_object* v_upper_2013_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___y_2031_; uint8_t v___x_2033_; 
v___x_2028_ = lean_nat_add(v_idx_2007_, v_fst_2004_);
lean_dec(v_fst_2004_);
v___x_2029_ = lean_byte_array_size(v_array_2006_);
v___x_2033_ = lean_nat_dec_le(v_idx_2007_, v___x_1999_);
if (v___x_2033_ == 0)
{
v___y_2031_ = v_idx_2007_;
goto v___jp_2030_;
}
else
{
lean_dec(v_idx_2007_);
v___y_2031_ = v___x_1999_;
goto v___jp_2030_;
}
v___jp_2011_:
{
lean_object* v___x_2014_; lean_object* v___x_2015_; uint8_t v___x_2016_; 
v___x_2014_ = l_ByteArray_toByteSlice(v_array_2006_, v_lower_2012_, v_upper_2013_);
v___x_2015_ = l_ByteSlice_size(v___x_2014_);
v___x_2016_ = lean_nat_dec_eq(v___x_2015_, v_maxUriLength_1997_);
lean_dec(v___x_2015_);
if (v___x_2016_ == 0)
{
lean_del_object(v___x_2009_);
v___y_1993_ = v___x_2014_;
v___y_1994_ = v_fst_2005_;
goto v___jp_1992_;
}
else
{
lean_object* v_array_2017_; lean_object* v_idx_2018_; lean_object* v___x_2019_; uint8_t v___x_2020_; 
v_array_2017_ = lean_ctor_get(v_fst_2005_, 0);
v_idx_2018_ = lean_ctor_get(v_fst_2005_, 1);
v___x_2019_ = lean_byte_array_size(v_array_2017_);
v___x_2020_ = lean_nat_dec_lt(v_idx_2018_, v___x_2019_);
if (v___x_2020_ == 0)
{
lean_del_object(v___x_2009_);
v___y_1993_ = v___x_2014_;
v___y_1994_ = v_fst_2005_;
goto v___jp_1992_;
}
else
{
uint8_t v___x_2021_; uint8_t v___x_2022_; uint8_t v___x_2023_; 
v___x_2021_ = lean_byte_array_fget(v_array_2017_, v_idx_2018_);
v___x_2022_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0);
v___x_2023_ = lean_uint8_dec_eq(v___x_2021_, v___x_2022_);
if (v___x_2023_ == 0)
{
lean_object* v___x_2024_; lean_object* v___x_2026_; 
lean_dec_ref(v___x_2014_);
v___x_2024_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__2));
if (v_isShared_2010_ == 0)
{
lean_ctor_set_tag(v___x_2009_, 1);
lean_ctor_set(v___x_2009_, 1, v___x_2024_);
lean_ctor_set(v___x_2009_, 0, v_fst_2005_);
v___x_2026_ = v___x_2009_;
goto v_reusejp_2025_;
}
else
{
lean_object* v_reuseFailAlloc_2027_; 
v_reuseFailAlloc_2027_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2027_, 0, v_fst_2005_);
lean_ctor_set(v_reuseFailAlloc_2027_, 1, v___x_2024_);
v___x_2026_ = v_reuseFailAlloc_2027_;
goto v_reusejp_2025_;
}
v_reusejp_2025_:
{
return v___x_2026_;
}
}
else
{
lean_del_object(v___x_2009_);
v___y_1993_ = v___x_2014_;
v___y_1994_ = v_fst_2005_;
goto v___jp_1992_;
}
}
}
}
v___jp_2030_:
{
uint8_t v___x_2032_; 
v___x_2032_ = lean_nat_dec_le(v___x_2028_, v___x_2029_);
if (v___x_2032_ == 0)
{
lean_dec(v___x_2028_);
v_lower_2012_ = v___y_2031_;
v_upper_2013_ = v___x_2029_;
goto v___jp_2011_;
}
else
{
v_lower_2012_ = v___y_2031_;
v_upper_2013_ = v___x_2028_;
goto v___jp_2011_;
}
}
}
}
else
{
lean_object* v_fst_2035_; lean_object* v___x_2037_; uint8_t v_isShared_2038_; uint8_t v_isSharedCheck_2043_; 
lean_dec_ref(v___x_2000_);
lean_dec_ref(v_a_1991_);
v_fst_2035_ = lean_ctor_get(v_snd_2001_, 0);
v_isSharedCheck_2043_ = !lean_is_exclusive(v_snd_2001_);
if (v_isSharedCheck_2043_ == 0)
{
lean_object* v_unused_2044_; 
v_unused_2044_ = lean_ctor_get(v_snd_2001_, 1);
lean_dec(v_unused_2044_);
v___x_2037_ = v_snd_2001_;
v_isShared_2038_ = v_isSharedCheck_2043_;
goto v_resetjp_2036_;
}
else
{
lean_inc(v_fst_2035_);
lean_dec(v_snd_2001_);
v___x_2037_ = lean_box(0);
v_isShared_2038_ = v_isSharedCheck_2043_;
goto v_resetjp_2036_;
}
v_resetjp_2036_:
{
lean_object* v___x_2039_; lean_object* v___x_2041_; 
v___x_2039_ = lean_box(0);
if (v_isShared_2038_ == 0)
{
lean_ctor_set_tag(v___x_2037_, 1);
lean_ctor_set(v___x_2037_, 1, v___x_2039_);
v___x_2041_ = v___x_2037_;
goto v_reusejp_2040_;
}
else
{
lean_object* v_reuseFailAlloc_2042_; 
v_reuseFailAlloc_2042_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2042_, 0, v_fst_2035_);
lean_ctor_set(v_reuseFailAlloc_2042_, 1, v___x_2039_);
v___x_2041_ = v_reuseFailAlloc_2042_;
goto v_reusejp_2040_;
}
v_reusejp_2040_:
{
return v___x_2041_;
}
}
}
v___jp_1992_:
{
lean_object* v___x_1995_; lean_object* v___x_1996_; 
v___x_1995_ = l_ByteSlice_toByteArray(v___y_1993_);
v___x_1996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1996_, 0, v___y_1994_);
lean_ctor_set(v___x_1996_, 1, v___x_1995_);
return v___x_1996_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___boxed(lean_object* v_limits_2045_, lean_object* v_a_2046_){
_start:
{
lean_object* v_res_2047_; 
v_res_2047_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI(v_limits_2045_, v_a_2046_);
lean_dec_ref(v_limits_2045_);
return v_res_2047_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0(lean_object* v___x_2051_, lean_object* v___y_2052_){
_start:
{
lean_object* v___x_2053_; 
v___x_2053_ = l_Std_Http_URI_Parser_parseRequestTarget(v___x_2051_, v___y_2052_);
if (lean_obj_tag(v___x_2053_) == 0)
{
lean_object* v_pos_2054_; lean_object* v_array_2055_; lean_object* v_idx_2056_; lean_object* v___x_2057_; uint8_t v___x_2058_; 
v_pos_2054_ = lean_ctor_get(v___x_2053_, 0);
lean_inc(v_pos_2054_);
v_array_2055_ = lean_ctor_get(v_pos_2054_, 0);
v_idx_2056_ = lean_ctor_get(v_pos_2054_, 1);
v___x_2057_ = lean_byte_array_size(v_array_2055_);
v___x_2058_ = lean_nat_dec_lt(v_idx_2056_, v___x_2057_);
if (v___x_2058_ == 0)
{
lean_dec(v_pos_2054_);
return v___x_2053_;
}
else
{
lean_object* v___x_2060_; uint8_t v_isShared_2061_; uint8_t v_isSharedCheck_2066_; 
v_isSharedCheck_2066_ = !lean_is_exclusive(v___x_2053_);
if (v_isSharedCheck_2066_ == 0)
{
lean_object* v_unused_2067_; lean_object* v_unused_2068_; 
v_unused_2067_ = lean_ctor_get(v___x_2053_, 1);
lean_dec(v_unused_2067_);
v_unused_2068_ = lean_ctor_get(v___x_2053_, 0);
lean_dec(v_unused_2068_);
v___x_2060_ = v___x_2053_;
v_isShared_2061_ = v_isSharedCheck_2066_;
goto v_resetjp_2059_;
}
else
{
lean_dec(v___x_2053_);
v___x_2060_ = lean_box(0);
v_isShared_2061_ = v_isSharedCheck_2066_;
goto v_resetjp_2059_;
}
v_resetjp_2059_:
{
lean_object* v___x_2062_; lean_object* v___x_2064_; 
v___x_2062_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__1));
if (v_isShared_2061_ == 0)
{
lean_ctor_set_tag(v___x_2060_, 1);
lean_ctor_set(v___x_2060_, 1, v___x_2062_);
v___x_2064_ = v___x_2060_;
goto v_reusejp_2063_;
}
else
{
lean_object* v_reuseFailAlloc_2065_; 
v_reuseFailAlloc_2065_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2065_, 0, v_pos_2054_);
lean_ctor_set(v_reuseFailAlloc_2065_, 1, v___x_2062_);
v___x_2064_ = v_reuseFailAlloc_2065_;
goto v_reusejp_2063_;
}
v_reusejp_2063_:
{
return v___x_2064_;
}
}
}
}
else
{
return v___x_2053_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody(lean_object* v_limits_2079_, lean_object* v_a_2080_){
_start:
{
lean_object* v___y_2082_; lean_object* v_pos_2083_; lean_object* v_res_2084_; lean_object* v_pos_2088_; lean_object* v_res_2089_; lean_object* v___x_2128_; 
v___x_2128_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI(v_limits_2079_, v_a_2080_);
if (lean_obj_tag(v___x_2128_) == 0)
{
lean_object* v_pos_2129_; lean_object* v_res_2130_; lean_object* v___x_2132_; uint8_t v_isShared_2133_; uint8_t v_isSharedCheck_2160_; 
v_pos_2129_ = lean_ctor_get(v___x_2128_, 0);
v_res_2130_ = lean_ctor_get(v___x_2128_, 1);
v_isSharedCheck_2160_ = !lean_is_exclusive(v___x_2128_);
if (v_isSharedCheck_2160_ == 0)
{
v___x_2132_ = v___x_2128_;
v_isShared_2133_ = v_isSharedCheck_2160_;
goto v_resetjp_2131_;
}
else
{
lean_inc(v_res_2130_);
lean_inc(v_pos_2129_);
lean_dec(v___x_2128_);
v___x_2132_ = lean_box(0);
v_isShared_2133_ = v_isSharedCheck_2160_;
goto v_resetjp_2131_;
}
v_resetjp_2131_:
{
lean_object* v_array_2134_; lean_object* v_idx_2135_; lean_object* v___x_2136_; uint8_t v___x_2137_; 
v_array_2134_ = lean_ctor_get(v_pos_2129_, 0);
v_idx_2135_ = lean_ctor_get(v_pos_2129_, 1);
v___x_2136_ = lean_byte_array_size(v_array_2134_);
v___x_2137_ = lean_nat_dec_lt(v_idx_2135_, v___x_2136_);
if (v___x_2137_ == 0)
{
lean_object* v___x_2138_; lean_object* v___x_2140_; 
lean_dec(v_res_2130_);
v___x_2138_ = lean_box(0);
if (v_isShared_2133_ == 0)
{
lean_ctor_set_tag(v___x_2132_, 1);
lean_ctor_set(v___x_2132_, 1, v___x_2138_);
v___x_2140_ = v___x_2132_;
goto v_reusejp_2139_;
}
else
{
lean_object* v_reuseFailAlloc_2141_; 
v_reuseFailAlloc_2141_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2141_, 0, v_pos_2129_);
lean_ctor_set(v_reuseFailAlloc_2141_, 1, v___x_2138_);
v___x_2140_ = v_reuseFailAlloc_2141_;
goto v_reusejp_2139_;
}
v_reusejp_2139_:
{
return v___x_2140_;
}
}
else
{
uint8_t v___x_2142_; uint8_t v_got_2143_; uint8_t v___x_2144_; 
v___x_2142_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0);
v_got_2143_ = lean_byte_array_fget(v_array_2134_, v_idx_2135_);
v___x_2144_ = lean_uint8_dec_eq(v_got_2143_, v___x_2142_);
if (v___x_2144_ == 0)
{
lean_object* v___x_2145_; lean_object* v___x_2147_; 
lean_dec(v_res_2130_);
v___x_2145_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7);
if (v_isShared_2133_ == 0)
{
lean_ctor_set_tag(v___x_2132_, 1);
lean_ctor_set(v___x_2132_, 1, v___x_2145_);
v___x_2147_ = v___x_2132_;
goto v_reusejp_2146_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v_pos_2129_);
lean_ctor_set(v_reuseFailAlloc_2148_, 1, v___x_2145_);
v___x_2147_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2146_;
}
v_reusejp_2146_:
{
return v___x_2147_;
}
}
else
{
lean_object* v___x_2150_; uint8_t v_isShared_2151_; uint8_t v_isSharedCheck_2157_; 
lean_inc(v_idx_2135_);
lean_inc_ref(v_array_2134_);
lean_del_object(v___x_2132_);
v_isSharedCheck_2157_ = !lean_is_exclusive(v_pos_2129_);
if (v_isSharedCheck_2157_ == 0)
{
lean_object* v_unused_2158_; lean_object* v_unused_2159_; 
v_unused_2158_ = lean_ctor_get(v_pos_2129_, 1);
lean_dec(v_unused_2158_);
v_unused_2159_ = lean_ctor_get(v_pos_2129_, 0);
lean_dec(v_unused_2159_);
v___x_2150_ = v_pos_2129_;
v_isShared_2151_ = v_isSharedCheck_2157_;
goto v_resetjp_2149_;
}
else
{
lean_dec(v_pos_2129_);
v___x_2150_ = lean_box(0);
v_isShared_2151_ = v_isSharedCheck_2157_;
goto v_resetjp_2149_;
}
v_resetjp_2149_:
{
lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2155_; 
v___x_2152_ = lean_unsigned_to_nat(1u);
v___x_2153_ = lean_nat_add(v_idx_2135_, v___x_2152_);
lean_dec(v_idx_2135_);
if (v_isShared_2151_ == 0)
{
lean_ctor_set(v___x_2150_, 1, v___x_2153_);
v___x_2155_ = v___x_2150_;
goto v_reusejp_2154_;
}
else
{
lean_object* v_reuseFailAlloc_2156_; 
v_reuseFailAlloc_2156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2156_, 0, v_array_2134_);
lean_ctor_set(v_reuseFailAlloc_2156_, 1, v___x_2153_);
v___x_2155_ = v_reuseFailAlloc_2156_;
goto v_reusejp_2154_;
}
v_reusejp_2154_:
{
v_pos_2088_ = v___x_2155_;
v_res_2089_ = v_res_2130_;
goto v___jp_2087_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v___x_2128_) == 0)
{
lean_object* v_pos_2161_; lean_object* v_res_2162_; 
v_pos_2161_ = lean_ctor_get(v___x_2128_, 0);
lean_inc(v_pos_2161_);
v_res_2162_ = lean_ctor_get(v___x_2128_, 1);
lean_inc(v_res_2162_);
lean_dec_ref_known(v___x_2128_, 2);
v_pos_2088_ = v_pos_2161_;
v_res_2089_ = v_res_2162_;
goto v___jp_2087_;
}
else
{
lean_object* v_pos_2163_; lean_object* v_err_2164_; lean_object* v___x_2166_; uint8_t v_isShared_2167_; uint8_t v_isSharedCheck_2171_; 
v_pos_2163_ = lean_ctor_get(v___x_2128_, 0);
v_err_2164_ = lean_ctor_get(v___x_2128_, 1);
v_isSharedCheck_2171_ = !lean_is_exclusive(v___x_2128_);
if (v_isSharedCheck_2171_ == 0)
{
v___x_2166_ = v___x_2128_;
v_isShared_2167_ = v_isSharedCheck_2171_;
goto v_resetjp_2165_;
}
else
{
lean_inc(v_err_2164_);
lean_inc(v_pos_2163_);
lean_dec(v___x_2128_);
v___x_2166_ = lean_box(0);
v_isShared_2167_ = v_isSharedCheck_2171_;
goto v_resetjp_2165_;
}
v_resetjp_2165_:
{
lean_object* v___x_2169_; 
if (v_isShared_2167_ == 0)
{
v___x_2169_ = v___x_2166_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v_pos_2163_);
lean_ctor_set(v_reuseFailAlloc_2170_, 1, v_err_2164_);
v___x_2169_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
return v___x_2169_;
}
}
}
}
v___jp_2081_:
{
lean_object* v___x_2085_; lean_object* v___x_2086_; 
v___x_2085_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2085_, 0, v___y_2082_);
lean_ctor_set(v___x_2085_, 1, v_res_2084_);
v___x_2086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2086_, 0, v_pos_2083_);
lean_ctor_set(v___x_2086_, 1, v___x_2085_);
return v___x_2086_;
}
v___jp_2087_:
{
lean_object* v___f_2090_; lean_object* v___x_2091_; 
v___f_2090_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___closed__1));
v___x_2091_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_2090_, v_res_2089_);
if (lean_obj_tag(v___x_2091_) == 0)
{
lean_object* v_a_2092_; lean_object* v___x_2094_; uint8_t v_isShared_2095_; uint8_t v_isSharedCheck_2100_; 
v_a_2092_ = lean_ctor_get(v___x_2091_, 0);
v_isSharedCheck_2100_ = !lean_is_exclusive(v___x_2091_);
if (v_isSharedCheck_2100_ == 0)
{
v___x_2094_ = v___x_2091_;
v_isShared_2095_ = v_isSharedCheck_2100_;
goto v_resetjp_2093_;
}
else
{
lean_inc(v_a_2092_);
lean_dec(v___x_2091_);
v___x_2094_ = lean_box(0);
v_isShared_2095_ = v_isSharedCheck_2100_;
goto v_resetjp_2093_;
}
v_resetjp_2093_:
{
lean_object* v___x_2097_; 
if (v_isShared_2095_ == 0)
{
lean_ctor_set_tag(v___x_2094_, 1);
v___x_2097_ = v___x_2094_;
goto v_reusejp_2096_;
}
else
{
lean_object* v_reuseFailAlloc_2099_; 
v_reuseFailAlloc_2099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2099_, 0, v_a_2092_);
v___x_2097_ = v_reuseFailAlloc_2099_;
goto v_reusejp_2096_;
}
v_reusejp_2096_:
{
lean_object* v___x_2098_; 
v___x_2098_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2098_, 0, v_pos_2088_);
lean_ctor_set(v___x_2098_, 1, v___x_2097_);
return v___x_2098_;
}
}
}
else
{
lean_object* v_a_2101_; lean_object* v___x_2102_; 
v_a_2101_ = lean_ctor_get(v___x_2091_, 0);
lean_inc(v_a_2101_);
lean_dec_ref_known(v___x_2091_, 1);
v___x_2102_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(v_pos_2088_);
if (lean_obj_tag(v___x_2102_) == 0)
{
lean_object* v_pos_2103_; lean_object* v_res_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; 
v_pos_2103_ = lean_ctor_get(v___x_2102_, 0);
lean_inc(v_pos_2103_);
v_res_2104_ = lean_ctor_get(v___x_2102_, 1);
lean_inc(v_res_2104_);
lean_dec_ref_known(v___x_2102_, 2);
v___x_2105_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_2106_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_2105_, v_pos_2103_);
if (lean_obj_tag(v___x_2106_) == 0)
{
lean_object* v_pos_2107_; 
v_pos_2107_ = lean_ctor_get(v___x_2106_, 0);
lean_inc(v_pos_2107_);
lean_dec_ref_known(v___x_2106_, 2);
v___y_2082_ = v_a_2101_;
v_pos_2083_ = v_pos_2107_;
v_res_2084_ = v_res_2104_;
goto v___jp_2081_;
}
else
{
lean_object* v_pos_2108_; lean_object* v_err_2109_; lean_object* v___x_2111_; uint8_t v_isShared_2112_; uint8_t v_isSharedCheck_2116_; 
lean_dec(v_res_2104_);
lean_dec(v_a_2101_);
v_pos_2108_ = lean_ctor_get(v___x_2106_, 0);
v_err_2109_ = lean_ctor_get(v___x_2106_, 1);
v_isSharedCheck_2116_ = !lean_is_exclusive(v___x_2106_);
if (v_isSharedCheck_2116_ == 0)
{
v___x_2111_ = v___x_2106_;
v_isShared_2112_ = v_isSharedCheck_2116_;
goto v_resetjp_2110_;
}
else
{
lean_inc(v_err_2109_);
lean_inc(v_pos_2108_);
lean_dec(v___x_2106_);
v___x_2111_ = lean_box(0);
v_isShared_2112_ = v_isSharedCheck_2116_;
goto v_resetjp_2110_;
}
v_resetjp_2110_:
{
lean_object* v___x_2114_; 
if (v_isShared_2112_ == 0)
{
v___x_2114_ = v___x_2111_;
goto v_reusejp_2113_;
}
else
{
lean_object* v_reuseFailAlloc_2115_; 
v_reuseFailAlloc_2115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2115_, 0, v_pos_2108_);
lean_ctor_set(v_reuseFailAlloc_2115_, 1, v_err_2109_);
v___x_2114_ = v_reuseFailAlloc_2115_;
goto v_reusejp_2113_;
}
v_reusejp_2113_:
{
return v___x_2114_;
}
}
}
}
else
{
if (lean_obj_tag(v___x_2102_) == 0)
{
lean_object* v_pos_2117_; lean_object* v_res_2118_; 
v_pos_2117_ = lean_ctor_get(v___x_2102_, 0);
lean_inc(v_pos_2117_);
v_res_2118_ = lean_ctor_get(v___x_2102_, 1);
lean_inc(v_res_2118_);
lean_dec_ref_known(v___x_2102_, 2);
v___y_2082_ = v_a_2101_;
v_pos_2083_ = v_pos_2117_;
v_res_2084_ = v_res_2118_;
goto v___jp_2081_;
}
else
{
lean_object* v_pos_2119_; lean_object* v_err_2120_; lean_object* v___x_2122_; uint8_t v_isShared_2123_; uint8_t v_isSharedCheck_2127_; 
lean_dec(v_a_2101_);
v_pos_2119_ = lean_ctor_get(v___x_2102_, 0);
v_err_2120_ = lean_ctor_get(v___x_2102_, 1);
v_isSharedCheck_2127_ = !lean_is_exclusive(v___x_2102_);
if (v_isSharedCheck_2127_ == 0)
{
v___x_2122_ = v___x_2102_;
v_isShared_2123_ = v_isSharedCheck_2127_;
goto v_resetjp_2121_;
}
else
{
lean_inc(v_err_2120_);
lean_inc(v_pos_2119_);
lean_dec(v___x_2102_);
v___x_2122_ = lean_box(0);
v_isShared_2123_ = v_isSharedCheck_2127_;
goto v_resetjp_2121_;
}
v_resetjp_2121_:
{
lean_object* v___x_2125_; 
if (v_isShared_2123_ == 0)
{
v___x_2125_ = v___x_2122_;
goto v_reusejp_2124_;
}
else
{
lean_object* v_reuseFailAlloc_2126_; 
v_reuseFailAlloc_2126_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2126_, 0, v_pos_2119_);
lean_ctor_set(v_reuseFailAlloc_2126_, 1, v_err_2120_);
v___x_2125_ = v_reuseFailAlloc_2126_;
goto v_reusejp_2124_;
}
v_reusejp_2124_:
{
return v___x_2125_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___boxed(lean_object* v_limits_2172_, lean_object* v_a_2173_){
_start:
{
lean_object* v_res_2174_; 
v_res_2174_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody(v_limits_2172_, v_a_2173_);
lean_dec_ref(v_limits_2172_);
return v_res_2174_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLine(lean_object* v_limits_2178_, lean_object* v_a_2179_){
_start:
{
lean_object* v___y_2181_; lean_object* v___y_2185_; lean_object* v___y_2186_; uint8_t v___y_2187_; uint8_t v___y_2188_; lean_object* v___y_2189_; lean_object* v_pos_2197_; uint8_t v_res_2198_; lean_object* v___x_2229_; 
v___x_2229_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines(v_limits_2178_, v_a_2179_);
if (lean_obj_tag(v___x_2229_) == 0)
{
lean_object* v_pos_2230_; lean_object* v___x_2231_; 
v_pos_2230_ = lean_ctor_get(v___x_2229_, 0);
lean_inc(v_pos_2230_);
lean_dec_ref_known(v___x_2229_, 2);
v___x_2231_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod(v_pos_2230_);
if (lean_obj_tag(v___x_2231_) == 0)
{
lean_object* v_pos_2232_; lean_object* v_res_2233_; lean_object* v___x_2235_; uint8_t v_isShared_2236_; uint8_t v_isSharedCheck_2264_; 
v_pos_2232_ = lean_ctor_get(v___x_2231_, 0);
v_res_2233_ = lean_ctor_get(v___x_2231_, 1);
v_isSharedCheck_2264_ = !lean_is_exclusive(v___x_2231_);
if (v_isSharedCheck_2264_ == 0)
{
v___x_2235_ = v___x_2231_;
v_isShared_2236_ = v_isSharedCheck_2264_;
goto v_resetjp_2234_;
}
else
{
lean_inc(v_res_2233_);
lean_inc(v_pos_2232_);
lean_dec(v___x_2231_);
v___x_2235_ = lean_box(0);
v_isShared_2236_ = v_isSharedCheck_2264_;
goto v_resetjp_2234_;
}
v_resetjp_2234_:
{
lean_object* v_array_2237_; lean_object* v_idx_2238_; lean_object* v___x_2239_; uint8_t v___x_2240_; 
v_array_2237_ = lean_ctor_get(v_pos_2232_, 0);
v_idx_2238_ = lean_ctor_get(v_pos_2232_, 1);
v___x_2239_ = lean_byte_array_size(v_array_2237_);
v___x_2240_ = lean_nat_dec_lt(v_idx_2238_, v___x_2239_);
if (v___x_2240_ == 0)
{
lean_object* v___x_2241_; lean_object* v___x_2243_; 
lean_dec(v_res_2233_);
v___x_2241_ = lean_box(0);
if (v_isShared_2236_ == 0)
{
lean_ctor_set_tag(v___x_2235_, 1);
lean_ctor_set(v___x_2235_, 1, v___x_2241_);
v___x_2243_ = v___x_2235_;
goto v_reusejp_2242_;
}
else
{
lean_object* v_reuseFailAlloc_2244_; 
v_reuseFailAlloc_2244_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2244_, 0, v_pos_2232_);
lean_ctor_set(v_reuseFailAlloc_2244_, 1, v___x_2241_);
v___x_2243_ = v_reuseFailAlloc_2244_;
goto v_reusejp_2242_;
}
v_reusejp_2242_:
{
return v___x_2243_;
}
}
else
{
uint8_t v___x_2245_; uint8_t v_got_2246_; uint8_t v___x_2247_; 
v___x_2245_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0);
v_got_2246_ = lean_byte_array_fget(v_array_2237_, v_idx_2238_);
v___x_2247_ = lean_uint8_dec_eq(v_got_2246_, v___x_2245_);
if (v___x_2247_ == 0)
{
lean_object* v___x_2248_; lean_object* v___x_2250_; 
lean_dec(v_res_2233_);
v___x_2248_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7);
if (v_isShared_2236_ == 0)
{
lean_ctor_set_tag(v___x_2235_, 1);
lean_ctor_set(v___x_2235_, 1, v___x_2248_);
v___x_2250_ = v___x_2235_;
goto v_reusejp_2249_;
}
else
{
lean_object* v_reuseFailAlloc_2251_; 
v_reuseFailAlloc_2251_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2251_, 0, v_pos_2232_);
lean_ctor_set(v_reuseFailAlloc_2251_, 1, v___x_2248_);
v___x_2250_ = v_reuseFailAlloc_2251_;
goto v_reusejp_2249_;
}
v_reusejp_2249_:
{
return v___x_2250_;
}
}
else
{
lean_object* v___x_2253_; uint8_t v_isShared_2254_; uint8_t v_isSharedCheck_2261_; 
lean_inc(v_idx_2238_);
lean_inc_ref(v_array_2237_);
lean_del_object(v___x_2235_);
v_isSharedCheck_2261_ = !lean_is_exclusive(v_pos_2232_);
if (v_isSharedCheck_2261_ == 0)
{
lean_object* v_unused_2262_; lean_object* v_unused_2263_; 
v_unused_2262_ = lean_ctor_get(v_pos_2232_, 1);
lean_dec(v_unused_2262_);
v_unused_2263_ = lean_ctor_get(v_pos_2232_, 0);
lean_dec(v_unused_2263_);
v___x_2253_ = v_pos_2232_;
v_isShared_2254_ = v_isSharedCheck_2261_;
goto v_resetjp_2252_;
}
else
{
lean_dec(v_pos_2232_);
v___x_2253_ = lean_box(0);
v_isShared_2254_ = v_isSharedCheck_2261_;
goto v_resetjp_2252_;
}
v_resetjp_2252_:
{
lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2258_; 
v___x_2255_ = lean_unsigned_to_nat(1u);
v___x_2256_ = lean_nat_add(v_idx_2238_, v___x_2255_);
lean_dec(v_idx_2238_);
if (v_isShared_2254_ == 0)
{
lean_ctor_set(v___x_2253_, 1, v___x_2256_);
v___x_2258_ = v___x_2253_;
goto v_reusejp_2257_;
}
else
{
lean_object* v_reuseFailAlloc_2260_; 
v_reuseFailAlloc_2260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2260_, 0, v_array_2237_);
lean_ctor_set(v_reuseFailAlloc_2260_, 1, v___x_2256_);
v___x_2258_ = v_reuseFailAlloc_2260_;
goto v_reusejp_2257_;
}
v_reusejp_2257_:
{
uint8_t v___x_2259_; 
v___x_2259_ = lean_unbox(v_res_2233_);
lean_dec(v_res_2233_);
v_pos_2197_ = v___x_2258_;
v_res_2198_ = v___x_2259_;
goto v___jp_2196_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v___x_2231_) == 0)
{
lean_object* v_pos_2265_; lean_object* v_res_2266_; uint8_t v___x_2267_; 
v_pos_2265_ = lean_ctor_get(v___x_2231_, 0);
lean_inc(v_pos_2265_);
v_res_2266_ = lean_ctor_get(v___x_2231_, 1);
lean_inc(v_res_2266_);
lean_dec_ref_known(v___x_2231_, 2);
v___x_2267_ = lean_unbox(v_res_2266_);
lean_dec(v_res_2266_);
v_pos_2197_ = v_pos_2265_;
v_res_2198_ = v___x_2267_;
goto v___jp_2196_;
}
else
{
lean_object* v_pos_2268_; lean_object* v_err_2269_; lean_object* v___x_2271_; uint8_t v_isShared_2272_; uint8_t v_isSharedCheck_2276_; 
v_pos_2268_ = lean_ctor_get(v___x_2231_, 0);
v_err_2269_ = lean_ctor_get(v___x_2231_, 1);
v_isSharedCheck_2276_ = !lean_is_exclusive(v___x_2231_);
if (v_isSharedCheck_2276_ == 0)
{
v___x_2271_ = v___x_2231_;
v_isShared_2272_ = v_isSharedCheck_2276_;
goto v_resetjp_2270_;
}
else
{
lean_inc(v_err_2269_);
lean_inc(v_pos_2268_);
lean_dec(v___x_2231_);
v___x_2271_ = lean_box(0);
v_isShared_2272_ = v_isSharedCheck_2276_;
goto v_resetjp_2270_;
}
v_resetjp_2270_:
{
lean_object* v___x_2274_; 
if (v_isShared_2272_ == 0)
{
v___x_2274_ = v___x_2271_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2275_; 
v_reuseFailAlloc_2275_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2275_, 0, v_pos_2268_);
lean_ctor_set(v_reuseFailAlloc_2275_, 1, v_err_2269_);
v___x_2274_ = v_reuseFailAlloc_2275_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
return v___x_2274_;
}
}
}
}
}
else
{
lean_object* v_pos_2277_; lean_object* v_err_2278_; lean_object* v___x_2280_; uint8_t v_isShared_2281_; uint8_t v_isSharedCheck_2285_; 
v_pos_2277_ = lean_ctor_get(v___x_2229_, 0);
v_err_2278_ = lean_ctor_get(v___x_2229_, 1);
v_isSharedCheck_2285_ = !lean_is_exclusive(v___x_2229_);
if (v_isSharedCheck_2285_ == 0)
{
v___x_2280_ = v___x_2229_;
v_isShared_2281_ = v_isSharedCheck_2285_;
goto v_resetjp_2279_;
}
else
{
lean_inc(v_err_2278_);
lean_inc(v_pos_2277_);
lean_dec(v___x_2229_);
v___x_2280_ = lean_box(0);
v_isShared_2281_ = v_isSharedCheck_2285_;
goto v_resetjp_2279_;
}
v_resetjp_2279_:
{
lean_object* v___x_2283_; 
if (v_isShared_2281_ == 0)
{
v___x_2283_ = v___x_2280_;
goto v_reusejp_2282_;
}
else
{
lean_object* v_reuseFailAlloc_2284_; 
v_reuseFailAlloc_2284_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2284_, 0, v_pos_2277_);
lean_ctor_set(v_reuseFailAlloc_2284_, 1, v_err_2278_);
v___x_2283_ = v_reuseFailAlloc_2284_;
goto v_reusejp_2282_;
}
v_reusejp_2282_:
{
return v___x_2283_;
}
}
}
v___jp_2180_:
{
lean_object* v___x_2182_; lean_object* v___x_2183_; 
v___x_2182_ = ((lean_object*)(l_Std_Http_Protocol_H1_parseRequestLine___closed__1));
v___x_2183_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2183_, 0, v___y_2181_);
lean_ctor_set(v___x_2183_, 1, v___x_2182_);
return v___x_2183_;
}
v___jp_2184_:
{
if (v___y_2187_ == 0)
{
lean_dec(v___y_2189_);
lean_dec(v___y_2186_);
v___y_2181_ = v___y_2185_;
goto v___jp_2180_;
}
else
{
lean_object* v___x_2190_; uint8_t v___x_2191_; 
v___x_2190_ = lean_unsigned_to_nat(0u);
v___x_2191_ = lean_nat_dec_eq(v___y_2186_, v___x_2190_);
lean_dec(v___y_2186_);
if (v___x_2191_ == 0)
{
lean_dec(v___y_2189_);
v___y_2181_ = v___y_2185_;
goto v___jp_2180_;
}
else
{
uint8_t v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; 
v___x_2192_ = 0;
v___x_2193_ = l_Std_Http_Headers_empty;
v___x_2194_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_2194_, 0, v___y_2189_);
lean_ctor_set(v___x_2194_, 1, v___x_2193_);
lean_ctor_set_uint8(v___x_2194_, sizeof(void*)*2, v___y_2188_);
lean_ctor_set_uint8(v___x_2194_, sizeof(void*)*2 + 1, v___x_2192_);
v___x_2195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2195_, 0, v___y_2185_);
lean_ctor_set(v___x_2195_, 1, v___x_2194_);
return v___x_2195_;
}
}
}
v___jp_2196_:
{
lean_object* v___x_2199_; 
v___x_2199_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody(v_limits_2178_, v_pos_2197_);
if (lean_obj_tag(v___x_2199_) == 0)
{
lean_object* v_res_2200_; lean_object* v_snd_2201_; lean_object* v_pos_2202_; lean_object* v___x_2204_; uint8_t v_isShared_2205_; uint8_t v_isSharedCheck_2218_; 
v_res_2200_ = lean_ctor_get(v___x_2199_, 1);
lean_inc(v_res_2200_);
v_snd_2201_ = lean_ctor_get(v_res_2200_, 1);
lean_inc(v_snd_2201_);
v_pos_2202_ = lean_ctor_get(v___x_2199_, 0);
v_isSharedCheck_2218_ = !lean_is_exclusive(v___x_2199_);
if (v_isSharedCheck_2218_ == 0)
{
lean_object* v_unused_2219_; 
v_unused_2219_ = lean_ctor_get(v___x_2199_, 1);
lean_dec(v_unused_2219_);
v___x_2204_ = v___x_2199_;
v_isShared_2205_ = v_isSharedCheck_2218_;
goto v_resetjp_2203_;
}
else
{
lean_inc(v_pos_2202_);
lean_dec(v___x_2199_);
v___x_2204_ = lean_box(0);
v_isShared_2205_ = v_isSharedCheck_2218_;
goto v_resetjp_2203_;
}
v_resetjp_2203_:
{
lean_object* v_fst_2206_; lean_object* v_fst_2207_; lean_object* v_snd_2208_; lean_object* v___x_2209_; uint8_t v___x_2210_; 
v_fst_2206_ = lean_ctor_get(v_res_2200_, 0);
lean_inc(v_fst_2206_);
lean_dec(v_res_2200_);
v_fst_2207_ = lean_ctor_get(v_snd_2201_, 0);
lean_inc(v_fst_2207_);
v_snd_2208_ = lean_ctor_get(v_snd_2201_, 1);
lean_inc(v_snd_2208_);
lean_dec(v_snd_2201_);
v___x_2209_ = lean_unsigned_to_nat(1u);
v___x_2210_ = lean_nat_dec_eq(v_fst_2207_, v___x_2209_);
lean_dec(v_fst_2207_);
if (v___x_2210_ == 0)
{
lean_del_object(v___x_2204_);
v___y_2185_ = v_pos_2202_;
v___y_2186_ = v_snd_2208_;
v___y_2187_ = v___x_2210_;
v___y_2188_ = v_res_2198_;
v___y_2189_ = v_fst_2206_;
goto v___jp_2184_;
}
else
{
uint8_t v___x_2211_; 
v___x_2211_ = lean_nat_dec_eq(v_snd_2208_, v___x_2209_);
if (v___x_2211_ == 0)
{
lean_del_object(v___x_2204_);
v___y_2185_ = v_pos_2202_;
v___y_2186_ = v_snd_2208_;
v___y_2187_ = v___x_2210_;
v___y_2188_ = v_res_2198_;
v___y_2189_ = v_fst_2206_;
goto v___jp_2184_;
}
else
{
uint8_t v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2216_; 
lean_dec(v_snd_2208_);
v___x_2212_ = 1;
v___x_2213_ = l_Std_Http_Headers_empty;
v___x_2214_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_2214_, 0, v_fst_2206_);
lean_ctor_set(v___x_2214_, 1, v___x_2213_);
lean_ctor_set_uint8(v___x_2214_, sizeof(void*)*2, v_res_2198_);
lean_ctor_set_uint8(v___x_2214_, sizeof(void*)*2 + 1, v___x_2212_);
if (v_isShared_2205_ == 0)
{
lean_ctor_set(v___x_2204_, 1, v___x_2214_);
v___x_2216_ = v___x_2204_;
goto v_reusejp_2215_;
}
else
{
lean_object* v_reuseFailAlloc_2217_; 
v_reuseFailAlloc_2217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2217_, 0, v_pos_2202_);
lean_ctor_set(v_reuseFailAlloc_2217_, 1, v___x_2214_);
v___x_2216_ = v_reuseFailAlloc_2217_;
goto v_reusejp_2215_;
}
v_reusejp_2215_:
{
return v___x_2216_;
}
}
}
}
}
else
{
lean_object* v_pos_2220_; lean_object* v_err_2221_; lean_object* v___x_2223_; uint8_t v_isShared_2224_; uint8_t v_isSharedCheck_2228_; 
v_pos_2220_ = lean_ctor_get(v___x_2199_, 0);
v_err_2221_ = lean_ctor_get(v___x_2199_, 1);
v_isSharedCheck_2228_ = !lean_is_exclusive(v___x_2199_);
if (v_isSharedCheck_2228_ == 0)
{
v___x_2223_ = v___x_2199_;
v_isShared_2224_ = v_isSharedCheck_2228_;
goto v_resetjp_2222_;
}
else
{
lean_inc(v_err_2221_);
lean_inc(v_pos_2220_);
lean_dec(v___x_2199_);
v___x_2223_ = lean_box(0);
v_isShared_2224_ = v_isSharedCheck_2228_;
goto v_resetjp_2222_;
}
v_resetjp_2222_:
{
lean_object* v___x_2226_; 
if (v_isShared_2224_ == 0)
{
v___x_2226_ = v___x_2223_;
goto v_reusejp_2225_;
}
else
{
lean_object* v_reuseFailAlloc_2227_; 
v_reuseFailAlloc_2227_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2227_, 0, v_pos_2220_);
lean_ctor_set(v_reuseFailAlloc_2227_, 1, v_err_2221_);
v___x_2226_ = v_reuseFailAlloc_2227_;
goto v_reusejp_2225_;
}
v_reusejp_2225_:
{
return v___x_2226_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLine___boxed(lean_object* v_limits_2286_, lean_object* v_a_2287_){
_start:
{
lean_object* v_res_2288_; 
v_res_2288_ = l_Std_Http_Protocol_H1_parseRequestLine(v_limits_2286_, v_a_2287_);
lean_dec_ref(v_limits_2286_);
return v_res_2288_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLineRawVersion(lean_object* v_limits_2289_, lean_object* v_a_2290_){
_start:
{
lean_object* v_pos_2292_; uint8_t v_res_2293_; lean_object* v___x_2335_; 
v___x_2335_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines(v_limits_2289_, v_a_2290_);
if (lean_obj_tag(v___x_2335_) == 0)
{
lean_object* v_pos_2336_; lean_object* v___x_2337_; 
v_pos_2336_ = lean_ctor_get(v___x_2335_, 0);
lean_inc(v_pos_2336_);
lean_dec_ref_known(v___x_2335_, 2);
v___x_2337_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod(v_pos_2336_);
if (lean_obj_tag(v___x_2337_) == 0)
{
lean_object* v_pos_2338_; lean_object* v_res_2339_; lean_object* v___x_2341_; uint8_t v_isShared_2342_; uint8_t v_isSharedCheck_2370_; 
v_pos_2338_ = lean_ctor_get(v___x_2337_, 0);
v_res_2339_ = lean_ctor_get(v___x_2337_, 1);
v_isSharedCheck_2370_ = !lean_is_exclusive(v___x_2337_);
if (v_isSharedCheck_2370_ == 0)
{
v___x_2341_ = v___x_2337_;
v_isShared_2342_ = v_isSharedCheck_2370_;
goto v_resetjp_2340_;
}
else
{
lean_inc(v_res_2339_);
lean_inc(v_pos_2338_);
lean_dec(v___x_2337_);
v___x_2341_ = lean_box(0);
v_isShared_2342_ = v_isSharedCheck_2370_;
goto v_resetjp_2340_;
}
v_resetjp_2340_:
{
lean_object* v_array_2343_; lean_object* v_idx_2344_; lean_object* v___x_2345_; uint8_t v___x_2346_; 
v_array_2343_ = lean_ctor_get(v_pos_2338_, 0);
v_idx_2344_ = lean_ctor_get(v_pos_2338_, 1);
v___x_2345_ = lean_byte_array_size(v_array_2343_);
v___x_2346_ = lean_nat_dec_lt(v_idx_2344_, v___x_2345_);
if (v___x_2346_ == 0)
{
lean_object* v___x_2347_; lean_object* v___x_2349_; 
lean_dec(v_res_2339_);
v___x_2347_ = lean_box(0);
if (v_isShared_2342_ == 0)
{
lean_ctor_set_tag(v___x_2341_, 1);
lean_ctor_set(v___x_2341_, 1, v___x_2347_);
v___x_2349_ = v___x_2341_;
goto v_reusejp_2348_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v_pos_2338_);
lean_ctor_set(v_reuseFailAlloc_2350_, 1, v___x_2347_);
v___x_2349_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2348_;
}
v_reusejp_2348_:
{
return v___x_2349_;
}
}
else
{
uint8_t v___x_2351_; uint8_t v_got_2352_; uint8_t v___x_2353_; 
v___x_2351_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0);
v_got_2352_ = lean_byte_array_fget(v_array_2343_, v_idx_2344_);
v___x_2353_ = lean_uint8_dec_eq(v_got_2352_, v___x_2351_);
if (v___x_2353_ == 0)
{
lean_object* v___x_2354_; lean_object* v___x_2356_; 
lean_dec(v_res_2339_);
v___x_2354_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7);
if (v_isShared_2342_ == 0)
{
lean_ctor_set_tag(v___x_2341_, 1);
lean_ctor_set(v___x_2341_, 1, v___x_2354_);
v___x_2356_ = v___x_2341_;
goto v_reusejp_2355_;
}
else
{
lean_object* v_reuseFailAlloc_2357_; 
v_reuseFailAlloc_2357_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2357_, 0, v_pos_2338_);
lean_ctor_set(v_reuseFailAlloc_2357_, 1, v___x_2354_);
v___x_2356_ = v_reuseFailAlloc_2357_;
goto v_reusejp_2355_;
}
v_reusejp_2355_:
{
return v___x_2356_;
}
}
else
{
lean_object* v___x_2359_; uint8_t v_isShared_2360_; uint8_t v_isSharedCheck_2367_; 
lean_inc(v_idx_2344_);
lean_inc_ref(v_array_2343_);
lean_del_object(v___x_2341_);
v_isSharedCheck_2367_ = !lean_is_exclusive(v_pos_2338_);
if (v_isSharedCheck_2367_ == 0)
{
lean_object* v_unused_2368_; lean_object* v_unused_2369_; 
v_unused_2368_ = lean_ctor_get(v_pos_2338_, 1);
lean_dec(v_unused_2368_);
v_unused_2369_ = lean_ctor_get(v_pos_2338_, 0);
lean_dec(v_unused_2369_);
v___x_2359_ = v_pos_2338_;
v_isShared_2360_ = v_isSharedCheck_2367_;
goto v_resetjp_2358_;
}
else
{
lean_dec(v_pos_2338_);
v___x_2359_ = lean_box(0);
v_isShared_2360_ = v_isSharedCheck_2367_;
goto v_resetjp_2358_;
}
v_resetjp_2358_:
{
lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2364_; 
v___x_2361_ = lean_unsigned_to_nat(1u);
v___x_2362_ = lean_nat_add(v_idx_2344_, v___x_2361_);
lean_dec(v_idx_2344_);
if (v_isShared_2360_ == 0)
{
lean_ctor_set(v___x_2359_, 1, v___x_2362_);
v___x_2364_ = v___x_2359_;
goto v_reusejp_2363_;
}
else
{
lean_object* v_reuseFailAlloc_2366_; 
v_reuseFailAlloc_2366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2366_, 0, v_array_2343_);
lean_ctor_set(v_reuseFailAlloc_2366_, 1, v___x_2362_);
v___x_2364_ = v_reuseFailAlloc_2366_;
goto v_reusejp_2363_;
}
v_reusejp_2363_:
{
uint8_t v___x_2365_; 
v___x_2365_ = lean_unbox(v_res_2339_);
lean_dec(v_res_2339_);
v_pos_2292_ = v___x_2364_;
v_res_2293_ = v___x_2365_;
goto v___jp_2291_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v___x_2337_) == 0)
{
lean_object* v_pos_2371_; lean_object* v_res_2372_; uint8_t v___x_2373_; 
v_pos_2371_ = lean_ctor_get(v___x_2337_, 0);
lean_inc(v_pos_2371_);
v_res_2372_ = lean_ctor_get(v___x_2337_, 1);
lean_inc(v_res_2372_);
lean_dec_ref_known(v___x_2337_, 2);
v___x_2373_ = lean_unbox(v_res_2372_);
lean_dec(v_res_2372_);
v_pos_2292_ = v_pos_2371_;
v_res_2293_ = v___x_2373_;
goto v___jp_2291_;
}
else
{
lean_object* v_pos_2374_; lean_object* v_err_2375_; lean_object* v___x_2377_; uint8_t v_isShared_2378_; uint8_t v_isSharedCheck_2382_; 
v_pos_2374_ = lean_ctor_get(v___x_2337_, 0);
v_err_2375_ = lean_ctor_get(v___x_2337_, 1);
v_isSharedCheck_2382_ = !lean_is_exclusive(v___x_2337_);
if (v_isSharedCheck_2382_ == 0)
{
v___x_2377_ = v___x_2337_;
v_isShared_2378_ = v_isSharedCheck_2382_;
goto v_resetjp_2376_;
}
else
{
lean_inc(v_err_2375_);
lean_inc(v_pos_2374_);
lean_dec(v___x_2337_);
v___x_2377_ = lean_box(0);
v_isShared_2378_ = v_isSharedCheck_2382_;
goto v_resetjp_2376_;
}
v_resetjp_2376_:
{
lean_object* v___x_2380_; 
if (v_isShared_2378_ == 0)
{
v___x_2380_ = v___x_2377_;
goto v_reusejp_2379_;
}
else
{
lean_object* v_reuseFailAlloc_2381_; 
v_reuseFailAlloc_2381_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2381_, 0, v_pos_2374_);
lean_ctor_set(v_reuseFailAlloc_2381_, 1, v_err_2375_);
v___x_2380_ = v_reuseFailAlloc_2381_;
goto v_reusejp_2379_;
}
v_reusejp_2379_:
{
return v___x_2380_;
}
}
}
}
}
else
{
lean_object* v_pos_2383_; lean_object* v_err_2384_; lean_object* v___x_2386_; uint8_t v_isShared_2387_; uint8_t v_isSharedCheck_2391_; 
v_pos_2383_ = lean_ctor_get(v___x_2335_, 0);
v_err_2384_ = lean_ctor_get(v___x_2335_, 1);
v_isSharedCheck_2391_ = !lean_is_exclusive(v___x_2335_);
if (v_isSharedCheck_2391_ == 0)
{
v___x_2386_ = v___x_2335_;
v_isShared_2387_ = v_isSharedCheck_2391_;
goto v_resetjp_2385_;
}
else
{
lean_inc(v_err_2384_);
lean_inc(v_pos_2383_);
lean_dec(v___x_2335_);
v___x_2386_ = lean_box(0);
v_isShared_2387_ = v_isSharedCheck_2391_;
goto v_resetjp_2385_;
}
v_resetjp_2385_:
{
lean_object* v___x_2389_; 
if (v_isShared_2387_ == 0)
{
v___x_2389_ = v___x_2386_;
goto v_reusejp_2388_;
}
else
{
lean_object* v_reuseFailAlloc_2390_; 
v_reuseFailAlloc_2390_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2390_, 0, v_pos_2383_);
lean_ctor_set(v_reuseFailAlloc_2390_, 1, v_err_2384_);
v___x_2389_ = v_reuseFailAlloc_2390_;
goto v_reusejp_2388_;
}
v_reusejp_2388_:
{
return v___x_2389_;
}
}
}
v___jp_2291_:
{
lean_object* v___x_2294_; 
v___x_2294_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody(v_limits_2289_, v_pos_2292_);
if (lean_obj_tag(v___x_2294_) == 0)
{
lean_object* v_res_2295_; lean_object* v_snd_2296_; lean_object* v_pos_2297_; lean_object* v___x_2299_; uint8_t v_isShared_2300_; uint8_t v_isSharedCheck_2324_; 
v_res_2295_ = lean_ctor_get(v___x_2294_, 1);
lean_inc(v_res_2295_);
v_snd_2296_ = lean_ctor_get(v_res_2295_, 1);
lean_inc(v_snd_2296_);
v_pos_2297_ = lean_ctor_get(v___x_2294_, 0);
v_isSharedCheck_2324_ = !lean_is_exclusive(v___x_2294_);
if (v_isSharedCheck_2324_ == 0)
{
lean_object* v_unused_2325_; 
v_unused_2325_ = lean_ctor_get(v___x_2294_, 1);
lean_dec(v_unused_2325_);
v___x_2299_ = v___x_2294_;
v_isShared_2300_ = v_isSharedCheck_2324_;
goto v_resetjp_2298_;
}
else
{
lean_inc(v_pos_2297_);
lean_dec(v___x_2294_);
v___x_2299_ = lean_box(0);
v_isShared_2300_ = v_isSharedCheck_2324_;
goto v_resetjp_2298_;
}
v_resetjp_2298_:
{
lean_object* v_fst_2301_; lean_object* v___x_2303_; uint8_t v_isShared_2304_; uint8_t v_isSharedCheck_2322_; 
v_fst_2301_ = lean_ctor_get(v_res_2295_, 0);
v_isSharedCheck_2322_ = !lean_is_exclusive(v_res_2295_);
if (v_isSharedCheck_2322_ == 0)
{
lean_object* v_unused_2323_; 
v_unused_2323_ = lean_ctor_get(v_res_2295_, 1);
lean_dec(v_unused_2323_);
v___x_2303_ = v_res_2295_;
v_isShared_2304_ = v_isSharedCheck_2322_;
goto v_resetjp_2302_;
}
else
{
lean_inc(v_fst_2301_);
lean_dec(v_res_2295_);
v___x_2303_ = lean_box(0);
v_isShared_2304_ = v_isSharedCheck_2322_;
goto v_resetjp_2302_;
}
v_resetjp_2302_:
{
lean_object* v_fst_2305_; lean_object* v_snd_2306_; lean_object* v___x_2308_; uint8_t v_isShared_2309_; uint8_t v_isSharedCheck_2321_; 
v_fst_2305_ = lean_ctor_get(v_snd_2296_, 0);
v_snd_2306_ = lean_ctor_get(v_snd_2296_, 1);
v_isSharedCheck_2321_ = !lean_is_exclusive(v_snd_2296_);
if (v_isSharedCheck_2321_ == 0)
{
v___x_2308_ = v_snd_2296_;
v_isShared_2309_ = v_isSharedCheck_2321_;
goto v_resetjp_2307_;
}
else
{
lean_inc(v_snd_2306_);
lean_inc(v_fst_2305_);
lean_dec(v_snd_2296_);
v___x_2308_ = lean_box(0);
v_isShared_2309_ = v_isSharedCheck_2321_;
goto v_resetjp_2307_;
}
v_resetjp_2307_:
{
lean_object* v___x_2310_; lean_object* v___x_2312_; 
v___x_2310_ = l_Std_Http_Version_ofNumber_x3f(v_fst_2305_, v_snd_2306_);
lean_dec(v_snd_2306_);
lean_dec(v_fst_2305_);
if (v_isShared_2309_ == 0)
{
lean_ctor_set(v___x_2308_, 1, v___x_2310_);
lean_ctor_set(v___x_2308_, 0, v_fst_2301_);
v___x_2312_ = v___x_2308_;
goto v_reusejp_2311_;
}
else
{
lean_object* v_reuseFailAlloc_2320_; 
v_reuseFailAlloc_2320_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2320_, 0, v_fst_2301_);
lean_ctor_set(v_reuseFailAlloc_2320_, 1, v___x_2310_);
v___x_2312_ = v_reuseFailAlloc_2320_;
goto v_reusejp_2311_;
}
v_reusejp_2311_:
{
lean_object* v___x_2313_; lean_object* v___x_2315_; 
v___x_2313_ = lean_box(v_res_2293_);
if (v_isShared_2304_ == 0)
{
lean_ctor_set(v___x_2303_, 1, v___x_2312_);
lean_ctor_set(v___x_2303_, 0, v___x_2313_);
v___x_2315_ = v___x_2303_;
goto v_reusejp_2314_;
}
else
{
lean_object* v_reuseFailAlloc_2319_; 
v_reuseFailAlloc_2319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2319_, 0, v___x_2313_);
lean_ctor_set(v_reuseFailAlloc_2319_, 1, v___x_2312_);
v___x_2315_ = v_reuseFailAlloc_2319_;
goto v_reusejp_2314_;
}
v_reusejp_2314_:
{
lean_object* v___x_2317_; 
if (v_isShared_2300_ == 0)
{
lean_ctor_set(v___x_2299_, 1, v___x_2315_);
v___x_2317_ = v___x_2299_;
goto v_reusejp_2316_;
}
else
{
lean_object* v_reuseFailAlloc_2318_; 
v_reuseFailAlloc_2318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2318_, 0, v_pos_2297_);
lean_ctor_set(v_reuseFailAlloc_2318_, 1, v___x_2315_);
v___x_2317_ = v_reuseFailAlloc_2318_;
goto v_reusejp_2316_;
}
v_reusejp_2316_:
{
return v___x_2317_;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_2326_; lean_object* v_err_2327_; lean_object* v___x_2329_; uint8_t v_isShared_2330_; uint8_t v_isSharedCheck_2334_; 
v_pos_2326_ = lean_ctor_get(v___x_2294_, 0);
v_err_2327_ = lean_ctor_get(v___x_2294_, 1);
v_isSharedCheck_2334_ = !lean_is_exclusive(v___x_2294_);
if (v_isSharedCheck_2334_ == 0)
{
v___x_2329_ = v___x_2294_;
v_isShared_2330_ = v_isSharedCheck_2334_;
goto v_resetjp_2328_;
}
else
{
lean_inc(v_err_2327_);
lean_inc(v_pos_2326_);
lean_dec(v___x_2294_);
v___x_2329_ = lean_box(0);
v_isShared_2330_ = v_isSharedCheck_2334_;
goto v_resetjp_2328_;
}
v_resetjp_2328_:
{
lean_object* v___x_2332_; 
if (v_isShared_2330_ == 0)
{
v___x_2332_ = v___x_2329_;
goto v_reusejp_2331_;
}
else
{
lean_object* v_reuseFailAlloc_2333_; 
v_reuseFailAlloc_2333_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2333_, 0, v_pos_2326_);
lean_ctor_set(v_reuseFailAlloc_2333_, 1, v_err_2327_);
v___x_2332_ = v_reuseFailAlloc_2333_;
goto v_reusejp_2331_;
}
v_reusejp_2331_:
{
return v___x_2332_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLineRawVersion___boxed(lean_object* v_limits_2392_, lean_object* v_a_2393_){
_start:
{
lean_object* v_res_2394_; 
v_res_2394_ = l_Std_Http_Protocol_H1_parseRequestLineRawVersion(v_limits_2392_, v_a_2393_);
lean_dec_ref(v_limits_2392_);
return v_res_2394_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__1(uint8_t v___y_2395_){
_start:
{
uint32_t v___x_2396_; uint32_t v___x_2397_; uint8_t v___x_2398_; 
v___x_2396_ = lean_uint8_to_uint32(v___y_2395_);
v___x_2397_ = 32;
v___x_2398_ = lean_uint32_dec_eq(v___x_2396_, v___x_2397_);
if (v___x_2398_ == 0)
{
uint32_t v___x_2399_; uint8_t v___x_2400_; 
v___x_2399_ = 9;
v___x_2400_ = lean_uint32_dec_eq(v___x_2396_, v___x_2399_);
return v___x_2400_;
}
else
{
return v___x_2398_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__1___boxed(lean_object* v___y_2401_){
_start:
{
uint8_t v___y_3647__boxed_2402_; uint8_t v_res_2403_; lean_object* v_r_2404_; 
v___y_3647__boxed_2402_ = lean_unbox(v___y_2401_);
v_res_2403_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__1(v___y_3647__boxed_2402_);
v_r_2404_ = lean_box(v_res_2403_);
return v_r_2404_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__2(uint8_t v___y_2405_){
_start:
{
uint32_t v___x_2406_; uint32_t v___x_2412_; uint8_t v___x_2413_; 
v___x_2406_ = lean_uint8_to_uint32(v___y_2405_);
v___x_2412_ = 33;
v___x_2413_ = lean_uint32_dec_le(v___x_2412_, v___x_2406_);
if (v___x_2413_ == 0)
{
goto v___jp_2407_;
}
else
{
uint32_t v___x_2414_; uint8_t v___x_2415_; 
v___x_2414_ = 126;
v___x_2415_ = lean_uint32_dec_le(v___x_2406_, v___x_2414_);
if (v___x_2415_ == 0)
{
goto v___jp_2407_;
}
else
{
return v___x_2415_;
}
}
v___jp_2407_:
{
uint32_t v___x_2408_; uint8_t v___x_2409_; 
v___x_2408_ = 32;
v___x_2409_ = lean_uint32_dec_eq(v___x_2406_, v___x_2408_);
if (v___x_2409_ == 0)
{
uint32_t v___x_2410_; uint8_t v___x_2411_; 
v___x_2410_ = 9;
v___x_2411_ = lean_uint32_dec_eq(v___x_2406_, v___x_2410_);
return v___x_2411_;
}
else
{
return v___x_2409_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__2___boxed(lean_object* v___y_2416_){
_start:
{
uint8_t v___y_3660__boxed_2417_; uint8_t v_res_2418_; lean_object* v_r_2419_; 
v___y_3660__boxed_2417_ = lean_unbox(v___y_2416_);
v_res_2418_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___lam__2(v___y_3660__boxed_2417_);
v_r_2419_ = lean_box(v_res_2418_);
return v_r_2419_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine_spec__0(lean_object* v_s_2420_, lean_object* v_pos_2421_){
_start:
{
lean_object* v_str_2422_; lean_object* v_startInclusive_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; uint8_t v_decide_2427_; 
v_str_2422_ = lean_ctor_get(v_s_2420_, 0);
v_startInclusive_2423_ = lean_ctor_get(v_s_2420_, 1);
v___x_2424_ = lean_nat_add(v_startInclusive_2423_, v_pos_2421_);
v___x_2425_ = lean_nat_sub(v___x_2424_, v_startInclusive_2423_);
v___x_2426_ = lean_unsigned_to_nat(0u);
v_decide_2427_ = lean_nat_dec_eq(v___x_2425_, v___x_2426_);
if (v_decide_2427_ == 0)
{
lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2436_; uint32_t v___x_2437_; uint32_t v___x_2438_; uint8_t v___x_2439_; 
lean_inc(v_startInclusive_2423_);
lean_inc_ref(v_str_2422_);
v___x_2428_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2428_, 0, v_str_2422_);
lean_ctor_set(v___x_2428_, 1, v_startInclusive_2423_);
lean_ctor_set(v___x_2428_, 2, v___x_2424_);
v___x_2429_ = lean_unsigned_to_nat(1u);
v___x_2430_ = lean_nat_sub(v___x_2425_, v___x_2429_);
lean_dec(v___x_2425_);
v___x_2431_ = l_String_Slice_posLE(v___x_2428_, v___x_2430_);
lean_dec_ref_known(v___x_2428_, 3);
v___x_2436_ = lean_nat_add(v_startInclusive_2423_, v___x_2431_);
v___x_2437_ = lean_string_utf8_get_fast(v_str_2422_, v___x_2436_);
lean_dec(v___x_2436_);
v___x_2438_ = 32;
v___x_2439_ = lean_uint32_dec_eq(v___x_2437_, v___x_2438_);
if (v___x_2439_ == 0)
{
uint32_t v___x_2440_; uint8_t v___x_2441_; 
v___x_2440_ = 9;
v___x_2441_ = lean_uint32_dec_eq(v___x_2437_, v___x_2440_);
if (v___x_2441_ == 0)
{
uint32_t v___x_2442_; uint8_t v___x_2443_; 
v___x_2442_ = 13;
v___x_2443_ = lean_uint32_dec_eq(v___x_2437_, v___x_2442_);
if (v___x_2443_ == 0)
{
uint32_t v___x_2444_; uint8_t v___x_2445_; 
v___x_2444_ = 10;
v___x_2445_ = lean_uint32_dec_eq(v___x_2437_, v___x_2444_);
if (v___x_2445_ == 0)
{
lean_dec(v___x_2431_);
return v_pos_2421_;
}
else
{
goto v___jp_2432_;
}
}
else
{
goto v___jp_2432_;
}
}
else
{
goto v___jp_2432_;
}
}
else
{
goto v___jp_2432_;
}
v___jp_2432_:
{
lean_object* v___x_2433_; uint8_t v___x_2434_; 
v___x_2433_ = lean_nat_add(v___x_2431_, v___x_2429_);
v___x_2434_ = lean_nat_dec_le(v___x_2433_, v_pos_2421_);
lean_dec(v___x_2433_);
if (v___x_2434_ == 0)
{
lean_dec(v___x_2431_);
return v_pos_2421_;
}
else
{
lean_dec(v_pos_2421_);
v_pos_2421_ = v___x_2431_;
goto _start;
}
}
}
else
{
lean_dec(v___x_2425_);
lean_dec(v___x_2424_);
return v_pos_2421_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine_spec__0___boxed(lean_object* v_s_2446_, lean_object* v_pos_2447_){
_start:
{
lean_object* v_res_2448_; 
v_res_2448_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine_spec__0(v_s_2446_, v_pos_2447_);
lean_dec_ref(v_s_2446_);
return v_res_2448_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__2(void){
_start:
{
uint32_t v___x_2451_; uint8_t v___x_2452_; 
v___x_2451_ = 58;
v___x_2452_ = lean_uint32_to_uint8(v___x_2451_);
return v___x_2452_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__3(void){
_start:
{
uint8_t v___x_2453_; lean_object* v___x_2454_; 
v___x_2453_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__2);
v___x_2454_ = lean_uint8_to_nat(v___x_2453_);
return v___x_2454_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__4(void){
_start:
{
lean_object* v___x_2455_; lean_object* v___x_2456_; 
v___x_2455_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__3);
v___x_2456_ = l_Nat_reprFast(v___x_2455_);
return v___x_2456_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__5(void){
_start:
{
lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; 
v___x_2457_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__4);
v___x_2458_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
v___x_2459_ = lean_string_append(v___x_2458_, v___x_2457_);
return v___x_2459_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__6(void){
_start:
{
lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; 
v___x_2460_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__5));
v___x_2461_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__5, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__5_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__5);
v___x_2462_ = lean_string_append(v___x_2461_, v___x_2460_);
return v___x_2462_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__7(void){
_start:
{
lean_object* v___x_2463_; lean_object* v___x_2464_; 
v___x_2463_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__6, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__6_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__6);
v___x_2464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2464_, 0, v___x_2463_);
return v___x_2464_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine(lean_object* v_limits_2465_, lean_object* v_a_2466_){
_start:
{
lean_object* v_pos_2468_; lean_object* v_pos_2472_; lean_object* v_maxHeaderNameLength_2475_; lean_object* v_maxHeaderValueLength_2476_; lean_object* v_maxSpaceSequence_2477_; lean_object* v___f_2478_; lean_object* v___x_2479_; lean_object* v___y_2481_; lean_object* v___y_2482_; lean_object* v___y_2483_; lean_object* v___y_2510_; lean_object* v___y_2511_; lean_object* v___y_2512_; lean_object* v___y_2518_; lean_object* v___y_2519_; lean_object* v___y_2520_; lean_object* v___y_2539_; lean_object* v_pos_2540_; lean_object* v_res_2541_; lean_object* v___x_2547_; lean_object* v_snd_2548_; lean_object* v_snd_2549_; uint8_t v___x_2550_; 
v_maxHeaderNameLength_2475_ = lean_ctor_get(v_limits_2465_, 6);
v_maxHeaderValueLength_2476_ = lean_ctor_get(v_limits_2465_, 7);
v_maxSpaceSequence_2477_ = lean_ctor_get(v_limits_2465_, 8);
v___f_2478_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0));
v___x_2479_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_2466_);
v___x_2547_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_2478_, v_maxHeaderNameLength_2475_, v___x_2479_, v_a_2466_);
v_snd_2548_ = lean_ctor_get(v___x_2547_, 1);
lean_inc(v_snd_2548_);
v_snd_2549_ = lean_ctor_get(v_snd_2548_, 1);
v___x_2550_ = lean_unbox(v_snd_2549_);
if (v___x_2550_ == 0)
{
lean_object* v_fst_2551_; lean_object* v_fst_2552_; lean_object* v___x_2554_; uint8_t v_isShared_2555_; uint8_t v_isSharedCheck_2710_; 
v_fst_2551_ = lean_ctor_get(v___x_2547_, 0);
lean_inc(v_fst_2551_);
lean_dec_ref(v___x_2547_);
v_fst_2552_ = lean_ctor_get(v_snd_2548_, 0);
v_isSharedCheck_2710_ = !lean_is_exclusive(v_snd_2548_);
if (v_isSharedCheck_2710_ == 0)
{
lean_object* v_unused_2711_; 
v_unused_2711_ = lean_ctor_get(v_snd_2548_, 1);
lean_dec(v_unused_2711_);
v___x_2554_ = v_snd_2548_;
v_isShared_2555_ = v_isSharedCheck_2710_;
goto v_resetjp_2553_;
}
else
{
lean_inc(v_fst_2552_);
lean_dec(v_snd_2548_);
v___x_2554_ = lean_box(0);
v_isShared_2555_ = v_isSharedCheck_2710_;
goto v_resetjp_2553_;
}
v_resetjp_2553_:
{
uint8_t v___x_2556_; 
v___x_2556_ = lean_nat_dec_eq(v_fst_2551_, v___x_2479_);
if (v___x_2556_ == 0)
{
lean_object* v_array_2557_; lean_object* v_idx_2558_; lean_object* v___x_2560_; uint8_t v_isShared_2561_; uint8_t v_isSharedCheck_2705_; 
v_array_2557_ = lean_ctor_get(v_a_2466_, 0);
v_idx_2558_ = lean_ctor_get(v_a_2466_, 1);
v_isSharedCheck_2705_ = !lean_is_exclusive(v_a_2466_);
if (v_isSharedCheck_2705_ == 0)
{
v___x_2560_ = v_a_2466_;
v_isShared_2561_ = v_isSharedCheck_2705_;
goto v_resetjp_2559_;
}
else
{
lean_inc(v_idx_2558_);
lean_inc(v_array_2557_);
lean_dec(v_a_2466_);
v___x_2560_ = lean_box(0);
v_isShared_2561_ = v_isSharedCheck_2705_;
goto v_resetjp_2559_;
}
v_resetjp_2559_:
{
lean_object* v___f_2562_; lean_object* v___y_2564_; lean_object* v_pos_2565_; lean_object* v_res_2566_; lean_object* v___y_2593_; lean_object* v___y_2594_; lean_object* v___y_2595_; lean_object* v_lower_2596_; lean_object* v_upper_2597_; lean_object* v___y_2601_; lean_object* v___y_2602_; lean_object* v___y_2603_; lean_object* v___y_2604_; lean_object* v___y_2605_; lean_object* v___y_2606_; lean_object* v___f_2608_; lean_object* v___y_2610_; lean_object* v_pos_2611_; lean_object* v___y_2638_; lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___y_2696_; uint8_t v___x_2704_; 
v___f_2562_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__0));
v___f_2608_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__1));
v___x_2693_ = lean_nat_add(v_idx_2558_, v_fst_2551_);
lean_dec(v_fst_2551_);
v___x_2694_ = lean_byte_array_size(v_array_2557_);
v___x_2704_ = lean_nat_dec_le(v_idx_2558_, v___x_2479_);
if (v___x_2704_ == 0)
{
v___y_2696_ = v_idx_2558_;
goto v___jp_2695_;
}
else
{
lean_dec(v_idx_2558_);
v___y_2696_ = v___x_2479_;
goto v___jp_2695_;
}
v___jp_2563_:
{
lean_object* v___x_2567_; lean_object* v_snd_2568_; lean_object* v_snd_2569_; uint8_t v___x_2570_; 
v___x_2567_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_2562_, v_maxSpaceSequence_2477_, v___x_2479_, v_pos_2565_);
v_snd_2568_ = lean_ctor_get(v___x_2567_, 1);
lean_inc(v_snd_2568_);
lean_dec_ref(v___x_2567_);
v_snd_2569_ = lean_ctor_get(v_snd_2568_, 1);
v___x_2570_ = lean_unbox(v_snd_2569_);
if (v___x_2570_ == 0)
{
lean_object* v_fst_2571_; lean_object* v_array_2572_; lean_object* v_idx_2573_; lean_object* v___x_2574_; uint8_t v___x_2575_; 
v_fst_2571_ = lean_ctor_get(v_snd_2568_, 0);
lean_inc(v_fst_2571_);
lean_dec(v_snd_2568_);
v_array_2572_ = lean_ctor_get(v_fst_2571_, 0);
v_idx_2573_ = lean_ctor_get(v_fst_2571_, 1);
v___x_2574_ = lean_byte_array_size(v_array_2572_);
v___x_2575_ = lean_nat_dec_lt(v_idx_2573_, v___x_2574_);
if (v___x_2575_ == 0)
{
v___y_2539_ = v___y_2564_;
v_pos_2540_ = v_fst_2571_;
v_res_2541_ = v_res_2566_;
goto v___jp_2538_;
}
else
{
uint8_t v___x_2576_; uint32_t v___x_2577_; uint32_t v___x_2578_; uint8_t v___x_2579_; 
v___x_2576_ = lean_byte_array_fget(v_array_2572_, v_idx_2573_);
v___x_2577_ = lean_uint8_to_uint32(v___x_2576_);
v___x_2578_ = 32;
v___x_2579_ = lean_uint32_dec_eq(v___x_2577_, v___x_2578_);
if (v___x_2579_ == 0)
{
uint32_t v___x_2580_; uint8_t v___x_2581_; 
v___x_2580_ = 9;
v___x_2581_ = lean_uint32_dec_eq(v___x_2577_, v___x_2580_);
if (v___x_2581_ == 0)
{
v___y_2539_ = v___y_2564_;
v_pos_2540_ = v_fst_2571_;
v_res_2541_ = v_res_2566_;
goto v___jp_2538_;
}
else
{
lean_dec(v_res_2566_);
lean_dec_ref(v___y_2564_);
v_pos_2472_ = v_fst_2571_;
goto v___jp_2471_;
}
}
else
{
lean_dec(v_res_2566_);
lean_dec_ref(v___y_2564_);
v_pos_2472_ = v_fst_2571_;
goto v___jp_2471_;
}
}
}
else
{
lean_object* v_fst_2582_; lean_object* v___x_2584_; uint8_t v_isShared_2585_; uint8_t v_isSharedCheck_2590_; 
lean_dec(v_res_2566_);
lean_dec_ref(v___y_2564_);
v_fst_2582_ = lean_ctor_get(v_snd_2568_, 0);
v_isSharedCheck_2590_ = !lean_is_exclusive(v_snd_2568_);
if (v_isSharedCheck_2590_ == 0)
{
lean_object* v_unused_2591_; 
v_unused_2591_ = lean_ctor_get(v_snd_2568_, 1);
lean_dec(v_unused_2591_);
v___x_2584_ = v_snd_2568_;
v_isShared_2585_ = v_isSharedCheck_2590_;
goto v_resetjp_2583_;
}
else
{
lean_inc(v_fst_2582_);
lean_dec(v_snd_2568_);
v___x_2584_ = lean_box(0);
v_isShared_2585_ = v_isSharedCheck_2590_;
goto v_resetjp_2583_;
}
v_resetjp_2583_:
{
lean_object* v___x_2586_; lean_object* v___x_2588_; 
v___x_2586_ = lean_box(0);
if (v_isShared_2585_ == 0)
{
lean_ctor_set_tag(v___x_2584_, 1);
lean_ctor_set(v___x_2584_, 1, v___x_2586_);
v___x_2588_ = v___x_2584_;
goto v_reusejp_2587_;
}
else
{
lean_object* v_reuseFailAlloc_2589_; 
v_reuseFailAlloc_2589_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2589_, 0, v_fst_2582_);
lean_ctor_set(v_reuseFailAlloc_2589_, 1, v___x_2586_);
v___x_2588_ = v_reuseFailAlloc_2589_;
goto v_reusejp_2587_;
}
v_reusejp_2587_:
{
return v___x_2588_;
}
}
}
}
v___jp_2592_:
{
lean_object* v___x_2598_; lean_object* v___x_2599_; 
v___x_2598_ = l_ByteArray_toByteSlice(v___y_2595_, v_lower_2596_, v_upper_2597_);
v___x_2599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2599_, 0, v___x_2598_);
v___y_2564_ = v___y_2593_;
v_pos_2565_ = v___y_2594_;
v_res_2566_ = v___x_2599_;
goto v___jp_2563_;
}
v___jp_2600_:
{
uint8_t v___x_2607_; 
v___x_2607_ = lean_nat_dec_le(v___y_2605_, v___y_2601_);
if (v___x_2607_ == 0)
{
lean_dec(v___y_2605_);
v___y_2593_ = v___y_2604_;
v___y_2594_ = v___y_2603_;
v___y_2595_ = v___y_2602_;
v_lower_2596_ = v___y_2606_;
v_upper_2597_ = v___y_2601_;
goto v___jp_2592_;
}
else
{
lean_dec(v___y_2601_);
v___y_2593_ = v___y_2604_;
v___y_2594_ = v___y_2603_;
v___y_2595_ = v___y_2602_;
v_lower_2596_ = v___y_2606_;
v_upper_2597_ = v___y_2605_;
goto v___jp_2592_;
}
}
v___jp_2609_:
{
lean_object* v___x_2612_; lean_object* v_snd_2613_; lean_object* v_snd_2614_; uint8_t v___x_2615_; 
lean_inc_ref(v_pos_2611_);
v___x_2612_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_2608_, v_maxHeaderValueLength_2476_, v___x_2479_, v_pos_2611_);
v_snd_2613_ = lean_ctor_get(v___x_2612_, 1);
lean_inc(v_snd_2613_);
v_snd_2614_ = lean_ctor_get(v_snd_2613_, 1);
v___x_2615_ = lean_unbox(v_snd_2614_);
if (v___x_2615_ == 0)
{
lean_object* v_fst_2616_; lean_object* v_fst_2617_; lean_object* v_array_2618_; lean_object* v_idx_2619_; lean_object* v___x_2620_; lean_object* v___x_2621_; uint8_t v___x_2622_; 
v_fst_2616_ = lean_ctor_get(v___x_2612_, 0);
lean_inc(v_fst_2616_);
lean_dec_ref(v___x_2612_);
v_fst_2617_ = lean_ctor_get(v_snd_2613_, 0);
lean_inc(v_fst_2617_);
lean_dec(v_snd_2613_);
v_array_2618_ = lean_ctor_get(v_pos_2611_, 0);
lean_inc_ref(v_array_2618_);
v_idx_2619_ = lean_ctor_get(v_pos_2611_, 1);
lean_inc(v_idx_2619_);
lean_dec_ref(v_pos_2611_);
v___x_2620_ = lean_nat_add(v_idx_2619_, v_fst_2616_);
lean_dec(v_fst_2616_);
v___x_2621_ = lean_byte_array_size(v_array_2618_);
v___x_2622_ = lean_nat_dec_le(v_idx_2619_, v___x_2479_);
if (v___x_2622_ == 0)
{
v___y_2601_ = v___x_2621_;
v___y_2602_ = v_array_2618_;
v___y_2603_ = v_fst_2617_;
v___y_2604_ = v___y_2610_;
v___y_2605_ = v___x_2620_;
v___y_2606_ = v_idx_2619_;
goto v___jp_2600_;
}
else
{
lean_dec(v_idx_2619_);
v___y_2601_ = v___x_2621_;
v___y_2602_ = v_array_2618_;
v___y_2603_ = v_fst_2617_;
v___y_2604_ = v___y_2610_;
v___y_2605_ = v___x_2620_;
v___y_2606_ = v___x_2479_;
goto v___jp_2600_;
}
}
else
{
lean_object* v_fst_2623_; lean_object* v_idx_2624_; lean_object* v___x_2626_; uint8_t v_isShared_2627_; uint8_t v_isSharedCheck_2635_; 
lean_dec_ref(v___x_2612_);
v_fst_2623_ = lean_ctor_get(v_snd_2613_, 0);
lean_inc(v_fst_2623_);
lean_dec(v_snd_2613_);
v_idx_2624_ = lean_ctor_get(v_pos_2611_, 1);
v_isSharedCheck_2635_ = !lean_is_exclusive(v_pos_2611_);
if (v_isSharedCheck_2635_ == 0)
{
lean_object* v_unused_2636_; 
v_unused_2636_ = lean_ctor_get(v_pos_2611_, 0);
lean_dec(v_unused_2636_);
v___x_2626_ = v_pos_2611_;
v_isShared_2627_ = v_isSharedCheck_2635_;
goto v_resetjp_2625_;
}
else
{
lean_inc(v_idx_2624_);
lean_dec(v_pos_2611_);
v___x_2626_ = lean_box(0);
v_isShared_2627_ = v_isSharedCheck_2635_;
goto v_resetjp_2625_;
}
v_resetjp_2625_:
{
lean_object* v_idx_2628_; uint8_t v___x_2629_; 
v_idx_2628_ = lean_ctor_get(v_fst_2623_, 1);
v___x_2629_ = lean_nat_dec_eq(v_idx_2624_, v_idx_2628_);
lean_dec(v_idx_2624_);
if (v___x_2629_ == 0)
{
lean_object* v___x_2630_; lean_object* v___x_2632_; 
lean_dec_ref(v___y_2610_);
v___x_2630_ = lean_box(0);
if (v_isShared_2627_ == 0)
{
lean_ctor_set_tag(v___x_2626_, 1);
lean_ctor_set(v___x_2626_, 1, v___x_2630_);
lean_ctor_set(v___x_2626_, 0, v_fst_2623_);
v___x_2632_ = v___x_2626_;
goto v_reusejp_2631_;
}
else
{
lean_object* v_reuseFailAlloc_2633_; 
v_reuseFailAlloc_2633_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2633_, 0, v_fst_2623_);
lean_ctor_set(v_reuseFailAlloc_2633_, 1, v___x_2630_);
v___x_2632_ = v_reuseFailAlloc_2633_;
goto v_reusejp_2631_;
}
v_reusejp_2631_:
{
return v___x_2632_;
}
}
else
{
lean_object* v___x_2634_; 
lean_del_object(v___x_2626_);
v___x_2634_ = lean_box(0);
v___y_2564_ = v___y_2610_;
v_pos_2565_ = v_fst_2623_;
v_res_2566_ = v___x_2634_;
goto v___jp_2563_;
}
}
}
}
v___jp_2637_:
{
lean_object* v_array_2639_; lean_object* v_idx_2640_; lean_object* v___x_2641_; uint8_t v___x_2642_; 
v_array_2639_ = lean_ctor_get(v_fst_2552_, 0);
v_idx_2640_ = lean_ctor_get(v_fst_2552_, 1);
v___x_2641_ = lean_byte_array_size(v_array_2639_);
v___x_2642_ = lean_nat_dec_lt(v_idx_2640_, v___x_2641_);
if (v___x_2642_ == 0)
{
lean_object* v___x_2643_; lean_object* v___x_2645_; 
lean_dec_ref(v___y_2638_);
lean_dec_ref(v_array_2557_);
v___x_2643_ = lean_box(0);
if (v_isShared_2561_ == 0)
{
lean_ctor_set_tag(v___x_2560_, 1);
lean_ctor_set(v___x_2560_, 1, v___x_2643_);
lean_ctor_set(v___x_2560_, 0, v_fst_2552_);
v___x_2645_ = v___x_2560_;
goto v_reusejp_2644_;
}
else
{
lean_object* v_reuseFailAlloc_2646_; 
v_reuseFailAlloc_2646_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2646_, 0, v_fst_2552_);
lean_ctor_set(v_reuseFailAlloc_2646_, 1, v___x_2643_);
v___x_2645_ = v_reuseFailAlloc_2646_;
goto v_reusejp_2644_;
}
v_reusejp_2644_:
{
return v___x_2645_;
}
}
else
{
uint8_t v___x_2647_; uint8_t v_got_2648_; uint8_t v___x_2649_; 
v___x_2647_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__2);
v_got_2648_ = lean_byte_array_fget(v_array_2639_, v_idx_2640_);
v___x_2649_ = lean_uint8_dec_eq(v_got_2648_, v___x_2647_);
if (v___x_2649_ == 0)
{
lean_object* v___x_2650_; lean_object* v___x_2652_; 
lean_dec_ref(v___y_2638_);
lean_dec_ref(v_array_2557_);
v___x_2650_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__7, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__7_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__7);
if (v_isShared_2561_ == 0)
{
lean_ctor_set_tag(v___x_2560_, 1);
lean_ctor_set(v___x_2560_, 1, v___x_2650_);
lean_ctor_set(v___x_2560_, 0, v_fst_2552_);
v___x_2652_ = v___x_2560_;
goto v_reusejp_2651_;
}
else
{
lean_object* v_reuseFailAlloc_2653_; 
v_reuseFailAlloc_2653_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2653_, 0, v_fst_2552_);
lean_ctor_set(v_reuseFailAlloc_2653_, 1, v___x_2650_);
v___x_2652_ = v_reuseFailAlloc_2653_;
goto v_reusejp_2651_;
}
v_reusejp_2651_:
{
return v___x_2652_;
}
}
else
{
lean_object* v___x_2655_; uint8_t v_isShared_2656_; uint8_t v_isSharedCheck_2690_; 
lean_inc(v_idx_2640_);
lean_inc_ref(v_array_2639_);
lean_del_object(v___x_2560_);
v_isSharedCheck_2690_ = !lean_is_exclusive(v_fst_2552_);
if (v_isSharedCheck_2690_ == 0)
{
lean_object* v_unused_2691_; lean_object* v_unused_2692_; 
v_unused_2691_ = lean_ctor_get(v_fst_2552_, 1);
lean_dec(v_unused_2691_);
v_unused_2692_ = lean_ctor_get(v_fst_2552_, 0);
lean_dec(v_unused_2692_);
v___x_2655_ = v_fst_2552_;
v_isShared_2656_ = v_isSharedCheck_2690_;
goto v_resetjp_2654_;
}
else
{
lean_dec(v_fst_2552_);
v___x_2655_ = lean_box(0);
v_isShared_2656_ = v_isSharedCheck_2690_;
goto v_resetjp_2654_;
}
v_resetjp_2654_:
{
lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2660_; 
v___x_2657_ = lean_unsigned_to_nat(1u);
v___x_2658_ = lean_nat_add(v_idx_2640_, v___x_2657_);
lean_dec(v_idx_2640_);
if (v_isShared_2656_ == 0)
{
lean_ctor_set(v___x_2655_, 1, v___x_2658_);
v___x_2660_ = v___x_2655_;
goto v_reusejp_2659_;
}
else
{
lean_object* v_reuseFailAlloc_2689_; 
v_reuseFailAlloc_2689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2689_, 0, v_array_2639_);
lean_ctor_set(v_reuseFailAlloc_2689_, 1, v___x_2658_);
v___x_2660_ = v_reuseFailAlloc_2689_;
goto v_reusejp_2659_;
}
v_reusejp_2659_:
{
lean_object* v___x_2661_; lean_object* v_snd_2662_; lean_object* v_snd_2663_; uint8_t v___x_2664_; 
v___x_2661_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_2562_, v_maxSpaceSequence_2477_, v___x_2479_, v___x_2660_);
v_snd_2662_ = lean_ctor_get(v___x_2661_, 1);
lean_inc(v_snd_2662_);
lean_dec_ref(v___x_2661_);
v_snd_2663_ = lean_ctor_get(v_snd_2662_, 1);
v___x_2664_ = lean_unbox(v_snd_2663_);
if (v___x_2664_ == 0)
{
lean_object* v_fst_2665_; lean_object* v_array_2666_; lean_object* v_idx_2667_; lean_object* v_lower_2668_; lean_object* v_upper_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; uint8_t v___x_2672_; 
v_fst_2665_ = lean_ctor_get(v_snd_2662_, 0);
lean_inc(v_fst_2665_);
lean_dec(v_snd_2662_);
v_array_2666_ = lean_ctor_get(v_fst_2665_, 0);
v_idx_2667_ = lean_ctor_get(v_fst_2665_, 1);
v_lower_2668_ = lean_ctor_get(v___y_2638_, 0);
lean_inc(v_lower_2668_);
v_upper_2669_ = lean_ctor_get(v___y_2638_, 1);
lean_inc(v_upper_2669_);
lean_dec_ref(v___y_2638_);
v___x_2670_ = l_ByteArray_toByteSlice(v_array_2557_, v_lower_2668_, v_upper_2669_);
v___x_2671_ = lean_byte_array_size(v_array_2666_);
v___x_2672_ = lean_nat_dec_lt(v_idx_2667_, v___x_2671_);
if (v___x_2672_ == 0)
{
v___y_2610_ = v___x_2670_;
v_pos_2611_ = v_fst_2665_;
goto v___jp_2609_;
}
else
{
uint8_t v___x_2673_; uint32_t v___x_2674_; uint32_t v___x_2675_; uint8_t v___x_2676_; 
v___x_2673_ = lean_byte_array_fget(v_array_2666_, v_idx_2667_);
v___x_2674_ = lean_uint8_to_uint32(v___x_2673_);
v___x_2675_ = 32;
v___x_2676_ = lean_uint32_dec_eq(v___x_2674_, v___x_2675_);
if (v___x_2676_ == 0)
{
uint32_t v___x_2677_; uint8_t v___x_2678_; 
v___x_2677_ = 9;
v___x_2678_ = lean_uint32_dec_eq(v___x_2674_, v___x_2677_);
if (v___x_2678_ == 0)
{
v___y_2610_ = v___x_2670_;
v_pos_2611_ = v_fst_2665_;
goto v___jp_2609_;
}
else
{
lean_dec_ref(v___x_2670_);
v_pos_2468_ = v_fst_2665_;
goto v___jp_2467_;
}
}
else
{
lean_dec_ref(v___x_2670_);
v_pos_2468_ = v_fst_2665_;
goto v___jp_2467_;
}
}
}
else
{
lean_object* v_fst_2679_; lean_object* v___x_2681_; uint8_t v_isShared_2682_; uint8_t v_isSharedCheck_2687_; 
lean_dec_ref(v___y_2638_);
lean_dec_ref(v_array_2557_);
v_fst_2679_ = lean_ctor_get(v_snd_2662_, 0);
v_isSharedCheck_2687_ = !lean_is_exclusive(v_snd_2662_);
if (v_isSharedCheck_2687_ == 0)
{
lean_object* v_unused_2688_; 
v_unused_2688_ = lean_ctor_get(v_snd_2662_, 1);
lean_dec(v_unused_2688_);
v___x_2681_ = v_snd_2662_;
v_isShared_2682_ = v_isSharedCheck_2687_;
goto v_resetjp_2680_;
}
else
{
lean_inc(v_fst_2679_);
lean_dec(v_snd_2662_);
v___x_2681_ = lean_box(0);
v_isShared_2682_ = v_isSharedCheck_2687_;
goto v_resetjp_2680_;
}
v_resetjp_2680_:
{
lean_object* v___x_2683_; lean_object* v___x_2685_; 
v___x_2683_ = lean_box(0);
if (v_isShared_2682_ == 0)
{
lean_ctor_set_tag(v___x_2681_, 1);
lean_ctor_set(v___x_2681_, 1, v___x_2683_);
v___x_2685_ = v___x_2681_;
goto v_reusejp_2684_;
}
else
{
lean_object* v_reuseFailAlloc_2686_; 
v_reuseFailAlloc_2686_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2686_, 0, v_fst_2679_);
lean_ctor_set(v_reuseFailAlloc_2686_, 1, v___x_2683_);
v___x_2685_ = v_reuseFailAlloc_2686_;
goto v_reusejp_2684_;
}
v_reusejp_2684_:
{
return v___x_2685_;
}
}
}
}
}
}
}
}
v___jp_2695_:
{
uint8_t v___x_2697_; 
v___x_2697_ = lean_nat_dec_le(v___x_2693_, v___x_2694_);
if (v___x_2697_ == 0)
{
lean_object* v___x_2699_; 
lean_dec(v___x_2693_);
if (v_isShared_2555_ == 0)
{
lean_ctor_set(v___x_2554_, 1, v___x_2694_);
lean_ctor_set(v___x_2554_, 0, v___y_2696_);
v___x_2699_ = v___x_2554_;
goto v_reusejp_2698_;
}
else
{
lean_object* v_reuseFailAlloc_2700_; 
v_reuseFailAlloc_2700_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2700_, 0, v___y_2696_);
lean_ctor_set(v_reuseFailAlloc_2700_, 1, v___x_2694_);
v___x_2699_ = v_reuseFailAlloc_2700_;
goto v_reusejp_2698_;
}
v_reusejp_2698_:
{
v___y_2638_ = v___x_2699_;
goto v___jp_2637_;
}
}
else
{
lean_object* v___x_2702_; 
if (v_isShared_2555_ == 0)
{
lean_ctor_set(v___x_2554_, 1, v___x_2693_);
lean_ctor_set(v___x_2554_, 0, v___y_2696_);
v___x_2702_ = v___x_2554_;
goto v_reusejp_2701_;
}
else
{
lean_object* v_reuseFailAlloc_2703_; 
v_reuseFailAlloc_2703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2703_, 0, v___y_2696_);
lean_ctor_set(v_reuseFailAlloc_2703_, 1, v___x_2693_);
v___x_2702_ = v_reuseFailAlloc_2703_;
goto v_reusejp_2701_;
}
v_reusejp_2701_:
{
v___y_2638_ = v___x_2702_;
goto v___jp_2637_;
}
}
}
}
}
else
{
lean_object* v___x_2706_; lean_object* v___x_2708_; 
lean_dec(v_fst_2552_);
lean_dec(v_fst_2551_);
v___x_2706_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__2));
if (v_isShared_2555_ == 0)
{
lean_ctor_set_tag(v___x_2554_, 1);
lean_ctor_set(v___x_2554_, 1, v___x_2706_);
lean_ctor_set(v___x_2554_, 0, v_a_2466_);
v___x_2708_ = v___x_2554_;
goto v_reusejp_2707_;
}
else
{
lean_object* v_reuseFailAlloc_2709_; 
v_reuseFailAlloc_2709_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2709_, 0, v_a_2466_);
lean_ctor_set(v_reuseFailAlloc_2709_, 1, v___x_2706_);
v___x_2708_ = v_reuseFailAlloc_2709_;
goto v_reusejp_2707_;
}
v_reusejp_2707_:
{
return v___x_2708_;
}
}
}
}
else
{
lean_object* v_fst_2712_; lean_object* v___x_2714_; uint8_t v_isShared_2715_; uint8_t v_isSharedCheck_2720_; 
lean_dec_ref(v___x_2547_);
lean_dec_ref(v_a_2466_);
v_fst_2712_ = lean_ctor_get(v_snd_2548_, 0);
v_isSharedCheck_2720_ = !lean_is_exclusive(v_snd_2548_);
if (v_isSharedCheck_2720_ == 0)
{
lean_object* v_unused_2721_; 
v_unused_2721_ = lean_ctor_get(v_snd_2548_, 1);
lean_dec(v_unused_2721_);
v___x_2714_ = v_snd_2548_;
v_isShared_2715_ = v_isSharedCheck_2720_;
goto v_resetjp_2713_;
}
else
{
lean_inc(v_fst_2712_);
lean_dec(v_snd_2548_);
v___x_2714_ = lean_box(0);
v_isShared_2715_ = v_isSharedCheck_2720_;
goto v_resetjp_2713_;
}
v_resetjp_2713_:
{
lean_object* v___x_2716_; lean_object* v___x_2718_; 
v___x_2716_ = lean_box(0);
if (v_isShared_2715_ == 0)
{
lean_ctor_set_tag(v___x_2714_, 1);
lean_ctor_set(v___x_2714_, 1, v___x_2716_);
v___x_2718_ = v___x_2714_;
goto v_reusejp_2717_;
}
else
{
lean_object* v_reuseFailAlloc_2719_; 
v_reuseFailAlloc_2719_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2719_, 0, v_fst_2712_);
lean_ctor_set(v_reuseFailAlloc_2719_, 1, v___x_2716_);
v___x_2718_ = v_reuseFailAlloc_2719_;
goto v_reusejp_2717_;
}
v_reusejp_2717_:
{
return v___x_2718_;
}
}
}
v___jp_2467_:
{
lean_object* v___x_2469_; lean_object* v___x_2470_; 
v___x_2469_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_2470_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2470_, 0, v_pos_2468_);
lean_ctor_set(v___x_2470_, 1, v___x_2469_);
return v___x_2470_;
}
v___jp_2471_:
{
lean_object* v___x_2473_; lean_object* v___x_2474_; 
v___x_2473_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_2474_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2474_, 0, v_pos_2472_);
lean_ctor_set(v___x_2474_, 1, v___x_2473_);
return v___x_2474_;
}
v___jp_2480_:
{
lean_object* v___x_2484_; 
v___x_2484_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v___y_2483_, v___y_2482_);
lean_dec(v___y_2483_);
if (lean_obj_tag(v___x_2484_) == 0)
{
lean_object* v_pos_2485_; lean_object* v_res_2486_; lean_object* v___x_2488_; uint8_t v_isShared_2489_; uint8_t v_isSharedCheck_2499_; 
v_pos_2485_ = lean_ctor_get(v___x_2484_, 0);
v_res_2486_ = lean_ctor_get(v___x_2484_, 1);
v_isSharedCheck_2499_ = !lean_is_exclusive(v___x_2484_);
if (v_isSharedCheck_2499_ == 0)
{
v___x_2488_ = v___x_2484_;
v_isShared_2489_ = v_isSharedCheck_2499_;
goto v_resetjp_2487_;
}
else
{
lean_inc(v_res_2486_);
lean_inc(v_pos_2485_);
lean_dec(v___x_2484_);
v___x_2488_ = lean_box(0);
v_isShared_2489_ = v_isSharedCheck_2499_;
goto v_resetjp_2487_;
}
v_resetjp_2487_:
{
lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2497_; 
v___x_2490_ = lean_string_utf8_byte_size(v_res_2486_);
lean_inc(v_res_2486_);
v___x_2491_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2491_, 0, v_res_2486_);
lean_ctor_set(v___x_2491_, 1, v___x_2479_);
lean_ctor_set(v___x_2491_, 2, v___x_2490_);
v___x_2492_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine_spec__0(v___x_2491_, v___x_2490_);
lean_dec_ref_known(v___x_2491_, 3);
v___x_2493_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2493_, 0, v_res_2486_);
lean_ctor_set(v___x_2493_, 1, v___x_2479_);
lean_ctor_set(v___x_2493_, 2, v___x_2492_);
v___x_2494_ = l_String_Slice_toString(v___x_2493_);
lean_dec_ref_known(v___x_2493_, 3);
v___x_2495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2495_, 0, v___y_2481_);
lean_ctor_set(v___x_2495_, 1, v___x_2494_);
if (v_isShared_2489_ == 0)
{
lean_ctor_set(v___x_2488_, 1, v___x_2495_);
v___x_2497_ = v___x_2488_;
goto v_reusejp_2496_;
}
else
{
lean_object* v_reuseFailAlloc_2498_; 
v_reuseFailAlloc_2498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2498_, 0, v_pos_2485_);
lean_ctor_set(v_reuseFailAlloc_2498_, 1, v___x_2495_);
v___x_2497_ = v_reuseFailAlloc_2498_;
goto v_reusejp_2496_;
}
v_reusejp_2496_:
{
return v___x_2497_;
}
}
}
else
{
lean_object* v_pos_2500_; lean_object* v_err_2501_; lean_object* v___x_2503_; uint8_t v_isShared_2504_; uint8_t v_isSharedCheck_2508_; 
lean_dec_ref(v___y_2481_);
v_pos_2500_ = lean_ctor_get(v___x_2484_, 0);
v_err_2501_ = lean_ctor_get(v___x_2484_, 1);
v_isSharedCheck_2508_ = !lean_is_exclusive(v___x_2484_);
if (v_isSharedCheck_2508_ == 0)
{
v___x_2503_ = v___x_2484_;
v_isShared_2504_ = v_isSharedCheck_2508_;
goto v_resetjp_2502_;
}
else
{
lean_inc(v_err_2501_);
lean_inc(v_pos_2500_);
lean_dec(v___x_2484_);
v___x_2503_ = lean_box(0);
v_isShared_2504_ = v_isSharedCheck_2508_;
goto v_resetjp_2502_;
}
v_resetjp_2502_:
{
lean_object* v___x_2506_; 
if (v_isShared_2504_ == 0)
{
v___x_2506_ = v___x_2503_;
goto v_reusejp_2505_;
}
else
{
lean_object* v_reuseFailAlloc_2507_; 
v_reuseFailAlloc_2507_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2507_, 0, v_pos_2500_);
lean_ctor_set(v_reuseFailAlloc_2507_, 1, v_err_2501_);
v___x_2506_ = v_reuseFailAlloc_2507_;
goto v_reusejp_2505_;
}
v_reusejp_2505_:
{
return v___x_2506_;
}
}
}
}
v___jp_2509_:
{
uint8_t v___x_2513_; 
v___x_2513_ = lean_string_validate_utf8(v___y_2512_);
if (v___x_2513_ == 0)
{
lean_object* v___x_2514_; 
lean_dec_ref(v___y_2512_);
v___x_2514_ = lean_box(0);
v___y_2481_ = v___y_2510_;
v___y_2482_ = v___y_2511_;
v___y_2483_ = v___x_2514_;
goto v___jp_2480_;
}
else
{
lean_object* v___x_2515_; lean_object* v___x_2516_; 
v___x_2515_ = lean_string_from_utf8_unchecked(v___y_2512_);
v___x_2516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2516_, 0, v___x_2515_);
v___y_2481_ = v___y_2510_;
v___y_2482_ = v___y_2511_;
v___y_2483_ = v___x_2516_;
goto v___jp_2480_;
}
}
v___jp_2517_:
{
lean_object* v___x_2521_; 
v___x_2521_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v___y_2520_, v___y_2518_);
lean_dec(v___y_2520_);
if (lean_obj_tag(v___x_2521_) == 0)
{
if (lean_obj_tag(v___y_2519_) == 0)
{
lean_object* v_pos_2522_; lean_object* v_res_2523_; lean_object* v___x_2524_; 
v_pos_2522_ = lean_ctor_get(v___x_2521_, 0);
lean_inc(v_pos_2522_);
v_res_2523_ = lean_ctor_get(v___x_2521_, 1);
lean_inc(v_res_2523_);
lean_dec_ref_known(v___x_2521_, 2);
v___x_2524_ = l_ByteArray_empty;
v___y_2510_ = v_res_2523_;
v___y_2511_ = v_pos_2522_;
v___y_2512_ = v___x_2524_;
goto v___jp_2509_;
}
else
{
lean_object* v_pos_2525_; lean_object* v_res_2526_; lean_object* v_val_2527_; lean_object* v___x_2528_; 
v_pos_2525_ = lean_ctor_get(v___x_2521_, 0);
lean_inc(v_pos_2525_);
v_res_2526_ = lean_ctor_get(v___x_2521_, 1);
lean_inc(v_res_2526_);
lean_dec_ref_known(v___x_2521_, 2);
v_val_2527_ = lean_ctor_get(v___y_2519_, 0);
lean_inc(v_val_2527_);
lean_dec_ref_known(v___y_2519_, 1);
v___x_2528_ = l_ByteSlice_toByteArray(v_val_2527_);
v___y_2510_ = v_res_2526_;
v___y_2511_ = v_pos_2525_;
v___y_2512_ = v___x_2528_;
goto v___jp_2509_;
}
}
else
{
lean_object* v_pos_2529_; lean_object* v_err_2530_; lean_object* v___x_2532_; uint8_t v_isShared_2533_; uint8_t v_isSharedCheck_2537_; 
lean_dec(v___y_2519_);
v_pos_2529_ = lean_ctor_get(v___x_2521_, 0);
v_err_2530_ = lean_ctor_get(v___x_2521_, 1);
v_isSharedCheck_2537_ = !lean_is_exclusive(v___x_2521_);
if (v_isSharedCheck_2537_ == 0)
{
v___x_2532_ = v___x_2521_;
v_isShared_2533_ = v_isSharedCheck_2537_;
goto v_resetjp_2531_;
}
else
{
lean_inc(v_err_2530_);
lean_inc(v_pos_2529_);
lean_dec(v___x_2521_);
v___x_2532_ = lean_box(0);
v_isShared_2533_ = v_isSharedCheck_2537_;
goto v_resetjp_2531_;
}
v_resetjp_2531_:
{
lean_object* v___x_2535_; 
if (v_isShared_2533_ == 0)
{
v___x_2535_ = v___x_2532_;
goto v_reusejp_2534_;
}
else
{
lean_object* v_reuseFailAlloc_2536_; 
v_reuseFailAlloc_2536_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2536_, 0, v_pos_2529_);
lean_ctor_set(v_reuseFailAlloc_2536_, 1, v_err_2530_);
v___x_2535_ = v_reuseFailAlloc_2536_;
goto v_reusejp_2534_;
}
v_reusejp_2534_:
{
return v___x_2535_;
}
}
}
}
v___jp_2538_:
{
lean_object* v___x_2542_; uint8_t v___x_2543_; 
v___x_2542_ = l_ByteSlice_toByteArray(v___y_2539_);
v___x_2543_ = lean_string_validate_utf8(v___x_2542_);
if (v___x_2543_ == 0)
{
lean_object* v___x_2544_; 
lean_dec_ref(v___x_2542_);
v___x_2544_ = lean_box(0);
v___y_2518_ = v_pos_2540_;
v___y_2519_ = v_res_2541_;
v___y_2520_ = v___x_2544_;
goto v___jp_2517_;
}
else
{
lean_object* v___x_2545_; lean_object* v___x_2546_; 
v___x_2545_ = lean_string_from_utf8_unchecked(v___x_2542_);
v___x_2546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2546_, 0, v___x_2545_);
v___y_2518_ = v_pos_2540_;
v___y_2519_ = v_res_2541_;
v___y_2520_ = v___x_2546_;
goto v___jp_2517_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___boxed(lean_object* v_limits_2722_, lean_object* v_a_2723_){
_start:
{
lean_object* v_res_2724_; 
v_res_2724_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine(v_limits_2722_, v_a_2723_);
lean_dec_ref(v_limits_2722_);
return v_res_2724_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0(lean_object* v_x_2725_, lean_object* v_x_2726_){
_start:
{
if (lean_obj_tag(v_x_2725_) == 0)
{
if (lean_obj_tag(v_x_2726_) == 0)
{
uint8_t v___x_2727_; 
v___x_2727_ = 1;
return v___x_2727_;
}
else
{
uint8_t v___x_2728_; 
v___x_2728_ = 0;
return v___x_2728_;
}
}
else
{
if (lean_obj_tag(v_x_2726_) == 0)
{
uint8_t v___x_2729_; 
v___x_2729_ = 0;
return v___x_2729_;
}
else
{
lean_object* v_val_2730_; lean_object* v_val_2731_; uint8_t v___x_2732_; uint8_t v___x_2733_; uint8_t v___x_2734_; 
v_val_2730_ = lean_ctor_get(v_x_2725_, 0);
v_val_2731_ = lean_ctor_get(v_x_2726_, 0);
v___x_2732_ = lean_unbox(v_val_2730_);
v___x_2733_ = lean_unbox(v_val_2731_);
v___x_2734_ = lean_uint8_dec_eq(v___x_2732_, v___x_2733_);
return v___x_2734_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0___boxed(lean_object* v_x_2735_, lean_object* v_x_2736_){
_start:
{
uint8_t v_res_2737_; lean_object* v_r_2738_; 
v_res_2737_ = l_Option_instBEq_beq___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0(v_x_2735_, v_x_2736_);
lean_dec(v_x_2736_);
lean_dec(v_x_2735_);
v_r_2738_ = lean_box(v_res_2737_);
return v_r_2738_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_parseSingleHeader___closed__0(void){
_start:
{
uint8_t v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; 
v___x_2739_ = lean_uint8_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0);
v___x_2740_ = lean_box(v___x_2739_);
v___x_2741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2741_, 0, v___x_2740_);
return v___x_2741_;
}
}
static uint8_t _init_l_Std_Http_Protocol_H1_parseSingleHeader___closed__1(void){
_start:
{
uint32_t v___x_2742_; uint8_t v___x_2743_; 
v___x_2742_ = 10;
v___x_2743_ = lean_uint32_to_uint8(v___x_2742_);
return v___x_2743_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_parseSingleHeader___closed__2(void){
_start:
{
uint8_t v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; 
v___x_2744_ = lean_uint8_once(&l_Std_Http_Protocol_H1_parseSingleHeader___closed__1, &l_Std_Http_Protocol_H1_parseSingleHeader___closed__1_once, _init_l_Std_Http_Protocol_H1_parseSingleHeader___closed__1);
v___x_2745_ = lean_box(v___x_2744_);
v___x_2746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2746_, 0, v___x_2745_);
return v___x_2746_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseSingleHeader(lean_object* v_limits_2747_, lean_object* v_a_2748_){
_start:
{
lean_object* v_pos_2750_; lean_object* v_res_2751_; lean_object* v___y_2755_; uint8_t v___y_2756_; lean_object* v_pos_2805_; lean_object* v_res_2806_; lean_object* v_array_2811_; lean_object* v_idx_2812_; lean_object* v___x_2813_; uint8_t v___x_2814_; 
v_array_2811_ = lean_ctor_get(v_a_2748_, 0);
v_idx_2812_ = lean_ctor_get(v_a_2748_, 1);
v___x_2813_ = lean_byte_array_size(v_array_2811_);
v___x_2814_ = lean_nat_dec_lt(v_idx_2812_, v___x_2813_);
if (v___x_2814_ == 0)
{
lean_object* v___x_2815_; 
v___x_2815_ = lean_box(0);
v_pos_2805_ = v_a_2748_;
v_res_2806_ = v___x_2815_;
goto v___jp_2804_;
}
else
{
uint8_t v___x_2816_; lean_object* v___x_2817_; lean_object* v___x_2818_; 
v___x_2816_ = lean_byte_array_fget(v_array_2811_, v_idx_2812_);
v___x_2817_ = lean_box(v___x_2816_);
v___x_2818_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2818_, 0, v___x_2817_);
v_pos_2805_ = v_a_2748_;
v_res_2806_ = v___x_2818_;
goto v___jp_2804_;
}
v___jp_2749_:
{
lean_object* v___x_2752_; lean_object* v___x_2753_; 
v___x_2752_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2752_, 0, v_res_2751_);
v___x_2753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2753_, 0, v_pos_2750_);
lean_ctor_set(v___x_2753_, 1, v___x_2752_);
return v___x_2753_;
}
v___jp_2754_:
{
if (v___y_2756_ == 0)
{
lean_object* v___x_2757_; 
v___x_2757_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine(v_limits_2747_, v___y_2755_);
if (lean_obj_tag(v___x_2757_) == 0)
{
lean_object* v_pos_2758_; lean_object* v_res_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; 
v_pos_2758_ = lean_ctor_get(v___x_2757_, 0);
lean_inc(v_pos_2758_);
v_res_2759_ = lean_ctor_get(v___x_2757_, 1);
lean_inc(v_res_2759_);
lean_dec_ref_known(v___x_2757_, 2);
v___x_2760_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_2761_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_2760_, v_pos_2758_);
if (lean_obj_tag(v___x_2761_) == 0)
{
lean_object* v_pos_2762_; 
v_pos_2762_ = lean_ctor_get(v___x_2761_, 0);
lean_inc(v_pos_2762_);
lean_dec_ref_known(v___x_2761_, 2);
v_pos_2750_ = v_pos_2762_;
v_res_2751_ = v_res_2759_;
goto v___jp_2749_;
}
else
{
lean_object* v_pos_2763_; lean_object* v_err_2764_; lean_object* v___x_2766_; uint8_t v_isShared_2767_; uint8_t v_isSharedCheck_2771_; 
lean_dec(v_res_2759_);
v_pos_2763_ = lean_ctor_get(v___x_2761_, 0);
v_err_2764_ = lean_ctor_get(v___x_2761_, 1);
v_isSharedCheck_2771_ = !lean_is_exclusive(v___x_2761_);
if (v_isSharedCheck_2771_ == 0)
{
v___x_2766_ = v___x_2761_;
v_isShared_2767_ = v_isSharedCheck_2771_;
goto v_resetjp_2765_;
}
else
{
lean_inc(v_err_2764_);
lean_inc(v_pos_2763_);
lean_dec(v___x_2761_);
v___x_2766_ = lean_box(0);
v_isShared_2767_ = v_isSharedCheck_2771_;
goto v_resetjp_2765_;
}
v_resetjp_2765_:
{
lean_object* v___x_2769_; 
if (v_isShared_2767_ == 0)
{
v___x_2769_ = v___x_2766_;
goto v_reusejp_2768_;
}
else
{
lean_object* v_reuseFailAlloc_2770_; 
v_reuseFailAlloc_2770_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2770_, 0, v_pos_2763_);
lean_ctor_set(v_reuseFailAlloc_2770_, 1, v_err_2764_);
v___x_2769_ = v_reuseFailAlloc_2770_;
goto v_reusejp_2768_;
}
v_reusejp_2768_:
{
return v___x_2769_;
}
}
}
}
else
{
if (lean_obj_tag(v___x_2757_) == 0)
{
lean_object* v_pos_2772_; lean_object* v_res_2773_; 
v_pos_2772_ = lean_ctor_get(v___x_2757_, 0);
lean_inc(v_pos_2772_);
v_res_2773_ = lean_ctor_get(v___x_2757_, 1);
lean_inc(v_res_2773_);
lean_dec_ref_known(v___x_2757_, 2);
v_pos_2750_ = v_pos_2772_;
v_res_2751_ = v_res_2773_;
goto v___jp_2749_;
}
else
{
lean_object* v_pos_2774_; lean_object* v_err_2775_; lean_object* v___x_2777_; uint8_t v_isShared_2778_; uint8_t v_isSharedCheck_2782_; 
v_pos_2774_ = lean_ctor_get(v___x_2757_, 0);
v_err_2775_ = lean_ctor_get(v___x_2757_, 1);
v_isSharedCheck_2782_ = !lean_is_exclusive(v___x_2757_);
if (v_isSharedCheck_2782_ == 0)
{
v___x_2777_ = v___x_2757_;
v_isShared_2778_ = v_isSharedCheck_2782_;
goto v_resetjp_2776_;
}
else
{
lean_inc(v_err_2775_);
lean_inc(v_pos_2774_);
lean_dec(v___x_2757_);
v___x_2777_ = lean_box(0);
v_isShared_2778_ = v_isSharedCheck_2782_;
goto v_resetjp_2776_;
}
v_resetjp_2776_:
{
lean_object* v___x_2780_; 
if (v_isShared_2778_ == 0)
{
v___x_2780_ = v___x_2777_;
goto v_reusejp_2779_;
}
else
{
lean_object* v_reuseFailAlloc_2781_; 
v_reuseFailAlloc_2781_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2781_, 0, v_pos_2774_);
lean_ctor_set(v_reuseFailAlloc_2781_, 1, v_err_2775_);
v___x_2780_ = v_reuseFailAlloc_2781_;
goto v_reusejp_2779_;
}
v_reusejp_2779_:
{
return v___x_2780_;
}
}
}
}
}
else
{
lean_object* v___x_2783_; lean_object* v___x_2784_; 
v___x_2783_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_2784_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_2783_, v___y_2755_);
if (lean_obj_tag(v___x_2784_) == 0)
{
lean_object* v_pos_2785_; lean_object* v___x_2787_; uint8_t v_isShared_2788_; uint8_t v_isSharedCheck_2793_; 
v_pos_2785_ = lean_ctor_get(v___x_2784_, 0);
v_isSharedCheck_2793_ = !lean_is_exclusive(v___x_2784_);
if (v_isSharedCheck_2793_ == 0)
{
lean_object* v_unused_2794_; 
v_unused_2794_ = lean_ctor_get(v___x_2784_, 1);
lean_dec(v_unused_2794_);
v___x_2787_ = v___x_2784_;
v_isShared_2788_ = v_isSharedCheck_2793_;
goto v_resetjp_2786_;
}
else
{
lean_inc(v_pos_2785_);
lean_dec(v___x_2784_);
v___x_2787_ = lean_box(0);
v_isShared_2788_ = v_isSharedCheck_2793_;
goto v_resetjp_2786_;
}
v_resetjp_2786_:
{
lean_object* v___x_2789_; lean_object* v___x_2791_; 
v___x_2789_ = lean_box(0);
if (v_isShared_2788_ == 0)
{
lean_ctor_set(v___x_2787_, 1, v___x_2789_);
v___x_2791_ = v___x_2787_;
goto v_reusejp_2790_;
}
else
{
lean_object* v_reuseFailAlloc_2792_; 
v_reuseFailAlloc_2792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2792_, 0, v_pos_2785_);
lean_ctor_set(v_reuseFailAlloc_2792_, 1, v___x_2789_);
v___x_2791_ = v_reuseFailAlloc_2792_;
goto v_reusejp_2790_;
}
v_reusejp_2790_:
{
return v___x_2791_;
}
}
}
else
{
lean_object* v_pos_2795_; lean_object* v_err_2796_; lean_object* v___x_2798_; uint8_t v_isShared_2799_; uint8_t v_isSharedCheck_2803_; 
v_pos_2795_ = lean_ctor_get(v___x_2784_, 0);
v_err_2796_ = lean_ctor_get(v___x_2784_, 1);
v_isSharedCheck_2803_ = !lean_is_exclusive(v___x_2784_);
if (v_isSharedCheck_2803_ == 0)
{
v___x_2798_ = v___x_2784_;
v_isShared_2799_ = v_isSharedCheck_2803_;
goto v_resetjp_2797_;
}
else
{
lean_inc(v_err_2796_);
lean_inc(v_pos_2795_);
lean_dec(v___x_2784_);
v___x_2798_ = lean_box(0);
v_isShared_2799_ = v_isSharedCheck_2803_;
goto v_resetjp_2797_;
}
v_resetjp_2797_:
{
lean_object* v___x_2801_; 
if (v_isShared_2799_ == 0)
{
v___x_2801_ = v___x_2798_;
goto v_reusejp_2800_;
}
else
{
lean_object* v_reuseFailAlloc_2802_; 
v_reuseFailAlloc_2802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2802_, 0, v_pos_2795_);
lean_ctor_set(v_reuseFailAlloc_2802_, 1, v_err_2796_);
v___x_2801_ = v_reuseFailAlloc_2802_;
goto v_reusejp_2800_;
}
v_reusejp_2800_:
{
return v___x_2801_;
}
}
}
}
}
v___jp_2804_:
{
lean_object* v___x_2807_; uint8_t v___x_2808_; 
v___x_2807_ = lean_obj_once(&l_Std_Http_Protocol_H1_parseSingleHeader___closed__0, &l_Std_Http_Protocol_H1_parseSingleHeader___closed__0_once, _init_l_Std_Http_Protocol_H1_parseSingleHeader___closed__0);
v___x_2808_ = l_Option_instBEq_beq___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0(v_res_2806_, v___x_2807_);
if (v___x_2808_ == 0)
{
lean_object* v___x_2809_; uint8_t v___x_2810_; 
v___x_2809_ = lean_obj_once(&l_Std_Http_Protocol_H1_parseSingleHeader___closed__2, &l_Std_Http_Protocol_H1_parseSingleHeader___closed__2_once, _init_l_Std_Http_Protocol_H1_parseSingleHeader___closed__2);
v___x_2810_ = l_Option_instBEq_beq___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0(v_res_2806_, v___x_2809_);
lean_dec(v_res_2806_);
v___y_2755_ = v_pos_2805_;
v___y_2756_ = v___x_2810_;
goto v___jp_2754_;
}
else
{
lean_dec(v_res_2806_);
v___y_2755_ = v_pos_2805_;
v___y_2756_ = v___x_2808_;
goto v___jp_2754_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseSingleHeader___boxed(lean_object* v_limits_2819_, lean_object* v_a_2820_){
_start:
{
lean_object* v_res_2821_; 
v_res_2821_ = l_Std_Http_Protocol_H1_parseSingleHeader(v_limits_2819_, v_a_2820_);
lean_dec_ref(v_limits_2819_);
return v_res_2821_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0(void){
_start:
{
uint32_t v___x_2822_; uint8_t v___x_2823_; 
v___x_2822_ = 92;
v___x_2823_ = lean_uint32_to_uint8(v___x_2822_);
return v___x_2823_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__1(void){
_start:
{
uint8_t v___x_2824_; lean_object* v___x_2825_; 
v___x_2824_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0);
v___x_2825_ = lean_uint8_to_nat(v___x_2824_);
return v___x_2825_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2(void){
_start:
{
lean_object* v___x_2826_; lean_object* v___x_2827_; 
v___x_2826_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__1);
v___x_2827_ = l_Nat_reprFast(v___x_2826_);
return v___x_2827_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__3(void){
_start:
{
lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v___x_2830_; 
v___x_2828_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2);
v___x_2829_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
v___x_2830_ = lean_string_append(v___x_2829_, v___x_2828_);
return v___x_2830_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__4(void){
_start:
{
lean_object* v___x_2831_; lean_object* v___x_2832_; lean_object* v___x_2833_; 
v___x_2831_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__5));
v___x_2832_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__3);
v___x_2833_ = lean_string_append(v___x_2832_, v___x_2831_);
return v___x_2833_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__5(void){
_start:
{
lean_object* v___x_2834_; lean_object* v___x_2835_; 
v___x_2834_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__4);
v___x_2835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2835_, 0, v___x_2834_);
return v___x_2835_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair(lean_object* v_a_2837_){
_start:
{
lean_object* v_array_2838_; lean_object* v_idx_2839_; lean_object* v___x_2840_; uint8_t v___x_2841_; 
v_array_2838_ = lean_ctor_get(v_a_2837_, 0);
v_idx_2839_ = lean_ctor_get(v_a_2837_, 1);
v___x_2840_ = lean_byte_array_size(v_array_2838_);
v___x_2841_ = lean_nat_dec_lt(v_idx_2839_, v___x_2840_);
if (v___x_2841_ == 0)
{
lean_object* v___x_2842_; lean_object* v___x_2843_; 
v___x_2842_ = lean_box(0);
v___x_2843_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2843_, 0, v_a_2837_);
lean_ctor_set(v___x_2843_, 1, v___x_2842_);
return v___x_2843_;
}
else
{
uint8_t v___x_2844_; uint8_t v_got_2845_; uint8_t v___x_2846_; 
v___x_2844_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0);
v_got_2845_ = lean_byte_array_fget(v_array_2838_, v_idx_2839_);
v___x_2846_ = lean_uint8_dec_eq(v_got_2845_, v___x_2844_);
if (v___x_2846_ == 0)
{
lean_object* v___x_2847_; lean_object* v___x_2848_; 
v___x_2847_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__5, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__5_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__5);
v___x_2848_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2848_, 0, v_a_2837_);
lean_ctor_set(v___x_2848_, 1, v___x_2847_);
return v___x_2848_;
}
else
{
lean_object* v___x_2850_; uint8_t v_isShared_2851_; uint8_t v_isSharedCheck_2882_; 
lean_inc(v_idx_2839_);
lean_inc_ref(v_array_2838_);
v_isSharedCheck_2882_ = !lean_is_exclusive(v_a_2837_);
if (v_isSharedCheck_2882_ == 0)
{
lean_object* v_unused_2883_; lean_object* v_unused_2884_; 
v_unused_2883_ = lean_ctor_get(v_a_2837_, 1);
lean_dec(v_unused_2883_);
v_unused_2884_ = lean_ctor_get(v_a_2837_, 0);
lean_dec(v_unused_2884_);
v___x_2850_ = v_a_2837_;
v_isShared_2851_ = v_isSharedCheck_2882_;
goto v_resetjp_2849_;
}
else
{
lean_dec(v_a_2837_);
v___x_2850_ = lean_box(0);
v_isShared_2851_ = v_isSharedCheck_2882_;
goto v_resetjp_2849_;
}
v_resetjp_2849_:
{
lean_object* v___x_2852_; lean_object* v___x_2853_; uint8_t v___x_2854_; 
v___x_2852_ = lean_unsigned_to_nat(1u);
v___x_2853_ = lean_nat_add(v_idx_2839_, v___x_2852_);
lean_dec(v_idx_2839_);
v___x_2854_ = lean_nat_dec_lt(v___x_2853_, v___x_2840_);
if (v___x_2854_ == 0)
{
lean_object* v___x_2856_; 
if (v_isShared_2851_ == 0)
{
lean_ctor_set(v___x_2850_, 1, v___x_2853_);
v___x_2856_ = v___x_2850_;
goto v_reusejp_2855_;
}
else
{
lean_object* v_reuseFailAlloc_2859_; 
v_reuseFailAlloc_2859_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2859_, 0, v_array_2838_);
lean_ctor_set(v_reuseFailAlloc_2859_, 1, v___x_2853_);
v___x_2856_ = v_reuseFailAlloc_2859_;
goto v_reusejp_2855_;
}
v_reusejp_2855_:
{
lean_object* v___x_2857_; lean_object* v___x_2858_; 
v___x_2857_ = lean_box(0);
v___x_2858_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2858_, 0, v___x_2856_);
lean_ctor_set(v___x_2858_, 1, v___x_2857_);
return v___x_2858_;
}
}
else
{
uint8_t v___x_2860_; lean_object* v___x_2861_; lean_object* v___x_2863_; 
v___x_2860_ = lean_byte_array_fget(v_array_2838_, v___x_2853_);
v___x_2861_ = lean_nat_add(v___x_2853_, v___x_2852_);
lean_dec(v___x_2853_);
if (v_isShared_2851_ == 0)
{
lean_ctor_set(v___x_2850_, 1, v___x_2861_);
v___x_2863_ = v___x_2850_;
goto v_reusejp_2862_;
}
else
{
lean_object* v_reuseFailAlloc_2881_; 
v_reuseFailAlloc_2881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2881_, 0, v_array_2838_);
lean_ctor_set(v_reuseFailAlloc_2881_, 1, v___x_2861_);
v___x_2863_ = v_reuseFailAlloc_2881_;
goto v_reusejp_2862_;
}
v_reusejp_2862_:
{
lean_object* v___x_2864_; lean_object* v___x_2865_; uint32_t v___x_2866_; uint32_t v___x_2873_; uint8_t v___x_2874_; 
v___x_2864_ = lean_box(v___x_2860_);
lean_inc_ref(v___x_2863_);
v___x_2865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2865_, 0, v___x_2863_);
lean_ctor_set(v___x_2865_, 1, v___x_2864_);
v___x_2866_ = lean_uint8_to_uint32(v___x_2860_);
v___x_2873_ = 9;
v___x_2874_ = lean_uint32_dec_eq(v___x_2866_, v___x_2873_);
if (v___x_2874_ == 0)
{
uint32_t v___x_2875_; uint8_t v___x_2876_; 
v___x_2875_ = 32;
v___x_2876_ = lean_uint32_dec_eq(v___x_2866_, v___x_2875_);
if (v___x_2876_ == 0)
{
uint32_t v___x_2877_; uint8_t v___x_2878_; 
v___x_2877_ = 33;
v___x_2878_ = lean_uint32_dec_le(v___x_2877_, v___x_2866_);
if (v___x_2878_ == 0)
{
lean_dec_ref_known(v___x_2865_, 2);
goto v___jp_2867_;
}
else
{
uint32_t v___x_2879_; uint8_t v___x_2880_; 
v___x_2879_ = 126;
v___x_2880_ = lean_uint32_dec_le(v___x_2866_, v___x_2879_);
if (v___x_2880_ == 0)
{
lean_dec_ref_known(v___x_2865_, 2);
goto v___jp_2867_;
}
else
{
lean_dec_ref(v___x_2863_);
return v___x_2865_;
}
}
}
else
{
lean_dec_ref(v___x_2863_);
return v___x_2865_;
}
}
else
{
lean_dec_ref(v___x_2863_);
return v___x_2865_;
}
v___jp_2867_:
{
lean_object* v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2871_; lean_object* v___x_2872_; 
v___x_2868_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__6));
v___x_2869_ = l_Char_quote(v___x_2866_);
v___x_2870_ = lean_string_append(v___x_2868_, v___x_2869_);
lean_dec_ref(v___x_2869_);
v___x_2871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2871_, 0, v___x_2870_);
v___x_2872_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2872_, 0, v___x_2863_);
lean_ctor_set(v___x_2872_, 1, v___x_2871_);
return v___x_2872_;
}
}
}
}
}
}
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3(void){
_start:
{
uint32_t v___x_2889_; uint8_t v___x_2890_; 
v___x_2889_ = 34;
v___x_2890_ = lean_uint32_to_uint8(v___x_2889_);
return v___x_2890_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop(lean_object* v_maxLength_2891_, lean_object* v_buf_2892_, lean_object* v_length_2893_, lean_object* v_a_2894_){
_start:
{
lean_object* v_array_2895_; lean_object* v_idx_2896_; lean_object* v___x_2897_; uint8_t v___x_2898_; 
v_array_2895_ = lean_ctor_get(v_a_2894_, 0);
v_idx_2896_ = lean_ctor_get(v_a_2894_, 1);
v___x_2897_ = lean_byte_array_size(v_array_2895_);
v___x_2898_ = lean_nat_dec_lt(v_idx_2896_, v___x_2897_);
if (v___x_2898_ == 0)
{
lean_object* v___x_2899_; lean_object* v___x_2900_; 
lean_dec(v_length_2893_);
lean_dec_ref(v_buf_2892_);
v___x_2899_ = lean_box(0);
v___x_2900_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2900_, 0, v_a_2894_);
lean_ctor_set(v___x_2900_, 1, v___x_2899_);
return v___x_2900_;
}
else
{
lean_object* v___x_2902_; uint8_t v_isShared_2903_; uint8_t v_isSharedCheck_2973_; 
lean_inc(v_idx_2896_);
lean_inc_ref(v_array_2895_);
v_isSharedCheck_2973_ = !lean_is_exclusive(v_a_2894_);
if (v_isSharedCheck_2973_ == 0)
{
lean_object* v_unused_2974_; lean_object* v_unused_2975_; 
v_unused_2974_ = lean_ctor_get(v_a_2894_, 1);
lean_dec(v_unused_2974_);
v_unused_2975_ = lean_ctor_get(v_a_2894_, 0);
lean_dec(v_unused_2975_);
v___x_2902_ = v_a_2894_;
v_isShared_2903_ = v_isSharedCheck_2973_;
goto v_resetjp_2901_;
}
else
{
lean_dec(v_a_2894_);
v___x_2902_ = lean_box(0);
v_isShared_2903_ = v_isSharedCheck_2973_;
goto v_resetjp_2901_;
}
v_resetjp_2901_:
{
uint8_t v_c_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v_it_x27_2908_; 
v_c_2904_ = lean_byte_array_fget(v_array_2895_, v_idx_2896_);
v___x_2905_ = lean_unsigned_to_nat(1u);
v___x_2906_ = lean_nat_add(v_idx_2896_, v___x_2905_);
lean_dec(v_idx_2896_);
lean_inc(v___x_2906_);
lean_inc_ref(v_array_2895_);
if (v_isShared_2903_ == 0)
{
lean_ctor_set(v___x_2902_, 1, v___x_2906_);
v_it_x27_2908_ = v___x_2902_;
goto v_reusejp_2907_;
}
else
{
lean_object* v_reuseFailAlloc_2972_; 
v_reuseFailAlloc_2972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2972_, 0, v_array_2895_);
lean_ctor_set(v_reuseFailAlloc_2972_, 1, v___x_2906_);
v_it_x27_2908_ = v_reuseFailAlloc_2972_;
goto v_reusejp_2907_;
}
v_reusejp_2907_:
{
uint8_t v___x_2923_; uint8_t v___x_2924_; 
v___x_2923_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3);
v___x_2924_ = lean_uint8_dec_eq(v_c_2904_, v___x_2923_);
if (v___x_2924_ == 0)
{
uint8_t v___x_2925_; uint8_t v___x_2926_; 
v___x_2925_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0);
v___x_2926_ = lean_uint8_dec_eq(v_c_2904_, v___x_2925_);
if (v___x_2926_ == 0)
{
uint32_t v___x_2927_; uint32_t v___x_2933_; uint8_t v___x_2934_; 
lean_dec(v___x_2906_);
lean_dec_ref(v_array_2895_);
v___x_2927_ = lean_uint8_to_uint32(v_c_2904_);
v___x_2933_ = 9;
v___x_2934_ = lean_uint32_dec_eq(v___x_2927_, v___x_2933_);
if (v___x_2934_ == 0)
{
uint32_t v___x_2935_; uint8_t v___x_2936_; 
v___x_2935_ = 32;
v___x_2936_ = lean_uint32_dec_eq(v___x_2927_, v___x_2935_);
if (v___x_2936_ == 0)
{
uint32_t v___x_2937_; uint8_t v___x_2938_; 
v___x_2937_ = 33;
v___x_2938_ = lean_uint32_dec_eq(v___x_2927_, v___x_2937_);
if (v___x_2938_ == 0)
{
uint32_t v___x_2939_; uint8_t v___x_2940_; 
v___x_2939_ = 35;
v___x_2940_ = lean_uint32_dec_le(v___x_2939_, v___x_2927_);
if (v___x_2940_ == 0)
{
goto v___jp_2928_;
}
else
{
uint32_t v___x_2941_; uint8_t v___x_2942_; 
v___x_2941_ = 91;
v___x_2942_ = lean_uint32_dec_le(v___x_2927_, v___x_2941_);
if (v___x_2942_ == 0)
{
goto v___jp_2928_;
}
else
{
goto v___jp_2909_;
}
}
}
else
{
goto v___jp_2909_;
}
}
else
{
goto v___jp_2909_;
}
}
else
{
goto v___jp_2909_;
}
v___jp_2928_:
{
uint32_t v___x_2929_; uint8_t v___x_2930_; 
v___x_2929_ = 93;
v___x_2930_ = lean_uint32_dec_le(v___x_2929_, v___x_2927_);
if (v___x_2930_ == 0)
{
lean_dec(v_length_2893_);
lean_dec_ref(v_buf_2892_);
goto v___jp_2916_;
}
else
{
uint32_t v___x_2931_; uint8_t v___x_2932_; 
v___x_2931_ = 126;
v___x_2932_ = lean_uint32_dec_le(v___x_2927_, v___x_2931_);
if (v___x_2932_ == 0)
{
lean_dec(v_length_2893_);
lean_dec_ref(v_buf_2892_);
goto v___jp_2916_;
}
else
{
goto v___jp_2909_;
}
}
}
}
else
{
uint8_t v___x_2943_; 
v___x_2943_ = lean_nat_dec_lt(v___x_2906_, v___x_2897_);
if (v___x_2943_ == 0)
{
lean_object* v___x_2944_; lean_object* v___x_2945_; 
lean_dec(v___x_2906_);
lean_dec_ref(v_array_2895_);
lean_dec(v_length_2893_);
lean_dec_ref(v_buf_2892_);
v___x_2944_ = lean_box(0);
v___x_2945_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2945_, 0, v_it_x27_2908_);
lean_ctor_set(v___x_2945_, 1, v___x_2944_);
return v___x_2945_;
}
else
{
uint8_t v___x_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; uint32_t v___x_2956_; uint32_t v___x_2963_; uint8_t v___x_2964_; 
lean_dec_ref(v_it_x27_2908_);
v___x_2946_ = lean_byte_array_fget(v_array_2895_, v___x_2906_);
v___x_2947_ = lean_nat_add(v___x_2906_, v___x_2905_);
lean_dec(v___x_2906_);
v___x_2948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2948_, 0, v_array_2895_);
lean_ctor_set(v___x_2948_, 1, v___x_2947_);
v___x_2956_ = lean_uint8_to_uint32(v___x_2946_);
v___x_2963_ = 9;
v___x_2964_ = lean_uint32_dec_eq(v___x_2956_, v___x_2963_);
if (v___x_2964_ == 0)
{
uint32_t v___x_2965_; uint8_t v___x_2966_; 
v___x_2965_ = 32;
v___x_2966_ = lean_uint32_dec_eq(v___x_2956_, v___x_2965_);
if (v___x_2966_ == 0)
{
uint32_t v___x_2967_; uint8_t v___x_2968_; 
v___x_2967_ = 33;
v___x_2968_ = lean_uint32_dec_le(v___x_2967_, v___x_2956_);
if (v___x_2968_ == 0)
{
lean_dec(v_length_2893_);
lean_dec_ref(v_buf_2892_);
goto v___jp_2957_;
}
else
{
uint32_t v___x_2969_; uint8_t v___x_2970_; 
v___x_2969_ = 126;
v___x_2970_ = lean_uint32_dec_le(v___x_2956_, v___x_2969_);
if (v___x_2970_ == 0)
{
lean_dec(v_length_2893_);
lean_dec_ref(v_buf_2892_);
goto v___jp_2957_;
}
else
{
goto v___jp_2949_;
}
}
}
else
{
goto v___jp_2949_;
}
}
else
{
goto v___jp_2949_;
}
v___jp_2949_:
{
lean_object* v___x_2950_; uint8_t v___x_2951_; 
v___x_2950_ = lean_nat_add(v_length_2893_, v___x_2905_);
lean_dec(v_length_2893_);
v___x_2951_ = lean_nat_dec_lt(v_maxLength_2891_, v___x_2950_);
if (v___x_2951_ == 0)
{
lean_object* v___x_2952_; 
v___x_2952_ = lean_byte_array_push(v_buf_2892_, v___x_2946_);
v_buf_2892_ = v___x_2952_;
v_length_2893_ = v___x_2950_;
v_a_2894_ = v___x_2948_;
goto _start;
}
else
{
lean_object* v___x_2954_; lean_object* v___x_2955_; 
lean_dec(v___x_2950_);
lean_dec_ref(v_buf_2892_);
v___x_2954_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1));
v___x_2955_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2955_, 0, v___x_2948_);
lean_ctor_set(v___x_2955_, 1, v___x_2954_);
return v___x_2955_;
}
}
v___jp_2957_:
{
lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; 
v___x_2958_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__6));
v___x_2959_ = l_Char_quote(v___x_2956_);
v___x_2960_ = lean_string_append(v___x_2958_, v___x_2959_);
lean_dec_ref(v___x_2959_);
v___x_2961_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2961_, 0, v___x_2960_);
v___x_2962_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2962_, 0, v___x_2948_);
lean_ctor_set(v___x_2962_, 1, v___x_2961_);
return v___x_2962_;
}
}
}
}
else
{
lean_object* v___x_2971_; 
lean_dec(v___x_2906_);
lean_dec_ref(v_array_2895_);
lean_dec(v_length_2893_);
v___x_2971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2971_, 0, v_it_x27_2908_);
lean_ctor_set(v___x_2971_, 1, v_buf_2892_);
return v___x_2971_;
}
v___jp_2909_:
{
lean_object* v___x_2910_; uint8_t v___x_2911_; 
v___x_2910_ = lean_nat_add(v_length_2893_, v___x_2905_);
lean_dec(v_length_2893_);
v___x_2911_ = lean_nat_dec_lt(v_maxLength_2891_, v___x_2910_);
if (v___x_2911_ == 0)
{
lean_object* v___x_2912_; 
v___x_2912_ = lean_byte_array_push(v_buf_2892_, v_c_2904_);
v_buf_2892_ = v___x_2912_;
v_length_2893_ = v___x_2910_;
v_a_2894_ = v_it_x27_2908_;
goto _start;
}
else
{
lean_object* v___x_2914_; lean_object* v___x_2915_; 
lean_dec(v___x_2910_);
lean_dec_ref(v_buf_2892_);
v___x_2914_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1));
v___x_2915_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2915_, 0, v_it_x27_2908_);
lean_ctor_set(v___x_2915_, 1, v___x_2914_);
return v___x_2915_;
}
}
v___jp_2916_:
{
lean_object* v___x_2917_; uint32_t v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; 
v___x_2917_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__2));
v___x_2918_ = lean_uint8_to_uint32(v_c_2904_);
v___x_2919_ = l_Char_quote(v___x_2918_);
v___x_2920_ = lean_string_append(v___x_2917_, v___x_2919_);
lean_dec_ref(v___x_2919_);
v___x_2921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2921_, 0, v___x_2920_);
v___x_2922_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2922_, 0, v_it_x27_2908_);
lean_ctor_set(v___x_2922_, 1, v___x_2921_);
return v___x_2922_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___boxed(lean_object* v_maxLength_2976_, lean_object* v_buf_2977_, lean_object* v_length_2978_, lean_object* v_a_2979_){
_start:
{
lean_object* v_res_2980_; 
v_res_2980_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop(v_maxLength_2976_, v_buf_2977_, v_length_2978_, v_a_2979_);
lean_dec(v_maxLength_2976_);
return v_res_2980_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__0(void){
_start:
{
uint8_t v___x_2981_; lean_object* v___x_2982_; 
v___x_2981_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3);
v___x_2982_ = lean_uint8_to_nat(v___x_2981_);
return v___x_2982_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__1(void){
_start:
{
lean_object* v___x_2983_; lean_object* v___x_2984_; 
v___x_2983_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__0);
v___x_2984_ = l_Nat_reprFast(v___x_2983_);
return v___x_2984_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__2(void){
_start:
{
lean_object* v___x_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; 
v___x_2985_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__1);
v___x_2986_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
v___x_2987_ = lean_string_append(v___x_2986_, v___x_2985_);
return v___x_2987_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__3(void){
_start:
{
lean_object* v___x_2988_; lean_object* v___x_2989_; lean_object* v___x_2990_; 
v___x_2988_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__5));
v___x_2989_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__2);
v___x_2990_ = lean_string_append(v___x_2989_, v___x_2988_);
return v___x_2990_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__4(void){
_start:
{
lean_object* v___x_2991_; lean_object* v___x_2992_; 
v___x_2991_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__3);
v___x_2992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2992_, 0, v___x_2991_);
return v___x_2992_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString(lean_object* v_maxLength_2993_, lean_object* v_a_2994_){
_start:
{
lean_object* v_array_2995_; lean_object* v_idx_2996_; lean_object* v___x_2997_; uint8_t v___x_2998_; 
v_array_2995_ = lean_ctor_get(v_a_2994_, 0);
v_idx_2996_ = lean_ctor_get(v_a_2994_, 1);
v___x_2997_ = lean_byte_array_size(v_array_2995_);
v___x_2998_ = lean_nat_dec_lt(v_idx_2996_, v___x_2997_);
if (v___x_2998_ == 0)
{
lean_object* v___x_2999_; lean_object* v___x_3000_; 
v___x_2999_ = lean_box(0);
v___x_3000_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3000_, 0, v_a_2994_);
lean_ctor_set(v___x_3000_, 1, v___x_2999_);
return v___x_3000_;
}
else
{
uint8_t v___x_3001_; uint8_t v_got_3002_; uint8_t v___x_3003_; 
v___x_3001_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__3);
v_got_3002_ = lean_byte_array_fget(v_array_2995_, v_idx_2996_);
v___x_3003_ = lean_uint8_dec_eq(v_got_3002_, v___x_3001_);
if (v___x_3003_ == 0)
{
lean_object* v___x_3004_; lean_object* v___x_3005_; 
v___x_3004_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__4);
v___x_3005_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3005_, 0, v_a_2994_);
lean_ctor_set(v___x_3005_, 1, v___x_3004_);
return v___x_3005_;
}
else
{
lean_object* v___x_3007_; uint8_t v_isShared_3008_; uint8_t v_isSharedCheck_3034_; 
lean_inc(v_idx_2996_);
lean_inc_ref(v_array_2995_);
v_isSharedCheck_3034_ = !lean_is_exclusive(v_a_2994_);
if (v_isSharedCheck_3034_ == 0)
{
lean_object* v_unused_3035_; lean_object* v_unused_3036_; 
v_unused_3035_ = lean_ctor_get(v_a_2994_, 1);
lean_dec(v_unused_3035_);
v_unused_3036_ = lean_ctor_get(v_a_2994_, 0);
lean_dec(v_unused_3036_);
v___x_3007_ = v_a_2994_;
v_isShared_3008_ = v_isSharedCheck_3034_;
goto v_resetjp_3006_;
}
else
{
lean_dec(v_a_2994_);
v___x_3007_ = lean_box(0);
v_isShared_3008_ = v_isSharedCheck_3034_;
goto v_resetjp_3006_;
}
v_resetjp_3006_:
{
lean_object* v___x_3009_; lean_object* v___x_3010_; lean_object* v___x_3012_; 
v___x_3009_ = lean_unsigned_to_nat(1u);
v___x_3010_ = lean_nat_add(v_idx_2996_, v___x_3009_);
lean_dec(v_idx_2996_);
if (v_isShared_3008_ == 0)
{
lean_ctor_set(v___x_3007_, 1, v___x_3010_);
v___x_3012_ = v___x_3007_;
goto v_reusejp_3011_;
}
else
{
lean_object* v_reuseFailAlloc_3033_; 
v_reuseFailAlloc_3033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3033_, 0, v_array_2995_);
lean_ctor_set(v_reuseFailAlloc_3033_, 1, v___x_3010_);
v___x_3012_ = v_reuseFailAlloc_3033_;
goto v_reusejp_3011_;
}
v_reusejp_3011_:
{
lean_object* v___x_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; 
v___x_3013_ = l_ByteArray_empty;
v___x_3014_ = lean_unsigned_to_nat(0u);
v___x_3015_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop(v_maxLength_2993_, v___x_3013_, v___x_3014_, v___x_3012_);
if (lean_obj_tag(v___x_3015_) == 0)
{
lean_object* v_pos_3016_; lean_object* v_res_3017_; uint8_t v___x_3018_; 
v_pos_3016_ = lean_ctor_get(v___x_3015_, 0);
lean_inc(v_pos_3016_);
v_res_3017_ = lean_ctor_get(v___x_3015_, 1);
lean_inc(v_res_3017_);
lean_dec_ref_known(v___x_3015_, 2);
v___x_3018_ = lean_string_validate_utf8(v_res_3017_);
if (v___x_3018_ == 0)
{
lean_object* v___x_3019_; lean_object* v___x_3020_; 
lean_dec(v_res_3017_);
v___x_3019_ = lean_box(0);
v___x_3020_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v___x_3019_, v_pos_3016_);
return v___x_3020_;
}
else
{
lean_object* v___x_3021_; lean_object* v___x_3022_; lean_object* v___x_3023_; 
v___x_3021_ = lean_string_from_utf8_unchecked(v_res_3017_);
v___x_3022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3022_, 0, v___x_3021_);
v___x_3023_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v___x_3022_, v_pos_3016_);
lean_dec_ref_known(v___x_3022_, 1);
return v___x_3023_;
}
}
else
{
lean_object* v_pos_3024_; lean_object* v_err_3025_; lean_object* v___x_3027_; uint8_t v_isShared_3028_; uint8_t v_isSharedCheck_3032_; 
v_pos_3024_ = lean_ctor_get(v___x_3015_, 0);
v_err_3025_ = lean_ctor_get(v___x_3015_, 1);
v_isSharedCheck_3032_ = !lean_is_exclusive(v___x_3015_);
if (v_isSharedCheck_3032_ == 0)
{
v___x_3027_ = v___x_3015_;
v_isShared_3028_ = v_isSharedCheck_3032_;
goto v_resetjp_3026_;
}
else
{
lean_inc(v_err_3025_);
lean_inc(v_pos_3024_);
lean_dec(v___x_3015_);
v___x_3027_ = lean_box(0);
v_isShared_3028_ = v_isSharedCheck_3032_;
goto v_resetjp_3026_;
}
v_resetjp_3026_:
{
lean_object* v___x_3030_; 
if (v_isShared_3028_ == 0)
{
v___x_3030_ = v___x_3027_;
goto v_reusejp_3029_;
}
else
{
lean_object* v_reuseFailAlloc_3031_; 
v_reuseFailAlloc_3031_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3031_, 0, v_pos_3024_);
lean_ctor_set(v_reuseFailAlloc_3031_, 1, v_err_3025_);
v___x_3030_ = v_reuseFailAlloc_3031_;
goto v_reusejp_3029_;
}
v_reusejp_3029_:
{
return v___x_3030_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___boxed(lean_object* v_maxLength_3037_, lean_object* v_a_3038_){
_start:
{
lean_object* v_res_3039_; 
v_res_3039_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString(v_maxLength_3037_, v_a_3038_);
lean_dec(v_maxLength_3037_);
return v_res_3039_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___lam__2(lean_object* v___f_3040_, lean_object* v_maxSpaceSequence_3041_, lean_object* v_x_3042_, lean_object* v___y_3043_){
_start:
{
lean_object* v_pos_3045_; lean_object* v_pos_3049_; lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v_snd_3054_; lean_object* v_snd_3055_; uint8_t v___x_3056_; 
v___x_3052_ = lean_unsigned_to_nat(0u);
v___x_3053_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_3040_, v_maxSpaceSequence_3041_, v___x_3052_, v___y_3043_);
v_snd_3054_ = lean_ctor_get(v___x_3053_, 1);
lean_inc(v_snd_3054_);
lean_dec_ref(v___x_3053_);
v_snd_3055_ = lean_ctor_get(v_snd_3054_, 1);
v___x_3056_ = lean_unbox(v_snd_3055_);
if (v___x_3056_ == 0)
{
lean_object* v_fst_3057_; lean_object* v_array_3058_; lean_object* v_idx_3059_; lean_object* v___x_3060_; uint8_t v___x_3061_; 
v_fst_3057_ = lean_ctor_get(v_snd_3054_, 0);
lean_inc(v_fst_3057_);
lean_dec(v_snd_3054_);
v_array_3058_ = lean_ctor_get(v_fst_3057_, 0);
v_idx_3059_ = lean_ctor_get(v_fst_3057_, 1);
v___x_3060_ = lean_byte_array_size(v_array_3058_);
v___x_3061_ = lean_nat_dec_lt(v_idx_3059_, v___x_3060_);
if (v___x_3061_ == 0)
{
v_pos_3045_ = v_fst_3057_;
goto v___jp_3044_;
}
else
{
uint8_t v___x_3062_; uint32_t v___x_3063_; uint32_t v___x_3064_; uint8_t v___x_3065_; 
v___x_3062_ = lean_byte_array_fget(v_array_3058_, v_idx_3059_);
v___x_3063_ = lean_uint8_to_uint32(v___x_3062_);
v___x_3064_ = 32;
v___x_3065_ = lean_uint32_dec_eq(v___x_3063_, v___x_3064_);
if (v___x_3065_ == 0)
{
uint32_t v___x_3066_; uint8_t v___x_3067_; 
v___x_3066_ = 9;
v___x_3067_ = lean_uint32_dec_eq(v___x_3063_, v___x_3066_);
if (v___x_3067_ == 0)
{
v_pos_3045_ = v_fst_3057_;
goto v___jp_3044_;
}
else
{
v_pos_3049_ = v_fst_3057_;
goto v___jp_3048_;
}
}
else
{
v_pos_3049_ = v_fst_3057_;
goto v___jp_3048_;
}
}
}
else
{
lean_object* v_fst_3068_; lean_object* v___x_3070_; uint8_t v_isShared_3071_; uint8_t v_isSharedCheck_3076_; 
v_fst_3068_ = lean_ctor_get(v_snd_3054_, 0);
v_isSharedCheck_3076_ = !lean_is_exclusive(v_snd_3054_);
if (v_isSharedCheck_3076_ == 0)
{
lean_object* v_unused_3077_; 
v_unused_3077_ = lean_ctor_get(v_snd_3054_, 1);
lean_dec(v_unused_3077_);
v___x_3070_ = v_snd_3054_;
v_isShared_3071_ = v_isSharedCheck_3076_;
goto v_resetjp_3069_;
}
else
{
lean_inc(v_fst_3068_);
lean_dec(v_snd_3054_);
v___x_3070_ = lean_box(0);
v_isShared_3071_ = v_isSharedCheck_3076_;
goto v_resetjp_3069_;
}
v_resetjp_3069_:
{
lean_object* v___x_3072_; lean_object* v___x_3074_; 
v___x_3072_ = lean_box(0);
if (v_isShared_3071_ == 0)
{
lean_ctor_set_tag(v___x_3070_, 1);
lean_ctor_set(v___x_3070_, 1, v___x_3072_);
v___x_3074_ = v___x_3070_;
goto v_reusejp_3073_;
}
else
{
lean_object* v_reuseFailAlloc_3075_; 
v_reuseFailAlloc_3075_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3075_, 0, v_fst_3068_);
lean_ctor_set(v_reuseFailAlloc_3075_, 1, v___x_3072_);
v___x_3074_ = v_reuseFailAlloc_3075_;
goto v_reusejp_3073_;
}
v_reusejp_3073_:
{
return v___x_3074_;
}
}
}
v___jp_3044_:
{
lean_object* v___x_3046_; lean_object* v___x_3047_; 
v___x_3046_ = lean_box(0);
v___x_3047_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3047_, 0, v_pos_3045_);
lean_ctor_set(v___x_3047_, 1, v___x_3046_);
return v___x_3047_;
}
v___jp_3048_:
{
lean_object* v___x_3050_; lean_object* v___x_3051_; 
v___x_3050_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_3051_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3051_, 0, v_pos_3049_);
lean_ctor_set(v___x_3051_, 1, v___x_3050_);
return v___x_3051_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___lam__2___boxed(lean_object* v___f_3078_, lean_object* v_maxSpaceSequence_3079_, lean_object* v_x_3080_, lean_object* v___y_3081_){
_start:
{
lean_object* v_res_3082_; 
v_res_3082_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___lam__2(v___f_3078_, v_maxSpaceSequence_3079_, v_x_3080_, v___y_3081_);
lean_dec(v_maxSpaceSequence_3079_);
return v_res_3082_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2(void){
_start:
{
uint32_t v___x_3086_; uint8_t v___x_3087_; 
v___x_3086_ = 61;
v___x_3087_ = lean_uint32_to_uint8(v___x_3086_);
return v___x_3087_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__3(void){
_start:
{
uint8_t v___x_3088_; lean_object* v___x_3089_; 
v___x_3088_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2);
v___x_3089_ = lean_uint8_to_nat(v___x_3088_);
return v___x_3089_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__4(void){
_start:
{
lean_object* v___x_3090_; lean_object* v___x_3091_; 
v___x_3090_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__3);
v___x_3091_ = l_Nat_reprFast(v___x_3090_);
return v___x_3091_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__5(void){
_start:
{
lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; 
v___x_3092_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__4);
v___x_3093_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
v___x_3094_ = lean_string_append(v___x_3093_, v___x_3092_);
return v___x_3094_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__6(void){
_start:
{
lean_object* v___x_3095_; lean_object* v___x_3096_; lean_object* v___x_3097_; 
v___x_3095_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__5));
v___x_3096_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__5, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__5_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__5);
v___x_3097_ = lean_string_append(v___x_3096_, v___x_3095_);
return v___x_3097_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__7(void){
_start:
{
lean_object* v___x_3098_; lean_object* v___x_3099_; 
v___x_3098_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__6, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__6_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__6);
v___x_3099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3099_, 0, v___x_3098_);
return v___x_3099_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__10(void){
_start:
{
uint32_t v___x_3103_; uint8_t v___x_3104_; 
v___x_3103_ = 59;
v___x_3104_ = lean_uint32_to_uint8(v___x_3103_);
return v___x_3104_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__11(void){
_start:
{
uint8_t v___x_3105_; lean_object* v___x_3106_; 
v___x_3105_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__10, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__10_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__10);
v___x_3106_ = lean_uint8_to_nat(v___x_3105_);
return v___x_3106_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__12(void){
_start:
{
lean_object* v___x_3107_; lean_object* v___x_3108_; 
v___x_3107_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__11, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__11_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__11);
v___x_3108_ = l_Nat_reprFast(v___x_3107_);
return v___x_3108_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__13(void){
_start:
{
lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; 
v___x_3109_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__12, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__12_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__12);
v___x_3110_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
v___x_3111_ = lean_string_append(v___x_3110_, v___x_3109_);
return v___x_3111_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__14(void){
_start:
{
lean_object* v___x_3112_; lean_object* v___x_3113_; lean_object* v___x_3114_; 
v___x_3112_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__5));
v___x_3113_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__13, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__13_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__13);
v___x_3114_ = lean_string_append(v___x_3113_, v___x_3112_);
return v___x_3114_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__15(void){
_start:
{
lean_object* v___x_3115_; lean_object* v___x_3116_; 
v___x_3115_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__14, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__14_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__14);
v___x_3116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3116_, 0, v___x_3115_);
return v___x_3116_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt(lean_object* v_limits_3117_, lean_object* v_a_3118_){
_start:
{
lean_object* v_pos_3120_; lean_object* v_pos_3124_; lean_object* v___y_3128_; lean_object* v_pos_3129_; lean_object* v___y_3134_; lean_object* v___y_3135_; lean_object* v___y_3161_; lean_object* v_pos_3162_; lean_object* v_res_3163_; lean_object* v___y_3166_; lean_object* v___y_3167_; lean_object* v___y_3168_; lean_object* v_lower_3169_; lean_object* v_upper_3170_; lean_object* v___y_3178_; lean_object* v___y_3179_; lean_object* v___y_3180_; lean_object* v___y_3181_; lean_object* v___y_3182_; lean_object* v___y_3183_; lean_object* v_pos_3186_; lean_object* v_pos_3190_; lean_object* v_maxSpaceSequence_3193_; lean_object* v_maxChunkExtNameLength_3194_; lean_object* v_maxChunkExtValueLength_3195_; lean_object* v___f_3196_; lean_object* v___x_3197_; lean_object* v___x_3198_; lean_object* v_snd_3199_; lean_object* v___x_3201_; uint8_t v_isShared_3202_; uint8_t v_isSharedCheck_3487_; 
v_maxSpaceSequence_3193_ = lean_ctor_get(v_limits_3117_, 8);
v_maxChunkExtNameLength_3194_ = lean_ctor_get(v_limits_3117_, 11);
v_maxChunkExtValueLength_3195_ = lean_ctor_get(v_limits_3117_, 12);
v___f_3196_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__0));
v___x_3197_ = lean_unsigned_to_nat(0u);
v___x_3198_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_3196_, v_maxSpaceSequence_3193_, v___x_3197_, v_a_3118_);
v_snd_3199_ = lean_ctor_get(v___x_3198_, 1);
v_isSharedCheck_3487_ = !lean_is_exclusive(v___x_3198_);
if (v_isSharedCheck_3487_ == 0)
{
lean_object* v_unused_3488_; 
v_unused_3488_ = lean_ctor_get(v___x_3198_, 0);
lean_dec(v_unused_3488_);
v___x_3201_ = v___x_3198_;
v_isShared_3202_ = v_isSharedCheck_3487_;
goto v_resetjp_3200_;
}
else
{
lean_inc(v_snd_3199_);
lean_dec(v___x_3198_);
v___x_3201_ = lean_box(0);
v_isShared_3202_ = v_isSharedCheck_3487_;
goto v_resetjp_3200_;
}
v___jp_3119_:
{
lean_object* v___x_3121_; lean_object* v___x_3122_; 
v___x_3121_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_3122_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3122_, 0, v_pos_3120_);
lean_ctor_set(v___x_3122_, 1, v___x_3121_);
return v___x_3122_;
}
v___jp_3123_:
{
lean_object* v___x_3125_; lean_object* v___x_3126_; 
v___x_3125_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_3126_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3126_, 0, v_pos_3124_);
lean_ctor_set(v___x_3126_, 1, v___x_3125_);
return v___x_3126_;
}
v___jp_3127_:
{
lean_object* v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; 
v___x_3130_ = lean_box(0);
v___x_3131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3131_, 0, v___y_3128_);
lean_ctor_set(v___x_3131_, 1, v___x_3130_);
v___x_3132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3132_, 0, v_pos_3129_);
lean_ctor_set(v___x_3132_, 1, v___x_3131_);
return v___x_3132_;
}
v___jp_3133_:
{
if (lean_obj_tag(v___y_3135_) == 0)
{
lean_object* v_pos_3136_; lean_object* v_res_3137_; lean_object* v___x_3139_; uint8_t v_isShared_3140_; uint8_t v_isSharedCheck_3150_; 
v_pos_3136_ = lean_ctor_get(v___y_3135_, 0);
v_res_3137_ = lean_ctor_get(v___y_3135_, 1);
v_isSharedCheck_3150_ = !lean_is_exclusive(v___y_3135_);
if (v_isSharedCheck_3150_ == 0)
{
v___x_3139_ = v___y_3135_;
v_isShared_3140_ = v_isSharedCheck_3150_;
goto v_resetjp_3138_;
}
else
{
lean_inc(v_res_3137_);
lean_inc(v_pos_3136_);
lean_dec(v___y_3135_);
v___x_3139_ = lean_box(0);
v_isShared_3140_ = v_isSharedCheck_3150_;
goto v_resetjp_3138_;
}
v_resetjp_3138_:
{
lean_object* v___x_3141_; 
v___x_3141_ = l_Std_Http_Chunk_ExtensionValue_ofString_x3f(v_res_3137_);
if (lean_obj_tag(v___x_3141_) == 1)
{
lean_object* v___x_3142_; lean_object* v___x_3144_; 
v___x_3142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3142_, 0, v___y_3134_);
lean_ctor_set(v___x_3142_, 1, v___x_3141_);
if (v_isShared_3140_ == 0)
{
lean_ctor_set(v___x_3139_, 1, v___x_3142_);
v___x_3144_ = v___x_3139_;
goto v_reusejp_3143_;
}
else
{
lean_object* v_reuseFailAlloc_3145_; 
v_reuseFailAlloc_3145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3145_, 0, v_pos_3136_);
lean_ctor_set(v_reuseFailAlloc_3145_, 1, v___x_3142_);
v___x_3144_ = v_reuseFailAlloc_3145_;
goto v_reusejp_3143_;
}
v_reusejp_3143_:
{
return v___x_3144_;
}
}
else
{
lean_object* v___x_3146_; lean_object* v___x_3148_; 
lean_dec(v___x_3141_);
lean_dec_ref(v___y_3134_);
v___x_3146_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__1));
if (v_isShared_3140_ == 0)
{
lean_ctor_set_tag(v___x_3139_, 1);
lean_ctor_set(v___x_3139_, 1, v___x_3146_);
v___x_3148_ = v___x_3139_;
goto v_reusejp_3147_;
}
else
{
lean_object* v_reuseFailAlloc_3149_; 
v_reuseFailAlloc_3149_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3149_, 0, v_pos_3136_);
lean_ctor_set(v_reuseFailAlloc_3149_, 1, v___x_3146_);
v___x_3148_ = v_reuseFailAlloc_3149_;
goto v_reusejp_3147_;
}
v_reusejp_3147_:
{
return v___x_3148_;
}
}
}
}
else
{
lean_object* v_pos_3151_; lean_object* v_err_3152_; lean_object* v___x_3154_; uint8_t v_isShared_3155_; uint8_t v_isSharedCheck_3159_; 
lean_dec_ref(v___y_3134_);
v_pos_3151_ = lean_ctor_get(v___y_3135_, 0);
v_err_3152_ = lean_ctor_get(v___y_3135_, 1);
v_isSharedCheck_3159_ = !lean_is_exclusive(v___y_3135_);
if (v_isSharedCheck_3159_ == 0)
{
v___x_3154_ = v___y_3135_;
v_isShared_3155_ = v_isSharedCheck_3159_;
goto v_resetjp_3153_;
}
else
{
lean_inc(v_err_3152_);
lean_inc(v_pos_3151_);
lean_dec(v___y_3135_);
v___x_3154_ = lean_box(0);
v_isShared_3155_ = v_isSharedCheck_3159_;
goto v_resetjp_3153_;
}
v_resetjp_3153_:
{
lean_object* v___x_3157_; 
if (v_isShared_3155_ == 0)
{
v___x_3157_ = v___x_3154_;
goto v_reusejp_3156_;
}
else
{
lean_object* v_reuseFailAlloc_3158_; 
v_reuseFailAlloc_3158_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3158_, 0, v_pos_3151_);
lean_ctor_set(v_reuseFailAlloc_3158_, 1, v_err_3152_);
v___x_3157_ = v_reuseFailAlloc_3158_;
goto v_reusejp_3156_;
}
v_reusejp_3156_:
{
return v___x_3157_;
}
}
}
}
v___jp_3160_:
{
lean_object* v___x_3164_; 
v___x_3164_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v_res_3163_, v_pos_3162_);
lean_dec(v_res_3163_);
v___y_3134_ = v___y_3161_;
v___y_3135_ = v___x_3164_;
goto v___jp_3133_;
}
v___jp_3165_:
{
lean_object* v___x_3171_; lean_object* v___x_3172_; uint8_t v___x_3173_; 
v___x_3171_ = l_ByteArray_toByteSlice(v___y_3168_, v_lower_3169_, v_upper_3170_);
v___x_3172_ = l_ByteSlice_toByteArray(v___x_3171_);
v___x_3173_ = lean_string_validate_utf8(v___x_3172_);
if (v___x_3173_ == 0)
{
lean_object* v___x_3174_; 
lean_dec_ref(v___x_3172_);
v___x_3174_ = lean_box(0);
v___y_3161_ = v___y_3166_;
v_pos_3162_ = v___y_3167_;
v_res_3163_ = v___x_3174_;
goto v___jp_3160_;
}
else
{
lean_object* v___x_3175_; lean_object* v___x_3176_; 
v___x_3175_ = lean_string_from_utf8_unchecked(v___x_3172_);
v___x_3176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3176_, 0, v___x_3175_);
v___y_3161_ = v___y_3166_;
v_pos_3162_ = v___y_3167_;
v_res_3163_ = v___x_3176_;
goto v___jp_3160_;
}
}
v___jp_3177_:
{
uint8_t v___x_3184_; 
v___x_3184_ = lean_nat_dec_le(v___y_3182_, v___y_3178_);
if (v___x_3184_ == 0)
{
lean_dec(v___y_3182_);
v___y_3166_ = v___y_3179_;
v___y_3167_ = v___y_3180_;
v___y_3168_ = v___y_3181_;
v_lower_3169_ = v___y_3183_;
v_upper_3170_ = v___y_3178_;
goto v___jp_3165_;
}
else
{
lean_dec(v___y_3178_);
v___y_3166_ = v___y_3179_;
v___y_3167_ = v___y_3180_;
v___y_3168_ = v___y_3181_;
v_lower_3169_ = v___y_3183_;
v_upper_3170_ = v___y_3182_;
goto v___jp_3165_;
}
}
v___jp_3185_:
{
lean_object* v___x_3187_; lean_object* v___x_3188_; 
v___x_3187_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_3188_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3188_, 0, v_pos_3186_);
lean_ctor_set(v___x_3188_, 1, v___x_3187_);
return v___x_3188_;
}
v___jp_3189_:
{
lean_object* v___x_3191_; lean_object* v___x_3192_; 
v___x_3191_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_3192_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3192_, 0, v_pos_3190_);
lean_ctor_set(v___x_3192_, 1, v___x_3191_);
return v___x_3192_;
}
v_resetjp_3200_:
{
lean_object* v_snd_3203_; uint8_t v___x_3204_; 
v_snd_3203_ = lean_ctor_get(v_snd_3199_, 1);
v___x_3204_ = lean_unbox(v_snd_3203_);
if (v___x_3204_ == 0)
{
lean_object* v_fst_3205_; lean_object* v___x_3207_; uint8_t v_isShared_3208_; uint8_t v_isSharedCheck_3475_; 
v_fst_3205_ = lean_ctor_get(v_snd_3199_, 0);
v_isSharedCheck_3475_ = !lean_is_exclusive(v_snd_3199_);
if (v_isSharedCheck_3475_ == 0)
{
lean_object* v_unused_3476_; 
v_unused_3476_ = lean_ctor_get(v_snd_3199_, 1);
lean_dec(v_unused_3476_);
v___x_3207_ = v_snd_3199_;
v_isShared_3208_ = v_isSharedCheck_3475_;
goto v_resetjp_3206_;
}
else
{
lean_inc(v_fst_3205_);
lean_dec(v_snd_3199_);
v___x_3207_ = lean_box(0);
v_isShared_3208_ = v_isSharedCheck_3475_;
goto v_resetjp_3206_;
}
v_resetjp_3206_:
{
lean_object* v_array_3209_; lean_object* v_idx_3210_; lean_object* v___f_3211_; lean_object* v___y_3213_; lean_object* v_pos_3214_; lean_object* v___y_3247_; lean_object* v___y_3248_; lean_object* v_pos_3249_; lean_object* v_array_3250_; lean_object* v_idx_3251_; lean_object* v_pos_3307_; lean_object* v_res_3308_; lean_object* v___y_3372_; lean_object* v___y_3373_; lean_object* v_lower_3374_; lean_object* v_upper_3375_; lean_object* v___y_3383_; lean_object* v___y_3384_; lean_object* v___y_3385_; lean_object* v___y_3386_; lean_object* v___y_3387_; lean_object* v_pos_3390_; lean_object* v_pos_3423_; lean_object* v___x_3467_; uint8_t v___x_3468_; 
v_array_3209_ = lean_ctor_get(v_fst_3205_, 0);
v_idx_3210_ = lean_ctor_get(v_fst_3205_, 1);
v___f_3211_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0));
v___x_3467_ = lean_byte_array_size(v_array_3209_);
v___x_3468_ = lean_nat_dec_lt(v_idx_3210_, v___x_3467_);
if (v___x_3468_ == 0)
{
lean_inc(v_idx_3210_);
lean_inc_ref(v_array_3209_);
v_pos_3423_ = v_fst_3205_;
goto v___jp_3422_;
}
else
{
uint8_t v___x_3469_; uint32_t v___x_3470_; uint32_t v___x_3471_; uint8_t v___x_3472_; 
v___x_3469_ = lean_byte_array_fget(v_array_3209_, v_idx_3210_);
v___x_3470_ = lean_uint8_to_uint32(v___x_3469_);
v___x_3471_ = 32;
v___x_3472_ = lean_uint32_dec_eq(v___x_3470_, v___x_3471_);
if (v___x_3472_ == 0)
{
uint32_t v___x_3473_; uint8_t v___x_3474_; 
v___x_3473_ = 9;
v___x_3474_ = lean_uint32_dec_eq(v___x_3470_, v___x_3473_);
if (v___x_3474_ == 0)
{
lean_inc(v_idx_3210_);
lean_inc_ref(v_array_3209_);
v_pos_3423_ = v_fst_3205_;
goto v___jp_3422_;
}
else
{
lean_del_object(v___x_3207_);
lean_del_object(v___x_3201_);
v_pos_3120_ = v_fst_3205_;
goto v___jp_3119_;
}
}
else
{
lean_del_object(v___x_3207_);
lean_del_object(v___x_3201_);
v_pos_3120_ = v_fst_3205_;
goto v___jp_3119_;
}
}
v___jp_3212_:
{
lean_object* v___x_3215_; 
lean_inc_ref(v_pos_3214_);
v___x_3215_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString(v_maxChunkExtValueLength_3195_, v_pos_3214_);
if (lean_obj_tag(v___x_3215_) == 0)
{
lean_dec_ref(v_pos_3214_);
v___y_3134_ = v___y_3213_;
v___y_3135_ = v___x_3215_;
goto v___jp_3133_;
}
else
{
lean_object* v_pos_3216_; lean_object* v_idx_3217_; lean_object* v_array_3218_; lean_object* v_idx_3219_; uint8_t v___x_3220_; 
v_pos_3216_ = lean_ctor_get(v___x_3215_, 0);
lean_inc(v_pos_3216_);
v_idx_3217_ = lean_ctor_get(v_pos_3214_, 1);
lean_inc(v_idx_3217_);
lean_dec_ref(v_pos_3214_);
v_array_3218_ = lean_ctor_get(v_pos_3216_, 0);
v_idx_3219_ = lean_ctor_get(v_pos_3216_, 1);
v___x_3220_ = lean_nat_dec_eq(v_idx_3217_, v_idx_3219_);
lean_dec(v_idx_3217_);
if (v___x_3220_ == 0)
{
lean_dec(v_pos_3216_);
v___y_3134_ = v___y_3213_;
v___y_3135_ = v___x_3215_;
goto v___jp_3133_;
}
else
{
lean_object* v___x_3222_; uint8_t v_isShared_3223_; uint8_t v_isSharedCheck_3243_; 
v_isSharedCheck_3243_ = !lean_is_exclusive(v___x_3215_);
if (v_isSharedCheck_3243_ == 0)
{
lean_object* v_unused_3244_; lean_object* v_unused_3245_; 
v_unused_3244_ = lean_ctor_get(v___x_3215_, 1);
lean_dec(v_unused_3244_);
v_unused_3245_ = lean_ctor_get(v___x_3215_, 0);
lean_dec(v_unused_3245_);
v___x_3222_ = v___x_3215_;
v_isShared_3223_ = v_isSharedCheck_3243_;
goto v_resetjp_3221_;
}
else
{
lean_dec(v___x_3215_);
v___x_3222_ = lean_box(0);
v_isShared_3223_ = v_isSharedCheck_3243_;
goto v_resetjp_3221_;
}
v_resetjp_3221_:
{
lean_object* v___x_3224_; lean_object* v_snd_3225_; lean_object* v_snd_3226_; uint8_t v___x_3227_; 
lean_inc(v_pos_3216_);
v___x_3224_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_3211_, v_maxChunkExtValueLength_3195_, v___x_3197_, v_pos_3216_);
v_snd_3225_ = lean_ctor_get(v___x_3224_, 1);
lean_inc(v_snd_3225_);
v_snd_3226_ = lean_ctor_get(v_snd_3225_, 1);
v___x_3227_ = lean_unbox(v_snd_3226_);
if (v___x_3227_ == 0)
{
lean_object* v_fst_3228_; lean_object* v_fst_3229_; uint8_t v___x_3230_; 
v_fst_3228_ = lean_ctor_get(v___x_3224_, 0);
lean_inc(v_fst_3228_);
lean_dec_ref(v___x_3224_);
v_fst_3229_ = lean_ctor_get(v_snd_3225_, 0);
lean_inc(v_fst_3229_);
lean_dec(v_snd_3225_);
v___x_3230_ = lean_nat_dec_eq(v_fst_3228_, v___x_3197_);
if (v___x_3230_ == 0)
{
lean_object* v___x_3231_; lean_object* v___x_3232_; uint8_t v___x_3233_; 
lean_inc(v_idx_3219_);
lean_inc_ref(v_array_3218_);
lean_del_object(v___x_3222_);
lean_dec(v_pos_3216_);
v___x_3231_ = lean_nat_add(v_idx_3219_, v_fst_3228_);
lean_dec(v_fst_3228_);
v___x_3232_ = lean_byte_array_size(v_array_3218_);
v___x_3233_ = lean_nat_dec_le(v_idx_3219_, v___x_3197_);
if (v___x_3233_ == 0)
{
v___y_3178_ = v___x_3232_;
v___y_3179_ = v___y_3213_;
v___y_3180_ = v_fst_3229_;
v___y_3181_ = v_array_3218_;
v___y_3182_ = v___x_3231_;
v___y_3183_ = v_idx_3219_;
goto v___jp_3177_;
}
else
{
lean_dec(v_idx_3219_);
v___y_3178_ = v___x_3232_;
v___y_3179_ = v___y_3213_;
v___y_3180_ = v_fst_3229_;
v___y_3181_ = v_array_3218_;
v___y_3182_ = v___x_3231_;
v___y_3183_ = v___x_3197_;
goto v___jp_3177_;
}
}
else
{
lean_object* v___x_3234_; lean_object* v___x_3236_; 
lean_dec(v_fst_3229_);
lean_dec(v_fst_3228_);
lean_dec_ref(v___y_3213_);
v___x_3234_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__2));
if (v_isShared_3223_ == 0)
{
lean_ctor_set(v___x_3222_, 1, v___x_3234_);
v___x_3236_ = v___x_3222_;
goto v_reusejp_3235_;
}
else
{
lean_object* v_reuseFailAlloc_3237_; 
v_reuseFailAlloc_3237_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3237_, 0, v_pos_3216_);
lean_ctor_set(v_reuseFailAlloc_3237_, 1, v___x_3234_);
v___x_3236_ = v_reuseFailAlloc_3237_;
goto v_reusejp_3235_;
}
v_reusejp_3235_:
{
return v___x_3236_;
}
}
}
else
{
lean_object* v_fst_3238_; lean_object* v___x_3239_; lean_object* v___x_3241_; 
lean_dec_ref(v___x_3224_);
lean_dec(v_pos_3216_);
lean_dec_ref(v___y_3213_);
v_fst_3238_ = lean_ctor_get(v_snd_3225_, 0);
lean_inc(v_fst_3238_);
lean_dec(v_snd_3225_);
v___x_3239_ = lean_box(0);
if (v_isShared_3223_ == 0)
{
lean_ctor_set(v___x_3222_, 1, v___x_3239_);
lean_ctor_set(v___x_3222_, 0, v_fst_3238_);
v___x_3241_ = v___x_3222_;
goto v_reusejp_3240_;
}
else
{
lean_object* v_reuseFailAlloc_3242_; 
v_reuseFailAlloc_3242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3242_, 0, v_fst_3238_);
lean_ctor_set(v_reuseFailAlloc_3242_, 1, v___x_3239_);
v___x_3241_ = v_reuseFailAlloc_3242_;
goto v_reusejp_3240_;
}
v_reusejp_3240_:
{
return v___x_3241_;
}
}
}
}
}
}
v___jp_3246_:
{
lean_object* v___x_3252_; uint8_t v___x_3253_; 
v___x_3252_ = lean_byte_array_size(v_array_3250_);
v___x_3253_ = lean_nat_dec_lt(v_idx_3251_, v___x_3252_);
if (v___x_3253_ == 0)
{
lean_object* v___x_3254_; lean_object* v___x_3256_; 
lean_dec(v_idx_3251_);
lean_dec_ref(v_array_3250_);
lean_dec_ref(v___y_3247_);
v___x_3254_ = lean_box(0);
if (v_isShared_3208_ == 0)
{
lean_ctor_set_tag(v___x_3207_, 1);
lean_ctor_set(v___x_3207_, 1, v___x_3254_);
lean_ctor_set(v___x_3207_, 0, v_pos_3249_);
v___x_3256_ = v___x_3207_;
goto v_reusejp_3255_;
}
else
{
lean_object* v_reuseFailAlloc_3257_; 
v_reuseFailAlloc_3257_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3257_, 0, v_pos_3249_);
lean_ctor_set(v_reuseFailAlloc_3257_, 1, v___x_3254_);
v___x_3256_ = v_reuseFailAlloc_3257_;
goto v_reusejp_3255_;
}
v_reusejp_3255_:
{
return v___x_3256_;
}
}
else
{
uint8_t v___x_3258_; uint8_t v_got_3259_; uint8_t v___x_3260_; 
v___x_3258_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2);
v_got_3259_ = lean_byte_array_fget(v_array_3250_, v_idx_3251_);
v___x_3260_ = lean_uint8_dec_eq(v_got_3259_, v___x_3258_);
if (v___x_3260_ == 0)
{
lean_object* v___x_3261_; lean_object* v___x_3263_; 
lean_dec(v_idx_3251_);
lean_dec_ref(v_array_3250_);
lean_dec_ref(v___y_3247_);
v___x_3261_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__7, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__7_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__7);
if (v_isShared_3208_ == 0)
{
lean_ctor_set_tag(v___x_3207_, 1);
lean_ctor_set(v___x_3207_, 1, v___x_3261_);
lean_ctor_set(v___x_3207_, 0, v_pos_3249_);
v___x_3263_ = v___x_3207_;
goto v_reusejp_3262_;
}
else
{
lean_object* v_reuseFailAlloc_3264_; 
v_reuseFailAlloc_3264_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3264_, 0, v_pos_3249_);
lean_ctor_set(v_reuseFailAlloc_3264_, 1, v___x_3261_);
v___x_3263_ = v_reuseFailAlloc_3264_;
goto v_reusejp_3262_;
}
v_reusejp_3262_:
{
return v___x_3263_;
}
}
else
{
lean_object* v___x_3265_; lean_object* v___x_3266_; lean_object* v___x_3268_; 
lean_dec_ref(v_pos_3249_);
v___x_3265_ = lean_unsigned_to_nat(1u);
v___x_3266_ = lean_nat_add(v_idx_3251_, v___x_3265_);
lean_dec(v_idx_3251_);
if (v_isShared_3208_ == 0)
{
lean_ctor_set(v___x_3207_, 1, v___x_3266_);
lean_ctor_set(v___x_3207_, 0, v_array_3250_);
v___x_3268_ = v___x_3207_;
goto v_reusejp_3267_;
}
else
{
lean_object* v_reuseFailAlloc_3305_; 
v_reuseFailAlloc_3305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3305_, 0, v_array_3250_);
lean_ctor_set(v_reuseFailAlloc_3305_, 1, v___x_3266_);
v___x_3268_ = v_reuseFailAlloc_3305_;
goto v_reusejp_3267_;
}
v_reusejp_3267_:
{
lean_object* v___x_3269_; 
v___x_3269_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___lam__2(v___f_3196_, v_maxSpaceSequence_3193_, v___y_3248_, v___x_3268_);
if (lean_obj_tag(v___x_3269_) == 0)
{
lean_object* v_pos_3270_; lean_object* v___x_3272_; uint8_t v_isShared_3273_; uint8_t v_isSharedCheck_3294_; 
v_pos_3270_ = lean_ctor_get(v___x_3269_, 0);
v_isSharedCheck_3294_ = !lean_is_exclusive(v___x_3269_);
if (v_isSharedCheck_3294_ == 0)
{
lean_object* v_unused_3295_; 
v_unused_3295_ = lean_ctor_get(v___x_3269_, 1);
lean_dec(v_unused_3295_);
v___x_3272_ = v___x_3269_;
v_isShared_3273_ = v_isSharedCheck_3294_;
goto v_resetjp_3271_;
}
else
{
lean_inc(v_pos_3270_);
lean_dec(v___x_3269_);
v___x_3272_ = lean_box(0);
v_isShared_3273_ = v_isSharedCheck_3294_;
goto v_resetjp_3271_;
}
v_resetjp_3271_:
{
lean_object* v___x_3274_; lean_object* v_snd_3275_; lean_object* v_snd_3276_; uint8_t v___x_3277_; 
v___x_3274_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_3196_, v_maxSpaceSequence_3193_, v___x_3197_, v_pos_3270_);
v_snd_3275_ = lean_ctor_get(v___x_3274_, 1);
lean_inc(v_snd_3275_);
lean_dec_ref(v___x_3274_);
v_snd_3276_ = lean_ctor_get(v_snd_3275_, 1);
v___x_3277_ = lean_unbox(v_snd_3276_);
if (v___x_3277_ == 0)
{
lean_object* v_fst_3278_; lean_object* v_array_3279_; lean_object* v_idx_3280_; lean_object* v___x_3281_; uint8_t v___x_3282_; 
lean_del_object(v___x_3272_);
v_fst_3278_ = lean_ctor_get(v_snd_3275_, 0);
lean_inc(v_fst_3278_);
lean_dec(v_snd_3275_);
v_array_3279_ = lean_ctor_get(v_fst_3278_, 0);
v_idx_3280_ = lean_ctor_get(v_fst_3278_, 1);
v___x_3281_ = lean_byte_array_size(v_array_3279_);
v___x_3282_ = lean_nat_dec_lt(v_idx_3280_, v___x_3281_);
if (v___x_3282_ == 0)
{
v___y_3213_ = v___y_3247_;
v_pos_3214_ = v_fst_3278_;
goto v___jp_3212_;
}
else
{
uint8_t v___x_3283_; uint32_t v___x_3284_; uint32_t v___x_3285_; uint8_t v___x_3286_; 
v___x_3283_ = lean_byte_array_fget(v_array_3279_, v_idx_3280_);
v___x_3284_ = lean_uint8_to_uint32(v___x_3283_);
v___x_3285_ = 32;
v___x_3286_ = lean_uint32_dec_eq(v___x_3284_, v___x_3285_);
if (v___x_3286_ == 0)
{
uint32_t v___x_3287_; uint8_t v___x_3288_; 
v___x_3287_ = 9;
v___x_3288_ = lean_uint32_dec_eq(v___x_3284_, v___x_3287_);
if (v___x_3288_ == 0)
{
v___y_3213_ = v___y_3247_;
v_pos_3214_ = v_fst_3278_;
goto v___jp_3212_;
}
else
{
lean_dec_ref(v___y_3247_);
v_pos_3186_ = v_fst_3278_;
goto v___jp_3185_;
}
}
else
{
lean_dec_ref(v___y_3247_);
v_pos_3186_ = v_fst_3278_;
goto v___jp_3185_;
}
}
}
else
{
lean_object* v_fst_3289_; lean_object* v___x_3290_; lean_object* v___x_3292_; 
lean_dec_ref(v___y_3247_);
v_fst_3289_ = lean_ctor_get(v_snd_3275_, 0);
lean_inc(v_fst_3289_);
lean_dec(v_snd_3275_);
v___x_3290_ = lean_box(0);
if (v_isShared_3273_ == 0)
{
lean_ctor_set_tag(v___x_3272_, 1);
lean_ctor_set(v___x_3272_, 1, v___x_3290_);
lean_ctor_set(v___x_3272_, 0, v_fst_3289_);
v___x_3292_ = v___x_3272_;
goto v_reusejp_3291_;
}
else
{
lean_object* v_reuseFailAlloc_3293_; 
v_reuseFailAlloc_3293_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3293_, 0, v_fst_3289_);
lean_ctor_set(v_reuseFailAlloc_3293_, 1, v___x_3290_);
v___x_3292_ = v_reuseFailAlloc_3293_;
goto v_reusejp_3291_;
}
v_reusejp_3291_:
{
return v___x_3292_;
}
}
}
}
else
{
lean_object* v_pos_3296_; lean_object* v_err_3297_; lean_object* v___x_3299_; uint8_t v_isShared_3300_; uint8_t v_isSharedCheck_3304_; 
lean_dec_ref(v___y_3247_);
v_pos_3296_ = lean_ctor_get(v___x_3269_, 0);
v_err_3297_ = lean_ctor_get(v___x_3269_, 1);
v_isSharedCheck_3304_ = !lean_is_exclusive(v___x_3269_);
if (v_isSharedCheck_3304_ == 0)
{
v___x_3299_ = v___x_3269_;
v_isShared_3300_ = v_isSharedCheck_3304_;
goto v_resetjp_3298_;
}
else
{
lean_inc(v_err_3297_);
lean_inc(v_pos_3296_);
lean_dec(v___x_3269_);
v___x_3299_ = lean_box(0);
v_isShared_3300_ = v_isSharedCheck_3304_;
goto v_resetjp_3298_;
}
v_resetjp_3298_:
{
lean_object* v___x_3302_; 
if (v_isShared_3300_ == 0)
{
v___x_3302_ = v___x_3299_;
goto v_reusejp_3301_;
}
else
{
lean_object* v_reuseFailAlloc_3303_; 
v_reuseFailAlloc_3303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3303_, 0, v_pos_3296_);
lean_ctor_set(v_reuseFailAlloc_3303_, 1, v_err_3297_);
v___x_3302_ = v_reuseFailAlloc_3303_;
goto v_reusejp_3301_;
}
v_reusejp_3301_:
{
return v___x_3302_;
}
}
}
}
}
}
}
v___jp_3306_:
{
lean_object* v___x_3309_; 
v___x_3309_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v_res_3308_, v_pos_3307_);
lean_dec(v_res_3308_);
if (lean_obj_tag(v___x_3309_) == 0)
{
lean_object* v_pos_3310_; lean_object* v_res_3311_; lean_object* v___x_3312_; lean_object* v___x_3313_; 
v_pos_3310_ = lean_ctor_get(v___x_3309_, 0);
lean_inc(v_pos_3310_);
v_res_3311_ = lean_ctor_get(v___x_3309_, 1);
lean_inc(v_res_3311_);
lean_dec_ref_known(v___x_3309_, 2);
v___x_3312_ = lean_box(0);
v___x_3313_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___lam__2(v___f_3196_, v_maxSpaceSequence_3193_, v___x_3312_, v_pos_3310_);
if (lean_obj_tag(v___x_3313_) == 0)
{
lean_object* v_pos_3314_; lean_object* v___x_3316_; uint8_t v_isShared_3317_; uint8_t v_isSharedCheck_3351_; 
v_pos_3314_ = lean_ctor_get(v___x_3313_, 0);
v_isSharedCheck_3351_ = !lean_is_exclusive(v___x_3313_);
if (v_isSharedCheck_3351_ == 0)
{
lean_object* v_unused_3352_; 
v_unused_3352_ = lean_ctor_get(v___x_3313_, 1);
lean_dec(v_unused_3352_);
v___x_3316_ = v___x_3313_;
v_isShared_3317_ = v_isSharedCheck_3351_;
goto v_resetjp_3315_;
}
else
{
lean_inc(v_pos_3314_);
lean_dec(v___x_3313_);
v___x_3316_ = lean_box(0);
v_isShared_3317_ = v_isSharedCheck_3351_;
goto v_resetjp_3315_;
}
v_resetjp_3315_:
{
lean_object* v___x_3318_; 
v___x_3318_ = l_Std_Http_Chunk_ExtensionName_ofString_x3f(v_res_3311_);
if (lean_obj_tag(v___x_3318_) == 1)
{
lean_object* v_val_3319_; lean_object* v_array_3320_; lean_object* v_idx_3321_; lean_object* v___x_3322_; uint8_t v___x_3323_; 
v_val_3319_ = lean_ctor_get(v___x_3318_, 0);
lean_inc(v_val_3319_);
lean_dec_ref_known(v___x_3318_, 1);
v_array_3320_ = lean_ctor_get(v_pos_3314_, 0);
v_idx_3321_ = lean_ctor_get(v_pos_3314_, 1);
v___x_3322_ = lean_byte_array_size(v_array_3320_);
v___x_3323_ = lean_nat_dec_lt(v_idx_3321_, v___x_3322_);
if (v___x_3323_ == 0)
{
lean_del_object(v___x_3316_);
lean_del_object(v___x_3207_);
v___y_3128_ = v_val_3319_;
v_pos_3129_ = v_pos_3314_;
goto v___jp_3127_;
}
else
{
uint8_t v___x_3324_; uint8_t v___x_3325_; uint8_t v___x_3326_; 
v___x_3324_ = lean_byte_array_fget(v_array_3320_, v_idx_3321_);
v___x_3325_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2);
v___x_3326_ = lean_uint8_dec_eq(v___x_3324_, v___x_3325_);
if (v___x_3326_ == 0)
{
lean_del_object(v___x_3316_);
lean_del_object(v___x_3207_);
v___y_3128_ = v_val_3319_;
v_pos_3129_ = v_pos_3314_;
goto v___jp_3127_;
}
else
{
lean_object* v___x_3327_; lean_object* v_snd_3328_; lean_object* v_snd_3329_; uint8_t v___x_3330_; 
v___x_3327_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_3196_, v_maxSpaceSequence_3193_, v___x_3197_, v_pos_3314_);
v_snd_3328_ = lean_ctor_get(v___x_3327_, 1);
lean_inc(v_snd_3328_);
lean_dec_ref(v___x_3327_);
v_snd_3329_ = lean_ctor_get(v_snd_3328_, 1);
v___x_3330_ = lean_unbox(v_snd_3329_);
if (v___x_3330_ == 0)
{
lean_object* v_fst_3331_; lean_object* v_array_3332_; lean_object* v_idx_3333_; lean_object* v___x_3334_; uint8_t v___x_3335_; 
lean_del_object(v___x_3316_);
v_fst_3331_ = lean_ctor_get(v_snd_3328_, 0);
lean_inc(v_fst_3331_);
lean_dec(v_snd_3328_);
v_array_3332_ = lean_ctor_get(v_fst_3331_, 0);
v_idx_3333_ = lean_ctor_get(v_fst_3331_, 1);
v___x_3334_ = lean_byte_array_size(v_array_3332_);
v___x_3335_ = lean_nat_dec_lt(v_idx_3333_, v___x_3334_);
if (v___x_3335_ == 0)
{
lean_inc(v_idx_3333_);
lean_inc_ref(v_array_3332_);
v___y_3247_ = v_val_3319_;
v___y_3248_ = v___x_3312_;
v_pos_3249_ = v_fst_3331_;
v_array_3250_ = v_array_3332_;
v_idx_3251_ = v_idx_3333_;
goto v___jp_3246_;
}
else
{
uint8_t v___x_3336_; uint32_t v___x_3337_; uint32_t v___x_3338_; uint8_t v___x_3339_; 
v___x_3336_ = lean_byte_array_fget(v_array_3332_, v_idx_3333_);
v___x_3337_ = lean_uint8_to_uint32(v___x_3336_);
v___x_3338_ = 32;
v___x_3339_ = lean_uint32_dec_eq(v___x_3337_, v___x_3338_);
if (v___x_3339_ == 0)
{
uint32_t v___x_3340_; uint8_t v___x_3341_; 
v___x_3340_ = 9;
v___x_3341_ = lean_uint32_dec_eq(v___x_3337_, v___x_3340_);
if (v___x_3341_ == 0)
{
lean_inc(v_idx_3333_);
lean_inc_ref(v_array_3332_);
v___y_3247_ = v_val_3319_;
v___y_3248_ = v___x_3312_;
v_pos_3249_ = v_fst_3331_;
v_array_3250_ = v_array_3332_;
v_idx_3251_ = v_idx_3333_;
goto v___jp_3246_;
}
else
{
lean_dec(v_val_3319_);
lean_del_object(v___x_3207_);
v_pos_3190_ = v_fst_3331_;
goto v___jp_3189_;
}
}
else
{
lean_dec(v_val_3319_);
lean_del_object(v___x_3207_);
v_pos_3190_ = v_fst_3331_;
goto v___jp_3189_;
}
}
}
else
{
lean_object* v_fst_3342_; lean_object* v___x_3343_; lean_object* v___x_3345_; 
lean_dec(v_val_3319_);
lean_del_object(v___x_3207_);
v_fst_3342_ = lean_ctor_get(v_snd_3328_, 0);
lean_inc(v_fst_3342_);
lean_dec(v_snd_3328_);
v___x_3343_ = lean_box(0);
if (v_isShared_3317_ == 0)
{
lean_ctor_set_tag(v___x_3316_, 1);
lean_ctor_set(v___x_3316_, 1, v___x_3343_);
lean_ctor_set(v___x_3316_, 0, v_fst_3342_);
v___x_3345_ = v___x_3316_;
goto v_reusejp_3344_;
}
else
{
lean_object* v_reuseFailAlloc_3346_; 
v_reuseFailAlloc_3346_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3346_, 0, v_fst_3342_);
lean_ctor_set(v_reuseFailAlloc_3346_, 1, v___x_3343_);
v___x_3345_ = v_reuseFailAlloc_3346_;
goto v_reusejp_3344_;
}
v_reusejp_3344_:
{
return v___x_3345_;
}
}
}
}
}
else
{
lean_object* v___x_3347_; lean_object* v___x_3349_; 
lean_dec(v___x_3318_);
lean_del_object(v___x_3207_);
v___x_3347_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__9));
if (v_isShared_3317_ == 0)
{
lean_ctor_set_tag(v___x_3316_, 1);
lean_ctor_set(v___x_3316_, 1, v___x_3347_);
v___x_3349_ = v___x_3316_;
goto v_reusejp_3348_;
}
else
{
lean_object* v_reuseFailAlloc_3350_; 
v_reuseFailAlloc_3350_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3350_, 0, v_pos_3314_);
lean_ctor_set(v_reuseFailAlloc_3350_, 1, v___x_3347_);
v___x_3349_ = v_reuseFailAlloc_3350_;
goto v_reusejp_3348_;
}
v_reusejp_3348_:
{
return v___x_3349_;
}
}
}
}
else
{
lean_object* v_pos_3353_; lean_object* v_err_3354_; lean_object* v___x_3356_; uint8_t v_isShared_3357_; uint8_t v_isSharedCheck_3361_; 
lean_dec(v_res_3311_);
lean_del_object(v___x_3207_);
v_pos_3353_ = lean_ctor_get(v___x_3313_, 0);
v_err_3354_ = lean_ctor_get(v___x_3313_, 1);
v_isSharedCheck_3361_ = !lean_is_exclusive(v___x_3313_);
if (v_isSharedCheck_3361_ == 0)
{
v___x_3356_ = v___x_3313_;
v_isShared_3357_ = v_isSharedCheck_3361_;
goto v_resetjp_3355_;
}
else
{
lean_inc(v_err_3354_);
lean_inc(v_pos_3353_);
lean_dec(v___x_3313_);
v___x_3356_ = lean_box(0);
v_isShared_3357_ = v_isSharedCheck_3361_;
goto v_resetjp_3355_;
}
v_resetjp_3355_:
{
lean_object* v___x_3359_; 
if (v_isShared_3357_ == 0)
{
v___x_3359_ = v___x_3356_;
goto v_reusejp_3358_;
}
else
{
lean_object* v_reuseFailAlloc_3360_; 
v_reuseFailAlloc_3360_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3360_, 0, v_pos_3353_);
lean_ctor_set(v_reuseFailAlloc_3360_, 1, v_err_3354_);
v___x_3359_ = v_reuseFailAlloc_3360_;
goto v_reusejp_3358_;
}
v_reusejp_3358_:
{
return v___x_3359_;
}
}
}
}
else
{
lean_object* v_pos_3362_; lean_object* v_err_3363_; lean_object* v___x_3365_; uint8_t v_isShared_3366_; uint8_t v_isSharedCheck_3370_; 
lean_del_object(v___x_3207_);
v_pos_3362_ = lean_ctor_get(v___x_3309_, 0);
v_err_3363_ = lean_ctor_get(v___x_3309_, 1);
v_isSharedCheck_3370_ = !lean_is_exclusive(v___x_3309_);
if (v_isSharedCheck_3370_ == 0)
{
v___x_3365_ = v___x_3309_;
v_isShared_3366_ = v_isSharedCheck_3370_;
goto v_resetjp_3364_;
}
else
{
lean_inc(v_err_3363_);
lean_inc(v_pos_3362_);
lean_dec(v___x_3309_);
v___x_3365_ = lean_box(0);
v_isShared_3366_ = v_isSharedCheck_3370_;
goto v_resetjp_3364_;
}
v_resetjp_3364_:
{
lean_object* v___x_3368_; 
if (v_isShared_3366_ == 0)
{
v___x_3368_ = v___x_3365_;
goto v_reusejp_3367_;
}
else
{
lean_object* v_reuseFailAlloc_3369_; 
v_reuseFailAlloc_3369_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3369_, 0, v_pos_3362_);
lean_ctor_set(v_reuseFailAlloc_3369_, 1, v_err_3363_);
v___x_3368_ = v_reuseFailAlloc_3369_;
goto v_reusejp_3367_;
}
v_reusejp_3367_:
{
return v___x_3368_;
}
}
}
}
v___jp_3371_:
{
lean_object* v___x_3376_; lean_object* v___x_3377_; uint8_t v___x_3378_; 
v___x_3376_ = l_ByteArray_toByteSlice(v___y_3372_, v_lower_3374_, v_upper_3375_);
v___x_3377_ = l_ByteSlice_toByteArray(v___x_3376_);
v___x_3378_ = lean_string_validate_utf8(v___x_3377_);
if (v___x_3378_ == 0)
{
lean_object* v___x_3379_; 
lean_dec_ref(v___x_3377_);
v___x_3379_ = lean_box(0);
v_pos_3307_ = v___y_3373_;
v_res_3308_ = v___x_3379_;
goto v___jp_3306_;
}
else
{
lean_object* v___x_3380_; lean_object* v___x_3381_; 
v___x_3380_ = lean_string_from_utf8_unchecked(v___x_3377_);
v___x_3381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3381_, 0, v___x_3380_);
v_pos_3307_ = v___y_3373_;
v_res_3308_ = v___x_3381_;
goto v___jp_3306_;
}
}
v___jp_3382_:
{
uint8_t v___x_3388_; 
v___x_3388_ = lean_nat_dec_le(v___y_3384_, v___y_3385_);
if (v___x_3388_ == 0)
{
lean_dec(v___y_3384_);
v___y_3372_ = v___y_3383_;
v___y_3373_ = v___y_3386_;
v_lower_3374_ = v___y_3387_;
v_upper_3375_ = v___y_3385_;
goto v___jp_3371_;
}
else
{
lean_dec(v___y_3385_);
v___y_3372_ = v___y_3383_;
v___y_3373_ = v___y_3386_;
v_lower_3374_ = v___y_3387_;
v_upper_3375_ = v___y_3384_;
goto v___jp_3371_;
}
}
v___jp_3389_:
{
lean_object* v___x_3391_; lean_object* v_snd_3392_; lean_object* v_snd_3393_; uint8_t v___x_3394_; 
lean_inc_ref(v_pos_3390_);
v___x_3391_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_3211_, v_maxChunkExtNameLength_3194_, v___x_3197_, v_pos_3390_);
v_snd_3392_ = lean_ctor_get(v___x_3391_, 1);
lean_inc(v_snd_3392_);
v_snd_3393_ = lean_ctor_get(v_snd_3392_, 1);
v___x_3394_ = lean_unbox(v_snd_3393_);
if (v___x_3394_ == 0)
{
lean_object* v_fst_3395_; lean_object* v_fst_3396_; lean_object* v___x_3398_; uint8_t v_isShared_3399_; uint8_t v_isSharedCheck_3410_; 
v_fst_3395_ = lean_ctor_get(v___x_3391_, 0);
lean_inc(v_fst_3395_);
lean_dec_ref(v___x_3391_);
v_fst_3396_ = lean_ctor_get(v_snd_3392_, 0);
v_isSharedCheck_3410_ = !lean_is_exclusive(v_snd_3392_);
if (v_isSharedCheck_3410_ == 0)
{
lean_object* v_unused_3411_; 
v_unused_3411_ = lean_ctor_get(v_snd_3392_, 1);
lean_dec(v_unused_3411_);
v___x_3398_ = v_snd_3392_;
v_isShared_3399_ = v_isSharedCheck_3410_;
goto v_resetjp_3397_;
}
else
{
lean_inc(v_fst_3396_);
lean_dec(v_snd_3392_);
v___x_3398_ = lean_box(0);
v_isShared_3399_ = v_isSharedCheck_3410_;
goto v_resetjp_3397_;
}
v_resetjp_3397_:
{
uint8_t v___x_3400_; 
v___x_3400_ = lean_nat_dec_eq(v_fst_3395_, v___x_3197_);
if (v___x_3400_ == 0)
{
lean_object* v_array_3401_; lean_object* v_idx_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; uint8_t v___x_3405_; 
lean_del_object(v___x_3398_);
v_array_3401_ = lean_ctor_get(v_pos_3390_, 0);
lean_inc_ref(v_array_3401_);
v_idx_3402_ = lean_ctor_get(v_pos_3390_, 1);
lean_inc(v_idx_3402_);
lean_dec_ref(v_pos_3390_);
v___x_3403_ = lean_nat_add(v_idx_3402_, v_fst_3395_);
lean_dec(v_fst_3395_);
v___x_3404_ = lean_byte_array_size(v_array_3401_);
v___x_3405_ = lean_nat_dec_le(v_idx_3402_, v___x_3197_);
if (v___x_3405_ == 0)
{
v___y_3383_ = v_array_3401_;
v___y_3384_ = v___x_3403_;
v___y_3385_ = v___x_3404_;
v___y_3386_ = v_fst_3396_;
v___y_3387_ = v_idx_3402_;
goto v___jp_3382_;
}
else
{
lean_dec(v_idx_3402_);
v___y_3383_ = v_array_3401_;
v___y_3384_ = v___x_3403_;
v___y_3385_ = v___x_3404_;
v___y_3386_ = v_fst_3396_;
v___y_3387_ = v___x_3197_;
goto v___jp_3382_;
}
}
else
{
lean_object* v___x_3406_; lean_object* v___x_3408_; 
lean_dec(v_fst_3396_);
lean_dec(v_fst_3395_);
lean_del_object(v___x_3207_);
v___x_3406_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__2));
if (v_isShared_3399_ == 0)
{
lean_ctor_set_tag(v___x_3398_, 1);
lean_ctor_set(v___x_3398_, 1, v___x_3406_);
lean_ctor_set(v___x_3398_, 0, v_pos_3390_);
v___x_3408_ = v___x_3398_;
goto v_reusejp_3407_;
}
else
{
lean_object* v_reuseFailAlloc_3409_; 
v_reuseFailAlloc_3409_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3409_, 0, v_pos_3390_);
lean_ctor_set(v_reuseFailAlloc_3409_, 1, v___x_3406_);
v___x_3408_ = v_reuseFailAlloc_3409_;
goto v_reusejp_3407_;
}
v_reusejp_3407_:
{
return v___x_3408_;
}
}
}
}
else
{
lean_object* v_fst_3412_; lean_object* v___x_3414_; uint8_t v_isShared_3415_; uint8_t v_isSharedCheck_3420_; 
lean_dec_ref(v___x_3391_);
lean_dec_ref(v_pos_3390_);
lean_del_object(v___x_3207_);
v_fst_3412_ = lean_ctor_get(v_snd_3392_, 0);
v_isSharedCheck_3420_ = !lean_is_exclusive(v_snd_3392_);
if (v_isSharedCheck_3420_ == 0)
{
lean_object* v_unused_3421_; 
v_unused_3421_ = lean_ctor_get(v_snd_3392_, 1);
lean_dec(v_unused_3421_);
v___x_3414_ = v_snd_3392_;
v_isShared_3415_ = v_isSharedCheck_3420_;
goto v_resetjp_3413_;
}
else
{
lean_inc(v_fst_3412_);
lean_dec(v_snd_3392_);
v___x_3414_ = lean_box(0);
v_isShared_3415_ = v_isSharedCheck_3420_;
goto v_resetjp_3413_;
}
v_resetjp_3413_:
{
lean_object* v___x_3416_; lean_object* v___x_3418_; 
v___x_3416_ = lean_box(0);
if (v_isShared_3415_ == 0)
{
lean_ctor_set_tag(v___x_3414_, 1);
lean_ctor_set(v___x_3414_, 1, v___x_3416_);
v___x_3418_ = v___x_3414_;
goto v_reusejp_3417_;
}
else
{
lean_object* v_reuseFailAlloc_3419_; 
v_reuseFailAlloc_3419_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3419_, 0, v_fst_3412_);
lean_ctor_set(v_reuseFailAlloc_3419_, 1, v___x_3416_);
v___x_3418_ = v_reuseFailAlloc_3419_;
goto v_reusejp_3417_;
}
v_reusejp_3417_:
{
return v___x_3418_;
}
}
}
}
v___jp_3422_:
{
lean_object* v___x_3424_; uint8_t v___x_3425_; 
v___x_3424_ = lean_byte_array_size(v_array_3209_);
v___x_3425_ = lean_nat_dec_lt(v_idx_3210_, v___x_3424_);
if (v___x_3425_ == 0)
{
lean_object* v___x_3426_; lean_object* v___x_3428_; 
lean_dec(v_idx_3210_);
lean_dec_ref(v_array_3209_);
lean_del_object(v___x_3207_);
v___x_3426_ = lean_box(0);
if (v_isShared_3202_ == 0)
{
lean_ctor_set_tag(v___x_3201_, 1);
lean_ctor_set(v___x_3201_, 1, v___x_3426_);
lean_ctor_set(v___x_3201_, 0, v_pos_3423_);
v___x_3428_ = v___x_3201_;
goto v_reusejp_3427_;
}
else
{
lean_object* v_reuseFailAlloc_3429_; 
v_reuseFailAlloc_3429_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3429_, 0, v_pos_3423_);
lean_ctor_set(v_reuseFailAlloc_3429_, 1, v___x_3426_);
v___x_3428_ = v_reuseFailAlloc_3429_;
goto v_reusejp_3427_;
}
v_reusejp_3427_:
{
return v___x_3428_;
}
}
else
{
uint8_t v___x_3430_; uint8_t v_got_3431_; uint8_t v___x_3432_; 
v___x_3430_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__10, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__10_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__10);
v_got_3431_ = lean_byte_array_fget(v_array_3209_, v_idx_3210_);
v___x_3432_ = lean_uint8_dec_eq(v_got_3431_, v___x_3430_);
if (v___x_3432_ == 0)
{
lean_object* v___x_3433_; lean_object* v___x_3435_; 
lean_dec(v_idx_3210_);
lean_dec_ref(v_array_3209_);
lean_del_object(v___x_3207_);
v___x_3433_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__15, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__15_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__15);
if (v_isShared_3202_ == 0)
{
lean_ctor_set_tag(v___x_3201_, 1);
lean_ctor_set(v___x_3201_, 1, v___x_3433_);
lean_ctor_set(v___x_3201_, 0, v_pos_3423_);
v___x_3435_ = v___x_3201_;
goto v_reusejp_3434_;
}
else
{
lean_object* v_reuseFailAlloc_3436_; 
v_reuseFailAlloc_3436_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3436_, 0, v_pos_3423_);
lean_ctor_set(v_reuseFailAlloc_3436_, 1, v___x_3433_);
v___x_3435_ = v_reuseFailAlloc_3436_;
goto v_reusejp_3434_;
}
v_reusejp_3434_:
{
return v___x_3435_;
}
}
else
{
lean_object* v___x_3437_; lean_object* v___x_3438_; lean_object* v___x_3440_; 
lean_dec_ref(v_pos_3423_);
v___x_3437_ = lean_unsigned_to_nat(1u);
v___x_3438_ = lean_nat_add(v_idx_3210_, v___x_3437_);
lean_dec(v_idx_3210_);
if (v_isShared_3202_ == 0)
{
lean_ctor_set(v___x_3201_, 1, v___x_3438_);
lean_ctor_set(v___x_3201_, 0, v_array_3209_);
v___x_3440_ = v___x_3201_;
goto v_reusejp_3439_;
}
else
{
lean_object* v_reuseFailAlloc_3466_; 
v_reuseFailAlloc_3466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3466_, 0, v_array_3209_);
lean_ctor_set(v_reuseFailAlloc_3466_, 1, v___x_3438_);
v___x_3440_ = v_reuseFailAlloc_3466_;
goto v_reusejp_3439_;
}
v_reusejp_3439_:
{
lean_object* v___x_3441_; lean_object* v_snd_3442_; lean_object* v_snd_3443_; uint8_t v___x_3444_; 
v___x_3441_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_3196_, v_maxSpaceSequence_3193_, v___x_3197_, v___x_3440_);
v_snd_3442_ = lean_ctor_get(v___x_3441_, 1);
lean_inc(v_snd_3442_);
lean_dec_ref(v___x_3441_);
v_snd_3443_ = lean_ctor_get(v_snd_3442_, 1);
v___x_3444_ = lean_unbox(v_snd_3443_);
if (v___x_3444_ == 0)
{
lean_object* v_fst_3445_; lean_object* v_array_3446_; lean_object* v_idx_3447_; lean_object* v___x_3448_; uint8_t v___x_3449_; 
v_fst_3445_ = lean_ctor_get(v_snd_3442_, 0);
lean_inc(v_fst_3445_);
lean_dec(v_snd_3442_);
v_array_3446_ = lean_ctor_get(v_fst_3445_, 0);
v_idx_3447_ = lean_ctor_get(v_fst_3445_, 1);
v___x_3448_ = lean_byte_array_size(v_array_3446_);
v___x_3449_ = lean_nat_dec_lt(v_idx_3447_, v___x_3448_);
if (v___x_3449_ == 0)
{
v_pos_3390_ = v_fst_3445_;
goto v___jp_3389_;
}
else
{
uint8_t v___x_3450_; uint32_t v___x_3451_; uint32_t v___x_3452_; uint8_t v___x_3453_; 
v___x_3450_ = lean_byte_array_fget(v_array_3446_, v_idx_3447_);
v___x_3451_ = lean_uint8_to_uint32(v___x_3450_);
v___x_3452_ = 32;
v___x_3453_ = lean_uint32_dec_eq(v___x_3451_, v___x_3452_);
if (v___x_3453_ == 0)
{
uint32_t v___x_3454_; uint8_t v___x_3455_; 
v___x_3454_ = 9;
v___x_3455_ = lean_uint32_dec_eq(v___x_3451_, v___x_3454_);
if (v___x_3455_ == 0)
{
v_pos_3390_ = v_fst_3445_;
goto v___jp_3389_;
}
else
{
lean_del_object(v___x_3207_);
v_pos_3124_ = v_fst_3445_;
goto v___jp_3123_;
}
}
else
{
lean_del_object(v___x_3207_);
v_pos_3124_ = v_fst_3445_;
goto v___jp_3123_;
}
}
}
else
{
lean_object* v_fst_3456_; lean_object* v___x_3458_; uint8_t v_isShared_3459_; uint8_t v_isSharedCheck_3464_; 
lean_del_object(v___x_3207_);
v_fst_3456_ = lean_ctor_get(v_snd_3442_, 0);
v_isSharedCheck_3464_ = !lean_is_exclusive(v_snd_3442_);
if (v_isSharedCheck_3464_ == 0)
{
lean_object* v_unused_3465_; 
v_unused_3465_ = lean_ctor_get(v_snd_3442_, 1);
lean_dec(v_unused_3465_);
v___x_3458_ = v_snd_3442_;
v_isShared_3459_ = v_isSharedCheck_3464_;
goto v_resetjp_3457_;
}
else
{
lean_inc(v_fst_3456_);
lean_dec(v_snd_3442_);
v___x_3458_ = lean_box(0);
v_isShared_3459_ = v_isSharedCheck_3464_;
goto v_resetjp_3457_;
}
v_resetjp_3457_:
{
lean_object* v___x_3460_; lean_object* v___x_3462_; 
v___x_3460_ = lean_box(0);
if (v_isShared_3459_ == 0)
{
lean_ctor_set_tag(v___x_3458_, 1);
lean_ctor_set(v___x_3458_, 1, v___x_3460_);
v___x_3462_ = v___x_3458_;
goto v_reusejp_3461_;
}
else
{
lean_object* v_reuseFailAlloc_3463_; 
v_reuseFailAlloc_3463_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3463_, 0, v_fst_3456_);
lean_ctor_set(v_reuseFailAlloc_3463_, 1, v___x_3460_);
v___x_3462_ = v_reuseFailAlloc_3463_;
goto v_reusejp_3461_;
}
v_reusejp_3461_:
{
return v___x_3462_;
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
lean_object* v_fst_3477_; lean_object* v___x_3479_; uint8_t v_isShared_3480_; uint8_t v_isSharedCheck_3485_; 
lean_del_object(v___x_3201_);
v_fst_3477_ = lean_ctor_get(v_snd_3199_, 0);
v_isSharedCheck_3485_ = !lean_is_exclusive(v_snd_3199_);
if (v_isSharedCheck_3485_ == 0)
{
lean_object* v_unused_3486_; 
v_unused_3486_ = lean_ctor_get(v_snd_3199_, 1);
lean_dec(v_unused_3486_);
v___x_3479_ = v_snd_3199_;
v_isShared_3480_ = v_isSharedCheck_3485_;
goto v_resetjp_3478_;
}
else
{
lean_inc(v_fst_3477_);
lean_dec(v_snd_3199_);
v___x_3479_ = lean_box(0);
v_isShared_3480_ = v_isSharedCheck_3485_;
goto v_resetjp_3478_;
}
v_resetjp_3478_:
{
lean_object* v___x_3481_; lean_object* v___x_3483_; 
v___x_3481_ = lean_box(0);
if (v_isShared_3480_ == 0)
{
lean_ctor_set_tag(v___x_3479_, 1);
lean_ctor_set(v___x_3479_, 1, v___x_3481_);
v___x_3483_ = v___x_3479_;
goto v_reusejp_3482_;
}
else
{
lean_object* v_reuseFailAlloc_3484_; 
v_reuseFailAlloc_3484_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3484_, 0, v_fst_3477_);
lean_ctor_set(v_reuseFailAlloc_3484_, 1, v___x_3481_);
v___x_3483_ = v_reuseFailAlloc_3484_;
goto v_reusejp_3482_;
}
v_reusejp_3482_:
{
return v___x_3483_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___boxed(lean_object* v_limits_3489_, lean_object* v_a_3490_){
_start:
{
lean_object* v_res_3491_; 
v_res_3491_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt(v_limits_3489_, v_a_3490_);
lean_dec_ref(v_limits_3489_);
return v_res_3491_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize___lam__0(lean_object* v_limits_3492_, lean_object* v___y_3493_){
_start:
{
lean_object* v_pos_3495_; lean_object* v_err_3496_; lean_object* v___x_3512_; 
lean_inc_ref(v___y_3493_);
v___x_3512_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt(v_limits_3492_, v___y_3493_);
if (lean_obj_tag(v___x_3512_) == 0)
{
if (lean_obj_tag(v___x_3512_) == 0)
{
lean_object* v_pos_3513_; lean_object* v_res_3514_; lean_object* v___x_3516_; uint8_t v_isShared_3517_; uint8_t v_isSharedCheck_3522_; 
lean_dec_ref(v___y_3493_);
v_pos_3513_ = lean_ctor_get(v___x_3512_, 0);
v_res_3514_ = lean_ctor_get(v___x_3512_, 1);
v_isSharedCheck_3522_ = !lean_is_exclusive(v___x_3512_);
if (v_isSharedCheck_3522_ == 0)
{
v___x_3516_ = v___x_3512_;
v_isShared_3517_ = v_isSharedCheck_3522_;
goto v_resetjp_3515_;
}
else
{
lean_inc(v_res_3514_);
lean_inc(v_pos_3513_);
lean_dec(v___x_3512_);
v___x_3516_ = lean_box(0);
v_isShared_3517_ = v_isSharedCheck_3522_;
goto v_resetjp_3515_;
}
v_resetjp_3515_:
{
lean_object* v___x_3518_; lean_object* v___x_3520_; 
v___x_3518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3518_, 0, v_res_3514_);
if (v_isShared_3517_ == 0)
{
lean_ctor_set(v___x_3516_, 1, v___x_3518_);
v___x_3520_ = v___x_3516_;
goto v_reusejp_3519_;
}
else
{
lean_object* v_reuseFailAlloc_3521_; 
v_reuseFailAlloc_3521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3521_, 0, v_pos_3513_);
lean_ctor_set(v_reuseFailAlloc_3521_, 1, v___x_3518_);
v___x_3520_ = v_reuseFailAlloc_3521_;
goto v_reusejp_3519_;
}
v_reusejp_3519_:
{
return v___x_3520_;
}
}
}
else
{
lean_object* v_pos_3523_; lean_object* v_err_3524_; 
v_pos_3523_ = lean_ctor_get(v___x_3512_, 0);
lean_inc(v_pos_3523_);
v_err_3524_ = lean_ctor_get(v___x_3512_, 1);
lean_inc(v_err_3524_);
lean_dec_ref_known(v___x_3512_, 2);
v_pos_3495_ = v_pos_3523_;
v_err_3496_ = v_err_3524_;
goto v___jp_3494_;
}
}
else
{
lean_object* v_err_3525_; 
v_err_3525_ = lean_ctor_get(v___x_3512_, 1);
lean_inc(v_err_3525_);
lean_dec_ref_known(v___x_3512_, 2);
lean_inc_ref(v___y_3493_);
v_pos_3495_ = v___y_3493_;
v_err_3496_ = v_err_3525_;
goto v___jp_3494_;
}
v___jp_3494_:
{
lean_object* v_idx_3497_; lean_object* v___x_3499_; uint8_t v_isShared_3500_; uint8_t v_isSharedCheck_3510_; 
v_idx_3497_ = lean_ctor_get(v___y_3493_, 1);
v_isSharedCheck_3510_ = !lean_is_exclusive(v___y_3493_);
if (v_isSharedCheck_3510_ == 0)
{
lean_object* v_unused_3511_; 
v_unused_3511_ = lean_ctor_get(v___y_3493_, 0);
lean_dec(v_unused_3511_);
v___x_3499_ = v___y_3493_;
v_isShared_3500_ = v_isSharedCheck_3510_;
goto v_resetjp_3498_;
}
else
{
lean_inc(v_idx_3497_);
lean_dec(v___y_3493_);
v___x_3499_ = lean_box(0);
v_isShared_3500_ = v_isSharedCheck_3510_;
goto v_resetjp_3498_;
}
v_resetjp_3498_:
{
lean_object* v_idx_3501_; uint8_t v___x_3502_; 
v_idx_3501_ = lean_ctor_get(v_pos_3495_, 1);
v___x_3502_ = lean_nat_dec_eq(v_idx_3497_, v_idx_3501_);
lean_dec(v_idx_3497_);
if (v___x_3502_ == 0)
{
lean_object* v___x_3504_; 
if (v_isShared_3500_ == 0)
{
lean_ctor_set_tag(v___x_3499_, 1);
lean_ctor_set(v___x_3499_, 1, v_err_3496_);
lean_ctor_set(v___x_3499_, 0, v_pos_3495_);
v___x_3504_ = v___x_3499_;
goto v_reusejp_3503_;
}
else
{
lean_object* v_reuseFailAlloc_3505_; 
v_reuseFailAlloc_3505_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3505_, 0, v_pos_3495_);
lean_ctor_set(v_reuseFailAlloc_3505_, 1, v_err_3496_);
v___x_3504_ = v_reuseFailAlloc_3505_;
goto v_reusejp_3503_;
}
v_reusejp_3503_:
{
return v___x_3504_;
}
}
else
{
lean_object* v___x_3506_; lean_object* v___x_3508_; 
lean_dec(v_err_3496_);
v___x_3506_ = lean_box(0);
if (v_isShared_3500_ == 0)
{
lean_ctor_set(v___x_3499_, 1, v___x_3506_);
lean_ctor_set(v___x_3499_, 0, v_pos_3495_);
v___x_3508_ = v___x_3499_;
goto v_reusejp_3507_;
}
else
{
lean_object* v_reuseFailAlloc_3509_; 
v_reuseFailAlloc_3509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3509_, 0, v_pos_3495_);
lean_ctor_set(v_reuseFailAlloc_3509_, 1, v___x_3506_);
v___x_3508_ = v_reuseFailAlloc_3509_;
goto v_reusejp_3507_;
}
v_reusejp_3507_:
{
return v___x_3508_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize___lam__0___boxed(lean_object* v_limits_3526_, lean_object* v___y_3527_){
_start:
{
lean_object* v_res_3528_; 
v_res_3528_ = l_Std_Http_Protocol_H1_parseChunkSize___lam__0(v_limits_3526_, v___y_3527_);
lean_dec_ref(v_limits_3526_);
return v_res_3528_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize(lean_object* v_limits_3529_, lean_object* v_a_3530_){
_start:
{
lean_object* v___x_3531_; 
v___x_3531_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex(v_a_3530_);
if (lean_obj_tag(v___x_3531_) == 0)
{
lean_object* v_pos_3532_; lean_object* v_res_3533_; lean_object* v_maxChunkExtensions_3534_; lean_object* v___f_3535_; lean_object* v___x_3536_; 
v_pos_3532_ = lean_ctor_get(v___x_3531_, 0);
lean_inc(v_pos_3532_);
v_res_3533_ = lean_ctor_get(v___x_3531_, 1);
lean_inc(v_res_3533_);
lean_dec_ref_known(v___x_3531_, 2);
v_maxChunkExtensions_3534_ = lean_ctor_get(v_limits_3529_, 10);
lean_inc(v_maxChunkExtensions_3534_);
v___f_3535_ = lean_alloc_closure((void*)(l_Std_Http_Protocol_H1_parseChunkSize___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3535_, 0, v_limits_3529_);
v___x_3536_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg(v___f_3535_, v_maxChunkExtensions_3534_, v_pos_3532_);
if (lean_obj_tag(v___x_3536_) == 0)
{
lean_object* v_pos_3537_; lean_object* v_res_3538_; lean_object* v___x_3539_; lean_object* v___x_3540_; 
v_pos_3537_ = lean_ctor_get(v___x_3536_, 0);
lean_inc(v_pos_3537_);
v_res_3538_ = lean_ctor_get(v___x_3536_, 1);
lean_inc(v_res_3538_);
lean_dec_ref_known(v___x_3536_, 2);
v___x_3539_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_3540_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_3539_, v_pos_3537_);
if (lean_obj_tag(v___x_3540_) == 0)
{
lean_object* v_pos_3541_; lean_object* v___x_3543_; uint8_t v_isShared_3544_; uint8_t v_isSharedCheck_3549_; 
v_pos_3541_ = lean_ctor_get(v___x_3540_, 0);
v_isSharedCheck_3549_ = !lean_is_exclusive(v___x_3540_);
if (v_isSharedCheck_3549_ == 0)
{
lean_object* v_unused_3550_; 
v_unused_3550_ = lean_ctor_get(v___x_3540_, 1);
lean_dec(v_unused_3550_);
v___x_3543_ = v___x_3540_;
v_isShared_3544_ = v_isSharedCheck_3549_;
goto v_resetjp_3542_;
}
else
{
lean_inc(v_pos_3541_);
lean_dec(v___x_3540_);
v___x_3543_ = lean_box(0);
v_isShared_3544_ = v_isSharedCheck_3549_;
goto v_resetjp_3542_;
}
v_resetjp_3542_:
{
lean_object* v___x_3545_; lean_object* v___x_3547_; 
v___x_3545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3545_, 0, v_res_3533_);
lean_ctor_set(v___x_3545_, 1, v_res_3538_);
if (v_isShared_3544_ == 0)
{
lean_ctor_set(v___x_3543_, 1, v___x_3545_);
v___x_3547_ = v___x_3543_;
goto v_reusejp_3546_;
}
else
{
lean_object* v_reuseFailAlloc_3548_; 
v_reuseFailAlloc_3548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3548_, 0, v_pos_3541_);
lean_ctor_set(v_reuseFailAlloc_3548_, 1, v___x_3545_);
v___x_3547_ = v_reuseFailAlloc_3548_;
goto v_reusejp_3546_;
}
v_reusejp_3546_:
{
return v___x_3547_;
}
}
}
else
{
lean_object* v_pos_3551_; lean_object* v_err_3552_; lean_object* v___x_3554_; uint8_t v_isShared_3555_; uint8_t v_isSharedCheck_3559_; 
lean_dec(v_res_3538_);
lean_dec(v_res_3533_);
v_pos_3551_ = lean_ctor_get(v___x_3540_, 0);
v_err_3552_ = lean_ctor_get(v___x_3540_, 1);
v_isSharedCheck_3559_ = !lean_is_exclusive(v___x_3540_);
if (v_isSharedCheck_3559_ == 0)
{
v___x_3554_ = v___x_3540_;
v_isShared_3555_ = v_isSharedCheck_3559_;
goto v_resetjp_3553_;
}
else
{
lean_inc(v_err_3552_);
lean_inc(v_pos_3551_);
lean_dec(v___x_3540_);
v___x_3554_ = lean_box(0);
v_isShared_3555_ = v_isSharedCheck_3559_;
goto v_resetjp_3553_;
}
v_resetjp_3553_:
{
lean_object* v___x_3557_; 
if (v_isShared_3555_ == 0)
{
v___x_3557_ = v___x_3554_;
goto v_reusejp_3556_;
}
else
{
lean_object* v_reuseFailAlloc_3558_; 
v_reuseFailAlloc_3558_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3558_, 0, v_pos_3551_);
lean_ctor_set(v_reuseFailAlloc_3558_, 1, v_err_3552_);
v___x_3557_ = v_reuseFailAlloc_3558_;
goto v_reusejp_3556_;
}
v_reusejp_3556_:
{
return v___x_3557_;
}
}
}
}
else
{
lean_object* v_pos_3560_; lean_object* v_err_3561_; lean_object* v___x_3563_; uint8_t v_isShared_3564_; uint8_t v_isSharedCheck_3568_; 
lean_dec(v_res_3533_);
v_pos_3560_ = lean_ctor_get(v___x_3536_, 0);
v_err_3561_ = lean_ctor_get(v___x_3536_, 1);
v_isSharedCheck_3568_ = !lean_is_exclusive(v___x_3536_);
if (v_isSharedCheck_3568_ == 0)
{
v___x_3563_ = v___x_3536_;
v_isShared_3564_ = v_isSharedCheck_3568_;
goto v_resetjp_3562_;
}
else
{
lean_inc(v_err_3561_);
lean_inc(v_pos_3560_);
lean_dec(v___x_3536_);
v___x_3563_ = lean_box(0);
v_isShared_3564_ = v_isSharedCheck_3568_;
goto v_resetjp_3562_;
}
v_resetjp_3562_:
{
lean_object* v___x_3566_; 
if (v_isShared_3564_ == 0)
{
v___x_3566_ = v___x_3563_;
goto v_reusejp_3565_;
}
else
{
lean_object* v_reuseFailAlloc_3567_; 
v_reuseFailAlloc_3567_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3567_, 0, v_pos_3560_);
lean_ctor_set(v_reuseFailAlloc_3567_, 1, v_err_3561_);
v___x_3566_ = v_reuseFailAlloc_3567_;
goto v_reusejp_3565_;
}
v_reusejp_3565_:
{
return v___x_3566_;
}
}
}
}
else
{
lean_object* v_pos_3569_; lean_object* v_err_3570_; lean_object* v___x_3572_; uint8_t v_isShared_3573_; uint8_t v_isSharedCheck_3577_; 
lean_dec_ref(v_limits_3529_);
v_pos_3569_ = lean_ctor_get(v___x_3531_, 0);
v_err_3570_ = lean_ctor_get(v___x_3531_, 1);
v_isSharedCheck_3577_ = !lean_is_exclusive(v___x_3531_);
if (v_isSharedCheck_3577_ == 0)
{
v___x_3572_ = v___x_3531_;
v_isShared_3573_ = v_isSharedCheck_3577_;
goto v_resetjp_3571_;
}
else
{
lean_inc(v_err_3570_);
lean_inc(v_pos_3569_);
lean_dec(v___x_3531_);
v___x_3572_ = lean_box(0);
v_isShared_3573_ = v_isSharedCheck_3577_;
goto v_resetjp_3571_;
}
v_resetjp_3571_:
{
lean_object* v___x_3575_; 
if (v_isShared_3573_ == 0)
{
v___x_3575_ = v___x_3572_;
goto v_reusejp_3574_;
}
else
{
lean_object* v_reuseFailAlloc_3576_; 
v_reuseFailAlloc_3576_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3576_, 0, v_pos_3569_);
lean_ctor_set(v_reuseFailAlloc_3576_, 1, v_err_3570_);
v___x_3575_ = v_reuseFailAlloc_3576_;
goto v_reusejp_3574_;
}
v_reusejp_3574_:
{
return v___x_3575_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorIdx(lean_object* v_x_3578_){
_start:
{
if (lean_obj_tag(v_x_3578_) == 0)
{
lean_object* v___x_3579_; 
v___x_3579_ = lean_unsigned_to_nat(0u);
return v___x_3579_;
}
else
{
lean_object* v___x_3580_; 
v___x_3580_ = lean_unsigned_to_nat(1u);
return v___x_3580_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorIdx___boxed(lean_object* v_x_3581_){
_start:
{
lean_object* v_res_3582_; 
v_res_3582_ = l_Std_Http_Protocol_H1_TakeResult_ctorIdx(v_x_3581_);
lean_dec_ref(v_x_3581_);
return v_res_3582_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(lean_object* v_t_3583_, lean_object* v_k_3584_){
_start:
{
if (lean_obj_tag(v_t_3583_) == 0)
{
lean_object* v_data_3585_; lean_object* v___x_3586_; 
v_data_3585_ = lean_ctor_get(v_t_3583_, 0);
lean_inc_ref(v_data_3585_);
lean_dec_ref_known(v_t_3583_, 1);
v___x_3586_ = lean_apply_1(v_k_3584_, v_data_3585_);
return v___x_3586_;
}
else
{
lean_object* v_data_3587_; lean_object* v_remaining_3588_; lean_object* v___x_3589_; 
v_data_3587_ = lean_ctor_get(v_t_3583_, 0);
lean_inc_ref(v_data_3587_);
v_remaining_3588_ = lean_ctor_get(v_t_3583_, 1);
lean_inc(v_remaining_3588_);
lean_dec_ref_known(v_t_3583_, 2);
v___x_3589_ = lean_apply_2(v_k_3584_, v_data_3587_, v_remaining_3588_);
return v___x_3589_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim(lean_object* v_motive_3590_, lean_object* v_ctorIdx_3591_, lean_object* v_t_3592_, lean_object* v_h_3593_, lean_object* v_k_3594_){
_start:
{
lean_object* v___x_3595_; 
v___x_3595_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(v_t_3592_, v_k_3594_);
return v___x_3595_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim___boxed(lean_object* v_motive_3596_, lean_object* v_ctorIdx_3597_, lean_object* v_t_3598_, lean_object* v_h_3599_, lean_object* v_k_3600_){
_start:
{
lean_object* v_res_3601_; 
v_res_3601_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim(v_motive_3596_, v_ctorIdx_3597_, v_t_3598_, v_h_3599_, v_k_3600_);
lean_dec(v_ctorIdx_3597_);
return v_res_3601_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_complete_elim___redArg(lean_object* v_t_3602_, lean_object* v_complete_3603_){
_start:
{
lean_object* v___x_3604_; 
v___x_3604_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(v_t_3602_, v_complete_3603_);
return v___x_3604_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_complete_elim(lean_object* v_motive_3605_, lean_object* v_t_3606_, lean_object* v_h_3607_, lean_object* v_complete_3608_){
_start:
{
lean_object* v___x_3609_; 
v___x_3609_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(v_t_3606_, v_complete_3608_);
return v___x_3609_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_incomplete_elim___redArg(lean_object* v_t_3610_, lean_object* v_incomplete_3611_){
_start:
{
lean_object* v___x_3612_; 
v___x_3612_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(v_t_3610_, v_incomplete_3611_);
return v___x_3612_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_incomplete_elim(lean_object* v_motive_3613_, lean_object* v_t_3614_, lean_object* v_h_3615_, lean_object* v_incomplete_3616_){
_start:
{
lean_object* v___x_3617_; 
v___x_3617_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(v_t_3614_, v_incomplete_3616_);
return v___x_3617_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkPartial(lean_object* v_limits_3618_, lean_object* v_a_3619_){
_start:
{
lean_object* v___x_3620_; 
v___x_3620_ = l_Std_Http_Protocol_H1_parseChunkSize(v_limits_3618_, v_a_3619_);
if (lean_obj_tag(v___x_3620_) == 0)
{
lean_object* v_res_3621_; lean_object* v_pos_3622_; lean_object* v___x_3624_; uint8_t v_isShared_3625_; uint8_t v_isSharedCheck_3662_; 
v_res_3621_ = lean_ctor_get(v___x_3620_, 1);
v_pos_3622_ = lean_ctor_get(v___x_3620_, 0);
v_isSharedCheck_3662_ = !lean_is_exclusive(v___x_3620_);
if (v_isSharedCheck_3662_ == 0)
{
v___x_3624_ = v___x_3620_;
v_isShared_3625_ = v_isSharedCheck_3662_;
goto v_resetjp_3623_;
}
else
{
lean_inc(v_res_3621_);
lean_inc(v_pos_3622_);
lean_dec(v___x_3620_);
v___x_3624_ = lean_box(0);
v_isShared_3625_ = v_isSharedCheck_3662_;
goto v_resetjp_3623_;
}
v_resetjp_3623_:
{
lean_object* v_fst_3626_; lean_object* v_snd_3627_; lean_object* v___x_3629_; uint8_t v_isShared_3630_; uint8_t v_isSharedCheck_3661_; 
v_fst_3626_ = lean_ctor_get(v_res_3621_, 0);
v_snd_3627_ = lean_ctor_get(v_res_3621_, 1);
v_isSharedCheck_3661_ = !lean_is_exclusive(v_res_3621_);
if (v_isSharedCheck_3661_ == 0)
{
v___x_3629_ = v_res_3621_;
v_isShared_3630_ = v_isSharedCheck_3661_;
goto v_resetjp_3628_;
}
else
{
lean_inc(v_snd_3627_);
lean_inc(v_fst_3626_);
lean_dec(v_res_3621_);
v___x_3629_ = lean_box(0);
v_isShared_3630_ = v_isSharedCheck_3661_;
goto v_resetjp_3628_;
}
v_resetjp_3628_:
{
lean_object* v___x_3631_; uint8_t v___x_3632_; 
v___x_3631_ = lean_unsigned_to_nat(0u);
v___x_3632_ = lean_nat_dec_eq(v_fst_3626_, v___x_3631_);
if (v___x_3632_ == 0)
{
lean_object* v___x_3633_; 
lean_del_object(v___x_3624_);
v___x_3633_ = l_Std_Internal_Parsec_ByteArray_take(v_fst_3626_, v_pos_3622_);
if (lean_obj_tag(v___x_3633_) == 0)
{
lean_object* v_pos_3634_; lean_object* v_res_3635_; lean_object* v___x_3637_; uint8_t v_isShared_3638_; uint8_t v_isSharedCheck_3647_; 
v_pos_3634_ = lean_ctor_get(v___x_3633_, 0);
v_res_3635_ = lean_ctor_get(v___x_3633_, 1);
v_isSharedCheck_3647_ = !lean_is_exclusive(v___x_3633_);
if (v_isSharedCheck_3647_ == 0)
{
v___x_3637_ = v___x_3633_;
v_isShared_3638_ = v_isSharedCheck_3647_;
goto v_resetjp_3636_;
}
else
{
lean_inc(v_res_3635_);
lean_inc(v_pos_3634_);
lean_dec(v___x_3633_);
v___x_3637_ = lean_box(0);
v_isShared_3638_ = v_isSharedCheck_3647_;
goto v_resetjp_3636_;
}
v_resetjp_3636_:
{
lean_object* v___x_3640_; 
if (v_isShared_3630_ == 0)
{
lean_ctor_set(v___x_3629_, 1, v_res_3635_);
lean_ctor_set(v___x_3629_, 0, v_snd_3627_);
v___x_3640_ = v___x_3629_;
goto v_reusejp_3639_;
}
else
{
lean_object* v_reuseFailAlloc_3646_; 
v_reuseFailAlloc_3646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3646_, 0, v_snd_3627_);
lean_ctor_set(v_reuseFailAlloc_3646_, 1, v_res_3635_);
v___x_3640_ = v_reuseFailAlloc_3646_;
goto v_reusejp_3639_;
}
v_reusejp_3639_:
{
lean_object* v___x_3641_; lean_object* v___x_3642_; lean_object* v___x_3644_; 
v___x_3641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3641_, 0, v_fst_3626_);
lean_ctor_set(v___x_3641_, 1, v___x_3640_);
v___x_3642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3642_, 0, v___x_3641_);
if (v_isShared_3638_ == 0)
{
lean_ctor_set(v___x_3637_, 1, v___x_3642_);
v___x_3644_ = v___x_3637_;
goto v_reusejp_3643_;
}
else
{
lean_object* v_reuseFailAlloc_3645_; 
v_reuseFailAlloc_3645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3645_, 0, v_pos_3634_);
lean_ctor_set(v_reuseFailAlloc_3645_, 1, v___x_3642_);
v___x_3644_ = v_reuseFailAlloc_3645_;
goto v_reusejp_3643_;
}
v_reusejp_3643_:
{
return v___x_3644_;
}
}
}
}
else
{
lean_object* v_pos_3648_; lean_object* v_err_3649_; lean_object* v___x_3651_; uint8_t v_isShared_3652_; uint8_t v_isSharedCheck_3656_; 
lean_del_object(v___x_3629_);
lean_dec(v_snd_3627_);
lean_dec(v_fst_3626_);
v_pos_3648_ = lean_ctor_get(v___x_3633_, 0);
v_err_3649_ = lean_ctor_get(v___x_3633_, 1);
v_isSharedCheck_3656_ = !lean_is_exclusive(v___x_3633_);
if (v_isSharedCheck_3656_ == 0)
{
v___x_3651_ = v___x_3633_;
v_isShared_3652_ = v_isSharedCheck_3656_;
goto v_resetjp_3650_;
}
else
{
lean_inc(v_err_3649_);
lean_inc(v_pos_3648_);
lean_dec(v___x_3633_);
v___x_3651_ = lean_box(0);
v_isShared_3652_ = v_isSharedCheck_3656_;
goto v_resetjp_3650_;
}
v_resetjp_3650_:
{
lean_object* v___x_3654_; 
if (v_isShared_3652_ == 0)
{
v___x_3654_ = v___x_3651_;
goto v_reusejp_3653_;
}
else
{
lean_object* v_reuseFailAlloc_3655_; 
v_reuseFailAlloc_3655_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3655_, 0, v_pos_3648_);
lean_ctor_set(v_reuseFailAlloc_3655_, 1, v_err_3649_);
v___x_3654_ = v_reuseFailAlloc_3655_;
goto v_reusejp_3653_;
}
v_reusejp_3653_:
{
return v___x_3654_;
}
}
}
}
else
{
lean_object* v___x_3657_; lean_object* v___x_3659_; 
lean_del_object(v___x_3629_);
lean_dec(v_snd_3627_);
lean_dec(v_fst_3626_);
v___x_3657_ = lean_box(0);
if (v_isShared_3625_ == 0)
{
lean_ctor_set(v___x_3624_, 1, v___x_3657_);
v___x_3659_ = v___x_3624_;
goto v_reusejp_3658_;
}
else
{
lean_object* v_reuseFailAlloc_3660_; 
v_reuseFailAlloc_3660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3660_, 0, v_pos_3622_);
lean_ctor_set(v_reuseFailAlloc_3660_, 1, v___x_3657_);
v___x_3659_ = v_reuseFailAlloc_3660_;
goto v_reusejp_3658_;
}
v_reusejp_3658_:
{
return v___x_3659_;
}
}
}
}
}
else
{
lean_object* v_pos_3663_; lean_object* v_err_3664_; lean_object* v___x_3666_; uint8_t v_isShared_3667_; uint8_t v_isSharedCheck_3671_; 
v_pos_3663_ = lean_ctor_get(v___x_3620_, 0);
v_err_3664_ = lean_ctor_get(v___x_3620_, 1);
v_isSharedCheck_3671_ = !lean_is_exclusive(v___x_3620_);
if (v_isSharedCheck_3671_ == 0)
{
v___x_3666_ = v___x_3620_;
v_isShared_3667_ = v_isSharedCheck_3671_;
goto v_resetjp_3665_;
}
else
{
lean_inc(v_err_3664_);
lean_inc(v_pos_3663_);
lean_dec(v___x_3620_);
v___x_3666_ = lean_box(0);
v_isShared_3667_ = v_isSharedCheck_3671_;
goto v_resetjp_3665_;
}
v_resetjp_3665_:
{
lean_object* v___x_3669_; 
if (v_isShared_3667_ == 0)
{
v___x_3669_ = v___x_3666_;
goto v_reusejp_3668_;
}
else
{
lean_object* v_reuseFailAlloc_3670_; 
v_reuseFailAlloc_3670_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3670_, 0, v_pos_3663_);
lean_ctor_set(v_reuseFailAlloc_3670_, 1, v_err_3664_);
v___x_3669_ = v_reuseFailAlloc_3670_;
goto v_reusejp_3668_;
}
v_reusejp_3668_:
{
return v___x_3669_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseFixedSizeData(lean_object* v_size_3672_, lean_object* v_it_3673_){
_start:
{
lean_object* v___x_3674_; lean_object* v___x_3675_; uint8_t v___x_3676_; 
v___x_3674_ = l_ByteArray_Iterator_remainingBytes(v_it_3673_);
v___x_3675_ = lean_unsigned_to_nat(0u);
v___x_3676_ = lean_nat_dec_eq(v___x_3674_, v___x_3675_);
if (v___x_3676_ == 0)
{
uint8_t v___x_3677_; 
v___x_3677_ = lean_nat_dec_lt(v___x_3674_, v_size_3672_);
if (v___x_3677_ == 0)
{
lean_object* v_array_3678_; lean_object* v_idx_3679_; lean_object* v___x_3681_; uint8_t v_isShared_3682_; uint8_t v_isSharedCheck_3698_; 
lean_dec(v___x_3674_);
v_array_3678_ = lean_ctor_get(v_it_3673_, 0);
v_idx_3679_ = lean_ctor_get(v_it_3673_, 1);
v_isSharedCheck_3698_ = !lean_is_exclusive(v_it_3673_);
if (v_isSharedCheck_3698_ == 0)
{
v___x_3681_ = v_it_3673_;
v_isShared_3682_ = v_isSharedCheck_3698_;
goto v_resetjp_3680_;
}
else
{
lean_inc(v_idx_3679_);
lean_inc(v_array_3678_);
lean_dec(v_it_3673_);
v___x_3681_ = lean_box(0);
v_isShared_3682_ = v_isSharedCheck_3698_;
goto v_resetjp_3680_;
}
v_resetjp_3680_:
{
lean_object* v___x_3683_; lean_object* v___x_3685_; 
v___x_3683_ = lean_nat_add(v_idx_3679_, v_size_3672_);
lean_inc(v___x_3683_);
lean_inc_ref(v_array_3678_);
if (v_isShared_3682_ == 0)
{
lean_ctor_set(v___x_3681_, 1, v___x_3683_);
v___x_3685_ = v___x_3681_;
goto v_reusejp_3684_;
}
else
{
lean_object* v_reuseFailAlloc_3697_; 
v_reuseFailAlloc_3697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3697_, 0, v_array_3678_);
lean_ctor_set(v_reuseFailAlloc_3697_, 1, v___x_3683_);
v___x_3685_ = v_reuseFailAlloc_3697_;
goto v_reusejp_3684_;
}
v_reusejp_3684_:
{
lean_object* v_lower_3687_; lean_object* v_upper_3688_; lean_object* v___x_3692_; lean_object* v___y_3694_; uint8_t v___x_3696_; 
v___x_3692_ = lean_byte_array_size(v_array_3678_);
v___x_3696_ = lean_nat_dec_le(v_idx_3679_, v___x_3675_);
if (v___x_3696_ == 0)
{
v___y_3694_ = v_idx_3679_;
goto v___jp_3693_;
}
else
{
lean_dec(v_idx_3679_);
v___y_3694_ = v___x_3675_;
goto v___jp_3693_;
}
v___jp_3686_:
{
lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; 
v___x_3689_ = l_ByteArray_toByteSlice(v_array_3678_, v_lower_3687_, v_upper_3688_);
v___x_3690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3690_, 0, v___x_3689_);
v___x_3691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3691_, 0, v___x_3685_);
lean_ctor_set(v___x_3691_, 1, v___x_3690_);
return v___x_3691_;
}
v___jp_3693_:
{
uint8_t v___x_3695_; 
v___x_3695_ = lean_nat_dec_le(v___x_3683_, v___x_3692_);
if (v___x_3695_ == 0)
{
lean_dec(v___x_3683_);
v_lower_3687_ = v___y_3694_;
v_upper_3688_ = v___x_3692_;
goto v___jp_3686_;
}
else
{
v_lower_3687_ = v___y_3694_;
v_upper_3688_ = v___x_3683_;
goto v___jp_3686_;
}
}
}
}
}
else
{
lean_object* v_array_3699_; lean_object* v_idx_3700_; lean_object* v___x_3702_; uint8_t v_isShared_3703_; uint8_t v_isSharedCheck_3720_; 
v_array_3699_ = lean_ctor_get(v_it_3673_, 0);
v_idx_3700_ = lean_ctor_get(v_it_3673_, 1);
v_isSharedCheck_3720_ = !lean_is_exclusive(v_it_3673_);
if (v_isSharedCheck_3720_ == 0)
{
v___x_3702_ = v_it_3673_;
v_isShared_3703_ = v_isSharedCheck_3720_;
goto v_resetjp_3701_;
}
else
{
lean_inc(v_idx_3700_);
lean_inc(v_array_3699_);
lean_dec(v_it_3673_);
v___x_3702_ = lean_box(0);
v_isShared_3703_ = v_isSharedCheck_3720_;
goto v_resetjp_3701_;
}
v_resetjp_3701_:
{
lean_object* v___x_3704_; lean_object* v___x_3706_; 
v___x_3704_ = lean_nat_add(v_idx_3700_, v___x_3674_);
lean_inc(v___x_3704_);
lean_inc_ref(v_array_3699_);
if (v_isShared_3703_ == 0)
{
lean_ctor_set(v___x_3702_, 1, v___x_3704_);
v___x_3706_ = v___x_3702_;
goto v_reusejp_3705_;
}
else
{
lean_object* v_reuseFailAlloc_3719_; 
v_reuseFailAlloc_3719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3719_, 0, v_array_3699_);
lean_ctor_set(v_reuseFailAlloc_3719_, 1, v___x_3704_);
v___x_3706_ = v_reuseFailAlloc_3719_;
goto v_reusejp_3705_;
}
v_reusejp_3705_:
{
lean_object* v_lower_3708_; lean_object* v_upper_3709_; lean_object* v___x_3714_; lean_object* v___y_3716_; uint8_t v___x_3718_; 
v___x_3714_ = lean_byte_array_size(v_array_3699_);
v___x_3718_ = lean_nat_dec_le(v_idx_3700_, v___x_3675_);
if (v___x_3718_ == 0)
{
v___y_3716_ = v_idx_3700_;
goto v___jp_3715_;
}
else
{
lean_dec(v_idx_3700_);
v___y_3716_ = v___x_3675_;
goto v___jp_3715_;
}
v___jp_3707_:
{
lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; 
v___x_3710_ = l_ByteArray_toByteSlice(v_array_3699_, v_lower_3708_, v_upper_3709_);
v___x_3711_ = lean_nat_sub(v_size_3672_, v___x_3674_);
lean_dec(v___x_3674_);
v___x_3712_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3712_, 0, v___x_3710_);
lean_ctor_set(v___x_3712_, 1, v___x_3711_);
v___x_3713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3713_, 0, v___x_3706_);
lean_ctor_set(v___x_3713_, 1, v___x_3712_);
return v___x_3713_;
}
v___jp_3715_:
{
uint8_t v___x_3717_; 
v___x_3717_ = lean_nat_dec_le(v___x_3704_, v___x_3714_);
if (v___x_3717_ == 0)
{
lean_dec(v___x_3704_);
v_lower_3708_ = v___y_3716_;
v_upper_3709_ = v___x_3714_;
goto v___jp_3707_;
}
else
{
v_lower_3708_ = v___y_3716_;
v_upper_3709_ = v___x_3704_;
goto v___jp_3707_;
}
}
}
}
}
}
else
{
lean_object* v___x_3721_; lean_object* v___x_3722_; 
lean_dec(v___x_3674_);
v___x_3721_ = lean_box(0);
v___x_3722_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3722_, 0, v_it_3673_);
lean_ctor_set(v___x_3722_, 1, v___x_3721_);
return v___x_3722_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseFixedSizeData___boxed(lean_object* v_size_3723_, lean_object* v_it_3724_){
_start:
{
lean_object* v_res_3725_; 
v_res_3725_ = l_Std_Http_Protocol_H1_parseFixedSizeData(v_size_3723_, v_it_3724_);
lean_dec(v_size_3723_);
return v_res_3725_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSizedData(lean_object* v_size_3726_, lean_object* v_a_3727_){
_start:
{
lean_object* v___x_3728_; 
v___x_3728_ = l_Std_Http_Protocol_H1_parseFixedSizeData(v_size_3726_, v_a_3727_);
if (lean_obj_tag(v___x_3728_) == 0)
{
lean_object* v_res_3729_; 
v_res_3729_ = lean_ctor_get(v___x_3728_, 1);
lean_inc(v_res_3729_);
if (lean_obj_tag(v_res_3729_) == 0)
{
lean_object* v_pos_3730_; lean_object* v___x_3731_; lean_object* v___x_3732_; 
v_pos_3730_ = lean_ctor_get(v___x_3728_, 0);
lean_inc(v_pos_3730_);
lean_dec_ref_known(v___x_3728_, 2);
v___x_3731_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_3732_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_3731_, v_pos_3730_);
if (lean_obj_tag(v___x_3732_) == 0)
{
lean_object* v_pos_3733_; lean_object* v___x_3735_; uint8_t v_isShared_3736_; uint8_t v_isSharedCheck_3740_; 
v_pos_3733_ = lean_ctor_get(v___x_3732_, 0);
v_isSharedCheck_3740_ = !lean_is_exclusive(v___x_3732_);
if (v_isSharedCheck_3740_ == 0)
{
lean_object* v_unused_3741_; 
v_unused_3741_ = lean_ctor_get(v___x_3732_, 1);
lean_dec(v_unused_3741_);
v___x_3735_ = v___x_3732_;
v_isShared_3736_ = v_isSharedCheck_3740_;
goto v_resetjp_3734_;
}
else
{
lean_inc(v_pos_3733_);
lean_dec(v___x_3732_);
v___x_3735_ = lean_box(0);
v_isShared_3736_ = v_isSharedCheck_3740_;
goto v_resetjp_3734_;
}
v_resetjp_3734_:
{
lean_object* v___x_3738_; 
if (v_isShared_3736_ == 0)
{
lean_ctor_set(v___x_3735_, 1, v_res_3729_);
v___x_3738_ = v___x_3735_;
goto v_reusejp_3737_;
}
else
{
lean_object* v_reuseFailAlloc_3739_; 
v_reuseFailAlloc_3739_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3739_, 0, v_pos_3733_);
lean_ctor_set(v_reuseFailAlloc_3739_, 1, v_res_3729_);
v___x_3738_ = v_reuseFailAlloc_3739_;
goto v_reusejp_3737_;
}
v_reusejp_3737_:
{
return v___x_3738_;
}
}
}
else
{
lean_object* v_pos_3742_; lean_object* v_err_3743_; lean_object* v___x_3745_; uint8_t v_isShared_3746_; uint8_t v_isSharedCheck_3750_; 
lean_dec_ref_known(v_res_3729_, 1);
v_pos_3742_ = lean_ctor_get(v___x_3732_, 0);
v_err_3743_ = lean_ctor_get(v___x_3732_, 1);
v_isSharedCheck_3750_ = !lean_is_exclusive(v___x_3732_);
if (v_isSharedCheck_3750_ == 0)
{
v___x_3745_ = v___x_3732_;
v_isShared_3746_ = v_isSharedCheck_3750_;
goto v_resetjp_3744_;
}
else
{
lean_inc(v_err_3743_);
lean_inc(v_pos_3742_);
lean_dec(v___x_3732_);
v___x_3745_ = lean_box(0);
v_isShared_3746_ = v_isSharedCheck_3750_;
goto v_resetjp_3744_;
}
v_resetjp_3744_:
{
lean_object* v___x_3748_; 
if (v_isShared_3746_ == 0)
{
v___x_3748_ = v___x_3745_;
goto v_reusejp_3747_;
}
else
{
lean_object* v_reuseFailAlloc_3749_; 
v_reuseFailAlloc_3749_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3749_, 0, v_pos_3742_);
lean_ctor_set(v_reuseFailAlloc_3749_, 1, v_err_3743_);
v___x_3748_ = v_reuseFailAlloc_3749_;
goto v_reusejp_3747_;
}
v_reusejp_3747_:
{
return v___x_3748_;
}
}
}
}
else
{
lean_dec_ref_known(v_res_3729_, 2);
return v___x_3728_;
}
}
else
{
return v___x_3728_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSizedData___boxed(lean_object* v_size_3751_, lean_object* v_a_3752_){
_start:
{
lean_object* v_res_3753_; 
v_res_3753_ = l_Std_Http_Protocol_H1_parseChunkSizedData(v_size_3751_, v_a_3752_);
lean_dec(v_size_3751_);
return v_res_3753_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField_spec__0(lean_object* v_s_3754_, lean_object* v_p_3755_){
_start:
{
uint32_t v___y_3757_; lean_object* v___x_3762_; uint8_t v_decide_3763_; 
v___x_3762_ = lean_string_utf8_byte_size(v_s_3754_);
v_decide_3763_ = lean_nat_dec_eq(v_p_3755_, v___x_3762_);
if (v_decide_3763_ == 0)
{
uint32_t v___x_3764_; uint32_t v___x_3765_; uint8_t v___x_3766_; 
v___x_3764_ = lean_string_utf8_get_fast(v_s_3754_, v_p_3755_);
v___x_3765_ = 65;
v___x_3766_ = lean_uint32_dec_le(v___x_3765_, v___x_3764_);
if (v___x_3766_ == 0)
{
v___y_3757_ = v___x_3764_;
goto v___jp_3756_;
}
else
{
uint32_t v___x_3767_; uint8_t v___x_3768_; 
v___x_3767_ = 90;
v___x_3768_ = lean_uint32_dec_le(v___x_3764_, v___x_3767_);
if (v___x_3768_ == 0)
{
v___y_3757_ = v___x_3764_;
goto v___jp_3756_;
}
else
{
uint32_t v___x_3769_; uint32_t v___x_3770_; 
v___x_3769_ = 32;
v___x_3770_ = lean_uint32_add(v___x_3764_, v___x_3769_);
v___y_3757_ = v___x_3770_;
goto v___jp_3756_;
}
}
}
else
{
lean_dec(v_p_3755_);
return v_s_3754_;
}
v___jp_3756_:
{
lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; 
lean_inc(v_p_3755_);
v___x_3758_ = lean_string_utf8_set(v_s_3754_, v_p_3755_, v___y_3757_);
v___x_3759_ = l_Char_utf8Size(v___y_3757_);
v___x_3760_ = lean_nat_add(v_p_3755_, v___x_3759_);
lean_dec(v___x_3759_);
lean_dec(v_p_3755_);
v_s_3754_ = v___x_3758_;
v_p_3755_ = v___x_3760_;
goto _start;
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField(lean_object* v_name_3783_){
_start:
{
lean_object* v___x_3784_; lean_object* v_n_3785_; lean_object* v___x_3786_; uint8_t v___x_3787_; 
v___x_3784_ = lean_unsigned_to_nat(0u);
v_n_3785_ = l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField_spec__0(v_name_3783_, v___x_3784_);
v___x_3786_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__0));
v___x_3787_ = lean_string_dec_eq(v_n_3785_, v___x_3786_);
if (v___x_3787_ == 0)
{
lean_object* v___x_3788_; uint8_t v___x_3789_; 
v___x_3788_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__1));
v___x_3789_ = lean_string_dec_eq(v_n_3785_, v___x_3788_);
if (v___x_3789_ == 0)
{
lean_object* v___x_3790_; uint8_t v___x_3791_; 
v___x_3790_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__2));
v___x_3791_ = lean_string_dec_eq(v_n_3785_, v___x_3790_);
if (v___x_3791_ == 0)
{
lean_object* v___x_3792_; uint8_t v___x_3793_; 
v___x_3792_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__3));
v___x_3793_ = lean_string_dec_eq(v_n_3785_, v___x_3792_);
if (v___x_3793_ == 0)
{
lean_object* v___x_3794_; uint8_t v___x_3795_; 
v___x_3794_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__4));
v___x_3795_ = lean_string_dec_eq(v_n_3785_, v___x_3794_);
if (v___x_3795_ == 0)
{
lean_object* v___x_3796_; uint8_t v___x_3797_; 
v___x_3796_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__5));
v___x_3797_ = lean_string_dec_eq(v_n_3785_, v___x_3796_);
if (v___x_3797_ == 0)
{
lean_object* v___x_3798_; uint8_t v___x_3799_; 
v___x_3798_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__6));
v___x_3799_ = lean_string_dec_eq(v_n_3785_, v___x_3798_);
if (v___x_3799_ == 0)
{
lean_object* v___x_3800_; uint8_t v___x_3801_; 
v___x_3800_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__7));
v___x_3801_ = lean_string_dec_eq(v_n_3785_, v___x_3800_);
if (v___x_3801_ == 0)
{
lean_object* v___x_3802_; uint8_t v___x_3803_; 
v___x_3802_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__8));
v___x_3803_ = lean_string_dec_eq(v_n_3785_, v___x_3802_);
if (v___x_3803_ == 0)
{
lean_object* v___x_3804_; uint8_t v___x_3805_; 
v___x_3804_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__9));
v___x_3805_ = lean_string_dec_eq(v_n_3785_, v___x_3804_);
if (v___x_3805_ == 0)
{
lean_object* v___x_3806_; uint8_t v___x_3807_; 
v___x_3806_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__10));
v___x_3807_ = lean_string_dec_eq(v_n_3785_, v___x_3806_);
if (v___x_3807_ == 0)
{
lean_object* v___x_3808_; uint8_t v___x_3809_; 
v___x_3808_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__11));
v___x_3809_ = lean_string_dec_eq(v_n_3785_, v___x_3808_);
lean_dec_ref(v_n_3785_);
return v___x_3809_;
}
else
{
lean_dec_ref(v_n_3785_);
return v___x_3807_;
}
}
else
{
lean_dec_ref(v_n_3785_);
return v___x_3805_;
}
}
else
{
lean_dec_ref(v_n_3785_);
return v___x_3803_;
}
}
else
{
lean_dec_ref(v_n_3785_);
return v___x_3801_;
}
}
else
{
lean_dec_ref(v_n_3785_);
return v___x_3799_;
}
}
else
{
lean_dec_ref(v_n_3785_);
return v___x_3797_;
}
}
else
{
lean_dec_ref(v_n_3785_);
return v___x_3795_;
}
}
else
{
lean_dec_ref(v_n_3785_);
return v___x_3793_;
}
}
else
{
lean_dec_ref(v_n_3785_);
return v___x_3791_;
}
}
else
{
lean_dec_ref(v_n_3785_);
return v___x_3789_;
}
}
else
{
lean_dec_ref(v_n_3785_);
return v___x_3787_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___boxed(lean_object* v_name_3810_){
_start:
{
uint8_t v_res_3811_; lean_object* v_r_3812_; 
v_res_3811_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField(v_name_3810_);
v_r_3812_ = lean_box(v_res_3811_);
return v_r_3812_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseTrailerHeader(lean_object* v_limits_3814_, lean_object* v_a_3815_){
_start:
{
lean_object* v___x_3816_; 
v___x_3816_ = l_Std_Http_Protocol_H1_parseSingleHeader(v_limits_3814_, v_a_3815_);
if (lean_obj_tag(v___x_3816_) == 0)
{
lean_object* v_res_3817_; 
v_res_3817_ = lean_ctor_get(v___x_3816_, 1);
lean_inc(v_res_3817_);
if (lean_obj_tag(v_res_3817_) == 1)
{
lean_object* v_val_3818_; lean_object* v___x_3820_; uint8_t v_isShared_3821_; uint8_t v_isSharedCheck_3839_; 
v_val_3818_ = lean_ctor_get(v_res_3817_, 0);
v_isSharedCheck_3839_ = !lean_is_exclusive(v_res_3817_);
if (v_isSharedCheck_3839_ == 0)
{
v___x_3820_ = v_res_3817_;
v_isShared_3821_ = v_isSharedCheck_3839_;
goto v_resetjp_3819_;
}
else
{
lean_inc(v_val_3818_);
lean_dec(v_res_3817_);
v___x_3820_ = lean_box(0);
v_isShared_3821_ = v_isSharedCheck_3839_;
goto v_resetjp_3819_;
}
v_resetjp_3819_:
{
lean_object* v_pos_3822_; lean_object* v_fst_3823_; uint8_t v___x_3824_; 
v_pos_3822_ = lean_ctor_get(v___x_3816_, 0);
lean_inc(v_pos_3822_);
v_fst_3823_ = lean_ctor_get(v_val_3818_, 0);
lean_inc_n(v_fst_3823_, 2);
lean_dec(v_val_3818_);
v___x_3824_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField(v_fst_3823_);
if (v___x_3824_ == 0)
{
lean_dec(v_fst_3823_);
lean_dec(v_pos_3822_);
lean_del_object(v___x_3820_);
return v___x_3816_;
}
else
{
lean_object* v___x_3826_; uint8_t v_isShared_3827_; uint8_t v_isSharedCheck_3836_; 
v_isSharedCheck_3836_ = !lean_is_exclusive(v___x_3816_);
if (v_isSharedCheck_3836_ == 0)
{
lean_object* v_unused_3837_; lean_object* v_unused_3838_; 
v_unused_3837_ = lean_ctor_get(v___x_3816_, 1);
lean_dec(v_unused_3837_);
v_unused_3838_ = lean_ctor_get(v___x_3816_, 0);
lean_dec(v_unused_3838_);
v___x_3826_ = v___x_3816_;
v_isShared_3827_ = v_isSharedCheck_3836_;
goto v_resetjp_3825_;
}
else
{
lean_dec(v___x_3816_);
v___x_3826_ = lean_box(0);
v_isShared_3827_ = v_isSharedCheck_3836_;
goto v_resetjp_3825_;
}
v_resetjp_3825_:
{
lean_object* v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3831_; 
v___x_3828_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseTrailerHeader___closed__0));
v___x_3829_ = lean_string_append(v___x_3828_, v_fst_3823_);
lean_dec(v_fst_3823_);
if (v_isShared_3821_ == 0)
{
lean_ctor_set(v___x_3820_, 0, v___x_3829_);
v___x_3831_ = v___x_3820_;
goto v_reusejp_3830_;
}
else
{
lean_object* v_reuseFailAlloc_3835_; 
v_reuseFailAlloc_3835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3835_, 0, v___x_3829_);
v___x_3831_ = v_reuseFailAlloc_3835_;
goto v_reusejp_3830_;
}
v_reusejp_3830_:
{
lean_object* v___x_3833_; 
if (v_isShared_3827_ == 0)
{
lean_ctor_set_tag(v___x_3826_, 1);
lean_ctor_set(v___x_3826_, 1, v___x_3831_);
v___x_3833_ = v___x_3826_;
goto v_reusejp_3832_;
}
else
{
lean_object* v_reuseFailAlloc_3834_; 
v_reuseFailAlloc_3834_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3834_, 0, v_pos_3822_);
lean_ctor_set(v_reuseFailAlloc_3834_, 1, v___x_3831_);
v___x_3833_ = v_reuseFailAlloc_3834_;
goto v_reusejp_3832_;
}
v_reusejp_3832_:
{
return v___x_3833_;
}
}
}
}
}
}
else
{
lean_dec(v_res_3817_);
return v___x_3816_;
}
}
else
{
return v___x_3816_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseTrailerHeader___boxed(lean_object* v_limits_3840_, lean_object* v_a_3841_){
_start:
{
lean_object* v_res_3842_; 
v_res_3842_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseTrailerHeader(v_limits_3840_, v_a_3841_);
lean_dec_ref(v_limits_3840_);
return v_res_3842_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseTrailers(lean_object* v_limits_3843_, lean_object* v_a_3844_){
_start:
{
lean_object* v_maxTrailerHeaders_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; 
v_maxTrailerHeaders_3845_ = lean_ctor_get(v_limits_3843_, 17);
lean_inc(v_maxTrailerHeaders_3845_);
v___x_3846_ = lean_alloc_closure((void*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseTrailerHeader___boxed), 2, 1);
lean_closure_set(v___x_3846_, 0, v_limits_3843_);
v___x_3847_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg(v___x_3846_, v_maxTrailerHeaders_3845_, v_a_3844_);
if (lean_obj_tag(v___x_3847_) == 0)
{
lean_object* v_pos_3848_; lean_object* v_res_3849_; lean_object* v___x_3850_; lean_object* v___x_3851_; 
v_pos_3848_ = lean_ctor_get(v___x_3847_, 0);
lean_inc(v_pos_3848_);
v_res_3849_ = lean_ctor_get(v___x_3847_, 1);
lean_inc(v_res_3849_);
lean_dec_ref_known(v___x_3847_, 2);
v___x_3850_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_3851_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_3850_, v_pos_3848_);
if (lean_obj_tag(v___x_3851_) == 0)
{
lean_object* v_pos_3852_; lean_object* v___x_3854_; uint8_t v_isShared_3855_; uint8_t v_isSharedCheck_3859_; 
v_pos_3852_ = lean_ctor_get(v___x_3851_, 0);
v_isSharedCheck_3859_ = !lean_is_exclusive(v___x_3851_);
if (v_isSharedCheck_3859_ == 0)
{
lean_object* v_unused_3860_; 
v_unused_3860_ = lean_ctor_get(v___x_3851_, 1);
lean_dec(v_unused_3860_);
v___x_3854_ = v___x_3851_;
v_isShared_3855_ = v_isSharedCheck_3859_;
goto v_resetjp_3853_;
}
else
{
lean_inc(v_pos_3852_);
lean_dec(v___x_3851_);
v___x_3854_ = lean_box(0);
v_isShared_3855_ = v_isSharedCheck_3859_;
goto v_resetjp_3853_;
}
v_resetjp_3853_:
{
lean_object* v___x_3857_; 
if (v_isShared_3855_ == 0)
{
lean_ctor_set(v___x_3854_, 1, v_res_3849_);
v___x_3857_ = v___x_3854_;
goto v_reusejp_3856_;
}
else
{
lean_object* v_reuseFailAlloc_3858_; 
v_reuseFailAlloc_3858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3858_, 0, v_pos_3852_);
lean_ctor_set(v_reuseFailAlloc_3858_, 1, v_res_3849_);
v___x_3857_ = v_reuseFailAlloc_3858_;
goto v_reusejp_3856_;
}
v_reusejp_3856_:
{
return v___x_3857_;
}
}
}
else
{
lean_object* v_pos_3861_; lean_object* v_err_3862_; lean_object* v___x_3864_; uint8_t v_isShared_3865_; uint8_t v_isSharedCheck_3869_; 
lean_dec(v_res_3849_);
v_pos_3861_ = lean_ctor_get(v___x_3851_, 0);
v_err_3862_ = lean_ctor_get(v___x_3851_, 1);
v_isSharedCheck_3869_ = !lean_is_exclusive(v___x_3851_);
if (v_isSharedCheck_3869_ == 0)
{
v___x_3864_ = v___x_3851_;
v_isShared_3865_ = v_isSharedCheck_3869_;
goto v_resetjp_3863_;
}
else
{
lean_inc(v_err_3862_);
lean_inc(v_pos_3861_);
lean_dec(v___x_3851_);
v___x_3864_ = lean_box(0);
v_isShared_3865_ = v_isSharedCheck_3869_;
goto v_resetjp_3863_;
}
v_resetjp_3863_:
{
lean_object* v___x_3867_; 
if (v_isShared_3865_ == 0)
{
v___x_3867_ = v___x_3864_;
goto v_reusejp_3866_;
}
else
{
lean_object* v_reuseFailAlloc_3868_; 
v_reuseFailAlloc_3868_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3868_, 0, v_pos_3861_);
lean_ctor_set(v_reuseFailAlloc_3868_, 1, v_err_3862_);
v___x_3867_ = v_reuseFailAlloc_3868_;
goto v_reusejp_3866_;
}
v_reusejp_3866_:
{
return v___x_3867_;
}
}
}
}
else
{
return v___x_3847_;
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isReasonPhraseByte(uint8_t v_c_3870_){
_start:
{
uint32_t v___x_3871_; uint32_t v___x_3877_; uint8_t v___x_3878_; 
v___x_3871_ = lean_uint8_to_uint32(v_c_3870_);
v___x_3877_ = 33;
v___x_3878_ = lean_uint32_dec_le(v___x_3877_, v___x_3871_);
if (v___x_3878_ == 0)
{
goto v___jp_3872_;
}
else
{
uint32_t v___x_3879_; uint8_t v___x_3880_; 
v___x_3879_ = 126;
v___x_3880_ = lean_uint32_dec_le(v___x_3871_, v___x_3879_);
if (v___x_3880_ == 0)
{
goto v___jp_3872_;
}
else
{
return v___x_3880_;
}
}
v___jp_3872_:
{
uint32_t v___x_3873_; uint8_t v___x_3874_; 
v___x_3873_ = 32;
v___x_3874_ = lean_uint32_dec_eq(v___x_3871_, v___x_3873_);
if (v___x_3874_ == 0)
{
uint32_t v___x_3875_; uint8_t v___x_3876_; 
v___x_3875_ = 9;
v___x_3876_ = lean_uint32_dec_eq(v___x_3871_, v___x_3875_);
return v___x_3876_;
}
else
{
return v___x_3874_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isReasonPhraseByte___boxed(lean_object* v_c_3881_){
_start:
{
uint8_t v_c_boxed_3882_; uint8_t v_res_3883_; lean_object* v_r_3884_; 
v_c_boxed_3882_ = lean_unbox(v_c_3881_);
v_res_3883_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isReasonPhraseByte(v_c_boxed_3882_);
v_r_3884_ = lean_box(v_res_3883_);
return v_r_3884_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase(lean_object* v_limits_3885_, lean_object* v_a_3886_){
_start:
{
lean_object* v_maxReasonPhraseLength_3887_; lean_object* v___f_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v_snd_3891_; lean_object* v_snd_3892_; uint8_t v___x_3893_; 
v_maxReasonPhraseLength_3887_ = lean_ctor_get(v_limits_3885_, 16);
v___f_3888_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseFieldLine___closed__1));
v___x_3889_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_3886_);
v___x_3890_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v___f_3888_, v_maxReasonPhraseLength_3887_, v___x_3889_, v_a_3886_);
v_snd_3891_ = lean_ctor_get(v___x_3890_, 1);
lean_inc(v_snd_3891_);
v_snd_3892_ = lean_ctor_get(v_snd_3891_, 1);
v___x_3893_ = lean_unbox(v_snd_3892_);
if (v___x_3893_ == 0)
{
lean_object* v_fst_3894_; lean_object* v_fst_3895_; lean_object* v_array_3896_; lean_object* v_idx_3897_; lean_object* v_lower_3899_; lean_object* v_upper_3900_; lean_object* v___x_3909_; lean_object* v___x_3910_; lean_object* v___y_3912_; uint8_t v___x_3914_; 
v_fst_3894_ = lean_ctor_get(v___x_3890_, 0);
lean_inc(v_fst_3894_);
lean_dec_ref(v___x_3890_);
v_fst_3895_ = lean_ctor_get(v_snd_3891_, 0);
lean_inc(v_fst_3895_);
lean_dec(v_snd_3891_);
v_array_3896_ = lean_ctor_get(v_a_3886_, 0);
lean_inc_ref(v_array_3896_);
v_idx_3897_ = lean_ctor_get(v_a_3886_, 1);
lean_inc(v_idx_3897_);
lean_dec_ref(v_a_3886_);
v___x_3909_ = lean_nat_add(v_idx_3897_, v_fst_3894_);
lean_dec(v_fst_3894_);
v___x_3910_ = lean_byte_array_size(v_array_3896_);
v___x_3914_ = lean_nat_dec_le(v_idx_3897_, v___x_3889_);
if (v___x_3914_ == 0)
{
v___y_3912_ = v_idx_3897_;
goto v___jp_3911_;
}
else
{
lean_dec(v_idx_3897_);
v___y_3912_ = v___x_3889_;
goto v___jp_3911_;
}
v___jp_3898_:
{
lean_object* v___x_3901_; lean_object* v___x_3902_; uint8_t v___x_3903_; 
v___x_3901_ = l_ByteArray_toByteSlice(v_array_3896_, v_lower_3899_, v_upper_3900_);
v___x_3902_ = l_ByteSlice_toByteArray(v___x_3901_);
v___x_3903_ = lean_string_validate_utf8(v___x_3902_);
if (v___x_3903_ == 0)
{
lean_object* v___x_3904_; lean_object* v___x_3905_; 
lean_dec_ref(v___x_3902_);
v___x_3904_ = lean_box(0);
v___x_3905_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v___x_3904_, v_fst_3895_);
return v___x_3905_;
}
else
{
lean_object* v___x_3906_; lean_object* v___x_3907_; lean_object* v___x_3908_; 
v___x_3906_ = lean_string_from_utf8_unchecked(v___x_3902_);
v___x_3907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3907_, 0, v___x_3906_);
v___x_3908_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v___x_3907_, v_fst_3895_);
lean_dec_ref_known(v___x_3907_, 1);
return v___x_3908_;
}
}
v___jp_3911_:
{
uint8_t v___x_3913_; 
v___x_3913_ = lean_nat_dec_le(v___x_3909_, v___x_3910_);
if (v___x_3913_ == 0)
{
lean_dec(v___x_3909_);
v_lower_3899_ = v___y_3912_;
v_upper_3900_ = v___x_3910_;
goto v___jp_3898_;
}
else
{
v_lower_3899_ = v___y_3912_;
v_upper_3900_ = v___x_3909_;
goto v___jp_3898_;
}
}
}
else
{
lean_object* v_fst_3915_; lean_object* v___x_3917_; uint8_t v_isShared_3918_; uint8_t v_isSharedCheck_3923_; 
lean_dec_ref(v___x_3890_);
lean_dec_ref(v_a_3886_);
v_fst_3915_ = lean_ctor_get(v_snd_3891_, 0);
v_isSharedCheck_3923_ = !lean_is_exclusive(v_snd_3891_);
if (v_isSharedCheck_3923_ == 0)
{
lean_object* v_unused_3924_; 
v_unused_3924_ = lean_ctor_get(v_snd_3891_, 1);
lean_dec(v_unused_3924_);
v___x_3917_ = v_snd_3891_;
v_isShared_3918_ = v_isSharedCheck_3923_;
goto v_resetjp_3916_;
}
else
{
lean_inc(v_fst_3915_);
lean_dec(v_snd_3891_);
v___x_3917_ = lean_box(0);
v_isShared_3918_ = v_isSharedCheck_3923_;
goto v_resetjp_3916_;
}
v_resetjp_3916_:
{
lean_object* v___x_3919_; lean_object* v___x_3921_; 
v___x_3919_ = lean_box(0);
if (v_isShared_3918_ == 0)
{
lean_ctor_set_tag(v___x_3917_, 1);
lean_ctor_set(v___x_3917_, 1, v___x_3919_);
v___x_3921_ = v___x_3917_;
goto v_reusejp_3920_;
}
else
{
lean_object* v_reuseFailAlloc_3922_; 
v_reuseFailAlloc_3922_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3922_, 0, v_fst_3915_);
lean_ctor_set(v_reuseFailAlloc_3922_, 1, v___x_3919_);
v___x_3921_ = v_reuseFailAlloc_3922_;
goto v_reusejp_3920_;
}
v_reusejp_3920_:
{
return v___x_3921_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___boxed(lean_object* v_limits_3925_, lean_object* v_a_3926_){
_start:
{
lean_object* v_res_3927_; 
v_res_3927_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase(v_limits_3925_, v_a_3926_);
lean_dec_ref(v_limits_3925_);
return v_res_3927_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0(lean_object* v_x_3928_){
_start:
{
if (lean_obj_tag(v_x_3928_) == 0)
{
uint8_t v___x_3929_; 
v___x_3929_ = 1;
return v___x_3929_;
}
else
{
lean_object* v_head_3930_; lean_object* v_tail_3931_; uint32_t v___x_3932_; uint32_t v___x_3933_; uint8_t v___x_3934_; 
v_head_3930_ = lean_ctor_get(v_x_3928_, 0);
v_tail_3931_ = lean_ctor_get(v_x_3928_, 1);
v___x_3932_ = 9;
v___x_3933_ = lean_unbox_uint32(v_head_3930_);
v___x_3934_ = lean_uint32_dec_eq(v___x_3933_, v___x_3932_);
if (v___x_3934_ == 0)
{
uint32_t v___x_3935_; uint32_t v___x_3936_; uint8_t v___x_3937_; 
v___x_3935_ = 32;
v___x_3936_ = lean_unbox_uint32(v_head_3930_);
v___x_3937_ = lean_uint32_dec_eq(v___x_3936_, v___x_3935_);
if (v___x_3937_ == 0)
{
uint32_t v___x_3938_; uint32_t v___x_3939_; uint8_t v___x_3940_; 
v___x_3938_ = 33;
v___x_3939_ = lean_unbox_uint32(v_head_3930_);
v___x_3940_ = lean_uint32_dec_le(v___x_3938_, v___x_3939_);
if (v___x_3940_ == 0)
{
return v___x_3940_;
}
else
{
uint32_t v___x_3941_; uint32_t v___x_3942_; uint8_t v___x_3943_; 
v___x_3941_ = 126;
v___x_3942_ = lean_unbox_uint32(v_head_3930_);
v___x_3943_ = lean_uint32_dec_le(v___x_3942_, v___x_3941_);
if (v___x_3943_ == 0)
{
return v___x_3943_;
}
else
{
v_x_3928_ = v_tail_3931_;
goto _start;
}
}
}
else
{
v_x_3928_ = v_tail_3931_;
goto _start;
}
}
else
{
v_x_3928_ = v_tail_3931_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0___boxed(lean_object* v_x_3947_){
_start:
{
uint8_t v_res_3948_; lean_object* v_r_3949_; 
v_res_3948_ = l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0(v_x_3947_);
lean_dec(v_x_3947_);
v_r_3949_ = lean_box(v_res_3948_);
return v_r_3949_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode(lean_object* v_limits_3953_, lean_object* v_a_3954_){
_start:
{
lean_object* v___y_3956_; lean_object* v_array_3962_; lean_object* v_idx_3963_; lean_object* v___x_3964_; uint8_t v___x_3965_; 
v_array_3962_ = lean_ctor_get(v_a_3954_, 0);
v_idx_3963_ = lean_ctor_get(v_a_3954_, 1);
v___x_3964_ = lean_byte_array_size(v_array_3962_);
v___x_3965_ = lean_nat_dec_lt(v_idx_3963_, v___x_3964_);
if (v___x_3965_ == 0)
{
lean_object* v___x_3966_; lean_object* v___x_3967_; 
v___x_3966_ = lean_box(0);
v___x_3967_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3967_, 0, v_a_3954_);
lean_ctor_set(v___x_3967_, 1, v___x_3966_);
return v___x_3967_;
}
else
{
uint8_t v_c_3968_; uint8_t v___x_3969_; uint8_t v___x_3970_; 
v_c_3968_ = lean_byte_array_fget(v_array_3962_, v_idx_3963_);
v___x_3969_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__3);
v___x_3970_ = lean_uint8_dec_le(v___x_3969_, v_c_3968_);
if (v___x_3970_ == 0)
{
goto v___jp_3959_;
}
else
{
uint8_t v___x_3971_; uint8_t v___x_3972_; 
v___x_3971_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__4);
v___x_3972_ = lean_uint8_dec_le(v_c_3968_, v___x_3971_);
if (v___x_3972_ == 0)
{
goto v___jp_3959_;
}
else
{
lean_object* v___x_3974_; uint8_t v_isShared_3975_; uint8_t v_isSharedCheck_4065_; 
lean_inc(v_idx_3963_);
lean_inc_ref(v_array_3962_);
v_isSharedCheck_4065_ = !lean_is_exclusive(v_a_3954_);
if (v_isSharedCheck_4065_ == 0)
{
lean_object* v_unused_4066_; lean_object* v_unused_4067_; 
v_unused_4066_ = lean_ctor_get(v_a_3954_, 1);
lean_dec(v_unused_4066_);
v_unused_4067_ = lean_ctor_get(v_a_3954_, 0);
lean_dec(v_unused_4067_);
v___x_3974_ = v_a_3954_;
v_isShared_3975_ = v_isSharedCheck_4065_;
goto v_resetjp_3973_;
}
else
{
lean_dec(v_a_3954_);
v___x_3974_ = lean_box(0);
v_isShared_3975_ = v_isSharedCheck_4065_;
goto v_resetjp_3973_;
}
v_resetjp_3973_:
{
lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v_it_x27_3979_; 
v___x_3976_ = lean_unsigned_to_nat(1u);
v___x_3977_ = lean_nat_add(v_idx_3963_, v___x_3976_);
lean_dec(v_idx_3963_);
lean_inc(v___x_3977_);
lean_inc_ref(v_array_3962_);
if (v_isShared_3975_ == 0)
{
lean_ctor_set(v___x_3974_, 1, v___x_3977_);
v_it_x27_3979_ = v___x_3974_;
goto v_reusejp_3978_;
}
else
{
lean_object* v_reuseFailAlloc_4064_; 
v_reuseFailAlloc_4064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4064_, 0, v_array_3962_);
lean_ctor_set(v_reuseFailAlloc_4064_, 1, v___x_3977_);
v_it_x27_3979_ = v_reuseFailAlloc_4064_;
goto v_reusejp_3978_;
}
v_reusejp_3978_:
{
uint8_t v___x_3983_; 
v___x_3983_ = lean_nat_dec_lt(v___x_3977_, v___x_3964_);
if (v___x_3983_ == 0)
{
lean_object* v___x_3984_; lean_object* v___x_3985_; 
lean_dec(v___x_3977_);
lean_dec_ref(v_array_3962_);
v___x_3984_ = lean_box(0);
v___x_3985_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3985_, 0, v_it_x27_3979_);
lean_ctor_set(v___x_3985_, 1, v___x_3984_);
return v___x_3985_;
}
else
{
uint8_t v_c_3986_; uint8_t v___x_3987_; 
v_c_3986_ = lean_byte_array_fget(v_array_3962_, v___x_3977_);
v___x_3987_ = lean_uint8_dec_le(v___x_3969_, v_c_3986_);
if (v___x_3987_ == 0)
{
lean_dec(v___x_3977_);
lean_dec_ref(v_array_3962_);
goto v___jp_3980_;
}
else
{
uint8_t v___x_3988_; 
v___x_3988_ = lean_uint8_dec_le(v_c_3986_, v___x_3971_);
if (v___x_3988_ == 0)
{
lean_dec(v___x_3977_);
lean_dec_ref(v_array_3962_);
goto v___jp_3980_;
}
else
{
lean_object* v___x_3989_; lean_object* v_it_x27_3990_; uint8_t v___x_3994_; 
lean_dec_ref(v_it_x27_3979_);
v___x_3989_ = lean_nat_add(v___x_3977_, v___x_3976_);
lean_dec(v___x_3977_);
lean_inc(v___x_3989_);
lean_inc_ref(v_array_3962_);
v_it_x27_3990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_3990_, 0, v_array_3962_);
lean_ctor_set(v_it_x27_3990_, 1, v___x_3989_);
v___x_3994_ = lean_nat_dec_lt(v___x_3989_, v___x_3964_);
if (v___x_3994_ == 0)
{
lean_object* v___x_3995_; lean_object* v___x_3996_; 
lean_dec(v___x_3989_);
lean_dec_ref(v_array_3962_);
v___x_3995_ = lean_box(0);
v___x_3996_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3996_, 0, v_it_x27_3990_);
lean_ctor_set(v___x_3996_, 1, v___x_3995_);
return v___x_3996_;
}
else
{
uint8_t v_c_3997_; uint8_t v___x_3998_; 
v_c_3997_ = lean_byte_array_fget(v_array_3962_, v___x_3989_);
v___x_3998_ = lean_uint8_dec_le(v___x_3969_, v_c_3997_);
if (v___x_3998_ == 0)
{
lean_dec(v___x_3989_);
lean_dec_ref(v_array_3962_);
goto v___jp_3991_;
}
else
{
uint8_t v___x_3999_; 
v___x_3999_ = lean_uint8_dec_le(v_c_3997_, v___x_3971_);
if (v___x_3999_ == 0)
{
lean_dec(v___x_3989_);
lean_dec_ref(v_array_3962_);
goto v___jp_3991_;
}
else
{
lean_object* v___x_4000_; lean_object* v_it_x27_4001_; uint8_t v___x_4002_; 
lean_dec_ref_known(v_it_x27_3990_, 2);
v___x_4000_ = lean_nat_add(v___x_3989_, v___x_3976_);
lean_dec(v___x_3989_);
lean_inc(v___x_4000_);
lean_inc_ref(v_array_3962_);
v_it_x27_4001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_4001_, 0, v_array_3962_);
lean_ctor_set(v_it_x27_4001_, 1, v___x_4000_);
v___x_4002_ = lean_nat_dec_lt(v___x_4000_, v___x_3964_);
if (v___x_4002_ == 0)
{
lean_object* v___x_4003_; lean_object* v___x_4004_; 
lean_dec(v___x_4000_);
lean_dec_ref(v_array_3962_);
v___x_4003_ = lean_box(0);
v___x_4004_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4004_, 0, v_it_x27_4001_);
lean_ctor_set(v___x_4004_, 1, v___x_4003_);
return v___x_4004_;
}
else
{
uint8_t v___x_4005_; uint8_t v_got_4006_; uint8_t v___x_4007_; 
v___x_4005_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0);
v_got_4006_ = lean_byte_array_fget(v_array_3962_, v___x_4000_);
v___x_4007_ = lean_uint8_dec_eq(v_got_4006_, v___x_4005_);
if (v___x_4007_ == 0)
{
lean_object* v___x_4008_; lean_object* v___x_4009_; 
lean_dec(v___x_4000_);
lean_dec_ref(v_array_3962_);
v___x_4008_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7);
v___x_4009_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4009_, 0, v_it_x27_4001_);
lean_ctor_set(v___x_4009_, 1, v___x_4008_);
return v___x_4009_;
}
else
{
uint32_t v___x_4010_; uint32_t v___x_4011_; uint32_t v___x_4012_; lean_object* v___x_4013_; lean_object* v___x_4014_; lean_object* v___x_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; lean_object* v___x_4023_; lean_object* v___x_4024_; lean_object* v___x_4025_; lean_object* v_pos_4027_; lean_object* v_res_4028_; lean_object* v___x_4036_; lean_object* v___x_4037_; lean_object* v___x_4038_; 
lean_dec_ref_known(v_it_x27_4001_, 2);
v___x_4010_ = lean_uint8_to_uint32(v_c_3968_);
v___x_4011_ = lean_uint8_to_uint32(v_c_3986_);
v___x_4012_ = lean_uint8_to_uint32(v_c_3997_);
v___x_4013_ = lean_uint32_to_nat(v___x_4010_);
v___x_4014_ = lean_unsigned_to_nat(48u);
v___x_4015_ = lean_nat_sub(v___x_4013_, v___x_4014_);
lean_dec(v___x_4013_);
v___x_4016_ = lean_unsigned_to_nat(100u);
v___x_4017_ = lean_nat_mul(v___x_4015_, v___x_4016_);
lean_dec(v___x_4015_);
v___x_4018_ = lean_uint32_to_nat(v___x_4011_);
v___x_4019_ = lean_nat_sub(v___x_4018_, v___x_4014_);
lean_dec(v___x_4018_);
v___x_4020_ = lean_unsigned_to_nat(10u);
v___x_4021_ = lean_nat_mul(v___x_4019_, v___x_4020_);
lean_dec(v___x_4019_);
v___x_4022_ = lean_nat_add(v___x_4017_, v___x_4021_);
lean_dec(v___x_4021_);
lean_dec(v___x_4017_);
v___x_4023_ = lean_uint32_to_nat(v___x_4012_);
v___x_4024_ = lean_nat_sub(v___x_4023_, v___x_4014_);
lean_dec(v___x_4023_);
v___x_4025_ = lean_nat_add(v___x_4022_, v___x_4024_);
lean_dec(v___x_4024_);
lean_dec(v___x_4022_);
v___x_4036_ = lean_nat_add(v___x_4000_, v___x_3976_);
lean_dec(v___x_4000_);
v___x_4037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4037_, 0, v_array_3962_);
lean_ctor_set(v___x_4037_, 1, v___x_4036_);
v___x_4038_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase(v_limits_3953_, v___x_4037_);
if (lean_obj_tag(v___x_4038_) == 0)
{
lean_object* v_pos_4039_; lean_object* v_res_4040_; lean_object* v___x_4041_; lean_object* v___x_4042_; 
v_pos_4039_ = lean_ctor_get(v___x_4038_, 0);
lean_inc(v_pos_4039_);
v_res_4040_ = lean_ctor_get(v___x_4038_, 1);
lean_inc(v_res_4040_);
lean_dec_ref_known(v___x_4038_, 2);
v___x_4041_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_4042_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_4041_, v_pos_4039_);
if (lean_obj_tag(v___x_4042_) == 0)
{
lean_object* v_pos_4043_; 
v_pos_4043_ = lean_ctor_get(v___x_4042_, 0);
lean_inc(v_pos_4043_);
lean_dec_ref_known(v___x_4042_, 2);
v_pos_4027_ = v_pos_4043_;
v_res_4028_ = v_res_4040_;
goto v___jp_4026_;
}
else
{
lean_object* v_pos_4044_; lean_object* v_err_4045_; lean_object* v___x_4047_; uint8_t v_isShared_4048_; uint8_t v_isSharedCheck_4052_; 
lean_dec(v_res_4040_);
lean_dec(v___x_4025_);
v_pos_4044_ = lean_ctor_get(v___x_4042_, 0);
v_err_4045_ = lean_ctor_get(v___x_4042_, 1);
v_isSharedCheck_4052_ = !lean_is_exclusive(v___x_4042_);
if (v_isSharedCheck_4052_ == 0)
{
v___x_4047_ = v___x_4042_;
v_isShared_4048_ = v_isSharedCheck_4052_;
goto v_resetjp_4046_;
}
else
{
lean_inc(v_err_4045_);
lean_inc(v_pos_4044_);
lean_dec(v___x_4042_);
v___x_4047_ = lean_box(0);
v_isShared_4048_ = v_isSharedCheck_4052_;
goto v_resetjp_4046_;
}
v_resetjp_4046_:
{
lean_object* v___x_4050_; 
if (v_isShared_4048_ == 0)
{
v___x_4050_ = v___x_4047_;
goto v_reusejp_4049_;
}
else
{
lean_object* v_reuseFailAlloc_4051_; 
v_reuseFailAlloc_4051_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4051_, 0, v_pos_4044_);
lean_ctor_set(v_reuseFailAlloc_4051_, 1, v_err_4045_);
v___x_4050_ = v_reuseFailAlloc_4051_;
goto v_reusejp_4049_;
}
v_reusejp_4049_:
{
return v___x_4050_;
}
}
}
}
else
{
if (lean_obj_tag(v___x_4038_) == 0)
{
lean_object* v_pos_4053_; lean_object* v_res_4054_; 
v_pos_4053_ = lean_ctor_get(v___x_4038_, 0);
lean_inc(v_pos_4053_);
v_res_4054_ = lean_ctor_get(v___x_4038_, 1);
lean_inc(v_res_4054_);
lean_dec_ref_known(v___x_4038_, 2);
v_pos_4027_ = v_pos_4053_;
v_res_4028_ = v_res_4054_;
goto v___jp_4026_;
}
else
{
lean_object* v_pos_4055_; lean_object* v_err_4056_; lean_object* v___x_4058_; uint8_t v_isShared_4059_; uint8_t v_isSharedCheck_4063_; 
lean_dec(v___x_4025_);
v_pos_4055_ = lean_ctor_get(v___x_4038_, 0);
v_err_4056_ = lean_ctor_get(v___x_4038_, 1);
v_isSharedCheck_4063_ = !lean_is_exclusive(v___x_4038_);
if (v_isSharedCheck_4063_ == 0)
{
v___x_4058_ = v___x_4038_;
v_isShared_4059_ = v_isSharedCheck_4063_;
goto v_resetjp_4057_;
}
else
{
lean_inc(v_err_4056_);
lean_inc(v_pos_4055_);
lean_dec(v___x_4038_);
v___x_4058_ = lean_box(0);
v_isShared_4059_ = v_isSharedCheck_4063_;
goto v_resetjp_4057_;
}
v_resetjp_4057_:
{
lean_object* v___x_4061_; 
if (v_isShared_4059_ == 0)
{
v___x_4061_ = v___x_4058_;
goto v_reusejp_4060_;
}
else
{
lean_object* v_reuseFailAlloc_4062_; 
v_reuseFailAlloc_4062_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4062_, 0, v_pos_4055_);
lean_ctor_set(v_reuseFailAlloc_4062_, 1, v_err_4056_);
v___x_4061_ = v_reuseFailAlloc_4062_;
goto v_reusejp_4060_;
}
v_reusejp_4060_:
{
return v___x_4061_;
}
}
}
}
v___jp_4026_:
{
lean_object* v___x_4029_; uint8_t v___x_4030_; 
lean_inc_ref(v_res_4028_);
v___x_4029_ = lean_string_data(v_res_4028_);
v___x_4030_ = l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0(v___x_4029_);
lean_dec(v___x_4029_);
if (v___x_4030_ == 0)
{
lean_dec_ref(v_res_4028_);
lean_dec(v___x_4025_);
v___y_3956_ = v_pos_4027_;
goto v___jp_3955_;
}
else
{
lean_object* v___x_4031_; uint16_t v___x_4032_; lean_object* v___x_4033_; 
v___x_4031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4031_, 0, v_res_4028_);
v___x_4032_ = lean_uint16_of_nat(v___x_4025_);
lean_dec(v___x_4025_);
v___x_4033_ = l_Std_Http_Status_ofCode(v___x_4031_, v___x_4032_);
if (lean_obj_tag(v___x_4033_) == 1)
{
lean_object* v_val_4034_; lean_object* v___x_4035_; 
v_val_4034_ = lean_ctor_get(v___x_4033_, 0);
lean_inc(v_val_4034_);
lean_dec_ref_known(v___x_4033_, 1);
v___x_4035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4035_, 0, v_pos_4027_);
lean_ctor_set(v___x_4035_, 1, v_val_4034_);
return v___x_4035_;
}
else
{
lean_dec(v___x_4033_);
v___y_3956_ = v_pos_4027_;
goto v___jp_3955_;
}
}
}
}
}
}
}
}
v___jp_3991_:
{
lean_object* v___x_3992_; lean_object* v___x_3993_; 
v___x_3992_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_3993_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3993_, 0, v_it_x27_3990_);
lean_ctor_set(v___x_3993_, 1, v___x_3992_);
return v___x_3993_;
}
}
}
}
v___jp_3980_:
{
lean_object* v___x_3981_; lean_object* v___x_3982_; 
v___x_3981_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_3982_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3982_, 0, v_it_x27_3979_);
lean_ctor_set(v___x_3982_, 1, v___x_3981_);
return v___x_3982_;
}
}
}
}
}
}
v___jp_3955_:
{
lean_object* v___x_3957_; lean_object* v___x_3958_; 
v___x_3957_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__1));
v___x_3958_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3958_, 0, v___y_3956_);
lean_ctor_set(v___x_3958_, 1, v___x_3957_);
return v___x_3958_;
}
v___jp_3959_:
{
lean_object* v___x_3960_; lean_object* v___x_3961_; 
v___x_3960_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_3961_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3961_, 0, v_a_3954_);
lean_ctor_set(v___x_3961_, 1, v___x_3960_);
return v___x_3961_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___boxed(lean_object* v_limits_4068_, lean_object* v_a_4069_){
_start:
{
lean_object* v_res_4070_; 
v_res_4070_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode(v_limits_4068_, v_a_4069_);
lean_dec_ref(v_limits_4068_);
return v_res_4070_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLine(lean_object* v_limits_4071_, lean_object* v_a_4072_){
_start:
{
lean_object* v___y_4074_; lean_object* v___y_4078_; uint8_t v___y_4079_; lean_object* v___y_4080_; lean_object* v___y_4081_; lean_object* v_pos_4089_; lean_object* v_res_4090_; lean_object* v___x_4118_; 
v___x_4118_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(v_a_4072_);
if (lean_obj_tag(v___x_4118_) == 0)
{
lean_object* v_pos_4119_; lean_object* v_res_4120_; lean_object* v___x_4122_; uint8_t v_isShared_4123_; uint8_t v_isSharedCheck_4150_; 
v_pos_4119_ = lean_ctor_get(v___x_4118_, 0);
v_res_4120_ = lean_ctor_get(v___x_4118_, 1);
v_isSharedCheck_4150_ = !lean_is_exclusive(v___x_4118_);
if (v_isSharedCheck_4150_ == 0)
{
v___x_4122_ = v___x_4118_;
v_isShared_4123_ = v_isSharedCheck_4150_;
goto v_resetjp_4121_;
}
else
{
lean_inc(v_res_4120_);
lean_inc(v_pos_4119_);
lean_dec(v___x_4118_);
v___x_4122_ = lean_box(0);
v_isShared_4123_ = v_isSharedCheck_4150_;
goto v_resetjp_4121_;
}
v_resetjp_4121_:
{
lean_object* v_array_4124_; lean_object* v_idx_4125_; lean_object* v___x_4126_; uint8_t v___x_4127_; 
v_array_4124_ = lean_ctor_get(v_pos_4119_, 0);
v_idx_4125_ = lean_ctor_get(v_pos_4119_, 1);
v___x_4126_ = lean_byte_array_size(v_array_4124_);
v___x_4127_ = lean_nat_dec_lt(v_idx_4125_, v___x_4126_);
if (v___x_4127_ == 0)
{
lean_object* v___x_4128_; lean_object* v___x_4130_; 
lean_dec(v_res_4120_);
v___x_4128_ = lean_box(0);
if (v_isShared_4123_ == 0)
{
lean_ctor_set_tag(v___x_4122_, 1);
lean_ctor_set(v___x_4122_, 1, v___x_4128_);
v___x_4130_ = v___x_4122_;
goto v_reusejp_4129_;
}
else
{
lean_object* v_reuseFailAlloc_4131_; 
v_reuseFailAlloc_4131_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4131_, 0, v_pos_4119_);
lean_ctor_set(v_reuseFailAlloc_4131_, 1, v___x_4128_);
v___x_4130_ = v_reuseFailAlloc_4131_;
goto v_reusejp_4129_;
}
v_reusejp_4129_:
{
return v___x_4130_;
}
}
else
{
uint8_t v___x_4132_; uint8_t v_got_4133_; uint8_t v___x_4134_; 
v___x_4132_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0);
v_got_4133_ = lean_byte_array_fget(v_array_4124_, v_idx_4125_);
v___x_4134_ = lean_uint8_dec_eq(v_got_4133_, v___x_4132_);
if (v___x_4134_ == 0)
{
lean_object* v___x_4135_; lean_object* v___x_4137_; 
lean_dec(v_res_4120_);
v___x_4135_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7);
if (v_isShared_4123_ == 0)
{
lean_ctor_set_tag(v___x_4122_, 1);
lean_ctor_set(v___x_4122_, 1, v___x_4135_);
v___x_4137_ = v___x_4122_;
goto v_reusejp_4136_;
}
else
{
lean_object* v_reuseFailAlloc_4138_; 
v_reuseFailAlloc_4138_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4138_, 0, v_pos_4119_);
lean_ctor_set(v_reuseFailAlloc_4138_, 1, v___x_4135_);
v___x_4137_ = v_reuseFailAlloc_4138_;
goto v_reusejp_4136_;
}
v_reusejp_4136_:
{
return v___x_4137_;
}
}
else
{
lean_object* v___x_4140_; uint8_t v_isShared_4141_; uint8_t v_isSharedCheck_4147_; 
lean_inc(v_idx_4125_);
lean_inc_ref(v_array_4124_);
lean_del_object(v___x_4122_);
v_isSharedCheck_4147_ = !lean_is_exclusive(v_pos_4119_);
if (v_isSharedCheck_4147_ == 0)
{
lean_object* v_unused_4148_; lean_object* v_unused_4149_; 
v_unused_4148_ = lean_ctor_get(v_pos_4119_, 1);
lean_dec(v_unused_4148_);
v_unused_4149_ = lean_ctor_get(v_pos_4119_, 0);
lean_dec(v_unused_4149_);
v___x_4140_ = v_pos_4119_;
v_isShared_4141_ = v_isSharedCheck_4147_;
goto v_resetjp_4139_;
}
else
{
lean_dec(v_pos_4119_);
v___x_4140_ = lean_box(0);
v_isShared_4141_ = v_isSharedCheck_4147_;
goto v_resetjp_4139_;
}
v_resetjp_4139_:
{
lean_object* v___x_4142_; lean_object* v___x_4143_; lean_object* v___x_4145_; 
v___x_4142_ = lean_unsigned_to_nat(1u);
v___x_4143_ = lean_nat_add(v_idx_4125_, v___x_4142_);
lean_dec(v_idx_4125_);
if (v_isShared_4141_ == 0)
{
lean_ctor_set(v___x_4140_, 1, v___x_4143_);
v___x_4145_ = v___x_4140_;
goto v_reusejp_4144_;
}
else
{
lean_object* v_reuseFailAlloc_4146_; 
v_reuseFailAlloc_4146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4146_, 0, v_array_4124_);
lean_ctor_set(v_reuseFailAlloc_4146_, 1, v___x_4143_);
v___x_4145_ = v_reuseFailAlloc_4146_;
goto v_reusejp_4144_;
}
v_reusejp_4144_:
{
v_pos_4089_ = v___x_4145_;
v_res_4090_ = v_res_4120_;
goto v___jp_4088_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v___x_4118_) == 0)
{
lean_object* v_pos_4151_; lean_object* v_res_4152_; 
v_pos_4151_ = lean_ctor_get(v___x_4118_, 0);
lean_inc(v_pos_4151_);
v_res_4152_ = lean_ctor_get(v___x_4118_, 1);
lean_inc(v_res_4152_);
lean_dec_ref_known(v___x_4118_, 2);
v_pos_4089_ = v_pos_4151_;
v_res_4090_ = v_res_4152_;
goto v___jp_4088_;
}
else
{
lean_object* v_pos_4153_; lean_object* v_err_4154_; lean_object* v___x_4156_; uint8_t v_isShared_4157_; uint8_t v_isSharedCheck_4161_; 
v_pos_4153_ = lean_ctor_get(v___x_4118_, 0);
v_err_4154_ = lean_ctor_get(v___x_4118_, 1);
v_isSharedCheck_4161_ = !lean_is_exclusive(v___x_4118_);
if (v_isSharedCheck_4161_ == 0)
{
v___x_4156_ = v___x_4118_;
v_isShared_4157_ = v_isSharedCheck_4161_;
goto v_resetjp_4155_;
}
else
{
lean_inc(v_err_4154_);
lean_inc(v_pos_4153_);
lean_dec(v___x_4118_);
v___x_4156_ = lean_box(0);
v_isShared_4157_ = v_isSharedCheck_4161_;
goto v_resetjp_4155_;
}
v_resetjp_4155_:
{
lean_object* v___x_4159_; 
if (v_isShared_4157_ == 0)
{
v___x_4159_ = v___x_4156_;
goto v_reusejp_4158_;
}
else
{
lean_object* v_reuseFailAlloc_4160_; 
v_reuseFailAlloc_4160_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4160_, 0, v_pos_4153_);
lean_ctor_set(v_reuseFailAlloc_4160_, 1, v_err_4154_);
v___x_4159_ = v_reuseFailAlloc_4160_;
goto v_reusejp_4158_;
}
v_reusejp_4158_:
{
return v___x_4159_;
}
}
}
}
v___jp_4073_:
{
lean_object* v___x_4075_; lean_object* v___x_4076_; 
v___x_4075_ = ((lean_object*)(l_Std_Http_Protocol_H1_parseRequestLine___closed__1));
v___x_4076_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4076_, 0, v___y_4074_);
lean_ctor_set(v___x_4076_, 1, v___x_4075_);
return v___x_4076_;
}
v___jp_4077_:
{
if (v___y_4079_ == 0)
{
lean_dec(v___y_4081_);
lean_dec(v___y_4078_);
v___y_4074_ = v___y_4080_;
goto v___jp_4073_;
}
else
{
lean_object* v___x_4082_; uint8_t v___x_4083_; 
v___x_4082_ = lean_unsigned_to_nat(0u);
v___x_4083_ = lean_nat_dec_eq(v___y_4081_, v___x_4082_);
lean_dec(v___y_4081_);
if (v___x_4083_ == 0)
{
lean_dec(v___y_4078_);
v___y_4074_ = v___y_4080_;
goto v___jp_4073_;
}
else
{
uint8_t v___x_4084_; lean_object* v___x_4085_; lean_object* v___x_4086_; lean_object* v___x_4087_; 
v___x_4084_ = 0;
v___x_4085_ = l_Std_Http_Headers_empty;
v___x_4086_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_4086_, 0, v___y_4078_);
lean_ctor_set(v___x_4086_, 1, v___x_4085_);
lean_ctor_set_uint8(v___x_4086_, sizeof(void*)*2, v___x_4084_);
v___x_4087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4087_, 0, v___y_4080_);
lean_ctor_set(v___x_4087_, 1, v___x_4086_);
return v___x_4087_;
}
}
}
v___jp_4088_:
{
lean_object* v_fst_4091_; lean_object* v_snd_4092_; lean_object* v___x_4093_; 
v_fst_4091_ = lean_ctor_get(v_res_4090_, 0);
lean_inc(v_fst_4091_);
v_snd_4092_ = lean_ctor_get(v_res_4090_, 1);
lean_inc(v_snd_4092_);
lean_dec_ref(v_res_4090_);
v___x_4093_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode(v_limits_4071_, v_pos_4089_);
if (lean_obj_tag(v___x_4093_) == 0)
{
lean_object* v_pos_4094_; lean_object* v_res_4095_; lean_object* v___x_4097_; uint8_t v_isShared_4098_; uint8_t v_isSharedCheck_4108_; 
v_pos_4094_ = lean_ctor_get(v___x_4093_, 0);
v_res_4095_ = lean_ctor_get(v___x_4093_, 1);
v_isSharedCheck_4108_ = !lean_is_exclusive(v___x_4093_);
if (v_isSharedCheck_4108_ == 0)
{
v___x_4097_ = v___x_4093_;
v_isShared_4098_ = v_isSharedCheck_4108_;
goto v_resetjp_4096_;
}
else
{
lean_inc(v_res_4095_);
lean_inc(v_pos_4094_);
lean_dec(v___x_4093_);
v___x_4097_ = lean_box(0);
v_isShared_4098_ = v_isSharedCheck_4108_;
goto v_resetjp_4096_;
}
v_resetjp_4096_:
{
lean_object* v___x_4099_; uint8_t v___x_4100_; 
v___x_4099_ = lean_unsigned_to_nat(1u);
v___x_4100_ = lean_nat_dec_eq(v_fst_4091_, v___x_4099_);
lean_dec(v_fst_4091_);
if (v___x_4100_ == 0)
{
lean_del_object(v___x_4097_);
v___y_4078_ = v_res_4095_;
v___y_4079_ = v___x_4100_;
v___y_4080_ = v_pos_4094_;
v___y_4081_ = v_snd_4092_;
goto v___jp_4077_;
}
else
{
uint8_t v___x_4101_; 
v___x_4101_ = lean_nat_dec_eq(v_snd_4092_, v___x_4099_);
if (v___x_4101_ == 0)
{
lean_del_object(v___x_4097_);
v___y_4078_ = v_res_4095_;
v___y_4079_ = v___x_4100_;
v___y_4080_ = v_pos_4094_;
v___y_4081_ = v_snd_4092_;
goto v___jp_4077_;
}
else
{
uint8_t v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4106_; 
lean_dec(v_snd_4092_);
v___x_4102_ = 1;
v___x_4103_ = l_Std_Http_Headers_empty;
v___x_4104_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_4104_, 0, v_res_4095_);
lean_ctor_set(v___x_4104_, 1, v___x_4103_);
lean_ctor_set_uint8(v___x_4104_, sizeof(void*)*2, v___x_4102_);
if (v_isShared_4098_ == 0)
{
lean_ctor_set(v___x_4097_, 1, v___x_4104_);
v___x_4106_ = v___x_4097_;
goto v_reusejp_4105_;
}
else
{
lean_object* v_reuseFailAlloc_4107_; 
v_reuseFailAlloc_4107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4107_, 0, v_pos_4094_);
lean_ctor_set(v_reuseFailAlloc_4107_, 1, v___x_4104_);
v___x_4106_ = v_reuseFailAlloc_4107_;
goto v_reusejp_4105_;
}
v_reusejp_4105_:
{
return v___x_4106_;
}
}
}
}
}
else
{
lean_object* v_pos_4109_; lean_object* v_err_4110_; lean_object* v___x_4112_; uint8_t v_isShared_4113_; uint8_t v_isSharedCheck_4117_; 
lean_dec(v_snd_4092_);
lean_dec(v_fst_4091_);
v_pos_4109_ = lean_ctor_get(v___x_4093_, 0);
v_err_4110_ = lean_ctor_get(v___x_4093_, 1);
v_isSharedCheck_4117_ = !lean_is_exclusive(v___x_4093_);
if (v_isSharedCheck_4117_ == 0)
{
v___x_4112_ = v___x_4093_;
v_isShared_4113_ = v_isSharedCheck_4117_;
goto v_resetjp_4111_;
}
else
{
lean_inc(v_err_4110_);
lean_inc(v_pos_4109_);
lean_dec(v___x_4093_);
v___x_4112_ = lean_box(0);
v_isShared_4113_ = v_isSharedCheck_4117_;
goto v_resetjp_4111_;
}
v_resetjp_4111_:
{
lean_object* v___x_4115_; 
if (v_isShared_4113_ == 0)
{
v___x_4115_ = v___x_4112_;
goto v_reusejp_4114_;
}
else
{
lean_object* v_reuseFailAlloc_4116_; 
v_reuseFailAlloc_4116_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4116_, 0, v_pos_4109_);
lean_ctor_set(v_reuseFailAlloc_4116_, 1, v_err_4110_);
v___x_4115_ = v_reuseFailAlloc_4116_;
goto v_reusejp_4114_;
}
v_reusejp_4114_:
{
return v___x_4115_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLine___boxed(lean_object* v_limits_4162_, lean_object* v_a_4163_){
_start:
{
lean_object* v_res_4164_; 
v_res_4164_ = l_Std_Http_Protocol_H1_parseStatusLine(v_limits_4162_, v_a_4163_);
lean_dec_ref(v_limits_4162_);
return v_res_4164_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLineRawVersion(lean_object* v_limits_4165_, lean_object* v_a_4166_){
_start:
{
lean_object* v_pos_4168_; lean_object* v_res_4169_; lean_object* v___x_4199_; 
v___x_4199_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(v_a_4166_);
if (lean_obj_tag(v___x_4199_) == 0)
{
lean_object* v_pos_4200_; lean_object* v_res_4201_; lean_object* v___x_4203_; uint8_t v_isShared_4204_; uint8_t v_isSharedCheck_4231_; 
v_pos_4200_ = lean_ctor_get(v___x_4199_, 0);
v_res_4201_ = lean_ctor_get(v___x_4199_, 1);
v_isSharedCheck_4231_ = !lean_is_exclusive(v___x_4199_);
if (v_isSharedCheck_4231_ == 0)
{
v___x_4203_ = v___x_4199_;
v_isShared_4204_ = v_isSharedCheck_4231_;
goto v_resetjp_4202_;
}
else
{
lean_inc(v_res_4201_);
lean_inc(v_pos_4200_);
lean_dec(v___x_4199_);
v___x_4203_ = lean_box(0);
v_isShared_4204_ = v_isSharedCheck_4231_;
goto v_resetjp_4202_;
}
v_resetjp_4202_:
{
lean_object* v_array_4205_; lean_object* v_idx_4206_; lean_object* v___x_4207_; uint8_t v___x_4208_; 
v_array_4205_ = lean_ctor_get(v_pos_4200_, 0);
v_idx_4206_ = lean_ctor_get(v_pos_4200_, 1);
v___x_4207_ = lean_byte_array_size(v_array_4205_);
v___x_4208_ = lean_nat_dec_lt(v_idx_4206_, v___x_4207_);
if (v___x_4208_ == 0)
{
lean_object* v___x_4209_; lean_object* v___x_4211_; 
lean_dec(v_res_4201_);
v___x_4209_ = lean_box(0);
if (v_isShared_4204_ == 0)
{
lean_ctor_set_tag(v___x_4203_, 1);
lean_ctor_set(v___x_4203_, 1, v___x_4209_);
v___x_4211_ = v___x_4203_;
goto v_reusejp_4210_;
}
else
{
lean_object* v_reuseFailAlloc_4212_; 
v_reuseFailAlloc_4212_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4212_, 0, v_pos_4200_);
lean_ctor_set(v_reuseFailAlloc_4212_, 1, v___x_4209_);
v___x_4211_ = v_reuseFailAlloc_4212_;
goto v_reusejp_4210_;
}
v_reusejp_4210_:
{
return v___x_4211_;
}
}
else
{
uint8_t v___x_4213_; uint8_t v_got_4214_; uint8_t v___x_4215_; 
v___x_4213_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0);
v_got_4214_ = lean_byte_array_fget(v_array_4205_, v_idx_4206_);
v___x_4215_ = lean_uint8_dec_eq(v_got_4214_, v___x_4213_);
if (v___x_4215_ == 0)
{
lean_object* v___x_4216_; lean_object* v___x_4218_; 
lean_dec(v_res_4201_);
v___x_4216_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__7);
if (v_isShared_4204_ == 0)
{
lean_ctor_set_tag(v___x_4203_, 1);
lean_ctor_set(v___x_4203_, 1, v___x_4216_);
v___x_4218_ = v___x_4203_;
goto v_reusejp_4217_;
}
else
{
lean_object* v_reuseFailAlloc_4219_; 
v_reuseFailAlloc_4219_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4219_, 0, v_pos_4200_);
lean_ctor_set(v_reuseFailAlloc_4219_, 1, v___x_4216_);
v___x_4218_ = v_reuseFailAlloc_4219_;
goto v_reusejp_4217_;
}
v_reusejp_4217_:
{
return v___x_4218_;
}
}
else
{
lean_object* v___x_4221_; uint8_t v_isShared_4222_; uint8_t v_isSharedCheck_4228_; 
lean_inc(v_idx_4206_);
lean_inc_ref(v_array_4205_);
lean_del_object(v___x_4203_);
v_isSharedCheck_4228_ = !lean_is_exclusive(v_pos_4200_);
if (v_isSharedCheck_4228_ == 0)
{
lean_object* v_unused_4229_; lean_object* v_unused_4230_; 
v_unused_4229_ = lean_ctor_get(v_pos_4200_, 1);
lean_dec(v_unused_4229_);
v_unused_4230_ = lean_ctor_get(v_pos_4200_, 0);
lean_dec(v_unused_4230_);
v___x_4221_ = v_pos_4200_;
v_isShared_4222_ = v_isSharedCheck_4228_;
goto v_resetjp_4220_;
}
else
{
lean_dec(v_pos_4200_);
v___x_4221_ = lean_box(0);
v_isShared_4222_ = v_isSharedCheck_4228_;
goto v_resetjp_4220_;
}
v_resetjp_4220_:
{
lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4226_; 
v___x_4223_ = lean_unsigned_to_nat(1u);
v___x_4224_ = lean_nat_add(v_idx_4206_, v___x_4223_);
lean_dec(v_idx_4206_);
if (v_isShared_4222_ == 0)
{
lean_ctor_set(v___x_4221_, 1, v___x_4224_);
v___x_4226_ = v___x_4221_;
goto v_reusejp_4225_;
}
else
{
lean_object* v_reuseFailAlloc_4227_; 
v_reuseFailAlloc_4227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4227_, 0, v_array_4205_);
lean_ctor_set(v_reuseFailAlloc_4227_, 1, v___x_4224_);
v___x_4226_ = v_reuseFailAlloc_4227_;
goto v_reusejp_4225_;
}
v_reusejp_4225_:
{
v_pos_4168_ = v___x_4226_;
v_res_4169_ = v_res_4201_;
goto v___jp_4167_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v___x_4199_) == 0)
{
lean_object* v_pos_4232_; lean_object* v_res_4233_; 
v_pos_4232_ = lean_ctor_get(v___x_4199_, 0);
lean_inc(v_pos_4232_);
v_res_4233_ = lean_ctor_get(v___x_4199_, 1);
lean_inc(v_res_4233_);
lean_dec_ref_known(v___x_4199_, 2);
v_pos_4168_ = v_pos_4232_;
v_res_4169_ = v_res_4233_;
goto v___jp_4167_;
}
else
{
lean_object* v_pos_4234_; lean_object* v_err_4235_; lean_object* v___x_4237_; uint8_t v_isShared_4238_; uint8_t v_isSharedCheck_4242_; 
v_pos_4234_ = lean_ctor_get(v___x_4199_, 0);
v_err_4235_ = lean_ctor_get(v___x_4199_, 1);
v_isSharedCheck_4242_ = !lean_is_exclusive(v___x_4199_);
if (v_isSharedCheck_4242_ == 0)
{
v___x_4237_ = v___x_4199_;
v_isShared_4238_ = v_isSharedCheck_4242_;
goto v_resetjp_4236_;
}
else
{
lean_inc(v_err_4235_);
lean_inc(v_pos_4234_);
lean_dec(v___x_4199_);
v___x_4237_ = lean_box(0);
v_isShared_4238_ = v_isSharedCheck_4242_;
goto v_resetjp_4236_;
}
v_resetjp_4236_:
{
lean_object* v___x_4240_; 
if (v_isShared_4238_ == 0)
{
v___x_4240_ = v___x_4237_;
goto v_reusejp_4239_;
}
else
{
lean_object* v_reuseFailAlloc_4241_; 
v_reuseFailAlloc_4241_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4241_, 0, v_pos_4234_);
lean_ctor_set(v_reuseFailAlloc_4241_, 1, v_err_4235_);
v___x_4240_ = v_reuseFailAlloc_4241_;
goto v_reusejp_4239_;
}
v_reusejp_4239_:
{
return v___x_4240_;
}
}
}
}
v___jp_4167_:
{
lean_object* v_fst_4170_; lean_object* v_snd_4171_; lean_object* v___x_4173_; uint8_t v_isShared_4174_; uint8_t v_isSharedCheck_4198_; 
v_fst_4170_ = lean_ctor_get(v_res_4169_, 0);
v_snd_4171_ = lean_ctor_get(v_res_4169_, 1);
v_isSharedCheck_4198_ = !lean_is_exclusive(v_res_4169_);
if (v_isSharedCheck_4198_ == 0)
{
v___x_4173_ = v_res_4169_;
v_isShared_4174_ = v_isSharedCheck_4198_;
goto v_resetjp_4172_;
}
else
{
lean_inc(v_snd_4171_);
lean_inc(v_fst_4170_);
lean_dec(v_res_4169_);
v___x_4173_ = lean_box(0);
v_isShared_4174_ = v_isSharedCheck_4198_;
goto v_resetjp_4172_;
}
v_resetjp_4172_:
{
lean_object* v___x_4175_; 
v___x_4175_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode(v_limits_4165_, v_pos_4168_);
if (lean_obj_tag(v___x_4175_) == 0)
{
lean_object* v_pos_4176_; lean_object* v_res_4177_; lean_object* v___x_4179_; uint8_t v_isShared_4180_; uint8_t v_isSharedCheck_4188_; 
v_pos_4176_ = lean_ctor_get(v___x_4175_, 0);
v_res_4177_ = lean_ctor_get(v___x_4175_, 1);
v_isSharedCheck_4188_ = !lean_is_exclusive(v___x_4175_);
if (v_isSharedCheck_4188_ == 0)
{
v___x_4179_ = v___x_4175_;
v_isShared_4180_ = v_isSharedCheck_4188_;
goto v_resetjp_4178_;
}
else
{
lean_inc(v_res_4177_);
lean_inc(v_pos_4176_);
lean_dec(v___x_4175_);
v___x_4179_ = lean_box(0);
v_isShared_4180_ = v_isSharedCheck_4188_;
goto v_resetjp_4178_;
}
v_resetjp_4178_:
{
lean_object* v___x_4181_; lean_object* v___x_4183_; 
v___x_4181_ = l_Std_Http_Version_ofNumber_x3f(v_fst_4170_, v_snd_4171_);
lean_dec(v_snd_4171_);
lean_dec(v_fst_4170_);
if (v_isShared_4174_ == 0)
{
lean_ctor_set(v___x_4173_, 1, v___x_4181_);
lean_ctor_set(v___x_4173_, 0, v_res_4177_);
v___x_4183_ = v___x_4173_;
goto v_reusejp_4182_;
}
else
{
lean_object* v_reuseFailAlloc_4187_; 
v_reuseFailAlloc_4187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4187_, 0, v_res_4177_);
lean_ctor_set(v_reuseFailAlloc_4187_, 1, v___x_4181_);
v___x_4183_ = v_reuseFailAlloc_4187_;
goto v_reusejp_4182_;
}
v_reusejp_4182_:
{
lean_object* v___x_4185_; 
if (v_isShared_4180_ == 0)
{
lean_ctor_set(v___x_4179_, 1, v___x_4183_);
v___x_4185_ = v___x_4179_;
goto v_reusejp_4184_;
}
else
{
lean_object* v_reuseFailAlloc_4186_; 
v_reuseFailAlloc_4186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4186_, 0, v_pos_4176_);
lean_ctor_set(v_reuseFailAlloc_4186_, 1, v___x_4183_);
v___x_4185_ = v_reuseFailAlloc_4186_;
goto v_reusejp_4184_;
}
v_reusejp_4184_:
{
return v___x_4185_;
}
}
}
}
else
{
lean_object* v_pos_4189_; lean_object* v_err_4190_; lean_object* v___x_4192_; uint8_t v_isShared_4193_; uint8_t v_isSharedCheck_4197_; 
lean_del_object(v___x_4173_);
lean_dec(v_snd_4171_);
lean_dec(v_fst_4170_);
v_pos_4189_ = lean_ctor_get(v___x_4175_, 0);
v_err_4190_ = lean_ctor_get(v___x_4175_, 1);
v_isSharedCheck_4197_ = !lean_is_exclusive(v___x_4175_);
if (v_isSharedCheck_4197_ == 0)
{
v___x_4192_ = v___x_4175_;
v_isShared_4193_ = v_isSharedCheck_4197_;
goto v_resetjp_4191_;
}
else
{
lean_inc(v_err_4190_);
lean_inc(v_pos_4189_);
lean_dec(v___x_4175_);
v___x_4192_ = lean_box(0);
v_isShared_4193_ = v_isSharedCheck_4197_;
goto v_resetjp_4191_;
}
v_resetjp_4191_:
{
lean_object* v___x_4195_; 
if (v_isShared_4193_ == 0)
{
v___x_4195_ = v___x_4192_;
goto v_reusejp_4194_;
}
else
{
lean_object* v_reuseFailAlloc_4196_; 
v_reuseFailAlloc_4196_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4196_, 0, v_pos_4189_);
lean_ctor_set(v_reuseFailAlloc_4196_, 1, v_err_4190_);
v___x_4195_ = v_reuseFailAlloc_4196_;
goto v_reusejp_4194_;
}
v_reusejp_4194_:
{
return v___x_4195_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLineRawVersion___boxed(lean_object* v_limits_4243_, lean_object* v_a_4244_){
_start:
{
lean_object* v_res_4245_; 
v_res_4245_ = l_Std_Http_Protocol_H1_parseStatusLineRawVersion(v_limits_4243_, v_a_4244_);
lean_dec_ref(v_limits_4243_);
return v_res_4245_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseLastChunkBody(lean_object* v_limits_4246_, lean_object* v_a_4247_){
_start:
{
lean_object* v_maxTrailerHeaders_4248_; lean_object* v___x_4249_; lean_object* v___x_4250_; 
v_maxTrailerHeaders_4248_ = lean_ctor_get(v_limits_4246_, 17);
lean_inc(v_maxTrailerHeaders_4248_);
v___x_4249_ = lean_alloc_closure((void*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseTrailerHeader___boxed), 2, 1);
lean_closure_set(v___x_4249_, 0, v_limits_4246_);
v___x_4250_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg(v___x_4249_, v_maxTrailerHeaders_4248_, v_a_4247_);
if (lean_obj_tag(v___x_4250_) == 0)
{
lean_object* v_pos_4251_; lean_object* v___x_4252_; lean_object* v___x_4253_; 
v_pos_4251_ = lean_ctor_get(v___x_4250_, 0);
lean_inc(v_pos_4251_);
lean_dec_ref_known(v___x_4250_, 2);
v___x_4252_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_4253_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_4252_, v_pos_4251_);
return v___x_4253_;
}
else
{
lean_object* v_pos_4254_; lean_object* v_err_4255_; lean_object* v___x_4257_; uint8_t v_isShared_4258_; uint8_t v_isSharedCheck_4262_; 
v_pos_4254_ = lean_ctor_get(v___x_4250_, 0);
v_err_4255_ = lean_ctor_get(v___x_4250_, 1);
v_isSharedCheck_4262_ = !lean_is_exclusive(v___x_4250_);
if (v_isSharedCheck_4262_ == 0)
{
v___x_4257_ = v___x_4250_;
v_isShared_4258_ = v_isSharedCheck_4262_;
goto v_resetjp_4256_;
}
else
{
lean_inc(v_err_4255_);
lean_inc(v_pos_4254_);
lean_dec(v___x_4250_);
v___x_4257_ = lean_box(0);
v_isShared_4258_ = v_isSharedCheck_4262_;
goto v_resetjp_4256_;
}
v_resetjp_4256_:
{
lean_object* v___x_4260_; 
if (v_isShared_4258_ == 0)
{
v___x_4260_ = v___x_4257_;
goto v_reusejp_4259_;
}
else
{
lean_object* v_reuseFailAlloc_4261_; 
v_reuseFailAlloc_4261_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4261_, 0, v_pos_4254_);
lean_ctor_set(v_reuseFailAlloc_4261_, 1, v_err_4255_);
v___x_4260_ = v_reuseFailAlloc_4261_;
goto v_reusejp_4259_;
}
v_reusejp_4259_:
{
return v___x_4260_;
}
}
}
}
}
lean_object* runtime_initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Parsec_ByteArray(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Protocol_H1_Config(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Protocol_H1_Parser(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec_ByteArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Protocol_H1_Parser(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* initialize_Std_Http_Data(uint8_t builtin);
lean_object* initialize_Std_Internal_Parsec_ByteArray(uint8_t builtin);
lean_object* initialize_Std_Http_Protocol_H1_Config(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Protocol_H1_Parser(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Parsec_ByteArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Protocol_H1_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Protocol_H1_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Protocol_H1_Parser(builtin);
}
#ifdef __cplusplus
}
#endif
