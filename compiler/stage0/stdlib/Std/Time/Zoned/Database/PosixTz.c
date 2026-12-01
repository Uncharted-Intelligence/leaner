// Lean compiler output
// Module: Std.Time.Zoned.Database.PosixTz
// Imports: public import Std.Internal.Parsec public import Std.Time.Zoned.ZoneRules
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
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* l_Rat_ofInt(lean_object*);
lean_object* l_Std_Internal_Parsec_String_Parser_run___redArg(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "digit expected"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__0 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__0_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__0_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__2 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__2_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " out of range"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__3 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "expected: '"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__3;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__4;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__6;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__7;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__8;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__9;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__10;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__11;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__12;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign(lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__2(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "hour "};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__0 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__0_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " out of range 0-"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__1_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "167"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__2 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__2_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__6;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__7;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "second"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__11 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__11_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "minute"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__12 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__12_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(lean_object*);
static const lean_string_object l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "condition not satisfied"};
static const lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName(lean_object*);
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "ASCII letter expected"};
static const lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__1;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__2;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__3;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__4;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "day "};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__0 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__0_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " out of range 0-6"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__1_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__3;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__4;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__5;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__8;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "week"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__9 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__9_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__10;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__12;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__13;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__14;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "month"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__15 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__15_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec(lean_object*);
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__0;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__1;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__3;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__4;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Julian day"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__5 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__5_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__0 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__0_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "day"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSpec(lean_object*);
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__2;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__3;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__4;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__5;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "empty timezone name"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__1_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__1_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__2 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_parsePosixTz(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_parsePosixTz___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(lean_object* v_lo_6_, lean_object* v_hi_7_, lean_object* v_name_8_, lean_object* v_extra_9_, lean_object* v_a_10_){
_start:
{
lean_object* v_fst_14_; lean_object* v_snd_15_; lean_object* v___x_16_; uint8_t v_decide_17_; 
v_fst_14_ = lean_ctor_get(v_a_10_, 0);
v_snd_15_ = lean_ctor_get(v_a_10_, 1);
v___x_16_ = lean_string_utf8_byte_size(v_fst_14_);
v_decide_17_ = lean_nat_dec_eq(v_snd_15_, v___x_16_);
if (v_decide_17_ == 0)
{
uint32_t v_c_18_; uint32_t v___x_19_; uint8_t v___x_20_; 
v_c_18_ = lean_string_utf8_get_fast(v_fst_14_, v_snd_15_);
v___x_19_ = 48;
v___x_20_ = lean_uint32_dec_le(v___x_19_, v_c_18_);
if (v___x_20_ == 0)
{
lean_dec_ref(v_extra_9_);
lean_dec_ref(v_name_8_);
goto v___jp_11_;
}
else
{
uint32_t v___x_21_; uint8_t v___x_22_; 
v___x_21_ = 57;
v___x_22_ = lean_uint32_dec_le(v_c_18_, v___x_21_);
if (v___x_22_ == 0)
{
lean_dec_ref(v_extra_9_);
lean_dec_ref(v_name_8_);
goto v___jp_11_;
}
else
{
lean_object* v___x_24_; uint8_t v_isShared_25_; uint8_t v_isSharedCheck_65_; 
lean_inc(v_snd_15_);
lean_inc(v_fst_14_);
v_isSharedCheck_65_ = !lean_is_exclusive(v_a_10_);
if (v_isSharedCheck_65_ == 0)
{
lean_object* v_unused_66_; lean_object* v_unused_67_; 
v_unused_66_ = lean_ctor_get(v_a_10_, 1);
lean_dec(v_unused_66_);
v_unused_67_ = lean_ctor_get(v_a_10_, 0);
lean_dec(v_unused_67_);
v___x_24_ = v_a_10_;
v_isShared_25_ = v_isSharedCheck_65_;
goto v_resetjp_23_;
}
else
{
lean_dec(v_a_10_);
v___x_24_ = lean_box(0);
v_isShared_25_ = v_isSharedCheck_65_;
goto v_resetjp_23_;
}
v_resetjp_23_:
{
lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v_fst_31_; lean_object* v_snd_32_; lean_object* v___x_34_; uint8_t v_isShared_35_; uint8_t v_isSharedCheck_64_; 
v___x_26_ = lean_string_utf8_next_fast(v_fst_14_, v_snd_15_);
lean_dec(v_snd_15_);
v___x_27_ = lean_uint32_to_nat(v_c_18_);
v___x_28_ = lean_unsigned_to_nat(48u);
v___x_29_ = lean_nat_sub(v___x_27_, v___x_28_);
lean_dec(v___x_27_);
v___x_30_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(v_fst_14_, v___x_26_, v___x_29_);
v_fst_31_ = lean_ctor_get(v___x_30_, 0);
v_snd_32_ = lean_ctor_get(v___x_30_, 1);
v_isSharedCheck_64_ = !lean_is_exclusive(v___x_30_);
if (v_isSharedCheck_64_ == 0)
{
v___x_34_ = v___x_30_;
v_isShared_35_ = v_isSharedCheck_64_;
goto v_resetjp_33_;
}
else
{
lean_inc(v_snd_32_);
lean_inc(v_fst_31_);
lean_dec(v___x_30_);
v___x_34_ = lean_box(0);
v_isShared_35_ = v_isSharedCheck_64_;
goto v_resetjp_33_;
}
v_resetjp_33_:
{
lean_object* v___x_37_; 
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 1, v_snd_32_);
v___x_37_ = v___x_24_;
goto v_reusejp_36_;
}
else
{
lean_object* v_reuseFailAlloc_63_; 
v_reuseFailAlloc_63_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_63_, 0, v_fst_14_);
lean_ctor_set(v_reuseFailAlloc_63_, 1, v_snd_32_);
v___x_37_ = v_reuseFailAlloc_63_;
goto v_reusejp_36_;
}
v_reusejp_36_:
{
lean_object* v___x_38_; lean_object* v___x_50_; uint8_t v___x_51_; 
v___x_38_ = lean_nat_to_int(v_fst_31_);
lean_inc(v___x_38_);
v___x_50_ = lean_apply_1(v_extra_9_, v___x_38_);
v___x_51_ = lean_unbox(v___x_50_);
if (v___x_51_ == 0)
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; 
lean_del_object(v___x_34_);
v___x_52_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__2));
v___x_53_ = lean_string_append(v_name_8_, v___x_52_);
v___x_54_ = l_Int_repr(v___x_38_);
lean_dec(v___x_38_);
v___x_55_ = lean_string_append(v___x_53_, v___x_54_);
lean_dec_ref(v___x_54_);
v___x_56_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__3));
v___x_57_ = lean_string_append(v___x_55_, v___x_56_);
v___x_58_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_58_, 0, v___x_57_);
v___x_59_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_59_, 0, v___x_37_);
lean_ctor_set(v___x_59_, 1, v___x_58_);
return v___x_59_;
}
else
{
uint8_t v___x_60_; 
v___x_60_ = lean_int_dec_le(v_lo_6_, v___x_38_);
if (v___x_60_ == 0)
{
goto v___jp_39_;
}
else
{
uint8_t v___x_61_; 
v___x_61_ = lean_int_dec_le(v___x_38_, v_hi_7_);
if (v___x_61_ == 0)
{
goto v___jp_39_;
}
else
{
lean_object* v___x_62_; 
lean_del_object(v___x_34_);
lean_dec_ref(v_name_8_);
v___x_62_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_62_, 0, v___x_37_);
lean_ctor_set(v___x_62_, 1, v___x_38_);
return v___x_62_;
}
}
}
v___jp_39_:
{
lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_48_; 
v___x_40_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__2));
v___x_41_ = lean_string_append(v_name_8_, v___x_40_);
v___x_42_ = l_Int_repr(v___x_38_);
lean_dec(v___x_38_);
v___x_43_ = lean_string_append(v___x_41_, v___x_42_);
lean_dec_ref(v___x_42_);
v___x_44_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__3));
v___x_45_ = lean_string_append(v___x_43_, v___x_44_);
v___x_46_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_46_, 0, v___x_45_);
if (v_isShared_35_ == 0)
{
lean_ctor_set_tag(v___x_34_, 1);
lean_ctor_set(v___x_34_, 1, v___x_46_);
lean_ctor_set(v___x_34_, 0, v___x_37_);
v___x_48_ = v___x_34_;
goto v_reusejp_47_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v___x_37_);
lean_ctor_set(v_reuseFailAlloc_49_, 1, v___x_46_);
v___x_48_ = v_reuseFailAlloc_49_;
goto v_reusejp_47_;
}
v_reusejp_47_:
{
return v___x_48_;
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
lean_object* v___x_68_; lean_object* v___x_69_; 
lean_dec_ref(v_extra_9_);
lean_dec_ref(v_name_8_);
v___x_68_ = lean_box(0);
v___x_69_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_69_, 0, v_a_10_);
lean_ctor_set(v___x_69_, 1, v___x_68_);
return v___x_69_;
}
v___jp_11_:
{
lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_12_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1));
v___x_13_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_13_, 0, v_a_10_);
lean_ctor_set(v___x_13_, 1, v___x_12_);
return v___x_13_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___boxed(lean_object* v_lo_70_, lean_object* v_hi_71_, lean_object* v_name_72_, lean_object* v_extra_73_, lean_object* v_a_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v_lo_70_, v_hi_71_, v_name_72_, v_extra_73_, v_a_74_);
lean_dec(v_hi_71_);
lean_dec(v_lo_70_);
return v_res_75_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0(void){
_start:
{
lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_76_ = lean_unsigned_to_nat(1u);
v___x_77_ = lean_nat_to_int(v___x_76_);
return v___x_77_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__3(void){
_start:
{
uint32_t v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_80_ = 43;
v___x_81_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v___x_82_ = lean_string_push(v___x_81_, v___x_80_);
return v___x_82_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__4(void){
_start:
{
lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; 
v___x_83_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__3);
v___x_84_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1));
v___x_85_ = lean_string_append(v___x_84_, v___x_83_);
return v___x_85_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__6(void){
_start:
{
lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_87_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5));
v___x_88_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__4, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__4_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__4);
v___x_89_ = lean_string_append(v___x_88_, v___x_87_);
return v___x_89_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__7(void){
_start:
{
lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_90_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__6, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__6_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__6);
v___x_91_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_91_, 0, v___x_90_);
return v___x_91_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__8(void){
_start:
{
uint32_t v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_92_ = 45;
v___x_93_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v___x_94_ = lean_string_push(v___x_93_, v___x_92_);
return v___x_94_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__9(void){
_start:
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_95_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__8, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__8_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__8);
v___x_96_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1));
v___x_97_ = lean_string_append(v___x_96_, v___x_95_);
return v___x_97_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__10(void){
_start:
{
lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_98_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5));
v___x_99_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__9, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__9_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__9);
v___x_100_ = lean_string_append(v___x_99_, v___x_98_);
return v___x_100_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__11(void){
_start:
{
lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_101_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__10, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__10_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__10);
v___x_102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_102_, 0, v___x_101_);
return v___x_102_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__12(void){
_start:
{
lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_103_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0);
v___x_104_ = lean_int_neg(v___x_103_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign(lean_object* v_a_105_){
_start:
{
lean_object* v_fst_106_; lean_object* v_snd_107_; lean_object* v_err_109_; lean_object* v_err_117_; lean_object* v___x_138_; uint8_t v_decide_139_; 
v_fst_106_ = lean_ctor_get(v_a_105_, 0);
v_snd_107_ = lean_ctor_get(v_a_105_, 1);
v___x_138_ = lean_string_utf8_byte_size(v_fst_106_);
v_decide_139_ = lean_nat_dec_eq(v_snd_107_, v___x_138_);
if (v_decide_139_ == 0)
{
uint32_t v___x_140_; uint32_t v_c_141_; uint8_t v___x_142_; 
v___x_140_ = 45;
v_c_141_ = lean_string_utf8_get_fast(v_fst_106_, v_snd_107_);
v___x_142_ = lean_uint32_dec_eq(v_c_141_, v___x_140_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; 
v___x_143_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__11, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__11_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__11);
v_err_117_ = v___x_143_;
goto v___jp_116_;
}
else
{
lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_153_; 
lean_inc(v_snd_107_);
lean_inc(v_fst_106_);
v_isSharedCheck_153_ = !lean_is_exclusive(v_a_105_);
if (v_isSharedCheck_153_ == 0)
{
lean_object* v_unused_154_; lean_object* v_unused_155_; 
v_unused_154_ = lean_ctor_get(v_a_105_, 1);
lean_dec(v_unused_154_);
v_unused_155_ = lean_ctor_get(v_a_105_, 0);
lean_dec(v_unused_155_);
v___x_145_ = v_a_105_;
v_isShared_146_ = v_isSharedCheck_153_;
goto v_resetjp_144_;
}
else
{
lean_dec(v_a_105_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_153_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_147_; lean_object* v_it_x27_149_; 
v___x_147_ = lean_string_utf8_next_fast(v_fst_106_, v_snd_107_);
lean_dec(v_snd_107_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 1, v___x_147_);
v_it_x27_149_ = v___x_145_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v_fst_106_);
lean_ctor_set(v_reuseFailAlloc_152_, 1, v___x_147_);
v_it_x27_149_ = v_reuseFailAlloc_152_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_150_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__12, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__12_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__12);
v___x_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_151_, 0, v_it_x27_149_);
lean_ctor_set(v___x_151_, 1, v___x_150_);
return v___x_151_;
}
}
}
}
else
{
lean_object* v___x_156_; 
v___x_156_ = lean_box(0);
v_err_117_ = v___x_156_;
goto v___jp_116_;
}
v___jp_108_:
{
uint8_t v_decide_110_; 
v_decide_110_ = lean_nat_dec_eq(v_snd_107_, v_snd_107_);
if (v_decide_110_ == 0)
{
lean_object* v___x_111_; 
lean_inc(v_err_109_);
v___x_111_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_111_, 0, v_a_105_);
lean_ctor_set(v___x_111_, 1, v_err_109_);
return v___x_111_;
}
else
{
lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_112_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0);
v___x_113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_113_, 0, v_a_105_);
lean_ctor_set(v___x_113_, 1, v___x_112_);
return v___x_113_;
}
}
v___jp_114_:
{
lean_object* v___x_115_; 
v___x_115_ = lean_box(0);
v_err_109_ = v___x_115_;
goto v___jp_108_;
}
v___jp_116_:
{
uint8_t v_decide_118_; 
v_decide_118_ = lean_nat_dec_eq(v_snd_107_, v_snd_107_);
if (v_decide_118_ == 0)
{
lean_object* v___x_119_; 
lean_inc(v_err_117_);
v___x_119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_119_, 0, v_a_105_);
lean_ctor_set(v___x_119_, 1, v_err_117_);
return v___x_119_;
}
else
{
lean_object* v___x_120_; uint8_t v_decide_121_; 
v___x_120_ = lean_string_utf8_byte_size(v_fst_106_);
v_decide_121_ = lean_nat_dec_eq(v_snd_107_, v___x_120_);
if (v_decide_121_ == 0)
{
if (v_decide_118_ == 0)
{
goto v___jp_114_;
}
else
{
uint32_t v___x_122_; uint32_t v_c_123_; uint8_t v___x_124_; 
v___x_122_ = 43;
v_c_123_ = lean_string_utf8_get_fast(v_fst_106_, v_snd_107_);
v___x_124_ = lean_uint32_dec_eq(v_c_123_, v___x_122_);
if (v___x_124_ == 0)
{
lean_object* v___x_125_; 
v___x_125_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__7, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__7_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__7);
v_err_109_ = v___x_125_;
goto v___jp_108_;
}
else
{
lean_object* v___x_127_; uint8_t v_isShared_128_; uint8_t v_isSharedCheck_135_; 
lean_inc(v_snd_107_);
lean_inc(v_fst_106_);
v_isSharedCheck_135_ = !lean_is_exclusive(v_a_105_);
if (v_isSharedCheck_135_ == 0)
{
lean_object* v_unused_136_; lean_object* v_unused_137_; 
v_unused_136_ = lean_ctor_get(v_a_105_, 1);
lean_dec(v_unused_136_);
v_unused_137_ = lean_ctor_get(v_a_105_, 0);
lean_dec(v_unused_137_);
v___x_127_ = v_a_105_;
v_isShared_128_ = v_isSharedCheck_135_;
goto v_resetjp_126_;
}
else
{
lean_dec(v_a_105_);
v___x_127_ = lean_box(0);
v_isShared_128_ = v_isSharedCheck_135_;
goto v_resetjp_126_;
}
v_resetjp_126_:
{
lean_object* v___x_129_; lean_object* v_it_x27_131_; 
v___x_129_ = lean_string_utf8_next_fast(v_fst_106_, v_snd_107_);
lean_dec(v_snd_107_);
if (v_isShared_128_ == 0)
{
lean_ctor_set(v___x_127_, 1, v___x_129_);
v_it_x27_131_ = v___x_127_;
goto v_reusejp_130_;
}
else
{
lean_object* v_reuseFailAlloc_134_; 
v_reuseFailAlloc_134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_134_, 0, v_fst_106_);
lean_ctor_set(v_reuseFailAlloc_134_, 1, v___x_129_);
v_it_x27_131_ = v_reuseFailAlloc_134_;
goto v_reusejp_130_;
}
v_reusejp_130_:
{
lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_132_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0);
v___x_133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_133_, 0, v_it_x27_131_);
lean_ctor_set(v___x_133_, 1, v___x_132_);
return v___x_133_;
}
}
}
}
}
else
{
goto v___jp_114_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__0(lean_object* v_a_157_){
_start:
{
lean_object* v___x_158_; 
v___x_158_ = lean_nat_to_int(v_a_157_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__2(lean_object* v_a_159_){
_start:
{
lean_object* v___x_160_; 
v___x_160_ = l_Rat_ofInt(v_a_159_);
return v___x_160_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0(uint8_t v___x_161_, lean_object* v_x_162_){
_start:
{
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed(lean_object* v___x_163_, lean_object* v_x_164_){
_start:
{
uint8_t v___x_4053__boxed_165_; uint8_t v_res_166_; lean_object* v_r_167_; 
v___x_4053__boxed_165_ = lean_unbox(v___x_163_);
v_res_166_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0(v___x_4053__boxed_165_, v_x_164_);
lean_dec(v_x_164_);
v_r_167_ = lean_box(v_res_166_);
return v_r_167_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3(void){
_start:
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = lean_unsigned_to_nat(3600u);
v___x_172_ = lean_nat_to_int(v___x_171_);
return v___x_172_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4(void){
_start:
{
lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_173_ = lean_unsigned_to_nat(60u);
v___x_174_ = lean_nat_to_int(v___x_173_);
return v___x_174_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5(void){
_start:
{
lean_object* v___x_175_; lean_object* v___x_176_; 
v___x_175_ = lean_unsigned_to_nat(0u);
v___x_176_ = lean_nat_to_int(v___x_175_);
return v___x_176_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__6(void){
_start:
{
uint32_t v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; 
v___x_177_ = 58;
v___x_178_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v___x_179_ = lean_string_push(v___x_178_, v___x_177_);
return v___x_179_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__7(void){
_start:
{
lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v___x_180_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__6, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__6_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__6);
v___x_181_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1));
v___x_182_ = lean_string_append(v___x_181_, v___x_180_);
return v___x_182_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8(void){
_start:
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_183_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5));
v___x_184_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__7, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__7_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__7);
v___x_185_ = lean_string_append(v___x_184_, v___x_183_);
return v___x_185_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9(void){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_186_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8);
v___x_187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_187_, 0, v___x_186_);
return v___x_187_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10(void){
_start:
{
lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_188_ = lean_unsigned_to_nat(59u);
v___x_189_ = lean_nat_to_int(v___x_188_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS(lean_object* v_maxHour_192_, lean_object* v_a_193_){
_start:
{
lean_object* v_fst_197_; lean_object* v_snd_198_; lean_object* v___x_199_; uint8_t v_decide_200_; 
v_fst_197_ = lean_ctor_get(v_a_193_, 0);
v_snd_198_ = lean_ctor_get(v_a_193_, 1);
v___x_199_ = lean_string_utf8_byte_size(v_fst_197_);
v_decide_200_ = lean_nat_dec_eq(v_snd_198_, v___x_199_);
if (v_decide_200_ == 0)
{
uint32_t v_c_201_; uint32_t v___x_202_; uint8_t v___x_203_; 
v_c_201_ = lean_string_utf8_get_fast(v_fst_197_, v_snd_198_);
v___x_202_ = 48;
v___x_203_ = lean_uint32_dec_le(v___x_202_, v_c_201_);
if (v___x_203_ == 0)
{
lean_dec(v_maxHour_192_);
goto v___jp_194_;
}
else
{
uint32_t v___x_204_; uint8_t v___x_205_; 
v___x_204_ = 57;
v___x_205_ = lean_uint32_dec_le(v_c_201_, v___x_204_);
if (v___x_205_ == 0)
{
lean_dec(v_maxHour_192_);
goto v___jp_194_;
}
else
{
lean_object* v___x_207_; uint8_t v_isShared_208_; uint8_t v_isSharedCheck_324_; 
lean_inc(v_snd_198_);
lean_inc(v_fst_197_);
v_isSharedCheck_324_ = !lean_is_exclusive(v_a_193_);
if (v_isSharedCheck_324_ == 0)
{
lean_object* v_unused_325_; lean_object* v_unused_326_; 
v_unused_325_ = lean_ctor_get(v_a_193_, 1);
lean_dec(v_unused_325_);
v_unused_326_ = lean_ctor_get(v_a_193_, 0);
lean_dec(v_unused_326_);
v___x_207_ = v_a_193_;
v_isShared_208_ = v_isSharedCheck_324_;
goto v_resetjp_206_;
}
else
{
lean_dec(v_a_193_);
v___x_207_ = lean_box(0);
v_isShared_208_ = v_isSharedCheck_324_;
goto v_resetjp_206_;
}
v_resetjp_206_:
{
lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v_fst_214_; lean_object* v_snd_215_; lean_object* v___x_217_; uint8_t v_isShared_218_; uint8_t v_isSharedCheck_323_; 
v___x_209_ = lean_string_utf8_next_fast(v_fst_197_, v_snd_198_);
lean_dec(v_snd_198_);
v___x_210_ = lean_uint32_to_nat(v_c_201_);
v___x_211_ = lean_unsigned_to_nat(48u);
v___x_212_ = lean_nat_sub(v___x_210_, v___x_211_);
lean_dec(v___x_210_);
v___x_213_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(v_fst_197_, v___x_209_, v___x_212_);
v_fst_214_ = lean_ctor_get(v___x_213_, 0);
v_snd_215_ = lean_ctor_get(v___x_213_, 1);
v_isSharedCheck_323_ = !lean_is_exclusive(v___x_213_);
if (v_isSharedCheck_323_ == 0)
{
v___x_217_ = v___x_213_;
v_isShared_218_ = v_isSharedCheck_323_;
goto v_resetjp_216_;
}
else
{
lean_inc(v_snd_215_);
lean_inc(v_fst_214_);
lean_dec(v___x_213_);
v___x_217_ = lean_box(0);
v_isShared_218_ = v_isSharedCheck_323_;
goto v_resetjp_216_;
}
v_resetjp_216_:
{
lean_object* v___x_220_; 
lean_inc(v_snd_215_);
lean_inc(v_fst_197_);
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 1, v_snd_215_);
v___x_220_ = v___x_207_;
goto v_reusejp_219_;
}
else
{
lean_object* v_reuseFailAlloc_322_; 
v_reuseFailAlloc_322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_322_, 0, v_fst_197_);
lean_ctor_set(v_reuseFailAlloc_322_, 1, v_snd_215_);
v___x_220_ = v_reuseFailAlloc_322_;
goto v_reusejp_219_;
}
v_reusejp_219_:
{
uint8_t v___x_221_; 
v___x_221_ = lean_nat_dec_lt(v_maxHour_192_, v_fst_214_);
if (v___x_221_ == 0)
{
lean_object* v___x_222_; uint8_t v___x_223_; 
lean_dec(v_maxHour_192_);
v___x_222_ = lean_unsigned_to_nat(167u);
v___x_223_ = lean_nat_dec_le(v_fst_214_, v___x_222_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_233_; 
lean_dec(v_snd_215_);
lean_dec(v_fst_197_);
v___x_224_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__0));
v___x_225_ = l_Nat_reprFast(v_fst_214_);
v___x_226_ = lean_string_append(v___x_224_, v___x_225_);
lean_dec_ref(v___x_225_);
v___x_227_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__1));
v___x_228_ = lean_string_append(v___x_226_, v___x_227_);
v___x_229_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__2));
v___x_230_ = lean_string_append(v___x_228_, v___x_229_);
v___x_231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_231_, 0, v___x_230_);
if (v_isShared_218_ == 0)
{
lean_ctor_set_tag(v___x_217_, 1);
lean_ctor_set(v___x_217_, 1, v___x_231_);
lean_ctor_set(v___x_217_, 0, v___x_220_);
v___x_233_ = v___x_217_;
goto v_reusejp_232_;
}
else
{
lean_object* v_reuseFailAlloc_234_; 
v_reuseFailAlloc_234_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_234_, 0, v___x_220_);
lean_ctor_set(v_reuseFailAlloc_234_, 1, v___x_231_);
v___x_233_ = v_reuseFailAlloc_234_;
goto v_reusejp_232_;
}
v_reusejp_232_:
{
return v___x_233_;
}
}
else
{
lean_object* v___x_235_; lean_object* v___y_237_; lean_object* v_pos_238_; lean_object* v_res_239_; lean_object* v___y_250_; lean_object* v___y_251_; lean_object* v_err_252_; uint32_t v___x_257_; lean_object* v___y_259_; lean_object* v___y_260_; lean_object* v___y_261_; lean_object* v___y_262_; uint8_t v___y_263_; lean_object* v_pos_280_; lean_object* v_fst_281_; lean_object* v_snd_282_; lean_object* v_res_283_; lean_object* v_err_287_; uint8_t v___y_292_; uint8_t v_decide_310_; 
v___x_235_ = lean_nat_to_int(v_fst_214_);
v___x_257_ = 58;
v_decide_310_ = lean_nat_dec_eq(v_snd_215_, v___x_199_);
if (v_decide_310_ == 0)
{
v___y_292_ = v___x_223_;
goto v___jp_291_;
}
else
{
v___y_292_ = v___x_221_;
goto v___jp_291_;
}
v___jp_236_:
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_247_; 
v___x_240_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3);
v___x_241_ = lean_int_mul(v___x_235_, v___x_240_);
lean_dec(v___x_235_);
v___x_242_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4);
v___x_243_ = lean_int_mul(v___y_237_, v___x_242_);
lean_dec(v___y_237_);
v___x_244_ = lean_int_add(v___x_241_, v___x_243_);
lean_dec(v___x_243_);
lean_dec(v___x_241_);
v___x_245_ = lean_int_add(v___x_244_, v_res_239_);
lean_dec(v_res_239_);
lean_dec(v___x_244_);
if (v_isShared_218_ == 0)
{
lean_ctor_set(v___x_217_, 1, v___x_245_);
lean_ctor_set(v___x_217_, 0, v_pos_238_);
v___x_247_ = v___x_217_;
goto v_reusejp_246_;
}
else
{
lean_object* v_reuseFailAlloc_248_; 
v_reuseFailAlloc_248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_248_, 0, v_pos_238_);
lean_ctor_set(v_reuseFailAlloc_248_, 1, v___x_245_);
v___x_247_ = v_reuseFailAlloc_248_;
goto v_reusejp_246_;
}
v_reusejp_246_:
{
return v___x_247_;
}
}
v___jp_249_:
{
lean_object* v_snd_253_; uint8_t v_decide_254_; 
v_snd_253_ = lean_ctor_get(v___y_251_, 1);
v_decide_254_ = lean_nat_dec_eq(v_snd_253_, v_snd_253_);
if (v_decide_254_ == 0)
{
lean_object* v___x_255_; 
lean_dec(v___y_250_);
lean_dec(v___x_235_);
lean_del_object(v___x_217_);
v___x_255_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_255_, 0, v___y_251_);
lean_ctor_set(v___x_255_, 1, v_err_252_);
return v___x_255_;
}
else
{
lean_object* v___x_256_; 
lean_dec(v_err_252_);
v___x_256_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5);
v___y_237_ = v___y_250_;
v_pos_238_ = v___y_251_;
v_res_239_ = v___x_256_;
goto v___jp_236_;
}
}
v___jp_258_:
{
if (v___y_263_ == 0)
{
lean_object* v___x_264_; 
lean_dec(v___y_261_);
lean_dec(v___y_260_);
v___x_264_ = lean_box(0);
v___y_250_ = v___y_259_;
v___y_251_ = v___y_262_;
v_err_252_ = v___x_264_;
goto v___jp_249_;
}
else
{
uint32_t v_c_265_; uint8_t v___x_266_; 
v_c_265_ = lean_string_utf8_get_fast(v___y_261_, v___y_260_);
v___x_266_ = lean_uint32_dec_eq(v_c_265_, v___x_257_);
if (v___x_266_ == 0)
{
lean_object* v___x_267_; 
lean_dec(v___y_261_);
lean_dec(v___y_260_);
v___x_267_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9);
v___y_250_ = v___y_259_;
v___y_251_ = v___y_262_;
v_err_252_ = v___x_267_;
goto v___jp_249_;
}
else
{
lean_object* v___x_268_; lean_object* v___f_269_; lean_object* v___x_270_; lean_object* v_it_x27_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_268_ = lean_box(v___x_266_);
v___f_269_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed), 2, 1);
lean_closure_set(v___f_269_, 0, v___x_268_);
v___x_270_ = lean_string_utf8_next_fast(v___y_261_, v___y_260_);
lean_dec(v___y_260_);
v_it_x27_271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_271_, 0, v___y_261_);
lean_ctor_set(v_it_x27_271_, 1, v___x_270_);
v___x_272_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5);
v___x_273_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10);
v___x_274_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__11));
v___x_275_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_272_, v___x_273_, v___x_274_, v___f_269_, v_it_x27_271_);
if (lean_obj_tag(v___x_275_) == 0)
{
lean_object* v_pos_276_; lean_object* v_res_277_; 
lean_dec_ref(v___y_262_);
v_pos_276_ = lean_ctor_get(v___x_275_, 0);
lean_inc(v_pos_276_);
v_res_277_ = lean_ctor_get(v___x_275_, 1);
lean_inc(v_res_277_);
lean_dec_ref_known(v___x_275_, 2);
v___y_237_ = v___y_259_;
v_pos_238_ = v_pos_276_;
v_res_239_ = v_res_277_;
goto v___jp_236_;
}
else
{
lean_object* v_err_278_; 
v_err_278_ = lean_ctor_get(v___x_275_, 1);
lean_inc(v_err_278_);
lean_dec_ref_known(v___x_275_, 2);
v___y_250_ = v___y_259_;
v___y_251_ = v___y_262_;
v_err_252_ = v_err_278_;
goto v___jp_249_;
}
}
}
}
v___jp_279_:
{
lean_object* v___x_284_; uint8_t v_decide_285_; 
v___x_284_ = lean_string_utf8_byte_size(v_fst_281_);
v_decide_285_ = lean_nat_dec_eq(v_snd_282_, v___x_284_);
if (v_decide_285_ == 0)
{
v___y_259_ = v_res_283_;
v___y_260_ = v_snd_282_;
v___y_261_ = v_fst_281_;
v___y_262_ = v_pos_280_;
v___y_263_ = v___x_223_;
goto v___jp_258_;
}
else
{
v___y_259_ = v_res_283_;
v___y_260_ = v_snd_282_;
v___y_261_ = v_fst_281_;
v___y_262_ = v_pos_280_;
v___y_263_ = v___x_221_;
goto v___jp_258_;
}
}
v___jp_286_:
{
uint8_t v_decide_288_; 
v_decide_288_ = lean_nat_dec_eq(v_snd_215_, v_snd_215_);
if (v_decide_288_ == 0)
{
lean_object* v___x_289_; 
lean_dec(v___x_235_);
lean_del_object(v___x_217_);
lean_dec(v_snd_215_);
lean_dec(v_fst_197_);
v___x_289_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_289_, 0, v___x_220_);
lean_ctor_set(v___x_289_, 1, v_err_287_);
return v___x_289_;
}
else
{
lean_object* v___x_290_; 
lean_dec(v_err_287_);
v___x_290_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5);
v_pos_280_ = v___x_220_;
v_fst_281_ = v_fst_197_;
v_snd_282_ = v_snd_215_;
v_res_283_ = v___x_290_;
goto v___jp_279_;
}
}
v___jp_291_:
{
if (v___y_292_ == 0)
{
lean_object* v___x_293_; 
v___x_293_ = lean_box(0);
v_err_287_ = v___x_293_;
goto v___jp_286_;
}
else
{
uint32_t v_c_294_; uint8_t v___x_295_; 
v_c_294_ = lean_string_utf8_get_fast(v_fst_197_, v_snd_215_);
v___x_295_ = lean_uint32_dec_eq(v_c_294_, v___x_257_);
if (v___x_295_ == 0)
{
lean_object* v___x_296_; 
v___x_296_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9);
v_err_287_ = v___x_296_;
goto v___jp_286_;
}
else
{
lean_object* v___x_297_; lean_object* v___f_298_; lean_object* v___x_299_; lean_object* v_it_x27_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; 
v___x_297_ = lean_box(v___x_295_);
v___f_298_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed), 2, 1);
lean_closure_set(v___f_298_, 0, v___x_297_);
v___x_299_ = lean_string_utf8_next_fast(v_fst_197_, v_snd_215_);
lean_inc(v_fst_197_);
v_it_x27_300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_300_, 0, v_fst_197_);
lean_ctor_set(v_it_x27_300_, 1, v___x_299_);
v___x_301_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5);
v___x_302_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10);
v___x_303_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__12));
v___x_304_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_301_, v___x_302_, v___x_303_, v___f_298_, v_it_x27_300_);
if (lean_obj_tag(v___x_304_) == 0)
{
lean_object* v_pos_305_; lean_object* v_res_306_; lean_object* v_fst_307_; lean_object* v_snd_308_; 
lean_dec_ref(v___x_220_);
lean_dec(v_snd_215_);
lean_dec(v_fst_197_);
v_pos_305_ = lean_ctor_get(v___x_304_, 0);
lean_inc(v_pos_305_);
v_res_306_ = lean_ctor_get(v___x_304_, 1);
lean_inc(v_res_306_);
lean_dec_ref_known(v___x_304_, 2);
v_fst_307_ = lean_ctor_get(v_pos_305_, 0);
lean_inc(v_fst_307_);
v_snd_308_ = lean_ctor_get(v_pos_305_, 1);
lean_inc(v_snd_308_);
v_pos_280_ = v_pos_305_;
v_fst_281_ = v_fst_307_;
v_snd_282_ = v_snd_308_;
v_res_283_ = v_res_306_;
goto v___jp_279_;
}
else
{
lean_object* v_err_309_; 
v_err_309_ = lean_ctor_get(v___x_304_, 1);
lean_inc(v_err_309_);
lean_dec_ref_known(v___x_304_, 2);
v_err_287_ = v_err_309_;
goto v___jp_286_;
}
}
}
}
}
}
else
{
lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_320_; 
lean_dec(v_snd_215_);
lean_dec(v_fst_197_);
v___x_311_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__0));
v___x_312_ = l_Nat_reprFast(v_fst_214_);
v___x_313_ = lean_string_append(v___x_311_, v___x_312_);
lean_dec_ref(v___x_312_);
v___x_314_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__1));
v___x_315_ = lean_string_append(v___x_313_, v___x_314_);
v___x_316_ = l_Nat_reprFast(v_maxHour_192_);
v___x_317_ = lean_string_append(v___x_315_, v___x_316_);
lean_dec_ref(v___x_316_);
v___x_318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_318_, 0, v___x_317_);
if (v_isShared_218_ == 0)
{
lean_ctor_set_tag(v___x_217_, 1);
lean_ctor_set(v___x_217_, 1, v___x_318_);
lean_ctor_set(v___x_217_, 0, v___x_220_);
v___x_320_ = v___x_217_;
goto v_reusejp_319_;
}
else
{
lean_object* v_reuseFailAlloc_321_; 
v_reuseFailAlloc_321_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_321_, 0, v___x_220_);
lean_ctor_set(v_reuseFailAlloc_321_, 1, v___x_318_);
v___x_320_ = v_reuseFailAlloc_321_;
goto v_reusejp_319_;
}
v_reusejp_319_:
{
return v___x_320_;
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
lean_object* v___x_327_; lean_object* v___x_328_; 
lean_dec(v_maxHour_192_);
v___x_327_ = lean_box(0);
v___x_328_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_328_, 0, v_a_193_);
lean_ctor_set(v___x_328_, 1, v___x_327_);
return v___x_328_;
}
v___jp_194_:
{
lean_object* v___x_195_; lean_object* v___x_196_; 
v___x_195_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1));
v___x_196_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_196_, 0, v_a_193_);
lean_ctor_set(v___x_196_, 1, v___x_195_);
return v___x_196_;
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__1(lean_object* v_a_329_){
_start:
{
lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_330_ = lean_nat_to_int(v_a_329_);
v___x_331_ = l_Rat_ofInt(v___x_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(lean_object* v_a_332_){
_start:
{
lean_object* v___x_333_; 
v___x_333_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign(v_a_332_);
if (lean_obj_tag(v___x_333_) == 0)
{
lean_object* v_pos_334_; lean_object* v_res_335_; lean_object* v___x_336_; lean_object* v___x_337_; 
v_pos_334_ = lean_ctor_get(v___x_333_, 0);
lean_inc(v_pos_334_);
v_res_335_ = lean_ctor_get(v___x_333_, 1);
lean_inc(v_res_335_);
lean_dec_ref_known(v___x_333_, 2);
v___x_336_ = lean_unsigned_to_nat(24u);
v___x_337_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS(v___x_336_, v_pos_334_);
if (lean_obj_tag(v___x_337_) == 0)
{
lean_object* v_pos_338_; lean_object* v_res_339_; lean_object* v___x_341_; uint8_t v_isShared_342_; uint8_t v_isSharedCheck_348_; 
v_pos_338_ = lean_ctor_get(v___x_337_, 0);
v_res_339_ = lean_ctor_get(v___x_337_, 1);
v_isSharedCheck_348_ = !lean_is_exclusive(v___x_337_);
if (v_isSharedCheck_348_ == 0)
{
v___x_341_ = v___x_337_;
v_isShared_342_ = v_isSharedCheck_348_;
goto v_resetjp_340_;
}
else
{
lean_inc(v_res_339_);
lean_inc(v_pos_338_);
lean_dec(v___x_337_);
v___x_341_ = lean_box(0);
v_isShared_342_ = v_isSharedCheck_348_;
goto v_resetjp_340_;
}
v_resetjp_340_:
{
lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_346_; 
v___x_343_ = lean_int_neg(v_res_335_);
lean_dec(v_res_335_);
v___x_344_ = lean_int_mul(v___x_343_, v_res_339_);
lean_dec(v_res_339_);
lean_dec(v___x_343_);
if (v_isShared_342_ == 0)
{
lean_ctor_set(v___x_341_, 1, v___x_344_);
v___x_346_ = v___x_341_;
goto v_reusejp_345_;
}
else
{
lean_object* v_reuseFailAlloc_347_; 
v_reuseFailAlloc_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_347_, 0, v_pos_338_);
lean_ctor_set(v_reuseFailAlloc_347_, 1, v___x_344_);
v___x_346_ = v_reuseFailAlloc_347_;
goto v_reusejp_345_;
}
v_reusejp_345_:
{
return v___x_346_;
}
}
}
else
{
lean_object* v_pos_349_; lean_object* v_err_350_; lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_357_; 
lean_dec(v_res_335_);
v_pos_349_ = lean_ctor_get(v___x_337_, 0);
v_err_350_ = lean_ctor_get(v___x_337_, 1);
v_isSharedCheck_357_ = !lean_is_exclusive(v___x_337_);
if (v_isSharedCheck_357_ == 0)
{
v___x_352_ = v___x_337_;
v_isShared_353_ = v_isSharedCheck_357_;
goto v_resetjp_351_;
}
else
{
lean_inc(v_err_350_);
lean_inc(v_pos_349_);
lean_dec(v___x_337_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_357_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
lean_object* v___x_355_; 
if (v_isShared_353_ == 0)
{
v___x_355_ = v___x_352_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v_pos_349_);
lean_ctor_set(v_reuseFailAlloc_356_, 1, v_err_350_);
v___x_355_ = v_reuseFailAlloc_356_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
return v___x_355_;
}
}
}
}
else
{
lean_object* v_pos_358_; lean_object* v_err_359_; lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_366_; 
v_pos_358_ = lean_ctor_get(v___x_333_, 0);
v_err_359_ = lean_ctor_get(v___x_333_, 1);
v_isSharedCheck_366_ = !lean_is_exclusive(v___x_333_);
if (v_isSharedCheck_366_ == 0)
{
v___x_361_ = v___x_333_;
v_isShared_362_ = v_isSharedCheck_366_;
goto v_resetjp_360_;
}
else
{
lean_inc(v_err_359_);
lean_inc(v_pos_358_);
lean_dec(v___x_333_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_366_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
lean_object* v___x_364_; 
if (v_isShared_362_ == 0)
{
v___x_364_ = v___x_361_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v_pos_358_);
lean_ctor_set(v_reuseFailAlloc_365_, 1, v_err_359_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0(lean_object* v_acc_370_, lean_object* v_a_371_){
_start:
{
lean_object* v_pos_373_; uint32_t v_res_374_; lean_object* v_fst_377_; lean_object* v_snd_378_; lean_object* v_pos_380_; lean_object* v_snd_381_; lean_object* v_err_382_; lean_object* v___x_386_; uint8_t v_decide_387_; 
v_fst_377_ = lean_ctor_get(v_a_371_, 0);
v_snd_378_ = lean_ctor_get(v_a_371_, 1);
lean_inc(v_snd_378_);
v___x_386_ = lean_string_utf8_byte_size(v_fst_377_);
v_decide_387_ = lean_nat_dec_eq(v_snd_378_, v___x_386_);
if (v_decide_387_ == 0)
{
uint32_t v_c_388_; lean_object* v___x_389_; lean_object* v_it_x27_390_; uint32_t v___x_407_; uint8_t v___x_408_; 
v_c_388_ = lean_string_utf8_get_fast(v_fst_377_, v_snd_378_);
v___x_389_ = lean_string_utf8_next_fast(v_fst_377_, v_snd_378_);
lean_inc(v_fst_377_);
v_it_x27_390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_390_, 0, v_fst_377_);
lean_ctor_set(v_it_x27_390_, 1, v___x_389_);
v___x_407_ = 65;
v___x_408_ = lean_uint32_dec_le(v___x_407_, v_c_388_);
if (v___x_408_ == 0)
{
goto v___jp_402_;
}
else
{
uint32_t v___x_409_; uint8_t v___x_410_; 
v___x_409_ = 90;
v___x_410_ = lean_uint32_dec_le(v_c_388_, v___x_409_);
if (v___x_410_ == 0)
{
goto v___jp_402_;
}
else
{
lean_dec(v_snd_378_);
lean_dec_ref(v_a_371_);
v_pos_373_ = v_it_x27_390_;
v_res_374_ = v_c_388_;
goto v___jp_372_;
}
}
v___jp_391_:
{
uint32_t v___x_392_; uint8_t v___x_393_; 
v___x_392_ = 43;
v___x_393_ = lean_uint32_dec_eq(v_c_388_, v___x_392_);
if (v___x_393_ == 0)
{
uint32_t v___x_394_; uint8_t v___x_395_; 
v___x_394_ = 45;
v___x_395_ = lean_uint32_dec_eq(v_c_388_, v___x_394_);
if (v___x_395_ == 0)
{
lean_object* v___x_396_; 
lean_dec_ref_known(v_it_x27_390_, 2);
v___x_396_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__1));
lean_inc(v_snd_378_);
v_pos_380_ = v_a_371_;
v_snd_381_ = v_snd_378_;
v_err_382_ = v___x_396_;
goto v___jp_379_;
}
else
{
lean_dec(v_snd_378_);
lean_dec_ref(v_a_371_);
v_pos_373_ = v_it_x27_390_;
v_res_374_ = v_c_388_;
goto v___jp_372_;
}
}
else
{
lean_dec(v_snd_378_);
lean_dec_ref(v_a_371_);
v_pos_373_ = v_it_x27_390_;
v_res_374_ = v_c_388_;
goto v___jp_372_;
}
}
v___jp_397_:
{
uint32_t v___x_398_; uint8_t v___x_399_; 
v___x_398_ = 48;
v___x_399_ = lean_uint32_dec_le(v___x_398_, v_c_388_);
if (v___x_399_ == 0)
{
goto v___jp_391_;
}
else
{
uint32_t v___x_400_; uint8_t v___x_401_; 
v___x_400_ = 57;
v___x_401_ = lean_uint32_dec_le(v_c_388_, v___x_400_);
if (v___x_401_ == 0)
{
goto v___jp_391_;
}
else
{
lean_dec(v_snd_378_);
lean_dec_ref(v_a_371_);
v_pos_373_ = v_it_x27_390_;
v_res_374_ = v_c_388_;
goto v___jp_372_;
}
}
}
v___jp_402_:
{
uint32_t v___x_403_; uint8_t v___x_404_; 
v___x_403_ = 97;
v___x_404_ = lean_uint32_dec_le(v___x_403_, v_c_388_);
if (v___x_404_ == 0)
{
goto v___jp_397_;
}
else
{
uint32_t v___x_405_; uint8_t v___x_406_; 
v___x_405_ = 122;
v___x_406_ = lean_uint32_dec_le(v_c_388_, v___x_405_);
if (v___x_406_ == 0)
{
goto v___jp_397_;
}
else
{
lean_dec(v_snd_378_);
lean_dec_ref(v_a_371_);
v_pos_373_ = v_it_x27_390_;
v_res_374_ = v_c_388_;
goto v___jp_372_;
}
}
}
}
else
{
lean_object* v___x_411_; 
v___x_411_ = lean_box(0);
lean_inc(v_snd_378_);
v_pos_380_ = v_a_371_;
v_snd_381_ = v_snd_378_;
v_err_382_ = v___x_411_;
goto v___jp_379_;
}
v___jp_372_:
{
lean_object* v___x_375_; 
v___x_375_ = lean_string_push(v_acc_370_, v_res_374_);
v_acc_370_ = v___x_375_;
v_a_371_ = v_pos_373_;
goto _start;
}
v___jp_379_:
{
uint8_t v_decide_383_; 
v_decide_383_ = lean_nat_dec_eq(v_snd_378_, v_snd_381_);
lean_dec(v_snd_381_);
lean_dec(v_snd_378_);
if (v_decide_383_ == 0)
{
lean_object* v___x_384_; 
lean_dec_ref(v_acc_370_);
lean_inc(v_err_382_);
v___x_384_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_384_, 0, v_pos_380_);
lean_ctor_set(v___x_384_, 1, v_err_382_);
return v___x_384_;
}
else
{
lean_object* v___x_385_; 
v___x_385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_385_, 0, v_pos_380_);
lean_ctor_set(v___x_385_, 1, v_acc_370_);
return v___x_385_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName(lean_object* v_a_412_){
_start:
{
lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_413_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v___x_414_ = l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0(v___x_413_, v_a_412_);
return v___x_414_;
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0(lean_object* v_x_415_, lean_object* v_x_416_){
_start:
{
if (lean_obj_tag(v_x_415_) == 0)
{
if (lean_obj_tag(v_x_416_) == 0)
{
uint8_t v___x_417_; 
v___x_417_ = 1;
return v___x_417_;
}
else
{
uint8_t v___x_418_; 
v___x_418_ = 0;
return v___x_418_;
}
}
else
{
if (lean_obj_tag(v_x_416_) == 0)
{
uint8_t v___x_419_; 
v___x_419_ = 0;
return v___x_419_;
}
else
{
lean_object* v_val_420_; lean_object* v_val_421_; uint32_t v___x_422_; uint32_t v___x_423_; uint8_t v___x_424_; 
v_val_420_ = lean_ctor_get(v_x_415_, 0);
v_val_421_ = lean_ctor_get(v_x_416_, 0);
v___x_422_ = lean_unbox_uint32(v_val_420_);
v___x_423_ = lean_unbox_uint32(v_val_421_);
v___x_424_ = lean_uint32_dec_eq(v___x_422_, v___x_423_);
return v___x_424_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0___boxed(lean_object* v_x_425_, lean_object* v_x_426_){
_start:
{
uint8_t v_res_427_; lean_object* v_r_428_; 
v_res_427_ = l_Option_instBEq_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0(v_x_425_, v_x_426_);
lean_dec(v_x_426_);
lean_dec(v_x_425_);
v_r_428_ = lean_box(v_res_427_);
return v_r_428_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1(lean_object* v_acc_432_, lean_object* v_a_433_){
_start:
{
lean_object* v_pos_435_; uint32_t v_res_436_; lean_object* v_fst_439_; lean_object* v_snd_440_; lean_object* v_pos_442_; lean_object* v_snd_443_; lean_object* v_err_444_; lean_object* v___x_450_; uint8_t v_decide_451_; 
v_fst_439_ = lean_ctor_get(v_a_433_, 0);
v_snd_440_ = lean_ctor_get(v_a_433_, 1);
lean_inc(v_snd_440_);
v___x_450_ = lean_string_utf8_byte_size(v_fst_439_);
v_decide_451_ = lean_nat_dec_eq(v_snd_440_, v___x_450_);
if (v_decide_451_ == 0)
{
uint32_t v_c_452_; lean_object* v___x_453_; lean_object* v_it_x27_454_; uint32_t v___x_460_; uint8_t v___x_461_; 
v_c_452_ = lean_string_utf8_get_fast(v_fst_439_, v_snd_440_);
v___x_453_ = lean_string_utf8_next_fast(v_fst_439_, v_snd_440_);
lean_inc(v_fst_439_);
v_it_x27_454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_454_, 0, v_fst_439_);
lean_ctor_set(v_it_x27_454_, 1, v___x_453_);
v___x_460_ = 65;
v___x_461_ = lean_uint32_dec_le(v___x_460_, v_c_452_);
if (v___x_461_ == 0)
{
goto v___jp_455_;
}
else
{
uint32_t v___x_462_; uint8_t v___x_463_; 
v___x_462_ = 90;
v___x_463_ = lean_uint32_dec_le(v_c_452_, v___x_462_);
if (v___x_463_ == 0)
{
goto v___jp_455_;
}
else
{
lean_dec(v_snd_440_);
lean_dec_ref(v_a_433_);
v_pos_435_ = v_it_x27_454_;
v_res_436_ = v_c_452_;
goto v___jp_434_;
}
}
v___jp_455_:
{
uint32_t v___x_456_; uint8_t v___x_457_; 
v___x_456_ = 97;
v___x_457_ = lean_uint32_dec_le(v___x_456_, v_c_452_);
if (v___x_457_ == 0)
{
lean_dec_ref_known(v_it_x27_454_, 2);
goto v___jp_448_;
}
else
{
uint32_t v___x_458_; uint8_t v___x_459_; 
v___x_458_ = 122;
v___x_459_ = lean_uint32_dec_le(v_c_452_, v___x_458_);
if (v___x_459_ == 0)
{
lean_dec_ref_known(v_it_x27_454_, 2);
goto v___jp_448_;
}
else
{
lean_dec(v_snd_440_);
lean_dec_ref(v_a_433_);
v_pos_435_ = v_it_x27_454_;
v_res_436_ = v_c_452_;
goto v___jp_434_;
}
}
}
}
else
{
lean_object* v___x_464_; 
v___x_464_ = lean_box(0);
lean_inc(v_snd_440_);
v_pos_442_ = v_a_433_;
v_snd_443_ = v_snd_440_;
v_err_444_ = v___x_464_;
goto v___jp_441_;
}
v___jp_434_:
{
lean_object* v___x_437_; 
v___x_437_ = lean_string_push(v_acc_432_, v_res_436_);
v_acc_432_ = v___x_437_;
v_a_433_ = v_pos_435_;
goto _start;
}
v___jp_441_:
{
uint8_t v_decide_445_; 
v_decide_445_ = lean_nat_dec_eq(v_snd_440_, v_snd_443_);
lean_dec(v_snd_443_);
lean_dec(v_snd_440_);
if (v_decide_445_ == 0)
{
lean_object* v___x_446_; 
lean_dec_ref(v_acc_432_);
lean_inc(v_err_444_);
v___x_446_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_446_, 0, v_pos_442_);
lean_ctor_set(v___x_446_, 1, v_err_444_);
return v___x_446_;
}
else
{
lean_object* v___x_447_; 
v___x_447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_447_, 0, v_pos_442_);
lean_ctor_set(v___x_447_, 1, v_acc_432_);
return v___x_447_;
}
}
v___jp_448_:
{
lean_object* v___x_449_; 
v___x_449_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__1));
lean_inc(v_snd_440_);
v_pos_442_ = v_a_433_;
v_snd_443_ = v_snd_440_;
v_err_444_ = v___x_449_;
goto v___jp_441_;
}
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_465_; lean_object* v___x_466_; 
v___x_465_ = 60;
v___x_466_ = lean_box_uint32(v___x_465_);
return v___x_466_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0(void){
_start:
{
lean_object* v___x_467_; lean_object* v___x_468_; 
v___x_467_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1;
v___x_468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_468_, 0, v___x_467_);
return v___x_468_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__1(void){
_start:
{
uint32_t v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; 
v___x_469_ = 62;
v___x_470_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v___x_471_ = lean_string_push(v___x_470_, v___x_469_);
return v___x_471_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__2(void){
_start:
{
lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_472_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__1, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__1_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__1);
v___x_473_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1));
v___x_474_ = lean_string_append(v___x_473_, v___x_472_);
return v___x_474_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__3(void){
_start:
{
lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; 
v___x_475_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5));
v___x_476_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__2, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__2_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__2);
v___x_477_ = lean_string_append(v___x_476_, v___x_475_);
return v___x_477_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__4(void){
_start:
{
lean_object* v___x_478_; lean_object* v___x_479_; 
v___x_478_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__3);
v___x_479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_479_, 0, v___x_478_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName(lean_object* v_a_480_){
_start:
{
lean_object* v___y_482_; lean_object* v_pos_486_; lean_object* v_res_487_; lean_object* v_fst_541_; lean_object* v_snd_542_; lean_object* v___x_543_; uint8_t v_decide_544_; 
v_fst_541_ = lean_ctor_get(v_a_480_, 0);
v_snd_542_ = lean_ctor_get(v_a_480_, 1);
v___x_543_ = lean_string_utf8_byte_size(v_fst_541_);
v_decide_544_ = lean_nat_dec_eq(v_snd_542_, v___x_543_);
if (v_decide_544_ == 0)
{
uint32_t v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; 
v___x_545_ = lean_string_utf8_get_fast(v_fst_541_, v_snd_542_);
v___x_546_ = lean_box_uint32(v___x_545_);
v___x_547_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_547_, 0, v___x_546_);
v_pos_486_ = v_a_480_;
v_res_487_ = v___x_547_;
goto v___jp_485_;
}
else
{
lean_object* v___x_548_; 
v___x_548_ = lean_box(0);
v_pos_486_ = v_a_480_;
v_res_487_ = v___x_548_;
goto v___jp_485_;
}
v___jp_481_:
{
lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_483_ = lean_box(0);
v___x_484_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_484_, 0, v___y_482_);
lean_ctor_set(v___x_484_, 1, v___x_483_);
return v___x_484_;
}
v___jp_485_:
{
lean_object* v___x_488_; uint8_t v___x_489_; 
v___x_488_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0);
v___x_489_ = l_Option_instBEq_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0(v_res_487_, v___x_488_);
lean_dec(v_res_487_);
if (v___x_489_ == 0)
{
lean_object* v___x_490_; lean_object* v___x_491_; 
v___x_490_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v___x_491_ = l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1(v___x_490_, v_pos_486_);
return v___x_491_;
}
else
{
lean_object* v_fst_492_; lean_object* v_snd_493_; lean_object* v___x_494_; uint8_t v_decide_495_; 
v_fst_492_ = lean_ctor_get(v_pos_486_, 0);
v_snd_493_ = lean_ctor_get(v_pos_486_, 1);
v___x_494_ = lean_string_utf8_byte_size(v_fst_492_);
v_decide_495_ = lean_nat_dec_eq(v_snd_493_, v___x_494_);
if (v_decide_495_ == 0)
{
if (v___x_489_ == 0)
{
v___y_482_ = v_pos_486_;
goto v___jp_481_;
}
else
{
lean_object* v___x_497_; uint8_t v_isShared_498_; uint8_t v_isSharedCheck_538_; 
lean_inc(v_snd_493_);
lean_inc(v_fst_492_);
v_isSharedCheck_538_ = !lean_is_exclusive(v_pos_486_);
if (v_isSharedCheck_538_ == 0)
{
lean_object* v_unused_539_; lean_object* v_unused_540_; 
v_unused_539_ = lean_ctor_get(v_pos_486_, 1);
lean_dec(v_unused_539_);
v_unused_540_ = lean_ctor_get(v_pos_486_, 0);
lean_dec(v_unused_540_);
v___x_497_ = v_pos_486_;
v_isShared_498_ = v_isSharedCheck_538_;
goto v_resetjp_496_;
}
else
{
lean_dec(v_pos_486_);
v___x_497_ = lean_box(0);
v_isShared_498_ = v_isSharedCheck_538_;
goto v_resetjp_496_;
}
v_resetjp_496_:
{
lean_object* v___x_499_; lean_object* v___x_501_; 
v___x_499_ = lean_string_utf8_next_fast(v_fst_492_, v_snd_493_);
lean_dec(v_snd_493_);
if (v_isShared_498_ == 0)
{
lean_ctor_set(v___x_497_, 1, v___x_499_);
v___x_501_ = v___x_497_;
goto v_reusejp_500_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v_fst_492_);
lean_ctor_set(v_reuseFailAlloc_537_, 1, v___x_499_);
v___x_501_ = v_reuseFailAlloc_537_;
goto v_reusejp_500_;
}
v_reusejp_500_:
{
lean_object* v___x_502_; 
v___x_502_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName(v___x_501_);
if (lean_obj_tag(v___x_502_) == 0)
{
lean_object* v_pos_503_; lean_object* v_res_504_; lean_object* v___x_506_; uint8_t v_isShared_507_; uint8_t v_isSharedCheck_536_; 
v_pos_503_ = lean_ctor_get(v___x_502_, 0);
v_res_504_ = lean_ctor_get(v___x_502_, 1);
v_isSharedCheck_536_ = !lean_is_exclusive(v___x_502_);
if (v_isSharedCheck_536_ == 0)
{
v___x_506_ = v___x_502_;
v_isShared_507_ = v_isSharedCheck_536_;
goto v_resetjp_505_;
}
else
{
lean_inc(v_res_504_);
lean_inc(v_pos_503_);
lean_dec(v___x_502_);
v___x_506_ = lean_box(0);
v_isShared_507_ = v_isSharedCheck_536_;
goto v_resetjp_505_;
}
v_resetjp_505_:
{
lean_object* v_fst_508_; lean_object* v_snd_509_; lean_object* v___x_510_; uint8_t v_decide_511_; 
v_fst_508_ = lean_ctor_get(v_pos_503_, 0);
v_snd_509_ = lean_ctor_get(v_pos_503_, 1);
v___x_510_ = lean_string_utf8_byte_size(v_fst_508_);
v_decide_511_ = lean_nat_dec_eq(v_snd_509_, v___x_510_);
if (v_decide_511_ == 0)
{
uint32_t v___x_512_; uint32_t v_c_513_; uint8_t v___x_514_; 
v___x_512_ = 62;
v_c_513_ = lean_string_utf8_get_fast(v_fst_508_, v_snd_509_);
v___x_514_ = lean_uint32_dec_eq(v_c_513_, v___x_512_);
if (v___x_514_ == 0)
{
lean_object* v___x_515_; lean_object* v___x_517_; 
lean_dec(v_res_504_);
v___x_515_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__4, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__4_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__4);
if (v_isShared_507_ == 0)
{
lean_ctor_set_tag(v___x_506_, 1);
lean_ctor_set(v___x_506_, 1, v___x_515_);
v___x_517_ = v___x_506_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_518_; 
v_reuseFailAlloc_518_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_518_, 0, v_pos_503_);
lean_ctor_set(v_reuseFailAlloc_518_, 1, v___x_515_);
v___x_517_ = v_reuseFailAlloc_518_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
return v___x_517_;
}
}
else
{
lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_529_; 
lean_inc(v_snd_509_);
lean_inc(v_fst_508_);
v_isSharedCheck_529_ = !lean_is_exclusive(v_pos_503_);
if (v_isSharedCheck_529_ == 0)
{
lean_object* v_unused_530_; lean_object* v_unused_531_; 
v_unused_530_ = lean_ctor_get(v_pos_503_, 1);
lean_dec(v_unused_530_);
v_unused_531_ = lean_ctor_get(v_pos_503_, 0);
lean_dec(v_unused_531_);
v___x_520_ = v_pos_503_;
v_isShared_521_ = v_isSharedCheck_529_;
goto v_resetjp_519_;
}
else
{
lean_dec(v_pos_503_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_529_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
lean_object* v___x_522_; lean_object* v_it_x27_524_; 
v___x_522_ = lean_string_utf8_next_fast(v_fst_508_, v_snd_509_);
lean_dec(v_snd_509_);
if (v_isShared_521_ == 0)
{
lean_ctor_set(v___x_520_, 1, v___x_522_);
v_it_x27_524_ = v___x_520_;
goto v_reusejp_523_;
}
else
{
lean_object* v_reuseFailAlloc_528_; 
v_reuseFailAlloc_528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_528_, 0, v_fst_508_);
lean_ctor_set(v_reuseFailAlloc_528_, 1, v___x_522_);
v_it_x27_524_ = v_reuseFailAlloc_528_;
goto v_reusejp_523_;
}
v_reusejp_523_:
{
lean_object* v___x_526_; 
if (v_isShared_507_ == 0)
{
lean_ctor_set(v___x_506_, 0, v_it_x27_524_);
v___x_526_ = v___x_506_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_527_; 
v_reuseFailAlloc_527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_527_, 0, v_it_x27_524_);
lean_ctor_set(v_reuseFailAlloc_527_, 1, v_res_504_);
v___x_526_ = v_reuseFailAlloc_527_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
return v___x_526_;
}
}
}
}
}
else
{
lean_object* v___x_532_; lean_object* v___x_534_; 
lean_dec(v_res_504_);
v___x_532_ = lean_box(0);
if (v_isShared_507_ == 0)
{
lean_ctor_set_tag(v___x_506_, 1);
lean_ctor_set(v___x_506_, 1, v___x_532_);
v___x_534_ = v___x_506_;
goto v_reusejp_533_;
}
else
{
lean_object* v_reuseFailAlloc_535_; 
v_reuseFailAlloc_535_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_535_, 0, v_pos_503_);
lean_ctor_set(v_reuseFailAlloc_535_, 1, v___x_532_);
v___x_534_ = v_reuseFailAlloc_535_;
goto v_reusejp_533_;
}
v_reusejp_533_:
{
return v___x_534_;
}
}
}
}
else
{
return v___x_502_;
}
}
}
}
}
else
{
v___y_482_ = v_pos_486_;
goto v___jp_481_;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1(lean_object* v___x_549_, lean_object* v_x_550_){
_start:
{
uint8_t v___x_551_; 
v___x_551_ = lean_int_dec_le(v_x_550_, v___x_549_);
return v___x_551_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1___boxed(lean_object* v___x_552_, lean_object* v_x_553_){
_start:
{
uint8_t v_res_554_; lean_object* v_r_555_; 
v_res_554_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1(v___x_552_, v_x_553_);
lean_dec(v_x_553_);
lean_dec(v___x_552_);
v_r_555_ = lean_box(v_res_554_);
return v_r_555_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2(void){
_start:
{
uint32_t v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; 
v___x_558_ = 77;
v___x_559_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v___x_560_ = lean_string_push(v___x_559_, v___x_558_);
return v___x_560_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__3(void){
_start:
{
lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; 
v___x_561_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2);
v___x_562_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1));
v___x_563_ = lean_string_append(v___x_562_, v___x_561_);
return v___x_563_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__4(void){
_start:
{
lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; 
v___x_564_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5));
v___x_565_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__3);
v___x_566_ = lean_string_append(v___x_565_, v___x_564_);
return v___x_566_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__5(void){
_start:
{
lean_object* v___x_567_; lean_object* v___x_568_; 
v___x_567_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__4, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__4_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__4);
v___x_568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_568_, 0, v___x_567_);
return v___x_568_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6(void){
_start:
{
lean_object* v___x_569_; lean_object* v___x_570_; 
v___x_569_ = lean_unsigned_to_nat(7u);
v___x_570_ = lean_nat_to_int(v___x_569_);
return v___x_570_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7(void){
_start:
{
lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_571_ = lean_unsigned_to_nat(5u);
v___x_572_ = lean_nat_to_int(v___x_571_);
return v___x_572_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__8(void){
_start:
{
lean_object* v___x_573_; lean_object* v___f_574_; 
v___x_573_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7);
v___f_574_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1___boxed), 2, 1);
lean_closure_set(v___f_574_, 0, v___x_573_);
return v___f_574_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__10(void){
_start:
{
uint32_t v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; 
v___x_576_ = 46;
v___x_577_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v___x_578_ = lean_string_push(v___x_577_, v___x_576_);
return v___x_578_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11(void){
_start:
{
lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; 
v___x_579_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__10, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__10_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__10);
v___x_580_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1));
v___x_581_ = lean_string_append(v___x_580_, v___x_579_);
return v___x_581_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__12(void){
_start:
{
lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_582_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5));
v___x_583_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11);
v___x_584_ = lean_string_append(v___x_583_, v___x_582_);
return v___x_584_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__13(void){
_start:
{
lean_object* v___x_585_; lean_object* v___x_586_; 
v___x_585_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__12, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__12_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__12);
v___x_586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_586_, 0, v___x_585_);
return v___x_586_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__14(void){
_start:
{
lean_object* v___x_587_; lean_object* v___x_588_; 
v___x_587_ = lean_unsigned_to_nat(12u);
v___x_588_ = lean_nat_to_int(v___x_587_);
return v___x_588_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec(lean_object* v_a_590_){
_start:
{
lean_object* v___y_592_; lean_object* v___y_596_; lean_object* v___y_600_; lean_object* v___y_601_; lean_object* v___y_610_; lean_object* v_fst_613_; lean_object* v_snd_614_; lean_object* v___x_615_; uint8_t v_decide_616_; 
v_fst_613_ = lean_ctor_get(v_a_590_, 0);
v_snd_614_ = lean_ctor_get(v_a_590_, 1);
v___x_615_ = lean_string_utf8_byte_size(v_fst_613_);
v_decide_616_ = lean_nat_dec_eq(v_snd_614_, v___x_615_);
if (v_decide_616_ == 0)
{
uint32_t v___x_617_; uint32_t v_c_618_; uint8_t v___x_619_; 
v___x_617_ = 77;
v_c_618_ = lean_string_utf8_get_fast(v_fst_613_, v_snd_614_);
v___x_619_ = lean_uint32_dec_eq(v_c_618_, v___x_617_);
if (v___x_619_ == 0)
{
lean_object* v___x_620_; lean_object* v___x_621_; 
v___x_620_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__5);
v___x_621_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_621_, 0, v_a_590_);
lean_ctor_set(v___x_621_, 1, v___x_620_);
return v___x_621_;
}
else
{
lean_object* v___x_623_; uint8_t v_isShared_624_; uint8_t v_isSharedCheck_774_; 
lean_inc(v_snd_614_);
lean_inc(v_fst_613_);
v_isSharedCheck_774_ = !lean_is_exclusive(v_a_590_);
if (v_isSharedCheck_774_ == 0)
{
lean_object* v_unused_775_; lean_object* v_unused_776_; 
v_unused_775_ = lean_ctor_get(v_a_590_, 1);
lean_dec(v_unused_775_);
v_unused_776_ = lean_ctor_get(v_a_590_, 0);
lean_dec(v_unused_776_);
v___x_623_ = v_a_590_;
v_isShared_624_ = v_isSharedCheck_774_;
goto v_resetjp_622_;
}
else
{
lean_dec(v_a_590_);
v___x_623_ = lean_box(0);
v_isShared_624_ = v_isSharedCheck_774_;
goto v_resetjp_622_;
}
v_resetjp_622_:
{
lean_object* v___x_625_; lean_object* v___f_626_; lean_object* v___x_627_; lean_object* v_it_x27_629_; 
v___x_625_ = lean_box(v___x_619_);
v___f_626_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed), 2, 1);
lean_closure_set(v___f_626_, 0, v___x_625_);
v___x_627_ = lean_string_utf8_next_fast(v_fst_613_, v_snd_614_);
lean_dec(v_snd_614_);
if (v_isShared_624_ == 0)
{
lean_ctor_set(v___x_623_, 1, v___x_627_);
v_it_x27_629_ = v___x_623_;
goto v_reusejp_628_;
}
else
{
lean_object* v_reuseFailAlloc_773_; 
v_reuseFailAlloc_773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_773_, 0, v_fst_613_);
lean_ctor_set(v_reuseFailAlloc_773_, 1, v___x_627_);
v_it_x27_629_ = v_reuseFailAlloc_773_;
goto v_reusejp_628_;
}
v_reusejp_628_:
{
lean_object* v___x_630_; lean_object* v___y_632_; lean_object* v___y_633_; lean_object* v___y_634_; lean_object* v___y_635_; lean_object* v___y_636_; lean_object* v___y_637_; lean_object* v___y_643_; lean_object* v_pos_644_; lean_object* v_fst_645_; lean_object* v_snd_646_; lean_object* v_res_647_; lean_object* v_pos_683_; lean_object* v_res_684_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; 
v___x_630_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0);
v___x_729_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__14, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__14_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__14);
v___x_730_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__15));
v___x_731_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_630_, v___x_729_, v___x_730_, v___f_626_, v_it_x27_629_);
if (lean_obj_tag(v___x_731_) == 0)
{
lean_object* v_pos_732_; lean_object* v_res_733_; lean_object* v___x_735_; uint8_t v_isShared_736_; uint8_t v_isSharedCheck_761_; 
v_pos_732_ = lean_ctor_get(v___x_731_, 0);
v_res_733_ = lean_ctor_get(v___x_731_, 1);
v_isSharedCheck_761_ = !lean_is_exclusive(v___x_731_);
if (v_isSharedCheck_761_ == 0)
{
v___x_735_ = v___x_731_;
v_isShared_736_ = v_isSharedCheck_761_;
goto v_resetjp_734_;
}
else
{
lean_inc(v_res_733_);
lean_inc(v_pos_732_);
lean_dec(v___x_731_);
v___x_735_ = lean_box(0);
v_isShared_736_ = v_isSharedCheck_761_;
goto v_resetjp_734_;
}
v_resetjp_734_:
{
lean_object* v_fst_742_; lean_object* v_snd_743_; lean_object* v___x_744_; uint8_t v_decide_745_; 
v_fst_742_ = lean_ctor_get(v_pos_732_, 0);
v_snd_743_ = lean_ctor_get(v_pos_732_, 1);
v___x_744_ = lean_string_utf8_byte_size(v_fst_742_);
v_decide_745_ = lean_nat_dec_eq(v_snd_743_, v___x_744_);
if (v_decide_745_ == 0)
{
if (v___x_619_ == 0)
{
lean_dec(v_res_733_);
goto v___jp_737_;
}
else
{
uint32_t v___x_746_; uint32_t v_c_747_; uint8_t v___x_748_; 
lean_del_object(v___x_735_);
v___x_746_ = 46;
v_c_747_ = lean_string_utf8_get_fast(v_fst_742_, v_snd_743_);
v___x_748_ = lean_uint32_dec_eq(v_c_747_, v___x_746_);
if (v___x_748_ == 0)
{
lean_object* v___x_749_; lean_object* v___x_750_; 
lean_dec(v_res_733_);
v___x_749_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__13, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__13_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__13);
v___x_750_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_750_, 0, v_pos_732_);
lean_ctor_set(v___x_750_, 1, v___x_749_);
return v___x_750_;
}
else
{
lean_object* v___x_752_; uint8_t v_isShared_753_; uint8_t v_isSharedCheck_758_; 
lean_inc(v_snd_743_);
lean_inc(v_fst_742_);
v_isSharedCheck_758_ = !lean_is_exclusive(v_pos_732_);
if (v_isSharedCheck_758_ == 0)
{
lean_object* v_unused_759_; lean_object* v_unused_760_; 
v_unused_759_ = lean_ctor_get(v_pos_732_, 1);
lean_dec(v_unused_759_);
v_unused_760_ = lean_ctor_get(v_pos_732_, 0);
lean_dec(v_unused_760_);
v___x_752_ = v_pos_732_;
v_isShared_753_ = v_isSharedCheck_758_;
goto v_resetjp_751_;
}
else
{
lean_dec(v_pos_732_);
v___x_752_ = lean_box(0);
v_isShared_753_ = v_isSharedCheck_758_;
goto v_resetjp_751_;
}
v_resetjp_751_:
{
lean_object* v___x_754_; lean_object* v_it_x27_756_; 
v___x_754_ = lean_string_utf8_next_fast(v_fst_742_, v_snd_743_);
lean_dec(v_snd_743_);
if (v_isShared_753_ == 0)
{
lean_ctor_set(v___x_752_, 1, v___x_754_);
v_it_x27_756_ = v___x_752_;
goto v_reusejp_755_;
}
else
{
lean_object* v_reuseFailAlloc_757_; 
v_reuseFailAlloc_757_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_757_, 0, v_fst_742_);
lean_ctor_set(v_reuseFailAlloc_757_, 1, v___x_754_);
v_it_x27_756_ = v_reuseFailAlloc_757_;
goto v_reusejp_755_;
}
v_reusejp_755_:
{
v_pos_683_ = v_it_x27_756_;
v_res_684_ = v_res_733_;
goto v___jp_682_;
}
}
}
}
}
else
{
lean_dec(v_res_733_);
goto v___jp_737_;
}
v___jp_737_:
{
lean_object* v___x_738_; lean_object* v___x_740_; 
v___x_738_ = lean_box(0);
if (v_isShared_736_ == 0)
{
lean_ctor_set_tag(v___x_735_, 1);
lean_ctor_set(v___x_735_, 1, v___x_738_);
v___x_740_ = v___x_735_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_741_; 
v_reuseFailAlloc_741_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_741_, 0, v_pos_732_);
lean_ctor_set(v_reuseFailAlloc_741_, 1, v___x_738_);
v___x_740_ = v_reuseFailAlloc_741_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
return v___x_740_;
}
}
}
}
else
{
if (lean_obj_tag(v___x_731_) == 0)
{
lean_object* v_pos_762_; lean_object* v_res_763_; 
v_pos_762_ = lean_ctor_get(v___x_731_, 0);
lean_inc(v_pos_762_);
v_res_763_ = lean_ctor_get(v___x_731_, 1);
lean_inc(v_res_763_);
lean_dec_ref_known(v___x_731_, 2);
v_pos_683_ = v_pos_762_;
v_res_684_ = v_res_763_;
goto v___jp_682_;
}
else
{
lean_object* v_pos_764_; lean_object* v_err_765_; lean_object* v___x_767_; uint8_t v_isShared_768_; uint8_t v_isSharedCheck_772_; 
v_pos_764_ = lean_ctor_get(v___x_731_, 0);
v_err_765_ = lean_ctor_get(v___x_731_, 1);
v_isSharedCheck_772_ = !lean_is_exclusive(v___x_731_);
if (v_isSharedCheck_772_ == 0)
{
v___x_767_ = v___x_731_;
v_isShared_768_ = v_isSharedCheck_772_;
goto v_resetjp_766_;
}
else
{
lean_inc(v_err_765_);
lean_inc(v_pos_764_);
lean_dec(v___x_731_);
v___x_767_ = lean_box(0);
v_isShared_768_ = v_isSharedCheck_772_;
goto v_resetjp_766_;
}
v_resetjp_766_:
{
lean_object* v___x_770_; 
if (v_isShared_768_ == 0)
{
v___x_770_ = v___x_767_;
goto v_reusejp_769_;
}
else
{
lean_object* v_reuseFailAlloc_771_; 
v_reuseFailAlloc_771_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_771_, 0, v_pos_764_);
lean_ctor_set(v_reuseFailAlloc_771_, 1, v_err_765_);
v___x_770_ = v_reuseFailAlloc_771_;
goto v_reusejp_769_;
}
v_reusejp_769_:
{
return v___x_770_;
}
}
}
}
v___jp_631_:
{
uint8_t v___x_638_; 
v___x_638_ = lean_int_dec_le(v___x_630_, v___y_637_);
if (v___x_638_ == 0)
{
lean_dec(v___y_637_);
lean_dec(v___y_635_);
lean_dec(v___y_634_);
lean_dec(v___y_633_);
v___y_600_ = v___y_632_;
v___y_601_ = v___y_636_;
goto v___jp_599_;
}
else
{
uint8_t v___x_639_; 
v___x_639_ = lean_int_dec_le(v___y_637_, v___y_633_);
lean_dec(v___y_633_);
if (v___x_639_ == 0)
{
lean_dec(v___y_637_);
lean_dec(v___y_635_);
lean_dec(v___y_634_);
v___y_600_ = v___y_632_;
v___y_601_ = v___y_636_;
goto v___jp_599_;
}
else
{
lean_object* v___x_640_; lean_object* v___x_641_; 
lean_dec(v___y_632_);
v___x_640_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_640_, 0, v___y_635_);
lean_ctor_set(v___x_640_, 1, v___y_634_);
lean_ctor_set(v___x_640_, 2, v___y_637_);
v___x_641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_641_, 0, v___y_636_);
lean_ctor_set(v___x_641_, 1, v___x_640_);
return v___x_641_;
}
}
}
v___jp_642_:
{
lean_object* v___x_648_; uint8_t v_decide_649_; 
v___x_648_ = lean_string_utf8_byte_size(v_fst_645_);
v_decide_649_ = lean_nat_dec_eq(v_snd_646_, v___x_648_);
if (v_decide_649_ == 0)
{
if (v___x_619_ == 0)
{
lean_dec(v_res_647_);
lean_dec(v_snd_646_);
lean_dec(v_fst_645_);
lean_dec(v___y_643_);
v___y_596_ = v_pos_644_;
goto v___jp_595_;
}
else
{
uint32_t v_c_650_; uint32_t v___x_651_; uint8_t v___x_652_; 
v_c_650_ = lean_string_utf8_get_fast(v_fst_645_, v_snd_646_);
v___x_651_ = 48;
v___x_652_ = lean_uint32_dec_le(v___x_651_, v_c_650_);
if (v___x_652_ == 0)
{
lean_dec(v_res_647_);
lean_dec(v_snd_646_);
lean_dec(v_fst_645_);
lean_dec(v___y_643_);
v___y_592_ = v_pos_644_;
goto v___jp_591_;
}
else
{
uint32_t v___x_653_; uint8_t v___x_654_; 
v___x_653_ = 57;
v___x_654_ = lean_uint32_dec_le(v_c_650_, v___x_653_);
if (v___x_654_ == 0)
{
lean_dec(v_res_647_);
lean_dec(v_snd_646_);
lean_dec(v_fst_645_);
lean_dec(v___y_643_);
v___y_592_ = v_pos_644_;
goto v___jp_591_;
}
else
{
lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v_fst_660_; lean_object* v_snd_661_; lean_object* v___x_663_; uint8_t v_isShared_664_; uint8_t v_isSharedCheck_681_; 
lean_dec_ref(v_pos_644_);
v___x_655_ = lean_string_utf8_next_fast(v_fst_645_, v_snd_646_);
lean_dec(v_snd_646_);
v___x_656_ = lean_uint32_to_nat(v_c_650_);
v___x_657_ = lean_unsigned_to_nat(48u);
v___x_658_ = lean_nat_sub(v___x_656_, v___x_657_);
lean_dec(v___x_656_);
v___x_659_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(v_fst_645_, v___x_655_, v___x_658_);
v_fst_660_ = lean_ctor_get(v___x_659_, 0);
v_snd_661_ = lean_ctor_get(v___x_659_, 1);
v_isSharedCheck_681_ = !lean_is_exclusive(v___x_659_);
if (v_isSharedCheck_681_ == 0)
{
v___x_663_ = v___x_659_;
v_isShared_664_ = v_isSharedCheck_681_;
goto v_resetjp_662_;
}
else
{
lean_inc(v_snd_661_);
lean_inc(v_fst_660_);
lean_dec(v___x_659_);
v___x_663_ = lean_box(0);
v_isShared_664_ = v_isSharedCheck_681_;
goto v_resetjp_662_;
}
v_resetjp_662_:
{
lean_object* v___x_666_; 
if (v_isShared_664_ == 0)
{
lean_ctor_set(v___x_663_, 0, v_fst_645_);
v___x_666_ = v___x_663_;
goto v_reusejp_665_;
}
else
{
lean_object* v_reuseFailAlloc_680_; 
v_reuseFailAlloc_680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_680_, 0, v_fst_645_);
lean_ctor_set(v_reuseFailAlloc_680_, 1, v_snd_661_);
v___x_666_ = v_reuseFailAlloc_680_;
goto v_reusejp_665_;
}
v_reusejp_665_:
{
lean_object* v___x_667_; uint8_t v___x_668_; 
v___x_667_ = lean_unsigned_to_nat(6u);
v___x_668_ = lean_nat_dec_lt(v___x_667_, v_fst_660_);
if (v___x_668_ == 0)
{
lean_object* v___x_669_; lean_object* v___x_670_; uint8_t v___x_671_; 
v___x_669_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6);
v___x_670_ = lean_unsigned_to_nat(0u);
v___x_671_ = lean_nat_dec_eq(v_fst_660_, v___x_670_);
if (v___x_671_ == 0)
{
lean_object* v___x_672_; 
lean_inc(v_fst_660_);
v___x_672_ = lean_nat_to_int(v_fst_660_);
v___y_632_ = v_fst_660_;
v___y_633_ = v___x_669_;
v___y_634_ = v_res_647_;
v___y_635_ = v___y_643_;
v___y_636_ = v___x_666_;
v___y_637_ = v___x_672_;
goto v___jp_631_;
}
else
{
v___y_632_ = v_fst_660_;
v___y_633_ = v___x_669_;
v___y_634_ = v_res_647_;
v___y_635_ = v___y_643_;
v___y_636_ = v___x_666_;
v___y_637_ = v___x_669_;
goto v___jp_631_;
}
}
else
{
lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; 
lean_dec(v_res_647_);
lean_dec(v___y_643_);
v___x_673_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__0));
v___x_674_ = l_Nat_reprFast(v_fst_660_);
v___x_675_ = lean_string_append(v___x_673_, v___x_674_);
lean_dec_ref(v___x_674_);
v___x_676_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__1));
v___x_677_ = lean_string_append(v___x_675_, v___x_676_);
v___x_678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_678_, 0, v___x_677_);
v___x_679_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_679_, 0, v___x_666_);
lean_ctor_set(v___x_679_, 1, v___x_678_);
return v___x_679_;
}
}
}
}
}
}
}
else
{
lean_dec(v_res_647_);
lean_dec(v_snd_646_);
lean_dec(v_fst_645_);
lean_dec(v___y_643_);
v___y_596_ = v_pos_644_;
goto v___jp_595_;
}
}
v___jp_682_:
{
lean_object* v___x_685_; lean_object* v___f_686_; lean_object* v___x_687_; lean_object* v___x_688_; 
v___x_685_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7);
v___f_686_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__8, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__8_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__8);
v___x_687_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__9));
v___x_688_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_630_, v___x_685_, v___x_687_, v___f_686_, v_pos_683_);
if (lean_obj_tag(v___x_688_) == 0)
{
lean_object* v_pos_689_; lean_object* v_res_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_715_; 
v_pos_689_ = lean_ctor_get(v___x_688_, 0);
v_res_690_ = lean_ctor_get(v___x_688_, 1);
v_isSharedCheck_715_ = !lean_is_exclusive(v___x_688_);
if (v_isSharedCheck_715_ == 0)
{
v___x_692_ = v___x_688_;
v_isShared_693_ = v_isSharedCheck_715_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_res_690_);
lean_inc(v_pos_689_);
lean_dec(v___x_688_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_715_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v_fst_694_; lean_object* v_snd_695_; lean_object* v___x_696_; uint8_t v_decide_697_; 
v_fst_694_ = lean_ctor_get(v_pos_689_, 0);
v_snd_695_ = lean_ctor_get(v_pos_689_, 1);
v___x_696_ = lean_string_utf8_byte_size(v_fst_694_);
v_decide_697_ = lean_nat_dec_eq(v_snd_695_, v___x_696_);
if (v_decide_697_ == 0)
{
if (v___x_619_ == 0)
{
lean_del_object(v___x_692_);
lean_dec(v_res_690_);
lean_dec(v_res_684_);
v___y_610_ = v_pos_689_;
goto v___jp_609_;
}
else
{
uint32_t v___x_698_; uint32_t v_c_699_; uint8_t v___x_700_; 
v___x_698_ = 46;
v_c_699_ = lean_string_utf8_get_fast(v_fst_694_, v_snd_695_);
v___x_700_ = lean_uint32_dec_eq(v_c_699_, v___x_698_);
if (v___x_700_ == 0)
{
lean_object* v___x_701_; lean_object* v___x_703_; 
lean_dec(v_res_690_);
lean_dec(v_res_684_);
v___x_701_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__13, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__13_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__13);
if (v_isShared_693_ == 0)
{
lean_ctor_set_tag(v___x_692_, 1);
lean_ctor_set(v___x_692_, 1, v___x_701_);
v___x_703_ = v___x_692_;
goto v_reusejp_702_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v_pos_689_);
lean_ctor_set(v_reuseFailAlloc_704_, 1, v___x_701_);
v___x_703_ = v_reuseFailAlloc_704_;
goto v_reusejp_702_;
}
v_reusejp_702_:
{
return v___x_703_;
}
}
else
{
lean_object* v___x_706_; uint8_t v_isShared_707_; uint8_t v_isSharedCheck_712_; 
lean_inc(v_snd_695_);
lean_inc(v_fst_694_);
lean_del_object(v___x_692_);
v_isSharedCheck_712_ = !lean_is_exclusive(v_pos_689_);
if (v_isSharedCheck_712_ == 0)
{
lean_object* v_unused_713_; lean_object* v_unused_714_; 
v_unused_713_ = lean_ctor_get(v_pos_689_, 1);
lean_dec(v_unused_713_);
v_unused_714_ = lean_ctor_get(v_pos_689_, 0);
lean_dec(v_unused_714_);
v___x_706_ = v_pos_689_;
v_isShared_707_ = v_isSharedCheck_712_;
goto v_resetjp_705_;
}
else
{
lean_dec(v_pos_689_);
v___x_706_ = lean_box(0);
v_isShared_707_ = v_isSharedCheck_712_;
goto v_resetjp_705_;
}
v_resetjp_705_:
{
lean_object* v___x_708_; lean_object* v_it_x27_710_; 
v___x_708_ = lean_string_utf8_next_fast(v_fst_694_, v_snd_695_);
lean_dec(v_snd_695_);
lean_inc(v_fst_694_);
if (v_isShared_707_ == 0)
{
lean_ctor_set(v___x_706_, 1, v___x_708_);
v_it_x27_710_ = v___x_706_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_fst_694_);
lean_ctor_set(v_reuseFailAlloc_711_, 1, v___x_708_);
v_it_x27_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
v___y_643_ = v_res_684_;
v_pos_644_ = v_it_x27_710_;
v_fst_645_ = v_fst_694_;
v_snd_646_ = v___x_708_;
v_res_647_ = v_res_690_;
goto v___jp_642_;
}
}
}
}
}
else
{
lean_del_object(v___x_692_);
lean_dec(v_res_690_);
lean_dec(v_res_684_);
v___y_610_ = v_pos_689_;
goto v___jp_609_;
}
}
}
else
{
if (lean_obj_tag(v___x_688_) == 0)
{
lean_object* v_pos_716_; lean_object* v_res_717_; lean_object* v_fst_718_; lean_object* v_snd_719_; 
v_pos_716_ = lean_ctor_get(v___x_688_, 0);
lean_inc(v_pos_716_);
v_res_717_ = lean_ctor_get(v___x_688_, 1);
lean_inc(v_res_717_);
lean_dec_ref_known(v___x_688_, 2);
v_fst_718_ = lean_ctor_get(v_pos_716_, 0);
lean_inc(v_fst_718_);
v_snd_719_ = lean_ctor_get(v_pos_716_, 1);
lean_inc(v_snd_719_);
v___y_643_ = v_res_684_;
v_pos_644_ = v_pos_716_;
v_fst_645_ = v_fst_718_;
v_snd_646_ = v_snd_719_;
v_res_647_ = v_res_717_;
goto v___jp_642_;
}
else
{
lean_object* v_pos_720_; lean_object* v_err_721_; lean_object* v___x_723_; uint8_t v_isShared_724_; uint8_t v_isSharedCheck_728_; 
lean_dec(v_res_684_);
v_pos_720_ = lean_ctor_get(v___x_688_, 0);
v_err_721_ = lean_ctor_get(v___x_688_, 1);
v_isSharedCheck_728_ = !lean_is_exclusive(v___x_688_);
if (v_isSharedCheck_728_ == 0)
{
v___x_723_ = v___x_688_;
v_isShared_724_ = v_isSharedCheck_728_;
goto v_resetjp_722_;
}
else
{
lean_inc(v_err_721_);
lean_inc(v_pos_720_);
lean_dec(v___x_688_);
v___x_723_ = lean_box(0);
v_isShared_724_ = v_isSharedCheck_728_;
goto v_resetjp_722_;
}
v_resetjp_722_:
{
lean_object* v___x_726_; 
if (v_isShared_724_ == 0)
{
v___x_726_ = v___x_723_;
goto v_reusejp_725_;
}
else
{
lean_object* v_reuseFailAlloc_727_; 
v_reuseFailAlloc_727_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_727_, 0, v_pos_720_);
lean_ctor_set(v_reuseFailAlloc_727_, 1, v_err_721_);
v___x_726_ = v_reuseFailAlloc_727_;
goto v_reusejp_725_;
}
v_reusejp_725_:
{
return v___x_726_;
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
lean_object* v___x_777_; lean_object* v___x_778_; 
v___x_777_ = lean_box(0);
v___x_778_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_778_, 0, v_a_590_);
lean_ctor_set(v___x_778_, 1, v___x_777_);
return v___x_778_;
}
v___jp_591_:
{
lean_object* v___x_593_; lean_object* v___x_594_; 
v___x_593_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1));
v___x_594_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_594_, 0, v___y_592_);
lean_ctor_set(v___x_594_, 1, v___x_593_);
return v___x_594_;
}
v___jp_595_:
{
lean_object* v___x_597_; lean_object* v___x_598_; 
v___x_597_ = lean_box(0);
v___x_598_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_598_, 0, v___y_596_);
lean_ctor_set(v___x_598_, 1, v___x_597_);
return v___x_598_;
}
v___jp_599_:
{
lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; 
v___x_602_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__0));
v___x_603_ = l_Nat_reprFast(v___y_600_);
v___x_604_ = lean_string_append(v___x_602_, v___x_603_);
lean_dec_ref(v___x_603_);
v___x_605_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__1));
v___x_606_ = lean_string_append(v___x_604_, v___x_605_);
v___x_607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_607_, 0, v___x_606_);
v___x_608_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_608_, 0, v___y_601_);
lean_ctor_set(v___x_608_, 1, v___x_607_);
return v___x_608_;
}
v___jp_609_:
{
lean_object* v___x_611_; lean_object* v___x_612_; 
v___x_611_ = lean_box(0);
v___x_612_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_612_, 0, v___y_610_);
lean_ctor_set(v___x_612_, 1, v___x_611_);
return v___x_612_;
}
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__0(void){
_start:
{
uint32_t v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; 
v___x_779_ = 74;
v___x_780_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v___x_781_ = lean_string_push(v___x_780_, v___x_779_);
return v___x_781_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__1(void){
_start:
{
lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_782_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__0);
v___x_783_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1));
v___x_784_ = lean_string_append(v___x_783_, v___x_782_);
return v___x_784_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2(void){
_start:
{
lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; 
v___x_785_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5));
v___x_786_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__1, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__1_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__1);
v___x_787_ = lean_string_append(v___x_786_, v___x_785_);
return v___x_787_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__3(void){
_start:
{
lean_object* v___x_788_; lean_object* v___x_789_; 
v___x_788_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2);
v___x_789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_789_, 0, v___x_788_);
return v___x_789_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__4(void){
_start:
{
lean_object* v___x_790_; lean_object* v___x_791_; 
v___x_790_ = lean_unsigned_to_nat(365u);
v___x_791_ = lean_nat_to_int(v___x_790_);
return v___x_791_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec(lean_object* v_a_793_){
_start:
{
lean_object* v_fst_794_; lean_object* v_snd_795_; lean_object* v___x_796_; uint8_t v_decide_797_; 
v_fst_794_ = lean_ctor_get(v_a_793_, 0);
v_snd_795_ = lean_ctor_get(v_a_793_, 1);
v___x_796_ = lean_string_utf8_byte_size(v_fst_794_);
v_decide_797_ = lean_nat_dec_eq(v_snd_795_, v___x_796_);
if (v_decide_797_ == 0)
{
uint32_t v___x_798_; uint32_t v_c_799_; uint8_t v___x_800_; 
v___x_798_ = 74;
v_c_799_ = lean_string_utf8_get_fast(v_fst_794_, v_snd_795_);
v___x_800_ = lean_uint32_dec_eq(v_c_799_, v___x_798_);
if (v___x_800_ == 0)
{
lean_object* v___x_801_; lean_object* v___x_802_; 
v___x_801_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__3);
v___x_802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_802_, 0, v_a_793_);
lean_ctor_set(v___x_802_, 1, v___x_801_);
return v___x_802_;
}
else
{
lean_object* v___x_804_; uint8_t v_isShared_805_; uint8_t v_isSharedCheck_835_; 
lean_inc(v_snd_795_);
lean_inc(v_fst_794_);
v_isSharedCheck_835_ = !lean_is_exclusive(v_a_793_);
if (v_isSharedCheck_835_ == 0)
{
lean_object* v_unused_836_; lean_object* v_unused_837_; 
v_unused_836_ = lean_ctor_get(v_a_793_, 1);
lean_dec(v_unused_836_);
v_unused_837_ = lean_ctor_get(v_a_793_, 0);
lean_dec(v_unused_837_);
v___x_804_ = v_a_793_;
v_isShared_805_ = v_isSharedCheck_835_;
goto v_resetjp_803_;
}
else
{
lean_dec(v_a_793_);
v___x_804_ = lean_box(0);
v_isShared_805_ = v_isSharedCheck_835_;
goto v_resetjp_803_;
}
v_resetjp_803_:
{
lean_object* v___x_806_; lean_object* v___f_807_; lean_object* v___x_808_; lean_object* v_it_x27_810_; 
v___x_806_ = lean_box(v___x_800_);
v___f_807_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed), 2, 1);
lean_closure_set(v___f_807_, 0, v___x_806_);
v___x_808_ = lean_string_utf8_next_fast(v_fst_794_, v_snd_795_);
lean_dec(v_snd_795_);
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 1, v___x_808_);
v_it_x27_810_ = v___x_804_;
goto v_reusejp_809_;
}
else
{
lean_object* v_reuseFailAlloc_834_; 
v_reuseFailAlloc_834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_834_, 0, v_fst_794_);
lean_ctor_set(v_reuseFailAlloc_834_, 1, v___x_808_);
v_it_x27_810_ = v_reuseFailAlloc_834_;
goto v_reusejp_809_;
}
v_reusejp_809_:
{
lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_811_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0);
v___x_812_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__4, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__4_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__4);
v___x_813_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__5));
v___x_814_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_811_, v___x_812_, v___x_813_, v___f_807_, v_it_x27_810_);
if (lean_obj_tag(v___x_814_) == 0)
{
lean_object* v_pos_815_; lean_object* v_res_816_; lean_object* v___x_818_; uint8_t v_isShared_819_; uint8_t v_isSharedCheck_824_; 
v_pos_815_ = lean_ctor_get(v___x_814_, 0);
v_res_816_ = lean_ctor_get(v___x_814_, 1);
v_isSharedCheck_824_ = !lean_is_exclusive(v___x_814_);
if (v_isSharedCheck_824_ == 0)
{
v___x_818_ = v___x_814_;
v_isShared_819_ = v_isSharedCheck_824_;
goto v_resetjp_817_;
}
else
{
lean_inc(v_res_816_);
lean_inc(v_pos_815_);
lean_dec(v___x_814_);
v___x_818_ = lean_box(0);
v_isShared_819_ = v_isSharedCheck_824_;
goto v_resetjp_817_;
}
v_resetjp_817_:
{
lean_object* v___x_820_; lean_object* v___x_822_; 
v___x_820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_820_, 0, v_res_816_);
if (v_isShared_819_ == 0)
{
lean_ctor_set(v___x_818_, 1, v___x_820_);
v___x_822_ = v___x_818_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_823_; 
v_reuseFailAlloc_823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_823_, 0, v_pos_815_);
lean_ctor_set(v_reuseFailAlloc_823_, 1, v___x_820_);
v___x_822_ = v_reuseFailAlloc_823_;
goto v_reusejp_821_;
}
v_reusejp_821_:
{
return v___x_822_;
}
}
}
else
{
lean_object* v_pos_825_; lean_object* v_err_826_; lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_833_; 
v_pos_825_ = lean_ctor_get(v___x_814_, 0);
v_err_826_ = lean_ctor_get(v___x_814_, 1);
v_isSharedCheck_833_ = !lean_is_exclusive(v___x_814_);
if (v_isSharedCheck_833_ == 0)
{
v___x_828_ = v___x_814_;
v_isShared_829_ = v_isSharedCheck_833_;
goto v_resetjp_827_;
}
else
{
lean_inc(v_err_826_);
lean_inc(v_pos_825_);
lean_dec(v___x_814_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_833_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
lean_object* v___x_831_; 
if (v_isShared_829_ == 0)
{
v___x_831_ = v___x_828_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_832_; 
v_reuseFailAlloc_832_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_832_, 0, v_pos_825_);
lean_ctor_set(v_reuseFailAlloc_832_, 1, v_err_826_);
v___x_831_ = v_reuseFailAlloc_832_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
return v___x_831_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_838_; lean_object* v___x_839_; 
v___x_838_ = lean_box(0);
v___x_839_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_839_, 0, v_a_793_);
lean_ctor_set(v___x_839_, 1, v___x_838_);
return v___x_839_;
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0(lean_object* v_x_840_){
_start:
{
uint8_t v___x_841_; 
v___x_841_ = 1;
return v___x_841_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0___boxed(lean_object* v_x_842_){
_start:
{
uint8_t v_res_843_; lean_object* v_r_844_; 
v_res_843_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0(v_x_842_);
lean_dec(v_x_842_);
v_r_844_ = lean_box(v_res_843_);
return v_r_844_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec(lean_object* v_a_847_){
_start:
{
lean_object* v___f_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; 
v___f_848_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__0));
v___x_849_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5);
v___x_850_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__4, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__4_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__4);
v___x_851_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__1));
v___x_852_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_849_, v___x_850_, v___x_851_, v___f_848_, v_a_847_);
if (lean_obj_tag(v___x_852_) == 0)
{
lean_object* v_pos_853_; lean_object* v_res_854_; lean_object* v___x_856_; uint8_t v_isShared_857_; uint8_t v_isSharedCheck_862_; 
v_pos_853_ = lean_ctor_get(v___x_852_, 0);
v_res_854_ = lean_ctor_get(v___x_852_, 1);
v_isSharedCheck_862_ = !lean_is_exclusive(v___x_852_);
if (v_isSharedCheck_862_ == 0)
{
v___x_856_ = v___x_852_;
v_isShared_857_ = v_isSharedCheck_862_;
goto v_resetjp_855_;
}
else
{
lean_inc(v_res_854_);
lean_inc(v_pos_853_);
lean_dec(v___x_852_);
v___x_856_ = lean_box(0);
v_isShared_857_ = v_isSharedCheck_862_;
goto v_resetjp_855_;
}
v_resetjp_855_:
{
lean_object* v___x_858_; lean_object* v___x_860_; 
v___x_858_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_858_, 0, v_res_854_);
if (v_isShared_857_ == 0)
{
lean_ctor_set(v___x_856_, 1, v___x_858_);
v___x_860_ = v___x_856_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_861_; 
v_reuseFailAlloc_861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_861_, 0, v_pos_853_);
lean_ctor_set(v_reuseFailAlloc_861_, 1, v___x_858_);
v___x_860_ = v_reuseFailAlloc_861_;
goto v_reusejp_859_;
}
v_reusejp_859_:
{
return v___x_860_;
}
}
}
else
{
lean_object* v_pos_863_; lean_object* v_err_864_; lean_object* v___x_866_; uint8_t v_isShared_867_; uint8_t v_isSharedCheck_871_; 
v_pos_863_ = lean_ctor_get(v___x_852_, 0);
v_err_864_ = lean_ctor_get(v___x_852_, 1);
v_isSharedCheck_871_ = !lean_is_exclusive(v___x_852_);
if (v_isSharedCheck_871_ == 0)
{
v___x_866_ = v___x_852_;
v_isShared_867_ = v_isSharedCheck_871_;
goto v_resetjp_865_;
}
else
{
lean_inc(v_err_864_);
lean_inc(v_pos_863_);
lean_dec(v___x_852_);
v___x_866_ = lean_box(0);
v_isShared_867_ = v_isSharedCheck_871_;
goto v_resetjp_865_;
}
v_resetjp_865_:
{
lean_object* v___x_869_; 
if (v_isShared_867_ == 0)
{
v___x_869_ = v___x_866_;
goto v_reusejp_868_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v_pos_863_);
lean_ctor_set(v_reuseFailAlloc_870_, 1, v_err_864_);
v___x_869_ = v_reuseFailAlloc_870_;
goto v_reusejp_868_;
}
v_reusejp_868_:
{
return v___x_869_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset(lean_object* v_stdOffset_872_, lean_object* v_a_873_){
_start:
{
lean_object* v_fst_874_; lean_object* v_snd_875_; lean_object* v___x_876_; uint8_t v_decide_877_; 
v_fst_874_ = lean_ctor_get(v_a_873_, 0);
v_snd_875_ = lean_ctor_get(v_a_873_, 1);
v___x_876_ = lean_string_utf8_byte_size(v_fst_874_);
v_decide_877_ = lean_nat_dec_eq(v_snd_875_, v___x_876_);
if (v_decide_877_ == 0)
{
uint32_t v___x_878_; uint32_t v___x_889_; uint8_t v___x_890_; 
v___x_878_ = lean_string_utf8_get_fast(v_fst_874_, v_snd_875_);
v___x_889_ = 48;
v___x_890_ = lean_uint32_dec_le(v___x_889_, v___x_878_);
if (v___x_890_ == 0)
{
goto v___jp_879_;
}
else
{
uint32_t v___x_891_; uint8_t v___x_892_; 
v___x_891_ = 57;
v___x_892_ = lean_uint32_dec_le(v___x_878_, v___x_891_);
if (v___x_892_ == 0)
{
goto v___jp_879_;
}
else
{
lean_object* v___x_893_; 
v___x_893_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(v_a_873_);
return v___x_893_;
}
}
v___jp_879_:
{
uint32_t v___x_880_; uint8_t v___x_881_; 
v___x_880_ = 43;
v___x_881_ = lean_uint32_dec_eq(v___x_878_, v___x_880_);
if (v___x_881_ == 0)
{
uint32_t v___x_882_; uint8_t v___x_883_; 
v___x_882_ = 45;
v___x_883_ = lean_uint32_dec_eq(v___x_878_, v___x_882_);
if (v___x_883_ == 0)
{
lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; 
v___x_884_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3);
v___x_885_ = lean_int_add(v_stdOffset_872_, v___x_884_);
v___x_886_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_886_, 0, v_a_873_);
lean_ctor_set(v___x_886_, 1, v___x_885_);
return v___x_886_;
}
else
{
lean_object* v___x_887_; 
v___x_887_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(v_a_873_);
return v___x_887_;
}
}
else
{
lean_object* v___x_888_; 
v___x_888_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(v_a_873_);
return v___x_888_;
}
}
}
else
{
lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; 
v___x_894_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3);
v___x_895_ = lean_int_add(v_stdOffset_872_, v___x_894_);
v___x_896_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_896_, 0, v_a_873_);
lean_ctor_set(v___x_896_, 1, v___x_895_);
return v___x_896_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset___boxed(lean_object* v_stdOffset_897_, lean_object* v_a_898_){
_start:
{
lean_object* v_res_899_; 
v_res_899_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset(v_stdOffset_897_, v_a_898_);
lean_dec(v_stdOffset_897_);
return v_res_899_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSpec(lean_object* v_a_900_){
_start:
{
lean_object* v_snd_902_; lean_object* v___y_903_; lean_object* v_pos_904_; lean_object* v_snd_905_; lean_object* v___y_909_; lean_object* v_pos_910_; lean_object* v___x_926_; 
lean_inc_ref(v_a_900_);
v___x_926_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec(v_a_900_);
if (lean_obj_tag(v___x_926_) == 0)
{
if (lean_obj_tag(v___x_926_) == 0)
{
lean_dec_ref(v_a_900_);
return v___x_926_;
}
else
{
lean_object* v_pos_927_; 
v_pos_927_ = lean_ctor_get(v___x_926_, 0);
lean_inc(v_pos_927_);
v___y_909_ = v___x_926_;
v_pos_910_ = v_pos_927_;
goto v___jp_908_;
}
}
else
{
lean_object* v_err_928_; lean_object* v___x_930_; uint8_t v_isShared_931_; uint8_t v_isSharedCheck_935_; 
v_err_928_ = lean_ctor_get(v___x_926_, 1);
v_isSharedCheck_935_ = !lean_is_exclusive(v___x_926_);
if (v_isSharedCheck_935_ == 0)
{
lean_object* v_unused_936_; 
v_unused_936_ = lean_ctor_get(v___x_926_, 0);
lean_dec(v_unused_936_);
v___x_930_ = v___x_926_;
v_isShared_931_ = v_isSharedCheck_935_;
goto v_resetjp_929_;
}
else
{
lean_inc(v_err_928_);
lean_dec(v___x_926_);
v___x_930_ = lean_box(0);
v_isShared_931_ = v_isSharedCheck_935_;
goto v_resetjp_929_;
}
v_resetjp_929_:
{
lean_object* v___x_933_; 
lean_inc_ref(v_a_900_);
if (v_isShared_931_ == 0)
{
lean_ctor_set(v___x_930_, 0, v_a_900_);
v___x_933_ = v___x_930_;
goto v_reusejp_932_;
}
else
{
lean_object* v_reuseFailAlloc_934_; 
v_reuseFailAlloc_934_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_934_, 0, v_a_900_);
lean_ctor_set(v_reuseFailAlloc_934_, 1, v_err_928_);
v___x_933_ = v_reuseFailAlloc_934_;
goto v_reusejp_932_;
}
v_reusejp_932_:
{
lean_inc_ref(v_a_900_);
v___y_909_ = v___x_933_;
v_pos_910_ = v_a_900_;
goto v___jp_908_;
}
}
}
v___jp_901_:
{
uint8_t v_decide_906_; 
v_decide_906_ = lean_nat_dec_eq(v_snd_902_, v_snd_905_);
lean_dec(v_snd_905_);
lean_dec(v_snd_902_);
if (v_decide_906_ == 0)
{
lean_dec_ref(v_pos_904_);
return v___y_903_;
}
else
{
lean_object* v___x_907_; 
lean_dec_ref(v___y_903_);
v___x_907_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec(v_pos_904_);
return v___x_907_;
}
}
v___jp_908_:
{
lean_object* v_snd_911_; lean_object* v_snd_912_; uint8_t v_decide_913_; 
v_snd_911_ = lean_ctor_get(v_a_900_, 1);
lean_inc(v_snd_911_);
lean_dec_ref(v_a_900_);
v_snd_912_ = lean_ctor_get(v_pos_910_, 1);
lean_inc(v_snd_912_);
v_decide_913_ = lean_nat_dec_eq(v_snd_911_, v_snd_912_);
lean_dec(v_snd_911_);
if (v_decide_913_ == 0)
{
lean_dec(v_snd_912_);
lean_dec_ref(v_pos_910_);
return v___y_909_;
}
else
{
lean_object* v___x_914_; 
lean_dec_ref(v___y_909_);
lean_inc_ref(v_pos_910_);
v___x_914_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec(v_pos_910_);
if (lean_obj_tag(v___x_914_) == 0)
{
lean_dec_ref(v_pos_910_);
if (lean_obj_tag(v___x_914_) == 0)
{
lean_dec(v_snd_912_);
return v___x_914_;
}
else
{
lean_object* v_pos_915_; lean_object* v_snd_916_; 
v_pos_915_ = lean_ctor_get(v___x_914_, 0);
lean_inc(v_pos_915_);
v_snd_916_ = lean_ctor_get(v_pos_915_, 1);
lean_inc(v_snd_916_);
v_snd_902_ = v_snd_912_;
v___y_903_ = v___x_914_;
v_pos_904_ = v_pos_915_;
v_snd_905_ = v_snd_916_;
goto v___jp_901_;
}
}
else
{
lean_object* v_err_917_; lean_object* v___x_919_; uint8_t v_isShared_920_; uint8_t v_isSharedCheck_924_; 
v_err_917_ = lean_ctor_get(v___x_914_, 1);
v_isSharedCheck_924_ = !lean_is_exclusive(v___x_914_);
if (v_isSharedCheck_924_ == 0)
{
lean_object* v_unused_925_; 
v_unused_925_ = lean_ctor_get(v___x_914_, 0);
lean_dec(v_unused_925_);
v___x_919_ = v___x_914_;
v_isShared_920_ = v_isSharedCheck_924_;
goto v_resetjp_918_;
}
else
{
lean_inc(v_err_917_);
lean_dec(v___x_914_);
v___x_919_ = lean_box(0);
v_isShared_920_ = v_isSharedCheck_924_;
goto v_resetjp_918_;
}
v_resetjp_918_:
{
lean_object* v___x_922_; 
lean_inc_ref(v_pos_910_);
if (v_isShared_920_ == 0)
{
lean_ctor_set(v___x_919_, 0, v_pos_910_);
v___x_922_ = v___x_919_;
goto v_reusejp_921_;
}
else
{
lean_object* v_reuseFailAlloc_923_; 
v_reuseFailAlloc_923_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_923_, 0, v_pos_910_);
lean_ctor_set(v_reuseFailAlloc_923_, 1, v_err_917_);
v___x_922_ = v_reuseFailAlloc_923_;
goto v_reusejp_921_;
}
v_reusejp_921_:
{
lean_inc(v_snd_912_);
v_snd_902_ = v_snd_912_;
v___y_903_ = v___x_922_;
v_pos_904_ = v_pos_910_;
v_snd_905_ = v_snd_912_;
goto v___jp_901_;
}
}
}
}
}
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0(void){
_start:
{
lean_object* v___x_937_; lean_object* v___x_938_; 
v___x_937_ = lean_unsigned_to_nat(2u);
v___x_938_ = lean_nat_to_int(v___x_937_);
return v___x_938_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1(void){
_start:
{
lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; 
v___x_939_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3);
v___x_940_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0);
v___x_941_ = lean_int_mul(v___x_940_, v___x_939_);
return v___x_941_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__2(void){
_start:
{
uint32_t v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; 
v___x_942_ = 47;
v___x_943_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v___x_944_ = lean_string_push(v___x_943_, v___x_942_);
return v___x_944_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__3(void){
_start:
{
lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; 
v___x_945_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__2, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__2_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__2);
v___x_946_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1));
v___x_947_ = lean_string_append(v___x_946_, v___x_945_);
return v___x_947_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__4(void){
_start:
{
lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; 
v___x_948_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5));
v___x_949_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__3);
v___x_950_ = lean_string_append(v___x_949_, v___x_948_);
return v___x_950_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__5(void){
_start:
{
lean_object* v___x_951_; lean_object* v___x_952_; 
v___x_951_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__4, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__4_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__4);
v___x_952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_952_, 0, v___x_951_);
return v___x_952_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule(uint8_t v_extended_953_, lean_object* v_a_954_){
_start:
{
lean_object* v___x_955_; 
v___x_955_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSpec(v_a_954_);
if (lean_obj_tag(v___x_955_) == 0)
{
lean_object* v_pos_956_; lean_object* v_res_957_; lean_object* v___x_959_; uint8_t v_isShared_960_; uint8_t v_isSharedCheck_1001_; 
v_pos_956_ = lean_ctor_get(v___x_955_, 0);
v_res_957_ = lean_ctor_get(v___x_955_, 1);
v_isSharedCheck_1001_ = !lean_is_exclusive(v___x_955_);
if (v_isSharedCheck_1001_ == 0)
{
v___x_959_ = v___x_955_;
v_isShared_960_ = v_isSharedCheck_1001_;
goto v_resetjp_958_;
}
else
{
lean_inc(v_res_957_);
lean_inc(v_pos_956_);
lean_dec(v___x_955_);
v___x_959_ = lean_box(0);
v_isShared_960_ = v_isSharedCheck_1001_;
goto v_resetjp_958_;
}
v_resetjp_958_:
{
lean_object* v_pos_962_; lean_object* v_res_963_; lean_object* v_fst_968_; lean_object* v_snd_969_; lean_object* v_pos_971_; lean_object* v_snd_972_; lean_object* v_err_973_; lean_object* v___x_977_; uint8_t v_decide_978_; 
v_fst_968_ = lean_ctor_get(v_pos_956_, 0);
v_snd_969_ = lean_ctor_get(v_pos_956_, 1);
lean_inc(v_snd_969_);
v___x_977_ = lean_string_utf8_byte_size(v_fst_968_);
v_decide_978_ = lean_nat_dec_eq(v_snd_969_, v___x_977_);
if (v_decide_978_ == 0)
{
uint32_t v___x_979_; uint32_t v_c_980_; uint8_t v___x_981_; 
v___x_979_ = 47;
v_c_980_ = lean_string_utf8_get_fast(v_fst_968_, v_snd_969_);
v___x_981_ = lean_uint32_dec_eq(v_c_980_, v___x_979_);
if (v___x_981_ == 0)
{
lean_object* v___x_982_; 
v___x_982_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__5);
lean_inc(v_snd_969_);
v_pos_971_ = v_pos_956_;
v_snd_972_ = v_snd_969_;
v_err_973_ = v___x_982_;
goto v___jp_970_;
}
else
{
lean_object* v___x_983_; lean_object* v_it_x27_984_; lean_object* v___x_985_; 
v___x_983_ = lean_string_utf8_next_fast(v_fst_968_, v_snd_969_);
lean_inc(v_fst_968_);
v_it_x27_984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_984_, 0, v_fst_968_);
lean_ctor_set(v_it_x27_984_, 1, v___x_983_);
v___x_985_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign(v_it_x27_984_);
if (lean_obj_tag(v___x_985_) == 0)
{
lean_object* v_pos_986_; lean_object* v_res_987_; lean_object* v___y_989_; 
v_pos_986_ = lean_ctor_get(v___x_985_, 0);
lean_inc(v_pos_986_);
v_res_987_ = lean_ctor_get(v___x_985_, 1);
lean_inc(v_res_987_);
lean_dec_ref_known(v___x_985_, 2);
if (v_extended_953_ == 0)
{
lean_object* v___x_997_; 
v___x_997_ = lean_unsigned_to_nat(24u);
v___y_989_ = v___x_997_;
goto v___jp_988_;
}
else
{
lean_object* v___x_998_; 
v___x_998_ = lean_unsigned_to_nat(167u);
v___y_989_ = v___x_998_;
goto v___jp_988_;
}
v___jp_988_:
{
lean_object* v___x_990_; 
v___x_990_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS(v___y_989_, v_pos_986_);
if (lean_obj_tag(v___x_990_) == 0)
{
lean_object* v_pos_991_; lean_object* v_res_992_; lean_object* v___x_993_; 
lean_dec(v_snd_969_);
lean_dec(v_pos_956_);
v_pos_991_ = lean_ctor_get(v___x_990_, 0);
lean_inc(v_pos_991_);
v_res_992_ = lean_ctor_get(v___x_990_, 1);
lean_inc(v_res_992_);
lean_dec_ref_known(v___x_990_, 2);
v___x_993_ = lean_int_mul(v_res_987_, v_res_992_);
lean_dec(v_res_992_);
lean_dec(v_res_987_);
v_pos_962_ = v_pos_991_;
v_res_963_ = v___x_993_;
goto v___jp_961_;
}
else
{
lean_dec(v_res_987_);
if (lean_obj_tag(v___x_990_) == 0)
{
lean_object* v_pos_994_; lean_object* v_res_995_; 
lean_dec(v_snd_969_);
lean_dec(v_pos_956_);
v_pos_994_ = lean_ctor_get(v___x_990_, 0);
lean_inc(v_pos_994_);
v_res_995_ = lean_ctor_get(v___x_990_, 1);
lean_inc(v_res_995_);
lean_dec_ref_known(v___x_990_, 2);
v_pos_962_ = v_pos_994_;
v_res_963_ = v_res_995_;
goto v___jp_961_;
}
else
{
lean_object* v_err_996_; 
v_err_996_ = lean_ctor_get(v___x_990_, 1);
lean_inc(v_err_996_);
lean_dec_ref_known(v___x_990_, 2);
lean_inc(v_snd_969_);
v_pos_971_ = v_pos_956_;
v_snd_972_ = v_snd_969_;
v_err_973_ = v_err_996_;
goto v___jp_970_;
}
}
}
}
else
{
lean_object* v_err_999_; 
v_err_999_ = lean_ctor_get(v___x_985_, 1);
lean_inc(v_err_999_);
lean_dec_ref_known(v___x_985_, 2);
lean_inc(v_snd_969_);
v_pos_971_ = v_pos_956_;
v_snd_972_ = v_snd_969_;
v_err_973_ = v_err_999_;
goto v___jp_970_;
}
}
}
else
{
lean_object* v___x_1000_; 
v___x_1000_ = lean_box(0);
lean_inc(v_snd_969_);
v_pos_971_ = v_pos_956_;
v_snd_972_ = v_snd_969_;
v_err_973_ = v___x_1000_;
goto v___jp_970_;
}
v___jp_961_:
{
lean_object* v___x_964_; lean_object* v___x_966_; 
v___x_964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_964_, 0, v_res_957_);
lean_ctor_set(v___x_964_, 1, v_res_963_);
if (v_isShared_960_ == 0)
{
lean_ctor_set(v___x_959_, 1, v___x_964_);
lean_ctor_set(v___x_959_, 0, v_pos_962_);
v___x_966_ = v___x_959_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v_pos_962_);
lean_ctor_set(v_reuseFailAlloc_967_, 1, v___x_964_);
v___x_966_ = v_reuseFailAlloc_967_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
return v___x_966_;
}
}
v___jp_970_:
{
uint8_t v_decide_974_; 
v_decide_974_ = lean_nat_dec_eq(v_snd_969_, v_snd_972_);
lean_dec(v_snd_972_);
lean_dec(v_snd_969_);
if (v_decide_974_ == 0)
{
lean_object* v___x_975_; 
lean_del_object(v___x_959_);
lean_dec(v_res_957_);
v___x_975_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_975_, 0, v_pos_971_);
lean_ctor_set(v___x_975_, 1, v_err_973_);
return v___x_975_;
}
else
{
lean_object* v___x_976_; 
lean_dec(v_err_973_);
v___x_976_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1);
v_pos_962_ = v_pos_971_;
v_res_963_ = v___x_976_;
goto v___jp_961_;
}
}
}
}
else
{
lean_object* v_pos_1002_; lean_object* v_err_1003_; lean_object* v___x_1005_; uint8_t v_isShared_1006_; uint8_t v_isSharedCheck_1010_; 
v_pos_1002_ = lean_ctor_get(v___x_955_, 0);
v_err_1003_ = lean_ctor_get(v___x_955_, 1);
v_isSharedCheck_1010_ = !lean_is_exclusive(v___x_955_);
if (v_isSharedCheck_1010_ == 0)
{
v___x_1005_ = v___x_955_;
v_isShared_1006_ = v_isSharedCheck_1010_;
goto v_resetjp_1004_;
}
else
{
lean_inc(v_err_1003_);
lean_inc(v_pos_1002_);
lean_dec(v___x_955_);
v___x_1005_ = lean_box(0);
v_isShared_1006_ = v_isSharedCheck_1010_;
goto v_resetjp_1004_;
}
v_resetjp_1004_:
{
lean_object* v___x_1008_; 
if (v_isShared_1006_ == 0)
{
v___x_1008_ = v___x_1005_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_pos_1002_);
lean_ctor_set(v_reuseFailAlloc_1009_, 1, v_err_1003_);
v___x_1008_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
return v___x_1008_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___boxed(lean_object* v_extended_1011_, lean_object* v_a_1012_){
_start:
{
uint8_t v_extended_boxed_1013_; lean_object* v_res_1014_; 
v_extended_boxed_1013_ = lean_unbox(v_extended_1011_);
v_res_1014_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule(v_extended_boxed_1013_, v_a_1012_);
return v_res_1014_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1015_; lean_object* v___x_1016_; 
v___x_1015_ = 44;
v___x_1016_ = lean_box_uint32(v___x_1015_);
return v___x_1016_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0(void){
_start:
{
lean_object* v___x_1017_; lean_object* v___x_1018_; 
v___x_1017_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1;
v___x_1018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1018_, 0, v___x_1017_);
return v___x_1018_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP(uint8_t v_extended_1022_, lean_object* v_a_1023_){
_start:
{
lean_object* v___x_1024_; 
v___x_1024_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName(v_a_1023_);
if (lean_obj_tag(v___x_1024_) == 0)
{
lean_object* v_pos_1025_; lean_object* v_res_1026_; lean_object* v___x_1028_; uint8_t v_isShared_1029_; uint8_t v_isSharedCheck_1214_; 
v_pos_1025_ = lean_ctor_get(v___x_1024_, 0);
v_res_1026_ = lean_ctor_get(v___x_1024_, 1);
v_isSharedCheck_1214_ = !lean_is_exclusive(v___x_1024_);
if (v_isSharedCheck_1214_ == 0)
{
v___x_1028_ = v___x_1024_;
v_isShared_1029_ = v_isSharedCheck_1214_;
goto v_resetjp_1027_;
}
else
{
lean_inc(v_res_1026_);
lean_inc(v_pos_1025_);
lean_dec(v___x_1024_);
v___x_1028_ = lean_box(0);
v_isShared_1029_ = v_isSharedCheck_1214_;
goto v_resetjp_1027_;
}
v_resetjp_1027_:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; uint8_t v___x_1032_; 
v___x_1030_ = lean_string_utf8_byte_size(v_res_1026_);
v___x_1031_ = lean_unsigned_to_nat(0u);
v___x_1032_ = lean_nat_dec_eq(v___x_1030_, v___x_1031_);
if (v___x_1032_ == 0)
{
lean_object* v___x_1033_; 
v___x_1033_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(v_pos_1025_);
if (lean_obj_tag(v___x_1033_) == 0)
{
lean_object* v_pos_1034_; lean_object* v_res_1035_; lean_object* v___x_1037_; uint8_t v_isShared_1038_; uint8_t v_isSharedCheck_1200_; 
v_pos_1034_ = lean_ctor_get(v___x_1033_, 0);
v_res_1035_ = lean_ctor_get(v___x_1033_, 1);
v_isSharedCheck_1200_ = !lean_is_exclusive(v___x_1033_);
if (v_isSharedCheck_1200_ == 0)
{
v___x_1037_ = v___x_1033_;
v_isShared_1038_ = v_isSharedCheck_1200_;
goto v_resetjp_1036_;
}
else
{
lean_inc(v_res_1035_);
lean_inc(v_pos_1034_);
lean_dec(v___x_1033_);
v___x_1037_ = lean_box(0);
v_isShared_1038_ = v_isSharedCheck_1200_;
goto v_resetjp_1036_;
}
v_resetjp_1036_:
{
lean_object* v___y_1040_; lean_object* v___y_1041_; lean_object* v___y_1042_; lean_object* v___y_1043_; lean_object* v___y_1044_; uint32_t v___y_1045_; lean_object* v___y_1046_; lean_object* v___y_1086_; lean_object* v___y_1087_; lean_object* v___y_1088_; lean_object* v___y_1089_; uint32_t v___y_1090_; lean_object* v___y_1091_; uint8_t v___y_1092_; uint8_t v___y_1093_; lean_object* v___y_1125_; lean_object* v___y_1126_; uint8_t v___y_1127_; lean_object* v_pos_1128_; lean_object* v_res_1129_; lean_object* v___y_1143_; lean_object* v___y_1144_; lean_object* v___y_1145_; lean_object* v___y_1146_; uint8_t v___y_1147_; lean_object* v___y_1148_; lean_object* v_fst_1193_; lean_object* v_snd_1194_; lean_object* v___x_1195_; uint8_t v_decide_1196_; 
v_fst_1193_ = lean_ctor_get(v_pos_1034_, 0);
v_snd_1194_ = lean_ctor_get(v_pos_1034_, 1);
v___x_1195_ = lean_string_utf8_byte_size(v_fst_1193_);
v_decide_1196_ = lean_nat_dec_eq(v_snd_1194_, v___x_1195_);
if (v_decide_1196_ == 0)
{
goto v___jp_1152_;
}
else
{
if (v___x_1032_ == 0)
{
lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; 
lean_del_object(v___x_1037_);
lean_del_object(v___x_1028_);
v___x_1197_ = lean_box(0);
v___x_1198_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1198_, 0, v_res_1026_);
lean_ctor_set(v___x_1198_, 1, v_res_1035_);
lean_ctor_set(v___x_1198_, 2, v___x_1197_);
v___x_1199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1199_, 0, v_pos_1034_);
lean_ctor_set(v___x_1199_, 1, v___x_1198_);
return v___x_1199_;
}
else
{
goto v___jp_1152_;
}
}
v___jp_1039_:
{
uint32_t v_c_1047_; uint8_t v___x_1048_; 
v_c_1047_ = lean_string_utf8_get_fast(v___y_1042_, v___y_1044_);
v___x_1048_ = lean_uint32_dec_eq(v_c_1047_, v___y_1045_);
if (v___x_1048_ == 0)
{
lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1057_; 
lean_dec(v___y_1044_);
lean_dec(v___y_1043_);
lean_dec(v___y_1042_);
lean_dec_ref(v___y_1041_);
lean_dec_ref(v___y_1040_);
lean_dec(v_res_1035_);
lean_dec(v_res_1026_);
v___x_1049_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1));
v___x_1050_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v___x_1051_ = lean_string_push(v___x_1050_, v___y_1045_);
v___x_1052_ = lean_string_append(v___x_1049_, v___x_1051_);
lean_dec_ref(v___x_1051_);
v___x_1053_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5));
v___x_1054_ = lean_string_append(v___x_1052_, v___x_1053_);
v___x_1055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1055_, 0, v___x_1054_);
if (v_isShared_1038_ == 0)
{
lean_ctor_set_tag(v___x_1037_, 1);
lean_ctor_set(v___x_1037_, 1, v___x_1055_);
lean_ctor_set(v___x_1037_, 0, v___y_1046_);
v___x_1057_ = v___x_1037_;
goto v_reusejp_1056_;
}
else
{
lean_object* v_reuseFailAlloc_1058_; 
v_reuseFailAlloc_1058_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1058_, 0, v___y_1046_);
lean_ctor_set(v_reuseFailAlloc_1058_, 1, v___x_1055_);
v___x_1057_ = v_reuseFailAlloc_1058_;
goto v_reusejp_1056_;
}
v_reusejp_1056_:
{
return v___x_1057_;
}
}
else
{
lean_object* v___x_1059_; lean_object* v_it_x27_1060_; lean_object* v___x_1061_; 
lean_dec_ref(v___y_1046_);
lean_del_object(v___x_1037_);
v___x_1059_ = lean_string_utf8_next_fast(v___y_1042_, v___y_1044_);
lean_dec(v___y_1044_);
v_it_x27_1060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_1060_, 0, v___y_1042_);
lean_ctor_set(v_it_x27_1060_, 1, v___x_1059_);
v___x_1061_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule(v_extended_1022_, v_it_x27_1060_);
if (lean_obj_tag(v___x_1061_) == 0)
{
lean_object* v_pos_1062_; lean_object* v_res_1063_; lean_object* v___x_1065_; uint8_t v_isShared_1066_; uint8_t v_isSharedCheck_1075_; 
v_pos_1062_ = lean_ctor_get(v___x_1061_, 0);
v_res_1063_ = lean_ctor_get(v___x_1061_, 1);
v_isSharedCheck_1075_ = !lean_is_exclusive(v___x_1061_);
if (v_isSharedCheck_1075_ == 0)
{
v___x_1065_ = v___x_1061_;
v_isShared_1066_ = v_isSharedCheck_1075_;
goto v_resetjp_1064_;
}
else
{
lean_inc(v_res_1063_);
lean_inc(v_pos_1062_);
lean_dec(v___x_1061_);
v___x_1065_ = lean_box(0);
v_isShared_1066_ = v_isSharedCheck_1075_;
goto v_resetjp_1064_;
}
v_resetjp_1064_:
{
lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1073_; 
v___x_1067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1067_, 0, v___y_1041_);
v___x_1068_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1068_, 0, v_res_1063_);
v___x_1069_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1069_, 0, v___y_1040_);
lean_ctor_set(v___x_1069_, 1, v___y_1043_);
lean_ctor_set(v___x_1069_, 2, v___x_1067_);
lean_ctor_set(v___x_1069_, 3, v___x_1068_);
v___x_1070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1069_);
v___x_1071_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1071_, 0, v_res_1026_);
lean_ctor_set(v___x_1071_, 1, v_res_1035_);
lean_ctor_set(v___x_1071_, 2, v___x_1070_);
if (v_isShared_1066_ == 0)
{
lean_ctor_set(v___x_1065_, 1, v___x_1071_);
v___x_1073_ = v___x_1065_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1074_; 
v_reuseFailAlloc_1074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1074_, 0, v_pos_1062_);
lean_ctor_set(v_reuseFailAlloc_1074_, 1, v___x_1071_);
v___x_1073_ = v_reuseFailAlloc_1074_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
return v___x_1073_;
}
}
}
else
{
lean_object* v_pos_1076_; lean_object* v_err_1077_; lean_object* v___x_1079_; uint8_t v_isShared_1080_; uint8_t v_isSharedCheck_1084_; 
lean_dec(v___y_1043_);
lean_dec_ref(v___y_1041_);
lean_dec_ref(v___y_1040_);
lean_dec(v_res_1035_);
lean_dec(v_res_1026_);
v_pos_1076_ = lean_ctor_get(v___x_1061_, 0);
v_err_1077_ = lean_ctor_get(v___x_1061_, 1);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1061_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1079_ = v___x_1061_;
v_isShared_1080_ = v_isSharedCheck_1084_;
goto v_resetjp_1078_;
}
else
{
lean_inc(v_err_1077_);
lean_inc(v_pos_1076_);
lean_dec(v___x_1061_);
v___x_1079_ = lean_box(0);
v_isShared_1080_ = v_isSharedCheck_1084_;
goto v_resetjp_1078_;
}
v_resetjp_1078_:
{
lean_object* v___x_1082_; 
if (v_isShared_1080_ == 0)
{
v___x_1082_ = v___x_1079_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_pos_1076_);
lean_ctor_set(v_reuseFailAlloc_1083_, 1, v_err_1077_);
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
}
v___jp_1085_:
{
if (v___y_1093_ == 0)
{
lean_object* v___x_1094_; lean_object* v___x_1096_; 
lean_dec(v___y_1091_);
lean_dec(v___y_1089_);
lean_dec(v___y_1088_);
lean_dec_ref(v___y_1087_);
lean_del_object(v___x_1037_);
lean_dec(v_res_1035_);
lean_dec(v_res_1026_);
v___x_1094_ = lean_box(0);
if (v_isShared_1029_ == 0)
{
lean_ctor_set_tag(v___x_1028_, 1);
lean_ctor_set(v___x_1028_, 1, v___x_1094_);
lean_ctor_set(v___x_1028_, 0, v___y_1086_);
v___x_1096_ = v___x_1028_;
goto v_reusejp_1095_;
}
else
{
lean_object* v_reuseFailAlloc_1097_; 
v_reuseFailAlloc_1097_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1097_, 0, v___y_1086_);
lean_ctor_set(v_reuseFailAlloc_1097_, 1, v___x_1094_);
v___x_1096_ = v_reuseFailAlloc_1097_;
goto v_reusejp_1095_;
}
v_reusejp_1095_:
{
return v___x_1096_;
}
}
else
{
lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; 
lean_dec_ref(v___y_1086_);
lean_del_object(v___x_1028_);
v___x_1098_ = lean_string_utf8_next_fast(v___y_1089_, v___y_1091_);
lean_dec(v___y_1091_);
v___x_1099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1099_, 0, v___y_1089_);
lean_ctor_set(v___x_1099_, 1, v___x_1098_);
v___x_1100_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule(v_extended_1022_, v___x_1099_);
if (lean_obj_tag(v___x_1100_) == 0)
{
lean_object* v_pos_1101_; lean_object* v_res_1102_; lean_object* v___x_1104_; uint8_t v_isShared_1105_; uint8_t v_isSharedCheck_1114_; 
v_pos_1101_ = lean_ctor_get(v___x_1100_, 0);
v_res_1102_ = lean_ctor_get(v___x_1100_, 1);
v_isSharedCheck_1114_ = !lean_is_exclusive(v___x_1100_);
if (v_isSharedCheck_1114_ == 0)
{
v___x_1104_ = v___x_1100_;
v_isShared_1105_ = v_isSharedCheck_1114_;
goto v_resetjp_1103_;
}
else
{
lean_inc(v_res_1102_);
lean_inc(v_pos_1101_);
lean_dec(v___x_1100_);
v___x_1104_ = lean_box(0);
v_isShared_1105_ = v_isSharedCheck_1114_;
goto v_resetjp_1103_;
}
v_resetjp_1103_:
{
lean_object* v_fst_1106_; lean_object* v_snd_1107_; lean_object* v___x_1108_; uint8_t v_decide_1109_; 
v_fst_1106_ = lean_ctor_get(v_pos_1101_, 0);
v_snd_1107_ = lean_ctor_get(v_pos_1101_, 1);
v___x_1108_ = lean_string_utf8_byte_size(v_fst_1106_);
v_decide_1109_ = lean_nat_dec_eq(v_snd_1107_, v___x_1108_);
if (v_decide_1109_ == 0)
{
lean_inc(v_snd_1107_);
lean_inc(v_fst_1106_);
lean_del_object(v___x_1104_);
v___y_1040_ = v___y_1087_;
v___y_1041_ = v_res_1102_;
v___y_1042_ = v_fst_1106_;
v___y_1043_ = v___y_1088_;
v___y_1044_ = v_snd_1107_;
v___y_1045_ = v___y_1090_;
v___y_1046_ = v_pos_1101_;
goto v___jp_1039_;
}
else
{
if (v___y_1092_ == 0)
{
lean_object* v___x_1110_; lean_object* v___x_1112_; 
lean_dec(v_res_1102_);
lean_dec(v___y_1088_);
lean_dec_ref(v___y_1087_);
lean_del_object(v___x_1037_);
lean_dec(v_res_1035_);
lean_dec(v_res_1026_);
v___x_1110_ = lean_box(0);
if (v_isShared_1105_ == 0)
{
lean_ctor_set_tag(v___x_1104_, 1);
lean_ctor_set(v___x_1104_, 1, v___x_1110_);
v___x_1112_ = v___x_1104_;
goto v_reusejp_1111_;
}
else
{
lean_object* v_reuseFailAlloc_1113_; 
v_reuseFailAlloc_1113_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1113_, 0, v_pos_1101_);
lean_ctor_set(v_reuseFailAlloc_1113_, 1, v___x_1110_);
v___x_1112_ = v_reuseFailAlloc_1113_;
goto v_reusejp_1111_;
}
v_reusejp_1111_:
{
return v___x_1112_;
}
}
else
{
lean_inc(v_snd_1107_);
lean_inc(v_fst_1106_);
lean_del_object(v___x_1104_);
v___y_1040_ = v___y_1087_;
v___y_1041_ = v_res_1102_;
v___y_1042_ = v_fst_1106_;
v___y_1043_ = v___y_1088_;
v___y_1044_ = v_snd_1107_;
v___y_1045_ = v___y_1090_;
v___y_1046_ = v_pos_1101_;
goto v___jp_1039_;
}
}
}
}
else
{
lean_object* v_pos_1115_; lean_object* v_err_1116_; lean_object* v___x_1118_; uint8_t v_isShared_1119_; uint8_t v_isSharedCheck_1123_; 
lean_dec(v___y_1088_);
lean_dec_ref(v___y_1087_);
lean_del_object(v___x_1037_);
lean_dec(v_res_1035_);
lean_dec(v_res_1026_);
v_pos_1115_ = lean_ctor_get(v___x_1100_, 0);
v_err_1116_ = lean_ctor_get(v___x_1100_, 1);
v_isSharedCheck_1123_ = !lean_is_exclusive(v___x_1100_);
if (v_isSharedCheck_1123_ == 0)
{
v___x_1118_ = v___x_1100_;
v_isShared_1119_ = v_isSharedCheck_1123_;
goto v_resetjp_1117_;
}
else
{
lean_inc(v_err_1116_);
lean_inc(v_pos_1115_);
lean_dec(v___x_1100_);
v___x_1118_ = lean_box(0);
v_isShared_1119_ = v_isSharedCheck_1123_;
goto v_resetjp_1117_;
}
v_resetjp_1117_:
{
lean_object* v___x_1121_; 
if (v_isShared_1119_ == 0)
{
v___x_1121_ = v___x_1118_;
goto v_reusejp_1120_;
}
else
{
lean_object* v_reuseFailAlloc_1122_; 
v_reuseFailAlloc_1122_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1122_, 0, v_pos_1115_);
lean_ctor_set(v_reuseFailAlloc_1122_, 1, v_err_1116_);
v___x_1121_ = v_reuseFailAlloc_1122_;
goto v_reusejp_1120_;
}
v_reusejp_1120_:
{
return v___x_1121_;
}
}
}
}
}
v___jp_1124_:
{
uint32_t v___x_1130_; lean_object* v___x_1131_; uint8_t v___x_1132_; 
v___x_1130_ = 44;
v___x_1131_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0);
v___x_1132_ = l_Option_instBEq_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0(v_res_1129_, v___x_1131_);
lean_dec(v_res_1129_);
if (v___x_1132_ == 0)
{
lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; 
lean_del_object(v___x_1037_);
lean_del_object(v___x_1028_);
v___x_1133_ = lean_box(0);
v___x_1134_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1134_, 0, v___y_1125_);
lean_ctor_set(v___x_1134_, 1, v___y_1126_);
lean_ctor_set(v___x_1134_, 2, v___x_1133_);
lean_ctor_set(v___x_1134_, 3, v___x_1133_);
v___x_1135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1135_, 0, v___x_1134_);
v___x_1136_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1136_, 0, v_res_1026_);
lean_ctor_set(v___x_1136_, 1, v_res_1035_);
lean_ctor_set(v___x_1136_, 2, v___x_1135_);
v___x_1137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1137_, 0, v_pos_1128_);
lean_ctor_set(v___x_1137_, 1, v___x_1136_);
return v___x_1137_;
}
else
{
lean_object* v_fst_1138_; lean_object* v_snd_1139_; lean_object* v___x_1140_; uint8_t v_decide_1141_; 
v_fst_1138_ = lean_ctor_get(v_pos_1128_, 0);
lean_inc(v_fst_1138_);
v_snd_1139_ = lean_ctor_get(v_pos_1128_, 1);
lean_inc(v_snd_1139_);
v___x_1140_ = lean_string_utf8_byte_size(v_fst_1138_);
v_decide_1141_ = lean_nat_dec_eq(v_snd_1139_, v___x_1140_);
if (v_decide_1141_ == 0)
{
v___y_1086_ = v_pos_1128_;
v___y_1087_ = v___y_1125_;
v___y_1088_ = v___y_1126_;
v___y_1089_ = v_fst_1138_;
v___y_1090_ = v___x_1130_;
v___y_1091_ = v_snd_1139_;
v___y_1092_ = v___y_1127_;
v___y_1093_ = v___x_1132_;
goto v___jp_1085_;
}
else
{
v___y_1086_ = v_pos_1128_;
v___y_1087_ = v___y_1125_;
v___y_1088_ = v___y_1126_;
v___y_1089_ = v_fst_1138_;
v___y_1090_ = v___x_1130_;
v___y_1091_ = v_snd_1139_;
v___y_1092_ = v___y_1127_;
v___y_1093_ = v___y_1127_;
goto v___jp_1085_;
}
}
}
v___jp_1142_:
{
uint32_t v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; 
v___x_1149_ = lean_string_utf8_get_fast(v___y_1144_, v___y_1148_);
lean_dec(v___y_1148_);
lean_dec(v___y_1144_);
v___x_1150_ = lean_box_uint32(v___x_1149_);
v___x_1151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1151_, 0, v___x_1150_);
v___y_1125_ = v___y_1145_;
v___y_1126_ = v___y_1146_;
v___y_1127_ = v___y_1147_;
v_pos_1128_ = v___y_1143_;
v_res_1129_ = v___x_1151_;
goto v___jp_1124_;
}
v___jp_1152_:
{
lean_object* v___x_1153_; 
v___x_1153_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName(v_pos_1034_);
if (lean_obj_tag(v___x_1153_) == 0)
{
lean_object* v_pos_1154_; lean_object* v_res_1155_; lean_object* v___x_1157_; uint8_t v_isShared_1158_; uint8_t v_isSharedCheck_1183_; 
v_pos_1154_ = lean_ctor_get(v___x_1153_, 0);
v_res_1155_ = lean_ctor_get(v___x_1153_, 1);
v_isSharedCheck_1183_ = !lean_is_exclusive(v___x_1153_);
if (v_isSharedCheck_1183_ == 0)
{
v___x_1157_ = v___x_1153_;
v_isShared_1158_ = v_isSharedCheck_1183_;
goto v_resetjp_1156_;
}
else
{
lean_inc(v_res_1155_);
lean_inc(v_pos_1154_);
lean_dec(v___x_1153_);
v___x_1157_ = lean_box(0);
v_isShared_1158_ = v_isSharedCheck_1183_;
goto v_resetjp_1156_;
}
v_resetjp_1156_:
{
lean_object* v___x_1159_; uint8_t v___x_1160_; 
v___x_1159_ = lean_string_utf8_byte_size(v_res_1155_);
v___x_1160_ = lean_nat_dec_eq(v___x_1159_, v___x_1031_);
if (v___x_1160_ == 0)
{
lean_object* v___x_1161_; 
lean_del_object(v___x_1157_);
v___x_1161_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset(v_res_1035_, v_pos_1154_);
if (lean_obj_tag(v___x_1161_) == 0)
{
lean_object* v_pos_1162_; lean_object* v_res_1163_; lean_object* v_fst_1164_; lean_object* v_snd_1165_; lean_object* v___x_1166_; uint8_t v_decide_1167_; 
v_pos_1162_ = lean_ctor_get(v___x_1161_, 0);
lean_inc(v_pos_1162_);
v_res_1163_ = lean_ctor_get(v___x_1161_, 1);
lean_inc(v_res_1163_);
lean_dec_ref_known(v___x_1161_, 2);
v_fst_1164_ = lean_ctor_get(v_pos_1162_, 0);
v_snd_1165_ = lean_ctor_get(v_pos_1162_, 1);
v___x_1166_ = lean_string_utf8_byte_size(v_fst_1164_);
v_decide_1167_ = lean_nat_dec_eq(v_snd_1165_, v___x_1166_);
if (v_decide_1167_ == 0)
{
lean_inc(v_snd_1165_);
lean_inc(v_fst_1164_);
v___y_1143_ = v_pos_1162_;
v___y_1144_ = v_fst_1164_;
v___y_1145_ = v_res_1155_;
v___y_1146_ = v_res_1163_;
v___y_1147_ = v___x_1160_;
v___y_1148_ = v_snd_1165_;
goto v___jp_1142_;
}
else
{
if (v___x_1160_ == 0)
{
lean_object* v___x_1168_; 
v___x_1168_ = lean_box(0);
v___y_1125_ = v_res_1155_;
v___y_1126_ = v_res_1163_;
v___y_1127_ = v___x_1160_;
v_pos_1128_ = v_pos_1162_;
v_res_1129_ = v___x_1168_;
goto v___jp_1124_;
}
else
{
lean_inc(v_snd_1165_);
lean_inc(v_fst_1164_);
v___y_1143_ = v_pos_1162_;
v___y_1144_ = v_fst_1164_;
v___y_1145_ = v_res_1155_;
v___y_1146_ = v_res_1163_;
v___y_1147_ = v___x_1160_;
v___y_1148_ = v_snd_1165_;
goto v___jp_1142_;
}
}
}
else
{
lean_object* v_pos_1169_; lean_object* v_err_1170_; lean_object* v___x_1172_; uint8_t v_isShared_1173_; uint8_t v_isSharedCheck_1177_; 
lean_dec(v_res_1155_);
lean_del_object(v___x_1037_);
lean_dec(v_res_1035_);
lean_del_object(v___x_1028_);
lean_dec(v_res_1026_);
v_pos_1169_ = lean_ctor_get(v___x_1161_, 0);
v_err_1170_ = lean_ctor_get(v___x_1161_, 1);
v_isSharedCheck_1177_ = !lean_is_exclusive(v___x_1161_);
if (v_isSharedCheck_1177_ == 0)
{
v___x_1172_ = v___x_1161_;
v_isShared_1173_ = v_isSharedCheck_1177_;
goto v_resetjp_1171_;
}
else
{
lean_inc(v_err_1170_);
lean_inc(v_pos_1169_);
lean_dec(v___x_1161_);
v___x_1172_ = lean_box(0);
v_isShared_1173_ = v_isSharedCheck_1177_;
goto v_resetjp_1171_;
}
v_resetjp_1171_:
{
lean_object* v___x_1175_; 
if (v_isShared_1173_ == 0)
{
v___x_1175_ = v___x_1172_;
goto v_reusejp_1174_;
}
else
{
lean_object* v_reuseFailAlloc_1176_; 
v_reuseFailAlloc_1176_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1176_, 0, v_pos_1169_);
lean_ctor_set(v_reuseFailAlloc_1176_, 1, v_err_1170_);
v___x_1175_ = v_reuseFailAlloc_1176_;
goto v_reusejp_1174_;
}
v_reusejp_1174_:
{
return v___x_1175_;
}
}
}
}
else
{
lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1181_; 
lean_dec(v_res_1155_);
lean_del_object(v___x_1037_);
lean_del_object(v___x_1028_);
v___x_1178_ = lean_box(0);
v___x_1179_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1179_, 0, v_res_1026_);
lean_ctor_set(v___x_1179_, 1, v_res_1035_);
lean_ctor_set(v___x_1179_, 2, v___x_1178_);
if (v_isShared_1158_ == 0)
{
lean_ctor_set(v___x_1157_, 1, v___x_1179_);
v___x_1181_ = v___x_1157_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v_pos_1154_);
lean_ctor_set(v_reuseFailAlloc_1182_, 1, v___x_1179_);
v___x_1181_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
return v___x_1181_;
}
}
}
}
else
{
lean_object* v_pos_1184_; lean_object* v_err_1185_; lean_object* v___x_1187_; uint8_t v_isShared_1188_; uint8_t v_isSharedCheck_1192_; 
lean_del_object(v___x_1037_);
lean_dec(v_res_1035_);
lean_del_object(v___x_1028_);
lean_dec(v_res_1026_);
v_pos_1184_ = lean_ctor_get(v___x_1153_, 0);
v_err_1185_ = lean_ctor_get(v___x_1153_, 1);
v_isSharedCheck_1192_ = !lean_is_exclusive(v___x_1153_);
if (v_isSharedCheck_1192_ == 0)
{
v___x_1187_ = v___x_1153_;
v_isShared_1188_ = v_isSharedCheck_1192_;
goto v_resetjp_1186_;
}
else
{
lean_inc(v_err_1185_);
lean_inc(v_pos_1184_);
lean_dec(v___x_1153_);
v___x_1187_ = lean_box(0);
v_isShared_1188_ = v_isSharedCheck_1192_;
goto v_resetjp_1186_;
}
v_resetjp_1186_:
{
lean_object* v___x_1190_; 
if (v_isShared_1188_ == 0)
{
v___x_1190_ = v___x_1187_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1191_; 
v_reuseFailAlloc_1191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1191_, 0, v_pos_1184_);
lean_ctor_set(v_reuseFailAlloc_1191_, 1, v_err_1185_);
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
}
}
else
{
lean_object* v_pos_1201_; lean_object* v_err_1202_; lean_object* v___x_1204_; uint8_t v_isShared_1205_; uint8_t v_isSharedCheck_1209_; 
lean_del_object(v___x_1028_);
lean_dec(v_res_1026_);
v_pos_1201_ = lean_ctor_get(v___x_1033_, 0);
v_err_1202_ = lean_ctor_get(v___x_1033_, 1);
v_isSharedCheck_1209_ = !lean_is_exclusive(v___x_1033_);
if (v_isSharedCheck_1209_ == 0)
{
v___x_1204_ = v___x_1033_;
v_isShared_1205_ = v_isSharedCheck_1209_;
goto v_resetjp_1203_;
}
else
{
lean_inc(v_err_1202_);
lean_inc(v_pos_1201_);
lean_dec(v___x_1033_);
v___x_1204_ = lean_box(0);
v_isShared_1205_ = v_isSharedCheck_1209_;
goto v_resetjp_1203_;
}
v_resetjp_1203_:
{
lean_object* v___x_1207_; 
if (v_isShared_1205_ == 0)
{
v___x_1207_ = v___x_1204_;
goto v_reusejp_1206_;
}
else
{
lean_object* v_reuseFailAlloc_1208_; 
v_reuseFailAlloc_1208_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1208_, 0, v_pos_1201_);
lean_ctor_set(v_reuseFailAlloc_1208_, 1, v_err_1202_);
v___x_1207_ = v_reuseFailAlloc_1208_;
goto v_reusejp_1206_;
}
v_reusejp_1206_:
{
return v___x_1207_;
}
}
}
}
else
{
lean_object* v___x_1210_; lean_object* v___x_1212_; 
lean_dec(v_res_1026_);
v___x_1210_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__2));
if (v_isShared_1029_ == 0)
{
lean_ctor_set_tag(v___x_1028_, 1);
lean_ctor_set(v___x_1028_, 1, v___x_1210_);
v___x_1212_ = v___x_1028_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v_pos_1025_);
lean_ctor_set(v_reuseFailAlloc_1213_, 1, v___x_1210_);
v___x_1212_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
return v___x_1212_;
}
}
}
}
else
{
lean_object* v_pos_1215_; lean_object* v_err_1216_; lean_object* v___x_1218_; uint8_t v_isShared_1219_; uint8_t v_isSharedCheck_1223_; 
v_pos_1215_ = lean_ctor_get(v___x_1024_, 0);
v_err_1216_ = lean_ctor_get(v___x_1024_, 1);
v_isSharedCheck_1223_ = !lean_is_exclusive(v___x_1024_);
if (v_isSharedCheck_1223_ == 0)
{
v___x_1218_ = v___x_1024_;
v_isShared_1219_ = v_isSharedCheck_1223_;
goto v_resetjp_1217_;
}
else
{
lean_inc(v_err_1216_);
lean_inc(v_pos_1215_);
lean_dec(v___x_1024_);
v___x_1218_ = lean_box(0);
v_isShared_1219_ = v_isSharedCheck_1223_;
goto v_resetjp_1217_;
}
v_resetjp_1217_:
{
lean_object* v___x_1221_; 
if (v_isShared_1219_ == 0)
{
v___x_1221_ = v___x_1218_;
goto v_reusejp_1220_;
}
else
{
lean_object* v_reuseFailAlloc_1222_; 
v_reuseFailAlloc_1222_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1222_, 0, v_pos_1215_);
lean_ctor_set(v_reuseFailAlloc_1222_, 1, v_err_1216_);
v___x_1221_ = v_reuseFailAlloc_1222_;
goto v_reusejp_1220_;
}
v_reusejp_1220_:
{
return v___x_1221_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___boxed(lean_object* v_extended_1224_, lean_object* v_a_1225_){
_start:
{
uint8_t v_extended_boxed_1226_; lean_object* v_res_1227_; 
v_extended_boxed_1226_ = lean_unbox(v_extended_1224_);
v_res_1227_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP(v_extended_boxed_1226_, v_a_1225_);
return v_res_1227_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_parsePosixTz(lean_object* v_s_1228_, uint8_t v_extended_1229_){
_start:
{
lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1230_ = lean_box(v_extended_1229_);
v___x_1231_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___boxed), 2, 1);
lean_closure_set(v___x_1231_, 0, v___x_1230_);
v___x_1232_ = l_Std_Internal_Parsec_String_Parser_run___redArg(v___x_1231_, v_s_1228_);
return v___x_1232_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_parsePosixTz___boxed(lean_object* v_s_1233_, lean_object* v_extended_1234_){
_start:
{
uint8_t v_extended_boxed_1235_; lean_object* v_res_1236_; 
v_extended_boxed_1235_ = lean_unbox(v_extended_1234_);
v_res_1236_ = l_Std_Time_TimeZone_parsePosixTz(v_s_1233_, v_extended_boxed_1235_);
return v_res_1236_;
}
}
lean_object* runtime_initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* runtime_initialize_Std_Time_Zoned_ZoneRules(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Time_Zoned_Database_PosixTz(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Zoned_ZoneRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1 = _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1);
l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1 = _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Time_Zoned_Database_PosixTz(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* initialize_Std_Time_Zoned_ZoneRules(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Time_Zoned_Database_PosixTz(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time_Zoned_ZoneRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Zoned_Database_PosixTz(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Time_Zoned_Database_PosixTz(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Time_Zoned_Database_PosixTz(builtin);
}
#ifdef __cplusplus
}
#endif
