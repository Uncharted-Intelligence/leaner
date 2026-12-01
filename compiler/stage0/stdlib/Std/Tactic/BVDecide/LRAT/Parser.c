// Lean compiler output
// Module: Std.Tactic.BVDecide.LRAT.Parser
// Imports: public import Init.System.IO public import Std.Tactic.BVDecide.LRAT.Actions public import Std.Internal.Parsec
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
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
uint8_t lean_uint64_to_uint8(uint64_t);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_uint8_lor(uint8_t, uint8_t);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint32_t lean_uint8_to_uint32(uint8_t);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint64_t lean_uint8_to_uint64(uint8_t);
uint64_t lean_uint64_shift_left(uint64_t, uint64_t);
uint64_t lean_uint64_lor(uint64_t, uint64_t);
uint64_t lean_uint64_add(uint64_t, uint64_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
uint8_t lean_uint8_complement(uint8_t);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_IO_FS_writeBinFile(lean_object*, lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
extern lean_object* l_Int_instInhabited;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_skipBytes(lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___boxed(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\r\n"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__0_value;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2;
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "expected: '"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3_value;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__4;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__5;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__6;
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__7 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__7_value;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__8;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "digit expected"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1_value;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3;
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "id was 0"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__4 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__4_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__4_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos(lean_object*);
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__2;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__3;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__4;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseId(lean_object*);
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__0;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__2;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__3;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero(lean_object*);
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0;
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1;
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__2;
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__3;
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__4;
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_spec__0(lean_object*, lean_object*);
static const lean_array_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(lean_object*);
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__1;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__2;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__3;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__4;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__5;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseLit(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_litWs(lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_spec__1(lean_object*, lean_object*);
static const lean_array_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRes(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat_spec__0(lean_object*, lean_object*);
static const lean_array_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__0_value;
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "There cannot be any ratHints for adding the empty clause"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__1_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__1_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__2 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseAction(lean_object*);
static const lean_string_object l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "condition not satisfied"};
static const lean_object* l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__1_value;
static lean_once_cell_t l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__2;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__0;
static const lean_array_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__1 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go(lean_object*, lean_object*);
static const lean_array_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected: '0'"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero(lean_object*);
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Invalid zero byte in literal"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__0 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__0_value;
static const lean_ctor_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__0_value)}};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__1 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__1_value;
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__2;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Excessive literal"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__3 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__3_value;
static const lean_ctor_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__3_value)}};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__4 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__4_value;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go(uint64_t, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "parsed non negative lit where negative was expected"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "parsed non positive lit where positive was expected"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseId(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseIdList(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseClause(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRatHints(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseDelete(lean_object*);
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0;
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Expected a or d got: "};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "expected end of input"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_parseActions(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_loadLRATProof(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_loadLRATProof___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_parseLRATProof(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___boxed(lean_object*);
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint___closed__0 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause___boxed(lean_object*);
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " 0 "};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__0 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__0_value;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1_value;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "0 "};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__2 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__2_value;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "1 d "};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__3 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToString___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_startDelete(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt_spec__0(lean_object*);
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Std.Tactic.BVDecide.LRAT.Parser"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__1 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__1_value;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 93, .m_capacity = 93, .m_length = 92, .m_data = "_private.Std.Tactic.BVDecide.LRAT.Parser.0.Std.Tactic.BVDecide.LRAT.lratProofToBinary.addInt"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__2 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__2_value;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 94, .m_capacity = 94, .m_length = 91, .m_data = "assertion violation: mapped ≤ (2^64 - 1) -- our parser \"only\" supports 64 bit literals\n    "};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__3 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__3_value;
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_zeroByte(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addNat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_startAdd(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToBinary(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToBinary___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_dumpLRATProof(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_dumpLRATProof___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; 
v___x_1_ = lean_unsigned_to_nat(0u);
v___x_2_ = lean_nat_to_int(v___x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(lean_object* v_clause_3_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v_pivotInt_6_; lean_object* v___x_7_; uint8_t v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_4_ = l_Int_instInhabited;
v___x_5_ = lean_unsigned_to_nat(0u);
v_pivotInt_6_ = lean_array_get_borrowed(v___x_4_, v_clause_3_, v___x_5_);
v___x_7_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_8_ = lean_int_dec_lt(v___x_7_, v_pivotInt_6_);
v___x_9_ = lean_nat_abs(v_pivotInt_6_);
v___x_10_ = lean_box(v___x_8_);
v___x_11_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_11_, 0, v___x_9_);
lean_ctor_set(v___x_11_, 1, v___x_10_);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___boxed(lean_object* v_clause_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(v_clause_12_);
lean_dec_ref(v_clause_12_);
return v_res_13_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1(void){
_start:
{
lean_object* v___x_15_; lean_object* v_utf8_16_; 
v___x_15_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__0));
v_utf8_16_ = lean_string_to_utf8(v___x_15_);
return v_utf8_16_;
}
}
static uint8_t _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2(void){
_start:
{
uint32_t v___x_17_; uint8_t v___x_18_; 
v___x_17_ = 10;
v___x_18_ = lean_uint32_to_uint8(v___x_17_);
return v___x_18_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__4(void){
_start:
{
uint8_t v___x_20_; lean_object* v___x_21_; 
v___x_20_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2);
v___x_21_ = lean_uint8_to_nat(v___x_20_);
return v___x_21_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__5(void){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_22_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__4, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__4_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__4);
v___x_23_ = l_Nat_reprFast(v___x_22_);
return v___x_23_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__6(void){
_start:
{
lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; 
v___x_24_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__5, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__5_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__5);
v___x_25_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3));
v___x_26_ = lean_string_append(v___x_25_, v___x_24_);
return v___x_26_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__8(void){
_start:
{
lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v___x_28_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__7));
v___x_29_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__6, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__6_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__6);
v___x_30_ = lean_string_append(v___x_29_, v___x_28_);
return v___x_30_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9(void){
_start:
{
lean_object* v___x_31_; lean_object* v___x_32_; 
v___x_31_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__8, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__8_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__8);
v___x_32_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_32_, 0, v___x_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline(lean_object* v_a_33_){
_start:
{
lean_object* v_array_34_; lean_object* v_idx_35_; lean_object* v___y_37_; lean_object* v_pos_38_; lean_object* v_idx_39_; lean_object* v___x_53_; uint8_t v___x_54_; 
v_array_34_ = lean_ctor_get(v_a_33_, 0);
v_idx_35_ = lean_ctor_get(v_a_33_, 1);
lean_inc(v_idx_35_);
v___x_53_ = lean_byte_array_size(v_array_34_);
v___x_54_ = lean_nat_dec_lt(v_idx_35_, v___x_53_);
if (v___x_54_ == 0)
{
lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_55_ = lean_box(0);
lean_inc_ref(v_a_33_);
v___x_56_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_56_, 0, v_a_33_);
lean_ctor_set(v___x_56_, 1, v___x_55_);
lean_inc(v_idx_35_);
v___y_37_ = v___x_56_;
v_pos_38_ = v_a_33_;
v_idx_39_ = v_idx_35_;
goto v___jp_36_;
}
else
{
uint8_t v___x_57_; uint8_t v_got_58_; uint8_t v___x_59_; 
v___x_57_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2);
v_got_58_ = lean_byte_array_fget(v_array_34_, v_idx_35_);
v___x_59_ = lean_uint8_dec_eq(v_got_58_, v___x_57_);
if (v___x_59_ == 0)
{
lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_60_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9);
lean_inc_ref(v_a_33_);
v___x_61_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_61_, 0, v_a_33_);
lean_ctor_set(v___x_61_, 1, v___x_60_);
lean_inc(v_idx_35_);
v___y_37_ = v___x_61_;
v_pos_38_ = v_a_33_;
v_idx_39_ = v_idx_35_;
goto v___jp_36_;
}
else
{
lean_object* v___x_63_; uint8_t v_isShared_64_; uint8_t v_isSharedCheck_72_; 
lean_inc_ref(v_array_34_);
v_isSharedCheck_72_ = !lean_is_exclusive(v_a_33_);
if (v_isSharedCheck_72_ == 0)
{
lean_object* v_unused_73_; lean_object* v_unused_74_; 
v_unused_73_ = lean_ctor_get(v_a_33_, 1);
lean_dec(v_unused_73_);
v_unused_74_ = lean_ctor_get(v_a_33_, 0);
lean_dec(v_unused_74_);
v___x_63_ = v_a_33_;
v_isShared_64_ = v_isSharedCheck_72_;
goto v_resetjp_62_;
}
else
{
lean_dec(v_a_33_);
v___x_63_ = lean_box(0);
v_isShared_64_ = v_isSharedCheck_72_;
goto v_resetjp_62_;
}
v_resetjp_62_:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_68_; 
v___x_65_ = lean_unsigned_to_nat(1u);
v___x_66_ = lean_nat_add(v_idx_35_, v___x_65_);
lean_dec(v_idx_35_);
if (v_isShared_64_ == 0)
{
lean_ctor_set(v___x_63_, 1, v___x_66_);
v___x_68_ = v___x_63_;
goto v_reusejp_67_;
}
else
{
lean_object* v_reuseFailAlloc_71_; 
v_reuseFailAlloc_71_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_71_, 0, v_array_34_);
lean_ctor_set(v_reuseFailAlloc_71_, 1, v___x_66_);
v___x_68_ = v_reuseFailAlloc_71_;
goto v_reusejp_67_;
}
v_reusejp_67_:
{
lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_69_ = lean_box(0);
v___x_70_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_70_, 0, v___x_68_);
lean_ctor_set(v___x_70_, 1, v___x_69_);
return v___x_70_;
}
}
}
}
v___jp_36_:
{
uint8_t v___x_40_; 
v___x_40_ = lean_nat_dec_eq(v_idx_35_, v_idx_39_);
lean_dec(v_idx_39_);
lean_dec(v_idx_35_);
if (v___x_40_ == 0)
{
lean_dec_ref(v_pos_38_);
return v___y_37_;
}
else
{
lean_object* v_utf8_41_; lean_object* v___x_42_; 
lean_dec_ref(v___y_37_);
v_utf8_41_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1);
v___x_42_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_41_, v_pos_38_);
if (lean_obj_tag(v___x_42_) == 0)
{
lean_object* v_pos_43_; lean_object* v___x_45_; uint8_t v_isShared_46_; uint8_t v_isSharedCheck_51_; 
v_pos_43_ = lean_ctor_get(v___x_42_, 0);
v_isSharedCheck_51_ = !lean_is_exclusive(v___x_42_);
if (v_isSharedCheck_51_ == 0)
{
lean_object* v_unused_52_; 
v_unused_52_ = lean_ctor_get(v___x_42_, 1);
lean_dec(v_unused_52_);
v___x_45_ = v___x_42_;
v_isShared_46_ = v_isSharedCheck_51_;
goto v_resetjp_44_;
}
else
{
lean_inc(v_pos_43_);
lean_dec(v___x_42_);
v___x_45_ = lean_box(0);
v_isShared_46_ = v_isSharedCheck_51_;
goto v_resetjp_44_;
}
v_resetjp_44_:
{
lean_object* v___x_47_; lean_object* v___x_49_; 
v___x_47_ = lean_box(0);
if (v_isShared_46_ == 0)
{
lean_ctor_set(v___x_45_, 1, v___x_47_);
v___x_49_ = v___x_45_;
goto v_reusejp_48_;
}
else
{
lean_object* v_reuseFailAlloc_50_; 
v_reuseFailAlloc_50_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_50_, 0, v_pos_43_);
lean_ctor_set(v_reuseFailAlloc_50_, 1, v___x_47_);
v___x_49_ = v_reuseFailAlloc_50_;
goto v_reusejp_48_;
}
v_reusejp_48_:
{
return v___x_49_;
}
}
}
else
{
return v___x_42_;
}
}
}
}
}
static uint8_t _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2(void){
_start:
{
uint32_t v___x_78_; uint8_t v___x_79_; 
v___x_78_ = 48;
v___x_79_ = lean_uint32_to_uint8(v___x_78_);
return v___x_79_;
}
}
static uint8_t _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3(void){
_start:
{
uint32_t v___x_80_; uint8_t v___x_81_; 
v___x_80_ = 57;
v___x_81_ = lean_uint32_to_uint8(v___x_80_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos(lean_object* v_a_85_){
_start:
{
lean_object* v_array_89_; lean_object* v_idx_90_; lean_object* v___x_91_; uint8_t v___x_92_; 
v_array_89_ = lean_ctor_get(v_a_85_, 0);
v_idx_90_ = lean_ctor_get(v_a_85_, 1);
v___x_91_ = lean_byte_array_size(v_array_89_);
v___x_92_ = lean_nat_dec_lt(v_idx_90_, v___x_91_);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_93_ = lean_box(0);
v___x_94_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_94_, 0, v_a_85_);
lean_ctor_set(v___x_94_, 1, v___x_93_);
return v___x_94_;
}
else
{
uint8_t v_c_95_; uint8_t v___x_96_; uint8_t v___x_97_; 
v_c_95_ = lean_byte_array_fget(v_array_89_, v_idx_90_);
v___x_96_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_97_ = lean_uint8_dec_le(v___x_96_, v_c_95_);
if (v___x_97_ == 0)
{
goto v___jp_86_;
}
else
{
uint8_t v___x_98_; uint8_t v___x_99_; 
v___x_98_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_99_ = lean_uint8_dec_le(v_c_95_, v___x_98_);
if (v___x_99_ == 0)
{
goto v___jp_86_;
}
else
{
lean_object* v___x_101_; uint8_t v_isShared_102_; uint8_t v_isSharedCheck_128_; 
lean_inc(v_idx_90_);
lean_inc_ref(v_array_89_);
v_isSharedCheck_128_ = !lean_is_exclusive(v_a_85_);
if (v_isSharedCheck_128_ == 0)
{
lean_object* v_unused_129_; lean_object* v_unused_130_; 
v_unused_129_ = lean_ctor_get(v_a_85_, 1);
lean_dec(v_unused_129_);
v_unused_130_ = lean_ctor_get(v_a_85_, 0);
lean_dec(v_unused_130_);
v___x_101_ = v_a_85_;
v_isShared_102_ = v_isSharedCheck_128_;
goto v_resetjp_100_;
}
else
{
lean_dec(v_a_85_);
v___x_101_ = lean_box(0);
v_isShared_102_ = v_isSharedCheck_128_;
goto v_resetjp_100_;
}
v_resetjp_100_:
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v_it_x27_106_; 
v___x_103_ = lean_unsigned_to_nat(1u);
v___x_104_ = lean_nat_add(v_idx_90_, v___x_103_);
lean_dec(v_idx_90_);
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 1, v___x_104_);
v_it_x27_106_ = v___x_101_;
goto v_reusejp_105_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v_array_89_);
lean_ctor_set(v_reuseFailAlloc_127_, 1, v___x_104_);
v_it_x27_106_ = v_reuseFailAlloc_127_;
goto v_reusejp_105_;
}
v_reusejp_105_:
{
uint32_t v___x_107_; uint8_t v___x_108_; uint8_t v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v_fst_112_; lean_object* v_snd_113_; lean_object* v___x_115_; uint8_t v_isShared_116_; uint8_t v_isSharedCheck_126_; 
v___x_107_ = lean_uint8_to_uint32(v_c_95_);
v___x_108_ = lean_uint32_to_uint8(v___x_107_);
v___x_109_ = lean_uint8_sub(v___x_108_, v___x_96_);
v___x_110_ = lean_uint8_to_nat(v___x_109_);
v___x_111_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_106_, v___x_110_);
v_fst_112_ = lean_ctor_get(v___x_111_, 0);
v_snd_113_ = lean_ctor_get(v___x_111_, 1);
v_isSharedCheck_126_ = !lean_is_exclusive(v___x_111_);
if (v_isSharedCheck_126_ == 0)
{
v___x_115_ = v___x_111_;
v_isShared_116_ = v_isSharedCheck_126_;
goto v_resetjp_114_;
}
else
{
lean_inc(v_snd_113_);
lean_inc(v_fst_112_);
lean_dec(v___x_111_);
v___x_115_ = lean_box(0);
v_isShared_116_ = v_isSharedCheck_126_;
goto v_resetjp_114_;
}
v_resetjp_114_:
{
lean_object* v___x_117_; uint8_t v___x_118_; 
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_nat_dec_eq(v_fst_112_, v___x_117_);
if (v___x_118_ == 0)
{
lean_object* v___x_120_; 
if (v_isShared_116_ == 0)
{
lean_ctor_set(v___x_115_, 1, v_fst_112_);
lean_ctor_set(v___x_115_, 0, v_snd_113_);
v___x_120_ = v___x_115_;
goto v_reusejp_119_;
}
else
{
lean_object* v_reuseFailAlloc_121_; 
v_reuseFailAlloc_121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_121_, 0, v_snd_113_);
lean_ctor_set(v_reuseFailAlloc_121_, 1, v_fst_112_);
v___x_120_ = v_reuseFailAlloc_121_;
goto v_reusejp_119_;
}
v_reusejp_119_:
{
return v___x_120_;
}
}
else
{
lean_object* v___x_122_; lean_object* v___x_124_; 
lean_dec(v_fst_112_);
v___x_122_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
if (v_isShared_116_ == 0)
{
lean_ctor_set_tag(v___x_115_, 1);
lean_ctor_set(v___x_115_, 1, v___x_122_);
lean_ctor_set(v___x_115_, 0, v_snd_113_);
v___x_124_ = v___x_115_;
goto v_reusejp_123_;
}
else
{
lean_object* v_reuseFailAlloc_125_; 
v_reuseFailAlloc_125_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_125_, 0, v_snd_113_);
lean_ctor_set(v_reuseFailAlloc_125_, 1, v___x_122_);
v___x_124_ = v_reuseFailAlloc_125_;
goto v_reusejp_123_;
}
v_reusejp_123_:
{
return v___x_124_;
}
}
}
}
}
}
}
}
v___jp_86_:
{
lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_87_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_88_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_88_, 0, v_a_85_);
lean_ctor_set(v___x_88_, 1, v___x_87_);
return v___x_88_;
}
}
}
static uint8_t _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0(void){
_start:
{
uint32_t v___x_131_; uint8_t v___x_132_; 
v___x_131_ = 45;
v___x_132_ = lean_uint32_to_uint8(v___x_131_);
return v___x_132_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1(void){
_start:
{
uint8_t v___x_133_; lean_object* v___x_134_; 
v___x_133_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0);
v___x_134_ = lean_uint8_to_nat(v___x_133_);
return v___x_134_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__2(void){
_start:
{
lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_135_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1);
v___x_136_ = l_Nat_reprFast(v___x_135_);
return v___x_136_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__3(void){
_start:
{
lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; 
v___x_137_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__2);
v___x_138_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3));
v___x_139_ = lean_string_append(v___x_138_, v___x_137_);
return v___x_139_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__4(void){
_start:
{
lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; 
v___x_140_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__7));
v___x_141_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__3);
v___x_142_ = lean_string_append(v___x_141_, v___x_140_);
return v___x_142_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5(void){
_start:
{
lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_143_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__4, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__4_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__4);
v___x_144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_144_, 0, v___x_143_);
return v___x_144_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg(lean_object* v_a_145_){
_start:
{
lean_object* v_array_146_; lean_object* v_idx_147_; lean_object* v___x_148_; uint8_t v___x_149_; 
v_array_146_ = lean_ctor_get(v_a_145_, 0);
v_idx_147_ = lean_ctor_get(v_a_145_, 1);
v___x_148_ = lean_byte_array_size(v_array_146_);
v___x_149_ = lean_nat_dec_lt(v_idx_147_, v___x_148_);
if (v___x_149_ == 0)
{
lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_150_ = lean_box(0);
v___x_151_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_151_, 0, v_a_145_);
lean_ctor_set(v___x_151_, 1, v___x_150_);
return v___x_151_;
}
else
{
uint8_t v___x_152_; uint8_t v_got_153_; uint8_t v___x_154_; 
v___x_152_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0);
v_got_153_ = lean_byte_array_fget(v_array_146_, v_idx_147_);
v___x_154_ = lean_uint8_dec_eq(v_got_153_, v___x_152_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_155_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5);
v___x_156_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_156_, 0, v_a_145_);
lean_ctor_set(v___x_156_, 1, v___x_155_);
return v___x_156_;
}
else
{
lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_200_; 
lean_inc(v_idx_147_);
lean_inc_ref(v_array_146_);
v_isSharedCheck_200_ = !lean_is_exclusive(v_a_145_);
if (v_isSharedCheck_200_ == 0)
{
lean_object* v_unused_201_; lean_object* v_unused_202_; 
v_unused_201_ = lean_ctor_get(v_a_145_, 1);
lean_dec(v_unused_201_);
v_unused_202_ = lean_ctor_get(v_a_145_, 0);
lean_dec(v_unused_202_);
v___x_158_ = v_a_145_;
v_isShared_159_ = v_isSharedCheck_200_;
goto v_resetjp_157_;
}
else
{
lean_dec(v_a_145_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_200_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_163_; 
v___x_160_ = lean_unsigned_to_nat(1u);
v___x_161_ = lean_nat_add(v_idx_147_, v___x_160_);
lean_dec(v_idx_147_);
lean_inc(v___x_161_);
lean_inc_ref(v_array_146_);
if (v_isShared_159_ == 0)
{
lean_ctor_set(v___x_158_, 1, v___x_161_);
v___x_163_ = v___x_158_;
goto v_reusejp_162_;
}
else
{
lean_object* v_reuseFailAlloc_199_; 
v_reuseFailAlloc_199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_199_, 0, v_array_146_);
lean_ctor_set(v_reuseFailAlloc_199_, 1, v___x_161_);
v___x_163_ = v_reuseFailAlloc_199_;
goto v_reusejp_162_;
}
v_reusejp_162_:
{
uint8_t v___x_167_; 
v___x_167_ = lean_nat_dec_lt(v___x_161_, v___x_148_);
if (v___x_167_ == 0)
{
lean_object* v___x_168_; lean_object* v___x_169_; 
lean_dec(v___x_161_);
lean_dec_ref(v_array_146_);
v___x_168_ = lean_box(0);
v___x_169_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_169_, 0, v___x_163_);
lean_ctor_set(v___x_169_, 1, v___x_168_);
return v___x_169_;
}
else
{
uint8_t v_c_170_; uint8_t v___x_171_; uint8_t v___x_172_; 
v_c_170_ = lean_byte_array_fget(v_array_146_, v___x_161_);
v___x_171_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_172_ = lean_uint8_dec_le(v___x_171_, v_c_170_);
if (v___x_172_ == 0)
{
lean_dec(v___x_161_);
lean_dec_ref(v_array_146_);
goto v___jp_164_;
}
else
{
uint8_t v___x_173_; uint8_t v___x_174_; 
v___x_173_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_174_ = lean_uint8_dec_le(v_c_170_, v___x_173_);
if (v___x_174_ == 0)
{
lean_dec(v___x_161_);
lean_dec_ref(v_array_146_);
goto v___jp_164_;
}
else
{
lean_object* v___x_175_; lean_object* v_it_x27_176_; uint32_t v___x_177_; uint8_t v___x_178_; uint8_t v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v_fst_182_; lean_object* v_snd_183_; lean_object* v___x_185_; uint8_t v_isShared_186_; uint8_t v_isSharedCheck_198_; 
lean_dec_ref(v___x_163_);
v___x_175_ = lean_nat_add(v___x_161_, v___x_160_);
lean_dec(v___x_161_);
v_it_x27_176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_176_, 0, v_array_146_);
lean_ctor_set(v_it_x27_176_, 1, v___x_175_);
v___x_177_ = lean_uint8_to_uint32(v_c_170_);
v___x_178_ = lean_uint32_to_uint8(v___x_177_);
v___x_179_ = lean_uint8_sub(v___x_178_, v___x_171_);
v___x_180_ = lean_uint8_to_nat(v___x_179_);
v___x_181_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_176_, v___x_180_);
v_fst_182_ = lean_ctor_get(v___x_181_, 0);
v_snd_183_ = lean_ctor_get(v___x_181_, 1);
v_isSharedCheck_198_ = !lean_is_exclusive(v___x_181_);
if (v_isSharedCheck_198_ == 0)
{
v___x_185_ = v___x_181_;
v_isShared_186_ = v_isSharedCheck_198_;
goto v_resetjp_184_;
}
else
{
lean_inc(v_snd_183_);
lean_inc(v_fst_182_);
lean_dec(v___x_181_);
v___x_185_ = lean_box(0);
v_isShared_186_ = v_isSharedCheck_198_;
goto v_resetjp_184_;
}
v_resetjp_184_:
{
lean_object* v___x_187_; uint8_t v___x_188_; 
v___x_187_ = lean_unsigned_to_nat(0u);
v___x_188_ = lean_nat_dec_eq(v_fst_182_, v___x_187_);
if (v___x_188_ == 0)
{
lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_192_; 
v___x_189_ = lean_nat_to_int(v_fst_182_);
v___x_190_ = lean_int_neg(v___x_189_);
lean_dec(v___x_189_);
if (v_isShared_186_ == 0)
{
lean_ctor_set(v___x_185_, 1, v___x_190_);
lean_ctor_set(v___x_185_, 0, v_snd_183_);
v___x_192_ = v___x_185_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_193_; 
v_reuseFailAlloc_193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_193_, 0, v_snd_183_);
lean_ctor_set(v_reuseFailAlloc_193_, 1, v___x_190_);
v___x_192_ = v_reuseFailAlloc_193_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
return v___x_192_;
}
}
else
{
lean_object* v___x_194_; lean_object* v___x_196_; 
lean_dec(v_fst_182_);
v___x_194_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
if (v_isShared_186_ == 0)
{
lean_ctor_set_tag(v___x_185_, 1);
lean_ctor_set(v___x_185_, 1, v___x_194_);
lean_ctor_set(v___x_185_, 0, v_snd_183_);
v___x_196_ = v___x_185_;
goto v_reusejp_195_;
}
else
{
lean_object* v_reuseFailAlloc_197_; 
v_reuseFailAlloc_197_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_197_, 0, v_snd_183_);
lean_ctor_set(v_reuseFailAlloc_197_, 1, v___x_194_);
v___x_196_ = v_reuseFailAlloc_197_;
goto v_reusejp_195_;
}
v_reusejp_195_:
{
return v___x_196_;
}
}
}
}
}
}
v___jp_164_:
{
lean_object* v___x_165_; lean_object* v___x_166_; 
v___x_165_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_166_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_166_, 0, v___x_163_);
lean_ctor_set(v___x_166_, 1, v___x_165_);
return v___x_166_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseId(lean_object* v_a_203_){
_start:
{
lean_object* v_array_207_; lean_object* v_idx_208_; lean_object* v___x_209_; uint8_t v___x_210_; 
v_array_207_ = lean_ctor_get(v_a_203_, 0);
v_idx_208_ = lean_ctor_get(v_a_203_, 1);
v___x_209_ = lean_byte_array_size(v_array_207_);
v___x_210_ = lean_nat_dec_lt(v_idx_208_, v___x_209_);
if (v___x_210_ == 0)
{
lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_211_ = lean_box(0);
v___x_212_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_212_, 0, v_a_203_);
lean_ctor_set(v___x_212_, 1, v___x_211_);
return v___x_212_;
}
else
{
uint8_t v_c_213_; uint8_t v___x_214_; uint8_t v___x_215_; 
v_c_213_ = lean_byte_array_fget(v_array_207_, v_idx_208_);
v___x_214_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_215_ = lean_uint8_dec_le(v___x_214_, v_c_213_);
if (v___x_215_ == 0)
{
goto v___jp_204_;
}
else
{
uint8_t v___x_216_; uint8_t v___x_217_; 
v___x_216_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_217_ = lean_uint8_dec_le(v_c_213_, v___x_216_);
if (v___x_217_ == 0)
{
goto v___jp_204_;
}
else
{
lean_object* v___x_219_; uint8_t v_isShared_220_; uint8_t v_isSharedCheck_246_; 
lean_inc(v_idx_208_);
lean_inc_ref(v_array_207_);
v_isSharedCheck_246_ = !lean_is_exclusive(v_a_203_);
if (v_isSharedCheck_246_ == 0)
{
lean_object* v_unused_247_; lean_object* v_unused_248_; 
v_unused_247_ = lean_ctor_get(v_a_203_, 1);
lean_dec(v_unused_247_);
v_unused_248_ = lean_ctor_get(v_a_203_, 0);
lean_dec(v_unused_248_);
v___x_219_ = v_a_203_;
v_isShared_220_ = v_isSharedCheck_246_;
goto v_resetjp_218_;
}
else
{
lean_dec(v_a_203_);
v___x_219_ = lean_box(0);
v_isShared_220_ = v_isSharedCheck_246_;
goto v_resetjp_218_;
}
v_resetjp_218_:
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v_it_x27_224_; 
v___x_221_ = lean_unsigned_to_nat(1u);
v___x_222_ = lean_nat_add(v_idx_208_, v___x_221_);
lean_dec(v_idx_208_);
if (v_isShared_220_ == 0)
{
lean_ctor_set(v___x_219_, 1, v___x_222_);
v_it_x27_224_ = v___x_219_;
goto v_reusejp_223_;
}
else
{
lean_object* v_reuseFailAlloc_245_; 
v_reuseFailAlloc_245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_245_, 0, v_array_207_);
lean_ctor_set(v_reuseFailAlloc_245_, 1, v___x_222_);
v_it_x27_224_ = v_reuseFailAlloc_245_;
goto v_reusejp_223_;
}
v_reusejp_223_:
{
uint32_t v___x_225_; uint8_t v___x_226_; uint8_t v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v_fst_230_; lean_object* v_snd_231_; lean_object* v___x_233_; uint8_t v_isShared_234_; uint8_t v_isSharedCheck_244_; 
v___x_225_ = lean_uint8_to_uint32(v_c_213_);
v___x_226_ = lean_uint32_to_uint8(v___x_225_);
v___x_227_ = lean_uint8_sub(v___x_226_, v___x_214_);
v___x_228_ = lean_uint8_to_nat(v___x_227_);
v___x_229_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_224_, v___x_228_);
v_fst_230_ = lean_ctor_get(v___x_229_, 0);
v_snd_231_ = lean_ctor_get(v___x_229_, 1);
v_isSharedCheck_244_ = !lean_is_exclusive(v___x_229_);
if (v_isSharedCheck_244_ == 0)
{
v___x_233_ = v___x_229_;
v_isShared_234_ = v_isSharedCheck_244_;
goto v_resetjp_232_;
}
else
{
lean_inc(v_snd_231_);
lean_inc(v_fst_230_);
lean_dec(v___x_229_);
v___x_233_ = lean_box(0);
v_isShared_234_ = v_isSharedCheck_244_;
goto v_resetjp_232_;
}
v_resetjp_232_:
{
lean_object* v___x_235_; uint8_t v___x_236_; 
v___x_235_ = lean_unsigned_to_nat(0u);
v___x_236_ = lean_nat_dec_eq(v_fst_230_, v___x_235_);
if (v___x_236_ == 0)
{
lean_object* v___x_238_; 
if (v_isShared_234_ == 0)
{
lean_ctor_set(v___x_233_, 1, v_fst_230_);
lean_ctor_set(v___x_233_, 0, v_snd_231_);
v___x_238_ = v___x_233_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_239_; 
v_reuseFailAlloc_239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_239_, 0, v_snd_231_);
lean_ctor_set(v_reuseFailAlloc_239_, 1, v_fst_230_);
v___x_238_ = v_reuseFailAlloc_239_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
return v___x_238_;
}
}
else
{
lean_object* v___x_240_; lean_object* v___x_242_; 
lean_dec(v_fst_230_);
v___x_240_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
if (v_isShared_234_ == 0)
{
lean_ctor_set_tag(v___x_233_, 1);
lean_ctor_set(v___x_233_, 1, v___x_240_);
lean_ctor_set(v___x_233_, 0, v_snd_231_);
v___x_242_ = v___x_233_;
goto v_reusejp_241_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v_snd_231_);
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
}
}
}
v___jp_204_:
{
lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_205_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_206_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_206_, 0, v_a_203_);
lean_ctor_set(v___x_206_, 1, v___x_205_);
return v___x_206_;
}
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__0(void){
_start:
{
uint8_t v___x_249_; lean_object* v___x_250_; 
v___x_249_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_250_ = lean_uint8_to_nat(v___x_249_);
return v___x_250_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1(void){
_start:
{
lean_object* v___x_251_; lean_object* v___x_252_; 
v___x_251_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__0);
v___x_252_ = l_Nat_reprFast(v___x_251_);
return v___x_252_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__2(void){
_start:
{
lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_253_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1);
v___x_254_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3));
v___x_255_ = lean_string_append(v___x_254_, v___x_253_);
return v___x_255_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__3(void){
_start:
{
lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_256_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__7));
v___x_257_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__2);
v___x_258_ = lean_string_append(v___x_257_, v___x_256_);
return v___x_258_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4(void){
_start:
{
lean_object* v___x_259_; lean_object* v___x_260_; 
v___x_259_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__3);
v___x_260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_260_, 0, v___x_259_);
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero(lean_object* v_a_261_){
_start:
{
lean_object* v_array_262_; lean_object* v_idx_263_; lean_object* v___x_264_; uint8_t v___x_265_; 
v_array_262_ = lean_ctor_get(v_a_261_, 0);
v_idx_263_ = lean_ctor_get(v_a_261_, 1);
v___x_264_ = lean_byte_array_size(v_array_262_);
v___x_265_ = lean_nat_dec_lt(v_idx_263_, v___x_264_);
if (v___x_265_ == 0)
{
lean_object* v___x_266_; lean_object* v___x_267_; 
v___x_266_ = lean_box(0);
v___x_267_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_267_, 0, v_a_261_);
lean_ctor_set(v___x_267_, 1, v___x_266_);
return v___x_267_;
}
else
{
uint8_t v___x_268_; uint8_t v_got_269_; uint8_t v___x_270_; 
v___x_268_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v_got_269_ = lean_byte_array_fget(v_array_262_, v_idx_263_);
v___x_270_ = lean_uint8_dec_eq(v_got_269_, v___x_268_);
if (v___x_270_ == 0)
{
lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_271_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4);
v___x_272_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_272_, 0, v_a_261_);
lean_ctor_set(v___x_272_, 1, v___x_271_);
return v___x_272_;
}
else
{
lean_object* v___x_274_; uint8_t v_isShared_275_; uint8_t v_isSharedCheck_283_; 
lean_inc(v_idx_263_);
lean_inc_ref(v_array_262_);
v_isSharedCheck_283_ = !lean_is_exclusive(v_a_261_);
if (v_isSharedCheck_283_ == 0)
{
lean_object* v_unused_284_; lean_object* v_unused_285_; 
v_unused_284_ = lean_ctor_get(v_a_261_, 1);
lean_dec(v_unused_284_);
v_unused_285_ = lean_ctor_get(v_a_261_, 0);
lean_dec(v_unused_285_);
v___x_274_ = v_a_261_;
v_isShared_275_ = v_isSharedCheck_283_;
goto v_resetjp_273_;
}
else
{
lean_dec(v_a_261_);
v___x_274_ = lean_box(0);
v_isShared_275_ = v_isSharedCheck_283_;
goto v_resetjp_273_;
}
v_resetjp_273_:
{
lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_279_; 
v___x_276_ = lean_unsigned_to_nat(1u);
v___x_277_ = lean_nat_add(v_idx_263_, v___x_276_);
lean_dec(v_idx_263_);
if (v_isShared_275_ == 0)
{
lean_ctor_set(v___x_274_, 1, v___x_277_);
v___x_279_ = v___x_274_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_282_; 
v_reuseFailAlloc_282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_282_, 0, v_array_262_);
lean_ctor_set(v_reuseFailAlloc_282_, 1, v___x_277_);
v___x_279_ = v_reuseFailAlloc_282_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
lean_object* v___x_280_; lean_object* v___x_281_; 
v___x_280_ = lean_box(0);
v___x_281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_281_, 0, v___x_279_);
lean_ctor_set(v___x_281_, 1, v___x_280_);
return v___x_281_;
}
}
}
}
}
}
static uint8_t _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0(void){
_start:
{
uint32_t v___x_286_; uint8_t v___x_287_; 
v___x_286_ = 32;
v___x_287_ = lean_uint32_to_uint8(v___x_286_);
return v___x_287_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1(void){
_start:
{
uint8_t v___x_288_; lean_object* v___x_289_; 
v___x_288_ = lean_uint8_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0);
v___x_289_ = lean_uint8_to_nat(v___x_288_);
return v___x_289_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__2(void){
_start:
{
lean_object* v___x_290_; lean_object* v___x_291_; 
v___x_290_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1);
v___x_291_ = l_Nat_reprFast(v___x_290_);
return v___x_291_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__3(void){
_start:
{
lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_292_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__2, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__2_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__2);
v___x_293_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3));
v___x_294_ = lean_string_append(v___x_293_, v___x_292_);
return v___x_294_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__4(void){
_start:
{
lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_295_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__7));
v___x_296_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__3, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__3_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__3);
v___x_297_ = lean_string_append(v___x_296_, v___x_295_);
return v___x_297_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5(void){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__4, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__4_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__4);
v___x_299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
return v___x_299_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs(lean_object* v_a_300_){
_start:
{
lean_object* v_array_304_; lean_object* v_idx_305_; lean_object* v___x_306_; uint8_t v___x_307_; 
v_array_304_ = lean_ctor_get(v_a_300_, 0);
v_idx_305_ = lean_ctor_get(v_a_300_, 1);
v___x_306_ = lean_byte_array_size(v_array_304_);
v___x_307_ = lean_nat_dec_lt(v_idx_305_, v___x_306_);
if (v___x_307_ == 0)
{
lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_308_ = lean_box(0);
v___x_309_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_309_, 0, v_a_300_);
lean_ctor_set(v___x_309_, 1, v___x_308_);
return v___x_309_;
}
else
{
uint8_t v_c_310_; uint8_t v___x_311_; uint8_t v___x_312_; 
v_c_310_ = lean_byte_array_fget(v_array_304_, v_idx_305_);
v___x_311_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_312_ = lean_uint8_dec_le(v___x_311_, v_c_310_);
if (v___x_312_ == 0)
{
goto v___jp_301_;
}
else
{
uint8_t v___x_313_; uint8_t v___x_314_; 
v___x_313_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_314_ = lean_uint8_dec_le(v_c_310_, v___x_313_);
if (v___x_314_ == 0)
{
goto v___jp_301_;
}
else
{
lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v_it_x27_317_; uint32_t v___x_318_; uint8_t v___x_319_; uint8_t v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v_fst_323_; lean_object* v_snd_324_; lean_object* v___x_326_; uint8_t v_isShared_327_; uint8_t v_isSharedCheck_362_; 
v___x_315_ = lean_unsigned_to_nat(1u);
v___x_316_ = lean_nat_add(v_idx_305_, v___x_315_);
lean_inc_ref(v_array_304_);
v_it_x27_317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_317_, 0, v_array_304_);
lean_ctor_set(v_it_x27_317_, 1, v___x_316_);
v___x_318_ = lean_uint8_to_uint32(v_c_310_);
v___x_319_ = lean_uint32_to_uint8(v___x_318_);
v___x_320_ = lean_uint8_sub(v___x_319_, v___x_311_);
v___x_321_ = lean_uint8_to_nat(v___x_320_);
v___x_322_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_317_, v___x_321_);
v_fst_323_ = lean_ctor_get(v___x_322_, 0);
v_snd_324_ = lean_ctor_get(v___x_322_, 1);
v_isSharedCheck_362_ = !lean_is_exclusive(v___x_322_);
if (v_isSharedCheck_362_ == 0)
{
v___x_326_ = v___x_322_;
v_isShared_327_ = v_isSharedCheck_362_;
goto v_resetjp_325_;
}
else
{
lean_inc(v_snd_324_);
lean_inc(v_fst_323_);
lean_dec(v___x_322_);
v___x_326_ = lean_box(0);
v_isShared_327_ = v_isSharedCheck_362_;
goto v_resetjp_325_;
}
v_resetjp_325_:
{
lean_object* v___x_328_; uint8_t v___x_329_; 
v___x_328_ = lean_unsigned_to_nat(0u);
v___x_329_ = lean_nat_dec_eq(v_fst_323_, v___x_328_);
if (v___x_329_ == 0)
{
lean_object* v_array_330_; lean_object* v_idx_331_; lean_object* v___x_332_; uint8_t v___x_333_; 
lean_dec_ref(v_a_300_);
v_array_330_ = lean_ctor_get(v_snd_324_, 0);
v_idx_331_ = lean_ctor_get(v_snd_324_, 1);
v___x_332_ = lean_byte_array_size(v_array_330_);
v___x_333_ = lean_nat_dec_lt(v_idx_331_, v___x_332_);
if (v___x_333_ == 0)
{
lean_object* v___x_334_; lean_object* v___x_336_; 
lean_dec(v_fst_323_);
v___x_334_ = lean_box(0);
if (v_isShared_327_ == 0)
{
lean_ctor_set_tag(v___x_326_, 1);
lean_ctor_set(v___x_326_, 1, v___x_334_);
lean_ctor_set(v___x_326_, 0, v_snd_324_);
v___x_336_ = v___x_326_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_337_; 
v_reuseFailAlloc_337_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_337_, 0, v_snd_324_);
lean_ctor_set(v_reuseFailAlloc_337_, 1, v___x_334_);
v___x_336_ = v_reuseFailAlloc_337_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
return v___x_336_;
}
}
else
{
uint8_t v___x_338_; uint8_t v_got_339_; uint8_t v___x_340_; 
v___x_338_ = lean_uint8_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0);
v_got_339_ = lean_byte_array_fget(v_array_330_, v_idx_331_);
v___x_340_ = lean_uint8_dec_eq(v_got_339_, v___x_338_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; lean_object* v___x_343_; 
lean_dec(v_fst_323_);
v___x_341_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5);
if (v_isShared_327_ == 0)
{
lean_ctor_set_tag(v___x_326_, 1);
lean_ctor_set(v___x_326_, 1, v___x_341_);
lean_ctor_set(v___x_326_, 0, v_snd_324_);
v___x_343_ = v___x_326_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_344_; 
v_reuseFailAlloc_344_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_344_, 0, v_snd_324_);
lean_ctor_set(v_reuseFailAlloc_344_, 1, v___x_341_);
v___x_343_ = v_reuseFailAlloc_344_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
return v___x_343_;
}
}
else
{
lean_object* v___x_346_; uint8_t v_isShared_347_; uint8_t v_isSharedCheck_355_; 
lean_inc(v_idx_331_);
lean_inc_ref(v_array_330_);
v_isSharedCheck_355_ = !lean_is_exclusive(v_snd_324_);
if (v_isSharedCheck_355_ == 0)
{
lean_object* v_unused_356_; lean_object* v_unused_357_; 
v_unused_356_ = lean_ctor_get(v_snd_324_, 1);
lean_dec(v_unused_356_);
v_unused_357_ = lean_ctor_get(v_snd_324_, 0);
lean_dec(v_unused_357_);
v___x_346_ = v_snd_324_;
v_isShared_347_ = v_isSharedCheck_355_;
goto v_resetjp_345_;
}
else
{
lean_dec(v_snd_324_);
v___x_346_ = lean_box(0);
v_isShared_347_ = v_isSharedCheck_355_;
goto v_resetjp_345_;
}
v_resetjp_345_:
{
lean_object* v___x_348_; lean_object* v___x_350_; 
v___x_348_ = lean_nat_add(v_idx_331_, v___x_315_);
lean_dec(v_idx_331_);
if (v_isShared_347_ == 0)
{
lean_ctor_set(v___x_346_, 1, v___x_348_);
v___x_350_ = v___x_346_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v_array_330_);
lean_ctor_set(v_reuseFailAlloc_354_, 1, v___x_348_);
v___x_350_ = v_reuseFailAlloc_354_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
lean_object* v___x_352_; 
if (v_isShared_327_ == 0)
{
lean_ctor_set(v___x_326_, 1, v_fst_323_);
lean_ctor_set(v___x_326_, 0, v___x_350_);
v___x_352_ = v___x_326_;
goto v_reusejp_351_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v___x_350_);
lean_ctor_set(v_reuseFailAlloc_353_, 1, v_fst_323_);
v___x_352_ = v_reuseFailAlloc_353_;
goto v_reusejp_351_;
}
v_reusejp_351_:
{
return v___x_352_;
}
}
}
}
}
}
else
{
lean_object* v___x_358_; lean_object* v___x_360_; 
lean_dec(v_snd_324_);
lean_dec(v_fst_323_);
v___x_358_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
if (v_isShared_327_ == 0)
{
lean_ctor_set_tag(v___x_326_, 1);
lean_ctor_set(v___x_326_, 1, v___x_358_);
lean_ctor_set(v___x_326_, 0, v_a_300_);
v___x_360_ = v___x_326_;
goto v_reusejp_359_;
}
else
{
lean_object* v_reuseFailAlloc_361_; 
v_reuseFailAlloc_361_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_361_, 0, v_a_300_);
lean_ctor_set(v_reuseFailAlloc_361_, 1, v___x_358_);
v___x_360_ = v_reuseFailAlloc_361_;
goto v_reusejp_359_;
}
v_reusejp_359_:
{
return v___x_360_;
}
}
}
}
}
}
v___jp_301_:
{
lean_object* v___x_302_; lean_object* v___x_303_; 
v___x_302_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_303_, 0, v_a_300_);
lean_ctor_set(v___x_303_, 1, v___x_302_);
return v___x_303_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_spec__0(lean_object* v_acc_363_, lean_object* v_a_364_){
_start:
{
lean_object* v_array_365_; lean_object* v_idx_366_; lean_object* v_pos_368_; lean_object* v_idx_369_; lean_object* v_err_370_; lean_object* v___x_376_; uint8_t v___x_377_; 
v_array_365_ = lean_ctor_get(v_a_364_, 0);
v_idx_366_ = lean_ctor_get(v_a_364_, 1);
lean_inc(v_idx_366_);
v___x_376_ = lean_byte_array_size(v_array_365_);
v___x_377_ = lean_nat_dec_lt(v_idx_366_, v___x_376_);
if (v___x_377_ == 0)
{
lean_object* v___x_378_; 
v___x_378_ = lean_box(0);
lean_inc(v_idx_366_);
v_pos_368_ = v_a_364_;
v_idx_369_ = v_idx_366_;
v_err_370_ = v___x_378_;
goto v___jp_367_;
}
else
{
uint8_t v_c_379_; uint8_t v___x_380_; uint8_t v___x_381_; 
v_c_379_ = lean_byte_array_fget(v_array_365_, v_idx_366_);
v___x_380_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_381_ = lean_uint8_dec_le(v___x_380_, v_c_379_);
if (v___x_381_ == 0)
{
goto v___jp_374_;
}
else
{
uint8_t v___x_382_; uint8_t v___x_383_; 
v___x_382_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_383_ = lean_uint8_dec_le(v_c_379_, v___x_382_);
if (v___x_383_ == 0)
{
goto v___jp_374_;
}
else
{
lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v_it_x27_386_; uint32_t v___x_387_; uint8_t v___x_388_; uint8_t v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v_fst_392_; lean_object* v_snd_393_; lean_object* v___x_394_; uint8_t v___x_395_; 
v___x_384_ = lean_unsigned_to_nat(1u);
v___x_385_ = lean_nat_add(v_idx_366_, v___x_384_);
lean_inc_ref(v_array_365_);
v_it_x27_386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_386_, 0, v_array_365_);
lean_ctor_set(v_it_x27_386_, 1, v___x_385_);
v___x_387_ = lean_uint8_to_uint32(v_c_379_);
v___x_388_ = lean_uint32_to_uint8(v___x_387_);
v___x_389_ = lean_uint8_sub(v___x_388_, v___x_380_);
v___x_390_ = lean_uint8_to_nat(v___x_389_);
v___x_391_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_386_, v___x_390_);
v_fst_392_ = lean_ctor_get(v___x_391_, 0);
lean_inc(v_fst_392_);
v_snd_393_ = lean_ctor_get(v___x_391_, 1);
lean_inc(v_snd_393_);
lean_dec_ref(v___x_391_);
v___x_394_ = lean_unsigned_to_nat(0u);
v___x_395_ = lean_nat_dec_eq(v_fst_392_, v___x_394_);
if (v___x_395_ == 0)
{
lean_object* v_array_396_; lean_object* v_idx_397_; lean_object* v___x_398_; uint8_t v___x_399_; 
lean_dec_ref(v_a_364_);
v_array_396_ = lean_ctor_get(v_snd_393_, 0);
v_idx_397_ = lean_ctor_get(v_snd_393_, 1);
lean_inc(v_idx_397_);
v___x_398_ = lean_byte_array_size(v_array_396_);
v___x_399_ = lean_nat_dec_lt(v_idx_397_, v___x_398_);
if (v___x_399_ == 0)
{
lean_object* v___x_400_; 
lean_dec(v_fst_392_);
v___x_400_ = lean_box(0);
v_pos_368_ = v_snd_393_;
v_idx_369_ = v_idx_397_;
v_err_370_ = v___x_400_;
goto v___jp_367_;
}
else
{
uint8_t v___x_401_; uint8_t v_got_402_; uint8_t v___x_403_; 
v___x_401_ = lean_uint8_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0);
v_got_402_ = lean_byte_array_fget(v_array_396_, v_idx_397_);
v___x_403_ = lean_uint8_dec_eq(v_got_402_, v___x_401_);
if (v___x_403_ == 0)
{
lean_object* v___x_404_; 
lean_dec(v_fst_392_);
v___x_404_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5);
v_pos_368_ = v_snd_393_;
v_idx_369_ = v_idx_397_;
v_err_370_ = v___x_404_;
goto v___jp_367_;
}
else
{
lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_414_; 
lean_inc_ref(v_array_396_);
lean_dec(v_idx_366_);
v_isSharedCheck_414_ = !lean_is_exclusive(v_snd_393_);
if (v_isSharedCheck_414_ == 0)
{
lean_object* v_unused_415_; lean_object* v_unused_416_; 
v_unused_415_ = lean_ctor_get(v_snd_393_, 1);
lean_dec(v_unused_415_);
v_unused_416_ = lean_ctor_get(v_snd_393_, 0);
lean_dec(v_unused_416_);
v___x_406_ = v_snd_393_;
v_isShared_407_ = v_isSharedCheck_414_;
goto v_resetjp_405_;
}
else
{
lean_dec(v_snd_393_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_414_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_408_; lean_object* v___x_410_; 
v___x_408_ = lean_nat_add(v_idx_397_, v___x_384_);
lean_dec(v_idx_397_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 1, v___x_408_);
v___x_410_ = v___x_406_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v_array_396_);
lean_ctor_set(v_reuseFailAlloc_413_, 1, v___x_408_);
v___x_410_ = v_reuseFailAlloc_413_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
lean_object* v___x_411_; 
v___x_411_ = lean_array_push(v_acc_363_, v_fst_392_);
v_acc_363_ = v___x_411_;
v_a_364_ = v___x_410_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_417_; 
lean_dec(v_snd_393_);
lean_dec(v_fst_392_);
v___x_417_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
lean_inc(v_idx_366_);
v_pos_368_ = v_a_364_;
v_idx_369_ = v_idx_366_;
v_err_370_ = v___x_417_;
goto v___jp_367_;
}
}
}
}
v___jp_367_:
{
uint8_t v___x_371_; 
v___x_371_ = lean_nat_dec_eq(v_idx_366_, v_idx_369_);
lean_dec(v_idx_369_);
lean_dec(v_idx_366_);
if (v___x_371_ == 0)
{
lean_object* v___x_372_; 
lean_dec_ref(v_acc_363_);
lean_inc(v_err_370_);
v___x_372_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_372_, 0, v_pos_368_);
lean_ctor_set(v___x_372_, 1, v_err_370_);
return v___x_372_;
}
else
{
lean_object* v___x_373_; 
v___x_373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_373_, 0, v_pos_368_);
lean_ctor_set(v___x_373_, 1, v_acc_363_);
return v___x_373_;
}
}
v___jp_374_:
{
lean_object* v___x_375_; 
v___x_375_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
lean_inc(v_idx_366_);
v_pos_368_ = v_a_364_;
v_idx_369_ = v_idx_366_;
v_err_370_ = v___x_375_;
goto v___jp_367_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(lean_object* v_a_420_){
_start:
{
lean_object* v___x_421_; lean_object* v___x_422_; 
v___x_421_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0));
v___x_422_ = l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_spec__0(v___x_421_, v_a_420_);
return v___x_422_;
}
}
static uint8_t _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0(void){
_start:
{
uint32_t v___x_423_; uint8_t v___x_424_; 
v___x_423_ = 100;
v___x_424_ = lean_uint32_to_uint8(v___x_423_);
return v___x_424_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__1(void){
_start:
{
uint8_t v___x_425_; lean_object* v___x_426_; 
v___x_425_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0);
v___x_426_ = lean_uint8_to_nat(v___x_425_);
return v___x_426_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__2(void){
_start:
{
lean_object* v___x_427_; lean_object* v___x_428_; 
v___x_427_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__1, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__1_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__1);
v___x_428_ = l_Nat_reprFast(v___x_427_);
return v___x_428_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__3(void){
_start:
{
lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_429_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__2);
v___x_430_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3));
v___x_431_ = lean_string_append(v___x_430_, v___x_429_);
return v___x_431_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__4(void){
_start:
{
lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; 
v___x_432_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__7));
v___x_433_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__3);
v___x_434_ = lean_string_append(v___x_433_, v___x_432_);
return v___x_434_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__5(void){
_start:
{
lean_object* v___x_435_; lean_object* v___x_436_; 
v___x_435_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__4, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__4_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__4);
v___x_436_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_436_, 0, v___x_435_);
return v___x_436_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete(lean_object* v_a_437_){
_start:
{
lean_object* v_array_438_; lean_object* v_idx_439_; lean_object* v___x_440_; uint8_t v___x_441_; 
v_array_438_ = lean_ctor_get(v_a_437_, 0);
v_idx_439_ = lean_ctor_get(v_a_437_, 1);
v___x_440_ = lean_byte_array_size(v_array_438_);
v___x_441_ = lean_nat_dec_lt(v_idx_439_, v___x_440_);
if (v___x_441_ == 0)
{
lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_442_ = lean_box(0);
v___x_443_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_443_, 0, v_a_437_);
lean_ctor_set(v___x_443_, 1, v___x_442_);
return v___x_443_;
}
else
{
uint8_t v___x_444_; uint8_t v_got_445_; uint8_t v___x_446_; 
v___x_444_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0);
v_got_445_ = lean_byte_array_fget(v_array_438_, v_idx_439_);
v___x_446_ = lean_uint8_dec_eq(v_got_445_, v___x_444_);
if (v___x_446_ == 0)
{
lean_object* v___x_447_; lean_object* v___x_448_; 
v___x_447_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__5, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__5_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__5);
v___x_448_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_448_, 0, v_a_437_);
lean_ctor_set(v___x_448_, 1, v___x_447_);
return v___x_448_;
}
else
{
lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_512_; 
lean_inc(v_idx_439_);
lean_inc_ref(v_array_438_);
v_isSharedCheck_512_ = !lean_is_exclusive(v_a_437_);
if (v_isSharedCheck_512_ == 0)
{
lean_object* v_unused_513_; lean_object* v_unused_514_; 
v_unused_513_ = lean_ctor_get(v_a_437_, 1);
lean_dec(v_unused_513_);
v_unused_514_ = lean_ctor_get(v_a_437_, 0);
lean_dec(v_unused_514_);
v___x_450_ = v_a_437_;
v_isShared_451_ = v_isSharedCheck_512_;
goto v_resetjp_449_;
}
else
{
lean_dec(v_a_437_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_512_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_455_; 
v___x_452_ = lean_unsigned_to_nat(1u);
v___x_453_ = lean_nat_add(v_idx_439_, v___x_452_);
lean_dec(v_idx_439_);
lean_inc(v___x_453_);
lean_inc_ref(v_array_438_);
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 1, v___x_453_);
v___x_455_ = v___x_450_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_511_; 
v_reuseFailAlloc_511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_511_, 0, v_array_438_);
lean_ctor_set(v_reuseFailAlloc_511_, 1, v___x_453_);
v___x_455_ = v_reuseFailAlloc_511_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
uint8_t v___x_456_; 
v___x_456_ = lean_nat_dec_lt(v___x_453_, v___x_440_);
if (v___x_456_ == 0)
{
lean_object* v___x_457_; lean_object* v___x_458_; 
lean_dec(v___x_453_);
lean_dec_ref(v_array_438_);
v___x_457_ = lean_box(0);
v___x_458_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_458_, 0, v___x_455_);
lean_ctor_set(v___x_458_, 1, v___x_457_);
return v___x_458_;
}
else
{
uint8_t v___x_459_; uint8_t v_got_460_; uint8_t v___x_461_; 
v___x_459_ = lean_uint8_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0);
v_got_460_ = lean_byte_array_fget(v_array_438_, v___x_453_);
v___x_461_ = lean_uint8_dec_eq(v_got_460_, v___x_459_);
if (v___x_461_ == 0)
{
lean_object* v___x_462_; lean_object* v___x_463_; 
lean_dec(v___x_453_);
lean_dec_ref(v_array_438_);
v___x_462_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5);
v___x_463_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_463_, 0, v___x_455_);
lean_ctor_set(v___x_463_, 1, v___x_462_);
return v___x_463_;
}
else
{
lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; 
lean_dec_ref(v___x_455_);
v___x_464_ = lean_nat_add(v___x_453_, v___x_452_);
lean_dec(v___x_453_);
v___x_465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_465_, 0, v_array_438_);
lean_ctor_set(v___x_465_, 1, v___x_464_);
v___x_466_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(v___x_465_);
if (lean_obj_tag(v___x_466_) == 0)
{
lean_object* v_pos_467_; lean_object* v_res_468_; lean_object* v___x_470_; uint8_t v_isShared_471_; uint8_t v_isSharedCheck_501_; 
v_pos_467_ = lean_ctor_get(v___x_466_, 0);
v_res_468_ = lean_ctor_get(v___x_466_, 1);
v_isSharedCheck_501_ = !lean_is_exclusive(v___x_466_);
if (v_isSharedCheck_501_ == 0)
{
v___x_470_ = v___x_466_;
v_isShared_471_ = v_isSharedCheck_501_;
goto v_resetjp_469_;
}
else
{
lean_inc(v_res_468_);
lean_inc(v_pos_467_);
lean_dec(v___x_466_);
v___x_470_ = lean_box(0);
v_isShared_471_ = v_isSharedCheck_501_;
goto v_resetjp_469_;
}
v_resetjp_469_:
{
lean_object* v_array_472_; lean_object* v_idx_473_; lean_object* v___x_474_; uint8_t v___x_475_; 
v_array_472_ = lean_ctor_get(v_pos_467_, 0);
v_idx_473_ = lean_ctor_get(v_pos_467_, 1);
v___x_474_ = lean_byte_array_size(v_array_472_);
v___x_475_ = lean_nat_dec_lt(v_idx_473_, v___x_474_);
if (v___x_475_ == 0)
{
lean_object* v___x_476_; lean_object* v___x_478_; 
lean_dec(v_res_468_);
v___x_476_ = lean_box(0);
if (v_isShared_471_ == 0)
{
lean_ctor_set_tag(v___x_470_, 1);
lean_ctor_set(v___x_470_, 1, v___x_476_);
v___x_478_ = v___x_470_;
goto v_reusejp_477_;
}
else
{
lean_object* v_reuseFailAlloc_479_; 
v_reuseFailAlloc_479_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_479_, 0, v_pos_467_);
lean_ctor_set(v_reuseFailAlloc_479_, 1, v___x_476_);
v___x_478_ = v_reuseFailAlloc_479_;
goto v_reusejp_477_;
}
v_reusejp_477_:
{
return v___x_478_;
}
}
else
{
uint8_t v___x_480_; uint8_t v_got_481_; uint8_t v___x_482_; 
v___x_480_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v_got_481_ = lean_byte_array_fget(v_array_472_, v_idx_473_);
v___x_482_ = lean_uint8_dec_eq(v_got_481_, v___x_480_);
if (v___x_482_ == 0)
{
lean_object* v___x_483_; lean_object* v___x_485_; 
lean_dec(v_res_468_);
v___x_483_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4);
if (v_isShared_471_ == 0)
{
lean_ctor_set_tag(v___x_470_, 1);
lean_ctor_set(v___x_470_, 1, v___x_483_);
v___x_485_ = v___x_470_;
goto v_reusejp_484_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v_pos_467_);
lean_ctor_set(v_reuseFailAlloc_486_, 1, v___x_483_);
v___x_485_ = v_reuseFailAlloc_486_;
goto v_reusejp_484_;
}
v_reusejp_484_:
{
return v___x_485_;
}
}
else
{
lean_object* v___x_488_; uint8_t v_isShared_489_; uint8_t v_isSharedCheck_498_; 
lean_inc(v_idx_473_);
lean_inc_ref(v_array_472_);
v_isSharedCheck_498_ = !lean_is_exclusive(v_pos_467_);
if (v_isSharedCheck_498_ == 0)
{
lean_object* v_unused_499_; lean_object* v_unused_500_; 
v_unused_499_ = lean_ctor_get(v_pos_467_, 1);
lean_dec(v_unused_499_);
v_unused_500_ = lean_ctor_get(v_pos_467_, 0);
lean_dec(v_unused_500_);
v___x_488_ = v_pos_467_;
v_isShared_489_ = v_isSharedCheck_498_;
goto v_resetjp_487_;
}
else
{
lean_dec(v_pos_467_);
v___x_488_ = lean_box(0);
v_isShared_489_ = v_isSharedCheck_498_;
goto v_resetjp_487_;
}
v_resetjp_487_:
{
lean_object* v___x_490_; lean_object* v___x_492_; 
v___x_490_ = lean_nat_add(v_idx_473_, v___x_452_);
lean_dec(v_idx_473_);
if (v_isShared_489_ == 0)
{
lean_ctor_set(v___x_488_, 1, v___x_490_);
v___x_492_ = v___x_488_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v_array_472_);
lean_ctor_set(v_reuseFailAlloc_497_, 1, v___x_490_);
v___x_492_ = v_reuseFailAlloc_497_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
lean_object* v___x_493_; lean_object* v___x_495_; 
v___x_493_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_493_, 0, v_res_468_);
if (v_isShared_471_ == 0)
{
lean_ctor_set(v___x_470_, 1, v___x_493_);
lean_ctor_set(v___x_470_, 0, v___x_492_);
v___x_495_ = v___x_470_;
goto v_reusejp_494_;
}
else
{
lean_object* v_reuseFailAlloc_496_; 
v_reuseFailAlloc_496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_496_, 0, v___x_492_);
lean_ctor_set(v_reuseFailAlloc_496_, 1, v___x_493_);
v___x_495_ = v_reuseFailAlloc_496_;
goto v_reusejp_494_;
}
v_reusejp_494_:
{
return v___x_495_;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_502_; lean_object* v_err_503_; lean_object* v___x_505_; uint8_t v_isShared_506_; uint8_t v_isSharedCheck_510_; 
v_pos_502_ = lean_ctor_get(v___x_466_, 0);
v_err_503_ = lean_ctor_get(v___x_466_, 1);
v_isSharedCheck_510_ = !lean_is_exclusive(v___x_466_);
if (v_isSharedCheck_510_ == 0)
{
v___x_505_ = v___x_466_;
v_isShared_506_ = v_isSharedCheck_510_;
goto v_resetjp_504_;
}
else
{
lean_inc(v_err_503_);
lean_inc(v_pos_502_);
lean_dec(v___x_466_);
v___x_505_ = lean_box(0);
v_isShared_506_ = v_isSharedCheck_510_;
goto v_resetjp_504_;
}
v_resetjp_504_:
{
lean_object* v___x_508_; 
if (v_isShared_506_ == 0)
{
v___x_508_ = v___x_505_;
goto v_reusejp_507_;
}
else
{
lean_object* v_reuseFailAlloc_509_; 
v_reuseFailAlloc_509_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_509_, 0, v_pos_502_);
lean_ctor_set(v_reuseFailAlloc_509_, 1, v_err_503_);
v___x_508_ = v_reuseFailAlloc_509_;
goto v_reusejp_507_;
}
v_reusejp_507_:
{
return v___x_508_;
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
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseLit(lean_object* v_a_515_){
_start:
{
lean_object* v_array_519_; lean_object* v_idx_520_; lean_object* v___x_521_; uint8_t v___x_522_; 
v_array_519_ = lean_ctor_get(v_a_515_, 0);
v_idx_520_ = lean_ctor_get(v_a_515_, 1);
v___x_521_ = lean_byte_array_size(v_array_519_);
v___x_522_ = lean_nat_dec_lt(v_idx_520_, v___x_521_);
if (v___x_522_ == 0)
{
lean_object* v___x_523_; lean_object* v___x_524_; 
v___x_523_ = lean_box(0);
v___x_524_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_524_, 0, v_a_515_);
lean_ctor_set(v___x_524_, 1, v___x_523_);
return v___x_524_;
}
else
{
uint8_t v___x_525_; uint8_t v___x_526_; uint8_t v___x_527_; 
v___x_525_ = lean_byte_array_fget(v_array_519_, v_idx_520_);
v___x_526_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0);
v___x_527_ = lean_uint8_dec_eq(v___x_525_, v___x_526_);
if (v___x_527_ == 0)
{
if (v___x_522_ == 0)
{
lean_object* v___x_528_; lean_object* v___x_529_; 
v___x_528_ = lean_box(0);
v___x_529_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_529_, 0, v_a_515_);
lean_ctor_set(v___x_529_, 1, v___x_528_);
return v___x_529_;
}
else
{
uint8_t v___x_530_; uint8_t v___x_531_; 
v___x_530_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_531_ = lean_uint8_dec_le(v___x_530_, v___x_525_);
if (v___x_531_ == 0)
{
goto v___jp_516_;
}
else
{
uint8_t v___x_532_; uint8_t v___x_533_; 
v___x_532_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_533_ = lean_uint8_dec_le(v___x_525_, v___x_532_);
if (v___x_533_ == 0)
{
goto v___jp_516_;
}
else
{
lean_object* v___x_535_; uint8_t v_isShared_536_; uint8_t v_isSharedCheck_563_; 
lean_inc(v_idx_520_);
lean_inc_ref(v_array_519_);
v_isSharedCheck_563_ = !lean_is_exclusive(v_a_515_);
if (v_isSharedCheck_563_ == 0)
{
lean_object* v_unused_564_; lean_object* v_unused_565_; 
v_unused_564_ = lean_ctor_get(v_a_515_, 1);
lean_dec(v_unused_564_);
v_unused_565_ = lean_ctor_get(v_a_515_, 0);
lean_dec(v_unused_565_);
v___x_535_ = v_a_515_;
v_isShared_536_ = v_isSharedCheck_563_;
goto v_resetjp_534_;
}
else
{
lean_dec(v_a_515_);
v___x_535_ = lean_box(0);
v_isShared_536_ = v_isSharedCheck_563_;
goto v_resetjp_534_;
}
v_resetjp_534_:
{
lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v_it_x27_540_; 
v___x_537_ = lean_unsigned_to_nat(1u);
v___x_538_ = lean_nat_add(v_idx_520_, v___x_537_);
lean_dec(v_idx_520_);
if (v_isShared_536_ == 0)
{
lean_ctor_set(v___x_535_, 1, v___x_538_);
v_it_x27_540_ = v___x_535_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v_array_519_);
lean_ctor_set(v_reuseFailAlloc_562_, 1, v___x_538_);
v_it_x27_540_ = v_reuseFailAlloc_562_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
uint32_t v___x_541_; uint8_t v___x_542_; uint8_t v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v_fst_546_; lean_object* v_snd_547_; lean_object* v___x_549_; uint8_t v_isShared_550_; uint8_t v_isSharedCheck_561_; 
v___x_541_ = lean_uint8_to_uint32(v___x_525_);
v___x_542_ = lean_uint32_to_uint8(v___x_541_);
v___x_543_ = lean_uint8_sub(v___x_542_, v___x_530_);
v___x_544_ = lean_uint8_to_nat(v___x_543_);
v___x_545_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_540_, v___x_544_);
v_fst_546_ = lean_ctor_get(v___x_545_, 0);
v_snd_547_ = lean_ctor_get(v___x_545_, 1);
v_isSharedCheck_561_ = !lean_is_exclusive(v___x_545_);
if (v_isSharedCheck_561_ == 0)
{
v___x_549_ = v___x_545_;
v_isShared_550_ = v_isSharedCheck_561_;
goto v_resetjp_548_;
}
else
{
lean_inc(v_snd_547_);
lean_inc(v_fst_546_);
lean_dec(v___x_545_);
v___x_549_ = lean_box(0);
v_isShared_550_ = v_isSharedCheck_561_;
goto v_resetjp_548_;
}
v_resetjp_548_:
{
lean_object* v___x_551_; uint8_t v___x_552_; 
v___x_551_ = lean_unsigned_to_nat(0u);
v___x_552_ = lean_nat_dec_eq(v_fst_546_, v___x_551_);
if (v___x_552_ == 0)
{
lean_object* v___x_553_; lean_object* v___x_555_; 
v___x_553_ = lean_nat_to_int(v_fst_546_);
if (v_isShared_550_ == 0)
{
lean_ctor_set(v___x_549_, 1, v___x_553_);
lean_ctor_set(v___x_549_, 0, v_snd_547_);
v___x_555_ = v___x_549_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_556_; 
v_reuseFailAlloc_556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_556_, 0, v_snd_547_);
lean_ctor_set(v_reuseFailAlloc_556_, 1, v___x_553_);
v___x_555_ = v_reuseFailAlloc_556_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
return v___x_555_;
}
}
else
{
lean_object* v___x_557_; lean_object* v___x_559_; 
lean_dec(v_fst_546_);
v___x_557_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
if (v_isShared_550_ == 0)
{
lean_ctor_set_tag(v___x_549_, 1);
lean_ctor_set(v___x_549_, 1, v___x_557_);
lean_ctor_set(v___x_549_, 0, v_snd_547_);
v___x_559_ = v___x_549_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v_snd_547_);
lean_ctor_set(v_reuseFailAlloc_560_, 1, v___x_557_);
v___x_559_ = v_reuseFailAlloc_560_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
return v___x_559_;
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
if (v___x_522_ == 0)
{
lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_566_ = lean_box(0);
v___x_567_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_567_, 0, v_a_515_);
lean_ctor_set(v___x_567_, 1, v___x_566_);
return v___x_567_;
}
else
{
if (v___x_527_ == 0)
{
lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_568_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5);
v___x_569_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_569_, 0, v_a_515_);
lean_ctor_set(v___x_569_, 1, v___x_568_);
return v___x_569_;
}
else
{
lean_object* v___x_571_; uint8_t v_isShared_572_; uint8_t v_isSharedCheck_613_; 
lean_inc(v_idx_520_);
lean_inc_ref(v_array_519_);
v_isSharedCheck_613_ = !lean_is_exclusive(v_a_515_);
if (v_isSharedCheck_613_ == 0)
{
lean_object* v_unused_614_; lean_object* v_unused_615_; 
v_unused_614_ = lean_ctor_get(v_a_515_, 1);
lean_dec(v_unused_614_);
v_unused_615_ = lean_ctor_get(v_a_515_, 0);
lean_dec(v_unused_615_);
v___x_571_ = v_a_515_;
v_isShared_572_ = v_isSharedCheck_613_;
goto v_resetjp_570_;
}
else
{
lean_dec(v_a_515_);
v___x_571_ = lean_box(0);
v_isShared_572_ = v_isSharedCheck_613_;
goto v_resetjp_570_;
}
v_resetjp_570_:
{
lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_576_; 
v___x_573_ = lean_unsigned_to_nat(1u);
v___x_574_ = lean_nat_add(v_idx_520_, v___x_573_);
lean_dec(v_idx_520_);
lean_inc(v___x_574_);
lean_inc_ref(v_array_519_);
if (v_isShared_572_ == 0)
{
lean_ctor_set(v___x_571_, 1, v___x_574_);
v___x_576_ = v___x_571_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v_array_519_);
lean_ctor_set(v_reuseFailAlloc_612_, 1, v___x_574_);
v___x_576_ = v_reuseFailAlloc_612_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
uint8_t v___x_580_; 
v___x_580_ = lean_nat_dec_lt(v___x_574_, v___x_521_);
if (v___x_580_ == 0)
{
lean_object* v___x_581_; lean_object* v___x_582_; 
lean_dec(v___x_574_);
lean_dec_ref(v_array_519_);
v___x_581_ = lean_box(0);
v___x_582_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_582_, 0, v___x_576_);
lean_ctor_set(v___x_582_, 1, v___x_581_);
return v___x_582_;
}
else
{
uint8_t v_c_583_; uint8_t v___x_584_; uint8_t v___x_585_; 
v_c_583_ = lean_byte_array_fget(v_array_519_, v___x_574_);
v___x_584_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_585_ = lean_uint8_dec_le(v___x_584_, v_c_583_);
if (v___x_585_ == 0)
{
lean_dec(v___x_574_);
lean_dec_ref(v_array_519_);
goto v___jp_577_;
}
else
{
uint8_t v___x_586_; uint8_t v___x_587_; 
v___x_586_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_587_ = lean_uint8_dec_le(v_c_583_, v___x_586_);
if (v___x_587_ == 0)
{
lean_dec(v___x_574_);
lean_dec_ref(v_array_519_);
goto v___jp_577_;
}
else
{
lean_object* v___x_588_; lean_object* v_it_x27_589_; uint32_t v___x_590_; uint8_t v___x_591_; uint8_t v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v_fst_595_; lean_object* v_snd_596_; lean_object* v___x_598_; uint8_t v_isShared_599_; uint8_t v_isSharedCheck_611_; 
lean_dec_ref(v___x_576_);
v___x_588_ = lean_nat_add(v___x_574_, v___x_573_);
lean_dec(v___x_574_);
v_it_x27_589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_589_, 0, v_array_519_);
lean_ctor_set(v_it_x27_589_, 1, v___x_588_);
v___x_590_ = lean_uint8_to_uint32(v_c_583_);
v___x_591_ = lean_uint32_to_uint8(v___x_590_);
v___x_592_ = lean_uint8_sub(v___x_591_, v___x_584_);
v___x_593_ = lean_uint8_to_nat(v___x_592_);
v___x_594_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_589_, v___x_593_);
v_fst_595_ = lean_ctor_get(v___x_594_, 0);
v_snd_596_ = lean_ctor_get(v___x_594_, 1);
v_isSharedCheck_611_ = !lean_is_exclusive(v___x_594_);
if (v_isSharedCheck_611_ == 0)
{
v___x_598_ = v___x_594_;
v_isShared_599_ = v_isSharedCheck_611_;
goto v_resetjp_597_;
}
else
{
lean_inc(v_snd_596_);
lean_inc(v_fst_595_);
lean_dec(v___x_594_);
v___x_598_ = lean_box(0);
v_isShared_599_ = v_isSharedCheck_611_;
goto v_resetjp_597_;
}
v_resetjp_597_:
{
lean_object* v___x_600_; uint8_t v___x_601_; 
v___x_600_ = lean_unsigned_to_nat(0u);
v___x_601_ = lean_nat_dec_eq(v_fst_595_, v___x_600_);
if (v___x_601_ == 0)
{
lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_605_; 
v___x_602_ = lean_nat_to_int(v_fst_595_);
v___x_603_ = lean_int_neg(v___x_602_);
lean_dec(v___x_602_);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 1, v___x_603_);
lean_ctor_set(v___x_598_, 0, v_snd_596_);
v___x_605_ = v___x_598_;
goto v_reusejp_604_;
}
else
{
lean_object* v_reuseFailAlloc_606_; 
v_reuseFailAlloc_606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_606_, 0, v_snd_596_);
lean_ctor_set(v_reuseFailAlloc_606_, 1, v___x_603_);
v___x_605_ = v_reuseFailAlloc_606_;
goto v_reusejp_604_;
}
v_reusejp_604_:
{
return v___x_605_;
}
}
else
{
lean_object* v___x_607_; lean_object* v___x_609_; 
lean_dec(v_fst_595_);
v___x_607_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
if (v_isShared_599_ == 0)
{
lean_ctor_set_tag(v___x_598_, 1);
lean_ctor_set(v___x_598_, 1, v___x_607_);
lean_ctor_set(v___x_598_, 0, v_snd_596_);
v___x_609_ = v___x_598_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_snd_596_);
lean_ctor_set(v_reuseFailAlloc_610_, 1, v___x_607_);
v___x_609_ = v_reuseFailAlloc_610_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
return v___x_609_;
}
}
}
}
}
}
v___jp_577_:
{
lean_object* v___x_578_; lean_object* v___x_579_; 
v___x_578_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_579_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_579_, 0, v___x_576_);
lean_ctor_set(v___x_579_, 1, v___x_578_);
return v___x_579_;
}
}
}
}
}
}
}
v___jp_516_:
{
lean_object* v___x_517_; lean_object* v___x_518_; 
v___x_517_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_518_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_518_, 0, v_a_515_);
lean_ctor_set(v___x_518_, 1, v___x_517_);
return v___x_518_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_litWs(lean_object* v_a_616_){
_start:
{
lean_object* v_pos_618_; lean_object* v_res_619_; lean_object* v_array_649_; lean_object* v_idx_650_; lean_object* v___x_651_; uint8_t v___x_652_; 
v_array_649_ = lean_ctor_get(v_a_616_, 0);
v_idx_650_ = lean_ctor_get(v_a_616_, 1);
v___x_651_ = lean_byte_array_size(v_array_649_);
v___x_652_ = lean_nat_dec_lt(v_idx_650_, v___x_651_);
if (v___x_652_ == 0)
{
lean_object* v___x_653_; lean_object* v___x_654_; 
v___x_653_ = lean_box(0);
v___x_654_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_654_, 0, v_a_616_);
lean_ctor_set(v___x_654_, 1, v___x_653_);
return v___x_654_;
}
else
{
uint8_t v___x_655_; uint8_t v___x_656_; uint8_t v___x_657_; 
v___x_655_ = lean_byte_array_fget(v_array_649_, v_idx_650_);
v___x_656_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0);
v___x_657_ = lean_uint8_dec_eq(v___x_655_, v___x_656_);
if (v___x_657_ == 0)
{
uint8_t v___x_658_; uint8_t v___x_659_; 
v___x_658_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_659_ = lean_uint8_dec_le(v___x_658_, v___x_655_);
if (v___x_659_ == 0)
{
goto v___jp_643_;
}
else
{
uint8_t v___x_660_; uint8_t v___x_661_; 
v___x_660_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_661_ = lean_uint8_dec_le(v___x_655_, v___x_660_);
if (v___x_661_ == 0)
{
goto v___jp_643_;
}
else
{
lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v_it_x27_664_; uint32_t v___x_665_; uint8_t v___x_666_; uint8_t v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v_fst_670_; lean_object* v_snd_671_; lean_object* v___x_673_; uint8_t v_isShared_674_; uint8_t v_isSharedCheck_682_; 
v___x_662_ = lean_unsigned_to_nat(1u);
v___x_663_ = lean_nat_add(v_idx_650_, v___x_662_);
lean_inc_ref(v_array_649_);
v_it_x27_664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_664_, 0, v_array_649_);
lean_ctor_set(v_it_x27_664_, 1, v___x_663_);
v___x_665_ = lean_uint8_to_uint32(v___x_655_);
v___x_666_ = lean_uint32_to_uint8(v___x_665_);
v___x_667_ = lean_uint8_sub(v___x_666_, v___x_658_);
v___x_668_ = lean_uint8_to_nat(v___x_667_);
v___x_669_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_664_, v___x_668_);
v_fst_670_ = lean_ctor_get(v___x_669_, 0);
v_snd_671_ = lean_ctor_get(v___x_669_, 1);
v_isSharedCheck_682_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_682_ == 0)
{
v___x_673_ = v___x_669_;
v_isShared_674_ = v_isSharedCheck_682_;
goto v_resetjp_672_;
}
else
{
lean_inc(v_snd_671_);
lean_inc(v_fst_670_);
lean_dec(v___x_669_);
v___x_673_ = lean_box(0);
v_isShared_674_ = v_isSharedCheck_682_;
goto v_resetjp_672_;
}
v_resetjp_672_:
{
lean_object* v___x_675_; uint8_t v___x_676_; 
v___x_675_ = lean_unsigned_to_nat(0u);
v___x_676_ = lean_nat_dec_eq(v_fst_670_, v___x_675_);
if (v___x_676_ == 0)
{
lean_object* v___x_677_; 
lean_del_object(v___x_673_);
lean_dec_ref(v_a_616_);
v___x_677_ = lean_nat_to_int(v_fst_670_);
v_pos_618_ = v_snd_671_;
v_res_619_ = v___x_677_;
goto v___jp_617_;
}
else
{
lean_object* v___x_678_; lean_object* v___x_680_; 
lean_dec(v_snd_671_);
lean_dec(v_fst_670_);
v___x_678_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
if (v_isShared_674_ == 0)
{
lean_ctor_set_tag(v___x_673_, 1);
lean_ctor_set(v___x_673_, 1, v___x_678_);
lean_ctor_set(v___x_673_, 0, v_a_616_);
v___x_680_ = v___x_673_;
goto v_reusejp_679_;
}
else
{
lean_object* v_reuseFailAlloc_681_; 
v_reuseFailAlloc_681_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_681_, 0, v_a_616_);
lean_ctor_set(v_reuseFailAlloc_681_, 1, v___x_678_);
v___x_680_ = v_reuseFailAlloc_681_;
goto v_reusejp_679_;
}
v_reusejp_679_:
{
return v___x_680_;
}
}
}
}
}
}
else
{
lean_object* v___x_683_; lean_object* v___x_684_; uint8_t v___x_685_; 
v___x_683_ = lean_unsigned_to_nat(1u);
v___x_684_ = lean_nat_add(v_idx_650_, v___x_683_);
v___x_685_ = lean_nat_dec_lt(v___x_684_, v___x_651_);
if (v___x_685_ == 0)
{
lean_object* v___x_686_; lean_object* v___x_687_; 
lean_dec(v___x_684_);
v___x_686_ = lean_box(0);
v___x_687_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_687_, 0, v_a_616_);
lean_ctor_set(v___x_687_, 1, v___x_686_);
return v___x_687_;
}
else
{
uint8_t v_c_688_; uint8_t v___x_689_; uint8_t v___x_690_; 
v_c_688_ = lean_byte_array_fget(v_array_649_, v___x_684_);
v___x_689_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_690_ = lean_uint8_dec_le(v___x_689_, v_c_688_);
if (v___x_690_ == 0)
{
lean_dec(v___x_684_);
goto v___jp_646_;
}
else
{
uint8_t v___x_691_; uint8_t v___x_692_; 
v___x_691_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_692_ = lean_uint8_dec_le(v_c_688_, v___x_691_);
if (v___x_692_ == 0)
{
lean_dec(v___x_684_);
goto v___jp_646_;
}
else
{
lean_object* v___x_693_; lean_object* v_it_x27_694_; uint32_t v___x_695_; uint8_t v___x_696_; uint8_t v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v_fst_700_; lean_object* v_snd_701_; lean_object* v___x_703_; uint8_t v_isShared_704_; uint8_t v_isSharedCheck_713_; 
v___x_693_ = lean_nat_add(v___x_684_, v___x_683_);
lean_dec(v___x_684_);
lean_inc_ref(v_array_649_);
v_it_x27_694_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_694_, 0, v_array_649_);
lean_ctor_set(v_it_x27_694_, 1, v___x_693_);
v___x_695_ = lean_uint8_to_uint32(v_c_688_);
v___x_696_ = lean_uint32_to_uint8(v___x_695_);
v___x_697_ = lean_uint8_sub(v___x_696_, v___x_689_);
v___x_698_ = lean_uint8_to_nat(v___x_697_);
v___x_699_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_694_, v___x_698_);
v_fst_700_ = lean_ctor_get(v___x_699_, 0);
v_snd_701_ = lean_ctor_get(v___x_699_, 1);
v_isSharedCheck_713_ = !lean_is_exclusive(v___x_699_);
if (v_isSharedCheck_713_ == 0)
{
v___x_703_ = v___x_699_;
v_isShared_704_ = v_isSharedCheck_713_;
goto v_resetjp_702_;
}
else
{
lean_inc(v_snd_701_);
lean_inc(v_fst_700_);
lean_dec(v___x_699_);
v___x_703_ = lean_box(0);
v_isShared_704_ = v_isSharedCheck_713_;
goto v_resetjp_702_;
}
v_resetjp_702_:
{
lean_object* v___x_705_; uint8_t v___x_706_; 
v___x_705_ = lean_unsigned_to_nat(0u);
v___x_706_ = lean_nat_dec_eq(v_fst_700_, v___x_705_);
if (v___x_706_ == 0)
{
lean_object* v___x_707_; lean_object* v___x_708_; 
lean_del_object(v___x_703_);
lean_dec_ref(v_a_616_);
v___x_707_ = lean_nat_to_int(v_fst_700_);
v___x_708_ = lean_int_neg(v___x_707_);
lean_dec(v___x_707_);
v_pos_618_ = v_snd_701_;
v_res_619_ = v___x_708_;
goto v___jp_617_;
}
else
{
lean_object* v___x_709_; lean_object* v___x_711_; 
lean_dec(v_snd_701_);
lean_dec(v_fst_700_);
v___x_709_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
if (v_isShared_704_ == 0)
{
lean_ctor_set_tag(v___x_703_, 1);
lean_ctor_set(v___x_703_, 1, v___x_709_);
lean_ctor_set(v___x_703_, 0, v_a_616_);
v___x_711_ = v___x_703_;
goto v_reusejp_710_;
}
else
{
lean_object* v_reuseFailAlloc_712_; 
v_reuseFailAlloc_712_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_712_, 0, v_a_616_);
lean_ctor_set(v_reuseFailAlloc_712_, 1, v___x_709_);
v___x_711_ = v_reuseFailAlloc_712_;
goto v_reusejp_710_;
}
v_reusejp_710_:
{
return v___x_711_;
}
}
}
}
}
}
}
}
v___jp_617_:
{
lean_object* v_array_620_; lean_object* v_idx_621_; lean_object* v___x_622_; uint8_t v___x_623_; 
v_array_620_ = lean_ctor_get(v_pos_618_, 0);
v_idx_621_ = lean_ctor_get(v_pos_618_, 1);
v___x_622_ = lean_byte_array_size(v_array_620_);
v___x_623_ = lean_nat_dec_lt(v_idx_621_, v___x_622_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; lean_object* v___x_625_; 
lean_dec(v_res_619_);
v___x_624_ = lean_box(0);
v___x_625_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_625_, 0, v_pos_618_);
lean_ctor_set(v___x_625_, 1, v___x_624_);
return v___x_625_;
}
else
{
uint8_t v___x_626_; uint8_t v_got_627_; uint8_t v___x_628_; 
v___x_626_ = lean_uint8_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0);
v_got_627_ = lean_byte_array_fget(v_array_620_, v_idx_621_);
v___x_628_ = lean_uint8_dec_eq(v_got_627_, v___x_626_);
if (v___x_628_ == 0)
{
lean_object* v___x_629_; lean_object* v___x_630_; 
lean_dec(v_res_619_);
v___x_629_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5);
v___x_630_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_630_, 0, v_pos_618_);
lean_ctor_set(v___x_630_, 1, v___x_629_);
return v___x_630_;
}
else
{
lean_object* v___x_632_; uint8_t v_isShared_633_; uint8_t v_isSharedCheck_640_; 
lean_inc(v_idx_621_);
lean_inc_ref(v_array_620_);
v_isSharedCheck_640_ = !lean_is_exclusive(v_pos_618_);
if (v_isSharedCheck_640_ == 0)
{
lean_object* v_unused_641_; lean_object* v_unused_642_; 
v_unused_641_ = lean_ctor_get(v_pos_618_, 1);
lean_dec(v_unused_641_);
v_unused_642_ = lean_ctor_get(v_pos_618_, 0);
lean_dec(v_unused_642_);
v___x_632_ = v_pos_618_;
v_isShared_633_ = v_isSharedCheck_640_;
goto v_resetjp_631_;
}
else
{
lean_dec(v_pos_618_);
v___x_632_ = lean_box(0);
v_isShared_633_ = v_isSharedCheck_640_;
goto v_resetjp_631_;
}
v_resetjp_631_:
{
lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_637_; 
v___x_634_ = lean_unsigned_to_nat(1u);
v___x_635_ = lean_nat_add(v_idx_621_, v___x_634_);
lean_dec(v_idx_621_);
if (v_isShared_633_ == 0)
{
lean_ctor_set(v___x_632_, 1, v___x_635_);
v___x_637_ = v___x_632_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v_array_620_);
lean_ctor_set(v_reuseFailAlloc_639_, 1, v___x_635_);
v___x_637_ = v_reuseFailAlloc_639_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
lean_object* v___x_638_; 
v___x_638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_638_, 0, v___x_637_);
lean_ctor_set(v___x_638_, 1, v_res_619_);
return v___x_638_;
}
}
}
}
}
v___jp_643_:
{
lean_object* v___x_644_; lean_object* v___x_645_; 
v___x_644_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_645_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_645_, 0, v_a_616_);
lean_ctor_set(v___x_645_, 1, v___x_644_);
return v___x_645_;
}
v___jp_646_:
{
lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_647_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_648_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_648_, 0, v_a_616_);
lean_ctor_set(v___x_648_, 1, v___x_647_);
return v___x_648_;
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_spec__0(lean_object* v_a_714_){
_start:
{
lean_object* v___x_715_; 
v___x_715_ = lean_nat_to_int(v_a_714_);
return v___x_715_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_spec__1(lean_object* v_acc_716_, lean_object* v_a_717_){
_start:
{
lean_object* v_array_718_; lean_object* v_idx_719_; lean_object* v_pos_721_; lean_object* v_idx_722_; lean_object* v_err_723_; lean_object* v_pos_732_; lean_object* v_res_733_; lean_object* v___x_756_; uint8_t v___x_757_; 
v_array_718_ = lean_ctor_get(v_a_717_, 0);
v_idx_719_ = lean_ctor_get(v_a_717_, 1);
lean_inc(v_idx_719_);
v___x_756_ = lean_byte_array_size(v_array_718_);
v___x_757_ = lean_nat_dec_lt(v_idx_719_, v___x_756_);
if (v___x_757_ == 0)
{
lean_object* v___x_758_; 
v___x_758_ = lean_box(0);
lean_inc(v_idx_719_);
v_pos_721_ = v_a_717_;
v_idx_722_ = v_idx_719_;
v_err_723_ = v___x_758_;
goto v___jp_720_;
}
else
{
uint8_t v___x_759_; uint8_t v___x_760_; uint8_t v___x_761_; 
v___x_759_ = lean_byte_array_fget(v_array_718_, v_idx_719_);
v___x_760_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0);
v___x_761_ = lean_uint8_dec_eq(v___x_759_, v___x_760_);
if (v___x_761_ == 0)
{
uint8_t v___x_762_; uint8_t v___x_763_; 
v___x_762_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_763_ = lean_uint8_dec_le(v___x_762_, v___x_759_);
if (v___x_763_ == 0)
{
goto v___jp_729_;
}
else
{
uint8_t v___x_764_; uint8_t v___x_765_; 
v___x_764_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_765_ = lean_uint8_dec_le(v___x_759_, v___x_764_);
if (v___x_765_ == 0)
{
goto v___jp_729_;
}
else
{
lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v_it_x27_768_; uint32_t v___x_769_; uint8_t v___x_770_; uint8_t v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v_fst_774_; lean_object* v_snd_775_; lean_object* v___x_776_; uint8_t v___x_777_; 
v___x_766_ = lean_unsigned_to_nat(1u);
v___x_767_ = lean_nat_add(v_idx_719_, v___x_766_);
lean_inc_ref(v_array_718_);
v_it_x27_768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_768_, 0, v_array_718_);
lean_ctor_set(v_it_x27_768_, 1, v___x_767_);
v___x_769_ = lean_uint8_to_uint32(v___x_759_);
v___x_770_ = lean_uint32_to_uint8(v___x_769_);
v___x_771_ = lean_uint8_sub(v___x_770_, v___x_762_);
v___x_772_ = lean_uint8_to_nat(v___x_771_);
v___x_773_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_768_, v___x_772_);
v_fst_774_ = lean_ctor_get(v___x_773_, 0);
lean_inc(v_fst_774_);
v_snd_775_ = lean_ctor_get(v___x_773_, 1);
lean_inc(v_snd_775_);
lean_dec_ref(v___x_773_);
v___x_776_ = lean_unsigned_to_nat(0u);
v___x_777_ = lean_nat_dec_eq(v_fst_774_, v___x_776_);
if (v___x_777_ == 0)
{
lean_object* v___x_778_; 
lean_dec_ref(v_a_717_);
v___x_778_ = lean_nat_to_int(v_fst_774_);
v_pos_732_ = v_snd_775_;
v_res_733_ = v___x_778_;
goto v___jp_731_;
}
else
{
lean_object* v___x_779_; 
lean_dec(v_snd_775_);
lean_dec(v_fst_774_);
v___x_779_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
lean_inc(v_idx_719_);
v_pos_721_ = v_a_717_;
v_idx_722_ = v_idx_719_;
v_err_723_ = v___x_779_;
goto v___jp_720_;
}
}
}
}
else
{
lean_object* v___x_780_; lean_object* v___x_781_; uint8_t v___x_782_; 
v___x_780_ = lean_unsigned_to_nat(1u);
v___x_781_ = lean_nat_add(v_idx_719_, v___x_780_);
v___x_782_ = lean_nat_dec_lt(v___x_781_, v___x_756_);
if (v___x_782_ == 0)
{
lean_object* v___x_783_; 
lean_dec(v___x_781_);
v___x_783_ = lean_box(0);
lean_inc(v_idx_719_);
v_pos_721_ = v_a_717_;
v_idx_722_ = v_idx_719_;
v_err_723_ = v___x_783_;
goto v___jp_720_;
}
else
{
uint8_t v_c_784_; uint8_t v___x_785_; uint8_t v___x_786_; 
v_c_784_ = lean_byte_array_fget(v_array_718_, v___x_781_);
v___x_785_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_786_ = lean_uint8_dec_le(v___x_785_, v_c_784_);
if (v___x_786_ == 0)
{
lean_dec(v___x_781_);
goto v___jp_727_;
}
else
{
uint8_t v___x_787_; uint8_t v___x_788_; 
v___x_787_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_788_ = lean_uint8_dec_le(v_c_784_, v___x_787_);
if (v___x_788_ == 0)
{
lean_dec(v___x_781_);
goto v___jp_727_;
}
else
{
lean_object* v___x_789_; lean_object* v_it_x27_790_; uint32_t v___x_791_; uint8_t v___x_792_; uint8_t v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v_fst_796_; lean_object* v_snd_797_; lean_object* v___x_798_; uint8_t v___x_799_; 
v___x_789_ = lean_nat_add(v___x_781_, v___x_780_);
lean_dec(v___x_781_);
lean_inc_ref(v_array_718_);
v_it_x27_790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_790_, 0, v_array_718_);
lean_ctor_set(v_it_x27_790_, 1, v___x_789_);
v___x_791_ = lean_uint8_to_uint32(v_c_784_);
v___x_792_ = lean_uint32_to_uint8(v___x_791_);
v___x_793_ = lean_uint8_sub(v___x_792_, v___x_785_);
v___x_794_ = lean_uint8_to_nat(v___x_793_);
v___x_795_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_790_, v___x_794_);
v_fst_796_ = lean_ctor_get(v___x_795_, 0);
lean_inc(v_fst_796_);
v_snd_797_ = lean_ctor_get(v___x_795_, 1);
lean_inc(v_snd_797_);
lean_dec_ref(v___x_795_);
v___x_798_ = lean_unsigned_to_nat(0u);
v___x_799_ = lean_nat_dec_eq(v_fst_796_, v___x_798_);
if (v___x_799_ == 0)
{
lean_object* v___x_800_; lean_object* v___x_801_; 
lean_dec_ref(v_a_717_);
v___x_800_ = lean_nat_to_int(v_fst_796_);
v___x_801_ = lean_int_neg(v___x_800_);
lean_dec(v___x_800_);
v_pos_732_ = v_snd_797_;
v_res_733_ = v___x_801_;
goto v___jp_731_;
}
else
{
lean_object* v___x_802_; 
lean_dec(v_snd_797_);
lean_dec(v_fst_796_);
v___x_802_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
lean_inc(v_idx_719_);
v_pos_721_ = v_a_717_;
v_idx_722_ = v_idx_719_;
v_err_723_ = v___x_802_;
goto v___jp_720_;
}
}
}
}
}
}
v___jp_720_:
{
uint8_t v___x_724_; 
v___x_724_ = lean_nat_dec_eq(v_idx_719_, v_idx_722_);
lean_dec(v_idx_722_);
lean_dec(v_idx_719_);
if (v___x_724_ == 0)
{
lean_object* v___x_725_; 
lean_dec_ref(v_acc_716_);
lean_inc(v_err_723_);
v___x_725_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_725_, 0, v_pos_721_);
lean_ctor_set(v___x_725_, 1, v_err_723_);
return v___x_725_;
}
else
{
lean_object* v___x_726_; 
v___x_726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_726_, 0, v_pos_721_);
lean_ctor_set(v___x_726_, 1, v_acc_716_);
return v___x_726_;
}
}
v___jp_727_:
{
lean_object* v___x_728_; 
v___x_728_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
lean_inc(v_idx_719_);
v_pos_721_ = v_a_717_;
v_idx_722_ = v_idx_719_;
v_err_723_ = v___x_728_;
goto v___jp_720_;
}
v___jp_729_:
{
lean_object* v___x_730_; 
v___x_730_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
lean_inc(v_idx_719_);
v_pos_721_ = v_a_717_;
v_idx_722_ = v_idx_719_;
v_err_723_ = v___x_730_;
goto v___jp_720_;
}
v___jp_731_:
{
lean_object* v_array_734_; lean_object* v_idx_735_; lean_object* v___x_736_; uint8_t v___x_737_; 
v_array_734_ = lean_ctor_get(v_pos_732_, 0);
v_idx_735_ = lean_ctor_get(v_pos_732_, 1);
lean_inc(v_idx_735_);
v___x_736_ = lean_byte_array_size(v_array_734_);
v___x_737_ = lean_nat_dec_lt(v_idx_735_, v___x_736_);
if (v___x_737_ == 0)
{
lean_object* v___x_738_; 
lean_dec(v_res_733_);
v___x_738_ = lean_box(0);
v_pos_721_ = v_pos_732_;
v_idx_722_ = v_idx_735_;
v_err_723_ = v___x_738_;
goto v___jp_720_;
}
else
{
uint8_t v___x_739_; uint8_t v_got_740_; uint8_t v___x_741_; 
v___x_739_ = lean_uint8_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0);
v_got_740_ = lean_byte_array_fget(v_array_734_, v_idx_735_);
v___x_741_ = lean_uint8_dec_eq(v_got_740_, v___x_739_);
if (v___x_741_ == 0)
{
lean_object* v___x_742_; 
lean_dec(v_res_733_);
v___x_742_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5);
v_pos_721_ = v_pos_732_;
v_idx_722_ = v_idx_735_;
v_err_723_ = v___x_742_;
goto v___jp_720_;
}
else
{
lean_object* v___x_744_; uint8_t v_isShared_745_; uint8_t v_isSharedCheck_753_; 
lean_inc_ref(v_array_734_);
lean_dec(v_idx_719_);
v_isSharedCheck_753_ = !lean_is_exclusive(v_pos_732_);
if (v_isSharedCheck_753_ == 0)
{
lean_object* v_unused_754_; lean_object* v_unused_755_; 
v_unused_754_ = lean_ctor_get(v_pos_732_, 1);
lean_dec(v_unused_754_);
v_unused_755_ = lean_ctor_get(v_pos_732_, 0);
lean_dec(v_unused_755_);
v___x_744_ = v_pos_732_;
v_isShared_745_ = v_isSharedCheck_753_;
goto v_resetjp_743_;
}
else
{
lean_dec(v_pos_732_);
v___x_744_ = lean_box(0);
v_isShared_745_ = v_isSharedCheck_753_;
goto v_resetjp_743_;
}
v_resetjp_743_:
{
lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_749_; 
v___x_746_ = lean_unsigned_to_nat(1u);
v___x_747_ = lean_nat_add(v_idx_735_, v___x_746_);
lean_dec(v_idx_735_);
if (v_isShared_745_ == 0)
{
lean_ctor_set(v___x_744_, 1, v___x_747_);
v___x_749_ = v___x_744_;
goto v_reusejp_748_;
}
else
{
lean_object* v_reuseFailAlloc_752_; 
v_reuseFailAlloc_752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_752_, 0, v_array_734_);
lean_ctor_set(v_reuseFailAlloc_752_, 1, v___x_747_);
v___x_749_ = v_reuseFailAlloc_752_;
goto v_reusejp_748_;
}
v_reusejp_748_:
{
lean_object* v___x_750_; 
v___x_750_ = lean_array_push(v_acc_716_, v_res_733_);
v_acc_716_ = v___x_750_;
v_a_717_ = v___x_749_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause(lean_object* v_a_805_){
_start:
{
lean_object* v___x_806_; lean_object* v___x_807_; 
v___x_806_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause___closed__0));
v___x_807_ = l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_spec__1(v___x_806_, v_a_805_);
if (lean_obj_tag(v___x_807_) == 0)
{
lean_object* v_pos_808_; lean_object* v_res_809_; lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_842_; 
v_pos_808_ = lean_ctor_get(v___x_807_, 0);
v_res_809_ = lean_ctor_get(v___x_807_, 1);
v_isSharedCheck_842_ = !lean_is_exclusive(v___x_807_);
if (v_isSharedCheck_842_ == 0)
{
v___x_811_ = v___x_807_;
v_isShared_812_ = v_isSharedCheck_842_;
goto v_resetjp_810_;
}
else
{
lean_inc(v_res_809_);
lean_inc(v_pos_808_);
lean_dec(v___x_807_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_842_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v_array_813_; lean_object* v_idx_814_; lean_object* v___x_815_; uint8_t v___x_816_; 
v_array_813_ = lean_ctor_get(v_pos_808_, 0);
v_idx_814_ = lean_ctor_get(v_pos_808_, 1);
v___x_815_ = lean_byte_array_size(v_array_813_);
v___x_816_ = lean_nat_dec_lt(v_idx_814_, v___x_815_);
if (v___x_816_ == 0)
{
lean_object* v___x_817_; lean_object* v___x_819_; 
lean_dec(v_res_809_);
v___x_817_ = lean_box(0);
if (v_isShared_812_ == 0)
{
lean_ctor_set_tag(v___x_811_, 1);
lean_ctor_set(v___x_811_, 1, v___x_817_);
v___x_819_ = v___x_811_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v_pos_808_);
lean_ctor_set(v_reuseFailAlloc_820_, 1, v___x_817_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
return v___x_819_;
}
}
else
{
uint8_t v___x_821_; uint8_t v_got_822_; uint8_t v___x_823_; 
v___x_821_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v_got_822_ = lean_byte_array_fget(v_array_813_, v_idx_814_);
v___x_823_ = lean_uint8_dec_eq(v_got_822_, v___x_821_);
if (v___x_823_ == 0)
{
lean_object* v___x_824_; lean_object* v___x_826_; 
lean_dec(v_res_809_);
v___x_824_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4);
if (v_isShared_812_ == 0)
{
lean_ctor_set_tag(v___x_811_, 1);
lean_ctor_set(v___x_811_, 1, v___x_824_);
v___x_826_ = v___x_811_;
goto v_reusejp_825_;
}
else
{
lean_object* v_reuseFailAlloc_827_; 
v_reuseFailAlloc_827_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_827_, 0, v_pos_808_);
lean_ctor_set(v_reuseFailAlloc_827_, 1, v___x_824_);
v___x_826_ = v_reuseFailAlloc_827_;
goto v_reusejp_825_;
}
v_reusejp_825_:
{
return v___x_826_;
}
}
else
{
lean_object* v___x_829_; uint8_t v_isShared_830_; uint8_t v_isSharedCheck_839_; 
lean_inc(v_idx_814_);
lean_inc_ref(v_array_813_);
v_isSharedCheck_839_ = !lean_is_exclusive(v_pos_808_);
if (v_isSharedCheck_839_ == 0)
{
lean_object* v_unused_840_; lean_object* v_unused_841_; 
v_unused_840_ = lean_ctor_get(v_pos_808_, 1);
lean_dec(v_unused_840_);
v_unused_841_ = lean_ctor_get(v_pos_808_, 0);
lean_dec(v_unused_841_);
v___x_829_ = v_pos_808_;
v_isShared_830_ = v_isSharedCheck_839_;
goto v_resetjp_828_;
}
else
{
lean_dec(v_pos_808_);
v___x_829_ = lean_box(0);
v_isShared_830_ = v_isSharedCheck_839_;
goto v_resetjp_828_;
}
v_resetjp_828_:
{
lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_834_; 
v___x_831_ = lean_unsigned_to_nat(1u);
v___x_832_ = lean_nat_add(v_idx_814_, v___x_831_);
lean_dec(v_idx_814_);
if (v_isShared_830_ == 0)
{
lean_ctor_set(v___x_829_, 1, v___x_832_);
v___x_834_ = v___x_829_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v_array_813_);
lean_ctor_set(v_reuseFailAlloc_838_, 1, v___x_832_);
v___x_834_ = v_reuseFailAlloc_838_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
lean_object* v___x_836_; 
if (v_isShared_812_ == 0)
{
lean_ctor_set(v___x_811_, 0, v___x_834_);
v___x_836_ = v___x_811_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_837_; 
v_reuseFailAlloc_837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_837_, 0, v___x_834_);
lean_ctor_set(v_reuseFailAlloc_837_, 1, v_res_809_);
v___x_836_ = v_reuseFailAlloc_837_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
return v___x_836_;
}
}
}
}
}
}
}
else
{
return v___x_807_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRes(lean_object* v_a_843_){
_start:
{
lean_object* v_array_844_; lean_object* v_idx_845_; lean_object* v___x_846_; uint8_t v___x_847_; 
v_array_844_ = lean_ctor_get(v_a_843_, 0);
v_idx_845_ = lean_ctor_get(v_a_843_, 1);
v___x_846_ = lean_byte_array_size(v_array_844_);
v___x_847_ = lean_nat_dec_lt(v_idx_845_, v___x_846_);
if (v___x_847_ == 0)
{
lean_object* v___x_848_; lean_object* v___x_849_; 
v___x_848_ = lean_box(0);
v___x_849_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_849_, 0, v_a_843_);
lean_ctor_set(v___x_849_, 1, v___x_848_);
return v___x_849_;
}
else
{
uint8_t v___x_850_; uint8_t v_got_851_; uint8_t v___x_852_; 
v___x_850_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0);
v_got_851_ = lean_byte_array_fget(v_array_844_, v_idx_845_);
v___x_852_ = lean_uint8_dec_eq(v_got_851_, v___x_850_);
if (v___x_852_ == 0)
{
lean_object* v___x_853_; lean_object* v___x_854_; 
v___x_853_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__5);
v___x_854_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_854_, 0, v_a_843_);
lean_ctor_set(v___x_854_, 1, v___x_853_);
return v___x_854_;
}
else
{
lean_object* v___x_856_; uint8_t v_isShared_857_; uint8_t v_isSharedCheck_937_; 
lean_inc(v_idx_845_);
lean_inc_ref(v_array_844_);
v_isSharedCheck_937_ = !lean_is_exclusive(v_a_843_);
if (v_isSharedCheck_937_ == 0)
{
lean_object* v_unused_938_; lean_object* v_unused_939_; 
v_unused_938_ = lean_ctor_get(v_a_843_, 1);
lean_dec(v_unused_938_);
v_unused_939_ = lean_ctor_get(v_a_843_, 0);
lean_dec(v_unused_939_);
v___x_856_ = v_a_843_;
v_isShared_857_ = v_isSharedCheck_937_;
goto v_resetjp_855_;
}
else
{
lean_dec(v_a_843_);
v___x_856_ = lean_box(0);
v_isShared_857_ = v_isSharedCheck_937_;
goto v_resetjp_855_;
}
v_resetjp_855_:
{
lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_861_; 
v___x_858_ = lean_unsigned_to_nat(1u);
v___x_859_ = lean_nat_add(v_idx_845_, v___x_858_);
lean_dec(v_idx_845_);
lean_inc(v___x_859_);
lean_inc_ref(v_array_844_);
if (v_isShared_857_ == 0)
{
lean_ctor_set(v___x_856_, 1, v___x_859_);
v___x_861_ = v___x_856_;
goto v_reusejp_860_;
}
else
{
lean_object* v_reuseFailAlloc_936_; 
v_reuseFailAlloc_936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_936_, 0, v_array_844_);
lean_ctor_set(v_reuseFailAlloc_936_, 1, v___x_859_);
v___x_861_ = v_reuseFailAlloc_936_;
goto v_reusejp_860_;
}
v_reusejp_860_:
{
uint8_t v___x_865_; 
v___x_865_ = lean_nat_dec_lt(v___x_859_, v___x_846_);
if (v___x_865_ == 0)
{
lean_object* v___x_866_; lean_object* v___x_867_; 
lean_dec(v___x_859_);
lean_dec_ref(v_array_844_);
v___x_866_ = lean_box(0);
v___x_867_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_867_, 0, v___x_861_);
lean_ctor_set(v___x_867_, 1, v___x_866_);
return v___x_867_;
}
else
{
uint8_t v_c_868_; uint8_t v___x_869_; uint8_t v___x_870_; 
v_c_868_ = lean_byte_array_fget(v_array_844_, v___x_859_);
v___x_869_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_870_ = lean_uint8_dec_le(v___x_869_, v_c_868_);
if (v___x_870_ == 0)
{
lean_dec(v___x_859_);
lean_dec_ref(v_array_844_);
goto v___jp_862_;
}
else
{
uint8_t v___x_871_; uint8_t v___x_872_; 
v___x_871_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_872_ = lean_uint8_dec_le(v_c_868_, v___x_871_);
if (v___x_872_ == 0)
{
lean_dec(v___x_859_);
lean_dec_ref(v_array_844_);
goto v___jp_862_;
}
else
{
lean_object* v___x_873_; lean_object* v_it_x27_874_; uint32_t v___x_875_; uint8_t v___x_876_; uint8_t v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v_fst_880_; lean_object* v_snd_881_; lean_object* v___x_883_; uint8_t v_isShared_884_; uint8_t v_isSharedCheck_935_; 
lean_dec_ref(v___x_861_);
v___x_873_ = lean_nat_add(v___x_859_, v___x_858_);
lean_dec(v___x_859_);
v_it_x27_874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_874_, 0, v_array_844_);
lean_ctor_set(v_it_x27_874_, 1, v___x_873_);
v___x_875_ = lean_uint8_to_uint32(v_c_868_);
v___x_876_ = lean_uint32_to_uint8(v___x_875_);
v___x_877_ = lean_uint8_sub(v___x_876_, v___x_869_);
v___x_878_ = lean_uint8_to_nat(v___x_877_);
v___x_879_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_874_, v___x_878_);
v_fst_880_ = lean_ctor_get(v___x_879_, 0);
v_snd_881_ = lean_ctor_get(v___x_879_, 1);
v_isSharedCheck_935_ = !lean_is_exclusive(v___x_879_);
if (v_isSharedCheck_935_ == 0)
{
v___x_883_ = v___x_879_;
v_isShared_884_ = v_isSharedCheck_935_;
goto v_resetjp_882_;
}
else
{
lean_inc(v_snd_881_);
lean_inc(v_fst_880_);
lean_dec(v___x_879_);
v___x_883_ = lean_box(0);
v_isShared_884_ = v_isSharedCheck_935_;
goto v_resetjp_882_;
}
v_resetjp_882_:
{
lean_object* v___x_885_; uint8_t v___x_886_; 
v___x_885_ = lean_unsigned_to_nat(0u);
v___x_886_ = lean_nat_dec_eq(v_fst_880_, v___x_885_);
if (v___x_886_ == 0)
{
lean_object* v_array_887_; lean_object* v_idx_888_; lean_object* v___x_889_; uint8_t v___x_890_; 
v_array_887_ = lean_ctor_get(v_snd_881_, 0);
v_idx_888_ = lean_ctor_get(v_snd_881_, 1);
v___x_889_ = lean_byte_array_size(v_array_887_);
v___x_890_ = lean_nat_dec_lt(v_idx_888_, v___x_889_);
if (v___x_890_ == 0)
{
lean_object* v___x_891_; lean_object* v___x_892_; 
lean_del_object(v___x_883_);
lean_dec(v_fst_880_);
v___x_891_ = lean_box(0);
v___x_892_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_892_, 0, v_snd_881_);
lean_ctor_set(v___x_892_, 1, v___x_891_);
return v___x_892_;
}
else
{
uint8_t v___x_893_; uint8_t v_got_894_; uint8_t v___x_895_; 
v___x_893_ = lean_uint8_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0);
v_got_894_ = lean_byte_array_fget(v_array_887_, v_idx_888_);
v___x_895_ = lean_uint8_dec_eq(v_got_894_, v___x_893_);
if (v___x_895_ == 0)
{
lean_object* v___x_896_; lean_object* v___x_897_; 
lean_del_object(v___x_883_);
lean_dec(v_fst_880_);
v___x_896_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5);
v___x_897_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_897_, 0, v_snd_881_);
lean_ctor_set(v___x_897_, 1, v___x_896_);
return v___x_897_;
}
else
{
lean_object* v___x_899_; uint8_t v_isShared_900_; uint8_t v_isSharedCheck_930_; 
lean_inc(v_idx_888_);
lean_inc_ref(v_array_887_);
v_isSharedCheck_930_ = !lean_is_exclusive(v_snd_881_);
if (v_isSharedCheck_930_ == 0)
{
lean_object* v_unused_931_; lean_object* v_unused_932_; 
v_unused_931_ = lean_ctor_get(v_snd_881_, 1);
lean_dec(v_unused_931_);
v_unused_932_ = lean_ctor_get(v_snd_881_, 0);
lean_dec(v_unused_932_);
v___x_899_ = v_snd_881_;
v_isShared_900_ = v_isSharedCheck_930_;
goto v_resetjp_898_;
}
else
{
lean_dec(v_snd_881_);
v___x_899_ = lean_box(0);
v_isShared_900_ = v_isSharedCheck_930_;
goto v_resetjp_898_;
}
v_resetjp_898_:
{
lean_object* v___x_901_; lean_object* v___x_903_; 
v___x_901_ = lean_nat_add(v_idx_888_, v___x_858_);
lean_dec(v_idx_888_);
if (v_isShared_900_ == 0)
{
lean_ctor_set(v___x_899_, 1, v___x_901_);
v___x_903_ = v___x_899_;
goto v_reusejp_902_;
}
else
{
lean_object* v_reuseFailAlloc_929_; 
v_reuseFailAlloc_929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_929_, 0, v_array_887_);
lean_ctor_set(v_reuseFailAlloc_929_, 1, v___x_901_);
v___x_903_ = v_reuseFailAlloc_929_;
goto v_reusejp_902_;
}
v_reusejp_902_:
{
lean_object* v___x_904_; 
v___x_904_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(v___x_903_);
if (lean_obj_tag(v___x_904_) == 0)
{
lean_object* v_pos_905_; lean_object* v_res_906_; lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_919_; 
v_pos_905_ = lean_ctor_get(v___x_904_, 0);
v_res_906_ = lean_ctor_get(v___x_904_, 1);
v_isSharedCheck_919_ = !lean_is_exclusive(v___x_904_);
if (v_isSharedCheck_919_ == 0)
{
v___x_908_ = v___x_904_;
v_isShared_909_ = v_isSharedCheck_919_;
goto v_resetjp_907_;
}
else
{
lean_inc(v_res_906_);
lean_inc(v_pos_905_);
lean_dec(v___x_904_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_919_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_914_; 
v___x_910_ = lean_nat_to_int(v_fst_880_);
v___x_911_ = lean_int_neg(v___x_910_);
lean_dec(v___x_910_);
v___x_912_ = lean_nat_abs(v___x_911_);
lean_dec(v___x_911_);
if (v_isShared_884_ == 0)
{
lean_ctor_set(v___x_883_, 1, v_res_906_);
lean_ctor_set(v___x_883_, 0, v___x_912_);
v___x_914_ = v___x_883_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_918_; 
v_reuseFailAlloc_918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_918_, 0, v___x_912_);
lean_ctor_set(v_reuseFailAlloc_918_, 1, v_res_906_);
v___x_914_ = v_reuseFailAlloc_918_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
lean_object* v___x_916_; 
if (v_isShared_909_ == 0)
{
lean_ctor_set(v___x_908_, 1, v___x_914_);
v___x_916_ = v___x_908_;
goto v_reusejp_915_;
}
else
{
lean_object* v_reuseFailAlloc_917_; 
v_reuseFailAlloc_917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_917_, 0, v_pos_905_);
lean_ctor_set(v_reuseFailAlloc_917_, 1, v___x_914_);
v___x_916_ = v_reuseFailAlloc_917_;
goto v_reusejp_915_;
}
v_reusejp_915_:
{
return v___x_916_;
}
}
}
}
else
{
lean_object* v_pos_920_; lean_object* v_err_921_; lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_928_; 
lean_del_object(v___x_883_);
lean_dec(v_fst_880_);
v_pos_920_ = lean_ctor_get(v___x_904_, 0);
v_err_921_ = lean_ctor_get(v___x_904_, 1);
v_isSharedCheck_928_ = !lean_is_exclusive(v___x_904_);
if (v_isSharedCheck_928_ == 0)
{
v___x_923_ = v___x_904_;
v_isShared_924_ = v_isSharedCheck_928_;
goto v_resetjp_922_;
}
else
{
lean_inc(v_err_921_);
lean_inc(v_pos_920_);
lean_dec(v___x_904_);
v___x_923_ = lean_box(0);
v_isShared_924_ = v_isSharedCheck_928_;
goto v_resetjp_922_;
}
v_resetjp_922_:
{
lean_object* v___x_926_; 
if (v_isShared_924_ == 0)
{
v___x_926_ = v___x_923_;
goto v_reusejp_925_;
}
else
{
lean_object* v_reuseFailAlloc_927_; 
v_reuseFailAlloc_927_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_927_, 0, v_pos_920_);
lean_ctor_set(v_reuseFailAlloc_927_, 1, v_err_921_);
v___x_926_ = v_reuseFailAlloc_927_;
goto v_reusejp_925_;
}
v_reusejp_925_:
{
return v___x_926_;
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
lean_object* v___x_933_; lean_object* v___x_934_; 
lean_del_object(v___x_883_);
lean_dec(v_fst_880_);
v___x_933_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
v___x_934_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_934_, 0, v_snd_881_);
lean_ctor_set(v___x_934_, 1, v___x_933_);
return v___x_934_;
}
}
}
}
}
v___jp_862_:
{
lean_object* v___x_863_; lean_object* v___x_864_; 
v___x_863_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_864_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_864_, 0, v___x_861_);
lean_ctor_set(v___x_864_, 1, v___x_863_);
return v___x_864_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat_spec__0(lean_object* v_acc_940_, lean_object* v_a_941_){
_start:
{
lean_object* v_pos_943_; lean_object* v_err_944_; lean_object* v___x_959_; 
lean_inc_ref(v_a_941_);
v___x_959_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRes(v_a_941_);
if (lean_obj_tag(v___x_959_) == 0)
{
if (lean_obj_tag(v___x_959_) == 0)
{
lean_object* v_pos_960_; lean_object* v_res_961_; lean_object* v___x_962_; 
lean_dec_ref(v_a_941_);
v_pos_960_ = lean_ctor_get(v___x_959_, 0);
lean_inc(v_pos_960_);
v_res_961_ = lean_ctor_get(v___x_959_, 1);
lean_inc(v_res_961_);
lean_dec_ref_known(v___x_959_, 2);
v___x_962_ = lean_array_push(v_acc_940_, v_res_961_);
v_acc_940_ = v___x_962_;
v_a_941_ = v_pos_960_;
goto _start;
}
else
{
lean_object* v_pos_964_; lean_object* v_err_965_; 
v_pos_964_ = lean_ctor_get(v___x_959_, 0);
lean_inc(v_pos_964_);
v_err_965_ = lean_ctor_get(v___x_959_, 1);
lean_inc(v_err_965_);
lean_dec_ref_known(v___x_959_, 2);
v_pos_943_ = v_pos_964_;
v_err_944_ = v_err_965_;
goto v___jp_942_;
}
}
else
{
lean_object* v_err_966_; 
v_err_966_ = lean_ctor_get(v___x_959_, 1);
lean_inc(v_err_966_);
lean_dec_ref_known(v___x_959_, 2);
lean_inc_ref(v_a_941_);
v_pos_943_ = v_a_941_;
v_err_944_ = v_err_966_;
goto v___jp_942_;
}
v___jp_942_:
{
lean_object* v_idx_945_; lean_object* v___x_947_; uint8_t v_isShared_948_; uint8_t v_isSharedCheck_957_; 
v_idx_945_ = lean_ctor_get(v_a_941_, 1);
v_isSharedCheck_957_ = !lean_is_exclusive(v_a_941_);
if (v_isSharedCheck_957_ == 0)
{
lean_object* v_unused_958_; 
v_unused_958_ = lean_ctor_get(v_a_941_, 0);
lean_dec(v_unused_958_);
v___x_947_ = v_a_941_;
v_isShared_948_ = v_isSharedCheck_957_;
goto v_resetjp_946_;
}
else
{
lean_inc(v_idx_945_);
lean_dec(v_a_941_);
v___x_947_ = lean_box(0);
v_isShared_948_ = v_isSharedCheck_957_;
goto v_resetjp_946_;
}
v_resetjp_946_:
{
lean_object* v_idx_949_; uint8_t v___x_950_; 
v_idx_949_ = lean_ctor_get(v_pos_943_, 1);
v___x_950_ = lean_nat_dec_eq(v_idx_945_, v_idx_949_);
lean_dec(v_idx_945_);
if (v___x_950_ == 0)
{
lean_object* v___x_952_; 
lean_dec_ref(v_acc_940_);
if (v_isShared_948_ == 0)
{
lean_ctor_set_tag(v___x_947_, 1);
lean_ctor_set(v___x_947_, 1, v_err_944_);
lean_ctor_set(v___x_947_, 0, v_pos_943_);
v___x_952_ = v___x_947_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_953_; 
v_reuseFailAlloc_953_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_953_, 0, v_pos_943_);
lean_ctor_set(v_reuseFailAlloc_953_, 1, v_err_944_);
v___x_952_ = v_reuseFailAlloc_953_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
return v___x_952_;
}
}
else
{
lean_object* v___x_955_; 
lean_dec(v_err_944_);
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 1, v_acc_940_);
lean_ctor_set(v___x_947_, 0, v_pos_943_);
v___x_955_ = v___x_947_;
goto v_reusejp_954_;
}
else
{
lean_object* v_reuseFailAlloc_956_; 
v_reuseFailAlloc_956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_956_, 0, v_pos_943_);
lean_ctor_set(v_reuseFailAlloc_956_, 1, v_acc_940_);
v___x_955_ = v_reuseFailAlloc_956_;
goto v_reusejp_954_;
}
v_reusejp_954_:
{
return v___x_955_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat(lean_object* v_ident_972_, lean_object* v_a_973_){
_start:
{
lean_object* v___x_974_; 
v___x_974_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause(v_a_973_);
if (lean_obj_tag(v___x_974_) == 0)
{
lean_object* v_pos_975_; lean_object* v_res_976_; lean_object* v___x_978_; uint8_t v_isShared_979_; uint8_t v_isSharedCheck_1091_; 
v_pos_975_ = lean_ctor_get(v___x_974_, 0);
v_res_976_ = lean_ctor_get(v___x_974_, 1);
v_isSharedCheck_1091_ = !lean_is_exclusive(v___x_974_);
if (v_isSharedCheck_1091_ == 0)
{
v___x_978_ = v___x_974_;
v_isShared_979_ = v_isSharedCheck_1091_;
goto v_resetjp_977_;
}
else
{
lean_inc(v_res_976_);
lean_inc(v_pos_975_);
lean_dec(v___x_974_);
v___x_978_ = lean_box(0);
v_isShared_979_ = v_isSharedCheck_1091_;
goto v_resetjp_977_;
}
v_resetjp_977_:
{
lean_object* v_array_980_; lean_object* v_idx_981_; lean_object* v___x_982_; uint8_t v___x_983_; 
v_array_980_ = lean_ctor_get(v_pos_975_, 0);
v_idx_981_ = lean_ctor_get(v_pos_975_, 1);
v___x_982_ = lean_byte_array_size(v_array_980_);
v___x_983_ = lean_nat_dec_lt(v_idx_981_, v___x_982_);
if (v___x_983_ == 0)
{
lean_object* v___x_984_; lean_object* v___x_986_; 
lean_dec(v_res_976_);
lean_dec(v_ident_972_);
v___x_984_ = lean_box(0);
if (v_isShared_979_ == 0)
{
lean_ctor_set_tag(v___x_978_, 1);
lean_ctor_set(v___x_978_, 1, v___x_984_);
v___x_986_ = v___x_978_;
goto v_reusejp_985_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v_pos_975_);
lean_ctor_set(v_reuseFailAlloc_987_, 1, v___x_984_);
v___x_986_ = v_reuseFailAlloc_987_;
goto v_reusejp_985_;
}
v_reusejp_985_:
{
return v___x_986_;
}
}
else
{
uint8_t v___x_988_; uint8_t v_got_989_; uint8_t v___x_990_; 
v___x_988_ = lean_uint8_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0);
v_got_989_ = lean_byte_array_fget(v_array_980_, v_idx_981_);
v___x_990_ = lean_uint8_dec_eq(v_got_989_, v___x_988_);
if (v___x_990_ == 0)
{
lean_object* v___x_991_; lean_object* v___x_993_; 
lean_dec(v_res_976_);
lean_dec(v_ident_972_);
v___x_991_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5);
if (v_isShared_979_ == 0)
{
lean_ctor_set_tag(v___x_978_, 1);
lean_ctor_set(v___x_978_, 1, v___x_991_);
v___x_993_ = v___x_978_;
goto v_reusejp_992_;
}
else
{
lean_object* v_reuseFailAlloc_994_; 
v_reuseFailAlloc_994_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_994_, 0, v_pos_975_);
lean_ctor_set(v_reuseFailAlloc_994_, 1, v___x_991_);
v___x_993_ = v_reuseFailAlloc_994_;
goto v_reusejp_992_;
}
v_reusejp_992_:
{
return v___x_993_;
}
}
else
{
lean_object* v___x_996_; uint8_t v_isShared_997_; uint8_t v_isSharedCheck_1088_; 
lean_inc(v_idx_981_);
lean_inc_ref(v_array_980_);
lean_del_object(v___x_978_);
v_isSharedCheck_1088_ = !lean_is_exclusive(v_pos_975_);
if (v_isSharedCheck_1088_ == 0)
{
lean_object* v_unused_1089_; lean_object* v_unused_1090_; 
v_unused_1089_ = lean_ctor_get(v_pos_975_, 1);
lean_dec(v_unused_1089_);
v_unused_1090_ = lean_ctor_get(v_pos_975_, 0);
lean_dec(v_unused_1090_);
v___x_996_ = v_pos_975_;
v_isShared_997_ = v_isSharedCheck_1088_;
goto v_resetjp_995_;
}
else
{
lean_dec(v_pos_975_);
v___x_996_ = lean_box(0);
v_isShared_997_ = v_isSharedCheck_1088_;
goto v_resetjp_995_;
}
v_resetjp_995_:
{
lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1001_; 
v___x_998_ = lean_unsigned_to_nat(1u);
v___x_999_ = lean_nat_add(v_idx_981_, v___x_998_);
lean_dec(v_idx_981_);
if (v_isShared_997_ == 0)
{
lean_ctor_set(v___x_996_, 1, v___x_999_);
v___x_1001_ = v___x_996_;
goto v_reusejp_1000_;
}
else
{
lean_object* v_reuseFailAlloc_1087_; 
v_reuseFailAlloc_1087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1087_, 0, v_array_980_);
lean_ctor_set(v_reuseFailAlloc_1087_, 1, v___x_999_);
v___x_1001_ = v_reuseFailAlloc_1087_;
goto v_reusejp_1000_;
}
v_reusejp_1000_:
{
lean_object* v___x_1002_; 
v___x_1002_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(v___x_1001_);
if (lean_obj_tag(v___x_1002_) == 0)
{
lean_object* v_pos_1003_; lean_object* v_res_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v_pos_1003_ = lean_ctor_get(v___x_1002_, 0);
lean_inc(v_pos_1003_);
v_res_1004_ = lean_ctor_get(v___x_1002_, 1);
lean_inc(v_res_1004_);
lean_dec_ref_known(v___x_1002_, 2);
v___x_1005_ = lean_unsigned_to_nat(0u);
v___x_1006_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__0));
v___x_1007_ = l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat_spec__0(v___x_1006_, v_pos_1003_);
if (lean_obj_tag(v___x_1007_) == 0)
{
lean_object* v_pos_1008_; lean_object* v_res_1009_; lean_object* v___x_1011_; uint8_t v_isShared_1012_; uint8_t v_isSharedCheck_1068_; 
v_pos_1008_ = lean_ctor_get(v___x_1007_, 0);
v_res_1009_ = lean_ctor_get(v___x_1007_, 1);
v_isSharedCheck_1068_ = !lean_is_exclusive(v___x_1007_);
if (v_isSharedCheck_1068_ == 0)
{
v___x_1011_ = v___x_1007_;
v_isShared_1012_ = v_isSharedCheck_1068_;
goto v_resetjp_1010_;
}
else
{
lean_inc(v_res_1009_);
lean_inc(v_pos_1008_);
lean_dec(v___x_1007_);
v___x_1011_ = lean_box(0);
v_isShared_1012_ = v_isSharedCheck_1068_;
goto v_resetjp_1010_;
}
v_resetjp_1010_:
{
lean_object* v_array_1013_; lean_object* v_idx_1014_; lean_object* v___x_1015_; uint8_t v___x_1016_; 
v_array_1013_ = lean_ctor_get(v_pos_1008_, 0);
v_idx_1014_ = lean_ctor_get(v_pos_1008_, 1);
v___x_1015_ = lean_byte_array_size(v_array_1013_);
v___x_1016_ = lean_nat_dec_lt(v_idx_1014_, v___x_1015_);
if (v___x_1016_ == 0)
{
lean_object* v___x_1017_; lean_object* v___x_1019_; 
lean_dec(v_res_1009_);
lean_dec(v_res_1004_);
lean_dec(v_res_976_);
lean_dec(v_ident_972_);
v___x_1017_ = lean_box(0);
if (v_isShared_1012_ == 0)
{
lean_ctor_set_tag(v___x_1011_, 1);
lean_ctor_set(v___x_1011_, 1, v___x_1017_);
v___x_1019_ = v___x_1011_;
goto v_reusejp_1018_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v_pos_1008_);
lean_ctor_set(v_reuseFailAlloc_1020_, 1, v___x_1017_);
v___x_1019_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1018_;
}
v_reusejp_1018_:
{
return v___x_1019_;
}
}
else
{
uint8_t v___x_1021_; uint8_t v_got_1022_; uint8_t v___x_1023_; 
v___x_1021_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v_got_1022_ = lean_byte_array_fget(v_array_1013_, v_idx_1014_);
v___x_1023_ = lean_uint8_dec_eq(v_got_1022_, v___x_1021_);
if (v___x_1023_ == 0)
{
lean_object* v___x_1024_; lean_object* v___x_1026_; 
lean_dec(v_res_1009_);
lean_dec(v_res_1004_);
lean_dec(v_res_976_);
lean_dec(v_ident_972_);
v___x_1024_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__4);
if (v_isShared_1012_ == 0)
{
lean_ctor_set_tag(v___x_1011_, 1);
lean_ctor_set(v___x_1011_, 1, v___x_1024_);
v___x_1026_ = v___x_1011_;
goto v_reusejp_1025_;
}
else
{
lean_object* v_reuseFailAlloc_1027_; 
v_reuseFailAlloc_1027_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1027_, 0, v_pos_1008_);
lean_ctor_set(v_reuseFailAlloc_1027_, 1, v___x_1024_);
v___x_1026_ = v_reuseFailAlloc_1027_;
goto v_reusejp_1025_;
}
v_reusejp_1025_:
{
return v___x_1026_;
}
}
else
{
lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1065_; 
lean_inc(v_idx_1014_);
lean_inc_ref(v_array_1013_);
v_isSharedCheck_1065_ = !lean_is_exclusive(v_pos_1008_);
if (v_isSharedCheck_1065_ == 0)
{
lean_object* v_unused_1066_; lean_object* v_unused_1067_; 
v_unused_1066_ = lean_ctor_get(v_pos_1008_, 1);
lean_dec(v_unused_1066_);
v_unused_1067_ = lean_ctor_get(v_pos_1008_, 0);
lean_dec(v_unused_1067_);
v___x_1029_ = v_pos_1008_;
v_isShared_1030_ = v_isSharedCheck_1065_;
goto v_resetjp_1028_;
}
else
{
lean_dec(v_pos_1008_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1065_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
lean_object* v___x_1031_; lean_object* v___x_1033_; 
v___x_1031_ = lean_nat_add(v_idx_1014_, v___x_998_);
lean_dec(v_idx_1014_);
if (v_isShared_1030_ == 0)
{
lean_ctor_set(v___x_1029_, 1, v___x_1031_);
v___x_1033_ = v___x_1029_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1064_; 
v_reuseFailAlloc_1064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1064_, 0, v_array_1013_);
lean_ctor_set(v_reuseFailAlloc_1064_, 1, v___x_1031_);
v___x_1033_ = v_reuseFailAlloc_1064_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
lean_object* v___x_1034_; uint8_t v___x_1035_; 
v___x_1034_ = lean_array_get_size(v_res_976_);
v___x_1035_ = lean_nat_dec_eq(v___x_1034_, v___x_1005_);
if (v___x_1035_ == 0)
{
lean_object* v___x_1036_; uint8_t v___x_1037_; 
v___x_1036_ = lean_array_get_size(v_res_1009_);
v___x_1037_ = lean_nat_dec_eq(v___x_1036_, v___x_1005_);
if (v___x_1037_ == 0)
{
lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1041_; 
v___x_1038_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(v_res_976_);
v___x_1039_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_1039_, 0, v_ident_972_);
lean_ctor_set(v___x_1039_, 1, v_res_976_);
lean_ctor_set(v___x_1039_, 2, v___x_1038_);
lean_ctor_set(v___x_1039_, 3, v_res_1004_);
lean_ctor_set(v___x_1039_, 4, v_res_1009_);
if (v_isShared_1012_ == 0)
{
lean_ctor_set(v___x_1011_, 1, v___x_1039_);
lean_ctor_set(v___x_1011_, 0, v___x_1033_);
v___x_1041_ = v___x_1011_;
goto v_reusejp_1040_;
}
else
{
lean_object* v_reuseFailAlloc_1042_; 
v_reuseFailAlloc_1042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1042_, 0, v___x_1033_);
lean_ctor_set(v_reuseFailAlloc_1042_, 1, v___x_1039_);
v___x_1041_ = v_reuseFailAlloc_1042_;
goto v_reusejp_1040_;
}
v_reusejp_1040_:
{
return v___x_1041_;
}
}
else
{
lean_object* v___x_1043_; uint8_t v___x_1044_; 
lean_dec(v_res_1009_);
v___x_1043_ = lean_array_get_size(v_res_1004_);
v___x_1044_ = lean_nat_dec_eq(v___x_1043_, v___x_1005_);
if (v___x_1044_ == 0)
{
lean_object* v___x_1045_; lean_object* v___x_1047_; 
v___x_1045_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1045_, 0, v_ident_972_);
lean_ctor_set(v___x_1045_, 1, v_res_976_);
lean_ctor_set(v___x_1045_, 2, v_res_1004_);
if (v_isShared_1012_ == 0)
{
lean_ctor_set(v___x_1011_, 1, v___x_1045_);
lean_ctor_set(v___x_1011_, 0, v___x_1033_);
v___x_1047_ = v___x_1011_;
goto v_reusejp_1046_;
}
else
{
lean_object* v_reuseFailAlloc_1048_; 
v_reuseFailAlloc_1048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1048_, 0, v___x_1033_);
lean_ctor_set(v_reuseFailAlloc_1048_, 1, v___x_1045_);
v___x_1047_ = v_reuseFailAlloc_1048_;
goto v_reusejp_1046_;
}
v_reusejp_1046_:
{
return v___x_1047_;
}
}
else
{
lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1052_; 
lean_dec(v_res_1004_);
v___x_1049_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(v_res_976_);
v___x_1050_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_1050_, 0, v_ident_972_);
lean_ctor_set(v___x_1050_, 1, v_res_976_);
lean_ctor_set(v___x_1050_, 2, v___x_1049_);
lean_ctor_set(v___x_1050_, 3, v___x_1006_);
lean_ctor_set(v___x_1050_, 4, v___x_1006_);
if (v_isShared_1012_ == 0)
{
lean_ctor_set(v___x_1011_, 1, v___x_1050_);
lean_ctor_set(v___x_1011_, 0, v___x_1033_);
v___x_1052_ = v___x_1011_;
goto v_reusejp_1051_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v___x_1033_);
lean_ctor_set(v_reuseFailAlloc_1053_, 1, v___x_1050_);
v___x_1052_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1051_;
}
v_reusejp_1051_:
{
return v___x_1052_;
}
}
}
}
else
{
lean_object* v___x_1054_; uint8_t v___x_1055_; 
lean_dec(v_res_976_);
v___x_1054_ = lean_array_get_size(v_res_1009_);
lean_dec(v_res_1009_);
v___x_1055_ = lean_nat_dec_eq(v___x_1054_, v___x_1005_);
if (v___x_1055_ == 0)
{
lean_object* v___x_1056_; lean_object* v___x_1058_; 
lean_dec(v_res_1004_);
lean_dec(v_ident_972_);
v___x_1056_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__2));
if (v_isShared_1012_ == 0)
{
lean_ctor_set_tag(v___x_1011_, 1);
lean_ctor_set(v___x_1011_, 1, v___x_1056_);
lean_ctor_set(v___x_1011_, 0, v___x_1033_);
v___x_1058_ = v___x_1011_;
goto v_reusejp_1057_;
}
else
{
lean_object* v_reuseFailAlloc_1059_; 
v_reuseFailAlloc_1059_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1059_, 0, v___x_1033_);
lean_ctor_set(v_reuseFailAlloc_1059_, 1, v___x_1056_);
v___x_1058_ = v_reuseFailAlloc_1059_;
goto v_reusejp_1057_;
}
v_reusejp_1057_:
{
return v___x_1058_;
}
}
else
{
lean_object* v___x_1060_; lean_object* v___x_1062_; 
v___x_1060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1060_, 0, v_ident_972_);
lean_ctor_set(v___x_1060_, 1, v_res_1004_);
if (v_isShared_1012_ == 0)
{
lean_ctor_set(v___x_1011_, 1, v___x_1060_);
lean_ctor_set(v___x_1011_, 0, v___x_1033_);
v___x_1062_ = v___x_1011_;
goto v_reusejp_1061_;
}
else
{
lean_object* v_reuseFailAlloc_1063_; 
v_reuseFailAlloc_1063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1063_, 0, v___x_1033_);
lean_ctor_set(v_reuseFailAlloc_1063_, 1, v___x_1060_);
v___x_1062_ = v_reuseFailAlloc_1063_;
goto v_reusejp_1061_;
}
v_reusejp_1061_:
{
return v___x_1062_;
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
lean_object* v_pos_1069_; lean_object* v_err_1070_; lean_object* v___x_1072_; uint8_t v_isShared_1073_; uint8_t v_isSharedCheck_1077_; 
lean_dec(v_res_1004_);
lean_dec(v_res_976_);
lean_dec(v_ident_972_);
v_pos_1069_ = lean_ctor_get(v___x_1007_, 0);
v_err_1070_ = lean_ctor_get(v___x_1007_, 1);
v_isSharedCheck_1077_ = !lean_is_exclusive(v___x_1007_);
if (v_isSharedCheck_1077_ == 0)
{
v___x_1072_ = v___x_1007_;
v_isShared_1073_ = v_isSharedCheck_1077_;
goto v_resetjp_1071_;
}
else
{
lean_inc(v_err_1070_);
lean_inc(v_pos_1069_);
lean_dec(v___x_1007_);
v___x_1072_ = lean_box(0);
v_isShared_1073_ = v_isSharedCheck_1077_;
goto v_resetjp_1071_;
}
v_resetjp_1071_:
{
lean_object* v___x_1075_; 
if (v_isShared_1073_ == 0)
{
v___x_1075_ = v___x_1072_;
goto v_reusejp_1074_;
}
else
{
lean_object* v_reuseFailAlloc_1076_; 
v_reuseFailAlloc_1076_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1076_, 0, v_pos_1069_);
lean_ctor_set(v_reuseFailAlloc_1076_, 1, v_err_1070_);
v___x_1075_ = v_reuseFailAlloc_1076_;
goto v_reusejp_1074_;
}
v_reusejp_1074_:
{
return v___x_1075_;
}
}
}
}
else
{
lean_object* v_pos_1078_; lean_object* v_err_1079_; lean_object* v___x_1081_; uint8_t v_isShared_1082_; uint8_t v_isSharedCheck_1086_; 
lean_dec(v_res_976_);
lean_dec(v_ident_972_);
v_pos_1078_ = lean_ctor_get(v___x_1002_, 0);
v_err_1079_ = lean_ctor_get(v___x_1002_, 1);
v_isSharedCheck_1086_ = !lean_is_exclusive(v___x_1002_);
if (v_isSharedCheck_1086_ == 0)
{
v___x_1081_ = v___x_1002_;
v_isShared_1082_ = v_isSharedCheck_1086_;
goto v_resetjp_1080_;
}
else
{
lean_inc(v_err_1079_);
lean_inc(v_pos_1078_);
lean_dec(v___x_1002_);
v___x_1081_ = lean_box(0);
v_isShared_1082_ = v_isSharedCheck_1086_;
goto v_resetjp_1080_;
}
v_resetjp_1080_:
{
lean_object* v___x_1084_; 
if (v_isShared_1082_ == 0)
{
v___x_1084_ = v___x_1081_;
goto v_reusejp_1083_;
}
else
{
lean_object* v_reuseFailAlloc_1085_; 
v_reuseFailAlloc_1085_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1085_, 0, v_pos_1078_);
lean_ctor_set(v_reuseFailAlloc_1085_, 1, v_err_1079_);
v___x_1084_ = v_reuseFailAlloc_1085_;
goto v_reusejp_1083_;
}
v_reusejp_1083_:
{
return v___x_1084_;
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
lean_object* v_pos_1092_; lean_object* v_err_1093_; lean_object* v___x_1095_; uint8_t v_isShared_1096_; uint8_t v_isSharedCheck_1100_; 
lean_dec(v_ident_972_);
v_pos_1092_ = lean_ctor_get(v___x_974_, 0);
v_err_1093_ = lean_ctor_get(v___x_974_, 1);
v_isSharedCheck_1100_ = !lean_is_exclusive(v___x_974_);
if (v_isSharedCheck_1100_ == 0)
{
v___x_1095_ = v___x_974_;
v_isShared_1096_ = v_isSharedCheck_1100_;
goto v_resetjp_1094_;
}
else
{
lean_inc(v_err_1093_);
lean_inc(v_pos_1092_);
lean_dec(v___x_974_);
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
v_reuseFailAlloc_1099_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v_pos_1092_);
lean_ctor_set(v_reuseFailAlloc_1099_, 1, v_err_1093_);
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
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseAction(lean_object* v_a_1101_){
_start:
{
lean_object* v_array_1105_; lean_object* v_idx_1106_; lean_object* v___x_1107_; uint8_t v___x_1108_; 
v_array_1105_ = lean_ctor_get(v_a_1101_, 0);
v_idx_1106_ = lean_ctor_get(v_a_1101_, 1);
v___x_1107_ = lean_byte_array_size(v_array_1105_);
v___x_1108_ = lean_nat_dec_lt(v_idx_1106_, v___x_1107_);
if (v___x_1108_ == 0)
{
lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1109_ = lean_box(0);
v___x_1110_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1110_, 0, v_a_1101_);
lean_ctor_set(v___x_1110_, 1, v___x_1109_);
return v___x_1110_;
}
else
{
uint8_t v_c_1111_; uint8_t v___x_1112_; uint8_t v___x_1113_; 
v_c_1111_ = lean_byte_array_fget(v_array_1105_, v_idx_1106_);
v___x_1112_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2);
v___x_1113_ = lean_uint8_dec_le(v___x_1112_, v_c_1111_);
if (v___x_1113_ == 0)
{
goto v___jp_1102_;
}
else
{
uint8_t v___x_1114_; uint8_t v___x_1115_; 
v___x_1114_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3);
v___x_1115_ = lean_uint8_dec_le(v_c_1111_, v___x_1114_);
if (v___x_1115_ == 0)
{
goto v___jp_1102_;
}
else
{
lean_object* v___x_1117_; uint8_t v_isShared_1118_; uint8_t v_isSharedCheck_1176_; 
lean_inc(v_idx_1106_);
lean_inc_ref(v_array_1105_);
v_isSharedCheck_1176_ = !lean_is_exclusive(v_a_1101_);
if (v_isSharedCheck_1176_ == 0)
{
lean_object* v_unused_1177_; lean_object* v_unused_1178_; 
v_unused_1177_ = lean_ctor_get(v_a_1101_, 1);
lean_dec(v_unused_1177_);
v_unused_1178_ = lean_ctor_get(v_a_1101_, 0);
lean_dec(v_unused_1178_);
v___x_1117_ = v_a_1101_;
v_isShared_1118_ = v_isSharedCheck_1176_;
goto v_resetjp_1116_;
}
else
{
lean_dec(v_a_1101_);
v___x_1117_ = lean_box(0);
v_isShared_1118_ = v_isSharedCheck_1176_;
goto v_resetjp_1116_;
}
v_resetjp_1116_:
{
lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v_it_x27_1122_; 
v___x_1119_ = lean_unsigned_to_nat(1u);
v___x_1120_ = lean_nat_add(v_idx_1106_, v___x_1119_);
lean_dec(v_idx_1106_);
if (v_isShared_1118_ == 0)
{
lean_ctor_set(v___x_1117_, 1, v___x_1120_);
v_it_x27_1122_ = v___x_1117_;
goto v_reusejp_1121_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v_array_1105_);
lean_ctor_set(v_reuseFailAlloc_1175_, 1, v___x_1120_);
v_it_x27_1122_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1121_;
}
v_reusejp_1121_:
{
uint32_t v___x_1123_; uint8_t v___x_1124_; uint8_t v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v_fst_1128_; lean_object* v_snd_1129_; lean_object* v___x_1131_; uint8_t v_isShared_1132_; uint8_t v_isSharedCheck_1174_; 
v___x_1123_ = lean_uint8_to_uint32(v_c_1111_);
v___x_1124_ = lean_uint32_to_uint8(v___x_1123_);
v___x_1125_ = lean_uint8_sub(v___x_1124_, v___x_1112_);
v___x_1126_ = lean_uint8_to_nat(v___x_1125_);
v___x_1127_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_1122_, v___x_1126_);
v_fst_1128_ = lean_ctor_get(v___x_1127_, 0);
v_snd_1129_ = lean_ctor_get(v___x_1127_, 1);
v_isSharedCheck_1174_ = !lean_is_exclusive(v___x_1127_);
if (v_isSharedCheck_1174_ == 0)
{
v___x_1131_ = v___x_1127_;
v_isShared_1132_ = v_isSharedCheck_1174_;
goto v_resetjp_1130_;
}
else
{
lean_inc(v_snd_1129_);
lean_inc(v_fst_1128_);
lean_dec(v___x_1127_);
v___x_1131_ = lean_box(0);
v_isShared_1132_ = v_isSharedCheck_1174_;
goto v_resetjp_1130_;
}
v_resetjp_1130_:
{
lean_object* v___x_1133_; uint8_t v___x_1134_; 
v___x_1133_ = lean_unsigned_to_nat(0u);
v___x_1134_ = lean_nat_dec_eq(v_fst_1128_, v___x_1133_);
if (v___x_1134_ == 0)
{
lean_object* v_array_1135_; lean_object* v_idx_1136_; lean_object* v___x_1137_; uint8_t v___x_1138_; 
v_array_1135_ = lean_ctor_get(v_snd_1129_, 0);
v_idx_1136_ = lean_ctor_get(v_snd_1129_, 1);
v___x_1137_ = lean_byte_array_size(v_array_1135_);
v___x_1138_ = lean_nat_dec_lt(v_idx_1136_, v___x_1137_);
if (v___x_1138_ == 0)
{
lean_object* v___x_1139_; lean_object* v___x_1141_; 
lean_dec(v_fst_1128_);
v___x_1139_ = lean_box(0);
if (v_isShared_1132_ == 0)
{
lean_ctor_set_tag(v___x_1131_, 1);
lean_ctor_set(v___x_1131_, 1, v___x_1139_);
lean_ctor_set(v___x_1131_, 0, v_snd_1129_);
v___x_1141_ = v___x_1131_;
goto v_reusejp_1140_;
}
else
{
lean_object* v_reuseFailAlloc_1142_; 
v_reuseFailAlloc_1142_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1142_, 0, v_snd_1129_);
lean_ctor_set(v_reuseFailAlloc_1142_, 1, v___x_1139_);
v___x_1141_ = v_reuseFailAlloc_1142_;
goto v_reusejp_1140_;
}
v_reusejp_1140_:
{
return v___x_1141_;
}
}
else
{
uint8_t v___x_1143_; uint8_t v_got_1144_; uint8_t v___x_1145_; 
v___x_1143_ = lean_uint8_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0);
v_got_1144_ = lean_byte_array_fget(v_array_1135_, v_idx_1136_);
v___x_1145_ = lean_uint8_dec_eq(v_got_1144_, v___x_1143_);
if (v___x_1145_ == 0)
{
lean_object* v___x_1146_; lean_object* v___x_1148_; 
lean_dec(v_fst_1128_);
v___x_1146_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__5);
if (v_isShared_1132_ == 0)
{
lean_ctor_set_tag(v___x_1131_, 1);
lean_ctor_set(v___x_1131_, 1, v___x_1146_);
lean_ctor_set(v___x_1131_, 0, v_snd_1129_);
v___x_1148_ = v___x_1131_;
goto v_reusejp_1147_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v_snd_1129_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v___x_1146_);
v___x_1148_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1147_;
}
v_reusejp_1147_:
{
return v___x_1148_;
}
}
else
{
lean_object* v___x_1151_; uint8_t v_isShared_1152_; uint8_t v_isSharedCheck_1167_; 
lean_inc(v_idx_1136_);
lean_inc_ref(v_array_1135_);
v_isSharedCheck_1167_ = !lean_is_exclusive(v_snd_1129_);
if (v_isSharedCheck_1167_ == 0)
{
lean_object* v_unused_1168_; lean_object* v_unused_1169_; 
v_unused_1168_ = lean_ctor_get(v_snd_1129_, 1);
lean_dec(v_unused_1168_);
v_unused_1169_ = lean_ctor_get(v_snd_1129_, 0);
lean_dec(v_unused_1169_);
v___x_1151_ = v_snd_1129_;
v_isShared_1152_ = v_isSharedCheck_1167_;
goto v_resetjp_1150_;
}
else
{
lean_dec(v_snd_1129_);
v___x_1151_ = lean_box(0);
v_isShared_1152_ = v_isSharedCheck_1167_;
goto v_resetjp_1150_;
}
v_resetjp_1150_:
{
lean_object* v___x_1153_; lean_object* v___x_1155_; 
v___x_1153_ = lean_nat_add(v_idx_1136_, v___x_1119_);
lean_dec(v_idx_1136_);
lean_inc(v___x_1153_);
lean_inc_ref(v_array_1135_);
if (v_isShared_1152_ == 0)
{
lean_ctor_set(v___x_1151_, 1, v___x_1153_);
v___x_1155_ = v___x_1151_;
goto v_reusejp_1154_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v_array_1135_);
lean_ctor_set(v_reuseFailAlloc_1166_, 1, v___x_1153_);
v___x_1155_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1154_;
}
v_reusejp_1154_:
{
uint8_t v___x_1156_; 
v___x_1156_ = lean_nat_dec_lt(v___x_1153_, v___x_1137_);
if (v___x_1156_ == 0)
{
lean_object* v___x_1157_; lean_object* v___x_1159_; 
lean_dec(v___x_1153_);
lean_dec_ref(v_array_1135_);
lean_dec(v_fst_1128_);
v___x_1157_ = lean_box(0);
if (v_isShared_1132_ == 0)
{
lean_ctor_set_tag(v___x_1131_, 1);
lean_ctor_set(v___x_1131_, 1, v___x_1157_);
lean_ctor_set(v___x_1131_, 0, v___x_1155_);
v___x_1159_ = v___x_1131_;
goto v_reusejp_1158_;
}
else
{
lean_object* v_reuseFailAlloc_1160_; 
v_reuseFailAlloc_1160_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1160_, 0, v___x_1155_);
lean_ctor_set(v_reuseFailAlloc_1160_, 1, v___x_1157_);
v___x_1159_ = v_reuseFailAlloc_1160_;
goto v_reusejp_1158_;
}
v_reusejp_1158_:
{
return v___x_1159_;
}
}
else
{
uint8_t v___x_1161_; uint8_t v___x_1162_; uint8_t v___x_1163_; 
lean_del_object(v___x_1131_);
v___x_1161_ = lean_byte_array_fget(v_array_1135_, v___x_1153_);
lean_dec(v___x_1153_);
lean_dec_ref(v_array_1135_);
v___x_1162_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0);
v___x_1163_ = lean_uint8_dec_eq(v___x_1161_, v___x_1162_);
if (v___x_1163_ == 0)
{
lean_object* v___x_1164_; 
v___x_1164_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat(v_fst_1128_, v___x_1155_);
return v___x_1164_;
}
else
{
lean_object* v___x_1165_; 
lean_dec(v_fst_1128_);
v___x_1165_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete(v___x_1155_);
return v___x_1165_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1170_; lean_object* v___x_1172_; 
lean_dec(v_fst_1128_);
v___x_1170_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__5));
if (v_isShared_1132_ == 0)
{
lean_ctor_set_tag(v___x_1131_, 1);
lean_ctor_set(v___x_1131_, 1, v___x_1170_);
lean_ctor_set(v___x_1131_, 0, v_snd_1129_);
v___x_1172_ = v___x_1131_;
goto v_reusejp_1171_;
}
else
{
lean_object* v_reuseFailAlloc_1173_; 
v_reuseFailAlloc_1173_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1173_, 0, v_snd_1129_);
lean_ctor_set(v_reuseFailAlloc_1173_, 1, v___x_1170_);
v___x_1172_ = v_reuseFailAlloc_1173_;
goto v_reusejp_1171_;
}
v_reusejp_1171_:
{
return v___x_1172_;
}
}
}
}
}
}
}
}
v___jp_1102_:
{
lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___x_1103_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_1104_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1104_, 0, v_a_1101_);
lean_ctor_set(v___x_1104_, 1, v___x_1103_);
return v___x_1104_;
}
}
}
static uint8_t _init_l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__2(void){
_start:
{
uint32_t v___x_1182_; uint8_t v___x_1183_; 
v___x_1182_ = 13;
v___x_1183_ = lean_uint32_to_uint8(v___x_1182_);
return v___x_1183_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0(lean_object* v_acc_1184_, lean_object* v_a_1185_){
_start:
{
lean_object* v_array_1186_; lean_object* v_idx_1187_; lean_object* v_pos_1189_; lean_object* v_idx_1190_; lean_object* v_err_1191_; lean_object* v___x_1197_; uint8_t v___x_1198_; 
v_array_1186_ = lean_ctor_get(v_a_1185_, 0);
v_idx_1187_ = lean_ctor_get(v_a_1185_, 1);
lean_inc(v_idx_1187_);
v___x_1197_ = lean_byte_array_size(v_array_1186_);
v___x_1198_ = lean_nat_dec_lt(v_idx_1187_, v___x_1197_);
if (v___x_1198_ == 0)
{
lean_object* v___x_1199_; 
v___x_1199_ = lean_box(0);
lean_inc(v_idx_1187_);
v_pos_1189_ = v_a_1185_;
v_idx_1190_ = v_idx_1187_;
v_err_1191_ = v___x_1199_;
goto v___jp_1188_;
}
else
{
uint8_t v_c_1200_; uint8_t v___x_1201_; uint8_t v___x_1202_; 
v_c_1200_ = lean_byte_array_fget(v_array_1186_, v_idx_1187_);
v___x_1201_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2);
v___x_1202_ = lean_uint8_dec_eq(v_c_1200_, v___x_1201_);
if (v___x_1202_ == 0)
{
uint8_t v___x_1203_; uint8_t v___x_1204_; 
v___x_1203_ = lean_uint8_once(&l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__2, &l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__2_once, _init_l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__2);
v___x_1204_ = lean_uint8_dec_eq(v_c_1200_, v___x_1203_);
if (v___x_1204_ == 0)
{
lean_object* v___x_1206_; uint8_t v_isShared_1207_; uint8_t v_isSharedCheck_1216_; 
lean_inc_ref(v_array_1186_);
v_isSharedCheck_1216_ = !lean_is_exclusive(v_a_1185_);
if (v_isSharedCheck_1216_ == 0)
{
lean_object* v_unused_1217_; lean_object* v_unused_1218_; 
v_unused_1217_ = lean_ctor_get(v_a_1185_, 1);
lean_dec(v_unused_1217_);
v_unused_1218_ = lean_ctor_get(v_a_1185_, 0);
lean_dec(v_unused_1218_);
v___x_1206_ = v_a_1185_;
v_isShared_1207_ = v_isSharedCheck_1216_;
goto v_resetjp_1205_;
}
else
{
lean_dec(v_a_1185_);
v___x_1206_ = lean_box(0);
v_isShared_1207_ = v_isSharedCheck_1216_;
goto v_resetjp_1205_;
}
v_resetjp_1205_:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v_it_x27_1211_; 
v___x_1208_ = lean_unsigned_to_nat(1u);
v___x_1209_ = lean_nat_add(v_idx_1187_, v___x_1208_);
lean_dec(v_idx_1187_);
if (v_isShared_1207_ == 0)
{
lean_ctor_set(v___x_1206_, 1, v___x_1209_);
v_it_x27_1211_ = v___x_1206_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v_array_1186_);
lean_ctor_set(v_reuseFailAlloc_1215_, 1, v___x_1209_);
v_it_x27_1211_ = v_reuseFailAlloc_1215_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1212_ = lean_box(v_c_1200_);
v___x_1213_ = lean_array_push(v_acc_1184_, v___x_1212_);
v_acc_1184_ = v___x_1213_;
v_a_1185_ = v_it_x27_1211_;
goto _start;
}
}
}
else
{
goto v___jp_1195_;
}
}
else
{
goto v___jp_1195_;
}
}
v___jp_1188_:
{
uint8_t v___x_1192_; 
v___x_1192_ = lean_nat_dec_eq(v_idx_1187_, v_idx_1190_);
lean_dec(v_idx_1190_);
lean_dec(v_idx_1187_);
if (v___x_1192_ == 0)
{
lean_object* v___x_1193_; 
lean_dec_ref(v_acc_1184_);
lean_inc(v_err_1191_);
v___x_1193_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1193_, 0, v_pos_1189_);
lean_ctor_set(v___x_1193_, 1, v_err_1191_);
return v___x_1193_;
}
else
{
lean_object* v___x_1194_; 
v___x_1194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1194_, 0, v_pos_1189_);
lean_ctor_set(v___x_1194_, 1, v_acc_1184_);
return v___x_1194_;
}
}
v___jp_1195_:
{
lean_object* v___x_1196_; 
v___x_1196_ = ((lean_object*)(l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__1));
lean_inc(v_idx_1187_);
v_pos_1189_ = v_a_1185_;
v_idx_1190_ = v_idx_1187_;
v_err_1191_ = v___x_1196_;
goto v___jp_1188_;
}
}
}
static uint8_t _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__0(void){
_start:
{
uint32_t v___x_1219_; uint8_t v___x_1220_; 
v___x_1219_ = 99;
v___x_1220_ = lean_uint32_to_uint8(v___x_1219_);
return v___x_1220_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go(lean_object* v_actions_1223_, lean_object* v_a_1224_){
_start:
{
lean_object* v_pos_1226_; lean_object* v_array_1227_; lean_object* v_idx_1228_; lean_object* v_pos_1234_; lean_object* v___y_1238_; lean_object* v_array_1249_; lean_object* v_idx_1250_; lean_object* v___x_1251_; uint8_t v___x_1252_; 
v_array_1249_ = lean_ctor_get(v_a_1224_, 0);
v_idx_1250_ = lean_ctor_get(v_a_1224_, 1);
v___x_1251_ = lean_byte_array_size(v_array_1249_);
v___x_1252_ = lean_nat_dec_lt(v_idx_1250_, v___x_1251_);
if (v___x_1252_ == 0)
{
lean_object* v___x_1253_; lean_object* v___x_1254_; 
lean_dec_ref(v_actions_1223_);
v___x_1253_ = lean_box(0);
v___x_1254_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1254_, 0, v_a_1224_);
lean_ctor_set(v___x_1254_, 1, v___x_1253_);
return v___x_1254_;
}
else
{
uint8_t v___x_1255_; uint8_t v___x_1256_; uint8_t v___x_1257_; 
v___x_1255_ = lean_byte_array_fget(v_array_1249_, v_idx_1250_);
v___x_1256_ = lean_uint8_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__0);
v___x_1257_ = lean_uint8_dec_eq(v___x_1255_, v___x_1256_);
if (v___x_1257_ == 0)
{
lean_object* v___x_1258_; 
v___x_1258_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseAction(v_a_1224_);
if (lean_obj_tag(v___x_1258_) == 0)
{
lean_object* v_pos_1259_; lean_object* v_res_1260_; lean_object* v___x_1262_; uint8_t v_isShared_1263_; uint8_t v_isSharedCheck_1321_; 
v_pos_1259_ = lean_ctor_get(v___x_1258_, 0);
v_res_1260_ = lean_ctor_get(v___x_1258_, 1);
v_isSharedCheck_1321_ = !lean_is_exclusive(v___x_1258_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1262_ = v___x_1258_;
v_isShared_1263_ = v_isSharedCheck_1321_;
goto v_resetjp_1261_;
}
else
{
lean_inc(v_res_1260_);
lean_inc(v_pos_1259_);
lean_dec(v___x_1258_);
v___x_1262_ = lean_box(0);
v_isShared_1263_ = v_isSharedCheck_1321_;
goto v_resetjp_1261_;
}
v_resetjp_1261_:
{
lean_object* v_pos_1265_; lean_object* v_array_1266_; lean_object* v_idx_1267_; lean_object* v_pos_1276_; lean_object* v___y_1280_; lean_object* v_array_1291_; lean_object* v_idx_1292_; lean_object* v___y_1294_; lean_object* v_pos_1295_; lean_object* v_idx_1296_; lean_object* v___x_1301_; uint8_t v___x_1302_; 
v_array_1291_ = lean_ctor_get(v_pos_1259_, 0);
v_idx_1292_ = lean_ctor_get(v_pos_1259_, 1);
lean_inc(v_idx_1292_);
v___x_1301_ = lean_byte_array_size(v_array_1291_);
v___x_1302_ = lean_nat_dec_lt(v_idx_1292_, v___x_1301_);
if (v___x_1302_ == 0)
{
lean_object* v___x_1303_; lean_object* v___x_1304_; 
v___x_1303_ = lean_box(0);
lean_inc(v_pos_1259_);
v___x_1304_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1304_, 0, v_pos_1259_);
lean_ctor_set(v___x_1304_, 1, v___x_1303_);
lean_inc(v_idx_1292_);
v___y_1294_ = v___x_1304_;
v_pos_1295_ = v_pos_1259_;
v_idx_1296_ = v_idx_1292_;
goto v___jp_1293_;
}
else
{
uint8_t v___x_1305_; uint8_t v_got_1306_; uint8_t v___x_1307_; 
v___x_1305_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2);
v_got_1306_ = lean_byte_array_fget(v_array_1291_, v_idx_1292_);
v___x_1307_ = lean_uint8_dec_eq(v_got_1306_, v___x_1305_);
if (v___x_1307_ == 0)
{
lean_object* v___x_1308_; lean_object* v___x_1309_; 
v___x_1308_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9);
lean_inc(v_pos_1259_);
v___x_1309_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1309_, 0, v_pos_1259_);
lean_ctor_set(v___x_1309_, 1, v___x_1308_);
lean_inc(v_idx_1292_);
v___y_1294_ = v___x_1309_;
v_pos_1295_ = v_pos_1259_;
v_idx_1296_ = v_idx_1292_;
goto v___jp_1293_;
}
else
{
lean_object* v___x_1311_; uint8_t v_isShared_1312_; uint8_t v_isSharedCheck_1318_; 
lean_inc_ref(v_array_1291_);
v_isSharedCheck_1318_ = !lean_is_exclusive(v_pos_1259_);
if (v_isSharedCheck_1318_ == 0)
{
lean_object* v_unused_1319_; lean_object* v_unused_1320_; 
v_unused_1319_ = lean_ctor_get(v_pos_1259_, 1);
lean_dec(v_unused_1319_);
v_unused_1320_ = lean_ctor_get(v_pos_1259_, 0);
lean_dec(v_unused_1320_);
v___x_1311_ = v_pos_1259_;
v_isShared_1312_ = v_isSharedCheck_1318_;
goto v_resetjp_1310_;
}
else
{
lean_dec(v_pos_1259_);
v___x_1311_ = lean_box(0);
v_isShared_1312_ = v_isSharedCheck_1318_;
goto v_resetjp_1310_;
}
v_resetjp_1310_:
{
lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1316_; 
v___x_1313_ = lean_unsigned_to_nat(1u);
v___x_1314_ = lean_nat_add(v_idx_1292_, v___x_1313_);
lean_dec(v_idx_1292_);
lean_inc(v___x_1314_);
lean_inc_ref(v_array_1291_);
if (v_isShared_1312_ == 0)
{
lean_ctor_set(v___x_1311_, 1, v___x_1314_);
v___x_1316_ = v___x_1311_;
goto v_reusejp_1315_;
}
else
{
lean_object* v_reuseFailAlloc_1317_; 
v_reuseFailAlloc_1317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1317_, 0, v_array_1291_);
lean_ctor_set(v_reuseFailAlloc_1317_, 1, v___x_1314_);
v___x_1316_ = v_reuseFailAlloc_1317_;
goto v_reusejp_1315_;
}
v_reusejp_1315_:
{
v_pos_1265_ = v___x_1316_;
v_array_1266_ = v_array_1291_;
v_idx_1267_ = v___x_1314_;
goto v___jp_1264_;
}
}
}
}
v___jp_1264_:
{
lean_object* v___x_1268_; lean_object* v___x_1269_; uint8_t v___x_1270_; 
v___x_1268_ = lean_array_push(v_actions_1223_, v_res_1260_);
v___x_1269_ = lean_byte_array_size(v_array_1266_);
lean_dec_ref(v_array_1266_);
v___x_1270_ = lean_nat_dec_lt(v_idx_1267_, v___x_1269_);
lean_dec(v_idx_1267_);
if (v___x_1270_ == 0)
{
lean_object* v___x_1272_; 
if (v_isShared_1263_ == 0)
{
lean_ctor_set(v___x_1262_, 1, v___x_1268_);
lean_ctor_set(v___x_1262_, 0, v_pos_1265_);
v___x_1272_ = v___x_1262_;
goto v_reusejp_1271_;
}
else
{
lean_object* v_reuseFailAlloc_1273_; 
v_reuseFailAlloc_1273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1273_, 0, v_pos_1265_);
lean_ctor_set(v_reuseFailAlloc_1273_, 1, v___x_1268_);
v___x_1272_ = v_reuseFailAlloc_1273_;
goto v_reusejp_1271_;
}
v_reusejp_1271_:
{
return v___x_1272_;
}
}
else
{
lean_del_object(v___x_1262_);
v_actions_1223_ = v___x_1268_;
v_a_1224_ = v_pos_1265_;
goto _start;
}
}
v___jp_1275_:
{
lean_object* v_array_1277_; lean_object* v_idx_1278_; 
v_array_1277_ = lean_ctor_get(v_pos_1276_, 0);
lean_inc_ref(v_array_1277_);
v_idx_1278_ = lean_ctor_get(v_pos_1276_, 1);
lean_inc(v_idx_1278_);
v_pos_1265_ = v_pos_1276_;
v_array_1266_ = v_array_1277_;
v_idx_1267_ = v_idx_1278_;
goto v___jp_1264_;
}
v___jp_1279_:
{
if (lean_obj_tag(v___y_1280_) == 0)
{
lean_object* v_pos_1281_; 
v_pos_1281_ = lean_ctor_get(v___y_1280_, 0);
lean_inc(v_pos_1281_);
lean_dec_ref_known(v___y_1280_, 2);
v_pos_1276_ = v_pos_1281_;
goto v___jp_1275_;
}
else
{
lean_object* v_pos_1282_; lean_object* v_err_1283_; lean_object* v___x_1285_; uint8_t v_isShared_1286_; uint8_t v_isSharedCheck_1290_; 
lean_del_object(v___x_1262_);
lean_dec(v_res_1260_);
lean_dec_ref(v_actions_1223_);
v_pos_1282_ = lean_ctor_get(v___y_1280_, 0);
v_err_1283_ = lean_ctor_get(v___y_1280_, 1);
v_isSharedCheck_1290_ = !lean_is_exclusive(v___y_1280_);
if (v_isSharedCheck_1290_ == 0)
{
v___x_1285_ = v___y_1280_;
v_isShared_1286_ = v_isSharedCheck_1290_;
goto v_resetjp_1284_;
}
else
{
lean_inc(v_err_1283_);
lean_inc(v_pos_1282_);
lean_dec(v___y_1280_);
v___x_1285_ = lean_box(0);
v_isShared_1286_ = v_isSharedCheck_1290_;
goto v_resetjp_1284_;
}
v_resetjp_1284_:
{
lean_object* v___x_1288_; 
if (v_isShared_1286_ == 0)
{
v___x_1288_ = v___x_1285_;
goto v_reusejp_1287_;
}
else
{
lean_object* v_reuseFailAlloc_1289_; 
v_reuseFailAlloc_1289_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1289_, 0, v_pos_1282_);
lean_ctor_set(v_reuseFailAlloc_1289_, 1, v_err_1283_);
v___x_1288_ = v_reuseFailAlloc_1289_;
goto v_reusejp_1287_;
}
v_reusejp_1287_:
{
return v___x_1288_;
}
}
}
}
v___jp_1293_:
{
uint8_t v___x_1297_; 
v___x_1297_ = lean_nat_dec_eq(v_idx_1292_, v_idx_1296_);
lean_dec(v_idx_1296_);
lean_dec(v_idx_1292_);
if (v___x_1297_ == 0)
{
lean_dec_ref(v_pos_1295_);
v___y_1280_ = v___y_1294_;
goto v___jp_1279_;
}
else
{
lean_object* v_utf8_1298_; lean_object* v___x_1299_; 
lean_dec_ref(v___y_1294_);
v_utf8_1298_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1);
v___x_1299_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_1298_, v_pos_1295_);
if (lean_obj_tag(v___x_1299_) == 0)
{
lean_object* v_pos_1300_; 
v_pos_1300_ = lean_ctor_get(v___x_1299_, 0);
lean_inc(v_pos_1300_);
lean_dec_ref_known(v___x_1299_, 2);
v_pos_1276_ = v_pos_1300_;
goto v___jp_1275_;
}
else
{
v___y_1280_ = v___x_1299_;
goto v___jp_1279_;
}
}
}
}
}
else
{
lean_object* v_pos_1322_; lean_object* v_err_1323_; lean_object* v___x_1325_; uint8_t v_isShared_1326_; uint8_t v_isSharedCheck_1330_; 
lean_dec_ref(v_actions_1223_);
v_pos_1322_ = lean_ctor_get(v___x_1258_, 0);
v_err_1323_ = lean_ctor_get(v___x_1258_, 1);
v_isSharedCheck_1330_ = !lean_is_exclusive(v___x_1258_);
if (v_isSharedCheck_1330_ == 0)
{
v___x_1325_ = v___x_1258_;
v_isShared_1326_ = v_isSharedCheck_1330_;
goto v_resetjp_1324_;
}
else
{
lean_inc(v_err_1323_);
lean_inc(v_pos_1322_);
lean_dec(v___x_1258_);
v___x_1325_ = lean_box(0);
v_isShared_1326_ = v_isSharedCheck_1330_;
goto v_resetjp_1324_;
}
v_resetjp_1324_:
{
lean_object* v___x_1328_; 
if (v_isShared_1326_ == 0)
{
v___x_1328_ = v___x_1325_;
goto v_reusejp_1327_;
}
else
{
lean_object* v_reuseFailAlloc_1329_; 
v_reuseFailAlloc_1329_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1329_, 0, v_pos_1322_);
lean_ctor_set(v_reuseFailAlloc_1329_, 1, v_err_1323_);
v___x_1328_ = v_reuseFailAlloc_1329_;
goto v_reusejp_1327_;
}
v_reusejp_1327_:
{
return v___x_1328_;
}
}
}
}
else
{
lean_object* v___x_1331_; lean_object* v___x_1332_; 
v___x_1331_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__1));
v___x_1332_ = l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0(v___x_1331_, v_a_1224_);
if (lean_obj_tag(v___x_1332_) == 0)
{
lean_object* v_pos_1333_; lean_object* v___x_1335_; uint8_t v_isShared_1336_; uint8_t v_isSharedCheck_1371_; 
v_pos_1333_ = lean_ctor_get(v___x_1332_, 0);
v_isSharedCheck_1371_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1371_ == 0)
{
lean_object* v_unused_1372_; 
v_unused_1372_ = lean_ctor_get(v___x_1332_, 1);
lean_dec(v_unused_1372_);
v___x_1335_ = v___x_1332_;
v_isShared_1336_ = v_isSharedCheck_1371_;
goto v_resetjp_1334_;
}
else
{
lean_inc(v_pos_1333_);
lean_dec(v___x_1332_);
v___x_1335_ = lean_box(0);
v_isShared_1336_ = v_isSharedCheck_1371_;
goto v_resetjp_1334_;
}
v_resetjp_1334_:
{
lean_object* v_array_1337_; lean_object* v_idx_1338_; lean_object* v___y_1340_; lean_object* v_pos_1341_; lean_object* v_idx_1342_; lean_object* v___x_1347_; uint8_t v___x_1348_; 
v_array_1337_ = lean_ctor_get(v_pos_1333_, 0);
v_idx_1338_ = lean_ctor_get(v_pos_1333_, 1);
lean_inc(v_idx_1338_);
v___x_1347_ = lean_byte_array_size(v_array_1337_);
v___x_1348_ = lean_nat_dec_lt(v_idx_1338_, v___x_1347_);
if (v___x_1348_ == 0)
{
lean_object* v___x_1349_; lean_object* v___x_1351_; 
v___x_1349_ = lean_box(0);
lean_inc(v_pos_1333_);
if (v_isShared_1336_ == 0)
{
lean_ctor_set_tag(v___x_1335_, 1);
lean_ctor_set(v___x_1335_, 1, v___x_1349_);
v___x_1351_ = v___x_1335_;
goto v_reusejp_1350_;
}
else
{
lean_object* v_reuseFailAlloc_1352_; 
v_reuseFailAlloc_1352_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1352_, 0, v_pos_1333_);
lean_ctor_set(v_reuseFailAlloc_1352_, 1, v___x_1349_);
v___x_1351_ = v_reuseFailAlloc_1352_;
goto v_reusejp_1350_;
}
v_reusejp_1350_:
{
lean_inc(v_idx_1338_);
v___y_1340_ = v___x_1351_;
v_pos_1341_ = v_pos_1333_;
v_idx_1342_ = v_idx_1338_;
goto v___jp_1339_;
}
}
else
{
uint8_t v___x_1353_; uint8_t v_got_1354_; uint8_t v___x_1355_; 
v___x_1353_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2);
v_got_1354_ = lean_byte_array_fget(v_array_1337_, v_idx_1338_);
v___x_1355_ = lean_uint8_dec_eq(v_got_1354_, v___x_1353_);
if (v___x_1355_ == 0)
{
lean_object* v___x_1356_; lean_object* v___x_1358_; 
v___x_1356_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__9);
lean_inc(v_pos_1333_);
if (v_isShared_1336_ == 0)
{
lean_ctor_set_tag(v___x_1335_, 1);
lean_ctor_set(v___x_1335_, 1, v___x_1356_);
v___x_1358_ = v___x_1335_;
goto v_reusejp_1357_;
}
else
{
lean_object* v_reuseFailAlloc_1359_; 
v_reuseFailAlloc_1359_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1359_, 0, v_pos_1333_);
lean_ctor_set(v_reuseFailAlloc_1359_, 1, v___x_1356_);
v___x_1358_ = v_reuseFailAlloc_1359_;
goto v_reusejp_1357_;
}
v_reusejp_1357_:
{
lean_inc(v_idx_1338_);
v___y_1340_ = v___x_1358_;
v_pos_1341_ = v_pos_1333_;
v_idx_1342_ = v_idx_1338_;
goto v___jp_1339_;
}
}
else
{
lean_object* v___x_1361_; uint8_t v_isShared_1362_; uint8_t v_isSharedCheck_1368_; 
lean_inc_ref(v_array_1337_);
lean_del_object(v___x_1335_);
v_isSharedCheck_1368_ = !lean_is_exclusive(v_pos_1333_);
if (v_isSharedCheck_1368_ == 0)
{
lean_object* v_unused_1369_; lean_object* v_unused_1370_; 
v_unused_1369_ = lean_ctor_get(v_pos_1333_, 1);
lean_dec(v_unused_1369_);
v_unused_1370_ = lean_ctor_get(v_pos_1333_, 0);
lean_dec(v_unused_1370_);
v___x_1361_ = v_pos_1333_;
v_isShared_1362_ = v_isSharedCheck_1368_;
goto v_resetjp_1360_;
}
else
{
lean_dec(v_pos_1333_);
v___x_1361_ = lean_box(0);
v_isShared_1362_ = v_isSharedCheck_1368_;
goto v_resetjp_1360_;
}
v_resetjp_1360_:
{
lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1366_; 
v___x_1363_ = lean_unsigned_to_nat(1u);
v___x_1364_ = lean_nat_add(v_idx_1338_, v___x_1363_);
lean_dec(v_idx_1338_);
lean_inc(v___x_1364_);
lean_inc_ref(v_array_1337_);
if (v_isShared_1362_ == 0)
{
lean_ctor_set(v___x_1361_, 1, v___x_1364_);
v___x_1366_ = v___x_1361_;
goto v_reusejp_1365_;
}
else
{
lean_object* v_reuseFailAlloc_1367_; 
v_reuseFailAlloc_1367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1367_, 0, v_array_1337_);
lean_ctor_set(v_reuseFailAlloc_1367_, 1, v___x_1364_);
v___x_1366_ = v_reuseFailAlloc_1367_;
goto v_reusejp_1365_;
}
v_reusejp_1365_:
{
v_pos_1226_ = v___x_1366_;
v_array_1227_ = v_array_1337_;
v_idx_1228_ = v___x_1364_;
goto v___jp_1225_;
}
}
}
}
v___jp_1339_:
{
uint8_t v___x_1343_; 
v___x_1343_ = lean_nat_dec_eq(v_idx_1338_, v_idx_1342_);
lean_dec(v_idx_1342_);
lean_dec(v_idx_1338_);
if (v___x_1343_ == 0)
{
lean_dec_ref(v_pos_1341_);
v___y_1238_ = v___y_1340_;
goto v___jp_1237_;
}
else
{
lean_object* v_utf8_1344_; lean_object* v___x_1345_; 
lean_dec_ref(v___y_1340_);
v_utf8_1344_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1);
v___x_1345_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_1344_, v_pos_1341_);
if (lean_obj_tag(v___x_1345_) == 0)
{
lean_object* v_pos_1346_; 
v_pos_1346_ = lean_ctor_get(v___x_1345_, 0);
lean_inc(v_pos_1346_);
lean_dec_ref_known(v___x_1345_, 2);
v_pos_1234_ = v_pos_1346_;
goto v___jp_1233_;
}
else
{
v___y_1238_ = v___x_1345_;
goto v___jp_1237_;
}
}
}
}
}
else
{
lean_object* v_pos_1373_; lean_object* v_err_1374_; lean_object* v___x_1376_; uint8_t v_isShared_1377_; uint8_t v_isSharedCheck_1381_; 
lean_dec_ref(v_actions_1223_);
v_pos_1373_ = lean_ctor_get(v___x_1332_, 0);
v_err_1374_ = lean_ctor_get(v___x_1332_, 1);
v_isSharedCheck_1381_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1381_ == 0)
{
v___x_1376_ = v___x_1332_;
v_isShared_1377_ = v_isSharedCheck_1381_;
goto v_resetjp_1375_;
}
else
{
lean_inc(v_err_1374_);
lean_inc(v_pos_1373_);
lean_dec(v___x_1332_);
v___x_1376_ = lean_box(0);
v_isShared_1377_ = v_isSharedCheck_1381_;
goto v_resetjp_1375_;
}
v_resetjp_1375_:
{
lean_object* v___x_1379_; 
if (v_isShared_1377_ == 0)
{
v___x_1379_ = v___x_1376_;
goto v_reusejp_1378_;
}
else
{
lean_object* v_reuseFailAlloc_1380_; 
v_reuseFailAlloc_1380_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1380_, 0, v_pos_1373_);
lean_ctor_set(v_reuseFailAlloc_1380_, 1, v_err_1374_);
v___x_1379_ = v_reuseFailAlloc_1380_;
goto v_reusejp_1378_;
}
v_reusejp_1378_:
{
return v___x_1379_;
}
}
}
}
}
v___jp_1225_:
{
lean_object* v___x_1229_; uint8_t v___x_1230_; 
v___x_1229_ = lean_byte_array_size(v_array_1227_);
lean_dec_ref(v_array_1227_);
v___x_1230_ = lean_nat_dec_lt(v_idx_1228_, v___x_1229_);
lean_dec(v_idx_1228_);
if (v___x_1230_ == 0)
{
lean_object* v___x_1231_; 
v___x_1231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1231_, 0, v_pos_1226_);
lean_ctor_set(v___x_1231_, 1, v_actions_1223_);
return v___x_1231_;
}
else
{
v_a_1224_ = v_pos_1226_;
goto _start;
}
}
v___jp_1233_:
{
lean_object* v_array_1235_; lean_object* v_idx_1236_; 
v_array_1235_ = lean_ctor_get(v_pos_1234_, 0);
lean_inc_ref(v_array_1235_);
v_idx_1236_ = lean_ctor_get(v_pos_1234_, 1);
lean_inc(v_idx_1236_);
v_pos_1226_ = v_pos_1234_;
v_array_1227_ = v_array_1235_;
v_idx_1228_ = v_idx_1236_;
goto v___jp_1225_;
}
v___jp_1237_:
{
if (lean_obj_tag(v___y_1238_) == 0)
{
lean_object* v_pos_1239_; 
v_pos_1239_ = lean_ctor_get(v___y_1238_, 0);
lean_inc(v_pos_1239_);
lean_dec_ref_known(v___y_1238_, 2);
v_pos_1234_ = v_pos_1239_;
goto v___jp_1233_;
}
else
{
lean_object* v_pos_1240_; lean_object* v_err_1241_; lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1248_; 
lean_dec_ref(v_actions_1223_);
v_pos_1240_ = lean_ctor_get(v___y_1238_, 0);
v_err_1241_ = lean_ctor_get(v___y_1238_, 1);
v_isSharedCheck_1248_ = !lean_is_exclusive(v___y_1238_);
if (v_isSharedCheck_1248_ == 0)
{
v___x_1243_ = v___y_1238_;
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
else
{
lean_inc(v_err_1241_);
lean_inc(v_pos_1240_);
lean_dec(v___y_1238_);
v___x_1243_ = lean_box(0);
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
v_resetjp_1242_:
{
lean_object* v___x_1246_; 
if (v_isShared_1244_ == 0)
{
v___x_1246_ = v___x_1243_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v_pos_1240_);
lean_ctor_set(v_reuseFailAlloc_1247_, 1, v_err_1241_);
v___x_1246_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
return v___x_1246_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions(lean_object* v_a_1384_){
_start:
{
lean_object* v___x_1385_; lean_object* v___x_1386_; 
v___x_1385_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions___closed__0));
v___x_1386_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go(v___x_1385_, v_a_1384_);
return v___x_1386_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero(lean_object* v_a_1390_){
_start:
{
lean_object* v_array_1391_; lean_object* v_idx_1392_; lean_object* v___x_1393_; uint8_t v___x_1394_; 
v_array_1391_ = lean_ctor_get(v_a_1390_, 0);
v_idx_1392_ = lean_ctor_get(v_a_1390_, 1);
v___x_1393_ = lean_byte_array_size(v_array_1391_);
v___x_1394_ = lean_nat_dec_lt(v_idx_1392_, v___x_1393_);
if (v___x_1394_ == 0)
{
lean_object* v___x_1395_; lean_object* v___x_1396_; 
v___x_1395_ = lean_box(0);
v___x_1396_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1396_, 0, v_a_1390_);
lean_ctor_set(v___x_1396_, 1, v___x_1395_);
return v___x_1396_;
}
else
{
uint8_t v___x_1397_; uint8_t v_got_1398_; uint8_t v___x_1399_; 
v___x_1397_ = 0;
v_got_1398_ = lean_byte_array_fget(v_array_1391_, v_idx_1392_);
v___x_1399_ = lean_uint8_dec_eq(v_got_1398_, v___x_1397_);
if (v___x_1399_ == 0)
{
lean_object* v___x_1400_; lean_object* v___x_1401_; 
v___x_1400_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1));
v___x_1401_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1401_, 0, v_a_1390_);
lean_ctor_set(v___x_1401_, 1, v___x_1400_);
return v___x_1401_;
}
else
{
lean_object* v___x_1403_; uint8_t v_isShared_1404_; uint8_t v_isSharedCheck_1412_; 
lean_inc(v_idx_1392_);
lean_inc_ref(v_array_1391_);
v_isSharedCheck_1412_ = !lean_is_exclusive(v_a_1390_);
if (v_isSharedCheck_1412_ == 0)
{
lean_object* v_unused_1413_; lean_object* v_unused_1414_; 
v_unused_1413_ = lean_ctor_get(v_a_1390_, 1);
lean_dec(v_unused_1413_);
v_unused_1414_ = lean_ctor_get(v_a_1390_, 0);
lean_dec(v_unused_1414_);
v___x_1403_ = v_a_1390_;
v_isShared_1404_ = v_isSharedCheck_1412_;
goto v_resetjp_1402_;
}
else
{
lean_dec(v_a_1390_);
v___x_1403_ = lean_box(0);
v_isShared_1404_ = v_isSharedCheck_1412_;
goto v_resetjp_1402_;
}
v_resetjp_1402_:
{
lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1408_; 
v___x_1405_ = lean_unsigned_to_nat(1u);
v___x_1406_ = lean_nat_add(v_idx_1392_, v___x_1405_);
lean_dec(v_idx_1392_);
if (v_isShared_1404_ == 0)
{
lean_ctor_set(v___x_1403_, 1, v___x_1406_);
v___x_1408_ = v___x_1403_;
goto v_reusejp_1407_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v_array_1391_);
lean_ctor_set(v_reuseFailAlloc_1411_, 1, v___x_1406_);
v___x_1408_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1407_;
}
v_reusejp_1407_:
{
lean_object* v___x_1409_; lean_object* v___x_1410_; 
v___x_1409_ = lean_box(0);
v___x_1410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1410_, 0, v___x_1408_);
lean_ctor_set(v___x_1410_, 1, v___x_1409_);
return v___x_1410_;
}
}
}
}
}
}
static uint8_t _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__2(void){
_start:
{
uint8_t v___x_1418_; uint8_t v___x_1419_; 
v___x_1418_ = 15;
v___x_1419_ = lean_uint8_complement(v___x_1418_);
return v___x_1419_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go(uint64_t v_uidx_1423_, uint64_t v_shift_1424_, lean_object* v_a_1425_){
_start:
{
lean_object* v_array_1426_; lean_object* v_idx_1427_; lean_object* v___x_1428_; uint8_t v___x_1429_; 
v_array_1426_ = lean_ctor_get(v_a_1425_, 0);
v_idx_1427_ = lean_ctor_get(v_a_1425_, 1);
v___x_1428_ = lean_byte_array_size(v_array_1426_);
v___x_1429_ = lean_nat_dec_lt(v_idx_1427_, v___x_1428_);
if (v___x_1429_ == 0)
{
lean_object* v___x_1430_; lean_object* v___x_1431_; 
v___x_1430_ = lean_box(0);
v___x_1431_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1431_, 0, v_a_1425_);
lean_ctor_set(v___x_1431_, 1, v___x_1430_);
return v___x_1431_;
}
else
{
lean_object* v___x_1433_; uint8_t v_isShared_1434_; uint8_t v_isSharedCheck_1477_; 
lean_inc(v_idx_1427_);
lean_inc_ref(v_array_1426_);
v_isSharedCheck_1477_ = !lean_is_exclusive(v_a_1425_);
if (v_isSharedCheck_1477_ == 0)
{
lean_object* v_unused_1478_; lean_object* v_unused_1479_; 
v_unused_1478_ = lean_ctor_get(v_a_1425_, 1);
lean_dec(v_unused_1478_);
v_unused_1479_ = lean_ctor_get(v_a_1425_, 0);
lean_dec(v_unused_1479_);
v___x_1433_ = v_a_1425_;
v_isShared_1434_ = v_isSharedCheck_1477_;
goto v_resetjp_1432_;
}
else
{
lean_dec(v_a_1425_);
v___x_1433_ = lean_box(0);
v_isShared_1434_ = v_isSharedCheck_1477_;
goto v_resetjp_1432_;
}
v_resetjp_1432_:
{
uint8_t v_c_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v_it_x27_1439_; 
v_c_1435_ = lean_byte_array_fget(v_array_1426_, v_idx_1427_);
v___x_1436_ = lean_unsigned_to_nat(1u);
v___x_1437_ = lean_nat_add(v_idx_1427_, v___x_1436_);
lean_dec(v_idx_1427_);
if (v_isShared_1434_ == 0)
{
lean_ctor_set(v___x_1433_, 1, v___x_1437_);
v_it_x27_1439_ = v___x_1433_;
goto v_reusejp_1438_;
}
else
{
lean_object* v_reuseFailAlloc_1476_; 
v_reuseFailAlloc_1476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1476_, 0, v_array_1426_);
lean_ctor_set(v_reuseFailAlloc_1476_, 1, v___x_1437_);
v_it_x27_1439_ = v_reuseFailAlloc_1476_;
goto v_reusejp_1438_;
}
v_reusejp_1438_:
{
uint64_t v___x_1468_; uint8_t v___x_1469_; 
v___x_1468_ = 28ULL;
v___x_1469_ = lean_uint64_dec_eq(v_shift_1424_, v___x_1468_);
if (v___x_1469_ == 0)
{
goto v___jp_1440_;
}
else
{
uint8_t v___x_1470_; uint8_t v___x_1471_; uint8_t v___x_1472_; uint8_t v___x_1473_; 
v___x_1470_ = lean_uint8_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__2, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__2_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__2);
v___x_1471_ = lean_uint8_land(v_c_1435_, v___x_1470_);
v___x_1472_ = 0;
v___x_1473_ = lean_uint8_dec_eq(v___x_1471_, v___x_1472_);
if (v___x_1473_ == 0)
{
lean_object* v___x_1474_; lean_object* v___x_1475_; 
v___x_1474_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__4));
v___x_1475_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1475_, 0, v_it_x27_1439_);
lean_ctor_set(v___x_1475_, 1, v___x_1474_);
return v___x_1475_;
}
else
{
goto v___jp_1440_;
}
}
v___jp_1440_:
{
uint8_t v___x_1441_; uint8_t v___x_1442_; 
v___x_1441_ = 0;
v___x_1442_ = lean_uint8_dec_eq(v_c_1435_, v___x_1441_);
if (v___x_1442_ == 0)
{
uint8_t v___x_1443_; uint8_t v___x_1444_; uint64_t v___x_1445_; uint64_t v___x_1446_; uint64_t v___x_1447_; uint8_t v___x_1448_; uint8_t v___x_1449_; uint8_t v___x_1450_; 
v___x_1443_ = 127;
v___x_1444_ = lean_uint8_land(v_c_1435_, v___x_1443_);
v___x_1445_ = lean_uint8_to_uint64(v___x_1444_);
v___x_1446_ = lean_uint64_shift_left(v___x_1445_, v_shift_1424_);
v___x_1447_ = lean_uint64_lor(v_uidx_1423_, v___x_1446_);
v___x_1448_ = 128;
v___x_1449_ = lean_uint8_land(v_c_1435_, v___x_1448_);
v___x_1450_ = lean_uint8_dec_eq(v___x_1449_, v___x_1441_);
if (v___x_1450_ == 0)
{
uint64_t v___x_1451_; uint64_t v___x_1452_; 
v___x_1451_ = 7ULL;
v___x_1452_ = lean_uint64_add(v_shift_1424_, v___x_1451_);
v_uidx_1423_ = v___x_1447_;
v_shift_1424_ = v___x_1452_;
v_a_1425_ = v_it_x27_1439_;
goto _start;
}
else
{
uint64_t v___x_1454_; uint64_t v___x_1455_; uint64_t v___x_1456_; uint64_t v___x_1457_; uint8_t v___x_1458_; 
v___x_1454_ = 1ULL;
v___x_1455_ = lean_uint64_shift_right(v___x_1447_, v___x_1454_);
v___x_1456_ = lean_uint64_land(v___x_1454_, v___x_1447_);
v___x_1457_ = 0ULL;
v___x_1458_ = lean_uint64_dec_eq(v___x_1456_, v___x_1457_);
if (v___x_1458_ == 0)
{
lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; 
v___x_1459_ = lean_uint64_to_nat(v___x_1455_);
v___x_1460_ = lean_nat_to_int(v___x_1459_);
v___x_1461_ = lean_int_neg(v___x_1460_);
lean_dec(v___x_1460_);
v___x_1462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1462_, 0, v_it_x27_1439_);
lean_ctor_set(v___x_1462_, 1, v___x_1461_);
return v___x_1462_;
}
else
{
lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; 
v___x_1463_ = lean_uint64_to_nat(v___x_1455_);
v___x_1464_ = lean_nat_to_int(v___x_1463_);
v___x_1465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1465_, 0, v_it_x27_1439_);
lean_ctor_set(v___x_1465_, 1, v___x_1464_);
return v___x_1465_;
}
}
}
else
{
lean_object* v___x_1466_; lean_object* v___x_1467_; 
v___x_1466_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__1));
v___x_1467_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1467_, 0, v_it_x27_1439_);
lean_ctor_set(v___x_1467_, 1, v___x_1466_);
return v___x_1467_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___boxed(lean_object* v_uidx_1480_, lean_object* v_shift_1481_, lean_object* v_a_1482_){
_start:
{
uint64_t v_uidx_boxed_1483_; uint64_t v_shift_boxed_1484_; lean_object* v_res_1485_; 
v_uidx_boxed_1483_ = lean_unbox_uint64(v_uidx_1480_);
lean_dec_ref(v_uidx_1480_);
v_shift_boxed_1484_ = lean_unbox_uint64(v_shift_1481_);
lean_dec_ref(v_shift_1481_);
v_res_1485_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go(v_uidx_boxed_1483_, v_shift_boxed_1484_, v_a_1482_);
return v_res_1485_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(lean_object* v_a_1486_){
_start:
{
uint64_t v___x_1487_; lean_object* v___x_1488_; 
v___x_1487_ = 0ULL;
v___x_1488_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go(v___x_1487_, v___x_1487_, v_a_1486_);
return v___x_1488_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg(lean_object* v_a_1492_){
_start:
{
lean_object* v___x_1493_; 
v___x_1493_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_1492_);
if (lean_obj_tag(v___x_1493_) == 0)
{
lean_object* v_pos_1494_; lean_object* v_res_1495_; lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1509_; 
v_pos_1494_ = lean_ctor_get(v___x_1493_, 0);
v_res_1495_ = lean_ctor_get(v___x_1493_, 1);
v_isSharedCheck_1509_ = !lean_is_exclusive(v___x_1493_);
if (v_isSharedCheck_1509_ == 0)
{
v___x_1497_ = v___x_1493_;
v_isShared_1498_ = v_isSharedCheck_1509_;
goto v_resetjp_1496_;
}
else
{
lean_inc(v_res_1495_);
lean_inc(v_pos_1494_);
lean_dec(v___x_1493_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1509_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
lean_object* v___x_1499_; uint8_t v___x_1500_; 
v___x_1499_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_1500_ = lean_int_dec_lt(v_res_1495_, v___x_1499_);
if (v___x_1500_ == 0)
{
lean_object* v___x_1501_; lean_object* v___x_1503_; 
lean_dec(v_res_1495_);
v___x_1501_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__1));
if (v_isShared_1498_ == 0)
{
lean_ctor_set_tag(v___x_1497_, 1);
lean_ctor_set(v___x_1497_, 1, v___x_1501_);
v___x_1503_ = v___x_1497_;
goto v_reusejp_1502_;
}
else
{
lean_object* v_reuseFailAlloc_1504_; 
v_reuseFailAlloc_1504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1504_, 0, v_pos_1494_);
lean_ctor_set(v_reuseFailAlloc_1504_, 1, v___x_1501_);
v___x_1503_ = v_reuseFailAlloc_1504_;
goto v_reusejp_1502_;
}
v_reusejp_1502_:
{
return v___x_1503_;
}
}
else
{
lean_object* v___x_1505_; lean_object* v___x_1507_; 
v___x_1505_ = lean_nat_abs(v_res_1495_);
lean_dec(v_res_1495_);
if (v_isShared_1498_ == 0)
{
lean_ctor_set(v___x_1497_, 1, v___x_1505_);
v___x_1507_ = v___x_1497_;
goto v_reusejp_1506_;
}
else
{
lean_object* v_reuseFailAlloc_1508_; 
v_reuseFailAlloc_1508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1508_, 0, v_pos_1494_);
lean_ctor_set(v_reuseFailAlloc_1508_, 1, v___x_1505_);
v___x_1507_ = v_reuseFailAlloc_1508_;
goto v_reusejp_1506_;
}
v_reusejp_1506_:
{
return v___x_1507_;
}
}
}
}
else
{
lean_object* v_pos_1510_; lean_object* v_err_1511_; lean_object* v___x_1513_; uint8_t v_isShared_1514_; uint8_t v_isSharedCheck_1518_; 
v_pos_1510_ = lean_ctor_get(v___x_1493_, 0);
v_err_1511_ = lean_ctor_get(v___x_1493_, 1);
v_isSharedCheck_1518_ = !lean_is_exclusive(v___x_1493_);
if (v_isSharedCheck_1518_ == 0)
{
v___x_1513_ = v___x_1493_;
v_isShared_1514_ = v_isSharedCheck_1518_;
goto v_resetjp_1512_;
}
else
{
lean_inc(v_err_1511_);
lean_inc(v_pos_1510_);
lean_dec(v___x_1493_);
v___x_1513_ = lean_box(0);
v_isShared_1514_ = v_isSharedCheck_1518_;
goto v_resetjp_1512_;
}
v_resetjp_1512_:
{
lean_object* v___x_1516_; 
if (v_isShared_1514_ == 0)
{
v___x_1516_ = v___x_1513_;
goto v_reusejp_1515_;
}
else
{
lean_object* v_reuseFailAlloc_1517_; 
v_reuseFailAlloc_1517_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1517_, 0, v_pos_1510_);
lean_ctor_set(v_reuseFailAlloc_1517_, 1, v_err_1511_);
v___x_1516_ = v_reuseFailAlloc_1517_;
goto v_reusejp_1515_;
}
v_reusejp_1515_:
{
return v___x_1516_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos(lean_object* v_a_1522_){
_start:
{
lean_object* v___x_1523_; 
v___x_1523_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_1522_);
if (lean_obj_tag(v___x_1523_) == 0)
{
lean_object* v_pos_1524_; lean_object* v_res_1525_; lean_object* v___x_1527_; uint8_t v_isShared_1528_; uint8_t v_isSharedCheck_1539_; 
v_pos_1524_ = lean_ctor_get(v___x_1523_, 0);
v_res_1525_ = lean_ctor_get(v___x_1523_, 1);
v_isSharedCheck_1539_ = !lean_is_exclusive(v___x_1523_);
if (v_isSharedCheck_1539_ == 0)
{
v___x_1527_ = v___x_1523_;
v_isShared_1528_ = v_isSharedCheck_1539_;
goto v_resetjp_1526_;
}
else
{
lean_inc(v_res_1525_);
lean_inc(v_pos_1524_);
lean_dec(v___x_1523_);
v___x_1527_ = lean_box(0);
v_isShared_1528_ = v_isSharedCheck_1539_;
goto v_resetjp_1526_;
}
v_resetjp_1526_:
{
lean_object* v___x_1529_; uint8_t v___x_1530_; 
v___x_1529_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_1530_ = lean_int_dec_lt(v___x_1529_, v_res_1525_);
if (v___x_1530_ == 0)
{
lean_object* v___x_1531_; lean_object* v___x_1533_; 
lean_dec(v_res_1525_);
v___x_1531_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1));
if (v_isShared_1528_ == 0)
{
lean_ctor_set_tag(v___x_1527_, 1);
lean_ctor_set(v___x_1527_, 1, v___x_1531_);
v___x_1533_ = v___x_1527_;
goto v_reusejp_1532_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v_pos_1524_);
lean_ctor_set(v_reuseFailAlloc_1534_, 1, v___x_1531_);
v___x_1533_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1532_;
}
v_reusejp_1532_:
{
return v___x_1533_;
}
}
else
{
lean_object* v___x_1535_; lean_object* v___x_1537_; 
v___x_1535_ = lean_nat_abs(v_res_1525_);
lean_dec(v_res_1525_);
if (v_isShared_1528_ == 0)
{
lean_ctor_set(v___x_1527_, 1, v___x_1535_);
v___x_1537_ = v___x_1527_;
goto v_reusejp_1536_;
}
else
{
lean_object* v_reuseFailAlloc_1538_; 
v_reuseFailAlloc_1538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1538_, 0, v_pos_1524_);
lean_ctor_set(v_reuseFailAlloc_1538_, 1, v___x_1535_);
v___x_1537_ = v_reuseFailAlloc_1538_;
goto v_reusejp_1536_;
}
v_reusejp_1536_:
{
return v___x_1537_;
}
}
}
}
else
{
lean_object* v_pos_1540_; lean_object* v_err_1541_; lean_object* v___x_1543_; uint8_t v_isShared_1544_; uint8_t v_isSharedCheck_1548_; 
v_pos_1540_ = lean_ctor_get(v___x_1523_, 0);
v_err_1541_ = lean_ctor_get(v___x_1523_, 1);
v_isSharedCheck_1548_ = !lean_is_exclusive(v___x_1523_);
if (v_isSharedCheck_1548_ == 0)
{
v___x_1543_ = v___x_1523_;
v_isShared_1544_ = v_isSharedCheck_1548_;
goto v_resetjp_1542_;
}
else
{
lean_inc(v_err_1541_);
lean_inc(v_pos_1540_);
lean_dec(v___x_1523_);
v___x_1543_ = lean_box(0);
v_isShared_1544_ = v_isSharedCheck_1548_;
goto v_resetjp_1542_;
}
v_resetjp_1542_:
{
lean_object* v___x_1546_; 
if (v_isShared_1544_ == 0)
{
v___x_1546_ = v___x_1543_;
goto v_reusejp_1545_;
}
else
{
lean_object* v_reuseFailAlloc_1547_; 
v_reuseFailAlloc_1547_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1547_, 0, v_pos_1540_);
lean_ctor_set(v_reuseFailAlloc_1547_, 1, v_err_1541_);
v___x_1546_ = v_reuseFailAlloc_1547_;
goto v_reusejp_1545_;
}
v_reusejp_1545_:
{
return v___x_1546_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseId(lean_object* v_a_1549_){
_start:
{
lean_object* v___x_1550_; 
v___x_1550_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_1549_);
if (lean_obj_tag(v___x_1550_) == 0)
{
lean_object* v_pos_1551_; lean_object* v_res_1552_; lean_object* v___x_1554_; uint8_t v_isShared_1555_; uint8_t v_isSharedCheck_1566_; 
v_pos_1551_ = lean_ctor_get(v___x_1550_, 0);
v_res_1552_ = lean_ctor_get(v___x_1550_, 1);
v_isSharedCheck_1566_ = !lean_is_exclusive(v___x_1550_);
if (v_isSharedCheck_1566_ == 0)
{
v___x_1554_ = v___x_1550_;
v_isShared_1555_ = v_isSharedCheck_1566_;
goto v_resetjp_1553_;
}
else
{
lean_inc(v_res_1552_);
lean_inc(v_pos_1551_);
lean_dec(v___x_1550_);
v___x_1554_ = lean_box(0);
v_isShared_1555_ = v_isSharedCheck_1566_;
goto v_resetjp_1553_;
}
v_resetjp_1553_:
{
lean_object* v___x_1556_; uint8_t v___x_1557_; 
v___x_1556_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_1557_ = lean_int_dec_lt(v___x_1556_, v_res_1552_);
if (v___x_1557_ == 0)
{
lean_object* v___x_1558_; lean_object* v___x_1560_; 
lean_dec(v_res_1552_);
v___x_1558_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1));
if (v_isShared_1555_ == 0)
{
lean_ctor_set_tag(v___x_1554_, 1);
lean_ctor_set(v___x_1554_, 1, v___x_1558_);
v___x_1560_ = v___x_1554_;
goto v_reusejp_1559_;
}
else
{
lean_object* v_reuseFailAlloc_1561_; 
v_reuseFailAlloc_1561_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1561_, 0, v_pos_1551_);
lean_ctor_set(v_reuseFailAlloc_1561_, 1, v___x_1558_);
v___x_1560_ = v_reuseFailAlloc_1561_;
goto v_reusejp_1559_;
}
v_reusejp_1559_:
{
return v___x_1560_;
}
}
else
{
lean_object* v___x_1562_; lean_object* v___x_1564_; 
v___x_1562_ = lean_nat_abs(v_res_1552_);
lean_dec(v_res_1552_);
if (v_isShared_1555_ == 0)
{
lean_ctor_set(v___x_1554_, 1, v___x_1562_);
v___x_1564_ = v___x_1554_;
goto v_reusejp_1563_;
}
else
{
lean_object* v_reuseFailAlloc_1565_; 
v_reuseFailAlloc_1565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1565_, 0, v_pos_1551_);
lean_ctor_set(v_reuseFailAlloc_1565_, 1, v___x_1562_);
v___x_1564_ = v_reuseFailAlloc_1565_;
goto v_reusejp_1563_;
}
v_reusejp_1563_:
{
return v___x_1564_;
}
}
}
}
else
{
lean_object* v_pos_1567_; lean_object* v_err_1568_; lean_object* v___x_1570_; uint8_t v_isShared_1571_; uint8_t v_isSharedCheck_1575_; 
v_pos_1567_ = lean_ctor_get(v___x_1550_, 0);
v_err_1568_ = lean_ctor_get(v___x_1550_, 1);
v_isSharedCheck_1575_ = !lean_is_exclusive(v___x_1550_);
if (v_isSharedCheck_1575_ == 0)
{
v___x_1570_ = v___x_1550_;
v_isShared_1571_ = v_isSharedCheck_1575_;
goto v_resetjp_1569_;
}
else
{
lean_inc(v_err_1568_);
lean_inc(v_pos_1567_);
lean_dec(v___x_1550_);
v___x_1570_ = lean_box(0);
v_isShared_1571_ = v_isSharedCheck_1575_;
goto v_resetjp_1569_;
}
v_resetjp_1569_:
{
lean_object* v___x_1573_; 
if (v_isShared_1571_ == 0)
{
v___x_1573_ = v___x_1570_;
goto v_reusejp_1572_;
}
else
{
lean_object* v_reuseFailAlloc_1574_; 
v_reuseFailAlloc_1574_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1574_, 0, v_pos_1567_);
lean_ctor_set(v_reuseFailAlloc_1574_, 1, v_err_1568_);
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
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___redArg(lean_object* v_parser_1576_, lean_object* v_acc_1577_, lean_object* v_a_1578_){
_start:
{
lean_object* v_array_1579_; lean_object* v_idx_1580_; lean_object* v___x_1581_; uint8_t v___x_1582_; 
v_array_1579_ = lean_ctor_get(v_a_1578_, 0);
v_idx_1580_ = lean_ctor_get(v_a_1578_, 1);
v___x_1581_ = lean_byte_array_size(v_array_1579_);
v___x_1582_ = lean_nat_dec_lt(v_idx_1580_, v___x_1581_);
if (v___x_1582_ == 0)
{
lean_object* v___x_1583_; lean_object* v___x_1584_; 
lean_dec_ref(v_acc_1577_);
lean_dec_ref(v_parser_1576_);
v___x_1583_ = lean_box(0);
v___x_1584_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1584_, 0, v_a_1578_);
lean_ctor_set(v___x_1584_, 1, v___x_1583_);
return v___x_1584_;
}
else
{
uint8_t v___x_1585_; uint8_t v___x_1586_; uint8_t v___x_1587_; 
v___x_1585_ = lean_byte_array_fget(v_array_1579_, v_idx_1580_);
v___x_1586_ = 0;
v___x_1587_ = lean_uint8_dec_eq(v___x_1585_, v___x_1586_);
if (v___x_1587_ == 0)
{
lean_object* v___x_1588_; 
lean_inc_ref(v_parser_1576_);
v___x_1588_ = lean_apply_1(v_parser_1576_, v_a_1578_);
if (lean_obj_tag(v___x_1588_) == 0)
{
lean_object* v_pos_1589_; lean_object* v_res_1590_; lean_object* v___x_1591_; 
v_pos_1589_ = lean_ctor_get(v___x_1588_, 0);
lean_inc(v_pos_1589_);
v_res_1590_ = lean_ctor_get(v___x_1588_, 1);
lean_inc(v_res_1590_);
lean_dec_ref_known(v___x_1588_, 2);
v___x_1591_ = lean_array_push(v_acc_1577_, v_res_1590_);
v_acc_1577_ = v___x_1591_;
v_a_1578_ = v_pos_1589_;
goto _start;
}
else
{
lean_object* v_pos_1593_; lean_object* v_err_1594_; lean_object* v___x_1596_; uint8_t v_isShared_1597_; uint8_t v_isSharedCheck_1601_; 
lean_dec_ref(v_acc_1577_);
lean_dec_ref(v_parser_1576_);
v_pos_1593_ = lean_ctor_get(v___x_1588_, 0);
v_err_1594_ = lean_ctor_get(v___x_1588_, 1);
v_isSharedCheck_1601_ = !lean_is_exclusive(v___x_1588_);
if (v_isSharedCheck_1601_ == 0)
{
v___x_1596_ = v___x_1588_;
v_isShared_1597_ = v_isSharedCheck_1601_;
goto v_resetjp_1595_;
}
else
{
lean_inc(v_err_1594_);
lean_inc(v_pos_1593_);
lean_dec(v___x_1588_);
v___x_1596_ = lean_box(0);
v_isShared_1597_ = v_isSharedCheck_1601_;
goto v_resetjp_1595_;
}
v_resetjp_1595_:
{
lean_object* v___x_1599_; 
if (v_isShared_1597_ == 0)
{
v___x_1599_ = v___x_1596_;
goto v_reusejp_1598_;
}
else
{
lean_object* v_reuseFailAlloc_1600_; 
v_reuseFailAlloc_1600_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1600_, 0, v_pos_1593_);
lean_ctor_set(v_reuseFailAlloc_1600_, 1, v_err_1594_);
v___x_1599_ = v_reuseFailAlloc_1600_;
goto v_reusejp_1598_;
}
v_reusejp_1598_:
{
return v___x_1599_;
}
}
}
}
else
{
lean_object* v___x_1602_; 
lean_dec_ref(v_parser_1576_);
v___x_1602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1602_, 0, v_a_1578_);
lean_ctor_set(v___x_1602_, 1, v_acc_1577_);
return v___x_1602_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go(lean_object* v_00_u03b1_1603_, lean_object* v_parser_1604_, lean_object* v_acc_1605_, lean_object* v_a_1606_){
_start:
{
lean_object* v___x_1607_; 
v___x_1607_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___redArg(v_parser_1604_, v_acc_1605_, v_a_1606_);
return v___x_1607_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg(lean_object* v_parser_1610_, lean_object* v_a_1611_){
_start:
{
lean_object* v___x_1612_; lean_object* v___x_1613_; 
v___x_1612_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg___closed__0));
v___x_1613_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___redArg(v_parser_1610_, v___x_1612_, v_a_1611_);
return v___x_1613_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero(lean_object* v_00_u03b1_1614_, lean_object* v_parser_1615_, lean_object* v_a_1616_){
_start:
{
lean_object* v___x_1617_; 
v___x_1617_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg(v_parser_1615_, v_a_1616_);
return v___x_1617_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___redArg(lean_object* v_parser_1618_, lean_object* v_acc_1619_, lean_object* v_a_1620_){
_start:
{
lean_object* v_array_1621_; lean_object* v_idx_1622_; lean_object* v___x_1623_; uint8_t v___x_1624_; 
v_array_1621_ = lean_ctor_get(v_a_1620_, 0);
v_idx_1622_ = lean_ctor_get(v_a_1620_, 1);
v___x_1623_ = lean_byte_array_size(v_array_1621_);
v___x_1624_ = lean_nat_dec_lt(v_idx_1622_, v___x_1623_);
if (v___x_1624_ == 0)
{
lean_object* v___x_1625_; lean_object* v___x_1626_; 
lean_dec_ref(v_acc_1619_);
lean_dec_ref(v_parser_1618_);
v___x_1625_ = lean_box(0);
v___x_1626_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1626_, 0, v_a_1620_);
lean_ctor_set(v___x_1626_, 1, v___x_1625_);
return v___x_1626_;
}
else
{
uint8_t v___x_1627_; uint8_t v___x_1628_; uint8_t v___x_1629_; uint8_t v___x_1630_; uint8_t v___x_1631_; 
v___x_1627_ = lean_byte_array_fget(v_array_1621_, v_idx_1622_);
v___x_1628_ = 1;
v___x_1629_ = lean_uint8_land(v___x_1628_, v___x_1627_);
v___x_1630_ = 0;
v___x_1631_ = lean_uint8_dec_eq(v___x_1629_, v___x_1630_);
if (v___x_1631_ == 0)
{
lean_object* v___x_1632_; 
lean_dec_ref(v_parser_1618_);
v___x_1632_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1632_, 0, v_a_1620_);
lean_ctor_set(v___x_1632_, 1, v_acc_1619_);
return v___x_1632_;
}
else
{
uint8_t v___x_1633_; 
v___x_1633_ = lean_uint8_dec_eq(v___x_1627_, v___x_1630_);
if (v___x_1633_ == 0)
{
lean_object* v___x_1634_; 
lean_inc_ref(v_parser_1618_);
v___x_1634_ = lean_apply_1(v_parser_1618_, v_a_1620_);
if (lean_obj_tag(v___x_1634_) == 0)
{
lean_object* v_pos_1635_; lean_object* v_res_1636_; lean_object* v___x_1637_; 
v_pos_1635_ = lean_ctor_get(v___x_1634_, 0);
lean_inc(v_pos_1635_);
v_res_1636_ = lean_ctor_get(v___x_1634_, 1);
lean_inc(v_res_1636_);
lean_dec_ref_known(v___x_1634_, 2);
v___x_1637_ = lean_array_push(v_acc_1619_, v_res_1636_);
v_acc_1619_ = v___x_1637_;
v_a_1620_ = v_pos_1635_;
goto _start;
}
else
{
lean_object* v_pos_1639_; lean_object* v_err_1640_; lean_object* v___x_1642_; uint8_t v_isShared_1643_; uint8_t v_isSharedCheck_1647_; 
lean_dec_ref(v_acc_1619_);
lean_dec_ref(v_parser_1618_);
v_pos_1639_ = lean_ctor_get(v___x_1634_, 0);
v_err_1640_ = lean_ctor_get(v___x_1634_, 1);
v_isSharedCheck_1647_ = !lean_is_exclusive(v___x_1634_);
if (v_isSharedCheck_1647_ == 0)
{
v___x_1642_ = v___x_1634_;
v_isShared_1643_ = v_isSharedCheck_1647_;
goto v_resetjp_1641_;
}
else
{
lean_inc(v_err_1640_);
lean_inc(v_pos_1639_);
lean_dec(v___x_1634_);
v___x_1642_ = lean_box(0);
v_isShared_1643_ = v_isSharedCheck_1647_;
goto v_resetjp_1641_;
}
v_resetjp_1641_:
{
lean_object* v___x_1645_; 
if (v_isShared_1643_ == 0)
{
v___x_1645_ = v___x_1642_;
goto v_reusejp_1644_;
}
else
{
lean_object* v_reuseFailAlloc_1646_; 
v_reuseFailAlloc_1646_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1646_, 0, v_pos_1639_);
lean_ctor_set(v_reuseFailAlloc_1646_, 1, v_err_1640_);
v___x_1645_ = v_reuseFailAlloc_1646_;
goto v_reusejp_1644_;
}
v_reusejp_1644_:
{
return v___x_1645_;
}
}
}
}
else
{
lean_object* v___x_1648_; 
lean_dec_ref(v_parser_1618_);
v___x_1648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1648_, 0, v_a_1620_);
lean_ctor_set(v___x_1648_, 1, v_acc_1619_);
return v___x_1648_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go(lean_object* v_00_u03b1_1649_, lean_object* v_parser_1650_, lean_object* v_acc_1651_, lean_object* v_a_1652_){
_start:
{
lean_object* v___x_1653_; 
v___x_1653_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___redArg(v_parser_1650_, v_acc_1651_, v_a_1652_);
return v___x_1653_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___redArg(lean_object* v_parser_1654_, lean_object* v_a_1655_){
_start:
{
lean_object* v___x_1656_; lean_object* v___x_1657_; 
v___x_1656_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg___closed__0));
v___x_1657_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___redArg(v_parser_1654_, v___x_1656_, v_a_1655_);
return v___x_1657_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero(lean_object* v_00_u03b1_1658_, lean_object* v_parser_1659_, lean_object* v_a_1660_){
_start:
{
lean_object* v___x_1661_; 
v___x_1661_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___redArg(v_parser_1659_, v_a_1660_);
return v___x_1661_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseIdList(lean_object* v_a_1662_){
_start:
{
lean_object* v___x_1663_; lean_object* v___x_1664_; 
v___x_1663_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseId), 1, 0);
v___x_1664_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___redArg(v___x_1663_, v_a_1662_);
return v___x_1664_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseClause(lean_object* v_a_1665_){
_start:
{
lean_object* v___x_1666_; lean_object* v___x_1667_; 
v___x_1666_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit), 1, 0);
v___x_1667_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg(v___x_1666_, v_a_1665_);
return v___x_1667_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0_spec__0(lean_object* v_acc_1668_, lean_object* v_a_1669_){
_start:
{
lean_object* v_array_1670_; lean_object* v_idx_1671_; lean_object* v___x_1672_; uint8_t v___x_1673_; 
v_array_1670_ = lean_ctor_get(v_a_1669_, 0);
v_idx_1671_ = lean_ctor_get(v_a_1669_, 1);
v___x_1672_ = lean_byte_array_size(v_array_1670_);
v___x_1673_ = lean_nat_dec_lt(v_idx_1671_, v___x_1672_);
if (v___x_1673_ == 0)
{
lean_object* v___x_1674_; lean_object* v___x_1675_; 
lean_dec_ref(v_acc_1668_);
v___x_1674_ = lean_box(0);
v___x_1675_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1675_, 0, v_a_1669_);
lean_ctor_set(v___x_1675_, 1, v___x_1674_);
return v___x_1675_;
}
else
{
uint8_t v___x_1676_; uint8_t v___x_1677_; uint8_t v___x_1678_; uint8_t v___x_1679_; uint8_t v___x_1680_; 
v___x_1676_ = lean_byte_array_fget(v_array_1670_, v_idx_1671_);
v___x_1677_ = 1;
v___x_1678_ = lean_uint8_land(v___x_1677_, v___x_1676_);
v___x_1679_ = 0;
v___x_1680_ = lean_uint8_dec_eq(v___x_1678_, v___x_1679_);
if (v___x_1680_ == 0)
{
lean_object* v___x_1681_; 
v___x_1681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1681_, 0, v_a_1669_);
lean_ctor_set(v___x_1681_, 1, v_acc_1668_);
return v___x_1681_;
}
else
{
uint8_t v___x_1682_; 
v___x_1682_ = lean_uint8_dec_eq(v___x_1676_, v___x_1679_);
if (v___x_1682_ == 0)
{
lean_object* v___x_1683_; 
v___x_1683_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_1669_);
if (lean_obj_tag(v___x_1683_) == 0)
{
lean_object* v_pos_1684_; lean_object* v_res_1685_; lean_object* v___x_1687_; uint8_t v_isShared_1688_; uint8_t v_isSharedCheck_1698_; 
v_pos_1684_ = lean_ctor_get(v___x_1683_, 0);
v_res_1685_ = lean_ctor_get(v___x_1683_, 1);
v_isSharedCheck_1698_ = !lean_is_exclusive(v___x_1683_);
if (v_isSharedCheck_1698_ == 0)
{
v___x_1687_ = v___x_1683_;
v_isShared_1688_ = v_isSharedCheck_1698_;
goto v_resetjp_1686_;
}
else
{
lean_inc(v_res_1685_);
lean_inc(v_pos_1684_);
lean_dec(v___x_1683_);
v___x_1687_ = lean_box(0);
v_isShared_1688_ = v_isSharedCheck_1698_;
goto v_resetjp_1686_;
}
v_resetjp_1686_:
{
lean_object* v___x_1689_; uint8_t v___x_1690_; 
v___x_1689_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_1690_ = lean_int_dec_lt(v___x_1689_, v_res_1685_);
if (v___x_1690_ == 0)
{
lean_object* v___x_1691_; lean_object* v___x_1693_; 
lean_dec(v_res_1685_);
lean_dec_ref(v_acc_1668_);
v___x_1691_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1));
if (v_isShared_1688_ == 0)
{
lean_ctor_set_tag(v___x_1687_, 1);
lean_ctor_set(v___x_1687_, 1, v___x_1691_);
v___x_1693_ = v___x_1687_;
goto v_reusejp_1692_;
}
else
{
lean_object* v_reuseFailAlloc_1694_; 
v_reuseFailAlloc_1694_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1694_, 0, v_pos_1684_);
lean_ctor_set(v_reuseFailAlloc_1694_, 1, v___x_1691_);
v___x_1693_ = v_reuseFailAlloc_1694_;
goto v_reusejp_1692_;
}
v_reusejp_1692_:
{
return v___x_1693_;
}
}
else
{
lean_object* v___x_1695_; lean_object* v___x_1696_; 
lean_del_object(v___x_1687_);
v___x_1695_ = lean_nat_abs(v_res_1685_);
lean_dec(v_res_1685_);
v___x_1696_ = lean_array_push(v_acc_1668_, v___x_1695_);
v_acc_1668_ = v___x_1696_;
v_a_1669_ = v_pos_1684_;
goto _start;
}
}
}
else
{
lean_object* v_pos_1699_; lean_object* v_err_1700_; lean_object* v___x_1702_; uint8_t v_isShared_1703_; uint8_t v_isSharedCheck_1707_; 
lean_dec_ref(v_acc_1668_);
v_pos_1699_ = lean_ctor_get(v___x_1683_, 0);
v_err_1700_ = lean_ctor_get(v___x_1683_, 1);
v_isSharedCheck_1707_ = !lean_is_exclusive(v___x_1683_);
if (v_isSharedCheck_1707_ == 0)
{
v___x_1702_ = v___x_1683_;
v_isShared_1703_ = v_isSharedCheck_1707_;
goto v_resetjp_1701_;
}
else
{
lean_inc(v_err_1700_);
lean_inc(v_pos_1699_);
lean_dec(v___x_1683_);
v___x_1702_ = lean_box(0);
v_isShared_1703_ = v_isSharedCheck_1707_;
goto v_resetjp_1701_;
}
v_resetjp_1701_:
{
lean_object* v___x_1705_; 
if (v_isShared_1703_ == 0)
{
v___x_1705_ = v___x_1702_;
goto v_reusejp_1704_;
}
else
{
lean_object* v_reuseFailAlloc_1706_; 
v_reuseFailAlloc_1706_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1706_, 0, v_pos_1699_);
lean_ctor_set(v_reuseFailAlloc_1706_, 1, v_err_1700_);
v___x_1705_ = v_reuseFailAlloc_1706_;
goto v_reusejp_1704_;
}
v_reusejp_1704_:
{
return v___x_1705_;
}
}
}
}
else
{
lean_object* v___x_1708_; 
v___x_1708_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1708_, 0, v_a_1669_);
lean_ctor_set(v___x_1708_, 1, v_acc_1668_);
return v___x_1708_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0(lean_object* v_a_1709_){
_start:
{
lean_object* v___x_1710_; lean_object* v___x_1711_; 
v___x_1710_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0));
v___x_1711_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0_spec__0(v___x_1710_, v_a_1709_);
return v___x_1711_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes(lean_object* v_a_1712_){
_start:
{
lean_object* v___x_1713_; 
v___x_1713_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_1712_);
if (lean_obj_tag(v___x_1713_) == 0)
{
lean_object* v_pos_1714_; lean_object* v_res_1715_; lean_object* v___x_1717_; uint8_t v_isShared_1718_; uint8_t v_isSharedCheck_1746_; 
v_pos_1714_ = lean_ctor_get(v___x_1713_, 0);
v_res_1715_ = lean_ctor_get(v___x_1713_, 1);
v_isSharedCheck_1746_ = !lean_is_exclusive(v___x_1713_);
if (v_isSharedCheck_1746_ == 0)
{
v___x_1717_ = v___x_1713_;
v_isShared_1718_ = v_isSharedCheck_1746_;
goto v_resetjp_1716_;
}
else
{
lean_inc(v_res_1715_);
lean_inc(v_pos_1714_);
lean_dec(v___x_1713_);
v___x_1717_ = lean_box(0);
v_isShared_1718_ = v_isSharedCheck_1746_;
goto v_resetjp_1716_;
}
v_resetjp_1716_:
{
lean_object* v___x_1719_; uint8_t v___x_1720_; 
v___x_1719_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_1720_ = lean_int_dec_lt(v_res_1715_, v___x_1719_);
if (v___x_1720_ == 0)
{
lean_object* v___x_1721_; lean_object* v___x_1723_; 
lean_dec(v_res_1715_);
v___x_1721_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__1));
if (v_isShared_1718_ == 0)
{
lean_ctor_set_tag(v___x_1717_, 1);
lean_ctor_set(v___x_1717_, 1, v___x_1721_);
v___x_1723_ = v___x_1717_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v_pos_1714_);
lean_ctor_set(v_reuseFailAlloc_1724_, 1, v___x_1721_);
v___x_1723_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1722_;
}
v_reusejp_1722_:
{
return v___x_1723_;
}
}
else
{
lean_object* v___x_1725_; 
lean_del_object(v___x_1717_);
v___x_1725_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0(v_pos_1714_);
if (lean_obj_tag(v___x_1725_) == 0)
{
lean_object* v_pos_1726_; lean_object* v_res_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1736_; 
v_pos_1726_ = lean_ctor_get(v___x_1725_, 0);
v_res_1727_ = lean_ctor_get(v___x_1725_, 1);
v_isSharedCheck_1736_ = !lean_is_exclusive(v___x_1725_);
if (v_isSharedCheck_1736_ == 0)
{
v___x_1729_ = v___x_1725_;
v_isShared_1730_ = v_isSharedCheck_1736_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_res_1727_);
lean_inc(v_pos_1726_);
lean_dec(v___x_1725_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1736_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1734_; 
v___x_1731_ = lean_nat_abs(v_res_1715_);
lean_dec(v_res_1715_);
v___x_1732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1732_, 0, v___x_1731_);
lean_ctor_set(v___x_1732_, 1, v_res_1727_);
if (v_isShared_1730_ == 0)
{
lean_ctor_set(v___x_1729_, 1, v___x_1732_);
v___x_1734_ = v___x_1729_;
goto v_reusejp_1733_;
}
else
{
lean_object* v_reuseFailAlloc_1735_; 
v_reuseFailAlloc_1735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1735_, 0, v_pos_1726_);
lean_ctor_set(v_reuseFailAlloc_1735_, 1, v___x_1732_);
v___x_1734_ = v_reuseFailAlloc_1735_;
goto v_reusejp_1733_;
}
v_reusejp_1733_:
{
return v___x_1734_;
}
}
}
else
{
lean_object* v_pos_1737_; lean_object* v_err_1738_; lean_object* v___x_1740_; uint8_t v_isShared_1741_; uint8_t v_isSharedCheck_1745_; 
lean_dec(v_res_1715_);
v_pos_1737_ = lean_ctor_get(v___x_1725_, 0);
v_err_1738_ = lean_ctor_get(v___x_1725_, 1);
v_isSharedCheck_1745_ = !lean_is_exclusive(v___x_1725_);
if (v_isSharedCheck_1745_ == 0)
{
v___x_1740_ = v___x_1725_;
v_isShared_1741_ = v_isSharedCheck_1745_;
goto v_resetjp_1739_;
}
else
{
lean_inc(v_err_1738_);
lean_inc(v_pos_1737_);
lean_dec(v___x_1725_);
v___x_1740_ = lean_box(0);
v_isShared_1741_ = v_isSharedCheck_1745_;
goto v_resetjp_1739_;
}
v_resetjp_1739_:
{
lean_object* v___x_1743_; 
if (v_isShared_1741_ == 0)
{
v___x_1743_ = v___x_1740_;
goto v_reusejp_1742_;
}
else
{
lean_object* v_reuseFailAlloc_1744_; 
v_reuseFailAlloc_1744_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1744_, 0, v_pos_1737_);
lean_ctor_set(v_reuseFailAlloc_1744_, 1, v_err_1738_);
v___x_1743_ = v_reuseFailAlloc_1744_;
goto v_reusejp_1742_;
}
v_reusejp_1742_:
{
return v___x_1743_;
}
}
}
}
}
}
else
{
lean_object* v_pos_1747_; lean_object* v_err_1748_; lean_object* v___x_1750_; uint8_t v_isShared_1751_; uint8_t v_isSharedCheck_1755_; 
v_pos_1747_ = lean_ctor_get(v___x_1713_, 0);
v_err_1748_ = lean_ctor_get(v___x_1713_, 1);
v_isSharedCheck_1755_ = !lean_is_exclusive(v___x_1713_);
if (v_isSharedCheck_1755_ == 0)
{
v___x_1750_ = v___x_1713_;
v_isShared_1751_ = v_isSharedCheck_1755_;
goto v_resetjp_1749_;
}
else
{
lean_inc(v_err_1748_);
lean_inc(v_pos_1747_);
lean_dec(v___x_1713_);
v___x_1750_ = lean_box(0);
v_isShared_1751_ = v_isSharedCheck_1755_;
goto v_resetjp_1749_;
}
v_resetjp_1749_:
{
lean_object* v___x_1753_; 
if (v_isShared_1751_ == 0)
{
v___x_1753_ = v___x_1750_;
goto v_reusejp_1752_;
}
else
{
lean_object* v_reuseFailAlloc_1754_; 
v_reuseFailAlloc_1754_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1754_, 0, v_pos_1747_);
lean_ctor_set(v_reuseFailAlloc_1754_, 1, v_err_1748_);
v___x_1753_ = v_reuseFailAlloc_1754_;
goto v_reusejp_1752_;
}
v_reusejp_1752_:
{
return v___x_1753_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRatHints(lean_object* v_a_1756_){
_start:
{
lean_object* v___x_1757_; lean_object* v___x_1758_; 
v___x_1757_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes), 1, 0);
v___x_1758_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg(v___x_1757_, v_a_1756_);
return v___x_1758_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0_spec__0(lean_object* v_acc_1759_, lean_object* v_a_1760_){
_start:
{
lean_object* v_array_1761_; lean_object* v_idx_1762_; lean_object* v___x_1763_; uint8_t v___x_1764_; 
v_array_1761_ = lean_ctor_get(v_a_1760_, 0);
v_idx_1762_ = lean_ctor_get(v_a_1760_, 1);
v___x_1763_ = lean_byte_array_size(v_array_1761_);
v___x_1764_ = lean_nat_dec_lt(v_idx_1762_, v___x_1763_);
if (v___x_1764_ == 0)
{
lean_object* v___x_1765_; lean_object* v___x_1766_; 
lean_dec_ref(v_acc_1759_);
v___x_1765_ = lean_box(0);
v___x_1766_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1766_, 0, v_a_1760_);
lean_ctor_set(v___x_1766_, 1, v___x_1765_);
return v___x_1766_;
}
else
{
uint8_t v___x_1767_; uint8_t v___x_1768_; uint8_t v___x_1769_; 
v___x_1767_ = lean_byte_array_fget(v_array_1761_, v_idx_1762_);
v___x_1768_ = 0;
v___x_1769_ = lean_uint8_dec_eq(v___x_1767_, v___x_1768_);
if (v___x_1769_ == 0)
{
lean_object* v___x_1770_; 
v___x_1770_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_1760_);
if (lean_obj_tag(v___x_1770_) == 0)
{
lean_object* v_pos_1771_; lean_object* v_res_1772_; lean_object* v___x_1773_; 
v_pos_1771_ = lean_ctor_get(v___x_1770_, 0);
lean_inc(v_pos_1771_);
v_res_1772_ = lean_ctor_get(v___x_1770_, 1);
lean_inc(v_res_1772_);
lean_dec_ref_known(v___x_1770_, 2);
v___x_1773_ = lean_array_push(v_acc_1759_, v_res_1772_);
v_acc_1759_ = v___x_1773_;
v_a_1760_ = v_pos_1771_;
goto _start;
}
else
{
lean_object* v_pos_1775_; lean_object* v_err_1776_; lean_object* v___x_1778_; uint8_t v_isShared_1779_; uint8_t v_isSharedCheck_1783_; 
lean_dec_ref(v_acc_1759_);
v_pos_1775_ = lean_ctor_get(v___x_1770_, 0);
v_err_1776_ = lean_ctor_get(v___x_1770_, 1);
v_isSharedCheck_1783_ = !lean_is_exclusive(v___x_1770_);
if (v_isSharedCheck_1783_ == 0)
{
v___x_1778_ = v___x_1770_;
v_isShared_1779_ = v_isSharedCheck_1783_;
goto v_resetjp_1777_;
}
else
{
lean_inc(v_err_1776_);
lean_inc(v_pos_1775_);
lean_dec(v___x_1770_);
v___x_1778_ = lean_box(0);
v_isShared_1779_ = v_isSharedCheck_1783_;
goto v_resetjp_1777_;
}
v_resetjp_1777_:
{
lean_object* v___x_1781_; 
if (v_isShared_1779_ == 0)
{
v___x_1781_ = v___x_1778_;
goto v_reusejp_1780_;
}
else
{
lean_object* v_reuseFailAlloc_1782_; 
v_reuseFailAlloc_1782_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1782_, 0, v_pos_1775_);
lean_ctor_set(v_reuseFailAlloc_1782_, 1, v_err_1776_);
v___x_1781_ = v_reuseFailAlloc_1782_;
goto v_reusejp_1780_;
}
v_reusejp_1780_:
{
return v___x_1781_;
}
}
}
}
else
{
lean_object* v___x_1784_; 
v___x_1784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1784_, 0, v_a_1760_);
lean_ctor_set(v___x_1784_, 1, v_acc_1759_);
return v___x_1784_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0(lean_object* v_a_1785_){
_start:
{
lean_object* v___x_1786_; lean_object* v___x_1787_; 
v___x_1786_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause___closed__0));
v___x_1787_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0_spec__0(v___x_1786_, v_a_1785_);
return v___x_1787_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1_spec__2(lean_object* v_acc_1788_, lean_object* v_a_1789_){
_start:
{
lean_object* v_array_1790_; lean_object* v_idx_1791_; lean_object* v___x_1792_; uint8_t v___x_1793_; 
v_array_1790_ = lean_ctor_get(v_a_1789_, 0);
v_idx_1791_ = lean_ctor_get(v_a_1789_, 1);
v___x_1792_ = lean_byte_array_size(v_array_1790_);
v___x_1793_ = lean_nat_dec_lt(v_idx_1791_, v___x_1792_);
if (v___x_1793_ == 0)
{
lean_object* v___x_1794_; lean_object* v___x_1795_; 
lean_dec_ref(v_acc_1788_);
v___x_1794_ = lean_box(0);
v___x_1795_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1795_, 0, v_a_1789_);
lean_ctor_set(v___x_1795_, 1, v___x_1794_);
return v___x_1795_;
}
else
{
uint8_t v___x_1796_; uint8_t v___x_1797_; uint8_t v___x_1798_; 
v___x_1796_ = lean_byte_array_fget(v_array_1790_, v_idx_1791_);
v___x_1797_ = 0;
v___x_1798_ = lean_uint8_dec_eq(v___x_1796_, v___x_1797_);
if (v___x_1798_ == 0)
{
lean_object* v___x_1799_; 
v___x_1799_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes(v_a_1789_);
if (lean_obj_tag(v___x_1799_) == 0)
{
lean_object* v_pos_1800_; lean_object* v_res_1801_; lean_object* v___x_1802_; 
v_pos_1800_ = lean_ctor_get(v___x_1799_, 0);
lean_inc(v_pos_1800_);
v_res_1801_ = lean_ctor_get(v___x_1799_, 1);
lean_inc(v_res_1801_);
lean_dec_ref_known(v___x_1799_, 2);
v___x_1802_ = lean_array_push(v_acc_1788_, v_res_1801_);
v_acc_1788_ = v___x_1802_;
v_a_1789_ = v_pos_1800_;
goto _start;
}
else
{
lean_object* v_pos_1804_; lean_object* v_err_1805_; lean_object* v___x_1807_; uint8_t v_isShared_1808_; uint8_t v_isSharedCheck_1812_; 
lean_dec_ref(v_acc_1788_);
v_pos_1804_ = lean_ctor_get(v___x_1799_, 0);
v_err_1805_ = lean_ctor_get(v___x_1799_, 1);
v_isSharedCheck_1812_ = !lean_is_exclusive(v___x_1799_);
if (v_isSharedCheck_1812_ == 0)
{
v___x_1807_ = v___x_1799_;
v_isShared_1808_ = v_isSharedCheck_1812_;
goto v_resetjp_1806_;
}
else
{
lean_inc(v_err_1805_);
lean_inc(v_pos_1804_);
lean_dec(v___x_1799_);
v___x_1807_ = lean_box(0);
v_isShared_1808_ = v_isSharedCheck_1812_;
goto v_resetjp_1806_;
}
v_resetjp_1806_:
{
lean_object* v___x_1810_; 
if (v_isShared_1808_ == 0)
{
v___x_1810_ = v___x_1807_;
goto v_reusejp_1809_;
}
else
{
lean_object* v_reuseFailAlloc_1811_; 
v_reuseFailAlloc_1811_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1811_, 0, v_pos_1804_);
lean_ctor_set(v_reuseFailAlloc_1811_, 1, v_err_1805_);
v___x_1810_ = v_reuseFailAlloc_1811_;
goto v_reusejp_1809_;
}
v_reusejp_1809_:
{
return v___x_1810_;
}
}
}
}
else
{
lean_object* v___x_1813_; 
v___x_1813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1813_, 0, v_a_1789_);
lean_ctor_set(v___x_1813_, 1, v_acc_1788_);
return v___x_1813_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1(lean_object* v_a_1814_){
_start:
{
lean_object* v___x_1815_; lean_object* v___x_1816_; 
v___x_1815_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__0));
v___x_1816_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1_spec__2(v___x_1815_, v_a_1814_);
return v___x_1816_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd(lean_object* v_a_1817_){
_start:
{
lean_object* v___x_1818_; 
v___x_1818_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_1817_);
if (lean_obj_tag(v___x_1818_) == 0)
{
lean_object* v_pos_1819_; lean_object* v_res_1820_; lean_object* v___x_1822_; uint8_t v_isShared_1823_; uint8_t v_isSharedCheck_1957_; 
v_pos_1819_ = lean_ctor_get(v___x_1818_, 0);
v_res_1820_ = lean_ctor_get(v___x_1818_, 1);
v_isSharedCheck_1957_ = !lean_is_exclusive(v___x_1818_);
if (v_isSharedCheck_1957_ == 0)
{
v___x_1822_ = v___x_1818_;
v_isShared_1823_ = v_isSharedCheck_1957_;
goto v_resetjp_1821_;
}
else
{
lean_inc(v_res_1820_);
lean_inc(v_pos_1819_);
lean_dec(v___x_1818_);
v___x_1822_ = lean_box(0);
v_isShared_1823_ = v_isSharedCheck_1957_;
goto v_resetjp_1821_;
}
v_resetjp_1821_:
{
lean_object* v___x_1824_; lean_object* v___x_1825_; uint8_t v___x_1826_; 
v___x_1824_ = lean_unsigned_to_nat(0u);
v___x_1825_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_1826_ = lean_int_dec_lt(v___x_1825_, v_res_1820_);
if (v___x_1826_ == 0)
{
lean_object* v___x_1827_; lean_object* v___x_1829_; 
lean_dec(v_res_1820_);
v___x_1827_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1));
if (v_isShared_1823_ == 0)
{
lean_ctor_set_tag(v___x_1822_, 1);
lean_ctor_set(v___x_1822_, 1, v___x_1827_);
v___x_1829_ = v___x_1822_;
goto v_reusejp_1828_;
}
else
{
lean_object* v_reuseFailAlloc_1830_; 
v_reuseFailAlloc_1830_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1830_, 0, v_pos_1819_);
lean_ctor_set(v_reuseFailAlloc_1830_, 1, v___x_1827_);
v___x_1829_ = v_reuseFailAlloc_1830_;
goto v_reusejp_1828_;
}
v_reusejp_1828_:
{
return v___x_1829_;
}
}
else
{
lean_object* v___x_1831_; 
lean_del_object(v___x_1822_);
v___x_1831_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0(v_pos_1819_);
if (lean_obj_tag(v___x_1831_) == 0)
{
lean_object* v_pos_1832_; lean_object* v_res_1833_; lean_object* v___x_1835_; uint8_t v_isShared_1836_; uint8_t v_isSharedCheck_1947_; 
v_pos_1832_ = lean_ctor_get(v___x_1831_, 0);
v_res_1833_ = lean_ctor_get(v___x_1831_, 1);
v_isSharedCheck_1947_ = !lean_is_exclusive(v___x_1831_);
if (v_isSharedCheck_1947_ == 0)
{
v___x_1835_ = v___x_1831_;
v_isShared_1836_ = v_isSharedCheck_1947_;
goto v_resetjp_1834_;
}
else
{
lean_inc(v_res_1833_);
lean_inc(v_pos_1832_);
lean_dec(v___x_1831_);
v___x_1835_ = lean_box(0);
v_isShared_1836_ = v_isSharedCheck_1947_;
goto v_resetjp_1834_;
}
v_resetjp_1834_:
{
lean_object* v_array_1837_; lean_object* v_idx_1838_; lean_object* v___x_1839_; uint8_t v___x_1840_; 
v_array_1837_ = lean_ctor_get(v_pos_1832_, 0);
v_idx_1838_ = lean_ctor_get(v_pos_1832_, 1);
v___x_1839_ = lean_byte_array_size(v_array_1837_);
v___x_1840_ = lean_nat_dec_lt(v_idx_1838_, v___x_1839_);
if (v___x_1840_ == 0)
{
lean_object* v___x_1841_; lean_object* v___x_1843_; 
lean_dec(v_res_1833_);
lean_dec(v_res_1820_);
v___x_1841_ = lean_box(0);
if (v_isShared_1836_ == 0)
{
lean_ctor_set_tag(v___x_1835_, 1);
lean_ctor_set(v___x_1835_, 1, v___x_1841_);
v___x_1843_ = v___x_1835_;
goto v_reusejp_1842_;
}
else
{
lean_object* v_reuseFailAlloc_1844_; 
v_reuseFailAlloc_1844_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1844_, 0, v_pos_1832_);
lean_ctor_set(v_reuseFailAlloc_1844_, 1, v___x_1841_);
v___x_1843_ = v_reuseFailAlloc_1844_;
goto v_reusejp_1842_;
}
v_reusejp_1842_:
{
return v___x_1843_;
}
}
else
{
uint8_t v___x_1845_; uint8_t v_got_1846_; uint8_t v___x_1847_; 
v___x_1845_ = 0;
v_got_1846_ = lean_byte_array_fget(v_array_1837_, v_idx_1838_);
v___x_1847_ = lean_uint8_dec_eq(v_got_1846_, v___x_1845_);
if (v___x_1847_ == 0)
{
lean_object* v___x_1848_; lean_object* v___x_1850_; 
lean_dec(v_res_1833_);
lean_dec(v_res_1820_);
v___x_1848_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1));
if (v_isShared_1836_ == 0)
{
lean_ctor_set_tag(v___x_1835_, 1);
lean_ctor_set(v___x_1835_, 1, v___x_1848_);
v___x_1850_ = v___x_1835_;
goto v_reusejp_1849_;
}
else
{
lean_object* v_reuseFailAlloc_1851_; 
v_reuseFailAlloc_1851_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1851_, 0, v_pos_1832_);
lean_ctor_set(v_reuseFailAlloc_1851_, 1, v___x_1848_);
v___x_1850_ = v_reuseFailAlloc_1851_;
goto v_reusejp_1849_;
}
v_reusejp_1849_:
{
return v___x_1850_;
}
}
else
{
lean_object* v___x_1853_; uint8_t v_isShared_1854_; uint8_t v_isSharedCheck_1944_; 
lean_inc(v_idx_1838_);
lean_inc_ref(v_array_1837_);
lean_del_object(v___x_1835_);
v_isSharedCheck_1944_ = !lean_is_exclusive(v_pos_1832_);
if (v_isSharedCheck_1944_ == 0)
{
lean_object* v_unused_1945_; lean_object* v_unused_1946_; 
v_unused_1945_ = lean_ctor_get(v_pos_1832_, 1);
lean_dec(v_unused_1945_);
v_unused_1946_ = lean_ctor_get(v_pos_1832_, 0);
lean_dec(v_unused_1946_);
v___x_1853_ = v_pos_1832_;
v_isShared_1854_ = v_isSharedCheck_1944_;
goto v_resetjp_1852_;
}
else
{
lean_dec(v_pos_1832_);
v___x_1853_ = lean_box(0);
v_isShared_1854_ = v_isSharedCheck_1944_;
goto v_resetjp_1852_;
}
v_resetjp_1852_:
{
lean_object* v___x_1855_; lean_object* v___x_1856_; lean_object* v___x_1858_; 
v___x_1855_ = lean_unsigned_to_nat(1u);
v___x_1856_ = lean_nat_add(v_idx_1838_, v___x_1855_);
lean_dec(v_idx_1838_);
if (v_isShared_1854_ == 0)
{
lean_ctor_set(v___x_1853_, 1, v___x_1856_);
v___x_1858_ = v___x_1853_;
goto v_reusejp_1857_;
}
else
{
lean_object* v_reuseFailAlloc_1943_; 
v_reuseFailAlloc_1943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1943_, 0, v_array_1837_);
lean_ctor_set(v_reuseFailAlloc_1943_, 1, v___x_1856_);
v___x_1858_ = v_reuseFailAlloc_1943_;
goto v_reusejp_1857_;
}
v_reusejp_1857_:
{
lean_object* v___x_1859_; 
v___x_1859_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0(v___x_1858_);
if (lean_obj_tag(v___x_1859_) == 0)
{
lean_object* v_pos_1860_; lean_object* v_res_1861_; lean_object* v___x_1862_; 
v_pos_1860_ = lean_ctor_get(v___x_1859_, 0);
lean_inc(v_pos_1860_);
v_res_1861_ = lean_ctor_get(v___x_1859_, 1);
lean_inc(v_res_1861_);
lean_dec_ref_known(v___x_1859_, 2);
v___x_1862_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1(v_pos_1860_);
if (lean_obj_tag(v___x_1862_) == 0)
{
lean_object* v_pos_1863_; lean_object* v_res_1864_; lean_object* v___x_1866_; uint8_t v_isShared_1867_; uint8_t v_isSharedCheck_1924_; 
v_pos_1863_ = lean_ctor_get(v___x_1862_, 0);
v_res_1864_ = lean_ctor_get(v___x_1862_, 1);
v_isSharedCheck_1924_ = !lean_is_exclusive(v___x_1862_);
if (v_isSharedCheck_1924_ == 0)
{
v___x_1866_ = v___x_1862_;
v_isShared_1867_ = v_isSharedCheck_1924_;
goto v_resetjp_1865_;
}
else
{
lean_inc(v_res_1864_);
lean_inc(v_pos_1863_);
lean_dec(v___x_1862_);
v___x_1866_ = lean_box(0);
v_isShared_1867_ = v_isSharedCheck_1924_;
goto v_resetjp_1865_;
}
v_resetjp_1865_:
{
lean_object* v_array_1868_; lean_object* v_idx_1869_; lean_object* v___x_1870_; uint8_t v___x_1871_; 
v_array_1868_ = lean_ctor_get(v_pos_1863_, 0);
v_idx_1869_ = lean_ctor_get(v_pos_1863_, 1);
v___x_1870_ = lean_byte_array_size(v_array_1868_);
v___x_1871_ = lean_nat_dec_lt(v_idx_1869_, v___x_1870_);
if (v___x_1871_ == 0)
{
lean_object* v___x_1872_; lean_object* v___x_1874_; 
lean_dec(v_res_1864_);
lean_dec(v_res_1861_);
lean_dec(v_res_1833_);
lean_dec(v_res_1820_);
v___x_1872_ = lean_box(0);
if (v_isShared_1867_ == 0)
{
lean_ctor_set_tag(v___x_1866_, 1);
lean_ctor_set(v___x_1866_, 1, v___x_1872_);
v___x_1874_ = v___x_1866_;
goto v_reusejp_1873_;
}
else
{
lean_object* v_reuseFailAlloc_1875_; 
v_reuseFailAlloc_1875_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1875_, 0, v_pos_1863_);
lean_ctor_set(v_reuseFailAlloc_1875_, 1, v___x_1872_);
v___x_1874_ = v_reuseFailAlloc_1875_;
goto v_reusejp_1873_;
}
v_reusejp_1873_:
{
return v___x_1874_;
}
}
else
{
uint8_t v_got_1876_; uint8_t v___x_1877_; 
v_got_1876_ = lean_byte_array_fget(v_array_1868_, v_idx_1869_);
v___x_1877_ = lean_uint8_dec_eq(v_got_1876_, v___x_1845_);
if (v___x_1877_ == 0)
{
lean_object* v___x_1878_; lean_object* v___x_1880_; 
lean_dec(v_res_1864_);
lean_dec(v_res_1861_);
lean_dec(v_res_1833_);
lean_dec(v_res_1820_);
v___x_1878_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1));
if (v_isShared_1867_ == 0)
{
lean_ctor_set_tag(v___x_1866_, 1);
lean_ctor_set(v___x_1866_, 1, v___x_1878_);
v___x_1880_ = v___x_1866_;
goto v_reusejp_1879_;
}
else
{
lean_object* v_reuseFailAlloc_1881_; 
v_reuseFailAlloc_1881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1881_, 0, v_pos_1863_);
lean_ctor_set(v_reuseFailAlloc_1881_, 1, v___x_1878_);
v___x_1880_ = v_reuseFailAlloc_1881_;
goto v_reusejp_1879_;
}
v_reusejp_1879_:
{
return v___x_1880_;
}
}
else
{
lean_object* v___x_1883_; uint8_t v_isShared_1884_; uint8_t v_isSharedCheck_1921_; 
lean_inc(v_idx_1869_);
lean_inc_ref(v_array_1868_);
v_isSharedCheck_1921_ = !lean_is_exclusive(v_pos_1863_);
if (v_isSharedCheck_1921_ == 0)
{
lean_object* v_unused_1922_; lean_object* v_unused_1923_; 
v_unused_1922_ = lean_ctor_get(v_pos_1863_, 1);
lean_dec(v_unused_1922_);
v_unused_1923_ = lean_ctor_get(v_pos_1863_, 0);
lean_dec(v_unused_1923_);
v___x_1883_ = v_pos_1863_;
v_isShared_1884_ = v_isSharedCheck_1921_;
goto v_resetjp_1882_;
}
else
{
lean_dec(v_pos_1863_);
v___x_1883_ = lean_box(0);
v_isShared_1884_ = v_isSharedCheck_1921_;
goto v_resetjp_1882_;
}
v_resetjp_1882_:
{
lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1888_; 
v___x_1885_ = lean_nat_abs(v_res_1820_);
lean_dec(v_res_1820_);
v___x_1886_ = lean_nat_add(v_idx_1869_, v___x_1855_);
lean_dec(v_idx_1869_);
if (v_isShared_1884_ == 0)
{
lean_ctor_set(v___x_1883_, 1, v___x_1886_);
v___x_1888_ = v___x_1883_;
goto v_reusejp_1887_;
}
else
{
lean_object* v_reuseFailAlloc_1920_; 
v_reuseFailAlloc_1920_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1920_, 0, v_array_1868_);
lean_ctor_set(v_reuseFailAlloc_1920_, 1, v___x_1886_);
v___x_1888_ = v_reuseFailAlloc_1920_;
goto v_reusejp_1887_;
}
v_reusejp_1887_:
{
lean_object* v___x_1889_; uint8_t v___x_1890_; 
v___x_1889_ = lean_array_get_size(v_res_1833_);
v___x_1890_ = lean_nat_dec_eq(v___x_1889_, v___x_1824_);
if (v___x_1890_ == 0)
{
lean_object* v___x_1891_; uint8_t v___x_1892_; 
v___x_1891_ = lean_array_get_size(v_res_1864_);
v___x_1892_ = lean_nat_dec_eq(v___x_1891_, v___x_1824_);
if (v___x_1892_ == 0)
{
lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1896_; 
v___x_1893_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(v_res_1833_);
v___x_1894_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_1894_, 0, v___x_1885_);
lean_ctor_set(v___x_1894_, 1, v_res_1833_);
lean_ctor_set(v___x_1894_, 2, v___x_1893_);
lean_ctor_set(v___x_1894_, 3, v_res_1861_);
lean_ctor_set(v___x_1894_, 4, v_res_1864_);
if (v_isShared_1867_ == 0)
{
lean_ctor_set(v___x_1866_, 1, v___x_1894_);
lean_ctor_set(v___x_1866_, 0, v___x_1888_);
v___x_1896_ = v___x_1866_;
goto v_reusejp_1895_;
}
else
{
lean_object* v_reuseFailAlloc_1897_; 
v_reuseFailAlloc_1897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1897_, 0, v___x_1888_);
lean_ctor_set(v_reuseFailAlloc_1897_, 1, v___x_1894_);
v___x_1896_ = v_reuseFailAlloc_1897_;
goto v_reusejp_1895_;
}
v_reusejp_1895_:
{
return v___x_1896_;
}
}
else
{
lean_object* v___x_1898_; uint8_t v___x_1899_; 
lean_dec(v_res_1864_);
v___x_1898_ = lean_array_get_size(v_res_1861_);
v___x_1899_ = lean_nat_dec_eq(v___x_1898_, v___x_1824_);
if (v___x_1899_ == 0)
{
lean_object* v___x_1900_; lean_object* v___x_1902_; 
v___x_1900_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1900_, 0, v___x_1885_);
lean_ctor_set(v___x_1900_, 1, v_res_1833_);
lean_ctor_set(v___x_1900_, 2, v_res_1861_);
if (v_isShared_1867_ == 0)
{
lean_ctor_set(v___x_1866_, 1, v___x_1900_);
lean_ctor_set(v___x_1866_, 0, v___x_1888_);
v___x_1902_ = v___x_1866_;
goto v_reusejp_1901_;
}
else
{
lean_object* v_reuseFailAlloc_1903_; 
v_reuseFailAlloc_1903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1903_, 0, v___x_1888_);
lean_ctor_set(v_reuseFailAlloc_1903_, 1, v___x_1900_);
v___x_1902_ = v_reuseFailAlloc_1903_;
goto v_reusejp_1901_;
}
v_reusejp_1901_:
{
return v___x_1902_;
}
}
else
{
lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1908_; 
lean_dec(v_res_1861_);
v___x_1904_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(v_res_1833_);
v___x_1905_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0));
v___x_1906_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_1906_, 0, v___x_1885_);
lean_ctor_set(v___x_1906_, 1, v_res_1833_);
lean_ctor_set(v___x_1906_, 2, v___x_1904_);
lean_ctor_set(v___x_1906_, 3, v___x_1905_);
lean_ctor_set(v___x_1906_, 4, v___x_1905_);
if (v_isShared_1867_ == 0)
{
lean_ctor_set(v___x_1866_, 1, v___x_1906_);
lean_ctor_set(v___x_1866_, 0, v___x_1888_);
v___x_1908_ = v___x_1866_;
goto v_reusejp_1907_;
}
else
{
lean_object* v_reuseFailAlloc_1909_; 
v_reuseFailAlloc_1909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1909_, 0, v___x_1888_);
lean_ctor_set(v_reuseFailAlloc_1909_, 1, v___x_1906_);
v___x_1908_ = v_reuseFailAlloc_1909_;
goto v_reusejp_1907_;
}
v_reusejp_1907_:
{
return v___x_1908_;
}
}
}
}
else
{
lean_object* v___x_1910_; uint8_t v___x_1911_; 
lean_dec(v_res_1833_);
v___x_1910_ = lean_array_get_size(v_res_1864_);
lean_dec(v_res_1864_);
v___x_1911_ = lean_nat_dec_eq(v___x_1910_, v___x_1824_);
if (v___x_1911_ == 0)
{
lean_object* v___x_1912_; lean_object* v___x_1914_; 
lean_dec(v___x_1885_);
lean_dec(v_res_1861_);
v___x_1912_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__2));
if (v_isShared_1867_ == 0)
{
lean_ctor_set_tag(v___x_1866_, 1);
lean_ctor_set(v___x_1866_, 1, v___x_1912_);
lean_ctor_set(v___x_1866_, 0, v___x_1888_);
v___x_1914_ = v___x_1866_;
goto v_reusejp_1913_;
}
else
{
lean_object* v_reuseFailAlloc_1915_; 
v_reuseFailAlloc_1915_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1915_, 0, v___x_1888_);
lean_ctor_set(v_reuseFailAlloc_1915_, 1, v___x_1912_);
v___x_1914_ = v_reuseFailAlloc_1915_;
goto v_reusejp_1913_;
}
v_reusejp_1913_:
{
return v___x_1914_;
}
}
else
{
lean_object* v___x_1916_; lean_object* v___x_1918_; 
v___x_1916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1916_, 0, v___x_1885_);
lean_ctor_set(v___x_1916_, 1, v_res_1861_);
if (v_isShared_1867_ == 0)
{
lean_ctor_set(v___x_1866_, 1, v___x_1916_);
lean_ctor_set(v___x_1866_, 0, v___x_1888_);
v___x_1918_ = v___x_1866_;
goto v_reusejp_1917_;
}
else
{
lean_object* v_reuseFailAlloc_1919_; 
v_reuseFailAlloc_1919_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1919_, 0, v___x_1888_);
lean_ctor_set(v_reuseFailAlloc_1919_, 1, v___x_1916_);
v___x_1918_ = v_reuseFailAlloc_1919_;
goto v_reusejp_1917_;
}
v_reusejp_1917_:
{
return v___x_1918_;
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
lean_object* v_pos_1925_; lean_object* v_err_1926_; lean_object* v___x_1928_; uint8_t v_isShared_1929_; uint8_t v_isSharedCheck_1933_; 
lean_dec(v_res_1861_);
lean_dec(v_res_1833_);
lean_dec(v_res_1820_);
v_pos_1925_ = lean_ctor_get(v___x_1862_, 0);
v_err_1926_ = lean_ctor_get(v___x_1862_, 1);
v_isSharedCheck_1933_ = !lean_is_exclusive(v___x_1862_);
if (v_isSharedCheck_1933_ == 0)
{
v___x_1928_ = v___x_1862_;
v_isShared_1929_ = v_isSharedCheck_1933_;
goto v_resetjp_1927_;
}
else
{
lean_inc(v_err_1926_);
lean_inc(v_pos_1925_);
lean_dec(v___x_1862_);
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
else
{
lean_object* v_pos_1934_; lean_object* v_err_1935_; lean_object* v___x_1937_; uint8_t v_isShared_1938_; uint8_t v_isSharedCheck_1942_; 
lean_dec(v_res_1833_);
lean_dec(v_res_1820_);
v_pos_1934_ = lean_ctor_get(v___x_1859_, 0);
v_err_1935_ = lean_ctor_get(v___x_1859_, 1);
v_isSharedCheck_1942_ = !lean_is_exclusive(v___x_1859_);
if (v_isSharedCheck_1942_ == 0)
{
v___x_1937_ = v___x_1859_;
v_isShared_1938_ = v_isSharedCheck_1942_;
goto v_resetjp_1936_;
}
else
{
lean_inc(v_err_1935_);
lean_inc(v_pos_1934_);
lean_dec(v___x_1859_);
v___x_1937_ = lean_box(0);
v_isShared_1938_ = v_isSharedCheck_1942_;
goto v_resetjp_1936_;
}
v_resetjp_1936_:
{
lean_object* v___x_1940_; 
if (v_isShared_1938_ == 0)
{
v___x_1940_ = v___x_1937_;
goto v_reusejp_1939_;
}
else
{
lean_object* v_reuseFailAlloc_1941_; 
v_reuseFailAlloc_1941_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1941_, 0, v_pos_1934_);
lean_ctor_set(v_reuseFailAlloc_1941_, 1, v_err_1935_);
v___x_1940_ = v_reuseFailAlloc_1941_;
goto v_reusejp_1939_;
}
v_reusejp_1939_:
{
return v___x_1940_;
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
lean_object* v_pos_1948_; lean_object* v_err_1949_; lean_object* v___x_1951_; uint8_t v_isShared_1952_; uint8_t v_isSharedCheck_1956_; 
lean_dec(v_res_1820_);
v_pos_1948_ = lean_ctor_get(v___x_1831_, 0);
v_err_1949_ = lean_ctor_get(v___x_1831_, 1);
v_isSharedCheck_1956_ = !lean_is_exclusive(v___x_1831_);
if (v_isSharedCheck_1956_ == 0)
{
v___x_1951_ = v___x_1831_;
v_isShared_1952_ = v_isSharedCheck_1956_;
goto v_resetjp_1950_;
}
else
{
lean_inc(v_err_1949_);
lean_inc(v_pos_1948_);
lean_dec(v___x_1831_);
v___x_1951_ = lean_box(0);
v_isShared_1952_ = v_isSharedCheck_1956_;
goto v_resetjp_1950_;
}
v_resetjp_1950_:
{
lean_object* v___x_1954_; 
if (v_isShared_1952_ == 0)
{
v___x_1954_ = v___x_1951_;
goto v_reusejp_1953_;
}
else
{
lean_object* v_reuseFailAlloc_1955_; 
v_reuseFailAlloc_1955_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1955_, 0, v_pos_1948_);
lean_ctor_set(v_reuseFailAlloc_1955_, 1, v_err_1949_);
v___x_1954_ = v_reuseFailAlloc_1955_;
goto v_reusejp_1953_;
}
v_reusejp_1953_:
{
return v___x_1954_;
}
}
}
}
}
}
else
{
lean_object* v_pos_1958_; lean_object* v_err_1959_; lean_object* v___x_1961_; uint8_t v_isShared_1962_; uint8_t v_isSharedCheck_1966_; 
v_pos_1958_ = lean_ctor_get(v___x_1818_, 0);
v_err_1959_ = lean_ctor_get(v___x_1818_, 1);
v_isSharedCheck_1966_ = !lean_is_exclusive(v___x_1818_);
if (v_isSharedCheck_1966_ == 0)
{
v___x_1961_ = v___x_1818_;
v_isShared_1962_ = v_isSharedCheck_1966_;
goto v_resetjp_1960_;
}
else
{
lean_inc(v_err_1959_);
lean_inc(v_pos_1958_);
lean_dec(v___x_1818_);
v___x_1961_ = lean_box(0);
v_isShared_1962_ = v_isSharedCheck_1966_;
goto v_resetjp_1960_;
}
v_resetjp_1960_:
{
lean_object* v___x_1964_; 
if (v_isShared_1962_ == 0)
{
v___x_1964_ = v___x_1961_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1965_; 
v_reuseFailAlloc_1965_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1965_, 0, v_pos_1958_);
lean_ctor_set(v_reuseFailAlloc_1965_, 1, v_err_1959_);
v___x_1964_ = v_reuseFailAlloc_1965_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
return v___x_1964_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseDelete(lean_object* v_a_1967_){
_start:
{
lean_object* v___x_1968_; 
v___x_1968_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0(v_a_1967_);
if (lean_obj_tag(v___x_1968_) == 0)
{
lean_object* v_pos_1969_; lean_object* v_res_1970_; lean_object* v___x_1972_; uint8_t v_isShared_1973_; uint8_t v_isSharedCheck_2004_; 
v_pos_1969_ = lean_ctor_get(v___x_1968_, 0);
v_res_1970_ = lean_ctor_get(v___x_1968_, 1);
v_isSharedCheck_2004_ = !lean_is_exclusive(v___x_1968_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1972_ = v___x_1968_;
v_isShared_1973_ = v_isSharedCheck_2004_;
goto v_resetjp_1971_;
}
else
{
lean_inc(v_res_1970_);
lean_inc(v_pos_1969_);
lean_dec(v___x_1968_);
v___x_1972_ = lean_box(0);
v_isShared_1973_ = v_isSharedCheck_2004_;
goto v_resetjp_1971_;
}
v_resetjp_1971_:
{
lean_object* v_array_1974_; lean_object* v_idx_1975_; lean_object* v___x_1976_; uint8_t v___x_1977_; 
v_array_1974_ = lean_ctor_get(v_pos_1969_, 0);
v_idx_1975_ = lean_ctor_get(v_pos_1969_, 1);
v___x_1976_ = lean_byte_array_size(v_array_1974_);
v___x_1977_ = lean_nat_dec_lt(v_idx_1975_, v___x_1976_);
if (v___x_1977_ == 0)
{
lean_object* v___x_1978_; lean_object* v___x_1980_; 
lean_dec(v_res_1970_);
v___x_1978_ = lean_box(0);
if (v_isShared_1973_ == 0)
{
lean_ctor_set_tag(v___x_1972_, 1);
lean_ctor_set(v___x_1972_, 1, v___x_1978_);
v___x_1980_ = v___x_1972_;
goto v_reusejp_1979_;
}
else
{
lean_object* v_reuseFailAlloc_1981_; 
v_reuseFailAlloc_1981_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1981_, 0, v_pos_1969_);
lean_ctor_set(v_reuseFailAlloc_1981_, 1, v___x_1978_);
v___x_1980_ = v_reuseFailAlloc_1981_;
goto v_reusejp_1979_;
}
v_reusejp_1979_:
{
return v___x_1980_;
}
}
else
{
uint8_t v___x_1982_; uint8_t v_got_1983_; uint8_t v___x_1984_; 
v___x_1982_ = 0;
v_got_1983_ = lean_byte_array_fget(v_array_1974_, v_idx_1975_);
v___x_1984_ = lean_uint8_dec_eq(v_got_1983_, v___x_1982_);
if (v___x_1984_ == 0)
{
lean_object* v___x_1985_; lean_object* v___x_1987_; 
lean_dec(v_res_1970_);
v___x_1985_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1));
if (v_isShared_1973_ == 0)
{
lean_ctor_set_tag(v___x_1972_, 1);
lean_ctor_set(v___x_1972_, 1, v___x_1985_);
v___x_1987_ = v___x_1972_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_1988_; 
v_reuseFailAlloc_1988_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1988_, 0, v_pos_1969_);
lean_ctor_set(v_reuseFailAlloc_1988_, 1, v___x_1985_);
v___x_1987_ = v_reuseFailAlloc_1988_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
return v___x_1987_;
}
}
else
{
lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_2001_; 
lean_inc(v_idx_1975_);
lean_inc_ref(v_array_1974_);
v_isSharedCheck_2001_ = !lean_is_exclusive(v_pos_1969_);
if (v_isSharedCheck_2001_ == 0)
{
lean_object* v_unused_2002_; lean_object* v_unused_2003_; 
v_unused_2002_ = lean_ctor_get(v_pos_1969_, 1);
lean_dec(v_unused_2002_);
v_unused_2003_ = lean_ctor_get(v_pos_1969_, 0);
lean_dec(v_unused_2003_);
v___x_1990_ = v_pos_1969_;
v_isShared_1991_ = v_isSharedCheck_2001_;
goto v_resetjp_1989_;
}
else
{
lean_dec(v_pos_1969_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_2001_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1995_; 
v___x_1992_ = lean_unsigned_to_nat(1u);
v___x_1993_ = lean_nat_add(v_idx_1975_, v___x_1992_);
lean_dec(v_idx_1975_);
if (v_isShared_1991_ == 0)
{
lean_ctor_set(v___x_1990_, 1, v___x_1993_);
v___x_1995_ = v___x_1990_;
goto v_reusejp_1994_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v_array_1974_);
lean_ctor_set(v_reuseFailAlloc_2000_, 1, v___x_1993_);
v___x_1995_ = v_reuseFailAlloc_2000_;
goto v_reusejp_1994_;
}
v_reusejp_1994_:
{
lean_object* v___x_1996_; lean_object* v___x_1998_; 
v___x_1996_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1996_, 0, v_res_1970_);
if (v_isShared_1973_ == 0)
{
lean_ctor_set(v___x_1972_, 1, v___x_1996_);
lean_ctor_set(v___x_1972_, 0, v___x_1995_);
v___x_1998_ = v___x_1972_;
goto v_reusejp_1997_;
}
else
{
lean_object* v_reuseFailAlloc_1999_; 
v_reuseFailAlloc_1999_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1999_, 0, v___x_1995_);
lean_ctor_set(v_reuseFailAlloc_1999_, 1, v___x_1996_);
v___x_1998_ = v_reuseFailAlloc_1999_;
goto v_reusejp_1997_;
}
v_reusejp_1997_:
{
return v___x_1998_;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_2005_; lean_object* v_err_2006_; lean_object* v___x_2008_; uint8_t v_isShared_2009_; uint8_t v_isSharedCheck_2013_; 
v_pos_2005_ = lean_ctor_get(v___x_1968_, 0);
v_err_2006_ = lean_ctor_get(v___x_1968_, 1);
v_isSharedCheck_2013_ = !lean_is_exclusive(v___x_1968_);
if (v_isSharedCheck_2013_ == 0)
{
v___x_2008_ = v___x_1968_;
v_isShared_2009_ = v_isSharedCheck_2013_;
goto v_resetjp_2007_;
}
else
{
lean_inc(v_err_2006_);
lean_inc(v_pos_2005_);
lean_dec(v___x_1968_);
v___x_2008_ = lean_box(0);
v_isShared_2009_ = v_isSharedCheck_2013_;
goto v_resetjp_2007_;
}
v_resetjp_2007_:
{
lean_object* v___x_2011_; 
if (v_isShared_2009_ == 0)
{
v___x_2011_ = v___x_2008_;
goto v_reusejp_2010_;
}
else
{
lean_object* v_reuseFailAlloc_2012_; 
v_reuseFailAlloc_2012_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2012_, 0, v_pos_2005_);
lean_ctor_set(v_reuseFailAlloc_2012_, 1, v_err_2006_);
v___x_2011_ = v_reuseFailAlloc_2012_;
goto v_reusejp_2010_;
}
v_reusejp_2010_:
{
return v___x_2011_;
}
}
}
}
}
static uint8_t _init_l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0(void){
_start:
{
uint32_t v___x_2014_; uint8_t v___x_2015_; 
v___x_2014_ = 97;
v___x_2015_ = lean_uint32_to_uint8(v___x_2014_);
return v___x_2015_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction(lean_object* v_a_2017_){
_start:
{
lean_object* v_array_2018_; lean_object* v_idx_2019_; lean_object* v___x_2020_; uint8_t v___x_2021_; 
v_array_2018_ = lean_ctor_get(v_a_2017_, 0);
v_idx_2019_ = lean_ctor_get(v_a_2017_, 1);
v___x_2020_ = lean_byte_array_size(v_array_2018_);
v___x_2021_ = lean_nat_dec_lt(v_idx_2019_, v___x_2020_);
if (v___x_2021_ == 0)
{
lean_object* v___x_2022_; lean_object* v___x_2023_; 
v___x_2022_ = lean_box(0);
v___x_2023_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2023_, 0, v_a_2017_);
lean_ctor_set(v___x_2023_, 1, v___x_2022_);
return v___x_2023_;
}
else
{
lean_object* v___x_2025_; uint8_t v_isShared_2026_; uint8_t v_isSharedCheck_2045_; 
lean_inc(v_idx_2019_);
lean_inc_ref(v_array_2018_);
v_isSharedCheck_2045_ = !lean_is_exclusive(v_a_2017_);
if (v_isSharedCheck_2045_ == 0)
{
lean_object* v_unused_2046_; lean_object* v_unused_2047_; 
v_unused_2046_ = lean_ctor_get(v_a_2017_, 1);
lean_dec(v_unused_2046_);
v_unused_2047_ = lean_ctor_get(v_a_2017_, 0);
lean_dec(v_unused_2047_);
v___x_2025_ = v_a_2017_;
v_isShared_2026_ = v_isSharedCheck_2045_;
goto v_resetjp_2024_;
}
else
{
lean_dec(v_a_2017_);
v___x_2025_ = lean_box(0);
v_isShared_2026_ = v_isSharedCheck_2045_;
goto v_resetjp_2024_;
}
v_resetjp_2024_:
{
uint8_t v_c_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v_it_x27_2031_; 
v_c_2027_ = lean_byte_array_fget(v_array_2018_, v_idx_2019_);
v___x_2028_ = lean_unsigned_to_nat(1u);
v___x_2029_ = lean_nat_add(v_idx_2019_, v___x_2028_);
lean_dec(v_idx_2019_);
if (v_isShared_2026_ == 0)
{
lean_ctor_set(v___x_2025_, 1, v___x_2029_);
v_it_x27_2031_ = v___x_2025_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2044_; 
v_reuseFailAlloc_2044_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2044_, 0, v_array_2018_);
lean_ctor_set(v_reuseFailAlloc_2044_, 1, v___x_2029_);
v_it_x27_2031_ = v_reuseFailAlloc_2044_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
uint8_t v___x_2032_; uint8_t v___x_2033_; 
v___x_2032_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0);
v___x_2033_ = lean_uint8_dec_eq(v_c_2027_, v___x_2032_);
if (v___x_2033_ == 0)
{
uint8_t v___x_2034_; uint8_t v___x_2035_; 
v___x_2034_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0);
v___x_2035_ = lean_uint8_dec_eq(v_c_2027_, v___x_2034_);
if (v___x_2035_ == 0)
{
lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; 
v___x_2036_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__1));
v___x_2037_ = lean_uint8_to_nat(v_c_2027_);
v___x_2038_ = l_Nat_reprFast(v___x_2037_);
v___x_2039_ = lean_string_append(v___x_2036_, v___x_2038_);
lean_dec_ref(v___x_2038_);
v___x_2040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2040_, 0, v___x_2039_);
v___x_2041_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2041_, 0, v_it_x27_2031_);
lean_ctor_set(v___x_2041_, 1, v___x_2040_);
return v___x_2041_;
}
else
{
lean_object* v___x_2042_; 
v___x_2042_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseDelete(v_it_x27_2031_);
return v___x_2042_;
}
}
else
{
lean_object* v___x_2043_; 
v___x_2043_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd(v_it_x27_2031_);
return v___x_2043_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions_spec__0(lean_object* v_acc_2048_, lean_object* v_a_2049_){
_start:
{
lean_object* v___x_2050_; 
lean_inc_ref(v_a_2049_);
v___x_2050_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction(v_a_2049_);
if (lean_obj_tag(v___x_2050_) == 0)
{
lean_object* v_pos_2051_; lean_object* v_res_2052_; lean_object* v___x_2053_; 
lean_dec_ref(v_a_2049_);
v_pos_2051_ = lean_ctor_get(v___x_2050_, 0);
lean_inc(v_pos_2051_);
v_res_2052_ = lean_ctor_get(v___x_2050_, 1);
lean_inc(v_res_2052_);
lean_dec_ref_known(v___x_2050_, 2);
v___x_2053_ = lean_array_push(v_acc_2048_, v_res_2052_);
v_acc_2048_ = v___x_2053_;
v_a_2049_ = v_pos_2051_;
goto _start;
}
else
{
lean_object* v_pos_2055_; lean_object* v_err_2056_; lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2069_; 
v_pos_2055_ = lean_ctor_get(v___x_2050_, 0);
v_err_2056_ = lean_ctor_get(v___x_2050_, 1);
v_isSharedCheck_2069_ = !lean_is_exclusive(v___x_2050_);
if (v_isSharedCheck_2069_ == 0)
{
v___x_2058_ = v___x_2050_;
v_isShared_2059_ = v_isSharedCheck_2069_;
goto v_resetjp_2057_;
}
else
{
lean_inc(v_err_2056_);
lean_inc(v_pos_2055_);
lean_dec(v___x_2050_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2069_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v_idx_2060_; lean_object* v_idx_2061_; uint8_t v___x_2062_; 
v_idx_2060_ = lean_ctor_get(v_a_2049_, 1);
lean_inc(v_idx_2060_);
lean_dec_ref(v_a_2049_);
v_idx_2061_ = lean_ctor_get(v_pos_2055_, 1);
v___x_2062_ = lean_nat_dec_eq(v_idx_2060_, v_idx_2061_);
lean_dec(v_idx_2060_);
if (v___x_2062_ == 0)
{
lean_object* v___x_2064_; 
lean_dec_ref(v_acc_2048_);
if (v_isShared_2059_ == 0)
{
v___x_2064_ = v___x_2058_;
goto v_reusejp_2063_;
}
else
{
lean_object* v_reuseFailAlloc_2065_; 
v_reuseFailAlloc_2065_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2065_, 0, v_pos_2055_);
lean_ctor_set(v_reuseFailAlloc_2065_, 1, v_err_2056_);
v___x_2064_ = v_reuseFailAlloc_2065_;
goto v_reusejp_2063_;
}
v_reusejp_2063_:
{
return v___x_2064_;
}
}
else
{
lean_object* v___x_2067_; 
lean_dec(v_err_2056_);
if (v_isShared_2059_ == 0)
{
lean_ctor_set_tag(v___x_2058_, 0);
lean_ctor_set(v___x_2058_, 1, v_acc_2048_);
v___x_2067_ = v___x_2058_;
goto v_reusejp_2066_;
}
else
{
lean_object* v_reuseFailAlloc_2068_; 
v_reuseFailAlloc_2068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2068_, 0, v_pos_2055_);
lean_ctor_set(v_reuseFailAlloc_2068_, 1, v_acc_2048_);
v___x_2067_ = v_reuseFailAlloc_2068_;
goto v_reusejp_2066_;
}
v_reusejp_2066_:
{
return v___x_2067_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions(lean_object* v_a_2073_){
_start:
{
lean_object* v___x_2074_; lean_object* v___x_2075_; 
v___x_2074_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions___closed__0));
v___x_2075_ = l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions_spec__0(v___x_2074_, v_a_2073_);
if (lean_obj_tag(v___x_2075_) == 0)
{
lean_object* v_pos_2076_; lean_object* v_array_2077_; lean_object* v_idx_2078_; lean_object* v___x_2079_; uint8_t v___x_2080_; 
v_pos_2076_ = lean_ctor_get(v___x_2075_, 0);
lean_inc(v_pos_2076_);
v_array_2077_ = lean_ctor_get(v_pos_2076_, 0);
v_idx_2078_ = lean_ctor_get(v_pos_2076_, 1);
v___x_2079_ = lean_byte_array_size(v_array_2077_);
v___x_2080_ = lean_nat_dec_lt(v_idx_2078_, v___x_2079_);
if (v___x_2080_ == 0)
{
lean_dec(v_pos_2076_);
return v___x_2075_;
}
else
{
lean_object* v___x_2082_; uint8_t v_isShared_2083_; uint8_t v_isSharedCheck_2088_; 
v_isSharedCheck_2088_ = !lean_is_exclusive(v___x_2075_);
if (v_isSharedCheck_2088_ == 0)
{
lean_object* v_unused_2089_; lean_object* v_unused_2090_; 
v_unused_2089_ = lean_ctor_get(v___x_2075_, 1);
lean_dec(v_unused_2089_);
v_unused_2090_ = lean_ctor_get(v___x_2075_, 0);
lean_dec(v_unused_2090_);
v___x_2082_ = v___x_2075_;
v_isShared_2083_ = v_isSharedCheck_2088_;
goto v_resetjp_2081_;
}
else
{
lean_dec(v___x_2075_);
v___x_2082_ = lean_box(0);
v_isShared_2083_ = v_isSharedCheck_2088_;
goto v_resetjp_2081_;
}
v_resetjp_2081_:
{
lean_object* v___x_2084_; lean_object* v___x_2086_; 
v___x_2084_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__1));
if (v_isShared_2083_ == 0)
{
lean_ctor_set_tag(v___x_2082_, 1);
lean_ctor_set(v___x_2082_, 1, v___x_2084_);
v___x_2086_ = v___x_2082_;
goto v_reusejp_2085_;
}
else
{
lean_object* v_reuseFailAlloc_2087_; 
v_reuseFailAlloc_2087_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2087_, 0, v_pos_2076_);
lean_ctor_set(v_reuseFailAlloc_2087_, 1, v___x_2084_);
v___x_2086_ = v_reuseFailAlloc_2087_;
goto v_reusejp_2085_;
}
v_reusejp_2085_:
{
return v___x_2086_;
}
}
}
}
else
{
return v___x_2075_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_parseActions(lean_object* v_a_2091_){
_start:
{
lean_object* v_array_2092_; lean_object* v_idx_2093_; lean_object* v___x_2094_; uint8_t v___x_2095_; 
v_array_2092_ = lean_ctor_get(v_a_2091_, 0);
v_idx_2093_ = lean_ctor_get(v_a_2091_, 1);
v___x_2094_ = lean_byte_array_size(v_array_2092_);
v___x_2095_ = lean_nat_dec_lt(v_idx_2093_, v___x_2094_);
if (v___x_2095_ == 0)
{
lean_object* v___x_2096_; lean_object* v___x_2097_; 
v___x_2096_ = lean_box(0);
v___x_2097_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2097_, 0, v_a_2091_);
lean_ctor_set(v___x_2097_, 1, v___x_2096_);
return v___x_2097_;
}
else
{
uint8_t v___x_2098_; uint8_t v___x_2099_; uint8_t v___x_2100_; 
v___x_2098_ = lean_byte_array_fget(v_array_2092_, v_idx_2093_);
v___x_2099_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0);
v___x_2100_ = lean_uint8_dec_eq(v___x_2098_, v___x_2099_);
if (v___x_2100_ == 0)
{
uint8_t v___x_2101_; uint8_t v___x_2102_; 
v___x_2101_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0);
v___x_2102_ = lean_uint8_dec_eq(v___x_2098_, v___x_2101_);
if (v___x_2102_ == 0)
{
lean_object* v___x_2103_; 
v___x_2103_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions(v_a_2091_);
return v___x_2103_;
}
else
{
lean_object* v___x_2104_; 
v___x_2104_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions(v_a_2091_);
return v___x_2104_;
}
}
else
{
lean_object* v___x_2105_; 
v___x_2105_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions(v_a_2091_);
return v___x_2105_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_loadLRATProof(lean_object* v_path_2106_){
_start:
{
lean_object* v___x_2108_; 
v___x_2108_ = l_IO_FS_readBinFile(v_path_2106_);
if (lean_obj_tag(v___x_2108_) == 0)
{
lean_object* v_a_2109_; lean_object* v___x_2111_; uint8_t v_isShared_2112_; uint8_t v_isSharedCheck_2130_; 
v_a_2109_ = lean_ctor_get(v___x_2108_, 0);
v_isSharedCheck_2130_ = !lean_is_exclusive(v___x_2108_);
if (v_isSharedCheck_2130_ == 0)
{
v___x_2111_ = v___x_2108_;
v_isShared_2112_ = v_isSharedCheck_2130_;
goto v_resetjp_2110_;
}
else
{
lean_inc(v_a_2109_);
lean_dec(v___x_2108_);
v___x_2111_ = lean_box(0);
v_isShared_2112_ = v_isSharedCheck_2130_;
goto v_resetjp_2110_;
}
v_resetjp_2110_:
{
lean_object* v___x_2113_; lean_object* v___x_2114_; 
v___x_2113_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_LRAT_Parser_parseActions), 1, 0);
v___x_2114_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___x_2113_, v_a_2109_);
if (lean_obj_tag(v___x_2114_) == 0)
{
lean_object* v_a_2115_; lean_object* v___x_2117_; uint8_t v_isShared_2118_; uint8_t v_isSharedCheck_2125_; 
v_a_2115_ = lean_ctor_get(v___x_2114_, 0);
v_isSharedCheck_2125_ = !lean_is_exclusive(v___x_2114_);
if (v_isSharedCheck_2125_ == 0)
{
v___x_2117_ = v___x_2114_;
v_isShared_2118_ = v_isSharedCheck_2125_;
goto v_resetjp_2116_;
}
else
{
lean_inc(v_a_2115_);
lean_dec(v___x_2114_);
v___x_2117_ = lean_box(0);
v_isShared_2118_ = v_isSharedCheck_2125_;
goto v_resetjp_2116_;
}
v_resetjp_2116_:
{
lean_object* v___x_2120_; 
if (v_isShared_2118_ == 0)
{
lean_ctor_set_tag(v___x_2117_, 18);
v___x_2120_ = v___x_2117_;
goto v_reusejp_2119_;
}
else
{
lean_object* v_reuseFailAlloc_2124_; 
v_reuseFailAlloc_2124_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2124_, 0, v_a_2115_);
v___x_2120_ = v_reuseFailAlloc_2124_;
goto v_reusejp_2119_;
}
v_reusejp_2119_:
{
lean_object* v___x_2122_; 
if (v_isShared_2112_ == 0)
{
lean_ctor_set_tag(v___x_2111_, 1);
lean_ctor_set(v___x_2111_, 0, v___x_2120_);
v___x_2122_ = v___x_2111_;
goto v_reusejp_2121_;
}
else
{
lean_object* v_reuseFailAlloc_2123_; 
v_reuseFailAlloc_2123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2123_, 0, v___x_2120_);
v___x_2122_ = v_reuseFailAlloc_2123_;
goto v_reusejp_2121_;
}
v_reusejp_2121_:
{
return v___x_2122_;
}
}
}
}
else
{
lean_object* v_a_2126_; lean_object* v___x_2128_; 
v_a_2126_ = lean_ctor_get(v___x_2114_, 0);
lean_inc(v_a_2126_);
lean_dec_ref_known(v___x_2114_, 1);
if (v_isShared_2112_ == 0)
{
lean_ctor_set(v___x_2111_, 0, v_a_2126_);
v___x_2128_ = v___x_2111_;
goto v_reusejp_2127_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v_a_2126_);
v___x_2128_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2127_;
}
v_reusejp_2127_:
{
return v___x_2128_;
}
}
}
}
else
{
lean_object* v_a_2131_; lean_object* v___x_2133_; uint8_t v_isShared_2134_; uint8_t v_isSharedCheck_2138_; 
v_a_2131_ = lean_ctor_get(v___x_2108_, 0);
v_isSharedCheck_2138_ = !lean_is_exclusive(v___x_2108_);
if (v_isSharedCheck_2138_ == 0)
{
v___x_2133_ = v___x_2108_;
v_isShared_2134_ = v_isSharedCheck_2138_;
goto v_resetjp_2132_;
}
else
{
lean_inc(v_a_2131_);
lean_dec(v___x_2108_);
v___x_2133_ = lean_box(0);
v_isShared_2134_ = v_isSharedCheck_2138_;
goto v_resetjp_2132_;
}
v_resetjp_2132_:
{
lean_object* v___x_2136_; 
if (v_isShared_2134_ == 0)
{
v___x_2136_ = v___x_2133_;
goto v_reusejp_2135_;
}
else
{
lean_object* v_reuseFailAlloc_2137_; 
v_reuseFailAlloc_2137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2137_, 0, v_a_2131_);
v___x_2136_ = v_reuseFailAlloc_2137_;
goto v_reusejp_2135_;
}
v_reusejp_2135_:
{
return v___x_2136_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_loadLRATProof___boxed(lean_object* v_path_2139_, lean_object* v_a_2140_){
_start:
{
lean_object* v_res_2141_; 
v_res_2141_ = l_Std_Tactic_BVDecide_LRAT_loadLRATProof(v_path_2139_);
lean_dec_ref(v_path_2139_);
return v_res_2141_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_parseLRATProof(lean_object* v_proof_2142_){
_start:
{
lean_object* v___x_2143_; lean_object* v___x_2144_; 
v___x_2143_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_LRAT_Parser_parseActions), 1, 0);
v___x_2144_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___x_2143_, v_proof_2142_);
return v___x_2144_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0(lean_object* v_as_2146_, size_t v_i_2147_, size_t v_stop_2148_, lean_object* v_b_2149_){
_start:
{
uint8_t v___x_2150_; 
v___x_2150_ = lean_usize_dec_eq(v_i_2147_, v_stop_2148_);
if (v___x_2150_ == 0)
{
lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; size_t v___x_2156_; size_t v___x_2157_; 
v___x_2151_ = lean_array_uget_borrowed(v_as_2146_, v_i_2147_);
lean_inc(v___x_2151_);
v___x_2152_ = l_Nat_reprFast(v___x_2151_);
v___x_2153_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0));
v___x_2154_ = lean_string_append(v___x_2152_, v___x_2153_);
v___x_2155_ = lean_string_append(v_b_2149_, v___x_2154_);
lean_dec_ref(v___x_2154_);
v___x_2156_ = ((size_t)1ULL);
v___x_2157_ = lean_usize_add(v_i_2147_, v___x_2156_);
v_i_2147_ = v___x_2157_;
v_b_2149_ = v___x_2155_;
goto _start;
}
else
{
return v_b_2149_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___boxed(lean_object* v_as_2159_, lean_object* v_i_2160_, lean_object* v_stop_2161_, lean_object* v_b_2162_){
_start:
{
size_t v_i_boxed_2163_; size_t v_stop_boxed_2164_; lean_object* v_res_2165_; 
v_i_boxed_2163_ = lean_unbox_usize(v_i_2160_);
lean_dec(v_i_2160_);
v_stop_boxed_2164_ = lean_unbox_usize(v_stop_2161_);
lean_dec(v_stop_2161_);
v_res_2165_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0(v_as_2159_, v_i_boxed_2163_, v_stop_boxed_2164_, v_b_2162_);
lean_dec_ref(v_as_2159_);
return v_res_2165_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(lean_object* v_ids_2167_){
_start:
{
lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; uint8_t v___x_2171_; 
v___x_2168_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0));
v___x_2169_ = lean_unsigned_to_nat(0u);
v___x_2170_ = lean_array_get_size(v_ids_2167_);
v___x_2171_ = lean_nat_dec_lt(v___x_2169_, v___x_2170_);
if (v___x_2171_ == 0)
{
return v___x_2168_;
}
else
{
uint8_t v___x_2172_; 
v___x_2172_ = lean_nat_dec_le(v___x_2170_, v___x_2170_);
if (v___x_2172_ == 0)
{
if (v___x_2171_ == 0)
{
return v___x_2168_;
}
else
{
size_t v___x_2173_; size_t v___x_2174_; lean_object* v___x_2175_; 
v___x_2173_ = ((size_t)0ULL);
v___x_2174_ = lean_usize_of_nat(v___x_2170_);
v___x_2175_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0(v_ids_2167_, v___x_2173_, v___x_2174_, v___x_2168_);
return v___x_2175_;
}
}
else
{
size_t v___x_2176_; size_t v___x_2177_; lean_object* v___x_2178_; 
v___x_2176_ = ((size_t)0ULL);
v___x_2177_ = lean_usize_of_nat(v___x_2170_);
v___x_2178_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0(v_ids_2167_, v___x_2176_, v___x_2177_, v___x_2168_);
return v___x_2178_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___boxed(lean_object* v_ids_2179_){
_start:
{
lean_object* v_res_2180_; 
v_res_2180_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_ids_2179_);
lean_dec_ref(v_ids_2179_);
return v_res_2180_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint(lean_object* v_hint_2182_){
_start:
{
lean_object* v_fst_2183_; lean_object* v_snd_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; 
v_fst_2183_ = lean_ctor_get(v_hint_2182_, 0);
lean_inc(v_fst_2183_);
v_snd_2184_ = lean_ctor_get(v_hint_2182_, 1);
lean_inc(v_snd_2184_);
lean_dec_ref(v_hint_2182_);
v___x_2185_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint___closed__0));
v___x_2186_ = l_Nat_reprFast(v_fst_2183_);
v___x_2187_ = lean_string_append(v___x_2185_, v___x_2186_);
lean_dec_ref(v___x_2186_);
v___x_2188_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0));
v___x_2189_ = lean_string_append(v___x_2187_, v___x_2188_);
v___x_2190_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_snd_2184_);
lean_dec(v_snd_2184_);
v___x_2191_ = lean_string_append(v___x_2189_, v___x_2190_);
lean_dec_ref(v___x_2190_);
return v___x_2191_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0(lean_object* v_as_2192_, size_t v_i_2193_, size_t v_stop_2194_, lean_object* v_b_2195_){
_start:
{
uint8_t v___x_2196_; 
v___x_2196_ = lean_usize_dec_eq(v_i_2193_, v_stop_2194_);
if (v___x_2196_ == 0)
{
lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; size_t v___x_2200_; size_t v___x_2201_; 
v___x_2197_ = lean_array_uget_borrowed(v_as_2192_, v_i_2193_);
lean_inc(v___x_2197_);
v___x_2198_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint(v___x_2197_);
v___x_2199_ = lean_string_append(v_b_2195_, v___x_2198_);
lean_dec_ref(v___x_2198_);
v___x_2200_ = ((size_t)1ULL);
v___x_2201_ = lean_usize_add(v_i_2193_, v___x_2200_);
v_i_2193_ = v___x_2201_;
v_b_2195_ = v___x_2199_;
goto _start;
}
else
{
return v_b_2195_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0___boxed(lean_object* v_as_2203_, lean_object* v_i_2204_, lean_object* v_stop_2205_, lean_object* v_b_2206_){
_start:
{
size_t v_i_boxed_2207_; size_t v_stop_boxed_2208_; lean_object* v_res_2209_; 
v_i_boxed_2207_ = lean_unbox_usize(v_i_2204_);
lean_dec(v_i_2204_);
v_stop_boxed_2208_ = lean_unbox_usize(v_stop_2205_);
lean_dec(v_stop_2205_);
v_res_2209_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0(v_as_2203_, v_i_boxed_2207_, v_stop_boxed_2208_, v_b_2206_);
lean_dec_ref(v_as_2203_);
return v_res_2209_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints(lean_object* v_hints_2210_){
_start:
{
lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; uint8_t v___x_2214_; 
v___x_2211_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0));
v___x_2212_ = lean_unsigned_to_nat(0u);
v___x_2213_ = lean_array_get_size(v_hints_2210_);
v___x_2214_ = lean_nat_dec_lt(v___x_2212_, v___x_2213_);
if (v___x_2214_ == 0)
{
return v___x_2211_;
}
else
{
uint8_t v___x_2215_; 
v___x_2215_ = lean_nat_dec_le(v___x_2213_, v___x_2213_);
if (v___x_2215_ == 0)
{
if (v___x_2214_ == 0)
{
return v___x_2211_;
}
else
{
size_t v___x_2216_; size_t v___x_2217_; lean_object* v___x_2218_; 
v___x_2216_ = ((size_t)0ULL);
v___x_2217_ = lean_usize_of_nat(v___x_2213_);
v___x_2218_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0(v_hints_2210_, v___x_2216_, v___x_2217_, v___x_2211_);
return v___x_2218_;
}
}
else
{
size_t v___x_2219_; size_t v___x_2220_; lean_object* v___x_2221_; 
v___x_2219_ = ((size_t)0ULL);
v___x_2220_ = lean_usize_of_nat(v___x_2213_);
v___x_2221_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0(v_hints_2210_, v___x_2219_, v___x_2220_, v___x_2211_);
return v___x_2221_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints___boxed(lean_object* v_hints_2222_){
_start:
{
lean_object* v_res_2223_; 
v_res_2223_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints(v_hints_2222_);
lean_dec_ref(v_hints_2222_);
return v_res_2223_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0(lean_object* v_as_2224_, size_t v_i_2225_, size_t v_stop_2226_, lean_object* v_b_2227_){
_start:
{
uint8_t v___x_2228_; 
v___x_2228_ = lean_usize_dec_eq(v_i_2225_, v_stop_2226_);
if (v___x_2228_ == 0)
{
lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; size_t v___x_2234_; size_t v___x_2235_; 
v___x_2229_ = lean_array_uget_borrowed(v_as_2224_, v_i_2225_);
v___x_2230_ = l_Int_repr(v___x_2229_);
v___x_2231_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0));
v___x_2232_ = lean_string_append(v___x_2230_, v___x_2231_);
v___x_2233_ = lean_string_append(v_b_2227_, v___x_2232_);
lean_dec_ref(v___x_2232_);
v___x_2234_ = ((size_t)1ULL);
v___x_2235_ = lean_usize_add(v_i_2225_, v___x_2234_);
v_i_2225_ = v___x_2235_;
v_b_2227_ = v___x_2233_;
goto _start;
}
else
{
return v_b_2227_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0___boxed(lean_object* v_as_2237_, lean_object* v_i_2238_, lean_object* v_stop_2239_, lean_object* v_b_2240_){
_start:
{
size_t v_i_boxed_2241_; size_t v_stop_boxed_2242_; lean_object* v_res_2243_; 
v_i_boxed_2241_ = lean_unbox_usize(v_i_2238_);
lean_dec(v_i_2238_);
v_stop_boxed_2242_ = lean_unbox_usize(v_stop_2239_);
lean_dec(v_stop_2239_);
v_res_2243_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0(v_as_2237_, v_i_boxed_2241_, v_stop_boxed_2242_, v_b_2240_);
lean_dec_ref(v_as_2237_);
return v_res_2243_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause(lean_object* v_clause_2244_){
_start:
{
lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; uint8_t v___x_2248_; 
v___x_2245_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0));
v___x_2246_ = lean_unsigned_to_nat(0u);
v___x_2247_ = lean_array_get_size(v_clause_2244_);
v___x_2248_ = lean_nat_dec_lt(v___x_2246_, v___x_2247_);
if (v___x_2248_ == 0)
{
return v___x_2245_;
}
else
{
uint8_t v___x_2249_; 
v___x_2249_ = lean_nat_dec_le(v___x_2247_, v___x_2247_);
if (v___x_2249_ == 0)
{
if (v___x_2248_ == 0)
{
return v___x_2245_;
}
else
{
size_t v___x_2250_; size_t v___x_2251_; lean_object* v___x_2252_; 
v___x_2250_ = ((size_t)0ULL);
v___x_2251_ = lean_usize_of_nat(v___x_2247_);
v___x_2252_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0(v_clause_2244_, v___x_2250_, v___x_2251_, v___x_2245_);
return v___x_2252_;
}
}
else
{
size_t v___x_2253_; size_t v___x_2254_; lean_object* v___x_2255_; 
v___x_2253_ = ((size_t)0ULL);
v___x_2254_ = lean_usize_of_nat(v___x_2247_);
v___x_2255_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0(v_clause_2244_, v___x_2253_, v___x_2254_, v___x_2245_);
return v___x_2255_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause___boxed(lean_object* v_clause_2256_){
_start:
{
lean_object* v_res_2257_; 
v_res_2257_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause(v_clause_2256_);
lean_dec_ref(v_clause_2256_);
return v_res_2257_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize(lean_object* v_a_2262_){
_start:
{
switch(lean_obj_tag(v_a_2262_))
{
case 0:
{
lean_object* v_id_2263_; lean_object* v_rupHints_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; 
v_id_2263_ = lean_ctor_get(v_a_2262_, 0);
lean_inc(v_id_2263_);
v_rupHints_2264_ = lean_ctor_get(v_a_2262_, 1);
lean_inc_ref(v_rupHints_2264_);
lean_dec_ref_known(v_a_2262_, 2);
v___x_2265_ = l_Nat_reprFast(v_id_2263_);
v___x_2266_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__0));
v___x_2267_ = lean_string_append(v___x_2265_, v___x_2266_);
v___x_2268_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_rupHints_2264_);
lean_dec_ref(v_rupHints_2264_);
v___x_2269_ = lean_string_append(v___x_2267_, v___x_2268_);
lean_dec_ref(v___x_2268_);
v___x_2270_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1));
v___x_2271_ = lean_string_append(v___x_2269_, v___x_2270_);
return v___x_2271_;
}
case 1:
{
lean_object* v_id_2272_; lean_object* v_c_2273_; lean_object* v_rupHints_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; 
v_id_2272_ = lean_ctor_get(v_a_2262_, 0);
lean_inc(v_id_2272_);
v_c_2273_ = lean_ctor_get(v_a_2262_, 1);
lean_inc(v_c_2273_);
v_rupHints_2274_ = lean_ctor_get(v_a_2262_, 2);
lean_inc_ref(v_rupHints_2274_);
lean_dec_ref_known(v_a_2262_, 3);
v___x_2275_ = l_Nat_reprFast(v_id_2272_);
v___x_2276_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0));
v___x_2277_ = lean_string_append(v___x_2275_, v___x_2276_);
v___x_2278_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause(v_c_2273_);
lean_dec(v_c_2273_);
v___x_2279_ = lean_string_append(v___x_2277_, v___x_2278_);
lean_dec_ref(v___x_2278_);
v___x_2280_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__2));
v___x_2281_ = lean_string_append(v___x_2279_, v___x_2280_);
v___x_2282_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_rupHints_2274_);
lean_dec_ref(v_rupHints_2274_);
v___x_2283_ = lean_string_append(v___x_2281_, v___x_2282_);
lean_dec_ref(v___x_2282_);
v___x_2284_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1));
v___x_2285_ = lean_string_append(v___x_2283_, v___x_2284_);
return v___x_2285_;
}
case 2:
{
lean_object* v_id_2286_; lean_object* v_c_2287_; lean_object* v_rupHints_2288_; lean_object* v_ratHints_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; 
v_id_2286_ = lean_ctor_get(v_a_2262_, 0);
lean_inc(v_id_2286_);
v_c_2287_ = lean_ctor_get(v_a_2262_, 1);
lean_inc(v_c_2287_);
v_rupHints_2288_ = lean_ctor_get(v_a_2262_, 3);
lean_inc_ref(v_rupHints_2288_);
v_ratHints_2289_ = lean_ctor_get(v_a_2262_, 4);
lean_inc_ref(v_ratHints_2289_);
lean_dec_ref_known(v_a_2262_, 5);
v___x_2290_ = l_Nat_reprFast(v_id_2286_);
v___x_2291_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0));
v___x_2292_ = lean_string_append(v___x_2290_, v___x_2291_);
v___x_2293_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause(v_c_2287_);
lean_dec(v_c_2287_);
v___x_2294_ = lean_string_append(v___x_2292_, v___x_2293_);
lean_dec_ref(v___x_2293_);
v___x_2295_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__2));
v___x_2296_ = lean_string_append(v___x_2294_, v___x_2295_);
v___x_2297_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_rupHints_2288_);
lean_dec_ref(v_rupHints_2288_);
v___x_2298_ = lean_string_append(v___x_2296_, v___x_2297_);
lean_dec_ref(v___x_2297_);
v___x_2299_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints(v_ratHints_2289_);
lean_dec_ref(v_ratHints_2289_);
v___x_2300_ = lean_string_append(v___x_2298_, v___x_2299_);
lean_dec_ref(v___x_2299_);
v___x_2301_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1));
v___x_2302_ = lean_string_append(v___x_2300_, v___x_2301_);
return v___x_2302_;
}
default: 
{
lean_object* v_ids_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2308_; 
v_ids_2303_ = lean_ctor_get(v_a_2262_, 0);
lean_inc_ref(v_ids_2303_);
lean_dec_ref_known(v_a_2262_, 1);
v___x_2304_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__3));
v___x_2305_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_ids_2303_);
lean_dec_ref(v_ids_2303_);
v___x_2306_ = lean_string_append(v___x_2304_, v___x_2305_);
lean_dec_ref(v___x_2305_);
v___x_2307_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1));
v___x_2308_ = lean_string_append(v___x_2306_, v___x_2307_);
return v___x_2308_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0(lean_object* v_as_2310_, size_t v_i_2311_, size_t v_stop_2312_, lean_object* v_b_2313_){
_start:
{
uint8_t v___x_2314_; 
v___x_2314_ = lean_usize_dec_eq(v_i_2311_, v_stop_2312_);
if (v___x_2314_ == 0)
{
lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; size_t v___x_2320_; size_t v___x_2321_; 
v___x_2315_ = lean_array_uget_borrowed(v_as_2310_, v_i_2311_);
lean_inc(v___x_2315_);
v___x_2316_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize(v___x_2315_);
v___x_2317_ = lean_string_append(v_b_2313_, v___x_2316_);
lean_dec_ref(v___x_2316_);
v___x_2318_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___closed__0));
v___x_2319_ = lean_string_append(v___x_2317_, v___x_2318_);
v___x_2320_ = ((size_t)1ULL);
v___x_2321_ = lean_usize_add(v_i_2311_, v___x_2320_);
v_i_2311_ = v___x_2321_;
v_b_2313_ = v___x_2319_;
goto _start;
}
else
{
return v_b_2313_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___boxed(lean_object* v_as_2323_, lean_object* v_i_2324_, lean_object* v_stop_2325_, lean_object* v_b_2326_){
_start:
{
size_t v_i_boxed_2327_; size_t v_stop_boxed_2328_; lean_object* v_res_2329_; 
v_i_boxed_2327_ = lean_unbox_usize(v_i_2324_);
lean_dec(v_i_2324_);
v_stop_boxed_2328_ = lean_unbox_usize(v_stop_2325_);
lean_dec(v_stop_2325_);
v_res_2329_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0(v_as_2323_, v_i_boxed_2327_, v_stop_boxed_2328_, v_b_2326_);
lean_dec_ref(v_as_2323_);
return v_res_2329_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToString(lean_object* v_proof_2330_){
_start:
{
lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v___x_2333_; uint8_t v___x_2334_; 
v___x_2331_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0));
v___x_2332_ = lean_unsigned_to_nat(0u);
v___x_2333_ = lean_array_get_size(v_proof_2330_);
v___x_2334_ = lean_nat_dec_lt(v___x_2332_, v___x_2333_);
if (v___x_2334_ == 0)
{
return v___x_2331_;
}
else
{
uint8_t v___x_2335_; 
v___x_2335_ = lean_nat_dec_le(v___x_2333_, v___x_2333_);
if (v___x_2335_ == 0)
{
if (v___x_2334_ == 0)
{
return v___x_2331_;
}
else
{
size_t v___x_2336_; size_t v___x_2337_; lean_object* v___x_2338_; 
v___x_2336_ = ((size_t)0ULL);
v___x_2337_ = lean_usize_of_nat(v___x_2333_);
v___x_2338_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0(v_proof_2330_, v___x_2336_, v___x_2337_, v___x_2331_);
return v___x_2338_;
}
}
else
{
size_t v___x_2339_; size_t v___x_2340_; lean_object* v___x_2341_; 
v___x_2339_ = ((size_t)0ULL);
v___x_2340_ = lean_usize_of_nat(v___x_2333_);
v___x_2341_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0(v_proof_2330_, v___x_2339_, v___x_2340_, v___x_2331_);
return v___x_2341_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToString___boxed(lean_object* v_proof_2342_){
_start:
{
lean_object* v_res_2343_; 
v_res_2343_ = l_Std_Tactic_BVDecide_LRAT_lratProofToString(v_proof_2342_);
lean_dec_ref(v_proof_2342_);
return v_res_2343_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_startDelete(lean_object* v_acc_2344_){
_start:
{
uint8_t v___x_2345_; lean_object* v___x_2346_; 
v___x_2345_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0);
v___x_2346_ = lean_byte_array_push(v_acc_2344_, v___x_2345_);
return v___x_2346_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode(lean_object* v_acc_2347_, uint64_t v_lit_2348_){
_start:
{
uint8_t v___y_2350_; uint64_t v___x_2355_; uint8_t v___x_2356_; 
v___x_2355_ = 0ULL;
v___x_2356_ = lean_uint64_dec_eq(v_lit_2348_, v___x_2355_);
if (v___x_2356_ == 0)
{
uint64_t v___x_2357_; uint8_t v___x_2358_; 
v___x_2357_ = 127ULL;
v___x_2358_ = lean_uint64_dec_lt(v___x_2357_, v_lit_2348_);
if (v___x_2358_ == 0)
{
uint8_t v___x_2359_; uint8_t v___x_2360_; uint8_t v___x_2361_; 
v___x_2359_ = lean_uint64_to_uint8(v_lit_2348_);
v___x_2360_ = 127;
v___x_2361_ = lean_uint8_land(v___x_2359_, v___x_2360_);
v___y_2350_ = v___x_2361_;
goto v___jp_2349_;
}
else
{
uint8_t v___x_2362_; uint8_t v___x_2363_; uint8_t v___x_2364_; uint8_t v___x_2365_; uint8_t v___x_2366_; 
v___x_2362_ = lean_uint64_to_uint8(v_lit_2348_);
v___x_2363_ = 127;
v___x_2364_ = lean_uint8_land(v___x_2362_, v___x_2363_);
v___x_2365_ = 128;
v___x_2366_ = lean_uint8_lor(v___x_2364_, v___x_2365_);
v___y_2350_ = v___x_2366_;
goto v___jp_2349_;
}
}
else
{
return v_acc_2347_;
}
v___jp_2349_:
{
lean_object* v_acc_2351_; uint64_t v___x_2352_; uint64_t v___x_2353_; 
v_acc_2351_ = lean_byte_array_push(v_acc_2347_, v___y_2350_);
v___x_2352_ = 7ULL;
v___x_2353_ = lean_uint64_shift_right(v_lit_2348_, v___x_2352_);
v_acc_2347_ = v_acc_2351_;
v_lit_2348_ = v___x_2353_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode___boxed(lean_object* v_acc_2367_, lean_object* v_lit_2368_){
_start:
{
uint64_t v_lit_boxed_2369_; lean_object* v_res_2370_; 
v_lit_boxed_2369_ = lean_unbox_uint64(v_lit_2368_);
lean_dec_ref(v_lit_2368_);
v_res_2370_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode(v_acc_2367_, v_lit_boxed_2369_);
return v_res_2370_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt_spec__0(lean_object* v_msg_2371_){
_start:
{
lean_object* v___x_2372_; lean_object* v___x_2373_; 
v___x_2372_ = l_ByteArray_empty;
v___x_2373_ = lean_panic_fn_borrowed(v___x_2372_, v_msg_2371_);
return v___x_2373_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0(void){
_start:
{
lean_object* v___x_2374_; 
v___x_2374_ = lean_cstr_to_nat("18446744073709551615");
return v___x_2374_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4(void){
_start:
{
lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; 
v___x_2378_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__3));
v___x_2379_ = lean_unsigned_to_nat(4u);
v___x_2380_ = lean_unsigned_to_nat(400u);
v___x_2381_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__2));
v___x_2382_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__1));
v___x_2383_ = l_mkPanicMessageWithDecl(v___x_2382_, v___x_2381_, v___x_2380_, v___x_2379_, v___x_2378_);
return v___x_2383_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(lean_object* v_acc_2384_, lean_object* v_lit_2385_){
_start:
{
lean_object* v___y_2387_; lean_object* v___x_2394_; uint8_t v___x_2395_; 
v___x_2394_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_2395_ = lean_int_dec_lt(v___x_2394_, v_lit_2385_);
if (v___x_2395_ == 0)
{
lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; 
v___x_2396_ = lean_unsigned_to_nat(2u);
v___x_2397_ = lean_nat_abs(v_lit_2385_);
v___x_2398_ = lean_nat_mul(v___x_2396_, v___x_2397_);
lean_dec(v___x_2397_);
v___x_2399_ = lean_unsigned_to_nat(1u);
v___x_2400_ = lean_nat_add(v___x_2398_, v___x_2399_);
lean_dec(v___x_2398_);
v___y_2387_ = v___x_2400_;
goto v___jp_2386_;
}
else
{
lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; 
v___x_2401_ = lean_unsigned_to_nat(2u);
v___x_2402_ = lean_nat_abs(v_lit_2385_);
v___x_2403_ = lean_nat_mul(v___x_2401_, v___x_2402_);
lean_dec(v___x_2402_);
v___y_2387_ = v___x_2403_;
goto v___jp_2386_;
}
v___jp_2386_:
{
lean_object* v___x_2388_; uint8_t v___x_2389_; 
v___x_2388_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0);
v___x_2389_ = lean_nat_dec_le(v___y_2387_, v___x_2388_);
if (v___x_2389_ == 0)
{
lean_object* v___x_2390_; lean_object* v___x_2391_; 
lean_dec(v___y_2387_);
lean_dec_ref(v_acc_2384_);
v___x_2390_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4);
v___x_2391_ = l_panic___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt_spec__0(v___x_2390_);
return v___x_2391_;
}
else
{
uint64_t v_mapped_2392_; lean_object* v___x_2393_; 
v_mapped_2392_ = lean_uint64_of_nat(v___y_2387_);
lean_dec(v___y_2387_);
v___x_2393_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode(v_acc_2384_, v_mapped_2392_);
return v___x_2393_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___boxed(lean_object* v_acc_2404_, lean_object* v_lit_2405_){
_start:
{
lean_object* v_res_2406_; 
v_res_2406_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_2404_, v_lit_2405_);
lean_dec(v_lit_2405_);
return v_res_2406_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_zeroByte(lean_object* v_acc_2407_){
_start:
{
uint8_t v___x_2408_; lean_object* v___x_2409_; 
v___x_2408_ = 0;
v___x_2409_ = lean_byte_array_push(v_acc_2407_, v___x_2408_);
return v___x_2409_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addNat(lean_object* v_acc_2410_, lean_object* v_n_2411_){
_start:
{
lean_object* v___x_2412_; lean_object* v___x_2413_; 
v___x_2412_ = lean_nat_to_int(v_n_2411_);
v___x_2413_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_2410_, v___x_2412_);
lean_dec(v___x_2412_);
return v___x_2413_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_startAdd(lean_object* v_acc_2414_){
_start:
{
uint8_t v___x_2415_; lean_object* v___x_2416_; 
v___x_2415_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0);
v___x_2416_ = lean_byte_array_push(v_acc_2414_, v___x_2415_);
return v___x_2416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0(lean_object* v_as_2417_, size_t v_i_2418_, size_t v_stop_2419_, lean_object* v_b_2420_){
_start:
{
uint8_t v___x_2421_; 
v___x_2421_ = lean_usize_dec_eq(v_i_2418_, v_stop_2419_);
if (v___x_2421_ == 0)
{
lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; size_t v___x_2425_; size_t v___x_2426_; 
v___x_2422_ = lean_array_uget_borrowed(v_as_2417_, v_i_2418_);
lean_inc(v___x_2422_);
v___x_2423_ = lean_nat_to_int(v___x_2422_);
v___x_2424_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_b_2420_, v___x_2423_);
lean_dec(v___x_2423_);
v___x_2425_ = ((size_t)1ULL);
v___x_2426_ = lean_usize_add(v_i_2418_, v___x_2425_);
v_i_2418_ = v___x_2426_;
v_b_2420_ = v___x_2424_;
goto _start;
}
else
{
return v_b_2420_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0___boxed(lean_object* v_as_2428_, lean_object* v_i_2429_, lean_object* v_stop_2430_, lean_object* v_b_2431_){
_start:
{
size_t v_i_boxed_2432_; size_t v_stop_boxed_2433_; lean_object* v_res_2434_; 
v_i_boxed_2432_ = lean_unbox_usize(v_i_2429_);
lean_dec(v_i_2429_);
v_stop_boxed_2433_ = lean_unbox_usize(v_stop_2430_);
lean_dec(v_stop_2430_);
v_res_2434_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0(v_as_2428_, v_i_boxed_2432_, v_stop_boxed_2433_, v_b_2431_);
lean_dec_ref(v_as_2428_);
return v_res_2434_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(lean_object* v_as_2435_, size_t v_i_2436_, size_t v_stop_2437_, lean_object* v_b_2438_){
_start:
{
uint8_t v___x_2439_; 
v___x_2439_ = lean_usize_dec_eq(v_i_2436_, v_stop_2437_);
if (v___x_2439_ == 0)
{
lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; size_t v___x_2443_; size_t v___x_2444_; lean_object* v___x_2445_; 
v___x_2440_ = lean_array_uget_borrowed(v_as_2435_, v_i_2436_);
lean_inc(v___x_2440_);
v___x_2441_ = lean_nat_to_int(v___x_2440_);
v___x_2442_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_b_2438_, v___x_2441_);
lean_dec(v___x_2441_);
v___x_2443_ = ((size_t)1ULL);
v___x_2444_ = lean_usize_add(v_i_2436_, v___x_2443_);
v___x_2445_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0(v_as_2435_, v___x_2444_, v_stop_2437_, v___x_2442_);
return v___x_2445_;
}
else
{
return v_b_2438_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0___boxed(lean_object* v_as_2446_, lean_object* v_i_2447_, lean_object* v_stop_2448_, lean_object* v_b_2449_){
_start:
{
size_t v_i_boxed_2450_; size_t v_stop_boxed_2451_; lean_object* v_res_2452_; 
v_i_boxed_2450_ = lean_unbox_usize(v_i_2447_);
lean_dec(v_i_2447_);
v_stop_boxed_2451_ = lean_unbox_usize(v_stop_2448_);
lean_dec(v_stop_2448_);
v_res_2452_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_as_2446_, v_i_boxed_2450_, v_stop_boxed_2451_, v_b_2449_);
lean_dec_ref(v_as_2446_);
return v_res_2452_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3(lean_object* v_as_2453_, size_t v_i_2454_, size_t v_stop_2455_, lean_object* v_b_2456_){
_start:
{
lean_object* v___y_2458_; uint8_t v___x_2462_; 
v___x_2462_ = lean_usize_dec_eq(v_i_2454_, v_stop_2455_);
if (v___x_2462_ == 0)
{
lean_object* v___x_2463_; lean_object* v_fst_2464_; lean_object* v_snd_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v_acc_2469_; lean_object* v___x_2470_; uint8_t v___x_2471_; 
v___x_2463_ = lean_array_uget_borrowed(v_as_2453_, v_i_2454_);
v_fst_2464_ = lean_ctor_get(v___x_2463_, 0);
v_snd_2465_ = lean_ctor_get(v___x_2463_, 1);
v___x_2466_ = lean_unsigned_to_nat(0u);
lean_inc(v_fst_2464_);
v___x_2467_ = lean_nat_to_int(v_fst_2464_);
v___x_2468_ = lean_int_neg(v___x_2467_);
lean_dec(v___x_2467_);
v_acc_2469_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_b_2456_, v___x_2468_);
lean_dec(v___x_2468_);
v___x_2470_ = lean_array_get_size(v_snd_2465_);
v___x_2471_ = lean_nat_dec_lt(v___x_2466_, v___x_2470_);
if (v___x_2471_ == 0)
{
v___y_2458_ = v_acc_2469_;
goto v___jp_2457_;
}
else
{
uint8_t v___x_2472_; 
v___x_2472_ = lean_nat_dec_le(v___x_2470_, v___x_2470_);
if (v___x_2472_ == 0)
{
if (v___x_2471_ == 0)
{
v___y_2458_ = v_acc_2469_;
goto v___jp_2457_;
}
else
{
size_t v___x_2473_; size_t v___x_2474_; lean_object* v___x_2475_; 
v___x_2473_ = ((size_t)0ULL);
v___x_2474_ = lean_usize_of_nat(v___x_2470_);
v___x_2475_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_snd_2465_, v___x_2473_, v___x_2474_, v_acc_2469_);
v___y_2458_ = v___x_2475_;
goto v___jp_2457_;
}
}
else
{
size_t v___x_2476_; size_t v___x_2477_; lean_object* v___x_2478_; 
v___x_2476_ = ((size_t)0ULL);
v___x_2477_ = lean_usize_of_nat(v___x_2470_);
v___x_2478_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_snd_2465_, v___x_2476_, v___x_2477_, v_acc_2469_);
v___y_2458_ = v___x_2478_;
goto v___jp_2457_;
}
}
}
else
{
return v_b_2456_;
}
v___jp_2457_:
{
size_t v___x_2459_; size_t v___x_2460_; 
v___x_2459_ = ((size_t)1ULL);
v___x_2460_ = lean_usize_add(v_i_2454_, v___x_2459_);
v_i_2454_ = v___x_2460_;
v_b_2456_ = v___y_2458_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3___boxed(lean_object* v_as_2479_, lean_object* v_i_2480_, lean_object* v_stop_2481_, lean_object* v_b_2482_){
_start:
{
size_t v_i_boxed_2483_; size_t v_stop_boxed_2484_; lean_object* v_res_2485_; 
v_i_boxed_2483_ = lean_unbox_usize(v_i_2480_);
lean_dec(v_i_2480_);
v_stop_boxed_2484_ = lean_unbox_usize(v_stop_2481_);
lean_dec(v_stop_2481_);
v_res_2485_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3(v_as_2479_, v_i_boxed_2483_, v_stop_boxed_2484_, v_b_2482_);
lean_dec_ref(v_as_2479_);
return v_res_2485_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2(lean_object* v_as_2486_, size_t v_i_2487_, size_t v_stop_2488_, lean_object* v_b_2489_){
_start:
{
lean_object* v___y_2491_; uint8_t v___x_2495_; 
v___x_2495_ = lean_usize_dec_eq(v_i_2487_, v_stop_2488_);
if (v___x_2495_ == 0)
{
lean_object* v___x_2496_; lean_object* v_fst_2497_; lean_object* v_snd_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v_acc_2502_; lean_object* v___x_2503_; uint8_t v___x_2504_; 
v___x_2496_ = lean_array_uget_borrowed(v_as_2486_, v_i_2487_);
v_fst_2497_ = lean_ctor_get(v___x_2496_, 0);
v_snd_2498_ = lean_ctor_get(v___x_2496_, 1);
v___x_2499_ = lean_unsigned_to_nat(0u);
lean_inc(v_fst_2497_);
v___x_2500_ = lean_nat_to_int(v_fst_2497_);
v___x_2501_ = lean_int_neg(v___x_2500_);
lean_dec(v___x_2500_);
v_acc_2502_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_b_2489_, v___x_2501_);
lean_dec(v___x_2501_);
v___x_2503_ = lean_array_get_size(v_snd_2498_);
v___x_2504_ = lean_nat_dec_lt(v___x_2499_, v___x_2503_);
if (v___x_2504_ == 0)
{
v___y_2491_ = v_acc_2502_;
goto v___jp_2490_;
}
else
{
uint8_t v___x_2505_; 
v___x_2505_ = lean_nat_dec_le(v___x_2503_, v___x_2503_);
if (v___x_2505_ == 0)
{
if (v___x_2504_ == 0)
{
v___y_2491_ = v_acc_2502_;
goto v___jp_2490_;
}
else
{
size_t v___x_2506_; size_t v___x_2507_; lean_object* v___x_2508_; 
v___x_2506_ = ((size_t)0ULL);
v___x_2507_ = lean_usize_of_nat(v___x_2503_);
v___x_2508_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_snd_2498_, v___x_2506_, v___x_2507_, v_acc_2502_);
v___y_2491_ = v___x_2508_;
goto v___jp_2490_;
}
}
else
{
size_t v___x_2509_; size_t v___x_2510_; lean_object* v___x_2511_; 
v___x_2509_ = ((size_t)0ULL);
v___x_2510_ = lean_usize_of_nat(v___x_2503_);
v___x_2511_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_snd_2498_, v___x_2509_, v___x_2510_, v_acc_2502_);
v___y_2491_ = v___x_2511_;
goto v___jp_2490_;
}
}
}
else
{
return v_b_2489_;
}
v___jp_2490_:
{
size_t v___x_2492_; size_t v___x_2493_; lean_object* v___x_2494_; 
v___x_2492_ = ((size_t)1ULL);
v___x_2493_ = lean_usize_add(v_i_2487_, v___x_2492_);
v___x_2494_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3(v_as_2486_, v___x_2493_, v_stop_2488_, v___y_2491_);
return v___x_2494_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2___boxed(lean_object* v_as_2512_, lean_object* v_i_2513_, lean_object* v_stop_2514_, lean_object* v_b_2515_){
_start:
{
size_t v_i_boxed_2516_; size_t v_stop_boxed_2517_; lean_object* v_res_2518_; 
v_i_boxed_2516_ = lean_unbox_usize(v_i_2513_);
lean_dec(v_i_2513_);
v_stop_boxed_2517_ = lean_unbox_usize(v_stop_2514_);
lean_dec(v_stop_2514_);
v_res_2518_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2(v_as_2512_, v_i_boxed_2516_, v_stop_boxed_2517_, v_b_2515_);
lean_dec_ref(v_as_2512_);
return v_res_2518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(lean_object* v_as_2519_, size_t v_i_2520_, size_t v_stop_2521_, lean_object* v_b_2522_){
_start:
{
uint8_t v___x_2523_; 
v___x_2523_ = lean_usize_dec_eq(v_i_2520_, v_stop_2521_);
if (v___x_2523_ == 0)
{
lean_object* v___x_2524_; lean_object* v___x_2525_; size_t v___x_2526_; size_t v___x_2527_; 
v___x_2524_ = lean_array_uget_borrowed(v_as_2519_, v_i_2520_);
v___x_2525_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_b_2522_, v___x_2524_);
v___x_2526_ = ((size_t)1ULL);
v___x_2527_ = lean_usize_add(v_i_2520_, v___x_2526_);
v_i_2520_ = v___x_2527_;
v_b_2522_ = v___x_2525_;
goto _start;
}
else
{
return v_b_2522_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1___boxed(lean_object* v_as_2529_, lean_object* v_i_2530_, lean_object* v_stop_2531_, lean_object* v_b_2532_){
_start:
{
size_t v_i_boxed_2533_; size_t v_stop_boxed_2534_; lean_object* v_res_2535_; 
v_i_boxed_2533_ = lean_unbox_usize(v_i_2530_);
lean_dec(v_i_2530_);
v_stop_boxed_2534_ = lean_unbox_usize(v_stop_2531_);
lean_dec(v_stop_2531_);
v_res_2535_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(v_as_2529_, v_i_boxed_2533_, v_stop_boxed_2534_, v_b_2532_);
lean_dec_ref(v_as_2529_);
return v_res_2535_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go(lean_object* v_proof_2536_, lean_object* v_idx_2537_, lean_object* v_acc_2538_){
_start:
{
lean_object* v___y_2540_; lean_object* v___y_2545_; lean_object* v___y_2549_; lean_object* v___y_2553_; lean_object* v___y_2557_; lean_object* v___x_2560_; uint8_t v___x_2561_; 
v___x_2560_ = lean_array_get_size(v_proof_2536_);
v___x_2561_ = lean_nat_dec_lt(v_idx_2537_, v___x_2560_);
if (v___x_2561_ == 0)
{
lean_dec(v_idx_2537_);
return v_acc_2538_;
}
else
{
lean_object* v___x_2562_; 
v___x_2562_ = lean_array_fget_borrowed(v_proof_2536_, v_idx_2537_);
switch(lean_obj_tag(v___x_2562_))
{
case 0:
{
lean_object* v_id_2563_; lean_object* v_rupHints_2564_; uint8_t v___x_2565_; lean_object* v_acc_2566_; lean_object* v___x_2567_; lean_object* v_acc_2568_; uint8_t v___x_2569_; lean_object* v_acc_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; uint8_t v___x_2573_; 
v_id_2563_ = lean_ctor_get(v___x_2562_, 0);
v_rupHints_2564_ = lean_ctor_get(v___x_2562_, 1);
v___x_2565_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0);
v_acc_2566_ = lean_byte_array_push(v_acc_2538_, v___x_2565_);
lean_inc(v_id_2563_);
v___x_2567_ = lean_nat_to_int(v_id_2563_);
v_acc_2568_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_2566_, v___x_2567_);
lean_dec(v___x_2567_);
v___x_2569_ = 0;
v_acc_2570_ = lean_byte_array_push(v_acc_2568_, v___x_2569_);
v___x_2571_ = lean_unsigned_to_nat(0u);
v___x_2572_ = lean_array_get_size(v_rupHints_2564_);
v___x_2573_ = lean_nat_dec_lt(v___x_2571_, v___x_2572_);
if (v___x_2573_ == 0)
{
v___y_2549_ = v_acc_2570_;
goto v___jp_2548_;
}
else
{
uint8_t v___x_2574_; 
v___x_2574_ = lean_nat_dec_le(v___x_2572_, v___x_2572_);
if (v___x_2574_ == 0)
{
if (v___x_2573_ == 0)
{
v___y_2549_ = v_acc_2570_;
goto v___jp_2548_;
}
else
{
size_t v___x_2575_; size_t v___x_2576_; lean_object* v___x_2577_; 
v___x_2575_ = ((size_t)0ULL);
v___x_2576_ = lean_usize_of_nat(v___x_2572_);
v___x_2577_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_2564_, v___x_2575_, v___x_2576_, v_acc_2570_);
v___y_2549_ = v___x_2577_;
goto v___jp_2548_;
}
}
else
{
size_t v___x_2578_; size_t v___x_2579_; lean_object* v___x_2580_; 
v___x_2578_ = ((size_t)0ULL);
v___x_2579_ = lean_usize_of_nat(v___x_2572_);
v___x_2580_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_2564_, v___x_2578_, v___x_2579_, v_acc_2570_);
v___y_2549_ = v___x_2580_;
goto v___jp_2548_;
}
}
}
case 1:
{
lean_object* v_id_2581_; lean_object* v_c_2582_; lean_object* v_rupHints_2583_; uint8_t v___x_2584_; lean_object* v_acc_2585_; lean_object* v___x_2586_; lean_object* v_acc_2587_; lean_object* v___x_2588_; lean_object* v___y_2590_; lean_object* v___x_2602_; uint8_t v___x_2603_; 
v_id_2581_ = lean_ctor_get(v___x_2562_, 0);
v_c_2582_ = lean_ctor_get(v___x_2562_, 1);
v_rupHints_2583_ = lean_ctor_get(v___x_2562_, 2);
v___x_2584_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0);
v_acc_2585_ = lean_byte_array_push(v_acc_2538_, v___x_2584_);
lean_inc(v_id_2581_);
v___x_2586_ = lean_nat_to_int(v_id_2581_);
v_acc_2587_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_2585_, v___x_2586_);
lean_dec(v___x_2586_);
v___x_2588_ = lean_unsigned_to_nat(0u);
v___x_2602_ = lean_array_get_size(v_c_2582_);
v___x_2603_ = lean_nat_dec_lt(v___x_2588_, v___x_2602_);
if (v___x_2603_ == 0)
{
v___y_2590_ = v_acc_2587_;
goto v___jp_2589_;
}
else
{
uint8_t v___x_2604_; 
v___x_2604_ = lean_nat_dec_le(v___x_2602_, v___x_2602_);
if (v___x_2604_ == 0)
{
if (v___x_2603_ == 0)
{
v___y_2590_ = v_acc_2587_;
goto v___jp_2589_;
}
else
{
size_t v___x_2605_; size_t v___x_2606_; lean_object* v___x_2607_; 
v___x_2605_ = ((size_t)0ULL);
v___x_2606_ = lean_usize_of_nat(v___x_2602_);
v___x_2607_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(v_c_2582_, v___x_2605_, v___x_2606_, v_acc_2587_);
v___y_2590_ = v___x_2607_;
goto v___jp_2589_;
}
}
else
{
size_t v___x_2608_; size_t v___x_2609_; lean_object* v___x_2610_; 
v___x_2608_ = ((size_t)0ULL);
v___x_2609_ = lean_usize_of_nat(v___x_2602_);
v___x_2610_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(v_c_2582_, v___x_2608_, v___x_2609_, v_acc_2587_);
v___y_2590_ = v___x_2610_;
goto v___jp_2589_;
}
}
v___jp_2589_:
{
uint8_t v___x_2591_; lean_object* v_acc_2592_; lean_object* v___x_2593_; uint8_t v___x_2594_; 
v___x_2591_ = 0;
v_acc_2592_ = lean_byte_array_push(v___y_2590_, v___x_2591_);
v___x_2593_ = lean_array_get_size(v_rupHints_2583_);
v___x_2594_ = lean_nat_dec_lt(v___x_2588_, v___x_2593_);
if (v___x_2594_ == 0)
{
v___y_2553_ = v_acc_2592_;
goto v___jp_2552_;
}
else
{
uint8_t v___x_2595_; 
v___x_2595_ = lean_nat_dec_le(v___x_2593_, v___x_2593_);
if (v___x_2595_ == 0)
{
if (v___x_2594_ == 0)
{
v___y_2553_ = v_acc_2592_;
goto v___jp_2552_;
}
else
{
size_t v___x_2596_; size_t v___x_2597_; lean_object* v___x_2598_; 
v___x_2596_ = ((size_t)0ULL);
v___x_2597_ = lean_usize_of_nat(v___x_2593_);
v___x_2598_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_2583_, v___x_2596_, v___x_2597_, v_acc_2592_);
v___y_2553_ = v___x_2598_;
goto v___jp_2552_;
}
}
else
{
size_t v___x_2599_; size_t v___x_2600_; lean_object* v___x_2601_; 
v___x_2599_ = ((size_t)0ULL);
v___x_2600_ = lean_usize_of_nat(v___x_2593_);
v___x_2601_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_2583_, v___x_2599_, v___x_2600_, v_acc_2592_);
v___y_2553_ = v___x_2601_;
goto v___jp_2552_;
}
}
}
}
case 2:
{
lean_object* v_id_2611_; lean_object* v_c_2612_; lean_object* v_rupHints_2613_; lean_object* v_ratHints_2614_; uint8_t v___x_2615_; lean_object* v_acc_2616_; lean_object* v___x_2617_; lean_object* v_acc_2618_; lean_object* v___x_2619_; lean_object* v___y_2621_; lean_object* v___y_2632_; lean_object* v___x_2644_; uint8_t v___x_2645_; 
v_id_2611_ = lean_ctor_get(v___x_2562_, 0);
v_c_2612_ = lean_ctor_get(v___x_2562_, 1);
v_rupHints_2613_ = lean_ctor_get(v___x_2562_, 3);
v_ratHints_2614_ = lean_ctor_get(v___x_2562_, 4);
v___x_2615_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0);
v_acc_2616_ = lean_byte_array_push(v_acc_2538_, v___x_2615_);
lean_inc(v_id_2611_);
v___x_2617_ = lean_nat_to_int(v_id_2611_);
v_acc_2618_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_2616_, v___x_2617_);
lean_dec(v___x_2617_);
v___x_2619_ = lean_unsigned_to_nat(0u);
v___x_2644_ = lean_array_get_size(v_c_2612_);
v___x_2645_ = lean_nat_dec_lt(v___x_2619_, v___x_2644_);
if (v___x_2645_ == 0)
{
v___y_2632_ = v_acc_2618_;
goto v___jp_2631_;
}
else
{
uint8_t v___x_2646_; 
v___x_2646_ = lean_nat_dec_le(v___x_2644_, v___x_2644_);
if (v___x_2646_ == 0)
{
if (v___x_2645_ == 0)
{
v___y_2632_ = v_acc_2618_;
goto v___jp_2631_;
}
else
{
size_t v___x_2647_; size_t v___x_2648_; lean_object* v___x_2649_; 
v___x_2647_ = ((size_t)0ULL);
v___x_2648_ = lean_usize_of_nat(v___x_2644_);
v___x_2649_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(v_c_2612_, v___x_2647_, v___x_2648_, v_acc_2618_);
v___y_2632_ = v___x_2649_;
goto v___jp_2631_;
}
}
else
{
size_t v___x_2650_; size_t v___x_2651_; lean_object* v___x_2652_; 
v___x_2650_ = ((size_t)0ULL);
v___x_2651_ = lean_usize_of_nat(v___x_2644_);
v___x_2652_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(v_c_2612_, v___x_2650_, v___x_2651_, v_acc_2618_);
v___y_2632_ = v___x_2652_;
goto v___jp_2631_;
}
}
v___jp_2620_:
{
lean_object* v___x_2622_; uint8_t v___x_2623_; 
v___x_2622_ = lean_array_get_size(v_ratHints_2614_);
v___x_2623_ = lean_nat_dec_lt(v___x_2619_, v___x_2622_);
if (v___x_2623_ == 0)
{
v___y_2545_ = v___y_2621_;
goto v___jp_2544_;
}
else
{
uint8_t v___x_2624_; 
v___x_2624_ = lean_nat_dec_le(v___x_2622_, v___x_2622_);
if (v___x_2624_ == 0)
{
if (v___x_2623_ == 0)
{
v___y_2545_ = v___y_2621_;
goto v___jp_2544_;
}
else
{
size_t v___x_2625_; size_t v___x_2626_; lean_object* v___x_2627_; 
v___x_2625_ = ((size_t)0ULL);
v___x_2626_ = lean_usize_of_nat(v___x_2622_);
v___x_2627_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2(v_ratHints_2614_, v___x_2625_, v___x_2626_, v___y_2621_);
v___y_2545_ = v___x_2627_;
goto v___jp_2544_;
}
}
else
{
size_t v___x_2628_; size_t v___x_2629_; lean_object* v___x_2630_; 
v___x_2628_ = ((size_t)0ULL);
v___x_2629_ = lean_usize_of_nat(v___x_2622_);
v___x_2630_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2(v_ratHints_2614_, v___x_2628_, v___x_2629_, v___y_2621_);
v___y_2545_ = v___x_2630_;
goto v___jp_2544_;
}
}
}
v___jp_2631_:
{
uint8_t v___x_2633_; lean_object* v_acc_2634_; lean_object* v___x_2635_; uint8_t v___x_2636_; 
v___x_2633_ = 0;
v_acc_2634_ = lean_byte_array_push(v___y_2632_, v___x_2633_);
v___x_2635_ = lean_array_get_size(v_rupHints_2613_);
v___x_2636_ = lean_nat_dec_lt(v___x_2619_, v___x_2635_);
if (v___x_2636_ == 0)
{
v___y_2621_ = v_acc_2634_;
goto v___jp_2620_;
}
else
{
uint8_t v___x_2637_; 
v___x_2637_ = lean_nat_dec_le(v___x_2635_, v___x_2635_);
if (v___x_2637_ == 0)
{
if (v___x_2636_ == 0)
{
v___y_2621_ = v_acc_2634_;
goto v___jp_2620_;
}
else
{
size_t v___x_2638_; size_t v___x_2639_; lean_object* v___x_2640_; 
v___x_2638_ = ((size_t)0ULL);
v___x_2639_ = lean_usize_of_nat(v___x_2635_);
v___x_2640_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_2613_, v___x_2638_, v___x_2639_, v_acc_2634_);
v___y_2621_ = v___x_2640_;
goto v___jp_2620_;
}
}
else
{
size_t v___x_2641_; size_t v___x_2642_; lean_object* v___x_2643_; 
v___x_2641_ = ((size_t)0ULL);
v___x_2642_ = lean_usize_of_nat(v___x_2635_);
v___x_2643_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_2613_, v___x_2641_, v___x_2642_, v_acc_2634_);
v___y_2621_ = v___x_2643_;
goto v___jp_2620_;
}
}
}
}
default: 
{
lean_object* v_ids_2653_; uint8_t v___x_2654_; lean_object* v_acc_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; uint8_t v___x_2658_; 
v_ids_2653_ = lean_ctor_get(v___x_2562_, 0);
v___x_2654_ = lean_uint8_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0);
v_acc_2655_ = lean_byte_array_push(v_acc_2538_, v___x_2654_);
v___x_2656_ = lean_unsigned_to_nat(0u);
v___x_2657_ = lean_array_get_size(v_ids_2653_);
v___x_2658_ = lean_nat_dec_lt(v___x_2656_, v___x_2657_);
if (v___x_2658_ == 0)
{
v___y_2557_ = v_acc_2655_;
goto v___jp_2556_;
}
else
{
uint8_t v___x_2659_; 
v___x_2659_ = lean_nat_dec_le(v___x_2657_, v___x_2657_);
if (v___x_2659_ == 0)
{
if (v___x_2658_ == 0)
{
v___y_2557_ = v_acc_2655_;
goto v___jp_2556_;
}
else
{
size_t v___x_2660_; size_t v___x_2661_; lean_object* v___x_2662_; 
v___x_2660_ = ((size_t)0ULL);
v___x_2661_ = lean_usize_of_nat(v___x_2657_);
v___x_2662_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_ids_2653_, v___x_2660_, v___x_2661_, v_acc_2655_);
v___y_2557_ = v___x_2662_;
goto v___jp_2556_;
}
}
else
{
size_t v___x_2663_; size_t v___x_2664_; lean_object* v___x_2665_; 
v___x_2663_ = ((size_t)0ULL);
v___x_2664_ = lean_usize_of_nat(v___x_2657_);
v___x_2665_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_ids_2653_, v___x_2663_, v___x_2664_, v_acc_2655_);
v___y_2557_ = v___x_2665_;
goto v___jp_2556_;
}
}
}
}
}
v___jp_2539_:
{
lean_object* v___x_2541_; lean_object* v___x_2542_; 
v___x_2541_ = lean_unsigned_to_nat(1u);
v___x_2542_ = lean_nat_add(v_idx_2537_, v___x_2541_);
lean_dec(v_idx_2537_);
v_idx_2537_ = v___x_2542_;
v_acc_2538_ = v___y_2540_;
goto _start;
}
v___jp_2544_:
{
uint8_t v___x_2546_; lean_object* v_acc_2547_; 
v___x_2546_ = 0;
v_acc_2547_ = lean_byte_array_push(v___y_2545_, v___x_2546_);
v___y_2540_ = v_acc_2547_;
goto v___jp_2539_;
}
v___jp_2548_:
{
uint8_t v___x_2550_; lean_object* v_acc_2551_; 
v___x_2550_ = 0;
v_acc_2551_ = lean_byte_array_push(v___y_2549_, v___x_2550_);
v___y_2540_ = v_acc_2551_;
goto v___jp_2539_;
}
v___jp_2552_:
{
uint8_t v___x_2554_; lean_object* v_acc_2555_; 
v___x_2554_ = 0;
v_acc_2555_ = lean_byte_array_push(v___y_2553_, v___x_2554_);
v___y_2540_ = v_acc_2555_;
goto v___jp_2539_;
}
v___jp_2556_:
{
uint8_t v___x_2558_; lean_object* v_acc_2559_; 
v___x_2558_ = 0;
v_acc_2559_ = lean_byte_array_push(v___y_2557_, v___x_2558_);
v___y_2540_ = v_acc_2559_;
goto v___jp_2539_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go___boxed(lean_object* v_proof_2666_, lean_object* v_idx_2667_, lean_object* v_acc_2668_){
_start:
{
lean_object* v_res_2669_; 
v_res_2669_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go(v_proof_2666_, v_idx_2667_, v_acc_2668_);
lean_dec_ref(v_proof_2666_);
return v_res_2669_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToBinary(lean_object* v_proof_2670_){
_start:
{
lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; 
v___x_2671_ = lean_unsigned_to_nat(0u);
v___x_2672_ = lean_unsigned_to_nat(4u);
v___x_2673_ = lean_array_get_size(v_proof_2670_);
v___x_2674_ = lean_nat_mul(v___x_2672_, v___x_2673_);
v___x_2675_ = lean_mk_empty_byte_array(v___x_2674_);
lean_dec(v___x_2674_);
v___x_2676_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go(v_proof_2670_, v___x_2671_, v___x_2675_);
return v___x_2676_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToBinary___boxed(lean_object* v_proof_2677_){
_start:
{
lean_object* v_res_2678_; 
v_res_2678_ = l_Std_Tactic_BVDecide_LRAT_lratProofToBinary(v_proof_2677_);
lean_dec_ref(v_proof_2677_);
return v_res_2678_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_dumpLRATProof(lean_object* v_path_2679_, lean_object* v_proof_2680_, uint8_t v_binaryProofs_2681_){
_start:
{
if (v_binaryProofs_2681_ == 0)
{
lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; 
v___x_2683_ = l_Std_Tactic_BVDecide_LRAT_lratProofToString(v_proof_2680_);
v___x_2684_ = lean_string_to_utf8(v___x_2683_);
lean_dec_ref(v___x_2683_);
v___x_2685_ = l_IO_FS_writeBinFile(v_path_2679_, v___x_2684_);
lean_dec_ref(v___x_2684_);
return v___x_2685_;
}
else
{
lean_object* v___x_2686_; lean_object* v___x_2687_; 
v___x_2686_ = l_Std_Tactic_BVDecide_LRAT_lratProofToBinary(v_proof_2680_);
v___x_2687_ = l_IO_FS_writeBinFile(v_path_2679_, v___x_2686_);
lean_dec_ref(v___x_2686_);
return v___x_2687_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_dumpLRATProof___boxed(lean_object* v_path_2688_, lean_object* v_proof_2689_, lean_object* v_binaryProofs_2690_, lean_object* v_a_2691_){
_start:
{
uint8_t v_binaryProofs_boxed_2692_; lean_object* v_res_2693_; 
v_binaryProofs_boxed_2692_ = lean_unbox(v_binaryProofs_2690_);
v_res_2693_ = l_Std_Tactic_BVDecide_LRAT_dumpLRATProof(v_path_2688_, v_proof_2689_, v_binaryProofs_boxed_2692_);
lean_dec_ref(v_proof_2689_);
lean_dec_ref(v_path_2688_);
return v_res_2693_;
}
}
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_LRAT_Actions(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Parsec(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_LRAT_Parser(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_LRAT_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_LRAT_Parser(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_LRAT_Actions(uint8_t builtin);
lean_object* initialize_Std_Internal_Parsec(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_LRAT_Parser(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_LRAT_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_LRAT_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_LRAT_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_LRAT_Parser(builtin);
}
#ifdef __cplusplus
}
#endif
