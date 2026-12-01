// Lean compiler output
// Module: Std.Time.Format.Basic
// Imports: public import Std.Time.Zoned public import Std.Time.Format.Modifier public import Std.Time.Format.DateFormat import Init.Data.String.TakeDrop import Init.Data.String.Search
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
lean_object* l_Std_Time_parseModifier(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Internal_Parsec_String_Parser_run___redArg(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Time_DateFormat_enUS;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
lean_object* lean_int_emod(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t l_Std_Time_Weekday_ofOrdinal(lean_object*);
size_t lean_usize_add(size_t, size_t);
size_t lean_array_size(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_Internal_Parsec_String_pstring(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x21(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Std_Time_Weekday_toOrdinal(uint8_t);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* l_Rat_ofInt(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
extern lean_object* l_Std_Time_TimeZone_Offset_zero;
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_Std_Time_PlainTime_ofNanoseconds(lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_Time_ValidDate_dayOfYear(uint8_t, lean_object*);
lean_object* lean_int_mod(lean_object*, lean_object*);
lean_object* lean_thunk_get_own(lean_object*);
uint8_t l_Std_Time_PlainDate_weekday(lean_object*);
lean_object* l_Std_Time_PlainDate_quarter(lean_object*);
uint8_t l_Std_Time_Year_Offset_era(lean_object*);
lean_object* l_Std_Time_PlainDate_weekYear(lean_object*, uint8_t, lean_object*);
lean_object* l_Std_Time_PlainDate_weekOfYear(lean_object*, uint8_t, lean_object*);
lean_object* l_Std_Time_PlainDate_weekOfMonth(lean_object*, uint8_t);
lean_object* l_Std_Time_DateTime_alignedWeekOfMonth(lean_object*);
uint8_t l_Std_Time_HourMarker_ofOrdinal(lean_object*);
lean_object* l_Std_Time_HourMarker_toRelative(lean_object*);
lean_object* l_Std_Time_Hour_Ordinal_shiftTo1BasedHour(lean_object*);
lean_object* l_Std_Time_PlainTime_toMilliseconds(lean_object*);
lean_object* l_Std_Time_PlainTime_toNanoseconds(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Time_Second_instOfNatOrdinal(uint8_t, lean_object*);
lean_object* l_Std_Time_PlainDateTime_toWallTime(lean_object*);
lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(lean_object*, lean_object*);
lean_object* l_Std_Time_TimeZone_LocalTimeType_getTimeZone(lean_object*);
lean_object* lean_mk_thunk(lean_object*);
lean_object* l_Std_Time_Duration_ofNanoseconds(lean_object*);
lean_object* l_Std_Time_Month_Ordinal_days(uint8_t, lean_object*);
lean_object* l_Std_Time_HourMarker_toAbsolute(uint8_t, lean_object*);
lean_object* l_Std_Time_TimeZone_Offset_toIsoString(lean_object*, uint8_t);
extern lean_object* l_Std_Time_instInhabitedDateTime;
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Std_Time_TimeZone_ZoneRules_timezoneAt(lean_object*, lean_object*);
lean_object* l_Std_Time_PlainDateTime_ofWallTime(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Std_Time_instReprModifier_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_string_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_string_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_modifier_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_modifier_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Time_instReprFormatPart_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Std.Time.FormatPart.string"};
static const lean_object* l_Std_Time_instReprFormatPart_repr___closed__0 = (const lean_object*)&l_Std_Time_instReprFormatPart_repr___closed__0_value;
static const lean_ctor_object l_Std_Time_instReprFormatPart_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_instReprFormatPart_repr___closed__0_value)}};
static const lean_object* l_Std_Time_instReprFormatPart_repr___closed__1 = (const lean_object*)&l_Std_Time_instReprFormatPart_repr___closed__1_value;
static const lean_ctor_object l_Std_Time_instReprFormatPart_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Time_instReprFormatPart_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Time_instReprFormatPart_repr___closed__2 = (const lean_object*)&l_Std_Time_instReprFormatPart_repr___closed__2_value;
static lean_once_cell_t l_Std_Time_instReprFormatPart_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_instReprFormatPart_repr___closed__3;
static lean_once_cell_t l_Std_Time_instReprFormatPart_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_instReprFormatPart_repr___closed__4;
static const lean_string_object l_Std_Time_instReprFormatPart_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Std.Time.FormatPart.modifier"};
static const lean_object* l_Std_Time_instReprFormatPart_repr___closed__5 = (const lean_object*)&l_Std_Time_instReprFormatPart_repr___closed__5_value;
static const lean_ctor_object l_Std_Time_instReprFormatPart_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_instReprFormatPart_repr___closed__5_value)}};
static const lean_object* l_Std_Time_instReprFormatPart_repr___closed__6 = (const lean_object*)&l_Std_Time_instReprFormatPart_repr___closed__6_value;
static const lean_ctor_object l_Std_Time_instReprFormatPart_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Time_instReprFormatPart_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Time_instReprFormatPart_repr___closed__7 = (const lean_object*)&l_Std_Time_instReprFormatPart_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Std_Time_instReprFormatPart_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_instReprFormatPart_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Time_instReprFormatPart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Time_instReprFormatPart_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Time_instReprFormatPart___closed__0 = (const lean_object*)&l_Std_Time_instReprFormatPart___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Time_instReprFormatPart = (const lean_object*)&l_Std_Time_instReprFormatPart___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Time_instCoeStringFormatPart___lam__0(lean_object*);
static const lean_closure_object l_Std_Time_instCoeStringFormatPart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Time_instCoeStringFormatPart___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Time_instCoeStringFormatPart___closed__0 = (const lean_object*)&l_Std_Time_instCoeStringFormatPart___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Time_instCoeStringFormatPart = (const lean_object*)&l_Std_Time_instCoeStringFormatPart___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Time_instCoeModifierFormatPart___lam__0(lean_object*);
static const lean_closure_object l_Std_Time_instCoeModifierFormatPart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Time_instCoeModifierFormatPart___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Time_instCoeModifierFormatPart___closed__0 = (const lean_object*)&l_Std_Time_instCoeModifierFormatPart___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Time_instCoeModifierFormatPart = (const lean_object*)&l_Std_Time_instCoeModifierFormatPart___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Time_Awareness_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Awareness_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Awareness_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Awareness_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Awareness_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Awareness_only_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Awareness_only_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Awareness_any_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Awareness_any_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Awareness_instCoeTimeZone___lam__0(lean_object*);
static const lean_closure_object l_Std_Time_Awareness_instCoeTimeZone___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Time_Awareness_instCoeTimeZone___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Time_Awareness_instCoeTimeZone___closed__0 = (const lean_object*)&l_Std_Time_Awareness_instCoeTimeZone___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Time_Awareness_instCoeTimeZone = (const lean_object*)&l_Std_Time_Awareness_instCoeTimeZone___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Awareness_getD(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Awareness_getD___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Std_Time_instInhabitedFormatConfig_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_instInhabitedFormatConfig_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedFormatConfig_default;
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedFormatConfig;
static lean_once_cell_t l_Std_Time_instInhabitedGenericFormat_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_instInhabitedGenericFormat_default___redArg___closed__0;
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat_default___redArg();
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Time_instInhabitedGenericFormat_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_instInhabitedGenericFormat_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat_default(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat___redArg();
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "condition not satisfied"};
static const lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "expected: '"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__0_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__2 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1(uint8_t, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__0(uint8_t, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__2(uint8_t, uint32_t, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__3(uint32_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__4(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__4___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__0;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__1;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__2;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__3;
static const lean_closure_object l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__4 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__4_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__2;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_specParser_spec__0(lean_object*, lean_object*);
static const lean_array_object l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__0_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "expected end of input"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__1 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__1_value;
static const lean_ctor_object l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__1_value)}};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__2 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_specParser(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_specParse(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__1(uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_rightPadAscii(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_rightPadAscii___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_pad(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_pad___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_rightTruncate(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_rightTruncate___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__0;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__1;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___boxed(lean_object*);
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthShort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthShort___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthNarrow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthNarrow___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayLong(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayLong___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayShort(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayShort___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayNarrow(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayNarrow___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayTwoLetter(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayTwoLetter___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraShort(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraShort___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraLong(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraLong___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraNarrow(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraNarrow___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "1"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__0_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "2"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__1 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__1_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "3"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__2 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__2_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "4"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__3 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterShort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterShort___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterLong(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterLong___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNarrow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNarrow___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerShort(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerShort___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerLong(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerLong___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerNarrow(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerNarrow___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatDayPeriod(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatDayPeriod___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__0;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__1;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__2;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__3;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__4;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__5;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatExtendedDayPeriod(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatExtendedDayPeriod___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "+"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_toSigned(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_yes_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_yes_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_yes_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_yes_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_no_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_no_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_no_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_no_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_optional_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_optional_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_optional_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_optional_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason___closed__0_value;
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Std_Time_Format_Basic_0__Std_Time_toIsoString_spec__1(lean_object*);
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__0_value;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Nat_cast___at___00__private_Std_Time_Format_Basic_0__Std_Time_toIsoString_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Time_Format_Basic_0__Std_Time_toIsoString_spec__0(lean_object*);
LEAN_EXPORT uint8_t l_Std_Time_classifyDayPeriod___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_classifyDayPeriod___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Time_classifyDayPeriod___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_classifyDayPeriod___closed__0;
LEAN_EXPORT uint8_t l_Std_Time_classifyDayPeriod(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_classifyDayPeriod___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Time_classifyExtendedDayPeriod___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_classifyExtendedDayPeriod___closed__0;
static lean_once_cell_t l_Std_Time_classifyExtendedDayPeriod___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_classifyExtendedDayPeriod___closed__1;
static lean_once_cell_t l_Std_Time_classifyExtendedDayPeriod___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_classifyExtendedDayPeriod___closed__2;
LEAN_EXPORT uint8_t l_Std_Time_classifyExtendedDayPeriod(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_classifyExtendedDayPeriod___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "unk"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__2 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__2_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "GMT"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Z"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__4 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__4_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWith(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "no match"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__0_value;
static const lean_ctor_object l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__0_value)}};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__1 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__1_value;
static const lean_closure_object l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__0_value)} };
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__2 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_monthPairs(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Time_Format_Basic_0__Std_Time_weekdayOfIndex(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_weekdayOfIndex___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Time_Format_Basic_0__Std_Time_eraOfIndex(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_eraOfIndex___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_eraPairs(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_quarterPairs(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseMonthLong(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_parseMonthShort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseMonthNarrow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayLong(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayShort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayNarrow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayTwoLetter(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseEraShort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseEraLong(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseEraNarrow(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNumber___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNumber___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNumber(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterLong(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterShort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNarrow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseMarkerShort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseMarkerLong(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseMarkerNarrow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseDayPeriodFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseExtendedDayPeriodFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseExtendedDayPeriodFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Std_Time_Format_Basic_0__Std_Time_exactly___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly___redArg___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_exactly___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseSigned(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___lam__0(lean_object*);
static const lean_closure_object l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseNum(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseAtLeastNum_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseAtLeastNum(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseAtLeastNum___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFractionNum(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFractionNum___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseIdentifier_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseIdentifier_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseIdentifier(lean_object*);
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "need a natural number in the interval of "};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded___closed__0_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " to "};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded___closed__1 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOneOrTwoNum(lean_object*);
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__0;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__1;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__2;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__3;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "invalid hour offset: "};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__0_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = ". Must be between 0 and 23."};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__1 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__1_value;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__2;
static const lean_closure_object l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__3 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__3_value;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__4;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "invalid second offset: "};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__6 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__6_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = ". Must be between 0 and 59."};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__7 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__7_value;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__8;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__9;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "invalid minute offset: "};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__10 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__10_value;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__11;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__12;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__13;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__14;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__15;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__16;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__17;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__18;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(uint8_t, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Time_Format_Basic_0__Std_Time_parseAtLeastNum___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__0_value;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1;
static const lean_closure_object l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))} };
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__2 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__2_value;
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "need a natural number in the interval of 1 to 7"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__3 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__3_value;
static const lean_ctor_object l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__3_value)}};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__4 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__4_value;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__5;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__6;
static const lean_closure_object l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(9) << 1) | 1))} };
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__7 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__7_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWith(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatPartWithDate(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatPartWithDate___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_FormatType_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_FormatType_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_convertYearAndEra(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_convertYearAndEra___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfDayPeriod(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfDayPeriod___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfExtendedDayPeriod(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfExtendedDayPeriod___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___lam__1(lean_object*, lean_object*);
static const lean_array_object l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__0_value;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__1;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__2;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__3;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__4;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__5;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__6;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__7;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__9;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__10;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__11;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__12;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__13;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__14;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__15;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__16;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__18;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__19;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__20;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__21;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__22;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__23;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__24;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__25;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__27;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__28;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__29;
static lean_once_cell_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__30;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parseWithDate(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_spec___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_spec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_spec___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Time_GenericFormat_spec_x21_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Time_GenericFormat_spec_x21_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Time_GenericFormat_spec_x21_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Time_GenericFormat_spec_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Std.Time.Format.Basic"};
static const lean_object* l_Std_Time_GenericFormat_spec_x21___closed__0 = (const lean_object*)&l_Std_Time_GenericFormat_spec_x21___closed__0_value;
static const lean_string_object l_Std_Time_GenericFormat_spec_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Std.Time.GenericFormat.spec!"};
static const lean_object* l_Std_Time_GenericFormat_spec_x21___closed__1 = (const lean_object*)&l_Std_Time_GenericFormat_spec_x21___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_spec_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_spec_x21___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Time_GenericFormat_format_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Time_GenericFormat_format_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_format(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_format___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "could not parse the date"};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser_go___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser_go___closed__0_value;
static const lean_ctor_object l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser_go___closed__0_value)}};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser_go___closed__1 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser_go___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*37 + 0, .m_other = 37, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "invalid date."};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg___closed__0 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg___closed__0_value;
static const lean_ctor_object l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg___closed__0_value)}};
static const lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg___closed__1 = (const lean_object*)&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_builderParser___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_builderParser(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parse___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parse(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Time_GenericFormat_parse_x21_spec__0(lean_object*);
static const lean_string_object l_Std_Time_GenericFormat_parse_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Std.Time.GenericFormat.parse!"};
static const lean_object* l_Std_Time_GenericFormat_parse_x21___closed__0 = (const lean_object*)&l_Std_Time_GenericFormat_parse_x21___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parse_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Time_GenericFormat_parseBuilder_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Time.GenericFormat.parseBuilder!"};
static const lean_object* l_Std_Time_GenericFormat_parseBuilder_x21___redArg___closed__0 = (const lean_object*)&l_Std_Time_GenericFormat_parseBuilder_x21___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatGeneric_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatGeneric_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatGeneric___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatGeneric(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatGeneric___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatBuilder_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatBuilder_go___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatBuilder___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatBuilder(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatBuilder___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_instFormatGenericFormatFormatTypeString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_ctorIdx(lean_object* v_x_1_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
else
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(1u);
return v___x_3_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_ctorIdx___boxed(lean_object* v_x_4_){
_start:
{
lean_object* v_res_5_; 
v_res_5_ = l_Std_Time_FormatPart_ctorIdx(v_x_4_);
lean_dec_ref(v_x_4_);
return v_res_5_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_ctorElim___redArg(lean_object* v_t_6_, lean_object* v_k_7_){
_start:
{
lean_object* v_val_8_; lean_object* v___x_9_; 
v_val_8_ = lean_ctor_get(v_t_6_, 0);
lean_inc_ref(v_val_8_);
lean_dec_ref(v_t_6_);
v___x_9_ = lean_apply_1(v_k_7_, v_val_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, lean_object* v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_object* v___x_15_; 
v___x_15_ = l_Std_Time_FormatPart_ctorElim___redArg(v_t_12_, v_k_14_);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_ctorElim___boxed(lean_object* v_motive_16_, lean_object* v_ctorIdx_17_, lean_object* v_t_18_, lean_object* v_h_19_, lean_object* v_k_20_){
_start:
{
lean_object* v_res_21_; 
v_res_21_ = l_Std_Time_FormatPart_ctorElim(v_motive_16_, v_ctorIdx_17_, v_t_18_, v_h_19_, v_k_20_);
lean_dec(v_ctorIdx_17_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_string_elim___redArg(lean_object* v_t_22_, lean_object* v_string_23_){
_start:
{
lean_object* v___x_24_; 
v___x_24_ = l_Std_Time_FormatPart_ctorElim___redArg(v_t_22_, v_string_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_string_elim(lean_object* v_motive_25_, lean_object* v_t_26_, lean_object* v_h_27_, lean_object* v_string_28_){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = l_Std_Time_FormatPart_ctorElim___redArg(v_t_26_, v_string_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_modifier_elim___redArg(lean_object* v_t_30_, lean_object* v_modifier_31_){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = l_Std_Time_FormatPart_ctorElim___redArg(v_t_30_, v_modifier_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_FormatPart_modifier_elim(lean_object* v_motive_33_, lean_object* v_t_34_, lean_object* v_h_35_, lean_object* v_modifier_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = l_Std_Time_FormatPart_ctorElim___redArg(v_t_34_, v_modifier_36_);
return v___x_37_;
}
}
static lean_object* _init_l_Std_Time_instReprFormatPart_repr___closed__3(void){
_start:
{
lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_44_ = lean_unsigned_to_nat(2u);
v___x_45_ = lean_nat_to_int(v___x_44_);
return v___x_45_;
}
}
static lean_object* _init_l_Std_Time_instReprFormatPart_repr___closed__4(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_46_ = lean_unsigned_to_nat(1u);
v___x_47_ = lean_nat_to_int(v___x_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instReprFormatPart_repr(lean_object* v_x_54_, lean_object* v_prec_55_){
_start:
{
if (lean_obj_tag(v_x_54_) == 0)
{
lean_object* v_val_56_; lean_object* v___x_58_; uint8_t v_isShared_59_; uint8_t v_isSharedCheck_76_; 
v_val_56_ = lean_ctor_get(v_x_54_, 0);
v_isSharedCheck_76_ = !lean_is_exclusive(v_x_54_);
if (v_isSharedCheck_76_ == 0)
{
v___x_58_ = v_x_54_;
v_isShared_59_ = v_isSharedCheck_76_;
goto v_resetjp_57_;
}
else
{
lean_inc(v_val_56_);
lean_dec(v_x_54_);
v___x_58_ = lean_box(0);
v_isShared_59_ = v_isSharedCheck_76_;
goto v_resetjp_57_;
}
v_resetjp_57_:
{
lean_object* v___y_61_; lean_object* v___x_72_; uint8_t v___x_73_; 
v___x_72_ = lean_unsigned_to_nat(1024u);
v___x_73_ = lean_nat_dec_le(v___x_72_, v_prec_55_);
if (v___x_73_ == 0)
{
lean_object* v___x_74_; 
v___x_74_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__3, &l_Std_Time_instReprFormatPart_repr___closed__3_once, _init_l_Std_Time_instReprFormatPart_repr___closed__3);
v___y_61_ = v___x_74_;
goto v___jp_60_;
}
else
{
lean_object* v___x_75_; 
v___x_75_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___y_61_ = v___x_75_;
goto v___jp_60_;
}
v___jp_60_:
{
lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_65_; 
v___x_62_ = ((lean_object*)(l_Std_Time_instReprFormatPart_repr___closed__2));
v___x_63_ = l_String_quote(v_val_56_);
if (v_isShared_59_ == 0)
{
lean_ctor_set_tag(v___x_58_, 3);
lean_ctor_set(v___x_58_, 0, v___x_63_);
v___x_65_ = v___x_58_;
goto v_reusejp_64_;
}
else
{
lean_object* v_reuseFailAlloc_71_; 
v_reuseFailAlloc_71_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_71_, 0, v___x_63_);
v___x_65_ = v_reuseFailAlloc_71_;
goto v_reusejp_64_;
}
v_reusejp_64_:
{
lean_object* v___x_66_; lean_object* v___x_67_; uint8_t v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_66_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_66_, 0, v___x_62_);
lean_ctor_set(v___x_66_, 1, v___x_65_);
lean_inc(v___y_61_);
v___x_67_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_67_, 0, v___y_61_);
lean_ctor_set(v___x_67_, 1, v___x_66_);
v___x_68_ = 0;
v___x_69_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_69_, 0, v___x_67_);
lean_ctor_set_uint8(v___x_69_, sizeof(void*)*1, v___x_68_);
v___x_70_ = l_Repr_addAppParen(v___x_69_, v_prec_55_);
return v___x_70_;
}
}
}
}
else
{
lean_object* v_modifier_77_; lean_object* v___y_79_; lean_object* v___x_88_; uint8_t v___x_89_; 
v_modifier_77_ = lean_ctor_get(v_x_54_, 0);
lean_inc_ref(v_modifier_77_);
lean_dec_ref_known(v_x_54_, 1);
v___x_88_ = lean_unsigned_to_nat(1024u);
v___x_89_ = lean_nat_dec_le(v___x_88_, v_prec_55_);
if (v___x_89_ == 0)
{
lean_object* v___x_90_; 
v___x_90_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__3, &l_Std_Time_instReprFormatPart_repr___closed__3_once, _init_l_Std_Time_instReprFormatPart_repr___closed__3);
v___y_79_ = v___x_90_;
goto v___jp_78_;
}
else
{
lean_object* v___x_91_; 
v___x_91_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___y_79_ = v___x_91_;
goto v___jp_78_;
}
v___jp_78_:
{
lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; uint8_t v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_80_ = ((lean_object*)(l_Std_Time_instReprFormatPart_repr___closed__7));
v___x_81_ = lean_unsigned_to_nat(1024u);
v___x_82_ = l_Std_Time_instReprModifier_repr(v_modifier_77_, v___x_81_);
v___x_83_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_83_, 0, v___x_80_);
lean_ctor_set(v___x_83_, 1, v___x_82_);
lean_inc(v___y_79_);
v___x_84_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_84_, 0, v___y_79_);
lean_ctor_set(v___x_84_, 1, v___x_83_);
v___x_85_ = 0;
v___x_86_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_86_, 0, v___x_84_);
lean_ctor_set_uint8(v___x_86_, sizeof(void*)*1, v___x_85_);
v___x_87_ = l_Repr_addAppParen(v___x_86_, v_prec_55_);
return v___x_87_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_instReprFormatPart_repr___boxed(lean_object* v_x_92_, lean_object* v_prec_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_Std_Time_instReprFormatPart_repr(v_x_92_, v_prec_93_);
lean_dec(v_prec_93_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instCoeStringFormatPart___lam__0(lean_object* v_val_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_98_, 0, v_val_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instCoeModifierFormatPart___lam__0(lean_object* v_modifier_101_){
_start:
{
lean_object* v___x_102_; 
v___x_102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_102_, 0, v_modifier_101_);
return v___x_102_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Awareness_ctorIdx(lean_object* v_x_105_){
_start:
{
if (lean_obj_tag(v_x_105_) == 0)
{
lean_object* v___x_106_; 
v___x_106_ = lean_unsigned_to_nat(0u);
return v___x_106_;
}
else
{
lean_object* v___x_107_; 
v___x_107_ = lean_unsigned_to_nat(1u);
return v___x_107_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_Awareness_ctorIdx___boxed(lean_object* v_x_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l_Std_Time_Awareness_ctorIdx(v_x_108_);
lean_dec(v_x_108_);
return v_res_109_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Awareness_ctorElim___redArg(lean_object* v_t_110_, lean_object* v_k_111_){
_start:
{
if (lean_obj_tag(v_t_110_) == 0)
{
lean_object* v_a_112_; lean_object* v___x_113_; 
v_a_112_ = lean_ctor_get(v_t_110_, 0);
lean_inc_ref(v_a_112_);
lean_dec_ref_known(v_t_110_, 1);
v___x_113_ = lean_apply_1(v_k_111_, v_a_112_);
return v___x_113_;
}
else
{
return v_k_111_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_Awareness_ctorElim(lean_object* v_motive_114_, lean_object* v_ctorIdx_115_, lean_object* v_t_116_, lean_object* v_h_117_, lean_object* v_k_118_){
_start:
{
lean_object* v___x_119_; 
v___x_119_ = l_Std_Time_Awareness_ctorElim___redArg(v_t_116_, v_k_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Awareness_ctorElim___boxed(lean_object* v_motive_120_, lean_object* v_ctorIdx_121_, lean_object* v_t_122_, lean_object* v_h_123_, lean_object* v_k_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l_Std_Time_Awareness_ctorElim(v_motive_120_, v_ctorIdx_121_, v_t_122_, v_h_123_, v_k_124_);
lean_dec(v_ctorIdx_121_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Awareness_only_elim___redArg(lean_object* v_t_126_, lean_object* v_only_127_){
_start:
{
lean_object* v___x_128_; 
v___x_128_ = l_Std_Time_Awareness_ctorElim___redArg(v_t_126_, v_only_127_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Awareness_only_elim(lean_object* v_motive_129_, lean_object* v_t_130_, lean_object* v_h_131_, lean_object* v_only_132_){
_start:
{
lean_object* v___x_133_; 
v___x_133_ = l_Std_Time_Awareness_ctorElim___redArg(v_t_130_, v_only_132_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Awareness_any_elim___redArg(lean_object* v_t_134_, lean_object* v_any_135_){
_start:
{
lean_object* v___x_136_; 
v___x_136_ = l_Std_Time_Awareness_ctorElim___redArg(v_t_134_, v_any_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Awareness_any_elim(lean_object* v_motive_137_, lean_object* v_t_138_, lean_object* v_h_139_, lean_object* v_any_140_){
_start:
{
lean_object* v___x_141_; 
v___x_141_ = l_Std_Time_Awareness_ctorElim___redArg(v_t_138_, v_any_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Awareness_instCoeTimeZone___lam__0(lean_object* v_a_142_){
_start:
{
lean_object* v___x_143_; 
v___x_143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_143_, 0, v_a_142_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Awareness_getD(lean_object* v_x_146_, lean_object* v_default_147_){
_start:
{
if (lean_obj_tag(v_x_146_) == 0)
{
lean_object* v_a_148_; 
v_a_148_ = lean_ctor_get(v_x_146_, 0);
lean_inc_ref(v_a_148_);
return v_a_148_;
}
else
{
lean_inc_ref(v_default_147_);
return v_default_147_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Awareness_getD___boxed(lean_object* v_x_149_, lean_object* v_default_150_){
_start:
{
lean_object* v_res_151_; 
v_res_151_ = l___private_Std_Time_Format_Basic_0__Std_Time_Awareness_getD(v_x_149_, v_default_150_);
lean_dec_ref(v_default_150_);
lean_dec(v_x_149_);
return v_res_151_;
}
}
static lean_object* _init_l_Std_Time_instInhabitedFormatConfig_default___closed__0(void){
_start:
{
lean_object* v___x_152_; uint8_t v___x_153_; lean_object* v___x_154_; 
v___x_152_ = l_Std_Time_DateFormat_enUS;
v___x_153_ = 0;
v___x_154_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_154_, 0, v___x_152_);
lean_ctor_set_uint8(v___x_154_, sizeof(void*)*1, v___x_153_);
return v___x_154_;
}
}
static lean_object* _init_l_Std_Time_instInhabitedFormatConfig_default(void){
_start:
{
lean_object* v___x_155_; 
v___x_155_ = lean_obj_once(&l_Std_Time_instInhabitedFormatConfig_default___closed__0, &l_Std_Time_instInhabitedFormatConfig_default___closed__0_once, _init_l_Std_Time_instInhabitedFormatConfig_default___closed__0);
return v___x_155_;
}
}
static lean_object* _init_l_Std_Time_instInhabitedFormatConfig(void){
_start:
{
lean_object* v___x_156_; 
v___x_156_ = l_Std_Time_instInhabitedFormatConfig_default;
return v___x_156_;
}
}
static lean_object* _init_l_Std_Time_instInhabitedGenericFormat_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; 
v___x_157_ = lean_box(0);
v___x_158_ = l_Std_Time_instInhabitedFormatConfig_default;
v___x_159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_159_, 0, v___x_158_);
lean_ctor_set(v___x_159_, 1, v___x_157_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat_default___redArg(){
_start:
{
lean_object* v___x_161_; 
v___x_161_ = lean_obj_once(&l_Std_Time_instInhabitedGenericFormat_default___redArg___closed__0, &l_Std_Time_instInhabitedGenericFormat_default___redArg___closed__0_once, _init_l_Std_Time_instInhabitedGenericFormat_default___redArg___closed__0);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat_default___redArg___boxed(lean_object* v___dummy_162_){
_start:
{
lean_object* v_res_163_; 
v_res_163_ = l_Std_Time_instInhabitedGenericFormat_default___redArg();
return v_res_163_;
}
}
static lean_object* _init_l_Std_Time_instInhabitedGenericFormat_default___closed__0(void){
_start:
{
lean_object* v___x_164_; 
v___x_164_ = l_Std_Time_instInhabitedGenericFormat_default___redArg();
return v___x_164_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat_default(lean_object* v_awareness_165_){
_start:
{
lean_object* v___x_166_; 
v___x_166_ = lean_obj_once(&l_Std_Time_instInhabitedGenericFormat_default___closed__0, &l_Std_Time_instInhabitedGenericFormat_default___closed__0_once, _init_l_Std_Time_instInhabitedGenericFormat_default___closed__0);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat_default___boxed(lean_object* v_awareness_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l_Std_Time_instInhabitedGenericFormat_default(v_awareness_167_);
lean_dec(v_awareness_167_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat___redArg(){
_start:
{
lean_object* v___x_170_; 
v___x_170_ = lean_obj_once(&l_Std_Time_instInhabitedGenericFormat_default___closed__0, &l_Std_Time_instInhabitedGenericFormat_default___closed__0_once, _init_l_Std_Time_instInhabitedGenericFormat_default___closed__0);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat___redArg___boxed(lean_object* v___dummy_171_){
_start:
{
lean_object* v_res_172_; 
v_res_172_ = l_Std_Time_instInhabitedGenericFormat___redArg();
return v_res_172_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat(lean_object* v_a_173_){
_start:
{
lean_object* v___x_174_; 
v___x_174_ = lean_obj_once(&l_Std_Time_instInhabitedGenericFormat_default___closed__0, &l_Std_Time_instInhabitedGenericFormat_default___closed__0_once, _init_l_Std_Time_instInhabitedGenericFormat_default___closed__0);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instInhabitedGenericFormat___boxed(lean_object* v_a_175_){
_start:
{
lean_object* v_res_176_; 
v_res_176_ = l_Std_Time_instInhabitedGenericFormat(v_a_175_);
lean_dec(v_a_175_);
return v_res_176_;
}
}
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__1___redArg(lean_object* v_a_177_, lean_object* v_f_178_, lean_object* v___y_179_){
_start:
{
lean_object* v___x_180_; 
v___x_180_ = lean_apply_1(v_a_177_, v___y_179_);
if (lean_obj_tag(v___x_180_) == 0)
{
lean_object* v_pos_181_; lean_object* v_res_182_; lean_object* v___x_184_; uint8_t v_isShared_185_; uint8_t v_isSharedCheck_190_; 
v_pos_181_ = lean_ctor_get(v___x_180_, 0);
v_res_182_ = lean_ctor_get(v___x_180_, 1);
v_isSharedCheck_190_ = !lean_is_exclusive(v___x_180_);
if (v_isSharedCheck_190_ == 0)
{
v___x_184_ = v___x_180_;
v_isShared_185_ = v_isSharedCheck_190_;
goto v_resetjp_183_;
}
else
{
lean_inc(v_res_182_);
lean_inc(v_pos_181_);
lean_dec(v___x_180_);
v___x_184_ = lean_box(0);
v_isShared_185_ = v_isSharedCheck_190_;
goto v_resetjp_183_;
}
v_resetjp_183_:
{
lean_object* v___x_186_; lean_object* v___x_188_; 
v___x_186_ = lean_apply_1(v_f_178_, v_res_182_);
if (v_isShared_185_ == 0)
{
lean_ctor_set(v___x_184_, 1, v___x_186_);
v___x_188_ = v___x_184_;
goto v_reusejp_187_;
}
else
{
lean_object* v_reuseFailAlloc_189_; 
v_reuseFailAlloc_189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_189_, 0, v_pos_181_);
lean_ctor_set(v_reuseFailAlloc_189_, 1, v___x_186_);
v___x_188_ = v_reuseFailAlloc_189_;
goto v_reusejp_187_;
}
v_reusejp_187_:
{
return v___x_188_;
}
}
}
else
{
lean_object* v_pos_191_; lean_object* v_err_192_; lean_object* v___x_194_; uint8_t v_isShared_195_; uint8_t v_isSharedCheck_199_; 
lean_dec(v_f_178_);
v_pos_191_ = lean_ctor_get(v___x_180_, 0);
v_err_192_ = lean_ctor_get(v___x_180_, 1);
v_isSharedCheck_199_ = !lean_is_exclusive(v___x_180_);
if (v_isSharedCheck_199_ == 0)
{
v___x_194_ = v___x_180_;
v_isShared_195_ = v_isSharedCheck_199_;
goto v_resetjp_193_;
}
else
{
lean_inc(v_err_192_);
lean_inc(v_pos_191_);
lean_dec(v___x_180_);
v___x_194_ = lean_box(0);
v_isShared_195_ = v_isSharedCheck_199_;
goto v_resetjp_193_;
}
v_resetjp_193_:
{
lean_object* v___x_197_; 
if (v_isShared_195_ == 0)
{
v___x_197_ = v___x_194_;
goto v_reusejp_196_;
}
else
{
lean_object* v_reuseFailAlloc_198_; 
v_reuseFailAlloc_198_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_198_, 0, v_pos_191_);
lean_ctor_set(v_reuseFailAlloc_198_, 1, v_err_192_);
v___x_197_ = v_reuseFailAlloc_198_;
goto v_reusejp_196_;
}
v_reusejp_196_:
{
return v___x_197_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__1(lean_object* v_00_u03b1_200_, lean_object* v_00_u03b2_201_, lean_object* v_a_202_, lean_object* v_f_203_, lean_object* v___y_204_){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = l_Functor_mapRev___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__1___redArg(v_a_202_, v_f_203_, v___y_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0(lean_object* v_acc_209_, lean_object* v_a_210_){
_start:
{
lean_object* v_fst_211_; lean_object* v_snd_212_; lean_object* v_pos_214_; lean_object* v_snd_215_; lean_object* v_err_216_; lean_object* v___x_220_; uint8_t v_decide_221_; 
v_fst_211_ = lean_ctor_get(v_a_210_, 0);
v_snd_212_ = lean_ctor_get(v_a_210_, 1);
lean_inc(v_snd_212_);
v___x_220_ = lean_string_utf8_byte_size(v_fst_211_);
v_decide_221_ = lean_nat_dec_eq(v_snd_212_, v___x_220_);
if (v_decide_221_ == 0)
{
uint32_t v___x_222_; uint32_t v_c_223_; uint8_t v___x_224_; 
v___x_222_ = 34;
v_c_223_ = lean_string_utf8_get_fast(v_fst_211_, v_snd_212_);
v___x_224_ = lean_uint32_dec_eq(v_c_223_, v___x_222_);
if (v___x_224_ == 0)
{
lean_object* v___x_226_; uint8_t v_isShared_227_; uint8_t v_isSharedCheck_234_; 
lean_inc(v_fst_211_);
v_isSharedCheck_234_ = !lean_is_exclusive(v_a_210_);
if (v_isSharedCheck_234_ == 0)
{
lean_object* v_unused_235_; lean_object* v_unused_236_; 
v_unused_235_ = lean_ctor_get(v_a_210_, 1);
lean_dec(v_unused_235_);
v_unused_236_ = lean_ctor_get(v_a_210_, 0);
lean_dec(v_unused_236_);
v___x_226_ = v_a_210_;
v_isShared_227_ = v_isSharedCheck_234_;
goto v_resetjp_225_;
}
else
{
lean_dec(v_a_210_);
v___x_226_ = lean_box(0);
v_isShared_227_ = v_isSharedCheck_234_;
goto v_resetjp_225_;
}
v_resetjp_225_:
{
lean_object* v___x_228_; lean_object* v_it_x27_230_; 
v___x_228_ = lean_string_utf8_next_fast(v_fst_211_, v_snd_212_);
lean_dec(v_snd_212_);
if (v_isShared_227_ == 0)
{
lean_ctor_set(v___x_226_, 1, v___x_228_);
v_it_x27_230_ = v___x_226_;
goto v_reusejp_229_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v_fst_211_);
lean_ctor_set(v_reuseFailAlloc_233_, 1, v___x_228_);
v_it_x27_230_ = v_reuseFailAlloc_233_;
goto v_reusejp_229_;
}
v_reusejp_229_:
{
lean_object* v___x_231_; 
v___x_231_ = lean_string_push(v_acc_209_, v_c_223_);
v_acc_209_ = v___x_231_;
v_a_210_ = v_it_x27_230_;
goto _start;
}
}
}
else
{
lean_object* v___x_237_; 
v___x_237_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
lean_inc(v_snd_212_);
v_pos_214_ = v_a_210_;
v_snd_215_ = v_snd_212_;
v_err_216_ = v___x_237_;
goto v___jp_213_;
}
}
else
{
lean_object* v___x_238_; 
v___x_238_ = lean_box(0);
lean_inc(v_snd_212_);
v_pos_214_ = v_a_210_;
v_snd_215_ = v_snd_212_;
v_err_216_ = v___x_238_;
goto v___jp_213_;
}
v___jp_213_:
{
uint8_t v_decide_217_; 
v_decide_217_ = lean_nat_dec_eq(v_snd_212_, v_snd_215_);
lean_dec(v_snd_215_);
lean_dec(v_snd_212_);
if (v_decide_217_ == 0)
{
lean_object* v___x_218_; 
lean_dec_ref(v_acc_209_);
lean_inc(v_err_216_);
v___x_218_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_218_, 0, v_pos_214_);
lean_ctor_set(v___x_218_, 1, v_err_216_);
return v___x_218_;
}
else
{
lean_object* v___x_219_; 
v___x_219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_219_, 0, v_pos_214_);
lean_ctor_set(v___x_219_, 1, v_acc_209_);
return v___x_219_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0(lean_object* v_acc_239_, lean_object* v_a_240_){
_start:
{
lean_object* v_fst_241_; lean_object* v_snd_242_; lean_object* v_pos_244_; lean_object* v_snd_245_; lean_object* v_err_246_; lean_object* v___x_250_; uint8_t v_decide_251_; 
v_fst_241_ = lean_ctor_get(v_a_240_, 0);
v_snd_242_ = lean_ctor_get(v_a_240_, 1);
lean_inc(v_snd_242_);
v___x_250_ = lean_string_utf8_byte_size(v_fst_241_);
v_decide_251_ = lean_nat_dec_eq(v_snd_242_, v___x_250_);
if (v_decide_251_ == 0)
{
uint32_t v___x_252_; uint32_t v_c_253_; uint8_t v___x_254_; 
v___x_252_ = 34;
v_c_253_ = lean_string_utf8_get_fast(v_fst_241_, v_snd_242_);
v___x_254_ = lean_uint32_dec_eq(v_c_253_, v___x_252_);
if (v___x_254_ == 0)
{
lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_264_; 
lean_inc(v_fst_241_);
v_isSharedCheck_264_ = !lean_is_exclusive(v_a_240_);
if (v_isSharedCheck_264_ == 0)
{
lean_object* v_unused_265_; lean_object* v_unused_266_; 
v_unused_265_ = lean_ctor_get(v_a_240_, 1);
lean_dec(v_unused_265_);
v_unused_266_ = lean_ctor_get(v_a_240_, 0);
lean_dec(v_unused_266_);
v___x_256_ = v_a_240_;
v_isShared_257_ = v_isSharedCheck_264_;
goto v_resetjp_255_;
}
else
{
lean_dec(v_a_240_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_264_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
lean_object* v___x_258_; lean_object* v_it_x27_260_; 
v___x_258_ = lean_string_utf8_next_fast(v_fst_241_, v_snd_242_);
lean_dec(v_snd_242_);
if (v_isShared_257_ == 0)
{
lean_ctor_set(v___x_256_, 1, v___x_258_);
v_it_x27_260_ = v___x_256_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_263_; 
v_reuseFailAlloc_263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_263_, 0, v_fst_241_);
lean_ctor_set(v_reuseFailAlloc_263_, 1, v___x_258_);
v_it_x27_260_ = v_reuseFailAlloc_263_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
lean_object* v___x_261_; lean_object* v___x_262_; 
v___x_261_ = lean_string_push(v_acc_239_, v_c_253_);
v___x_262_ = l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0(v___x_261_, v_it_x27_260_);
return v___x_262_;
}
}
}
else
{
lean_object* v___x_267_; 
v___x_267_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
lean_inc(v_snd_242_);
v_pos_244_ = v_a_240_;
v_snd_245_ = v_snd_242_;
v_err_246_ = v___x_267_;
goto v___jp_243_;
}
}
else
{
lean_object* v___x_268_; 
v___x_268_ = lean_box(0);
lean_inc(v_snd_242_);
v_pos_244_ = v_a_240_;
v_snd_245_ = v_snd_242_;
v_err_246_ = v___x_268_;
goto v___jp_243_;
}
v___jp_243_:
{
uint8_t v_decide_247_; 
v_decide_247_ = lean_nat_dec_eq(v_snd_242_, v_snd_245_);
lean_dec(v_snd_245_);
lean_dec(v_snd_242_);
if (v_decide_247_ == 0)
{
lean_object* v___x_248_; 
lean_dec_ref(v_acc_239_);
lean_inc(v_err_246_);
v___x_248_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_248_, 0, v_pos_244_);
lean_ctor_set(v___x_248_, 1, v_err_246_);
return v___x_248_;
}
else
{
lean_object* v___x_249_; 
v___x_249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_249_, 0, v_pos_244_);
lean_ctor_set(v___x_249_, 1, v_acc_239_);
return v___x_249_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1(uint8_t v_decide_272_, uint32_t v___x_273_, lean_object* v___y_274_){
_start:
{
lean_object* v_fst_278_; lean_object* v_snd_279_; lean_object* v___x_280_; uint8_t v_decide_281_; 
v_fst_278_ = lean_ctor_get(v___y_274_, 0);
v_snd_279_ = lean_ctor_get(v___y_274_, 1);
v___x_280_ = lean_string_utf8_byte_size(v_fst_278_);
v_decide_281_ = lean_nat_dec_eq(v_snd_279_, v___x_280_);
if (v_decide_281_ == 0)
{
if (v_decide_272_ == 0)
{
goto v___jp_275_;
}
else
{
uint32_t v_c_282_; uint8_t v___x_283_; 
v_c_282_ = lean_string_utf8_get_fast(v_fst_278_, v_snd_279_);
v___x_283_ = lean_uint32_dec_eq(v_c_282_, v___x_273_);
if (v___x_283_ == 0)
{
lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; 
v___x_284_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__0));
v___x_285_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_286_ = lean_string_push(v___x_285_, v___x_273_);
v___x_287_ = lean_string_append(v___x_284_, v___x_286_);
lean_dec_ref(v___x_286_);
v___x_288_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__2));
v___x_289_ = lean_string_append(v___x_287_, v___x_288_);
v___x_290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_290_, 0, v___x_289_);
v___x_291_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_291_, 0, v___y_274_);
lean_ctor_set(v___x_291_, 1, v___x_290_);
return v___x_291_;
}
else
{
lean_object* v___x_293_; uint8_t v_isShared_294_; uint8_t v_isSharedCheck_350_; 
lean_inc(v_snd_279_);
lean_inc(v_fst_278_);
v_isSharedCheck_350_ = !lean_is_exclusive(v___y_274_);
if (v_isSharedCheck_350_ == 0)
{
lean_object* v_unused_351_; lean_object* v_unused_352_; 
v_unused_351_ = lean_ctor_get(v___y_274_, 1);
lean_dec(v_unused_351_);
v_unused_352_ = lean_ctor_get(v___y_274_, 0);
lean_dec(v_unused_352_);
v___x_293_ = v___y_274_;
v_isShared_294_ = v_isSharedCheck_350_;
goto v_resetjp_292_;
}
else
{
lean_dec(v___y_274_);
v___x_293_ = lean_box(0);
v_isShared_294_ = v_isSharedCheck_350_;
goto v_resetjp_292_;
}
v_resetjp_292_:
{
lean_object* v___x_295_; lean_object* v_it_x27_297_; 
v___x_295_ = lean_string_utf8_next_fast(v_fst_278_, v_snd_279_);
lean_dec(v_snd_279_);
lean_inc(v_fst_278_);
if (v_isShared_294_ == 0)
{
lean_ctor_set(v___x_293_, 1, v___x_295_);
v_it_x27_297_ = v___x_293_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v_fst_278_);
lean_ctor_set(v_reuseFailAlloc_349_, 1, v___x_295_);
v_it_x27_297_ = v_reuseFailAlloc_349_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
uint8_t v_decide_301_; 
v_decide_301_ = lean_nat_dec_eq(v___x_295_, v___x_280_);
if (v_decide_301_ == 0)
{
if (v___x_283_ == 0)
{
lean_dec(v_fst_278_);
goto v___jp_298_;
}
else
{
uint32_t v___x_302_; uint8_t v___x_303_; 
v___x_302_ = lean_string_utf8_get_fast(v_fst_278_, v___x_295_);
v___x_303_ = lean_uint32_dec_eq(v___x_302_, v___x_273_);
if (v___x_303_ == 0)
{
lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
lean_dec_ref(v_it_x27_297_);
v___x_304_ = lean_string_utf8_next_fast(v_fst_278_, v___x_295_);
v___x_305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_305_, 0, v_fst_278_);
lean_ctor_set(v___x_305_, 1, v___x_304_);
v___x_306_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_307_ = lean_string_push(v___x_306_, v___x_302_);
v___x_308_ = l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0(v___x_307_, v___x_305_);
if (lean_obj_tag(v___x_308_) == 0)
{
lean_object* v_pos_309_; lean_object* v_res_310_; lean_object* v___x_312_; uint8_t v_isShared_313_; uint8_t v_isSharedCheck_346_; 
v_pos_309_ = lean_ctor_get(v___x_308_, 0);
v_res_310_ = lean_ctor_get(v___x_308_, 1);
v_isSharedCheck_346_ = !lean_is_exclusive(v___x_308_);
if (v_isSharedCheck_346_ == 0)
{
v___x_312_ = v___x_308_;
v_isShared_313_ = v_isSharedCheck_346_;
goto v_resetjp_311_;
}
else
{
lean_inc(v_res_310_);
lean_inc(v_pos_309_);
lean_dec(v___x_308_);
v___x_312_ = lean_box(0);
v_isShared_313_ = v_isSharedCheck_346_;
goto v_resetjp_311_;
}
v_resetjp_311_:
{
lean_object* v_fst_314_; lean_object* v_snd_315_; lean_object* v___x_316_; uint8_t v_decide_317_; 
v_fst_314_ = lean_ctor_get(v_pos_309_, 0);
v_snd_315_ = lean_ctor_get(v_pos_309_, 1);
v___x_316_ = lean_string_utf8_byte_size(v_fst_314_);
v_decide_317_ = lean_nat_dec_eq(v_snd_315_, v___x_316_);
if (v_decide_317_ == 0)
{
uint32_t v_c_318_; uint8_t v___x_319_; 
v_c_318_ = lean_string_utf8_get_fast(v_fst_314_, v_snd_315_);
v___x_319_ = lean_uint32_dec_eq(v_c_318_, v___x_273_);
if (v___x_319_ == 0)
{
lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_327_; 
lean_dec(v_res_310_);
v___x_320_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__0));
v___x_321_ = lean_string_push(v___x_306_, v___x_273_);
v___x_322_ = lean_string_append(v___x_320_, v___x_321_);
lean_dec_ref(v___x_321_);
v___x_323_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__2));
v___x_324_ = lean_string_append(v___x_322_, v___x_323_);
v___x_325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_325_, 0, v___x_324_);
if (v_isShared_313_ == 0)
{
lean_ctor_set_tag(v___x_312_, 1);
lean_ctor_set(v___x_312_, 1, v___x_325_);
v___x_327_ = v___x_312_;
goto v_reusejp_326_;
}
else
{
lean_object* v_reuseFailAlloc_328_; 
v_reuseFailAlloc_328_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_328_, 0, v_pos_309_);
lean_ctor_set(v_reuseFailAlloc_328_, 1, v___x_325_);
v___x_327_ = v_reuseFailAlloc_328_;
goto v_reusejp_326_;
}
v_reusejp_326_:
{
return v___x_327_;
}
}
else
{
lean_object* v___x_330_; uint8_t v_isShared_331_; uint8_t v_isSharedCheck_339_; 
lean_inc(v_snd_315_);
lean_inc(v_fst_314_);
v_isSharedCheck_339_ = !lean_is_exclusive(v_pos_309_);
if (v_isSharedCheck_339_ == 0)
{
lean_object* v_unused_340_; lean_object* v_unused_341_; 
v_unused_340_ = lean_ctor_get(v_pos_309_, 1);
lean_dec(v_unused_340_);
v_unused_341_ = lean_ctor_get(v_pos_309_, 0);
lean_dec(v_unused_341_);
v___x_330_ = v_pos_309_;
v_isShared_331_ = v_isSharedCheck_339_;
goto v_resetjp_329_;
}
else
{
lean_dec(v_pos_309_);
v___x_330_ = lean_box(0);
v_isShared_331_ = v_isSharedCheck_339_;
goto v_resetjp_329_;
}
v_resetjp_329_:
{
lean_object* v___x_332_; lean_object* v_it_x27_334_; 
v___x_332_ = lean_string_utf8_next_fast(v_fst_314_, v_snd_315_);
lean_dec(v_snd_315_);
if (v_isShared_331_ == 0)
{
lean_ctor_set(v___x_330_, 1, v___x_332_);
v_it_x27_334_ = v___x_330_;
goto v_reusejp_333_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v_fst_314_);
lean_ctor_set(v_reuseFailAlloc_338_, 1, v___x_332_);
v_it_x27_334_ = v_reuseFailAlloc_338_;
goto v_reusejp_333_;
}
v_reusejp_333_:
{
lean_object* v___x_336_; 
if (v_isShared_313_ == 0)
{
lean_ctor_set(v___x_312_, 0, v_it_x27_334_);
v___x_336_ = v___x_312_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_337_; 
v_reuseFailAlloc_337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_337_, 0, v_it_x27_334_);
lean_ctor_set(v_reuseFailAlloc_337_, 1, v_res_310_);
v___x_336_ = v_reuseFailAlloc_337_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
return v___x_336_;
}
}
}
}
}
else
{
lean_object* v___x_342_; lean_object* v___x_344_; 
lean_dec(v_res_310_);
v___x_342_ = lean_box(0);
if (v_isShared_313_ == 0)
{
lean_ctor_set_tag(v___x_312_, 1);
lean_ctor_set(v___x_312_, 1, v___x_342_);
v___x_344_ = v___x_312_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v_pos_309_);
lean_ctor_set(v_reuseFailAlloc_345_, 1, v___x_342_);
v___x_344_ = v_reuseFailAlloc_345_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
return v___x_344_;
}
}
}
}
else
{
return v___x_308_;
}
}
else
{
lean_object* v___x_347_; lean_object* v___x_348_; 
lean_dec(v_fst_278_);
v___x_347_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
v___x_348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_348_, 0, v_it_x27_297_);
lean_ctor_set(v___x_348_, 1, v___x_347_);
return v___x_348_;
}
}
}
else
{
lean_dec(v_fst_278_);
goto v___jp_298_;
}
v___jp_298_:
{
lean_object* v___x_299_; lean_object* v___x_300_; 
v___x_299_ = lean_box(0);
v___x_300_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_300_, 0, v_it_x27_297_);
lean_ctor_set(v___x_300_, 1, v___x_299_);
return v___x_300_;
}
}
}
}
}
}
else
{
goto v___jp_275_;
}
v___jp_275_:
{
lean_object* v___x_276_; lean_object* v___x_277_; 
v___x_276_ = lean_box(0);
v___x_277_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_277_, 0, v___y_274_);
lean_ctor_set(v___x_277_, 1, v___x_276_);
return v___x_277_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___boxed(lean_object* v_decide_353_, lean_object* v___x_354_, lean_object* v___y_355_){
_start:
{
uint8_t v_decide_11605__boxed_356_; uint32_t v___x_11606__boxed_357_; lean_object* v_res_358_; 
v_decide_11605__boxed_356_ = lean_unbox(v_decide_353_);
v___x_11606__boxed_357_ = lean_unbox_uint32(v___x_354_);
lean_dec(v___x_354_);
v_res_358_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1(v_decide_11605__boxed_356_, v___x_11606__boxed_357_, v___y_355_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__2_spec__3(lean_object* v_acc_359_, lean_object* v_a_360_){
_start:
{
lean_object* v_fst_361_; lean_object* v_snd_362_; lean_object* v_pos_364_; lean_object* v_snd_365_; lean_object* v_err_366_; lean_object* v___x_370_; uint8_t v_decide_371_; 
v_fst_361_ = lean_ctor_get(v_a_360_, 0);
v_snd_362_ = lean_ctor_get(v_a_360_, 1);
lean_inc(v_snd_362_);
v___x_370_ = lean_string_utf8_byte_size(v_fst_361_);
v_decide_371_ = lean_nat_dec_eq(v_snd_362_, v___x_370_);
if (v_decide_371_ == 0)
{
uint32_t v___x_372_; uint32_t v_c_373_; uint8_t v___x_374_; 
v___x_372_ = 39;
v_c_373_ = lean_string_utf8_get_fast(v_fst_361_, v_snd_362_);
v___x_374_ = lean_uint32_dec_eq(v_c_373_, v___x_372_);
if (v___x_374_ == 0)
{
lean_object* v___x_376_; uint8_t v_isShared_377_; uint8_t v_isSharedCheck_384_; 
lean_inc(v_fst_361_);
v_isSharedCheck_384_ = !lean_is_exclusive(v_a_360_);
if (v_isSharedCheck_384_ == 0)
{
lean_object* v_unused_385_; lean_object* v_unused_386_; 
v_unused_385_ = lean_ctor_get(v_a_360_, 1);
lean_dec(v_unused_385_);
v_unused_386_ = lean_ctor_get(v_a_360_, 0);
lean_dec(v_unused_386_);
v___x_376_ = v_a_360_;
v_isShared_377_ = v_isSharedCheck_384_;
goto v_resetjp_375_;
}
else
{
lean_dec(v_a_360_);
v___x_376_ = lean_box(0);
v_isShared_377_ = v_isSharedCheck_384_;
goto v_resetjp_375_;
}
v_resetjp_375_:
{
lean_object* v___x_378_; lean_object* v_it_x27_380_; 
v___x_378_ = lean_string_utf8_next_fast(v_fst_361_, v_snd_362_);
lean_dec(v_snd_362_);
if (v_isShared_377_ == 0)
{
lean_ctor_set(v___x_376_, 1, v___x_378_);
v_it_x27_380_ = v___x_376_;
goto v_reusejp_379_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v_fst_361_);
lean_ctor_set(v_reuseFailAlloc_383_, 1, v___x_378_);
v_it_x27_380_ = v_reuseFailAlloc_383_;
goto v_reusejp_379_;
}
v_reusejp_379_:
{
lean_object* v___x_381_; 
v___x_381_ = lean_string_push(v_acc_359_, v_c_373_);
v_acc_359_ = v___x_381_;
v_a_360_ = v_it_x27_380_;
goto _start;
}
}
}
else
{
lean_object* v___x_387_; 
v___x_387_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
lean_inc(v_snd_362_);
v_pos_364_ = v_a_360_;
v_snd_365_ = v_snd_362_;
v_err_366_ = v___x_387_;
goto v___jp_363_;
}
}
else
{
lean_object* v___x_388_; 
v___x_388_ = lean_box(0);
lean_inc(v_snd_362_);
v_pos_364_ = v_a_360_;
v_snd_365_ = v_snd_362_;
v_err_366_ = v___x_388_;
goto v___jp_363_;
}
v___jp_363_:
{
uint8_t v_decide_367_; 
v_decide_367_ = lean_nat_dec_eq(v_snd_362_, v_snd_365_);
lean_dec(v_snd_365_);
lean_dec(v_snd_362_);
if (v_decide_367_ == 0)
{
lean_object* v___x_368_; 
lean_dec_ref(v_acc_359_);
lean_inc(v_err_366_);
v___x_368_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_368_, 0, v_pos_364_);
lean_ctor_set(v___x_368_, 1, v_err_366_);
return v___x_368_;
}
else
{
lean_object* v___x_369_; 
v___x_369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_369_, 0, v_pos_364_);
lean_ctor_set(v___x_369_, 1, v_acc_359_);
return v___x_369_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__2(lean_object* v_acc_389_, lean_object* v_a_390_){
_start:
{
lean_object* v_fst_391_; lean_object* v_snd_392_; lean_object* v_pos_394_; lean_object* v_snd_395_; lean_object* v_err_396_; lean_object* v___x_400_; uint8_t v_decide_401_; 
v_fst_391_ = lean_ctor_get(v_a_390_, 0);
v_snd_392_ = lean_ctor_get(v_a_390_, 1);
lean_inc(v_snd_392_);
v___x_400_ = lean_string_utf8_byte_size(v_fst_391_);
v_decide_401_ = lean_nat_dec_eq(v_snd_392_, v___x_400_);
if (v_decide_401_ == 0)
{
uint32_t v___x_402_; uint32_t v_c_403_; uint8_t v___x_404_; 
v___x_402_ = 39;
v_c_403_ = lean_string_utf8_get_fast(v_fst_391_, v_snd_392_);
v___x_404_ = lean_uint32_dec_eq(v_c_403_, v___x_402_);
if (v___x_404_ == 0)
{
lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_414_; 
lean_inc(v_fst_391_);
v_isSharedCheck_414_ = !lean_is_exclusive(v_a_390_);
if (v_isSharedCheck_414_ == 0)
{
lean_object* v_unused_415_; lean_object* v_unused_416_; 
v_unused_415_ = lean_ctor_get(v_a_390_, 1);
lean_dec(v_unused_415_);
v_unused_416_ = lean_ctor_get(v_a_390_, 0);
lean_dec(v_unused_416_);
v___x_406_ = v_a_390_;
v_isShared_407_ = v_isSharedCheck_414_;
goto v_resetjp_405_;
}
else
{
lean_dec(v_a_390_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_414_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_408_; lean_object* v_it_x27_410_; 
v___x_408_ = lean_string_utf8_next_fast(v_fst_391_, v_snd_392_);
lean_dec(v_snd_392_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 1, v___x_408_);
v_it_x27_410_ = v___x_406_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v_fst_391_);
lean_ctor_set(v_reuseFailAlloc_413_, 1, v___x_408_);
v_it_x27_410_ = v_reuseFailAlloc_413_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
lean_object* v___x_411_; lean_object* v___x_412_; 
v___x_411_ = lean_string_push(v_acc_389_, v_c_403_);
v___x_412_ = l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__2_spec__3(v___x_411_, v_it_x27_410_);
return v___x_412_;
}
}
}
else
{
lean_object* v___x_417_; 
v___x_417_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
lean_inc(v_snd_392_);
v_pos_394_ = v_a_390_;
v_snd_395_ = v_snd_392_;
v_err_396_ = v___x_417_;
goto v___jp_393_;
}
}
else
{
lean_object* v___x_418_; 
v___x_418_ = lean_box(0);
lean_inc(v_snd_392_);
v_pos_394_ = v_a_390_;
v_snd_395_ = v_snd_392_;
v_err_396_ = v___x_418_;
goto v___jp_393_;
}
v___jp_393_:
{
uint8_t v_decide_397_; 
v_decide_397_ = lean_nat_dec_eq(v_snd_392_, v_snd_395_);
lean_dec(v_snd_395_);
lean_dec(v_snd_392_);
if (v_decide_397_ == 0)
{
lean_object* v___x_398_; 
lean_dec_ref(v_acc_389_);
lean_inc(v_err_396_);
v___x_398_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_398_, 0, v_pos_394_);
lean_ctor_set(v___x_398_, 1, v_err_396_);
return v___x_398_;
}
else
{
lean_object* v___x_399_; 
v___x_399_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_399_, 0, v_pos_394_);
lean_ctor_set(v___x_399_, 1, v_acc_389_);
return v___x_399_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__0(uint8_t v_decide_419_, uint32_t v___x_420_, lean_object* v___y_421_){
_start:
{
lean_object* v_fst_425_; lean_object* v_snd_426_; lean_object* v___x_427_; uint8_t v_decide_428_; 
v_fst_425_ = lean_ctor_get(v___y_421_, 0);
v_snd_426_ = lean_ctor_get(v___y_421_, 1);
v___x_427_ = lean_string_utf8_byte_size(v_fst_425_);
v_decide_428_ = lean_nat_dec_eq(v_snd_426_, v___x_427_);
if (v_decide_428_ == 0)
{
if (v_decide_419_ == 0)
{
goto v___jp_422_;
}
else
{
uint32_t v_c_429_; uint8_t v___x_430_; 
v_c_429_ = lean_string_utf8_get_fast(v_fst_425_, v_snd_426_);
v___x_430_ = lean_uint32_dec_eq(v_c_429_, v___x_420_);
if (v___x_430_ == 0)
{
lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; 
v___x_431_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__0));
v___x_432_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_433_ = lean_string_push(v___x_432_, v___x_420_);
v___x_434_ = lean_string_append(v___x_431_, v___x_433_);
lean_dec_ref(v___x_433_);
v___x_435_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__2));
v___x_436_ = lean_string_append(v___x_434_, v___x_435_);
v___x_437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_437_, 0, v___x_436_);
v___x_438_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_438_, 0, v___y_421_);
lean_ctor_set(v___x_438_, 1, v___x_437_);
return v___x_438_;
}
else
{
lean_object* v___x_440_; uint8_t v_isShared_441_; uint8_t v_isSharedCheck_497_; 
lean_inc(v_snd_426_);
lean_inc(v_fst_425_);
v_isSharedCheck_497_ = !lean_is_exclusive(v___y_421_);
if (v_isSharedCheck_497_ == 0)
{
lean_object* v_unused_498_; lean_object* v_unused_499_; 
v_unused_498_ = lean_ctor_get(v___y_421_, 1);
lean_dec(v_unused_498_);
v_unused_499_ = lean_ctor_get(v___y_421_, 0);
lean_dec(v_unused_499_);
v___x_440_ = v___y_421_;
v_isShared_441_ = v_isSharedCheck_497_;
goto v_resetjp_439_;
}
else
{
lean_dec(v___y_421_);
v___x_440_ = lean_box(0);
v_isShared_441_ = v_isSharedCheck_497_;
goto v_resetjp_439_;
}
v_resetjp_439_:
{
lean_object* v___x_442_; lean_object* v_it_x27_444_; 
v___x_442_ = lean_string_utf8_next_fast(v_fst_425_, v_snd_426_);
lean_dec(v_snd_426_);
lean_inc(v_fst_425_);
if (v_isShared_441_ == 0)
{
lean_ctor_set(v___x_440_, 1, v___x_442_);
v_it_x27_444_ = v___x_440_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_496_; 
v_reuseFailAlloc_496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_496_, 0, v_fst_425_);
lean_ctor_set(v_reuseFailAlloc_496_, 1, v___x_442_);
v_it_x27_444_ = v_reuseFailAlloc_496_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
uint8_t v_decide_448_; 
v_decide_448_ = lean_nat_dec_eq(v___x_442_, v___x_427_);
if (v_decide_448_ == 0)
{
if (v___x_430_ == 0)
{
lean_dec(v_fst_425_);
goto v___jp_445_;
}
else
{
uint32_t v___x_449_; uint8_t v___x_450_; 
v___x_449_ = lean_string_utf8_get_fast(v_fst_425_, v___x_442_);
v___x_450_ = lean_uint32_dec_eq(v___x_449_, v___x_420_);
if (v___x_450_ == 0)
{
lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; 
lean_dec_ref(v_it_x27_444_);
v___x_451_ = lean_string_utf8_next_fast(v_fst_425_, v___x_442_);
v___x_452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_452_, 0, v_fst_425_);
lean_ctor_set(v___x_452_, 1, v___x_451_);
v___x_453_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_454_ = lean_string_push(v___x_453_, v___x_449_);
v___x_455_ = l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__2(v___x_454_, v___x_452_);
if (lean_obj_tag(v___x_455_) == 0)
{
lean_object* v_pos_456_; lean_object* v_res_457_; lean_object* v___x_459_; uint8_t v_isShared_460_; uint8_t v_isSharedCheck_493_; 
v_pos_456_ = lean_ctor_get(v___x_455_, 0);
v_res_457_ = lean_ctor_get(v___x_455_, 1);
v_isSharedCheck_493_ = !lean_is_exclusive(v___x_455_);
if (v_isSharedCheck_493_ == 0)
{
v___x_459_ = v___x_455_;
v_isShared_460_ = v_isSharedCheck_493_;
goto v_resetjp_458_;
}
else
{
lean_inc(v_res_457_);
lean_inc(v_pos_456_);
lean_dec(v___x_455_);
v___x_459_ = lean_box(0);
v_isShared_460_ = v_isSharedCheck_493_;
goto v_resetjp_458_;
}
v_resetjp_458_:
{
lean_object* v_fst_461_; lean_object* v_snd_462_; lean_object* v___x_463_; uint8_t v_decide_464_; 
v_fst_461_ = lean_ctor_get(v_pos_456_, 0);
v_snd_462_ = lean_ctor_get(v_pos_456_, 1);
v___x_463_ = lean_string_utf8_byte_size(v_fst_461_);
v_decide_464_ = lean_nat_dec_eq(v_snd_462_, v___x_463_);
if (v_decide_464_ == 0)
{
uint32_t v_c_465_; uint8_t v___x_466_; 
v_c_465_ = lean_string_utf8_get_fast(v_fst_461_, v_snd_462_);
v___x_466_ = lean_uint32_dec_eq(v_c_465_, v___x_420_);
if (v___x_466_ == 0)
{
lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_474_; 
lean_dec(v_res_457_);
v___x_467_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__0));
v___x_468_ = lean_string_push(v___x_453_, v___x_420_);
v___x_469_ = lean_string_append(v___x_467_, v___x_468_);
lean_dec_ref(v___x_468_);
v___x_470_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__2));
v___x_471_ = lean_string_append(v___x_469_, v___x_470_);
v___x_472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_472_, 0, v___x_471_);
if (v_isShared_460_ == 0)
{
lean_ctor_set_tag(v___x_459_, 1);
lean_ctor_set(v___x_459_, 1, v___x_472_);
v___x_474_ = v___x_459_;
goto v_reusejp_473_;
}
else
{
lean_object* v_reuseFailAlloc_475_; 
v_reuseFailAlloc_475_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_475_, 0, v_pos_456_);
lean_ctor_set(v_reuseFailAlloc_475_, 1, v___x_472_);
v___x_474_ = v_reuseFailAlloc_475_;
goto v_reusejp_473_;
}
v_reusejp_473_:
{
return v___x_474_;
}
}
else
{
lean_object* v___x_477_; uint8_t v_isShared_478_; uint8_t v_isSharedCheck_486_; 
lean_inc(v_snd_462_);
lean_inc(v_fst_461_);
v_isSharedCheck_486_ = !lean_is_exclusive(v_pos_456_);
if (v_isSharedCheck_486_ == 0)
{
lean_object* v_unused_487_; lean_object* v_unused_488_; 
v_unused_487_ = lean_ctor_get(v_pos_456_, 1);
lean_dec(v_unused_487_);
v_unused_488_ = lean_ctor_get(v_pos_456_, 0);
lean_dec(v_unused_488_);
v___x_477_ = v_pos_456_;
v_isShared_478_ = v_isSharedCheck_486_;
goto v_resetjp_476_;
}
else
{
lean_dec(v_pos_456_);
v___x_477_ = lean_box(0);
v_isShared_478_ = v_isSharedCheck_486_;
goto v_resetjp_476_;
}
v_resetjp_476_:
{
lean_object* v___x_479_; lean_object* v_it_x27_481_; 
v___x_479_ = lean_string_utf8_next_fast(v_fst_461_, v_snd_462_);
lean_dec(v_snd_462_);
if (v_isShared_478_ == 0)
{
lean_ctor_set(v___x_477_, 1, v___x_479_);
v_it_x27_481_ = v___x_477_;
goto v_reusejp_480_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v_fst_461_);
lean_ctor_set(v_reuseFailAlloc_485_, 1, v___x_479_);
v_it_x27_481_ = v_reuseFailAlloc_485_;
goto v_reusejp_480_;
}
v_reusejp_480_:
{
lean_object* v___x_483_; 
if (v_isShared_460_ == 0)
{
lean_ctor_set(v___x_459_, 0, v_it_x27_481_);
v___x_483_ = v___x_459_;
goto v_reusejp_482_;
}
else
{
lean_object* v_reuseFailAlloc_484_; 
v_reuseFailAlloc_484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_484_, 0, v_it_x27_481_);
lean_ctor_set(v_reuseFailAlloc_484_, 1, v_res_457_);
v___x_483_ = v_reuseFailAlloc_484_;
goto v_reusejp_482_;
}
v_reusejp_482_:
{
return v___x_483_;
}
}
}
}
}
else
{
lean_object* v___x_489_; lean_object* v___x_491_; 
lean_dec(v_res_457_);
v___x_489_ = lean_box(0);
if (v_isShared_460_ == 0)
{
lean_ctor_set_tag(v___x_459_, 1);
lean_ctor_set(v___x_459_, 1, v___x_489_);
v___x_491_ = v___x_459_;
goto v_reusejp_490_;
}
else
{
lean_object* v_reuseFailAlloc_492_; 
v_reuseFailAlloc_492_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_492_, 0, v_pos_456_);
lean_ctor_set(v_reuseFailAlloc_492_, 1, v___x_489_);
v___x_491_ = v_reuseFailAlloc_492_;
goto v_reusejp_490_;
}
v_reusejp_490_:
{
return v___x_491_;
}
}
}
}
else
{
return v___x_455_;
}
}
else
{
lean_object* v___x_494_; lean_object* v___x_495_; 
lean_dec(v_fst_425_);
v___x_494_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
v___x_495_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_495_, 0, v_it_x27_444_);
lean_ctor_set(v___x_495_, 1, v___x_494_);
return v___x_495_;
}
}
}
else
{
lean_dec(v_fst_425_);
goto v___jp_445_;
}
v___jp_445_:
{
lean_object* v___x_446_; lean_object* v___x_447_; 
v___x_446_ = lean_box(0);
v___x_447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_447_, 0, v_it_x27_444_);
lean_ctor_set(v___x_447_, 1, v___x_446_);
return v___x_447_;
}
}
}
}
}
}
else
{
goto v___jp_422_;
}
v___jp_422_:
{
lean_object* v___x_423_; lean_object* v___x_424_; 
v___x_423_ = lean_box(0);
v___x_424_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_424_, 0, v___y_421_);
lean_ctor_set(v___x_424_, 1, v___x_423_);
return v___x_424_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__0___boxed(lean_object* v_decide_500_, lean_object* v___x_501_, lean_object* v___y_502_){
_start:
{
uint8_t v_decide_11872__boxed_503_; uint32_t v___x_11873__boxed_504_; lean_object* v_res_505_; 
v_decide_11872__boxed_503_ = lean_unbox(v_decide_500_);
v___x_11873__boxed_504_ = lean_unbox_uint32(v___x_501_);
lean_dec(v___x_501_);
v_res_505_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__0(v_decide_11872__boxed_503_, v___x_11873__boxed_504_, v___y_502_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__3(lean_object* v_acc_506_, lean_object* v_a_507_){
_start:
{
lean_object* v_fst_508_; lean_object* v_snd_509_; lean_object* v_pos_511_; lean_object* v_snd_512_; lean_object* v_err_513_; lean_object* v___x_519_; uint8_t v_decide_520_; 
v_fst_508_ = lean_ctor_get(v_a_507_, 0);
v_snd_509_ = lean_ctor_get(v_a_507_, 1);
lean_inc(v_snd_509_);
v___x_519_ = lean_string_utf8_byte_size(v_fst_508_);
v_decide_520_ = lean_nat_dec_eq(v_snd_509_, v___x_519_);
if (v_decide_520_ == 0)
{
uint32_t v___x_521_; uint32_t v___x_522_; uint32_t v_c_523_; lean_object* v___x_524_; lean_object* v_it_x27_525_; uint8_t v___y_527_; uint32_t v___x_537_; uint8_t v___x_538_; 
v___x_521_ = 39;
v___x_522_ = 34;
v_c_523_ = lean_string_utf8_get_fast(v_fst_508_, v_snd_509_);
v___x_524_ = lean_string_utf8_next_fast(v_fst_508_, v_snd_509_);
lean_inc(v_fst_508_);
v_it_x27_525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_525_, 0, v_fst_508_);
lean_ctor_set(v_it_x27_525_, 1, v___x_524_);
v___x_537_ = 65;
v___x_538_ = lean_uint32_dec_le(v___x_537_, v_c_523_);
if (v___x_538_ == 0)
{
goto v___jp_532_;
}
else
{
uint32_t v___x_539_; uint8_t v___x_540_; 
v___x_539_ = 90;
v___x_540_ = lean_uint32_dec_le(v_c_523_, v___x_539_);
if (v___x_540_ == 0)
{
goto v___jp_532_;
}
else
{
v___y_527_ = v___x_540_;
goto v___jp_526_;
}
}
v___jp_526_:
{
if (v___y_527_ == 0)
{
uint8_t v___x_528_; 
v___x_528_ = lean_uint32_dec_eq(v_c_523_, v___x_521_);
if (v___x_528_ == 0)
{
uint8_t v___x_529_; 
v___x_529_ = lean_uint32_dec_eq(v_c_523_, v___x_522_);
if (v___x_529_ == 0)
{
lean_object* v___x_530_; 
lean_dec(v_snd_509_);
lean_dec_ref(v_a_507_);
v___x_530_ = lean_string_push(v_acc_506_, v_c_523_);
v_acc_506_ = v___x_530_;
v_a_507_ = v_it_x27_525_;
goto _start;
}
else
{
lean_dec_ref_known(v_it_x27_525_, 2);
goto v___jp_517_;
}
}
else
{
lean_dec_ref_known(v_it_x27_525_, 2);
goto v___jp_517_;
}
}
else
{
lean_dec_ref_known(v_it_x27_525_, 2);
goto v___jp_517_;
}
}
v___jp_532_:
{
uint32_t v___x_533_; uint8_t v___x_534_; 
v___x_533_ = 97;
v___x_534_ = lean_uint32_dec_le(v___x_533_, v_c_523_);
if (v___x_534_ == 0)
{
v___y_527_ = v___x_534_;
goto v___jp_526_;
}
else
{
uint32_t v___x_535_; uint8_t v___x_536_; 
v___x_535_ = 122;
v___x_536_ = lean_uint32_dec_le(v_c_523_, v___x_535_);
v___y_527_ = v___x_536_;
goto v___jp_526_;
}
}
}
else
{
lean_object* v___x_541_; 
v___x_541_ = lean_box(0);
lean_inc(v_snd_509_);
v_pos_511_ = v_a_507_;
v_snd_512_ = v_snd_509_;
v_err_513_ = v___x_541_;
goto v___jp_510_;
}
v___jp_510_:
{
uint8_t v_decide_514_; 
v_decide_514_ = lean_nat_dec_eq(v_snd_509_, v_snd_512_);
lean_dec(v_snd_512_);
lean_dec(v_snd_509_);
if (v_decide_514_ == 0)
{
lean_object* v___x_515_; 
lean_dec_ref(v_acc_506_);
lean_inc(v_err_513_);
v___x_515_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_515_, 0, v_pos_511_);
lean_ctor_set(v___x_515_, 1, v_err_513_);
return v___x_515_;
}
else
{
lean_object* v___x_516_; 
v___x_516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_516_, 0, v_pos_511_);
lean_ctor_set(v___x_516_, 1, v_acc_506_);
return v___x_516_;
}
}
v___jp_517_:
{
lean_object* v___x_518_; 
v___x_518_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
lean_inc(v_snd_509_);
v_pos_511_ = v_a_507_;
v_snd_512_ = v_snd_509_;
v_err_513_ = v___x_518_;
goto v___jp_510_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__2(uint8_t v_decide_542_, uint32_t v___x_543_, uint32_t v___x_544_, lean_object* v___y_545_){
_start:
{
lean_object* v_fst_552_; lean_object* v_snd_553_; lean_object* v___x_554_; uint8_t v_decide_555_; 
v_fst_552_ = lean_ctor_get(v___y_545_, 0);
v_snd_553_ = lean_ctor_get(v___y_545_, 1);
v___x_554_ = lean_string_utf8_byte_size(v_fst_552_);
v_decide_555_ = lean_nat_dec_eq(v_snd_553_, v___x_554_);
if (v_decide_555_ == 0)
{
if (v_decide_542_ == 0)
{
goto v___jp_546_;
}
else
{
uint32_t v_c_556_; lean_object* v___x_557_; lean_object* v_it_x27_558_; uint8_t v___y_560_; uint32_t v___x_571_; uint8_t v___x_572_; 
v_c_556_ = lean_string_utf8_get_fast(v_fst_552_, v_snd_553_);
v___x_557_ = lean_string_utf8_next_fast(v_fst_552_, v_snd_553_);
lean_inc(v_fst_552_);
v_it_x27_558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_558_, 0, v_fst_552_);
lean_ctor_set(v_it_x27_558_, 1, v___x_557_);
v___x_571_ = 65;
v___x_572_ = lean_uint32_dec_le(v___x_571_, v_c_556_);
if (v___x_572_ == 0)
{
goto v___jp_566_;
}
else
{
uint32_t v___x_573_; uint8_t v___x_574_; 
v___x_573_ = 90;
v___x_574_ = lean_uint32_dec_le(v_c_556_, v___x_573_);
if (v___x_574_ == 0)
{
goto v___jp_566_;
}
else
{
v___y_560_ = v___x_574_;
goto v___jp_559_;
}
}
v___jp_559_:
{
if (v___y_560_ == 0)
{
uint8_t v___x_561_; 
v___x_561_ = lean_uint32_dec_eq(v_c_556_, v___x_543_);
if (v___x_561_ == 0)
{
uint8_t v___x_562_; 
v___x_562_ = lean_uint32_dec_eq(v_c_556_, v___x_544_);
if (v___x_562_ == 0)
{
lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; 
lean_dec_ref(v___y_545_);
v___x_563_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_564_ = lean_string_push(v___x_563_, v_c_556_);
v___x_565_ = l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__3(v___x_564_, v_it_x27_558_);
return v___x_565_;
}
else
{
lean_dec_ref_known(v_it_x27_558_, 2);
goto v___jp_549_;
}
}
else
{
lean_dec_ref_known(v_it_x27_558_, 2);
goto v___jp_549_;
}
}
else
{
lean_dec_ref_known(v_it_x27_558_, 2);
goto v___jp_549_;
}
}
v___jp_566_:
{
uint32_t v___x_567_; uint8_t v___x_568_; 
v___x_567_ = 97;
v___x_568_ = lean_uint32_dec_le(v___x_567_, v_c_556_);
if (v___x_568_ == 0)
{
v___y_560_ = v___x_568_;
goto v___jp_559_;
}
else
{
uint32_t v___x_569_; uint8_t v___x_570_; 
v___x_569_ = 122;
v___x_570_ = lean_uint32_dec_le(v_c_556_, v___x_569_);
v___y_560_ = v___x_570_;
goto v___jp_559_;
}
}
}
}
else
{
goto v___jp_546_;
}
v___jp_546_:
{
lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_547_ = lean_box(0);
v___x_548_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_548_, 0, v___y_545_);
lean_ctor_set(v___x_548_, 1, v___x_547_);
return v___x_548_;
}
v___jp_549_:
{
lean_object* v___x_550_; lean_object* v___x_551_; 
v___x_550_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
v___x_551_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_551_, 0, v___y_545_);
lean_ctor_set(v___x_551_, 1, v___x_550_);
return v___x_551_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__2___boxed(lean_object* v_decide_575_, lean_object* v___x_576_, lean_object* v___x_577_, lean_object* v___y_578_){
_start:
{
uint8_t v_decide_12092__boxed_579_; uint32_t v___x_12093__boxed_580_; uint32_t v___x_12094__boxed_581_; lean_object* v_res_582_; 
v_decide_12092__boxed_579_ = lean_unbox(v_decide_575_);
v___x_12093__boxed_580_ = lean_unbox_uint32(v___x_576_);
lean_dec(v___x_576_);
v___x_12094__boxed_581_ = lean_unbox_uint32(v___x_577_);
lean_dec(v___x_577_);
v_res_582_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__2(v_decide_12092__boxed_579_, v___x_12093__boxed_580_, v___x_12094__boxed_581_, v___y_578_);
return v_res_582_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__3(uint32_t v___y_583_){
_start:
{
lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
v___x_584_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_585_ = lean_string_push(v___x_584_, v___y_583_);
v___x_586_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_586_, 0, v___x_585_);
return v___x_586_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__3___boxed(lean_object* v___y_587_){
_start:
{
uint32_t v___y_12156__boxed_588_; lean_object* v_res_589_; 
v___y_12156__boxed_588_ = lean_unbox_uint32(v___y_587_);
lean_dec(v___y_587_);
v_res_589_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__3(v___y_12156__boxed_588_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__4(uint8_t v___x_590_, lean_object* v___y_591_){
_start:
{
lean_object* v_fst_595_; lean_object* v_snd_596_; lean_object* v___x_597_; uint8_t v_decide_598_; 
v_fst_595_ = lean_ctor_get(v___y_591_, 0);
v_snd_596_ = lean_ctor_get(v___y_591_, 1);
v___x_597_ = lean_string_utf8_byte_size(v_fst_595_);
v_decide_598_ = lean_nat_dec_eq(v_snd_596_, v___x_597_);
if (v_decide_598_ == 0)
{
if (v___x_590_ == 0)
{
goto v___jp_592_;
}
else
{
lean_object* v___x_600_; uint8_t v_isShared_601_; uint8_t v_isSharedCheck_609_; 
lean_inc(v_snd_596_);
lean_inc(v_fst_595_);
v_isSharedCheck_609_ = !lean_is_exclusive(v___y_591_);
if (v_isSharedCheck_609_ == 0)
{
lean_object* v_unused_610_; lean_object* v_unused_611_; 
v_unused_610_ = lean_ctor_get(v___y_591_, 1);
lean_dec(v_unused_610_);
v_unused_611_ = lean_ctor_get(v___y_591_, 0);
lean_dec(v_unused_611_);
v___x_600_ = v___y_591_;
v_isShared_601_ = v_isSharedCheck_609_;
goto v_resetjp_599_;
}
else
{
lean_dec(v___y_591_);
v___x_600_ = lean_box(0);
v_isShared_601_ = v_isSharedCheck_609_;
goto v_resetjp_599_;
}
v_resetjp_599_:
{
uint32_t v_c_602_; lean_object* v___x_603_; lean_object* v_it_x27_605_; 
v_c_602_ = lean_string_utf8_get_fast(v_fst_595_, v_snd_596_);
v___x_603_ = lean_string_utf8_next_fast(v_fst_595_, v_snd_596_);
lean_dec(v_snd_596_);
if (v_isShared_601_ == 0)
{
lean_ctor_set(v___x_600_, 1, v___x_603_);
v_it_x27_605_ = v___x_600_;
goto v_reusejp_604_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v_fst_595_);
lean_ctor_set(v_reuseFailAlloc_608_, 1, v___x_603_);
v_it_x27_605_ = v_reuseFailAlloc_608_;
goto v_reusejp_604_;
}
v_reusejp_604_:
{
lean_object* v___x_606_; lean_object* v___x_607_; 
v___x_606_ = lean_box_uint32(v_c_602_);
v___x_607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_607_, 0, v_it_x27_605_);
lean_ctor_set(v___x_607_, 1, v___x_606_);
return v___x_607_;
}
}
}
}
else
{
goto v___jp_592_;
}
v___jp_592_:
{
lean_object* v___x_593_; lean_object* v___x_594_; 
v___x_593_ = lean_box(0);
v___x_594_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_594_, 0, v___y_591_);
lean_ctor_set(v___x_594_, 1, v___x_593_);
return v___x_594_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__4___boxed(lean_object* v___x_612_, lean_object* v___y_613_){
_start:
{
uint8_t v___x_12165__boxed_614_; lean_object* v_res_615_; 
v___x_12165__boxed_614_ = lean_unbox(v___x_612_);
v_res_615_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__4(v___x_12165__boxed_614_, v___y_613_);
return v_res_615_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__0(void){
_start:
{
uint32_t v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_616_ = 92;
v___x_617_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_618_ = lean_string_push(v___x_617_, v___x_616_);
return v___x_618_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__1(void){
_start:
{
lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; 
v___x_619_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__0);
v___x_620_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__0));
v___x_621_ = lean_string_append(v___x_620_, v___x_619_);
return v___x_621_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__2(void){
_start:
{
lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
v___x_622_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__2));
v___x_623_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__1);
v___x_624_ = lean_string_append(v___x_623_, v___x_622_);
return v___x_624_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__3(void){
_start:
{
lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_625_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__2, &l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__2_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__2);
v___x_626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_626_, 0, v___x_625_);
return v___x_626_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__1(void){
_start:
{
uint32_t v___x_628_; lean_object* v___x_629_; 
v___x_628_ = 39;
v___x_629_ = lean_box_uint32(v___x_628_);
return v___x_629_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__2(void){
_start:
{
uint32_t v___x_630_; lean_object* v___x_631_; 
v___x_630_ = 34;
v___x_631_ = lean_box_uint32(v___x_630_);
return v___x_631_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart(lean_object* v_a_632_){
_start:
{
lean_object* v___x_633_; 
lean_inc_ref(v_a_632_);
v___x_633_ = l_Std_Time_parseModifier(v_a_632_);
if (lean_obj_tag(v___x_633_) == 0)
{
lean_object* v_pos_634_; lean_object* v_res_635_; lean_object* v___x_637_; uint8_t v_isShared_638_; uint8_t v_isSharedCheck_643_; 
lean_dec_ref(v_a_632_);
v_pos_634_ = lean_ctor_get(v___x_633_, 0);
v_res_635_ = lean_ctor_get(v___x_633_, 1);
v_isSharedCheck_643_ = !lean_is_exclusive(v___x_633_);
if (v_isSharedCheck_643_ == 0)
{
v___x_637_ = v___x_633_;
v_isShared_638_ = v_isSharedCheck_643_;
goto v_resetjp_636_;
}
else
{
lean_inc(v_res_635_);
lean_inc(v_pos_634_);
lean_dec(v___x_633_);
v___x_637_ = lean_box(0);
v_isShared_638_ = v_isSharedCheck_643_;
goto v_resetjp_636_;
}
v_resetjp_636_:
{
lean_object* v___x_639_; lean_object* v___x_641_; 
v___x_639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_639_, 0, v_res_635_);
if (v_isShared_638_ == 0)
{
lean_ctor_set(v___x_637_, 1, v___x_639_);
v___x_641_ = v___x_637_;
goto v_reusejp_640_;
}
else
{
lean_object* v_reuseFailAlloc_642_; 
v_reuseFailAlloc_642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_642_, 0, v_pos_634_);
lean_ctor_set(v_reuseFailAlloc_642_, 1, v___x_639_);
v___x_641_ = v_reuseFailAlloc_642_;
goto v_reusejp_640_;
}
v_reusejp_640_:
{
return v___x_641_;
}
}
}
else
{
lean_object* v_pos_644_; lean_object* v_err_645_; lean_object* v___x_647_; uint8_t v_isShared_648_; uint8_t v_isSharedCheck_716_; 
v_pos_644_ = lean_ctor_get(v___x_633_, 0);
v_err_645_ = lean_ctor_get(v___x_633_, 1);
v_isSharedCheck_716_ = !lean_is_exclusive(v___x_633_);
if (v_isSharedCheck_716_ == 0)
{
v___x_647_ = v___x_633_;
v_isShared_648_ = v_isSharedCheck_716_;
goto v_resetjp_646_;
}
else
{
lean_inc(v_err_645_);
lean_inc(v_pos_644_);
lean_dec(v___x_633_);
v___x_647_ = lean_box(0);
v_isShared_648_ = v_isSharedCheck_716_;
goto v_resetjp_646_;
}
v_resetjp_646_:
{
lean_object* v_snd_649_; lean_object* v___x_651_; uint8_t v_isShared_652_; uint8_t v_isSharedCheck_714_; 
v_snd_649_ = lean_ctor_get(v_a_632_, 1);
v_isSharedCheck_714_ = !lean_is_exclusive(v_a_632_);
if (v_isSharedCheck_714_ == 0)
{
lean_object* v_unused_715_; 
v_unused_715_ = lean_ctor_get(v_a_632_, 0);
lean_dec(v_unused_715_);
v___x_651_ = v_a_632_;
v_isShared_652_ = v_isSharedCheck_714_;
goto v_resetjp_650_;
}
else
{
lean_inc(v_snd_649_);
lean_dec(v_a_632_);
v___x_651_ = lean_box(0);
v_isShared_652_ = v_isSharedCheck_714_;
goto v_resetjp_650_;
}
v_resetjp_650_:
{
lean_object* v_fst_653_; lean_object* v_snd_654_; uint8_t v_decide_655_; 
v_fst_653_ = lean_ctor_get(v_pos_644_, 0);
v_snd_654_ = lean_ctor_get(v_pos_644_, 1);
v_decide_655_ = lean_nat_dec_eq(v_snd_649_, v_snd_654_);
lean_dec(v_snd_649_);
if (v_decide_655_ == 0)
{
lean_object* v___x_657_; 
lean_del_object(v___x_651_);
if (v_isShared_648_ == 0)
{
v___x_657_ = v___x_647_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v_pos_644_);
lean_ctor_set(v_reuseFailAlloc_658_, 1, v_err_645_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
return v___x_657_;
}
}
else
{
lean_object* v___f_659_; lean_object* v___y_661_; lean_object* v_pos_662_; lean_object* v_snd_663_; lean_object* v___x_689_; uint8_t v_decide_690_; 
lean_inc(v_snd_654_);
lean_dec(v_err_645_);
v___f_659_ = ((lean_object*)(l_Std_Time_instCoeStringFormatPart___closed__0));
v___x_689_ = lean_string_utf8_byte_size(v_fst_653_);
v_decide_690_ = lean_nat_dec_eq(v_snd_654_, v___x_689_);
if (v_decide_690_ == 0)
{
if (v_decide_655_ == 0)
{
lean_del_object(v___x_651_);
goto v___jp_684_;
}
else
{
uint32_t v___x_691_; uint32_t v_c_692_; uint8_t v___x_693_; 
lean_del_object(v___x_647_);
v___x_691_ = 92;
v_c_692_ = lean_string_utf8_get_fast(v_fst_653_, v_snd_654_);
v___x_693_ = lean_uint32_dec_eq(v_c_692_, v___x_691_);
if (v___x_693_ == 0)
{
lean_object* v___x_694_; lean_object* v___x_696_; 
v___x_694_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__3, &l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__3_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__3);
lean_inc(v_pos_644_);
if (v_isShared_652_ == 0)
{
lean_ctor_set_tag(v___x_651_, 1);
lean_ctor_set(v___x_651_, 1, v___x_694_);
lean_ctor_set(v___x_651_, 0, v_pos_644_);
v___x_696_ = v___x_651_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v_pos_644_);
lean_ctor_set(v_reuseFailAlloc_697_, 1, v___x_694_);
v___x_696_ = v_reuseFailAlloc_697_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
lean_inc(v_snd_654_);
v___y_661_ = v___x_696_;
v_pos_662_ = v_pos_644_;
v_snd_663_ = v_snd_654_;
goto v___jp_660_;
}
}
else
{
lean_object* v___x_699_; uint8_t v_isShared_700_; uint8_t v_isSharedCheck_711_; 
lean_inc(v_fst_653_);
lean_del_object(v___x_651_);
v_isSharedCheck_711_ = !lean_is_exclusive(v_pos_644_);
if (v_isSharedCheck_711_ == 0)
{
lean_object* v_unused_712_; lean_object* v_unused_713_; 
v_unused_712_ = lean_ctor_get(v_pos_644_, 1);
lean_dec(v_unused_712_);
v_unused_713_ = lean_ctor_get(v_pos_644_, 0);
lean_dec(v_unused_713_);
v___x_699_ = v_pos_644_;
v_isShared_700_ = v_isSharedCheck_711_;
goto v_resetjp_698_;
}
else
{
lean_dec(v_pos_644_);
v___x_699_ = lean_box(0);
v_isShared_700_ = v_isSharedCheck_711_;
goto v_resetjp_698_;
}
v_resetjp_698_:
{
lean_object* v___f_701_; lean_object* v___x_702_; lean_object* v___f_703_; lean_object* v___x_704_; lean_object* v_it_x27_706_; 
v___f_701_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___closed__4));
v___x_702_ = lean_box(v___x_693_);
v___f_703_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__4___boxed), 2, 1);
lean_closure_set(v___f_703_, 0, v___x_702_);
v___x_704_ = lean_string_utf8_next_fast(v_fst_653_, v_snd_654_);
if (v_isShared_700_ == 0)
{
lean_ctor_set(v___x_699_, 1, v___x_704_);
v_it_x27_706_ = v___x_699_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_fst_653_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v___x_704_);
v_it_x27_706_ = v_reuseFailAlloc_710_;
goto v_reusejp_705_;
}
v_reusejp_705_:
{
lean_object* v___x_707_; 
v___x_707_ = l_Functor_mapRev___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__1___redArg(v___f_703_, v___f_701_, v_it_x27_706_);
if (lean_obj_tag(v___x_707_) == 0)
{
lean_dec(v_snd_654_);
return v___x_707_;
}
else
{
lean_object* v_pos_708_; lean_object* v_snd_709_; 
v_pos_708_ = lean_ctor_get(v___x_707_, 0);
lean_inc(v_pos_708_);
v_snd_709_ = lean_ctor_get(v_pos_708_, 1);
lean_inc(v_snd_709_);
v___y_661_ = v___x_707_;
v_pos_662_ = v_pos_708_;
v_snd_663_ = v_snd_709_;
goto v___jp_660_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_651_);
goto v___jp_684_;
}
v___jp_660_:
{
uint8_t v_decide_664_; 
v_decide_664_ = lean_nat_dec_eq(v_snd_654_, v_snd_663_);
lean_dec(v_snd_654_);
if (v_decide_664_ == 0)
{
lean_dec(v_snd_663_);
lean_dec_ref(v_pos_662_);
return v___y_661_;
}
else
{
lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___f_667_; lean_object* v___x_668_; 
lean_dec_ref(v___y_661_);
v___x_665_ = lean_box(v_decide_664_);
v___x_666_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__2;
v___f_667_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___boxed), 3, 2);
lean_closure_set(v___f_667_, 0, v___x_665_);
lean_closure_set(v___f_667_, 1, v___x_666_);
v___x_668_ = l_Functor_mapRev___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__1___redArg(v___f_667_, v___f_659_, v_pos_662_);
if (lean_obj_tag(v___x_668_) == 0)
{
lean_dec(v_snd_663_);
return v___x_668_;
}
else
{
lean_object* v_pos_669_; lean_object* v_snd_670_; uint8_t v_decide_671_; 
v_pos_669_ = lean_ctor_get(v___x_668_, 0);
lean_inc(v_pos_669_);
v_snd_670_ = lean_ctor_get(v_pos_669_, 1);
lean_inc(v_snd_670_);
v_decide_671_ = lean_nat_dec_eq(v_snd_663_, v_snd_670_);
lean_dec(v_snd_663_);
if (v_decide_671_ == 0)
{
lean_dec(v_snd_670_);
lean_dec(v_pos_669_);
return v___x_668_;
}
else
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___f_674_; lean_object* v___x_675_; 
lean_dec_ref_known(v___x_668_, 2);
v___x_672_ = lean_box(v_decide_671_);
v___x_673_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__1;
v___f_674_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__0___boxed), 3, 2);
lean_closure_set(v___f_674_, 0, v___x_672_);
lean_closure_set(v___f_674_, 1, v___x_673_);
v___x_675_ = l_Functor_mapRev___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__1___redArg(v___f_674_, v___f_659_, v_pos_669_);
if (lean_obj_tag(v___x_675_) == 0)
{
lean_dec(v_snd_670_);
return v___x_675_;
}
else
{
lean_object* v_pos_676_; lean_object* v_snd_677_; uint8_t v_decide_678_; 
v_pos_676_ = lean_ctor_get(v___x_675_, 0);
lean_inc(v_pos_676_);
v_snd_677_ = lean_ctor_get(v_pos_676_, 1);
v_decide_678_ = lean_nat_dec_eq(v_snd_670_, v_snd_677_);
lean_dec(v_snd_670_);
if (v_decide_678_ == 0)
{
lean_dec(v_pos_676_);
return v___x_675_;
}
else
{
lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___f_682_; lean_object* v___x_683_; 
lean_dec_ref_known(v___x_675_, 2);
v___x_679_ = lean_box(v_decide_678_);
v___x_680_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__1;
v___x_681_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__2;
v___f_682_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__2___boxed), 4, 3);
lean_closure_set(v___f_682_, 0, v___x_679_);
lean_closure_set(v___f_682_, 1, v___x_680_);
lean_closure_set(v___f_682_, 2, v___x_681_);
v___x_683_ = l_Functor_mapRev___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__1___redArg(v___f_682_, v___f_659_, v_pos_676_);
return v___x_683_;
}
}
}
}
}
}
v___jp_684_:
{
lean_object* v___x_685_; lean_object* v___x_687_; 
v___x_685_ = lean_box(0);
lean_inc(v_pos_644_);
if (v_isShared_648_ == 0)
{
lean_ctor_set(v___x_647_, 1, v___x_685_);
v___x_687_ = v___x_647_;
goto v_reusejp_686_;
}
else
{
lean_object* v_reuseFailAlloc_688_; 
v_reuseFailAlloc_688_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_688_, 0, v_pos_644_);
lean_ctor_set(v_reuseFailAlloc_688_, 1, v___x_685_);
v___x_687_ = v_reuseFailAlloc_688_;
goto v_reusejp_686_;
}
v_reusejp_686_:
{
lean_inc(v_snd_654_);
v___y_661_ = v___x_687_;
v_pos_662_ = v_pos_644_;
v_snd_663_ = v_snd_654_;
goto v___jp_660_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_specParser_spec__0(lean_object* v_acc_717_, lean_object* v_a_718_){
_start:
{
lean_object* v___x_719_; 
lean_inc_ref(v_a_718_);
v___x_719_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart(v_a_718_);
if (lean_obj_tag(v___x_719_) == 0)
{
lean_object* v_pos_720_; lean_object* v_res_721_; lean_object* v___x_722_; 
lean_dec_ref(v_a_718_);
v_pos_720_ = lean_ctor_get(v___x_719_, 0);
lean_inc(v_pos_720_);
v_res_721_ = lean_ctor_get(v___x_719_, 1);
lean_inc(v_res_721_);
lean_dec_ref_known(v___x_719_, 2);
v___x_722_ = lean_array_push(v_acc_717_, v_res_721_);
v_acc_717_ = v___x_722_;
v_a_718_ = v_pos_720_;
goto _start;
}
else
{
lean_object* v_pos_724_; lean_object* v_err_725_; lean_object* v___x_727_; uint8_t v_isShared_728_; uint8_t v_isSharedCheck_738_; 
v_pos_724_ = lean_ctor_get(v___x_719_, 0);
v_err_725_ = lean_ctor_get(v___x_719_, 1);
v_isSharedCheck_738_ = !lean_is_exclusive(v___x_719_);
if (v_isSharedCheck_738_ == 0)
{
v___x_727_ = v___x_719_;
v_isShared_728_ = v_isSharedCheck_738_;
goto v_resetjp_726_;
}
else
{
lean_inc(v_err_725_);
lean_inc(v_pos_724_);
lean_dec(v___x_719_);
v___x_727_ = lean_box(0);
v_isShared_728_ = v_isSharedCheck_738_;
goto v_resetjp_726_;
}
v_resetjp_726_:
{
lean_object* v_snd_729_; lean_object* v_snd_730_; uint8_t v_decide_731_; 
v_snd_729_ = lean_ctor_get(v_a_718_, 1);
lean_inc(v_snd_729_);
lean_dec_ref(v_a_718_);
v_snd_730_ = lean_ctor_get(v_pos_724_, 1);
v_decide_731_ = lean_nat_dec_eq(v_snd_729_, v_snd_730_);
lean_dec(v_snd_729_);
if (v_decide_731_ == 0)
{
lean_object* v___x_733_; 
lean_dec_ref(v_acc_717_);
if (v_isShared_728_ == 0)
{
v___x_733_ = v___x_727_;
goto v_reusejp_732_;
}
else
{
lean_object* v_reuseFailAlloc_734_; 
v_reuseFailAlloc_734_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_734_, 0, v_pos_724_);
lean_ctor_set(v_reuseFailAlloc_734_, 1, v_err_725_);
v___x_733_ = v_reuseFailAlloc_734_;
goto v_reusejp_732_;
}
v_reusejp_732_:
{
return v___x_733_;
}
}
else
{
lean_object* v___x_736_; 
lean_dec(v_err_725_);
if (v_isShared_728_ == 0)
{
lean_ctor_set_tag(v___x_727_, 0);
lean_ctor_set(v___x_727_, 1, v_acc_717_);
v___x_736_ = v___x_727_;
goto v_reusejp_735_;
}
else
{
lean_object* v_reuseFailAlloc_737_; 
v_reuseFailAlloc_737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_737_, 0, v_pos_724_);
lean_ctor_set(v_reuseFailAlloc_737_, 1, v_acc_717_);
v___x_736_ = v_reuseFailAlloc_737_;
goto v_reusejp_735_;
}
v_reusejp_735_:
{
return v___x_736_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_specParser(lean_object* v_a_744_){
_start:
{
lean_object* v___x_745_; lean_object* v___x_746_; 
v___x_745_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__0));
v___x_746_ = l_Std_Internal_Parsec_manyCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_specParser_spec__0(v___x_745_, v_a_744_);
if (lean_obj_tag(v___x_746_) == 0)
{
lean_object* v_pos_747_; lean_object* v_res_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_764_; 
v_pos_747_ = lean_ctor_get(v___x_746_, 0);
v_res_748_ = lean_ctor_get(v___x_746_, 1);
v_isSharedCheck_764_ = !lean_is_exclusive(v___x_746_);
if (v_isSharedCheck_764_ == 0)
{
v___x_750_ = v___x_746_;
v_isShared_751_ = v_isSharedCheck_764_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_res_748_);
lean_inc(v_pos_747_);
lean_dec(v___x_746_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_764_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v_fst_752_; lean_object* v_snd_753_; lean_object* v___x_754_; uint8_t v_decide_755_; 
v_fst_752_ = lean_ctor_get(v_pos_747_, 0);
v_snd_753_ = lean_ctor_get(v_pos_747_, 1);
v___x_754_ = lean_string_utf8_byte_size(v_fst_752_);
v_decide_755_ = lean_nat_dec_eq(v_snd_753_, v___x_754_);
if (v_decide_755_ == 0)
{
lean_object* v___x_756_; lean_object* v___x_758_; 
lean_dec(v_res_748_);
v___x_756_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__2));
if (v_isShared_751_ == 0)
{
lean_ctor_set_tag(v___x_750_, 1);
lean_ctor_set(v___x_750_, 1, v___x_756_);
v___x_758_ = v___x_750_;
goto v_reusejp_757_;
}
else
{
lean_object* v_reuseFailAlloc_759_; 
v_reuseFailAlloc_759_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_759_, 0, v_pos_747_);
lean_ctor_set(v_reuseFailAlloc_759_, 1, v___x_756_);
v___x_758_ = v_reuseFailAlloc_759_;
goto v_reusejp_757_;
}
v_reusejp_757_:
{
return v___x_758_;
}
}
else
{
lean_object* v___x_760_; lean_object* v___x_762_; 
v___x_760_ = lean_array_to_list(v_res_748_);
if (v_isShared_751_ == 0)
{
lean_ctor_set(v___x_750_, 1, v___x_760_);
v___x_762_ = v___x_750_;
goto v_reusejp_761_;
}
else
{
lean_object* v_reuseFailAlloc_763_; 
v_reuseFailAlloc_763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_763_, 0, v_pos_747_);
lean_ctor_set(v_reuseFailAlloc_763_, 1, v___x_760_);
v___x_762_ = v_reuseFailAlloc_763_;
goto v_reusejp_761_;
}
v_reusejp_761_:
{
return v___x_762_;
}
}
}
}
else
{
lean_object* v_pos_765_; lean_object* v_err_766_; lean_object* v___x_768_; uint8_t v_isShared_769_; uint8_t v_isSharedCheck_773_; 
v_pos_765_ = lean_ctor_get(v___x_746_, 0);
v_err_766_ = lean_ctor_get(v___x_746_, 1);
v_isSharedCheck_773_ = !lean_is_exclusive(v___x_746_);
if (v_isSharedCheck_773_ == 0)
{
v___x_768_ = v___x_746_;
v_isShared_769_ = v_isSharedCheck_773_;
goto v_resetjp_767_;
}
else
{
lean_inc(v_err_766_);
lean_inc(v_pos_765_);
lean_dec(v___x_746_);
v___x_768_ = lean_box(0);
v_isShared_769_ = v_isSharedCheck_773_;
goto v_resetjp_767_;
}
v_resetjp_767_:
{
lean_object* v___x_771_; 
if (v_isShared_769_ == 0)
{
v___x_771_ = v___x_768_;
goto v_reusejp_770_;
}
else
{
lean_object* v_reuseFailAlloc_772_; 
v_reuseFailAlloc_772_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_772_, 0, v_pos_765_);
lean_ctor_set(v_reuseFailAlloc_772_, 1, v_err_766_);
v___x_771_ = v_reuseFailAlloc_772_;
goto v_reusejp_770_;
}
v_reusejp_770_:
{
return v___x_771_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_specParse(lean_object* v_s_774_){
_start:
{
lean_object* v___x_775_; lean_object* v___x_776_; 
v___x_775_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_specParser), 1, 0);
v___x_776_ = l_Std_Internal_Parsec_String_Parser_run___redArg(v___x_775_, v_s_774_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__1(uint32_t v_a_777_, lean_object* v_x_778_, lean_object* v_x_779_){
_start:
{
lean_object* v_zero_780_; uint8_t v_isZero_781_; 
v_zero_780_ = lean_unsigned_to_nat(0u);
v_isZero_781_ = lean_nat_dec_eq(v_x_778_, v_zero_780_);
if (v_isZero_781_ == 1)
{
lean_dec(v_x_778_);
return v_x_779_;
}
else
{
lean_object* v_one_782_; lean_object* v_n_783_; lean_object* v___x_784_; 
v_one_782_ = lean_unsigned_to_nat(1u);
v_n_783_ = lean_nat_sub(v_x_778_, v_one_782_);
lean_dec(v_x_778_);
v___x_784_ = lean_string_push(v_x_779_, v_a_777_);
v_x_778_ = v_n_783_;
v_x_779_ = v___x_784_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__1___boxed(lean_object* v_a_786_, lean_object* v_x_787_, lean_object* v_x_788_){
_start:
{
uint32_t v_a_boxed_789_; lean_object* v_res_790_; 
v_a_boxed_789_ = lean_unbox_uint32(v_a_786_);
lean_dec(v_a_786_);
v_res_790_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__1(v_a_boxed_789_, v_x_787_, v_x_788_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0___redArg(lean_object* v___x_791_, lean_object* v_s_792_, lean_object* v_a_793_, lean_object* v_b_794_){
_start:
{
uint8_t v_decide_795_; 
v_decide_795_ = lean_nat_dec_eq(v_a_793_, v___x_791_);
if (v_decide_795_ == 0)
{
lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_796_ = lean_string_utf8_next_fast(v_s_792_, v_a_793_);
lean_dec(v_a_793_);
v___x_797_ = lean_unsigned_to_nat(1u);
v___x_798_ = lean_nat_add(v_b_794_, v___x_797_);
lean_dec(v_b_794_);
v_a_793_ = v___x_796_;
v_b_794_ = v___x_798_;
goto _start;
}
else
{
lean_dec(v_a_793_);
return v_b_794_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0___redArg___boxed(lean_object* v___x_800_, lean_object* v_s_801_, lean_object* v_a_802_, lean_object* v_b_803_){
_start:
{
lean_object* v_res_804_; 
v_res_804_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0___redArg(v___x_800_, v_s_801_, v_a_802_, v_b_803_);
lean_dec_ref(v_s_801_);
lean_dec(v___x_800_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii(lean_object* v_n_805_, uint32_t v_a_806_, lean_object* v_s_807_){
_start:
{
lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_808_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_809_ = lean_unsigned_to_nat(0u);
v___x_810_ = lean_string_utf8_byte_size(v_s_807_);
v___x_811_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0___redArg(v___x_810_, v_s_807_, v___x_809_, v___x_809_);
v___x_812_ = lean_nat_sub(v_n_805_, v___x_811_);
lean_dec(v___x_811_);
v___x_813_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__1(v_a_806_, v___x_812_, v___x_808_);
v___x_814_ = lean_string_append(v___x_813_, v_s_807_);
return v___x_814_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii___boxed(lean_object* v_n_815_, lean_object* v_a_816_, lean_object* v_s_817_){
_start:
{
uint32_t v_a_boxed_818_; lean_object* v_res_819_; 
v_a_boxed_818_ = lean_unbox_uint32(v_a_816_);
lean_dec(v_a_816_);
v_res_819_ = l___private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii(v_n_815_, v_a_boxed_818_, v_s_817_);
lean_dec_ref(v_s_817_);
lean_dec(v_n_815_);
return v_res_819_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0(lean_object* v___x_820_, lean_object* v___x_821_, lean_object* v_s_822_, lean_object* v_inst_823_, lean_object* v_R_824_, lean_object* v_a_825_, lean_object* v_b_826_, lean_object* v_c_827_){
_start:
{
lean_object* v___x_828_; 
v___x_828_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0___redArg(v___x_820_, v_s_822_, v_a_825_, v_b_826_);
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0___boxed(lean_object* v___x_829_, lean_object* v___x_830_, lean_object* v_s_831_, lean_object* v_inst_832_, lean_object* v_R_833_, lean_object* v_a_834_, lean_object* v_b_835_, lean_object* v_c_836_){
_start:
{
lean_object* v_res_837_; 
v_res_837_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0(v___x_829_, v___x_830_, v_s_831_, v_inst_832_, v_R_833_, v_a_834_, v_b_835_, v_c_836_);
lean_dec_ref(v_s_831_);
lean_dec_ref(v___x_830_);
lean_dec(v___x_829_);
return v_res_837_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_rightPadAscii(lean_object* v_n_838_, uint32_t v_a_839_, lean_object* v_s_840_){
_start:
{
lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; 
v___x_841_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_842_ = lean_unsigned_to_nat(0u);
v___x_843_ = lean_string_utf8_byte_size(v_s_840_);
v___x_844_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__0___redArg(v___x_843_, v_s_840_, v___x_842_, v___x_842_);
v___x_845_ = lean_nat_sub(v_n_838_, v___x_844_);
lean_dec(v___x_844_);
v___x_846_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii_spec__1(v_a_839_, v___x_845_, v___x_841_);
v___x_847_ = lean_string_append(v_s_840_, v___x_846_);
lean_dec_ref(v___x_846_);
return v___x_847_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_rightPadAscii___boxed(lean_object* v_n_848_, lean_object* v_a_849_, lean_object* v_s_850_){
_start:
{
uint32_t v_a_boxed_851_; lean_object* v_res_852_; 
v_a_boxed_851_ = lean_unbox_uint32(v_a_849_);
lean_dec(v_a_849_);
v_res_852_ = l___private_Std_Time_Format_Basic_0__Std_Time_rightPadAscii(v_n_848_, v_a_boxed_851_, v_s_850_);
lean_dec(v_n_848_);
return v_res_852_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0(void){
_start:
{
lean_object* v___x_853_; lean_object* v___x_854_; 
v___x_853_ = lean_unsigned_to_nat(0u);
v___x_854_ = lean_nat_to_int(v___x_853_);
return v___x_854_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_pad(lean_object* v_size_856_, lean_object* v_n_857_, uint8_t v_cut_858_){
_start:
{
lean_object* v_fst_860_; lean_object* v_snd_861_; lean_object* v___x_875_; uint8_t v___x_876_; 
v___x_875_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_876_ = lean_int_dec_lt(v_n_857_, v___x_875_);
if (v___x_876_ == 0)
{
lean_object* v___x_877_; 
v___x_877_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v_fst_860_ = v___x_877_;
v_snd_861_ = v_n_857_;
goto v___jp_859_;
}
else
{
lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_878_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1));
v___x_879_ = lean_int_neg(v_n_857_);
lean_dec(v_n_857_);
v_fst_860_ = v___x_878_;
v_snd_861_ = v___x_879_;
goto v___jp_859_;
}
v___jp_859_:
{
lean_object* v_numStr_862_; lean_object* v___x_863_; uint8_t v___x_864_; 
v_numStr_862_ = l_Int_repr(v_snd_861_);
lean_dec(v_snd_861_);
v___x_863_ = lean_string_utf8_byte_size(v_numStr_862_);
v___x_864_ = lean_nat_dec_lt(v_size_856_, v___x_863_);
if (v___x_864_ == 0)
{
uint32_t v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; 
v___x_865_ = 48;
v___x_866_ = l___private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii(v_size_856_, v___x_865_, v_numStr_862_);
lean_dec_ref(v_numStr_862_);
lean_inc_ref(v_fst_860_);
v___x_867_ = lean_string_append(v_fst_860_, v___x_866_);
lean_dec_ref(v___x_866_);
return v___x_867_;
}
else
{
if (v_cut_858_ == 0)
{
lean_object* v___x_868_; 
lean_inc_ref(v_fst_860_);
v___x_868_ = lean_string_append(v_fst_860_, v_numStr_862_);
lean_dec_ref(v_numStr_862_);
return v___x_868_;
}
else
{
lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
v___x_869_ = lean_nat_sub(v___x_863_, v_size_856_);
v___x_870_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_numStr_862_);
v___x_871_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_871_, 0, v_numStr_862_);
lean_ctor_set(v___x_871_, 1, v___x_870_);
lean_ctor_set(v___x_871_, 2, v___x_863_);
v___x_872_ = l_String_Slice_Pos_nextn(v___x_871_, v___x_870_, v___x_869_);
lean_dec_ref_known(v___x_871_, 3);
v___x_873_ = lean_string_utf8_extract_fast(v_numStr_862_, v___x_872_, v___x_863_);
lean_dec(v___x_872_);
lean_dec_ref(v_numStr_862_);
lean_inc_ref(v_fst_860_);
v___x_874_ = lean_string_append(v_fst_860_, v___x_873_);
lean_dec_ref(v___x_873_);
return v___x_874_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_pad___boxed(lean_object* v_size_880_, lean_object* v_n_881_, lean_object* v_cut_882_){
_start:
{
uint8_t v_cut_boxed_883_; lean_object* v_res_884_; 
v_cut_boxed_883_ = lean_unbox(v_cut_882_);
v_res_884_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_size_880_, v_n_881_, v_cut_boxed_883_);
lean_dec(v_size_880_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_rightTruncate(lean_object* v_size_885_, lean_object* v_n_886_, uint8_t v_cut_887_){
_start:
{
lean_object* v_fst_889_; lean_object* v_snd_890_; lean_object* v___x_904_; uint8_t v___x_905_; 
v___x_904_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_905_ = lean_int_dec_lt(v_n_886_, v___x_904_);
if (v___x_905_ == 0)
{
lean_object* v___x_906_; 
v___x_906_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v_fst_889_ = v___x_906_;
v_snd_890_ = v_n_886_;
goto v___jp_888_;
}
else
{
lean_object* v___x_907_; lean_object* v___x_908_; 
v___x_907_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1));
v___x_908_ = lean_int_neg(v_n_886_);
lean_dec(v_n_886_);
v_fst_889_ = v___x_907_;
v_snd_890_ = v___x_908_;
goto v___jp_888_;
}
v___jp_888_:
{
lean_object* v_numStr_891_; lean_object* v___x_892_; uint8_t v___x_893_; 
v_numStr_891_ = l_Int_repr(v_snd_890_);
lean_dec(v_snd_890_);
v___x_892_ = lean_string_length(v_numStr_891_);
v___x_893_ = lean_nat_dec_lt(v_size_885_, v___x_892_);
if (v___x_893_ == 0)
{
uint32_t v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; 
v___x_894_ = 48;
v___x_895_ = l___private_Std_Time_Format_Basic_0__Std_Time_rightPadAscii(v_size_885_, v___x_894_, v_numStr_891_);
lean_dec(v_size_885_);
lean_inc_ref(v_fst_889_);
v___x_896_ = lean_string_append(v_fst_889_, v___x_895_);
lean_dec_ref(v___x_895_);
return v___x_896_;
}
else
{
if (v_cut_887_ == 0)
{
lean_object* v___x_897_; 
lean_dec(v_size_885_);
lean_inc_ref(v_fst_889_);
v___x_897_ = lean_string_append(v_fst_889_, v_numStr_891_);
lean_dec_ref(v_numStr_891_);
return v___x_897_;
}
else
{
lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; 
v___x_898_ = lean_unsigned_to_nat(0u);
v___x_899_ = lean_string_utf8_byte_size(v_numStr_891_);
lean_inc_ref(v_numStr_891_);
v___x_900_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_900_, 0, v_numStr_891_);
lean_ctor_set(v___x_900_, 1, v___x_898_);
lean_ctor_set(v___x_900_, 2, v___x_899_);
v___x_901_ = l_String_Slice_Pos_nextn(v___x_900_, v___x_898_, v_size_885_);
lean_dec_ref_known(v___x_900_, 3);
v___x_902_ = lean_string_utf8_extract_fast(v_numStr_891_, v___x_898_, v___x_901_);
lean_dec(v___x_901_);
lean_dec_ref(v_numStr_891_);
lean_inc_ref(v_fst_889_);
v___x_903_ = lean_string_append(v_fst_889_, v___x_902_);
lean_dec_ref(v___x_902_);
return v___x_903_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_rightTruncate___boxed(lean_object* v_size_909_, lean_object* v_n_910_, lean_object* v_cut_911_){
_start:
{
uint8_t v_cut_boxed_912_; lean_object* v_res_913_; 
v_cut_boxed_912_ = lean_unbox(v_cut_911_);
v_res_913_ = l___private_Std_Time_Format_Basic_0__Std_Time_rightTruncate(v_size_909_, v_n_910_, v_cut_boxed_912_);
return v_res_913_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__0(void){
_start:
{
lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; 
v___x_914_ = lean_unsigned_to_nat(2u);
v___x_915_ = lean_unsigned_to_nat(0u);
v___x_916_ = lean_nat_mod(v___x_915_, v___x_914_);
return v___x_916_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__1(void){
_start:
{
lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; 
v___x_917_ = lean_unsigned_to_nat(2u);
v___x_918_ = lean_unsigned_to_nat(1u);
v___x_919_ = lean_nat_mod(v___x_918_, v___x_917_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex(uint8_t v_x_920_){
_start:
{
if (v_x_920_ == 0)
{
lean_object* v___x_921_; 
v___x_921_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__0);
return v___x_921_;
}
else
{
lean_object* v___x_922_; 
v___x_922_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___closed__1);
return v___x_922_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex___boxed(lean_object* v_x_923_){
_start:
{
uint8_t v_x_52__boxed_924_; lean_object* v_res_925_; 
v_x_52__boxed_924_ = lean_unbox(v_x_923_);
v_res_925_ = l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex(v_x_52__boxed_924_);
return v_res_925_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0(void){
_start:
{
lean_object* v___x_926_; lean_object* v___x_927_; 
v___x_926_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_927_ = lean_int_neg(v___x_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong(lean_object* v_symbols_928_, lean_object* v_month_929_){
_start:
{
lean_object* v_monthLong_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; 
v_monthLong_930_ = lean_ctor_get(v_symbols_928_, 0);
v___x_931_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v___x_932_ = lean_int_add(v_month_929_, v___x_931_);
v___x_933_ = l_Int_toNat(v___x_932_);
lean_dec(v___x_932_);
v___x_934_ = lean_array_fget_borrowed(v_monthLong_930_, v___x_933_);
lean_dec(v___x_933_);
lean_inc(v___x_934_);
return v___x_934_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___boxed(lean_object* v_symbols_935_, lean_object* v_month_936_){
_start:
{
lean_object* v_res_937_; 
v_res_937_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong(v_symbols_935_, v_month_936_);
lean_dec(v_month_936_);
lean_dec_ref(v_symbols_935_);
return v_res_937_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthShort(lean_object* v_symbols_938_, lean_object* v_month_939_){
_start:
{
lean_object* v_monthShort_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; 
v_monthShort_940_ = lean_ctor_get(v_symbols_938_, 1);
v___x_941_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v___x_942_ = lean_int_add(v_month_939_, v___x_941_);
v___x_943_ = l_Int_toNat(v___x_942_);
lean_dec(v___x_942_);
v___x_944_ = lean_array_fget_borrowed(v_monthShort_940_, v___x_943_);
lean_dec(v___x_943_);
lean_inc(v___x_944_);
return v___x_944_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthShort___boxed(lean_object* v_symbols_945_, lean_object* v_month_946_){
_start:
{
lean_object* v_res_947_; 
v_res_947_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthShort(v_symbols_945_, v_month_946_);
lean_dec(v_month_946_);
lean_dec_ref(v_symbols_945_);
return v_res_947_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthNarrow(lean_object* v_symbols_948_, lean_object* v_month_949_){
_start:
{
lean_object* v_monthNarrow_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; 
v_monthNarrow_950_ = lean_ctor_get(v_symbols_948_, 2);
v___x_951_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v___x_952_ = lean_int_add(v_month_949_, v___x_951_);
v___x_953_ = l_Int_toNat(v___x_952_);
lean_dec(v___x_952_);
v___x_954_ = lean_array_fget_borrowed(v_monthNarrow_950_, v___x_953_);
lean_dec(v___x_953_);
lean_inc(v___x_954_);
return v___x_954_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthNarrow___boxed(lean_object* v_symbols_955_, lean_object* v_month_956_){
_start:
{
lean_object* v_res_957_; 
v_res_957_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthNarrow(v_symbols_955_, v_month_956_);
lean_dec(v_month_956_);
lean_dec_ref(v_symbols_955_);
return v_res_957_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayLong(lean_object* v_symbols_958_, uint8_t v_wd_959_){
_start:
{
lean_object* v_weekdayLong_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; 
v_weekdayLong_960_ = lean_ctor_get(v_symbols_958_, 3);
v___x_961_ = l_Std_Time_Weekday_toOrdinal(v_wd_959_);
v___x_962_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v___x_963_ = lean_int_add(v___x_961_, v___x_962_);
lean_dec(v___x_961_);
v___x_964_ = l_Int_toNat(v___x_963_);
lean_dec(v___x_963_);
v___x_965_ = lean_array_fget_borrowed(v_weekdayLong_960_, v___x_964_);
lean_dec(v___x_964_);
lean_inc(v___x_965_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayLong___boxed(lean_object* v_symbols_966_, lean_object* v_wd_967_){
_start:
{
uint8_t v_wd_boxed_968_; lean_object* v_res_969_; 
v_wd_boxed_968_ = lean_unbox(v_wd_967_);
v_res_969_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayLong(v_symbols_966_, v_wd_boxed_968_);
lean_dec_ref(v_symbols_966_);
return v_res_969_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayShort(lean_object* v_symbols_970_, uint8_t v_wd_971_){
_start:
{
lean_object* v_weekdayShort_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; 
v_weekdayShort_972_ = lean_ctor_get(v_symbols_970_, 4);
v___x_973_ = l_Std_Time_Weekday_toOrdinal(v_wd_971_);
v___x_974_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v___x_975_ = lean_int_add(v___x_973_, v___x_974_);
lean_dec(v___x_973_);
v___x_976_ = l_Int_toNat(v___x_975_);
lean_dec(v___x_975_);
v___x_977_ = lean_array_fget_borrowed(v_weekdayShort_972_, v___x_976_);
lean_dec(v___x_976_);
lean_inc(v___x_977_);
return v___x_977_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayShort___boxed(lean_object* v_symbols_978_, lean_object* v_wd_979_){
_start:
{
uint8_t v_wd_boxed_980_; lean_object* v_res_981_; 
v_wd_boxed_980_ = lean_unbox(v_wd_979_);
v_res_981_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayShort(v_symbols_978_, v_wd_boxed_980_);
lean_dec_ref(v_symbols_978_);
return v_res_981_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayNarrow(lean_object* v_symbols_982_, uint8_t v_wd_983_){
_start:
{
lean_object* v_weekdayNarrow_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; 
v_weekdayNarrow_984_ = lean_ctor_get(v_symbols_982_, 5);
v___x_985_ = l_Std_Time_Weekday_toOrdinal(v_wd_983_);
v___x_986_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v___x_987_ = lean_int_add(v___x_985_, v___x_986_);
lean_dec(v___x_985_);
v___x_988_ = l_Int_toNat(v___x_987_);
lean_dec(v___x_987_);
v___x_989_ = lean_array_fget_borrowed(v_weekdayNarrow_984_, v___x_988_);
lean_dec(v___x_988_);
lean_inc(v___x_989_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayNarrow___boxed(lean_object* v_symbols_990_, lean_object* v_wd_991_){
_start:
{
uint8_t v_wd_boxed_992_; lean_object* v_res_993_; 
v_wd_boxed_992_ = lean_unbox(v_wd_991_);
v_res_993_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayNarrow(v_symbols_990_, v_wd_boxed_992_);
lean_dec_ref(v_symbols_990_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayTwoLetter(lean_object* v_symbols_994_, uint8_t v_wd_995_){
_start:
{
lean_object* v_weekdayTwoLetter_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; 
v_weekdayTwoLetter_996_ = lean_ctor_get(v_symbols_994_, 6);
v___x_997_ = l_Std_Time_Weekday_toOrdinal(v_wd_995_);
v___x_998_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v___x_999_ = lean_int_add(v___x_997_, v___x_998_);
lean_dec(v___x_997_);
v___x_1000_ = l_Int_toNat(v___x_999_);
lean_dec(v___x_999_);
v___x_1001_ = lean_array_fget_borrowed(v_weekdayTwoLetter_996_, v___x_1000_);
lean_dec(v___x_1000_);
lean_inc(v___x_1001_);
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayTwoLetter___boxed(lean_object* v_symbols_1002_, lean_object* v_wd_1003_){
_start:
{
uint8_t v_wd_boxed_1004_; lean_object* v_res_1005_; 
v_wd_boxed_1004_ = lean_unbox(v_wd_1003_);
v_res_1005_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayTwoLetter(v_symbols_1002_, v_wd_boxed_1004_);
lean_dec_ref(v_symbols_1002_);
return v_res_1005_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraShort(lean_object* v_symbols_1006_, uint8_t v_era_1007_){
_start:
{
lean_object* v_eraShort_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; 
v_eraShort_1008_ = lean_ctor_get(v_symbols_1006_, 7);
v___x_1009_ = l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex(v_era_1007_);
v___x_1010_ = lean_array_fget_borrowed(v_eraShort_1008_, v___x_1009_);
lean_dec(v___x_1009_);
lean_inc(v___x_1010_);
return v___x_1010_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraShort___boxed(lean_object* v_symbols_1011_, lean_object* v_era_1012_){
_start:
{
uint8_t v_era_boxed_1013_; lean_object* v_res_1014_; 
v_era_boxed_1013_ = lean_unbox(v_era_1012_);
v_res_1014_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatEraShort(v_symbols_1011_, v_era_boxed_1013_);
lean_dec_ref(v_symbols_1011_);
return v_res_1014_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraLong(lean_object* v_symbols_1015_, uint8_t v_era_1016_){
_start:
{
lean_object* v_eraLong_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; 
v_eraLong_1017_ = lean_ctor_get(v_symbols_1015_, 8);
v___x_1018_ = l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex(v_era_1016_);
v___x_1019_ = lean_array_fget_borrowed(v_eraLong_1017_, v___x_1018_);
lean_dec(v___x_1018_);
lean_inc(v___x_1019_);
return v___x_1019_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraLong___boxed(lean_object* v_symbols_1020_, lean_object* v_era_1021_){
_start:
{
uint8_t v_era_boxed_1022_; lean_object* v_res_1023_; 
v_era_boxed_1022_ = lean_unbox(v_era_1021_);
v_res_1023_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatEraLong(v_symbols_1020_, v_era_boxed_1022_);
lean_dec_ref(v_symbols_1020_);
return v_res_1023_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraNarrow(lean_object* v_symbols_1024_, uint8_t v_era_1025_){
_start:
{
lean_object* v_eraNarrow_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; 
v_eraNarrow_1026_ = lean_ctor_get(v_symbols_1024_, 9);
v___x_1027_ = l___private_Std_Time_Format_Basic_0__Std_Time_eraIndex(v_era_1025_);
v___x_1028_ = lean_array_fget_borrowed(v_eraNarrow_1026_, v___x_1027_);
lean_dec(v___x_1027_);
lean_inc(v___x_1028_);
return v___x_1028_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatEraNarrow___boxed(lean_object* v_symbols_1029_, lean_object* v_era_1030_){
_start:
{
uint8_t v_era_boxed_1031_; lean_object* v_res_1032_; 
v_era_boxed_1031_ = lean_unbox(v_era_1030_);
v_res_1032_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatEraNarrow(v_symbols_1029_, v_era_boxed_1031_);
lean_dec_ref(v_symbols_1029_);
return v_res_1032_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber(lean_object* v_x_1037_){
_start:
{
lean_object* v_natZero_1038_; lean_object* v_intZero_1039_; uint8_t v_isNeg_1040_; lean_object* v_a_1041_; uint8_t v_isZero_1042_; lean_object* v_one_1043_; lean_object* v_n_1044_; uint8_t v_isZero_1045_; 
v_natZero_1038_ = lean_unsigned_to_nat(0u);
v_intZero_1039_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v_isNeg_1040_ = lean_int_dec_lt(v_x_1037_, v_intZero_1039_);
v_a_1041_ = lean_nat_abs(v_x_1037_);
v_isZero_1042_ = lean_nat_dec_eq(v_a_1041_, v_natZero_1038_);
v_one_1043_ = lean_unsigned_to_nat(1u);
v_n_1044_ = lean_nat_sub(v_a_1041_, v_one_1043_);
lean_dec(v_a_1041_);
v_isZero_1045_ = lean_nat_dec_eq(v_n_1044_, v_natZero_1038_);
if (v_isZero_1045_ == 1)
{
lean_object* v___x_1046_; 
lean_dec(v_n_1044_);
v___x_1046_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__0));
return v___x_1046_;
}
else
{
lean_object* v_n_1047_; uint8_t v_isZero_1048_; 
v_n_1047_ = lean_nat_sub(v_n_1044_, v_one_1043_);
lean_dec(v_n_1044_);
v_isZero_1048_ = lean_nat_dec_eq(v_n_1047_, v_natZero_1038_);
if (v_isZero_1048_ == 1)
{
lean_object* v___x_1049_; 
lean_dec(v_n_1047_);
v___x_1049_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__1));
return v___x_1049_;
}
else
{
lean_object* v_n_1050_; uint8_t v_isZero_1051_; 
v_n_1050_ = lean_nat_sub(v_n_1047_, v_one_1043_);
lean_dec(v_n_1047_);
v_isZero_1051_ = lean_nat_dec_eq(v_n_1050_, v_natZero_1038_);
if (v_isZero_1051_ == 1)
{
lean_object* v___x_1052_; 
lean_dec(v_n_1050_);
v___x_1052_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__2));
return v___x_1052_;
}
else
{
lean_object* v_n_1053_; uint8_t v_isZero_1054_; lean_object* v___x_1055_; 
v_n_1053_ = lean_nat_sub(v_n_1050_, v_one_1043_);
lean_dec(v_n_1050_);
v_isZero_1054_ = lean_nat_dec_eq(v_n_1053_, v_natZero_1038_);
lean_dec(v_n_1053_);
v___x_1055_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__3));
return v___x_1055_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___boxed(lean_object* v_x_1056_){
_start:
{
lean_object* v_res_1057_; 
v_res_1057_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber(v_x_1056_);
lean_dec(v_x_1056_);
return v_res_1057_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterShort(lean_object* v_symbols_1058_, lean_object* v_q_1059_){
_start:
{
lean_object* v_quarterShort_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; 
v_quarterShort_1060_ = lean_ctor_get(v_symbols_1058_, 10);
v___x_1061_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v___x_1062_ = lean_int_add(v_q_1059_, v___x_1061_);
v___x_1063_ = l_Int_toNat(v___x_1062_);
lean_dec(v___x_1062_);
v___x_1064_ = lean_array_fget_borrowed(v_quarterShort_1060_, v___x_1063_);
lean_dec(v___x_1063_);
lean_inc(v___x_1064_);
return v___x_1064_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterShort___boxed(lean_object* v_symbols_1065_, lean_object* v_q_1066_){
_start:
{
lean_object* v_res_1067_; 
v_res_1067_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterShort(v_symbols_1065_, v_q_1066_);
lean_dec(v_q_1066_);
lean_dec_ref(v_symbols_1065_);
return v_res_1067_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterLong(lean_object* v_symbols_1068_, lean_object* v_q_1069_){
_start:
{
lean_object* v_quarterLong_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; 
v_quarterLong_1070_ = lean_ctor_get(v_symbols_1068_, 11);
v___x_1071_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v___x_1072_ = lean_int_add(v_q_1069_, v___x_1071_);
v___x_1073_ = l_Int_toNat(v___x_1072_);
lean_dec(v___x_1072_);
v___x_1074_ = lean_array_fget_borrowed(v_quarterLong_1070_, v___x_1073_);
lean_dec(v___x_1073_);
lean_inc(v___x_1074_);
return v___x_1074_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterLong___boxed(lean_object* v_symbols_1075_, lean_object* v_q_1076_){
_start:
{
lean_object* v_res_1077_; 
v_res_1077_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterLong(v_symbols_1075_, v_q_1076_);
lean_dec(v_q_1076_);
lean_dec_ref(v_symbols_1075_);
return v_res_1077_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNarrow(lean_object* v_symbols_1078_, lean_object* v_q_1079_){
_start:
{
lean_object* v_quarterNarrow_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v_quarterNarrow_1080_ = lean_ctor_get(v_symbols_1078_, 12);
v___x_1081_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v___x_1082_ = lean_int_add(v_q_1079_, v___x_1081_);
v___x_1083_ = l_Int_toNat(v___x_1082_);
lean_dec(v___x_1082_);
v___x_1084_ = lean_array_fget_borrowed(v_quarterNarrow_1080_, v___x_1083_);
lean_dec(v___x_1083_);
lean_inc(v___x_1084_);
return v___x_1084_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNarrow___boxed(lean_object* v_symbols_1085_, lean_object* v_q_1086_){
_start:
{
lean_object* v_res_1087_; 
v_res_1087_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNarrow(v_symbols_1085_, v_q_1086_);
lean_dec(v_q_1086_);
lean_dec_ref(v_symbols_1085_);
return v_res_1087_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerShort(lean_object* v_symbols_1088_, uint8_t v_marker_1089_){
_start:
{
if (v_marker_1089_ == 0)
{
lean_object* v_amShort_1090_; 
v_amShort_1090_ = lean_ctor_get(v_symbols_1088_, 13);
lean_inc_ref(v_amShort_1090_);
return v_amShort_1090_;
}
else
{
lean_object* v_pmShort_1091_; 
v_pmShort_1091_ = lean_ctor_get(v_symbols_1088_, 14);
lean_inc_ref(v_pmShort_1091_);
return v_pmShort_1091_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerShort___boxed(lean_object* v_symbols_1092_, lean_object* v_marker_1093_){
_start:
{
uint8_t v_marker_boxed_1094_; lean_object* v_res_1095_; 
v_marker_boxed_1094_ = lean_unbox(v_marker_1093_);
v_res_1095_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerShort(v_symbols_1092_, v_marker_boxed_1094_);
lean_dec_ref(v_symbols_1092_);
return v_res_1095_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerLong(lean_object* v_symbols_1096_, uint8_t v_marker_1097_){
_start:
{
if (v_marker_1097_ == 0)
{
lean_object* v_amLong_1098_; 
v_amLong_1098_ = lean_ctor_get(v_symbols_1096_, 15);
lean_inc_ref(v_amLong_1098_);
return v_amLong_1098_;
}
else
{
lean_object* v_pmLong_1099_; 
v_pmLong_1099_ = lean_ctor_get(v_symbols_1096_, 16);
lean_inc_ref(v_pmLong_1099_);
return v_pmLong_1099_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerLong___boxed(lean_object* v_symbols_1100_, lean_object* v_marker_1101_){
_start:
{
uint8_t v_marker_boxed_1102_; lean_object* v_res_1103_; 
v_marker_boxed_1102_ = lean_unbox(v_marker_1101_);
v_res_1103_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerLong(v_symbols_1100_, v_marker_boxed_1102_);
lean_dec_ref(v_symbols_1100_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerNarrow(lean_object* v_symbols_1104_, uint8_t v_marker_1105_){
_start:
{
if (v_marker_1105_ == 0)
{
lean_object* v_amNarrow_1106_; 
v_amNarrow_1106_ = lean_ctor_get(v_symbols_1104_, 17);
lean_inc_ref(v_amNarrow_1106_);
return v_amNarrow_1106_;
}
else
{
lean_object* v_pmNarrow_1107_; 
v_pmNarrow_1107_ = lean_ctor_get(v_symbols_1104_, 18);
lean_inc_ref(v_pmNarrow_1107_);
return v_pmNarrow_1107_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerNarrow___boxed(lean_object* v_symbols_1108_, lean_object* v_marker_1109_){
_start:
{
uint8_t v_marker_boxed_1110_; lean_object* v_res_1111_; 
v_marker_boxed_1110_ = lean_unbox(v_marker_1109_);
v_res_1111_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerNarrow(v_symbols_1108_, v_marker_boxed_1110_);
lean_dec_ref(v_symbols_1108_);
return v_res_1111_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatDayPeriod(lean_object* v_dp_1112_, uint8_t v_period_1113_){
_start:
{
switch(v_period_1113_)
{
case 0:
{
lean_object* v_am_1114_; 
v_am_1114_ = lean_ctor_get(v_dp_1112_, 0);
lean_inc_ref(v_am_1114_);
return v_am_1114_;
}
case 1:
{
lean_object* v_pm_1115_; 
v_pm_1115_ = lean_ctor_get(v_dp_1112_, 1);
lean_inc_ref(v_pm_1115_);
return v_pm_1115_;
}
case 2:
{
lean_object* v_noon_1116_; 
v_noon_1116_ = lean_ctor_get(v_dp_1112_, 2);
lean_inc_ref(v_noon_1116_);
return v_noon_1116_;
}
default: 
{
lean_object* v_midnight_1117_; 
v_midnight_1117_ = lean_ctor_get(v_dp_1112_, 3);
lean_inc_ref(v_midnight_1117_);
return v_midnight_1117_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatDayPeriod___boxed(lean_object* v_dp_1118_, lean_object* v_period_1119_){
_start:
{
uint8_t v_period_boxed_1120_; lean_object* v_res_1121_; 
v_period_boxed_1120_ = lean_unbox(v_period_1119_);
v_res_1121_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatDayPeriod(v_dp_1118_, v_period_boxed_1120_);
lean_dec_ref(v_dp_1118_);
return v_res_1121_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__0(void){
_start:
{
lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; 
v___x_1122_ = lean_unsigned_to_nat(6u);
v___x_1123_ = lean_unsigned_to_nat(0u);
v___x_1124_ = lean_nat_mod(v___x_1123_, v___x_1122_);
return v___x_1124_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__1(void){
_start:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; 
v___x_1125_ = lean_unsigned_to_nat(6u);
v___x_1126_ = lean_unsigned_to_nat(1u);
v___x_1127_ = lean_nat_mod(v___x_1126_, v___x_1125_);
return v___x_1127_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__2(void){
_start:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; 
v___x_1128_ = lean_unsigned_to_nat(6u);
v___x_1129_ = lean_unsigned_to_nat(2u);
v___x_1130_ = lean_nat_mod(v___x_1129_, v___x_1128_);
return v___x_1130_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__3(void){
_start:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; 
v___x_1131_ = lean_unsigned_to_nat(6u);
v___x_1132_ = lean_unsigned_to_nat(3u);
v___x_1133_ = lean_nat_mod(v___x_1132_, v___x_1131_);
return v___x_1133_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__4(void){
_start:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1134_ = lean_unsigned_to_nat(6u);
v___x_1135_ = lean_unsigned_to_nat(4u);
v___x_1136_ = lean_nat_mod(v___x_1135_, v___x_1134_);
return v___x_1136_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__5(void){
_start:
{
lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; 
v___x_1137_ = lean_unsigned_to_nat(6u);
v___x_1138_ = lean_unsigned_to_nat(5u);
v___x_1139_ = lean_nat_mod(v___x_1138_, v___x_1137_);
return v___x_1139_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex(uint8_t v_x_1140_){
_start:
{
switch(v_x_1140_)
{
case 0:
{
lean_object* v___x_1141_; 
v___x_1141_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__0);
return v___x_1141_;
}
case 1:
{
lean_object* v___x_1142_; 
v___x_1142_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__1);
return v___x_1142_;
}
case 2:
{
lean_object* v___x_1143_; 
v___x_1143_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__2, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__2_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__2);
return v___x_1143_;
}
case 3:
{
lean_object* v___x_1144_; 
v___x_1144_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__3, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__3_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__3);
return v___x_1144_;
}
case 4:
{
lean_object* v___x_1145_; 
v___x_1145_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__4, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__4_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__4);
return v___x_1145_;
}
default: 
{
lean_object* v___x_1146_; 
v___x_1146_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__5, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__5_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__5);
return v___x_1146_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___boxed(lean_object* v_x_1147_){
_start:
{
uint8_t v_x_148__boxed_1148_; lean_object* v_res_1149_; 
v_x_148__boxed_1148_ = lean_unbox(v_x_1147_);
v_res_1149_ = l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex(v_x_148__boxed_1148_);
return v_res_1149_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatExtendedDayPeriod(lean_object* v_arr_1150_, uint8_t v_period_1151_){
_start:
{
lean_object* v___x_1152_; lean_object* v___x_1153_; 
v___x_1152_ = l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex(v_period_1151_);
v___x_1153_ = lean_array_fget_borrowed(v_arr_1150_, v___x_1152_);
lean_dec(v___x_1152_);
lean_inc(v___x_1153_);
return v___x_1153_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatExtendedDayPeriod___boxed(lean_object* v_arr_1154_, lean_object* v_period_1155_){
_start:
{
uint8_t v_period_boxed_1156_; lean_object* v_res_1157_; 
v_period_boxed_1156_ = lean_unbox(v_period_1155_);
v_res_1157_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatExtendedDayPeriod(v_arr_1154_, v_period_boxed_1156_);
lean_dec_ref(v_arr_1154_);
return v_res_1157_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_toSigned(lean_object* v_data_1159_){
_start:
{
lean_object* v___x_1160_; uint8_t v___x_1161_; 
v___x_1160_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1161_ = lean_int_dec_lt(v_data_1159_, v___x_1160_);
if (v___x_1161_ == 0)
{
lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; 
v___x_1162_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0));
v___x_1163_ = l_Int_repr(v_data_1159_);
v___x_1164_ = lean_string_append(v___x_1162_, v___x_1163_);
lean_dec_ref(v___x_1163_);
return v___x_1164_;
}
else
{
lean_object* v___x_1165_; 
v___x_1165_ = l_Int_repr(v_data_1159_);
return v___x_1165_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___boxed(lean_object* v_data_1166_){
_start:
{
lean_object* v_res_1167_; 
v_res_1167_ = l___private_Std_Time_Format_Basic_0__Std_Time_toSigned(v_data_1166_);
lean_dec(v_data_1166_);
return v_res_1167_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorIdx(uint8_t v_x_1168_){
_start:
{
switch(v_x_1168_)
{
case 0:
{
lean_object* v___x_1169_; 
v___x_1169_ = lean_unsigned_to_nat(0u);
return v___x_1169_;
}
case 1:
{
lean_object* v___x_1170_; 
v___x_1170_ = lean_unsigned_to_nat(1u);
return v___x_1170_;
}
default: 
{
lean_object* v___x_1171_; 
v___x_1171_ = lean_unsigned_to_nat(2u);
return v___x_1171_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorIdx___boxed(lean_object* v_x_1172_){
_start:
{
uint8_t v_x_boxed_1173_; lean_object* v_res_1174_; 
v_x_boxed_1173_ = lean_unbox(v_x_1172_);
v_res_1174_ = l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorIdx(v_x_boxed_1173_);
return v_res_1174_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorElim___redArg(lean_object* v_k_1175_){
_start:
{
lean_inc(v_k_1175_);
return v_k_1175_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorElim___redArg___boxed(lean_object* v_k_1176_){
_start:
{
lean_object* v_res_1177_; 
v_res_1177_ = l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorElim___redArg(v_k_1176_);
lean_dec(v_k_1176_);
return v_res_1177_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorElim(lean_object* v_motive_1178_, lean_object* v_ctorIdx_1179_, uint8_t v_t_1180_, lean_object* v_h_1181_, lean_object* v_k_1182_){
_start:
{
lean_inc(v_k_1182_);
return v_k_1182_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorElim___boxed(lean_object* v_motive_1183_, lean_object* v_ctorIdx_1184_, lean_object* v_t_1185_, lean_object* v_h_1186_, lean_object* v_k_1187_){
_start:
{
uint8_t v_t_boxed_1188_; lean_object* v_res_1189_; 
v_t_boxed_1188_ = lean_unbox(v_t_1185_);
v_res_1189_ = l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorElim(v_motive_1183_, v_ctorIdx_1184_, v_t_boxed_1188_, v_h_1186_, v_k_1187_);
lean_dec(v_k_1187_);
lean_dec(v_ctorIdx_1184_);
return v_res_1189_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_yes_elim___redArg(lean_object* v_yes_1190_){
_start:
{
lean_inc(v_yes_1190_);
return v_yes_1190_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_yes_elim___redArg___boxed(lean_object* v_yes_1191_){
_start:
{
lean_object* v_res_1192_; 
v_res_1192_ = l___private_Std_Time_Format_Basic_0__Std_Time_Reason_yes_elim___redArg(v_yes_1191_);
lean_dec(v_yes_1191_);
return v_res_1192_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_yes_elim(lean_object* v_motive_1193_, uint8_t v_t_1194_, lean_object* v_h_1195_, lean_object* v_yes_1196_){
_start:
{
lean_inc(v_yes_1196_);
return v_yes_1196_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_yes_elim___boxed(lean_object* v_motive_1197_, lean_object* v_t_1198_, lean_object* v_h_1199_, lean_object* v_yes_1200_){
_start:
{
uint8_t v_t_boxed_1201_; lean_object* v_res_1202_; 
v_t_boxed_1201_ = lean_unbox(v_t_1198_);
v_res_1202_ = l___private_Std_Time_Format_Basic_0__Std_Time_Reason_yes_elim(v_motive_1197_, v_t_boxed_1201_, v_h_1199_, v_yes_1200_);
lean_dec(v_yes_1200_);
return v_res_1202_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_no_elim___redArg(lean_object* v_no_1203_){
_start:
{
lean_inc(v_no_1203_);
return v_no_1203_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_no_elim___redArg___boxed(lean_object* v_no_1204_){
_start:
{
lean_object* v_res_1205_; 
v_res_1205_ = l___private_Std_Time_Format_Basic_0__Std_Time_Reason_no_elim___redArg(v_no_1204_);
lean_dec(v_no_1204_);
return v_res_1205_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_no_elim(lean_object* v_motive_1206_, uint8_t v_t_1207_, lean_object* v_h_1208_, lean_object* v_no_1209_){
_start:
{
lean_inc(v_no_1209_);
return v_no_1209_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_no_elim___boxed(lean_object* v_motive_1210_, lean_object* v_t_1211_, lean_object* v_h_1212_, lean_object* v_no_1213_){
_start:
{
uint8_t v_t_boxed_1214_; lean_object* v_res_1215_; 
v_t_boxed_1214_ = lean_unbox(v_t_1211_);
v_res_1215_ = l___private_Std_Time_Format_Basic_0__Std_Time_Reason_no_elim(v_motive_1210_, v_t_boxed_1214_, v_h_1212_, v_no_1213_);
lean_dec(v_no_1213_);
return v_res_1215_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_optional_elim___redArg(lean_object* v_optional_1216_){
_start:
{
lean_inc(v_optional_1216_);
return v_optional_1216_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_optional_elim___redArg___boxed(lean_object* v_optional_1217_){
_start:
{
lean_object* v_res_1218_; 
v_res_1218_ = l___private_Std_Time_Format_Basic_0__Std_Time_Reason_optional_elim___redArg(v_optional_1217_);
lean_dec(v_optional_1217_);
return v_res_1218_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_optional_elim(lean_object* v_motive_1219_, uint8_t v_t_1220_, lean_object* v_h_1221_, lean_object* v_optional_1222_){
_start:
{
lean_inc(v_optional_1222_);
return v_optional_1222_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_Reason_optional_elim___boxed(lean_object* v_motive_1223_, lean_object* v_t_1224_, lean_object* v_h_1225_, lean_object* v_optional_1226_){
_start:
{
uint8_t v_t_boxed_1227_; lean_object* v_res_1228_; 
v_t_boxed_1227_ = lean_unbox(v_t_1224_);
v_res_1228_ = l___private_Std_Time_Format_Basic_0__Std_Time_Reason_optional_elim(v_motive_1223_, v_t_boxed_1227_, v_h_1225_, v_optional_1226_);
lean_dec(v_optional_1226_);
return v_res_1228_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason_beq(uint8_t v_x_1229_, uint8_t v_y_1230_){
_start:
{
lean_object* v___x_1231_; lean_object* v___x_1232_; uint8_t v___x_1233_; 
v___x_1231_ = l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorIdx(v_x_1229_);
v___x_1232_ = l___private_Std_Time_Format_Basic_0__Std_Time_Reason_ctorIdx(v_y_1230_);
v___x_1233_ = lean_nat_dec_eq(v___x_1231_, v___x_1232_);
lean_dec(v___x_1232_);
lean_dec(v___x_1231_);
return v___x_1233_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason_beq___boxed(lean_object* v_x_1234_, lean_object* v_y_1235_){
_start:
{
uint8_t v_x_21__boxed_1236_; uint8_t v_y_22__boxed_1237_; uint8_t v_res_1238_; lean_object* v_r_1239_; 
v_x_21__boxed_1236_ = lean_unbox(v_x_1234_);
v_y_22__boxed_1237_ = lean_unbox(v_y_1235_);
v_res_1238_ = l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason_beq(v_x_21__boxed_1236_, v_y_22__boxed_1237_);
v_r_1239_ = lean_box(v_res_1238_);
return v_r_1239_;
}
}
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Std_Time_Format_Basic_0__Std_Time_toIsoString_spec__1(lean_object* v_a_1242_){
_start:
{
lean_object* v___x_1243_; 
v___x_1243_ = l_Rat_ofInt(v_a_1242_);
return v___x_1243_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1(void){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; 
v___x_1245_ = lean_unsigned_to_nat(1000000000u);
v___x_1246_ = lean_nat_to_int(v___x_1245_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(lean_object* v_offset_1247_, uint8_t v_withMinutes_1248_, uint8_t v_withSeconds_1249_, uint8_t v_colon_1250_, uint8_t v_padHour_1251_){
_start:
{
lean_object* v___y_1253_; uint32_t v___y_1254_; lean_object* v___y_1255_; lean_object* v___y_1256_; lean_object* v___y_1257_; lean_object* v___y_1264_; uint32_t v___y_1265_; lean_object* v___y_1266_; lean_object* v___y_1267_; lean_object* v___y_1271_; uint32_t v___y_1272_; lean_object* v___y_1273_; lean_object* v___y_1274_; uint8_t v___y_1275_; uint8_t v___y_1277_; lean_object* v___y_1278_; uint32_t v___y_1279_; lean_object* v___y_1280_; lean_object* v___y_1281_; uint8_t v___y_1289_; lean_object* v___y_1290_; uint32_t v___y_1291_; lean_object* v___y_1292_; lean_object* v___y_1293_; lean_object* v___y_1294_; uint8_t v___y_1301_; lean_object* v___y_1302_; uint32_t v___y_1303_; lean_object* v___y_1304_; lean_object* v___y_1305_; uint8_t v___y_1309_; lean_object* v___y_1310_; uint32_t v___y_1311_; lean_object* v___y_1312_; lean_object* v___y_1313_; uint8_t v___y_1314_; lean_object* v___y_1316_; lean_object* v___y_1317_; uint32_t v___y_1318_; lean_object* v___y_1319_; lean_object* v___y_1320_; lean_object* v_fst_1330_; lean_object* v_snd_1331_; lean_object* v___x_1342_; uint8_t v___x_1343_; 
v___x_1342_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1343_ = lean_int_dec_le(v___x_1342_, v_offset_1247_);
if (v___x_1343_ == 0)
{
lean_object* v___x_1344_; lean_object* v___x_1345_; 
v___x_1344_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1));
v___x_1345_ = lean_int_neg(v_offset_1247_);
lean_dec(v_offset_1247_);
v_fst_1330_ = v___x_1344_;
v_snd_1331_ = v___x_1345_;
goto v___jp_1329_;
}
else
{
lean_object* v___x_1346_; 
v___x_1346_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0));
v_fst_1330_ = v___x_1346_;
v_snd_1331_ = v_offset_1247_;
goto v___jp_1329_;
}
v___jp_1252_:
{
lean_object* v_second_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; 
v_second_1258_ = lean_ctor_get(v___y_1253_, 2);
lean_inc(v_second_1258_);
lean_dec_ref(v___y_1253_);
v___x_1259_ = lean_string_append(v___y_1255_, v___y_1257_);
v___x_1260_ = l_Int_repr(v_second_1258_);
lean_dec(v_second_1258_);
v___x_1261_ = l___private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii(v___y_1256_, v___y_1254_, v___x_1260_);
lean_dec_ref(v___x_1260_);
v___x_1262_ = lean_string_append(v___x_1259_, v___x_1261_);
lean_dec_ref(v___x_1261_);
return v___x_1262_;
}
v___jp_1263_:
{
if (v_colon_1250_ == 0)
{
lean_object* v___x_1268_; 
v___x_1268_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___y_1253_ = v___y_1264_;
v___y_1254_ = v___y_1265_;
v___y_1255_ = v___y_1266_;
v___y_1256_ = v___y_1267_;
v___y_1257_ = v___x_1268_;
goto v___jp_1252_;
}
else
{
lean_object* v___x_1269_; 
v___x_1269_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__0));
v___y_1253_ = v___y_1264_;
v___y_1254_ = v___y_1265_;
v___y_1255_ = v___y_1266_;
v___y_1256_ = v___y_1267_;
v___y_1257_ = v___x_1269_;
goto v___jp_1252_;
}
}
v___jp_1270_:
{
if (v___y_1275_ == 0)
{
lean_dec_ref(v___y_1271_);
return v___y_1273_;
}
else
{
v___y_1264_ = v___y_1271_;
v___y_1265_ = v___y_1272_;
v___y_1266_ = v___y_1273_;
v___y_1267_ = v___y_1274_;
goto v___jp_1263_;
}
}
v___jp_1276_:
{
uint8_t v___x_1282_; 
v___x_1282_ = l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason_beq(v_withSeconds_1249_, v___y_1277_);
if (v___x_1282_ == 0)
{
uint8_t v___x_1283_; uint8_t v___x_1284_; 
v___x_1283_ = 2;
v___x_1284_ = l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason_beq(v_withSeconds_1249_, v___x_1283_);
if (v___x_1284_ == 0)
{
v___y_1271_ = v___y_1278_;
v___y_1272_ = v___y_1279_;
v___y_1273_ = v___y_1281_;
v___y_1274_ = v___y_1280_;
v___y_1275_ = v___x_1284_;
goto v___jp_1270_;
}
else
{
lean_object* v_second_1285_; lean_object* v___x_1286_; uint8_t v___x_1287_; 
v_second_1285_ = lean_ctor_get(v___y_1278_, 2);
v___x_1286_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1287_ = lean_int_dec_eq(v_second_1285_, v___x_1286_);
if (v___x_1287_ == 0)
{
v___y_1271_ = v___y_1278_;
v___y_1272_ = v___y_1279_;
v___y_1273_ = v___y_1281_;
v___y_1274_ = v___y_1280_;
v___y_1275_ = v___x_1284_;
goto v___jp_1270_;
}
else
{
v___y_1271_ = v___y_1278_;
v___y_1272_ = v___y_1279_;
v___y_1273_ = v___y_1281_;
v___y_1274_ = v___y_1280_;
v___y_1275_ = v___x_1282_;
goto v___jp_1270_;
}
}
}
else
{
v___y_1264_ = v___y_1278_;
v___y_1265_ = v___y_1279_;
v___y_1266_ = v___y_1281_;
v___y_1267_ = v___y_1280_;
goto v___jp_1263_;
}
}
v___jp_1288_:
{
lean_object* v_minute_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; 
v_minute_1295_ = lean_ctor_get(v___y_1290_, 1);
v___x_1296_ = lean_string_append(v___y_1292_, v___y_1294_);
v___x_1297_ = l_Int_repr(v_minute_1295_);
v___x_1298_ = l___private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii(v___y_1293_, v___y_1291_, v___x_1297_);
lean_dec_ref(v___x_1297_);
v___x_1299_ = lean_string_append(v___x_1296_, v___x_1298_);
lean_dec_ref(v___x_1298_);
v___y_1277_ = v___y_1289_;
v___y_1278_ = v___y_1290_;
v___y_1279_ = v___y_1291_;
v___y_1280_ = v___y_1293_;
v___y_1281_ = v___x_1299_;
goto v___jp_1276_;
}
v___jp_1300_:
{
if (v_colon_1250_ == 0)
{
lean_object* v___x_1306_; 
v___x_1306_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___y_1289_ = v___y_1301_;
v___y_1290_ = v___y_1302_;
v___y_1291_ = v___y_1303_;
v___y_1292_ = v___y_1304_;
v___y_1293_ = v___y_1305_;
v___y_1294_ = v___x_1306_;
goto v___jp_1288_;
}
else
{
lean_object* v___x_1307_; 
v___x_1307_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__0));
v___y_1289_ = v___y_1301_;
v___y_1290_ = v___y_1302_;
v___y_1291_ = v___y_1303_;
v___y_1292_ = v___y_1304_;
v___y_1293_ = v___y_1305_;
v___y_1294_ = v___x_1307_;
goto v___jp_1288_;
}
}
v___jp_1308_:
{
if (v___y_1314_ == 0)
{
v___y_1277_ = v___y_1309_;
v___y_1278_ = v___y_1310_;
v___y_1279_ = v___y_1311_;
v___y_1280_ = v___y_1313_;
v___y_1281_ = v___y_1312_;
goto v___jp_1276_;
}
else
{
v___y_1301_ = v___y_1309_;
v___y_1302_ = v___y_1310_;
v___y_1303_ = v___y_1311_;
v___y_1304_ = v___y_1312_;
v___y_1305_ = v___y_1313_;
goto v___jp_1300_;
}
}
v___jp_1315_:
{
lean_object* v_data_1321_; uint8_t v___x_1322_; uint8_t v___x_1323_; 
lean_inc_ref(v___y_1316_);
v_data_1321_ = lean_string_append(v___y_1316_, v___y_1320_);
lean_dec_ref(v___y_1320_);
v___x_1322_ = 0;
v___x_1323_ = l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason_beq(v_withMinutes_1248_, v___x_1322_);
if (v___x_1323_ == 0)
{
uint8_t v___x_1324_; uint8_t v___x_1325_; 
v___x_1324_ = 2;
v___x_1325_ = l___private_Std_Time_Format_Basic_0__Std_Time_instBEqReason_beq(v_withMinutes_1248_, v___x_1324_);
if (v___x_1325_ == 0)
{
v___y_1309_ = v___x_1322_;
v___y_1310_ = v___y_1317_;
v___y_1311_ = v___y_1318_;
v___y_1312_ = v_data_1321_;
v___y_1313_ = v___y_1319_;
v___y_1314_ = v___x_1325_;
goto v___jp_1308_;
}
else
{
lean_object* v_minute_1326_; lean_object* v___x_1327_; uint8_t v___x_1328_; 
v_minute_1326_ = lean_ctor_get(v___y_1317_, 1);
v___x_1327_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1328_ = lean_int_dec_eq(v_minute_1326_, v___x_1327_);
if (v___x_1328_ == 0)
{
v___y_1309_ = v___x_1322_;
v___y_1310_ = v___y_1317_;
v___y_1311_ = v___y_1318_;
v___y_1312_ = v_data_1321_;
v___y_1313_ = v___y_1319_;
v___y_1314_ = v___x_1325_;
goto v___jp_1308_;
}
else
{
v___y_1309_ = v___x_1322_;
v___y_1310_ = v___y_1317_;
v___y_1311_ = v___y_1318_;
v___y_1312_ = v_data_1321_;
v___y_1313_ = v___y_1319_;
v___y_1314_ = v___x_1323_;
goto v___jp_1308_;
}
}
}
else
{
v___y_1301_ = v___x_1322_;
v___y_1302_ = v___y_1317_;
v___y_1303_ = v___y_1318_;
v___y_1304_ = v_data_1321_;
v___y_1305_ = v___y_1319_;
goto v___jp_1300_;
}
}
v___jp_1329_:
{
lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v_time_1334_; lean_object* v___x_1335_; uint32_t v___x_1336_; 
v___x_1332_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1);
v___x_1333_ = lean_int_mul(v_snd_1331_, v___x_1332_);
lean_dec(v_snd_1331_);
v_time_1334_ = l_Std_Time_PlainTime_ofNanoseconds(v___x_1333_);
lean_dec(v___x_1333_);
v___x_1335_ = lean_unsigned_to_nat(2u);
v___x_1336_ = 48;
if (v_padHour_1251_ == 0)
{
lean_object* v_hour_1337_; lean_object* v___x_1338_; 
v_hour_1337_ = lean_ctor_get(v_time_1334_, 0);
lean_inc(v_hour_1337_);
v___x_1338_ = l_Int_repr(v_hour_1337_);
lean_dec(v_hour_1337_);
v___y_1316_ = v_fst_1330_;
v___y_1317_ = v_time_1334_;
v___y_1318_ = v___x_1336_;
v___y_1319_ = v___x_1335_;
v___y_1320_ = v___x_1338_;
goto v___jp_1315_;
}
else
{
lean_object* v_hour_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; 
v_hour_1339_ = lean_ctor_get(v_time_1334_, 0);
lean_inc(v_hour_1339_);
v___x_1340_ = l_Int_repr(v_hour_1339_);
lean_dec(v_hour_1339_);
v___x_1341_ = l___private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii(v___x_1335_, v___x_1336_, v___x_1340_);
lean_dec_ref(v___x_1340_);
v___y_1316_ = v_fst_1330_;
v___y_1317_ = v_time_1334_;
v___y_1318_ = v___x_1336_;
v___y_1319_ = v___x_1335_;
v___y_1320_ = v___x_1341_;
goto v___jp_1315_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___boxed(lean_object* v_offset_1347_, lean_object* v_withMinutes_1348_, lean_object* v_withSeconds_1349_, lean_object* v_colon_1350_, lean_object* v_padHour_1351_){
_start:
{
uint8_t v_withMinutes_boxed_1352_; uint8_t v_withSeconds_boxed_1353_; uint8_t v_colon_boxed_1354_; uint8_t v_padHour_boxed_1355_; lean_object* v_res_1356_; 
v_withMinutes_boxed_1352_ = lean_unbox(v_withMinutes_1348_);
v_withSeconds_boxed_1353_ = lean_unbox(v_withSeconds_1349_);
v_colon_boxed_1354_ = lean_unbox(v_colon_1350_);
v_padHour_boxed_1355_ = lean_unbox(v_padHour_1351_);
v_res_1356_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_offset_1347_, v_withMinutes_boxed_1352_, v_withSeconds_boxed_1353_, v_colon_boxed_1354_, v_padHour_boxed_1355_);
return v_res_1356_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Nat_cast___at___00__private_Std_Time_Format_Basic_0__Std_Time_toIsoString_spec__0_spec__0(lean_object* v_a_1357_){
_start:
{
lean_object* v___x_1358_; 
v___x_1358_ = lean_nat_to_int(v_a_1357_);
return v___x_1358_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Time_Format_Basic_0__Std_Time_toIsoString_spec__0(lean_object* v_a_1359_){
_start:
{
lean_object* v___x_1360_; lean_object* v___x_1361_; 
v___x_1360_ = lean_nat_to_int(v_a_1359_);
v___x_1361_ = l_Rat_ofInt(v___x_1360_);
return v___x_1361_;
}
}
LEAN_EXPORT uint8_t l_Std_Time_classifyDayPeriod___lam__0(lean_object* v_minute_1362_, lean_object* v_second_1363_, lean_object* v_00___1364_){
_start:
{
lean_object* v___x_1365_; uint8_t v___x_1366_; 
v___x_1365_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1366_ = lean_int_dec_eq(v_minute_1362_, v___x_1365_);
if (v___x_1366_ == 0)
{
return v___x_1366_;
}
else
{
uint8_t v___x_1367_; 
v___x_1367_ = lean_int_dec_eq(v_second_1363_, v___x_1365_);
return v___x_1367_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_classifyDayPeriod___lam__0___boxed(lean_object* v_minute_1368_, lean_object* v_second_1369_, lean_object* v_00___1370_){
_start:
{
uint8_t v_res_1371_; lean_object* v_r_1372_; 
v_res_1371_ = l_Std_Time_classifyDayPeriod___lam__0(v_minute_1368_, v_second_1369_, v_00___1370_);
lean_dec(v_second_1369_);
lean_dec(v_minute_1368_);
v_r_1372_ = lean_box(v_res_1371_);
return v_r_1372_;
}
}
static lean_object* _init_l_Std_Time_classifyDayPeriod___closed__0(void){
_start:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; 
v___x_1373_ = lean_unsigned_to_nat(12u);
v___x_1374_ = lean_nat_to_int(v___x_1373_);
return v___x_1374_;
}
}
LEAN_EXPORT uint8_t l_Std_Time_classifyDayPeriod(lean_object* v_hour_1375_, lean_object* v_minute_1376_, lean_object* v_second_1377_){
_start:
{
lean_object* v___y_1379_; lean_object* v___x_1389_; uint8_t v___x_1390_; 
v___x_1389_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1390_ = lean_int_dec_eq(v_hour_1375_, v___x_1389_);
if (v___x_1390_ == 0)
{
goto v___jp_1383_;
}
else
{
lean_object* v___x_1391_; uint8_t v___x_1392_; 
v___x_1391_ = lean_box(0);
v___x_1392_ = l_Std_Time_classifyDayPeriod___lam__0(v_minute_1376_, v_second_1377_, v___x_1391_);
if (v___x_1392_ == 0)
{
goto v___jp_1383_;
}
else
{
uint8_t v___x_1393_; 
v___x_1393_ = 3;
return v___x_1393_;
}
}
v___jp_1378_:
{
uint8_t v___x_1380_; 
v___x_1380_ = lean_int_dec_lt(v_hour_1375_, v___y_1379_);
if (v___x_1380_ == 0)
{
uint8_t v___x_1381_; 
v___x_1381_ = 1;
return v___x_1381_;
}
else
{
uint8_t v___x_1382_; 
v___x_1382_ = 0;
return v___x_1382_;
}
}
v___jp_1383_:
{
lean_object* v___x_1384_; uint8_t v___x_1385_; 
v___x_1384_ = lean_obj_once(&l_Std_Time_classifyDayPeriod___closed__0, &l_Std_Time_classifyDayPeriod___closed__0_once, _init_l_Std_Time_classifyDayPeriod___closed__0);
v___x_1385_ = lean_int_dec_eq(v_hour_1375_, v___x_1384_);
if (v___x_1385_ == 0)
{
v___y_1379_ = v___x_1384_;
goto v___jp_1378_;
}
else
{
lean_object* v___x_1386_; uint8_t v___x_1387_; 
v___x_1386_ = lean_box(0);
v___x_1387_ = l_Std_Time_classifyDayPeriod___lam__0(v_minute_1376_, v_second_1377_, v___x_1386_);
if (v___x_1387_ == 0)
{
v___y_1379_ = v___x_1384_;
goto v___jp_1378_;
}
else
{
uint8_t v___x_1388_; 
v___x_1388_ = 2;
return v___x_1388_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_classifyDayPeriod___boxed(lean_object* v_hour_1394_, lean_object* v_minute_1395_, lean_object* v_second_1396_){
_start:
{
uint8_t v_res_1397_; lean_object* v_r_1398_; 
v_res_1397_ = l_Std_Time_classifyDayPeriod(v_hour_1394_, v_minute_1395_, v_second_1396_);
lean_dec(v_second_1396_);
lean_dec(v_minute_1395_);
lean_dec(v_hour_1394_);
v_r_1398_ = lean_box(v_res_1397_);
return v_r_1398_;
}
}
static lean_object* _init_l_Std_Time_classifyExtendedDayPeriod___closed__0(void){
_start:
{
lean_object* v___x_1399_; lean_object* v___x_1400_; 
v___x_1399_ = lean_unsigned_to_nat(6u);
v___x_1400_ = lean_nat_to_int(v___x_1399_);
return v___x_1400_;
}
}
static lean_object* _init_l_Std_Time_classifyExtendedDayPeriod___closed__1(void){
_start:
{
lean_object* v___x_1401_; lean_object* v___x_1402_; 
v___x_1401_ = lean_unsigned_to_nat(18u);
v___x_1402_ = lean_nat_to_int(v___x_1401_);
return v___x_1402_;
}
}
static lean_object* _init_l_Std_Time_classifyExtendedDayPeriod___closed__2(void){
_start:
{
lean_object* v___x_1403_; lean_object* v___x_1404_; 
v___x_1403_ = lean_unsigned_to_nat(21u);
v___x_1404_ = lean_nat_to_int(v___x_1403_);
return v___x_1404_;
}
}
LEAN_EXPORT uint8_t l_Std_Time_classifyExtendedDayPeriod(lean_object* v_hour_1405_, lean_object* v_minute_1406_, lean_object* v_second_1407_){
_start:
{
lean_object* v___y_1409_; lean_object* v___x_1428_; uint8_t v___x_1429_; 
v___x_1428_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1429_ = lean_int_dec_eq(v_hour_1405_, v___x_1428_);
if (v___x_1429_ == 0)
{
goto v___jp_1422_;
}
else
{
lean_object* v___x_1430_; uint8_t v___x_1431_; 
v___x_1430_ = lean_box(0);
v___x_1431_ = l_Std_Time_classifyDayPeriod___lam__0(v_minute_1406_, v_second_1407_, v___x_1430_);
if (v___x_1431_ == 0)
{
goto v___jp_1422_;
}
else
{
uint8_t v___x_1432_; 
v___x_1432_ = 0;
return v___x_1432_;
}
}
v___jp_1408_:
{
lean_object* v___x_1410_; uint8_t v___x_1411_; 
v___x_1410_ = lean_obj_once(&l_Std_Time_classifyExtendedDayPeriod___closed__0, &l_Std_Time_classifyExtendedDayPeriod___closed__0_once, _init_l_Std_Time_classifyExtendedDayPeriod___closed__0);
v___x_1411_ = lean_int_dec_lt(v_hour_1405_, v___x_1410_);
if (v___x_1411_ == 0)
{
uint8_t v___x_1412_; 
v___x_1412_ = lean_int_dec_lt(v_hour_1405_, v___y_1409_);
if (v___x_1412_ == 0)
{
lean_object* v___x_1413_; uint8_t v___x_1414_; 
v___x_1413_ = lean_obj_once(&l_Std_Time_classifyExtendedDayPeriod___closed__1, &l_Std_Time_classifyExtendedDayPeriod___closed__1_once, _init_l_Std_Time_classifyExtendedDayPeriod___closed__1);
v___x_1414_ = lean_int_dec_lt(v_hour_1405_, v___x_1413_);
if (v___x_1414_ == 0)
{
lean_object* v___x_1415_; uint8_t v___x_1416_; 
v___x_1415_ = lean_obj_once(&l_Std_Time_classifyExtendedDayPeriod___closed__2, &l_Std_Time_classifyExtendedDayPeriod___closed__2_once, _init_l_Std_Time_classifyExtendedDayPeriod___closed__2);
v___x_1416_ = lean_int_dec_lt(v_hour_1405_, v___x_1415_);
if (v___x_1416_ == 0)
{
uint8_t v___x_1417_; 
v___x_1417_ = 1;
return v___x_1417_;
}
else
{
uint8_t v___x_1418_; 
v___x_1418_ = 5;
return v___x_1418_;
}
}
else
{
uint8_t v___x_1419_; 
v___x_1419_ = 4;
return v___x_1419_;
}
}
else
{
uint8_t v___x_1420_; 
v___x_1420_ = 2;
return v___x_1420_;
}
}
else
{
uint8_t v___x_1421_; 
v___x_1421_ = 1;
return v___x_1421_;
}
}
v___jp_1422_:
{
lean_object* v___x_1423_; uint8_t v___x_1424_; 
v___x_1423_ = lean_obj_once(&l_Std_Time_classifyDayPeriod___closed__0, &l_Std_Time_classifyDayPeriod___closed__0_once, _init_l_Std_Time_classifyDayPeriod___closed__0);
v___x_1424_ = lean_int_dec_eq(v_hour_1405_, v___x_1423_);
if (v___x_1424_ == 0)
{
v___y_1409_ = v___x_1423_;
goto v___jp_1408_;
}
else
{
lean_object* v___x_1425_; uint8_t v___x_1426_; 
v___x_1425_ = lean_box(0);
v___x_1426_ = l_Std_Time_classifyDayPeriod___lam__0(v_minute_1406_, v_second_1407_, v___x_1425_);
if (v___x_1426_ == 0)
{
v___y_1409_ = v___x_1423_;
goto v___jp_1408_;
}
else
{
uint8_t v___x_1427_; 
v___x_1427_ = 3;
return v___x_1427_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_classifyExtendedDayPeriod___boxed(lean_object* v_hour_1433_, lean_object* v_minute_1434_, lean_object* v_second_1435_){
_start:
{
uint8_t v_res_1436_; lean_object* v_r_1437_; 
v_res_1436_ = l_Std_Time_classifyExtendedDayPeriod(v_hour_1433_, v_minute_1434_, v_second_1435_);
lean_dec(v_second_1435_);
lean_dec(v_minute_1434_);
lean_dec(v_hour_1433_);
v_r_1437_ = lean_box(v_res_1436_);
return v_r_1437_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0(void){
_start:
{
lean_object* v___x_1438_; lean_object* v___x_1439_; 
v___x_1438_ = lean_unsigned_to_nat(100u);
v___x_1439_ = lean_nat_to_int(v___x_1438_);
return v___x_1439_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1(void){
_start:
{
lean_object* v___x_1440_; lean_object* v___x_1441_; 
v___x_1440_ = lean_unsigned_to_nat(7u);
v___x_1441_ = lean_nat_to_int(v___x_1440_);
return v___x_1441_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWith(lean_object* v_dateformat_1445_, lean_object* v_modifier_1446_, lean_object* v_data_1447_){
_start:
{
switch(lean_obj_tag(v_modifier_1446_))
{
case 0:
{
uint8_t v_presentation_1448_; 
v_presentation_1448_ = lean_ctor_get_uint8(v_modifier_1446_, 0);
lean_dec_ref_known(v_modifier_1446_, 0);
switch(v_presentation_1448_)
{
case 1:
{
lean_object* v_symbols_1449_; uint8_t v___x_1450_; lean_object* v___x_1451_; 
v_symbols_1449_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1450_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1451_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatEraLong(v_symbols_1449_, v___x_1450_);
return v___x_1451_;
}
case 2:
{
lean_object* v_symbols_1452_; uint8_t v___x_1453_; lean_object* v___x_1454_; 
v_symbols_1452_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1453_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1454_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatEraNarrow(v_symbols_1452_, v___x_1453_);
return v___x_1454_;
}
default: 
{
lean_object* v_symbols_1455_; uint8_t v___x_1456_; lean_object* v___x_1457_; 
v_symbols_1455_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1456_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1457_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatEraShort(v_symbols_1455_, v___x_1456_);
return v___x_1457_;
}
}
}
case 1:
{
lean_object* v_presentation_1458_; 
v_presentation_1458_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1458_);
lean_dec_ref_known(v_modifier_1446_, 1);
switch(lean_obj_tag(v_presentation_1458_))
{
case 0:
{
lean_object* v___x_1459_; uint8_t v___x_1460_; lean_object* v___x_1461_; 
v___x_1459_ = lean_unsigned_to_nat(0u);
v___x_1460_ = 0;
v___x_1461_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v___x_1459_, v_data_1447_, v___x_1460_);
return v___x_1461_;
}
case 1:
{
lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; uint8_t v___x_1465_; lean_object* v___x_1466_; 
v___x_1462_ = lean_unsigned_to_nat(2u);
v___x_1463_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0);
v___x_1464_ = lean_int_emod(v_data_1447_, v___x_1463_);
lean_dec(v_data_1447_);
v___x_1465_ = 0;
v___x_1466_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v___x_1462_, v___x_1464_, v___x_1465_);
return v___x_1466_;
}
case 2:
{
lean_object* v___x_1467_; uint8_t v___x_1468_; lean_object* v___x_1469_; 
v___x_1467_ = lean_unsigned_to_nat(4u);
v___x_1468_ = 0;
v___x_1469_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v___x_1467_, v_data_1447_, v___x_1468_);
return v___x_1469_;
}
default: 
{
lean_object* v_num_1470_; uint8_t v___x_1471_; lean_object* v___x_1472_; 
v_num_1470_ = lean_ctor_get(v_presentation_1458_, 0);
lean_inc(v_num_1470_);
lean_dec_ref_known(v_presentation_1458_, 1);
v___x_1471_ = 0;
v___x_1472_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_num_1470_, v_data_1447_, v___x_1471_);
lean_dec(v_num_1470_);
return v___x_1472_;
}
}
}
case 2:
{
lean_object* v_presentation_1473_; lean_object* v___x_1474_; lean_object* v___y_1476_; lean_object* v___x_1490_; uint8_t v___x_1491_; 
v_presentation_1473_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1473_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1474_ = lean_unsigned_to_nat(0u);
v___x_1490_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1491_ = lean_int_dec_le(v_data_1447_, v___x_1490_);
if (v___x_1491_ == 0)
{
v___y_1476_ = v_data_1447_;
goto v___jp_1475_;
}
else
{
lean_object* v___x_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; 
v___x_1492_ = lean_int_neg(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1493_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_1494_ = lean_int_add(v___x_1492_, v___x_1493_);
lean_dec(v___x_1492_);
v___y_1476_ = v___x_1494_;
goto v___jp_1475_;
}
v___jp_1475_:
{
switch(lean_obj_tag(v_presentation_1473_))
{
case 0:
{
uint8_t v___x_1477_; lean_object* v___x_1478_; 
v___x_1477_ = 0;
v___x_1478_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v___x_1474_, v___y_1476_, v___x_1477_);
return v___x_1478_;
}
case 1:
{
lean_object* v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; uint8_t v___x_1482_; lean_object* v___x_1483_; 
v___x_1479_ = lean_unsigned_to_nat(2u);
v___x_1480_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0);
v___x_1481_ = lean_int_emod(v___y_1476_, v___x_1480_);
lean_dec(v___y_1476_);
v___x_1482_ = 0;
v___x_1483_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v___x_1479_, v___x_1481_, v___x_1482_);
return v___x_1483_;
}
case 2:
{
lean_object* v___x_1484_; uint8_t v___x_1485_; lean_object* v___x_1486_; 
v___x_1484_ = lean_unsigned_to_nat(4u);
v___x_1485_ = 0;
v___x_1486_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v___x_1484_, v___y_1476_, v___x_1485_);
return v___x_1486_;
}
default: 
{
lean_object* v_num_1487_; uint8_t v___x_1488_; lean_object* v___x_1489_; 
v_num_1487_ = lean_ctor_get(v_presentation_1473_, 0);
lean_inc(v_num_1487_);
lean_dec_ref_known(v_presentation_1473_, 1);
v___x_1488_ = 0;
v___x_1489_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_num_1487_, v___y_1476_, v___x_1488_);
lean_dec(v_num_1487_);
return v___x_1489_;
}
}
}
}
case 3:
{
lean_object* v_presentation_1495_; lean_object* v_snd_1496_; uint8_t v___x_1497_; lean_object* v___x_1498_; 
v_presentation_1495_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1495_);
lean_dec_ref_known(v_modifier_1446_, 1);
v_snd_1496_ = lean_ctor_get(v_data_1447_, 1);
lean_inc(v_snd_1496_);
lean_dec(v_data_1447_);
v___x_1497_ = 0;
v___x_1498_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1495_, v_snd_1496_, v___x_1497_);
lean_dec(v_presentation_1495_);
return v___x_1498_;
}
case 4:
{
lean_object* v_presentation_1499_; 
v_presentation_1499_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc_ref(v_presentation_1499_);
lean_dec_ref_known(v_modifier_1446_, 1);
if (lean_obj_tag(v_presentation_1499_) == 0)
{
lean_object* v_val_1500_; uint8_t v___x_1501_; lean_object* v___x_1502_; 
v_val_1500_ = lean_ctor_get(v_presentation_1499_, 0);
lean_inc(v_val_1500_);
lean_dec_ref_known(v_presentation_1499_, 1);
v___x_1501_ = 0;
v___x_1502_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_val_1500_, v_data_1447_, v___x_1501_);
lean_dec(v_val_1500_);
return v___x_1502_;
}
else
{
lean_object* v_val_1503_; uint8_t v___x_1504_; 
v_val_1503_ = lean_ctor_get(v_presentation_1499_, 0);
lean_inc(v_val_1503_);
lean_dec_ref_known(v_presentation_1499_, 1);
v___x_1504_ = lean_unbox(v_val_1503_);
lean_dec(v_val_1503_);
switch(v___x_1504_)
{
case 1:
{
lean_object* v_symbols_1505_; lean_object* v___x_1506_; 
v_symbols_1505_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1506_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong(v_symbols_1505_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1506_;
}
case 2:
{
lean_object* v_symbols_1507_; lean_object* v___x_1508_; 
v_symbols_1507_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1508_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthNarrow(v_symbols_1507_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1508_;
}
default: 
{
lean_object* v_symbols_1509_; lean_object* v___x_1510_; 
v_symbols_1509_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1510_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthShort(v_symbols_1509_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1510_;
}
}
}
}
case 5:
{
lean_object* v_presentation_1511_; 
v_presentation_1511_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc_ref(v_presentation_1511_);
lean_dec_ref_known(v_modifier_1446_, 1);
if (lean_obj_tag(v_presentation_1511_) == 0)
{
lean_object* v_val_1512_; uint8_t v___x_1513_; lean_object* v___x_1514_; 
v_val_1512_ = lean_ctor_get(v_presentation_1511_, 0);
lean_inc(v_val_1512_);
lean_dec_ref_known(v_presentation_1511_, 1);
v___x_1513_ = 0;
v___x_1514_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_val_1512_, v_data_1447_, v___x_1513_);
lean_dec(v_val_1512_);
return v___x_1514_;
}
else
{
lean_object* v_val_1515_; uint8_t v___x_1516_; 
v_val_1515_ = lean_ctor_get(v_presentation_1511_, 0);
lean_inc(v_val_1515_);
lean_dec_ref_known(v_presentation_1511_, 1);
v___x_1516_ = lean_unbox(v_val_1515_);
lean_dec(v_val_1515_);
switch(v___x_1516_)
{
case 1:
{
lean_object* v_symbols_1517_; lean_object* v___x_1518_; 
v_symbols_1517_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1518_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong(v_symbols_1517_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1518_;
}
case 2:
{
lean_object* v_symbols_1519_; lean_object* v___x_1520_; 
v_symbols_1519_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1520_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthNarrow(v_symbols_1519_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1520_;
}
default: 
{
lean_object* v_symbols_1521_; lean_object* v___x_1522_; 
v_symbols_1521_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1522_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthShort(v_symbols_1521_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1522_;
}
}
}
}
case 6:
{
lean_object* v_presentation_1523_; uint8_t v___x_1524_; lean_object* v___x_1525_; 
v_presentation_1523_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1523_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1524_ = 0;
v___x_1525_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1523_, v_data_1447_, v___x_1524_);
lean_dec(v_presentation_1523_);
return v___x_1525_;
}
case 7:
{
lean_object* v_presentation_1526_; 
v_presentation_1526_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc_ref(v_presentation_1526_);
lean_dec_ref_known(v_modifier_1446_, 1);
if (lean_obj_tag(v_presentation_1526_) == 0)
{
lean_object* v_val_1527_; uint8_t v___x_1528_; lean_object* v___x_1529_; 
v_val_1527_ = lean_ctor_get(v_presentation_1526_, 0);
lean_inc(v_val_1527_);
lean_dec_ref_known(v_presentation_1526_, 1);
v___x_1528_ = 0;
v___x_1529_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_val_1527_, v_data_1447_, v___x_1528_);
lean_dec(v_val_1527_);
return v___x_1529_;
}
else
{
lean_object* v_val_1530_; uint8_t v___x_1531_; 
v_val_1530_ = lean_ctor_get(v_presentation_1526_, 0);
lean_inc(v_val_1530_);
lean_dec_ref_known(v_presentation_1526_, 1);
v___x_1531_ = lean_unbox(v_val_1530_);
lean_dec(v_val_1530_);
switch(v___x_1531_)
{
case 0:
{
lean_object* v_symbols_1532_; lean_object* v___x_1533_; 
v_symbols_1532_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1533_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterShort(v_symbols_1532_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1533_;
}
case 1:
{
lean_object* v_symbols_1534_; lean_object* v___x_1535_; 
v_symbols_1534_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1535_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterLong(v_symbols_1534_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1535_;
}
case 2:
{
lean_object* v_symbols_1536_; lean_object* v___x_1537_; 
v_symbols_1536_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1537_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNarrow(v_symbols_1536_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1537_;
}
default: 
{
lean_object* v___x_1538_; 
v___x_1538_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber(v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1538_;
}
}
}
}
case 8:
{
lean_object* v_presentation_1539_; 
v_presentation_1539_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc_ref(v_presentation_1539_);
lean_dec_ref_known(v_modifier_1446_, 1);
if (lean_obj_tag(v_presentation_1539_) == 0)
{
lean_object* v_val_1540_; uint8_t v___x_1541_; lean_object* v___x_1542_; 
v_val_1540_ = lean_ctor_get(v_presentation_1539_, 0);
lean_inc(v_val_1540_);
lean_dec_ref_known(v_presentation_1539_, 1);
v___x_1541_ = 0;
v___x_1542_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_val_1540_, v_data_1447_, v___x_1541_);
lean_dec(v_val_1540_);
return v___x_1542_;
}
else
{
lean_object* v_val_1543_; uint8_t v___x_1544_; 
v_val_1543_ = lean_ctor_get(v_presentation_1539_, 0);
lean_inc(v_val_1543_);
lean_dec_ref_known(v_presentation_1539_, 1);
v___x_1544_ = lean_unbox(v_val_1543_);
lean_dec(v_val_1543_);
switch(v___x_1544_)
{
case 0:
{
lean_object* v_symbols_1545_; lean_object* v___x_1546_; 
v_symbols_1545_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1546_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterShort(v_symbols_1545_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1546_;
}
case 1:
{
lean_object* v_symbols_1547_; lean_object* v___x_1548_; 
v_symbols_1547_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1548_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterLong(v_symbols_1547_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1548_;
}
case 2:
{
lean_object* v_symbols_1549_; lean_object* v___x_1550_; 
v_symbols_1549_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1550_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNarrow(v_symbols_1549_, v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1550_;
}
default: 
{
lean_object* v___x_1551_; 
v___x_1551_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber(v_data_1447_);
lean_dec(v_data_1447_);
return v___x_1551_;
}
}
}
}
case 9:
{
lean_object* v_presentation_1552_; lean_object* v___x_1553_; lean_object* v___y_1555_; lean_object* v___x_1569_; uint8_t v___x_1570_; 
v_presentation_1552_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1552_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1553_ = lean_unsigned_to_nat(0u);
v___x_1569_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1570_ = lean_int_dec_le(v_data_1447_, v___x_1569_);
if (v___x_1570_ == 0)
{
v___y_1555_ = v_data_1447_;
goto v___jp_1554_;
}
else
{
lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; 
v___x_1571_ = lean_int_neg(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1572_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_1573_ = lean_int_add(v___x_1571_, v___x_1572_);
lean_dec(v___x_1571_);
v___y_1555_ = v___x_1573_;
goto v___jp_1554_;
}
v___jp_1554_:
{
switch(lean_obj_tag(v_presentation_1552_))
{
case 0:
{
uint8_t v___x_1556_; lean_object* v___x_1557_; 
v___x_1556_ = 0;
v___x_1557_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v___x_1553_, v___y_1555_, v___x_1556_);
return v___x_1557_;
}
case 1:
{
lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; uint8_t v___x_1561_; lean_object* v___x_1562_; 
v___x_1558_ = lean_unsigned_to_nat(2u);
v___x_1559_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0);
v___x_1560_ = lean_int_emod(v___y_1555_, v___x_1559_);
lean_dec(v___y_1555_);
v___x_1561_ = 0;
v___x_1562_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v___x_1558_, v___x_1560_, v___x_1561_);
return v___x_1562_;
}
case 2:
{
lean_object* v___x_1563_; uint8_t v___x_1564_; lean_object* v___x_1565_; 
v___x_1563_ = lean_unsigned_to_nat(4u);
v___x_1564_ = 0;
v___x_1565_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v___x_1563_, v___y_1555_, v___x_1564_);
return v___x_1565_;
}
default: 
{
lean_object* v_num_1566_; uint8_t v___x_1567_; lean_object* v___x_1568_; 
v_num_1566_ = lean_ctor_get(v_presentation_1552_, 0);
lean_inc(v_num_1566_);
lean_dec_ref_known(v_presentation_1552_, 1);
v___x_1567_ = 0;
v___x_1568_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_num_1566_, v___y_1555_, v___x_1567_);
lean_dec(v_num_1566_);
return v___x_1568_;
}
}
}
}
case 10:
{
lean_object* v_presentation_1574_; uint8_t v___x_1575_; lean_object* v___x_1576_; 
v_presentation_1574_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1574_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1575_ = 0;
v___x_1576_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1574_, v_data_1447_, v___x_1575_);
lean_dec(v_presentation_1574_);
return v___x_1576_;
}
case 11:
{
lean_object* v_presentation_1577_; uint8_t v___x_1578_; lean_object* v___x_1579_; 
v_presentation_1577_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1577_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1578_ = 0;
v___x_1579_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1577_, v_data_1447_, v___x_1578_);
lean_dec(v_presentation_1577_);
return v___x_1579_;
}
case 12:
{
uint8_t v_presentation_1580_; 
v_presentation_1580_ = lean_ctor_get_uint8(v_modifier_1446_, 0);
lean_dec_ref_known(v_modifier_1446_, 0);
switch(v_presentation_1580_)
{
case 0:
{
lean_object* v_symbols_1581_; uint8_t v___x_1582_; lean_object* v___x_1583_; 
v_symbols_1581_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1582_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1583_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayShort(v_symbols_1581_, v___x_1582_);
return v___x_1583_;
}
case 1:
{
lean_object* v_symbols_1584_; uint8_t v___x_1585_; lean_object* v___x_1586_; 
v_symbols_1584_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1585_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1586_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayLong(v_symbols_1584_, v___x_1585_);
return v___x_1586_;
}
case 2:
{
lean_object* v_symbols_1587_; uint8_t v___x_1588_; lean_object* v___x_1589_; 
v_symbols_1587_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1588_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1589_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayNarrow(v_symbols_1587_, v___x_1588_);
return v___x_1589_;
}
default: 
{
lean_object* v_symbols_1590_; uint8_t v___x_1591_; lean_object* v___x_1592_; 
v_symbols_1590_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1591_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1592_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayTwoLetter(v_symbols_1590_, v___x_1591_);
return v___x_1592_;
}
}
}
case 13:
{
lean_object* v_presentation_1593_; 
v_presentation_1593_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc_ref(v_presentation_1593_);
lean_dec_ref_known(v_modifier_1446_, 1);
if (lean_obj_tag(v_presentation_1593_) == 0)
{
lean_object* v_val_1594_; uint8_t v_firstDayOfWeek_1595_; lean_object* v_firstOrd_1596_; uint8_t v___x_1597_; lean_object* v_dayOrd_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; uint8_t v___x_1605_; lean_object* v___x_1606_; 
v_val_1594_ = lean_ctor_get(v_presentation_1593_, 0);
lean_inc(v_val_1594_);
lean_dec_ref_known(v_presentation_1593_, 1);
v_firstDayOfWeek_1595_ = lean_ctor_get_uint8(v_dateformat_1445_, sizeof(void*)*2);
v_firstOrd_1596_ = l_Std_Time_Weekday_toOrdinal(v_firstDayOfWeek_1595_);
v___x_1597_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v_dayOrd_1598_ = l_Std_Time_Weekday_toOrdinal(v___x_1597_);
v___x_1599_ = lean_int_sub(v_dayOrd_1598_, v_firstOrd_1596_);
lean_dec(v_firstOrd_1596_);
lean_dec(v_dayOrd_1598_);
v___x_1600_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1);
v___x_1601_ = lean_int_add(v___x_1599_, v___x_1600_);
lean_dec(v___x_1599_);
v___x_1602_ = lean_int_emod(v___x_1601_, v___x_1600_);
lean_dec(v___x_1601_);
v___x_1603_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_1604_ = lean_int_add(v___x_1602_, v___x_1603_);
lean_dec(v___x_1602_);
v___x_1605_ = 0;
v___x_1606_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_val_1594_, v___x_1604_, v___x_1605_);
lean_dec(v_val_1594_);
return v___x_1606_;
}
else
{
lean_object* v_val_1607_; uint8_t v___x_1608_; 
v_val_1607_ = lean_ctor_get(v_presentation_1593_, 0);
lean_inc(v_val_1607_);
lean_dec_ref_known(v_presentation_1593_, 1);
v___x_1608_ = lean_unbox(v_val_1607_);
lean_dec(v_val_1607_);
switch(v___x_1608_)
{
case 0:
{
lean_object* v_symbols_1609_; uint8_t v___x_1610_; lean_object* v___x_1611_; 
v_symbols_1609_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1610_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1611_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayShort(v_symbols_1609_, v___x_1610_);
return v___x_1611_;
}
case 1:
{
lean_object* v_symbols_1612_; uint8_t v___x_1613_; lean_object* v___x_1614_; 
v_symbols_1612_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1613_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1614_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayLong(v_symbols_1612_, v___x_1613_);
return v___x_1614_;
}
case 2:
{
lean_object* v_symbols_1615_; uint8_t v___x_1616_; lean_object* v___x_1617_; 
v_symbols_1615_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1616_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1617_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayNarrow(v_symbols_1615_, v___x_1616_);
return v___x_1617_;
}
default: 
{
lean_object* v_symbols_1618_; uint8_t v___x_1619_; lean_object* v___x_1620_; 
v_symbols_1618_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1619_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1620_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayTwoLetter(v_symbols_1618_, v___x_1619_);
return v___x_1620_;
}
}
}
}
case 14:
{
lean_object* v_presentation_1621_; 
v_presentation_1621_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc_ref(v_presentation_1621_);
lean_dec_ref_known(v_modifier_1446_, 1);
if (lean_obj_tag(v_presentation_1621_) == 0)
{
lean_object* v_val_1622_; uint8_t v_firstDayOfWeek_1623_; lean_object* v_firstOrd_1624_; uint8_t v___x_1625_; lean_object* v_dayOrd_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; uint8_t v___x_1633_; lean_object* v___x_1634_; 
v_val_1622_ = lean_ctor_get(v_presentation_1621_, 0);
lean_inc(v_val_1622_);
lean_dec_ref_known(v_presentation_1621_, 1);
v_firstDayOfWeek_1623_ = lean_ctor_get_uint8(v_dateformat_1445_, sizeof(void*)*2);
v_firstOrd_1624_ = l_Std_Time_Weekday_toOrdinal(v_firstDayOfWeek_1623_);
v___x_1625_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v_dayOrd_1626_ = l_Std_Time_Weekday_toOrdinal(v___x_1625_);
v___x_1627_ = lean_int_sub(v_dayOrd_1626_, v_firstOrd_1624_);
lean_dec(v_firstOrd_1624_);
lean_dec(v_dayOrd_1626_);
v___x_1628_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1);
v___x_1629_ = lean_int_add(v___x_1627_, v___x_1628_);
lean_dec(v___x_1627_);
v___x_1630_ = lean_int_emod(v___x_1629_, v___x_1628_);
lean_dec(v___x_1629_);
v___x_1631_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_1632_ = lean_int_add(v___x_1630_, v___x_1631_);
lean_dec(v___x_1630_);
v___x_1633_ = 0;
v___x_1634_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_val_1622_, v___x_1632_, v___x_1633_);
lean_dec(v_val_1622_);
return v___x_1634_;
}
else
{
lean_object* v_val_1635_; uint8_t v___x_1636_; 
v_val_1635_ = lean_ctor_get(v_presentation_1621_, 0);
lean_inc(v_val_1635_);
lean_dec_ref_known(v_presentation_1621_, 1);
v___x_1636_ = lean_unbox(v_val_1635_);
lean_dec(v_val_1635_);
switch(v___x_1636_)
{
case 0:
{
lean_object* v_symbols_1637_; uint8_t v___x_1638_; lean_object* v___x_1639_; 
v_symbols_1637_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1638_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1639_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayShort(v_symbols_1637_, v___x_1638_);
return v___x_1639_;
}
case 1:
{
lean_object* v_symbols_1640_; uint8_t v___x_1641_; lean_object* v___x_1642_; 
v_symbols_1640_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1641_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1642_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayLong(v_symbols_1640_, v___x_1641_);
return v___x_1642_;
}
case 2:
{
lean_object* v_symbols_1643_; uint8_t v___x_1644_; lean_object* v___x_1645_; 
v_symbols_1643_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1644_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1645_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayNarrow(v_symbols_1643_, v___x_1644_);
return v___x_1645_;
}
default: 
{
lean_object* v_symbols_1646_; uint8_t v___x_1647_; lean_object* v___x_1648_; 
v_symbols_1646_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1647_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1648_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWeekdayTwoLetter(v_symbols_1646_, v___x_1647_);
return v___x_1648_;
}
}
}
}
case 15:
{
lean_object* v_presentation_1649_; uint8_t v___x_1650_; lean_object* v___x_1651_; 
v_presentation_1649_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1649_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1650_ = 0;
v___x_1651_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1649_, v_data_1447_, v___x_1650_);
lean_dec(v_presentation_1649_);
return v___x_1651_;
}
case 16:
{
uint8_t v_presentation_1652_; 
v_presentation_1652_ = lean_ctor_get_uint8(v_modifier_1446_, 0);
lean_dec_ref_known(v_modifier_1446_, 0);
if (v_presentation_1652_ == 2)
{
lean_object* v_symbols_1653_; uint8_t v___x_1654_; lean_object* v___x_1655_; 
v_symbols_1653_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1654_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1655_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerNarrow(v_symbols_1653_, v___x_1654_);
return v___x_1655_;
}
else
{
lean_object* v_symbols_1656_; uint8_t v___x_1657_; lean_object* v___x_1658_; 
v_symbols_1656_ = lean_ctor_get(v_dateformat_1445_, 1);
v___x_1657_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1658_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatMarkerShort(v_symbols_1656_, v___x_1657_);
return v___x_1658_;
}
}
case 17:
{
uint8_t v_presentation_1659_; 
v_presentation_1659_ = lean_ctor_get_uint8(v_modifier_1446_, 0);
lean_dec_ref_known(v_modifier_1446_, 0);
switch(v_presentation_1659_)
{
case 1:
{
lean_object* v_symbols_1660_; lean_object* v_dayPeriodLong_1661_; uint8_t v___x_1662_; lean_object* v___x_1663_; 
v_symbols_1660_ = lean_ctor_get(v_dateformat_1445_, 1);
v_dayPeriodLong_1661_ = lean_ctor_get(v_symbols_1660_, 20);
v___x_1662_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1663_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatDayPeriod(v_dayPeriodLong_1661_, v___x_1662_);
return v___x_1663_;
}
case 2:
{
lean_object* v_symbols_1664_; lean_object* v_dayPeriodNarrow_1665_; uint8_t v___x_1666_; lean_object* v___x_1667_; 
v_symbols_1664_ = lean_ctor_get(v_dateformat_1445_, 1);
v_dayPeriodNarrow_1665_ = lean_ctor_get(v_symbols_1664_, 21);
v___x_1666_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1667_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatDayPeriod(v_dayPeriodNarrow_1665_, v___x_1666_);
return v___x_1667_;
}
default: 
{
lean_object* v_symbols_1668_; lean_object* v_dayPeriodShort_1669_; uint8_t v___x_1670_; lean_object* v___x_1671_; 
v_symbols_1668_ = lean_ctor_get(v_dateformat_1445_, 1);
v_dayPeriodShort_1669_ = lean_ctor_get(v_symbols_1668_, 19);
v___x_1670_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1671_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatDayPeriod(v_dayPeriodShort_1669_, v___x_1670_);
return v___x_1671_;
}
}
}
case 18:
{
uint8_t v_presentation_1672_; 
v_presentation_1672_ = lean_ctor_get_uint8(v_modifier_1446_, 0);
lean_dec_ref_known(v_modifier_1446_, 0);
switch(v_presentation_1672_)
{
case 1:
{
lean_object* v_symbols_1673_; lean_object* v_extendedDayPeriodLong_1674_; uint8_t v___x_1675_; lean_object* v___x_1676_; 
v_symbols_1673_ = lean_ctor_get(v_dateformat_1445_, 1);
v_extendedDayPeriodLong_1674_ = lean_ctor_get(v_symbols_1673_, 23);
v___x_1675_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1676_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatExtendedDayPeriod(v_extendedDayPeriodLong_1674_, v___x_1675_);
return v___x_1676_;
}
case 2:
{
lean_object* v_symbols_1677_; lean_object* v_extendedDayPeriodNarrow_1678_; uint8_t v___x_1679_; lean_object* v___x_1680_; 
v_symbols_1677_ = lean_ctor_get(v_dateformat_1445_, 1);
v_extendedDayPeriodNarrow_1678_ = lean_ctor_get(v_symbols_1677_, 24);
v___x_1679_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1680_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatExtendedDayPeriod(v_extendedDayPeriodNarrow_1678_, v___x_1679_);
return v___x_1680_;
}
default: 
{
lean_object* v_symbols_1681_; lean_object* v_extendedDayPeriodShort_1682_; uint8_t v___x_1683_; lean_object* v___x_1684_; 
v_symbols_1681_ = lean_ctor_get(v_dateformat_1445_, 1);
v_extendedDayPeriodShort_1682_ = lean_ctor_get(v_symbols_1681_, 22);
v___x_1683_ = lean_unbox(v_data_1447_);
lean_dec(v_data_1447_);
v___x_1684_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatExtendedDayPeriod(v_extendedDayPeriodShort_1682_, v___x_1683_);
return v___x_1684_;
}
}
}
case 19:
{
lean_object* v_presentation_1685_; uint8_t v___x_1686_; lean_object* v___x_1687_; 
v_presentation_1685_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1685_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1686_ = 0;
v___x_1687_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1685_, v_data_1447_, v___x_1686_);
lean_dec(v_presentation_1685_);
return v___x_1687_;
}
case 20:
{
lean_object* v_presentation_1688_; uint8_t v___x_1689_; lean_object* v___x_1690_; 
v_presentation_1688_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1688_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1689_ = 0;
v___x_1690_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1688_, v_data_1447_, v___x_1689_);
lean_dec(v_presentation_1688_);
return v___x_1690_;
}
case 21:
{
lean_object* v_presentation_1691_; uint8_t v___x_1692_; lean_object* v___x_1693_; 
v_presentation_1691_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1691_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1692_ = 0;
v___x_1693_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1691_, v_data_1447_, v___x_1692_);
lean_dec(v_presentation_1691_);
return v___x_1693_;
}
case 22:
{
lean_object* v_presentation_1694_; uint8_t v___x_1695_; lean_object* v___x_1696_; 
v_presentation_1694_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1694_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1695_ = 0;
v___x_1696_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1694_, v_data_1447_, v___x_1695_);
lean_dec(v_presentation_1694_);
return v___x_1696_;
}
case 23:
{
lean_object* v_presentation_1697_; uint8_t v___x_1698_; lean_object* v___x_1699_; 
v_presentation_1697_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1697_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1698_ = 0;
v___x_1699_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1697_, v_data_1447_, v___x_1698_);
lean_dec(v_presentation_1697_);
return v___x_1699_;
}
case 24:
{
lean_object* v_presentation_1700_; uint8_t v___x_1701_; lean_object* v___x_1702_; 
v_presentation_1700_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1700_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1701_ = 0;
v___x_1702_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1700_, v_data_1447_, v___x_1701_);
lean_dec(v_presentation_1700_);
return v___x_1702_;
}
case 25:
{
lean_object* v_presentation_1703_; 
v_presentation_1703_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1703_);
lean_dec_ref_known(v_modifier_1446_, 1);
if (lean_obj_tag(v_presentation_1703_) == 0)
{
lean_object* v___x_1704_; uint8_t v___x_1705_; lean_object* v___x_1706_; 
v___x_1704_ = lean_unsigned_to_nat(9u);
v___x_1705_ = 0;
v___x_1706_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v___x_1704_, v_data_1447_, v___x_1705_);
return v___x_1706_;
}
else
{
lean_object* v_digits_1707_; lean_object* v___x_1708_; uint32_t v___x_1709_; lean_object* v___x_1710_; lean_object* v_s_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; 
v_digits_1707_ = lean_ctor_get(v_presentation_1703_, 0);
lean_inc(v_digits_1707_);
lean_dec_ref_known(v_presentation_1703_, 1);
v___x_1708_ = lean_unsigned_to_nat(9u);
v___x_1709_ = 48;
v___x_1710_ = l_Int_repr(v_data_1447_);
lean_dec(v_data_1447_);
v_s_1711_ = l___private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii(v___x_1708_, v___x_1709_, v___x_1710_);
lean_dec_ref(v___x_1710_);
v___x_1712_ = lean_unsigned_to_nat(0u);
v___x_1713_ = lean_string_utf8_byte_size(v_s_1711_);
lean_inc_ref(v_s_1711_);
v___x_1714_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1714_, 0, v_s_1711_);
lean_ctor_set(v___x_1714_, 1, v___x_1712_);
lean_ctor_set(v___x_1714_, 2, v___x_1713_);
v___x_1715_ = l_String_Slice_Pos_nextn(v___x_1714_, v___x_1712_, v_digits_1707_);
lean_dec_ref_known(v___x_1714_, 3);
v___x_1716_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1716_, 0, v_s_1711_);
lean_ctor_set(v___x_1716_, 1, v___x_1712_);
lean_ctor_set(v___x_1716_, 2, v___x_1715_);
v___x_1717_ = l_String_Slice_toString(v___x_1716_);
lean_dec_ref_known(v___x_1716_, 3);
return v___x_1717_;
}
}
case 26:
{
lean_object* v_presentation_1718_; uint8_t v___x_1719_; lean_object* v___x_1720_; 
v_presentation_1718_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1718_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1719_ = 0;
v___x_1720_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1718_, v_data_1447_, v___x_1719_);
lean_dec(v_presentation_1718_);
return v___x_1720_;
}
case 27:
{
lean_object* v_presentation_1721_; uint8_t v___x_1722_; lean_object* v___x_1723_; 
v_presentation_1721_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1721_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1722_ = 0;
v___x_1723_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1721_, v_data_1447_, v___x_1722_);
lean_dec(v_presentation_1721_);
return v___x_1723_;
}
case 28:
{
lean_object* v_presentation_1724_; uint8_t v___x_1725_; lean_object* v___x_1726_; 
v_presentation_1724_ = lean_ctor_get(v_modifier_1446_, 0);
lean_inc(v_presentation_1724_);
lean_dec_ref_known(v_modifier_1446_, 1);
v___x_1725_ = 0;
v___x_1726_ = l___private_Std_Time_Format_Basic_0__Std_Time_pad(v_presentation_1724_, v_data_1447_, v___x_1725_);
lean_dec(v_presentation_1724_);
return v___x_1726_;
}
case 29:
{
uint8_t v_presentation_1727_; 
v_presentation_1727_ = lean_ctor_get_uint8(v_modifier_1446_, 0);
lean_dec_ref_known(v_modifier_1446_, 0);
if (v_presentation_1727_ == 0)
{
lean_object* v___x_1728_; 
lean_dec(v_data_1447_);
v___x_1728_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__2));
return v___x_1728_;
}
else
{
return v_data_1447_;
}
}
case 32:
{
uint8_t v_presentation_1729_; 
v_presentation_1729_ = lean_ctor_get_uint8(v_modifier_1446_, 0);
lean_dec_ref_known(v_modifier_1446_, 0);
if (v_presentation_1729_ == 0)
{
lean_object* v_fst_1731_; lean_object* v_snd_1732_; lean_object* v___x_1755_; uint8_t v___x_1756_; 
v___x_1755_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1756_ = lean_int_dec_eq(v_data_1447_, v___x_1755_);
if (v___x_1756_ == 0)
{
uint8_t v___x_1757_; 
v___x_1757_ = lean_int_dec_le(v___x_1755_, v_data_1447_);
if (v___x_1757_ == 0)
{
lean_object* v___x_1758_; lean_object* v___x_1759_; 
v___x_1758_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1));
v___x_1759_ = lean_int_neg(v_data_1447_);
lean_dec(v_data_1447_);
v_fst_1731_ = v___x_1758_;
v_snd_1732_ = v___x_1759_;
goto v___jp_1730_;
}
else
{
lean_object* v___x_1760_; 
v___x_1760_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0));
v_fst_1731_ = v___x_1760_;
v_snd_1732_ = v_data_1447_;
goto v___jp_1730_;
}
}
else
{
lean_object* v___x_1761_; 
lean_dec(v_data_1447_);
v___x_1761_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
return v___x_1761_;
}
v___jp_1730_:
{
lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v_t_1735_; lean_object* v_hour_1736_; lean_object* v_minute_1737_; lean_object* v___x_1738_; uint8_t v___x_1739_; 
v___x_1733_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1);
v___x_1734_ = lean_int_mul(v_snd_1732_, v___x_1733_);
lean_dec(v_snd_1732_);
v_t_1735_ = l_Std_Time_PlainTime_ofNanoseconds(v___x_1734_);
lean_dec(v___x_1734_);
v_hour_1736_ = lean_ctor_get(v_t_1735_, 0);
lean_inc(v_hour_1736_);
v_minute_1737_ = lean_ctor_get(v_t_1735_, 1);
lean_inc(v_minute_1737_);
lean_dec_ref(v_t_1735_);
v___x_1738_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1739_ = lean_int_dec_eq(v_minute_1737_, v___x_1738_);
if (v___x_1739_ == 0)
{
lean_object* v___x_1740_; uint32_t v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; 
v___x_1740_ = lean_unsigned_to_nat(2u);
v___x_1741_ = 48;
v___x_1742_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_1743_ = lean_string_append(v___x_1742_, v_fst_1731_);
v___x_1744_ = l_Int_repr(v_hour_1736_);
lean_dec(v_hour_1736_);
v___x_1745_ = lean_string_append(v___x_1743_, v___x_1744_);
lean_dec_ref(v___x_1744_);
v___x_1746_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__0));
v___x_1747_ = lean_string_append(v___x_1745_, v___x_1746_);
v___x_1748_ = l_Int_repr(v_minute_1737_);
lean_dec(v_minute_1737_);
v___x_1749_ = l___private_Std_Time_Format_Basic_0__Std_Time_leftPadAscii(v___x_1740_, v___x_1741_, v___x_1748_);
lean_dec_ref(v___x_1748_);
v___x_1750_ = lean_string_append(v___x_1747_, v___x_1749_);
lean_dec_ref(v___x_1749_);
return v___x_1750_;
}
else
{
lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; 
lean_dec(v_minute_1737_);
v___x_1751_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_1752_ = lean_string_append(v___x_1751_, v_fst_1731_);
v___x_1753_ = l_Int_repr(v_hour_1736_);
lean_dec(v_hour_1736_);
v___x_1754_ = lean_string_append(v___x_1752_, v___x_1753_);
lean_dec_ref(v___x_1753_);
return v___x_1754_;
}
}
}
else
{
lean_object* v___x_1762_; uint8_t v___x_1763_; 
v___x_1762_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1763_ = lean_int_dec_eq(v_data_1447_, v___x_1762_);
if (v___x_1763_ == 0)
{
uint8_t v___x_1764_; lean_object* v___x_1765_; uint8_t v___x_1766_; uint8_t v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; 
v___x_1764_ = 1;
v___x_1765_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_1766_ = 0;
v___x_1767_ = 1;
v___x_1768_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1766_, v___x_1767_, v___x_1764_, v___x_1764_);
v___x_1769_ = lean_string_append(v___x_1765_, v___x_1768_);
lean_dec_ref(v___x_1768_);
return v___x_1769_;
}
else
{
lean_object* v___x_1770_; 
lean_dec(v_data_1447_);
v___x_1770_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
return v___x_1770_;
}
}
}
case 33:
{
uint8_t v_presentation_1771_; lean_object* v___x_1772_; uint8_t v___x_1773_; 
v_presentation_1771_ = lean_ctor_get_uint8(v_modifier_1446_, 0);
lean_dec_ref_known(v_modifier_1446_, 0);
v___x_1772_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1773_ = lean_int_dec_eq(v_data_1447_, v___x_1772_);
if (v___x_1773_ == 0)
{
uint8_t v___x_1774_; 
v___x_1774_ = 1;
switch(v_presentation_1771_)
{
case 0:
{
uint8_t v___x_1775_; uint8_t v___x_1776_; lean_object* v___x_1777_; 
v___x_1775_ = 2;
v___x_1776_ = 1;
v___x_1777_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1775_, v___x_1776_, v___x_1773_, v___x_1774_);
return v___x_1777_;
}
case 1:
{
uint8_t v___x_1778_; uint8_t v___x_1779_; lean_object* v___x_1780_; 
v___x_1778_ = 0;
v___x_1779_ = 1;
v___x_1780_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1778_, v___x_1779_, v___x_1773_, v___x_1774_);
return v___x_1780_;
}
case 2:
{
uint8_t v___x_1781_; uint8_t v___x_1782_; lean_object* v___x_1783_; 
v___x_1781_ = 0;
v___x_1782_ = 1;
v___x_1783_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1781_, v___x_1782_, v___x_1774_, v___x_1774_);
return v___x_1783_;
}
case 3:
{
uint8_t v___x_1784_; uint8_t v___x_1785_; lean_object* v___x_1786_; 
v___x_1784_ = 0;
v___x_1785_ = 2;
v___x_1786_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1784_, v___x_1785_, v___x_1773_, v___x_1774_);
return v___x_1786_;
}
default: 
{
uint8_t v___x_1787_; uint8_t v___x_1788_; lean_object* v___x_1789_; 
v___x_1787_ = 0;
v___x_1788_ = 2;
v___x_1789_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1787_, v___x_1788_, v___x_1774_, v___x_1774_);
return v___x_1789_;
}
}
}
else
{
lean_object* v___x_1790_; 
lean_dec(v_data_1447_);
v___x_1790_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__4));
return v___x_1790_;
}
}
case 34:
{
uint8_t v_presentation_1791_; 
v_presentation_1791_ = lean_ctor_get_uint8(v_modifier_1446_, 0);
lean_dec_ref_known(v_modifier_1446_, 0);
switch(v_presentation_1791_)
{
case 0:
{
uint8_t v___x_1792_; uint8_t v___x_1793_; uint8_t v___x_1794_; uint8_t v___x_1795_; lean_object* v___x_1796_; 
v___x_1792_ = 2;
v___x_1793_ = 1;
v___x_1794_ = 0;
v___x_1795_ = 1;
v___x_1796_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1792_, v___x_1793_, v___x_1794_, v___x_1795_);
return v___x_1796_;
}
case 1:
{
uint8_t v___x_1797_; uint8_t v___x_1798_; uint8_t v___x_1799_; uint8_t v___x_1800_; lean_object* v___x_1801_; 
v___x_1797_ = 0;
v___x_1798_ = 1;
v___x_1799_ = 0;
v___x_1800_ = 1;
v___x_1801_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1797_, v___x_1798_, v___x_1799_, v___x_1800_);
return v___x_1801_;
}
case 2:
{
uint8_t v___x_1802_; uint8_t v___x_1803_; uint8_t v___x_1804_; lean_object* v___x_1805_; 
v___x_1802_ = 0;
v___x_1803_ = 1;
v___x_1804_ = 1;
v___x_1805_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1802_, v___x_1803_, v___x_1804_, v___x_1804_);
return v___x_1805_;
}
case 3:
{
uint8_t v___x_1806_; uint8_t v___x_1807_; uint8_t v___x_1808_; uint8_t v___x_1809_; lean_object* v___x_1810_; 
v___x_1806_ = 0;
v___x_1807_ = 2;
v___x_1808_ = 0;
v___x_1809_ = 1;
v___x_1810_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1806_, v___x_1807_, v___x_1808_, v___x_1809_);
return v___x_1810_;
}
default: 
{
uint8_t v___x_1811_; uint8_t v___x_1812_; uint8_t v___x_1813_; lean_object* v___x_1814_; 
v___x_1811_ = 0;
v___x_1812_ = 2;
v___x_1813_ = 1;
v___x_1814_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1811_, v___x_1812_, v___x_1813_, v___x_1813_);
return v___x_1814_;
}
}
}
case 35:
{
uint8_t v_presentation_1815_; 
v_presentation_1815_ = lean_ctor_get_uint8(v_modifier_1446_, 0);
lean_dec_ref_known(v_modifier_1446_, 0);
switch(v_presentation_1815_)
{
case 0:
{
uint8_t v___x_1816_; uint8_t v___x_1817_; uint8_t v___x_1818_; uint8_t v___x_1819_; lean_object* v___x_1820_; 
v___x_1816_ = 0;
v___x_1817_ = 2;
v___x_1818_ = 0;
v___x_1819_ = 1;
v___x_1820_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1816_, v___x_1817_, v___x_1818_, v___x_1819_);
return v___x_1820_;
}
case 1:
{
lean_object* v___x_1821_; uint8_t v___x_1822_; 
v___x_1821_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1822_ = lean_int_dec_eq(v_data_1447_, v___x_1821_);
if (v___x_1822_ == 0)
{
lean_object* v___x_1823_; uint8_t v___x_1824_; uint8_t v___x_1825_; uint8_t v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; 
v___x_1823_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_1824_ = 0;
v___x_1825_ = 1;
v___x_1826_ = 1;
v___x_1827_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1824_, v___x_1825_, v___x_1826_, v___x_1826_);
v___x_1828_ = lean_string_append(v___x_1823_, v___x_1827_);
lean_dec_ref(v___x_1827_);
return v___x_1828_;
}
else
{
lean_object* v___x_1829_; 
lean_dec(v_data_1447_);
v___x_1829_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
return v___x_1829_;
}
}
default: 
{
lean_object* v___x_1830_; uint8_t v___x_1831_; 
v___x_1830_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1831_ = lean_int_dec_eq(v_data_1447_, v___x_1830_);
if (v___x_1831_ == 0)
{
uint8_t v___x_1832_; uint8_t v___x_1833_; uint8_t v___x_1834_; lean_object* v___x_1835_; 
v___x_1832_ = 1;
v___x_1833_ = 0;
v___x_1834_ = 2;
v___x_1835_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_data_1447_, v___x_1833_, v___x_1834_, v___x_1832_, v___x_1832_);
return v___x_1835_;
}
else
{
lean_object* v___x_1836_; 
lean_dec(v_data_1447_);
v___x_1836_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__4));
return v___x_1836_;
}
}
}
}
default: 
{
lean_dec_ref(v_modifier_1446_);
return v_data_1447_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___boxed(lean_object* v_dateformat_1837_, lean_object* v_modifier_1838_, lean_object* v_data_1839_){
_start:
{
lean_object* v_res_1840_; 
v_res_1840_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWith(v_dateformat_1837_, v_modifier_1838_, v_data_1839_);
lean_dec_ref(v_dateformat_1837_);
return v_res_1840_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0(void){
_start:
{
lean_object* v___x_1841_; lean_object* v___x_1842_; 
v___x_1841_ = lean_unsigned_to_nat(400u);
v___x_1842_ = lean_nat_to_int(v___x_1841_);
return v___x_1842_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1(void){
_start:
{
lean_object* v___x_1843_; lean_object* v___x_1844_; 
v___x_1843_ = lean_unsigned_to_nat(4u);
v___x_1844_ = lean_nat_to_int(v___x_1843_);
return v___x_1844_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2(void){
_start:
{
lean_object* v___x_1845_; lean_object* v___x_1846_; 
v___x_1845_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1));
v___x_1846_ = lean_string_utf8_byte_size(v___x_1845_);
return v___x_1846_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3(void){
_start:
{
lean_object* v___x_1847_; lean_object* v___x_1848_; 
v___x_1847_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0));
v___x_1848_ = lean_string_utf8_byte_size(v___x_1847_);
return v___x_1848_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier(lean_object* v_modifier_1849_, lean_object* v_dateformat_1850_, lean_object* v_date_1851_){
_start:
{
lean_object* v_month_1853_; lean_object* v_day_1854_; uint8_t v___y_1855_; uint8_t v___y_1856_; lean_object* v_month_1862_; lean_object* v_day_1863_; uint8_t v___y_1864_; lean_object* v___y_1865_; lean_object* v___y_1866_; uint8_t v_firstDayOfWeek_1870_; lean_object* v_minimalDaysInFirstWeek_1871_; lean_object* v_date_1872_; lean_object* v_timezone_1873_; uint8_t v___y_1892_; 
v_firstDayOfWeek_1870_ = lean_ctor_get_uint8(v_dateformat_1850_, sizeof(void*)*2);
v_minimalDaysInFirstWeek_1871_ = lean_ctor_get(v_dateformat_1850_, 0);
v_date_1872_ = lean_ctor_get(v_date_1851_, 0);
v_timezone_1873_ = lean_ctor_get(v_date_1851_, 3);
switch(lean_obj_tag(v_modifier_1849_))
{
case 0:
{
lean_object* v___x_1905_; lean_object* v_date_1906_; lean_object* v_year_1907_; uint8_t v___x_1908_; lean_object* v___x_1909_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1905_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_date_1906_ = lean_ctor_get(v___x_1905_, 0);
lean_inc_ref(v_date_1906_);
lean_dec(v___x_1905_);
v_year_1907_ = lean_ctor_get(v_date_1906_, 0);
lean_inc(v_year_1907_);
lean_dec_ref(v_date_1906_);
v___x_1908_ = l_Std_Time_Year_Offset_era(v_year_1907_);
lean_dec(v_year_1907_);
v___x_1909_ = lean_box(v___x_1908_);
return v___x_1909_;
}
case 1:
{
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
goto v___jp_1887_;
}
case 2:
{
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
goto v___jp_1887_;
}
case 3:
{
lean_object* v___x_1910_; lean_object* v_date_1911_; lean_object* v_year_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; uint8_t v___x_1920_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1910_ = lean_thunk_get_own(v_date_1872_);
v_date_1911_ = lean_ctor_get(v___x_1910_, 0);
lean_inc_ref(v_date_1911_);
lean_dec(v___x_1910_);
v_year_1912_ = lean_ctor_get(v_date_1911_, 0);
lean_inc(v_year_1912_);
lean_dec_ref(v_date_1911_);
v___x_1913_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1);
v___x_1914_ = lean_int_mod(v_year_1912_, v___x_1913_);
v___x_1915_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1920_ = lean_int_dec_eq(v___x_1914_, v___x_1915_);
lean_dec(v___x_1914_);
if (v___x_1920_ == 0)
{
lean_dec(v_year_1912_);
v___y_1892_ = v___x_1920_;
goto v___jp_1891_;
}
else
{
lean_object* v___x_1921_; lean_object* v___x_1922_; uint8_t v___x_1923_; 
v___x_1921_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0);
v___x_1922_ = lean_int_mod(v_year_1912_, v___x_1921_);
v___x_1923_ = lean_int_dec_eq(v___x_1922_, v___x_1915_);
lean_dec(v___x_1922_);
if (v___x_1923_ == 0)
{
if (v___x_1920_ == 0)
{
goto v___jp_1916_;
}
else
{
lean_dec(v_year_1912_);
v___y_1892_ = v___x_1920_;
goto v___jp_1891_;
}
}
else
{
goto v___jp_1916_;
}
}
v___jp_1916_:
{
lean_object* v___x_1917_; lean_object* v___x_1918_; uint8_t v___x_1919_; 
v___x_1917_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0);
v___x_1918_ = lean_int_mod(v_year_1912_, v___x_1917_);
lean_dec(v_year_1912_);
v___x_1919_ = lean_int_dec_eq(v___x_1918_, v___x_1915_);
lean_dec(v___x_1918_);
v___y_1892_ = v___x_1919_;
goto v___jp_1891_;
}
}
case 4:
{
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
goto v___jp_1883_;
}
case 5:
{
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
goto v___jp_1883_;
}
case 6:
{
lean_object* v___x_1924_; lean_object* v_date_1925_; lean_object* v_day_1926_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1924_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_date_1925_ = lean_ctor_get(v___x_1924_, 0);
lean_inc_ref(v_date_1925_);
lean_dec(v___x_1924_);
v_day_1926_ = lean_ctor_get(v_date_1925_, 2);
lean_inc(v_day_1926_);
lean_dec_ref(v_date_1925_);
return v_day_1926_;
}
case 7:
{
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
goto v___jp_1879_;
}
case 8:
{
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
goto v___jp_1879_;
}
case 9:
{
lean_object* v___x_1927_; lean_object* v_date_1928_; lean_object* v___x_1929_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1927_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_date_1928_ = lean_ctor_get(v___x_1927_, 0);
lean_inc_ref(v_date_1928_);
lean_dec(v___x_1927_);
v___x_1929_ = l_Std_Time_PlainDate_weekYear(v_date_1928_, v_firstDayOfWeek_1870_, v_minimalDaysInFirstWeek_1871_);
return v___x_1929_;
}
case 10:
{
lean_object* v___x_1930_; lean_object* v_date_1931_; lean_object* v___x_1932_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1930_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_date_1931_ = lean_ctor_get(v___x_1930_, 0);
lean_inc_ref(v_date_1931_);
lean_dec(v___x_1930_);
v___x_1932_ = l_Std_Time_PlainDate_weekOfYear(v_date_1931_, v_firstDayOfWeek_1870_, v_minimalDaysInFirstWeek_1871_);
return v___x_1932_;
}
case 11:
{
lean_object* v___x_1933_; lean_object* v_date_1934_; lean_object* v___x_1935_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1933_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_date_1934_ = lean_ctor_get(v___x_1933_, 0);
lean_inc_ref(v_date_1934_);
lean_dec(v___x_1933_);
v___x_1935_ = l_Std_Time_PlainDate_weekOfMonth(v_date_1934_, v_firstDayOfWeek_1870_);
return v___x_1935_;
}
case 12:
{
lean_object* v___x_1936_; lean_object* v_date_1937_; uint8_t v___x_1938_; lean_object* v___x_1939_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1936_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_date_1937_ = lean_ctor_get(v___x_1936_, 0);
lean_inc_ref(v_date_1937_);
lean_dec(v___x_1936_);
v___x_1938_ = l_Std_Time_PlainDate_weekday(v_date_1937_);
v___x_1939_ = lean_box(v___x_1938_);
return v___x_1939_;
}
case 13:
{
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
goto v___jp_1874_;
}
case 14:
{
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
goto v___jp_1874_;
}
case 15:
{
lean_object* v___x_1940_; 
v___x_1940_ = l_Std_Time_DateTime_alignedWeekOfMonth(v_date_1851_);
lean_dec_ref(v_date_1851_);
return v___x_1940_;
}
case 16:
{
lean_object* v___x_1941_; lean_object* v_time_1942_; lean_object* v_hour_1943_; uint8_t v___x_1944_; lean_object* v___x_1945_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1941_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1942_ = lean_ctor_get(v___x_1941_, 1);
lean_inc_ref(v_time_1942_);
lean_dec(v___x_1941_);
v_hour_1943_ = lean_ctor_get(v_time_1942_, 0);
lean_inc(v_hour_1943_);
lean_dec_ref(v_time_1942_);
v___x_1944_ = l_Std_Time_HourMarker_ofOrdinal(v_hour_1943_);
lean_dec(v_hour_1943_);
v___x_1945_ = lean_box(v___x_1944_);
return v___x_1945_;
}
case 17:
{
lean_object* v___x_1946_; lean_object* v_time_1947_; lean_object* v_hour_1948_; lean_object* v_minute_1949_; lean_object* v_second_1950_; uint8_t v___x_1951_; lean_object* v___x_1952_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1946_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1947_ = lean_ctor_get(v___x_1946_, 1);
lean_inc_ref(v_time_1947_);
lean_dec(v___x_1946_);
v_hour_1948_ = lean_ctor_get(v_time_1947_, 0);
lean_inc(v_hour_1948_);
v_minute_1949_ = lean_ctor_get(v_time_1947_, 1);
lean_inc(v_minute_1949_);
v_second_1950_ = lean_ctor_get(v_time_1947_, 2);
lean_inc(v_second_1950_);
lean_dec_ref(v_time_1947_);
v___x_1951_ = l_Std_Time_classifyDayPeriod(v_hour_1948_, v_minute_1949_, v_second_1950_);
lean_dec(v_second_1950_);
lean_dec(v_minute_1949_);
lean_dec(v_hour_1948_);
v___x_1952_ = lean_box(v___x_1951_);
return v___x_1952_;
}
case 18:
{
lean_object* v___x_1953_; lean_object* v_time_1954_; lean_object* v_hour_1955_; lean_object* v_minute_1956_; lean_object* v_second_1957_; uint8_t v___x_1958_; lean_object* v___x_1959_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1953_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1954_ = lean_ctor_get(v___x_1953_, 1);
lean_inc_ref(v_time_1954_);
lean_dec(v___x_1953_);
v_hour_1955_ = lean_ctor_get(v_time_1954_, 0);
lean_inc(v_hour_1955_);
v_minute_1956_ = lean_ctor_get(v_time_1954_, 1);
lean_inc(v_minute_1956_);
v_second_1957_ = lean_ctor_get(v_time_1954_, 2);
lean_inc(v_second_1957_);
lean_dec_ref(v_time_1954_);
v___x_1958_ = l_Std_Time_classifyExtendedDayPeriod(v_hour_1955_, v_minute_1956_, v_second_1957_);
lean_dec(v_second_1957_);
lean_dec(v_minute_1956_);
lean_dec(v_hour_1955_);
v___x_1959_ = lean_box(v___x_1958_);
return v___x_1959_;
}
case 19:
{
lean_object* v___x_1960_; lean_object* v_time_1961_; lean_object* v_hour_1962_; lean_object* v___x_1963_; lean_object* v_fst_1964_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1960_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1961_ = lean_ctor_get(v___x_1960_, 1);
lean_inc_ref(v_time_1961_);
lean_dec(v___x_1960_);
v_hour_1962_ = lean_ctor_get(v_time_1961_, 0);
lean_inc(v_hour_1962_);
lean_dec_ref(v_time_1961_);
v___x_1963_ = l_Std_Time_HourMarker_toRelative(v_hour_1962_);
v_fst_1964_ = lean_ctor_get(v___x_1963_, 0);
lean_inc(v_fst_1964_);
lean_dec_ref(v___x_1963_);
return v_fst_1964_;
}
case 20:
{
lean_object* v___x_1965_; lean_object* v_time_1966_; lean_object* v_hour_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1965_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1966_ = lean_ctor_get(v___x_1965_, 1);
lean_inc_ref(v_time_1966_);
lean_dec(v___x_1965_);
v_hour_1967_ = lean_ctor_get(v_time_1966_, 0);
lean_inc(v_hour_1967_);
lean_dec_ref(v_time_1966_);
v___x_1968_ = lean_obj_once(&l_Std_Time_classifyDayPeriod___closed__0, &l_Std_Time_classifyDayPeriod___closed__0_once, _init_l_Std_Time_classifyDayPeriod___closed__0);
v___x_1969_ = lean_int_emod(v_hour_1967_, v___x_1968_);
lean_dec(v_hour_1967_);
return v___x_1969_;
}
case 21:
{
lean_object* v___x_1970_; lean_object* v_time_1971_; lean_object* v_hour_1972_; lean_object* v___x_1973_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1970_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1971_ = lean_ctor_get(v___x_1970_, 1);
lean_inc_ref(v_time_1971_);
lean_dec(v___x_1970_);
v_hour_1972_ = lean_ctor_get(v_time_1971_, 0);
lean_inc(v_hour_1972_);
lean_dec_ref(v_time_1971_);
v___x_1973_ = l_Std_Time_Hour_Ordinal_shiftTo1BasedHour(v_hour_1972_);
lean_dec(v_hour_1972_);
return v___x_1973_;
}
case 22:
{
lean_object* v___x_1974_; lean_object* v_time_1975_; lean_object* v_hour_1976_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1974_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1975_ = lean_ctor_get(v___x_1974_, 1);
lean_inc_ref(v_time_1975_);
lean_dec(v___x_1974_);
v_hour_1976_ = lean_ctor_get(v_time_1975_, 0);
lean_inc(v_hour_1976_);
lean_dec_ref(v_time_1975_);
return v_hour_1976_;
}
case 23:
{
lean_object* v___x_1977_; lean_object* v_time_1978_; lean_object* v_minute_1979_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1977_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1978_ = lean_ctor_get(v___x_1977_, 1);
lean_inc_ref(v_time_1978_);
lean_dec(v___x_1977_);
v_minute_1979_ = lean_ctor_get(v_time_1978_, 1);
lean_inc(v_minute_1979_);
lean_dec_ref(v_time_1978_);
return v_minute_1979_;
}
case 24:
{
lean_object* v___x_1980_; lean_object* v_time_1981_; lean_object* v_second_1982_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1980_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1981_ = lean_ctor_get(v___x_1980_, 1);
lean_inc_ref(v_time_1981_);
lean_dec(v___x_1980_);
v_second_1982_ = lean_ctor_get(v_time_1981_, 2);
lean_inc(v_second_1982_);
lean_dec_ref(v_time_1981_);
return v_second_1982_;
}
case 25:
{
lean_object* v___x_1983_; lean_object* v_time_1984_; lean_object* v_nanosecond_1985_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1983_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1984_ = lean_ctor_get(v___x_1983_, 1);
lean_inc_ref(v_time_1984_);
lean_dec(v___x_1983_);
v_nanosecond_1985_ = lean_ctor_get(v_time_1984_, 3);
lean_inc(v_nanosecond_1985_);
lean_dec_ref(v_time_1984_);
return v_nanosecond_1985_;
}
case 26:
{
lean_object* v___x_1986_; lean_object* v_time_1987_; lean_object* v___x_1988_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1986_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1987_ = lean_ctor_get(v___x_1986_, 1);
lean_inc_ref(v_time_1987_);
lean_dec(v___x_1986_);
v___x_1988_ = l_Std_Time_PlainTime_toMilliseconds(v_time_1987_);
lean_dec_ref(v_time_1987_);
return v___x_1988_;
}
case 27:
{
lean_object* v___x_1989_; lean_object* v_time_1990_; lean_object* v_nanosecond_1991_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1989_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1990_ = lean_ctor_get(v___x_1989_, 1);
lean_inc_ref(v_time_1990_);
lean_dec(v___x_1989_);
v_nanosecond_1991_ = lean_ctor_get(v_time_1990_, 3);
lean_inc(v_nanosecond_1991_);
lean_dec_ref(v_time_1990_);
return v_nanosecond_1991_;
}
case 28:
{
lean_object* v___x_1992_; lean_object* v_time_1993_; lean_object* v___x_1994_; 
lean_inc_ref(v_date_1872_);
lean_dec_ref(v_date_1851_);
v___x_1992_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_time_1993_ = lean_ctor_get(v___x_1992_, 1);
lean_inc_ref(v_time_1993_);
lean_dec(v___x_1992_);
v___x_1994_ = l_Std_Time_PlainTime_toNanoseconds(v_time_1993_);
lean_dec_ref(v_time_1993_);
return v___x_1994_;
}
case 29:
{
uint8_t v_presentation_1995_; 
lean_inc_ref(v_timezone_1873_);
lean_dec_ref(v_date_1851_);
v_presentation_1995_ = lean_ctor_get_uint8(v_modifier_1849_, 0);
if (v_presentation_1995_ == 0)
{
lean_object* v___x_1996_; 
lean_dec_ref(v_timezone_1873_);
v___x_1996_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__2));
return v___x_1996_;
}
else
{
lean_object* v_offset_1997_; lean_object* v_name_1998_; lean_object* v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; uint8_t v___x_2016_; 
v_offset_1997_ = lean_ctor_get(v_timezone_1873_, 0);
lean_inc(v_offset_1997_);
v_name_1998_ = lean_ctor_get(v_timezone_1873_, 1);
lean_inc_ref(v_name_1998_);
lean_dec_ref(v_timezone_1873_);
v___x_2013_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0));
v___x_2014_ = lean_string_utf8_byte_size(v_name_1998_);
v___x_2015_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3);
v___x_2016_ = lean_nat_dec_le(v___x_2015_, v___x_2014_);
if (v___x_2016_ == 0)
{
goto v___jp_2006_;
}
else
{
lean_object* v___x_2017_; uint8_t v___x_2018_; 
v___x_2017_ = lean_unsigned_to_nat(0u);
v___x_2018_ = lean_string_memcmp(v_name_1998_, v___x_2013_, v___x_2017_, v___x_2017_, v___x_2015_);
if (v___x_2018_ == 0)
{
goto v___jp_2006_;
}
else
{
lean_dec_ref(v_name_1998_);
goto v___jp_1999_;
}
}
v___jp_1999_:
{
uint8_t v___x_2000_; lean_object* v___x_2001_; uint8_t v___x_2002_; uint8_t v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; 
v___x_2000_ = 1;
v___x_2001_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_2002_ = 0;
v___x_2003_ = 1;
v___x_2004_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_offset_1997_, v___x_2002_, v___x_2003_, v___x_2000_, v___x_2000_);
v___x_2005_ = lean_string_append(v___x_2001_, v___x_2004_);
lean_dec_ref(v___x_2004_);
return v___x_2005_;
}
v___jp_2006_:
{
lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; uint8_t v___x_2010_; 
v___x_2007_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1));
v___x_2008_ = lean_string_utf8_byte_size(v_name_1998_);
v___x_2009_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2);
v___x_2010_ = lean_nat_dec_le(v___x_2009_, v___x_2008_);
if (v___x_2010_ == 0)
{
lean_dec(v_offset_1997_);
return v_name_1998_;
}
else
{
lean_object* v___x_2011_; uint8_t v___x_2012_; 
v___x_2011_ = lean_unsigned_to_nat(0u);
v___x_2012_ = lean_string_memcmp(v_name_1998_, v___x_2007_, v___x_2011_, v___x_2011_, v___x_2009_);
if (v___x_2012_ == 0)
{
lean_dec(v_offset_1997_);
return v_name_1998_;
}
else
{
lean_dec_ref(v_name_1998_);
goto v___jp_1999_;
}
}
}
}
}
case 30:
{
uint8_t v_presentation_2019_; 
lean_inc_ref(v_timezone_1873_);
lean_dec_ref(v_date_1851_);
v_presentation_2019_ = lean_ctor_get_uint8(v_modifier_1849_, 0);
if (v_presentation_2019_ == 0)
{
lean_object* v_offset_2020_; lean_object* v_abbreviation_2021_; lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; uint8_t v___x_2039_; 
v_offset_2020_ = lean_ctor_get(v_timezone_1873_, 0);
lean_inc(v_offset_2020_);
v_abbreviation_2021_ = lean_ctor_get(v_timezone_1873_, 2);
lean_inc_ref(v_abbreviation_2021_);
lean_dec_ref(v_timezone_1873_);
v___x_2036_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0));
v___x_2037_ = lean_string_utf8_byte_size(v_abbreviation_2021_);
v___x_2038_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3);
v___x_2039_ = lean_nat_dec_le(v___x_2038_, v___x_2037_);
if (v___x_2039_ == 0)
{
goto v___jp_2029_;
}
else
{
lean_object* v___x_2040_; uint8_t v___x_2041_; 
v___x_2040_ = lean_unsigned_to_nat(0u);
v___x_2041_ = lean_string_memcmp(v_abbreviation_2021_, v___x_2036_, v___x_2040_, v___x_2040_, v___x_2038_);
if (v___x_2041_ == 0)
{
goto v___jp_2029_;
}
else
{
lean_dec_ref(v_abbreviation_2021_);
goto v___jp_2022_;
}
}
v___jp_2022_:
{
uint8_t v___x_2023_; lean_object* v___x_2024_; uint8_t v___x_2025_; uint8_t v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; 
v___x_2023_ = 1;
v___x_2024_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_2025_ = 0;
v___x_2026_ = 1;
v___x_2027_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_offset_2020_, v___x_2025_, v___x_2026_, v___x_2023_, v___x_2023_);
v___x_2028_ = lean_string_append(v___x_2024_, v___x_2027_);
lean_dec_ref(v___x_2027_);
return v___x_2028_;
}
v___jp_2029_:
{
lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; uint8_t v___x_2033_; 
v___x_2030_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1));
v___x_2031_ = lean_string_utf8_byte_size(v_abbreviation_2021_);
v___x_2032_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2);
v___x_2033_ = lean_nat_dec_le(v___x_2032_, v___x_2031_);
if (v___x_2033_ == 0)
{
lean_dec(v_offset_2020_);
return v_abbreviation_2021_;
}
else
{
lean_object* v___x_2034_; uint8_t v___x_2035_; 
v___x_2034_ = lean_unsigned_to_nat(0u);
v___x_2035_ = lean_string_memcmp(v_abbreviation_2021_, v___x_2030_, v___x_2034_, v___x_2034_, v___x_2032_);
if (v___x_2035_ == 0)
{
lean_dec(v_offset_2020_);
return v_abbreviation_2021_;
}
else
{
lean_dec_ref(v_abbreviation_2021_);
goto v___jp_2022_;
}
}
}
}
else
{
lean_object* v_offset_2042_; lean_object* v_name_2043_; lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; uint8_t v___x_2061_; 
v_offset_2042_ = lean_ctor_get(v_timezone_1873_, 0);
lean_inc(v_offset_2042_);
v_name_2043_ = lean_ctor_get(v_timezone_1873_, 1);
lean_inc_ref(v_name_2043_);
lean_dec_ref(v_timezone_1873_);
v___x_2058_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0));
v___x_2059_ = lean_string_utf8_byte_size(v_name_2043_);
v___x_2060_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3);
v___x_2061_ = lean_nat_dec_le(v___x_2060_, v___x_2059_);
if (v___x_2061_ == 0)
{
goto v___jp_2051_;
}
else
{
lean_object* v___x_2062_; uint8_t v___x_2063_; 
v___x_2062_ = lean_unsigned_to_nat(0u);
v___x_2063_ = lean_string_memcmp(v_name_2043_, v___x_2058_, v___x_2062_, v___x_2062_, v___x_2060_);
if (v___x_2063_ == 0)
{
goto v___jp_2051_;
}
else
{
lean_dec_ref(v_name_2043_);
goto v___jp_2044_;
}
}
v___jp_2044_:
{
uint8_t v___x_2045_; lean_object* v___x_2046_; uint8_t v___x_2047_; uint8_t v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; 
v___x_2045_ = 1;
v___x_2046_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_2047_ = 0;
v___x_2048_ = 1;
v___x_2049_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_offset_2042_, v___x_2047_, v___x_2048_, v___x_2045_, v___x_2045_);
v___x_2050_ = lean_string_append(v___x_2046_, v___x_2049_);
lean_dec_ref(v___x_2049_);
return v___x_2050_;
}
v___jp_2051_:
{
lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; uint8_t v___x_2055_; 
v___x_2052_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1));
v___x_2053_ = lean_string_utf8_byte_size(v_name_2043_);
v___x_2054_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2);
v___x_2055_ = lean_nat_dec_le(v___x_2054_, v___x_2053_);
if (v___x_2055_ == 0)
{
lean_dec(v_offset_2042_);
return v_name_2043_;
}
else
{
lean_object* v___x_2056_; uint8_t v___x_2057_; 
v___x_2056_ = lean_unsigned_to_nat(0u);
v___x_2057_ = lean_string_memcmp(v_name_2043_, v___x_2052_, v___x_2056_, v___x_2056_, v___x_2054_);
if (v___x_2057_ == 0)
{
lean_dec(v_offset_2042_);
return v_name_2043_;
}
else
{
lean_dec_ref(v_name_2043_);
goto v___jp_2044_;
}
}
}
}
}
case 31:
{
uint8_t v_presentation_2064_; 
lean_inc_ref(v_timezone_1873_);
lean_dec_ref(v_date_1851_);
v_presentation_2064_ = lean_ctor_get_uint8(v_modifier_1849_, 0);
if (v_presentation_2064_ == 0)
{
lean_object* v_offset_2065_; lean_object* v_abbreviation_2066_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; uint8_t v___x_2084_; 
v_offset_2065_ = lean_ctor_get(v_timezone_1873_, 0);
lean_inc(v_offset_2065_);
v_abbreviation_2066_ = lean_ctor_get(v_timezone_1873_, 2);
lean_inc_ref(v_abbreviation_2066_);
lean_dec_ref(v_timezone_1873_);
v___x_2081_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0));
v___x_2082_ = lean_string_utf8_byte_size(v_abbreviation_2066_);
v___x_2083_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3);
v___x_2084_ = lean_nat_dec_le(v___x_2083_, v___x_2082_);
if (v___x_2084_ == 0)
{
goto v___jp_2074_;
}
else
{
lean_object* v___x_2085_; uint8_t v___x_2086_; 
v___x_2085_ = lean_unsigned_to_nat(0u);
v___x_2086_ = lean_string_memcmp(v_abbreviation_2066_, v___x_2081_, v___x_2085_, v___x_2085_, v___x_2083_);
if (v___x_2086_ == 0)
{
goto v___jp_2074_;
}
else
{
lean_dec_ref(v_abbreviation_2066_);
goto v___jp_2067_;
}
}
v___jp_2067_:
{
uint8_t v___x_2068_; lean_object* v___x_2069_; uint8_t v___x_2070_; uint8_t v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; 
v___x_2068_ = 1;
v___x_2069_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_2070_ = 0;
v___x_2071_ = 1;
v___x_2072_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_offset_2065_, v___x_2070_, v___x_2071_, v___x_2068_, v___x_2068_);
v___x_2073_ = lean_string_append(v___x_2069_, v___x_2072_);
lean_dec_ref(v___x_2072_);
return v___x_2073_;
}
v___jp_2074_:
{
lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; uint8_t v___x_2078_; 
v___x_2075_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1));
v___x_2076_ = lean_string_utf8_byte_size(v_abbreviation_2066_);
v___x_2077_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2);
v___x_2078_ = lean_nat_dec_le(v___x_2077_, v___x_2076_);
if (v___x_2078_ == 0)
{
lean_dec(v_offset_2065_);
return v_abbreviation_2066_;
}
else
{
lean_object* v___x_2079_; uint8_t v___x_2080_; 
v___x_2079_ = lean_unsigned_to_nat(0u);
v___x_2080_ = lean_string_memcmp(v_abbreviation_2066_, v___x_2075_, v___x_2079_, v___x_2079_, v___x_2077_);
if (v___x_2080_ == 0)
{
lean_dec(v_offset_2065_);
return v_abbreviation_2066_;
}
else
{
lean_dec_ref(v_abbreviation_2066_);
goto v___jp_2067_;
}
}
}
}
else
{
lean_object* v_offset_2087_; lean_object* v_name_2088_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; uint8_t v___x_2106_; 
v_offset_2087_ = lean_ctor_get(v_timezone_1873_, 0);
lean_inc(v_offset_2087_);
v_name_2088_ = lean_ctor_get(v_timezone_1873_, 1);
lean_inc_ref(v_name_2088_);
lean_dec_ref(v_timezone_1873_);
v___x_2103_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_toSigned___closed__0));
v___x_2104_ = lean_string_utf8_byte_size(v_name_2088_);
v___x_2105_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__3);
v___x_2106_ = lean_nat_dec_le(v___x_2105_, v___x_2104_);
if (v___x_2106_ == 0)
{
goto v___jp_2096_;
}
else
{
lean_object* v___x_2107_; uint8_t v___x_2108_; 
v___x_2107_ = lean_unsigned_to_nat(0u);
v___x_2108_ = lean_string_memcmp(v_name_2088_, v___x_2103_, v___x_2107_, v___x_2107_, v___x_2105_);
if (v___x_2108_ == 0)
{
goto v___jp_2096_;
}
else
{
lean_dec_ref(v_name_2088_);
goto v___jp_2089_;
}
}
v___jp_2089_:
{
uint8_t v___x_2090_; lean_object* v___x_2091_; uint8_t v___x_2092_; uint8_t v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; 
v___x_2090_ = 1;
v___x_2091_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_2092_ = 0;
v___x_2093_ = 1;
v___x_2094_ = l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString(v_offset_2087_, v___x_2092_, v___x_2093_, v___x_2090_, v___x_2090_);
v___x_2095_ = lean_string_append(v___x_2091_, v___x_2094_);
lean_dec_ref(v___x_2094_);
return v___x_2095_;
}
v___jp_2096_:
{
lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; uint8_t v___x_2100_; 
v___x_2097_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1));
v___x_2098_ = lean_string_utf8_byte_size(v_name_2088_);
v___x_2099_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__2);
v___x_2100_ = lean_nat_dec_le(v___x_2099_, v___x_2098_);
if (v___x_2100_ == 0)
{
lean_dec(v_offset_2087_);
return v_name_2088_;
}
else
{
lean_object* v___x_2101_; uint8_t v___x_2102_; 
v___x_2101_ = lean_unsigned_to_nat(0u);
v___x_2102_ = lean_string_memcmp(v_name_2088_, v___x_2097_, v___x_2101_, v___x_2101_, v___x_2099_);
if (v___x_2102_ == 0)
{
lean_dec(v_offset_2087_);
return v_name_2088_;
}
else
{
lean_dec_ref(v_name_2088_);
goto v___jp_2089_;
}
}
}
}
}
default: 
{
lean_object* v_offset_2109_; 
lean_inc_ref(v_timezone_1873_);
lean_dec_ref(v_date_1851_);
v_offset_2109_ = lean_ctor_get(v_timezone_1873_, 0);
lean_inc(v_offset_2109_);
lean_dec_ref(v_timezone_1873_);
return v_offset_2109_;
}
}
v___jp_1852_:
{
lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; 
v___x_1857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1857_, 0, v_month_1853_);
lean_ctor_set(v___x_1857_, 1, v_day_1854_);
v___x_1858_ = l_Std_Time_ValidDate_dayOfYear(v___y_1856_, v___x_1857_);
lean_dec_ref_known(v___x_1857_, 2);
v___x_1859_ = lean_box(v___y_1855_);
v___x_1860_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1860_, 0, v___x_1859_);
lean_ctor_set(v___x_1860_, 1, v___x_1858_);
return v___x_1860_;
}
v___jp_1861_:
{
lean_object* v___x_1867_; lean_object* v___x_1868_; uint8_t v___x_1869_; 
v___x_1867_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0);
v___x_1868_ = lean_int_mod(v___y_1865_, v___x_1867_);
lean_dec(v___y_1865_);
v___x_1869_ = lean_int_dec_eq(v___x_1868_, v___y_1866_);
lean_dec(v___x_1868_);
v_month_1853_ = v_month_1862_;
v_day_1854_ = v_day_1863_;
v___y_1855_ = v___y_1864_;
v___y_1856_ = v___x_1869_;
goto v___jp_1852_;
}
v___jp_1874_:
{
lean_object* v___x_1875_; lean_object* v_date_1876_; uint8_t v___x_1877_; lean_object* v___x_1878_; 
v___x_1875_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_date_1876_ = lean_ctor_get(v___x_1875_, 0);
lean_inc_ref(v_date_1876_);
lean_dec(v___x_1875_);
v___x_1877_ = l_Std_Time_PlainDate_weekday(v_date_1876_);
v___x_1878_ = lean_box(v___x_1877_);
return v___x_1878_;
}
v___jp_1879_:
{
lean_object* v___x_1880_; lean_object* v_date_1881_; lean_object* v___x_1882_; 
v___x_1880_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_date_1881_ = lean_ctor_get(v___x_1880_, 0);
lean_inc_ref(v_date_1881_);
lean_dec(v___x_1880_);
v___x_1882_ = l_Std_Time_PlainDate_quarter(v_date_1881_);
lean_dec_ref(v_date_1881_);
return v___x_1882_;
}
v___jp_1883_:
{
lean_object* v___x_1884_; lean_object* v_date_1885_; lean_object* v_month_1886_; 
v___x_1884_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_date_1885_ = lean_ctor_get(v___x_1884_, 0);
lean_inc_ref(v_date_1885_);
lean_dec(v___x_1884_);
v_month_1886_ = lean_ctor_get(v_date_1885_, 1);
lean_inc(v_month_1886_);
lean_dec_ref(v_date_1885_);
return v_month_1886_;
}
v___jp_1887_:
{
lean_object* v___x_1888_; lean_object* v_date_1889_; lean_object* v_year_1890_; 
v___x_1888_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_date_1889_ = lean_ctor_get(v___x_1888_, 0);
lean_inc_ref(v_date_1889_);
lean_dec(v___x_1888_);
v_year_1890_ = lean_ctor_get(v_date_1889_, 0);
lean_inc(v_year_1890_);
lean_dec_ref(v_date_1889_);
return v_year_1890_;
}
v___jp_1891_:
{
lean_object* v___x_1893_; lean_object* v_date_1894_; lean_object* v_year_1895_; lean_object* v_month_1896_; lean_object* v_day_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; uint8_t v___x_1901_; 
v___x_1893_ = lean_thunk_get_own(v_date_1872_);
lean_dec_ref(v_date_1872_);
v_date_1894_ = lean_ctor_get(v___x_1893_, 0);
lean_inc_ref(v_date_1894_);
lean_dec(v___x_1893_);
v_year_1895_ = lean_ctor_get(v_date_1894_, 0);
lean_inc(v_year_1895_);
v_month_1896_ = lean_ctor_get(v_date_1894_, 1);
lean_inc(v_month_1896_);
v_day_1897_ = lean_ctor_get(v_date_1894_, 2);
lean_inc(v_day_1897_);
lean_dec_ref(v_date_1894_);
v___x_1898_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1);
v___x_1899_ = lean_int_mod(v_year_1895_, v___x_1898_);
v___x_1900_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_1901_ = lean_int_dec_eq(v___x_1899_, v___x_1900_);
lean_dec(v___x_1899_);
if (v___x_1901_ == 0)
{
lean_dec(v_year_1895_);
v_month_1853_ = v_month_1896_;
v_day_1854_ = v_day_1897_;
v___y_1855_ = v___y_1892_;
v___y_1856_ = v___x_1901_;
goto v___jp_1852_;
}
else
{
lean_object* v___x_1902_; lean_object* v___x_1903_; uint8_t v___x_1904_; 
v___x_1902_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0);
v___x_1903_ = lean_int_mod(v_year_1895_, v___x_1902_);
v___x_1904_ = lean_int_dec_eq(v___x_1903_, v___x_1900_);
lean_dec(v___x_1903_);
if (v___x_1904_ == 0)
{
if (v___x_1901_ == 0)
{
v_month_1862_ = v_month_1896_;
v_day_1863_ = v_day_1897_;
v___y_1864_ = v___y_1892_;
v___y_1865_ = v_year_1895_;
v___y_1866_ = v___x_1900_;
goto v___jp_1861_;
}
else
{
lean_dec(v_year_1895_);
v_month_1853_ = v_month_1896_;
v_day_1854_ = v_day_1897_;
v___y_1855_ = v___y_1892_;
v___y_1856_ = v___x_1901_;
goto v___jp_1852_;
}
}
else
{
v_month_1862_ = v_month_1896_;
v_day_1863_ = v_day_1897_;
v___y_1864_ = v___y_1892_;
v___y_1865_ = v_year_1895_;
v___y_1866_ = v___x_1900_;
goto v___jp_1861_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___boxed(lean_object* v_modifier_2110_, lean_object* v_dateformat_2111_, lean_object* v_date_2112_){
_start:
{
lean_object* v_res_2113_; 
v_res_2113_ = l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier(v_modifier_2110_, v_dateformat_2111_, v_date_2112_);
lean_dec_ref(v_dateformat_2111_);
lean_dec_ref(v_modifier_2110_);
return v_res_2113_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___lam__0(lean_object* v___x_2114_, lean_object* v___y_2115_){
_start:
{
lean_object* v___x_2116_; lean_object* v___x_2117_; 
v___x_2116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2116_, 0, v___x_2114_);
v___x_2117_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2117_, 0, v___y_2115_);
lean_ctor_set(v___x_2117_, 1, v___x_2116_);
return v___x_2117_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___redArg___lam__0(lean_object* v___x_2118_, lean_object* v_b_2119_, lean_object* v___y_2120_){
_start:
{
lean_object* v_fst_2121_; lean_object* v_snd_2122_; lean_object* v___x_2123_; 
v_fst_2121_ = lean_ctor_get(v___x_2118_, 0);
lean_inc(v_fst_2121_);
v_snd_2122_ = lean_ctor_get(v___x_2118_, 1);
lean_inc(v_snd_2122_);
lean_dec_ref(v___x_2118_);
lean_inc_ref(v___y_2120_);
v___x_2123_ = lean_apply_1(v_b_2119_, v___y_2120_);
if (lean_obj_tag(v___x_2123_) == 0)
{
lean_dec(v_snd_2122_);
lean_dec(v_fst_2121_);
lean_dec_ref(v___y_2120_);
return v___x_2123_;
}
else
{
lean_object* v_pos_2124_; lean_object* v_snd_2125_; lean_object* v_snd_2126_; uint8_t v_decide_2127_; 
v_pos_2124_ = lean_ctor_get(v___x_2123_, 0);
lean_inc(v_pos_2124_);
v_snd_2125_ = lean_ctor_get(v___y_2120_, 1);
lean_inc(v_snd_2125_);
lean_dec_ref(v___y_2120_);
v_snd_2126_ = lean_ctor_get(v_pos_2124_, 1);
v_decide_2127_ = lean_nat_dec_eq(v_snd_2125_, v_snd_2126_);
lean_dec(v_snd_2125_);
if (v_decide_2127_ == 0)
{
lean_dec(v_pos_2124_);
lean_dec(v_snd_2122_);
lean_dec(v_fst_2121_);
return v___x_2123_;
}
else
{
lean_object* v___x_2128_; 
lean_dec_ref_known(v___x_2123_, 2);
v___x_2128_ = l_Std_Internal_Parsec_String_pstring(v_fst_2121_, v_pos_2124_);
if (lean_obj_tag(v___x_2128_) == 0)
{
lean_object* v_pos_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2136_; 
v_pos_2129_ = lean_ctor_get(v___x_2128_, 0);
v_isSharedCheck_2136_ = !lean_is_exclusive(v___x_2128_);
if (v_isSharedCheck_2136_ == 0)
{
lean_object* v_unused_2137_; 
v_unused_2137_ = lean_ctor_get(v___x_2128_, 1);
lean_dec(v_unused_2137_);
v___x_2131_ = v___x_2128_;
v_isShared_2132_ = v_isSharedCheck_2136_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_pos_2129_);
lean_dec(v___x_2128_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2136_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
lean_object* v___x_2134_; 
if (v_isShared_2132_ == 0)
{
lean_ctor_set(v___x_2131_, 1, v_snd_2122_);
v___x_2134_ = v___x_2131_;
goto v_reusejp_2133_;
}
else
{
lean_object* v_reuseFailAlloc_2135_; 
v_reuseFailAlloc_2135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2135_, 0, v_pos_2129_);
lean_ctor_set(v_reuseFailAlloc_2135_, 1, v_snd_2122_);
v___x_2134_ = v_reuseFailAlloc_2135_;
goto v_reusejp_2133_;
}
v_reusejp_2133_:
{
return v___x_2134_;
}
}
}
else
{
lean_object* v_pos_2138_; lean_object* v_err_2139_; lean_object* v___x_2141_; uint8_t v_isShared_2142_; uint8_t v_isSharedCheck_2146_; 
lean_dec(v_snd_2122_);
v_pos_2138_ = lean_ctor_get(v___x_2128_, 0);
v_err_2139_ = lean_ctor_get(v___x_2128_, 1);
v_isSharedCheck_2146_ = !lean_is_exclusive(v___x_2128_);
if (v_isSharedCheck_2146_ == 0)
{
v___x_2141_ = v___x_2128_;
v_isShared_2142_ = v_isSharedCheck_2146_;
goto v_resetjp_2140_;
}
else
{
lean_inc(v_err_2139_);
lean_inc(v_pos_2138_);
lean_dec(v___x_2128_);
v___x_2141_ = lean_box(0);
v_isShared_2142_ = v_isSharedCheck_2146_;
goto v_resetjp_2140_;
}
v_resetjp_2140_:
{
lean_object* v___x_2144_; 
if (v_isShared_2142_ == 0)
{
v___x_2144_ = v___x_2141_;
goto v_reusejp_2143_;
}
else
{
lean_object* v_reuseFailAlloc_2145_; 
v_reuseFailAlloc_2145_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2145_, 0, v_pos_2138_);
lean_ctor_set(v_reuseFailAlloc_2145_, 1, v_err_2139_);
v___x_2144_ = v_reuseFailAlloc_2145_;
goto v_reusejp_2143_;
}
v_reusejp_2143_:
{
return v___x_2144_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___redArg(lean_object* v_as_2147_, size_t v_i_2148_, size_t v_stop_2149_, lean_object* v_b_2150_, lean_object* v___y_2151_){
_start:
{
uint8_t v___x_2152_; 
v___x_2152_ = lean_usize_dec_eq(v_i_2148_, v_stop_2149_);
if (v___x_2152_ == 0)
{
lean_object* v___x_2153_; lean_object* v___f_2154_; size_t v___x_2155_; size_t v___x_2156_; 
v___x_2153_ = lean_array_uget_borrowed(v_as_2147_, v_i_2148_);
lean_inc(v___x_2153_);
v___f_2154_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2154_, 0, v___x_2153_);
lean_closure_set(v___f_2154_, 1, v_b_2150_);
v___x_2155_ = ((size_t)1ULL);
v___x_2156_ = lean_usize_add(v_i_2148_, v___x_2155_);
v_i_2148_ = v___x_2156_;
v_b_2150_ = v___f_2154_;
goto _start;
}
else
{
lean_object* v___x_2158_; 
v___x_2158_ = lean_apply_1(v_b_2150_, v___y_2151_);
return v___x_2158_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___redArg___boxed(lean_object* v_as_2159_, lean_object* v_i_2160_, lean_object* v_stop_2161_, lean_object* v_b_2162_, lean_object* v___y_2163_){
_start:
{
size_t v_i_boxed_2164_; size_t v_stop_boxed_2165_; lean_object* v_res_2166_; 
v_i_boxed_2164_ = lean_unbox_usize(v_i_2160_);
lean_dec(v_i_2160_);
v_stop_boxed_2165_ = lean_unbox_usize(v_stop_2161_);
lean_dec(v_stop_2161_);
v_res_2166_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___redArg(v_as_2159_, v_i_boxed_2164_, v_stop_boxed_2165_, v_b_2162_, v___y_2163_);
lean_dec_ref(v_as_2159_);
return v_res_2166_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(lean_object* v_pairs_2172_, lean_object* v_a_2173_){
_start:
{
lean_object* v___x_2174_; lean_object* v___x_2175_; uint8_t v___x_2176_; 
v___x_2174_ = lean_unsigned_to_nat(0u);
v___x_2175_ = lean_array_get_size(v_pairs_2172_);
v___x_2176_ = lean_nat_dec_lt(v___x_2174_, v___x_2175_);
if (v___x_2176_ == 0)
{
lean_object* v___x_2177_; lean_object* v___x_2178_; 
v___x_2177_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__1));
v___x_2178_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2178_, 0, v_a_2173_);
lean_ctor_set(v___x_2178_, 1, v___x_2177_);
return v___x_2178_;
}
else
{
lean_object* v___f_2179_; uint8_t v___x_2180_; 
v___f_2179_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__2));
v___x_2180_ = lean_nat_dec_le(v___x_2175_, v___x_2175_);
if (v___x_2180_ == 0)
{
if (v___x_2176_ == 0)
{
lean_object* v___x_2181_; lean_object* v___x_2182_; 
v___x_2181_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___closed__1));
v___x_2182_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2182_, 0, v_a_2173_);
lean_ctor_set(v___x_2182_, 1, v___x_2181_);
return v___x_2182_;
}
else
{
size_t v___x_2183_; size_t v___x_2184_; lean_object* v___x_2185_; 
v___x_2183_ = ((size_t)0ULL);
v___x_2184_ = lean_usize_of_nat(v___x_2175_);
v___x_2185_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___redArg(v_pairs_2172_, v___x_2183_, v___x_2184_, v___f_2179_, v_a_2173_);
return v___x_2185_;
}
}
else
{
size_t v___x_2186_; size_t v___x_2187_; lean_object* v___x_2188_; 
v___x_2186_ = ((size_t)0ULL);
v___x_2187_ = lean_usize_of_nat(v___x_2175_);
v___x_2188_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___redArg(v_pairs_2172_, v___x_2186_, v___x_2187_, v___f_2179_, v_a_2173_);
return v___x_2188_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg___boxed(lean_object* v_pairs_2189_, lean_object* v_a_2190_){
_start:
{
lean_object* v_res_2191_; 
v_res_2191_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v_pairs_2189_, v_a_2190_);
lean_dec_ref(v_pairs_2189_);
return v_res_2191_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols(lean_object* v_00_u03b1_2192_, lean_object* v_pairs_2193_, lean_object* v_a_2194_){
_start:
{
lean_object* v___x_2195_; 
v___x_2195_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v_pairs_2193_, v_a_2194_);
return v___x_2195_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___boxed(lean_object* v_00_u03b1_2196_, lean_object* v_pairs_2197_, lean_object* v_a_2198_){
_start:
{
lean_object* v_res_2199_; 
v_res_2199_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols(v_00_u03b1_2196_, v_pairs_2197_, v_a_2198_);
lean_dec_ref(v_pairs_2197_);
return v_res_2199_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0(lean_object* v_00_u03b1_2200_, lean_object* v_as_2201_, size_t v_i_2202_, size_t v_stop_2203_, lean_object* v_b_2204_, lean_object* v___y_2205_){
_start:
{
lean_object* v___x_2206_; 
v___x_2206_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___redArg(v_as_2201_, v_i_2202_, v_stop_2203_, v_b_2204_, v___y_2205_);
return v___x_2206_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0___boxed(lean_object* v_00_u03b1_2207_, lean_object* v_as_2208_, lean_object* v_i_2209_, lean_object* v_stop_2210_, lean_object* v_b_2211_, lean_object* v___y_2212_){
_start:
{
size_t v_i_boxed_2213_; size_t v_stop_boxed_2214_; lean_object* v_res_2215_; 
v_i_boxed_2213_ = lean_unbox_usize(v_i_2209_);
lean_dec(v_i_2209_);
v_stop_boxed_2214_ = lean_unbox_usize(v_stop_2210_);
lean_dec(v_stop_2210_);
v_res_2215_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols_spec__0(v_00_u03b1_2207_, v_as_2208_, v_i_boxed_2213_, v_stop_boxed_2214_, v_b_2211_, v___y_2212_);
lean_dec_ref(v_as_2208_);
return v_res_2215_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0___redArg(size_t v_sz_2216_, size_t v_i_2217_, lean_object* v_bs_2218_){
_start:
{
uint8_t v___x_2219_; 
v___x_2219_ = lean_usize_dec_lt(v_i_2217_, v_sz_2216_);
if (v___x_2219_ == 0)
{
return v_bs_2218_;
}
else
{
lean_object* v_v_2220_; lean_object* v___x_2221_; lean_object* v_bs_x27_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; size_t v___x_2228_; size_t v___x_2229_; lean_object* v___x_2230_; 
v_v_2220_ = lean_array_uget(v_bs_2218_, v_i_2217_);
v___x_2221_ = lean_unsigned_to_nat(0u);
v_bs_x27_2222_ = lean_array_uset(v_bs_2218_, v_i_2217_, v___x_2221_);
v___x_2223_ = lean_usize_to_nat(v_i_2217_);
v___x_2224_ = lean_nat_to_int(v___x_2223_);
v___x_2225_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_2226_ = lean_int_add(v___x_2224_, v___x_2225_);
lean_dec(v___x_2224_);
v___x_2227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2227_, 0, v_v_2220_);
lean_ctor_set(v___x_2227_, 1, v___x_2226_);
v___x_2228_ = ((size_t)1ULL);
v___x_2229_ = lean_usize_add(v_i_2217_, v___x_2228_);
v___x_2230_ = lean_array_uset(v_bs_x27_2222_, v_i_2217_, v___x_2227_);
v_i_2217_ = v___x_2229_;
v_bs_2218_ = v___x_2230_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0___redArg___boxed(lean_object* v_sz_2232_, lean_object* v_i_2233_, lean_object* v_bs_2234_){
_start:
{
size_t v_sz_boxed_2235_; size_t v_i_boxed_2236_; lean_object* v_res_2237_; 
v_sz_boxed_2235_ = lean_unbox_usize(v_sz_2232_);
lean_dec(v_sz_2232_);
v_i_boxed_2236_ = lean_unbox_usize(v_i_2233_);
lean_dec(v_i_2233_);
v_res_2237_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0___redArg(v_sz_boxed_2235_, v_i_boxed_2236_, v_bs_2234_);
return v_res_2237_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0(lean_object* v_as_2238_, size_t v_sz_2239_, size_t v_i_2240_, lean_object* v_bs_2241_){
_start:
{
uint8_t v___x_2242_; 
v___x_2242_ = lean_usize_dec_lt(v_i_2240_, v_sz_2239_);
if (v___x_2242_ == 0)
{
return v_bs_2241_;
}
else
{
lean_object* v_v_2243_; lean_object* v___x_2244_; lean_object* v_bs_x27_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; size_t v___x_2251_; size_t v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; 
v_v_2243_ = lean_array_uget(v_bs_2241_, v_i_2240_);
v___x_2244_ = lean_unsigned_to_nat(0u);
v_bs_x27_2245_ = lean_array_uset(v_bs_2241_, v_i_2240_, v___x_2244_);
v___x_2246_ = lean_usize_to_nat(v_i_2240_);
v___x_2247_ = lean_nat_to_int(v___x_2246_);
v___x_2248_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_2249_ = lean_int_add(v___x_2247_, v___x_2248_);
lean_dec(v___x_2247_);
v___x_2250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2250_, 0, v_v_2243_);
lean_ctor_set(v___x_2250_, 1, v___x_2249_);
v___x_2251_ = ((size_t)1ULL);
v___x_2252_ = lean_usize_add(v_i_2240_, v___x_2251_);
v___x_2253_ = lean_array_uset(v_bs_x27_2245_, v_i_2240_, v___x_2250_);
v___x_2254_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0___redArg(v_sz_2239_, v___x_2252_, v___x_2253_);
return v___x_2254_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0___boxed(lean_object* v_as_2255_, lean_object* v_sz_2256_, lean_object* v_i_2257_, lean_object* v_bs_2258_){
_start:
{
size_t v_sz_boxed_2259_; size_t v_i_boxed_2260_; lean_object* v_res_2261_; 
v_sz_boxed_2259_ = lean_unbox_usize(v_sz_2256_);
lean_dec(v_sz_2256_);
v_i_boxed_2260_ = lean_unbox_usize(v_i_2257_);
lean_dec(v_i_2257_);
v_res_2261_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0(v_as_2255_, v_sz_boxed_2259_, v_i_boxed_2260_, v_bs_2258_);
lean_dec_ref(v_as_2255_);
return v_res_2261_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_monthPairs(lean_object* v_arr_2262_){
_start:
{
size_t v_sz_2263_; size_t v___x_2264_; lean_object* v___x_2265_; 
v_sz_2263_ = lean_array_size(v_arr_2262_);
v___x_2264_ = ((size_t)0ULL);
lean_inc_ref(v_arr_2262_);
v___x_2265_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0(v_arr_2262_, v_sz_2263_, v___x_2264_, v_arr_2262_);
lean_dec_ref(v_arr_2262_);
return v___x_2265_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0(lean_object* v_as_2266_, size_t v_sz_2267_, size_t v_i_2268_, lean_object* v_bs_2269_){
_start:
{
lean_object* v___x_2270_; 
v___x_2270_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0___redArg(v_sz_2267_, v_i_2268_, v_bs_2269_);
return v___x_2270_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0___boxed(lean_object* v_as_2271_, lean_object* v_sz_2272_, lean_object* v_i_2273_, lean_object* v_bs_2274_){
_start:
{
size_t v_sz_boxed_2275_; size_t v_i_boxed_2276_; lean_object* v_res_2277_; 
v_sz_boxed_2275_ = lean_unbox_usize(v_sz_2272_);
lean_dec(v_sz_2272_);
v_i_boxed_2276_ = lean_unbox_usize(v_i_2273_);
lean_dec(v_i_2273_);
v_res_2277_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0_spec__0(v_as_2271_, v_sz_boxed_2275_, v_i_boxed_2276_, v_bs_2274_);
lean_dec_ref(v_as_2271_);
return v_res_2277_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Time_Format_Basic_0__Std_Time_weekdayOfIndex(lean_object* v_x_2278_){
_start:
{
lean_object* v___x_2279_; uint8_t v___x_2280_; 
v___x_2279_ = lean_unsigned_to_nat(0u);
v___x_2280_ = lean_nat_dec_eq(v_x_2278_, v___x_2279_);
if (v___x_2280_ == 0)
{
lean_object* v___x_2281_; uint8_t v___x_2282_; 
v___x_2281_ = lean_unsigned_to_nat(1u);
v___x_2282_ = lean_nat_dec_eq(v_x_2278_, v___x_2281_);
if (v___x_2282_ == 0)
{
lean_object* v___x_2283_; uint8_t v___x_2284_; 
v___x_2283_ = lean_unsigned_to_nat(2u);
v___x_2284_ = lean_nat_dec_eq(v_x_2278_, v___x_2283_);
if (v___x_2284_ == 0)
{
lean_object* v___x_2285_; uint8_t v___x_2286_; 
v___x_2285_ = lean_unsigned_to_nat(3u);
v___x_2286_ = lean_nat_dec_eq(v_x_2278_, v___x_2285_);
if (v___x_2286_ == 0)
{
lean_object* v___x_2287_; uint8_t v___x_2288_; 
v___x_2287_ = lean_unsigned_to_nat(4u);
v___x_2288_ = lean_nat_dec_eq(v_x_2278_, v___x_2287_);
if (v___x_2288_ == 0)
{
lean_object* v___x_2289_; uint8_t v___x_2290_; 
v___x_2289_ = lean_unsigned_to_nat(5u);
v___x_2290_ = lean_nat_dec_eq(v_x_2278_, v___x_2289_);
if (v___x_2290_ == 0)
{
uint8_t v___x_2291_; 
v___x_2291_ = 5;
return v___x_2291_;
}
else
{
uint8_t v___x_2292_; 
v___x_2292_ = 4;
return v___x_2292_;
}
}
else
{
uint8_t v___x_2293_; 
v___x_2293_ = 3;
return v___x_2293_;
}
}
else
{
uint8_t v___x_2294_; 
v___x_2294_ = 2;
return v___x_2294_;
}
}
else
{
uint8_t v___x_2295_; 
v___x_2295_ = 1;
return v___x_2295_;
}
}
else
{
uint8_t v___x_2296_; 
v___x_2296_ = 0;
return v___x_2296_;
}
}
else
{
uint8_t v___x_2297_; 
v___x_2297_ = 6;
return v___x_2297_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_weekdayOfIndex___boxed(lean_object* v_x_2298_){
_start:
{
uint8_t v_res_2299_; lean_object* v_r_2300_; 
v_res_2299_ = l___private_Std_Time_Format_Basic_0__Std_Time_weekdayOfIndex(v_x_2298_);
lean_dec(v_x_2298_);
v_r_2300_ = lean_box(v_res_2299_);
return v_r_2300_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0___redArg(size_t v_sz_2301_, size_t v_i_2302_, lean_object* v_bs_2303_){
_start:
{
uint8_t v___x_2304_; 
v___x_2304_ = lean_usize_dec_lt(v_i_2302_, v_sz_2301_);
if (v___x_2304_ == 0)
{
return v_bs_2303_;
}
else
{
lean_object* v_v_2305_; lean_object* v___x_2306_; lean_object* v_bs_x27_2307_; lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; uint8_t v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; size_t v___x_2315_; size_t v___x_2316_; lean_object* v___x_2317_; 
v_v_2305_ = lean_array_uget(v_bs_2303_, v_i_2302_);
v___x_2306_ = lean_unsigned_to_nat(0u);
v_bs_x27_2307_ = lean_array_uset(v_bs_2303_, v_i_2302_, v___x_2306_);
v___x_2308_ = lean_usize_to_nat(v_i_2302_);
v___x_2309_ = lean_nat_to_int(v___x_2308_);
v___x_2310_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_2311_ = lean_int_add(v___x_2309_, v___x_2310_);
lean_dec(v___x_2309_);
v___x_2312_ = l_Std_Time_Weekday_ofOrdinal(v___x_2311_);
lean_dec(v___x_2311_);
v___x_2313_ = lean_box(v___x_2312_);
v___x_2314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2314_, 0, v_v_2305_);
lean_ctor_set(v___x_2314_, 1, v___x_2313_);
v___x_2315_ = ((size_t)1ULL);
v___x_2316_ = lean_usize_add(v_i_2302_, v___x_2315_);
v___x_2317_ = lean_array_uset(v_bs_x27_2307_, v_i_2302_, v___x_2314_);
v_i_2302_ = v___x_2316_;
v_bs_2303_ = v___x_2317_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0___redArg___boxed(lean_object* v_sz_2319_, lean_object* v_i_2320_, lean_object* v_bs_2321_){
_start:
{
size_t v_sz_boxed_2322_; size_t v_i_boxed_2323_; lean_object* v_res_2324_; 
v_sz_boxed_2322_ = lean_unbox_usize(v_sz_2319_);
lean_dec(v_sz_2319_);
v_i_boxed_2323_ = lean_unbox_usize(v_i_2320_);
lean_dec(v_i_2320_);
v_res_2324_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0___redArg(v_sz_boxed_2322_, v_i_boxed_2323_, v_bs_2321_);
return v_res_2324_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0(lean_object* v_as_2325_, size_t v_sz_2326_, size_t v_i_2327_, lean_object* v_bs_2328_){
_start:
{
uint8_t v___x_2329_; 
v___x_2329_ = lean_usize_dec_lt(v_i_2327_, v_sz_2326_);
if (v___x_2329_ == 0)
{
return v_bs_2328_;
}
else
{
lean_object* v_v_2330_; lean_object* v___x_2331_; lean_object* v_bs_x27_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; uint8_t v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; size_t v___x_2340_; size_t v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; 
v_v_2330_ = lean_array_uget(v_bs_2328_, v_i_2327_);
v___x_2331_ = lean_unsigned_to_nat(0u);
v_bs_x27_2332_ = lean_array_uset(v_bs_2328_, v_i_2327_, v___x_2331_);
v___x_2333_ = lean_usize_to_nat(v_i_2327_);
v___x_2334_ = lean_nat_to_int(v___x_2333_);
v___x_2335_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_2336_ = lean_int_add(v___x_2334_, v___x_2335_);
lean_dec(v___x_2334_);
v___x_2337_ = l_Std_Time_Weekday_ofOrdinal(v___x_2336_);
lean_dec(v___x_2336_);
v___x_2338_ = lean_box(v___x_2337_);
v___x_2339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2339_, 0, v_v_2330_);
lean_ctor_set(v___x_2339_, 1, v___x_2338_);
v___x_2340_ = ((size_t)1ULL);
v___x_2341_ = lean_usize_add(v_i_2327_, v___x_2340_);
v___x_2342_ = lean_array_uset(v_bs_x27_2332_, v_i_2327_, v___x_2339_);
v___x_2343_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0___redArg(v_sz_2326_, v___x_2341_, v___x_2342_);
return v___x_2343_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0___boxed(lean_object* v_as_2344_, lean_object* v_sz_2345_, lean_object* v_i_2346_, lean_object* v_bs_2347_){
_start:
{
size_t v_sz_boxed_2348_; size_t v_i_boxed_2349_; lean_object* v_res_2350_; 
v_sz_boxed_2348_ = lean_unbox_usize(v_sz_2345_);
lean_dec(v_sz_2345_);
v_i_boxed_2349_ = lean_unbox_usize(v_i_2346_);
lean_dec(v_i_2346_);
v_res_2350_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0(v_as_2344_, v_sz_boxed_2348_, v_i_boxed_2349_, v_bs_2347_);
lean_dec_ref(v_as_2344_);
return v_res_2350_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs(lean_object* v_arr_2351_){
_start:
{
size_t v_sz_2352_; size_t v___x_2353_; lean_object* v___x_2354_; 
v_sz_2352_ = lean_array_size(v_arr_2351_);
v___x_2353_ = ((size_t)0ULL);
lean_inc_ref(v_arr_2351_);
v___x_2354_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0(v_arr_2351_, v_sz_2352_, v___x_2353_, v_arr_2351_);
lean_dec_ref(v_arr_2351_);
return v___x_2354_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0(lean_object* v_as_2355_, size_t v_sz_2356_, size_t v_i_2357_, lean_object* v_bs_2358_){
_start:
{
lean_object* v___x_2359_; 
v___x_2359_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0___redArg(v_sz_2356_, v_i_2357_, v_bs_2358_);
return v___x_2359_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0___boxed(lean_object* v_as_2360_, lean_object* v_sz_2361_, lean_object* v_i_2362_, lean_object* v_bs_2363_){
_start:
{
size_t v_sz_boxed_2364_; size_t v_i_boxed_2365_; lean_object* v_res_2366_; 
v_sz_boxed_2364_ = lean_unbox_usize(v_sz_2361_);
lean_dec(v_sz_2361_);
v_i_boxed_2365_ = lean_unbox_usize(v_i_2362_);
lean_dec(v_i_2362_);
v_res_2366_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs_spec__0_spec__0(v_as_2360_, v_sz_boxed_2364_, v_i_boxed_2365_, v_bs_2363_);
lean_dec_ref(v_as_2360_);
return v_res_2366_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Time_Format_Basic_0__Std_Time_eraOfIndex(lean_object* v_x_2367_){
_start:
{
lean_object* v___x_2368_; uint8_t v___x_2369_; 
v___x_2368_ = lean_unsigned_to_nat(0u);
v___x_2369_ = lean_nat_dec_eq(v_x_2367_, v___x_2368_);
if (v___x_2369_ == 0)
{
uint8_t v___x_2370_; 
v___x_2370_ = 1;
return v___x_2370_;
}
else
{
uint8_t v___x_2371_; 
v___x_2371_ = 0;
return v___x_2371_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_eraOfIndex___boxed(lean_object* v_x_2372_){
_start:
{
uint8_t v_res_2373_; lean_object* v_r_2374_; 
v_res_2373_ = l___private_Std_Time_Format_Basic_0__Std_Time_eraOfIndex(v_x_2372_);
lean_dec(v_x_2372_);
v_r_2374_ = lean_box(v_res_2373_);
return v_r_2374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0___redArg(size_t v_sz_2375_, size_t v_i_2376_, lean_object* v_bs_2377_){
_start:
{
uint8_t v___x_2378_; 
v___x_2378_ = lean_usize_dec_lt(v_i_2376_, v_sz_2375_);
if (v___x_2378_ == 0)
{
return v_bs_2377_;
}
else
{
lean_object* v_v_2379_; lean_object* v___x_2380_; lean_object* v_bs_x27_2381_; lean_object* v___x_2382_; uint8_t v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; size_t v___x_2386_; size_t v___x_2387_; lean_object* v___x_2388_; 
v_v_2379_ = lean_array_uget(v_bs_2377_, v_i_2376_);
v___x_2380_ = lean_unsigned_to_nat(0u);
v_bs_x27_2381_ = lean_array_uset(v_bs_2377_, v_i_2376_, v___x_2380_);
v___x_2382_ = lean_usize_to_nat(v_i_2376_);
v___x_2383_ = l___private_Std_Time_Format_Basic_0__Std_Time_eraOfIndex(v___x_2382_);
lean_dec(v___x_2382_);
v___x_2384_ = lean_box(v___x_2383_);
v___x_2385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2385_, 0, v_v_2379_);
lean_ctor_set(v___x_2385_, 1, v___x_2384_);
v___x_2386_ = ((size_t)1ULL);
v___x_2387_ = lean_usize_add(v_i_2376_, v___x_2386_);
v___x_2388_ = lean_array_uset(v_bs_x27_2381_, v_i_2376_, v___x_2385_);
v_i_2376_ = v___x_2387_;
v_bs_2377_ = v___x_2388_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0___redArg___boxed(lean_object* v_sz_2390_, lean_object* v_i_2391_, lean_object* v_bs_2392_){
_start:
{
size_t v_sz_boxed_2393_; size_t v_i_boxed_2394_; lean_object* v_res_2395_; 
v_sz_boxed_2393_ = lean_unbox_usize(v_sz_2390_);
lean_dec(v_sz_2390_);
v_i_boxed_2394_ = lean_unbox_usize(v_i_2391_);
lean_dec(v_i_2391_);
v_res_2395_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0___redArg(v_sz_boxed_2393_, v_i_boxed_2394_, v_bs_2392_);
return v_res_2395_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_eraPairs(lean_object* v_arr_2396_){
_start:
{
size_t v_sz_2397_; size_t v___x_2398_; lean_object* v___x_2399_; 
v_sz_2397_ = lean_array_size(v_arr_2396_);
v___x_2398_ = ((size_t)0ULL);
v___x_2399_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0___redArg(v_sz_2397_, v___x_2398_, v_arr_2396_);
return v___x_2399_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0(lean_object* v_as_2400_, size_t v_sz_2401_, size_t v_i_2402_, lean_object* v_bs_2403_){
_start:
{
lean_object* v___x_2404_; 
v___x_2404_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0___redArg(v_sz_2401_, v_i_2402_, v_bs_2403_);
return v___x_2404_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0___boxed(lean_object* v_as_2405_, lean_object* v_sz_2406_, lean_object* v_i_2407_, lean_object* v_bs_2408_){
_start:
{
size_t v_sz_boxed_2409_; size_t v_i_boxed_2410_; lean_object* v_res_2411_; 
v_sz_boxed_2409_ = lean_unbox_usize(v_sz_2406_);
lean_dec(v_sz_2406_);
v_i_boxed_2410_ = lean_unbox_usize(v_i_2407_);
lean_dec(v_i_2407_);
v_res_2411_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_eraPairs_spec__0(v_as_2405_, v_sz_boxed_2409_, v_i_boxed_2410_, v_bs_2408_);
lean_dec_ref(v_as_2405_);
return v_res_2411_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_quarterPairs(lean_object* v_arr_2412_){
_start:
{
size_t v_sz_2413_; size_t v___x_2414_; lean_object* v___x_2415_; 
v_sz_2413_ = lean_array_size(v_arr_2412_);
v___x_2414_ = ((size_t)0ULL);
lean_inc_ref(v_arr_2412_);
v___x_2415_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Std_Time_Format_Basic_0__Std_Time_monthPairs_spec__0(v_arr_2412_, v_sz_2413_, v___x_2414_, v_arr_2412_);
lean_dec_ref(v_arr_2412_);
return v___x_2415_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseMonthLong(lean_object* v_symbols_2416_, lean_object* v_a_2417_){
_start:
{
lean_object* v_monthLong_2418_; lean_object* v___x_2419_; lean_object* v___x_2420_; 
v_monthLong_2418_ = lean_ctor_get(v_symbols_2416_, 0);
lean_inc_ref(v_monthLong_2418_);
lean_dec_ref(v_symbols_2416_);
v___x_2419_ = l___private_Std_Time_Format_Basic_0__Std_Time_monthPairs(v_monthLong_2418_);
v___x_2420_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2419_, v_a_2417_);
lean_dec_ref(v___x_2419_);
return v___x_2420_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_parseMonthShort(lean_object* v_symbols_2421_, lean_object* v_a_2422_){
_start:
{
lean_object* v_monthShort_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; 
v_monthShort_2423_ = lean_ctor_get(v_symbols_2421_, 1);
lean_inc_ref(v_monthShort_2423_);
lean_dec_ref(v_symbols_2421_);
v___x_2424_ = l___private_Std_Time_Format_Basic_0__Std_Time_monthPairs(v_monthShort_2423_);
v___x_2425_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2424_, v_a_2422_);
lean_dec_ref(v___x_2424_);
return v___x_2425_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseMonthNarrow(lean_object* v_symbols_2426_, lean_object* v_a_2427_){
_start:
{
lean_object* v_monthNarrow_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; 
v_monthNarrow_2428_ = lean_ctor_get(v_symbols_2426_, 2);
lean_inc_ref(v_monthNarrow_2428_);
lean_dec_ref(v_symbols_2426_);
v___x_2429_ = l___private_Std_Time_Format_Basic_0__Std_Time_monthPairs(v_monthNarrow_2428_);
v___x_2430_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2429_, v_a_2427_);
lean_dec_ref(v___x_2429_);
return v___x_2430_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayLong(lean_object* v_symbols_2431_, lean_object* v_a_2432_){
_start:
{
lean_object* v_weekdayLong_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; 
v_weekdayLong_2433_ = lean_ctor_get(v_symbols_2431_, 3);
lean_inc_ref(v_weekdayLong_2433_);
lean_dec_ref(v_symbols_2431_);
v___x_2434_ = l___private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs(v_weekdayLong_2433_);
v___x_2435_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2434_, v_a_2432_);
lean_dec_ref(v___x_2434_);
return v___x_2435_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayShort(lean_object* v_symbols_2436_, lean_object* v_a_2437_){
_start:
{
lean_object* v_weekdayShort_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; 
v_weekdayShort_2438_ = lean_ctor_get(v_symbols_2436_, 4);
lean_inc_ref(v_weekdayShort_2438_);
lean_dec_ref(v_symbols_2436_);
v___x_2439_ = l___private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs(v_weekdayShort_2438_);
v___x_2440_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2439_, v_a_2437_);
lean_dec_ref(v___x_2439_);
return v___x_2440_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayNarrow(lean_object* v_symbols_2441_, lean_object* v_a_2442_){
_start:
{
lean_object* v_weekdayNarrow_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; 
v_weekdayNarrow_2443_ = lean_ctor_get(v_symbols_2441_, 5);
lean_inc_ref(v_weekdayNarrow_2443_);
lean_dec_ref(v_symbols_2441_);
v___x_2444_ = l___private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs(v_weekdayNarrow_2443_);
v___x_2445_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2444_, v_a_2442_);
lean_dec_ref(v___x_2444_);
return v___x_2445_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayTwoLetter(lean_object* v_symbols_2446_, lean_object* v_a_2447_){
_start:
{
lean_object* v_weekdayTwoLetter_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; 
v_weekdayTwoLetter_2448_ = lean_ctor_get(v_symbols_2446_, 6);
lean_inc_ref(v_weekdayTwoLetter_2448_);
lean_dec_ref(v_symbols_2446_);
v___x_2449_ = l___private_Std_Time_Format_Basic_0__Std_Time_weekdayPairs(v_weekdayTwoLetter_2448_);
v___x_2450_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2449_, v_a_2447_);
lean_dec_ref(v___x_2449_);
return v___x_2450_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseEraShort(lean_object* v_symbols_2451_, lean_object* v_a_2452_){
_start:
{
lean_object* v_eraShort_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; 
v_eraShort_2453_ = lean_ctor_get(v_symbols_2451_, 7);
lean_inc_ref(v_eraShort_2453_);
lean_dec_ref(v_symbols_2451_);
v___x_2454_ = l___private_Std_Time_Format_Basic_0__Std_Time_eraPairs(v_eraShort_2453_);
v___x_2455_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2454_, v_a_2452_);
lean_dec_ref(v___x_2454_);
return v___x_2455_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseEraLong(lean_object* v_symbols_2456_, lean_object* v_a_2457_){
_start:
{
lean_object* v_eraLong_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; 
v_eraLong_2458_ = lean_ctor_get(v_symbols_2456_, 8);
lean_inc_ref(v_eraLong_2458_);
lean_dec_ref(v_symbols_2456_);
v___x_2459_ = l___private_Std_Time_Format_Basic_0__Std_Time_eraPairs(v_eraLong_2458_);
v___x_2460_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2459_, v_a_2457_);
lean_dec_ref(v___x_2459_);
return v___x_2460_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseEraNarrow(lean_object* v_symbols_2461_, lean_object* v_a_2462_){
_start:
{
lean_object* v_eraNarrow_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; 
v_eraNarrow_2463_ = lean_ctor_get(v_symbols_2461_, 9);
lean_inc_ref(v_eraNarrow_2463_);
lean_dec_ref(v_symbols_2461_);
v___x_2464_ = l___private_Std_Time_Format_Basic_0__Std_Time_eraPairs(v_eraNarrow_2463_);
v___x_2465_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2464_, v_a_2462_);
lean_dec_ref(v___x_2464_);
return v___x_2465_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNumber___closed__0(void){
_start:
{
lean_object* v___x_2466_; lean_object* v___x_2467_; 
v___x_2466_ = lean_unsigned_to_nat(3u);
v___x_2467_ = lean_nat_to_int(v___x_2466_);
return v___x_2467_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNumber(lean_object* v_a_2468_){
_start:
{
lean_object* v___x_2469_; lean_object* v___x_2470_; 
v___x_2469_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__0));
lean_inc_ref(v_a_2468_);
v___x_2470_ = l_Std_Internal_Parsec_String_pstring(v___x_2469_, v_a_2468_);
if (lean_obj_tag(v___x_2470_) == 0)
{
lean_object* v_pos_2471_; lean_object* v___x_2473_; uint8_t v_isShared_2474_; uint8_t v_isSharedCheck_2479_; 
lean_dec_ref(v_a_2468_);
v_pos_2471_ = lean_ctor_get(v___x_2470_, 0);
v_isSharedCheck_2479_ = !lean_is_exclusive(v___x_2470_);
if (v_isSharedCheck_2479_ == 0)
{
lean_object* v_unused_2480_; 
v_unused_2480_ = lean_ctor_get(v___x_2470_, 1);
lean_dec(v_unused_2480_);
v___x_2473_ = v___x_2470_;
v_isShared_2474_ = v_isSharedCheck_2479_;
goto v_resetjp_2472_;
}
else
{
lean_inc(v_pos_2471_);
lean_dec(v___x_2470_);
v___x_2473_ = lean_box(0);
v_isShared_2474_ = v_isSharedCheck_2479_;
goto v_resetjp_2472_;
}
v_resetjp_2472_:
{
lean_object* v___x_2475_; lean_object* v___x_2477_; 
v___x_2475_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
if (v_isShared_2474_ == 0)
{
lean_ctor_set(v___x_2473_, 1, v___x_2475_);
v___x_2477_ = v___x_2473_;
goto v_reusejp_2476_;
}
else
{
lean_object* v_reuseFailAlloc_2478_; 
v_reuseFailAlloc_2478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2478_, 0, v_pos_2471_);
lean_ctor_set(v_reuseFailAlloc_2478_, 1, v___x_2475_);
v___x_2477_ = v_reuseFailAlloc_2478_;
goto v_reusejp_2476_;
}
v_reusejp_2476_:
{
return v___x_2477_;
}
}
}
else
{
lean_object* v_pos_2481_; lean_object* v_err_2482_; lean_object* v___x_2484_; uint8_t v_isShared_2485_; uint8_t v_isSharedCheck_2559_; 
v_pos_2481_ = lean_ctor_get(v___x_2470_, 0);
v_err_2482_ = lean_ctor_get(v___x_2470_, 1);
v_isSharedCheck_2559_ = !lean_is_exclusive(v___x_2470_);
if (v_isSharedCheck_2559_ == 0)
{
v___x_2484_ = v___x_2470_;
v_isShared_2485_ = v_isSharedCheck_2559_;
goto v_resetjp_2483_;
}
else
{
lean_inc(v_err_2482_);
lean_inc(v_pos_2481_);
lean_dec(v___x_2470_);
v___x_2484_ = lean_box(0);
v_isShared_2485_ = v_isSharedCheck_2559_;
goto v_resetjp_2483_;
}
v_resetjp_2483_:
{
lean_object* v_snd_2486_; lean_object* v_snd_2487_; uint8_t v_decide_2488_; 
v_snd_2486_ = lean_ctor_get(v_a_2468_, 1);
lean_inc(v_snd_2486_);
lean_dec_ref(v_a_2468_);
v_snd_2487_ = lean_ctor_get(v_pos_2481_, 1);
v_decide_2488_ = lean_nat_dec_eq(v_snd_2486_, v_snd_2487_);
lean_dec(v_snd_2486_);
if (v_decide_2488_ == 0)
{
lean_object* v___x_2490_; 
if (v_isShared_2485_ == 0)
{
v___x_2490_ = v___x_2484_;
goto v_reusejp_2489_;
}
else
{
lean_object* v_reuseFailAlloc_2491_; 
v_reuseFailAlloc_2491_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2491_, 0, v_pos_2481_);
lean_ctor_set(v_reuseFailAlloc_2491_, 1, v_err_2482_);
v___x_2490_ = v_reuseFailAlloc_2491_;
goto v_reusejp_2489_;
}
v_reusejp_2489_:
{
return v___x_2490_;
}
}
else
{
lean_object* v___x_2492_; lean_object* v___x_2493_; 
lean_inc(v_snd_2487_);
lean_del_object(v___x_2484_);
lean_dec(v_err_2482_);
v___x_2492_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__1));
v___x_2493_ = l_Std_Internal_Parsec_String_pstring(v___x_2492_, v_pos_2481_);
if (lean_obj_tag(v___x_2493_) == 0)
{
lean_object* v_pos_2494_; lean_object* v___x_2496_; uint8_t v_isShared_2497_; uint8_t v_isSharedCheck_2502_; 
lean_dec(v_snd_2487_);
v_pos_2494_ = lean_ctor_get(v___x_2493_, 0);
v_isSharedCheck_2502_ = !lean_is_exclusive(v___x_2493_);
if (v_isSharedCheck_2502_ == 0)
{
lean_object* v_unused_2503_; 
v_unused_2503_ = lean_ctor_get(v___x_2493_, 1);
lean_dec(v_unused_2503_);
v___x_2496_ = v___x_2493_;
v_isShared_2497_ = v_isSharedCheck_2502_;
goto v_resetjp_2495_;
}
else
{
lean_inc(v_pos_2494_);
lean_dec(v___x_2493_);
v___x_2496_ = lean_box(0);
v_isShared_2497_ = v_isSharedCheck_2502_;
goto v_resetjp_2495_;
}
v_resetjp_2495_:
{
lean_object* v___x_2498_; lean_object* v___x_2500_; 
v___x_2498_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__3, &l_Std_Time_instReprFormatPart_repr___closed__3_once, _init_l_Std_Time_instReprFormatPart_repr___closed__3);
if (v_isShared_2497_ == 0)
{
lean_ctor_set(v___x_2496_, 1, v___x_2498_);
v___x_2500_ = v___x_2496_;
goto v_reusejp_2499_;
}
else
{
lean_object* v_reuseFailAlloc_2501_; 
v_reuseFailAlloc_2501_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2501_, 0, v_pos_2494_);
lean_ctor_set(v_reuseFailAlloc_2501_, 1, v___x_2498_);
v___x_2500_ = v_reuseFailAlloc_2501_;
goto v_reusejp_2499_;
}
v_reusejp_2499_:
{
return v___x_2500_;
}
}
}
else
{
lean_object* v_pos_2504_; lean_object* v_err_2505_; lean_object* v___x_2507_; uint8_t v_isShared_2508_; uint8_t v_isSharedCheck_2558_; 
v_pos_2504_ = lean_ctor_get(v___x_2493_, 0);
v_err_2505_ = lean_ctor_get(v___x_2493_, 1);
v_isSharedCheck_2558_ = !lean_is_exclusive(v___x_2493_);
if (v_isSharedCheck_2558_ == 0)
{
v___x_2507_ = v___x_2493_;
v_isShared_2508_ = v_isSharedCheck_2558_;
goto v_resetjp_2506_;
}
else
{
lean_inc(v_err_2505_);
lean_inc(v_pos_2504_);
lean_dec(v___x_2493_);
v___x_2507_ = lean_box(0);
v_isShared_2508_ = v_isSharedCheck_2558_;
goto v_resetjp_2506_;
}
v_resetjp_2506_:
{
lean_object* v_snd_2509_; uint8_t v_decide_2510_; 
v_snd_2509_ = lean_ctor_get(v_pos_2504_, 1);
v_decide_2510_ = lean_nat_dec_eq(v_snd_2487_, v_snd_2509_);
lean_dec(v_snd_2487_);
if (v_decide_2510_ == 0)
{
lean_object* v___x_2512_; 
if (v_isShared_2508_ == 0)
{
v___x_2512_ = v___x_2507_;
goto v_reusejp_2511_;
}
else
{
lean_object* v_reuseFailAlloc_2513_; 
v_reuseFailAlloc_2513_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2513_, 0, v_pos_2504_);
lean_ctor_set(v_reuseFailAlloc_2513_, 1, v_err_2505_);
v___x_2512_ = v_reuseFailAlloc_2513_;
goto v_reusejp_2511_;
}
v_reusejp_2511_:
{
return v___x_2512_;
}
}
else
{
lean_object* v___x_2514_; lean_object* v___x_2515_; 
lean_inc(v_snd_2509_);
lean_del_object(v___x_2507_);
lean_dec(v_err_2505_);
v___x_2514_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__2));
v___x_2515_ = l_Std_Internal_Parsec_String_pstring(v___x_2514_, v_pos_2504_);
if (lean_obj_tag(v___x_2515_) == 0)
{
lean_object* v_pos_2516_; lean_object* v___x_2518_; uint8_t v_isShared_2519_; uint8_t v_isSharedCheck_2524_; 
lean_dec(v_snd_2509_);
v_pos_2516_ = lean_ctor_get(v___x_2515_, 0);
v_isSharedCheck_2524_ = !lean_is_exclusive(v___x_2515_);
if (v_isSharedCheck_2524_ == 0)
{
lean_object* v_unused_2525_; 
v_unused_2525_ = lean_ctor_get(v___x_2515_, 1);
lean_dec(v_unused_2525_);
v___x_2518_ = v___x_2515_;
v_isShared_2519_ = v_isSharedCheck_2524_;
goto v_resetjp_2517_;
}
else
{
lean_inc(v_pos_2516_);
lean_dec(v___x_2515_);
v___x_2518_ = lean_box(0);
v_isShared_2519_ = v_isSharedCheck_2524_;
goto v_resetjp_2517_;
}
v_resetjp_2517_:
{
lean_object* v___x_2520_; lean_object* v___x_2522_; 
v___x_2520_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNumber___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNumber___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNumber___closed__0);
if (v_isShared_2519_ == 0)
{
lean_ctor_set(v___x_2518_, 1, v___x_2520_);
v___x_2522_ = v___x_2518_;
goto v_reusejp_2521_;
}
else
{
lean_object* v_reuseFailAlloc_2523_; 
v_reuseFailAlloc_2523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2523_, 0, v_pos_2516_);
lean_ctor_set(v_reuseFailAlloc_2523_, 1, v___x_2520_);
v___x_2522_ = v_reuseFailAlloc_2523_;
goto v_reusejp_2521_;
}
v_reusejp_2521_:
{
return v___x_2522_;
}
}
}
else
{
lean_object* v_pos_2526_; lean_object* v_err_2527_; lean_object* v___x_2529_; uint8_t v_isShared_2530_; uint8_t v_isSharedCheck_2557_; 
v_pos_2526_ = lean_ctor_get(v___x_2515_, 0);
v_err_2527_ = lean_ctor_get(v___x_2515_, 1);
v_isSharedCheck_2557_ = !lean_is_exclusive(v___x_2515_);
if (v_isSharedCheck_2557_ == 0)
{
v___x_2529_ = v___x_2515_;
v_isShared_2530_ = v_isSharedCheck_2557_;
goto v_resetjp_2528_;
}
else
{
lean_inc(v_err_2527_);
lean_inc(v_pos_2526_);
lean_dec(v___x_2515_);
v___x_2529_ = lean_box(0);
v_isShared_2530_ = v_isSharedCheck_2557_;
goto v_resetjp_2528_;
}
v_resetjp_2528_:
{
lean_object* v_snd_2531_; uint8_t v_decide_2532_; 
v_snd_2531_ = lean_ctor_get(v_pos_2526_, 1);
v_decide_2532_ = lean_nat_dec_eq(v_snd_2509_, v_snd_2531_);
lean_dec(v_snd_2509_);
if (v_decide_2532_ == 0)
{
lean_object* v___x_2534_; 
if (v_isShared_2530_ == 0)
{
v___x_2534_ = v___x_2529_;
goto v_reusejp_2533_;
}
else
{
lean_object* v_reuseFailAlloc_2535_; 
v_reuseFailAlloc_2535_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2535_, 0, v_pos_2526_);
lean_ctor_set(v_reuseFailAlloc_2535_, 1, v_err_2527_);
v___x_2534_ = v_reuseFailAlloc_2535_;
goto v_reusejp_2533_;
}
v_reusejp_2533_:
{
return v___x_2534_;
}
}
else
{
lean_object* v___x_2536_; lean_object* v___x_2537_; 
lean_del_object(v___x_2529_);
lean_dec(v_err_2527_);
v___x_2536_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatQuarterNumber___closed__3));
v___x_2537_ = l_Std_Internal_Parsec_String_pstring(v___x_2536_, v_pos_2526_);
if (lean_obj_tag(v___x_2537_) == 0)
{
lean_object* v_pos_2538_; lean_object* v___x_2540_; uint8_t v_isShared_2541_; uint8_t v_isSharedCheck_2546_; 
v_pos_2538_ = lean_ctor_get(v___x_2537_, 0);
v_isSharedCheck_2546_ = !lean_is_exclusive(v___x_2537_);
if (v_isSharedCheck_2546_ == 0)
{
lean_object* v_unused_2547_; 
v_unused_2547_ = lean_ctor_get(v___x_2537_, 1);
lean_dec(v_unused_2547_);
v___x_2540_ = v___x_2537_;
v_isShared_2541_ = v_isSharedCheck_2546_;
goto v_resetjp_2539_;
}
else
{
lean_inc(v_pos_2538_);
lean_dec(v___x_2537_);
v___x_2540_ = lean_box(0);
v_isShared_2541_ = v_isSharedCheck_2546_;
goto v_resetjp_2539_;
}
v_resetjp_2539_:
{
lean_object* v___x_2542_; lean_object* v___x_2544_; 
v___x_2542_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1);
if (v_isShared_2541_ == 0)
{
lean_ctor_set(v___x_2540_, 1, v___x_2542_);
v___x_2544_ = v___x_2540_;
goto v_reusejp_2543_;
}
else
{
lean_object* v_reuseFailAlloc_2545_; 
v_reuseFailAlloc_2545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2545_, 0, v_pos_2538_);
lean_ctor_set(v_reuseFailAlloc_2545_, 1, v___x_2542_);
v___x_2544_ = v_reuseFailAlloc_2545_;
goto v_reusejp_2543_;
}
v_reusejp_2543_:
{
return v___x_2544_;
}
}
}
else
{
lean_object* v_pos_2548_; lean_object* v_err_2549_; lean_object* v___x_2551_; uint8_t v_isShared_2552_; uint8_t v_isSharedCheck_2556_; 
v_pos_2548_ = lean_ctor_get(v___x_2537_, 0);
v_err_2549_ = lean_ctor_get(v___x_2537_, 1);
v_isSharedCheck_2556_ = !lean_is_exclusive(v___x_2537_);
if (v_isSharedCheck_2556_ == 0)
{
v___x_2551_ = v___x_2537_;
v_isShared_2552_ = v_isSharedCheck_2556_;
goto v_resetjp_2550_;
}
else
{
lean_inc(v_err_2549_);
lean_inc(v_pos_2548_);
lean_dec(v___x_2537_);
v___x_2551_ = lean_box(0);
v_isShared_2552_ = v_isSharedCheck_2556_;
goto v_resetjp_2550_;
}
v_resetjp_2550_:
{
lean_object* v___x_2554_; 
if (v_isShared_2552_ == 0)
{
v___x_2554_ = v___x_2551_;
goto v_reusejp_2553_;
}
else
{
lean_object* v_reuseFailAlloc_2555_; 
v_reuseFailAlloc_2555_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2555_, 0, v_pos_2548_);
lean_ctor_set(v_reuseFailAlloc_2555_, 1, v_err_2549_);
v___x_2554_ = v_reuseFailAlloc_2555_;
goto v_reusejp_2553_;
}
v_reusejp_2553_:
{
return v___x_2554_;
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
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterLong(lean_object* v_symbols_2560_, lean_object* v_a_2561_){
_start:
{
lean_object* v_quarterLong_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; 
v_quarterLong_2562_ = lean_ctor_get(v_symbols_2560_, 11);
lean_inc_ref(v_quarterLong_2562_);
lean_dec_ref(v_symbols_2560_);
v___x_2563_ = l___private_Std_Time_Format_Basic_0__Std_Time_quarterPairs(v_quarterLong_2562_);
v___x_2564_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2563_, v_a_2561_);
lean_dec_ref(v___x_2563_);
return v___x_2564_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterShort(lean_object* v_symbols_2565_, lean_object* v_a_2566_){
_start:
{
lean_object* v_quarterShort_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; 
v_quarterShort_2567_ = lean_ctor_get(v_symbols_2565_, 10);
lean_inc_ref(v_quarterShort_2567_);
lean_dec_ref(v_symbols_2565_);
v___x_2568_ = l___private_Std_Time_Format_Basic_0__Std_Time_quarterPairs(v_quarterShort_2567_);
v___x_2569_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2568_, v_a_2566_);
lean_dec_ref(v___x_2568_);
return v___x_2569_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNarrow(lean_object* v_symbols_2570_, lean_object* v_a_2571_){
_start:
{
lean_object* v_quarterNarrow_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; 
v_quarterNarrow_2572_ = lean_ctor_get(v_symbols_2570_, 12);
lean_inc_ref(v_quarterNarrow_2572_);
lean_dec_ref(v_symbols_2570_);
v___x_2573_ = l___private_Std_Time_Format_Basic_0__Std_Time_quarterPairs(v_quarterNarrow_2572_);
v___x_2574_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v___x_2573_, v_a_2571_);
lean_dec_ref(v___x_2573_);
return v___x_2574_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseMarkerShort(lean_object* v_symbols_2575_, lean_object* v_a_2576_){
_start:
{
lean_object* v_amShort_2577_; lean_object* v_pmShort_2578_; lean_object* v___x_2579_; 
v_amShort_2577_ = lean_ctor_get(v_symbols_2575_, 13);
lean_inc_ref(v_amShort_2577_);
v_pmShort_2578_ = lean_ctor_get(v_symbols_2575_, 14);
lean_inc_ref(v_pmShort_2578_);
lean_dec_ref(v_symbols_2575_);
lean_inc_ref(v_a_2576_);
v___x_2579_ = l_Std_Internal_Parsec_String_pstring(v_amShort_2577_, v_a_2576_);
if (lean_obj_tag(v___x_2579_) == 0)
{
lean_object* v_pos_2580_; lean_object* v___x_2582_; uint8_t v_isShared_2583_; uint8_t v_isSharedCheck_2589_; 
lean_dec_ref(v_pmShort_2578_);
lean_dec_ref(v_a_2576_);
v_pos_2580_ = lean_ctor_get(v___x_2579_, 0);
v_isSharedCheck_2589_ = !lean_is_exclusive(v___x_2579_);
if (v_isSharedCheck_2589_ == 0)
{
lean_object* v_unused_2590_; 
v_unused_2590_ = lean_ctor_get(v___x_2579_, 1);
lean_dec(v_unused_2590_);
v___x_2582_ = v___x_2579_;
v_isShared_2583_ = v_isSharedCheck_2589_;
goto v_resetjp_2581_;
}
else
{
lean_inc(v_pos_2580_);
lean_dec(v___x_2579_);
v___x_2582_ = lean_box(0);
v_isShared_2583_ = v_isSharedCheck_2589_;
goto v_resetjp_2581_;
}
v_resetjp_2581_:
{
uint8_t v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2587_; 
v___x_2584_ = 0;
v___x_2585_ = lean_box(v___x_2584_);
if (v_isShared_2583_ == 0)
{
lean_ctor_set(v___x_2582_, 1, v___x_2585_);
v___x_2587_ = v___x_2582_;
goto v_reusejp_2586_;
}
else
{
lean_object* v_reuseFailAlloc_2588_; 
v_reuseFailAlloc_2588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2588_, 0, v_pos_2580_);
lean_ctor_set(v_reuseFailAlloc_2588_, 1, v___x_2585_);
v___x_2587_ = v_reuseFailAlloc_2588_;
goto v_reusejp_2586_;
}
v_reusejp_2586_:
{
return v___x_2587_;
}
}
}
else
{
lean_object* v_pos_2591_; lean_object* v_err_2592_; lean_object* v___x_2594_; uint8_t v_isShared_2595_; uint8_t v_isSharedCheck_2623_; 
v_pos_2591_ = lean_ctor_get(v___x_2579_, 0);
v_err_2592_ = lean_ctor_get(v___x_2579_, 1);
v_isSharedCheck_2623_ = !lean_is_exclusive(v___x_2579_);
if (v_isSharedCheck_2623_ == 0)
{
v___x_2594_ = v___x_2579_;
v_isShared_2595_ = v_isSharedCheck_2623_;
goto v_resetjp_2593_;
}
else
{
lean_inc(v_err_2592_);
lean_inc(v_pos_2591_);
lean_dec(v___x_2579_);
v___x_2594_ = lean_box(0);
v_isShared_2595_ = v_isSharedCheck_2623_;
goto v_resetjp_2593_;
}
v_resetjp_2593_:
{
lean_object* v_snd_2596_; lean_object* v_snd_2597_; uint8_t v_decide_2598_; 
v_snd_2596_ = lean_ctor_get(v_a_2576_, 1);
lean_inc(v_snd_2596_);
lean_dec_ref(v_a_2576_);
v_snd_2597_ = lean_ctor_get(v_pos_2591_, 1);
v_decide_2598_ = lean_nat_dec_eq(v_snd_2596_, v_snd_2597_);
lean_dec(v_snd_2596_);
if (v_decide_2598_ == 0)
{
lean_object* v___x_2600_; 
lean_dec_ref(v_pmShort_2578_);
if (v_isShared_2595_ == 0)
{
v___x_2600_ = v___x_2594_;
goto v_reusejp_2599_;
}
else
{
lean_object* v_reuseFailAlloc_2601_; 
v_reuseFailAlloc_2601_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2601_, 0, v_pos_2591_);
lean_ctor_set(v_reuseFailAlloc_2601_, 1, v_err_2592_);
v___x_2600_ = v_reuseFailAlloc_2601_;
goto v_reusejp_2599_;
}
v_reusejp_2599_:
{
return v___x_2600_;
}
}
else
{
lean_object* v___x_2602_; 
lean_del_object(v___x_2594_);
lean_dec(v_err_2592_);
v___x_2602_ = l_Std_Internal_Parsec_String_pstring(v_pmShort_2578_, v_pos_2591_);
if (lean_obj_tag(v___x_2602_) == 0)
{
lean_object* v_pos_2603_; lean_object* v___x_2605_; uint8_t v_isShared_2606_; uint8_t v_isSharedCheck_2612_; 
v_pos_2603_ = lean_ctor_get(v___x_2602_, 0);
v_isSharedCheck_2612_ = !lean_is_exclusive(v___x_2602_);
if (v_isSharedCheck_2612_ == 0)
{
lean_object* v_unused_2613_; 
v_unused_2613_ = lean_ctor_get(v___x_2602_, 1);
lean_dec(v_unused_2613_);
v___x_2605_ = v___x_2602_;
v_isShared_2606_ = v_isSharedCheck_2612_;
goto v_resetjp_2604_;
}
else
{
lean_inc(v_pos_2603_);
lean_dec(v___x_2602_);
v___x_2605_ = lean_box(0);
v_isShared_2606_ = v_isSharedCheck_2612_;
goto v_resetjp_2604_;
}
v_resetjp_2604_:
{
uint8_t v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2610_; 
v___x_2607_ = 1;
v___x_2608_ = lean_box(v___x_2607_);
if (v_isShared_2606_ == 0)
{
lean_ctor_set(v___x_2605_, 1, v___x_2608_);
v___x_2610_ = v___x_2605_;
goto v_reusejp_2609_;
}
else
{
lean_object* v_reuseFailAlloc_2611_; 
v_reuseFailAlloc_2611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2611_, 0, v_pos_2603_);
lean_ctor_set(v_reuseFailAlloc_2611_, 1, v___x_2608_);
v___x_2610_ = v_reuseFailAlloc_2611_;
goto v_reusejp_2609_;
}
v_reusejp_2609_:
{
return v___x_2610_;
}
}
}
else
{
lean_object* v_pos_2614_; lean_object* v_err_2615_; lean_object* v___x_2617_; uint8_t v_isShared_2618_; uint8_t v_isSharedCheck_2622_; 
v_pos_2614_ = lean_ctor_get(v___x_2602_, 0);
v_err_2615_ = lean_ctor_get(v___x_2602_, 1);
v_isSharedCheck_2622_ = !lean_is_exclusive(v___x_2602_);
if (v_isSharedCheck_2622_ == 0)
{
v___x_2617_ = v___x_2602_;
v_isShared_2618_ = v_isSharedCheck_2622_;
goto v_resetjp_2616_;
}
else
{
lean_inc(v_err_2615_);
lean_inc(v_pos_2614_);
lean_dec(v___x_2602_);
v___x_2617_ = lean_box(0);
v_isShared_2618_ = v_isSharedCheck_2622_;
goto v_resetjp_2616_;
}
v_resetjp_2616_:
{
lean_object* v___x_2620_; 
if (v_isShared_2618_ == 0)
{
v___x_2620_ = v___x_2617_;
goto v_reusejp_2619_;
}
else
{
lean_object* v_reuseFailAlloc_2621_; 
v_reuseFailAlloc_2621_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2621_, 0, v_pos_2614_);
lean_ctor_set(v_reuseFailAlloc_2621_, 1, v_err_2615_);
v___x_2620_ = v_reuseFailAlloc_2621_;
goto v_reusejp_2619_;
}
v_reusejp_2619_:
{
return v___x_2620_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseMarkerLong(lean_object* v_symbols_2624_, lean_object* v_a_2625_){
_start:
{
lean_object* v_amLong_2626_; lean_object* v_pmLong_2627_; lean_object* v___x_2628_; 
v_amLong_2626_ = lean_ctor_get(v_symbols_2624_, 15);
lean_inc_ref(v_amLong_2626_);
v_pmLong_2627_ = lean_ctor_get(v_symbols_2624_, 16);
lean_inc_ref(v_pmLong_2627_);
lean_dec_ref(v_symbols_2624_);
lean_inc_ref(v_a_2625_);
v___x_2628_ = l_Std_Internal_Parsec_String_pstring(v_amLong_2626_, v_a_2625_);
if (lean_obj_tag(v___x_2628_) == 0)
{
lean_object* v_pos_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2638_; 
lean_dec_ref(v_pmLong_2627_);
lean_dec_ref(v_a_2625_);
v_pos_2629_ = lean_ctor_get(v___x_2628_, 0);
v_isSharedCheck_2638_ = !lean_is_exclusive(v___x_2628_);
if (v_isSharedCheck_2638_ == 0)
{
lean_object* v_unused_2639_; 
v_unused_2639_ = lean_ctor_get(v___x_2628_, 1);
lean_dec(v_unused_2639_);
v___x_2631_ = v___x_2628_;
v_isShared_2632_ = v_isSharedCheck_2638_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_pos_2629_);
lean_dec(v___x_2628_);
v___x_2631_ = lean_box(0);
v_isShared_2632_ = v_isSharedCheck_2638_;
goto v_resetjp_2630_;
}
v_resetjp_2630_:
{
uint8_t v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2636_; 
v___x_2633_ = 0;
v___x_2634_ = lean_box(v___x_2633_);
if (v_isShared_2632_ == 0)
{
lean_ctor_set(v___x_2631_, 1, v___x_2634_);
v___x_2636_ = v___x_2631_;
goto v_reusejp_2635_;
}
else
{
lean_object* v_reuseFailAlloc_2637_; 
v_reuseFailAlloc_2637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2637_, 0, v_pos_2629_);
lean_ctor_set(v_reuseFailAlloc_2637_, 1, v___x_2634_);
v___x_2636_ = v_reuseFailAlloc_2637_;
goto v_reusejp_2635_;
}
v_reusejp_2635_:
{
return v___x_2636_;
}
}
}
else
{
lean_object* v_pos_2640_; lean_object* v_err_2641_; lean_object* v___x_2643_; uint8_t v_isShared_2644_; uint8_t v_isSharedCheck_2672_; 
v_pos_2640_ = lean_ctor_get(v___x_2628_, 0);
v_err_2641_ = lean_ctor_get(v___x_2628_, 1);
v_isSharedCheck_2672_ = !lean_is_exclusive(v___x_2628_);
if (v_isSharedCheck_2672_ == 0)
{
v___x_2643_ = v___x_2628_;
v_isShared_2644_ = v_isSharedCheck_2672_;
goto v_resetjp_2642_;
}
else
{
lean_inc(v_err_2641_);
lean_inc(v_pos_2640_);
lean_dec(v___x_2628_);
v___x_2643_ = lean_box(0);
v_isShared_2644_ = v_isSharedCheck_2672_;
goto v_resetjp_2642_;
}
v_resetjp_2642_:
{
lean_object* v_snd_2645_; lean_object* v_snd_2646_; uint8_t v_decide_2647_; 
v_snd_2645_ = lean_ctor_get(v_a_2625_, 1);
lean_inc(v_snd_2645_);
lean_dec_ref(v_a_2625_);
v_snd_2646_ = lean_ctor_get(v_pos_2640_, 1);
v_decide_2647_ = lean_nat_dec_eq(v_snd_2645_, v_snd_2646_);
lean_dec(v_snd_2645_);
if (v_decide_2647_ == 0)
{
lean_object* v___x_2649_; 
lean_dec_ref(v_pmLong_2627_);
if (v_isShared_2644_ == 0)
{
v___x_2649_ = v___x_2643_;
goto v_reusejp_2648_;
}
else
{
lean_object* v_reuseFailAlloc_2650_; 
v_reuseFailAlloc_2650_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2650_, 0, v_pos_2640_);
lean_ctor_set(v_reuseFailAlloc_2650_, 1, v_err_2641_);
v___x_2649_ = v_reuseFailAlloc_2650_;
goto v_reusejp_2648_;
}
v_reusejp_2648_:
{
return v___x_2649_;
}
}
else
{
lean_object* v___x_2651_; 
lean_del_object(v___x_2643_);
lean_dec(v_err_2641_);
v___x_2651_ = l_Std_Internal_Parsec_String_pstring(v_pmLong_2627_, v_pos_2640_);
if (lean_obj_tag(v___x_2651_) == 0)
{
lean_object* v_pos_2652_; lean_object* v___x_2654_; uint8_t v_isShared_2655_; uint8_t v_isSharedCheck_2661_; 
v_pos_2652_ = lean_ctor_get(v___x_2651_, 0);
v_isSharedCheck_2661_ = !lean_is_exclusive(v___x_2651_);
if (v_isSharedCheck_2661_ == 0)
{
lean_object* v_unused_2662_; 
v_unused_2662_ = lean_ctor_get(v___x_2651_, 1);
lean_dec(v_unused_2662_);
v___x_2654_ = v___x_2651_;
v_isShared_2655_ = v_isSharedCheck_2661_;
goto v_resetjp_2653_;
}
else
{
lean_inc(v_pos_2652_);
lean_dec(v___x_2651_);
v___x_2654_ = lean_box(0);
v_isShared_2655_ = v_isSharedCheck_2661_;
goto v_resetjp_2653_;
}
v_resetjp_2653_:
{
uint8_t v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2659_; 
v___x_2656_ = 1;
v___x_2657_ = lean_box(v___x_2656_);
if (v_isShared_2655_ == 0)
{
lean_ctor_set(v___x_2654_, 1, v___x_2657_);
v___x_2659_ = v___x_2654_;
goto v_reusejp_2658_;
}
else
{
lean_object* v_reuseFailAlloc_2660_; 
v_reuseFailAlloc_2660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2660_, 0, v_pos_2652_);
lean_ctor_set(v_reuseFailAlloc_2660_, 1, v___x_2657_);
v___x_2659_ = v_reuseFailAlloc_2660_;
goto v_reusejp_2658_;
}
v_reusejp_2658_:
{
return v___x_2659_;
}
}
}
else
{
lean_object* v_pos_2663_; lean_object* v_err_2664_; lean_object* v___x_2666_; uint8_t v_isShared_2667_; uint8_t v_isSharedCheck_2671_; 
v_pos_2663_ = lean_ctor_get(v___x_2651_, 0);
v_err_2664_ = lean_ctor_get(v___x_2651_, 1);
v_isSharedCheck_2671_ = !lean_is_exclusive(v___x_2651_);
if (v_isSharedCheck_2671_ == 0)
{
v___x_2666_ = v___x_2651_;
v_isShared_2667_ = v_isSharedCheck_2671_;
goto v_resetjp_2665_;
}
else
{
lean_inc(v_err_2664_);
lean_inc(v_pos_2663_);
lean_dec(v___x_2651_);
v___x_2666_ = lean_box(0);
v_isShared_2667_ = v_isSharedCheck_2671_;
goto v_resetjp_2665_;
}
v_resetjp_2665_:
{
lean_object* v___x_2669_; 
if (v_isShared_2667_ == 0)
{
v___x_2669_ = v___x_2666_;
goto v_reusejp_2668_;
}
else
{
lean_object* v_reuseFailAlloc_2670_; 
v_reuseFailAlloc_2670_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2670_, 0, v_pos_2663_);
lean_ctor_set(v_reuseFailAlloc_2670_, 1, v_err_2664_);
v___x_2669_ = v_reuseFailAlloc_2670_;
goto v_reusejp_2668_;
}
v_reusejp_2668_:
{
return v___x_2669_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseMarkerNarrow(lean_object* v_symbols_2673_, lean_object* v_a_2674_){
_start:
{
lean_object* v_amNarrow_2675_; lean_object* v_pmNarrow_2676_; lean_object* v___x_2677_; 
v_amNarrow_2675_ = lean_ctor_get(v_symbols_2673_, 17);
lean_inc_ref(v_amNarrow_2675_);
v_pmNarrow_2676_ = lean_ctor_get(v_symbols_2673_, 18);
lean_inc_ref(v_pmNarrow_2676_);
lean_dec_ref(v_symbols_2673_);
lean_inc_ref(v_a_2674_);
v___x_2677_ = l_Std_Internal_Parsec_String_pstring(v_amNarrow_2675_, v_a_2674_);
if (lean_obj_tag(v___x_2677_) == 0)
{
lean_object* v_pos_2678_; lean_object* v___x_2680_; uint8_t v_isShared_2681_; uint8_t v_isSharedCheck_2687_; 
lean_dec_ref(v_pmNarrow_2676_);
lean_dec_ref(v_a_2674_);
v_pos_2678_ = lean_ctor_get(v___x_2677_, 0);
v_isSharedCheck_2687_ = !lean_is_exclusive(v___x_2677_);
if (v_isSharedCheck_2687_ == 0)
{
lean_object* v_unused_2688_; 
v_unused_2688_ = lean_ctor_get(v___x_2677_, 1);
lean_dec(v_unused_2688_);
v___x_2680_ = v___x_2677_;
v_isShared_2681_ = v_isSharedCheck_2687_;
goto v_resetjp_2679_;
}
else
{
lean_inc(v_pos_2678_);
lean_dec(v___x_2677_);
v___x_2680_ = lean_box(0);
v_isShared_2681_ = v_isSharedCheck_2687_;
goto v_resetjp_2679_;
}
v_resetjp_2679_:
{
uint8_t v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2685_; 
v___x_2682_ = 0;
v___x_2683_ = lean_box(v___x_2682_);
if (v_isShared_2681_ == 0)
{
lean_ctor_set(v___x_2680_, 1, v___x_2683_);
v___x_2685_ = v___x_2680_;
goto v_reusejp_2684_;
}
else
{
lean_object* v_reuseFailAlloc_2686_; 
v_reuseFailAlloc_2686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2686_, 0, v_pos_2678_);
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
else
{
lean_object* v_pos_2689_; lean_object* v_err_2690_; lean_object* v___x_2692_; uint8_t v_isShared_2693_; uint8_t v_isSharedCheck_2721_; 
v_pos_2689_ = lean_ctor_get(v___x_2677_, 0);
v_err_2690_ = lean_ctor_get(v___x_2677_, 1);
v_isSharedCheck_2721_ = !lean_is_exclusive(v___x_2677_);
if (v_isSharedCheck_2721_ == 0)
{
v___x_2692_ = v___x_2677_;
v_isShared_2693_ = v_isSharedCheck_2721_;
goto v_resetjp_2691_;
}
else
{
lean_inc(v_err_2690_);
lean_inc(v_pos_2689_);
lean_dec(v___x_2677_);
v___x_2692_ = lean_box(0);
v_isShared_2693_ = v_isSharedCheck_2721_;
goto v_resetjp_2691_;
}
v_resetjp_2691_:
{
lean_object* v_snd_2694_; lean_object* v_snd_2695_; uint8_t v_decide_2696_; 
v_snd_2694_ = lean_ctor_get(v_a_2674_, 1);
lean_inc(v_snd_2694_);
lean_dec_ref(v_a_2674_);
v_snd_2695_ = lean_ctor_get(v_pos_2689_, 1);
v_decide_2696_ = lean_nat_dec_eq(v_snd_2694_, v_snd_2695_);
lean_dec(v_snd_2694_);
if (v_decide_2696_ == 0)
{
lean_object* v___x_2698_; 
lean_dec_ref(v_pmNarrow_2676_);
if (v_isShared_2693_ == 0)
{
v___x_2698_ = v___x_2692_;
goto v_reusejp_2697_;
}
else
{
lean_object* v_reuseFailAlloc_2699_; 
v_reuseFailAlloc_2699_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2699_, 0, v_pos_2689_);
lean_ctor_set(v_reuseFailAlloc_2699_, 1, v_err_2690_);
v___x_2698_ = v_reuseFailAlloc_2699_;
goto v_reusejp_2697_;
}
v_reusejp_2697_:
{
return v___x_2698_;
}
}
else
{
lean_object* v___x_2700_; 
lean_del_object(v___x_2692_);
lean_dec(v_err_2690_);
v___x_2700_ = l_Std_Internal_Parsec_String_pstring(v_pmNarrow_2676_, v_pos_2689_);
if (lean_obj_tag(v___x_2700_) == 0)
{
lean_object* v_pos_2701_; lean_object* v___x_2703_; uint8_t v_isShared_2704_; uint8_t v_isSharedCheck_2710_; 
v_pos_2701_ = lean_ctor_get(v___x_2700_, 0);
v_isSharedCheck_2710_ = !lean_is_exclusive(v___x_2700_);
if (v_isSharedCheck_2710_ == 0)
{
lean_object* v_unused_2711_; 
v_unused_2711_ = lean_ctor_get(v___x_2700_, 1);
lean_dec(v_unused_2711_);
v___x_2703_ = v___x_2700_;
v_isShared_2704_ = v_isSharedCheck_2710_;
goto v_resetjp_2702_;
}
else
{
lean_inc(v_pos_2701_);
lean_dec(v___x_2700_);
v___x_2703_ = lean_box(0);
v_isShared_2704_ = v_isSharedCheck_2710_;
goto v_resetjp_2702_;
}
v_resetjp_2702_:
{
uint8_t v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2708_; 
v___x_2705_ = 1;
v___x_2706_ = lean_box(v___x_2705_);
if (v_isShared_2704_ == 0)
{
lean_ctor_set(v___x_2703_, 1, v___x_2706_);
v___x_2708_ = v___x_2703_;
goto v_reusejp_2707_;
}
else
{
lean_object* v_reuseFailAlloc_2709_; 
v_reuseFailAlloc_2709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2709_, 0, v_pos_2701_);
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
else
{
lean_object* v_pos_2712_; lean_object* v_err_2713_; lean_object* v___x_2715_; uint8_t v_isShared_2716_; uint8_t v_isSharedCheck_2720_; 
v_pos_2712_ = lean_ctor_get(v___x_2700_, 0);
v_err_2713_ = lean_ctor_get(v___x_2700_, 1);
v_isSharedCheck_2720_ = !lean_is_exclusive(v___x_2700_);
if (v_isSharedCheck_2720_ == 0)
{
v___x_2715_ = v___x_2700_;
v_isShared_2716_ = v_isSharedCheck_2720_;
goto v_resetjp_2714_;
}
else
{
lean_inc(v_err_2713_);
lean_inc(v_pos_2712_);
lean_dec(v___x_2700_);
v___x_2715_ = lean_box(0);
v_isShared_2716_ = v_isSharedCheck_2720_;
goto v_resetjp_2714_;
}
v_resetjp_2714_:
{
lean_object* v___x_2718_; 
if (v_isShared_2716_ == 0)
{
v___x_2718_ = v___x_2715_;
goto v_reusejp_2717_;
}
else
{
lean_object* v_reuseFailAlloc_2719_; 
v_reuseFailAlloc_2719_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2719_, 0, v_pos_2712_);
lean_ctor_set(v_reuseFailAlloc_2719_, 1, v_err_2713_);
v___x_2718_ = v_reuseFailAlloc_2719_;
goto v_reusejp_2717_;
}
v_reusejp_2717_:
{
return v___x_2718_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseDayPeriodFrom(lean_object* v_dp_2722_, lean_object* v_a_2723_){
_start:
{
lean_object* v_am_2724_; lean_object* v_pm_2725_; lean_object* v_noon_2726_; lean_object* v_midnight_2727_; lean_object* v___x_2728_; 
v_am_2724_ = lean_ctor_get(v_dp_2722_, 0);
lean_inc_ref(v_am_2724_);
v_pm_2725_ = lean_ctor_get(v_dp_2722_, 1);
lean_inc_ref(v_pm_2725_);
v_noon_2726_ = lean_ctor_get(v_dp_2722_, 2);
lean_inc_ref(v_noon_2726_);
v_midnight_2727_ = lean_ctor_get(v_dp_2722_, 3);
lean_inc_ref(v_midnight_2727_);
lean_dec_ref(v_dp_2722_);
lean_inc_ref(v_a_2723_);
v___x_2728_ = l_Std_Internal_Parsec_String_pstring(v_midnight_2727_, v_a_2723_);
if (lean_obj_tag(v___x_2728_) == 0)
{
lean_object* v_pos_2729_; lean_object* v___x_2731_; uint8_t v_isShared_2732_; uint8_t v_isSharedCheck_2738_; 
lean_dec_ref(v_noon_2726_);
lean_dec_ref(v_pm_2725_);
lean_dec_ref(v_am_2724_);
lean_dec_ref(v_a_2723_);
v_pos_2729_ = lean_ctor_get(v___x_2728_, 0);
v_isSharedCheck_2738_ = !lean_is_exclusive(v___x_2728_);
if (v_isSharedCheck_2738_ == 0)
{
lean_object* v_unused_2739_; 
v_unused_2739_ = lean_ctor_get(v___x_2728_, 1);
lean_dec(v_unused_2739_);
v___x_2731_ = v___x_2728_;
v_isShared_2732_ = v_isSharedCheck_2738_;
goto v_resetjp_2730_;
}
else
{
lean_inc(v_pos_2729_);
lean_dec(v___x_2728_);
v___x_2731_ = lean_box(0);
v_isShared_2732_ = v_isSharedCheck_2738_;
goto v_resetjp_2730_;
}
v_resetjp_2730_:
{
uint8_t v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2736_; 
v___x_2733_ = 3;
v___x_2734_ = lean_box(v___x_2733_);
if (v_isShared_2732_ == 0)
{
lean_ctor_set(v___x_2731_, 1, v___x_2734_);
v___x_2736_ = v___x_2731_;
goto v_reusejp_2735_;
}
else
{
lean_object* v_reuseFailAlloc_2737_; 
v_reuseFailAlloc_2737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2737_, 0, v_pos_2729_);
lean_ctor_set(v_reuseFailAlloc_2737_, 1, v___x_2734_);
v___x_2736_ = v_reuseFailAlloc_2737_;
goto v_reusejp_2735_;
}
v_reusejp_2735_:
{
return v___x_2736_;
}
}
}
else
{
lean_object* v_pos_2740_; lean_object* v_err_2741_; lean_object* v___x_2743_; uint8_t v_isShared_2744_; uint8_t v_isSharedCheck_2818_; 
v_pos_2740_ = lean_ctor_get(v___x_2728_, 0);
v_err_2741_ = lean_ctor_get(v___x_2728_, 1);
v_isSharedCheck_2818_ = !lean_is_exclusive(v___x_2728_);
if (v_isSharedCheck_2818_ == 0)
{
v___x_2743_ = v___x_2728_;
v_isShared_2744_ = v_isSharedCheck_2818_;
goto v_resetjp_2742_;
}
else
{
lean_inc(v_err_2741_);
lean_inc(v_pos_2740_);
lean_dec(v___x_2728_);
v___x_2743_ = lean_box(0);
v_isShared_2744_ = v_isSharedCheck_2818_;
goto v_resetjp_2742_;
}
v_resetjp_2742_:
{
lean_object* v_snd_2745_; lean_object* v_snd_2746_; uint8_t v_decide_2747_; 
v_snd_2745_ = lean_ctor_get(v_a_2723_, 1);
lean_inc(v_snd_2745_);
lean_dec_ref(v_a_2723_);
v_snd_2746_ = lean_ctor_get(v_pos_2740_, 1);
v_decide_2747_ = lean_nat_dec_eq(v_snd_2745_, v_snd_2746_);
lean_dec(v_snd_2745_);
if (v_decide_2747_ == 0)
{
lean_object* v___x_2749_; 
lean_dec_ref(v_noon_2726_);
lean_dec_ref(v_pm_2725_);
lean_dec_ref(v_am_2724_);
if (v_isShared_2744_ == 0)
{
v___x_2749_ = v___x_2743_;
goto v_reusejp_2748_;
}
else
{
lean_object* v_reuseFailAlloc_2750_; 
v_reuseFailAlloc_2750_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2750_, 0, v_pos_2740_);
lean_ctor_set(v_reuseFailAlloc_2750_, 1, v_err_2741_);
v___x_2749_ = v_reuseFailAlloc_2750_;
goto v_reusejp_2748_;
}
v_reusejp_2748_:
{
return v___x_2749_;
}
}
else
{
lean_object* v___x_2751_; 
lean_inc(v_snd_2746_);
lean_del_object(v___x_2743_);
lean_dec(v_err_2741_);
v___x_2751_ = l_Std_Internal_Parsec_String_pstring(v_noon_2726_, v_pos_2740_);
if (lean_obj_tag(v___x_2751_) == 0)
{
lean_object* v_pos_2752_; lean_object* v___x_2754_; uint8_t v_isShared_2755_; uint8_t v_isSharedCheck_2761_; 
lean_dec(v_snd_2746_);
lean_dec_ref(v_pm_2725_);
lean_dec_ref(v_am_2724_);
v_pos_2752_ = lean_ctor_get(v___x_2751_, 0);
v_isSharedCheck_2761_ = !lean_is_exclusive(v___x_2751_);
if (v_isSharedCheck_2761_ == 0)
{
lean_object* v_unused_2762_; 
v_unused_2762_ = lean_ctor_get(v___x_2751_, 1);
lean_dec(v_unused_2762_);
v___x_2754_ = v___x_2751_;
v_isShared_2755_ = v_isSharedCheck_2761_;
goto v_resetjp_2753_;
}
else
{
lean_inc(v_pos_2752_);
lean_dec(v___x_2751_);
v___x_2754_ = lean_box(0);
v_isShared_2755_ = v_isSharedCheck_2761_;
goto v_resetjp_2753_;
}
v_resetjp_2753_:
{
uint8_t v___x_2756_; lean_object* v___x_2757_; lean_object* v___x_2759_; 
v___x_2756_ = 2;
v___x_2757_ = lean_box(v___x_2756_);
if (v_isShared_2755_ == 0)
{
lean_ctor_set(v___x_2754_, 1, v___x_2757_);
v___x_2759_ = v___x_2754_;
goto v_reusejp_2758_;
}
else
{
lean_object* v_reuseFailAlloc_2760_; 
v_reuseFailAlloc_2760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2760_, 0, v_pos_2752_);
lean_ctor_set(v_reuseFailAlloc_2760_, 1, v___x_2757_);
v___x_2759_ = v_reuseFailAlloc_2760_;
goto v_reusejp_2758_;
}
v_reusejp_2758_:
{
return v___x_2759_;
}
}
}
else
{
lean_object* v_pos_2763_; lean_object* v_err_2764_; lean_object* v___x_2766_; uint8_t v_isShared_2767_; uint8_t v_isSharedCheck_2817_; 
v_pos_2763_ = lean_ctor_get(v___x_2751_, 0);
v_err_2764_ = lean_ctor_get(v___x_2751_, 1);
v_isSharedCheck_2817_ = !lean_is_exclusive(v___x_2751_);
if (v_isSharedCheck_2817_ == 0)
{
v___x_2766_ = v___x_2751_;
v_isShared_2767_ = v_isSharedCheck_2817_;
goto v_resetjp_2765_;
}
else
{
lean_inc(v_err_2764_);
lean_inc(v_pos_2763_);
lean_dec(v___x_2751_);
v___x_2766_ = lean_box(0);
v_isShared_2767_ = v_isSharedCheck_2817_;
goto v_resetjp_2765_;
}
v_resetjp_2765_:
{
lean_object* v_snd_2768_; uint8_t v_decide_2769_; 
v_snd_2768_ = lean_ctor_get(v_pos_2763_, 1);
v_decide_2769_ = lean_nat_dec_eq(v_snd_2746_, v_snd_2768_);
lean_dec(v_snd_2746_);
if (v_decide_2769_ == 0)
{
lean_object* v___x_2771_; 
lean_dec_ref(v_pm_2725_);
lean_dec_ref(v_am_2724_);
if (v_isShared_2767_ == 0)
{
v___x_2771_ = v___x_2766_;
goto v_reusejp_2770_;
}
else
{
lean_object* v_reuseFailAlloc_2772_; 
v_reuseFailAlloc_2772_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2772_, 0, v_pos_2763_);
lean_ctor_set(v_reuseFailAlloc_2772_, 1, v_err_2764_);
v___x_2771_ = v_reuseFailAlloc_2772_;
goto v_reusejp_2770_;
}
v_reusejp_2770_:
{
return v___x_2771_;
}
}
else
{
lean_object* v___x_2773_; 
lean_inc(v_snd_2768_);
lean_del_object(v___x_2766_);
lean_dec(v_err_2764_);
v___x_2773_ = l_Std_Internal_Parsec_String_pstring(v_am_2724_, v_pos_2763_);
if (lean_obj_tag(v___x_2773_) == 0)
{
lean_object* v_pos_2774_; lean_object* v___x_2776_; uint8_t v_isShared_2777_; uint8_t v_isSharedCheck_2783_; 
lean_dec(v_snd_2768_);
lean_dec_ref(v_pm_2725_);
v_pos_2774_ = lean_ctor_get(v___x_2773_, 0);
v_isSharedCheck_2783_ = !lean_is_exclusive(v___x_2773_);
if (v_isSharedCheck_2783_ == 0)
{
lean_object* v_unused_2784_; 
v_unused_2784_ = lean_ctor_get(v___x_2773_, 1);
lean_dec(v_unused_2784_);
v___x_2776_ = v___x_2773_;
v_isShared_2777_ = v_isSharedCheck_2783_;
goto v_resetjp_2775_;
}
else
{
lean_inc(v_pos_2774_);
lean_dec(v___x_2773_);
v___x_2776_ = lean_box(0);
v_isShared_2777_ = v_isSharedCheck_2783_;
goto v_resetjp_2775_;
}
v_resetjp_2775_:
{
uint8_t v___x_2778_; lean_object* v___x_2779_; lean_object* v___x_2781_; 
v___x_2778_ = 0;
v___x_2779_ = lean_box(v___x_2778_);
if (v_isShared_2777_ == 0)
{
lean_ctor_set(v___x_2776_, 1, v___x_2779_);
v___x_2781_ = v___x_2776_;
goto v_reusejp_2780_;
}
else
{
lean_object* v_reuseFailAlloc_2782_; 
v_reuseFailAlloc_2782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2782_, 0, v_pos_2774_);
lean_ctor_set(v_reuseFailAlloc_2782_, 1, v___x_2779_);
v___x_2781_ = v_reuseFailAlloc_2782_;
goto v_reusejp_2780_;
}
v_reusejp_2780_:
{
return v___x_2781_;
}
}
}
else
{
lean_object* v_pos_2785_; lean_object* v_err_2786_; lean_object* v___x_2788_; uint8_t v_isShared_2789_; uint8_t v_isSharedCheck_2816_; 
v_pos_2785_ = lean_ctor_get(v___x_2773_, 0);
v_err_2786_ = lean_ctor_get(v___x_2773_, 1);
v_isSharedCheck_2816_ = !lean_is_exclusive(v___x_2773_);
if (v_isSharedCheck_2816_ == 0)
{
v___x_2788_ = v___x_2773_;
v_isShared_2789_ = v_isSharedCheck_2816_;
goto v_resetjp_2787_;
}
else
{
lean_inc(v_err_2786_);
lean_inc(v_pos_2785_);
lean_dec(v___x_2773_);
v___x_2788_ = lean_box(0);
v_isShared_2789_ = v_isSharedCheck_2816_;
goto v_resetjp_2787_;
}
v_resetjp_2787_:
{
lean_object* v_snd_2790_; uint8_t v_decide_2791_; 
v_snd_2790_ = lean_ctor_get(v_pos_2785_, 1);
v_decide_2791_ = lean_nat_dec_eq(v_snd_2768_, v_snd_2790_);
lean_dec(v_snd_2768_);
if (v_decide_2791_ == 0)
{
lean_object* v___x_2793_; 
lean_dec_ref(v_pm_2725_);
if (v_isShared_2789_ == 0)
{
v___x_2793_ = v___x_2788_;
goto v_reusejp_2792_;
}
else
{
lean_object* v_reuseFailAlloc_2794_; 
v_reuseFailAlloc_2794_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2794_, 0, v_pos_2785_);
lean_ctor_set(v_reuseFailAlloc_2794_, 1, v_err_2786_);
v___x_2793_ = v_reuseFailAlloc_2794_;
goto v_reusejp_2792_;
}
v_reusejp_2792_:
{
return v___x_2793_;
}
}
else
{
lean_object* v___x_2795_; 
lean_del_object(v___x_2788_);
lean_dec(v_err_2786_);
v___x_2795_ = l_Std_Internal_Parsec_String_pstring(v_pm_2725_, v_pos_2785_);
if (lean_obj_tag(v___x_2795_) == 0)
{
lean_object* v_pos_2796_; lean_object* v___x_2798_; uint8_t v_isShared_2799_; uint8_t v_isSharedCheck_2805_; 
v_pos_2796_ = lean_ctor_get(v___x_2795_, 0);
v_isSharedCheck_2805_ = !lean_is_exclusive(v___x_2795_);
if (v_isSharedCheck_2805_ == 0)
{
lean_object* v_unused_2806_; 
v_unused_2806_ = lean_ctor_get(v___x_2795_, 1);
lean_dec(v_unused_2806_);
v___x_2798_ = v___x_2795_;
v_isShared_2799_ = v_isSharedCheck_2805_;
goto v_resetjp_2797_;
}
else
{
lean_inc(v_pos_2796_);
lean_dec(v___x_2795_);
v___x_2798_ = lean_box(0);
v_isShared_2799_ = v_isSharedCheck_2805_;
goto v_resetjp_2797_;
}
v_resetjp_2797_:
{
uint8_t v___x_2800_; lean_object* v___x_2801_; lean_object* v___x_2803_; 
v___x_2800_ = 1;
v___x_2801_ = lean_box(v___x_2800_);
if (v_isShared_2799_ == 0)
{
lean_ctor_set(v___x_2798_, 1, v___x_2801_);
v___x_2803_ = v___x_2798_;
goto v_reusejp_2802_;
}
else
{
lean_object* v_reuseFailAlloc_2804_; 
v_reuseFailAlloc_2804_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2804_, 0, v_pos_2796_);
lean_ctor_set(v_reuseFailAlloc_2804_, 1, v___x_2801_);
v___x_2803_ = v_reuseFailAlloc_2804_;
goto v_reusejp_2802_;
}
v_reusejp_2802_:
{
return v___x_2803_;
}
}
}
else
{
lean_object* v_pos_2807_; lean_object* v_err_2808_; lean_object* v___x_2810_; uint8_t v_isShared_2811_; uint8_t v_isSharedCheck_2815_; 
v_pos_2807_ = lean_ctor_get(v___x_2795_, 0);
v_err_2808_ = lean_ctor_get(v___x_2795_, 1);
v_isSharedCheck_2815_ = !lean_is_exclusive(v___x_2795_);
if (v_isSharedCheck_2815_ == 0)
{
v___x_2810_ = v___x_2795_;
v_isShared_2811_ = v_isSharedCheck_2815_;
goto v_resetjp_2809_;
}
else
{
lean_inc(v_err_2808_);
lean_inc(v_pos_2807_);
lean_dec(v___x_2795_);
v___x_2810_ = lean_box(0);
v_isShared_2811_ = v_isSharedCheck_2815_;
goto v_resetjp_2809_;
}
v_resetjp_2809_:
{
lean_object* v___x_2813_; 
if (v_isShared_2811_ == 0)
{
v___x_2813_ = v___x_2810_;
goto v_reusejp_2812_;
}
else
{
lean_object* v_reuseFailAlloc_2814_; 
v_reuseFailAlloc_2814_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2814_, 0, v_pos_2807_);
lean_ctor_set(v_reuseFailAlloc_2814_, 1, v_err_2808_);
v___x_2813_ = v_reuseFailAlloc_2814_;
goto v_reusejp_2812_;
}
v_reusejp_2812_:
{
return v___x_2813_;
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
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseExtendedDayPeriodFrom(lean_object* v_arr_2819_, lean_object* v_a_2820_){
_start:
{
lean_object* v___x_2821_; lean_object* v___x_2822_; lean_object* v___x_2823_; uint8_t v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; uint8_t v___x_2829_; lean_object* v___x_2830_; lean_object* v___x_2831_; lean_object* v___x_2832_; lean_object* v___x_2833_; uint8_t v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; uint8_t v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; uint8_t v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; uint8_t v___x_2849_; lean_object* v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v_pairs_2858_; lean_object* v___x_2859_; 
v___x_2821_ = lean_unsigned_to_nat(6u);
v___x_2822_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__0);
v___x_2823_ = lean_array_fget_borrowed(v_arr_2819_, v___x_2822_);
v___x_2824_ = 0;
v___x_2825_ = lean_box(v___x_2824_);
lean_inc(v___x_2823_);
v___x_2826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2826_, 0, v___x_2823_);
lean_ctor_set(v___x_2826_, 1, v___x_2825_);
v___x_2827_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__1);
v___x_2828_ = lean_array_fget_borrowed(v_arr_2819_, v___x_2827_);
v___x_2829_ = 1;
v___x_2830_ = lean_box(v___x_2829_);
lean_inc(v___x_2828_);
v___x_2831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2831_, 0, v___x_2828_);
lean_ctor_set(v___x_2831_, 1, v___x_2830_);
v___x_2832_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__2, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__2_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__2);
v___x_2833_ = lean_array_fget_borrowed(v_arr_2819_, v___x_2832_);
v___x_2834_ = 2;
v___x_2835_ = lean_box(v___x_2834_);
lean_inc(v___x_2833_);
v___x_2836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2836_, 0, v___x_2833_);
lean_ctor_set(v___x_2836_, 1, v___x_2835_);
v___x_2837_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__3, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__3_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__3);
v___x_2838_ = lean_array_fget_borrowed(v_arr_2819_, v___x_2837_);
v___x_2839_ = 3;
v___x_2840_ = lean_box(v___x_2839_);
lean_inc(v___x_2838_);
v___x_2841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2841_, 0, v___x_2838_);
lean_ctor_set(v___x_2841_, 1, v___x_2840_);
v___x_2842_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__4, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__4_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__4);
v___x_2843_ = lean_array_fget_borrowed(v_arr_2819_, v___x_2842_);
v___x_2844_ = 4;
v___x_2845_ = lean_box(v___x_2844_);
lean_inc(v___x_2843_);
v___x_2846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2846_, 0, v___x_2843_);
lean_ctor_set(v___x_2846_, 1, v___x_2845_);
v___x_2847_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__5, &l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__5_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_extendedDayPeriodIndex___closed__5);
v___x_2848_ = lean_array_fget_borrowed(v_arr_2819_, v___x_2847_);
v___x_2849_ = 5;
v___x_2850_ = lean_box(v___x_2849_);
lean_inc(v___x_2848_);
v___x_2851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2851_, 0, v___x_2848_);
lean_ctor_set(v___x_2851_, 1, v___x_2850_);
v___x_2852_ = lean_mk_empty_array_with_capacity(v___x_2821_);
v___x_2853_ = lean_array_push(v___x_2852_, v___x_2826_);
v___x_2854_ = lean_array_push(v___x_2853_, v___x_2831_);
v___x_2855_ = lean_array_push(v___x_2854_, v___x_2836_);
v___x_2856_ = lean_array_push(v___x_2855_, v___x_2841_);
v___x_2857_ = lean_array_push(v___x_2856_, v___x_2846_);
v_pairs_2858_ = lean_array_push(v___x_2857_, v___x_2851_);
v___x_2859_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFromSymbols___redArg(v_pairs_2858_, v_a_2820_);
lean_dec_ref(v_pairs_2858_);
return v___x_2859_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseExtendedDayPeriodFrom___boxed(lean_object* v_arr_2860_, lean_object* v_a_2861_){
_start:
{
lean_object* v_res_2862_; 
v_res_2862_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseExtendedDayPeriodFrom(v_arr_2860_, v_a_2861_);
lean_dec_ref(v_arr_2860_);
return v_res_2862_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go___redArg(lean_object* v_parse_2863_, lean_object* v_size_2864_, lean_object* v_acc_2865_, lean_object* v_count_2866_, lean_object* v_a_2867_){
_start:
{
uint8_t v___x_2868_; 
v___x_2868_ = lean_nat_dec_le(v_size_2864_, v_count_2866_);
if (v___x_2868_ == 0)
{
lean_object* v___x_2869_; 
lean_inc_ref(v_parse_2863_);
v___x_2869_ = lean_apply_1(v_parse_2863_, v_a_2867_);
if (lean_obj_tag(v___x_2869_) == 0)
{
lean_object* v_pos_2870_; lean_object* v_res_2871_; lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; 
v_pos_2870_ = lean_ctor_get(v___x_2869_, 0);
lean_inc(v_pos_2870_);
v_res_2871_ = lean_ctor_get(v___x_2869_, 1);
lean_inc(v_res_2871_);
lean_dec_ref_known(v___x_2869_, 2);
v___x_2872_ = lean_array_push(v_acc_2865_, v_res_2871_);
v___x_2873_ = lean_unsigned_to_nat(1u);
v___x_2874_ = lean_nat_add(v_count_2866_, v___x_2873_);
lean_dec(v_count_2866_);
v_acc_2865_ = v___x_2872_;
v_count_2866_ = v___x_2874_;
v_a_2867_ = v_pos_2870_;
goto _start;
}
else
{
lean_object* v_pos_2876_; lean_object* v_err_2877_; lean_object* v___x_2879_; uint8_t v_isShared_2880_; uint8_t v_isSharedCheck_2884_; 
lean_dec(v_count_2866_);
lean_dec_ref(v_acc_2865_);
lean_dec_ref(v_parse_2863_);
v_pos_2876_ = lean_ctor_get(v___x_2869_, 0);
v_err_2877_ = lean_ctor_get(v___x_2869_, 1);
v_isSharedCheck_2884_ = !lean_is_exclusive(v___x_2869_);
if (v_isSharedCheck_2884_ == 0)
{
v___x_2879_ = v___x_2869_;
v_isShared_2880_ = v_isSharedCheck_2884_;
goto v_resetjp_2878_;
}
else
{
lean_inc(v_err_2877_);
lean_inc(v_pos_2876_);
lean_dec(v___x_2869_);
v___x_2879_ = lean_box(0);
v_isShared_2880_ = v_isSharedCheck_2884_;
goto v_resetjp_2878_;
}
v_resetjp_2878_:
{
lean_object* v___x_2882_; 
if (v_isShared_2880_ == 0)
{
v___x_2882_ = v___x_2879_;
goto v_reusejp_2881_;
}
else
{
lean_object* v_reuseFailAlloc_2883_; 
v_reuseFailAlloc_2883_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2883_, 0, v_pos_2876_);
lean_ctor_set(v_reuseFailAlloc_2883_, 1, v_err_2877_);
v___x_2882_ = v_reuseFailAlloc_2883_;
goto v_reusejp_2881_;
}
v_reusejp_2881_:
{
return v___x_2882_;
}
}
}
}
else
{
lean_object* v___x_2885_; 
lean_dec(v_count_2866_);
lean_dec_ref(v_parse_2863_);
v___x_2885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2885_, 0, v_a_2867_);
lean_ctor_set(v___x_2885_, 1, v_acc_2865_);
return v___x_2885_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go___redArg___boxed(lean_object* v_parse_2886_, lean_object* v_size_2887_, lean_object* v_acc_2888_, lean_object* v_count_2889_, lean_object* v_a_2890_){
_start:
{
lean_object* v_res_2891_; 
v_res_2891_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go___redArg(v_parse_2886_, v_size_2887_, v_acc_2888_, v_count_2889_, v_a_2890_);
lean_dec(v_size_2887_);
return v_res_2891_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go(lean_object* v_00_u03b1_2892_, lean_object* v_parse_2893_, lean_object* v_size_2894_, lean_object* v_acc_2895_, lean_object* v_count_2896_, lean_object* v_a_2897_){
_start:
{
lean_object* v___x_2898_; 
v___x_2898_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go___redArg(v_parse_2893_, v_size_2894_, v_acc_2895_, v_count_2896_, v_a_2897_);
return v___x_2898_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go___boxed(lean_object* v_00_u03b1_2899_, lean_object* v_parse_2900_, lean_object* v_size_2901_, lean_object* v_acc_2902_, lean_object* v_count_2903_, lean_object* v_a_2904_){
_start:
{
lean_object* v_res_2905_; 
v_res_2905_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go(v_00_u03b1_2899_, v_parse_2900_, v_size_2901_, v_acc_2902_, v_count_2903_, v_a_2904_);
lean_dec(v_size_2901_);
return v_res_2905_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly___redArg(lean_object* v_parse_2908_, lean_object* v_size_2909_, lean_object* v_a_2910_){
_start:
{
lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; 
v___x_2911_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_exactly___redArg___closed__0));
v___x_2912_ = lean_unsigned_to_nat(12u);
v___x_2913_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactly_go___redArg(v_parse_2908_, v_size_2909_, v___x_2911_, v___x_2912_, v_a_2910_);
return v___x_2913_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly___redArg___boxed(lean_object* v_parse_2914_, lean_object* v_size_2915_, lean_object* v_a_2916_){
_start:
{
lean_object* v_res_2917_; 
v_res_2917_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactly___redArg(v_parse_2914_, v_size_2915_, v_a_2916_);
lean_dec(v_size_2915_);
return v_res_2917_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly(lean_object* v_00_u03b1_2918_, lean_object* v_parse_2919_, lean_object* v_size_2920_, lean_object* v_a_2921_){
_start:
{
lean_object* v___x_2922_; 
v___x_2922_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactly___redArg(v_parse_2919_, v_size_2920_, v_a_2921_);
return v___x_2922_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactly___boxed(lean_object* v_00_u03b1_2923_, lean_object* v_parse_2924_, lean_object* v_size_2925_, lean_object* v_a_2926_){
_start:
{
lean_object* v_res_2927_; 
v_res_2927_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactly(v_00_u03b1_2923_, v_parse_2924_, v_size_2925_, v_a_2926_);
lean_dec(v_size_2925_);
return v_res_2927_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars_go(lean_object* v_parse_2928_, lean_object* v_size_2929_, lean_object* v_acc_2930_, lean_object* v_count_2931_, lean_object* v_a_2932_){
_start:
{
uint8_t v___x_2933_; 
v___x_2933_ = lean_nat_dec_le(v_size_2929_, v_count_2931_);
if (v___x_2933_ == 0)
{
lean_object* v___x_2934_; 
lean_inc_ref(v_parse_2928_);
v___x_2934_ = lean_apply_1(v_parse_2928_, v_a_2932_);
if (lean_obj_tag(v___x_2934_) == 0)
{
lean_object* v_pos_2935_; lean_object* v_res_2936_; uint32_t v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; 
v_pos_2935_ = lean_ctor_get(v___x_2934_, 0);
lean_inc(v_pos_2935_);
v_res_2936_ = lean_ctor_get(v___x_2934_, 1);
lean_inc(v_res_2936_);
lean_dec_ref_known(v___x_2934_, 2);
v___x_2937_ = lean_unbox_uint32(v_res_2936_);
lean_dec(v_res_2936_);
v___x_2938_ = lean_string_push(v_acc_2930_, v___x_2937_);
v___x_2939_ = lean_unsigned_to_nat(1u);
v___x_2940_ = lean_nat_add(v_count_2931_, v___x_2939_);
lean_dec(v_count_2931_);
v_acc_2930_ = v___x_2938_;
v_count_2931_ = v___x_2940_;
v_a_2932_ = v_pos_2935_;
goto _start;
}
else
{
lean_object* v_pos_2942_; lean_object* v_err_2943_; lean_object* v___x_2945_; uint8_t v_isShared_2946_; uint8_t v_isSharedCheck_2950_; 
lean_dec(v_count_2931_);
lean_dec_ref(v_acc_2930_);
lean_dec_ref(v_parse_2928_);
v_pos_2942_ = lean_ctor_get(v___x_2934_, 0);
v_err_2943_ = lean_ctor_get(v___x_2934_, 1);
v_isSharedCheck_2950_ = !lean_is_exclusive(v___x_2934_);
if (v_isSharedCheck_2950_ == 0)
{
v___x_2945_ = v___x_2934_;
v_isShared_2946_ = v_isSharedCheck_2950_;
goto v_resetjp_2944_;
}
else
{
lean_inc(v_err_2943_);
lean_inc(v_pos_2942_);
lean_dec(v___x_2934_);
v___x_2945_ = lean_box(0);
v_isShared_2946_ = v_isSharedCheck_2950_;
goto v_resetjp_2944_;
}
v_resetjp_2944_:
{
lean_object* v___x_2948_; 
if (v_isShared_2946_ == 0)
{
v___x_2948_ = v___x_2945_;
goto v_reusejp_2947_;
}
else
{
lean_object* v_reuseFailAlloc_2949_; 
v_reuseFailAlloc_2949_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2949_, 0, v_pos_2942_);
lean_ctor_set(v_reuseFailAlloc_2949_, 1, v_err_2943_);
v___x_2948_ = v_reuseFailAlloc_2949_;
goto v_reusejp_2947_;
}
v_reusejp_2947_:
{
return v___x_2948_;
}
}
}
}
else
{
lean_object* v___x_2951_; 
lean_dec(v_count_2931_);
lean_dec_ref(v_parse_2928_);
v___x_2951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2951_, 0, v_a_2932_);
lean_ctor_set(v___x_2951_, 1, v_acc_2930_);
return v___x_2951_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars_go___boxed(lean_object* v_parse_2952_, lean_object* v_size_2953_, lean_object* v_acc_2954_, lean_object* v_count_2955_, lean_object* v_a_2956_){
_start:
{
lean_object* v_res_2957_; 
v_res_2957_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars_go(v_parse_2952_, v_size_2953_, v_acc_2954_, v_count_2955_, v_a_2956_);
lean_dec(v_size_2953_);
return v_res_2957_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars(lean_object* v_parse_2958_, lean_object* v_size_2959_, lean_object* v_a_2960_){
_start:
{
lean_object* v___x_2961_; lean_object* v___x_2962_; lean_object* v___x_2963_; 
v___x_2961_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_2962_ = lean_unsigned_to_nat(0u);
v___x_2963_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars_go(v_parse_2958_, v_size_2959_, v___x_2961_, v___x_2962_, v_a_2960_);
return v___x_2963_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars___boxed(lean_object* v_parse_2964_, lean_object* v_size_2965_, lean_object* v_a_2966_){
_start:
{
lean_object* v_res_2967_; 
v_res_2967_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars(v_parse_2964_, v_size_2965_, v_a_2966_);
lean_dec(v_size_2965_);
return v_res_2967_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseSigned(lean_object* v_parser_2968_, lean_object* v_a_2969_){
_start:
{
lean_object* v_pos_2971_; lean_object* v_res_2972_; lean_object* v___x_3004_; lean_object* v___x_3005_; 
v___x_3004_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__1));
lean_inc_ref(v_a_2969_);
v___x_3005_ = l_Std_Internal_Parsec_String_pstring(v___x_3004_, v_a_2969_);
if (lean_obj_tag(v___x_3005_) == 0)
{
lean_object* v_pos_3006_; lean_object* v_res_3007_; lean_object* v___x_3008_; 
lean_dec_ref(v_a_2969_);
v_pos_3006_ = lean_ctor_get(v___x_3005_, 0);
lean_inc(v_pos_3006_);
v_res_3007_ = lean_ctor_get(v___x_3005_, 1);
lean_inc(v_res_3007_);
lean_dec_ref_known(v___x_3005_, 2);
v___x_3008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3008_, 0, v_res_3007_);
v_pos_2971_ = v_pos_3006_;
v_res_2972_ = v___x_3008_;
goto v___jp_2970_;
}
else
{
lean_object* v_pos_3009_; lean_object* v_err_3010_; lean_object* v___x_3012_; uint8_t v_isShared_3013_; uint8_t v_isSharedCheck_3021_; 
v_pos_3009_ = lean_ctor_get(v___x_3005_, 0);
v_err_3010_ = lean_ctor_get(v___x_3005_, 1);
v_isSharedCheck_3021_ = !lean_is_exclusive(v___x_3005_);
if (v_isSharedCheck_3021_ == 0)
{
v___x_3012_ = v___x_3005_;
v_isShared_3013_ = v_isSharedCheck_3021_;
goto v_resetjp_3011_;
}
else
{
lean_inc(v_err_3010_);
lean_inc(v_pos_3009_);
lean_dec(v___x_3005_);
v___x_3012_ = lean_box(0);
v_isShared_3013_ = v_isSharedCheck_3021_;
goto v_resetjp_3011_;
}
v_resetjp_3011_:
{
lean_object* v_snd_3014_; lean_object* v_snd_3015_; uint8_t v_decide_3016_; 
v_snd_3014_ = lean_ctor_get(v_a_2969_, 1);
lean_inc(v_snd_3014_);
lean_dec_ref(v_a_2969_);
v_snd_3015_ = lean_ctor_get(v_pos_3009_, 1);
v_decide_3016_ = lean_nat_dec_eq(v_snd_3014_, v_snd_3015_);
lean_dec(v_snd_3014_);
if (v_decide_3016_ == 0)
{
lean_object* v___x_3018_; 
lean_dec_ref(v_parser_2968_);
if (v_isShared_3013_ == 0)
{
v___x_3018_ = v___x_3012_;
goto v_reusejp_3017_;
}
else
{
lean_object* v_reuseFailAlloc_3019_; 
v_reuseFailAlloc_3019_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3019_, 0, v_pos_3009_);
lean_ctor_set(v_reuseFailAlloc_3019_, 1, v_err_3010_);
v___x_3018_ = v_reuseFailAlloc_3019_;
goto v_reusejp_3017_;
}
v_reusejp_3017_:
{
return v___x_3018_;
}
}
else
{
lean_object* v___x_3020_; 
lean_del_object(v___x_3012_);
lean_dec(v_err_3010_);
v___x_3020_ = lean_box(0);
v_pos_2971_ = v_pos_3009_;
v_res_2972_ = v___x_3020_;
goto v___jp_2970_;
}
}
}
v___jp_2970_:
{
lean_object* v___x_2973_; 
v___x_2973_ = lean_apply_1(v_parser_2968_, v_pos_2971_);
if (lean_obj_tag(v___x_2973_) == 0)
{
if (lean_obj_tag(v_res_2972_) == 0)
{
lean_object* v_pos_2974_; lean_object* v_res_2975_; lean_object* v___x_2977_; uint8_t v_isShared_2978_; uint8_t v_isSharedCheck_2983_; 
v_pos_2974_ = lean_ctor_get(v___x_2973_, 0);
v_res_2975_ = lean_ctor_get(v___x_2973_, 1);
v_isSharedCheck_2983_ = !lean_is_exclusive(v___x_2973_);
if (v_isSharedCheck_2983_ == 0)
{
v___x_2977_ = v___x_2973_;
v_isShared_2978_ = v_isSharedCheck_2983_;
goto v_resetjp_2976_;
}
else
{
lean_inc(v_res_2975_);
lean_inc(v_pos_2974_);
lean_dec(v___x_2973_);
v___x_2977_ = lean_box(0);
v_isShared_2978_ = v_isSharedCheck_2983_;
goto v_resetjp_2976_;
}
v_resetjp_2976_:
{
lean_object* v___x_2979_; lean_object* v___x_2981_; 
v___x_2979_ = lean_nat_to_int(v_res_2975_);
if (v_isShared_2978_ == 0)
{
lean_ctor_set(v___x_2977_, 1, v___x_2979_);
v___x_2981_ = v___x_2977_;
goto v_reusejp_2980_;
}
else
{
lean_object* v_reuseFailAlloc_2982_; 
v_reuseFailAlloc_2982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2982_, 0, v_pos_2974_);
lean_ctor_set(v_reuseFailAlloc_2982_, 1, v___x_2979_);
v___x_2981_ = v_reuseFailAlloc_2982_;
goto v_reusejp_2980_;
}
v_reusejp_2980_:
{
return v___x_2981_;
}
}
}
else
{
lean_object* v_pos_2984_; lean_object* v_res_2985_; lean_object* v___x_2987_; uint8_t v_isShared_2988_; uint8_t v_isSharedCheck_2994_; 
lean_dec_ref_known(v_res_2972_, 1);
v_pos_2984_ = lean_ctor_get(v___x_2973_, 0);
v_res_2985_ = lean_ctor_get(v___x_2973_, 1);
v_isSharedCheck_2994_ = !lean_is_exclusive(v___x_2973_);
if (v_isSharedCheck_2994_ == 0)
{
v___x_2987_ = v___x_2973_;
v_isShared_2988_ = v_isSharedCheck_2994_;
goto v_resetjp_2986_;
}
else
{
lean_inc(v_res_2985_);
lean_inc(v_pos_2984_);
lean_dec(v___x_2973_);
v___x_2987_ = lean_box(0);
v_isShared_2988_ = v_isSharedCheck_2994_;
goto v_resetjp_2986_;
}
v_resetjp_2986_:
{
lean_object* v___x_2989_; lean_object* v___x_2990_; lean_object* v___x_2992_; 
v___x_2989_ = lean_nat_to_int(v_res_2985_);
v___x_2990_ = lean_int_neg(v___x_2989_);
lean_dec(v___x_2989_);
if (v_isShared_2988_ == 0)
{
lean_ctor_set(v___x_2987_, 1, v___x_2990_);
v___x_2992_ = v___x_2987_;
goto v_reusejp_2991_;
}
else
{
lean_object* v_reuseFailAlloc_2993_; 
v_reuseFailAlloc_2993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2993_, 0, v_pos_2984_);
lean_ctor_set(v_reuseFailAlloc_2993_, 1, v___x_2990_);
v___x_2992_ = v_reuseFailAlloc_2993_;
goto v_reusejp_2991_;
}
v_reusejp_2991_:
{
return v___x_2992_;
}
}
}
}
else
{
lean_object* v_pos_2995_; lean_object* v_err_2996_; lean_object* v___x_2998_; uint8_t v_isShared_2999_; uint8_t v_isSharedCheck_3003_; 
lean_dec(v_res_2972_);
v_pos_2995_ = lean_ctor_get(v___x_2973_, 0);
v_err_2996_ = lean_ctor_get(v___x_2973_, 1);
v_isSharedCheck_3003_ = !lean_is_exclusive(v___x_2973_);
if (v_isSharedCheck_3003_ == 0)
{
v___x_2998_ = v___x_2973_;
v_isShared_2999_ = v_isSharedCheck_3003_;
goto v_resetjp_2997_;
}
else
{
lean_inc(v_err_2996_);
lean_inc(v_pos_2995_);
lean_dec(v___x_2973_);
v___x_2998_ = lean_box(0);
v_isShared_2999_ = v_isSharedCheck_3003_;
goto v_resetjp_2997_;
}
v_resetjp_2997_:
{
lean_object* v___x_3001_; 
if (v_isShared_2999_ == 0)
{
v___x_3001_ = v___x_2998_;
goto v_reusejp_3000_;
}
else
{
lean_object* v_reuseFailAlloc_3002_; 
v_reuseFailAlloc_3002_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3002_, 0, v_pos_2995_);
lean_ctor_set(v_reuseFailAlloc_3002_, 1, v_err_2996_);
v___x_3001_ = v_reuseFailAlloc_3002_;
goto v_reusejp_3000_;
}
v_reusejp_3000_:
{
return v___x_3001_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___lam__0(lean_object* v___y_3022_){
_start:
{
lean_object* v_fst_3026_; lean_object* v_snd_3027_; lean_object* v___x_3028_; uint8_t v_decide_3029_; 
v_fst_3026_ = lean_ctor_get(v___y_3022_, 0);
v_snd_3027_ = lean_ctor_get(v___y_3022_, 1);
v___x_3028_ = lean_string_utf8_byte_size(v_fst_3026_);
v_decide_3029_ = lean_nat_dec_eq(v_snd_3027_, v___x_3028_);
if (v_decide_3029_ == 0)
{
uint32_t v_c_3030_; lean_object* v___x_3031_; lean_object* v_it_x27_3032_; lean_object* v___x_3033_; lean_object* v___x_3034_; uint32_t v___x_3035_; uint8_t v___x_3036_; 
v_c_3030_ = lean_string_utf8_get_fast(v_fst_3026_, v_snd_3027_);
v___x_3031_ = lean_string_utf8_next_fast(v_fst_3026_, v_snd_3027_);
lean_inc(v_fst_3026_);
v_it_x27_3032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_3032_, 0, v_fst_3026_);
lean_ctor_set(v_it_x27_3032_, 1, v___x_3031_);
v___x_3033_ = lean_box_uint32(v_c_3030_);
v___x_3034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3034_, 0, v_it_x27_3032_);
lean_ctor_set(v___x_3034_, 1, v___x_3033_);
v___x_3035_ = 48;
v___x_3036_ = lean_uint32_dec_le(v___x_3035_, v_c_3030_);
if (v___x_3036_ == 0)
{
lean_dec_ref_known(v___x_3034_, 2);
goto v___jp_3023_;
}
else
{
uint32_t v___x_3037_; uint8_t v___x_3038_; 
v___x_3037_ = 57;
v___x_3038_ = lean_uint32_dec_le(v_c_3030_, v___x_3037_);
if (v___x_3038_ == 0)
{
lean_dec_ref_known(v___x_3034_, 2);
goto v___jp_3023_;
}
else
{
lean_dec_ref(v___y_3022_);
return v___x_3034_;
}
}
}
else
{
lean_object* v___x_3039_; lean_object* v___x_3040_; 
v___x_3039_ = lean_box(0);
v___x_3040_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3040_, 0, v___y_3022_);
lean_ctor_set(v___x_3040_, 1, v___x_3039_);
return v___x_3040_;
}
v___jp_3023_:
{
lean_object* v___x_3024_; lean_object* v___x_3025_; 
v___x_3024_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
v___x_3025_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3025_, 0, v___y_3022_);
lean_ctor_set(v___x_3025_, 1, v___x_3024_);
return v___x_3025_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseNum(lean_object* v_size_3042_, lean_object* v_a_3043_){
_start:
{
lean_object* v___f_3044_; lean_object* v___x_3045_; 
v___f_3044_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___closed__0));
v___x_3045_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars(v___f_3044_, v_size_3042_, v_a_3043_);
if (lean_obj_tag(v___x_3045_) == 0)
{
lean_object* v_pos_3046_; lean_object* v_res_3047_; lean_object* v___x_3049_; uint8_t v_isShared_3050_; uint8_t v_isSharedCheck_3058_; 
v_pos_3046_ = lean_ctor_get(v___x_3045_, 0);
v_res_3047_ = lean_ctor_get(v___x_3045_, 1);
v_isSharedCheck_3058_ = !lean_is_exclusive(v___x_3045_);
if (v_isSharedCheck_3058_ == 0)
{
v___x_3049_ = v___x_3045_;
v_isShared_3050_ = v_isSharedCheck_3058_;
goto v_resetjp_3048_;
}
else
{
lean_inc(v_res_3047_);
lean_inc(v_pos_3046_);
lean_dec(v___x_3045_);
v___x_3049_ = lean_box(0);
v_isShared_3050_ = v_isSharedCheck_3058_;
goto v_resetjp_3048_;
}
v_resetjp_3048_:
{
lean_object* v___x_3051_; lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3056_; 
v___x_3051_ = lean_unsigned_to_nat(0u);
v___x_3052_ = lean_string_utf8_byte_size(v_res_3047_);
v___x_3053_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3053_, 0, v_res_3047_);
lean_ctor_set(v___x_3053_, 1, v___x_3051_);
lean_ctor_set(v___x_3053_, 2, v___x_3052_);
v___x_3054_ = l_String_Slice_toNat_x21(v___x_3053_);
lean_dec_ref_known(v___x_3053_, 3);
if (v_isShared_3050_ == 0)
{
lean_ctor_set(v___x_3049_, 1, v___x_3054_);
v___x_3056_ = v___x_3049_;
goto v_reusejp_3055_;
}
else
{
lean_object* v_reuseFailAlloc_3057_; 
v_reuseFailAlloc_3057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3057_, 0, v_pos_3046_);
lean_ctor_set(v_reuseFailAlloc_3057_, 1, v___x_3054_);
v___x_3056_ = v_reuseFailAlloc_3057_;
goto v_reusejp_3055_;
}
v_reusejp_3055_:
{
return v___x_3056_;
}
}
}
else
{
lean_object* v_pos_3059_; lean_object* v_err_3060_; lean_object* v___x_3062_; uint8_t v_isShared_3063_; uint8_t v_isSharedCheck_3067_; 
v_pos_3059_ = lean_ctor_get(v___x_3045_, 0);
v_err_3060_ = lean_ctor_get(v___x_3045_, 1);
v_isSharedCheck_3067_ = !lean_is_exclusive(v___x_3045_);
if (v_isSharedCheck_3067_ == 0)
{
v___x_3062_ = v___x_3045_;
v_isShared_3063_ = v_isSharedCheck_3067_;
goto v_resetjp_3061_;
}
else
{
lean_inc(v_err_3060_);
lean_inc(v_pos_3059_);
lean_dec(v___x_3045_);
v___x_3062_ = lean_box(0);
v_isShared_3063_ = v_isSharedCheck_3067_;
goto v_resetjp_3061_;
}
v_resetjp_3061_:
{
lean_object* v___x_3065_; 
if (v_isShared_3063_ == 0)
{
v___x_3065_ = v___x_3062_;
goto v_reusejp_3064_;
}
else
{
lean_object* v_reuseFailAlloc_3066_; 
v_reuseFailAlloc_3066_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3066_, 0, v_pos_3059_);
lean_ctor_set(v_reuseFailAlloc_3066_, 1, v_err_3060_);
v___x_3065_ = v_reuseFailAlloc_3066_;
goto v_reusejp_3064_;
}
v_reusejp_3064_:
{
return v___x_3065_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___boxed(lean_object* v_size_3068_, lean_object* v_a_3069_){
_start:
{
lean_object* v_res_3070_; 
v_res_3070_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNum(v_size_3068_, v_a_3069_);
lean_dec(v_size_3068_);
return v_res_3070_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseAtLeastNum_spec__0(lean_object* v_acc_3071_, lean_object* v_a_3072_){
_start:
{
lean_object* v_fst_3073_; lean_object* v_snd_3074_; lean_object* v_pos_3076_; lean_object* v_snd_3077_; lean_object* v_err_3078_; lean_object* v___x_3084_; uint8_t v_decide_3085_; 
v_fst_3073_ = lean_ctor_get(v_a_3072_, 0);
v_snd_3074_ = lean_ctor_get(v_a_3072_, 1);
lean_inc(v_snd_3074_);
v___x_3084_ = lean_string_utf8_byte_size(v_fst_3073_);
v_decide_3085_ = lean_nat_dec_eq(v_snd_3074_, v___x_3084_);
if (v_decide_3085_ == 0)
{
uint32_t v_c_3086_; uint32_t v___x_3087_; uint8_t v___x_3088_; 
v_c_3086_ = lean_string_utf8_get_fast(v_fst_3073_, v_snd_3074_);
v___x_3087_ = 48;
v___x_3088_ = lean_uint32_dec_le(v___x_3087_, v_c_3086_);
if (v___x_3088_ == 0)
{
goto v___jp_3082_;
}
else
{
uint32_t v___x_3089_; uint8_t v___x_3090_; 
v___x_3089_ = 57;
v___x_3090_ = lean_uint32_dec_le(v_c_3086_, v___x_3089_);
if (v___x_3090_ == 0)
{
goto v___jp_3082_;
}
else
{
lean_object* v___x_3092_; uint8_t v_isShared_3093_; uint8_t v_isSharedCheck_3100_; 
lean_inc(v_fst_3073_);
v_isSharedCheck_3100_ = !lean_is_exclusive(v_a_3072_);
if (v_isSharedCheck_3100_ == 0)
{
lean_object* v_unused_3101_; lean_object* v_unused_3102_; 
v_unused_3101_ = lean_ctor_get(v_a_3072_, 1);
lean_dec(v_unused_3101_);
v_unused_3102_ = lean_ctor_get(v_a_3072_, 0);
lean_dec(v_unused_3102_);
v___x_3092_ = v_a_3072_;
v_isShared_3093_ = v_isSharedCheck_3100_;
goto v_resetjp_3091_;
}
else
{
lean_dec(v_a_3072_);
v___x_3092_ = lean_box(0);
v_isShared_3093_ = v_isSharedCheck_3100_;
goto v_resetjp_3091_;
}
v_resetjp_3091_:
{
lean_object* v___x_3094_; lean_object* v_it_x27_3096_; 
v___x_3094_ = lean_string_utf8_next_fast(v_fst_3073_, v_snd_3074_);
lean_dec(v_snd_3074_);
if (v_isShared_3093_ == 0)
{
lean_ctor_set(v___x_3092_, 1, v___x_3094_);
v_it_x27_3096_ = v___x_3092_;
goto v_reusejp_3095_;
}
else
{
lean_object* v_reuseFailAlloc_3099_; 
v_reuseFailAlloc_3099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3099_, 0, v_fst_3073_);
lean_ctor_set(v_reuseFailAlloc_3099_, 1, v___x_3094_);
v_it_x27_3096_ = v_reuseFailAlloc_3099_;
goto v_reusejp_3095_;
}
v_reusejp_3095_:
{
lean_object* v___x_3097_; 
v___x_3097_ = lean_string_push(v_acc_3071_, v_c_3086_);
v_acc_3071_ = v___x_3097_;
v_a_3072_ = v_it_x27_3096_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_3103_; 
v___x_3103_ = lean_box(0);
lean_inc(v_snd_3074_);
v_pos_3076_ = v_a_3072_;
v_snd_3077_ = v_snd_3074_;
v_err_3078_ = v___x_3103_;
goto v___jp_3075_;
}
v___jp_3075_:
{
uint8_t v_decide_3079_; 
v_decide_3079_ = lean_nat_dec_eq(v_snd_3074_, v_snd_3077_);
lean_dec(v_snd_3077_);
lean_dec(v_snd_3074_);
if (v_decide_3079_ == 0)
{
lean_object* v___x_3080_; 
lean_dec_ref(v_acc_3071_);
lean_inc(v_err_3078_);
v___x_3080_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3080_, 0, v_pos_3076_);
lean_ctor_set(v___x_3080_, 1, v_err_3078_);
return v___x_3080_;
}
else
{
lean_object* v___x_3081_; 
v___x_3081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3081_, 0, v_pos_3076_);
lean_ctor_set(v___x_3081_, 1, v_acc_3071_);
return v___x_3081_;
}
}
v___jp_3082_:
{
lean_object* v___x_3083_; 
v___x_3083_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
lean_inc(v_snd_3074_);
v_pos_3076_ = v_a_3072_;
v_snd_3077_ = v_snd_3074_;
v_err_3078_ = v___x_3083_;
goto v___jp_3075_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseAtLeastNum(lean_object* v_size_3104_, lean_object* v_a_3105_){
_start:
{
lean_object* v_pos_3107_; lean_object* v_res_3108_; lean_object* v___y_3115_; lean_object* v___f_3127_; lean_object* v___x_3128_; 
v___f_3127_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___closed__0));
v___x_3128_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars(v___f_3127_, v_size_3104_, v_a_3105_);
if (lean_obj_tag(v___x_3128_) == 0)
{
lean_object* v_pos_3129_; lean_object* v_res_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; 
v_pos_3129_ = lean_ctor_get(v___x_3128_, 0);
lean_inc(v_pos_3129_);
v_res_3130_ = lean_ctor_get(v___x_3128_, 1);
lean_inc(v_res_3130_);
lean_dec_ref_known(v___x_3128_, 2);
v___x_3131_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_3132_ = l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseAtLeastNum_spec__0(v___x_3131_, v_pos_3129_);
if (lean_obj_tag(v___x_3132_) == 0)
{
lean_object* v_pos_3133_; lean_object* v_res_3134_; lean_object* v___x_3135_; 
v_pos_3133_ = lean_ctor_get(v___x_3132_, 0);
lean_inc(v_pos_3133_);
v_res_3134_ = lean_ctor_get(v___x_3132_, 1);
lean_inc(v_res_3134_);
lean_dec_ref_known(v___x_3132_, 2);
v___x_3135_ = lean_string_append(v_res_3130_, v_res_3134_);
lean_dec(v_res_3134_);
v_pos_3107_ = v_pos_3133_;
v_res_3108_ = v___x_3135_;
goto v___jp_3106_;
}
else
{
lean_dec(v_res_3130_);
v___y_3115_ = v___x_3132_;
goto v___jp_3114_;
}
}
else
{
v___y_3115_ = v___x_3128_;
goto v___jp_3114_;
}
v___jp_3106_:
{
lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; lean_object* v___x_3113_; 
v___x_3109_ = lean_unsigned_to_nat(0u);
v___x_3110_ = lean_string_utf8_byte_size(v_res_3108_);
v___x_3111_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3111_, 0, v_res_3108_);
lean_ctor_set(v___x_3111_, 1, v___x_3109_);
lean_ctor_set(v___x_3111_, 2, v___x_3110_);
v___x_3112_ = l_String_Slice_toNat_x21(v___x_3111_);
lean_dec_ref_known(v___x_3111_, 3);
v___x_3113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3113_, 0, v_pos_3107_);
lean_ctor_set(v___x_3113_, 1, v___x_3112_);
return v___x_3113_;
}
v___jp_3114_:
{
if (lean_obj_tag(v___y_3115_) == 0)
{
lean_object* v_pos_3116_; lean_object* v_res_3117_; 
v_pos_3116_ = lean_ctor_get(v___y_3115_, 0);
lean_inc(v_pos_3116_);
v_res_3117_ = lean_ctor_get(v___y_3115_, 1);
lean_inc(v_res_3117_);
lean_dec_ref_known(v___y_3115_, 2);
v_pos_3107_ = v_pos_3116_;
v_res_3108_ = v_res_3117_;
goto v___jp_3106_;
}
else
{
lean_object* v_pos_3118_; lean_object* v_err_3119_; lean_object* v___x_3121_; uint8_t v_isShared_3122_; uint8_t v_isSharedCheck_3126_; 
v_pos_3118_ = lean_ctor_get(v___y_3115_, 0);
v_err_3119_ = lean_ctor_get(v___y_3115_, 1);
v_isSharedCheck_3126_ = !lean_is_exclusive(v___y_3115_);
if (v_isSharedCheck_3126_ == 0)
{
v___x_3121_ = v___y_3115_;
v_isShared_3122_ = v_isSharedCheck_3126_;
goto v_resetjp_3120_;
}
else
{
lean_inc(v_err_3119_);
lean_inc(v_pos_3118_);
lean_dec(v___y_3115_);
v___x_3121_ = lean_box(0);
v_isShared_3122_ = v_isSharedCheck_3126_;
goto v_resetjp_3120_;
}
v_resetjp_3120_:
{
lean_object* v___x_3124_; 
if (v_isShared_3122_ == 0)
{
v___x_3124_ = v___x_3121_;
goto v_reusejp_3123_;
}
else
{
lean_object* v_reuseFailAlloc_3125_; 
v_reuseFailAlloc_3125_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3125_, 0, v_pos_3118_);
lean_ctor_set(v_reuseFailAlloc_3125_, 1, v_err_3119_);
v___x_3124_ = v_reuseFailAlloc_3125_;
goto v_reusejp_3123_;
}
v_reusejp_3123_:
{
return v___x_3124_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseAtLeastNum___boxed(lean_object* v_size_3136_, lean_object* v_a_3137_){
_start:
{
lean_object* v_res_3138_; 
v_res_3138_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseAtLeastNum(v_size_3136_, v_a_3137_);
lean_dec(v_size_3136_);
return v_res_3138_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum(lean_object* v_size_3139_, lean_object* v_a_3140_){
_start:
{
lean_object* v___x_3141_; uint8_t v___x_3142_; 
v___x_3141_ = lean_unsigned_to_nat(1u);
v___x_3142_ = lean_nat_dec_eq(v_size_3139_, v___x_3141_);
if (v___x_3142_ == 0)
{
lean_object* v___x_3143_; 
v___x_3143_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNum(v_size_3139_, v_a_3140_);
return v___x_3143_;
}
else
{
lean_object* v___x_3144_; 
v___x_3144_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseAtLeastNum(v___x_3141_, v_a_3140_);
return v___x_3144_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed(lean_object* v_size_3145_, lean_object* v_a_3146_){
_start:
{
lean_object* v_res_3147_; 
v_res_3147_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum(v_size_3145_, v_a_3146_);
lean_dec(v_size_3145_);
return v_res_3147_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFractionNum(lean_object* v_size_3148_, lean_object* v_pad_3149_, lean_object* v_a_3150_){
_start:
{
lean_object* v_pos_3152_; lean_object* v_res_3153_; lean_object* v___f_3159_; lean_object* v___x_3160_; 
v___f_3159_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___closed__0));
v___x_3160_ = l___private_Std_Time_Format_Basic_0__Std_Time_exactlyChars(v___f_3159_, v_size_3148_, v_a_3150_);
if (lean_obj_tag(v___x_3160_) == 0)
{
lean_object* v_pos_3161_; lean_object* v_res_3162_; uint32_t v___x_3163_; lean_object* v___x_3164_; 
v_pos_3161_ = lean_ctor_get(v___x_3160_, 0);
lean_inc(v_pos_3161_);
v_res_3162_ = lean_ctor_get(v___x_3160_, 1);
lean_inc(v_res_3162_);
lean_dec_ref_known(v___x_3160_, 2);
v___x_3163_ = 48;
v___x_3164_ = l___private_Std_Time_Format_Basic_0__Std_Time_rightPadAscii(v_pad_3149_, v___x_3163_, v_res_3162_);
v_pos_3152_ = v_pos_3161_;
v_res_3153_ = v___x_3164_;
goto v___jp_3151_;
}
else
{
if (lean_obj_tag(v___x_3160_) == 0)
{
lean_object* v_pos_3165_; lean_object* v_res_3166_; 
v_pos_3165_ = lean_ctor_get(v___x_3160_, 0);
lean_inc(v_pos_3165_);
v_res_3166_ = lean_ctor_get(v___x_3160_, 1);
lean_inc(v_res_3166_);
lean_dec_ref_known(v___x_3160_, 2);
v_pos_3152_ = v_pos_3165_;
v_res_3153_ = v_res_3166_;
goto v___jp_3151_;
}
else
{
lean_object* v_pos_3167_; lean_object* v_err_3168_; lean_object* v___x_3170_; uint8_t v_isShared_3171_; uint8_t v_isSharedCheck_3175_; 
v_pos_3167_ = lean_ctor_get(v___x_3160_, 0);
v_err_3168_ = lean_ctor_get(v___x_3160_, 1);
v_isSharedCheck_3175_ = !lean_is_exclusive(v___x_3160_);
if (v_isSharedCheck_3175_ == 0)
{
v___x_3170_ = v___x_3160_;
v_isShared_3171_ = v_isSharedCheck_3175_;
goto v_resetjp_3169_;
}
else
{
lean_inc(v_err_3168_);
lean_inc(v_pos_3167_);
lean_dec(v___x_3160_);
v___x_3170_ = lean_box(0);
v_isShared_3171_ = v_isSharedCheck_3175_;
goto v_resetjp_3169_;
}
v_resetjp_3169_:
{
lean_object* v___x_3173_; 
if (v_isShared_3171_ == 0)
{
v___x_3173_ = v___x_3170_;
goto v_reusejp_3172_;
}
else
{
lean_object* v_reuseFailAlloc_3174_; 
v_reuseFailAlloc_3174_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3174_, 0, v_pos_3167_);
lean_ctor_set(v_reuseFailAlloc_3174_, 1, v_err_3168_);
v___x_3173_ = v_reuseFailAlloc_3174_;
goto v_reusejp_3172_;
}
v_reusejp_3172_:
{
return v___x_3173_;
}
}
}
}
v___jp_3151_:
{
lean_object* v___x_3154_; lean_object* v___x_3155_; lean_object* v___x_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; 
v___x_3154_ = lean_unsigned_to_nat(0u);
v___x_3155_ = lean_string_utf8_byte_size(v_res_3153_);
v___x_3156_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3156_, 0, v_res_3153_);
lean_ctor_set(v___x_3156_, 1, v___x_3154_);
lean_ctor_set(v___x_3156_, 2, v___x_3155_);
v___x_3157_ = l_String_Slice_toNat_x21(v___x_3156_);
lean_dec_ref_known(v___x_3156_, 3);
v___x_3158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3158_, 0, v_pos_3152_);
lean_ctor_set(v___x_3158_, 1, v___x_3157_);
return v___x_3158_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseFractionNum___boxed(lean_object* v_size_3176_, lean_object* v_pad_3177_, lean_object* v_a_3178_){
_start:
{
lean_object* v_res_3179_; 
v_res_3179_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFractionNum(v_size_3176_, v_pad_3177_, v_a_3178_);
lean_dec(v_pad_3177_);
lean_dec(v_size_3176_);
return v_res_3179_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseIdentifier_spec__0_spec__0(lean_object* v_acc_3180_, lean_object* v_a_3181_){
_start:
{
lean_object* v_pos_3183_; uint32_t v_res_3184_; lean_object* v_fst_3187_; lean_object* v_snd_3188_; lean_object* v_pos_3190_; lean_object* v_snd_3191_; lean_object* v_err_3192_; lean_object* v___x_3196_; uint8_t v_decide_3197_; 
v_fst_3187_ = lean_ctor_get(v_a_3181_, 0);
v_snd_3188_ = lean_ctor_get(v_a_3181_, 1);
lean_inc(v_snd_3188_);
v___x_3196_ = lean_string_utf8_byte_size(v_fst_3187_);
v_decide_3197_ = lean_nat_dec_eq(v_snd_3188_, v___x_3196_);
if (v_decide_3197_ == 0)
{
uint32_t v_c_3198_; lean_object* v___x_3199_; lean_object* v_it_x27_3200_; uint32_t v___x_3219_; uint8_t v___x_3220_; 
v_c_3198_ = lean_string_utf8_get_fast(v_fst_3187_, v_snd_3188_);
v___x_3199_ = lean_string_utf8_next_fast(v_fst_3187_, v_snd_3188_);
lean_inc(v_fst_3187_);
v_it_x27_3200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_3200_, 0, v_fst_3187_);
lean_ctor_set(v_it_x27_3200_, 1, v___x_3199_);
v___x_3219_ = 65;
v___x_3220_ = lean_uint32_dec_le(v___x_3219_, v_c_3198_);
if (v___x_3220_ == 0)
{
goto v___jp_3214_;
}
else
{
uint32_t v___x_3221_; uint8_t v___x_3222_; 
v___x_3221_ = 90;
v___x_3222_ = lean_uint32_dec_le(v_c_3198_, v___x_3221_);
if (v___x_3222_ == 0)
{
goto v___jp_3214_;
}
else
{
lean_dec(v_snd_3188_);
lean_dec_ref(v_a_3181_);
v_pos_3183_ = v_it_x27_3200_;
v_res_3184_ = v_c_3198_;
goto v___jp_3182_;
}
}
v___jp_3201_:
{
uint32_t v___x_3202_; uint8_t v___x_3203_; 
v___x_3202_ = 95;
v___x_3203_ = lean_uint32_dec_eq(v_c_3198_, v___x_3202_);
if (v___x_3203_ == 0)
{
uint32_t v___x_3204_; uint8_t v___x_3205_; 
v___x_3204_ = 45;
v___x_3205_ = lean_uint32_dec_eq(v_c_3198_, v___x_3204_);
if (v___x_3205_ == 0)
{
uint32_t v___x_3206_; uint8_t v___x_3207_; 
v___x_3206_ = 47;
v___x_3207_ = lean_uint32_dec_eq(v_c_3198_, v___x_3206_);
if (v___x_3207_ == 0)
{
lean_object* v___x_3208_; 
lean_dec_ref_known(v_it_x27_3200_, 2);
v___x_3208_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
lean_inc(v_snd_3188_);
v_pos_3190_ = v_a_3181_;
v_snd_3191_ = v_snd_3188_;
v_err_3192_ = v___x_3208_;
goto v___jp_3189_;
}
else
{
lean_dec(v_snd_3188_);
lean_dec_ref(v_a_3181_);
v_pos_3183_ = v_it_x27_3200_;
v_res_3184_ = v_c_3198_;
goto v___jp_3182_;
}
}
else
{
lean_dec(v_snd_3188_);
lean_dec_ref(v_a_3181_);
v_pos_3183_ = v_it_x27_3200_;
v_res_3184_ = v_c_3198_;
goto v___jp_3182_;
}
}
else
{
lean_dec(v_snd_3188_);
lean_dec_ref(v_a_3181_);
v_pos_3183_ = v_it_x27_3200_;
v_res_3184_ = v_c_3198_;
goto v___jp_3182_;
}
}
v___jp_3209_:
{
uint32_t v___x_3210_; uint8_t v___x_3211_; 
v___x_3210_ = 48;
v___x_3211_ = lean_uint32_dec_le(v___x_3210_, v_c_3198_);
if (v___x_3211_ == 0)
{
goto v___jp_3201_;
}
else
{
uint32_t v___x_3212_; uint8_t v___x_3213_; 
v___x_3212_ = 57;
v___x_3213_ = lean_uint32_dec_le(v_c_3198_, v___x_3212_);
if (v___x_3213_ == 0)
{
goto v___jp_3201_;
}
else
{
lean_dec(v_snd_3188_);
lean_dec_ref(v_a_3181_);
v_pos_3183_ = v_it_x27_3200_;
v_res_3184_ = v_c_3198_;
goto v___jp_3182_;
}
}
}
v___jp_3214_:
{
uint32_t v___x_3215_; uint8_t v___x_3216_; 
v___x_3215_ = 97;
v___x_3216_ = lean_uint32_dec_le(v___x_3215_, v_c_3198_);
if (v___x_3216_ == 0)
{
goto v___jp_3209_;
}
else
{
uint32_t v___x_3217_; uint8_t v___x_3218_; 
v___x_3217_ = 122;
v___x_3218_ = lean_uint32_dec_le(v_c_3198_, v___x_3217_);
if (v___x_3218_ == 0)
{
goto v___jp_3209_;
}
else
{
lean_dec(v_snd_3188_);
lean_dec_ref(v_a_3181_);
v_pos_3183_ = v_it_x27_3200_;
v_res_3184_ = v_c_3198_;
goto v___jp_3182_;
}
}
}
}
else
{
lean_object* v___x_3223_; 
v___x_3223_ = lean_box(0);
lean_inc(v_snd_3188_);
v_pos_3190_ = v_a_3181_;
v_snd_3191_ = v_snd_3188_;
v_err_3192_ = v___x_3223_;
goto v___jp_3189_;
}
v___jp_3182_:
{
lean_object* v___x_3185_; 
v___x_3185_ = lean_string_push(v_acc_3180_, v_res_3184_);
v_acc_3180_ = v___x_3185_;
v_a_3181_ = v_pos_3183_;
goto _start;
}
v___jp_3189_:
{
uint8_t v_decide_3193_; 
v_decide_3193_ = lean_nat_dec_eq(v_snd_3188_, v_snd_3191_);
lean_dec(v_snd_3191_);
lean_dec(v_snd_3188_);
if (v_decide_3193_ == 0)
{
lean_object* v___x_3194_; 
lean_dec_ref(v_acc_3180_);
lean_inc(v_err_3192_);
v___x_3194_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3194_, 0, v_pos_3190_);
lean_ctor_set(v___x_3194_, 1, v_err_3192_);
return v___x_3194_;
}
else
{
lean_object* v___x_3195_; 
v___x_3195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3195_, 0, v_pos_3190_);
lean_ctor_set(v___x_3195_, 1, v_acc_3180_);
return v___x_3195_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseIdentifier_spec__0(lean_object* v_acc_3224_, lean_object* v_a_3225_){
_start:
{
lean_object* v_pos_3227_; uint32_t v_res_3228_; lean_object* v_fst_3231_; lean_object* v_snd_3232_; lean_object* v_pos_3234_; lean_object* v_snd_3235_; lean_object* v_err_3236_; lean_object* v___x_3240_; uint8_t v_decide_3241_; 
v_fst_3231_ = lean_ctor_get(v_a_3225_, 0);
v_snd_3232_ = lean_ctor_get(v_a_3225_, 1);
lean_inc(v_snd_3232_);
v___x_3240_ = lean_string_utf8_byte_size(v_fst_3231_);
v_decide_3241_ = lean_nat_dec_eq(v_snd_3232_, v___x_3240_);
if (v_decide_3241_ == 0)
{
uint32_t v_c_3242_; lean_object* v___x_3243_; lean_object* v_it_x27_3244_; uint32_t v___x_3263_; uint8_t v___x_3264_; 
v_c_3242_ = lean_string_utf8_get_fast(v_fst_3231_, v_snd_3232_);
v___x_3243_ = lean_string_utf8_next_fast(v_fst_3231_, v_snd_3232_);
lean_inc(v_fst_3231_);
v_it_x27_3244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_3244_, 0, v_fst_3231_);
lean_ctor_set(v_it_x27_3244_, 1, v___x_3243_);
v___x_3263_ = 65;
v___x_3264_ = lean_uint32_dec_le(v___x_3263_, v_c_3242_);
if (v___x_3264_ == 0)
{
goto v___jp_3258_;
}
else
{
uint32_t v___x_3265_; uint8_t v___x_3266_; 
v___x_3265_ = 90;
v___x_3266_ = lean_uint32_dec_le(v_c_3242_, v___x_3265_);
if (v___x_3266_ == 0)
{
goto v___jp_3258_;
}
else
{
lean_dec(v_snd_3232_);
lean_dec_ref(v_a_3225_);
v_pos_3227_ = v_it_x27_3244_;
v_res_3228_ = v_c_3242_;
goto v___jp_3226_;
}
}
v___jp_3245_:
{
uint32_t v___x_3246_; uint8_t v___x_3247_; 
v___x_3246_ = 95;
v___x_3247_ = lean_uint32_dec_eq(v_c_3242_, v___x_3246_);
if (v___x_3247_ == 0)
{
uint32_t v___x_3248_; uint8_t v___x_3249_; 
v___x_3248_ = 45;
v___x_3249_ = lean_uint32_dec_eq(v_c_3242_, v___x_3248_);
if (v___x_3249_ == 0)
{
uint32_t v___x_3250_; uint8_t v___x_3251_; 
v___x_3250_ = 47;
v___x_3251_ = lean_uint32_dec_eq(v_c_3242_, v___x_3250_);
if (v___x_3251_ == 0)
{
lean_object* v___x_3252_; 
lean_dec_ref_known(v_it_x27_3244_, 2);
v___x_3252_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
lean_inc(v_snd_3232_);
v_pos_3234_ = v_a_3225_;
v_snd_3235_ = v_snd_3232_;
v_err_3236_ = v___x_3252_;
goto v___jp_3233_;
}
else
{
lean_dec(v_snd_3232_);
lean_dec_ref(v_a_3225_);
v_pos_3227_ = v_it_x27_3244_;
v_res_3228_ = v_c_3242_;
goto v___jp_3226_;
}
}
else
{
lean_dec(v_snd_3232_);
lean_dec_ref(v_a_3225_);
v_pos_3227_ = v_it_x27_3244_;
v_res_3228_ = v_c_3242_;
goto v___jp_3226_;
}
}
else
{
lean_dec(v_snd_3232_);
lean_dec_ref(v_a_3225_);
v_pos_3227_ = v_it_x27_3244_;
v_res_3228_ = v_c_3242_;
goto v___jp_3226_;
}
}
v___jp_3253_:
{
uint32_t v___x_3254_; uint8_t v___x_3255_; 
v___x_3254_ = 48;
v___x_3255_ = lean_uint32_dec_le(v___x_3254_, v_c_3242_);
if (v___x_3255_ == 0)
{
goto v___jp_3245_;
}
else
{
uint32_t v___x_3256_; uint8_t v___x_3257_; 
v___x_3256_ = 57;
v___x_3257_ = lean_uint32_dec_le(v_c_3242_, v___x_3256_);
if (v___x_3257_ == 0)
{
goto v___jp_3245_;
}
else
{
lean_dec(v_snd_3232_);
lean_dec_ref(v_a_3225_);
v_pos_3227_ = v_it_x27_3244_;
v_res_3228_ = v_c_3242_;
goto v___jp_3226_;
}
}
}
v___jp_3258_:
{
uint32_t v___x_3259_; uint8_t v___x_3260_; 
v___x_3259_ = 97;
v___x_3260_ = lean_uint32_dec_le(v___x_3259_, v_c_3242_);
if (v___x_3260_ == 0)
{
goto v___jp_3253_;
}
else
{
uint32_t v___x_3261_; uint8_t v___x_3262_; 
v___x_3261_ = 122;
v___x_3262_ = lean_uint32_dec_le(v_c_3242_, v___x_3261_);
if (v___x_3262_ == 0)
{
goto v___jp_3253_;
}
else
{
lean_dec(v_snd_3232_);
lean_dec_ref(v_a_3225_);
v_pos_3227_ = v_it_x27_3244_;
v_res_3228_ = v_c_3242_;
goto v___jp_3226_;
}
}
}
}
else
{
lean_object* v___x_3267_; 
v___x_3267_ = lean_box(0);
lean_inc(v_snd_3232_);
v_pos_3234_ = v_a_3225_;
v_snd_3235_ = v_snd_3232_;
v_err_3236_ = v___x_3267_;
goto v___jp_3233_;
}
v___jp_3226_:
{
lean_object* v___x_3229_; lean_object* v___x_3230_; 
v___x_3229_ = lean_string_push(v_acc_3224_, v_res_3228_);
v___x_3230_ = l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseIdentifier_spec__0_spec__0(v___x_3229_, v_pos_3227_);
return v___x_3230_;
}
v___jp_3233_:
{
uint8_t v_decide_3237_; 
v_decide_3237_ = lean_nat_dec_eq(v_snd_3232_, v_snd_3235_);
lean_dec(v_snd_3235_);
lean_dec(v_snd_3232_);
if (v_decide_3237_ == 0)
{
lean_object* v___x_3238_; 
lean_dec_ref(v_acc_3224_);
lean_inc(v_err_3236_);
v___x_3238_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3238_, 0, v_pos_3234_);
lean_ctor_set(v___x_3238_, 1, v_err_3236_);
return v___x_3238_;
}
else
{
lean_object* v___x_3239_; 
v___x_3239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3239_, 0, v_pos_3234_);
lean_ctor_set(v___x_3239_, 1, v_acc_3224_);
return v___x_3239_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseIdentifier(lean_object* v_a_3268_){
_start:
{
lean_object* v_fst_3269_; lean_object* v_snd_3270_; lean_object* v___x_3271_; uint8_t v_decide_3272_; 
v_fst_3269_ = lean_ctor_get(v_a_3268_, 0);
v_snd_3270_ = lean_ctor_get(v_a_3268_, 1);
v___x_3271_ = lean_string_utf8_byte_size(v_fst_3269_);
v_decide_3272_ = lean_nat_dec_eq(v_snd_3270_, v___x_3271_);
if (v_decide_3272_ == 0)
{
uint32_t v_c_3273_; lean_object* v___x_3274_; uint32_t v___x_3299_; uint8_t v___x_3300_; 
v_c_3273_ = lean_string_utf8_get_fast(v_fst_3269_, v_snd_3270_);
v___x_3274_ = lean_string_utf8_next_fast(v_fst_3269_, v_snd_3270_);
v___x_3299_ = 65;
v___x_3300_ = lean_uint32_dec_le(v___x_3299_, v_c_3273_);
if (v___x_3300_ == 0)
{
goto v___jp_3294_;
}
else
{
uint32_t v___x_3301_; uint8_t v___x_3302_; 
v___x_3301_ = 90;
v___x_3302_ = lean_uint32_dec_le(v_c_3273_, v___x_3301_);
if (v___x_3302_ == 0)
{
goto v___jp_3294_;
}
else
{
lean_inc(v_fst_3269_);
lean_dec_ref(v_a_3268_);
goto v___jp_3275_;
}
}
v___jp_3275_:
{
lean_object* v_it_x27_3276_; lean_object* v___x_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; 
v_it_x27_3276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_3276_, 0, v_fst_3269_);
lean_ctor_set(v_it_x27_3276_, 1, v___x_3274_);
v___x_3277_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_3278_ = lean_string_push(v___x_3277_, v_c_3273_);
v___x_3279_ = l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseIdentifier_spec__0(v___x_3278_, v_it_x27_3276_);
return v___x_3279_;
}
v___jp_3280_:
{
uint32_t v___x_3281_; uint8_t v___x_3282_; 
v___x_3281_ = 95;
v___x_3282_ = lean_uint32_dec_eq(v_c_3273_, v___x_3281_);
if (v___x_3282_ == 0)
{
uint32_t v___x_3283_; uint8_t v___x_3284_; 
v___x_3283_ = 45;
v___x_3284_ = lean_uint32_dec_eq(v_c_3273_, v___x_3283_);
if (v___x_3284_ == 0)
{
uint32_t v___x_3285_; uint8_t v___x_3286_; 
v___x_3285_ = 47;
v___x_3286_ = lean_uint32_dec_eq(v_c_3273_, v___x_3285_);
if (v___x_3286_ == 0)
{
lean_object* v___x_3287_; lean_object* v___x_3288_; 
v___x_3287_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
v___x_3288_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3288_, 0, v_a_3268_);
lean_ctor_set(v___x_3288_, 1, v___x_3287_);
return v___x_3288_;
}
else
{
lean_inc(v_fst_3269_);
lean_dec_ref(v_a_3268_);
goto v___jp_3275_;
}
}
else
{
lean_inc(v_fst_3269_);
lean_dec_ref(v_a_3268_);
goto v___jp_3275_;
}
}
else
{
lean_inc(v_fst_3269_);
lean_dec_ref(v_a_3268_);
goto v___jp_3275_;
}
}
v___jp_3289_:
{
uint32_t v___x_3290_; uint8_t v___x_3291_; 
v___x_3290_ = 48;
v___x_3291_ = lean_uint32_dec_le(v___x_3290_, v_c_3273_);
if (v___x_3291_ == 0)
{
goto v___jp_3280_;
}
else
{
uint32_t v___x_3292_; uint8_t v___x_3293_; 
v___x_3292_ = 57;
v___x_3293_ = lean_uint32_dec_le(v_c_3273_, v___x_3292_);
if (v___x_3293_ == 0)
{
goto v___jp_3280_;
}
else
{
lean_inc(v_fst_3269_);
lean_dec_ref(v_a_3268_);
goto v___jp_3275_;
}
}
}
v___jp_3294_:
{
uint32_t v___x_3295_; uint8_t v___x_3296_; 
v___x_3295_ = 97;
v___x_3296_ = lean_uint32_dec_le(v___x_3295_, v_c_3273_);
if (v___x_3296_ == 0)
{
goto v___jp_3289_;
}
else
{
uint32_t v___x_3297_; uint8_t v___x_3298_; 
v___x_3297_ = 122;
v___x_3298_ = lean_uint32_dec_le(v_c_3273_, v___x_3297_);
if (v___x_3298_ == 0)
{
goto v___jp_3289_;
}
else
{
lean_inc(v_fst_3269_);
lean_dec_ref(v_a_3268_);
goto v___jp_3275_;
}
}
}
}
else
{
lean_object* v___x_3303_; lean_object* v___x_3304_; 
v___x_3303_ = lean_box(0);
v___x_3304_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3304_, 0, v_a_3268_);
lean_ctor_set(v___x_3304_, 1, v___x_3303_);
return v___x_3304_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(lean_object* v_n_3307_, lean_object* v_m_3308_, lean_object* v_parser_3309_, lean_object* v_a_3310_){
_start:
{
lean_object* v___x_3311_; 
v___x_3311_ = lean_apply_1(v_parser_3309_, v_a_3310_);
if (lean_obj_tag(v___x_3311_) == 0)
{
lean_object* v_pos_3312_; lean_object* v_res_3313_; lean_object* v___x_3315_; uint8_t v_isShared_3316_; uint8_t v_isSharedCheck_3333_; 
v_pos_3312_ = lean_ctor_get(v___x_3311_, 0);
v_res_3313_ = lean_ctor_get(v___x_3311_, 1);
v_isSharedCheck_3333_ = !lean_is_exclusive(v___x_3311_);
if (v_isSharedCheck_3333_ == 0)
{
v___x_3315_ = v___x_3311_;
v_isShared_3316_ = v_isSharedCheck_3333_;
goto v_resetjp_3314_;
}
else
{
lean_inc(v_res_3313_);
lean_inc(v_pos_3312_);
lean_dec(v___x_3311_);
v___x_3315_ = lean_box(0);
v_isShared_3316_ = v_isSharedCheck_3333_;
goto v_resetjp_3314_;
}
v_resetjp_3314_:
{
uint8_t v___x_3329_; 
v___x_3329_ = lean_nat_dec_le(v_n_3307_, v_res_3313_);
if (v___x_3329_ == 0)
{
lean_dec(v_res_3313_);
goto v___jp_3317_;
}
else
{
uint8_t v___x_3330_; 
v___x_3330_ = lean_nat_dec_le(v_res_3313_, v_m_3308_);
if (v___x_3330_ == 0)
{
lean_dec(v_res_3313_);
goto v___jp_3317_;
}
else
{
lean_object* v___x_3331_; lean_object* v___x_3332_; 
lean_del_object(v___x_3315_);
lean_dec(v_m_3308_);
lean_dec(v_n_3307_);
v___x_3331_ = lean_nat_to_int(v_res_3313_);
v___x_3332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3332_, 0, v_pos_3312_);
lean_ctor_set(v___x_3332_, 1, v___x_3331_);
return v___x_3332_;
}
}
v___jp_3317_:
{
lean_object* v___x_3318_; lean_object* v___x_3319_; lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3327_; 
v___x_3318_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded___closed__0));
v___x_3319_ = l_Nat_reprFast(v_n_3307_);
v___x_3320_ = lean_string_append(v___x_3318_, v___x_3319_);
lean_dec_ref(v___x_3319_);
v___x_3321_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded___closed__1));
v___x_3322_ = lean_string_append(v___x_3320_, v___x_3321_);
v___x_3323_ = l_Nat_reprFast(v_m_3308_);
v___x_3324_ = lean_string_append(v___x_3322_, v___x_3323_);
lean_dec_ref(v___x_3323_);
v___x_3325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3325_, 0, v___x_3324_);
if (v_isShared_3316_ == 0)
{
lean_ctor_set_tag(v___x_3315_, 1);
lean_ctor_set(v___x_3315_, 1, v___x_3325_);
v___x_3327_ = v___x_3315_;
goto v_reusejp_3326_;
}
else
{
lean_object* v_reuseFailAlloc_3328_; 
v_reuseFailAlloc_3328_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3328_, 0, v_pos_3312_);
lean_ctor_set(v_reuseFailAlloc_3328_, 1, v___x_3325_);
v___x_3327_ = v_reuseFailAlloc_3328_;
goto v_reusejp_3326_;
}
v_reusejp_3326_:
{
return v___x_3327_;
}
}
}
}
else
{
lean_object* v_pos_3334_; lean_object* v_err_3335_; lean_object* v___x_3337_; uint8_t v_isShared_3338_; uint8_t v_isSharedCheck_3342_; 
lean_dec(v_m_3308_);
lean_dec(v_n_3307_);
v_pos_3334_ = lean_ctor_get(v___x_3311_, 0);
v_err_3335_ = lean_ctor_get(v___x_3311_, 1);
v_isSharedCheck_3342_ = !lean_is_exclusive(v___x_3311_);
if (v_isSharedCheck_3342_ == 0)
{
v___x_3337_ = v___x_3311_;
v_isShared_3338_ = v_isSharedCheck_3342_;
goto v_resetjp_3336_;
}
else
{
lean_inc(v_err_3335_);
lean_inc(v_pos_3334_);
lean_dec(v___x_3311_);
v___x_3337_ = lean_box(0);
v_isShared_3338_ = v_isSharedCheck_3342_;
goto v_resetjp_3336_;
}
v_resetjp_3336_:
{
lean_object* v___x_3340_; 
if (v_isShared_3338_ == 0)
{
v___x_3340_ = v___x_3337_;
goto v_reusejp_3339_;
}
else
{
lean_object* v_reuseFailAlloc_3341_; 
v_reuseFailAlloc_3341_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3341_, 0, v_pos_3334_);
lean_ctor_set(v_reuseFailAlloc_3341_, 1, v_err_3335_);
v___x_3340_ = v_reuseFailAlloc_3341_;
goto v_reusejp_3339_;
}
v_reusejp_3339_:
{
return v___x_3340_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOneOrTwoNum(lean_object* v_a_3343_){
_start:
{
lean_object* v_fst_3347_; lean_object* v_snd_3348_; lean_object* v___x_3349_; uint8_t v_decide_3350_; 
v_fst_3347_ = lean_ctor_get(v_a_3343_, 0);
v_snd_3348_ = lean_ctor_get(v_a_3343_, 1);
v___x_3349_ = lean_string_utf8_byte_size(v_fst_3347_);
v_decide_3350_ = lean_nat_dec_eq(v_snd_3348_, v___x_3349_);
if (v_decide_3350_ == 0)
{
uint32_t v_c_3351_; uint32_t v___x_3352_; uint8_t v___x_3353_; 
v_c_3351_ = lean_string_utf8_get_fast(v_fst_3347_, v_snd_3348_);
v___x_3352_ = 48;
v___x_3353_ = lean_uint32_dec_le(v___x_3352_, v_c_3351_);
if (v___x_3353_ == 0)
{
goto v___jp_3344_;
}
else
{
uint32_t v___x_3354_; uint8_t v___x_3355_; 
v___x_3354_ = 57;
v___x_3355_ = lean_uint32_dec_le(v_c_3351_, v___x_3354_);
if (v___x_3355_ == 0)
{
goto v___jp_3344_;
}
else
{
lean_object* v___x_3357_; uint8_t v_isShared_3358_; uint8_t v_isSharedCheck_3392_; 
lean_inc(v_snd_3348_);
lean_inc(v_fst_3347_);
v_isSharedCheck_3392_ = !lean_is_exclusive(v_a_3343_);
if (v_isSharedCheck_3392_ == 0)
{
lean_object* v_unused_3393_; lean_object* v_unused_3394_; 
v_unused_3393_ = lean_ctor_get(v_a_3343_, 1);
lean_dec(v_unused_3393_);
v_unused_3394_ = lean_ctor_get(v_a_3343_, 0);
lean_dec(v_unused_3394_);
v___x_3357_ = v_a_3343_;
v_isShared_3358_ = v_isSharedCheck_3392_;
goto v_resetjp_3356_;
}
else
{
lean_dec(v_a_3343_);
v___x_3357_ = lean_box(0);
v_isShared_3358_ = v_isSharedCheck_3392_;
goto v_resetjp_3356_;
}
v_resetjp_3356_:
{
lean_object* v___x_3359_; lean_object* v_pos_3361_; lean_object* v_snd_3362_; lean_object* v_err_3363_; lean_object* v_it_x27_3371_; 
v___x_3359_ = lean_string_utf8_next_fast(v_fst_3347_, v_snd_3348_);
lean_dec(v_snd_3348_);
lean_inc(v_fst_3347_);
if (v_isShared_3358_ == 0)
{
lean_ctor_set(v___x_3357_, 1, v___x_3359_);
v_it_x27_3371_ = v___x_3357_;
goto v_reusejp_3370_;
}
else
{
lean_object* v_reuseFailAlloc_3391_; 
v_reuseFailAlloc_3391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3391_, 0, v_fst_3347_);
lean_ctor_set(v_reuseFailAlloc_3391_, 1, v___x_3359_);
v_it_x27_3371_ = v_reuseFailAlloc_3391_;
goto v_reusejp_3370_;
}
v___jp_3360_:
{
uint8_t v_decide_3364_; 
v_decide_3364_ = lean_nat_dec_eq(v___x_3359_, v_snd_3362_);
lean_dec(v_snd_3362_);
if (v_decide_3364_ == 0)
{
lean_object* v___x_3365_; 
lean_inc(v_err_3363_);
v___x_3365_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3365_, 0, v_pos_3361_);
lean_ctor_set(v___x_3365_, 1, v_err_3363_);
return v___x_3365_;
}
else
{
lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; 
v___x_3366_ = lean_uint32_to_nat(v_c_3351_);
v___x_3367_ = lean_unsigned_to_nat(48u);
v___x_3368_ = lean_nat_sub(v___x_3366_, v___x_3367_);
lean_dec(v___x_3366_);
v___x_3369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3369_, 0, v_pos_3361_);
lean_ctor_set(v___x_3369_, 1, v___x_3368_);
return v___x_3369_;
}
}
v_reusejp_3370_:
{
uint8_t v_decide_3376_; 
v_decide_3376_ = lean_nat_dec_eq(v___x_3359_, v___x_3349_);
if (v_decide_3376_ == 0)
{
if (v___x_3355_ == 0)
{
lean_dec(v_fst_3347_);
goto v___jp_3374_;
}
else
{
uint32_t v___x_3377_; uint8_t v___x_3378_; 
v___x_3377_ = lean_string_utf8_get_fast(v_fst_3347_, v___x_3359_);
v___x_3378_ = lean_uint32_dec_le(v___x_3352_, v___x_3377_);
if (v___x_3378_ == 0)
{
lean_dec(v_fst_3347_);
goto v___jp_3372_;
}
else
{
uint8_t v___x_3379_; 
v___x_3379_ = lean_uint32_dec_le(v___x_3377_, v___x_3354_);
if (v___x_3379_ == 0)
{
lean_dec(v_fst_3347_);
goto v___jp_3372_;
}
else
{
lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; lean_object* v___x_3389_; lean_object* v___x_3390_; 
lean_dec_ref(v_it_x27_3371_);
v___x_3380_ = lean_string_utf8_next_fast(v_fst_3347_, v___x_3359_);
v___x_3381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3381_, 0, v_fst_3347_);
lean_ctor_set(v___x_3381_, 1, v___x_3380_);
v___x_3382_ = lean_uint32_to_nat(v_c_3351_);
v___x_3383_ = lean_unsigned_to_nat(48u);
v___x_3384_ = lean_nat_sub(v___x_3382_, v___x_3383_);
lean_dec(v___x_3382_);
v___x_3385_ = lean_unsigned_to_nat(10u);
v___x_3386_ = lean_nat_mul(v___x_3384_, v___x_3385_);
lean_dec(v___x_3384_);
v___x_3387_ = lean_uint32_to_nat(v___x_3377_);
v___x_3388_ = lean_nat_sub(v___x_3387_, v___x_3383_);
lean_dec(v___x_3387_);
v___x_3389_ = lean_nat_add(v___x_3386_, v___x_3388_);
lean_dec(v___x_3388_);
lean_dec(v___x_3386_);
v___x_3390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3390_, 0, v___x_3381_);
lean_ctor_set(v___x_3390_, 1, v___x_3389_);
return v___x_3390_;
}
}
}
}
else
{
lean_dec(v_fst_3347_);
goto v___jp_3374_;
}
v___jp_3372_:
{
lean_object* v___x_3373_; 
v___x_3373_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
v_pos_3361_ = v_it_x27_3371_;
v_snd_3362_ = v___x_3359_;
v_err_3363_ = v___x_3373_;
goto v___jp_3360_;
}
v___jp_3374_:
{
lean_object* v___x_3375_; 
v___x_3375_ = lean_box(0);
v_pos_3361_ = v_it_x27_3371_;
v_snd_3362_ = v___x_3359_;
v_err_3363_ = v___x_3375_;
goto v___jp_3360_;
}
}
}
}
}
}
else
{
lean_object* v___x_3395_; lean_object* v___x_3396_; 
v___x_3395_ = lean_box(0);
v___x_3396_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3396_, 0, v_a_3343_);
lean_ctor_set(v___x_3396_, 1, v___x_3395_);
return v___x_3396_;
}
v___jp_3344_:
{
lean_object* v___x_3345_; lean_object* v___x_3346_; 
v___x_3345_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart_spec__0_spec__0___closed__1));
v___x_3346_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3346_, 0, v_a_3343_);
lean_ctor_set(v___x_3346_, 1, v___x_3345_);
return v___x_3346_;
}
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__0(void){
_start:
{
uint32_t v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; 
v___x_3397_ = 58;
v___x_3398_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_3399_ = lean_string_push(v___x_3398_, v___x_3397_);
return v___x_3399_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; 
v___x_3400_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__0);
v___x_3401_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__0));
v___x_3402_ = lean_string_append(v___x_3401_, v___x_3400_);
return v___x_3402_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__2(void){
_start:
{
lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; 
v___x_3403_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__2));
v___x_3404_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__1);
v___x_3405_ = lean_string_append(v___x_3404_, v___x_3403_);
return v___x_3405_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__3(void){
_start:
{
lean_object* v___x_3406_; lean_object* v___x_3407_; 
v___x_3406_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__2, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__2_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__2);
v___x_3407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3407_, 0, v___x_3406_);
return v___x_3407_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___boxed__const__1(void){
_start:
{
uint32_t v___x_3408_; lean_object* v___x_3409_; 
v___x_3408_ = 58;
v___x_3409_ = lean_box_uint32(v___x_3408_);
return v___x_3409_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0(uint8_t v_withColon_3410_, lean_object* v___y_3411_){
_start:
{
if (v_withColon_3410_ == 0)
{
lean_object* v___x_3412_; lean_object* v___x_3413_; 
v___x_3412_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___boxed__const__1;
v___x_3413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3413_, 0, v___y_3411_);
lean_ctor_set(v___x_3413_, 1, v___x_3412_);
return v___x_3413_;
}
else
{
lean_object* v_fst_3414_; lean_object* v_snd_3415_; lean_object* v___x_3416_; uint8_t v_decide_3417_; 
v_fst_3414_ = lean_ctor_get(v___y_3411_, 0);
v_snd_3415_ = lean_ctor_get(v___y_3411_, 1);
v___x_3416_ = lean_string_utf8_byte_size(v_fst_3414_);
v_decide_3417_ = lean_nat_dec_eq(v_snd_3415_, v___x_3416_);
if (v_decide_3417_ == 0)
{
uint32_t v___x_3418_; uint32_t v_c_3419_; uint8_t v___x_3420_; 
v___x_3418_ = 58;
v_c_3419_ = lean_string_utf8_get_fast(v_fst_3414_, v_snd_3415_);
v___x_3420_ = lean_uint32_dec_eq(v_c_3419_, v___x_3418_);
if (v___x_3420_ == 0)
{
lean_object* v___x_3421_; lean_object* v___x_3422_; 
v___x_3421_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__3, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__3_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___closed__3);
v___x_3422_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3422_, 0, v___y_3411_);
lean_ctor_set(v___x_3422_, 1, v___x_3421_);
return v___x_3422_;
}
else
{
lean_object* v___x_3424_; uint8_t v_isShared_3425_; uint8_t v_isSharedCheck_3432_; 
lean_inc(v_snd_3415_);
lean_inc(v_fst_3414_);
v_isSharedCheck_3432_ = !lean_is_exclusive(v___y_3411_);
if (v_isSharedCheck_3432_ == 0)
{
lean_object* v_unused_3433_; lean_object* v_unused_3434_; 
v_unused_3433_ = lean_ctor_get(v___y_3411_, 1);
lean_dec(v_unused_3433_);
v_unused_3434_ = lean_ctor_get(v___y_3411_, 0);
lean_dec(v_unused_3434_);
v___x_3424_ = v___y_3411_;
v_isShared_3425_ = v_isSharedCheck_3432_;
goto v_resetjp_3423_;
}
else
{
lean_dec(v___y_3411_);
v___x_3424_ = lean_box(0);
v_isShared_3425_ = v_isSharedCheck_3432_;
goto v_resetjp_3423_;
}
v_resetjp_3423_:
{
lean_object* v___x_3426_; lean_object* v_it_x27_3428_; 
v___x_3426_ = lean_string_utf8_next_fast(v_fst_3414_, v_snd_3415_);
lean_dec(v_snd_3415_);
if (v_isShared_3425_ == 0)
{
lean_ctor_set(v___x_3424_, 1, v___x_3426_);
v_it_x27_3428_ = v___x_3424_;
goto v_reusejp_3427_;
}
else
{
lean_object* v_reuseFailAlloc_3431_; 
v_reuseFailAlloc_3431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3431_, 0, v_fst_3414_);
lean_ctor_set(v_reuseFailAlloc_3431_, 1, v___x_3426_);
v_it_x27_3428_ = v_reuseFailAlloc_3431_;
goto v_reusejp_3427_;
}
v_reusejp_3427_:
{
lean_object* v___x_3429_; lean_object* v___x_3430_; 
v___x_3429_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___boxed__const__1;
v___x_3430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3430_, 0, v_it_x27_3428_);
lean_ctor_set(v___x_3430_, 1, v___x_3429_);
return v___x_3430_;
}
}
}
}
else
{
lean_object* v___x_3435_; lean_object* v___x_3436_; 
v___x_3435_ = lean_box(0);
v___x_3436_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3436_, 0, v___y_3411_);
lean_ctor_set(v___x_3436_, 1, v___x_3435_);
return v___x_3436_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___boxed(lean_object* v_withColon_3437_, lean_object* v___y_3438_){
_start:
{
uint8_t v_withColon_boxed_3439_; lean_object* v_res_3440_; 
v_withColon_boxed_3439_ = lean_unbox(v_withColon_3437_);
v_res_3440_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0(v_withColon_boxed_3439_, v___y_3438_);
return v_res_3440_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__1(lean_object* v_a_3441_, lean_object* v___y_3442_){
_start:
{
lean_object* v___x_3443_; lean_object* v___x_3444_; 
v___x_3443_ = lean_nat_to_int(v_a_3441_);
v___x_3444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3444_, 0, v___y_3442_);
lean_ctor_set(v___x_3444_, 1, v___x_3443_);
return v___x_3444_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__2(lean_object* v___y_3445_, lean_object* v___f_3446_, lean_object* v_n_3447_, uint8_t v_reason_3448_, lean_object* v___y_3449_){
_start:
{
lean_object* v_pos_3451_; lean_object* v_err_3452_; 
switch(v_reason_3448_)
{
case 0:
{
lean_object* v___x_3468_; 
v___x_3468_ = lean_apply_1(v___y_3445_, v___y_3449_);
if (lean_obj_tag(v___x_3468_) == 0)
{
lean_object* v_pos_3469_; lean_object* v___x_3470_; 
v_pos_3469_ = lean_ctor_get(v___x_3468_, 0);
lean_inc(v_pos_3469_);
lean_dec_ref_known(v___x_3468_, 2);
v___x_3470_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOneOrTwoNum(v_pos_3469_);
if (lean_obj_tag(v___x_3470_) == 0)
{
lean_object* v_pos_3471_; lean_object* v_res_3472_; lean_object* v___x_3473_; 
v_pos_3471_ = lean_ctor_get(v___x_3470_, 0);
lean_inc(v_pos_3471_);
v_res_3472_ = lean_ctor_get(v___x_3470_, 1);
lean_inc(v_res_3472_);
lean_dec_ref_known(v___x_3470_, 2);
v___x_3473_ = lean_apply_2(v___f_3446_, v_res_3472_, v_pos_3471_);
if (lean_obj_tag(v___x_3473_) == 0)
{
lean_object* v_pos_3474_; lean_object* v_res_3475_; lean_object* v___x_3477_; uint8_t v_isShared_3478_; uint8_t v_isSharedCheck_3483_; 
v_pos_3474_ = lean_ctor_get(v___x_3473_, 0);
v_res_3475_ = lean_ctor_get(v___x_3473_, 1);
v_isSharedCheck_3483_ = !lean_is_exclusive(v___x_3473_);
if (v_isSharedCheck_3483_ == 0)
{
v___x_3477_ = v___x_3473_;
v_isShared_3478_ = v_isSharedCheck_3483_;
goto v_resetjp_3476_;
}
else
{
lean_inc(v_res_3475_);
lean_inc(v_pos_3474_);
lean_dec(v___x_3473_);
v___x_3477_ = lean_box(0);
v_isShared_3478_ = v_isSharedCheck_3483_;
goto v_resetjp_3476_;
}
v_resetjp_3476_:
{
lean_object* v___x_3479_; lean_object* v___x_3481_; 
v___x_3479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3479_, 0, v_res_3475_);
if (v_isShared_3478_ == 0)
{
lean_ctor_set(v___x_3477_, 1, v___x_3479_);
v___x_3481_ = v___x_3477_;
goto v_reusejp_3480_;
}
else
{
lean_object* v_reuseFailAlloc_3482_; 
v_reuseFailAlloc_3482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3482_, 0, v_pos_3474_);
lean_ctor_set(v_reuseFailAlloc_3482_, 1, v___x_3479_);
v___x_3481_ = v_reuseFailAlloc_3482_;
goto v_reusejp_3480_;
}
v_reusejp_3480_:
{
return v___x_3481_;
}
}
}
else
{
lean_object* v_pos_3484_; lean_object* v_err_3485_; lean_object* v___x_3487_; uint8_t v_isShared_3488_; uint8_t v_isSharedCheck_3492_; 
v_pos_3484_ = lean_ctor_get(v___x_3473_, 0);
v_err_3485_ = lean_ctor_get(v___x_3473_, 1);
v_isSharedCheck_3492_ = !lean_is_exclusive(v___x_3473_);
if (v_isSharedCheck_3492_ == 0)
{
v___x_3487_ = v___x_3473_;
v_isShared_3488_ = v_isSharedCheck_3492_;
goto v_resetjp_3486_;
}
else
{
lean_inc(v_err_3485_);
lean_inc(v_pos_3484_);
lean_dec(v___x_3473_);
v___x_3487_ = lean_box(0);
v_isShared_3488_ = v_isSharedCheck_3492_;
goto v_resetjp_3486_;
}
v_resetjp_3486_:
{
lean_object* v___x_3490_; 
if (v_isShared_3488_ == 0)
{
v___x_3490_ = v___x_3487_;
goto v_reusejp_3489_;
}
else
{
lean_object* v_reuseFailAlloc_3491_; 
v_reuseFailAlloc_3491_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3491_, 0, v_pos_3484_);
lean_ctor_set(v_reuseFailAlloc_3491_, 1, v_err_3485_);
v___x_3490_ = v_reuseFailAlloc_3491_;
goto v_reusejp_3489_;
}
v_reusejp_3489_:
{
return v___x_3490_;
}
}
}
}
else
{
lean_object* v_pos_3493_; lean_object* v_err_3494_; lean_object* v___x_3496_; uint8_t v_isShared_3497_; uint8_t v_isSharedCheck_3501_; 
lean_dec_ref(v___f_3446_);
v_pos_3493_ = lean_ctor_get(v___x_3470_, 0);
v_err_3494_ = lean_ctor_get(v___x_3470_, 1);
v_isSharedCheck_3501_ = !lean_is_exclusive(v___x_3470_);
if (v_isSharedCheck_3501_ == 0)
{
v___x_3496_ = v___x_3470_;
v_isShared_3497_ = v_isSharedCheck_3501_;
goto v_resetjp_3495_;
}
else
{
lean_inc(v_err_3494_);
lean_inc(v_pos_3493_);
lean_dec(v___x_3470_);
v___x_3496_ = lean_box(0);
v_isShared_3497_ = v_isSharedCheck_3501_;
goto v_resetjp_3495_;
}
v_resetjp_3495_:
{
lean_object* v___x_3499_; 
if (v_isShared_3497_ == 0)
{
v___x_3499_ = v___x_3496_;
goto v_reusejp_3498_;
}
else
{
lean_object* v_reuseFailAlloc_3500_; 
v_reuseFailAlloc_3500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3500_, 0, v_pos_3493_);
lean_ctor_set(v_reuseFailAlloc_3500_, 1, v_err_3494_);
v___x_3499_ = v_reuseFailAlloc_3500_;
goto v_reusejp_3498_;
}
v_reusejp_3498_:
{
return v___x_3499_;
}
}
}
}
else
{
lean_object* v_pos_3502_; lean_object* v_err_3503_; lean_object* v___x_3505_; uint8_t v_isShared_3506_; uint8_t v_isSharedCheck_3510_; 
lean_dec_ref(v___f_3446_);
v_pos_3502_ = lean_ctor_get(v___x_3468_, 0);
v_err_3503_ = lean_ctor_get(v___x_3468_, 1);
v_isSharedCheck_3510_ = !lean_is_exclusive(v___x_3468_);
if (v_isSharedCheck_3510_ == 0)
{
v___x_3505_ = v___x_3468_;
v_isShared_3506_ = v_isSharedCheck_3510_;
goto v_resetjp_3504_;
}
else
{
lean_inc(v_err_3503_);
lean_inc(v_pos_3502_);
lean_dec(v___x_3468_);
v___x_3505_ = lean_box(0);
v_isShared_3506_ = v_isSharedCheck_3510_;
goto v_resetjp_3504_;
}
v_resetjp_3504_:
{
lean_object* v___x_3508_; 
if (v_isShared_3506_ == 0)
{
v___x_3508_ = v___x_3505_;
goto v_reusejp_3507_;
}
else
{
lean_object* v_reuseFailAlloc_3509_; 
v_reuseFailAlloc_3509_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3509_, 0, v_pos_3502_);
lean_ctor_set(v_reuseFailAlloc_3509_, 1, v_err_3503_);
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
case 1:
{
lean_object* v___x_3511_; lean_object* v___x_3512_; 
lean_dec_ref(v___f_3446_);
lean_dec_ref(v___y_3445_);
v___x_3511_ = lean_box(0);
v___x_3512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3512_, 0, v___y_3449_);
lean_ctor_set(v___x_3512_, 1, v___x_3511_);
return v___x_3512_;
}
default: 
{
lean_object* v___x_3513_; 
lean_inc_ref(v___y_3449_);
v___x_3513_ = lean_apply_1(v___y_3445_, v___y_3449_);
if (lean_obj_tag(v___x_3513_) == 0)
{
lean_object* v_pos_3514_; lean_object* v___x_3515_; 
v_pos_3514_ = lean_ctor_get(v___x_3513_, 0);
lean_inc(v_pos_3514_);
lean_dec_ref_known(v___x_3513_, 2);
v___x_3515_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOneOrTwoNum(v_pos_3514_);
if (lean_obj_tag(v___x_3515_) == 0)
{
lean_object* v_pos_3516_; lean_object* v_res_3517_; lean_object* v___x_3518_; 
v_pos_3516_ = lean_ctor_get(v___x_3515_, 0);
lean_inc(v_pos_3516_);
v_res_3517_ = lean_ctor_get(v___x_3515_, 1);
lean_inc(v_res_3517_);
lean_dec_ref_known(v___x_3515_, 2);
v___x_3518_ = lean_apply_2(v___f_3446_, v_res_3517_, v_pos_3516_);
if (lean_obj_tag(v___x_3518_) == 0)
{
lean_object* v_pos_3519_; lean_object* v_res_3520_; lean_object* v___x_3522_; uint8_t v_isShared_3523_; uint8_t v_isSharedCheck_3528_; 
lean_dec_ref(v___y_3449_);
v_pos_3519_ = lean_ctor_get(v___x_3518_, 0);
v_res_3520_ = lean_ctor_get(v___x_3518_, 1);
v_isSharedCheck_3528_ = !lean_is_exclusive(v___x_3518_);
if (v_isSharedCheck_3528_ == 0)
{
v___x_3522_ = v___x_3518_;
v_isShared_3523_ = v_isSharedCheck_3528_;
goto v_resetjp_3521_;
}
else
{
lean_inc(v_res_3520_);
lean_inc(v_pos_3519_);
lean_dec(v___x_3518_);
v___x_3522_ = lean_box(0);
v_isShared_3523_ = v_isSharedCheck_3528_;
goto v_resetjp_3521_;
}
v_resetjp_3521_:
{
lean_object* v___x_3524_; lean_object* v___x_3526_; 
v___x_3524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3524_, 0, v_res_3520_);
if (v_isShared_3523_ == 0)
{
lean_ctor_set(v___x_3522_, 1, v___x_3524_);
v___x_3526_ = v___x_3522_;
goto v_reusejp_3525_;
}
else
{
lean_object* v_reuseFailAlloc_3527_; 
v_reuseFailAlloc_3527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3527_, 0, v_pos_3519_);
lean_ctor_set(v_reuseFailAlloc_3527_, 1, v___x_3524_);
v___x_3526_ = v_reuseFailAlloc_3527_;
goto v_reusejp_3525_;
}
v_reusejp_3525_:
{
return v___x_3526_;
}
}
}
else
{
lean_object* v_pos_3529_; lean_object* v_err_3530_; 
v_pos_3529_ = lean_ctor_get(v___x_3518_, 0);
lean_inc(v_pos_3529_);
v_err_3530_ = lean_ctor_get(v___x_3518_, 1);
lean_inc(v_err_3530_);
lean_dec_ref_known(v___x_3518_, 2);
v_pos_3451_ = v_pos_3529_;
v_err_3452_ = v_err_3530_;
goto v___jp_3450_;
}
}
else
{
lean_object* v_pos_3531_; lean_object* v_err_3532_; 
lean_dec_ref(v___f_3446_);
v_pos_3531_ = lean_ctor_get(v___x_3515_, 0);
lean_inc(v_pos_3531_);
v_err_3532_ = lean_ctor_get(v___x_3515_, 1);
lean_inc(v_err_3532_);
lean_dec_ref_known(v___x_3515_, 2);
v_pos_3451_ = v_pos_3531_;
v_err_3452_ = v_err_3532_;
goto v___jp_3450_;
}
}
else
{
lean_object* v_pos_3533_; lean_object* v_err_3534_; 
lean_dec_ref(v___f_3446_);
v_pos_3533_ = lean_ctor_get(v___x_3513_, 0);
lean_inc(v_pos_3533_);
v_err_3534_ = lean_ctor_get(v___x_3513_, 1);
lean_inc(v_err_3534_);
lean_dec_ref_known(v___x_3513_, 2);
v_pos_3451_ = v_pos_3533_;
v_err_3452_ = v_err_3534_;
goto v___jp_3450_;
}
}
}
v___jp_3450_:
{
lean_object* v_snd_3453_; lean_object* v___x_3455_; uint8_t v_isShared_3456_; uint8_t v_isSharedCheck_3466_; 
v_snd_3453_ = lean_ctor_get(v___y_3449_, 1);
v_isSharedCheck_3466_ = !lean_is_exclusive(v___y_3449_);
if (v_isSharedCheck_3466_ == 0)
{
lean_object* v_unused_3467_; 
v_unused_3467_ = lean_ctor_get(v___y_3449_, 0);
lean_dec(v_unused_3467_);
v___x_3455_ = v___y_3449_;
v_isShared_3456_ = v_isSharedCheck_3466_;
goto v_resetjp_3454_;
}
else
{
lean_inc(v_snd_3453_);
lean_dec(v___y_3449_);
v___x_3455_ = lean_box(0);
v_isShared_3456_ = v_isSharedCheck_3466_;
goto v_resetjp_3454_;
}
v_resetjp_3454_:
{
lean_object* v_snd_3457_; uint8_t v_decide_3458_; 
v_snd_3457_ = lean_ctor_get(v_pos_3451_, 1);
v_decide_3458_ = lean_nat_dec_eq(v_snd_3453_, v_snd_3457_);
lean_dec(v_snd_3453_);
if (v_decide_3458_ == 0)
{
lean_object* v___x_3460_; 
if (v_isShared_3456_ == 0)
{
lean_ctor_set_tag(v___x_3455_, 1);
lean_ctor_set(v___x_3455_, 1, v_err_3452_);
lean_ctor_set(v___x_3455_, 0, v_pos_3451_);
v___x_3460_ = v___x_3455_;
goto v_reusejp_3459_;
}
else
{
lean_object* v_reuseFailAlloc_3461_; 
v_reuseFailAlloc_3461_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3461_, 0, v_pos_3451_);
lean_ctor_set(v_reuseFailAlloc_3461_, 1, v_err_3452_);
v___x_3460_ = v_reuseFailAlloc_3461_;
goto v_reusejp_3459_;
}
v_reusejp_3459_:
{
return v___x_3460_;
}
}
else
{
lean_object* v___x_3462_; lean_object* v___x_3464_; 
lean_dec(v_err_3452_);
v___x_3462_ = lean_box(0);
if (v_isShared_3456_ == 0)
{
lean_ctor_set(v___x_3455_, 1, v___x_3462_);
lean_ctor_set(v___x_3455_, 0, v_pos_3451_);
v___x_3464_ = v___x_3455_;
goto v_reusejp_3463_;
}
else
{
lean_object* v_reuseFailAlloc_3465_; 
v_reuseFailAlloc_3465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3465_, 0, v_pos_3451_);
lean_ctor_set(v_reuseFailAlloc_3465_, 1, v___x_3462_);
v___x_3464_ = v_reuseFailAlloc_3465_;
goto v_reusejp_3463_;
}
v_reusejp_3463_:
{
return v___x_3464_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__2___boxed(lean_object* v___y_3535_, lean_object* v___f_3536_, lean_object* v_n_3537_, lean_object* v_reason_3538_, lean_object* v___y_3539_){
_start:
{
uint8_t v_reason_boxed_3540_; lean_object* v_res_3541_; 
v_reason_boxed_3540_ = lean_unbox(v_reason_3538_);
v_res_3541_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__2(v___y_3535_, v___f_3536_, v_n_3537_, v_reason_boxed_3540_, v___y_3539_);
lean_dec_ref(v_n_3537_);
return v_res_3541_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__2(void){
_start:
{
lean_object* v___x_3544_; lean_object* v___x_3545_; 
v___x_3544_ = lean_unsigned_to_nat(3600u);
v___x_3545_ = lean_nat_to_int(v___x_3544_);
return v___x_3545_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__4(void){
_start:
{
lean_object* v___x_3547_; lean_object* v___x_3548_; 
v___x_3547_ = lean_unsigned_to_nat(1u);
v___x_3548_ = l_Nat_cast___at___00__private_Std_Time_Format_Basic_0__Std_Time_toIsoString_spec__0(v___x_3547_);
return v___x_3548_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5(void){
_start:
{
lean_object* v___x_3549_; lean_object* v___x_3550_; 
v___x_3549_ = lean_unsigned_to_nat(59u);
v___x_3550_ = lean_nat_to_int(v___x_3549_);
return v___x_3550_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__8(void){
_start:
{
lean_object* v___x_3553_; lean_object* v___x_3554_; 
v___x_3553_ = lean_unsigned_to_nat(23u);
v___x_3554_ = lean_nat_to_int(v___x_3553_);
return v___x_3554_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__9(void){
_start:
{
lean_object* v___x_3555_; lean_object* v___x_3556_; 
v___x_3555_ = lean_unsigned_to_nat(60u);
v___x_3556_ = l_Nat_cast___at___00__private_Std_Time_Format_Basic_0__Std_Time_toIsoString_spec__0(v___x_3555_);
return v___x_3556_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__11(void){
_start:
{
uint32_t v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3560_; 
v___x_3558_ = 45;
v___x_3559_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_3560_ = lean_string_push(v___x_3559_, v___x_3558_);
return v___x_3560_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__12(void){
_start:
{
lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; 
v___x_3561_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__11, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__11_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__11);
v___x_3562_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__0));
v___x_3563_ = lean_string_append(v___x_3562_, v___x_3561_);
return v___x_3563_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__13(void){
_start:
{
lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; 
v___x_3564_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__2));
v___x_3565_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__12, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__12_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__12);
v___x_3566_ = lean_string_append(v___x_3565_, v___x_3564_);
return v___x_3566_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__14(void){
_start:
{
lean_object* v___x_3567_; lean_object* v___x_3568_; 
v___x_3567_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__13, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__13_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__13);
v___x_3568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3568_, 0, v___x_3567_);
return v___x_3568_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__15(void){
_start:
{
uint32_t v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; 
v___x_3569_ = 43;
v___x_3570_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_3571_ = lean_string_push(v___x_3570_, v___x_3569_);
return v___x_3571_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__16(void){
_start:
{
lean_object* v___x_3572_; lean_object* v___x_3573_; lean_object* v___x_3574_; 
v___x_3572_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__15, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__15_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__15);
v___x_3573_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__0));
v___x_3574_ = lean_string_append(v___x_3573_, v___x_3572_);
return v___x_3574_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__17(void){
_start:
{
lean_object* v___x_3575_; lean_object* v___x_3576_; lean_object* v___x_3577_; 
v___x_3575_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__2));
v___x_3576_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__16, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__16_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__16);
v___x_3577_ = lean_string_append(v___x_3576_, v___x_3575_);
return v___x_3577_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__18(void){
_start:
{
lean_object* v___x_3578_; lean_object* v___x_3579_; 
v___x_3578_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__17, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__17_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__17);
v___x_3579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3579_, 0, v___x_3578_);
return v___x_3579_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(uint8_t v_withMinutes_3580_, uint8_t v_withSeconds_3581_, uint8_t v_withColon_3582_, lean_object* v_a_3583_){
_start:
{
lean_object* v___y_3585_; lean_object* v___y_3586_; lean_object* v___y_3595_; lean_object* v___y_3596_; lean_object* v___y_3597_; lean_object* v___y_3598_; lean_object* v___y_3603_; lean_object* v___y_3604_; lean_object* v___y_3605_; lean_object* v___y_3606_; lean_object* v___y_3607_; lean_object* v___y_3608_; lean_object* v___y_3609_; lean_object* v___y_3615_; lean_object* v___y_3616_; lean_object* v___y_3617_; lean_object* v___y_3618_; lean_object* v___y_3619_; lean_object* v___y_3620_; lean_object* v___y_3621_; lean_object* v___y_3626_; lean_object* v_fst_3629_; lean_object* v_snd_3630_; lean_object* v___x_3631_; lean_object* v___y_3632_; lean_object* v___f_3633_; lean_object* v___y_3635_; lean_object* v___y_3636_; lean_object* v___y_3637_; lean_object* v___y_3638_; lean_object* v___y_3639_; lean_object* v___y_3640_; lean_object* v_pos_3680_; lean_object* v_res_3681_; lean_object* v_pos_3739_; lean_object* v_fst_3740_; lean_object* v_snd_3741_; lean_object* v_err_3742_; lean_object* v___x_3755_; uint8_t v_decide_3756_; 
v_fst_3629_ = lean_ctor_get(v_a_3583_, 0);
lean_inc(v_fst_3629_);
v_snd_3630_ = lean_ctor_get(v_a_3583_, 1);
lean_inc(v_snd_3630_);
v___x_3631_ = lean_box(v_withColon_3582_);
v___y_3632_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___boxed), 2, 1);
lean_closure_set(v___y_3632_, 0, v___x_3631_);
v___f_3633_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__3));
v___x_3755_ = lean_string_utf8_byte_size(v_fst_3629_);
v_decide_3756_ = lean_nat_dec_eq(v_snd_3630_, v___x_3755_);
if (v_decide_3756_ == 0)
{
uint32_t v___x_3757_; uint32_t v_c_3758_; uint8_t v___x_3759_; 
v___x_3757_ = 43;
v_c_3758_ = lean_string_utf8_get_fast(v_fst_3629_, v_snd_3630_);
v___x_3759_ = lean_uint32_dec_eq(v_c_3758_, v___x_3757_);
if (v___x_3759_ == 0)
{
lean_object* v___x_3760_; 
v___x_3760_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__18, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__18_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__18);
lean_inc(v_snd_3630_);
v_pos_3739_ = v_a_3583_;
v_fst_3740_ = v_fst_3629_;
v_snd_3741_ = v_snd_3630_;
v_err_3742_ = v___x_3760_;
goto v___jp_3738_;
}
else
{
lean_object* v___x_3762_; uint8_t v_isShared_3763_; uint8_t v_isSharedCheck_3769_; 
v_isSharedCheck_3769_ = !lean_is_exclusive(v_a_3583_);
if (v_isSharedCheck_3769_ == 0)
{
lean_object* v_unused_3770_; lean_object* v_unused_3771_; 
v_unused_3770_ = lean_ctor_get(v_a_3583_, 1);
lean_dec(v_unused_3770_);
v_unused_3771_ = lean_ctor_get(v_a_3583_, 0);
lean_dec(v_unused_3771_);
v___x_3762_ = v_a_3583_;
v_isShared_3763_ = v_isSharedCheck_3769_;
goto v_resetjp_3761_;
}
else
{
lean_dec(v_a_3583_);
v___x_3762_ = lean_box(0);
v_isShared_3763_ = v_isSharedCheck_3769_;
goto v_resetjp_3761_;
}
v_resetjp_3761_:
{
lean_object* v___x_3764_; lean_object* v_it_x27_3766_; 
v___x_3764_ = lean_string_utf8_next_fast(v_fst_3629_, v_snd_3630_);
lean_dec(v_snd_3630_);
if (v_isShared_3763_ == 0)
{
lean_ctor_set(v___x_3762_, 1, v___x_3764_);
v_it_x27_3766_ = v___x_3762_;
goto v_reusejp_3765_;
}
else
{
lean_object* v_reuseFailAlloc_3768_; 
v_reuseFailAlloc_3768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3768_, 0, v_fst_3629_);
lean_ctor_set(v_reuseFailAlloc_3768_, 1, v___x_3764_);
v_it_x27_3766_ = v_reuseFailAlloc_3768_;
goto v_reusejp_3765_;
}
v_reusejp_3765_:
{
lean_object* v___x_3767_; 
v___x_3767_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v_pos_3680_ = v_it_x27_3766_;
v_res_3681_ = v___x_3767_;
goto v___jp_3679_;
}
}
}
}
else
{
lean_object* v___x_3772_; 
v___x_3772_ = lean_box(0);
lean_inc(v_snd_3630_);
v_pos_3739_ = v_a_3583_;
v_fst_3740_ = v_fst_3629_;
v_snd_3741_ = v_snd_3630_;
v_err_3742_ = v___x_3772_;
goto v___jp_3738_;
}
v___jp_3584_:
{
lean_object* v___x_3587_; lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; 
v___x_3587_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__0));
v___x_3588_ = l_Int_repr(v___y_3586_);
lean_dec(v___y_3586_);
v___x_3589_ = lean_string_append(v___x_3587_, v___x_3588_);
lean_dec_ref(v___x_3588_);
v___x_3590_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__1));
v___x_3591_ = lean_string_append(v___x_3589_, v___x_3590_);
v___x_3592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3592_, 0, v___x_3591_);
v___x_3593_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3593_, 0, v___y_3585_);
lean_ctor_set(v___x_3593_, 1, v___x_3592_);
return v___x_3593_;
}
v___jp_3594_:
{
lean_object* v___x_3599_; lean_object* v___x_3600_; lean_object* v___x_3601_; 
v___x_3599_ = lean_int_add(v___y_3596_, v___y_3598_);
lean_dec(v___y_3598_);
lean_dec(v___y_3596_);
v___x_3600_ = lean_int_mul(v___x_3599_, v___y_3597_);
lean_dec(v___x_3599_);
v___x_3601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3601_, 0, v___y_3595_);
lean_ctor_set(v___x_3601_, 1, v___x_3600_);
return v___x_3601_;
}
v___jp_3602_:
{
lean_object* v___x_3610_; lean_object* v___x_3611_; lean_object* v___x_3612_; 
v___x_3610_ = lean_nat_to_int(v___y_3603_);
v___x_3611_ = lean_int_mul(v___y_3609_, v___x_3610_);
lean_dec(v___x_3610_);
lean_dec(v___y_3609_);
v___x_3612_ = lean_int_add(v___y_3606_, v___x_3611_);
lean_dec(v___x_3611_);
lean_dec(v___y_3606_);
if (lean_obj_tag(v___y_3608_) == 0)
{
lean_inc(v___y_3607_);
v___y_3595_ = v___y_3604_;
v___y_3596_ = v___x_3612_;
v___y_3597_ = v___y_3605_;
v___y_3598_ = v___y_3607_;
goto v___jp_3594_;
}
else
{
lean_object* v_val_3613_; 
v_val_3613_ = lean_ctor_get(v___y_3608_, 0);
lean_inc(v_val_3613_);
lean_dec_ref_known(v___y_3608_, 1);
v___y_3595_ = v___y_3604_;
v___y_3596_ = v___x_3612_;
v___y_3597_ = v___y_3605_;
v___y_3598_ = v_val_3613_;
goto v___jp_3594_;
}
}
v___jp_3614_:
{
lean_object* v___x_3622_; lean_object* v___x_3623_; 
v___x_3622_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__2, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__2_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__2);
v___x_3623_ = lean_int_mul(v___y_3616_, v___x_3622_);
lean_dec(v___y_3616_);
if (lean_obj_tag(v___y_3617_) == 0)
{
lean_inc(v___y_3619_);
v___y_3603_ = v___y_3615_;
v___y_3604_ = v___y_3621_;
v___y_3605_ = v___y_3618_;
v___y_3606_ = v___x_3623_;
v___y_3607_ = v___y_3619_;
v___y_3608_ = v___y_3620_;
v___y_3609_ = v___y_3619_;
goto v___jp_3602_;
}
else
{
lean_object* v_val_3624_; 
v_val_3624_ = lean_ctor_get(v___y_3617_, 0);
lean_inc(v_val_3624_);
lean_dec_ref_known(v___y_3617_, 1);
v___y_3603_ = v___y_3615_;
v___y_3604_ = v___y_3621_;
v___y_3605_ = v___y_3618_;
v___y_3606_ = v___x_3623_;
v___y_3607_ = v___y_3619_;
v___y_3608_ = v___y_3620_;
v___y_3609_ = v_val_3624_;
goto v___jp_3602_;
}
}
v___jp_3625_:
{
lean_object* v___x_3627_; lean_object* v___x_3628_; 
v___x_3627_ = lean_box(0);
v___x_3628_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3628_, 0, v___y_3626_);
lean_ctor_set(v___x_3628_, 1, v___x_3627_);
return v___x_3628_;
}
v___jp_3634_:
{
lean_object* v___x_3641_; lean_object* v___x_3642_; 
v___x_3641_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__4, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__4_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__4);
v___x_3642_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__2(v___y_3632_, v___f_3633_, v___x_3641_, v_withSeconds_3581_, v___y_3640_);
if (lean_obj_tag(v___x_3642_) == 0)
{
lean_object* v_res_3643_; 
v_res_3643_ = lean_ctor_get(v___x_3642_, 1);
lean_inc(v_res_3643_);
if (lean_obj_tag(v_res_3643_) == 1)
{
lean_object* v_pos_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3667_; 
v_pos_3644_ = lean_ctor_get(v___x_3642_, 0);
v_isSharedCheck_3667_ = !lean_is_exclusive(v___x_3642_);
if (v_isSharedCheck_3667_ == 0)
{
lean_object* v_unused_3668_; 
v_unused_3668_ = lean_ctor_get(v___x_3642_, 1);
lean_dec(v_unused_3668_);
v___x_3646_ = v___x_3642_;
v_isShared_3647_ = v_isSharedCheck_3667_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_pos_3644_);
lean_dec(v___x_3642_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3667_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v_val_3648_; lean_object* v___x_3649_; uint8_t v___x_3650_; 
v_val_3648_ = lean_ctor_get(v_res_3643_, 0);
v___x_3649_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5);
v___x_3650_ = lean_int_dec_lt(v___x_3649_, v_val_3648_);
if (v___x_3650_ == 0)
{
lean_del_object(v___x_3646_);
v___y_3615_ = v___y_3635_;
v___y_3616_ = v___y_3636_;
v___y_3617_ = v___y_3637_;
v___y_3618_ = v___y_3638_;
v___y_3619_ = v___y_3639_;
v___y_3620_ = v_res_3643_;
v___y_3621_ = v_pos_3644_;
goto v___jp_3614_;
}
else
{
lean_object* v___x_3652_; uint8_t v_isShared_3653_; uint8_t v_isSharedCheck_3665_; 
lean_inc(v_val_3648_);
lean_dec(v___y_3637_);
lean_dec(v___y_3636_);
lean_dec(v___y_3635_);
v_isSharedCheck_3665_ = !lean_is_exclusive(v_res_3643_);
if (v_isSharedCheck_3665_ == 0)
{
lean_object* v_unused_3666_; 
v_unused_3666_ = lean_ctor_get(v_res_3643_, 0);
lean_dec(v_unused_3666_);
v___x_3652_ = v_res_3643_;
v_isShared_3653_ = v_isSharedCheck_3665_;
goto v_resetjp_3651_;
}
else
{
lean_dec(v_res_3643_);
v___x_3652_ = lean_box(0);
v_isShared_3653_ = v_isSharedCheck_3665_;
goto v_resetjp_3651_;
}
v_resetjp_3651_:
{
lean_object* v___x_3654_; lean_object* v___x_3655_; lean_object* v___x_3656_; lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3660_; 
v___x_3654_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__6));
v___x_3655_ = l_Int_repr(v_val_3648_);
lean_dec(v_val_3648_);
v___x_3656_ = lean_string_append(v___x_3654_, v___x_3655_);
lean_dec_ref(v___x_3655_);
v___x_3657_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__7));
v___x_3658_ = lean_string_append(v___x_3656_, v___x_3657_);
if (v_isShared_3653_ == 0)
{
lean_ctor_set(v___x_3652_, 0, v___x_3658_);
v___x_3660_ = v___x_3652_;
goto v_reusejp_3659_;
}
else
{
lean_object* v_reuseFailAlloc_3664_; 
v_reuseFailAlloc_3664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3664_, 0, v___x_3658_);
v___x_3660_ = v_reuseFailAlloc_3664_;
goto v_reusejp_3659_;
}
v_reusejp_3659_:
{
lean_object* v___x_3662_; 
if (v_isShared_3647_ == 0)
{
lean_ctor_set_tag(v___x_3646_, 1);
lean_ctor_set(v___x_3646_, 1, v___x_3660_);
v___x_3662_ = v___x_3646_;
goto v_reusejp_3661_;
}
else
{
lean_object* v_reuseFailAlloc_3663_; 
v_reuseFailAlloc_3663_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3663_, 0, v_pos_3644_);
lean_ctor_set(v_reuseFailAlloc_3663_, 1, v___x_3660_);
v___x_3662_ = v_reuseFailAlloc_3663_;
goto v_reusejp_3661_;
}
v_reusejp_3661_:
{
return v___x_3662_;
}
}
}
}
}
}
else
{
lean_object* v_pos_3669_; 
v_pos_3669_ = lean_ctor_get(v___x_3642_, 0);
lean_inc(v_pos_3669_);
lean_dec_ref_known(v___x_3642_, 2);
v___y_3615_ = v___y_3635_;
v___y_3616_ = v___y_3636_;
v___y_3617_ = v___y_3637_;
v___y_3618_ = v___y_3638_;
v___y_3619_ = v___y_3639_;
v___y_3620_ = v_res_3643_;
v___y_3621_ = v_pos_3669_;
goto v___jp_3614_;
}
}
else
{
lean_object* v_pos_3670_; lean_object* v_err_3671_; lean_object* v___x_3673_; uint8_t v_isShared_3674_; uint8_t v_isSharedCheck_3678_; 
lean_dec(v___y_3637_);
lean_dec(v___y_3636_);
lean_dec(v___y_3635_);
v_pos_3670_ = lean_ctor_get(v___x_3642_, 0);
v_err_3671_ = lean_ctor_get(v___x_3642_, 1);
v_isSharedCheck_3678_ = !lean_is_exclusive(v___x_3642_);
if (v_isSharedCheck_3678_ == 0)
{
v___x_3673_ = v___x_3642_;
v_isShared_3674_ = v_isSharedCheck_3678_;
goto v_resetjp_3672_;
}
else
{
lean_inc(v_err_3671_);
lean_inc(v_pos_3670_);
lean_dec(v___x_3642_);
v___x_3673_ = lean_box(0);
v_isShared_3674_ = v_isSharedCheck_3678_;
goto v_resetjp_3672_;
}
v_resetjp_3672_:
{
lean_object* v___x_3676_; 
if (v_isShared_3674_ == 0)
{
v___x_3676_ = v___x_3673_;
goto v_reusejp_3675_;
}
else
{
lean_object* v_reuseFailAlloc_3677_; 
v_reuseFailAlloc_3677_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3677_, 0, v_pos_3670_);
lean_ctor_set(v_reuseFailAlloc_3677_, 1, v_err_3671_);
v___x_3676_ = v_reuseFailAlloc_3677_;
goto v_reusejp_3675_;
}
v_reusejp_3675_:
{
return v___x_3676_;
}
}
}
}
v___jp_3679_:
{
lean_object* v___x_3682_; 
v___x_3682_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOneOrTwoNum(v_pos_3680_);
if (lean_obj_tag(v___x_3682_) == 0)
{
lean_object* v_pos_3683_; lean_object* v_res_3684_; lean_object* v___x_3685_; lean_object* v___x_3686_; uint8_t v___x_3687_; 
v_pos_3683_ = lean_ctor_get(v___x_3682_, 0);
lean_inc(v_pos_3683_);
v_res_3684_ = lean_ctor_get(v___x_3682_, 1);
lean_inc(v_res_3684_);
lean_dec_ref_known(v___x_3682_, 2);
v___x_3685_ = lean_nat_to_int(v_res_3684_);
v___x_3686_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_3687_ = lean_int_dec_lt(v___x_3685_, v___x_3686_);
if (v___x_3687_ == 0)
{
lean_object* v___x_3688_; uint8_t v___x_3689_; 
v___x_3688_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__8, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__8_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__8);
v___x_3689_ = lean_int_dec_lt(v___x_3688_, v___x_3685_);
if (v___x_3689_ == 0)
{
lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; 
v___x_3690_ = lean_unsigned_to_nat(60u);
v___x_3691_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__9, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__9_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__9);
lean_inc_ref(v___y_3632_);
v___x_3692_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__2(v___y_3632_, v___f_3633_, v___x_3691_, v_withMinutes_3580_, v_pos_3683_);
if (lean_obj_tag(v___x_3692_) == 0)
{
lean_object* v_res_3693_; 
v_res_3693_ = lean_ctor_get(v___x_3692_, 1);
lean_inc(v_res_3693_);
if (lean_obj_tag(v_res_3693_) == 1)
{
lean_object* v_pos_3694_; lean_object* v___x_3696_; uint8_t v_isShared_3697_; uint8_t v_isSharedCheck_3717_; 
v_pos_3694_ = lean_ctor_get(v___x_3692_, 0);
v_isSharedCheck_3717_ = !lean_is_exclusive(v___x_3692_);
if (v_isSharedCheck_3717_ == 0)
{
lean_object* v_unused_3718_; 
v_unused_3718_ = lean_ctor_get(v___x_3692_, 1);
lean_dec(v_unused_3718_);
v___x_3696_ = v___x_3692_;
v_isShared_3697_ = v_isSharedCheck_3717_;
goto v_resetjp_3695_;
}
else
{
lean_inc(v_pos_3694_);
lean_dec(v___x_3692_);
v___x_3696_ = lean_box(0);
v_isShared_3697_ = v_isSharedCheck_3717_;
goto v_resetjp_3695_;
}
v_resetjp_3695_:
{
lean_object* v_val_3698_; lean_object* v___x_3699_; uint8_t v___x_3700_; 
v_val_3698_ = lean_ctor_get(v_res_3693_, 0);
v___x_3699_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5);
v___x_3700_ = lean_int_dec_lt(v___x_3699_, v_val_3698_);
if (v___x_3700_ == 0)
{
lean_del_object(v___x_3696_);
v___y_3635_ = v___x_3690_;
v___y_3636_ = v___x_3685_;
v___y_3637_ = v_res_3693_;
v___y_3638_ = v_res_3681_;
v___y_3639_ = v___x_3686_;
v___y_3640_ = v_pos_3694_;
goto v___jp_3634_;
}
else
{
lean_object* v___x_3702_; uint8_t v_isShared_3703_; uint8_t v_isSharedCheck_3715_; 
lean_inc(v_val_3698_);
lean_dec(v___x_3685_);
lean_dec_ref(v___y_3632_);
v_isSharedCheck_3715_ = !lean_is_exclusive(v_res_3693_);
if (v_isSharedCheck_3715_ == 0)
{
lean_object* v_unused_3716_; 
v_unused_3716_ = lean_ctor_get(v_res_3693_, 0);
lean_dec(v_unused_3716_);
v___x_3702_ = v_res_3693_;
v_isShared_3703_ = v_isSharedCheck_3715_;
goto v_resetjp_3701_;
}
else
{
lean_dec(v_res_3693_);
v___x_3702_ = lean_box(0);
v_isShared_3703_ = v_isSharedCheck_3715_;
goto v_resetjp_3701_;
}
v_resetjp_3701_:
{
lean_object* v___x_3704_; lean_object* v___x_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; lean_object* v___x_3710_; 
v___x_3704_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__10));
v___x_3705_ = l_Int_repr(v_val_3698_);
lean_dec(v_val_3698_);
v___x_3706_ = lean_string_append(v___x_3704_, v___x_3705_);
lean_dec_ref(v___x_3705_);
v___x_3707_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__7));
v___x_3708_ = lean_string_append(v___x_3706_, v___x_3707_);
if (v_isShared_3703_ == 0)
{
lean_ctor_set(v___x_3702_, 0, v___x_3708_);
v___x_3710_ = v___x_3702_;
goto v_reusejp_3709_;
}
else
{
lean_object* v_reuseFailAlloc_3714_; 
v_reuseFailAlloc_3714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3714_, 0, v___x_3708_);
v___x_3710_ = v_reuseFailAlloc_3714_;
goto v_reusejp_3709_;
}
v_reusejp_3709_:
{
lean_object* v___x_3712_; 
if (v_isShared_3697_ == 0)
{
lean_ctor_set_tag(v___x_3696_, 1);
lean_ctor_set(v___x_3696_, 1, v___x_3710_);
v___x_3712_ = v___x_3696_;
goto v_reusejp_3711_;
}
else
{
lean_object* v_reuseFailAlloc_3713_; 
v_reuseFailAlloc_3713_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3713_, 0, v_pos_3694_);
lean_ctor_set(v_reuseFailAlloc_3713_, 1, v___x_3710_);
v___x_3712_ = v_reuseFailAlloc_3713_;
goto v_reusejp_3711_;
}
v_reusejp_3711_:
{
return v___x_3712_;
}
}
}
}
}
}
else
{
lean_object* v_pos_3719_; 
v_pos_3719_ = lean_ctor_get(v___x_3692_, 0);
lean_inc(v_pos_3719_);
lean_dec_ref_known(v___x_3692_, 2);
v___y_3635_ = v___x_3690_;
v___y_3636_ = v___x_3685_;
v___y_3637_ = v_res_3693_;
v___y_3638_ = v_res_3681_;
v___y_3639_ = v___x_3686_;
v___y_3640_ = v_pos_3719_;
goto v___jp_3634_;
}
}
else
{
lean_object* v_pos_3720_; lean_object* v_err_3721_; lean_object* v___x_3723_; uint8_t v_isShared_3724_; uint8_t v_isSharedCheck_3728_; 
lean_dec(v___x_3685_);
lean_dec_ref(v___y_3632_);
v_pos_3720_ = lean_ctor_get(v___x_3692_, 0);
v_err_3721_ = lean_ctor_get(v___x_3692_, 1);
v_isSharedCheck_3728_ = !lean_is_exclusive(v___x_3692_);
if (v_isSharedCheck_3728_ == 0)
{
v___x_3723_ = v___x_3692_;
v_isShared_3724_ = v_isSharedCheck_3728_;
goto v_resetjp_3722_;
}
else
{
lean_inc(v_err_3721_);
lean_inc(v_pos_3720_);
lean_dec(v___x_3692_);
v___x_3723_ = lean_box(0);
v_isShared_3724_ = v_isSharedCheck_3728_;
goto v_resetjp_3722_;
}
v_resetjp_3722_:
{
lean_object* v___x_3726_; 
if (v_isShared_3724_ == 0)
{
v___x_3726_ = v___x_3723_;
goto v_reusejp_3725_;
}
else
{
lean_object* v_reuseFailAlloc_3727_; 
v_reuseFailAlloc_3727_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3727_, 0, v_pos_3720_);
lean_ctor_set(v_reuseFailAlloc_3727_, 1, v_err_3721_);
v___x_3726_ = v_reuseFailAlloc_3727_;
goto v_reusejp_3725_;
}
v_reusejp_3725_:
{
return v___x_3726_;
}
}
}
}
else
{
lean_dec_ref(v___y_3632_);
v___y_3585_ = v_pos_3683_;
v___y_3586_ = v___x_3685_;
goto v___jp_3584_;
}
}
else
{
lean_dec_ref(v___y_3632_);
v___y_3585_ = v_pos_3683_;
v___y_3586_ = v___x_3685_;
goto v___jp_3584_;
}
}
else
{
lean_object* v_pos_3729_; lean_object* v_err_3730_; lean_object* v___x_3732_; uint8_t v_isShared_3733_; uint8_t v_isSharedCheck_3737_; 
lean_dec_ref(v___y_3632_);
v_pos_3729_ = lean_ctor_get(v___x_3682_, 0);
v_err_3730_ = lean_ctor_get(v___x_3682_, 1);
v_isSharedCheck_3737_ = !lean_is_exclusive(v___x_3682_);
if (v_isSharedCheck_3737_ == 0)
{
v___x_3732_ = v___x_3682_;
v_isShared_3733_ = v_isSharedCheck_3737_;
goto v_resetjp_3731_;
}
else
{
lean_inc(v_err_3730_);
lean_inc(v_pos_3729_);
lean_dec(v___x_3682_);
v___x_3732_ = lean_box(0);
v_isShared_3733_ = v_isSharedCheck_3737_;
goto v_resetjp_3731_;
}
v_resetjp_3731_:
{
lean_object* v___x_3735_; 
if (v_isShared_3733_ == 0)
{
v___x_3735_ = v___x_3732_;
goto v_reusejp_3734_;
}
else
{
lean_object* v_reuseFailAlloc_3736_; 
v_reuseFailAlloc_3736_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3736_, 0, v_pos_3729_);
lean_ctor_set(v_reuseFailAlloc_3736_, 1, v_err_3730_);
v___x_3735_ = v_reuseFailAlloc_3736_;
goto v_reusejp_3734_;
}
v_reusejp_3734_:
{
return v___x_3735_;
}
}
}
}
v___jp_3738_:
{
uint8_t v_decide_3743_; 
v_decide_3743_ = lean_nat_dec_eq(v_snd_3630_, v_snd_3741_);
lean_dec(v_snd_3630_);
if (v_decide_3743_ == 0)
{
lean_object* v___x_3744_; 
lean_dec(v_snd_3741_);
lean_dec(v_fst_3740_);
lean_dec_ref(v___y_3632_);
lean_inc(v_err_3742_);
v___x_3744_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3744_, 0, v_pos_3739_);
lean_ctor_set(v___x_3744_, 1, v_err_3742_);
return v___x_3744_;
}
else
{
lean_object* v___x_3745_; uint8_t v_decide_3746_; 
v___x_3745_ = lean_string_utf8_byte_size(v_fst_3740_);
v_decide_3746_ = lean_nat_dec_eq(v_snd_3741_, v___x_3745_);
if (v_decide_3746_ == 0)
{
if (v_decide_3743_ == 0)
{
lean_dec(v_snd_3741_);
lean_dec(v_fst_3740_);
lean_dec_ref(v___y_3632_);
v___y_3626_ = v_pos_3739_;
goto v___jp_3625_;
}
else
{
uint32_t v___x_3747_; uint32_t v_c_3748_; uint8_t v___x_3749_; 
v___x_3747_ = 45;
v_c_3748_ = lean_string_utf8_get_fast(v_fst_3740_, v_snd_3741_);
v___x_3749_ = lean_uint32_dec_eq(v_c_3748_, v___x_3747_);
if (v___x_3749_ == 0)
{
lean_object* v___x_3750_; lean_object* v___x_3751_; 
lean_dec(v_snd_3741_);
lean_dec(v_fst_3740_);
lean_dec_ref(v___y_3632_);
v___x_3750_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__14, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__14_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__14);
v___x_3751_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3751_, 0, v_pos_3739_);
lean_ctor_set(v___x_3751_, 1, v___x_3750_);
return v___x_3751_;
}
else
{
lean_object* v___x_3752_; lean_object* v_it_x27_3753_; lean_object* v___x_3754_; 
lean_dec_ref(v_pos_3739_);
v___x_3752_ = lean_string_utf8_next_fast(v_fst_3740_, v_snd_3741_);
lean_dec(v_snd_3741_);
v_it_x27_3753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_3753_, 0, v_fst_3740_);
lean_ctor_set(v_it_x27_3753_, 1, v___x_3752_);
v___x_3754_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v_pos_3680_ = v_it_x27_3753_;
v_res_3681_ = v___x_3754_;
goto v___jp_3679_;
}
}
}
else
{
lean_dec(v_snd_3741_);
lean_dec(v_fst_3740_);
lean_dec_ref(v___y_3632_);
v___y_3626_ = v_pos_3739_;
goto v___jp_3625_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___boxed(lean_object* v_withMinutes_3773_, lean_object* v_withSeconds_3774_, lean_object* v_withColon_3775_, lean_object* v_a_3776_){
_start:
{
uint8_t v_withMinutes_boxed_3777_; uint8_t v_withSeconds_boxed_3778_; uint8_t v_withColon_boxed_3779_; lean_object* v_res_3780_; 
v_withMinutes_boxed_3777_ = lean_unbox(v_withMinutes_3773_);
v_withSeconds_boxed_3778_ = lean_unbox(v_withSeconds_3774_);
v_withColon_boxed_3779_ = lean_unbox(v_withColon_3775_);
v_res_3780_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v_withMinutes_boxed_3777_, v_withSeconds_boxed_3778_, v_withColon_boxed_3779_, v_a_3776_);
return v_res_3780_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1(void){
_start:
{
lean_object* v___x_3783_; lean_object* v___x_3784_; 
v___x_3783_ = lean_unsigned_to_nat(2000u);
v___x_3784_ = lean_nat_to_int(v___x_3783_);
return v___x_3784_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__5(void){
_start:
{
lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; 
v___x_3790_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_3791_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1);
v___x_3792_ = lean_int_sub(v___x_3791_, v___x_3790_);
return v___x_3792_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__6(void){
_start:
{
lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v_range_3795_; 
v___x_3793_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_3794_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__5, &l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__5_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__5);
v_range_3795_ = lean_int_add(v___x_3794_, v___x_3793_);
return v_range_3795_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_parseWith(lean_object* v_config_3798_, lean_object* v_x_3799_, lean_object* v_a_3800_){
_start:
{
lean_object* v___y_3802_; 
switch(lean_obj_tag(v_x_3799_))
{
case 0:
{
uint8_t v_presentation_3828_; 
v_presentation_3828_ = lean_ctor_get_uint8(v_x_3799_, 0);
lean_dec_ref_known(v_x_3799_, 0);
switch(v_presentation_3828_)
{
case 1:
{
lean_object* v_dateformat_3829_; lean_object* v_symbols_3830_; lean_object* v___x_3831_; 
v_dateformat_3829_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_3829_);
lean_dec_ref(v_config_3798_);
v_symbols_3830_ = lean_ctor_get(v_dateformat_3829_, 1);
lean_inc_ref(v_symbols_3830_);
lean_dec_ref(v_dateformat_3829_);
v___x_3831_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseEraLong(v_symbols_3830_, v_a_3800_);
return v___x_3831_;
}
case 2:
{
lean_object* v_dateformat_3832_; lean_object* v_symbols_3833_; lean_object* v___x_3834_; 
v_dateformat_3832_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_3832_);
lean_dec_ref(v_config_3798_);
v_symbols_3833_ = lean_ctor_get(v_dateformat_3832_, 1);
lean_inc_ref(v_symbols_3833_);
lean_dec_ref(v_dateformat_3832_);
v___x_3834_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseEraNarrow(v_symbols_3833_, v_a_3800_);
return v___x_3834_;
}
default: 
{
lean_object* v_dateformat_3835_; lean_object* v_symbols_3836_; lean_object* v___x_3837_; 
v_dateformat_3835_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_3835_);
lean_dec_ref(v_config_3798_);
v_symbols_3836_ = lean_ctor_get(v_dateformat_3835_, 1);
lean_inc_ref(v_symbols_3836_);
lean_dec_ref(v_dateformat_3835_);
v___x_3837_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseEraShort(v_symbols_3836_, v_a_3800_);
return v___x_3837_;
}
}
}
case 1:
{
lean_object* v_presentation_3838_; 
lean_dec_ref(v_config_3798_);
v_presentation_3838_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_3838_);
lean_dec_ref_known(v_x_3799_, 1);
switch(lean_obj_tag(v_presentation_3838_))
{
case 0:
{
lean_object* v___x_3839_; lean_object* v___x_3840_; 
v___x_3839_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__0));
v___x_3840_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseSigned(v___x_3839_, v_a_3800_);
return v___x_3840_;
}
case 1:
{
lean_object* v___x_3841_; lean_object* v___x_3842_; 
v___x_3841_ = lean_unsigned_to_nat(2u);
v___x_3842_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNum(v___x_3841_, v_a_3800_);
if (lean_obj_tag(v___x_3842_) == 0)
{
lean_object* v_pos_3843_; lean_object* v_res_3844_; lean_object* v___x_3846_; uint8_t v_isShared_3847_; uint8_t v_isSharedCheck_3854_; 
v_pos_3843_ = lean_ctor_get(v___x_3842_, 0);
v_res_3844_ = lean_ctor_get(v___x_3842_, 1);
v_isSharedCheck_3854_ = !lean_is_exclusive(v___x_3842_);
if (v_isSharedCheck_3854_ == 0)
{
v___x_3846_ = v___x_3842_;
v_isShared_3847_ = v_isSharedCheck_3854_;
goto v_resetjp_3845_;
}
else
{
lean_inc(v_res_3844_);
lean_inc(v_pos_3843_);
lean_dec(v___x_3842_);
v___x_3846_ = lean_box(0);
v_isShared_3847_ = v_isSharedCheck_3854_;
goto v_resetjp_3845_;
}
v_resetjp_3845_:
{
lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; lean_object* v___x_3852_; 
v___x_3848_ = lean_nat_to_int(v_res_3844_);
v___x_3849_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1);
v___x_3850_ = lean_int_add(v___x_3849_, v___x_3848_);
lean_dec(v___x_3848_);
if (v_isShared_3847_ == 0)
{
lean_ctor_set(v___x_3846_, 1, v___x_3850_);
v___x_3852_ = v___x_3846_;
goto v_reusejp_3851_;
}
else
{
lean_object* v_reuseFailAlloc_3853_; 
v_reuseFailAlloc_3853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3853_, 0, v_pos_3843_);
lean_ctor_set(v_reuseFailAlloc_3853_, 1, v___x_3850_);
v___x_3852_ = v_reuseFailAlloc_3853_;
goto v_reusejp_3851_;
}
v_reusejp_3851_:
{
return v___x_3852_;
}
}
}
else
{
lean_object* v_pos_3855_; lean_object* v_err_3856_; lean_object* v___x_3858_; uint8_t v_isShared_3859_; uint8_t v_isSharedCheck_3863_; 
v_pos_3855_ = lean_ctor_get(v___x_3842_, 0);
v_err_3856_ = lean_ctor_get(v___x_3842_, 1);
v_isSharedCheck_3863_ = !lean_is_exclusive(v___x_3842_);
if (v_isSharedCheck_3863_ == 0)
{
v___x_3858_ = v___x_3842_;
v_isShared_3859_ = v_isSharedCheck_3863_;
goto v_resetjp_3857_;
}
else
{
lean_inc(v_err_3856_);
lean_inc(v_pos_3855_);
lean_dec(v___x_3842_);
v___x_3858_ = lean_box(0);
v_isShared_3859_ = v_isSharedCheck_3863_;
goto v_resetjp_3857_;
}
v_resetjp_3857_:
{
lean_object* v___x_3861_; 
if (v_isShared_3859_ == 0)
{
v___x_3861_ = v___x_3858_;
goto v_reusejp_3860_;
}
else
{
lean_object* v_reuseFailAlloc_3862_; 
v_reuseFailAlloc_3862_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3862_, 0, v_pos_3855_);
lean_ctor_set(v_reuseFailAlloc_3862_, 1, v_err_3856_);
v___x_3861_ = v_reuseFailAlloc_3862_;
goto v_reusejp_3860_;
}
v_reusejp_3860_:
{
return v___x_3861_;
}
}
}
}
case 2:
{
lean_object* v___x_3864_; lean_object* v___x_3865_; 
v___x_3864_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__2));
v___x_3865_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseSigned(v___x_3864_, v_a_3800_);
return v___x_3865_;
}
default: 
{
lean_object* v_num_3866_; lean_object* v___x_3867_; lean_object* v___x_3868_; 
v_num_3866_ = lean_ctor_get(v_presentation_3838_, 0);
lean_inc(v_num_3866_);
lean_dec_ref_known(v_presentation_3838_, 1);
v___x_3867_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___boxed), 2, 1);
lean_closure_set(v___x_3867_, 0, v_num_3866_);
v___x_3868_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseSigned(v___x_3867_, v_a_3800_);
return v___x_3868_;
}
}
}
case 2:
{
lean_object* v_presentation_3869_; 
lean_dec_ref(v_config_3798_);
v_presentation_3869_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_3869_);
lean_dec_ref_known(v_x_3799_, 1);
switch(lean_obj_tag(v_presentation_3869_))
{
case 0:
{
lean_object* v___x_3870_; lean_object* v___x_3871_; 
v___x_3870_ = lean_unsigned_to_nat(1u);
v___x_3871_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseAtLeastNum(v___x_3870_, v_a_3800_);
if (lean_obj_tag(v___x_3871_) == 0)
{
lean_object* v_pos_3872_; lean_object* v_res_3873_; lean_object* v___x_3875_; uint8_t v_isShared_3876_; uint8_t v_isSharedCheck_3881_; 
v_pos_3872_ = lean_ctor_get(v___x_3871_, 0);
v_res_3873_ = lean_ctor_get(v___x_3871_, 1);
v_isSharedCheck_3881_ = !lean_is_exclusive(v___x_3871_);
if (v_isSharedCheck_3881_ == 0)
{
v___x_3875_ = v___x_3871_;
v_isShared_3876_ = v_isSharedCheck_3881_;
goto v_resetjp_3874_;
}
else
{
lean_inc(v_res_3873_);
lean_inc(v_pos_3872_);
lean_dec(v___x_3871_);
v___x_3875_ = lean_box(0);
v_isShared_3876_ = v_isSharedCheck_3881_;
goto v_resetjp_3874_;
}
v_resetjp_3874_:
{
lean_object* v___x_3877_; lean_object* v___x_3879_; 
v___x_3877_ = lean_nat_to_int(v_res_3873_);
if (v_isShared_3876_ == 0)
{
lean_ctor_set(v___x_3875_, 1, v___x_3877_);
v___x_3879_ = v___x_3875_;
goto v_reusejp_3878_;
}
else
{
lean_object* v_reuseFailAlloc_3880_; 
v_reuseFailAlloc_3880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3880_, 0, v_pos_3872_);
lean_ctor_set(v_reuseFailAlloc_3880_, 1, v___x_3877_);
v___x_3879_ = v_reuseFailAlloc_3880_;
goto v_reusejp_3878_;
}
v_reusejp_3878_:
{
return v___x_3879_;
}
}
}
else
{
lean_object* v_pos_3882_; lean_object* v_err_3883_; lean_object* v___x_3885_; uint8_t v_isShared_3886_; uint8_t v_isSharedCheck_3890_; 
v_pos_3882_ = lean_ctor_get(v___x_3871_, 0);
v_err_3883_ = lean_ctor_get(v___x_3871_, 1);
v_isSharedCheck_3890_ = !lean_is_exclusive(v___x_3871_);
if (v_isSharedCheck_3890_ == 0)
{
v___x_3885_ = v___x_3871_;
v_isShared_3886_ = v_isSharedCheck_3890_;
goto v_resetjp_3884_;
}
else
{
lean_inc(v_err_3883_);
lean_inc(v_pos_3882_);
lean_dec(v___x_3871_);
v___x_3885_ = lean_box(0);
v_isShared_3886_ = v_isSharedCheck_3890_;
goto v_resetjp_3884_;
}
v_resetjp_3884_:
{
lean_object* v___x_3888_; 
if (v_isShared_3886_ == 0)
{
v___x_3888_ = v___x_3885_;
goto v_reusejp_3887_;
}
else
{
lean_object* v_reuseFailAlloc_3889_; 
v_reuseFailAlloc_3889_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3889_, 0, v_pos_3882_);
lean_ctor_set(v_reuseFailAlloc_3889_, 1, v_err_3883_);
v___x_3888_ = v_reuseFailAlloc_3889_;
goto v_reusejp_3887_;
}
v_reusejp_3887_:
{
return v___x_3888_;
}
}
}
}
case 1:
{
lean_object* v___x_3891_; lean_object* v___x_3892_; 
v___x_3891_ = lean_unsigned_to_nat(2u);
v___x_3892_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNum(v___x_3891_, v_a_3800_);
if (lean_obj_tag(v___x_3892_) == 0)
{
lean_object* v_pos_3893_; lean_object* v_res_3894_; lean_object* v___x_3896_; uint8_t v_isShared_3897_; uint8_t v_isSharedCheck_3904_; 
v_pos_3893_ = lean_ctor_get(v___x_3892_, 0);
v_res_3894_ = lean_ctor_get(v___x_3892_, 1);
v_isSharedCheck_3904_ = !lean_is_exclusive(v___x_3892_);
if (v_isSharedCheck_3904_ == 0)
{
v___x_3896_ = v___x_3892_;
v_isShared_3897_ = v_isSharedCheck_3904_;
goto v_resetjp_3895_;
}
else
{
lean_inc(v_res_3894_);
lean_inc(v_pos_3893_);
lean_dec(v___x_3892_);
v___x_3896_ = lean_box(0);
v_isShared_3897_ = v_isSharedCheck_3904_;
goto v_resetjp_3895_;
}
v_resetjp_3895_:
{
lean_object* v___x_3898_; lean_object* v___x_3899_; lean_object* v___x_3900_; lean_object* v___x_3902_; 
v___x_3898_ = lean_nat_to_int(v_res_3894_);
v___x_3899_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1);
v___x_3900_ = lean_int_add(v___x_3899_, v___x_3898_);
lean_dec(v___x_3898_);
if (v_isShared_3897_ == 0)
{
lean_ctor_set(v___x_3896_, 1, v___x_3900_);
v___x_3902_ = v___x_3896_;
goto v_reusejp_3901_;
}
else
{
lean_object* v_reuseFailAlloc_3903_; 
v_reuseFailAlloc_3903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3903_, 0, v_pos_3893_);
lean_ctor_set(v_reuseFailAlloc_3903_, 1, v___x_3900_);
v___x_3902_ = v_reuseFailAlloc_3903_;
goto v_reusejp_3901_;
}
v_reusejp_3901_:
{
return v___x_3902_;
}
}
}
else
{
lean_object* v_pos_3905_; lean_object* v_err_3906_; lean_object* v___x_3908_; uint8_t v_isShared_3909_; uint8_t v_isSharedCheck_3913_; 
v_pos_3905_ = lean_ctor_get(v___x_3892_, 0);
v_err_3906_ = lean_ctor_get(v___x_3892_, 1);
v_isSharedCheck_3913_ = !lean_is_exclusive(v___x_3892_);
if (v_isSharedCheck_3913_ == 0)
{
v___x_3908_ = v___x_3892_;
v_isShared_3909_ = v_isSharedCheck_3913_;
goto v_resetjp_3907_;
}
else
{
lean_inc(v_err_3906_);
lean_inc(v_pos_3905_);
lean_dec(v___x_3892_);
v___x_3908_ = lean_box(0);
v_isShared_3909_ = v_isSharedCheck_3913_;
goto v_resetjp_3907_;
}
v_resetjp_3907_:
{
lean_object* v___x_3911_; 
if (v_isShared_3909_ == 0)
{
v___x_3911_ = v___x_3908_;
goto v_reusejp_3910_;
}
else
{
lean_object* v_reuseFailAlloc_3912_; 
v_reuseFailAlloc_3912_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3912_, 0, v_pos_3905_);
lean_ctor_set(v_reuseFailAlloc_3912_, 1, v_err_3906_);
v___x_3911_ = v_reuseFailAlloc_3912_;
goto v_reusejp_3910_;
}
v_reusejp_3910_:
{
return v___x_3911_;
}
}
}
}
case 2:
{
lean_object* v___x_3914_; lean_object* v___x_3915_; 
v___x_3914_ = lean_unsigned_to_nat(4u);
v___x_3915_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNum(v___x_3914_, v_a_3800_);
if (lean_obj_tag(v___x_3915_) == 0)
{
lean_object* v_pos_3916_; lean_object* v_res_3917_; lean_object* v___x_3919_; uint8_t v_isShared_3920_; uint8_t v_isSharedCheck_3925_; 
v_pos_3916_ = lean_ctor_get(v___x_3915_, 0);
v_res_3917_ = lean_ctor_get(v___x_3915_, 1);
v_isSharedCheck_3925_ = !lean_is_exclusive(v___x_3915_);
if (v_isSharedCheck_3925_ == 0)
{
v___x_3919_ = v___x_3915_;
v_isShared_3920_ = v_isSharedCheck_3925_;
goto v_resetjp_3918_;
}
else
{
lean_inc(v_res_3917_);
lean_inc(v_pos_3916_);
lean_dec(v___x_3915_);
v___x_3919_ = lean_box(0);
v_isShared_3920_ = v_isSharedCheck_3925_;
goto v_resetjp_3918_;
}
v_resetjp_3918_:
{
lean_object* v___x_3921_; lean_object* v___x_3923_; 
v___x_3921_ = lean_nat_to_int(v_res_3917_);
if (v_isShared_3920_ == 0)
{
lean_ctor_set(v___x_3919_, 1, v___x_3921_);
v___x_3923_ = v___x_3919_;
goto v_reusejp_3922_;
}
else
{
lean_object* v_reuseFailAlloc_3924_; 
v_reuseFailAlloc_3924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3924_, 0, v_pos_3916_);
lean_ctor_set(v_reuseFailAlloc_3924_, 1, v___x_3921_);
v___x_3923_ = v_reuseFailAlloc_3924_;
goto v_reusejp_3922_;
}
v_reusejp_3922_:
{
return v___x_3923_;
}
}
}
else
{
lean_object* v_pos_3926_; lean_object* v_err_3927_; lean_object* v___x_3929_; uint8_t v_isShared_3930_; uint8_t v_isSharedCheck_3934_; 
v_pos_3926_ = lean_ctor_get(v___x_3915_, 0);
v_err_3927_ = lean_ctor_get(v___x_3915_, 1);
v_isSharedCheck_3934_ = !lean_is_exclusive(v___x_3915_);
if (v_isSharedCheck_3934_ == 0)
{
v___x_3929_ = v___x_3915_;
v_isShared_3930_ = v_isSharedCheck_3934_;
goto v_resetjp_3928_;
}
else
{
lean_inc(v_err_3927_);
lean_inc(v_pos_3926_);
lean_dec(v___x_3915_);
v___x_3929_ = lean_box(0);
v_isShared_3930_ = v_isSharedCheck_3934_;
goto v_resetjp_3928_;
}
v_resetjp_3928_:
{
lean_object* v___x_3932_; 
if (v_isShared_3930_ == 0)
{
v___x_3932_ = v___x_3929_;
goto v_reusejp_3931_;
}
else
{
lean_object* v_reuseFailAlloc_3933_; 
v_reuseFailAlloc_3933_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3933_, 0, v_pos_3926_);
lean_ctor_set(v_reuseFailAlloc_3933_, 1, v_err_3927_);
v___x_3932_ = v_reuseFailAlloc_3933_;
goto v_reusejp_3931_;
}
v_reusejp_3931_:
{
return v___x_3932_;
}
}
}
}
default: 
{
lean_object* v_num_3935_; lean_object* v___x_3936_; 
v_num_3935_ = lean_ctor_get(v_presentation_3869_, 0);
lean_inc(v_num_3935_);
lean_dec_ref_known(v_presentation_3869_, 1);
v___x_3936_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNum(v_num_3935_, v_a_3800_);
lean_dec(v_num_3935_);
if (lean_obj_tag(v___x_3936_) == 0)
{
lean_object* v_pos_3937_; lean_object* v_res_3938_; lean_object* v___x_3940_; uint8_t v_isShared_3941_; uint8_t v_isSharedCheck_3946_; 
v_pos_3937_ = lean_ctor_get(v___x_3936_, 0);
v_res_3938_ = lean_ctor_get(v___x_3936_, 1);
v_isSharedCheck_3946_ = !lean_is_exclusive(v___x_3936_);
if (v_isSharedCheck_3946_ == 0)
{
v___x_3940_ = v___x_3936_;
v_isShared_3941_ = v_isSharedCheck_3946_;
goto v_resetjp_3939_;
}
else
{
lean_inc(v_res_3938_);
lean_inc(v_pos_3937_);
lean_dec(v___x_3936_);
v___x_3940_ = lean_box(0);
v_isShared_3941_ = v_isSharedCheck_3946_;
goto v_resetjp_3939_;
}
v_resetjp_3939_:
{
lean_object* v___x_3942_; lean_object* v___x_3944_; 
v___x_3942_ = lean_nat_to_int(v_res_3938_);
if (v_isShared_3941_ == 0)
{
lean_ctor_set(v___x_3940_, 1, v___x_3942_);
v___x_3944_ = v___x_3940_;
goto v_reusejp_3943_;
}
else
{
lean_object* v_reuseFailAlloc_3945_; 
v_reuseFailAlloc_3945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3945_, 0, v_pos_3937_);
lean_ctor_set(v_reuseFailAlloc_3945_, 1, v___x_3942_);
v___x_3944_ = v_reuseFailAlloc_3945_;
goto v_reusejp_3943_;
}
v_reusejp_3943_:
{
return v___x_3944_;
}
}
}
else
{
lean_object* v_pos_3947_; lean_object* v_err_3948_; lean_object* v___x_3950_; uint8_t v_isShared_3951_; uint8_t v_isSharedCheck_3955_; 
v_pos_3947_ = lean_ctor_get(v___x_3936_, 0);
v_err_3948_ = lean_ctor_get(v___x_3936_, 1);
v_isSharedCheck_3955_ = !lean_is_exclusive(v___x_3936_);
if (v_isSharedCheck_3955_ == 0)
{
v___x_3950_ = v___x_3936_;
v_isShared_3951_ = v_isSharedCheck_3955_;
goto v_resetjp_3949_;
}
else
{
lean_inc(v_err_3948_);
lean_inc(v_pos_3947_);
lean_dec(v___x_3936_);
v___x_3950_ = lean_box(0);
v_isShared_3951_ = v_isSharedCheck_3955_;
goto v_resetjp_3949_;
}
v_resetjp_3949_:
{
lean_object* v___x_3953_; 
if (v_isShared_3951_ == 0)
{
v___x_3953_ = v___x_3950_;
goto v_reusejp_3952_;
}
else
{
lean_object* v_reuseFailAlloc_3954_; 
v_reuseFailAlloc_3954_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3954_, 0, v_pos_3947_);
lean_ctor_set(v_reuseFailAlloc_3954_, 1, v_err_3948_);
v___x_3953_ = v_reuseFailAlloc_3954_;
goto v_reusejp_3952_;
}
v_reusejp_3952_:
{
return v___x_3953_;
}
}
}
}
}
}
case 3:
{
lean_object* v_presentation_3956_; lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; lean_object* v___x_3960_; 
lean_dec_ref(v_config_3798_);
v_presentation_3956_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_3956_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_3957_ = lean_unsigned_to_nat(1u);
v___x_3958_ = lean_unsigned_to_nat(366u);
v___x_3959_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_3959_, 0, v_presentation_3956_);
v___x_3960_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_3957_, v___x_3958_, v___x_3959_, v_a_3800_);
if (lean_obj_tag(v___x_3960_) == 0)
{
lean_object* v_pos_3961_; lean_object* v_res_3962_; lean_object* v___x_3964_; uint8_t v_isShared_3965_; uint8_t v_isSharedCheck_3972_; 
v_pos_3961_ = lean_ctor_get(v___x_3960_, 0);
v_res_3962_ = lean_ctor_get(v___x_3960_, 1);
v_isSharedCheck_3972_ = !lean_is_exclusive(v___x_3960_);
if (v_isSharedCheck_3972_ == 0)
{
v___x_3964_ = v___x_3960_;
v_isShared_3965_ = v_isSharedCheck_3972_;
goto v_resetjp_3963_;
}
else
{
lean_inc(v_res_3962_);
lean_inc(v_pos_3961_);
lean_dec(v___x_3960_);
v___x_3964_ = lean_box(0);
v_isShared_3965_ = v_isSharedCheck_3972_;
goto v_resetjp_3963_;
}
v_resetjp_3963_:
{
uint8_t v___x_3966_; lean_object* v___x_3967_; lean_object* v___x_3968_; lean_object* v___x_3970_; 
v___x_3966_ = 1;
v___x_3967_ = lean_box(v___x_3966_);
v___x_3968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3968_, 0, v___x_3967_);
lean_ctor_set(v___x_3968_, 1, v_res_3962_);
if (v_isShared_3965_ == 0)
{
lean_ctor_set(v___x_3964_, 1, v___x_3968_);
v___x_3970_ = v___x_3964_;
goto v_reusejp_3969_;
}
else
{
lean_object* v_reuseFailAlloc_3971_; 
v_reuseFailAlloc_3971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3971_, 0, v_pos_3961_);
lean_ctor_set(v_reuseFailAlloc_3971_, 1, v___x_3968_);
v___x_3970_ = v_reuseFailAlloc_3971_;
goto v_reusejp_3969_;
}
v_reusejp_3969_:
{
return v___x_3970_;
}
}
}
else
{
lean_object* v_pos_3973_; lean_object* v_err_3974_; lean_object* v___x_3976_; uint8_t v_isShared_3977_; uint8_t v_isSharedCheck_3981_; 
v_pos_3973_ = lean_ctor_get(v___x_3960_, 0);
v_err_3974_ = lean_ctor_get(v___x_3960_, 1);
v_isSharedCheck_3981_ = !lean_is_exclusive(v___x_3960_);
if (v_isSharedCheck_3981_ == 0)
{
v___x_3976_ = v___x_3960_;
v_isShared_3977_ = v_isSharedCheck_3981_;
goto v_resetjp_3975_;
}
else
{
lean_inc(v_err_3974_);
lean_inc(v_pos_3973_);
lean_dec(v___x_3960_);
v___x_3976_ = lean_box(0);
v_isShared_3977_ = v_isSharedCheck_3981_;
goto v_resetjp_3975_;
}
v_resetjp_3975_:
{
lean_object* v___x_3979_; 
if (v_isShared_3977_ == 0)
{
v___x_3979_ = v___x_3976_;
goto v_reusejp_3978_;
}
else
{
lean_object* v_reuseFailAlloc_3980_; 
v_reuseFailAlloc_3980_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3980_, 0, v_pos_3973_);
lean_ctor_set(v_reuseFailAlloc_3980_, 1, v_err_3974_);
v___x_3979_ = v_reuseFailAlloc_3980_;
goto v_reusejp_3978_;
}
v_reusejp_3978_:
{
return v___x_3979_;
}
}
}
}
case 4:
{
lean_object* v_presentation_3982_; 
v_presentation_3982_ = lean_ctor_get(v_x_3799_, 0);
lean_inc_ref(v_presentation_3982_);
lean_dec_ref_known(v_x_3799_, 1);
if (lean_obj_tag(v_presentation_3982_) == 0)
{
lean_object* v_val_3983_; lean_object* v___x_3984_; lean_object* v___x_3985_; lean_object* v___x_3986_; lean_object* v___x_3987_; 
lean_dec_ref(v_config_3798_);
v_val_3983_ = lean_ctor_get(v_presentation_3982_, 0);
lean_inc(v_val_3983_);
lean_dec_ref_known(v_presentation_3982_, 1);
v___x_3984_ = lean_unsigned_to_nat(1u);
v___x_3985_ = lean_unsigned_to_nat(12u);
v___x_3986_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_3986_, 0, v_val_3983_);
v___x_3987_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_3984_, v___x_3985_, v___x_3986_, v_a_3800_);
return v___x_3987_;
}
else
{
lean_object* v_val_3988_; uint8_t v___x_3989_; 
v_val_3988_ = lean_ctor_get(v_presentation_3982_, 0);
lean_inc(v_val_3988_);
lean_dec_ref_known(v_presentation_3982_, 1);
v___x_3989_ = lean_unbox(v_val_3988_);
lean_dec(v_val_3988_);
switch(v___x_3989_)
{
case 1:
{
lean_object* v_dateformat_3990_; lean_object* v_symbols_3991_; lean_object* v___x_3992_; 
v_dateformat_3990_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_3990_);
lean_dec_ref(v_config_3798_);
v_symbols_3991_ = lean_ctor_get(v_dateformat_3990_, 1);
lean_inc_ref(v_symbols_3991_);
lean_dec_ref(v_dateformat_3990_);
v___x_3992_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseMonthLong(v_symbols_3991_, v_a_3800_);
return v___x_3992_;
}
case 2:
{
lean_object* v_dateformat_3993_; lean_object* v_symbols_3994_; lean_object* v___x_3995_; 
v_dateformat_3993_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_3993_);
lean_dec_ref(v_config_3798_);
v_symbols_3994_ = lean_ctor_get(v_dateformat_3993_, 1);
lean_inc_ref(v_symbols_3994_);
lean_dec_ref(v_dateformat_3993_);
v___x_3995_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseMonthNarrow(v_symbols_3994_, v_a_3800_);
return v___x_3995_;
}
default: 
{
lean_object* v_dateformat_3996_; lean_object* v_symbols_3997_; lean_object* v___x_3998_; 
v_dateformat_3996_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_3996_);
lean_dec_ref(v_config_3798_);
v_symbols_3997_ = lean_ctor_get(v_dateformat_3996_, 1);
lean_inc_ref(v_symbols_3997_);
lean_dec_ref(v_dateformat_3996_);
v___x_3998_ = l_Std_Time_parseMonthShort(v_symbols_3997_, v_a_3800_);
return v___x_3998_;
}
}
}
}
case 5:
{
lean_object* v_presentation_3999_; 
v_presentation_3999_ = lean_ctor_get(v_x_3799_, 0);
lean_inc_ref(v_presentation_3999_);
lean_dec_ref_known(v_x_3799_, 1);
if (lean_obj_tag(v_presentation_3999_) == 0)
{
lean_object* v_val_4000_; lean_object* v___x_4001_; lean_object* v___x_4002_; lean_object* v___x_4003_; lean_object* v___x_4004_; 
lean_dec_ref(v_config_3798_);
v_val_4000_ = lean_ctor_get(v_presentation_3999_, 0);
lean_inc(v_val_4000_);
lean_dec_ref_known(v_presentation_3999_, 1);
v___x_4001_ = lean_unsigned_to_nat(1u);
v___x_4002_ = lean_unsigned_to_nat(12u);
v___x_4003_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4003_, 0, v_val_4000_);
v___x_4004_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4001_, v___x_4002_, v___x_4003_, v_a_3800_);
return v___x_4004_;
}
else
{
lean_object* v_val_4005_; uint8_t v___x_4006_; 
v_val_4005_ = lean_ctor_get(v_presentation_3999_, 0);
lean_inc(v_val_4005_);
lean_dec_ref_known(v_presentation_3999_, 1);
v___x_4006_ = lean_unbox(v_val_4005_);
lean_dec(v_val_4005_);
switch(v___x_4006_)
{
case 1:
{
lean_object* v_dateformat_4007_; lean_object* v_symbols_4008_; lean_object* v___x_4009_; 
v_dateformat_4007_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4007_);
lean_dec_ref(v_config_3798_);
v_symbols_4008_ = lean_ctor_get(v_dateformat_4007_, 1);
lean_inc_ref(v_symbols_4008_);
lean_dec_ref(v_dateformat_4007_);
v___x_4009_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseMonthLong(v_symbols_4008_, v_a_3800_);
return v___x_4009_;
}
case 2:
{
lean_object* v_dateformat_4010_; lean_object* v_symbols_4011_; lean_object* v___x_4012_; 
v_dateformat_4010_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4010_);
lean_dec_ref(v_config_3798_);
v_symbols_4011_ = lean_ctor_get(v_dateformat_4010_, 1);
lean_inc_ref(v_symbols_4011_);
lean_dec_ref(v_dateformat_4010_);
v___x_4012_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseMonthNarrow(v_symbols_4011_, v_a_3800_);
return v___x_4012_;
}
default: 
{
lean_object* v_dateformat_4013_; lean_object* v_symbols_4014_; lean_object* v___x_4015_; 
v_dateformat_4013_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4013_);
lean_dec_ref(v_config_3798_);
v_symbols_4014_ = lean_ctor_get(v_dateformat_4013_, 1);
lean_inc_ref(v_symbols_4014_);
lean_dec_ref(v_dateformat_4013_);
v___x_4015_ = l_Std_Time_parseMonthShort(v_symbols_4014_, v_a_3800_);
return v___x_4015_;
}
}
}
}
case 6:
{
lean_object* v_presentation_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; 
lean_dec_ref(v_config_3798_);
v_presentation_4016_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4016_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4017_ = lean_unsigned_to_nat(1u);
v___x_4018_ = lean_unsigned_to_nat(31u);
v___x_4019_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4019_, 0, v_presentation_4016_);
v___x_4020_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4017_, v___x_4018_, v___x_4019_, v_a_3800_);
return v___x_4020_;
}
case 7:
{
lean_object* v_presentation_4021_; 
v_presentation_4021_ = lean_ctor_get(v_x_3799_, 0);
lean_inc_ref(v_presentation_4021_);
lean_dec_ref_known(v_x_3799_, 1);
if (lean_obj_tag(v_presentation_4021_) == 0)
{
lean_object* v_val_4022_; lean_object* v___x_4023_; lean_object* v___x_4024_; lean_object* v___x_4025_; lean_object* v___x_4026_; 
lean_dec_ref(v_config_3798_);
v_val_4022_ = lean_ctor_get(v_presentation_4021_, 0);
lean_inc(v_val_4022_);
lean_dec_ref_known(v_presentation_4021_, 1);
v___x_4023_ = lean_unsigned_to_nat(1u);
v___x_4024_ = lean_unsigned_to_nat(4u);
v___x_4025_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4025_, 0, v_val_4022_);
v___x_4026_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4023_, v___x_4024_, v___x_4025_, v_a_3800_);
return v___x_4026_;
}
else
{
lean_object* v_val_4027_; uint8_t v___x_4028_; 
v_val_4027_ = lean_ctor_get(v_presentation_4021_, 0);
lean_inc(v_val_4027_);
lean_dec_ref_known(v_presentation_4021_, 1);
v___x_4028_ = lean_unbox(v_val_4027_);
lean_dec(v_val_4027_);
switch(v___x_4028_)
{
case 0:
{
lean_object* v_dateformat_4029_; lean_object* v_symbols_4030_; lean_object* v___x_4031_; 
v_dateformat_4029_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4029_);
lean_dec_ref(v_config_3798_);
v_symbols_4030_ = lean_ctor_get(v_dateformat_4029_, 1);
lean_inc_ref(v_symbols_4030_);
lean_dec_ref(v_dateformat_4029_);
v___x_4031_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterShort(v_symbols_4030_, v_a_3800_);
return v___x_4031_;
}
case 1:
{
lean_object* v_dateformat_4032_; lean_object* v_symbols_4033_; lean_object* v___x_4034_; 
v_dateformat_4032_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4032_);
lean_dec_ref(v_config_3798_);
v_symbols_4033_ = lean_ctor_get(v_dateformat_4032_, 1);
lean_inc_ref(v_symbols_4033_);
lean_dec_ref(v_dateformat_4032_);
v___x_4034_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterLong(v_symbols_4033_, v_a_3800_);
return v___x_4034_;
}
default: 
{
lean_object* v_dateformat_4035_; lean_object* v_symbols_4036_; lean_object* v___x_4037_; 
v_dateformat_4035_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4035_);
lean_dec_ref(v_config_3798_);
v_symbols_4036_ = lean_ctor_get(v_dateformat_4035_, 1);
lean_inc_ref(v_symbols_4036_);
lean_dec_ref(v_dateformat_4035_);
v___x_4037_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNarrow(v_symbols_4036_, v_a_3800_);
return v___x_4037_;
}
}
}
}
case 8:
{
lean_object* v_presentation_4038_; 
v_presentation_4038_ = lean_ctor_get(v_x_3799_, 0);
lean_inc_ref(v_presentation_4038_);
lean_dec_ref_known(v_x_3799_, 1);
if (lean_obj_tag(v_presentation_4038_) == 0)
{
lean_object* v_val_4039_; lean_object* v___x_4040_; lean_object* v___x_4041_; lean_object* v___x_4042_; lean_object* v___x_4043_; 
lean_dec_ref(v_config_3798_);
v_val_4039_ = lean_ctor_get(v_presentation_4038_, 0);
lean_inc(v_val_4039_);
lean_dec_ref_known(v_presentation_4038_, 1);
v___x_4040_ = lean_unsigned_to_nat(1u);
v___x_4041_ = lean_unsigned_to_nat(4u);
v___x_4042_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4042_, 0, v_val_4039_);
v___x_4043_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4040_, v___x_4041_, v___x_4042_, v_a_3800_);
return v___x_4043_;
}
else
{
lean_object* v_val_4044_; uint8_t v___x_4045_; 
v_val_4044_ = lean_ctor_get(v_presentation_4038_, 0);
lean_inc(v_val_4044_);
lean_dec_ref_known(v_presentation_4038_, 1);
v___x_4045_ = lean_unbox(v_val_4044_);
lean_dec(v_val_4044_);
switch(v___x_4045_)
{
case 0:
{
lean_object* v_dateformat_4046_; lean_object* v_symbols_4047_; lean_object* v___x_4048_; 
v_dateformat_4046_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4046_);
lean_dec_ref(v_config_3798_);
v_symbols_4047_ = lean_ctor_get(v_dateformat_4046_, 1);
lean_inc_ref(v_symbols_4047_);
lean_dec_ref(v_dateformat_4046_);
v___x_4048_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterShort(v_symbols_4047_, v_a_3800_);
return v___x_4048_;
}
case 1:
{
lean_object* v_dateformat_4049_; lean_object* v_symbols_4050_; lean_object* v___x_4051_; 
v_dateformat_4049_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4049_);
lean_dec_ref(v_config_3798_);
v_symbols_4050_ = lean_ctor_get(v_dateformat_4049_, 1);
lean_inc_ref(v_symbols_4050_);
lean_dec_ref(v_dateformat_4049_);
v___x_4051_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterLong(v_symbols_4050_, v_a_3800_);
return v___x_4051_;
}
default: 
{
lean_object* v_dateformat_4052_; lean_object* v_symbols_4053_; lean_object* v___x_4054_; 
v_dateformat_4052_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4052_);
lean_dec_ref(v_config_3798_);
v_symbols_4053_ = lean_ctor_get(v_dateformat_4052_, 1);
lean_inc_ref(v_symbols_4053_);
lean_dec_ref(v_dateformat_4052_);
v___x_4054_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseQuarterNarrow(v_symbols_4053_, v_a_3800_);
return v___x_4054_;
}
}
}
}
case 9:
{
lean_object* v_presentation_4055_; 
lean_dec_ref(v_config_3798_);
v_presentation_4055_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4055_);
lean_dec_ref_known(v_x_3799_, 1);
switch(lean_obj_tag(v_presentation_4055_))
{
case 0:
{
lean_object* v___x_4056_; lean_object* v___x_4057_; 
v___x_4056_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__0));
v___x_4057_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseSigned(v___x_4056_, v_a_3800_);
return v___x_4057_;
}
case 1:
{
lean_object* v___x_4058_; lean_object* v___x_4059_; 
v___x_4058_ = lean_unsigned_to_nat(2u);
v___x_4059_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNum(v___x_4058_, v_a_3800_);
if (lean_obj_tag(v___x_4059_) == 0)
{
lean_object* v_pos_4060_; lean_object* v_res_4061_; lean_object* v___x_4063_; uint8_t v_isShared_4064_; uint8_t v_isSharedCheck_4071_; 
v_pos_4060_ = lean_ctor_get(v___x_4059_, 0);
v_res_4061_ = lean_ctor_get(v___x_4059_, 1);
v_isSharedCheck_4071_ = !lean_is_exclusive(v___x_4059_);
if (v_isSharedCheck_4071_ == 0)
{
v___x_4063_ = v___x_4059_;
v_isShared_4064_ = v_isSharedCheck_4071_;
goto v_resetjp_4062_;
}
else
{
lean_inc(v_res_4061_);
lean_inc(v_pos_4060_);
lean_dec(v___x_4059_);
v___x_4063_ = lean_box(0);
v_isShared_4064_ = v_isSharedCheck_4071_;
goto v_resetjp_4062_;
}
v_resetjp_4062_:
{
lean_object* v___x_4065_; lean_object* v___x_4066_; lean_object* v___x_4067_; lean_object* v___x_4069_; 
v___x_4065_ = lean_nat_to_int(v_res_4061_);
v___x_4066_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__1);
v___x_4067_ = lean_int_add(v___x_4066_, v___x_4065_);
lean_dec(v___x_4065_);
if (v_isShared_4064_ == 0)
{
lean_ctor_set(v___x_4063_, 1, v___x_4067_);
v___x_4069_ = v___x_4063_;
goto v_reusejp_4068_;
}
else
{
lean_object* v_reuseFailAlloc_4070_; 
v_reuseFailAlloc_4070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4070_, 0, v_pos_4060_);
lean_ctor_set(v_reuseFailAlloc_4070_, 1, v___x_4067_);
v___x_4069_ = v_reuseFailAlloc_4070_;
goto v_reusejp_4068_;
}
v_reusejp_4068_:
{
return v___x_4069_;
}
}
}
else
{
lean_object* v_pos_4072_; lean_object* v_err_4073_; lean_object* v___x_4075_; uint8_t v_isShared_4076_; uint8_t v_isSharedCheck_4080_; 
v_pos_4072_ = lean_ctor_get(v___x_4059_, 0);
v_err_4073_ = lean_ctor_get(v___x_4059_, 1);
v_isSharedCheck_4080_ = !lean_is_exclusive(v___x_4059_);
if (v_isSharedCheck_4080_ == 0)
{
v___x_4075_ = v___x_4059_;
v_isShared_4076_ = v_isSharedCheck_4080_;
goto v_resetjp_4074_;
}
else
{
lean_inc(v_err_4073_);
lean_inc(v_pos_4072_);
lean_dec(v___x_4059_);
v___x_4075_ = lean_box(0);
v_isShared_4076_ = v_isSharedCheck_4080_;
goto v_resetjp_4074_;
}
v_resetjp_4074_:
{
lean_object* v___x_4078_; 
if (v_isShared_4076_ == 0)
{
v___x_4078_ = v___x_4075_;
goto v_reusejp_4077_;
}
else
{
lean_object* v_reuseFailAlloc_4079_; 
v_reuseFailAlloc_4079_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4079_, 0, v_pos_4072_);
lean_ctor_set(v_reuseFailAlloc_4079_, 1, v_err_4073_);
v___x_4078_ = v_reuseFailAlloc_4079_;
goto v_reusejp_4077_;
}
v_reusejp_4077_:
{
return v___x_4078_;
}
}
}
}
case 2:
{
lean_object* v___x_4081_; lean_object* v___x_4082_; 
v___x_4081_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__2));
v___x_4082_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseSigned(v___x_4081_, v_a_3800_);
return v___x_4082_;
}
default: 
{
lean_object* v_num_4083_; lean_object* v___x_4084_; lean_object* v___x_4085_; 
v_num_4083_ = lean_ctor_get(v_presentation_4055_, 0);
lean_inc(v_num_4083_);
lean_dec_ref_known(v_presentation_4055_, 1);
v___x_4084_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseNum___boxed), 2, 1);
lean_closure_set(v___x_4084_, 0, v_num_4083_);
v___x_4085_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseSigned(v___x_4084_, v_a_3800_);
return v___x_4085_;
}
}
}
case 10:
{
lean_object* v_presentation_4086_; lean_object* v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; lean_object* v___x_4090_; 
lean_dec_ref(v_config_3798_);
v_presentation_4086_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4086_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4087_ = lean_unsigned_to_nat(1u);
v___x_4088_ = lean_unsigned_to_nat(53u);
v___x_4089_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4089_, 0, v_presentation_4086_);
v___x_4090_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4087_, v___x_4088_, v___x_4089_, v_a_3800_);
return v___x_4090_;
}
case 11:
{
lean_object* v_presentation_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; lean_object* v___x_4094_; lean_object* v___x_4095_; 
lean_dec_ref(v_config_3798_);
v_presentation_4091_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4091_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4092_ = lean_unsigned_to_nat(1u);
v___x_4093_ = lean_unsigned_to_nat(6u);
v___x_4094_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4094_, 0, v_presentation_4091_);
v___x_4095_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4092_, v___x_4093_, v___x_4094_, v_a_3800_);
return v___x_4095_;
}
case 12:
{
uint8_t v_presentation_4096_; 
v_presentation_4096_ = lean_ctor_get_uint8(v_x_3799_, 0);
lean_dec_ref_known(v_x_3799_, 0);
switch(v_presentation_4096_)
{
case 1:
{
lean_object* v_dateformat_4097_; lean_object* v_symbols_4098_; lean_object* v___x_4099_; 
v_dateformat_4097_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4097_);
lean_dec_ref(v_config_3798_);
v_symbols_4098_ = lean_ctor_get(v_dateformat_4097_, 1);
lean_inc_ref(v_symbols_4098_);
lean_dec_ref(v_dateformat_4097_);
v___x_4099_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayLong(v_symbols_4098_, v_a_3800_);
return v___x_4099_;
}
case 2:
{
lean_object* v_dateformat_4100_; lean_object* v_symbols_4101_; lean_object* v___x_4102_; 
v_dateformat_4100_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4100_);
lean_dec_ref(v_config_3798_);
v_symbols_4101_ = lean_ctor_get(v_dateformat_4100_, 1);
lean_inc_ref(v_symbols_4101_);
lean_dec_ref(v_dateformat_4100_);
v___x_4102_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayNarrow(v_symbols_4101_, v_a_3800_);
return v___x_4102_;
}
default: 
{
lean_object* v_dateformat_4103_; lean_object* v_symbols_4104_; lean_object* v___x_4105_; 
v_dateformat_4103_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4103_);
lean_dec_ref(v_config_3798_);
v_symbols_4104_ = lean_ctor_get(v_dateformat_4103_, 1);
lean_inc_ref(v_symbols_4104_);
lean_dec_ref(v_dateformat_4103_);
v___x_4105_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayShort(v_symbols_4104_, v_a_3800_);
return v___x_4105_;
}
}
}
case 13:
{
lean_object* v_presentation_4106_; 
v_presentation_4106_ = lean_ctor_get(v_x_3799_, 0);
lean_inc_ref(v_presentation_4106_);
lean_dec_ref_known(v_x_3799_, 1);
if (lean_obj_tag(v_presentation_4106_) == 0)
{
lean_object* v_val_4107_; lean_object* v___x_4108_; 
v_val_4107_ = lean_ctor_get(v_presentation_4106_, 0);
lean_inc(v_val_4107_);
lean_dec_ref_known(v_presentation_4106_, 1);
v___x_4108_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum(v_val_4107_, v_a_3800_);
lean_dec(v_val_4107_);
if (lean_obj_tag(v___x_4108_) == 0)
{
lean_object* v_pos_4109_; lean_object* v_res_4110_; lean_object* v___x_4112_; uint8_t v_isShared_4113_; uint8_t v_isSharedCheck_4146_; 
v_pos_4109_ = lean_ctor_get(v___x_4108_, 0);
v_res_4110_ = lean_ctor_get(v___x_4108_, 1);
v_isSharedCheck_4146_ = !lean_is_exclusive(v___x_4108_);
if (v_isSharedCheck_4146_ == 0)
{
v___x_4112_ = v___x_4108_;
v_isShared_4113_ = v_isSharedCheck_4146_;
goto v_resetjp_4111_;
}
else
{
lean_inc(v_res_4110_);
lean_inc(v_pos_4109_);
lean_dec(v___x_4108_);
v___x_4112_ = lean_box(0);
v_isShared_4113_ = v_isSharedCheck_4146_;
goto v_resetjp_4111_;
}
v_resetjp_4111_:
{
uint8_t v___y_4115_; lean_object* v___x_4142_; uint8_t v___x_4143_; 
v___x_4142_ = lean_unsigned_to_nat(1u);
v___x_4143_ = lean_nat_dec_le(v___x_4142_, v_res_4110_);
if (v___x_4143_ == 0)
{
v___y_4115_ = v___x_4143_;
goto v___jp_4114_;
}
else
{
lean_object* v___x_4144_; uint8_t v___x_4145_; 
v___x_4144_ = lean_unsigned_to_nat(7u);
v___x_4145_ = lean_nat_dec_le(v_res_4110_, v___x_4144_);
v___y_4115_ = v___x_4145_;
goto v___jp_4114_;
}
v___jp_4114_:
{
if (v___y_4115_ == 0)
{
lean_object* v___x_4116_; lean_object* v___x_4118_; 
lean_dec(v_res_4110_);
lean_dec_ref(v_config_3798_);
v___x_4116_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__4));
if (v_isShared_4113_ == 0)
{
lean_ctor_set_tag(v___x_4112_, 1);
lean_ctor_set(v___x_4112_, 1, v___x_4116_);
v___x_4118_ = v___x_4112_;
goto v_reusejp_4117_;
}
else
{
lean_object* v_reuseFailAlloc_4119_; 
v_reuseFailAlloc_4119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4119_, 0, v_pos_4109_);
lean_ctor_set(v_reuseFailAlloc_4119_, 1, v___x_4116_);
v___x_4118_ = v_reuseFailAlloc_4119_;
goto v_reusejp_4117_;
}
v_reusejp_4117_:
{
return v___x_4118_;
}
}
else
{
lean_object* v_dateformat_4120_; uint8_t v_firstDayOfWeek_4121_; lean_object* v___x_4122_; lean_object* v___x_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; lean_object* v___x_4126_; lean_object* v___x_4127_; lean_object* v___x_4128_; lean_object* v___x_4129_; lean_object* v___x_4130_; lean_object* v_range_4131_; lean_object* v___x_4132_; lean_object* v___x_4133_; lean_object* v___x_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; uint8_t v___x_4137_; lean_object* v___x_4138_; lean_object* v___x_4140_; 
v_dateformat_4120_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4120_);
lean_dec_ref(v_config_3798_);
v_firstDayOfWeek_4121_ = lean_ctor_get_uint8(v_dateformat_4120_, sizeof(void*)*2);
lean_dec_ref(v_dateformat_4120_);
v___x_4122_ = l_Std_Time_Weekday_toOrdinal(v_firstDayOfWeek_4121_);
v___x_4123_ = lean_nat_to_int(v_res_4110_);
v___x_4124_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_4125_ = lean_int_sub(v___x_4123_, v___x_4124_);
lean_dec(v___x_4123_);
v___x_4126_ = lean_int_add(v___x_4125_, v___x_4122_);
lean_dec(v___x_4122_);
lean_dec(v___x_4125_);
v___x_4127_ = lean_int_sub(v___x_4126_, v___x_4124_);
lean_dec(v___x_4126_);
v___x_4128_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1);
v___x_4129_ = lean_int_emod(v___x_4127_, v___x_4128_);
lean_dec(v___x_4127_);
v___x_4130_ = lean_int_add(v___x_4129_, v___x_4124_);
lean_dec(v___x_4129_);
v_range_4131_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__6, &l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__6_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__6);
v___x_4132_ = lean_int_sub(v___x_4130_, v___x_4124_);
lean_dec(v___x_4130_);
v___x_4133_ = lean_int_emod(v___x_4132_, v_range_4131_);
lean_dec(v___x_4132_);
v___x_4134_ = lean_int_add(v___x_4133_, v_range_4131_);
lean_dec(v___x_4133_);
v___x_4135_ = lean_int_emod(v___x_4134_, v_range_4131_);
lean_dec(v___x_4134_);
v___x_4136_ = lean_int_add(v___x_4135_, v___x_4124_);
lean_dec(v___x_4135_);
v___x_4137_ = l_Std_Time_Weekday_ofOrdinal(v___x_4136_);
lean_dec(v___x_4136_);
v___x_4138_ = lean_box(v___x_4137_);
if (v_isShared_4113_ == 0)
{
lean_ctor_set(v___x_4112_, 1, v___x_4138_);
v___x_4140_ = v___x_4112_;
goto v_reusejp_4139_;
}
else
{
lean_object* v_reuseFailAlloc_4141_; 
v_reuseFailAlloc_4141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4141_, 0, v_pos_4109_);
lean_ctor_set(v_reuseFailAlloc_4141_, 1, v___x_4138_);
v___x_4140_ = v_reuseFailAlloc_4141_;
goto v_reusejp_4139_;
}
v_reusejp_4139_:
{
return v___x_4140_;
}
}
}
}
}
else
{
lean_object* v_pos_4147_; lean_object* v_err_4148_; lean_object* v___x_4150_; uint8_t v_isShared_4151_; uint8_t v_isSharedCheck_4155_; 
lean_dec_ref(v_config_3798_);
v_pos_4147_ = lean_ctor_get(v___x_4108_, 0);
v_err_4148_ = lean_ctor_get(v___x_4108_, 1);
v_isSharedCheck_4155_ = !lean_is_exclusive(v___x_4108_);
if (v_isSharedCheck_4155_ == 0)
{
v___x_4150_ = v___x_4108_;
v_isShared_4151_ = v_isSharedCheck_4155_;
goto v_resetjp_4149_;
}
else
{
lean_inc(v_err_4148_);
lean_inc(v_pos_4147_);
lean_dec(v___x_4108_);
v___x_4150_ = lean_box(0);
v_isShared_4151_ = v_isSharedCheck_4155_;
goto v_resetjp_4149_;
}
v_resetjp_4149_:
{
lean_object* v___x_4153_; 
if (v_isShared_4151_ == 0)
{
v___x_4153_ = v___x_4150_;
goto v_reusejp_4152_;
}
else
{
lean_object* v_reuseFailAlloc_4154_; 
v_reuseFailAlloc_4154_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4154_, 0, v_pos_4147_);
lean_ctor_set(v_reuseFailAlloc_4154_, 1, v_err_4148_);
v___x_4153_ = v_reuseFailAlloc_4154_;
goto v_reusejp_4152_;
}
v_reusejp_4152_:
{
return v___x_4153_;
}
}
}
}
else
{
lean_object* v_val_4156_; uint8_t v___x_4157_; 
v_val_4156_ = lean_ctor_get(v_presentation_4106_, 0);
lean_inc(v_val_4156_);
lean_dec_ref_known(v_presentation_4106_, 1);
v___x_4157_ = lean_unbox(v_val_4156_);
lean_dec(v_val_4156_);
switch(v___x_4157_)
{
case 0:
{
lean_object* v_dateformat_4158_; lean_object* v_symbols_4159_; lean_object* v___x_4160_; 
v_dateformat_4158_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4158_);
lean_dec_ref(v_config_3798_);
v_symbols_4159_ = lean_ctor_get(v_dateformat_4158_, 1);
lean_inc_ref(v_symbols_4159_);
lean_dec_ref(v_dateformat_4158_);
v___x_4160_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayShort(v_symbols_4159_, v_a_3800_);
return v___x_4160_;
}
case 1:
{
lean_object* v_dateformat_4161_; lean_object* v_symbols_4162_; lean_object* v___x_4163_; 
v_dateformat_4161_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4161_);
lean_dec_ref(v_config_3798_);
v_symbols_4162_ = lean_ctor_get(v_dateformat_4161_, 1);
lean_inc_ref(v_symbols_4162_);
lean_dec_ref(v_dateformat_4161_);
v___x_4163_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayLong(v_symbols_4162_, v_a_3800_);
return v___x_4163_;
}
case 2:
{
lean_object* v_dateformat_4164_; lean_object* v_symbols_4165_; lean_object* v___x_4166_; 
v_dateformat_4164_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4164_);
lean_dec_ref(v_config_3798_);
v_symbols_4165_ = lean_ctor_get(v_dateformat_4164_, 1);
lean_inc_ref(v_symbols_4165_);
lean_dec_ref(v_dateformat_4164_);
v___x_4166_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayNarrow(v_symbols_4165_, v_a_3800_);
return v___x_4166_;
}
default: 
{
lean_object* v_dateformat_4167_; lean_object* v_symbols_4168_; lean_object* v___x_4169_; 
v_dateformat_4167_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4167_);
lean_dec_ref(v_config_3798_);
v_symbols_4168_ = lean_ctor_get(v_dateformat_4167_, 1);
lean_inc_ref(v_symbols_4168_);
lean_dec_ref(v_dateformat_4167_);
v___x_4169_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayTwoLetter(v_symbols_4168_, v_a_3800_);
return v___x_4169_;
}
}
}
}
case 14:
{
lean_object* v_presentation_4170_; 
v_presentation_4170_ = lean_ctor_get(v_x_3799_, 0);
lean_inc_ref(v_presentation_4170_);
lean_dec_ref_known(v_x_3799_, 1);
if (lean_obj_tag(v_presentation_4170_) == 0)
{
lean_object* v_val_4171_; lean_object* v___x_4172_; 
v_val_4171_ = lean_ctor_get(v_presentation_4170_, 0);
lean_inc(v_val_4171_);
lean_dec_ref_known(v_presentation_4170_, 1);
v___x_4172_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum(v_val_4171_, v_a_3800_);
lean_dec(v_val_4171_);
if (lean_obj_tag(v___x_4172_) == 0)
{
lean_object* v_pos_4173_; lean_object* v_res_4174_; lean_object* v___x_4176_; uint8_t v_isShared_4177_; uint8_t v_isSharedCheck_4210_; 
v_pos_4173_ = lean_ctor_get(v___x_4172_, 0);
v_res_4174_ = lean_ctor_get(v___x_4172_, 1);
v_isSharedCheck_4210_ = !lean_is_exclusive(v___x_4172_);
if (v_isSharedCheck_4210_ == 0)
{
v___x_4176_ = v___x_4172_;
v_isShared_4177_ = v_isSharedCheck_4210_;
goto v_resetjp_4175_;
}
else
{
lean_inc(v_res_4174_);
lean_inc(v_pos_4173_);
lean_dec(v___x_4172_);
v___x_4176_ = lean_box(0);
v_isShared_4177_ = v_isSharedCheck_4210_;
goto v_resetjp_4175_;
}
v_resetjp_4175_:
{
uint8_t v___y_4179_; lean_object* v___x_4206_; uint8_t v___x_4207_; 
v___x_4206_ = lean_unsigned_to_nat(1u);
v___x_4207_ = lean_nat_dec_le(v___x_4206_, v_res_4174_);
if (v___x_4207_ == 0)
{
v___y_4179_ = v___x_4207_;
goto v___jp_4178_;
}
else
{
lean_object* v___x_4208_; uint8_t v___x_4209_; 
v___x_4208_ = lean_unsigned_to_nat(7u);
v___x_4209_ = lean_nat_dec_le(v_res_4174_, v___x_4208_);
v___y_4179_ = v___x_4209_;
goto v___jp_4178_;
}
v___jp_4178_:
{
if (v___y_4179_ == 0)
{
lean_object* v___x_4180_; lean_object* v___x_4182_; 
lean_dec(v_res_4174_);
lean_dec_ref(v_config_3798_);
v___x_4180_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__4));
if (v_isShared_4177_ == 0)
{
lean_ctor_set_tag(v___x_4176_, 1);
lean_ctor_set(v___x_4176_, 1, v___x_4180_);
v___x_4182_ = v___x_4176_;
goto v_reusejp_4181_;
}
else
{
lean_object* v_reuseFailAlloc_4183_; 
v_reuseFailAlloc_4183_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4183_, 0, v_pos_4173_);
lean_ctor_set(v_reuseFailAlloc_4183_, 1, v___x_4180_);
v___x_4182_ = v_reuseFailAlloc_4183_;
goto v_reusejp_4181_;
}
v_reusejp_4181_:
{
return v___x_4182_;
}
}
else
{
lean_object* v_dateformat_4184_; uint8_t v_firstDayOfWeek_4185_; lean_object* v___x_4186_; lean_object* v___x_4187_; lean_object* v___x_4188_; lean_object* v___x_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; lean_object* v___x_4193_; lean_object* v___x_4194_; lean_object* v_range_4195_; lean_object* v___x_4196_; lean_object* v___x_4197_; lean_object* v___x_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; uint8_t v___x_4201_; lean_object* v___x_4202_; lean_object* v___x_4204_; 
v_dateformat_4184_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4184_);
lean_dec_ref(v_config_3798_);
v_firstDayOfWeek_4185_ = lean_ctor_get_uint8(v_dateformat_4184_, sizeof(void*)*2);
lean_dec_ref(v_dateformat_4184_);
v___x_4186_ = l_Std_Time_Weekday_toOrdinal(v_firstDayOfWeek_4185_);
v___x_4187_ = lean_nat_to_int(v_res_4174_);
v___x_4188_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_4189_ = lean_int_sub(v___x_4187_, v___x_4188_);
lean_dec(v___x_4187_);
v___x_4190_ = lean_int_add(v___x_4189_, v___x_4186_);
lean_dec(v___x_4186_);
lean_dec(v___x_4189_);
v___x_4191_ = lean_int_sub(v___x_4190_, v___x_4188_);
lean_dec(v___x_4190_);
v___x_4192_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__1);
v___x_4193_ = lean_int_emod(v___x_4191_, v___x_4192_);
lean_dec(v___x_4191_);
v___x_4194_ = lean_int_add(v___x_4193_, v___x_4188_);
lean_dec(v___x_4193_);
v_range_4195_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__6, &l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__6_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__6);
v___x_4196_ = lean_int_sub(v___x_4194_, v___x_4188_);
lean_dec(v___x_4194_);
v___x_4197_ = lean_int_emod(v___x_4196_, v_range_4195_);
lean_dec(v___x_4196_);
v___x_4198_ = lean_int_add(v___x_4197_, v_range_4195_);
lean_dec(v___x_4197_);
v___x_4199_ = lean_int_emod(v___x_4198_, v_range_4195_);
lean_dec(v___x_4198_);
v___x_4200_ = lean_int_add(v___x_4199_, v___x_4188_);
lean_dec(v___x_4199_);
v___x_4201_ = l_Std_Time_Weekday_ofOrdinal(v___x_4200_);
lean_dec(v___x_4200_);
v___x_4202_ = lean_box(v___x_4201_);
if (v_isShared_4177_ == 0)
{
lean_ctor_set(v___x_4176_, 1, v___x_4202_);
v___x_4204_ = v___x_4176_;
goto v_reusejp_4203_;
}
else
{
lean_object* v_reuseFailAlloc_4205_; 
v_reuseFailAlloc_4205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4205_, 0, v_pos_4173_);
lean_ctor_set(v_reuseFailAlloc_4205_, 1, v___x_4202_);
v___x_4204_ = v_reuseFailAlloc_4205_;
goto v_reusejp_4203_;
}
v_reusejp_4203_:
{
return v___x_4204_;
}
}
}
}
}
else
{
lean_object* v_pos_4211_; lean_object* v_err_4212_; lean_object* v___x_4214_; uint8_t v_isShared_4215_; uint8_t v_isSharedCheck_4219_; 
lean_dec_ref(v_config_3798_);
v_pos_4211_ = lean_ctor_get(v___x_4172_, 0);
v_err_4212_ = lean_ctor_get(v___x_4172_, 1);
v_isSharedCheck_4219_ = !lean_is_exclusive(v___x_4172_);
if (v_isSharedCheck_4219_ == 0)
{
v___x_4214_ = v___x_4172_;
v_isShared_4215_ = v_isSharedCheck_4219_;
goto v_resetjp_4213_;
}
else
{
lean_inc(v_err_4212_);
lean_inc(v_pos_4211_);
lean_dec(v___x_4172_);
v___x_4214_ = lean_box(0);
v_isShared_4215_ = v_isSharedCheck_4219_;
goto v_resetjp_4213_;
}
v_resetjp_4213_:
{
lean_object* v___x_4217_; 
if (v_isShared_4215_ == 0)
{
v___x_4217_ = v___x_4214_;
goto v_reusejp_4216_;
}
else
{
lean_object* v_reuseFailAlloc_4218_; 
v_reuseFailAlloc_4218_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4218_, 0, v_pos_4211_);
lean_ctor_set(v_reuseFailAlloc_4218_, 1, v_err_4212_);
v___x_4217_ = v_reuseFailAlloc_4218_;
goto v_reusejp_4216_;
}
v_reusejp_4216_:
{
return v___x_4217_;
}
}
}
}
else
{
lean_object* v_val_4220_; uint8_t v___x_4221_; 
v_val_4220_ = lean_ctor_get(v_presentation_4170_, 0);
lean_inc(v_val_4220_);
lean_dec_ref_known(v_presentation_4170_, 1);
v___x_4221_ = lean_unbox(v_val_4220_);
lean_dec(v_val_4220_);
switch(v___x_4221_)
{
case 0:
{
lean_object* v_dateformat_4222_; lean_object* v_symbols_4223_; lean_object* v___x_4224_; 
v_dateformat_4222_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4222_);
lean_dec_ref(v_config_3798_);
v_symbols_4223_ = lean_ctor_get(v_dateformat_4222_, 1);
lean_inc_ref(v_symbols_4223_);
lean_dec_ref(v_dateformat_4222_);
v___x_4224_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayShort(v_symbols_4223_, v_a_3800_);
return v___x_4224_;
}
case 1:
{
lean_object* v_dateformat_4225_; lean_object* v_symbols_4226_; lean_object* v___x_4227_; 
v_dateformat_4225_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4225_);
lean_dec_ref(v_config_3798_);
v_symbols_4226_ = lean_ctor_get(v_dateformat_4225_, 1);
lean_inc_ref(v_symbols_4226_);
lean_dec_ref(v_dateformat_4225_);
v___x_4227_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayLong(v_symbols_4226_, v_a_3800_);
return v___x_4227_;
}
case 2:
{
lean_object* v_dateformat_4228_; lean_object* v_symbols_4229_; lean_object* v___x_4230_; 
v_dateformat_4228_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4228_);
lean_dec_ref(v_config_3798_);
v_symbols_4229_ = lean_ctor_get(v_dateformat_4228_, 1);
lean_inc_ref(v_symbols_4229_);
lean_dec_ref(v_dateformat_4228_);
v___x_4230_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayNarrow(v_symbols_4229_, v_a_3800_);
return v___x_4230_;
}
default: 
{
lean_object* v_dateformat_4231_; lean_object* v_symbols_4232_; lean_object* v___x_4233_; 
v_dateformat_4231_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4231_);
lean_dec_ref(v_config_3798_);
v_symbols_4232_ = lean_ctor_get(v_dateformat_4231_, 1);
lean_inc_ref(v_symbols_4232_);
lean_dec_ref(v_dateformat_4231_);
v___x_4233_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWeekdayTwoLetter(v_symbols_4232_, v_a_3800_);
return v___x_4233_;
}
}
}
}
case 15:
{
lean_object* v_presentation_4234_; lean_object* v___x_4235_; lean_object* v___x_4236_; lean_object* v___x_4237_; lean_object* v___x_4238_; 
lean_dec_ref(v_config_3798_);
v_presentation_4234_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4234_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4235_ = lean_unsigned_to_nat(1u);
v___x_4236_ = lean_unsigned_to_nat(5u);
v___x_4237_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4237_, 0, v_presentation_4234_);
v___x_4238_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4235_, v___x_4236_, v___x_4237_, v_a_3800_);
return v___x_4238_;
}
case 16:
{
uint8_t v_presentation_4239_; 
v_presentation_4239_ = lean_ctor_get_uint8(v_x_3799_, 0);
lean_dec_ref_known(v_x_3799_, 0);
switch(v_presentation_4239_)
{
case 1:
{
lean_object* v_dateformat_4240_; lean_object* v_symbols_4241_; lean_object* v___x_4242_; 
v_dateformat_4240_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4240_);
lean_dec_ref(v_config_3798_);
v_symbols_4241_ = lean_ctor_get(v_dateformat_4240_, 1);
lean_inc_ref(v_symbols_4241_);
lean_dec_ref(v_dateformat_4240_);
v___x_4242_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseMarkerLong(v_symbols_4241_, v_a_3800_);
return v___x_4242_;
}
case 2:
{
lean_object* v_dateformat_4243_; lean_object* v_symbols_4244_; lean_object* v___x_4245_; 
v_dateformat_4243_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4243_);
lean_dec_ref(v_config_3798_);
v_symbols_4244_ = lean_ctor_get(v_dateformat_4243_, 1);
lean_inc_ref(v_symbols_4244_);
lean_dec_ref(v_dateformat_4243_);
v___x_4245_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseMarkerNarrow(v_symbols_4244_, v_a_3800_);
return v___x_4245_;
}
default: 
{
lean_object* v_dateformat_4246_; lean_object* v_symbols_4247_; lean_object* v___x_4248_; 
v_dateformat_4246_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4246_);
lean_dec_ref(v_config_3798_);
v_symbols_4247_ = lean_ctor_get(v_dateformat_4246_, 1);
lean_inc_ref(v_symbols_4247_);
lean_dec_ref(v_dateformat_4246_);
v___x_4248_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseMarkerShort(v_symbols_4247_, v_a_3800_);
return v___x_4248_;
}
}
}
case 17:
{
uint8_t v_presentation_4249_; 
v_presentation_4249_ = lean_ctor_get_uint8(v_x_3799_, 0);
lean_dec_ref_known(v_x_3799_, 0);
switch(v_presentation_4249_)
{
case 1:
{
lean_object* v_dateformat_4250_; lean_object* v_symbols_4251_; lean_object* v_dayPeriodLong_4252_; lean_object* v___x_4253_; 
v_dateformat_4250_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4250_);
lean_dec_ref(v_config_3798_);
v_symbols_4251_ = lean_ctor_get(v_dateformat_4250_, 1);
lean_inc_ref(v_symbols_4251_);
lean_dec_ref(v_dateformat_4250_);
v_dayPeriodLong_4252_ = lean_ctor_get(v_symbols_4251_, 20);
lean_inc_ref(v_dayPeriodLong_4252_);
lean_dec_ref(v_symbols_4251_);
v___x_4253_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseDayPeriodFrom(v_dayPeriodLong_4252_, v_a_3800_);
return v___x_4253_;
}
case 2:
{
lean_object* v_dateformat_4254_; lean_object* v_symbols_4255_; lean_object* v_dayPeriodNarrow_4256_; lean_object* v___x_4257_; 
v_dateformat_4254_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4254_);
lean_dec_ref(v_config_3798_);
v_symbols_4255_ = lean_ctor_get(v_dateformat_4254_, 1);
lean_inc_ref(v_symbols_4255_);
lean_dec_ref(v_dateformat_4254_);
v_dayPeriodNarrow_4256_ = lean_ctor_get(v_symbols_4255_, 21);
lean_inc_ref(v_dayPeriodNarrow_4256_);
lean_dec_ref(v_symbols_4255_);
v___x_4257_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseDayPeriodFrom(v_dayPeriodNarrow_4256_, v_a_3800_);
return v___x_4257_;
}
default: 
{
lean_object* v_dateformat_4258_; lean_object* v_symbols_4259_; lean_object* v_dayPeriodShort_4260_; lean_object* v___x_4261_; 
v_dateformat_4258_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4258_);
lean_dec_ref(v_config_3798_);
v_symbols_4259_ = lean_ctor_get(v_dateformat_4258_, 1);
lean_inc_ref(v_symbols_4259_);
lean_dec_ref(v_dateformat_4258_);
v_dayPeriodShort_4260_ = lean_ctor_get(v_symbols_4259_, 19);
lean_inc_ref(v_dayPeriodShort_4260_);
lean_dec_ref(v_symbols_4259_);
v___x_4261_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseDayPeriodFrom(v_dayPeriodShort_4260_, v_a_3800_);
return v___x_4261_;
}
}
}
case 18:
{
uint8_t v_presentation_4262_; 
v_presentation_4262_ = lean_ctor_get_uint8(v_x_3799_, 0);
lean_dec_ref_known(v_x_3799_, 0);
switch(v_presentation_4262_)
{
case 1:
{
lean_object* v_dateformat_4263_; lean_object* v_symbols_4264_; lean_object* v_extendedDayPeriodLong_4265_; lean_object* v___x_4266_; 
v_dateformat_4263_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4263_);
lean_dec_ref(v_config_3798_);
v_symbols_4264_ = lean_ctor_get(v_dateformat_4263_, 1);
lean_inc_ref(v_symbols_4264_);
lean_dec_ref(v_dateformat_4263_);
v_extendedDayPeriodLong_4265_ = lean_ctor_get(v_symbols_4264_, 23);
lean_inc_ref(v_extendedDayPeriodLong_4265_);
lean_dec_ref(v_symbols_4264_);
v___x_4266_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseExtendedDayPeriodFrom(v_extendedDayPeriodLong_4265_, v_a_3800_);
lean_dec_ref(v_extendedDayPeriodLong_4265_);
return v___x_4266_;
}
case 2:
{
lean_object* v_dateformat_4267_; lean_object* v_symbols_4268_; lean_object* v_extendedDayPeriodNarrow_4269_; lean_object* v___x_4270_; 
v_dateformat_4267_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4267_);
lean_dec_ref(v_config_3798_);
v_symbols_4268_ = lean_ctor_get(v_dateformat_4267_, 1);
lean_inc_ref(v_symbols_4268_);
lean_dec_ref(v_dateformat_4267_);
v_extendedDayPeriodNarrow_4269_ = lean_ctor_get(v_symbols_4268_, 24);
lean_inc_ref(v_extendedDayPeriodNarrow_4269_);
lean_dec_ref(v_symbols_4268_);
v___x_4270_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseExtendedDayPeriodFrom(v_extendedDayPeriodNarrow_4269_, v_a_3800_);
lean_dec_ref(v_extendedDayPeriodNarrow_4269_);
return v___x_4270_;
}
default: 
{
lean_object* v_dateformat_4271_; lean_object* v_symbols_4272_; lean_object* v_extendedDayPeriodShort_4273_; lean_object* v___x_4274_; 
v_dateformat_4271_ = lean_ctor_get(v_config_3798_, 0);
lean_inc_ref(v_dateformat_4271_);
lean_dec_ref(v_config_3798_);
v_symbols_4272_ = lean_ctor_get(v_dateformat_4271_, 1);
lean_inc_ref(v_symbols_4272_);
lean_dec_ref(v_dateformat_4271_);
v_extendedDayPeriodShort_4273_ = lean_ctor_get(v_symbols_4272_, 22);
lean_inc_ref(v_extendedDayPeriodShort_4273_);
lean_dec_ref(v_symbols_4272_);
v___x_4274_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseExtendedDayPeriodFrom(v_extendedDayPeriodShort_4273_, v_a_3800_);
lean_dec_ref(v_extendedDayPeriodShort_4273_);
return v___x_4274_;
}
}
}
case 19:
{
lean_object* v_presentation_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; lean_object* v___x_4278_; lean_object* v___x_4279_; 
lean_dec_ref(v_config_3798_);
v_presentation_4275_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4275_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4276_ = lean_unsigned_to_nat(1u);
v___x_4277_ = lean_unsigned_to_nat(12u);
v___x_4278_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4278_, 0, v_presentation_4275_);
v___x_4279_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4276_, v___x_4277_, v___x_4278_, v_a_3800_);
return v___x_4279_;
}
case 20:
{
lean_object* v_presentation_4280_; lean_object* v___x_4281_; lean_object* v___x_4282_; lean_object* v___x_4283_; lean_object* v___x_4284_; 
lean_dec_ref(v_config_3798_);
v_presentation_4280_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4280_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4281_ = lean_unsigned_to_nat(0u);
v___x_4282_ = lean_unsigned_to_nat(11u);
v___x_4283_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4283_, 0, v_presentation_4280_);
v___x_4284_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4281_, v___x_4282_, v___x_4283_, v_a_3800_);
return v___x_4284_;
}
case 21:
{
lean_object* v_presentation_4285_; lean_object* v___x_4286_; lean_object* v___x_4287_; lean_object* v___x_4288_; lean_object* v___x_4289_; 
lean_dec_ref(v_config_3798_);
v_presentation_4285_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4285_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4286_ = lean_unsigned_to_nat(1u);
v___x_4287_ = lean_unsigned_to_nat(24u);
v___x_4288_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4288_, 0, v_presentation_4285_);
v___x_4289_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4286_, v___x_4287_, v___x_4288_, v_a_3800_);
return v___x_4289_;
}
case 22:
{
lean_object* v_presentation_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; lean_object* v___x_4293_; lean_object* v___x_4294_; 
lean_dec_ref(v_config_3798_);
v_presentation_4290_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4290_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4291_ = lean_unsigned_to_nat(0u);
v___x_4292_ = lean_unsigned_to_nat(23u);
v___x_4293_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4293_, 0, v_presentation_4290_);
v___x_4294_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4291_, v___x_4292_, v___x_4293_, v_a_3800_);
return v___x_4294_;
}
case 23:
{
lean_object* v_presentation_4295_; lean_object* v___x_4296_; lean_object* v___x_4297_; lean_object* v___x_4298_; lean_object* v___x_4299_; 
lean_dec_ref(v_config_3798_);
v_presentation_4295_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4295_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4296_ = lean_unsigned_to_nat(0u);
v___x_4297_ = lean_unsigned_to_nat(59u);
v___x_4298_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4298_, 0, v_presentation_4295_);
v___x_4299_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4296_, v___x_4297_, v___x_4298_, v_a_3800_);
return v___x_4299_;
}
case 24:
{
uint8_t v_allowLeapSeconds_4300_; 
v_allowLeapSeconds_4300_ = lean_ctor_get_uint8(v_config_3798_, sizeof(void*)*1);
lean_dec_ref(v_config_3798_);
if (v_allowLeapSeconds_4300_ == 0)
{
lean_object* v_presentation_4301_; lean_object* v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v___x_4305_; 
v_presentation_4301_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4301_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4302_ = lean_unsigned_to_nat(0u);
v___x_4303_ = lean_unsigned_to_nat(59u);
v___x_4304_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4304_, 0, v_presentation_4301_);
v___x_4305_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4302_, v___x_4303_, v___x_4304_, v_a_3800_);
if (lean_obj_tag(v___x_4305_) == 0)
{
lean_object* v_pos_4306_; lean_object* v_res_4307_; lean_object* v___x_4309_; uint8_t v_isShared_4310_; uint8_t v_isSharedCheck_4314_; 
v_pos_4306_ = lean_ctor_get(v___x_4305_, 0);
v_res_4307_ = lean_ctor_get(v___x_4305_, 1);
v_isSharedCheck_4314_ = !lean_is_exclusive(v___x_4305_);
if (v_isSharedCheck_4314_ == 0)
{
v___x_4309_ = v___x_4305_;
v_isShared_4310_ = v_isSharedCheck_4314_;
goto v_resetjp_4308_;
}
else
{
lean_inc(v_res_4307_);
lean_inc(v_pos_4306_);
lean_dec(v___x_4305_);
v___x_4309_ = lean_box(0);
v_isShared_4310_ = v_isSharedCheck_4314_;
goto v_resetjp_4308_;
}
v_resetjp_4308_:
{
lean_object* v___x_4312_; 
if (v_isShared_4310_ == 0)
{
v___x_4312_ = v___x_4309_;
goto v_reusejp_4311_;
}
else
{
lean_object* v_reuseFailAlloc_4313_; 
v_reuseFailAlloc_4313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4313_, 0, v_pos_4306_);
lean_ctor_set(v_reuseFailAlloc_4313_, 1, v_res_4307_);
v___x_4312_ = v_reuseFailAlloc_4313_;
goto v_reusejp_4311_;
}
v_reusejp_4311_:
{
return v___x_4312_;
}
}
}
else
{
return v___x_4305_;
}
}
else
{
lean_object* v_presentation_4315_; lean_object* v___x_4316_; lean_object* v___x_4317_; lean_object* v___x_4318_; lean_object* v___x_4319_; 
v_presentation_4315_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4315_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4316_ = lean_unsigned_to_nat(0u);
v___x_4317_ = lean_unsigned_to_nat(60u);
v___x_4318_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4318_, 0, v_presentation_4315_);
v___x_4319_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4316_, v___x_4317_, v___x_4318_, v_a_3800_);
return v___x_4319_;
}
}
case 25:
{
lean_object* v_presentation_4320_; 
lean_dec_ref(v_config_3798_);
v_presentation_4320_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4320_);
lean_dec_ref_known(v_x_3799_, 1);
if (lean_obj_tag(v_presentation_4320_) == 0)
{
lean_object* v___x_4321_; lean_object* v___x_4322_; lean_object* v___x_4323_; lean_object* v___x_4324_; 
v___x_4321_ = lean_unsigned_to_nat(0u);
v___x_4322_ = lean_unsigned_to_nat(999999999u);
v___x_4323_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseWith___closed__7));
v___x_4324_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4321_, v___x_4322_, v___x_4323_, v_a_3800_);
return v___x_4324_;
}
else
{
lean_object* v_digits_4325_; lean_object* v___x_4326_; lean_object* v___x_4327_; lean_object* v___x_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; 
v_digits_4325_ = lean_ctor_get(v_presentation_4320_, 0);
lean_inc(v_digits_4325_);
lean_dec_ref_known(v_presentation_4320_, 1);
v___x_4326_ = lean_unsigned_to_nat(0u);
v___x_4327_ = lean_unsigned_to_nat(999999999u);
v___x_4328_ = lean_unsigned_to_nat(9u);
v___x_4329_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFractionNum___boxed), 3, 2);
lean_closure_set(v___x_4329_, 0, v_digits_4325_);
lean_closure_set(v___x_4329_, 1, v___x_4328_);
v___x_4330_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4326_, v___x_4327_, v___x_4329_, v_a_3800_);
return v___x_4330_;
}
}
case 26:
{
lean_object* v_presentation_4331_; lean_object* v___x_4332_; 
lean_dec_ref(v_config_3798_);
v_presentation_4331_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4331_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4332_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum(v_presentation_4331_, v_a_3800_);
lean_dec(v_presentation_4331_);
if (lean_obj_tag(v___x_4332_) == 0)
{
lean_object* v_pos_4333_; lean_object* v_res_4334_; lean_object* v___x_4336_; uint8_t v_isShared_4337_; uint8_t v_isSharedCheck_4342_; 
v_pos_4333_ = lean_ctor_get(v___x_4332_, 0);
v_res_4334_ = lean_ctor_get(v___x_4332_, 1);
v_isSharedCheck_4342_ = !lean_is_exclusive(v___x_4332_);
if (v_isSharedCheck_4342_ == 0)
{
v___x_4336_ = v___x_4332_;
v_isShared_4337_ = v_isSharedCheck_4342_;
goto v_resetjp_4335_;
}
else
{
lean_inc(v_res_4334_);
lean_inc(v_pos_4333_);
lean_dec(v___x_4332_);
v___x_4336_ = lean_box(0);
v_isShared_4337_ = v_isSharedCheck_4342_;
goto v_resetjp_4335_;
}
v_resetjp_4335_:
{
lean_object* v___x_4338_; lean_object* v___x_4340_; 
v___x_4338_ = lean_nat_to_int(v_res_4334_);
if (v_isShared_4337_ == 0)
{
lean_ctor_set(v___x_4336_, 1, v___x_4338_);
v___x_4340_ = v___x_4336_;
goto v_reusejp_4339_;
}
else
{
lean_object* v_reuseFailAlloc_4341_; 
v_reuseFailAlloc_4341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4341_, 0, v_pos_4333_);
lean_ctor_set(v_reuseFailAlloc_4341_, 1, v___x_4338_);
v___x_4340_ = v_reuseFailAlloc_4341_;
goto v_reusejp_4339_;
}
v_reusejp_4339_:
{
return v___x_4340_;
}
}
}
else
{
lean_object* v_pos_4343_; lean_object* v_err_4344_; lean_object* v___x_4346_; uint8_t v_isShared_4347_; uint8_t v_isSharedCheck_4351_; 
v_pos_4343_ = lean_ctor_get(v___x_4332_, 0);
v_err_4344_ = lean_ctor_get(v___x_4332_, 1);
v_isSharedCheck_4351_ = !lean_is_exclusive(v___x_4332_);
if (v_isSharedCheck_4351_ == 0)
{
v___x_4346_ = v___x_4332_;
v_isShared_4347_ = v_isSharedCheck_4351_;
goto v_resetjp_4345_;
}
else
{
lean_inc(v_err_4344_);
lean_inc(v_pos_4343_);
lean_dec(v___x_4332_);
v___x_4346_ = lean_box(0);
v_isShared_4347_ = v_isSharedCheck_4351_;
goto v_resetjp_4345_;
}
v_resetjp_4345_:
{
lean_object* v___x_4349_; 
if (v_isShared_4347_ == 0)
{
v___x_4349_ = v___x_4346_;
goto v_reusejp_4348_;
}
else
{
lean_object* v_reuseFailAlloc_4350_; 
v_reuseFailAlloc_4350_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4350_, 0, v_pos_4343_);
lean_ctor_set(v_reuseFailAlloc_4350_, 1, v_err_4344_);
v___x_4349_ = v_reuseFailAlloc_4350_;
goto v_reusejp_4348_;
}
v_reusejp_4348_:
{
return v___x_4349_;
}
}
}
}
case 27:
{
lean_object* v_presentation_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; 
lean_dec_ref(v_config_3798_);
v_presentation_4352_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4352_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4353_ = lean_unsigned_to_nat(0u);
v___x_4354_ = lean_unsigned_to_nat(999999999u);
v___x_4355_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum___boxed), 2, 1);
lean_closure_set(v___x_4355_, 0, v_presentation_4352_);
v___x_4356_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseNatToBounded(v___x_4353_, v___x_4354_, v___x_4355_, v_a_3800_);
return v___x_4356_;
}
case 28:
{
lean_object* v_presentation_4357_; lean_object* v___x_4358_; 
lean_dec_ref(v_config_3798_);
v_presentation_4357_ = lean_ctor_get(v_x_3799_, 0);
lean_inc(v_presentation_4357_);
lean_dec_ref_known(v_x_3799_, 1);
v___x_4358_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseFlexibleNum(v_presentation_4357_, v_a_3800_);
lean_dec(v_presentation_4357_);
if (lean_obj_tag(v___x_4358_) == 0)
{
lean_object* v_pos_4359_; lean_object* v_res_4360_; lean_object* v___x_4362_; uint8_t v_isShared_4363_; uint8_t v_isSharedCheck_4368_; 
v_pos_4359_ = lean_ctor_get(v___x_4358_, 0);
v_res_4360_ = lean_ctor_get(v___x_4358_, 1);
v_isSharedCheck_4368_ = !lean_is_exclusive(v___x_4358_);
if (v_isSharedCheck_4368_ == 0)
{
v___x_4362_ = v___x_4358_;
v_isShared_4363_ = v_isSharedCheck_4368_;
goto v_resetjp_4361_;
}
else
{
lean_inc(v_res_4360_);
lean_inc(v_pos_4359_);
lean_dec(v___x_4358_);
v___x_4362_ = lean_box(0);
v_isShared_4363_ = v_isSharedCheck_4368_;
goto v_resetjp_4361_;
}
v_resetjp_4361_:
{
lean_object* v___x_4364_; lean_object* v___x_4366_; 
v___x_4364_ = lean_nat_to_int(v_res_4360_);
if (v_isShared_4363_ == 0)
{
lean_ctor_set(v___x_4362_, 1, v___x_4364_);
v___x_4366_ = v___x_4362_;
goto v_reusejp_4365_;
}
else
{
lean_object* v_reuseFailAlloc_4367_; 
v_reuseFailAlloc_4367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4367_, 0, v_pos_4359_);
lean_ctor_set(v_reuseFailAlloc_4367_, 1, v___x_4364_);
v___x_4366_ = v_reuseFailAlloc_4367_;
goto v_reusejp_4365_;
}
v_reusejp_4365_:
{
return v___x_4366_;
}
}
}
else
{
lean_object* v_pos_4369_; lean_object* v_err_4370_; lean_object* v___x_4372_; uint8_t v_isShared_4373_; uint8_t v_isSharedCheck_4377_; 
v_pos_4369_ = lean_ctor_get(v___x_4358_, 0);
v_err_4370_ = lean_ctor_get(v___x_4358_, 1);
v_isSharedCheck_4377_ = !lean_is_exclusive(v___x_4358_);
if (v_isSharedCheck_4377_ == 0)
{
v___x_4372_ = v___x_4358_;
v_isShared_4373_ = v_isSharedCheck_4377_;
goto v_resetjp_4371_;
}
else
{
lean_inc(v_err_4370_);
lean_inc(v_pos_4369_);
lean_dec(v___x_4358_);
v___x_4372_ = lean_box(0);
v_isShared_4373_ = v_isSharedCheck_4377_;
goto v_resetjp_4371_;
}
v_resetjp_4371_:
{
lean_object* v___x_4375_; 
if (v_isShared_4373_ == 0)
{
v___x_4375_ = v___x_4372_;
goto v_reusejp_4374_;
}
else
{
lean_object* v_reuseFailAlloc_4376_; 
v_reuseFailAlloc_4376_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4376_, 0, v_pos_4369_);
lean_ctor_set(v_reuseFailAlloc_4376_, 1, v_err_4370_);
v___x_4375_ = v_reuseFailAlloc_4376_;
goto v_reusejp_4374_;
}
v_reusejp_4374_:
{
return v___x_4375_;
}
}
}
}
case 29:
{
uint8_t v_presentation_4378_; 
lean_dec_ref(v_config_3798_);
v_presentation_4378_ = lean_ctor_get_uint8(v_x_3799_, 0);
lean_dec_ref_known(v_x_3799_, 0);
if (v_presentation_4378_ == 0)
{
lean_object* v___x_4379_; lean_object* v___x_4380_; 
v___x_4379_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__2));
v___x_4380_ = l_Std_Internal_Parsec_String_pstring(v___x_4379_, v_a_3800_);
if (lean_obj_tag(v___x_4380_) == 0)
{
lean_object* v_pos_4381_; lean_object* v___x_4383_; uint8_t v_isShared_4384_; uint8_t v_isSharedCheck_4388_; 
v_pos_4381_ = lean_ctor_get(v___x_4380_, 0);
v_isSharedCheck_4388_ = !lean_is_exclusive(v___x_4380_);
if (v_isSharedCheck_4388_ == 0)
{
lean_object* v_unused_4389_; 
v_unused_4389_ = lean_ctor_get(v___x_4380_, 1);
lean_dec(v_unused_4389_);
v___x_4383_ = v___x_4380_;
v_isShared_4384_ = v_isSharedCheck_4388_;
goto v_resetjp_4382_;
}
else
{
lean_inc(v_pos_4381_);
lean_dec(v___x_4380_);
v___x_4383_ = lean_box(0);
v_isShared_4384_ = v_isSharedCheck_4388_;
goto v_resetjp_4382_;
}
v_resetjp_4382_:
{
lean_object* v___x_4386_; 
if (v_isShared_4384_ == 0)
{
lean_ctor_set(v___x_4383_, 1, v___x_4379_);
v___x_4386_ = v___x_4383_;
goto v_reusejp_4385_;
}
else
{
lean_object* v_reuseFailAlloc_4387_; 
v_reuseFailAlloc_4387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4387_, 0, v_pos_4381_);
lean_ctor_set(v_reuseFailAlloc_4387_, 1, v___x_4379_);
v___x_4386_ = v_reuseFailAlloc_4387_;
goto v_reusejp_4385_;
}
v_reusejp_4385_:
{
return v___x_4386_;
}
}
}
else
{
return v___x_4380_;
}
}
else
{
lean_object* v___x_4390_; 
v___x_4390_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseIdentifier(v_a_3800_);
return v___x_4390_;
}
}
case 32:
{
uint8_t v_presentation_4391_; 
lean_dec_ref(v_config_3798_);
v_presentation_4391_ = lean_ctor_get_uint8(v_x_3799_, 0);
lean_dec_ref_known(v_x_3799_, 0);
if (v_presentation_4391_ == 0)
{
lean_object* v___x_4392_; lean_object* v___x_4393_; 
v___x_4392_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_4393_ = l_Std_Internal_Parsec_String_pstring(v___x_4392_, v_a_3800_);
if (lean_obj_tag(v___x_4393_) == 0)
{
lean_object* v_pos_4394_; uint8_t v___x_4395_; uint8_t v___x_4396_; uint8_t v___x_4397_; lean_object* v___x_4398_; 
v_pos_4394_ = lean_ctor_get(v___x_4393_, 0);
lean_inc(v_pos_4394_);
lean_dec_ref_known(v___x_4393_, 2);
v___x_4395_ = 2;
v___x_4396_ = 1;
v___x_4397_ = 1;
v___x_4398_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4395_, v___x_4396_, v___x_4397_, v_pos_4394_);
return v___x_4398_;
}
else
{
lean_object* v_pos_4399_; lean_object* v_err_4400_; lean_object* v___x_4402_; uint8_t v_isShared_4403_; uint8_t v_isSharedCheck_4407_; 
v_pos_4399_ = lean_ctor_get(v___x_4393_, 0);
v_err_4400_ = lean_ctor_get(v___x_4393_, 1);
v_isSharedCheck_4407_ = !lean_is_exclusive(v___x_4393_);
if (v_isSharedCheck_4407_ == 0)
{
v___x_4402_ = v___x_4393_;
v_isShared_4403_ = v_isSharedCheck_4407_;
goto v_resetjp_4401_;
}
else
{
lean_inc(v_err_4400_);
lean_inc(v_pos_4399_);
lean_dec(v___x_4393_);
v___x_4402_ = lean_box(0);
v_isShared_4403_ = v_isSharedCheck_4407_;
goto v_resetjp_4401_;
}
v_resetjp_4401_:
{
lean_object* v___x_4405_; 
if (v_isShared_4403_ == 0)
{
v___x_4405_ = v___x_4402_;
goto v_reusejp_4404_;
}
else
{
lean_object* v_reuseFailAlloc_4406_; 
v_reuseFailAlloc_4406_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4406_, 0, v_pos_4399_);
lean_ctor_set(v_reuseFailAlloc_4406_, 1, v_err_4400_);
v___x_4405_ = v_reuseFailAlloc_4406_;
goto v_reusejp_4404_;
}
v_reusejp_4404_:
{
return v___x_4405_;
}
}
}
}
else
{
lean_object* v___x_4408_; lean_object* v___x_4409_; 
v___x_4408_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_4409_ = l_Std_Internal_Parsec_String_pstring(v___x_4408_, v_a_3800_);
if (lean_obj_tag(v___x_4409_) == 0)
{
lean_object* v_pos_4410_; uint8_t v___x_4411_; uint8_t v___x_4412_; uint8_t v___x_4413_; lean_object* v___x_4414_; 
v_pos_4410_ = lean_ctor_get(v___x_4409_, 0);
lean_inc(v_pos_4410_);
lean_dec_ref_known(v___x_4409_, 2);
v___x_4411_ = 0;
v___x_4412_ = 2;
v___x_4413_ = 1;
v___x_4414_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4411_, v___x_4412_, v___x_4413_, v_pos_4410_);
return v___x_4414_;
}
else
{
lean_object* v_pos_4415_; lean_object* v_err_4416_; lean_object* v___x_4418_; uint8_t v_isShared_4419_; uint8_t v_isSharedCheck_4423_; 
v_pos_4415_ = lean_ctor_get(v___x_4409_, 0);
v_err_4416_ = lean_ctor_get(v___x_4409_, 1);
v_isSharedCheck_4423_ = !lean_is_exclusive(v___x_4409_);
if (v_isSharedCheck_4423_ == 0)
{
v___x_4418_ = v___x_4409_;
v_isShared_4419_ = v_isSharedCheck_4423_;
goto v_resetjp_4417_;
}
else
{
lean_inc(v_err_4416_);
lean_inc(v_pos_4415_);
lean_dec(v___x_4409_);
v___x_4418_ = lean_box(0);
v_isShared_4419_ = v_isSharedCheck_4423_;
goto v_resetjp_4417_;
}
v_resetjp_4417_:
{
lean_object* v___x_4421_; 
if (v_isShared_4419_ == 0)
{
v___x_4421_ = v___x_4418_;
goto v_reusejp_4420_;
}
else
{
lean_object* v_reuseFailAlloc_4422_; 
v_reuseFailAlloc_4422_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4422_, 0, v_pos_4415_);
lean_ctor_set(v_reuseFailAlloc_4422_, 1, v_err_4416_);
v___x_4421_ = v_reuseFailAlloc_4422_;
goto v_reusejp_4420_;
}
v_reusejp_4420_:
{
return v___x_4421_;
}
}
}
}
}
case 33:
{
uint8_t v_presentation_4424_; 
lean_dec_ref(v_config_3798_);
v_presentation_4424_ = lean_ctor_get_uint8(v_x_3799_, 0);
lean_dec_ref_known(v_x_3799_, 0);
switch(v_presentation_4424_)
{
case 0:
{
uint8_t v___x_4425_; uint8_t v___x_4426_; uint8_t v___x_4427_; lean_object* v___x_4428_; 
v___x_4425_ = 2;
v___x_4426_ = 1;
v___x_4427_ = 0;
lean_inc_ref(v_a_3800_);
v___x_4428_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4425_, v___x_4426_, v___x_4427_, v_a_3800_);
v___y_3802_ = v___x_4428_;
goto v___jp_3801_;
}
case 1:
{
uint8_t v___x_4429_; uint8_t v___x_4430_; uint8_t v___x_4431_; lean_object* v___x_4432_; 
v___x_4429_ = 0;
v___x_4430_ = 1;
v___x_4431_ = 0;
lean_inc_ref(v_a_3800_);
v___x_4432_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4429_, v___x_4430_, v___x_4431_, v_a_3800_);
v___y_3802_ = v___x_4432_;
goto v___jp_3801_;
}
case 2:
{
uint8_t v___x_4433_; uint8_t v___x_4434_; uint8_t v___x_4435_; lean_object* v___x_4436_; 
v___x_4433_ = 0;
v___x_4434_ = 1;
v___x_4435_ = 1;
lean_inc_ref(v_a_3800_);
v___x_4436_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4433_, v___x_4434_, v___x_4435_, v_a_3800_);
v___y_3802_ = v___x_4436_;
goto v___jp_3801_;
}
case 3:
{
uint8_t v___x_4437_; uint8_t v___x_4438_; uint8_t v___x_4439_; lean_object* v___x_4440_; 
v___x_4437_ = 0;
v___x_4438_ = 2;
v___x_4439_ = 0;
lean_inc_ref(v_a_3800_);
v___x_4440_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4437_, v___x_4438_, v___x_4439_, v_a_3800_);
v___y_3802_ = v___x_4440_;
goto v___jp_3801_;
}
default: 
{
uint8_t v___x_4441_; uint8_t v___x_4442_; uint8_t v___x_4443_; lean_object* v___x_4444_; 
v___x_4441_ = 0;
v___x_4442_ = 2;
v___x_4443_ = 1;
lean_inc_ref(v_a_3800_);
v___x_4444_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4441_, v___x_4442_, v___x_4443_, v_a_3800_);
v___y_3802_ = v___x_4444_;
goto v___jp_3801_;
}
}
}
case 34:
{
uint8_t v_presentation_4445_; 
lean_dec_ref(v_config_3798_);
v_presentation_4445_ = lean_ctor_get_uint8(v_x_3799_, 0);
lean_dec_ref_known(v_x_3799_, 0);
switch(v_presentation_4445_)
{
case 0:
{
uint8_t v___x_4446_; uint8_t v___x_4447_; uint8_t v___x_4448_; lean_object* v___x_4449_; 
v___x_4446_ = 2;
v___x_4447_ = 1;
v___x_4448_ = 0;
v___x_4449_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4446_, v___x_4447_, v___x_4448_, v_a_3800_);
return v___x_4449_;
}
case 1:
{
uint8_t v___x_4450_; uint8_t v___x_4451_; uint8_t v___x_4452_; lean_object* v___x_4453_; 
v___x_4450_ = 0;
v___x_4451_ = 1;
v___x_4452_ = 0;
v___x_4453_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4450_, v___x_4451_, v___x_4452_, v_a_3800_);
return v___x_4453_;
}
case 2:
{
uint8_t v___x_4454_; uint8_t v___x_4455_; uint8_t v___x_4456_; lean_object* v___x_4457_; 
v___x_4454_ = 0;
v___x_4455_ = 2;
v___x_4456_ = 1;
v___x_4457_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4454_, v___x_4455_, v___x_4456_, v_a_3800_);
return v___x_4457_;
}
case 3:
{
uint8_t v___x_4458_; uint8_t v___x_4459_; uint8_t v___x_4460_; lean_object* v___x_4461_; 
v___x_4458_ = 0;
v___x_4459_ = 2;
v___x_4460_ = 0;
v___x_4461_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4458_, v___x_4459_, v___x_4460_, v_a_3800_);
return v___x_4461_;
}
default: 
{
uint8_t v___x_4462_; uint8_t v___x_4463_; lean_object* v___x_4464_; 
v___x_4462_ = 0;
v___x_4463_ = 1;
v___x_4464_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4462_, v___x_4462_, v___x_4463_, v_a_3800_);
return v___x_4464_;
}
}
}
case 35:
{
uint8_t v_presentation_4465_; 
lean_dec_ref(v_config_3798_);
v_presentation_4465_ = lean_ctor_get_uint8(v_x_3799_, 0);
lean_dec_ref_known(v_x_3799_, 0);
switch(v_presentation_4465_)
{
case 0:
{
uint8_t v___x_4466_; uint8_t v___x_4467_; uint8_t v___x_4468_; lean_object* v___x_4469_; 
v___x_4466_ = 0;
v___x_4467_ = 1;
v___x_4468_ = 0;
v___x_4469_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4466_, v___x_4467_, v___x_4468_, v_a_3800_);
return v___x_4469_;
}
case 1:
{
lean_object* v___x_4470_; lean_object* v___x_4471_; 
v___x_4470_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__3));
v___x_4471_ = l_Std_Internal_Parsec_String_pstring(v___x_4470_, v_a_3800_);
if (lean_obj_tag(v___x_4471_) == 0)
{
lean_object* v_pos_4472_; uint8_t v___x_4473_; uint8_t v___x_4474_; uint8_t v___x_4475_; lean_object* v___x_4476_; 
v_pos_4472_ = lean_ctor_get(v___x_4471_, 0);
lean_inc_n(v_pos_4472_, 2);
lean_dec_ref_known(v___x_4471_, 2);
v___x_4473_ = 0;
v___x_4474_ = 1;
v___x_4475_ = 1;
v___x_4476_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4473_, v___x_4474_, v___x_4475_, v_pos_4472_);
if (lean_obj_tag(v___x_4476_) == 0)
{
lean_dec(v_pos_4472_);
return v___x_4476_;
}
else
{
lean_object* v_pos_4477_; lean_object* v_snd_4478_; lean_object* v_snd_4479_; uint8_t v_decide_4480_; 
v_pos_4477_ = lean_ctor_get(v___x_4476_, 0);
lean_inc(v_pos_4477_);
v_snd_4478_ = lean_ctor_get(v_pos_4472_, 1);
lean_inc(v_snd_4478_);
lean_dec(v_pos_4472_);
v_snd_4479_ = lean_ctor_get(v_pos_4477_, 1);
v_decide_4480_ = lean_nat_dec_eq(v_snd_4478_, v_snd_4479_);
lean_dec(v_snd_4478_);
if (v_decide_4480_ == 0)
{
lean_dec(v_pos_4477_);
return v___x_4476_;
}
else
{
lean_object* v___x_4482_; uint8_t v_isShared_4483_; uint8_t v_isSharedCheck_4488_; 
v_isSharedCheck_4488_ = !lean_is_exclusive(v___x_4476_);
if (v_isSharedCheck_4488_ == 0)
{
lean_object* v_unused_4489_; lean_object* v_unused_4490_; 
v_unused_4489_ = lean_ctor_get(v___x_4476_, 1);
lean_dec(v_unused_4489_);
v_unused_4490_ = lean_ctor_get(v___x_4476_, 0);
lean_dec(v_unused_4490_);
v___x_4482_ = v___x_4476_;
v_isShared_4483_ = v_isSharedCheck_4488_;
goto v_resetjp_4481_;
}
else
{
lean_dec(v___x_4476_);
v___x_4482_ = lean_box(0);
v_isShared_4483_ = v_isSharedCheck_4488_;
goto v_resetjp_4481_;
}
v_resetjp_4481_:
{
lean_object* v___x_4484_; lean_object* v___x_4486_; 
v___x_4484_ = l_Std_Time_TimeZone_Offset_zero;
if (v_isShared_4483_ == 0)
{
lean_ctor_set_tag(v___x_4482_, 0);
lean_ctor_set(v___x_4482_, 1, v___x_4484_);
v___x_4486_ = v___x_4482_;
goto v_reusejp_4485_;
}
else
{
lean_object* v_reuseFailAlloc_4487_; 
v_reuseFailAlloc_4487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4487_, 0, v_pos_4477_);
lean_ctor_set(v_reuseFailAlloc_4487_, 1, v___x_4484_);
v___x_4486_ = v_reuseFailAlloc_4487_;
goto v_reusejp_4485_;
}
v_reusejp_4485_:
{
return v___x_4486_;
}
}
}
}
}
else
{
lean_object* v_pos_4491_; lean_object* v_err_4492_; lean_object* v___x_4494_; uint8_t v_isShared_4495_; uint8_t v_isSharedCheck_4499_; 
v_pos_4491_ = lean_ctor_get(v___x_4471_, 0);
v_err_4492_ = lean_ctor_get(v___x_4471_, 1);
v_isSharedCheck_4499_ = !lean_is_exclusive(v___x_4471_);
if (v_isSharedCheck_4499_ == 0)
{
v___x_4494_ = v___x_4471_;
v_isShared_4495_ = v_isSharedCheck_4499_;
goto v_resetjp_4493_;
}
else
{
lean_inc(v_err_4492_);
lean_inc(v_pos_4491_);
lean_dec(v___x_4471_);
v___x_4494_ = lean_box(0);
v_isShared_4495_ = v_isSharedCheck_4499_;
goto v_resetjp_4493_;
}
v_resetjp_4493_:
{
lean_object* v___x_4497_; 
if (v_isShared_4495_ == 0)
{
v___x_4497_ = v___x_4494_;
goto v_reusejp_4496_;
}
else
{
lean_object* v_reuseFailAlloc_4498_; 
v_reuseFailAlloc_4498_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4498_, 0, v_pos_4491_);
lean_ctor_set(v_reuseFailAlloc_4498_, 1, v_err_4492_);
v___x_4497_ = v_reuseFailAlloc_4498_;
goto v_reusejp_4496_;
}
v_reusejp_4496_:
{
return v___x_4497_;
}
}
}
}
default: 
{
lean_object* v___x_4500_; lean_object* v___x_4501_; 
v___x_4500_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__4));
lean_inc_ref(v_a_3800_);
v___x_4501_ = l_Std_Internal_Parsec_String_pstring(v___x_4500_, v_a_3800_);
if (lean_obj_tag(v___x_4501_) == 0)
{
lean_object* v_pos_4502_; lean_object* v___x_4504_; uint8_t v_isShared_4505_; uint8_t v_isSharedCheck_4510_; 
lean_dec_ref(v_a_3800_);
v_pos_4502_ = lean_ctor_get(v___x_4501_, 0);
v_isSharedCheck_4510_ = !lean_is_exclusive(v___x_4501_);
if (v_isSharedCheck_4510_ == 0)
{
lean_object* v_unused_4511_; 
v_unused_4511_ = lean_ctor_get(v___x_4501_, 1);
lean_dec(v_unused_4511_);
v___x_4504_ = v___x_4501_;
v_isShared_4505_ = v_isSharedCheck_4510_;
goto v_resetjp_4503_;
}
else
{
lean_inc(v_pos_4502_);
lean_dec(v___x_4501_);
v___x_4504_ = lean_box(0);
v_isShared_4505_ = v_isSharedCheck_4510_;
goto v_resetjp_4503_;
}
v_resetjp_4503_:
{
lean_object* v___x_4506_; lean_object* v___x_4508_; 
v___x_4506_ = l_Std_Time_TimeZone_Offset_zero;
if (v_isShared_4505_ == 0)
{
lean_ctor_set(v___x_4504_, 1, v___x_4506_);
v___x_4508_ = v___x_4504_;
goto v_reusejp_4507_;
}
else
{
lean_object* v_reuseFailAlloc_4509_; 
v_reuseFailAlloc_4509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4509_, 0, v_pos_4502_);
lean_ctor_set(v_reuseFailAlloc_4509_, 1, v___x_4506_);
v___x_4508_ = v_reuseFailAlloc_4509_;
goto v_reusejp_4507_;
}
v_reusejp_4507_:
{
return v___x_4508_;
}
}
}
else
{
lean_object* v_pos_4512_; lean_object* v_err_4513_; lean_object* v___x_4515_; uint8_t v_isShared_4516_; uint8_t v_isSharedCheck_4526_; 
v_pos_4512_ = lean_ctor_get(v___x_4501_, 0);
v_err_4513_ = lean_ctor_get(v___x_4501_, 1);
v_isSharedCheck_4526_ = !lean_is_exclusive(v___x_4501_);
if (v_isSharedCheck_4526_ == 0)
{
v___x_4515_ = v___x_4501_;
v_isShared_4516_ = v_isSharedCheck_4526_;
goto v_resetjp_4514_;
}
else
{
lean_inc(v_err_4513_);
lean_inc(v_pos_4512_);
lean_dec(v___x_4501_);
v___x_4515_ = lean_box(0);
v_isShared_4516_ = v_isSharedCheck_4526_;
goto v_resetjp_4514_;
}
v_resetjp_4514_:
{
lean_object* v_snd_4517_; lean_object* v_snd_4518_; uint8_t v_decide_4519_; 
v_snd_4517_ = lean_ctor_get(v_a_3800_, 1);
lean_inc(v_snd_4517_);
lean_dec_ref(v_a_3800_);
v_snd_4518_ = lean_ctor_get(v_pos_4512_, 1);
v_decide_4519_ = lean_nat_dec_eq(v_snd_4517_, v_snd_4518_);
lean_dec(v_snd_4517_);
if (v_decide_4519_ == 0)
{
lean_object* v___x_4521_; 
if (v_isShared_4516_ == 0)
{
v___x_4521_ = v___x_4515_;
goto v_reusejp_4520_;
}
else
{
lean_object* v_reuseFailAlloc_4522_; 
v_reuseFailAlloc_4522_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4522_, 0, v_pos_4512_);
lean_ctor_set(v_reuseFailAlloc_4522_, 1, v_err_4513_);
v___x_4521_ = v_reuseFailAlloc_4522_;
goto v_reusejp_4520_;
}
v_reusejp_4520_:
{
return v___x_4521_;
}
}
else
{
uint8_t v___x_4523_; uint8_t v___x_4524_; lean_object* v___x_4525_; 
lean_del_object(v___x_4515_);
lean_dec(v_err_4513_);
v___x_4523_ = 0;
v___x_4524_ = 2;
v___x_4525_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset(v___x_4523_, v___x_4524_, v_decide_4519_, v_pos_4512_);
return v___x_4525_;
}
}
}
}
}
}
default: 
{
lean_object* v___x_4527_; 
lean_dec_ref(v_x_3799_);
lean_dec_ref(v_config_3798_);
v___x_4527_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseIdentifier(v_a_3800_);
return v___x_4527_;
}
}
v___jp_3801_:
{
if (lean_obj_tag(v___y_3802_) == 0)
{
lean_dec_ref(v_a_3800_);
return v___y_3802_;
}
else
{
lean_object* v_pos_3803_; lean_object* v_snd_3804_; lean_object* v_snd_3805_; uint8_t v_decide_3806_; 
v_pos_3803_ = lean_ctor_get(v___y_3802_, 0);
v_snd_3804_ = lean_ctor_get(v_a_3800_, 1);
lean_inc(v_snd_3804_);
lean_dec_ref(v_a_3800_);
v_snd_3805_ = lean_ctor_get(v_pos_3803_, 1);
v_decide_3806_ = lean_nat_dec_eq(v_snd_3804_, v_snd_3805_);
lean_dec(v_snd_3804_);
if (v_decide_3806_ == 0)
{
return v___y_3802_;
}
else
{
lean_object* v___x_3807_; lean_object* v___x_3808_; 
lean_inc(v_pos_3803_);
lean_dec_ref_known(v___y_3802_, 2);
v___x_3807_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__4));
v___x_3808_ = l_Std_Internal_Parsec_String_pstring(v___x_3807_, v_pos_3803_);
if (lean_obj_tag(v___x_3808_) == 0)
{
lean_object* v_pos_3809_; lean_object* v___x_3811_; uint8_t v_isShared_3812_; uint8_t v_isSharedCheck_3817_; 
v_pos_3809_ = lean_ctor_get(v___x_3808_, 0);
v_isSharedCheck_3817_ = !lean_is_exclusive(v___x_3808_);
if (v_isSharedCheck_3817_ == 0)
{
lean_object* v_unused_3818_; 
v_unused_3818_ = lean_ctor_get(v___x_3808_, 1);
lean_dec(v_unused_3818_);
v___x_3811_ = v___x_3808_;
v_isShared_3812_ = v_isSharedCheck_3817_;
goto v_resetjp_3810_;
}
else
{
lean_inc(v_pos_3809_);
lean_dec(v___x_3808_);
v___x_3811_ = lean_box(0);
v_isShared_3812_ = v_isSharedCheck_3817_;
goto v_resetjp_3810_;
}
v_resetjp_3810_:
{
lean_object* v___x_3813_; lean_object* v___x_3815_; 
v___x_3813_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
if (v_isShared_3812_ == 0)
{
lean_ctor_set(v___x_3811_, 1, v___x_3813_);
v___x_3815_ = v___x_3811_;
goto v_reusejp_3814_;
}
else
{
lean_object* v_reuseFailAlloc_3816_; 
v_reuseFailAlloc_3816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3816_, 0, v_pos_3809_);
lean_ctor_set(v_reuseFailAlloc_3816_, 1, v___x_3813_);
v___x_3815_ = v_reuseFailAlloc_3816_;
goto v_reusejp_3814_;
}
v_reusejp_3814_:
{
return v___x_3815_;
}
}
}
else
{
lean_object* v_pos_3819_; lean_object* v_err_3820_; lean_object* v___x_3822_; uint8_t v_isShared_3823_; uint8_t v_isSharedCheck_3827_; 
v_pos_3819_ = lean_ctor_get(v___x_3808_, 0);
v_err_3820_ = lean_ctor_get(v___x_3808_, 1);
v_isSharedCheck_3827_ = !lean_is_exclusive(v___x_3808_);
if (v_isSharedCheck_3827_ == 0)
{
v___x_3822_ = v___x_3808_;
v_isShared_3823_ = v_isSharedCheck_3827_;
goto v_resetjp_3821_;
}
else
{
lean_inc(v_err_3820_);
lean_inc(v_pos_3819_);
lean_dec(v___x_3808_);
v___x_3822_ = lean_box(0);
v_isShared_3823_ = v_isSharedCheck_3827_;
goto v_resetjp_3821_;
}
v_resetjp_3821_:
{
lean_object* v___x_3825_; 
if (v_isShared_3823_ == 0)
{
v___x_3825_ = v___x_3822_;
goto v_reusejp_3824_;
}
else
{
lean_object* v_reuseFailAlloc_3826_; 
v_reuseFailAlloc_3826_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3826_, 0, v_pos_3819_);
lean_ctor_set(v_reuseFailAlloc_3826_, 1, v_err_3820_);
v___x_3825_ = v_reuseFailAlloc_3826_;
goto v_reusejp_3824_;
}
v_reusejp_3824_:
{
return v___x_3825_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatPartWithDate(lean_object* v_dateformat_4528_, lean_object* v_date_4529_, lean_object* v_part_4530_){
_start:
{
if (lean_obj_tag(v_part_4530_) == 0)
{
lean_object* v_val_4531_; 
lean_dec_ref(v_date_4529_);
v_val_4531_ = lean_ctor_get(v_part_4530_, 0);
lean_inc_ref(v_val_4531_);
lean_dec_ref_known(v_part_4530_, 1);
return v_val_4531_;
}
else
{
lean_object* v_modifier_4532_; lean_object* v___x_4533_; lean_object* v___x_4534_; 
v_modifier_4532_ = lean_ctor_get(v_part_4530_, 0);
lean_inc_ref(v_modifier_4532_);
lean_dec_ref_known(v_part_4530_, 1);
v___x_4533_ = l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier(v_modifier_4532_, v_dateformat_4528_, v_date_4529_);
v___x_4534_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWith(v_dateformat_4528_, v_modifier_4532_, v___x_4533_);
return v___x_4534_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_formatPartWithDate___boxed(lean_object* v_dateformat_4535_, lean_object* v_date_4536_, lean_object* v_part_4537_){
_start:
{
lean_object* v_res_4538_; 
v_res_4538_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatPartWithDate(v_dateformat_4535_, v_date_4536_, v_part_4537_);
lean_dec_ref(v_dateformat_4535_);
return v_res_4538_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_FormatType_match__1_splitter___redArg(lean_object* v_x_4539_, lean_object* v_h__1_4540_, lean_object* v_h__2_4541_, lean_object* v_h__3_4542_){
_start:
{
if (lean_obj_tag(v_x_4539_) == 0)
{
lean_object* v___x_4543_; lean_object* v___x_4544_; 
lean_dec(v_h__2_4541_);
lean_dec(v_h__1_4540_);
v___x_4543_ = lean_box(0);
v___x_4544_ = lean_apply_1(v_h__3_4542_, v___x_4543_);
return v___x_4544_;
}
else
{
lean_object* v_head_4545_; 
lean_dec(v_h__3_4542_);
v_head_4545_ = lean_ctor_get(v_x_4539_, 0);
lean_inc(v_head_4545_);
if (lean_obj_tag(v_head_4545_) == 0)
{
lean_object* v_tail_4546_; lean_object* v_val_4547_; lean_object* v___x_4548_; 
lean_dec(v_h__1_4540_);
v_tail_4546_ = lean_ctor_get(v_x_4539_, 1);
lean_inc(v_tail_4546_);
lean_dec_ref_known(v_x_4539_, 2);
v_val_4547_ = lean_ctor_get(v_head_4545_, 0);
lean_inc_ref(v_val_4547_);
lean_dec_ref_known(v_head_4545_, 1);
v___x_4548_ = lean_apply_2(v_h__2_4541_, v_val_4547_, v_tail_4546_);
return v___x_4548_;
}
else
{
lean_object* v_tail_4549_; lean_object* v_modifier_4550_; lean_object* v___x_4551_; 
lean_dec(v_h__2_4541_);
v_tail_4549_ = lean_ctor_get(v_x_4539_, 1);
lean_inc(v_tail_4549_);
lean_dec_ref_known(v_x_4539_, 2);
v_modifier_4550_ = lean_ctor_get(v_head_4545_, 0);
lean_inc_ref(v_modifier_4550_);
lean_dec_ref_known(v_head_4545_, 1);
v___x_4551_ = lean_apply_2(v_h__1_4540_, v_modifier_4550_, v_tail_4549_);
return v___x_4551_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_FormatType_match__1_splitter(lean_object* v_motive_4552_, lean_object* v_x_4553_, lean_object* v_h__1_4554_, lean_object* v_h__2_4555_, lean_object* v_h__3_4556_){
_start:
{
if (lean_obj_tag(v_x_4553_) == 0)
{
lean_object* v___x_4557_; lean_object* v___x_4558_; 
lean_dec(v_h__2_4555_);
lean_dec(v_h__1_4554_);
v___x_4557_ = lean_box(0);
v___x_4558_ = lean_apply_1(v_h__3_4556_, v___x_4557_);
return v___x_4558_;
}
else
{
lean_object* v_head_4559_; 
lean_dec(v_h__3_4556_);
v_head_4559_ = lean_ctor_get(v_x_4553_, 0);
lean_inc(v_head_4559_);
if (lean_obj_tag(v_head_4559_) == 0)
{
lean_object* v_tail_4560_; lean_object* v_val_4561_; lean_object* v___x_4562_; 
lean_dec(v_h__1_4554_);
v_tail_4560_ = lean_ctor_get(v_x_4553_, 1);
lean_inc(v_tail_4560_);
lean_dec_ref_known(v_x_4553_, 2);
v_val_4561_ = lean_ctor_get(v_head_4559_, 0);
lean_inc_ref(v_val_4561_);
lean_dec_ref_known(v_head_4559_, 1);
v___x_4562_ = lean_apply_2(v_h__2_4555_, v_val_4561_, v_tail_4560_);
return v___x_4562_;
}
else
{
lean_object* v_tail_4563_; lean_object* v_modifier_4564_; lean_object* v___x_4565_; 
lean_dec(v_h__2_4555_);
v_tail_4563_ = lean_ctor_get(v_x_4553_, 1);
lean_inc(v_tail_4563_);
lean_dec_ref_known(v_x_4553_, 2);
v_modifier_4564_ = lean_ctor_get(v_head_4559_, 0);
lean_inc_ref(v_modifier_4564_);
lean_dec_ref_known(v_head_4559_, 1);
v___x_4565_ = lean_apply_2(v_h__1_4554_, v_modifier_4564_, v_tail_4563_);
return v___x_4565_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_insert(lean_object* v_date_4566_, lean_object* v_modifier_4567_, lean_object* v_data_4568_){
_start:
{
switch(lean_obj_tag(v_modifier_4567_))
{
case 0:
{
lean_object* v_y_4569_; lean_object* v_u_4570_; lean_object* v_Y_4571_; lean_object* v_D_4572_; lean_object* v_M_4573_; lean_object* v_L_4574_; lean_object* v_d_4575_; lean_object* v_Q_4576_; lean_object* v_q_4577_; lean_object* v_w_4578_; lean_object* v_W_4579_; lean_object* v_E_4580_; lean_object* v_e_4581_; lean_object* v_c_4582_; lean_object* v_F_4583_; lean_object* v_a_4584_; lean_object* v_b_4585_; lean_object* v_B_4586_; lean_object* v_h_4587_; lean_object* v_K_4588_; lean_object* v_k_4589_; lean_object* v_H_4590_; lean_object* v_m_4591_; lean_object* v_s_4592_; lean_object* v_S_4593_; lean_object* v_A_4594_; lean_object* v_n_4595_; lean_object* v_N_4596_; lean_object* v_V_4597_; lean_object* v_z_4598_; lean_object* v_zabbrev_4599_; lean_object* v_v_4600_; lean_object* v_O_4601_; lean_object* v_X_4602_; lean_object* v_x_4603_; lean_object* v_Z_4604_; lean_object* v___x_4606_; uint8_t v_isShared_4607_; uint8_t v_isSharedCheck_4612_; 
lean_dec_ref_known(v_modifier_4567_, 0);
v_y_4569_ = lean_ctor_get(v_date_4566_, 1);
v_u_4570_ = lean_ctor_get(v_date_4566_, 2);
v_Y_4571_ = lean_ctor_get(v_date_4566_, 3);
v_D_4572_ = lean_ctor_get(v_date_4566_, 4);
v_M_4573_ = lean_ctor_get(v_date_4566_, 5);
v_L_4574_ = lean_ctor_get(v_date_4566_, 6);
v_d_4575_ = lean_ctor_get(v_date_4566_, 7);
v_Q_4576_ = lean_ctor_get(v_date_4566_, 8);
v_q_4577_ = lean_ctor_get(v_date_4566_, 9);
v_w_4578_ = lean_ctor_get(v_date_4566_, 10);
v_W_4579_ = lean_ctor_get(v_date_4566_, 11);
v_E_4580_ = lean_ctor_get(v_date_4566_, 12);
v_e_4581_ = lean_ctor_get(v_date_4566_, 13);
v_c_4582_ = lean_ctor_get(v_date_4566_, 14);
v_F_4583_ = lean_ctor_get(v_date_4566_, 15);
v_a_4584_ = lean_ctor_get(v_date_4566_, 16);
v_b_4585_ = lean_ctor_get(v_date_4566_, 17);
v_B_4586_ = lean_ctor_get(v_date_4566_, 18);
v_h_4587_ = lean_ctor_get(v_date_4566_, 19);
v_K_4588_ = lean_ctor_get(v_date_4566_, 20);
v_k_4589_ = lean_ctor_get(v_date_4566_, 21);
v_H_4590_ = lean_ctor_get(v_date_4566_, 22);
v_m_4591_ = lean_ctor_get(v_date_4566_, 23);
v_s_4592_ = lean_ctor_get(v_date_4566_, 24);
v_S_4593_ = lean_ctor_get(v_date_4566_, 25);
v_A_4594_ = lean_ctor_get(v_date_4566_, 26);
v_n_4595_ = lean_ctor_get(v_date_4566_, 27);
v_N_4596_ = lean_ctor_get(v_date_4566_, 28);
v_V_4597_ = lean_ctor_get(v_date_4566_, 29);
v_z_4598_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_4599_ = lean_ctor_get(v_date_4566_, 31);
v_v_4600_ = lean_ctor_get(v_date_4566_, 32);
v_O_4601_ = lean_ctor_get(v_date_4566_, 33);
v_X_4602_ = lean_ctor_get(v_date_4566_, 34);
v_x_4603_ = lean_ctor_get(v_date_4566_, 35);
v_Z_4604_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_4612_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_4612_ == 0)
{
lean_object* v_unused_4613_; 
v_unused_4613_ = lean_ctor_get(v_date_4566_, 0);
lean_dec(v_unused_4613_);
v___x_4606_ = v_date_4566_;
v_isShared_4607_ = v_isSharedCheck_4612_;
goto v_resetjp_4605_;
}
else
{
lean_inc(v_Z_4604_);
lean_inc(v_x_4603_);
lean_inc(v_X_4602_);
lean_inc(v_O_4601_);
lean_inc(v_v_4600_);
lean_inc(v_zabbrev_4599_);
lean_inc(v_z_4598_);
lean_inc(v_V_4597_);
lean_inc(v_N_4596_);
lean_inc(v_n_4595_);
lean_inc(v_A_4594_);
lean_inc(v_S_4593_);
lean_inc(v_s_4592_);
lean_inc(v_m_4591_);
lean_inc(v_H_4590_);
lean_inc(v_k_4589_);
lean_inc(v_K_4588_);
lean_inc(v_h_4587_);
lean_inc(v_B_4586_);
lean_inc(v_b_4585_);
lean_inc(v_a_4584_);
lean_inc(v_F_4583_);
lean_inc(v_c_4582_);
lean_inc(v_e_4581_);
lean_inc(v_E_4580_);
lean_inc(v_W_4579_);
lean_inc(v_w_4578_);
lean_inc(v_q_4577_);
lean_inc(v_Q_4576_);
lean_inc(v_d_4575_);
lean_inc(v_L_4574_);
lean_inc(v_M_4573_);
lean_inc(v_D_4572_);
lean_inc(v_Y_4571_);
lean_inc(v_u_4570_);
lean_inc(v_y_4569_);
lean_dec(v_date_4566_);
v___x_4606_ = lean_box(0);
v_isShared_4607_ = v_isSharedCheck_4612_;
goto v_resetjp_4605_;
}
v_resetjp_4605_:
{
lean_object* v___x_4608_; lean_object* v___x_4610_; 
v___x_4608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4608_, 0, v_data_4568_);
if (v_isShared_4607_ == 0)
{
lean_ctor_set(v___x_4606_, 0, v___x_4608_);
v___x_4610_ = v___x_4606_;
goto v_reusejp_4609_;
}
else
{
lean_object* v_reuseFailAlloc_4611_; 
v_reuseFailAlloc_4611_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_4611_, 0, v___x_4608_);
lean_ctor_set(v_reuseFailAlloc_4611_, 1, v_y_4569_);
lean_ctor_set(v_reuseFailAlloc_4611_, 2, v_u_4570_);
lean_ctor_set(v_reuseFailAlloc_4611_, 3, v_Y_4571_);
lean_ctor_set(v_reuseFailAlloc_4611_, 4, v_D_4572_);
lean_ctor_set(v_reuseFailAlloc_4611_, 5, v_M_4573_);
lean_ctor_set(v_reuseFailAlloc_4611_, 6, v_L_4574_);
lean_ctor_set(v_reuseFailAlloc_4611_, 7, v_d_4575_);
lean_ctor_set(v_reuseFailAlloc_4611_, 8, v_Q_4576_);
lean_ctor_set(v_reuseFailAlloc_4611_, 9, v_q_4577_);
lean_ctor_set(v_reuseFailAlloc_4611_, 10, v_w_4578_);
lean_ctor_set(v_reuseFailAlloc_4611_, 11, v_W_4579_);
lean_ctor_set(v_reuseFailAlloc_4611_, 12, v_E_4580_);
lean_ctor_set(v_reuseFailAlloc_4611_, 13, v_e_4581_);
lean_ctor_set(v_reuseFailAlloc_4611_, 14, v_c_4582_);
lean_ctor_set(v_reuseFailAlloc_4611_, 15, v_F_4583_);
lean_ctor_set(v_reuseFailAlloc_4611_, 16, v_a_4584_);
lean_ctor_set(v_reuseFailAlloc_4611_, 17, v_b_4585_);
lean_ctor_set(v_reuseFailAlloc_4611_, 18, v_B_4586_);
lean_ctor_set(v_reuseFailAlloc_4611_, 19, v_h_4587_);
lean_ctor_set(v_reuseFailAlloc_4611_, 20, v_K_4588_);
lean_ctor_set(v_reuseFailAlloc_4611_, 21, v_k_4589_);
lean_ctor_set(v_reuseFailAlloc_4611_, 22, v_H_4590_);
lean_ctor_set(v_reuseFailAlloc_4611_, 23, v_m_4591_);
lean_ctor_set(v_reuseFailAlloc_4611_, 24, v_s_4592_);
lean_ctor_set(v_reuseFailAlloc_4611_, 25, v_S_4593_);
lean_ctor_set(v_reuseFailAlloc_4611_, 26, v_A_4594_);
lean_ctor_set(v_reuseFailAlloc_4611_, 27, v_n_4595_);
lean_ctor_set(v_reuseFailAlloc_4611_, 28, v_N_4596_);
lean_ctor_set(v_reuseFailAlloc_4611_, 29, v_V_4597_);
lean_ctor_set(v_reuseFailAlloc_4611_, 30, v_z_4598_);
lean_ctor_set(v_reuseFailAlloc_4611_, 31, v_zabbrev_4599_);
lean_ctor_set(v_reuseFailAlloc_4611_, 32, v_v_4600_);
lean_ctor_set(v_reuseFailAlloc_4611_, 33, v_O_4601_);
lean_ctor_set(v_reuseFailAlloc_4611_, 34, v_X_4602_);
lean_ctor_set(v_reuseFailAlloc_4611_, 35, v_x_4603_);
lean_ctor_set(v_reuseFailAlloc_4611_, 36, v_Z_4604_);
v___x_4610_ = v_reuseFailAlloc_4611_;
goto v_reusejp_4609_;
}
v_reusejp_4609_:
{
return v___x_4610_;
}
}
}
case 1:
{
lean_object* v___x_4615_; uint8_t v_isShared_4616_; uint8_t v_isSharedCheck_4664_; 
v_isSharedCheck_4664_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_4664_ == 0)
{
lean_object* v_unused_4665_; 
v_unused_4665_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_4665_);
v___x_4615_ = v_modifier_4567_;
v_isShared_4616_ = v_isSharedCheck_4664_;
goto v_resetjp_4614_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_4615_ = lean_box(0);
v_isShared_4616_ = v_isSharedCheck_4664_;
goto v_resetjp_4614_;
}
v_resetjp_4614_:
{
lean_object* v_G_4617_; lean_object* v_y_4618_; lean_object* v_Y_4619_; lean_object* v_D_4620_; lean_object* v_M_4621_; lean_object* v_L_4622_; lean_object* v_d_4623_; lean_object* v_Q_4624_; lean_object* v_q_4625_; lean_object* v_w_4626_; lean_object* v_W_4627_; lean_object* v_E_4628_; lean_object* v_e_4629_; lean_object* v_c_4630_; lean_object* v_F_4631_; lean_object* v_a_4632_; lean_object* v_b_4633_; lean_object* v_B_4634_; lean_object* v_h_4635_; lean_object* v_K_4636_; lean_object* v_k_4637_; lean_object* v_H_4638_; lean_object* v_m_4639_; lean_object* v_s_4640_; lean_object* v_S_4641_; lean_object* v_A_4642_; lean_object* v_n_4643_; lean_object* v_N_4644_; lean_object* v_V_4645_; lean_object* v_z_4646_; lean_object* v_zabbrev_4647_; lean_object* v_v_4648_; lean_object* v_O_4649_; lean_object* v_X_4650_; lean_object* v_x_4651_; lean_object* v_Z_4652_; lean_object* v___x_4654_; uint8_t v_isShared_4655_; uint8_t v_isSharedCheck_4662_; 
v_G_4617_ = lean_ctor_get(v_date_4566_, 0);
v_y_4618_ = lean_ctor_get(v_date_4566_, 1);
v_Y_4619_ = lean_ctor_get(v_date_4566_, 3);
v_D_4620_ = lean_ctor_get(v_date_4566_, 4);
v_M_4621_ = lean_ctor_get(v_date_4566_, 5);
v_L_4622_ = lean_ctor_get(v_date_4566_, 6);
v_d_4623_ = lean_ctor_get(v_date_4566_, 7);
v_Q_4624_ = lean_ctor_get(v_date_4566_, 8);
v_q_4625_ = lean_ctor_get(v_date_4566_, 9);
v_w_4626_ = lean_ctor_get(v_date_4566_, 10);
v_W_4627_ = lean_ctor_get(v_date_4566_, 11);
v_E_4628_ = lean_ctor_get(v_date_4566_, 12);
v_e_4629_ = lean_ctor_get(v_date_4566_, 13);
v_c_4630_ = lean_ctor_get(v_date_4566_, 14);
v_F_4631_ = lean_ctor_get(v_date_4566_, 15);
v_a_4632_ = lean_ctor_get(v_date_4566_, 16);
v_b_4633_ = lean_ctor_get(v_date_4566_, 17);
v_B_4634_ = lean_ctor_get(v_date_4566_, 18);
v_h_4635_ = lean_ctor_get(v_date_4566_, 19);
v_K_4636_ = lean_ctor_get(v_date_4566_, 20);
v_k_4637_ = lean_ctor_get(v_date_4566_, 21);
v_H_4638_ = lean_ctor_get(v_date_4566_, 22);
v_m_4639_ = lean_ctor_get(v_date_4566_, 23);
v_s_4640_ = lean_ctor_get(v_date_4566_, 24);
v_S_4641_ = lean_ctor_get(v_date_4566_, 25);
v_A_4642_ = lean_ctor_get(v_date_4566_, 26);
v_n_4643_ = lean_ctor_get(v_date_4566_, 27);
v_N_4644_ = lean_ctor_get(v_date_4566_, 28);
v_V_4645_ = lean_ctor_get(v_date_4566_, 29);
v_z_4646_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_4647_ = lean_ctor_get(v_date_4566_, 31);
v_v_4648_ = lean_ctor_get(v_date_4566_, 32);
v_O_4649_ = lean_ctor_get(v_date_4566_, 33);
v_X_4650_ = lean_ctor_get(v_date_4566_, 34);
v_x_4651_ = lean_ctor_get(v_date_4566_, 35);
v_Z_4652_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_4662_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_4662_ == 0)
{
lean_object* v_unused_4663_; 
v_unused_4663_ = lean_ctor_get(v_date_4566_, 2);
lean_dec(v_unused_4663_);
v___x_4654_ = v_date_4566_;
v_isShared_4655_ = v_isSharedCheck_4662_;
goto v_resetjp_4653_;
}
else
{
lean_inc(v_Z_4652_);
lean_inc(v_x_4651_);
lean_inc(v_X_4650_);
lean_inc(v_O_4649_);
lean_inc(v_v_4648_);
lean_inc(v_zabbrev_4647_);
lean_inc(v_z_4646_);
lean_inc(v_V_4645_);
lean_inc(v_N_4644_);
lean_inc(v_n_4643_);
lean_inc(v_A_4642_);
lean_inc(v_S_4641_);
lean_inc(v_s_4640_);
lean_inc(v_m_4639_);
lean_inc(v_H_4638_);
lean_inc(v_k_4637_);
lean_inc(v_K_4636_);
lean_inc(v_h_4635_);
lean_inc(v_B_4634_);
lean_inc(v_b_4633_);
lean_inc(v_a_4632_);
lean_inc(v_F_4631_);
lean_inc(v_c_4630_);
lean_inc(v_e_4629_);
lean_inc(v_E_4628_);
lean_inc(v_W_4627_);
lean_inc(v_w_4626_);
lean_inc(v_q_4625_);
lean_inc(v_Q_4624_);
lean_inc(v_d_4623_);
lean_inc(v_L_4622_);
lean_inc(v_M_4621_);
lean_inc(v_D_4620_);
lean_inc(v_Y_4619_);
lean_inc(v_y_4618_);
lean_inc(v_G_4617_);
lean_dec(v_date_4566_);
v___x_4654_ = lean_box(0);
v_isShared_4655_ = v_isSharedCheck_4662_;
goto v_resetjp_4653_;
}
v_resetjp_4653_:
{
lean_object* v___x_4657_; 
if (v_isShared_4616_ == 0)
{
lean_ctor_set(v___x_4615_, 0, v_data_4568_);
v___x_4657_ = v___x_4615_;
goto v_reusejp_4656_;
}
else
{
lean_object* v_reuseFailAlloc_4661_; 
v_reuseFailAlloc_4661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4661_, 0, v_data_4568_);
v___x_4657_ = v_reuseFailAlloc_4661_;
goto v_reusejp_4656_;
}
v_reusejp_4656_:
{
lean_object* v___x_4659_; 
if (v_isShared_4655_ == 0)
{
lean_ctor_set(v___x_4654_, 2, v___x_4657_);
v___x_4659_ = v___x_4654_;
goto v_reusejp_4658_;
}
else
{
lean_object* v_reuseFailAlloc_4660_; 
v_reuseFailAlloc_4660_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_4660_, 0, v_G_4617_);
lean_ctor_set(v_reuseFailAlloc_4660_, 1, v_y_4618_);
lean_ctor_set(v_reuseFailAlloc_4660_, 2, v___x_4657_);
lean_ctor_set(v_reuseFailAlloc_4660_, 3, v_Y_4619_);
lean_ctor_set(v_reuseFailAlloc_4660_, 4, v_D_4620_);
lean_ctor_set(v_reuseFailAlloc_4660_, 5, v_M_4621_);
lean_ctor_set(v_reuseFailAlloc_4660_, 6, v_L_4622_);
lean_ctor_set(v_reuseFailAlloc_4660_, 7, v_d_4623_);
lean_ctor_set(v_reuseFailAlloc_4660_, 8, v_Q_4624_);
lean_ctor_set(v_reuseFailAlloc_4660_, 9, v_q_4625_);
lean_ctor_set(v_reuseFailAlloc_4660_, 10, v_w_4626_);
lean_ctor_set(v_reuseFailAlloc_4660_, 11, v_W_4627_);
lean_ctor_set(v_reuseFailAlloc_4660_, 12, v_E_4628_);
lean_ctor_set(v_reuseFailAlloc_4660_, 13, v_e_4629_);
lean_ctor_set(v_reuseFailAlloc_4660_, 14, v_c_4630_);
lean_ctor_set(v_reuseFailAlloc_4660_, 15, v_F_4631_);
lean_ctor_set(v_reuseFailAlloc_4660_, 16, v_a_4632_);
lean_ctor_set(v_reuseFailAlloc_4660_, 17, v_b_4633_);
lean_ctor_set(v_reuseFailAlloc_4660_, 18, v_B_4634_);
lean_ctor_set(v_reuseFailAlloc_4660_, 19, v_h_4635_);
lean_ctor_set(v_reuseFailAlloc_4660_, 20, v_K_4636_);
lean_ctor_set(v_reuseFailAlloc_4660_, 21, v_k_4637_);
lean_ctor_set(v_reuseFailAlloc_4660_, 22, v_H_4638_);
lean_ctor_set(v_reuseFailAlloc_4660_, 23, v_m_4639_);
lean_ctor_set(v_reuseFailAlloc_4660_, 24, v_s_4640_);
lean_ctor_set(v_reuseFailAlloc_4660_, 25, v_S_4641_);
lean_ctor_set(v_reuseFailAlloc_4660_, 26, v_A_4642_);
lean_ctor_set(v_reuseFailAlloc_4660_, 27, v_n_4643_);
lean_ctor_set(v_reuseFailAlloc_4660_, 28, v_N_4644_);
lean_ctor_set(v_reuseFailAlloc_4660_, 29, v_V_4645_);
lean_ctor_set(v_reuseFailAlloc_4660_, 30, v_z_4646_);
lean_ctor_set(v_reuseFailAlloc_4660_, 31, v_zabbrev_4647_);
lean_ctor_set(v_reuseFailAlloc_4660_, 32, v_v_4648_);
lean_ctor_set(v_reuseFailAlloc_4660_, 33, v_O_4649_);
lean_ctor_set(v_reuseFailAlloc_4660_, 34, v_X_4650_);
lean_ctor_set(v_reuseFailAlloc_4660_, 35, v_x_4651_);
lean_ctor_set(v_reuseFailAlloc_4660_, 36, v_Z_4652_);
v___x_4659_ = v_reuseFailAlloc_4660_;
goto v_reusejp_4658_;
}
v_reusejp_4658_:
{
return v___x_4659_;
}
}
}
}
}
case 2:
{
lean_object* v___x_4667_; uint8_t v_isShared_4668_; uint8_t v_isSharedCheck_4716_; 
v_isSharedCheck_4716_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_4716_ == 0)
{
lean_object* v_unused_4717_; 
v_unused_4717_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_4717_);
v___x_4667_ = v_modifier_4567_;
v_isShared_4668_ = v_isSharedCheck_4716_;
goto v_resetjp_4666_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_4667_ = lean_box(0);
v_isShared_4668_ = v_isSharedCheck_4716_;
goto v_resetjp_4666_;
}
v_resetjp_4666_:
{
lean_object* v_G_4669_; lean_object* v_u_4670_; lean_object* v_Y_4671_; lean_object* v_D_4672_; lean_object* v_M_4673_; lean_object* v_L_4674_; lean_object* v_d_4675_; lean_object* v_Q_4676_; lean_object* v_q_4677_; lean_object* v_w_4678_; lean_object* v_W_4679_; lean_object* v_E_4680_; lean_object* v_e_4681_; lean_object* v_c_4682_; lean_object* v_F_4683_; lean_object* v_a_4684_; lean_object* v_b_4685_; lean_object* v_B_4686_; lean_object* v_h_4687_; lean_object* v_K_4688_; lean_object* v_k_4689_; lean_object* v_H_4690_; lean_object* v_m_4691_; lean_object* v_s_4692_; lean_object* v_S_4693_; lean_object* v_A_4694_; lean_object* v_n_4695_; lean_object* v_N_4696_; lean_object* v_V_4697_; lean_object* v_z_4698_; lean_object* v_zabbrev_4699_; lean_object* v_v_4700_; lean_object* v_O_4701_; lean_object* v_X_4702_; lean_object* v_x_4703_; lean_object* v_Z_4704_; lean_object* v___x_4706_; uint8_t v_isShared_4707_; uint8_t v_isSharedCheck_4714_; 
v_G_4669_ = lean_ctor_get(v_date_4566_, 0);
v_u_4670_ = lean_ctor_get(v_date_4566_, 2);
v_Y_4671_ = lean_ctor_get(v_date_4566_, 3);
v_D_4672_ = lean_ctor_get(v_date_4566_, 4);
v_M_4673_ = lean_ctor_get(v_date_4566_, 5);
v_L_4674_ = lean_ctor_get(v_date_4566_, 6);
v_d_4675_ = lean_ctor_get(v_date_4566_, 7);
v_Q_4676_ = lean_ctor_get(v_date_4566_, 8);
v_q_4677_ = lean_ctor_get(v_date_4566_, 9);
v_w_4678_ = lean_ctor_get(v_date_4566_, 10);
v_W_4679_ = lean_ctor_get(v_date_4566_, 11);
v_E_4680_ = lean_ctor_get(v_date_4566_, 12);
v_e_4681_ = lean_ctor_get(v_date_4566_, 13);
v_c_4682_ = lean_ctor_get(v_date_4566_, 14);
v_F_4683_ = lean_ctor_get(v_date_4566_, 15);
v_a_4684_ = lean_ctor_get(v_date_4566_, 16);
v_b_4685_ = lean_ctor_get(v_date_4566_, 17);
v_B_4686_ = lean_ctor_get(v_date_4566_, 18);
v_h_4687_ = lean_ctor_get(v_date_4566_, 19);
v_K_4688_ = lean_ctor_get(v_date_4566_, 20);
v_k_4689_ = lean_ctor_get(v_date_4566_, 21);
v_H_4690_ = lean_ctor_get(v_date_4566_, 22);
v_m_4691_ = lean_ctor_get(v_date_4566_, 23);
v_s_4692_ = lean_ctor_get(v_date_4566_, 24);
v_S_4693_ = lean_ctor_get(v_date_4566_, 25);
v_A_4694_ = lean_ctor_get(v_date_4566_, 26);
v_n_4695_ = lean_ctor_get(v_date_4566_, 27);
v_N_4696_ = lean_ctor_get(v_date_4566_, 28);
v_V_4697_ = lean_ctor_get(v_date_4566_, 29);
v_z_4698_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_4699_ = lean_ctor_get(v_date_4566_, 31);
v_v_4700_ = lean_ctor_get(v_date_4566_, 32);
v_O_4701_ = lean_ctor_get(v_date_4566_, 33);
v_X_4702_ = lean_ctor_get(v_date_4566_, 34);
v_x_4703_ = lean_ctor_get(v_date_4566_, 35);
v_Z_4704_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_4714_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_4714_ == 0)
{
lean_object* v_unused_4715_; 
v_unused_4715_ = lean_ctor_get(v_date_4566_, 1);
lean_dec(v_unused_4715_);
v___x_4706_ = v_date_4566_;
v_isShared_4707_ = v_isSharedCheck_4714_;
goto v_resetjp_4705_;
}
else
{
lean_inc(v_Z_4704_);
lean_inc(v_x_4703_);
lean_inc(v_X_4702_);
lean_inc(v_O_4701_);
lean_inc(v_v_4700_);
lean_inc(v_zabbrev_4699_);
lean_inc(v_z_4698_);
lean_inc(v_V_4697_);
lean_inc(v_N_4696_);
lean_inc(v_n_4695_);
lean_inc(v_A_4694_);
lean_inc(v_S_4693_);
lean_inc(v_s_4692_);
lean_inc(v_m_4691_);
lean_inc(v_H_4690_);
lean_inc(v_k_4689_);
lean_inc(v_K_4688_);
lean_inc(v_h_4687_);
lean_inc(v_B_4686_);
lean_inc(v_b_4685_);
lean_inc(v_a_4684_);
lean_inc(v_F_4683_);
lean_inc(v_c_4682_);
lean_inc(v_e_4681_);
lean_inc(v_E_4680_);
lean_inc(v_W_4679_);
lean_inc(v_w_4678_);
lean_inc(v_q_4677_);
lean_inc(v_Q_4676_);
lean_inc(v_d_4675_);
lean_inc(v_L_4674_);
lean_inc(v_M_4673_);
lean_inc(v_D_4672_);
lean_inc(v_Y_4671_);
lean_inc(v_u_4670_);
lean_inc(v_G_4669_);
lean_dec(v_date_4566_);
v___x_4706_ = lean_box(0);
v_isShared_4707_ = v_isSharedCheck_4714_;
goto v_resetjp_4705_;
}
v_resetjp_4705_:
{
lean_object* v___x_4709_; 
if (v_isShared_4668_ == 0)
{
lean_ctor_set_tag(v___x_4667_, 1);
lean_ctor_set(v___x_4667_, 0, v_data_4568_);
v___x_4709_ = v___x_4667_;
goto v_reusejp_4708_;
}
else
{
lean_object* v_reuseFailAlloc_4713_; 
v_reuseFailAlloc_4713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4713_, 0, v_data_4568_);
v___x_4709_ = v_reuseFailAlloc_4713_;
goto v_reusejp_4708_;
}
v_reusejp_4708_:
{
lean_object* v___x_4711_; 
if (v_isShared_4707_ == 0)
{
lean_ctor_set(v___x_4706_, 1, v___x_4709_);
v___x_4711_ = v___x_4706_;
goto v_reusejp_4710_;
}
else
{
lean_object* v_reuseFailAlloc_4712_; 
v_reuseFailAlloc_4712_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_4712_, 0, v_G_4669_);
lean_ctor_set(v_reuseFailAlloc_4712_, 1, v___x_4709_);
lean_ctor_set(v_reuseFailAlloc_4712_, 2, v_u_4670_);
lean_ctor_set(v_reuseFailAlloc_4712_, 3, v_Y_4671_);
lean_ctor_set(v_reuseFailAlloc_4712_, 4, v_D_4672_);
lean_ctor_set(v_reuseFailAlloc_4712_, 5, v_M_4673_);
lean_ctor_set(v_reuseFailAlloc_4712_, 6, v_L_4674_);
lean_ctor_set(v_reuseFailAlloc_4712_, 7, v_d_4675_);
lean_ctor_set(v_reuseFailAlloc_4712_, 8, v_Q_4676_);
lean_ctor_set(v_reuseFailAlloc_4712_, 9, v_q_4677_);
lean_ctor_set(v_reuseFailAlloc_4712_, 10, v_w_4678_);
lean_ctor_set(v_reuseFailAlloc_4712_, 11, v_W_4679_);
lean_ctor_set(v_reuseFailAlloc_4712_, 12, v_E_4680_);
lean_ctor_set(v_reuseFailAlloc_4712_, 13, v_e_4681_);
lean_ctor_set(v_reuseFailAlloc_4712_, 14, v_c_4682_);
lean_ctor_set(v_reuseFailAlloc_4712_, 15, v_F_4683_);
lean_ctor_set(v_reuseFailAlloc_4712_, 16, v_a_4684_);
lean_ctor_set(v_reuseFailAlloc_4712_, 17, v_b_4685_);
lean_ctor_set(v_reuseFailAlloc_4712_, 18, v_B_4686_);
lean_ctor_set(v_reuseFailAlloc_4712_, 19, v_h_4687_);
lean_ctor_set(v_reuseFailAlloc_4712_, 20, v_K_4688_);
lean_ctor_set(v_reuseFailAlloc_4712_, 21, v_k_4689_);
lean_ctor_set(v_reuseFailAlloc_4712_, 22, v_H_4690_);
lean_ctor_set(v_reuseFailAlloc_4712_, 23, v_m_4691_);
lean_ctor_set(v_reuseFailAlloc_4712_, 24, v_s_4692_);
lean_ctor_set(v_reuseFailAlloc_4712_, 25, v_S_4693_);
lean_ctor_set(v_reuseFailAlloc_4712_, 26, v_A_4694_);
lean_ctor_set(v_reuseFailAlloc_4712_, 27, v_n_4695_);
lean_ctor_set(v_reuseFailAlloc_4712_, 28, v_N_4696_);
lean_ctor_set(v_reuseFailAlloc_4712_, 29, v_V_4697_);
lean_ctor_set(v_reuseFailAlloc_4712_, 30, v_z_4698_);
lean_ctor_set(v_reuseFailAlloc_4712_, 31, v_zabbrev_4699_);
lean_ctor_set(v_reuseFailAlloc_4712_, 32, v_v_4700_);
lean_ctor_set(v_reuseFailAlloc_4712_, 33, v_O_4701_);
lean_ctor_set(v_reuseFailAlloc_4712_, 34, v_X_4702_);
lean_ctor_set(v_reuseFailAlloc_4712_, 35, v_x_4703_);
lean_ctor_set(v_reuseFailAlloc_4712_, 36, v_Z_4704_);
v___x_4711_ = v_reuseFailAlloc_4712_;
goto v_reusejp_4710_;
}
v_reusejp_4710_:
{
return v___x_4711_;
}
}
}
}
}
case 3:
{
lean_object* v___x_4719_; uint8_t v_isShared_4720_; uint8_t v_isSharedCheck_4768_; 
v_isSharedCheck_4768_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_4768_ == 0)
{
lean_object* v_unused_4769_; 
v_unused_4769_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_4769_);
v___x_4719_ = v_modifier_4567_;
v_isShared_4720_ = v_isSharedCheck_4768_;
goto v_resetjp_4718_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_4719_ = lean_box(0);
v_isShared_4720_ = v_isSharedCheck_4768_;
goto v_resetjp_4718_;
}
v_resetjp_4718_:
{
lean_object* v_G_4721_; lean_object* v_y_4722_; lean_object* v_u_4723_; lean_object* v_Y_4724_; lean_object* v_M_4725_; lean_object* v_L_4726_; lean_object* v_d_4727_; lean_object* v_Q_4728_; lean_object* v_q_4729_; lean_object* v_w_4730_; lean_object* v_W_4731_; lean_object* v_E_4732_; lean_object* v_e_4733_; lean_object* v_c_4734_; lean_object* v_F_4735_; lean_object* v_a_4736_; lean_object* v_b_4737_; lean_object* v_B_4738_; lean_object* v_h_4739_; lean_object* v_K_4740_; lean_object* v_k_4741_; lean_object* v_H_4742_; lean_object* v_m_4743_; lean_object* v_s_4744_; lean_object* v_S_4745_; lean_object* v_A_4746_; lean_object* v_n_4747_; lean_object* v_N_4748_; lean_object* v_V_4749_; lean_object* v_z_4750_; lean_object* v_zabbrev_4751_; lean_object* v_v_4752_; lean_object* v_O_4753_; lean_object* v_X_4754_; lean_object* v_x_4755_; lean_object* v_Z_4756_; lean_object* v___x_4758_; uint8_t v_isShared_4759_; uint8_t v_isSharedCheck_4766_; 
v_G_4721_ = lean_ctor_get(v_date_4566_, 0);
v_y_4722_ = lean_ctor_get(v_date_4566_, 1);
v_u_4723_ = lean_ctor_get(v_date_4566_, 2);
v_Y_4724_ = lean_ctor_get(v_date_4566_, 3);
v_M_4725_ = lean_ctor_get(v_date_4566_, 5);
v_L_4726_ = lean_ctor_get(v_date_4566_, 6);
v_d_4727_ = lean_ctor_get(v_date_4566_, 7);
v_Q_4728_ = lean_ctor_get(v_date_4566_, 8);
v_q_4729_ = lean_ctor_get(v_date_4566_, 9);
v_w_4730_ = lean_ctor_get(v_date_4566_, 10);
v_W_4731_ = lean_ctor_get(v_date_4566_, 11);
v_E_4732_ = lean_ctor_get(v_date_4566_, 12);
v_e_4733_ = lean_ctor_get(v_date_4566_, 13);
v_c_4734_ = lean_ctor_get(v_date_4566_, 14);
v_F_4735_ = lean_ctor_get(v_date_4566_, 15);
v_a_4736_ = lean_ctor_get(v_date_4566_, 16);
v_b_4737_ = lean_ctor_get(v_date_4566_, 17);
v_B_4738_ = lean_ctor_get(v_date_4566_, 18);
v_h_4739_ = lean_ctor_get(v_date_4566_, 19);
v_K_4740_ = lean_ctor_get(v_date_4566_, 20);
v_k_4741_ = lean_ctor_get(v_date_4566_, 21);
v_H_4742_ = lean_ctor_get(v_date_4566_, 22);
v_m_4743_ = lean_ctor_get(v_date_4566_, 23);
v_s_4744_ = lean_ctor_get(v_date_4566_, 24);
v_S_4745_ = lean_ctor_get(v_date_4566_, 25);
v_A_4746_ = lean_ctor_get(v_date_4566_, 26);
v_n_4747_ = lean_ctor_get(v_date_4566_, 27);
v_N_4748_ = lean_ctor_get(v_date_4566_, 28);
v_V_4749_ = lean_ctor_get(v_date_4566_, 29);
v_z_4750_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_4751_ = lean_ctor_get(v_date_4566_, 31);
v_v_4752_ = lean_ctor_get(v_date_4566_, 32);
v_O_4753_ = lean_ctor_get(v_date_4566_, 33);
v_X_4754_ = lean_ctor_get(v_date_4566_, 34);
v_x_4755_ = lean_ctor_get(v_date_4566_, 35);
v_Z_4756_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_4766_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_4766_ == 0)
{
lean_object* v_unused_4767_; 
v_unused_4767_ = lean_ctor_get(v_date_4566_, 4);
lean_dec(v_unused_4767_);
v___x_4758_ = v_date_4566_;
v_isShared_4759_ = v_isSharedCheck_4766_;
goto v_resetjp_4757_;
}
else
{
lean_inc(v_Z_4756_);
lean_inc(v_x_4755_);
lean_inc(v_X_4754_);
lean_inc(v_O_4753_);
lean_inc(v_v_4752_);
lean_inc(v_zabbrev_4751_);
lean_inc(v_z_4750_);
lean_inc(v_V_4749_);
lean_inc(v_N_4748_);
lean_inc(v_n_4747_);
lean_inc(v_A_4746_);
lean_inc(v_S_4745_);
lean_inc(v_s_4744_);
lean_inc(v_m_4743_);
lean_inc(v_H_4742_);
lean_inc(v_k_4741_);
lean_inc(v_K_4740_);
lean_inc(v_h_4739_);
lean_inc(v_B_4738_);
lean_inc(v_b_4737_);
lean_inc(v_a_4736_);
lean_inc(v_F_4735_);
lean_inc(v_c_4734_);
lean_inc(v_e_4733_);
lean_inc(v_E_4732_);
lean_inc(v_W_4731_);
lean_inc(v_w_4730_);
lean_inc(v_q_4729_);
lean_inc(v_Q_4728_);
lean_inc(v_d_4727_);
lean_inc(v_L_4726_);
lean_inc(v_M_4725_);
lean_inc(v_Y_4724_);
lean_inc(v_u_4723_);
lean_inc(v_y_4722_);
lean_inc(v_G_4721_);
lean_dec(v_date_4566_);
v___x_4758_ = lean_box(0);
v_isShared_4759_ = v_isSharedCheck_4766_;
goto v_resetjp_4757_;
}
v_resetjp_4757_:
{
lean_object* v___x_4761_; 
if (v_isShared_4720_ == 0)
{
lean_ctor_set_tag(v___x_4719_, 1);
lean_ctor_set(v___x_4719_, 0, v_data_4568_);
v___x_4761_ = v___x_4719_;
goto v_reusejp_4760_;
}
else
{
lean_object* v_reuseFailAlloc_4765_; 
v_reuseFailAlloc_4765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4765_, 0, v_data_4568_);
v___x_4761_ = v_reuseFailAlloc_4765_;
goto v_reusejp_4760_;
}
v_reusejp_4760_:
{
lean_object* v___x_4763_; 
if (v_isShared_4759_ == 0)
{
lean_ctor_set(v___x_4758_, 4, v___x_4761_);
v___x_4763_ = v___x_4758_;
goto v_reusejp_4762_;
}
else
{
lean_object* v_reuseFailAlloc_4764_; 
v_reuseFailAlloc_4764_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_4764_, 0, v_G_4721_);
lean_ctor_set(v_reuseFailAlloc_4764_, 1, v_y_4722_);
lean_ctor_set(v_reuseFailAlloc_4764_, 2, v_u_4723_);
lean_ctor_set(v_reuseFailAlloc_4764_, 3, v_Y_4724_);
lean_ctor_set(v_reuseFailAlloc_4764_, 4, v___x_4761_);
lean_ctor_set(v_reuseFailAlloc_4764_, 5, v_M_4725_);
lean_ctor_set(v_reuseFailAlloc_4764_, 6, v_L_4726_);
lean_ctor_set(v_reuseFailAlloc_4764_, 7, v_d_4727_);
lean_ctor_set(v_reuseFailAlloc_4764_, 8, v_Q_4728_);
lean_ctor_set(v_reuseFailAlloc_4764_, 9, v_q_4729_);
lean_ctor_set(v_reuseFailAlloc_4764_, 10, v_w_4730_);
lean_ctor_set(v_reuseFailAlloc_4764_, 11, v_W_4731_);
lean_ctor_set(v_reuseFailAlloc_4764_, 12, v_E_4732_);
lean_ctor_set(v_reuseFailAlloc_4764_, 13, v_e_4733_);
lean_ctor_set(v_reuseFailAlloc_4764_, 14, v_c_4734_);
lean_ctor_set(v_reuseFailAlloc_4764_, 15, v_F_4735_);
lean_ctor_set(v_reuseFailAlloc_4764_, 16, v_a_4736_);
lean_ctor_set(v_reuseFailAlloc_4764_, 17, v_b_4737_);
lean_ctor_set(v_reuseFailAlloc_4764_, 18, v_B_4738_);
lean_ctor_set(v_reuseFailAlloc_4764_, 19, v_h_4739_);
lean_ctor_set(v_reuseFailAlloc_4764_, 20, v_K_4740_);
lean_ctor_set(v_reuseFailAlloc_4764_, 21, v_k_4741_);
lean_ctor_set(v_reuseFailAlloc_4764_, 22, v_H_4742_);
lean_ctor_set(v_reuseFailAlloc_4764_, 23, v_m_4743_);
lean_ctor_set(v_reuseFailAlloc_4764_, 24, v_s_4744_);
lean_ctor_set(v_reuseFailAlloc_4764_, 25, v_S_4745_);
lean_ctor_set(v_reuseFailAlloc_4764_, 26, v_A_4746_);
lean_ctor_set(v_reuseFailAlloc_4764_, 27, v_n_4747_);
lean_ctor_set(v_reuseFailAlloc_4764_, 28, v_N_4748_);
lean_ctor_set(v_reuseFailAlloc_4764_, 29, v_V_4749_);
lean_ctor_set(v_reuseFailAlloc_4764_, 30, v_z_4750_);
lean_ctor_set(v_reuseFailAlloc_4764_, 31, v_zabbrev_4751_);
lean_ctor_set(v_reuseFailAlloc_4764_, 32, v_v_4752_);
lean_ctor_set(v_reuseFailAlloc_4764_, 33, v_O_4753_);
lean_ctor_set(v_reuseFailAlloc_4764_, 34, v_X_4754_);
lean_ctor_set(v_reuseFailAlloc_4764_, 35, v_x_4755_);
lean_ctor_set(v_reuseFailAlloc_4764_, 36, v_Z_4756_);
v___x_4763_ = v_reuseFailAlloc_4764_;
goto v_reusejp_4762_;
}
v_reusejp_4762_:
{
return v___x_4763_;
}
}
}
}
}
case 4:
{
lean_object* v___x_4771_; uint8_t v_isShared_4772_; uint8_t v_isSharedCheck_4820_; 
v_isSharedCheck_4820_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_4820_ == 0)
{
lean_object* v_unused_4821_; 
v_unused_4821_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_4821_);
v___x_4771_ = v_modifier_4567_;
v_isShared_4772_ = v_isSharedCheck_4820_;
goto v_resetjp_4770_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_4771_ = lean_box(0);
v_isShared_4772_ = v_isSharedCheck_4820_;
goto v_resetjp_4770_;
}
v_resetjp_4770_:
{
lean_object* v_G_4773_; lean_object* v_y_4774_; lean_object* v_u_4775_; lean_object* v_Y_4776_; lean_object* v_D_4777_; lean_object* v_L_4778_; lean_object* v_d_4779_; lean_object* v_Q_4780_; lean_object* v_q_4781_; lean_object* v_w_4782_; lean_object* v_W_4783_; lean_object* v_E_4784_; lean_object* v_e_4785_; lean_object* v_c_4786_; lean_object* v_F_4787_; lean_object* v_a_4788_; lean_object* v_b_4789_; lean_object* v_B_4790_; lean_object* v_h_4791_; lean_object* v_K_4792_; lean_object* v_k_4793_; lean_object* v_H_4794_; lean_object* v_m_4795_; lean_object* v_s_4796_; lean_object* v_S_4797_; lean_object* v_A_4798_; lean_object* v_n_4799_; lean_object* v_N_4800_; lean_object* v_V_4801_; lean_object* v_z_4802_; lean_object* v_zabbrev_4803_; lean_object* v_v_4804_; lean_object* v_O_4805_; lean_object* v_X_4806_; lean_object* v_x_4807_; lean_object* v_Z_4808_; lean_object* v___x_4810_; uint8_t v_isShared_4811_; uint8_t v_isSharedCheck_4818_; 
v_G_4773_ = lean_ctor_get(v_date_4566_, 0);
v_y_4774_ = lean_ctor_get(v_date_4566_, 1);
v_u_4775_ = lean_ctor_get(v_date_4566_, 2);
v_Y_4776_ = lean_ctor_get(v_date_4566_, 3);
v_D_4777_ = lean_ctor_get(v_date_4566_, 4);
v_L_4778_ = lean_ctor_get(v_date_4566_, 6);
v_d_4779_ = lean_ctor_get(v_date_4566_, 7);
v_Q_4780_ = lean_ctor_get(v_date_4566_, 8);
v_q_4781_ = lean_ctor_get(v_date_4566_, 9);
v_w_4782_ = lean_ctor_get(v_date_4566_, 10);
v_W_4783_ = lean_ctor_get(v_date_4566_, 11);
v_E_4784_ = lean_ctor_get(v_date_4566_, 12);
v_e_4785_ = lean_ctor_get(v_date_4566_, 13);
v_c_4786_ = lean_ctor_get(v_date_4566_, 14);
v_F_4787_ = lean_ctor_get(v_date_4566_, 15);
v_a_4788_ = lean_ctor_get(v_date_4566_, 16);
v_b_4789_ = lean_ctor_get(v_date_4566_, 17);
v_B_4790_ = lean_ctor_get(v_date_4566_, 18);
v_h_4791_ = lean_ctor_get(v_date_4566_, 19);
v_K_4792_ = lean_ctor_get(v_date_4566_, 20);
v_k_4793_ = lean_ctor_get(v_date_4566_, 21);
v_H_4794_ = lean_ctor_get(v_date_4566_, 22);
v_m_4795_ = lean_ctor_get(v_date_4566_, 23);
v_s_4796_ = lean_ctor_get(v_date_4566_, 24);
v_S_4797_ = lean_ctor_get(v_date_4566_, 25);
v_A_4798_ = lean_ctor_get(v_date_4566_, 26);
v_n_4799_ = lean_ctor_get(v_date_4566_, 27);
v_N_4800_ = lean_ctor_get(v_date_4566_, 28);
v_V_4801_ = lean_ctor_get(v_date_4566_, 29);
v_z_4802_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_4803_ = lean_ctor_get(v_date_4566_, 31);
v_v_4804_ = lean_ctor_get(v_date_4566_, 32);
v_O_4805_ = lean_ctor_get(v_date_4566_, 33);
v_X_4806_ = lean_ctor_get(v_date_4566_, 34);
v_x_4807_ = lean_ctor_get(v_date_4566_, 35);
v_Z_4808_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_4818_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_4818_ == 0)
{
lean_object* v_unused_4819_; 
v_unused_4819_ = lean_ctor_get(v_date_4566_, 5);
lean_dec(v_unused_4819_);
v___x_4810_ = v_date_4566_;
v_isShared_4811_ = v_isSharedCheck_4818_;
goto v_resetjp_4809_;
}
else
{
lean_inc(v_Z_4808_);
lean_inc(v_x_4807_);
lean_inc(v_X_4806_);
lean_inc(v_O_4805_);
lean_inc(v_v_4804_);
lean_inc(v_zabbrev_4803_);
lean_inc(v_z_4802_);
lean_inc(v_V_4801_);
lean_inc(v_N_4800_);
lean_inc(v_n_4799_);
lean_inc(v_A_4798_);
lean_inc(v_S_4797_);
lean_inc(v_s_4796_);
lean_inc(v_m_4795_);
lean_inc(v_H_4794_);
lean_inc(v_k_4793_);
lean_inc(v_K_4792_);
lean_inc(v_h_4791_);
lean_inc(v_B_4790_);
lean_inc(v_b_4789_);
lean_inc(v_a_4788_);
lean_inc(v_F_4787_);
lean_inc(v_c_4786_);
lean_inc(v_e_4785_);
lean_inc(v_E_4784_);
lean_inc(v_W_4783_);
lean_inc(v_w_4782_);
lean_inc(v_q_4781_);
lean_inc(v_Q_4780_);
lean_inc(v_d_4779_);
lean_inc(v_L_4778_);
lean_inc(v_D_4777_);
lean_inc(v_Y_4776_);
lean_inc(v_u_4775_);
lean_inc(v_y_4774_);
lean_inc(v_G_4773_);
lean_dec(v_date_4566_);
v___x_4810_ = lean_box(0);
v_isShared_4811_ = v_isSharedCheck_4818_;
goto v_resetjp_4809_;
}
v_resetjp_4809_:
{
lean_object* v___x_4813_; 
if (v_isShared_4772_ == 0)
{
lean_ctor_set_tag(v___x_4771_, 1);
lean_ctor_set(v___x_4771_, 0, v_data_4568_);
v___x_4813_ = v___x_4771_;
goto v_reusejp_4812_;
}
else
{
lean_object* v_reuseFailAlloc_4817_; 
v_reuseFailAlloc_4817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4817_, 0, v_data_4568_);
v___x_4813_ = v_reuseFailAlloc_4817_;
goto v_reusejp_4812_;
}
v_reusejp_4812_:
{
lean_object* v___x_4815_; 
if (v_isShared_4811_ == 0)
{
lean_ctor_set(v___x_4810_, 5, v___x_4813_);
v___x_4815_ = v___x_4810_;
goto v_reusejp_4814_;
}
else
{
lean_object* v_reuseFailAlloc_4816_; 
v_reuseFailAlloc_4816_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_4816_, 0, v_G_4773_);
lean_ctor_set(v_reuseFailAlloc_4816_, 1, v_y_4774_);
lean_ctor_set(v_reuseFailAlloc_4816_, 2, v_u_4775_);
lean_ctor_set(v_reuseFailAlloc_4816_, 3, v_Y_4776_);
lean_ctor_set(v_reuseFailAlloc_4816_, 4, v_D_4777_);
lean_ctor_set(v_reuseFailAlloc_4816_, 5, v___x_4813_);
lean_ctor_set(v_reuseFailAlloc_4816_, 6, v_L_4778_);
lean_ctor_set(v_reuseFailAlloc_4816_, 7, v_d_4779_);
lean_ctor_set(v_reuseFailAlloc_4816_, 8, v_Q_4780_);
lean_ctor_set(v_reuseFailAlloc_4816_, 9, v_q_4781_);
lean_ctor_set(v_reuseFailAlloc_4816_, 10, v_w_4782_);
lean_ctor_set(v_reuseFailAlloc_4816_, 11, v_W_4783_);
lean_ctor_set(v_reuseFailAlloc_4816_, 12, v_E_4784_);
lean_ctor_set(v_reuseFailAlloc_4816_, 13, v_e_4785_);
lean_ctor_set(v_reuseFailAlloc_4816_, 14, v_c_4786_);
lean_ctor_set(v_reuseFailAlloc_4816_, 15, v_F_4787_);
lean_ctor_set(v_reuseFailAlloc_4816_, 16, v_a_4788_);
lean_ctor_set(v_reuseFailAlloc_4816_, 17, v_b_4789_);
lean_ctor_set(v_reuseFailAlloc_4816_, 18, v_B_4790_);
lean_ctor_set(v_reuseFailAlloc_4816_, 19, v_h_4791_);
lean_ctor_set(v_reuseFailAlloc_4816_, 20, v_K_4792_);
lean_ctor_set(v_reuseFailAlloc_4816_, 21, v_k_4793_);
lean_ctor_set(v_reuseFailAlloc_4816_, 22, v_H_4794_);
lean_ctor_set(v_reuseFailAlloc_4816_, 23, v_m_4795_);
lean_ctor_set(v_reuseFailAlloc_4816_, 24, v_s_4796_);
lean_ctor_set(v_reuseFailAlloc_4816_, 25, v_S_4797_);
lean_ctor_set(v_reuseFailAlloc_4816_, 26, v_A_4798_);
lean_ctor_set(v_reuseFailAlloc_4816_, 27, v_n_4799_);
lean_ctor_set(v_reuseFailAlloc_4816_, 28, v_N_4800_);
lean_ctor_set(v_reuseFailAlloc_4816_, 29, v_V_4801_);
lean_ctor_set(v_reuseFailAlloc_4816_, 30, v_z_4802_);
lean_ctor_set(v_reuseFailAlloc_4816_, 31, v_zabbrev_4803_);
lean_ctor_set(v_reuseFailAlloc_4816_, 32, v_v_4804_);
lean_ctor_set(v_reuseFailAlloc_4816_, 33, v_O_4805_);
lean_ctor_set(v_reuseFailAlloc_4816_, 34, v_X_4806_);
lean_ctor_set(v_reuseFailAlloc_4816_, 35, v_x_4807_);
lean_ctor_set(v_reuseFailAlloc_4816_, 36, v_Z_4808_);
v___x_4815_ = v_reuseFailAlloc_4816_;
goto v_reusejp_4814_;
}
v_reusejp_4814_:
{
return v___x_4815_;
}
}
}
}
}
case 5:
{
lean_object* v___x_4823_; uint8_t v_isShared_4824_; uint8_t v_isSharedCheck_4872_; 
v_isSharedCheck_4872_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_4872_ == 0)
{
lean_object* v_unused_4873_; 
v_unused_4873_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_4873_);
v___x_4823_ = v_modifier_4567_;
v_isShared_4824_ = v_isSharedCheck_4872_;
goto v_resetjp_4822_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_4823_ = lean_box(0);
v_isShared_4824_ = v_isSharedCheck_4872_;
goto v_resetjp_4822_;
}
v_resetjp_4822_:
{
lean_object* v_G_4825_; lean_object* v_y_4826_; lean_object* v_u_4827_; lean_object* v_Y_4828_; lean_object* v_D_4829_; lean_object* v_M_4830_; lean_object* v_d_4831_; lean_object* v_Q_4832_; lean_object* v_q_4833_; lean_object* v_w_4834_; lean_object* v_W_4835_; lean_object* v_E_4836_; lean_object* v_e_4837_; lean_object* v_c_4838_; lean_object* v_F_4839_; lean_object* v_a_4840_; lean_object* v_b_4841_; lean_object* v_B_4842_; lean_object* v_h_4843_; lean_object* v_K_4844_; lean_object* v_k_4845_; lean_object* v_H_4846_; lean_object* v_m_4847_; lean_object* v_s_4848_; lean_object* v_S_4849_; lean_object* v_A_4850_; lean_object* v_n_4851_; lean_object* v_N_4852_; lean_object* v_V_4853_; lean_object* v_z_4854_; lean_object* v_zabbrev_4855_; lean_object* v_v_4856_; lean_object* v_O_4857_; lean_object* v_X_4858_; lean_object* v_x_4859_; lean_object* v_Z_4860_; lean_object* v___x_4862_; uint8_t v_isShared_4863_; uint8_t v_isSharedCheck_4870_; 
v_G_4825_ = lean_ctor_get(v_date_4566_, 0);
v_y_4826_ = lean_ctor_get(v_date_4566_, 1);
v_u_4827_ = lean_ctor_get(v_date_4566_, 2);
v_Y_4828_ = lean_ctor_get(v_date_4566_, 3);
v_D_4829_ = lean_ctor_get(v_date_4566_, 4);
v_M_4830_ = lean_ctor_get(v_date_4566_, 5);
v_d_4831_ = lean_ctor_get(v_date_4566_, 7);
v_Q_4832_ = lean_ctor_get(v_date_4566_, 8);
v_q_4833_ = lean_ctor_get(v_date_4566_, 9);
v_w_4834_ = lean_ctor_get(v_date_4566_, 10);
v_W_4835_ = lean_ctor_get(v_date_4566_, 11);
v_E_4836_ = lean_ctor_get(v_date_4566_, 12);
v_e_4837_ = lean_ctor_get(v_date_4566_, 13);
v_c_4838_ = lean_ctor_get(v_date_4566_, 14);
v_F_4839_ = lean_ctor_get(v_date_4566_, 15);
v_a_4840_ = lean_ctor_get(v_date_4566_, 16);
v_b_4841_ = lean_ctor_get(v_date_4566_, 17);
v_B_4842_ = lean_ctor_get(v_date_4566_, 18);
v_h_4843_ = lean_ctor_get(v_date_4566_, 19);
v_K_4844_ = lean_ctor_get(v_date_4566_, 20);
v_k_4845_ = lean_ctor_get(v_date_4566_, 21);
v_H_4846_ = lean_ctor_get(v_date_4566_, 22);
v_m_4847_ = lean_ctor_get(v_date_4566_, 23);
v_s_4848_ = lean_ctor_get(v_date_4566_, 24);
v_S_4849_ = lean_ctor_get(v_date_4566_, 25);
v_A_4850_ = lean_ctor_get(v_date_4566_, 26);
v_n_4851_ = lean_ctor_get(v_date_4566_, 27);
v_N_4852_ = lean_ctor_get(v_date_4566_, 28);
v_V_4853_ = lean_ctor_get(v_date_4566_, 29);
v_z_4854_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_4855_ = lean_ctor_get(v_date_4566_, 31);
v_v_4856_ = lean_ctor_get(v_date_4566_, 32);
v_O_4857_ = lean_ctor_get(v_date_4566_, 33);
v_X_4858_ = lean_ctor_get(v_date_4566_, 34);
v_x_4859_ = lean_ctor_get(v_date_4566_, 35);
v_Z_4860_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_4870_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_4870_ == 0)
{
lean_object* v_unused_4871_; 
v_unused_4871_ = lean_ctor_get(v_date_4566_, 6);
lean_dec(v_unused_4871_);
v___x_4862_ = v_date_4566_;
v_isShared_4863_ = v_isSharedCheck_4870_;
goto v_resetjp_4861_;
}
else
{
lean_inc(v_Z_4860_);
lean_inc(v_x_4859_);
lean_inc(v_X_4858_);
lean_inc(v_O_4857_);
lean_inc(v_v_4856_);
lean_inc(v_zabbrev_4855_);
lean_inc(v_z_4854_);
lean_inc(v_V_4853_);
lean_inc(v_N_4852_);
lean_inc(v_n_4851_);
lean_inc(v_A_4850_);
lean_inc(v_S_4849_);
lean_inc(v_s_4848_);
lean_inc(v_m_4847_);
lean_inc(v_H_4846_);
lean_inc(v_k_4845_);
lean_inc(v_K_4844_);
lean_inc(v_h_4843_);
lean_inc(v_B_4842_);
lean_inc(v_b_4841_);
lean_inc(v_a_4840_);
lean_inc(v_F_4839_);
lean_inc(v_c_4838_);
lean_inc(v_e_4837_);
lean_inc(v_E_4836_);
lean_inc(v_W_4835_);
lean_inc(v_w_4834_);
lean_inc(v_q_4833_);
lean_inc(v_Q_4832_);
lean_inc(v_d_4831_);
lean_inc(v_M_4830_);
lean_inc(v_D_4829_);
lean_inc(v_Y_4828_);
lean_inc(v_u_4827_);
lean_inc(v_y_4826_);
lean_inc(v_G_4825_);
lean_dec(v_date_4566_);
v___x_4862_ = lean_box(0);
v_isShared_4863_ = v_isSharedCheck_4870_;
goto v_resetjp_4861_;
}
v_resetjp_4861_:
{
lean_object* v___x_4865_; 
if (v_isShared_4824_ == 0)
{
lean_ctor_set_tag(v___x_4823_, 1);
lean_ctor_set(v___x_4823_, 0, v_data_4568_);
v___x_4865_ = v___x_4823_;
goto v_reusejp_4864_;
}
else
{
lean_object* v_reuseFailAlloc_4869_; 
v_reuseFailAlloc_4869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4869_, 0, v_data_4568_);
v___x_4865_ = v_reuseFailAlloc_4869_;
goto v_reusejp_4864_;
}
v_reusejp_4864_:
{
lean_object* v___x_4867_; 
if (v_isShared_4863_ == 0)
{
lean_ctor_set(v___x_4862_, 6, v___x_4865_);
v___x_4867_ = v___x_4862_;
goto v_reusejp_4866_;
}
else
{
lean_object* v_reuseFailAlloc_4868_; 
v_reuseFailAlloc_4868_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_4868_, 0, v_G_4825_);
lean_ctor_set(v_reuseFailAlloc_4868_, 1, v_y_4826_);
lean_ctor_set(v_reuseFailAlloc_4868_, 2, v_u_4827_);
lean_ctor_set(v_reuseFailAlloc_4868_, 3, v_Y_4828_);
lean_ctor_set(v_reuseFailAlloc_4868_, 4, v_D_4829_);
lean_ctor_set(v_reuseFailAlloc_4868_, 5, v_M_4830_);
lean_ctor_set(v_reuseFailAlloc_4868_, 6, v___x_4865_);
lean_ctor_set(v_reuseFailAlloc_4868_, 7, v_d_4831_);
lean_ctor_set(v_reuseFailAlloc_4868_, 8, v_Q_4832_);
lean_ctor_set(v_reuseFailAlloc_4868_, 9, v_q_4833_);
lean_ctor_set(v_reuseFailAlloc_4868_, 10, v_w_4834_);
lean_ctor_set(v_reuseFailAlloc_4868_, 11, v_W_4835_);
lean_ctor_set(v_reuseFailAlloc_4868_, 12, v_E_4836_);
lean_ctor_set(v_reuseFailAlloc_4868_, 13, v_e_4837_);
lean_ctor_set(v_reuseFailAlloc_4868_, 14, v_c_4838_);
lean_ctor_set(v_reuseFailAlloc_4868_, 15, v_F_4839_);
lean_ctor_set(v_reuseFailAlloc_4868_, 16, v_a_4840_);
lean_ctor_set(v_reuseFailAlloc_4868_, 17, v_b_4841_);
lean_ctor_set(v_reuseFailAlloc_4868_, 18, v_B_4842_);
lean_ctor_set(v_reuseFailAlloc_4868_, 19, v_h_4843_);
lean_ctor_set(v_reuseFailAlloc_4868_, 20, v_K_4844_);
lean_ctor_set(v_reuseFailAlloc_4868_, 21, v_k_4845_);
lean_ctor_set(v_reuseFailAlloc_4868_, 22, v_H_4846_);
lean_ctor_set(v_reuseFailAlloc_4868_, 23, v_m_4847_);
lean_ctor_set(v_reuseFailAlloc_4868_, 24, v_s_4848_);
lean_ctor_set(v_reuseFailAlloc_4868_, 25, v_S_4849_);
lean_ctor_set(v_reuseFailAlloc_4868_, 26, v_A_4850_);
lean_ctor_set(v_reuseFailAlloc_4868_, 27, v_n_4851_);
lean_ctor_set(v_reuseFailAlloc_4868_, 28, v_N_4852_);
lean_ctor_set(v_reuseFailAlloc_4868_, 29, v_V_4853_);
lean_ctor_set(v_reuseFailAlloc_4868_, 30, v_z_4854_);
lean_ctor_set(v_reuseFailAlloc_4868_, 31, v_zabbrev_4855_);
lean_ctor_set(v_reuseFailAlloc_4868_, 32, v_v_4856_);
lean_ctor_set(v_reuseFailAlloc_4868_, 33, v_O_4857_);
lean_ctor_set(v_reuseFailAlloc_4868_, 34, v_X_4858_);
lean_ctor_set(v_reuseFailAlloc_4868_, 35, v_x_4859_);
lean_ctor_set(v_reuseFailAlloc_4868_, 36, v_Z_4860_);
v___x_4867_ = v_reuseFailAlloc_4868_;
goto v_reusejp_4866_;
}
v_reusejp_4866_:
{
return v___x_4867_;
}
}
}
}
}
case 6:
{
lean_object* v___x_4875_; uint8_t v_isShared_4876_; uint8_t v_isSharedCheck_4924_; 
v_isSharedCheck_4924_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_4924_ == 0)
{
lean_object* v_unused_4925_; 
v_unused_4925_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_4925_);
v___x_4875_ = v_modifier_4567_;
v_isShared_4876_ = v_isSharedCheck_4924_;
goto v_resetjp_4874_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_4875_ = lean_box(0);
v_isShared_4876_ = v_isSharedCheck_4924_;
goto v_resetjp_4874_;
}
v_resetjp_4874_:
{
lean_object* v_G_4877_; lean_object* v_y_4878_; lean_object* v_u_4879_; lean_object* v_Y_4880_; lean_object* v_D_4881_; lean_object* v_M_4882_; lean_object* v_L_4883_; lean_object* v_Q_4884_; lean_object* v_q_4885_; lean_object* v_w_4886_; lean_object* v_W_4887_; lean_object* v_E_4888_; lean_object* v_e_4889_; lean_object* v_c_4890_; lean_object* v_F_4891_; lean_object* v_a_4892_; lean_object* v_b_4893_; lean_object* v_B_4894_; lean_object* v_h_4895_; lean_object* v_K_4896_; lean_object* v_k_4897_; lean_object* v_H_4898_; lean_object* v_m_4899_; lean_object* v_s_4900_; lean_object* v_S_4901_; lean_object* v_A_4902_; lean_object* v_n_4903_; lean_object* v_N_4904_; lean_object* v_V_4905_; lean_object* v_z_4906_; lean_object* v_zabbrev_4907_; lean_object* v_v_4908_; lean_object* v_O_4909_; lean_object* v_X_4910_; lean_object* v_x_4911_; lean_object* v_Z_4912_; lean_object* v___x_4914_; uint8_t v_isShared_4915_; uint8_t v_isSharedCheck_4922_; 
v_G_4877_ = lean_ctor_get(v_date_4566_, 0);
v_y_4878_ = lean_ctor_get(v_date_4566_, 1);
v_u_4879_ = lean_ctor_get(v_date_4566_, 2);
v_Y_4880_ = lean_ctor_get(v_date_4566_, 3);
v_D_4881_ = lean_ctor_get(v_date_4566_, 4);
v_M_4882_ = lean_ctor_get(v_date_4566_, 5);
v_L_4883_ = lean_ctor_get(v_date_4566_, 6);
v_Q_4884_ = lean_ctor_get(v_date_4566_, 8);
v_q_4885_ = lean_ctor_get(v_date_4566_, 9);
v_w_4886_ = lean_ctor_get(v_date_4566_, 10);
v_W_4887_ = lean_ctor_get(v_date_4566_, 11);
v_E_4888_ = lean_ctor_get(v_date_4566_, 12);
v_e_4889_ = lean_ctor_get(v_date_4566_, 13);
v_c_4890_ = lean_ctor_get(v_date_4566_, 14);
v_F_4891_ = lean_ctor_get(v_date_4566_, 15);
v_a_4892_ = lean_ctor_get(v_date_4566_, 16);
v_b_4893_ = lean_ctor_get(v_date_4566_, 17);
v_B_4894_ = lean_ctor_get(v_date_4566_, 18);
v_h_4895_ = lean_ctor_get(v_date_4566_, 19);
v_K_4896_ = lean_ctor_get(v_date_4566_, 20);
v_k_4897_ = lean_ctor_get(v_date_4566_, 21);
v_H_4898_ = lean_ctor_get(v_date_4566_, 22);
v_m_4899_ = lean_ctor_get(v_date_4566_, 23);
v_s_4900_ = lean_ctor_get(v_date_4566_, 24);
v_S_4901_ = lean_ctor_get(v_date_4566_, 25);
v_A_4902_ = lean_ctor_get(v_date_4566_, 26);
v_n_4903_ = lean_ctor_get(v_date_4566_, 27);
v_N_4904_ = lean_ctor_get(v_date_4566_, 28);
v_V_4905_ = lean_ctor_get(v_date_4566_, 29);
v_z_4906_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_4907_ = lean_ctor_get(v_date_4566_, 31);
v_v_4908_ = lean_ctor_get(v_date_4566_, 32);
v_O_4909_ = lean_ctor_get(v_date_4566_, 33);
v_X_4910_ = lean_ctor_get(v_date_4566_, 34);
v_x_4911_ = lean_ctor_get(v_date_4566_, 35);
v_Z_4912_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_4922_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_4922_ == 0)
{
lean_object* v_unused_4923_; 
v_unused_4923_ = lean_ctor_get(v_date_4566_, 7);
lean_dec(v_unused_4923_);
v___x_4914_ = v_date_4566_;
v_isShared_4915_ = v_isSharedCheck_4922_;
goto v_resetjp_4913_;
}
else
{
lean_inc(v_Z_4912_);
lean_inc(v_x_4911_);
lean_inc(v_X_4910_);
lean_inc(v_O_4909_);
lean_inc(v_v_4908_);
lean_inc(v_zabbrev_4907_);
lean_inc(v_z_4906_);
lean_inc(v_V_4905_);
lean_inc(v_N_4904_);
lean_inc(v_n_4903_);
lean_inc(v_A_4902_);
lean_inc(v_S_4901_);
lean_inc(v_s_4900_);
lean_inc(v_m_4899_);
lean_inc(v_H_4898_);
lean_inc(v_k_4897_);
lean_inc(v_K_4896_);
lean_inc(v_h_4895_);
lean_inc(v_B_4894_);
lean_inc(v_b_4893_);
lean_inc(v_a_4892_);
lean_inc(v_F_4891_);
lean_inc(v_c_4890_);
lean_inc(v_e_4889_);
lean_inc(v_E_4888_);
lean_inc(v_W_4887_);
lean_inc(v_w_4886_);
lean_inc(v_q_4885_);
lean_inc(v_Q_4884_);
lean_inc(v_L_4883_);
lean_inc(v_M_4882_);
lean_inc(v_D_4881_);
lean_inc(v_Y_4880_);
lean_inc(v_u_4879_);
lean_inc(v_y_4878_);
lean_inc(v_G_4877_);
lean_dec(v_date_4566_);
v___x_4914_ = lean_box(0);
v_isShared_4915_ = v_isSharedCheck_4922_;
goto v_resetjp_4913_;
}
v_resetjp_4913_:
{
lean_object* v___x_4917_; 
if (v_isShared_4876_ == 0)
{
lean_ctor_set_tag(v___x_4875_, 1);
lean_ctor_set(v___x_4875_, 0, v_data_4568_);
v___x_4917_ = v___x_4875_;
goto v_reusejp_4916_;
}
else
{
lean_object* v_reuseFailAlloc_4921_; 
v_reuseFailAlloc_4921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4921_, 0, v_data_4568_);
v___x_4917_ = v_reuseFailAlloc_4921_;
goto v_reusejp_4916_;
}
v_reusejp_4916_:
{
lean_object* v___x_4919_; 
if (v_isShared_4915_ == 0)
{
lean_ctor_set(v___x_4914_, 7, v___x_4917_);
v___x_4919_ = v___x_4914_;
goto v_reusejp_4918_;
}
else
{
lean_object* v_reuseFailAlloc_4920_; 
v_reuseFailAlloc_4920_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_4920_, 0, v_G_4877_);
lean_ctor_set(v_reuseFailAlloc_4920_, 1, v_y_4878_);
lean_ctor_set(v_reuseFailAlloc_4920_, 2, v_u_4879_);
lean_ctor_set(v_reuseFailAlloc_4920_, 3, v_Y_4880_);
lean_ctor_set(v_reuseFailAlloc_4920_, 4, v_D_4881_);
lean_ctor_set(v_reuseFailAlloc_4920_, 5, v_M_4882_);
lean_ctor_set(v_reuseFailAlloc_4920_, 6, v_L_4883_);
lean_ctor_set(v_reuseFailAlloc_4920_, 7, v___x_4917_);
lean_ctor_set(v_reuseFailAlloc_4920_, 8, v_Q_4884_);
lean_ctor_set(v_reuseFailAlloc_4920_, 9, v_q_4885_);
lean_ctor_set(v_reuseFailAlloc_4920_, 10, v_w_4886_);
lean_ctor_set(v_reuseFailAlloc_4920_, 11, v_W_4887_);
lean_ctor_set(v_reuseFailAlloc_4920_, 12, v_E_4888_);
lean_ctor_set(v_reuseFailAlloc_4920_, 13, v_e_4889_);
lean_ctor_set(v_reuseFailAlloc_4920_, 14, v_c_4890_);
lean_ctor_set(v_reuseFailAlloc_4920_, 15, v_F_4891_);
lean_ctor_set(v_reuseFailAlloc_4920_, 16, v_a_4892_);
lean_ctor_set(v_reuseFailAlloc_4920_, 17, v_b_4893_);
lean_ctor_set(v_reuseFailAlloc_4920_, 18, v_B_4894_);
lean_ctor_set(v_reuseFailAlloc_4920_, 19, v_h_4895_);
lean_ctor_set(v_reuseFailAlloc_4920_, 20, v_K_4896_);
lean_ctor_set(v_reuseFailAlloc_4920_, 21, v_k_4897_);
lean_ctor_set(v_reuseFailAlloc_4920_, 22, v_H_4898_);
lean_ctor_set(v_reuseFailAlloc_4920_, 23, v_m_4899_);
lean_ctor_set(v_reuseFailAlloc_4920_, 24, v_s_4900_);
lean_ctor_set(v_reuseFailAlloc_4920_, 25, v_S_4901_);
lean_ctor_set(v_reuseFailAlloc_4920_, 26, v_A_4902_);
lean_ctor_set(v_reuseFailAlloc_4920_, 27, v_n_4903_);
lean_ctor_set(v_reuseFailAlloc_4920_, 28, v_N_4904_);
lean_ctor_set(v_reuseFailAlloc_4920_, 29, v_V_4905_);
lean_ctor_set(v_reuseFailAlloc_4920_, 30, v_z_4906_);
lean_ctor_set(v_reuseFailAlloc_4920_, 31, v_zabbrev_4907_);
lean_ctor_set(v_reuseFailAlloc_4920_, 32, v_v_4908_);
lean_ctor_set(v_reuseFailAlloc_4920_, 33, v_O_4909_);
lean_ctor_set(v_reuseFailAlloc_4920_, 34, v_X_4910_);
lean_ctor_set(v_reuseFailAlloc_4920_, 35, v_x_4911_);
lean_ctor_set(v_reuseFailAlloc_4920_, 36, v_Z_4912_);
v___x_4919_ = v_reuseFailAlloc_4920_;
goto v_reusejp_4918_;
}
v_reusejp_4918_:
{
return v___x_4919_;
}
}
}
}
}
case 7:
{
lean_object* v___x_4927_; uint8_t v_isShared_4928_; uint8_t v_isSharedCheck_4976_; 
v_isSharedCheck_4976_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_4976_ == 0)
{
lean_object* v_unused_4977_; 
v_unused_4977_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_4977_);
v___x_4927_ = v_modifier_4567_;
v_isShared_4928_ = v_isSharedCheck_4976_;
goto v_resetjp_4926_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_4927_ = lean_box(0);
v_isShared_4928_ = v_isSharedCheck_4976_;
goto v_resetjp_4926_;
}
v_resetjp_4926_:
{
lean_object* v_G_4929_; lean_object* v_y_4930_; lean_object* v_u_4931_; lean_object* v_Y_4932_; lean_object* v_D_4933_; lean_object* v_M_4934_; lean_object* v_L_4935_; lean_object* v_d_4936_; lean_object* v_q_4937_; lean_object* v_w_4938_; lean_object* v_W_4939_; lean_object* v_E_4940_; lean_object* v_e_4941_; lean_object* v_c_4942_; lean_object* v_F_4943_; lean_object* v_a_4944_; lean_object* v_b_4945_; lean_object* v_B_4946_; lean_object* v_h_4947_; lean_object* v_K_4948_; lean_object* v_k_4949_; lean_object* v_H_4950_; lean_object* v_m_4951_; lean_object* v_s_4952_; lean_object* v_S_4953_; lean_object* v_A_4954_; lean_object* v_n_4955_; lean_object* v_N_4956_; lean_object* v_V_4957_; lean_object* v_z_4958_; lean_object* v_zabbrev_4959_; lean_object* v_v_4960_; lean_object* v_O_4961_; lean_object* v_X_4962_; lean_object* v_x_4963_; lean_object* v_Z_4964_; lean_object* v___x_4966_; uint8_t v_isShared_4967_; uint8_t v_isSharedCheck_4974_; 
v_G_4929_ = lean_ctor_get(v_date_4566_, 0);
v_y_4930_ = lean_ctor_get(v_date_4566_, 1);
v_u_4931_ = lean_ctor_get(v_date_4566_, 2);
v_Y_4932_ = lean_ctor_get(v_date_4566_, 3);
v_D_4933_ = lean_ctor_get(v_date_4566_, 4);
v_M_4934_ = lean_ctor_get(v_date_4566_, 5);
v_L_4935_ = lean_ctor_get(v_date_4566_, 6);
v_d_4936_ = lean_ctor_get(v_date_4566_, 7);
v_q_4937_ = lean_ctor_get(v_date_4566_, 9);
v_w_4938_ = lean_ctor_get(v_date_4566_, 10);
v_W_4939_ = lean_ctor_get(v_date_4566_, 11);
v_E_4940_ = lean_ctor_get(v_date_4566_, 12);
v_e_4941_ = lean_ctor_get(v_date_4566_, 13);
v_c_4942_ = lean_ctor_get(v_date_4566_, 14);
v_F_4943_ = lean_ctor_get(v_date_4566_, 15);
v_a_4944_ = lean_ctor_get(v_date_4566_, 16);
v_b_4945_ = lean_ctor_get(v_date_4566_, 17);
v_B_4946_ = lean_ctor_get(v_date_4566_, 18);
v_h_4947_ = lean_ctor_get(v_date_4566_, 19);
v_K_4948_ = lean_ctor_get(v_date_4566_, 20);
v_k_4949_ = lean_ctor_get(v_date_4566_, 21);
v_H_4950_ = lean_ctor_get(v_date_4566_, 22);
v_m_4951_ = lean_ctor_get(v_date_4566_, 23);
v_s_4952_ = lean_ctor_get(v_date_4566_, 24);
v_S_4953_ = lean_ctor_get(v_date_4566_, 25);
v_A_4954_ = lean_ctor_get(v_date_4566_, 26);
v_n_4955_ = lean_ctor_get(v_date_4566_, 27);
v_N_4956_ = lean_ctor_get(v_date_4566_, 28);
v_V_4957_ = lean_ctor_get(v_date_4566_, 29);
v_z_4958_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_4959_ = lean_ctor_get(v_date_4566_, 31);
v_v_4960_ = lean_ctor_get(v_date_4566_, 32);
v_O_4961_ = lean_ctor_get(v_date_4566_, 33);
v_X_4962_ = lean_ctor_get(v_date_4566_, 34);
v_x_4963_ = lean_ctor_get(v_date_4566_, 35);
v_Z_4964_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_4974_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_4974_ == 0)
{
lean_object* v_unused_4975_; 
v_unused_4975_ = lean_ctor_get(v_date_4566_, 8);
lean_dec(v_unused_4975_);
v___x_4966_ = v_date_4566_;
v_isShared_4967_ = v_isSharedCheck_4974_;
goto v_resetjp_4965_;
}
else
{
lean_inc(v_Z_4964_);
lean_inc(v_x_4963_);
lean_inc(v_X_4962_);
lean_inc(v_O_4961_);
lean_inc(v_v_4960_);
lean_inc(v_zabbrev_4959_);
lean_inc(v_z_4958_);
lean_inc(v_V_4957_);
lean_inc(v_N_4956_);
lean_inc(v_n_4955_);
lean_inc(v_A_4954_);
lean_inc(v_S_4953_);
lean_inc(v_s_4952_);
lean_inc(v_m_4951_);
lean_inc(v_H_4950_);
lean_inc(v_k_4949_);
lean_inc(v_K_4948_);
lean_inc(v_h_4947_);
lean_inc(v_B_4946_);
lean_inc(v_b_4945_);
lean_inc(v_a_4944_);
lean_inc(v_F_4943_);
lean_inc(v_c_4942_);
lean_inc(v_e_4941_);
lean_inc(v_E_4940_);
lean_inc(v_W_4939_);
lean_inc(v_w_4938_);
lean_inc(v_q_4937_);
lean_inc(v_d_4936_);
lean_inc(v_L_4935_);
lean_inc(v_M_4934_);
lean_inc(v_D_4933_);
lean_inc(v_Y_4932_);
lean_inc(v_u_4931_);
lean_inc(v_y_4930_);
lean_inc(v_G_4929_);
lean_dec(v_date_4566_);
v___x_4966_ = lean_box(0);
v_isShared_4967_ = v_isSharedCheck_4974_;
goto v_resetjp_4965_;
}
v_resetjp_4965_:
{
lean_object* v___x_4969_; 
if (v_isShared_4928_ == 0)
{
lean_ctor_set_tag(v___x_4927_, 1);
lean_ctor_set(v___x_4927_, 0, v_data_4568_);
v___x_4969_ = v___x_4927_;
goto v_reusejp_4968_;
}
else
{
lean_object* v_reuseFailAlloc_4973_; 
v_reuseFailAlloc_4973_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4973_, 0, v_data_4568_);
v___x_4969_ = v_reuseFailAlloc_4973_;
goto v_reusejp_4968_;
}
v_reusejp_4968_:
{
lean_object* v___x_4971_; 
if (v_isShared_4967_ == 0)
{
lean_ctor_set(v___x_4966_, 8, v___x_4969_);
v___x_4971_ = v___x_4966_;
goto v_reusejp_4970_;
}
else
{
lean_object* v_reuseFailAlloc_4972_; 
v_reuseFailAlloc_4972_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_4972_, 0, v_G_4929_);
lean_ctor_set(v_reuseFailAlloc_4972_, 1, v_y_4930_);
lean_ctor_set(v_reuseFailAlloc_4972_, 2, v_u_4931_);
lean_ctor_set(v_reuseFailAlloc_4972_, 3, v_Y_4932_);
lean_ctor_set(v_reuseFailAlloc_4972_, 4, v_D_4933_);
lean_ctor_set(v_reuseFailAlloc_4972_, 5, v_M_4934_);
lean_ctor_set(v_reuseFailAlloc_4972_, 6, v_L_4935_);
lean_ctor_set(v_reuseFailAlloc_4972_, 7, v_d_4936_);
lean_ctor_set(v_reuseFailAlloc_4972_, 8, v___x_4969_);
lean_ctor_set(v_reuseFailAlloc_4972_, 9, v_q_4937_);
lean_ctor_set(v_reuseFailAlloc_4972_, 10, v_w_4938_);
lean_ctor_set(v_reuseFailAlloc_4972_, 11, v_W_4939_);
lean_ctor_set(v_reuseFailAlloc_4972_, 12, v_E_4940_);
lean_ctor_set(v_reuseFailAlloc_4972_, 13, v_e_4941_);
lean_ctor_set(v_reuseFailAlloc_4972_, 14, v_c_4942_);
lean_ctor_set(v_reuseFailAlloc_4972_, 15, v_F_4943_);
lean_ctor_set(v_reuseFailAlloc_4972_, 16, v_a_4944_);
lean_ctor_set(v_reuseFailAlloc_4972_, 17, v_b_4945_);
lean_ctor_set(v_reuseFailAlloc_4972_, 18, v_B_4946_);
lean_ctor_set(v_reuseFailAlloc_4972_, 19, v_h_4947_);
lean_ctor_set(v_reuseFailAlloc_4972_, 20, v_K_4948_);
lean_ctor_set(v_reuseFailAlloc_4972_, 21, v_k_4949_);
lean_ctor_set(v_reuseFailAlloc_4972_, 22, v_H_4950_);
lean_ctor_set(v_reuseFailAlloc_4972_, 23, v_m_4951_);
lean_ctor_set(v_reuseFailAlloc_4972_, 24, v_s_4952_);
lean_ctor_set(v_reuseFailAlloc_4972_, 25, v_S_4953_);
lean_ctor_set(v_reuseFailAlloc_4972_, 26, v_A_4954_);
lean_ctor_set(v_reuseFailAlloc_4972_, 27, v_n_4955_);
lean_ctor_set(v_reuseFailAlloc_4972_, 28, v_N_4956_);
lean_ctor_set(v_reuseFailAlloc_4972_, 29, v_V_4957_);
lean_ctor_set(v_reuseFailAlloc_4972_, 30, v_z_4958_);
lean_ctor_set(v_reuseFailAlloc_4972_, 31, v_zabbrev_4959_);
lean_ctor_set(v_reuseFailAlloc_4972_, 32, v_v_4960_);
lean_ctor_set(v_reuseFailAlloc_4972_, 33, v_O_4961_);
lean_ctor_set(v_reuseFailAlloc_4972_, 34, v_X_4962_);
lean_ctor_set(v_reuseFailAlloc_4972_, 35, v_x_4963_);
lean_ctor_set(v_reuseFailAlloc_4972_, 36, v_Z_4964_);
v___x_4971_ = v_reuseFailAlloc_4972_;
goto v_reusejp_4970_;
}
v_reusejp_4970_:
{
return v___x_4971_;
}
}
}
}
}
case 8:
{
lean_object* v___x_4979_; uint8_t v_isShared_4980_; uint8_t v_isSharedCheck_5028_; 
v_isSharedCheck_5028_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5028_ == 0)
{
lean_object* v_unused_5029_; 
v_unused_5029_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5029_);
v___x_4979_ = v_modifier_4567_;
v_isShared_4980_ = v_isSharedCheck_5028_;
goto v_resetjp_4978_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_4979_ = lean_box(0);
v_isShared_4980_ = v_isSharedCheck_5028_;
goto v_resetjp_4978_;
}
v_resetjp_4978_:
{
lean_object* v_G_4981_; lean_object* v_y_4982_; lean_object* v_u_4983_; lean_object* v_Y_4984_; lean_object* v_D_4985_; lean_object* v_M_4986_; lean_object* v_L_4987_; lean_object* v_d_4988_; lean_object* v_Q_4989_; lean_object* v_w_4990_; lean_object* v_W_4991_; lean_object* v_E_4992_; lean_object* v_e_4993_; lean_object* v_c_4994_; lean_object* v_F_4995_; lean_object* v_a_4996_; lean_object* v_b_4997_; lean_object* v_B_4998_; lean_object* v_h_4999_; lean_object* v_K_5000_; lean_object* v_k_5001_; lean_object* v_H_5002_; lean_object* v_m_5003_; lean_object* v_s_5004_; lean_object* v_S_5005_; lean_object* v_A_5006_; lean_object* v_n_5007_; lean_object* v_N_5008_; lean_object* v_V_5009_; lean_object* v_z_5010_; lean_object* v_zabbrev_5011_; lean_object* v_v_5012_; lean_object* v_O_5013_; lean_object* v_X_5014_; lean_object* v_x_5015_; lean_object* v_Z_5016_; lean_object* v___x_5018_; uint8_t v_isShared_5019_; uint8_t v_isSharedCheck_5026_; 
v_G_4981_ = lean_ctor_get(v_date_4566_, 0);
v_y_4982_ = lean_ctor_get(v_date_4566_, 1);
v_u_4983_ = lean_ctor_get(v_date_4566_, 2);
v_Y_4984_ = lean_ctor_get(v_date_4566_, 3);
v_D_4985_ = lean_ctor_get(v_date_4566_, 4);
v_M_4986_ = lean_ctor_get(v_date_4566_, 5);
v_L_4987_ = lean_ctor_get(v_date_4566_, 6);
v_d_4988_ = lean_ctor_get(v_date_4566_, 7);
v_Q_4989_ = lean_ctor_get(v_date_4566_, 8);
v_w_4990_ = lean_ctor_get(v_date_4566_, 10);
v_W_4991_ = lean_ctor_get(v_date_4566_, 11);
v_E_4992_ = lean_ctor_get(v_date_4566_, 12);
v_e_4993_ = lean_ctor_get(v_date_4566_, 13);
v_c_4994_ = lean_ctor_get(v_date_4566_, 14);
v_F_4995_ = lean_ctor_get(v_date_4566_, 15);
v_a_4996_ = lean_ctor_get(v_date_4566_, 16);
v_b_4997_ = lean_ctor_get(v_date_4566_, 17);
v_B_4998_ = lean_ctor_get(v_date_4566_, 18);
v_h_4999_ = lean_ctor_get(v_date_4566_, 19);
v_K_5000_ = lean_ctor_get(v_date_4566_, 20);
v_k_5001_ = lean_ctor_get(v_date_4566_, 21);
v_H_5002_ = lean_ctor_get(v_date_4566_, 22);
v_m_5003_ = lean_ctor_get(v_date_4566_, 23);
v_s_5004_ = lean_ctor_get(v_date_4566_, 24);
v_S_5005_ = lean_ctor_get(v_date_4566_, 25);
v_A_5006_ = lean_ctor_get(v_date_4566_, 26);
v_n_5007_ = lean_ctor_get(v_date_4566_, 27);
v_N_5008_ = lean_ctor_get(v_date_4566_, 28);
v_V_5009_ = lean_ctor_get(v_date_4566_, 29);
v_z_5010_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5011_ = lean_ctor_get(v_date_4566_, 31);
v_v_5012_ = lean_ctor_get(v_date_4566_, 32);
v_O_5013_ = lean_ctor_get(v_date_4566_, 33);
v_X_5014_ = lean_ctor_get(v_date_4566_, 34);
v_x_5015_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5016_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5026_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5026_ == 0)
{
lean_object* v_unused_5027_; 
v_unused_5027_ = lean_ctor_get(v_date_4566_, 9);
lean_dec(v_unused_5027_);
v___x_5018_ = v_date_4566_;
v_isShared_5019_ = v_isSharedCheck_5026_;
goto v_resetjp_5017_;
}
else
{
lean_inc(v_Z_5016_);
lean_inc(v_x_5015_);
lean_inc(v_X_5014_);
lean_inc(v_O_5013_);
lean_inc(v_v_5012_);
lean_inc(v_zabbrev_5011_);
lean_inc(v_z_5010_);
lean_inc(v_V_5009_);
lean_inc(v_N_5008_);
lean_inc(v_n_5007_);
lean_inc(v_A_5006_);
lean_inc(v_S_5005_);
lean_inc(v_s_5004_);
lean_inc(v_m_5003_);
lean_inc(v_H_5002_);
lean_inc(v_k_5001_);
lean_inc(v_K_5000_);
lean_inc(v_h_4999_);
lean_inc(v_B_4998_);
lean_inc(v_b_4997_);
lean_inc(v_a_4996_);
lean_inc(v_F_4995_);
lean_inc(v_c_4994_);
lean_inc(v_e_4993_);
lean_inc(v_E_4992_);
lean_inc(v_W_4991_);
lean_inc(v_w_4990_);
lean_inc(v_Q_4989_);
lean_inc(v_d_4988_);
lean_inc(v_L_4987_);
lean_inc(v_M_4986_);
lean_inc(v_D_4985_);
lean_inc(v_Y_4984_);
lean_inc(v_u_4983_);
lean_inc(v_y_4982_);
lean_inc(v_G_4981_);
lean_dec(v_date_4566_);
v___x_5018_ = lean_box(0);
v_isShared_5019_ = v_isSharedCheck_5026_;
goto v_resetjp_5017_;
}
v_resetjp_5017_:
{
lean_object* v___x_5021_; 
if (v_isShared_4980_ == 0)
{
lean_ctor_set_tag(v___x_4979_, 1);
lean_ctor_set(v___x_4979_, 0, v_data_4568_);
v___x_5021_ = v___x_4979_;
goto v_reusejp_5020_;
}
else
{
lean_object* v_reuseFailAlloc_5025_; 
v_reuseFailAlloc_5025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5025_, 0, v_data_4568_);
v___x_5021_ = v_reuseFailAlloc_5025_;
goto v_reusejp_5020_;
}
v_reusejp_5020_:
{
lean_object* v___x_5023_; 
if (v_isShared_5019_ == 0)
{
lean_ctor_set(v___x_5018_, 9, v___x_5021_);
v___x_5023_ = v___x_5018_;
goto v_reusejp_5022_;
}
else
{
lean_object* v_reuseFailAlloc_5024_; 
v_reuseFailAlloc_5024_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5024_, 0, v_G_4981_);
lean_ctor_set(v_reuseFailAlloc_5024_, 1, v_y_4982_);
lean_ctor_set(v_reuseFailAlloc_5024_, 2, v_u_4983_);
lean_ctor_set(v_reuseFailAlloc_5024_, 3, v_Y_4984_);
lean_ctor_set(v_reuseFailAlloc_5024_, 4, v_D_4985_);
lean_ctor_set(v_reuseFailAlloc_5024_, 5, v_M_4986_);
lean_ctor_set(v_reuseFailAlloc_5024_, 6, v_L_4987_);
lean_ctor_set(v_reuseFailAlloc_5024_, 7, v_d_4988_);
lean_ctor_set(v_reuseFailAlloc_5024_, 8, v_Q_4989_);
lean_ctor_set(v_reuseFailAlloc_5024_, 9, v___x_5021_);
lean_ctor_set(v_reuseFailAlloc_5024_, 10, v_w_4990_);
lean_ctor_set(v_reuseFailAlloc_5024_, 11, v_W_4991_);
lean_ctor_set(v_reuseFailAlloc_5024_, 12, v_E_4992_);
lean_ctor_set(v_reuseFailAlloc_5024_, 13, v_e_4993_);
lean_ctor_set(v_reuseFailAlloc_5024_, 14, v_c_4994_);
lean_ctor_set(v_reuseFailAlloc_5024_, 15, v_F_4995_);
lean_ctor_set(v_reuseFailAlloc_5024_, 16, v_a_4996_);
lean_ctor_set(v_reuseFailAlloc_5024_, 17, v_b_4997_);
lean_ctor_set(v_reuseFailAlloc_5024_, 18, v_B_4998_);
lean_ctor_set(v_reuseFailAlloc_5024_, 19, v_h_4999_);
lean_ctor_set(v_reuseFailAlloc_5024_, 20, v_K_5000_);
lean_ctor_set(v_reuseFailAlloc_5024_, 21, v_k_5001_);
lean_ctor_set(v_reuseFailAlloc_5024_, 22, v_H_5002_);
lean_ctor_set(v_reuseFailAlloc_5024_, 23, v_m_5003_);
lean_ctor_set(v_reuseFailAlloc_5024_, 24, v_s_5004_);
lean_ctor_set(v_reuseFailAlloc_5024_, 25, v_S_5005_);
lean_ctor_set(v_reuseFailAlloc_5024_, 26, v_A_5006_);
lean_ctor_set(v_reuseFailAlloc_5024_, 27, v_n_5007_);
lean_ctor_set(v_reuseFailAlloc_5024_, 28, v_N_5008_);
lean_ctor_set(v_reuseFailAlloc_5024_, 29, v_V_5009_);
lean_ctor_set(v_reuseFailAlloc_5024_, 30, v_z_5010_);
lean_ctor_set(v_reuseFailAlloc_5024_, 31, v_zabbrev_5011_);
lean_ctor_set(v_reuseFailAlloc_5024_, 32, v_v_5012_);
lean_ctor_set(v_reuseFailAlloc_5024_, 33, v_O_5013_);
lean_ctor_set(v_reuseFailAlloc_5024_, 34, v_X_5014_);
lean_ctor_set(v_reuseFailAlloc_5024_, 35, v_x_5015_);
lean_ctor_set(v_reuseFailAlloc_5024_, 36, v_Z_5016_);
v___x_5023_ = v_reuseFailAlloc_5024_;
goto v_reusejp_5022_;
}
v_reusejp_5022_:
{
return v___x_5023_;
}
}
}
}
}
case 9:
{
lean_object* v___x_5031_; uint8_t v_isShared_5032_; uint8_t v_isSharedCheck_5080_; 
v_isSharedCheck_5080_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5080_ == 0)
{
lean_object* v_unused_5081_; 
v_unused_5081_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5081_);
v___x_5031_ = v_modifier_4567_;
v_isShared_5032_ = v_isSharedCheck_5080_;
goto v_resetjp_5030_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5031_ = lean_box(0);
v_isShared_5032_ = v_isSharedCheck_5080_;
goto v_resetjp_5030_;
}
v_resetjp_5030_:
{
lean_object* v_G_5033_; lean_object* v_y_5034_; lean_object* v_u_5035_; lean_object* v_D_5036_; lean_object* v_M_5037_; lean_object* v_L_5038_; lean_object* v_d_5039_; lean_object* v_Q_5040_; lean_object* v_q_5041_; lean_object* v_w_5042_; lean_object* v_W_5043_; lean_object* v_E_5044_; lean_object* v_e_5045_; lean_object* v_c_5046_; lean_object* v_F_5047_; lean_object* v_a_5048_; lean_object* v_b_5049_; lean_object* v_B_5050_; lean_object* v_h_5051_; lean_object* v_K_5052_; lean_object* v_k_5053_; lean_object* v_H_5054_; lean_object* v_m_5055_; lean_object* v_s_5056_; lean_object* v_S_5057_; lean_object* v_A_5058_; lean_object* v_n_5059_; lean_object* v_N_5060_; lean_object* v_V_5061_; lean_object* v_z_5062_; lean_object* v_zabbrev_5063_; lean_object* v_v_5064_; lean_object* v_O_5065_; lean_object* v_X_5066_; lean_object* v_x_5067_; lean_object* v_Z_5068_; lean_object* v___x_5070_; uint8_t v_isShared_5071_; uint8_t v_isSharedCheck_5078_; 
v_G_5033_ = lean_ctor_get(v_date_4566_, 0);
v_y_5034_ = lean_ctor_get(v_date_4566_, 1);
v_u_5035_ = lean_ctor_get(v_date_4566_, 2);
v_D_5036_ = lean_ctor_get(v_date_4566_, 4);
v_M_5037_ = lean_ctor_get(v_date_4566_, 5);
v_L_5038_ = lean_ctor_get(v_date_4566_, 6);
v_d_5039_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5040_ = lean_ctor_get(v_date_4566_, 8);
v_q_5041_ = lean_ctor_get(v_date_4566_, 9);
v_w_5042_ = lean_ctor_get(v_date_4566_, 10);
v_W_5043_ = lean_ctor_get(v_date_4566_, 11);
v_E_5044_ = lean_ctor_get(v_date_4566_, 12);
v_e_5045_ = lean_ctor_get(v_date_4566_, 13);
v_c_5046_ = lean_ctor_get(v_date_4566_, 14);
v_F_5047_ = lean_ctor_get(v_date_4566_, 15);
v_a_5048_ = lean_ctor_get(v_date_4566_, 16);
v_b_5049_ = lean_ctor_get(v_date_4566_, 17);
v_B_5050_ = lean_ctor_get(v_date_4566_, 18);
v_h_5051_ = lean_ctor_get(v_date_4566_, 19);
v_K_5052_ = lean_ctor_get(v_date_4566_, 20);
v_k_5053_ = lean_ctor_get(v_date_4566_, 21);
v_H_5054_ = lean_ctor_get(v_date_4566_, 22);
v_m_5055_ = lean_ctor_get(v_date_4566_, 23);
v_s_5056_ = lean_ctor_get(v_date_4566_, 24);
v_S_5057_ = lean_ctor_get(v_date_4566_, 25);
v_A_5058_ = lean_ctor_get(v_date_4566_, 26);
v_n_5059_ = lean_ctor_get(v_date_4566_, 27);
v_N_5060_ = lean_ctor_get(v_date_4566_, 28);
v_V_5061_ = lean_ctor_get(v_date_4566_, 29);
v_z_5062_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5063_ = lean_ctor_get(v_date_4566_, 31);
v_v_5064_ = lean_ctor_get(v_date_4566_, 32);
v_O_5065_ = lean_ctor_get(v_date_4566_, 33);
v_X_5066_ = lean_ctor_get(v_date_4566_, 34);
v_x_5067_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5068_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5078_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5078_ == 0)
{
lean_object* v_unused_5079_; 
v_unused_5079_ = lean_ctor_get(v_date_4566_, 3);
lean_dec(v_unused_5079_);
v___x_5070_ = v_date_4566_;
v_isShared_5071_ = v_isSharedCheck_5078_;
goto v_resetjp_5069_;
}
else
{
lean_inc(v_Z_5068_);
lean_inc(v_x_5067_);
lean_inc(v_X_5066_);
lean_inc(v_O_5065_);
lean_inc(v_v_5064_);
lean_inc(v_zabbrev_5063_);
lean_inc(v_z_5062_);
lean_inc(v_V_5061_);
lean_inc(v_N_5060_);
lean_inc(v_n_5059_);
lean_inc(v_A_5058_);
lean_inc(v_S_5057_);
lean_inc(v_s_5056_);
lean_inc(v_m_5055_);
lean_inc(v_H_5054_);
lean_inc(v_k_5053_);
lean_inc(v_K_5052_);
lean_inc(v_h_5051_);
lean_inc(v_B_5050_);
lean_inc(v_b_5049_);
lean_inc(v_a_5048_);
lean_inc(v_F_5047_);
lean_inc(v_c_5046_);
lean_inc(v_e_5045_);
lean_inc(v_E_5044_);
lean_inc(v_W_5043_);
lean_inc(v_w_5042_);
lean_inc(v_q_5041_);
lean_inc(v_Q_5040_);
lean_inc(v_d_5039_);
lean_inc(v_L_5038_);
lean_inc(v_M_5037_);
lean_inc(v_D_5036_);
lean_inc(v_u_5035_);
lean_inc(v_y_5034_);
lean_inc(v_G_5033_);
lean_dec(v_date_4566_);
v___x_5070_ = lean_box(0);
v_isShared_5071_ = v_isSharedCheck_5078_;
goto v_resetjp_5069_;
}
v_resetjp_5069_:
{
lean_object* v___x_5073_; 
if (v_isShared_5032_ == 0)
{
lean_ctor_set_tag(v___x_5031_, 1);
lean_ctor_set(v___x_5031_, 0, v_data_4568_);
v___x_5073_ = v___x_5031_;
goto v_reusejp_5072_;
}
else
{
lean_object* v_reuseFailAlloc_5077_; 
v_reuseFailAlloc_5077_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5077_, 0, v_data_4568_);
v___x_5073_ = v_reuseFailAlloc_5077_;
goto v_reusejp_5072_;
}
v_reusejp_5072_:
{
lean_object* v___x_5075_; 
if (v_isShared_5071_ == 0)
{
lean_ctor_set(v___x_5070_, 3, v___x_5073_);
v___x_5075_ = v___x_5070_;
goto v_reusejp_5074_;
}
else
{
lean_object* v_reuseFailAlloc_5076_; 
v_reuseFailAlloc_5076_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5076_, 0, v_G_5033_);
lean_ctor_set(v_reuseFailAlloc_5076_, 1, v_y_5034_);
lean_ctor_set(v_reuseFailAlloc_5076_, 2, v_u_5035_);
lean_ctor_set(v_reuseFailAlloc_5076_, 3, v___x_5073_);
lean_ctor_set(v_reuseFailAlloc_5076_, 4, v_D_5036_);
lean_ctor_set(v_reuseFailAlloc_5076_, 5, v_M_5037_);
lean_ctor_set(v_reuseFailAlloc_5076_, 6, v_L_5038_);
lean_ctor_set(v_reuseFailAlloc_5076_, 7, v_d_5039_);
lean_ctor_set(v_reuseFailAlloc_5076_, 8, v_Q_5040_);
lean_ctor_set(v_reuseFailAlloc_5076_, 9, v_q_5041_);
lean_ctor_set(v_reuseFailAlloc_5076_, 10, v_w_5042_);
lean_ctor_set(v_reuseFailAlloc_5076_, 11, v_W_5043_);
lean_ctor_set(v_reuseFailAlloc_5076_, 12, v_E_5044_);
lean_ctor_set(v_reuseFailAlloc_5076_, 13, v_e_5045_);
lean_ctor_set(v_reuseFailAlloc_5076_, 14, v_c_5046_);
lean_ctor_set(v_reuseFailAlloc_5076_, 15, v_F_5047_);
lean_ctor_set(v_reuseFailAlloc_5076_, 16, v_a_5048_);
lean_ctor_set(v_reuseFailAlloc_5076_, 17, v_b_5049_);
lean_ctor_set(v_reuseFailAlloc_5076_, 18, v_B_5050_);
lean_ctor_set(v_reuseFailAlloc_5076_, 19, v_h_5051_);
lean_ctor_set(v_reuseFailAlloc_5076_, 20, v_K_5052_);
lean_ctor_set(v_reuseFailAlloc_5076_, 21, v_k_5053_);
lean_ctor_set(v_reuseFailAlloc_5076_, 22, v_H_5054_);
lean_ctor_set(v_reuseFailAlloc_5076_, 23, v_m_5055_);
lean_ctor_set(v_reuseFailAlloc_5076_, 24, v_s_5056_);
lean_ctor_set(v_reuseFailAlloc_5076_, 25, v_S_5057_);
lean_ctor_set(v_reuseFailAlloc_5076_, 26, v_A_5058_);
lean_ctor_set(v_reuseFailAlloc_5076_, 27, v_n_5059_);
lean_ctor_set(v_reuseFailAlloc_5076_, 28, v_N_5060_);
lean_ctor_set(v_reuseFailAlloc_5076_, 29, v_V_5061_);
lean_ctor_set(v_reuseFailAlloc_5076_, 30, v_z_5062_);
lean_ctor_set(v_reuseFailAlloc_5076_, 31, v_zabbrev_5063_);
lean_ctor_set(v_reuseFailAlloc_5076_, 32, v_v_5064_);
lean_ctor_set(v_reuseFailAlloc_5076_, 33, v_O_5065_);
lean_ctor_set(v_reuseFailAlloc_5076_, 34, v_X_5066_);
lean_ctor_set(v_reuseFailAlloc_5076_, 35, v_x_5067_);
lean_ctor_set(v_reuseFailAlloc_5076_, 36, v_Z_5068_);
v___x_5075_ = v_reuseFailAlloc_5076_;
goto v_reusejp_5074_;
}
v_reusejp_5074_:
{
return v___x_5075_;
}
}
}
}
}
case 10:
{
lean_object* v___x_5083_; uint8_t v_isShared_5084_; uint8_t v_isSharedCheck_5132_; 
v_isSharedCheck_5132_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5132_ == 0)
{
lean_object* v_unused_5133_; 
v_unused_5133_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5133_);
v___x_5083_ = v_modifier_4567_;
v_isShared_5084_ = v_isSharedCheck_5132_;
goto v_resetjp_5082_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5083_ = lean_box(0);
v_isShared_5084_ = v_isSharedCheck_5132_;
goto v_resetjp_5082_;
}
v_resetjp_5082_:
{
lean_object* v_G_5085_; lean_object* v_y_5086_; lean_object* v_u_5087_; lean_object* v_Y_5088_; lean_object* v_D_5089_; lean_object* v_M_5090_; lean_object* v_L_5091_; lean_object* v_d_5092_; lean_object* v_Q_5093_; lean_object* v_q_5094_; lean_object* v_W_5095_; lean_object* v_E_5096_; lean_object* v_e_5097_; lean_object* v_c_5098_; lean_object* v_F_5099_; lean_object* v_a_5100_; lean_object* v_b_5101_; lean_object* v_B_5102_; lean_object* v_h_5103_; lean_object* v_K_5104_; lean_object* v_k_5105_; lean_object* v_H_5106_; lean_object* v_m_5107_; lean_object* v_s_5108_; lean_object* v_S_5109_; lean_object* v_A_5110_; lean_object* v_n_5111_; lean_object* v_N_5112_; lean_object* v_V_5113_; lean_object* v_z_5114_; lean_object* v_zabbrev_5115_; lean_object* v_v_5116_; lean_object* v_O_5117_; lean_object* v_X_5118_; lean_object* v_x_5119_; lean_object* v_Z_5120_; lean_object* v___x_5122_; uint8_t v_isShared_5123_; uint8_t v_isSharedCheck_5130_; 
v_G_5085_ = lean_ctor_get(v_date_4566_, 0);
v_y_5086_ = lean_ctor_get(v_date_4566_, 1);
v_u_5087_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5088_ = lean_ctor_get(v_date_4566_, 3);
v_D_5089_ = lean_ctor_get(v_date_4566_, 4);
v_M_5090_ = lean_ctor_get(v_date_4566_, 5);
v_L_5091_ = lean_ctor_get(v_date_4566_, 6);
v_d_5092_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5093_ = lean_ctor_get(v_date_4566_, 8);
v_q_5094_ = lean_ctor_get(v_date_4566_, 9);
v_W_5095_ = lean_ctor_get(v_date_4566_, 11);
v_E_5096_ = lean_ctor_get(v_date_4566_, 12);
v_e_5097_ = lean_ctor_get(v_date_4566_, 13);
v_c_5098_ = lean_ctor_get(v_date_4566_, 14);
v_F_5099_ = lean_ctor_get(v_date_4566_, 15);
v_a_5100_ = lean_ctor_get(v_date_4566_, 16);
v_b_5101_ = lean_ctor_get(v_date_4566_, 17);
v_B_5102_ = lean_ctor_get(v_date_4566_, 18);
v_h_5103_ = lean_ctor_get(v_date_4566_, 19);
v_K_5104_ = lean_ctor_get(v_date_4566_, 20);
v_k_5105_ = lean_ctor_get(v_date_4566_, 21);
v_H_5106_ = lean_ctor_get(v_date_4566_, 22);
v_m_5107_ = lean_ctor_get(v_date_4566_, 23);
v_s_5108_ = lean_ctor_get(v_date_4566_, 24);
v_S_5109_ = lean_ctor_get(v_date_4566_, 25);
v_A_5110_ = lean_ctor_get(v_date_4566_, 26);
v_n_5111_ = lean_ctor_get(v_date_4566_, 27);
v_N_5112_ = lean_ctor_get(v_date_4566_, 28);
v_V_5113_ = lean_ctor_get(v_date_4566_, 29);
v_z_5114_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5115_ = lean_ctor_get(v_date_4566_, 31);
v_v_5116_ = lean_ctor_get(v_date_4566_, 32);
v_O_5117_ = lean_ctor_get(v_date_4566_, 33);
v_X_5118_ = lean_ctor_get(v_date_4566_, 34);
v_x_5119_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5120_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5130_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5130_ == 0)
{
lean_object* v_unused_5131_; 
v_unused_5131_ = lean_ctor_get(v_date_4566_, 10);
lean_dec(v_unused_5131_);
v___x_5122_ = v_date_4566_;
v_isShared_5123_ = v_isSharedCheck_5130_;
goto v_resetjp_5121_;
}
else
{
lean_inc(v_Z_5120_);
lean_inc(v_x_5119_);
lean_inc(v_X_5118_);
lean_inc(v_O_5117_);
lean_inc(v_v_5116_);
lean_inc(v_zabbrev_5115_);
lean_inc(v_z_5114_);
lean_inc(v_V_5113_);
lean_inc(v_N_5112_);
lean_inc(v_n_5111_);
lean_inc(v_A_5110_);
lean_inc(v_S_5109_);
lean_inc(v_s_5108_);
lean_inc(v_m_5107_);
lean_inc(v_H_5106_);
lean_inc(v_k_5105_);
lean_inc(v_K_5104_);
lean_inc(v_h_5103_);
lean_inc(v_B_5102_);
lean_inc(v_b_5101_);
lean_inc(v_a_5100_);
lean_inc(v_F_5099_);
lean_inc(v_c_5098_);
lean_inc(v_e_5097_);
lean_inc(v_E_5096_);
lean_inc(v_W_5095_);
lean_inc(v_q_5094_);
lean_inc(v_Q_5093_);
lean_inc(v_d_5092_);
lean_inc(v_L_5091_);
lean_inc(v_M_5090_);
lean_inc(v_D_5089_);
lean_inc(v_Y_5088_);
lean_inc(v_u_5087_);
lean_inc(v_y_5086_);
lean_inc(v_G_5085_);
lean_dec(v_date_4566_);
v___x_5122_ = lean_box(0);
v_isShared_5123_ = v_isSharedCheck_5130_;
goto v_resetjp_5121_;
}
v_resetjp_5121_:
{
lean_object* v___x_5125_; 
if (v_isShared_5084_ == 0)
{
lean_ctor_set_tag(v___x_5083_, 1);
lean_ctor_set(v___x_5083_, 0, v_data_4568_);
v___x_5125_ = v___x_5083_;
goto v_reusejp_5124_;
}
else
{
lean_object* v_reuseFailAlloc_5129_; 
v_reuseFailAlloc_5129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5129_, 0, v_data_4568_);
v___x_5125_ = v_reuseFailAlloc_5129_;
goto v_reusejp_5124_;
}
v_reusejp_5124_:
{
lean_object* v___x_5127_; 
if (v_isShared_5123_ == 0)
{
lean_ctor_set(v___x_5122_, 10, v___x_5125_);
v___x_5127_ = v___x_5122_;
goto v_reusejp_5126_;
}
else
{
lean_object* v_reuseFailAlloc_5128_; 
v_reuseFailAlloc_5128_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5128_, 0, v_G_5085_);
lean_ctor_set(v_reuseFailAlloc_5128_, 1, v_y_5086_);
lean_ctor_set(v_reuseFailAlloc_5128_, 2, v_u_5087_);
lean_ctor_set(v_reuseFailAlloc_5128_, 3, v_Y_5088_);
lean_ctor_set(v_reuseFailAlloc_5128_, 4, v_D_5089_);
lean_ctor_set(v_reuseFailAlloc_5128_, 5, v_M_5090_);
lean_ctor_set(v_reuseFailAlloc_5128_, 6, v_L_5091_);
lean_ctor_set(v_reuseFailAlloc_5128_, 7, v_d_5092_);
lean_ctor_set(v_reuseFailAlloc_5128_, 8, v_Q_5093_);
lean_ctor_set(v_reuseFailAlloc_5128_, 9, v_q_5094_);
lean_ctor_set(v_reuseFailAlloc_5128_, 10, v___x_5125_);
lean_ctor_set(v_reuseFailAlloc_5128_, 11, v_W_5095_);
lean_ctor_set(v_reuseFailAlloc_5128_, 12, v_E_5096_);
lean_ctor_set(v_reuseFailAlloc_5128_, 13, v_e_5097_);
lean_ctor_set(v_reuseFailAlloc_5128_, 14, v_c_5098_);
lean_ctor_set(v_reuseFailAlloc_5128_, 15, v_F_5099_);
lean_ctor_set(v_reuseFailAlloc_5128_, 16, v_a_5100_);
lean_ctor_set(v_reuseFailAlloc_5128_, 17, v_b_5101_);
lean_ctor_set(v_reuseFailAlloc_5128_, 18, v_B_5102_);
lean_ctor_set(v_reuseFailAlloc_5128_, 19, v_h_5103_);
lean_ctor_set(v_reuseFailAlloc_5128_, 20, v_K_5104_);
lean_ctor_set(v_reuseFailAlloc_5128_, 21, v_k_5105_);
lean_ctor_set(v_reuseFailAlloc_5128_, 22, v_H_5106_);
lean_ctor_set(v_reuseFailAlloc_5128_, 23, v_m_5107_);
lean_ctor_set(v_reuseFailAlloc_5128_, 24, v_s_5108_);
lean_ctor_set(v_reuseFailAlloc_5128_, 25, v_S_5109_);
lean_ctor_set(v_reuseFailAlloc_5128_, 26, v_A_5110_);
lean_ctor_set(v_reuseFailAlloc_5128_, 27, v_n_5111_);
lean_ctor_set(v_reuseFailAlloc_5128_, 28, v_N_5112_);
lean_ctor_set(v_reuseFailAlloc_5128_, 29, v_V_5113_);
lean_ctor_set(v_reuseFailAlloc_5128_, 30, v_z_5114_);
lean_ctor_set(v_reuseFailAlloc_5128_, 31, v_zabbrev_5115_);
lean_ctor_set(v_reuseFailAlloc_5128_, 32, v_v_5116_);
lean_ctor_set(v_reuseFailAlloc_5128_, 33, v_O_5117_);
lean_ctor_set(v_reuseFailAlloc_5128_, 34, v_X_5118_);
lean_ctor_set(v_reuseFailAlloc_5128_, 35, v_x_5119_);
lean_ctor_set(v_reuseFailAlloc_5128_, 36, v_Z_5120_);
v___x_5127_ = v_reuseFailAlloc_5128_;
goto v_reusejp_5126_;
}
v_reusejp_5126_:
{
return v___x_5127_;
}
}
}
}
}
case 11:
{
lean_object* v___x_5135_; uint8_t v_isShared_5136_; uint8_t v_isSharedCheck_5184_; 
v_isSharedCheck_5184_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5184_ == 0)
{
lean_object* v_unused_5185_; 
v_unused_5185_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5185_);
v___x_5135_ = v_modifier_4567_;
v_isShared_5136_ = v_isSharedCheck_5184_;
goto v_resetjp_5134_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5135_ = lean_box(0);
v_isShared_5136_ = v_isSharedCheck_5184_;
goto v_resetjp_5134_;
}
v_resetjp_5134_:
{
lean_object* v_G_5137_; lean_object* v_y_5138_; lean_object* v_u_5139_; lean_object* v_Y_5140_; lean_object* v_D_5141_; lean_object* v_M_5142_; lean_object* v_L_5143_; lean_object* v_d_5144_; lean_object* v_Q_5145_; lean_object* v_q_5146_; lean_object* v_w_5147_; lean_object* v_E_5148_; lean_object* v_e_5149_; lean_object* v_c_5150_; lean_object* v_F_5151_; lean_object* v_a_5152_; lean_object* v_b_5153_; lean_object* v_B_5154_; lean_object* v_h_5155_; lean_object* v_K_5156_; lean_object* v_k_5157_; lean_object* v_H_5158_; lean_object* v_m_5159_; lean_object* v_s_5160_; lean_object* v_S_5161_; lean_object* v_A_5162_; lean_object* v_n_5163_; lean_object* v_N_5164_; lean_object* v_V_5165_; lean_object* v_z_5166_; lean_object* v_zabbrev_5167_; lean_object* v_v_5168_; lean_object* v_O_5169_; lean_object* v_X_5170_; lean_object* v_x_5171_; lean_object* v_Z_5172_; lean_object* v___x_5174_; uint8_t v_isShared_5175_; uint8_t v_isSharedCheck_5182_; 
v_G_5137_ = lean_ctor_get(v_date_4566_, 0);
v_y_5138_ = lean_ctor_get(v_date_4566_, 1);
v_u_5139_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5140_ = lean_ctor_get(v_date_4566_, 3);
v_D_5141_ = lean_ctor_get(v_date_4566_, 4);
v_M_5142_ = lean_ctor_get(v_date_4566_, 5);
v_L_5143_ = lean_ctor_get(v_date_4566_, 6);
v_d_5144_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5145_ = lean_ctor_get(v_date_4566_, 8);
v_q_5146_ = lean_ctor_get(v_date_4566_, 9);
v_w_5147_ = lean_ctor_get(v_date_4566_, 10);
v_E_5148_ = lean_ctor_get(v_date_4566_, 12);
v_e_5149_ = lean_ctor_get(v_date_4566_, 13);
v_c_5150_ = lean_ctor_get(v_date_4566_, 14);
v_F_5151_ = lean_ctor_get(v_date_4566_, 15);
v_a_5152_ = lean_ctor_get(v_date_4566_, 16);
v_b_5153_ = lean_ctor_get(v_date_4566_, 17);
v_B_5154_ = lean_ctor_get(v_date_4566_, 18);
v_h_5155_ = lean_ctor_get(v_date_4566_, 19);
v_K_5156_ = lean_ctor_get(v_date_4566_, 20);
v_k_5157_ = lean_ctor_get(v_date_4566_, 21);
v_H_5158_ = lean_ctor_get(v_date_4566_, 22);
v_m_5159_ = lean_ctor_get(v_date_4566_, 23);
v_s_5160_ = lean_ctor_get(v_date_4566_, 24);
v_S_5161_ = lean_ctor_get(v_date_4566_, 25);
v_A_5162_ = lean_ctor_get(v_date_4566_, 26);
v_n_5163_ = lean_ctor_get(v_date_4566_, 27);
v_N_5164_ = lean_ctor_get(v_date_4566_, 28);
v_V_5165_ = lean_ctor_get(v_date_4566_, 29);
v_z_5166_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5167_ = lean_ctor_get(v_date_4566_, 31);
v_v_5168_ = lean_ctor_get(v_date_4566_, 32);
v_O_5169_ = lean_ctor_get(v_date_4566_, 33);
v_X_5170_ = lean_ctor_get(v_date_4566_, 34);
v_x_5171_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5172_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5182_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5182_ == 0)
{
lean_object* v_unused_5183_; 
v_unused_5183_ = lean_ctor_get(v_date_4566_, 11);
lean_dec(v_unused_5183_);
v___x_5174_ = v_date_4566_;
v_isShared_5175_ = v_isSharedCheck_5182_;
goto v_resetjp_5173_;
}
else
{
lean_inc(v_Z_5172_);
lean_inc(v_x_5171_);
lean_inc(v_X_5170_);
lean_inc(v_O_5169_);
lean_inc(v_v_5168_);
lean_inc(v_zabbrev_5167_);
lean_inc(v_z_5166_);
lean_inc(v_V_5165_);
lean_inc(v_N_5164_);
lean_inc(v_n_5163_);
lean_inc(v_A_5162_);
lean_inc(v_S_5161_);
lean_inc(v_s_5160_);
lean_inc(v_m_5159_);
lean_inc(v_H_5158_);
lean_inc(v_k_5157_);
lean_inc(v_K_5156_);
lean_inc(v_h_5155_);
lean_inc(v_B_5154_);
lean_inc(v_b_5153_);
lean_inc(v_a_5152_);
lean_inc(v_F_5151_);
lean_inc(v_c_5150_);
lean_inc(v_e_5149_);
lean_inc(v_E_5148_);
lean_inc(v_w_5147_);
lean_inc(v_q_5146_);
lean_inc(v_Q_5145_);
lean_inc(v_d_5144_);
lean_inc(v_L_5143_);
lean_inc(v_M_5142_);
lean_inc(v_D_5141_);
lean_inc(v_Y_5140_);
lean_inc(v_u_5139_);
lean_inc(v_y_5138_);
lean_inc(v_G_5137_);
lean_dec(v_date_4566_);
v___x_5174_ = lean_box(0);
v_isShared_5175_ = v_isSharedCheck_5182_;
goto v_resetjp_5173_;
}
v_resetjp_5173_:
{
lean_object* v___x_5177_; 
if (v_isShared_5136_ == 0)
{
lean_ctor_set_tag(v___x_5135_, 1);
lean_ctor_set(v___x_5135_, 0, v_data_4568_);
v___x_5177_ = v___x_5135_;
goto v_reusejp_5176_;
}
else
{
lean_object* v_reuseFailAlloc_5181_; 
v_reuseFailAlloc_5181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5181_, 0, v_data_4568_);
v___x_5177_ = v_reuseFailAlloc_5181_;
goto v_reusejp_5176_;
}
v_reusejp_5176_:
{
lean_object* v___x_5179_; 
if (v_isShared_5175_ == 0)
{
lean_ctor_set(v___x_5174_, 11, v___x_5177_);
v___x_5179_ = v___x_5174_;
goto v_reusejp_5178_;
}
else
{
lean_object* v_reuseFailAlloc_5180_; 
v_reuseFailAlloc_5180_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5180_, 0, v_G_5137_);
lean_ctor_set(v_reuseFailAlloc_5180_, 1, v_y_5138_);
lean_ctor_set(v_reuseFailAlloc_5180_, 2, v_u_5139_);
lean_ctor_set(v_reuseFailAlloc_5180_, 3, v_Y_5140_);
lean_ctor_set(v_reuseFailAlloc_5180_, 4, v_D_5141_);
lean_ctor_set(v_reuseFailAlloc_5180_, 5, v_M_5142_);
lean_ctor_set(v_reuseFailAlloc_5180_, 6, v_L_5143_);
lean_ctor_set(v_reuseFailAlloc_5180_, 7, v_d_5144_);
lean_ctor_set(v_reuseFailAlloc_5180_, 8, v_Q_5145_);
lean_ctor_set(v_reuseFailAlloc_5180_, 9, v_q_5146_);
lean_ctor_set(v_reuseFailAlloc_5180_, 10, v_w_5147_);
lean_ctor_set(v_reuseFailAlloc_5180_, 11, v___x_5177_);
lean_ctor_set(v_reuseFailAlloc_5180_, 12, v_E_5148_);
lean_ctor_set(v_reuseFailAlloc_5180_, 13, v_e_5149_);
lean_ctor_set(v_reuseFailAlloc_5180_, 14, v_c_5150_);
lean_ctor_set(v_reuseFailAlloc_5180_, 15, v_F_5151_);
lean_ctor_set(v_reuseFailAlloc_5180_, 16, v_a_5152_);
lean_ctor_set(v_reuseFailAlloc_5180_, 17, v_b_5153_);
lean_ctor_set(v_reuseFailAlloc_5180_, 18, v_B_5154_);
lean_ctor_set(v_reuseFailAlloc_5180_, 19, v_h_5155_);
lean_ctor_set(v_reuseFailAlloc_5180_, 20, v_K_5156_);
lean_ctor_set(v_reuseFailAlloc_5180_, 21, v_k_5157_);
lean_ctor_set(v_reuseFailAlloc_5180_, 22, v_H_5158_);
lean_ctor_set(v_reuseFailAlloc_5180_, 23, v_m_5159_);
lean_ctor_set(v_reuseFailAlloc_5180_, 24, v_s_5160_);
lean_ctor_set(v_reuseFailAlloc_5180_, 25, v_S_5161_);
lean_ctor_set(v_reuseFailAlloc_5180_, 26, v_A_5162_);
lean_ctor_set(v_reuseFailAlloc_5180_, 27, v_n_5163_);
lean_ctor_set(v_reuseFailAlloc_5180_, 28, v_N_5164_);
lean_ctor_set(v_reuseFailAlloc_5180_, 29, v_V_5165_);
lean_ctor_set(v_reuseFailAlloc_5180_, 30, v_z_5166_);
lean_ctor_set(v_reuseFailAlloc_5180_, 31, v_zabbrev_5167_);
lean_ctor_set(v_reuseFailAlloc_5180_, 32, v_v_5168_);
lean_ctor_set(v_reuseFailAlloc_5180_, 33, v_O_5169_);
lean_ctor_set(v_reuseFailAlloc_5180_, 34, v_X_5170_);
lean_ctor_set(v_reuseFailAlloc_5180_, 35, v_x_5171_);
lean_ctor_set(v_reuseFailAlloc_5180_, 36, v_Z_5172_);
v___x_5179_ = v_reuseFailAlloc_5180_;
goto v_reusejp_5178_;
}
v_reusejp_5178_:
{
return v___x_5179_;
}
}
}
}
}
case 12:
{
lean_object* v_G_5186_; lean_object* v_y_5187_; lean_object* v_u_5188_; lean_object* v_Y_5189_; lean_object* v_D_5190_; lean_object* v_M_5191_; lean_object* v_L_5192_; lean_object* v_d_5193_; lean_object* v_Q_5194_; lean_object* v_q_5195_; lean_object* v_w_5196_; lean_object* v_W_5197_; lean_object* v_e_5198_; lean_object* v_c_5199_; lean_object* v_F_5200_; lean_object* v_a_5201_; lean_object* v_b_5202_; lean_object* v_B_5203_; lean_object* v_h_5204_; lean_object* v_K_5205_; lean_object* v_k_5206_; lean_object* v_H_5207_; lean_object* v_m_5208_; lean_object* v_s_5209_; lean_object* v_S_5210_; lean_object* v_A_5211_; lean_object* v_n_5212_; lean_object* v_N_5213_; lean_object* v_V_5214_; lean_object* v_z_5215_; lean_object* v_zabbrev_5216_; lean_object* v_v_5217_; lean_object* v_O_5218_; lean_object* v_X_5219_; lean_object* v_x_5220_; lean_object* v_Z_5221_; lean_object* v___x_5223_; uint8_t v_isShared_5224_; uint8_t v_isSharedCheck_5229_; 
lean_dec_ref_known(v_modifier_4567_, 0);
v_G_5186_ = lean_ctor_get(v_date_4566_, 0);
v_y_5187_ = lean_ctor_get(v_date_4566_, 1);
v_u_5188_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5189_ = lean_ctor_get(v_date_4566_, 3);
v_D_5190_ = lean_ctor_get(v_date_4566_, 4);
v_M_5191_ = lean_ctor_get(v_date_4566_, 5);
v_L_5192_ = lean_ctor_get(v_date_4566_, 6);
v_d_5193_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5194_ = lean_ctor_get(v_date_4566_, 8);
v_q_5195_ = lean_ctor_get(v_date_4566_, 9);
v_w_5196_ = lean_ctor_get(v_date_4566_, 10);
v_W_5197_ = lean_ctor_get(v_date_4566_, 11);
v_e_5198_ = lean_ctor_get(v_date_4566_, 13);
v_c_5199_ = lean_ctor_get(v_date_4566_, 14);
v_F_5200_ = lean_ctor_get(v_date_4566_, 15);
v_a_5201_ = lean_ctor_get(v_date_4566_, 16);
v_b_5202_ = lean_ctor_get(v_date_4566_, 17);
v_B_5203_ = lean_ctor_get(v_date_4566_, 18);
v_h_5204_ = lean_ctor_get(v_date_4566_, 19);
v_K_5205_ = lean_ctor_get(v_date_4566_, 20);
v_k_5206_ = lean_ctor_get(v_date_4566_, 21);
v_H_5207_ = lean_ctor_get(v_date_4566_, 22);
v_m_5208_ = lean_ctor_get(v_date_4566_, 23);
v_s_5209_ = lean_ctor_get(v_date_4566_, 24);
v_S_5210_ = lean_ctor_get(v_date_4566_, 25);
v_A_5211_ = lean_ctor_get(v_date_4566_, 26);
v_n_5212_ = lean_ctor_get(v_date_4566_, 27);
v_N_5213_ = lean_ctor_get(v_date_4566_, 28);
v_V_5214_ = lean_ctor_get(v_date_4566_, 29);
v_z_5215_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5216_ = lean_ctor_get(v_date_4566_, 31);
v_v_5217_ = lean_ctor_get(v_date_4566_, 32);
v_O_5218_ = lean_ctor_get(v_date_4566_, 33);
v_X_5219_ = lean_ctor_get(v_date_4566_, 34);
v_x_5220_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5221_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5229_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5229_ == 0)
{
lean_object* v_unused_5230_; 
v_unused_5230_ = lean_ctor_get(v_date_4566_, 12);
lean_dec(v_unused_5230_);
v___x_5223_ = v_date_4566_;
v_isShared_5224_ = v_isSharedCheck_5229_;
goto v_resetjp_5222_;
}
else
{
lean_inc(v_Z_5221_);
lean_inc(v_x_5220_);
lean_inc(v_X_5219_);
lean_inc(v_O_5218_);
lean_inc(v_v_5217_);
lean_inc(v_zabbrev_5216_);
lean_inc(v_z_5215_);
lean_inc(v_V_5214_);
lean_inc(v_N_5213_);
lean_inc(v_n_5212_);
lean_inc(v_A_5211_);
lean_inc(v_S_5210_);
lean_inc(v_s_5209_);
lean_inc(v_m_5208_);
lean_inc(v_H_5207_);
lean_inc(v_k_5206_);
lean_inc(v_K_5205_);
lean_inc(v_h_5204_);
lean_inc(v_B_5203_);
lean_inc(v_b_5202_);
lean_inc(v_a_5201_);
lean_inc(v_F_5200_);
lean_inc(v_c_5199_);
lean_inc(v_e_5198_);
lean_inc(v_W_5197_);
lean_inc(v_w_5196_);
lean_inc(v_q_5195_);
lean_inc(v_Q_5194_);
lean_inc(v_d_5193_);
lean_inc(v_L_5192_);
lean_inc(v_M_5191_);
lean_inc(v_D_5190_);
lean_inc(v_Y_5189_);
lean_inc(v_u_5188_);
lean_inc(v_y_5187_);
lean_inc(v_G_5186_);
lean_dec(v_date_4566_);
v___x_5223_ = lean_box(0);
v_isShared_5224_ = v_isSharedCheck_5229_;
goto v_resetjp_5222_;
}
v_resetjp_5222_:
{
lean_object* v___x_5225_; lean_object* v___x_5227_; 
v___x_5225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5225_, 0, v_data_4568_);
if (v_isShared_5224_ == 0)
{
lean_ctor_set(v___x_5223_, 12, v___x_5225_);
v___x_5227_ = v___x_5223_;
goto v_reusejp_5226_;
}
else
{
lean_object* v_reuseFailAlloc_5228_; 
v_reuseFailAlloc_5228_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5228_, 0, v_G_5186_);
lean_ctor_set(v_reuseFailAlloc_5228_, 1, v_y_5187_);
lean_ctor_set(v_reuseFailAlloc_5228_, 2, v_u_5188_);
lean_ctor_set(v_reuseFailAlloc_5228_, 3, v_Y_5189_);
lean_ctor_set(v_reuseFailAlloc_5228_, 4, v_D_5190_);
lean_ctor_set(v_reuseFailAlloc_5228_, 5, v_M_5191_);
lean_ctor_set(v_reuseFailAlloc_5228_, 6, v_L_5192_);
lean_ctor_set(v_reuseFailAlloc_5228_, 7, v_d_5193_);
lean_ctor_set(v_reuseFailAlloc_5228_, 8, v_Q_5194_);
lean_ctor_set(v_reuseFailAlloc_5228_, 9, v_q_5195_);
lean_ctor_set(v_reuseFailAlloc_5228_, 10, v_w_5196_);
lean_ctor_set(v_reuseFailAlloc_5228_, 11, v_W_5197_);
lean_ctor_set(v_reuseFailAlloc_5228_, 12, v___x_5225_);
lean_ctor_set(v_reuseFailAlloc_5228_, 13, v_e_5198_);
lean_ctor_set(v_reuseFailAlloc_5228_, 14, v_c_5199_);
lean_ctor_set(v_reuseFailAlloc_5228_, 15, v_F_5200_);
lean_ctor_set(v_reuseFailAlloc_5228_, 16, v_a_5201_);
lean_ctor_set(v_reuseFailAlloc_5228_, 17, v_b_5202_);
lean_ctor_set(v_reuseFailAlloc_5228_, 18, v_B_5203_);
lean_ctor_set(v_reuseFailAlloc_5228_, 19, v_h_5204_);
lean_ctor_set(v_reuseFailAlloc_5228_, 20, v_K_5205_);
lean_ctor_set(v_reuseFailAlloc_5228_, 21, v_k_5206_);
lean_ctor_set(v_reuseFailAlloc_5228_, 22, v_H_5207_);
lean_ctor_set(v_reuseFailAlloc_5228_, 23, v_m_5208_);
lean_ctor_set(v_reuseFailAlloc_5228_, 24, v_s_5209_);
lean_ctor_set(v_reuseFailAlloc_5228_, 25, v_S_5210_);
lean_ctor_set(v_reuseFailAlloc_5228_, 26, v_A_5211_);
lean_ctor_set(v_reuseFailAlloc_5228_, 27, v_n_5212_);
lean_ctor_set(v_reuseFailAlloc_5228_, 28, v_N_5213_);
lean_ctor_set(v_reuseFailAlloc_5228_, 29, v_V_5214_);
lean_ctor_set(v_reuseFailAlloc_5228_, 30, v_z_5215_);
lean_ctor_set(v_reuseFailAlloc_5228_, 31, v_zabbrev_5216_);
lean_ctor_set(v_reuseFailAlloc_5228_, 32, v_v_5217_);
lean_ctor_set(v_reuseFailAlloc_5228_, 33, v_O_5218_);
lean_ctor_set(v_reuseFailAlloc_5228_, 34, v_X_5219_);
lean_ctor_set(v_reuseFailAlloc_5228_, 35, v_x_5220_);
lean_ctor_set(v_reuseFailAlloc_5228_, 36, v_Z_5221_);
v___x_5227_ = v_reuseFailAlloc_5228_;
goto v_reusejp_5226_;
}
v_reusejp_5226_:
{
return v___x_5227_;
}
}
}
case 13:
{
lean_object* v___x_5232_; uint8_t v_isShared_5233_; uint8_t v_isSharedCheck_5281_; 
v_isSharedCheck_5281_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5281_ == 0)
{
lean_object* v_unused_5282_; 
v_unused_5282_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5282_);
v___x_5232_ = v_modifier_4567_;
v_isShared_5233_ = v_isSharedCheck_5281_;
goto v_resetjp_5231_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5232_ = lean_box(0);
v_isShared_5233_ = v_isSharedCheck_5281_;
goto v_resetjp_5231_;
}
v_resetjp_5231_:
{
lean_object* v_G_5234_; lean_object* v_y_5235_; lean_object* v_u_5236_; lean_object* v_Y_5237_; lean_object* v_D_5238_; lean_object* v_M_5239_; lean_object* v_L_5240_; lean_object* v_d_5241_; lean_object* v_Q_5242_; lean_object* v_q_5243_; lean_object* v_w_5244_; lean_object* v_W_5245_; lean_object* v_E_5246_; lean_object* v_c_5247_; lean_object* v_F_5248_; lean_object* v_a_5249_; lean_object* v_b_5250_; lean_object* v_B_5251_; lean_object* v_h_5252_; lean_object* v_K_5253_; lean_object* v_k_5254_; lean_object* v_H_5255_; lean_object* v_m_5256_; lean_object* v_s_5257_; lean_object* v_S_5258_; lean_object* v_A_5259_; lean_object* v_n_5260_; lean_object* v_N_5261_; lean_object* v_V_5262_; lean_object* v_z_5263_; lean_object* v_zabbrev_5264_; lean_object* v_v_5265_; lean_object* v_O_5266_; lean_object* v_X_5267_; lean_object* v_x_5268_; lean_object* v_Z_5269_; lean_object* v___x_5271_; uint8_t v_isShared_5272_; uint8_t v_isSharedCheck_5279_; 
v_G_5234_ = lean_ctor_get(v_date_4566_, 0);
v_y_5235_ = lean_ctor_get(v_date_4566_, 1);
v_u_5236_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5237_ = lean_ctor_get(v_date_4566_, 3);
v_D_5238_ = lean_ctor_get(v_date_4566_, 4);
v_M_5239_ = lean_ctor_get(v_date_4566_, 5);
v_L_5240_ = lean_ctor_get(v_date_4566_, 6);
v_d_5241_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5242_ = lean_ctor_get(v_date_4566_, 8);
v_q_5243_ = lean_ctor_get(v_date_4566_, 9);
v_w_5244_ = lean_ctor_get(v_date_4566_, 10);
v_W_5245_ = lean_ctor_get(v_date_4566_, 11);
v_E_5246_ = lean_ctor_get(v_date_4566_, 12);
v_c_5247_ = lean_ctor_get(v_date_4566_, 14);
v_F_5248_ = lean_ctor_get(v_date_4566_, 15);
v_a_5249_ = lean_ctor_get(v_date_4566_, 16);
v_b_5250_ = lean_ctor_get(v_date_4566_, 17);
v_B_5251_ = lean_ctor_get(v_date_4566_, 18);
v_h_5252_ = lean_ctor_get(v_date_4566_, 19);
v_K_5253_ = lean_ctor_get(v_date_4566_, 20);
v_k_5254_ = lean_ctor_get(v_date_4566_, 21);
v_H_5255_ = lean_ctor_get(v_date_4566_, 22);
v_m_5256_ = lean_ctor_get(v_date_4566_, 23);
v_s_5257_ = lean_ctor_get(v_date_4566_, 24);
v_S_5258_ = lean_ctor_get(v_date_4566_, 25);
v_A_5259_ = lean_ctor_get(v_date_4566_, 26);
v_n_5260_ = lean_ctor_get(v_date_4566_, 27);
v_N_5261_ = lean_ctor_get(v_date_4566_, 28);
v_V_5262_ = lean_ctor_get(v_date_4566_, 29);
v_z_5263_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5264_ = lean_ctor_get(v_date_4566_, 31);
v_v_5265_ = lean_ctor_get(v_date_4566_, 32);
v_O_5266_ = lean_ctor_get(v_date_4566_, 33);
v_X_5267_ = lean_ctor_get(v_date_4566_, 34);
v_x_5268_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5269_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5279_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5279_ == 0)
{
lean_object* v_unused_5280_; 
v_unused_5280_ = lean_ctor_get(v_date_4566_, 13);
lean_dec(v_unused_5280_);
v___x_5271_ = v_date_4566_;
v_isShared_5272_ = v_isSharedCheck_5279_;
goto v_resetjp_5270_;
}
else
{
lean_inc(v_Z_5269_);
lean_inc(v_x_5268_);
lean_inc(v_X_5267_);
lean_inc(v_O_5266_);
lean_inc(v_v_5265_);
lean_inc(v_zabbrev_5264_);
lean_inc(v_z_5263_);
lean_inc(v_V_5262_);
lean_inc(v_N_5261_);
lean_inc(v_n_5260_);
lean_inc(v_A_5259_);
lean_inc(v_S_5258_);
lean_inc(v_s_5257_);
lean_inc(v_m_5256_);
lean_inc(v_H_5255_);
lean_inc(v_k_5254_);
lean_inc(v_K_5253_);
lean_inc(v_h_5252_);
lean_inc(v_B_5251_);
lean_inc(v_b_5250_);
lean_inc(v_a_5249_);
lean_inc(v_F_5248_);
lean_inc(v_c_5247_);
lean_inc(v_E_5246_);
lean_inc(v_W_5245_);
lean_inc(v_w_5244_);
lean_inc(v_q_5243_);
lean_inc(v_Q_5242_);
lean_inc(v_d_5241_);
lean_inc(v_L_5240_);
lean_inc(v_M_5239_);
lean_inc(v_D_5238_);
lean_inc(v_Y_5237_);
lean_inc(v_u_5236_);
lean_inc(v_y_5235_);
lean_inc(v_G_5234_);
lean_dec(v_date_4566_);
v___x_5271_ = lean_box(0);
v_isShared_5272_ = v_isSharedCheck_5279_;
goto v_resetjp_5270_;
}
v_resetjp_5270_:
{
lean_object* v___x_5274_; 
if (v_isShared_5233_ == 0)
{
lean_ctor_set_tag(v___x_5232_, 1);
lean_ctor_set(v___x_5232_, 0, v_data_4568_);
v___x_5274_ = v___x_5232_;
goto v_reusejp_5273_;
}
else
{
lean_object* v_reuseFailAlloc_5278_; 
v_reuseFailAlloc_5278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5278_, 0, v_data_4568_);
v___x_5274_ = v_reuseFailAlloc_5278_;
goto v_reusejp_5273_;
}
v_reusejp_5273_:
{
lean_object* v___x_5276_; 
if (v_isShared_5272_ == 0)
{
lean_ctor_set(v___x_5271_, 13, v___x_5274_);
v___x_5276_ = v___x_5271_;
goto v_reusejp_5275_;
}
else
{
lean_object* v_reuseFailAlloc_5277_; 
v_reuseFailAlloc_5277_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5277_, 0, v_G_5234_);
lean_ctor_set(v_reuseFailAlloc_5277_, 1, v_y_5235_);
lean_ctor_set(v_reuseFailAlloc_5277_, 2, v_u_5236_);
lean_ctor_set(v_reuseFailAlloc_5277_, 3, v_Y_5237_);
lean_ctor_set(v_reuseFailAlloc_5277_, 4, v_D_5238_);
lean_ctor_set(v_reuseFailAlloc_5277_, 5, v_M_5239_);
lean_ctor_set(v_reuseFailAlloc_5277_, 6, v_L_5240_);
lean_ctor_set(v_reuseFailAlloc_5277_, 7, v_d_5241_);
lean_ctor_set(v_reuseFailAlloc_5277_, 8, v_Q_5242_);
lean_ctor_set(v_reuseFailAlloc_5277_, 9, v_q_5243_);
lean_ctor_set(v_reuseFailAlloc_5277_, 10, v_w_5244_);
lean_ctor_set(v_reuseFailAlloc_5277_, 11, v_W_5245_);
lean_ctor_set(v_reuseFailAlloc_5277_, 12, v_E_5246_);
lean_ctor_set(v_reuseFailAlloc_5277_, 13, v___x_5274_);
lean_ctor_set(v_reuseFailAlloc_5277_, 14, v_c_5247_);
lean_ctor_set(v_reuseFailAlloc_5277_, 15, v_F_5248_);
lean_ctor_set(v_reuseFailAlloc_5277_, 16, v_a_5249_);
lean_ctor_set(v_reuseFailAlloc_5277_, 17, v_b_5250_);
lean_ctor_set(v_reuseFailAlloc_5277_, 18, v_B_5251_);
lean_ctor_set(v_reuseFailAlloc_5277_, 19, v_h_5252_);
lean_ctor_set(v_reuseFailAlloc_5277_, 20, v_K_5253_);
lean_ctor_set(v_reuseFailAlloc_5277_, 21, v_k_5254_);
lean_ctor_set(v_reuseFailAlloc_5277_, 22, v_H_5255_);
lean_ctor_set(v_reuseFailAlloc_5277_, 23, v_m_5256_);
lean_ctor_set(v_reuseFailAlloc_5277_, 24, v_s_5257_);
lean_ctor_set(v_reuseFailAlloc_5277_, 25, v_S_5258_);
lean_ctor_set(v_reuseFailAlloc_5277_, 26, v_A_5259_);
lean_ctor_set(v_reuseFailAlloc_5277_, 27, v_n_5260_);
lean_ctor_set(v_reuseFailAlloc_5277_, 28, v_N_5261_);
lean_ctor_set(v_reuseFailAlloc_5277_, 29, v_V_5262_);
lean_ctor_set(v_reuseFailAlloc_5277_, 30, v_z_5263_);
lean_ctor_set(v_reuseFailAlloc_5277_, 31, v_zabbrev_5264_);
lean_ctor_set(v_reuseFailAlloc_5277_, 32, v_v_5265_);
lean_ctor_set(v_reuseFailAlloc_5277_, 33, v_O_5266_);
lean_ctor_set(v_reuseFailAlloc_5277_, 34, v_X_5267_);
lean_ctor_set(v_reuseFailAlloc_5277_, 35, v_x_5268_);
lean_ctor_set(v_reuseFailAlloc_5277_, 36, v_Z_5269_);
v___x_5276_ = v_reuseFailAlloc_5277_;
goto v_reusejp_5275_;
}
v_reusejp_5275_:
{
return v___x_5276_;
}
}
}
}
}
case 14:
{
lean_object* v___x_5284_; uint8_t v_isShared_5285_; uint8_t v_isSharedCheck_5333_; 
v_isSharedCheck_5333_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5333_ == 0)
{
lean_object* v_unused_5334_; 
v_unused_5334_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5334_);
v___x_5284_ = v_modifier_4567_;
v_isShared_5285_ = v_isSharedCheck_5333_;
goto v_resetjp_5283_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5284_ = lean_box(0);
v_isShared_5285_ = v_isSharedCheck_5333_;
goto v_resetjp_5283_;
}
v_resetjp_5283_:
{
lean_object* v_G_5286_; lean_object* v_y_5287_; lean_object* v_u_5288_; lean_object* v_Y_5289_; lean_object* v_D_5290_; lean_object* v_M_5291_; lean_object* v_L_5292_; lean_object* v_d_5293_; lean_object* v_Q_5294_; lean_object* v_q_5295_; lean_object* v_w_5296_; lean_object* v_W_5297_; lean_object* v_E_5298_; lean_object* v_e_5299_; lean_object* v_F_5300_; lean_object* v_a_5301_; lean_object* v_b_5302_; lean_object* v_B_5303_; lean_object* v_h_5304_; lean_object* v_K_5305_; lean_object* v_k_5306_; lean_object* v_H_5307_; lean_object* v_m_5308_; lean_object* v_s_5309_; lean_object* v_S_5310_; lean_object* v_A_5311_; lean_object* v_n_5312_; lean_object* v_N_5313_; lean_object* v_V_5314_; lean_object* v_z_5315_; lean_object* v_zabbrev_5316_; lean_object* v_v_5317_; lean_object* v_O_5318_; lean_object* v_X_5319_; lean_object* v_x_5320_; lean_object* v_Z_5321_; lean_object* v___x_5323_; uint8_t v_isShared_5324_; uint8_t v_isSharedCheck_5331_; 
v_G_5286_ = lean_ctor_get(v_date_4566_, 0);
v_y_5287_ = lean_ctor_get(v_date_4566_, 1);
v_u_5288_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5289_ = lean_ctor_get(v_date_4566_, 3);
v_D_5290_ = lean_ctor_get(v_date_4566_, 4);
v_M_5291_ = lean_ctor_get(v_date_4566_, 5);
v_L_5292_ = lean_ctor_get(v_date_4566_, 6);
v_d_5293_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5294_ = lean_ctor_get(v_date_4566_, 8);
v_q_5295_ = lean_ctor_get(v_date_4566_, 9);
v_w_5296_ = lean_ctor_get(v_date_4566_, 10);
v_W_5297_ = lean_ctor_get(v_date_4566_, 11);
v_E_5298_ = lean_ctor_get(v_date_4566_, 12);
v_e_5299_ = lean_ctor_get(v_date_4566_, 13);
v_F_5300_ = lean_ctor_get(v_date_4566_, 15);
v_a_5301_ = lean_ctor_get(v_date_4566_, 16);
v_b_5302_ = lean_ctor_get(v_date_4566_, 17);
v_B_5303_ = lean_ctor_get(v_date_4566_, 18);
v_h_5304_ = lean_ctor_get(v_date_4566_, 19);
v_K_5305_ = lean_ctor_get(v_date_4566_, 20);
v_k_5306_ = lean_ctor_get(v_date_4566_, 21);
v_H_5307_ = lean_ctor_get(v_date_4566_, 22);
v_m_5308_ = lean_ctor_get(v_date_4566_, 23);
v_s_5309_ = lean_ctor_get(v_date_4566_, 24);
v_S_5310_ = lean_ctor_get(v_date_4566_, 25);
v_A_5311_ = lean_ctor_get(v_date_4566_, 26);
v_n_5312_ = lean_ctor_get(v_date_4566_, 27);
v_N_5313_ = lean_ctor_get(v_date_4566_, 28);
v_V_5314_ = lean_ctor_get(v_date_4566_, 29);
v_z_5315_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5316_ = lean_ctor_get(v_date_4566_, 31);
v_v_5317_ = lean_ctor_get(v_date_4566_, 32);
v_O_5318_ = lean_ctor_get(v_date_4566_, 33);
v_X_5319_ = lean_ctor_get(v_date_4566_, 34);
v_x_5320_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5321_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5331_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5331_ == 0)
{
lean_object* v_unused_5332_; 
v_unused_5332_ = lean_ctor_get(v_date_4566_, 14);
lean_dec(v_unused_5332_);
v___x_5323_ = v_date_4566_;
v_isShared_5324_ = v_isSharedCheck_5331_;
goto v_resetjp_5322_;
}
else
{
lean_inc(v_Z_5321_);
lean_inc(v_x_5320_);
lean_inc(v_X_5319_);
lean_inc(v_O_5318_);
lean_inc(v_v_5317_);
lean_inc(v_zabbrev_5316_);
lean_inc(v_z_5315_);
lean_inc(v_V_5314_);
lean_inc(v_N_5313_);
lean_inc(v_n_5312_);
lean_inc(v_A_5311_);
lean_inc(v_S_5310_);
lean_inc(v_s_5309_);
lean_inc(v_m_5308_);
lean_inc(v_H_5307_);
lean_inc(v_k_5306_);
lean_inc(v_K_5305_);
lean_inc(v_h_5304_);
lean_inc(v_B_5303_);
lean_inc(v_b_5302_);
lean_inc(v_a_5301_);
lean_inc(v_F_5300_);
lean_inc(v_e_5299_);
lean_inc(v_E_5298_);
lean_inc(v_W_5297_);
lean_inc(v_w_5296_);
lean_inc(v_q_5295_);
lean_inc(v_Q_5294_);
lean_inc(v_d_5293_);
lean_inc(v_L_5292_);
lean_inc(v_M_5291_);
lean_inc(v_D_5290_);
lean_inc(v_Y_5289_);
lean_inc(v_u_5288_);
lean_inc(v_y_5287_);
lean_inc(v_G_5286_);
lean_dec(v_date_4566_);
v___x_5323_ = lean_box(0);
v_isShared_5324_ = v_isSharedCheck_5331_;
goto v_resetjp_5322_;
}
v_resetjp_5322_:
{
lean_object* v___x_5326_; 
if (v_isShared_5285_ == 0)
{
lean_ctor_set_tag(v___x_5284_, 1);
lean_ctor_set(v___x_5284_, 0, v_data_4568_);
v___x_5326_ = v___x_5284_;
goto v_reusejp_5325_;
}
else
{
lean_object* v_reuseFailAlloc_5330_; 
v_reuseFailAlloc_5330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5330_, 0, v_data_4568_);
v___x_5326_ = v_reuseFailAlloc_5330_;
goto v_reusejp_5325_;
}
v_reusejp_5325_:
{
lean_object* v___x_5328_; 
if (v_isShared_5324_ == 0)
{
lean_ctor_set(v___x_5323_, 14, v___x_5326_);
v___x_5328_ = v___x_5323_;
goto v_reusejp_5327_;
}
else
{
lean_object* v_reuseFailAlloc_5329_; 
v_reuseFailAlloc_5329_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5329_, 0, v_G_5286_);
lean_ctor_set(v_reuseFailAlloc_5329_, 1, v_y_5287_);
lean_ctor_set(v_reuseFailAlloc_5329_, 2, v_u_5288_);
lean_ctor_set(v_reuseFailAlloc_5329_, 3, v_Y_5289_);
lean_ctor_set(v_reuseFailAlloc_5329_, 4, v_D_5290_);
lean_ctor_set(v_reuseFailAlloc_5329_, 5, v_M_5291_);
lean_ctor_set(v_reuseFailAlloc_5329_, 6, v_L_5292_);
lean_ctor_set(v_reuseFailAlloc_5329_, 7, v_d_5293_);
lean_ctor_set(v_reuseFailAlloc_5329_, 8, v_Q_5294_);
lean_ctor_set(v_reuseFailAlloc_5329_, 9, v_q_5295_);
lean_ctor_set(v_reuseFailAlloc_5329_, 10, v_w_5296_);
lean_ctor_set(v_reuseFailAlloc_5329_, 11, v_W_5297_);
lean_ctor_set(v_reuseFailAlloc_5329_, 12, v_E_5298_);
lean_ctor_set(v_reuseFailAlloc_5329_, 13, v_e_5299_);
lean_ctor_set(v_reuseFailAlloc_5329_, 14, v___x_5326_);
lean_ctor_set(v_reuseFailAlloc_5329_, 15, v_F_5300_);
lean_ctor_set(v_reuseFailAlloc_5329_, 16, v_a_5301_);
lean_ctor_set(v_reuseFailAlloc_5329_, 17, v_b_5302_);
lean_ctor_set(v_reuseFailAlloc_5329_, 18, v_B_5303_);
lean_ctor_set(v_reuseFailAlloc_5329_, 19, v_h_5304_);
lean_ctor_set(v_reuseFailAlloc_5329_, 20, v_K_5305_);
lean_ctor_set(v_reuseFailAlloc_5329_, 21, v_k_5306_);
lean_ctor_set(v_reuseFailAlloc_5329_, 22, v_H_5307_);
lean_ctor_set(v_reuseFailAlloc_5329_, 23, v_m_5308_);
lean_ctor_set(v_reuseFailAlloc_5329_, 24, v_s_5309_);
lean_ctor_set(v_reuseFailAlloc_5329_, 25, v_S_5310_);
lean_ctor_set(v_reuseFailAlloc_5329_, 26, v_A_5311_);
lean_ctor_set(v_reuseFailAlloc_5329_, 27, v_n_5312_);
lean_ctor_set(v_reuseFailAlloc_5329_, 28, v_N_5313_);
lean_ctor_set(v_reuseFailAlloc_5329_, 29, v_V_5314_);
lean_ctor_set(v_reuseFailAlloc_5329_, 30, v_z_5315_);
lean_ctor_set(v_reuseFailAlloc_5329_, 31, v_zabbrev_5316_);
lean_ctor_set(v_reuseFailAlloc_5329_, 32, v_v_5317_);
lean_ctor_set(v_reuseFailAlloc_5329_, 33, v_O_5318_);
lean_ctor_set(v_reuseFailAlloc_5329_, 34, v_X_5319_);
lean_ctor_set(v_reuseFailAlloc_5329_, 35, v_x_5320_);
lean_ctor_set(v_reuseFailAlloc_5329_, 36, v_Z_5321_);
v___x_5328_ = v_reuseFailAlloc_5329_;
goto v_reusejp_5327_;
}
v_reusejp_5327_:
{
return v___x_5328_;
}
}
}
}
}
case 15:
{
lean_object* v___x_5336_; uint8_t v_isShared_5337_; uint8_t v_isSharedCheck_5385_; 
v_isSharedCheck_5385_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5385_ == 0)
{
lean_object* v_unused_5386_; 
v_unused_5386_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5386_);
v___x_5336_ = v_modifier_4567_;
v_isShared_5337_ = v_isSharedCheck_5385_;
goto v_resetjp_5335_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5336_ = lean_box(0);
v_isShared_5337_ = v_isSharedCheck_5385_;
goto v_resetjp_5335_;
}
v_resetjp_5335_:
{
lean_object* v_G_5338_; lean_object* v_y_5339_; lean_object* v_u_5340_; lean_object* v_Y_5341_; lean_object* v_D_5342_; lean_object* v_M_5343_; lean_object* v_L_5344_; lean_object* v_d_5345_; lean_object* v_Q_5346_; lean_object* v_q_5347_; lean_object* v_w_5348_; lean_object* v_W_5349_; lean_object* v_E_5350_; lean_object* v_e_5351_; lean_object* v_c_5352_; lean_object* v_a_5353_; lean_object* v_b_5354_; lean_object* v_B_5355_; lean_object* v_h_5356_; lean_object* v_K_5357_; lean_object* v_k_5358_; lean_object* v_H_5359_; lean_object* v_m_5360_; lean_object* v_s_5361_; lean_object* v_S_5362_; lean_object* v_A_5363_; lean_object* v_n_5364_; lean_object* v_N_5365_; lean_object* v_V_5366_; lean_object* v_z_5367_; lean_object* v_zabbrev_5368_; lean_object* v_v_5369_; lean_object* v_O_5370_; lean_object* v_X_5371_; lean_object* v_x_5372_; lean_object* v_Z_5373_; lean_object* v___x_5375_; uint8_t v_isShared_5376_; uint8_t v_isSharedCheck_5383_; 
v_G_5338_ = lean_ctor_get(v_date_4566_, 0);
v_y_5339_ = lean_ctor_get(v_date_4566_, 1);
v_u_5340_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5341_ = lean_ctor_get(v_date_4566_, 3);
v_D_5342_ = lean_ctor_get(v_date_4566_, 4);
v_M_5343_ = lean_ctor_get(v_date_4566_, 5);
v_L_5344_ = lean_ctor_get(v_date_4566_, 6);
v_d_5345_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5346_ = lean_ctor_get(v_date_4566_, 8);
v_q_5347_ = lean_ctor_get(v_date_4566_, 9);
v_w_5348_ = lean_ctor_get(v_date_4566_, 10);
v_W_5349_ = lean_ctor_get(v_date_4566_, 11);
v_E_5350_ = lean_ctor_get(v_date_4566_, 12);
v_e_5351_ = lean_ctor_get(v_date_4566_, 13);
v_c_5352_ = lean_ctor_get(v_date_4566_, 14);
v_a_5353_ = lean_ctor_get(v_date_4566_, 16);
v_b_5354_ = lean_ctor_get(v_date_4566_, 17);
v_B_5355_ = lean_ctor_get(v_date_4566_, 18);
v_h_5356_ = lean_ctor_get(v_date_4566_, 19);
v_K_5357_ = lean_ctor_get(v_date_4566_, 20);
v_k_5358_ = lean_ctor_get(v_date_4566_, 21);
v_H_5359_ = lean_ctor_get(v_date_4566_, 22);
v_m_5360_ = lean_ctor_get(v_date_4566_, 23);
v_s_5361_ = lean_ctor_get(v_date_4566_, 24);
v_S_5362_ = lean_ctor_get(v_date_4566_, 25);
v_A_5363_ = lean_ctor_get(v_date_4566_, 26);
v_n_5364_ = lean_ctor_get(v_date_4566_, 27);
v_N_5365_ = lean_ctor_get(v_date_4566_, 28);
v_V_5366_ = lean_ctor_get(v_date_4566_, 29);
v_z_5367_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5368_ = lean_ctor_get(v_date_4566_, 31);
v_v_5369_ = lean_ctor_get(v_date_4566_, 32);
v_O_5370_ = lean_ctor_get(v_date_4566_, 33);
v_X_5371_ = lean_ctor_get(v_date_4566_, 34);
v_x_5372_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5373_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5383_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5383_ == 0)
{
lean_object* v_unused_5384_; 
v_unused_5384_ = lean_ctor_get(v_date_4566_, 15);
lean_dec(v_unused_5384_);
v___x_5375_ = v_date_4566_;
v_isShared_5376_ = v_isSharedCheck_5383_;
goto v_resetjp_5374_;
}
else
{
lean_inc(v_Z_5373_);
lean_inc(v_x_5372_);
lean_inc(v_X_5371_);
lean_inc(v_O_5370_);
lean_inc(v_v_5369_);
lean_inc(v_zabbrev_5368_);
lean_inc(v_z_5367_);
lean_inc(v_V_5366_);
lean_inc(v_N_5365_);
lean_inc(v_n_5364_);
lean_inc(v_A_5363_);
lean_inc(v_S_5362_);
lean_inc(v_s_5361_);
lean_inc(v_m_5360_);
lean_inc(v_H_5359_);
lean_inc(v_k_5358_);
lean_inc(v_K_5357_);
lean_inc(v_h_5356_);
lean_inc(v_B_5355_);
lean_inc(v_b_5354_);
lean_inc(v_a_5353_);
lean_inc(v_c_5352_);
lean_inc(v_e_5351_);
lean_inc(v_E_5350_);
lean_inc(v_W_5349_);
lean_inc(v_w_5348_);
lean_inc(v_q_5347_);
lean_inc(v_Q_5346_);
lean_inc(v_d_5345_);
lean_inc(v_L_5344_);
lean_inc(v_M_5343_);
lean_inc(v_D_5342_);
lean_inc(v_Y_5341_);
lean_inc(v_u_5340_);
lean_inc(v_y_5339_);
lean_inc(v_G_5338_);
lean_dec(v_date_4566_);
v___x_5375_ = lean_box(0);
v_isShared_5376_ = v_isSharedCheck_5383_;
goto v_resetjp_5374_;
}
v_resetjp_5374_:
{
lean_object* v___x_5378_; 
if (v_isShared_5337_ == 0)
{
lean_ctor_set_tag(v___x_5336_, 1);
lean_ctor_set(v___x_5336_, 0, v_data_4568_);
v___x_5378_ = v___x_5336_;
goto v_reusejp_5377_;
}
else
{
lean_object* v_reuseFailAlloc_5382_; 
v_reuseFailAlloc_5382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5382_, 0, v_data_4568_);
v___x_5378_ = v_reuseFailAlloc_5382_;
goto v_reusejp_5377_;
}
v_reusejp_5377_:
{
lean_object* v___x_5380_; 
if (v_isShared_5376_ == 0)
{
lean_ctor_set(v___x_5375_, 15, v___x_5378_);
v___x_5380_ = v___x_5375_;
goto v_reusejp_5379_;
}
else
{
lean_object* v_reuseFailAlloc_5381_; 
v_reuseFailAlloc_5381_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5381_, 0, v_G_5338_);
lean_ctor_set(v_reuseFailAlloc_5381_, 1, v_y_5339_);
lean_ctor_set(v_reuseFailAlloc_5381_, 2, v_u_5340_);
lean_ctor_set(v_reuseFailAlloc_5381_, 3, v_Y_5341_);
lean_ctor_set(v_reuseFailAlloc_5381_, 4, v_D_5342_);
lean_ctor_set(v_reuseFailAlloc_5381_, 5, v_M_5343_);
lean_ctor_set(v_reuseFailAlloc_5381_, 6, v_L_5344_);
lean_ctor_set(v_reuseFailAlloc_5381_, 7, v_d_5345_);
lean_ctor_set(v_reuseFailAlloc_5381_, 8, v_Q_5346_);
lean_ctor_set(v_reuseFailAlloc_5381_, 9, v_q_5347_);
lean_ctor_set(v_reuseFailAlloc_5381_, 10, v_w_5348_);
lean_ctor_set(v_reuseFailAlloc_5381_, 11, v_W_5349_);
lean_ctor_set(v_reuseFailAlloc_5381_, 12, v_E_5350_);
lean_ctor_set(v_reuseFailAlloc_5381_, 13, v_e_5351_);
lean_ctor_set(v_reuseFailAlloc_5381_, 14, v_c_5352_);
lean_ctor_set(v_reuseFailAlloc_5381_, 15, v___x_5378_);
lean_ctor_set(v_reuseFailAlloc_5381_, 16, v_a_5353_);
lean_ctor_set(v_reuseFailAlloc_5381_, 17, v_b_5354_);
lean_ctor_set(v_reuseFailAlloc_5381_, 18, v_B_5355_);
lean_ctor_set(v_reuseFailAlloc_5381_, 19, v_h_5356_);
lean_ctor_set(v_reuseFailAlloc_5381_, 20, v_K_5357_);
lean_ctor_set(v_reuseFailAlloc_5381_, 21, v_k_5358_);
lean_ctor_set(v_reuseFailAlloc_5381_, 22, v_H_5359_);
lean_ctor_set(v_reuseFailAlloc_5381_, 23, v_m_5360_);
lean_ctor_set(v_reuseFailAlloc_5381_, 24, v_s_5361_);
lean_ctor_set(v_reuseFailAlloc_5381_, 25, v_S_5362_);
lean_ctor_set(v_reuseFailAlloc_5381_, 26, v_A_5363_);
lean_ctor_set(v_reuseFailAlloc_5381_, 27, v_n_5364_);
lean_ctor_set(v_reuseFailAlloc_5381_, 28, v_N_5365_);
lean_ctor_set(v_reuseFailAlloc_5381_, 29, v_V_5366_);
lean_ctor_set(v_reuseFailAlloc_5381_, 30, v_z_5367_);
lean_ctor_set(v_reuseFailAlloc_5381_, 31, v_zabbrev_5368_);
lean_ctor_set(v_reuseFailAlloc_5381_, 32, v_v_5369_);
lean_ctor_set(v_reuseFailAlloc_5381_, 33, v_O_5370_);
lean_ctor_set(v_reuseFailAlloc_5381_, 34, v_X_5371_);
lean_ctor_set(v_reuseFailAlloc_5381_, 35, v_x_5372_);
lean_ctor_set(v_reuseFailAlloc_5381_, 36, v_Z_5373_);
v___x_5380_ = v_reuseFailAlloc_5381_;
goto v_reusejp_5379_;
}
v_reusejp_5379_:
{
return v___x_5380_;
}
}
}
}
}
case 16:
{
lean_object* v_G_5387_; lean_object* v_y_5388_; lean_object* v_u_5389_; lean_object* v_Y_5390_; lean_object* v_D_5391_; lean_object* v_M_5392_; lean_object* v_L_5393_; lean_object* v_d_5394_; lean_object* v_Q_5395_; lean_object* v_q_5396_; lean_object* v_w_5397_; lean_object* v_W_5398_; lean_object* v_E_5399_; lean_object* v_e_5400_; lean_object* v_c_5401_; lean_object* v_F_5402_; lean_object* v_b_5403_; lean_object* v_B_5404_; lean_object* v_h_5405_; lean_object* v_K_5406_; lean_object* v_k_5407_; lean_object* v_H_5408_; lean_object* v_m_5409_; lean_object* v_s_5410_; lean_object* v_S_5411_; lean_object* v_A_5412_; lean_object* v_n_5413_; lean_object* v_N_5414_; lean_object* v_V_5415_; lean_object* v_z_5416_; lean_object* v_zabbrev_5417_; lean_object* v_v_5418_; lean_object* v_O_5419_; lean_object* v_X_5420_; lean_object* v_x_5421_; lean_object* v_Z_5422_; lean_object* v___x_5424_; uint8_t v_isShared_5425_; uint8_t v_isSharedCheck_5430_; 
lean_dec_ref_known(v_modifier_4567_, 0);
v_G_5387_ = lean_ctor_get(v_date_4566_, 0);
v_y_5388_ = lean_ctor_get(v_date_4566_, 1);
v_u_5389_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5390_ = lean_ctor_get(v_date_4566_, 3);
v_D_5391_ = lean_ctor_get(v_date_4566_, 4);
v_M_5392_ = lean_ctor_get(v_date_4566_, 5);
v_L_5393_ = lean_ctor_get(v_date_4566_, 6);
v_d_5394_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5395_ = lean_ctor_get(v_date_4566_, 8);
v_q_5396_ = lean_ctor_get(v_date_4566_, 9);
v_w_5397_ = lean_ctor_get(v_date_4566_, 10);
v_W_5398_ = lean_ctor_get(v_date_4566_, 11);
v_E_5399_ = lean_ctor_get(v_date_4566_, 12);
v_e_5400_ = lean_ctor_get(v_date_4566_, 13);
v_c_5401_ = lean_ctor_get(v_date_4566_, 14);
v_F_5402_ = lean_ctor_get(v_date_4566_, 15);
v_b_5403_ = lean_ctor_get(v_date_4566_, 17);
v_B_5404_ = lean_ctor_get(v_date_4566_, 18);
v_h_5405_ = lean_ctor_get(v_date_4566_, 19);
v_K_5406_ = lean_ctor_get(v_date_4566_, 20);
v_k_5407_ = lean_ctor_get(v_date_4566_, 21);
v_H_5408_ = lean_ctor_get(v_date_4566_, 22);
v_m_5409_ = lean_ctor_get(v_date_4566_, 23);
v_s_5410_ = lean_ctor_get(v_date_4566_, 24);
v_S_5411_ = lean_ctor_get(v_date_4566_, 25);
v_A_5412_ = lean_ctor_get(v_date_4566_, 26);
v_n_5413_ = lean_ctor_get(v_date_4566_, 27);
v_N_5414_ = lean_ctor_get(v_date_4566_, 28);
v_V_5415_ = lean_ctor_get(v_date_4566_, 29);
v_z_5416_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5417_ = lean_ctor_get(v_date_4566_, 31);
v_v_5418_ = lean_ctor_get(v_date_4566_, 32);
v_O_5419_ = lean_ctor_get(v_date_4566_, 33);
v_X_5420_ = lean_ctor_get(v_date_4566_, 34);
v_x_5421_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5422_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5430_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5430_ == 0)
{
lean_object* v_unused_5431_; 
v_unused_5431_ = lean_ctor_get(v_date_4566_, 16);
lean_dec(v_unused_5431_);
v___x_5424_ = v_date_4566_;
v_isShared_5425_ = v_isSharedCheck_5430_;
goto v_resetjp_5423_;
}
else
{
lean_inc(v_Z_5422_);
lean_inc(v_x_5421_);
lean_inc(v_X_5420_);
lean_inc(v_O_5419_);
lean_inc(v_v_5418_);
lean_inc(v_zabbrev_5417_);
lean_inc(v_z_5416_);
lean_inc(v_V_5415_);
lean_inc(v_N_5414_);
lean_inc(v_n_5413_);
lean_inc(v_A_5412_);
lean_inc(v_S_5411_);
lean_inc(v_s_5410_);
lean_inc(v_m_5409_);
lean_inc(v_H_5408_);
lean_inc(v_k_5407_);
lean_inc(v_K_5406_);
lean_inc(v_h_5405_);
lean_inc(v_B_5404_);
lean_inc(v_b_5403_);
lean_inc(v_F_5402_);
lean_inc(v_c_5401_);
lean_inc(v_e_5400_);
lean_inc(v_E_5399_);
lean_inc(v_W_5398_);
lean_inc(v_w_5397_);
lean_inc(v_q_5396_);
lean_inc(v_Q_5395_);
lean_inc(v_d_5394_);
lean_inc(v_L_5393_);
lean_inc(v_M_5392_);
lean_inc(v_D_5391_);
lean_inc(v_Y_5390_);
lean_inc(v_u_5389_);
lean_inc(v_y_5388_);
lean_inc(v_G_5387_);
lean_dec(v_date_4566_);
v___x_5424_ = lean_box(0);
v_isShared_5425_ = v_isSharedCheck_5430_;
goto v_resetjp_5423_;
}
v_resetjp_5423_:
{
lean_object* v___x_5426_; lean_object* v___x_5428_; 
v___x_5426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5426_, 0, v_data_4568_);
if (v_isShared_5425_ == 0)
{
lean_ctor_set(v___x_5424_, 16, v___x_5426_);
v___x_5428_ = v___x_5424_;
goto v_reusejp_5427_;
}
else
{
lean_object* v_reuseFailAlloc_5429_; 
v_reuseFailAlloc_5429_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5429_, 0, v_G_5387_);
lean_ctor_set(v_reuseFailAlloc_5429_, 1, v_y_5388_);
lean_ctor_set(v_reuseFailAlloc_5429_, 2, v_u_5389_);
lean_ctor_set(v_reuseFailAlloc_5429_, 3, v_Y_5390_);
lean_ctor_set(v_reuseFailAlloc_5429_, 4, v_D_5391_);
lean_ctor_set(v_reuseFailAlloc_5429_, 5, v_M_5392_);
lean_ctor_set(v_reuseFailAlloc_5429_, 6, v_L_5393_);
lean_ctor_set(v_reuseFailAlloc_5429_, 7, v_d_5394_);
lean_ctor_set(v_reuseFailAlloc_5429_, 8, v_Q_5395_);
lean_ctor_set(v_reuseFailAlloc_5429_, 9, v_q_5396_);
lean_ctor_set(v_reuseFailAlloc_5429_, 10, v_w_5397_);
lean_ctor_set(v_reuseFailAlloc_5429_, 11, v_W_5398_);
lean_ctor_set(v_reuseFailAlloc_5429_, 12, v_E_5399_);
lean_ctor_set(v_reuseFailAlloc_5429_, 13, v_e_5400_);
lean_ctor_set(v_reuseFailAlloc_5429_, 14, v_c_5401_);
lean_ctor_set(v_reuseFailAlloc_5429_, 15, v_F_5402_);
lean_ctor_set(v_reuseFailAlloc_5429_, 16, v___x_5426_);
lean_ctor_set(v_reuseFailAlloc_5429_, 17, v_b_5403_);
lean_ctor_set(v_reuseFailAlloc_5429_, 18, v_B_5404_);
lean_ctor_set(v_reuseFailAlloc_5429_, 19, v_h_5405_);
lean_ctor_set(v_reuseFailAlloc_5429_, 20, v_K_5406_);
lean_ctor_set(v_reuseFailAlloc_5429_, 21, v_k_5407_);
lean_ctor_set(v_reuseFailAlloc_5429_, 22, v_H_5408_);
lean_ctor_set(v_reuseFailAlloc_5429_, 23, v_m_5409_);
lean_ctor_set(v_reuseFailAlloc_5429_, 24, v_s_5410_);
lean_ctor_set(v_reuseFailAlloc_5429_, 25, v_S_5411_);
lean_ctor_set(v_reuseFailAlloc_5429_, 26, v_A_5412_);
lean_ctor_set(v_reuseFailAlloc_5429_, 27, v_n_5413_);
lean_ctor_set(v_reuseFailAlloc_5429_, 28, v_N_5414_);
lean_ctor_set(v_reuseFailAlloc_5429_, 29, v_V_5415_);
lean_ctor_set(v_reuseFailAlloc_5429_, 30, v_z_5416_);
lean_ctor_set(v_reuseFailAlloc_5429_, 31, v_zabbrev_5417_);
lean_ctor_set(v_reuseFailAlloc_5429_, 32, v_v_5418_);
lean_ctor_set(v_reuseFailAlloc_5429_, 33, v_O_5419_);
lean_ctor_set(v_reuseFailAlloc_5429_, 34, v_X_5420_);
lean_ctor_set(v_reuseFailAlloc_5429_, 35, v_x_5421_);
lean_ctor_set(v_reuseFailAlloc_5429_, 36, v_Z_5422_);
v___x_5428_ = v_reuseFailAlloc_5429_;
goto v_reusejp_5427_;
}
v_reusejp_5427_:
{
return v___x_5428_;
}
}
}
case 17:
{
lean_object* v_G_5432_; lean_object* v_y_5433_; lean_object* v_u_5434_; lean_object* v_Y_5435_; lean_object* v_D_5436_; lean_object* v_M_5437_; lean_object* v_L_5438_; lean_object* v_d_5439_; lean_object* v_Q_5440_; lean_object* v_q_5441_; lean_object* v_w_5442_; lean_object* v_W_5443_; lean_object* v_E_5444_; lean_object* v_e_5445_; lean_object* v_c_5446_; lean_object* v_F_5447_; lean_object* v_a_5448_; lean_object* v_B_5449_; lean_object* v_h_5450_; lean_object* v_K_5451_; lean_object* v_k_5452_; lean_object* v_H_5453_; lean_object* v_m_5454_; lean_object* v_s_5455_; lean_object* v_S_5456_; lean_object* v_A_5457_; lean_object* v_n_5458_; lean_object* v_N_5459_; lean_object* v_V_5460_; lean_object* v_z_5461_; lean_object* v_zabbrev_5462_; lean_object* v_v_5463_; lean_object* v_O_5464_; lean_object* v_X_5465_; lean_object* v_x_5466_; lean_object* v_Z_5467_; lean_object* v___x_5469_; uint8_t v_isShared_5470_; uint8_t v_isSharedCheck_5475_; 
lean_dec_ref_known(v_modifier_4567_, 0);
v_G_5432_ = lean_ctor_get(v_date_4566_, 0);
v_y_5433_ = lean_ctor_get(v_date_4566_, 1);
v_u_5434_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5435_ = lean_ctor_get(v_date_4566_, 3);
v_D_5436_ = lean_ctor_get(v_date_4566_, 4);
v_M_5437_ = lean_ctor_get(v_date_4566_, 5);
v_L_5438_ = lean_ctor_get(v_date_4566_, 6);
v_d_5439_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5440_ = lean_ctor_get(v_date_4566_, 8);
v_q_5441_ = lean_ctor_get(v_date_4566_, 9);
v_w_5442_ = lean_ctor_get(v_date_4566_, 10);
v_W_5443_ = lean_ctor_get(v_date_4566_, 11);
v_E_5444_ = lean_ctor_get(v_date_4566_, 12);
v_e_5445_ = lean_ctor_get(v_date_4566_, 13);
v_c_5446_ = lean_ctor_get(v_date_4566_, 14);
v_F_5447_ = lean_ctor_get(v_date_4566_, 15);
v_a_5448_ = lean_ctor_get(v_date_4566_, 16);
v_B_5449_ = lean_ctor_get(v_date_4566_, 18);
v_h_5450_ = lean_ctor_get(v_date_4566_, 19);
v_K_5451_ = lean_ctor_get(v_date_4566_, 20);
v_k_5452_ = lean_ctor_get(v_date_4566_, 21);
v_H_5453_ = lean_ctor_get(v_date_4566_, 22);
v_m_5454_ = lean_ctor_get(v_date_4566_, 23);
v_s_5455_ = lean_ctor_get(v_date_4566_, 24);
v_S_5456_ = lean_ctor_get(v_date_4566_, 25);
v_A_5457_ = lean_ctor_get(v_date_4566_, 26);
v_n_5458_ = lean_ctor_get(v_date_4566_, 27);
v_N_5459_ = lean_ctor_get(v_date_4566_, 28);
v_V_5460_ = lean_ctor_get(v_date_4566_, 29);
v_z_5461_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5462_ = lean_ctor_get(v_date_4566_, 31);
v_v_5463_ = lean_ctor_get(v_date_4566_, 32);
v_O_5464_ = lean_ctor_get(v_date_4566_, 33);
v_X_5465_ = lean_ctor_get(v_date_4566_, 34);
v_x_5466_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5467_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5475_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5475_ == 0)
{
lean_object* v_unused_5476_; 
v_unused_5476_ = lean_ctor_get(v_date_4566_, 17);
lean_dec(v_unused_5476_);
v___x_5469_ = v_date_4566_;
v_isShared_5470_ = v_isSharedCheck_5475_;
goto v_resetjp_5468_;
}
else
{
lean_inc(v_Z_5467_);
lean_inc(v_x_5466_);
lean_inc(v_X_5465_);
lean_inc(v_O_5464_);
lean_inc(v_v_5463_);
lean_inc(v_zabbrev_5462_);
lean_inc(v_z_5461_);
lean_inc(v_V_5460_);
lean_inc(v_N_5459_);
lean_inc(v_n_5458_);
lean_inc(v_A_5457_);
lean_inc(v_S_5456_);
lean_inc(v_s_5455_);
lean_inc(v_m_5454_);
lean_inc(v_H_5453_);
lean_inc(v_k_5452_);
lean_inc(v_K_5451_);
lean_inc(v_h_5450_);
lean_inc(v_B_5449_);
lean_inc(v_a_5448_);
lean_inc(v_F_5447_);
lean_inc(v_c_5446_);
lean_inc(v_e_5445_);
lean_inc(v_E_5444_);
lean_inc(v_W_5443_);
lean_inc(v_w_5442_);
lean_inc(v_q_5441_);
lean_inc(v_Q_5440_);
lean_inc(v_d_5439_);
lean_inc(v_L_5438_);
lean_inc(v_M_5437_);
lean_inc(v_D_5436_);
lean_inc(v_Y_5435_);
lean_inc(v_u_5434_);
lean_inc(v_y_5433_);
lean_inc(v_G_5432_);
lean_dec(v_date_4566_);
v___x_5469_ = lean_box(0);
v_isShared_5470_ = v_isSharedCheck_5475_;
goto v_resetjp_5468_;
}
v_resetjp_5468_:
{
lean_object* v___x_5471_; lean_object* v___x_5473_; 
v___x_5471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5471_, 0, v_data_4568_);
if (v_isShared_5470_ == 0)
{
lean_ctor_set(v___x_5469_, 17, v___x_5471_);
v___x_5473_ = v___x_5469_;
goto v_reusejp_5472_;
}
else
{
lean_object* v_reuseFailAlloc_5474_; 
v_reuseFailAlloc_5474_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5474_, 0, v_G_5432_);
lean_ctor_set(v_reuseFailAlloc_5474_, 1, v_y_5433_);
lean_ctor_set(v_reuseFailAlloc_5474_, 2, v_u_5434_);
lean_ctor_set(v_reuseFailAlloc_5474_, 3, v_Y_5435_);
lean_ctor_set(v_reuseFailAlloc_5474_, 4, v_D_5436_);
lean_ctor_set(v_reuseFailAlloc_5474_, 5, v_M_5437_);
lean_ctor_set(v_reuseFailAlloc_5474_, 6, v_L_5438_);
lean_ctor_set(v_reuseFailAlloc_5474_, 7, v_d_5439_);
lean_ctor_set(v_reuseFailAlloc_5474_, 8, v_Q_5440_);
lean_ctor_set(v_reuseFailAlloc_5474_, 9, v_q_5441_);
lean_ctor_set(v_reuseFailAlloc_5474_, 10, v_w_5442_);
lean_ctor_set(v_reuseFailAlloc_5474_, 11, v_W_5443_);
lean_ctor_set(v_reuseFailAlloc_5474_, 12, v_E_5444_);
lean_ctor_set(v_reuseFailAlloc_5474_, 13, v_e_5445_);
lean_ctor_set(v_reuseFailAlloc_5474_, 14, v_c_5446_);
lean_ctor_set(v_reuseFailAlloc_5474_, 15, v_F_5447_);
lean_ctor_set(v_reuseFailAlloc_5474_, 16, v_a_5448_);
lean_ctor_set(v_reuseFailAlloc_5474_, 17, v___x_5471_);
lean_ctor_set(v_reuseFailAlloc_5474_, 18, v_B_5449_);
lean_ctor_set(v_reuseFailAlloc_5474_, 19, v_h_5450_);
lean_ctor_set(v_reuseFailAlloc_5474_, 20, v_K_5451_);
lean_ctor_set(v_reuseFailAlloc_5474_, 21, v_k_5452_);
lean_ctor_set(v_reuseFailAlloc_5474_, 22, v_H_5453_);
lean_ctor_set(v_reuseFailAlloc_5474_, 23, v_m_5454_);
lean_ctor_set(v_reuseFailAlloc_5474_, 24, v_s_5455_);
lean_ctor_set(v_reuseFailAlloc_5474_, 25, v_S_5456_);
lean_ctor_set(v_reuseFailAlloc_5474_, 26, v_A_5457_);
lean_ctor_set(v_reuseFailAlloc_5474_, 27, v_n_5458_);
lean_ctor_set(v_reuseFailAlloc_5474_, 28, v_N_5459_);
lean_ctor_set(v_reuseFailAlloc_5474_, 29, v_V_5460_);
lean_ctor_set(v_reuseFailAlloc_5474_, 30, v_z_5461_);
lean_ctor_set(v_reuseFailAlloc_5474_, 31, v_zabbrev_5462_);
lean_ctor_set(v_reuseFailAlloc_5474_, 32, v_v_5463_);
lean_ctor_set(v_reuseFailAlloc_5474_, 33, v_O_5464_);
lean_ctor_set(v_reuseFailAlloc_5474_, 34, v_X_5465_);
lean_ctor_set(v_reuseFailAlloc_5474_, 35, v_x_5466_);
lean_ctor_set(v_reuseFailAlloc_5474_, 36, v_Z_5467_);
v___x_5473_ = v_reuseFailAlloc_5474_;
goto v_reusejp_5472_;
}
v_reusejp_5472_:
{
return v___x_5473_;
}
}
}
case 18:
{
lean_object* v_G_5477_; lean_object* v_y_5478_; lean_object* v_u_5479_; lean_object* v_Y_5480_; lean_object* v_D_5481_; lean_object* v_M_5482_; lean_object* v_L_5483_; lean_object* v_d_5484_; lean_object* v_Q_5485_; lean_object* v_q_5486_; lean_object* v_w_5487_; lean_object* v_W_5488_; lean_object* v_E_5489_; lean_object* v_e_5490_; lean_object* v_c_5491_; lean_object* v_F_5492_; lean_object* v_a_5493_; lean_object* v_b_5494_; lean_object* v_h_5495_; lean_object* v_K_5496_; lean_object* v_k_5497_; lean_object* v_H_5498_; lean_object* v_m_5499_; lean_object* v_s_5500_; lean_object* v_S_5501_; lean_object* v_A_5502_; lean_object* v_n_5503_; lean_object* v_N_5504_; lean_object* v_V_5505_; lean_object* v_z_5506_; lean_object* v_zabbrev_5507_; lean_object* v_v_5508_; lean_object* v_O_5509_; lean_object* v_X_5510_; lean_object* v_x_5511_; lean_object* v_Z_5512_; lean_object* v___x_5514_; uint8_t v_isShared_5515_; uint8_t v_isSharedCheck_5520_; 
lean_dec_ref_known(v_modifier_4567_, 0);
v_G_5477_ = lean_ctor_get(v_date_4566_, 0);
v_y_5478_ = lean_ctor_get(v_date_4566_, 1);
v_u_5479_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5480_ = lean_ctor_get(v_date_4566_, 3);
v_D_5481_ = lean_ctor_get(v_date_4566_, 4);
v_M_5482_ = lean_ctor_get(v_date_4566_, 5);
v_L_5483_ = lean_ctor_get(v_date_4566_, 6);
v_d_5484_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5485_ = lean_ctor_get(v_date_4566_, 8);
v_q_5486_ = lean_ctor_get(v_date_4566_, 9);
v_w_5487_ = lean_ctor_get(v_date_4566_, 10);
v_W_5488_ = lean_ctor_get(v_date_4566_, 11);
v_E_5489_ = lean_ctor_get(v_date_4566_, 12);
v_e_5490_ = lean_ctor_get(v_date_4566_, 13);
v_c_5491_ = lean_ctor_get(v_date_4566_, 14);
v_F_5492_ = lean_ctor_get(v_date_4566_, 15);
v_a_5493_ = lean_ctor_get(v_date_4566_, 16);
v_b_5494_ = lean_ctor_get(v_date_4566_, 17);
v_h_5495_ = lean_ctor_get(v_date_4566_, 19);
v_K_5496_ = lean_ctor_get(v_date_4566_, 20);
v_k_5497_ = lean_ctor_get(v_date_4566_, 21);
v_H_5498_ = lean_ctor_get(v_date_4566_, 22);
v_m_5499_ = lean_ctor_get(v_date_4566_, 23);
v_s_5500_ = lean_ctor_get(v_date_4566_, 24);
v_S_5501_ = lean_ctor_get(v_date_4566_, 25);
v_A_5502_ = lean_ctor_get(v_date_4566_, 26);
v_n_5503_ = lean_ctor_get(v_date_4566_, 27);
v_N_5504_ = lean_ctor_get(v_date_4566_, 28);
v_V_5505_ = lean_ctor_get(v_date_4566_, 29);
v_z_5506_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5507_ = lean_ctor_get(v_date_4566_, 31);
v_v_5508_ = lean_ctor_get(v_date_4566_, 32);
v_O_5509_ = lean_ctor_get(v_date_4566_, 33);
v_X_5510_ = lean_ctor_get(v_date_4566_, 34);
v_x_5511_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5512_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5520_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5520_ == 0)
{
lean_object* v_unused_5521_; 
v_unused_5521_ = lean_ctor_get(v_date_4566_, 18);
lean_dec(v_unused_5521_);
v___x_5514_ = v_date_4566_;
v_isShared_5515_ = v_isSharedCheck_5520_;
goto v_resetjp_5513_;
}
else
{
lean_inc(v_Z_5512_);
lean_inc(v_x_5511_);
lean_inc(v_X_5510_);
lean_inc(v_O_5509_);
lean_inc(v_v_5508_);
lean_inc(v_zabbrev_5507_);
lean_inc(v_z_5506_);
lean_inc(v_V_5505_);
lean_inc(v_N_5504_);
lean_inc(v_n_5503_);
lean_inc(v_A_5502_);
lean_inc(v_S_5501_);
lean_inc(v_s_5500_);
lean_inc(v_m_5499_);
lean_inc(v_H_5498_);
lean_inc(v_k_5497_);
lean_inc(v_K_5496_);
lean_inc(v_h_5495_);
lean_inc(v_b_5494_);
lean_inc(v_a_5493_);
lean_inc(v_F_5492_);
lean_inc(v_c_5491_);
lean_inc(v_e_5490_);
lean_inc(v_E_5489_);
lean_inc(v_W_5488_);
lean_inc(v_w_5487_);
lean_inc(v_q_5486_);
lean_inc(v_Q_5485_);
lean_inc(v_d_5484_);
lean_inc(v_L_5483_);
lean_inc(v_M_5482_);
lean_inc(v_D_5481_);
lean_inc(v_Y_5480_);
lean_inc(v_u_5479_);
lean_inc(v_y_5478_);
lean_inc(v_G_5477_);
lean_dec(v_date_4566_);
v___x_5514_ = lean_box(0);
v_isShared_5515_ = v_isSharedCheck_5520_;
goto v_resetjp_5513_;
}
v_resetjp_5513_:
{
lean_object* v___x_5516_; lean_object* v___x_5518_; 
v___x_5516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5516_, 0, v_data_4568_);
if (v_isShared_5515_ == 0)
{
lean_ctor_set(v___x_5514_, 18, v___x_5516_);
v___x_5518_ = v___x_5514_;
goto v_reusejp_5517_;
}
else
{
lean_object* v_reuseFailAlloc_5519_; 
v_reuseFailAlloc_5519_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5519_, 0, v_G_5477_);
lean_ctor_set(v_reuseFailAlloc_5519_, 1, v_y_5478_);
lean_ctor_set(v_reuseFailAlloc_5519_, 2, v_u_5479_);
lean_ctor_set(v_reuseFailAlloc_5519_, 3, v_Y_5480_);
lean_ctor_set(v_reuseFailAlloc_5519_, 4, v_D_5481_);
lean_ctor_set(v_reuseFailAlloc_5519_, 5, v_M_5482_);
lean_ctor_set(v_reuseFailAlloc_5519_, 6, v_L_5483_);
lean_ctor_set(v_reuseFailAlloc_5519_, 7, v_d_5484_);
lean_ctor_set(v_reuseFailAlloc_5519_, 8, v_Q_5485_);
lean_ctor_set(v_reuseFailAlloc_5519_, 9, v_q_5486_);
lean_ctor_set(v_reuseFailAlloc_5519_, 10, v_w_5487_);
lean_ctor_set(v_reuseFailAlloc_5519_, 11, v_W_5488_);
lean_ctor_set(v_reuseFailAlloc_5519_, 12, v_E_5489_);
lean_ctor_set(v_reuseFailAlloc_5519_, 13, v_e_5490_);
lean_ctor_set(v_reuseFailAlloc_5519_, 14, v_c_5491_);
lean_ctor_set(v_reuseFailAlloc_5519_, 15, v_F_5492_);
lean_ctor_set(v_reuseFailAlloc_5519_, 16, v_a_5493_);
lean_ctor_set(v_reuseFailAlloc_5519_, 17, v_b_5494_);
lean_ctor_set(v_reuseFailAlloc_5519_, 18, v___x_5516_);
lean_ctor_set(v_reuseFailAlloc_5519_, 19, v_h_5495_);
lean_ctor_set(v_reuseFailAlloc_5519_, 20, v_K_5496_);
lean_ctor_set(v_reuseFailAlloc_5519_, 21, v_k_5497_);
lean_ctor_set(v_reuseFailAlloc_5519_, 22, v_H_5498_);
lean_ctor_set(v_reuseFailAlloc_5519_, 23, v_m_5499_);
lean_ctor_set(v_reuseFailAlloc_5519_, 24, v_s_5500_);
lean_ctor_set(v_reuseFailAlloc_5519_, 25, v_S_5501_);
lean_ctor_set(v_reuseFailAlloc_5519_, 26, v_A_5502_);
lean_ctor_set(v_reuseFailAlloc_5519_, 27, v_n_5503_);
lean_ctor_set(v_reuseFailAlloc_5519_, 28, v_N_5504_);
lean_ctor_set(v_reuseFailAlloc_5519_, 29, v_V_5505_);
lean_ctor_set(v_reuseFailAlloc_5519_, 30, v_z_5506_);
lean_ctor_set(v_reuseFailAlloc_5519_, 31, v_zabbrev_5507_);
lean_ctor_set(v_reuseFailAlloc_5519_, 32, v_v_5508_);
lean_ctor_set(v_reuseFailAlloc_5519_, 33, v_O_5509_);
lean_ctor_set(v_reuseFailAlloc_5519_, 34, v_X_5510_);
lean_ctor_set(v_reuseFailAlloc_5519_, 35, v_x_5511_);
lean_ctor_set(v_reuseFailAlloc_5519_, 36, v_Z_5512_);
v___x_5518_ = v_reuseFailAlloc_5519_;
goto v_reusejp_5517_;
}
v_reusejp_5517_:
{
return v___x_5518_;
}
}
}
case 19:
{
lean_object* v___x_5523_; uint8_t v_isShared_5524_; uint8_t v_isSharedCheck_5572_; 
v_isSharedCheck_5572_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5572_ == 0)
{
lean_object* v_unused_5573_; 
v_unused_5573_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5573_);
v___x_5523_ = v_modifier_4567_;
v_isShared_5524_ = v_isSharedCheck_5572_;
goto v_resetjp_5522_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5523_ = lean_box(0);
v_isShared_5524_ = v_isSharedCheck_5572_;
goto v_resetjp_5522_;
}
v_resetjp_5522_:
{
lean_object* v_G_5525_; lean_object* v_y_5526_; lean_object* v_u_5527_; lean_object* v_Y_5528_; lean_object* v_D_5529_; lean_object* v_M_5530_; lean_object* v_L_5531_; lean_object* v_d_5532_; lean_object* v_Q_5533_; lean_object* v_q_5534_; lean_object* v_w_5535_; lean_object* v_W_5536_; lean_object* v_E_5537_; lean_object* v_e_5538_; lean_object* v_c_5539_; lean_object* v_F_5540_; lean_object* v_a_5541_; lean_object* v_b_5542_; lean_object* v_B_5543_; lean_object* v_K_5544_; lean_object* v_k_5545_; lean_object* v_H_5546_; lean_object* v_m_5547_; lean_object* v_s_5548_; lean_object* v_S_5549_; lean_object* v_A_5550_; lean_object* v_n_5551_; lean_object* v_N_5552_; lean_object* v_V_5553_; lean_object* v_z_5554_; lean_object* v_zabbrev_5555_; lean_object* v_v_5556_; lean_object* v_O_5557_; lean_object* v_X_5558_; lean_object* v_x_5559_; lean_object* v_Z_5560_; lean_object* v___x_5562_; uint8_t v_isShared_5563_; uint8_t v_isSharedCheck_5570_; 
v_G_5525_ = lean_ctor_get(v_date_4566_, 0);
v_y_5526_ = lean_ctor_get(v_date_4566_, 1);
v_u_5527_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5528_ = lean_ctor_get(v_date_4566_, 3);
v_D_5529_ = lean_ctor_get(v_date_4566_, 4);
v_M_5530_ = lean_ctor_get(v_date_4566_, 5);
v_L_5531_ = lean_ctor_get(v_date_4566_, 6);
v_d_5532_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5533_ = lean_ctor_get(v_date_4566_, 8);
v_q_5534_ = lean_ctor_get(v_date_4566_, 9);
v_w_5535_ = lean_ctor_get(v_date_4566_, 10);
v_W_5536_ = lean_ctor_get(v_date_4566_, 11);
v_E_5537_ = lean_ctor_get(v_date_4566_, 12);
v_e_5538_ = lean_ctor_get(v_date_4566_, 13);
v_c_5539_ = lean_ctor_get(v_date_4566_, 14);
v_F_5540_ = lean_ctor_get(v_date_4566_, 15);
v_a_5541_ = lean_ctor_get(v_date_4566_, 16);
v_b_5542_ = lean_ctor_get(v_date_4566_, 17);
v_B_5543_ = lean_ctor_get(v_date_4566_, 18);
v_K_5544_ = lean_ctor_get(v_date_4566_, 20);
v_k_5545_ = lean_ctor_get(v_date_4566_, 21);
v_H_5546_ = lean_ctor_get(v_date_4566_, 22);
v_m_5547_ = lean_ctor_get(v_date_4566_, 23);
v_s_5548_ = lean_ctor_get(v_date_4566_, 24);
v_S_5549_ = lean_ctor_get(v_date_4566_, 25);
v_A_5550_ = lean_ctor_get(v_date_4566_, 26);
v_n_5551_ = lean_ctor_get(v_date_4566_, 27);
v_N_5552_ = lean_ctor_get(v_date_4566_, 28);
v_V_5553_ = lean_ctor_get(v_date_4566_, 29);
v_z_5554_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5555_ = lean_ctor_get(v_date_4566_, 31);
v_v_5556_ = lean_ctor_get(v_date_4566_, 32);
v_O_5557_ = lean_ctor_get(v_date_4566_, 33);
v_X_5558_ = lean_ctor_get(v_date_4566_, 34);
v_x_5559_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5560_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5570_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5570_ == 0)
{
lean_object* v_unused_5571_; 
v_unused_5571_ = lean_ctor_get(v_date_4566_, 19);
lean_dec(v_unused_5571_);
v___x_5562_ = v_date_4566_;
v_isShared_5563_ = v_isSharedCheck_5570_;
goto v_resetjp_5561_;
}
else
{
lean_inc(v_Z_5560_);
lean_inc(v_x_5559_);
lean_inc(v_X_5558_);
lean_inc(v_O_5557_);
lean_inc(v_v_5556_);
lean_inc(v_zabbrev_5555_);
lean_inc(v_z_5554_);
lean_inc(v_V_5553_);
lean_inc(v_N_5552_);
lean_inc(v_n_5551_);
lean_inc(v_A_5550_);
lean_inc(v_S_5549_);
lean_inc(v_s_5548_);
lean_inc(v_m_5547_);
lean_inc(v_H_5546_);
lean_inc(v_k_5545_);
lean_inc(v_K_5544_);
lean_inc(v_B_5543_);
lean_inc(v_b_5542_);
lean_inc(v_a_5541_);
lean_inc(v_F_5540_);
lean_inc(v_c_5539_);
lean_inc(v_e_5538_);
lean_inc(v_E_5537_);
lean_inc(v_W_5536_);
lean_inc(v_w_5535_);
lean_inc(v_q_5534_);
lean_inc(v_Q_5533_);
lean_inc(v_d_5532_);
lean_inc(v_L_5531_);
lean_inc(v_M_5530_);
lean_inc(v_D_5529_);
lean_inc(v_Y_5528_);
lean_inc(v_u_5527_);
lean_inc(v_y_5526_);
lean_inc(v_G_5525_);
lean_dec(v_date_4566_);
v___x_5562_ = lean_box(0);
v_isShared_5563_ = v_isSharedCheck_5570_;
goto v_resetjp_5561_;
}
v_resetjp_5561_:
{
lean_object* v___x_5565_; 
if (v_isShared_5524_ == 0)
{
lean_ctor_set_tag(v___x_5523_, 1);
lean_ctor_set(v___x_5523_, 0, v_data_4568_);
v___x_5565_ = v___x_5523_;
goto v_reusejp_5564_;
}
else
{
lean_object* v_reuseFailAlloc_5569_; 
v_reuseFailAlloc_5569_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5569_, 0, v_data_4568_);
v___x_5565_ = v_reuseFailAlloc_5569_;
goto v_reusejp_5564_;
}
v_reusejp_5564_:
{
lean_object* v___x_5567_; 
if (v_isShared_5563_ == 0)
{
lean_ctor_set(v___x_5562_, 19, v___x_5565_);
v___x_5567_ = v___x_5562_;
goto v_reusejp_5566_;
}
else
{
lean_object* v_reuseFailAlloc_5568_; 
v_reuseFailAlloc_5568_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5568_, 0, v_G_5525_);
lean_ctor_set(v_reuseFailAlloc_5568_, 1, v_y_5526_);
lean_ctor_set(v_reuseFailAlloc_5568_, 2, v_u_5527_);
lean_ctor_set(v_reuseFailAlloc_5568_, 3, v_Y_5528_);
lean_ctor_set(v_reuseFailAlloc_5568_, 4, v_D_5529_);
lean_ctor_set(v_reuseFailAlloc_5568_, 5, v_M_5530_);
lean_ctor_set(v_reuseFailAlloc_5568_, 6, v_L_5531_);
lean_ctor_set(v_reuseFailAlloc_5568_, 7, v_d_5532_);
lean_ctor_set(v_reuseFailAlloc_5568_, 8, v_Q_5533_);
lean_ctor_set(v_reuseFailAlloc_5568_, 9, v_q_5534_);
lean_ctor_set(v_reuseFailAlloc_5568_, 10, v_w_5535_);
lean_ctor_set(v_reuseFailAlloc_5568_, 11, v_W_5536_);
lean_ctor_set(v_reuseFailAlloc_5568_, 12, v_E_5537_);
lean_ctor_set(v_reuseFailAlloc_5568_, 13, v_e_5538_);
lean_ctor_set(v_reuseFailAlloc_5568_, 14, v_c_5539_);
lean_ctor_set(v_reuseFailAlloc_5568_, 15, v_F_5540_);
lean_ctor_set(v_reuseFailAlloc_5568_, 16, v_a_5541_);
lean_ctor_set(v_reuseFailAlloc_5568_, 17, v_b_5542_);
lean_ctor_set(v_reuseFailAlloc_5568_, 18, v_B_5543_);
lean_ctor_set(v_reuseFailAlloc_5568_, 19, v___x_5565_);
lean_ctor_set(v_reuseFailAlloc_5568_, 20, v_K_5544_);
lean_ctor_set(v_reuseFailAlloc_5568_, 21, v_k_5545_);
lean_ctor_set(v_reuseFailAlloc_5568_, 22, v_H_5546_);
lean_ctor_set(v_reuseFailAlloc_5568_, 23, v_m_5547_);
lean_ctor_set(v_reuseFailAlloc_5568_, 24, v_s_5548_);
lean_ctor_set(v_reuseFailAlloc_5568_, 25, v_S_5549_);
lean_ctor_set(v_reuseFailAlloc_5568_, 26, v_A_5550_);
lean_ctor_set(v_reuseFailAlloc_5568_, 27, v_n_5551_);
lean_ctor_set(v_reuseFailAlloc_5568_, 28, v_N_5552_);
lean_ctor_set(v_reuseFailAlloc_5568_, 29, v_V_5553_);
lean_ctor_set(v_reuseFailAlloc_5568_, 30, v_z_5554_);
lean_ctor_set(v_reuseFailAlloc_5568_, 31, v_zabbrev_5555_);
lean_ctor_set(v_reuseFailAlloc_5568_, 32, v_v_5556_);
lean_ctor_set(v_reuseFailAlloc_5568_, 33, v_O_5557_);
lean_ctor_set(v_reuseFailAlloc_5568_, 34, v_X_5558_);
lean_ctor_set(v_reuseFailAlloc_5568_, 35, v_x_5559_);
lean_ctor_set(v_reuseFailAlloc_5568_, 36, v_Z_5560_);
v___x_5567_ = v_reuseFailAlloc_5568_;
goto v_reusejp_5566_;
}
v_reusejp_5566_:
{
return v___x_5567_;
}
}
}
}
}
case 20:
{
lean_object* v___x_5575_; uint8_t v_isShared_5576_; uint8_t v_isSharedCheck_5624_; 
v_isSharedCheck_5624_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5624_ == 0)
{
lean_object* v_unused_5625_; 
v_unused_5625_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5625_);
v___x_5575_ = v_modifier_4567_;
v_isShared_5576_ = v_isSharedCheck_5624_;
goto v_resetjp_5574_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5575_ = lean_box(0);
v_isShared_5576_ = v_isSharedCheck_5624_;
goto v_resetjp_5574_;
}
v_resetjp_5574_:
{
lean_object* v_G_5577_; lean_object* v_y_5578_; lean_object* v_u_5579_; lean_object* v_Y_5580_; lean_object* v_D_5581_; lean_object* v_M_5582_; lean_object* v_L_5583_; lean_object* v_d_5584_; lean_object* v_Q_5585_; lean_object* v_q_5586_; lean_object* v_w_5587_; lean_object* v_W_5588_; lean_object* v_E_5589_; lean_object* v_e_5590_; lean_object* v_c_5591_; lean_object* v_F_5592_; lean_object* v_a_5593_; lean_object* v_b_5594_; lean_object* v_B_5595_; lean_object* v_h_5596_; lean_object* v_k_5597_; lean_object* v_H_5598_; lean_object* v_m_5599_; lean_object* v_s_5600_; lean_object* v_S_5601_; lean_object* v_A_5602_; lean_object* v_n_5603_; lean_object* v_N_5604_; lean_object* v_V_5605_; lean_object* v_z_5606_; lean_object* v_zabbrev_5607_; lean_object* v_v_5608_; lean_object* v_O_5609_; lean_object* v_X_5610_; lean_object* v_x_5611_; lean_object* v_Z_5612_; lean_object* v___x_5614_; uint8_t v_isShared_5615_; uint8_t v_isSharedCheck_5622_; 
v_G_5577_ = lean_ctor_get(v_date_4566_, 0);
v_y_5578_ = lean_ctor_get(v_date_4566_, 1);
v_u_5579_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5580_ = lean_ctor_get(v_date_4566_, 3);
v_D_5581_ = lean_ctor_get(v_date_4566_, 4);
v_M_5582_ = lean_ctor_get(v_date_4566_, 5);
v_L_5583_ = lean_ctor_get(v_date_4566_, 6);
v_d_5584_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5585_ = lean_ctor_get(v_date_4566_, 8);
v_q_5586_ = lean_ctor_get(v_date_4566_, 9);
v_w_5587_ = lean_ctor_get(v_date_4566_, 10);
v_W_5588_ = lean_ctor_get(v_date_4566_, 11);
v_E_5589_ = lean_ctor_get(v_date_4566_, 12);
v_e_5590_ = lean_ctor_get(v_date_4566_, 13);
v_c_5591_ = lean_ctor_get(v_date_4566_, 14);
v_F_5592_ = lean_ctor_get(v_date_4566_, 15);
v_a_5593_ = lean_ctor_get(v_date_4566_, 16);
v_b_5594_ = lean_ctor_get(v_date_4566_, 17);
v_B_5595_ = lean_ctor_get(v_date_4566_, 18);
v_h_5596_ = lean_ctor_get(v_date_4566_, 19);
v_k_5597_ = lean_ctor_get(v_date_4566_, 21);
v_H_5598_ = lean_ctor_get(v_date_4566_, 22);
v_m_5599_ = lean_ctor_get(v_date_4566_, 23);
v_s_5600_ = lean_ctor_get(v_date_4566_, 24);
v_S_5601_ = lean_ctor_get(v_date_4566_, 25);
v_A_5602_ = lean_ctor_get(v_date_4566_, 26);
v_n_5603_ = lean_ctor_get(v_date_4566_, 27);
v_N_5604_ = lean_ctor_get(v_date_4566_, 28);
v_V_5605_ = lean_ctor_get(v_date_4566_, 29);
v_z_5606_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5607_ = lean_ctor_get(v_date_4566_, 31);
v_v_5608_ = lean_ctor_get(v_date_4566_, 32);
v_O_5609_ = lean_ctor_get(v_date_4566_, 33);
v_X_5610_ = lean_ctor_get(v_date_4566_, 34);
v_x_5611_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5612_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5622_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5622_ == 0)
{
lean_object* v_unused_5623_; 
v_unused_5623_ = lean_ctor_get(v_date_4566_, 20);
lean_dec(v_unused_5623_);
v___x_5614_ = v_date_4566_;
v_isShared_5615_ = v_isSharedCheck_5622_;
goto v_resetjp_5613_;
}
else
{
lean_inc(v_Z_5612_);
lean_inc(v_x_5611_);
lean_inc(v_X_5610_);
lean_inc(v_O_5609_);
lean_inc(v_v_5608_);
lean_inc(v_zabbrev_5607_);
lean_inc(v_z_5606_);
lean_inc(v_V_5605_);
lean_inc(v_N_5604_);
lean_inc(v_n_5603_);
lean_inc(v_A_5602_);
lean_inc(v_S_5601_);
lean_inc(v_s_5600_);
lean_inc(v_m_5599_);
lean_inc(v_H_5598_);
lean_inc(v_k_5597_);
lean_inc(v_h_5596_);
lean_inc(v_B_5595_);
lean_inc(v_b_5594_);
lean_inc(v_a_5593_);
lean_inc(v_F_5592_);
lean_inc(v_c_5591_);
lean_inc(v_e_5590_);
lean_inc(v_E_5589_);
lean_inc(v_W_5588_);
lean_inc(v_w_5587_);
lean_inc(v_q_5586_);
lean_inc(v_Q_5585_);
lean_inc(v_d_5584_);
lean_inc(v_L_5583_);
lean_inc(v_M_5582_);
lean_inc(v_D_5581_);
lean_inc(v_Y_5580_);
lean_inc(v_u_5579_);
lean_inc(v_y_5578_);
lean_inc(v_G_5577_);
lean_dec(v_date_4566_);
v___x_5614_ = lean_box(0);
v_isShared_5615_ = v_isSharedCheck_5622_;
goto v_resetjp_5613_;
}
v_resetjp_5613_:
{
lean_object* v___x_5617_; 
if (v_isShared_5576_ == 0)
{
lean_ctor_set_tag(v___x_5575_, 1);
lean_ctor_set(v___x_5575_, 0, v_data_4568_);
v___x_5617_ = v___x_5575_;
goto v_reusejp_5616_;
}
else
{
lean_object* v_reuseFailAlloc_5621_; 
v_reuseFailAlloc_5621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5621_, 0, v_data_4568_);
v___x_5617_ = v_reuseFailAlloc_5621_;
goto v_reusejp_5616_;
}
v_reusejp_5616_:
{
lean_object* v___x_5619_; 
if (v_isShared_5615_ == 0)
{
lean_ctor_set(v___x_5614_, 20, v___x_5617_);
v___x_5619_ = v___x_5614_;
goto v_reusejp_5618_;
}
else
{
lean_object* v_reuseFailAlloc_5620_; 
v_reuseFailAlloc_5620_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5620_, 0, v_G_5577_);
lean_ctor_set(v_reuseFailAlloc_5620_, 1, v_y_5578_);
lean_ctor_set(v_reuseFailAlloc_5620_, 2, v_u_5579_);
lean_ctor_set(v_reuseFailAlloc_5620_, 3, v_Y_5580_);
lean_ctor_set(v_reuseFailAlloc_5620_, 4, v_D_5581_);
lean_ctor_set(v_reuseFailAlloc_5620_, 5, v_M_5582_);
lean_ctor_set(v_reuseFailAlloc_5620_, 6, v_L_5583_);
lean_ctor_set(v_reuseFailAlloc_5620_, 7, v_d_5584_);
lean_ctor_set(v_reuseFailAlloc_5620_, 8, v_Q_5585_);
lean_ctor_set(v_reuseFailAlloc_5620_, 9, v_q_5586_);
lean_ctor_set(v_reuseFailAlloc_5620_, 10, v_w_5587_);
lean_ctor_set(v_reuseFailAlloc_5620_, 11, v_W_5588_);
lean_ctor_set(v_reuseFailAlloc_5620_, 12, v_E_5589_);
lean_ctor_set(v_reuseFailAlloc_5620_, 13, v_e_5590_);
lean_ctor_set(v_reuseFailAlloc_5620_, 14, v_c_5591_);
lean_ctor_set(v_reuseFailAlloc_5620_, 15, v_F_5592_);
lean_ctor_set(v_reuseFailAlloc_5620_, 16, v_a_5593_);
lean_ctor_set(v_reuseFailAlloc_5620_, 17, v_b_5594_);
lean_ctor_set(v_reuseFailAlloc_5620_, 18, v_B_5595_);
lean_ctor_set(v_reuseFailAlloc_5620_, 19, v_h_5596_);
lean_ctor_set(v_reuseFailAlloc_5620_, 20, v___x_5617_);
lean_ctor_set(v_reuseFailAlloc_5620_, 21, v_k_5597_);
lean_ctor_set(v_reuseFailAlloc_5620_, 22, v_H_5598_);
lean_ctor_set(v_reuseFailAlloc_5620_, 23, v_m_5599_);
lean_ctor_set(v_reuseFailAlloc_5620_, 24, v_s_5600_);
lean_ctor_set(v_reuseFailAlloc_5620_, 25, v_S_5601_);
lean_ctor_set(v_reuseFailAlloc_5620_, 26, v_A_5602_);
lean_ctor_set(v_reuseFailAlloc_5620_, 27, v_n_5603_);
lean_ctor_set(v_reuseFailAlloc_5620_, 28, v_N_5604_);
lean_ctor_set(v_reuseFailAlloc_5620_, 29, v_V_5605_);
lean_ctor_set(v_reuseFailAlloc_5620_, 30, v_z_5606_);
lean_ctor_set(v_reuseFailAlloc_5620_, 31, v_zabbrev_5607_);
lean_ctor_set(v_reuseFailAlloc_5620_, 32, v_v_5608_);
lean_ctor_set(v_reuseFailAlloc_5620_, 33, v_O_5609_);
lean_ctor_set(v_reuseFailAlloc_5620_, 34, v_X_5610_);
lean_ctor_set(v_reuseFailAlloc_5620_, 35, v_x_5611_);
lean_ctor_set(v_reuseFailAlloc_5620_, 36, v_Z_5612_);
v___x_5619_ = v_reuseFailAlloc_5620_;
goto v_reusejp_5618_;
}
v_reusejp_5618_:
{
return v___x_5619_;
}
}
}
}
}
case 21:
{
lean_object* v___x_5627_; uint8_t v_isShared_5628_; uint8_t v_isSharedCheck_5676_; 
v_isSharedCheck_5676_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5676_ == 0)
{
lean_object* v_unused_5677_; 
v_unused_5677_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5677_);
v___x_5627_ = v_modifier_4567_;
v_isShared_5628_ = v_isSharedCheck_5676_;
goto v_resetjp_5626_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5627_ = lean_box(0);
v_isShared_5628_ = v_isSharedCheck_5676_;
goto v_resetjp_5626_;
}
v_resetjp_5626_:
{
lean_object* v_G_5629_; lean_object* v_y_5630_; lean_object* v_u_5631_; lean_object* v_Y_5632_; lean_object* v_D_5633_; lean_object* v_M_5634_; lean_object* v_L_5635_; lean_object* v_d_5636_; lean_object* v_Q_5637_; lean_object* v_q_5638_; lean_object* v_w_5639_; lean_object* v_W_5640_; lean_object* v_E_5641_; lean_object* v_e_5642_; lean_object* v_c_5643_; lean_object* v_F_5644_; lean_object* v_a_5645_; lean_object* v_b_5646_; lean_object* v_B_5647_; lean_object* v_h_5648_; lean_object* v_K_5649_; lean_object* v_H_5650_; lean_object* v_m_5651_; lean_object* v_s_5652_; lean_object* v_S_5653_; lean_object* v_A_5654_; lean_object* v_n_5655_; lean_object* v_N_5656_; lean_object* v_V_5657_; lean_object* v_z_5658_; lean_object* v_zabbrev_5659_; lean_object* v_v_5660_; lean_object* v_O_5661_; lean_object* v_X_5662_; lean_object* v_x_5663_; lean_object* v_Z_5664_; lean_object* v___x_5666_; uint8_t v_isShared_5667_; uint8_t v_isSharedCheck_5674_; 
v_G_5629_ = lean_ctor_get(v_date_4566_, 0);
v_y_5630_ = lean_ctor_get(v_date_4566_, 1);
v_u_5631_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5632_ = lean_ctor_get(v_date_4566_, 3);
v_D_5633_ = lean_ctor_get(v_date_4566_, 4);
v_M_5634_ = lean_ctor_get(v_date_4566_, 5);
v_L_5635_ = lean_ctor_get(v_date_4566_, 6);
v_d_5636_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5637_ = lean_ctor_get(v_date_4566_, 8);
v_q_5638_ = lean_ctor_get(v_date_4566_, 9);
v_w_5639_ = lean_ctor_get(v_date_4566_, 10);
v_W_5640_ = lean_ctor_get(v_date_4566_, 11);
v_E_5641_ = lean_ctor_get(v_date_4566_, 12);
v_e_5642_ = lean_ctor_get(v_date_4566_, 13);
v_c_5643_ = lean_ctor_get(v_date_4566_, 14);
v_F_5644_ = lean_ctor_get(v_date_4566_, 15);
v_a_5645_ = lean_ctor_get(v_date_4566_, 16);
v_b_5646_ = lean_ctor_get(v_date_4566_, 17);
v_B_5647_ = lean_ctor_get(v_date_4566_, 18);
v_h_5648_ = lean_ctor_get(v_date_4566_, 19);
v_K_5649_ = lean_ctor_get(v_date_4566_, 20);
v_H_5650_ = lean_ctor_get(v_date_4566_, 22);
v_m_5651_ = lean_ctor_get(v_date_4566_, 23);
v_s_5652_ = lean_ctor_get(v_date_4566_, 24);
v_S_5653_ = lean_ctor_get(v_date_4566_, 25);
v_A_5654_ = lean_ctor_get(v_date_4566_, 26);
v_n_5655_ = lean_ctor_get(v_date_4566_, 27);
v_N_5656_ = lean_ctor_get(v_date_4566_, 28);
v_V_5657_ = lean_ctor_get(v_date_4566_, 29);
v_z_5658_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5659_ = lean_ctor_get(v_date_4566_, 31);
v_v_5660_ = lean_ctor_get(v_date_4566_, 32);
v_O_5661_ = lean_ctor_get(v_date_4566_, 33);
v_X_5662_ = lean_ctor_get(v_date_4566_, 34);
v_x_5663_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5664_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5674_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5674_ == 0)
{
lean_object* v_unused_5675_; 
v_unused_5675_ = lean_ctor_get(v_date_4566_, 21);
lean_dec(v_unused_5675_);
v___x_5666_ = v_date_4566_;
v_isShared_5667_ = v_isSharedCheck_5674_;
goto v_resetjp_5665_;
}
else
{
lean_inc(v_Z_5664_);
lean_inc(v_x_5663_);
lean_inc(v_X_5662_);
lean_inc(v_O_5661_);
lean_inc(v_v_5660_);
lean_inc(v_zabbrev_5659_);
lean_inc(v_z_5658_);
lean_inc(v_V_5657_);
lean_inc(v_N_5656_);
lean_inc(v_n_5655_);
lean_inc(v_A_5654_);
lean_inc(v_S_5653_);
lean_inc(v_s_5652_);
lean_inc(v_m_5651_);
lean_inc(v_H_5650_);
lean_inc(v_K_5649_);
lean_inc(v_h_5648_);
lean_inc(v_B_5647_);
lean_inc(v_b_5646_);
lean_inc(v_a_5645_);
lean_inc(v_F_5644_);
lean_inc(v_c_5643_);
lean_inc(v_e_5642_);
lean_inc(v_E_5641_);
lean_inc(v_W_5640_);
lean_inc(v_w_5639_);
lean_inc(v_q_5638_);
lean_inc(v_Q_5637_);
lean_inc(v_d_5636_);
lean_inc(v_L_5635_);
lean_inc(v_M_5634_);
lean_inc(v_D_5633_);
lean_inc(v_Y_5632_);
lean_inc(v_u_5631_);
lean_inc(v_y_5630_);
lean_inc(v_G_5629_);
lean_dec(v_date_4566_);
v___x_5666_ = lean_box(0);
v_isShared_5667_ = v_isSharedCheck_5674_;
goto v_resetjp_5665_;
}
v_resetjp_5665_:
{
lean_object* v___x_5669_; 
if (v_isShared_5628_ == 0)
{
lean_ctor_set_tag(v___x_5627_, 1);
lean_ctor_set(v___x_5627_, 0, v_data_4568_);
v___x_5669_ = v___x_5627_;
goto v_reusejp_5668_;
}
else
{
lean_object* v_reuseFailAlloc_5673_; 
v_reuseFailAlloc_5673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5673_, 0, v_data_4568_);
v___x_5669_ = v_reuseFailAlloc_5673_;
goto v_reusejp_5668_;
}
v_reusejp_5668_:
{
lean_object* v___x_5671_; 
if (v_isShared_5667_ == 0)
{
lean_ctor_set(v___x_5666_, 21, v___x_5669_);
v___x_5671_ = v___x_5666_;
goto v_reusejp_5670_;
}
else
{
lean_object* v_reuseFailAlloc_5672_; 
v_reuseFailAlloc_5672_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5672_, 0, v_G_5629_);
lean_ctor_set(v_reuseFailAlloc_5672_, 1, v_y_5630_);
lean_ctor_set(v_reuseFailAlloc_5672_, 2, v_u_5631_);
lean_ctor_set(v_reuseFailAlloc_5672_, 3, v_Y_5632_);
lean_ctor_set(v_reuseFailAlloc_5672_, 4, v_D_5633_);
lean_ctor_set(v_reuseFailAlloc_5672_, 5, v_M_5634_);
lean_ctor_set(v_reuseFailAlloc_5672_, 6, v_L_5635_);
lean_ctor_set(v_reuseFailAlloc_5672_, 7, v_d_5636_);
lean_ctor_set(v_reuseFailAlloc_5672_, 8, v_Q_5637_);
lean_ctor_set(v_reuseFailAlloc_5672_, 9, v_q_5638_);
lean_ctor_set(v_reuseFailAlloc_5672_, 10, v_w_5639_);
lean_ctor_set(v_reuseFailAlloc_5672_, 11, v_W_5640_);
lean_ctor_set(v_reuseFailAlloc_5672_, 12, v_E_5641_);
lean_ctor_set(v_reuseFailAlloc_5672_, 13, v_e_5642_);
lean_ctor_set(v_reuseFailAlloc_5672_, 14, v_c_5643_);
lean_ctor_set(v_reuseFailAlloc_5672_, 15, v_F_5644_);
lean_ctor_set(v_reuseFailAlloc_5672_, 16, v_a_5645_);
lean_ctor_set(v_reuseFailAlloc_5672_, 17, v_b_5646_);
lean_ctor_set(v_reuseFailAlloc_5672_, 18, v_B_5647_);
lean_ctor_set(v_reuseFailAlloc_5672_, 19, v_h_5648_);
lean_ctor_set(v_reuseFailAlloc_5672_, 20, v_K_5649_);
lean_ctor_set(v_reuseFailAlloc_5672_, 21, v___x_5669_);
lean_ctor_set(v_reuseFailAlloc_5672_, 22, v_H_5650_);
lean_ctor_set(v_reuseFailAlloc_5672_, 23, v_m_5651_);
lean_ctor_set(v_reuseFailAlloc_5672_, 24, v_s_5652_);
lean_ctor_set(v_reuseFailAlloc_5672_, 25, v_S_5653_);
lean_ctor_set(v_reuseFailAlloc_5672_, 26, v_A_5654_);
lean_ctor_set(v_reuseFailAlloc_5672_, 27, v_n_5655_);
lean_ctor_set(v_reuseFailAlloc_5672_, 28, v_N_5656_);
lean_ctor_set(v_reuseFailAlloc_5672_, 29, v_V_5657_);
lean_ctor_set(v_reuseFailAlloc_5672_, 30, v_z_5658_);
lean_ctor_set(v_reuseFailAlloc_5672_, 31, v_zabbrev_5659_);
lean_ctor_set(v_reuseFailAlloc_5672_, 32, v_v_5660_);
lean_ctor_set(v_reuseFailAlloc_5672_, 33, v_O_5661_);
lean_ctor_set(v_reuseFailAlloc_5672_, 34, v_X_5662_);
lean_ctor_set(v_reuseFailAlloc_5672_, 35, v_x_5663_);
lean_ctor_set(v_reuseFailAlloc_5672_, 36, v_Z_5664_);
v___x_5671_ = v_reuseFailAlloc_5672_;
goto v_reusejp_5670_;
}
v_reusejp_5670_:
{
return v___x_5671_;
}
}
}
}
}
case 22:
{
lean_object* v___x_5679_; uint8_t v_isShared_5680_; uint8_t v_isSharedCheck_5728_; 
v_isSharedCheck_5728_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5728_ == 0)
{
lean_object* v_unused_5729_; 
v_unused_5729_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5729_);
v___x_5679_ = v_modifier_4567_;
v_isShared_5680_ = v_isSharedCheck_5728_;
goto v_resetjp_5678_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5679_ = lean_box(0);
v_isShared_5680_ = v_isSharedCheck_5728_;
goto v_resetjp_5678_;
}
v_resetjp_5678_:
{
lean_object* v_G_5681_; lean_object* v_y_5682_; lean_object* v_u_5683_; lean_object* v_Y_5684_; lean_object* v_D_5685_; lean_object* v_M_5686_; lean_object* v_L_5687_; lean_object* v_d_5688_; lean_object* v_Q_5689_; lean_object* v_q_5690_; lean_object* v_w_5691_; lean_object* v_W_5692_; lean_object* v_E_5693_; lean_object* v_e_5694_; lean_object* v_c_5695_; lean_object* v_F_5696_; lean_object* v_a_5697_; lean_object* v_b_5698_; lean_object* v_B_5699_; lean_object* v_h_5700_; lean_object* v_K_5701_; lean_object* v_k_5702_; lean_object* v_m_5703_; lean_object* v_s_5704_; lean_object* v_S_5705_; lean_object* v_A_5706_; lean_object* v_n_5707_; lean_object* v_N_5708_; lean_object* v_V_5709_; lean_object* v_z_5710_; lean_object* v_zabbrev_5711_; lean_object* v_v_5712_; lean_object* v_O_5713_; lean_object* v_X_5714_; lean_object* v_x_5715_; lean_object* v_Z_5716_; lean_object* v___x_5718_; uint8_t v_isShared_5719_; uint8_t v_isSharedCheck_5726_; 
v_G_5681_ = lean_ctor_get(v_date_4566_, 0);
v_y_5682_ = lean_ctor_get(v_date_4566_, 1);
v_u_5683_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5684_ = lean_ctor_get(v_date_4566_, 3);
v_D_5685_ = lean_ctor_get(v_date_4566_, 4);
v_M_5686_ = lean_ctor_get(v_date_4566_, 5);
v_L_5687_ = lean_ctor_get(v_date_4566_, 6);
v_d_5688_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5689_ = lean_ctor_get(v_date_4566_, 8);
v_q_5690_ = lean_ctor_get(v_date_4566_, 9);
v_w_5691_ = lean_ctor_get(v_date_4566_, 10);
v_W_5692_ = lean_ctor_get(v_date_4566_, 11);
v_E_5693_ = lean_ctor_get(v_date_4566_, 12);
v_e_5694_ = lean_ctor_get(v_date_4566_, 13);
v_c_5695_ = lean_ctor_get(v_date_4566_, 14);
v_F_5696_ = lean_ctor_get(v_date_4566_, 15);
v_a_5697_ = lean_ctor_get(v_date_4566_, 16);
v_b_5698_ = lean_ctor_get(v_date_4566_, 17);
v_B_5699_ = lean_ctor_get(v_date_4566_, 18);
v_h_5700_ = lean_ctor_get(v_date_4566_, 19);
v_K_5701_ = lean_ctor_get(v_date_4566_, 20);
v_k_5702_ = lean_ctor_get(v_date_4566_, 21);
v_m_5703_ = lean_ctor_get(v_date_4566_, 23);
v_s_5704_ = lean_ctor_get(v_date_4566_, 24);
v_S_5705_ = lean_ctor_get(v_date_4566_, 25);
v_A_5706_ = lean_ctor_get(v_date_4566_, 26);
v_n_5707_ = lean_ctor_get(v_date_4566_, 27);
v_N_5708_ = lean_ctor_get(v_date_4566_, 28);
v_V_5709_ = lean_ctor_get(v_date_4566_, 29);
v_z_5710_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5711_ = lean_ctor_get(v_date_4566_, 31);
v_v_5712_ = lean_ctor_get(v_date_4566_, 32);
v_O_5713_ = lean_ctor_get(v_date_4566_, 33);
v_X_5714_ = lean_ctor_get(v_date_4566_, 34);
v_x_5715_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5716_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5726_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5726_ == 0)
{
lean_object* v_unused_5727_; 
v_unused_5727_ = lean_ctor_get(v_date_4566_, 22);
lean_dec(v_unused_5727_);
v___x_5718_ = v_date_4566_;
v_isShared_5719_ = v_isSharedCheck_5726_;
goto v_resetjp_5717_;
}
else
{
lean_inc(v_Z_5716_);
lean_inc(v_x_5715_);
lean_inc(v_X_5714_);
lean_inc(v_O_5713_);
lean_inc(v_v_5712_);
lean_inc(v_zabbrev_5711_);
lean_inc(v_z_5710_);
lean_inc(v_V_5709_);
lean_inc(v_N_5708_);
lean_inc(v_n_5707_);
lean_inc(v_A_5706_);
lean_inc(v_S_5705_);
lean_inc(v_s_5704_);
lean_inc(v_m_5703_);
lean_inc(v_k_5702_);
lean_inc(v_K_5701_);
lean_inc(v_h_5700_);
lean_inc(v_B_5699_);
lean_inc(v_b_5698_);
lean_inc(v_a_5697_);
lean_inc(v_F_5696_);
lean_inc(v_c_5695_);
lean_inc(v_e_5694_);
lean_inc(v_E_5693_);
lean_inc(v_W_5692_);
lean_inc(v_w_5691_);
lean_inc(v_q_5690_);
lean_inc(v_Q_5689_);
lean_inc(v_d_5688_);
lean_inc(v_L_5687_);
lean_inc(v_M_5686_);
lean_inc(v_D_5685_);
lean_inc(v_Y_5684_);
lean_inc(v_u_5683_);
lean_inc(v_y_5682_);
lean_inc(v_G_5681_);
lean_dec(v_date_4566_);
v___x_5718_ = lean_box(0);
v_isShared_5719_ = v_isSharedCheck_5726_;
goto v_resetjp_5717_;
}
v_resetjp_5717_:
{
lean_object* v___x_5721_; 
if (v_isShared_5680_ == 0)
{
lean_ctor_set_tag(v___x_5679_, 1);
lean_ctor_set(v___x_5679_, 0, v_data_4568_);
v___x_5721_ = v___x_5679_;
goto v_reusejp_5720_;
}
else
{
lean_object* v_reuseFailAlloc_5725_; 
v_reuseFailAlloc_5725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5725_, 0, v_data_4568_);
v___x_5721_ = v_reuseFailAlloc_5725_;
goto v_reusejp_5720_;
}
v_reusejp_5720_:
{
lean_object* v___x_5723_; 
if (v_isShared_5719_ == 0)
{
lean_ctor_set(v___x_5718_, 22, v___x_5721_);
v___x_5723_ = v___x_5718_;
goto v_reusejp_5722_;
}
else
{
lean_object* v_reuseFailAlloc_5724_; 
v_reuseFailAlloc_5724_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5724_, 0, v_G_5681_);
lean_ctor_set(v_reuseFailAlloc_5724_, 1, v_y_5682_);
lean_ctor_set(v_reuseFailAlloc_5724_, 2, v_u_5683_);
lean_ctor_set(v_reuseFailAlloc_5724_, 3, v_Y_5684_);
lean_ctor_set(v_reuseFailAlloc_5724_, 4, v_D_5685_);
lean_ctor_set(v_reuseFailAlloc_5724_, 5, v_M_5686_);
lean_ctor_set(v_reuseFailAlloc_5724_, 6, v_L_5687_);
lean_ctor_set(v_reuseFailAlloc_5724_, 7, v_d_5688_);
lean_ctor_set(v_reuseFailAlloc_5724_, 8, v_Q_5689_);
lean_ctor_set(v_reuseFailAlloc_5724_, 9, v_q_5690_);
lean_ctor_set(v_reuseFailAlloc_5724_, 10, v_w_5691_);
lean_ctor_set(v_reuseFailAlloc_5724_, 11, v_W_5692_);
lean_ctor_set(v_reuseFailAlloc_5724_, 12, v_E_5693_);
lean_ctor_set(v_reuseFailAlloc_5724_, 13, v_e_5694_);
lean_ctor_set(v_reuseFailAlloc_5724_, 14, v_c_5695_);
lean_ctor_set(v_reuseFailAlloc_5724_, 15, v_F_5696_);
lean_ctor_set(v_reuseFailAlloc_5724_, 16, v_a_5697_);
lean_ctor_set(v_reuseFailAlloc_5724_, 17, v_b_5698_);
lean_ctor_set(v_reuseFailAlloc_5724_, 18, v_B_5699_);
lean_ctor_set(v_reuseFailAlloc_5724_, 19, v_h_5700_);
lean_ctor_set(v_reuseFailAlloc_5724_, 20, v_K_5701_);
lean_ctor_set(v_reuseFailAlloc_5724_, 21, v_k_5702_);
lean_ctor_set(v_reuseFailAlloc_5724_, 22, v___x_5721_);
lean_ctor_set(v_reuseFailAlloc_5724_, 23, v_m_5703_);
lean_ctor_set(v_reuseFailAlloc_5724_, 24, v_s_5704_);
lean_ctor_set(v_reuseFailAlloc_5724_, 25, v_S_5705_);
lean_ctor_set(v_reuseFailAlloc_5724_, 26, v_A_5706_);
lean_ctor_set(v_reuseFailAlloc_5724_, 27, v_n_5707_);
lean_ctor_set(v_reuseFailAlloc_5724_, 28, v_N_5708_);
lean_ctor_set(v_reuseFailAlloc_5724_, 29, v_V_5709_);
lean_ctor_set(v_reuseFailAlloc_5724_, 30, v_z_5710_);
lean_ctor_set(v_reuseFailAlloc_5724_, 31, v_zabbrev_5711_);
lean_ctor_set(v_reuseFailAlloc_5724_, 32, v_v_5712_);
lean_ctor_set(v_reuseFailAlloc_5724_, 33, v_O_5713_);
lean_ctor_set(v_reuseFailAlloc_5724_, 34, v_X_5714_);
lean_ctor_set(v_reuseFailAlloc_5724_, 35, v_x_5715_);
lean_ctor_set(v_reuseFailAlloc_5724_, 36, v_Z_5716_);
v___x_5723_ = v_reuseFailAlloc_5724_;
goto v_reusejp_5722_;
}
v_reusejp_5722_:
{
return v___x_5723_;
}
}
}
}
}
case 23:
{
lean_object* v___x_5731_; uint8_t v_isShared_5732_; uint8_t v_isSharedCheck_5780_; 
v_isSharedCheck_5780_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5780_ == 0)
{
lean_object* v_unused_5781_; 
v_unused_5781_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5781_);
v___x_5731_ = v_modifier_4567_;
v_isShared_5732_ = v_isSharedCheck_5780_;
goto v_resetjp_5730_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5731_ = lean_box(0);
v_isShared_5732_ = v_isSharedCheck_5780_;
goto v_resetjp_5730_;
}
v_resetjp_5730_:
{
lean_object* v_G_5733_; lean_object* v_y_5734_; lean_object* v_u_5735_; lean_object* v_Y_5736_; lean_object* v_D_5737_; lean_object* v_M_5738_; lean_object* v_L_5739_; lean_object* v_d_5740_; lean_object* v_Q_5741_; lean_object* v_q_5742_; lean_object* v_w_5743_; lean_object* v_W_5744_; lean_object* v_E_5745_; lean_object* v_e_5746_; lean_object* v_c_5747_; lean_object* v_F_5748_; lean_object* v_a_5749_; lean_object* v_b_5750_; lean_object* v_B_5751_; lean_object* v_h_5752_; lean_object* v_K_5753_; lean_object* v_k_5754_; lean_object* v_H_5755_; lean_object* v_s_5756_; lean_object* v_S_5757_; lean_object* v_A_5758_; lean_object* v_n_5759_; lean_object* v_N_5760_; lean_object* v_V_5761_; lean_object* v_z_5762_; lean_object* v_zabbrev_5763_; lean_object* v_v_5764_; lean_object* v_O_5765_; lean_object* v_X_5766_; lean_object* v_x_5767_; lean_object* v_Z_5768_; lean_object* v___x_5770_; uint8_t v_isShared_5771_; uint8_t v_isSharedCheck_5778_; 
v_G_5733_ = lean_ctor_get(v_date_4566_, 0);
v_y_5734_ = lean_ctor_get(v_date_4566_, 1);
v_u_5735_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5736_ = lean_ctor_get(v_date_4566_, 3);
v_D_5737_ = lean_ctor_get(v_date_4566_, 4);
v_M_5738_ = lean_ctor_get(v_date_4566_, 5);
v_L_5739_ = lean_ctor_get(v_date_4566_, 6);
v_d_5740_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5741_ = lean_ctor_get(v_date_4566_, 8);
v_q_5742_ = lean_ctor_get(v_date_4566_, 9);
v_w_5743_ = lean_ctor_get(v_date_4566_, 10);
v_W_5744_ = lean_ctor_get(v_date_4566_, 11);
v_E_5745_ = lean_ctor_get(v_date_4566_, 12);
v_e_5746_ = lean_ctor_get(v_date_4566_, 13);
v_c_5747_ = lean_ctor_get(v_date_4566_, 14);
v_F_5748_ = lean_ctor_get(v_date_4566_, 15);
v_a_5749_ = lean_ctor_get(v_date_4566_, 16);
v_b_5750_ = lean_ctor_get(v_date_4566_, 17);
v_B_5751_ = lean_ctor_get(v_date_4566_, 18);
v_h_5752_ = lean_ctor_get(v_date_4566_, 19);
v_K_5753_ = lean_ctor_get(v_date_4566_, 20);
v_k_5754_ = lean_ctor_get(v_date_4566_, 21);
v_H_5755_ = lean_ctor_get(v_date_4566_, 22);
v_s_5756_ = lean_ctor_get(v_date_4566_, 24);
v_S_5757_ = lean_ctor_get(v_date_4566_, 25);
v_A_5758_ = lean_ctor_get(v_date_4566_, 26);
v_n_5759_ = lean_ctor_get(v_date_4566_, 27);
v_N_5760_ = lean_ctor_get(v_date_4566_, 28);
v_V_5761_ = lean_ctor_get(v_date_4566_, 29);
v_z_5762_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5763_ = lean_ctor_get(v_date_4566_, 31);
v_v_5764_ = lean_ctor_get(v_date_4566_, 32);
v_O_5765_ = lean_ctor_get(v_date_4566_, 33);
v_X_5766_ = lean_ctor_get(v_date_4566_, 34);
v_x_5767_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5768_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5778_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5778_ == 0)
{
lean_object* v_unused_5779_; 
v_unused_5779_ = lean_ctor_get(v_date_4566_, 23);
lean_dec(v_unused_5779_);
v___x_5770_ = v_date_4566_;
v_isShared_5771_ = v_isSharedCheck_5778_;
goto v_resetjp_5769_;
}
else
{
lean_inc(v_Z_5768_);
lean_inc(v_x_5767_);
lean_inc(v_X_5766_);
lean_inc(v_O_5765_);
lean_inc(v_v_5764_);
lean_inc(v_zabbrev_5763_);
lean_inc(v_z_5762_);
lean_inc(v_V_5761_);
lean_inc(v_N_5760_);
lean_inc(v_n_5759_);
lean_inc(v_A_5758_);
lean_inc(v_S_5757_);
lean_inc(v_s_5756_);
lean_inc(v_H_5755_);
lean_inc(v_k_5754_);
lean_inc(v_K_5753_);
lean_inc(v_h_5752_);
lean_inc(v_B_5751_);
lean_inc(v_b_5750_);
lean_inc(v_a_5749_);
lean_inc(v_F_5748_);
lean_inc(v_c_5747_);
lean_inc(v_e_5746_);
lean_inc(v_E_5745_);
lean_inc(v_W_5744_);
lean_inc(v_w_5743_);
lean_inc(v_q_5742_);
lean_inc(v_Q_5741_);
lean_inc(v_d_5740_);
lean_inc(v_L_5739_);
lean_inc(v_M_5738_);
lean_inc(v_D_5737_);
lean_inc(v_Y_5736_);
lean_inc(v_u_5735_);
lean_inc(v_y_5734_);
lean_inc(v_G_5733_);
lean_dec(v_date_4566_);
v___x_5770_ = lean_box(0);
v_isShared_5771_ = v_isSharedCheck_5778_;
goto v_resetjp_5769_;
}
v_resetjp_5769_:
{
lean_object* v___x_5773_; 
if (v_isShared_5732_ == 0)
{
lean_ctor_set_tag(v___x_5731_, 1);
lean_ctor_set(v___x_5731_, 0, v_data_4568_);
v___x_5773_ = v___x_5731_;
goto v_reusejp_5772_;
}
else
{
lean_object* v_reuseFailAlloc_5777_; 
v_reuseFailAlloc_5777_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5777_, 0, v_data_4568_);
v___x_5773_ = v_reuseFailAlloc_5777_;
goto v_reusejp_5772_;
}
v_reusejp_5772_:
{
lean_object* v___x_5775_; 
if (v_isShared_5771_ == 0)
{
lean_ctor_set(v___x_5770_, 23, v___x_5773_);
v___x_5775_ = v___x_5770_;
goto v_reusejp_5774_;
}
else
{
lean_object* v_reuseFailAlloc_5776_; 
v_reuseFailAlloc_5776_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5776_, 0, v_G_5733_);
lean_ctor_set(v_reuseFailAlloc_5776_, 1, v_y_5734_);
lean_ctor_set(v_reuseFailAlloc_5776_, 2, v_u_5735_);
lean_ctor_set(v_reuseFailAlloc_5776_, 3, v_Y_5736_);
lean_ctor_set(v_reuseFailAlloc_5776_, 4, v_D_5737_);
lean_ctor_set(v_reuseFailAlloc_5776_, 5, v_M_5738_);
lean_ctor_set(v_reuseFailAlloc_5776_, 6, v_L_5739_);
lean_ctor_set(v_reuseFailAlloc_5776_, 7, v_d_5740_);
lean_ctor_set(v_reuseFailAlloc_5776_, 8, v_Q_5741_);
lean_ctor_set(v_reuseFailAlloc_5776_, 9, v_q_5742_);
lean_ctor_set(v_reuseFailAlloc_5776_, 10, v_w_5743_);
lean_ctor_set(v_reuseFailAlloc_5776_, 11, v_W_5744_);
lean_ctor_set(v_reuseFailAlloc_5776_, 12, v_E_5745_);
lean_ctor_set(v_reuseFailAlloc_5776_, 13, v_e_5746_);
lean_ctor_set(v_reuseFailAlloc_5776_, 14, v_c_5747_);
lean_ctor_set(v_reuseFailAlloc_5776_, 15, v_F_5748_);
lean_ctor_set(v_reuseFailAlloc_5776_, 16, v_a_5749_);
lean_ctor_set(v_reuseFailAlloc_5776_, 17, v_b_5750_);
lean_ctor_set(v_reuseFailAlloc_5776_, 18, v_B_5751_);
lean_ctor_set(v_reuseFailAlloc_5776_, 19, v_h_5752_);
lean_ctor_set(v_reuseFailAlloc_5776_, 20, v_K_5753_);
lean_ctor_set(v_reuseFailAlloc_5776_, 21, v_k_5754_);
lean_ctor_set(v_reuseFailAlloc_5776_, 22, v_H_5755_);
lean_ctor_set(v_reuseFailAlloc_5776_, 23, v___x_5773_);
lean_ctor_set(v_reuseFailAlloc_5776_, 24, v_s_5756_);
lean_ctor_set(v_reuseFailAlloc_5776_, 25, v_S_5757_);
lean_ctor_set(v_reuseFailAlloc_5776_, 26, v_A_5758_);
lean_ctor_set(v_reuseFailAlloc_5776_, 27, v_n_5759_);
lean_ctor_set(v_reuseFailAlloc_5776_, 28, v_N_5760_);
lean_ctor_set(v_reuseFailAlloc_5776_, 29, v_V_5761_);
lean_ctor_set(v_reuseFailAlloc_5776_, 30, v_z_5762_);
lean_ctor_set(v_reuseFailAlloc_5776_, 31, v_zabbrev_5763_);
lean_ctor_set(v_reuseFailAlloc_5776_, 32, v_v_5764_);
lean_ctor_set(v_reuseFailAlloc_5776_, 33, v_O_5765_);
lean_ctor_set(v_reuseFailAlloc_5776_, 34, v_X_5766_);
lean_ctor_set(v_reuseFailAlloc_5776_, 35, v_x_5767_);
lean_ctor_set(v_reuseFailAlloc_5776_, 36, v_Z_5768_);
v___x_5775_ = v_reuseFailAlloc_5776_;
goto v_reusejp_5774_;
}
v_reusejp_5774_:
{
return v___x_5775_;
}
}
}
}
}
case 24:
{
lean_object* v___x_5783_; uint8_t v_isShared_5784_; uint8_t v_isSharedCheck_5832_; 
v_isSharedCheck_5832_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5832_ == 0)
{
lean_object* v_unused_5833_; 
v_unused_5833_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5833_);
v___x_5783_ = v_modifier_4567_;
v_isShared_5784_ = v_isSharedCheck_5832_;
goto v_resetjp_5782_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5783_ = lean_box(0);
v_isShared_5784_ = v_isSharedCheck_5832_;
goto v_resetjp_5782_;
}
v_resetjp_5782_:
{
lean_object* v_G_5785_; lean_object* v_y_5786_; lean_object* v_u_5787_; lean_object* v_Y_5788_; lean_object* v_D_5789_; lean_object* v_M_5790_; lean_object* v_L_5791_; lean_object* v_d_5792_; lean_object* v_Q_5793_; lean_object* v_q_5794_; lean_object* v_w_5795_; lean_object* v_W_5796_; lean_object* v_E_5797_; lean_object* v_e_5798_; lean_object* v_c_5799_; lean_object* v_F_5800_; lean_object* v_a_5801_; lean_object* v_b_5802_; lean_object* v_B_5803_; lean_object* v_h_5804_; lean_object* v_K_5805_; lean_object* v_k_5806_; lean_object* v_H_5807_; lean_object* v_m_5808_; lean_object* v_S_5809_; lean_object* v_A_5810_; lean_object* v_n_5811_; lean_object* v_N_5812_; lean_object* v_V_5813_; lean_object* v_z_5814_; lean_object* v_zabbrev_5815_; lean_object* v_v_5816_; lean_object* v_O_5817_; lean_object* v_X_5818_; lean_object* v_x_5819_; lean_object* v_Z_5820_; lean_object* v___x_5822_; uint8_t v_isShared_5823_; uint8_t v_isSharedCheck_5830_; 
v_G_5785_ = lean_ctor_get(v_date_4566_, 0);
v_y_5786_ = lean_ctor_get(v_date_4566_, 1);
v_u_5787_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5788_ = lean_ctor_get(v_date_4566_, 3);
v_D_5789_ = lean_ctor_get(v_date_4566_, 4);
v_M_5790_ = lean_ctor_get(v_date_4566_, 5);
v_L_5791_ = lean_ctor_get(v_date_4566_, 6);
v_d_5792_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5793_ = lean_ctor_get(v_date_4566_, 8);
v_q_5794_ = lean_ctor_get(v_date_4566_, 9);
v_w_5795_ = lean_ctor_get(v_date_4566_, 10);
v_W_5796_ = lean_ctor_get(v_date_4566_, 11);
v_E_5797_ = lean_ctor_get(v_date_4566_, 12);
v_e_5798_ = lean_ctor_get(v_date_4566_, 13);
v_c_5799_ = lean_ctor_get(v_date_4566_, 14);
v_F_5800_ = lean_ctor_get(v_date_4566_, 15);
v_a_5801_ = lean_ctor_get(v_date_4566_, 16);
v_b_5802_ = lean_ctor_get(v_date_4566_, 17);
v_B_5803_ = lean_ctor_get(v_date_4566_, 18);
v_h_5804_ = lean_ctor_get(v_date_4566_, 19);
v_K_5805_ = lean_ctor_get(v_date_4566_, 20);
v_k_5806_ = lean_ctor_get(v_date_4566_, 21);
v_H_5807_ = lean_ctor_get(v_date_4566_, 22);
v_m_5808_ = lean_ctor_get(v_date_4566_, 23);
v_S_5809_ = lean_ctor_get(v_date_4566_, 25);
v_A_5810_ = lean_ctor_get(v_date_4566_, 26);
v_n_5811_ = lean_ctor_get(v_date_4566_, 27);
v_N_5812_ = lean_ctor_get(v_date_4566_, 28);
v_V_5813_ = lean_ctor_get(v_date_4566_, 29);
v_z_5814_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5815_ = lean_ctor_get(v_date_4566_, 31);
v_v_5816_ = lean_ctor_get(v_date_4566_, 32);
v_O_5817_ = lean_ctor_get(v_date_4566_, 33);
v_X_5818_ = lean_ctor_get(v_date_4566_, 34);
v_x_5819_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5820_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5830_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5830_ == 0)
{
lean_object* v_unused_5831_; 
v_unused_5831_ = lean_ctor_get(v_date_4566_, 24);
lean_dec(v_unused_5831_);
v___x_5822_ = v_date_4566_;
v_isShared_5823_ = v_isSharedCheck_5830_;
goto v_resetjp_5821_;
}
else
{
lean_inc(v_Z_5820_);
lean_inc(v_x_5819_);
lean_inc(v_X_5818_);
lean_inc(v_O_5817_);
lean_inc(v_v_5816_);
lean_inc(v_zabbrev_5815_);
lean_inc(v_z_5814_);
lean_inc(v_V_5813_);
lean_inc(v_N_5812_);
lean_inc(v_n_5811_);
lean_inc(v_A_5810_);
lean_inc(v_S_5809_);
lean_inc(v_m_5808_);
lean_inc(v_H_5807_);
lean_inc(v_k_5806_);
lean_inc(v_K_5805_);
lean_inc(v_h_5804_);
lean_inc(v_B_5803_);
lean_inc(v_b_5802_);
lean_inc(v_a_5801_);
lean_inc(v_F_5800_);
lean_inc(v_c_5799_);
lean_inc(v_e_5798_);
lean_inc(v_E_5797_);
lean_inc(v_W_5796_);
lean_inc(v_w_5795_);
lean_inc(v_q_5794_);
lean_inc(v_Q_5793_);
lean_inc(v_d_5792_);
lean_inc(v_L_5791_);
lean_inc(v_M_5790_);
lean_inc(v_D_5789_);
lean_inc(v_Y_5788_);
lean_inc(v_u_5787_);
lean_inc(v_y_5786_);
lean_inc(v_G_5785_);
lean_dec(v_date_4566_);
v___x_5822_ = lean_box(0);
v_isShared_5823_ = v_isSharedCheck_5830_;
goto v_resetjp_5821_;
}
v_resetjp_5821_:
{
lean_object* v___x_5825_; 
if (v_isShared_5784_ == 0)
{
lean_ctor_set_tag(v___x_5783_, 1);
lean_ctor_set(v___x_5783_, 0, v_data_4568_);
v___x_5825_ = v___x_5783_;
goto v_reusejp_5824_;
}
else
{
lean_object* v_reuseFailAlloc_5829_; 
v_reuseFailAlloc_5829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5829_, 0, v_data_4568_);
v___x_5825_ = v_reuseFailAlloc_5829_;
goto v_reusejp_5824_;
}
v_reusejp_5824_:
{
lean_object* v___x_5827_; 
if (v_isShared_5823_ == 0)
{
lean_ctor_set(v___x_5822_, 24, v___x_5825_);
v___x_5827_ = v___x_5822_;
goto v_reusejp_5826_;
}
else
{
lean_object* v_reuseFailAlloc_5828_; 
v_reuseFailAlloc_5828_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5828_, 0, v_G_5785_);
lean_ctor_set(v_reuseFailAlloc_5828_, 1, v_y_5786_);
lean_ctor_set(v_reuseFailAlloc_5828_, 2, v_u_5787_);
lean_ctor_set(v_reuseFailAlloc_5828_, 3, v_Y_5788_);
lean_ctor_set(v_reuseFailAlloc_5828_, 4, v_D_5789_);
lean_ctor_set(v_reuseFailAlloc_5828_, 5, v_M_5790_);
lean_ctor_set(v_reuseFailAlloc_5828_, 6, v_L_5791_);
lean_ctor_set(v_reuseFailAlloc_5828_, 7, v_d_5792_);
lean_ctor_set(v_reuseFailAlloc_5828_, 8, v_Q_5793_);
lean_ctor_set(v_reuseFailAlloc_5828_, 9, v_q_5794_);
lean_ctor_set(v_reuseFailAlloc_5828_, 10, v_w_5795_);
lean_ctor_set(v_reuseFailAlloc_5828_, 11, v_W_5796_);
lean_ctor_set(v_reuseFailAlloc_5828_, 12, v_E_5797_);
lean_ctor_set(v_reuseFailAlloc_5828_, 13, v_e_5798_);
lean_ctor_set(v_reuseFailAlloc_5828_, 14, v_c_5799_);
lean_ctor_set(v_reuseFailAlloc_5828_, 15, v_F_5800_);
lean_ctor_set(v_reuseFailAlloc_5828_, 16, v_a_5801_);
lean_ctor_set(v_reuseFailAlloc_5828_, 17, v_b_5802_);
lean_ctor_set(v_reuseFailAlloc_5828_, 18, v_B_5803_);
lean_ctor_set(v_reuseFailAlloc_5828_, 19, v_h_5804_);
lean_ctor_set(v_reuseFailAlloc_5828_, 20, v_K_5805_);
lean_ctor_set(v_reuseFailAlloc_5828_, 21, v_k_5806_);
lean_ctor_set(v_reuseFailAlloc_5828_, 22, v_H_5807_);
lean_ctor_set(v_reuseFailAlloc_5828_, 23, v_m_5808_);
lean_ctor_set(v_reuseFailAlloc_5828_, 24, v___x_5825_);
lean_ctor_set(v_reuseFailAlloc_5828_, 25, v_S_5809_);
lean_ctor_set(v_reuseFailAlloc_5828_, 26, v_A_5810_);
lean_ctor_set(v_reuseFailAlloc_5828_, 27, v_n_5811_);
lean_ctor_set(v_reuseFailAlloc_5828_, 28, v_N_5812_);
lean_ctor_set(v_reuseFailAlloc_5828_, 29, v_V_5813_);
lean_ctor_set(v_reuseFailAlloc_5828_, 30, v_z_5814_);
lean_ctor_set(v_reuseFailAlloc_5828_, 31, v_zabbrev_5815_);
lean_ctor_set(v_reuseFailAlloc_5828_, 32, v_v_5816_);
lean_ctor_set(v_reuseFailAlloc_5828_, 33, v_O_5817_);
lean_ctor_set(v_reuseFailAlloc_5828_, 34, v_X_5818_);
lean_ctor_set(v_reuseFailAlloc_5828_, 35, v_x_5819_);
lean_ctor_set(v_reuseFailAlloc_5828_, 36, v_Z_5820_);
v___x_5827_ = v_reuseFailAlloc_5828_;
goto v_reusejp_5826_;
}
v_reusejp_5826_:
{
return v___x_5827_;
}
}
}
}
}
case 25:
{
lean_object* v___x_5835_; uint8_t v_isShared_5836_; uint8_t v_isSharedCheck_5884_; 
v_isSharedCheck_5884_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5884_ == 0)
{
lean_object* v_unused_5885_; 
v_unused_5885_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5885_);
v___x_5835_ = v_modifier_4567_;
v_isShared_5836_ = v_isSharedCheck_5884_;
goto v_resetjp_5834_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5835_ = lean_box(0);
v_isShared_5836_ = v_isSharedCheck_5884_;
goto v_resetjp_5834_;
}
v_resetjp_5834_:
{
lean_object* v_G_5837_; lean_object* v_y_5838_; lean_object* v_u_5839_; lean_object* v_Y_5840_; lean_object* v_D_5841_; lean_object* v_M_5842_; lean_object* v_L_5843_; lean_object* v_d_5844_; lean_object* v_Q_5845_; lean_object* v_q_5846_; lean_object* v_w_5847_; lean_object* v_W_5848_; lean_object* v_E_5849_; lean_object* v_e_5850_; lean_object* v_c_5851_; lean_object* v_F_5852_; lean_object* v_a_5853_; lean_object* v_b_5854_; lean_object* v_B_5855_; lean_object* v_h_5856_; lean_object* v_K_5857_; lean_object* v_k_5858_; lean_object* v_H_5859_; lean_object* v_m_5860_; lean_object* v_s_5861_; lean_object* v_A_5862_; lean_object* v_n_5863_; lean_object* v_N_5864_; lean_object* v_V_5865_; lean_object* v_z_5866_; lean_object* v_zabbrev_5867_; lean_object* v_v_5868_; lean_object* v_O_5869_; lean_object* v_X_5870_; lean_object* v_x_5871_; lean_object* v_Z_5872_; lean_object* v___x_5874_; uint8_t v_isShared_5875_; uint8_t v_isSharedCheck_5882_; 
v_G_5837_ = lean_ctor_get(v_date_4566_, 0);
v_y_5838_ = lean_ctor_get(v_date_4566_, 1);
v_u_5839_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5840_ = lean_ctor_get(v_date_4566_, 3);
v_D_5841_ = lean_ctor_get(v_date_4566_, 4);
v_M_5842_ = lean_ctor_get(v_date_4566_, 5);
v_L_5843_ = lean_ctor_get(v_date_4566_, 6);
v_d_5844_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5845_ = lean_ctor_get(v_date_4566_, 8);
v_q_5846_ = lean_ctor_get(v_date_4566_, 9);
v_w_5847_ = lean_ctor_get(v_date_4566_, 10);
v_W_5848_ = lean_ctor_get(v_date_4566_, 11);
v_E_5849_ = lean_ctor_get(v_date_4566_, 12);
v_e_5850_ = lean_ctor_get(v_date_4566_, 13);
v_c_5851_ = lean_ctor_get(v_date_4566_, 14);
v_F_5852_ = lean_ctor_get(v_date_4566_, 15);
v_a_5853_ = lean_ctor_get(v_date_4566_, 16);
v_b_5854_ = lean_ctor_get(v_date_4566_, 17);
v_B_5855_ = lean_ctor_get(v_date_4566_, 18);
v_h_5856_ = lean_ctor_get(v_date_4566_, 19);
v_K_5857_ = lean_ctor_get(v_date_4566_, 20);
v_k_5858_ = lean_ctor_get(v_date_4566_, 21);
v_H_5859_ = lean_ctor_get(v_date_4566_, 22);
v_m_5860_ = lean_ctor_get(v_date_4566_, 23);
v_s_5861_ = lean_ctor_get(v_date_4566_, 24);
v_A_5862_ = lean_ctor_get(v_date_4566_, 26);
v_n_5863_ = lean_ctor_get(v_date_4566_, 27);
v_N_5864_ = lean_ctor_get(v_date_4566_, 28);
v_V_5865_ = lean_ctor_get(v_date_4566_, 29);
v_z_5866_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5867_ = lean_ctor_get(v_date_4566_, 31);
v_v_5868_ = lean_ctor_get(v_date_4566_, 32);
v_O_5869_ = lean_ctor_get(v_date_4566_, 33);
v_X_5870_ = lean_ctor_get(v_date_4566_, 34);
v_x_5871_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5872_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5882_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5882_ == 0)
{
lean_object* v_unused_5883_; 
v_unused_5883_ = lean_ctor_get(v_date_4566_, 25);
lean_dec(v_unused_5883_);
v___x_5874_ = v_date_4566_;
v_isShared_5875_ = v_isSharedCheck_5882_;
goto v_resetjp_5873_;
}
else
{
lean_inc(v_Z_5872_);
lean_inc(v_x_5871_);
lean_inc(v_X_5870_);
lean_inc(v_O_5869_);
lean_inc(v_v_5868_);
lean_inc(v_zabbrev_5867_);
lean_inc(v_z_5866_);
lean_inc(v_V_5865_);
lean_inc(v_N_5864_);
lean_inc(v_n_5863_);
lean_inc(v_A_5862_);
lean_inc(v_s_5861_);
lean_inc(v_m_5860_);
lean_inc(v_H_5859_);
lean_inc(v_k_5858_);
lean_inc(v_K_5857_);
lean_inc(v_h_5856_);
lean_inc(v_B_5855_);
lean_inc(v_b_5854_);
lean_inc(v_a_5853_);
lean_inc(v_F_5852_);
lean_inc(v_c_5851_);
lean_inc(v_e_5850_);
lean_inc(v_E_5849_);
lean_inc(v_W_5848_);
lean_inc(v_w_5847_);
lean_inc(v_q_5846_);
lean_inc(v_Q_5845_);
lean_inc(v_d_5844_);
lean_inc(v_L_5843_);
lean_inc(v_M_5842_);
lean_inc(v_D_5841_);
lean_inc(v_Y_5840_);
lean_inc(v_u_5839_);
lean_inc(v_y_5838_);
lean_inc(v_G_5837_);
lean_dec(v_date_4566_);
v___x_5874_ = lean_box(0);
v_isShared_5875_ = v_isSharedCheck_5882_;
goto v_resetjp_5873_;
}
v_resetjp_5873_:
{
lean_object* v___x_5877_; 
if (v_isShared_5836_ == 0)
{
lean_ctor_set_tag(v___x_5835_, 1);
lean_ctor_set(v___x_5835_, 0, v_data_4568_);
v___x_5877_ = v___x_5835_;
goto v_reusejp_5876_;
}
else
{
lean_object* v_reuseFailAlloc_5881_; 
v_reuseFailAlloc_5881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5881_, 0, v_data_4568_);
v___x_5877_ = v_reuseFailAlloc_5881_;
goto v_reusejp_5876_;
}
v_reusejp_5876_:
{
lean_object* v___x_5879_; 
if (v_isShared_5875_ == 0)
{
lean_ctor_set(v___x_5874_, 25, v___x_5877_);
v___x_5879_ = v___x_5874_;
goto v_reusejp_5878_;
}
else
{
lean_object* v_reuseFailAlloc_5880_; 
v_reuseFailAlloc_5880_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5880_, 0, v_G_5837_);
lean_ctor_set(v_reuseFailAlloc_5880_, 1, v_y_5838_);
lean_ctor_set(v_reuseFailAlloc_5880_, 2, v_u_5839_);
lean_ctor_set(v_reuseFailAlloc_5880_, 3, v_Y_5840_);
lean_ctor_set(v_reuseFailAlloc_5880_, 4, v_D_5841_);
lean_ctor_set(v_reuseFailAlloc_5880_, 5, v_M_5842_);
lean_ctor_set(v_reuseFailAlloc_5880_, 6, v_L_5843_);
lean_ctor_set(v_reuseFailAlloc_5880_, 7, v_d_5844_);
lean_ctor_set(v_reuseFailAlloc_5880_, 8, v_Q_5845_);
lean_ctor_set(v_reuseFailAlloc_5880_, 9, v_q_5846_);
lean_ctor_set(v_reuseFailAlloc_5880_, 10, v_w_5847_);
lean_ctor_set(v_reuseFailAlloc_5880_, 11, v_W_5848_);
lean_ctor_set(v_reuseFailAlloc_5880_, 12, v_E_5849_);
lean_ctor_set(v_reuseFailAlloc_5880_, 13, v_e_5850_);
lean_ctor_set(v_reuseFailAlloc_5880_, 14, v_c_5851_);
lean_ctor_set(v_reuseFailAlloc_5880_, 15, v_F_5852_);
lean_ctor_set(v_reuseFailAlloc_5880_, 16, v_a_5853_);
lean_ctor_set(v_reuseFailAlloc_5880_, 17, v_b_5854_);
lean_ctor_set(v_reuseFailAlloc_5880_, 18, v_B_5855_);
lean_ctor_set(v_reuseFailAlloc_5880_, 19, v_h_5856_);
lean_ctor_set(v_reuseFailAlloc_5880_, 20, v_K_5857_);
lean_ctor_set(v_reuseFailAlloc_5880_, 21, v_k_5858_);
lean_ctor_set(v_reuseFailAlloc_5880_, 22, v_H_5859_);
lean_ctor_set(v_reuseFailAlloc_5880_, 23, v_m_5860_);
lean_ctor_set(v_reuseFailAlloc_5880_, 24, v_s_5861_);
lean_ctor_set(v_reuseFailAlloc_5880_, 25, v___x_5877_);
lean_ctor_set(v_reuseFailAlloc_5880_, 26, v_A_5862_);
lean_ctor_set(v_reuseFailAlloc_5880_, 27, v_n_5863_);
lean_ctor_set(v_reuseFailAlloc_5880_, 28, v_N_5864_);
lean_ctor_set(v_reuseFailAlloc_5880_, 29, v_V_5865_);
lean_ctor_set(v_reuseFailAlloc_5880_, 30, v_z_5866_);
lean_ctor_set(v_reuseFailAlloc_5880_, 31, v_zabbrev_5867_);
lean_ctor_set(v_reuseFailAlloc_5880_, 32, v_v_5868_);
lean_ctor_set(v_reuseFailAlloc_5880_, 33, v_O_5869_);
lean_ctor_set(v_reuseFailAlloc_5880_, 34, v_X_5870_);
lean_ctor_set(v_reuseFailAlloc_5880_, 35, v_x_5871_);
lean_ctor_set(v_reuseFailAlloc_5880_, 36, v_Z_5872_);
v___x_5879_ = v_reuseFailAlloc_5880_;
goto v_reusejp_5878_;
}
v_reusejp_5878_:
{
return v___x_5879_;
}
}
}
}
}
case 26:
{
lean_object* v___x_5887_; uint8_t v_isShared_5888_; uint8_t v_isSharedCheck_5936_; 
v_isSharedCheck_5936_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5936_ == 0)
{
lean_object* v_unused_5937_; 
v_unused_5937_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5937_);
v___x_5887_ = v_modifier_4567_;
v_isShared_5888_ = v_isSharedCheck_5936_;
goto v_resetjp_5886_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5887_ = lean_box(0);
v_isShared_5888_ = v_isSharedCheck_5936_;
goto v_resetjp_5886_;
}
v_resetjp_5886_:
{
lean_object* v_G_5889_; lean_object* v_y_5890_; lean_object* v_u_5891_; lean_object* v_Y_5892_; lean_object* v_D_5893_; lean_object* v_M_5894_; lean_object* v_L_5895_; lean_object* v_d_5896_; lean_object* v_Q_5897_; lean_object* v_q_5898_; lean_object* v_w_5899_; lean_object* v_W_5900_; lean_object* v_E_5901_; lean_object* v_e_5902_; lean_object* v_c_5903_; lean_object* v_F_5904_; lean_object* v_a_5905_; lean_object* v_b_5906_; lean_object* v_B_5907_; lean_object* v_h_5908_; lean_object* v_K_5909_; lean_object* v_k_5910_; lean_object* v_H_5911_; lean_object* v_m_5912_; lean_object* v_s_5913_; lean_object* v_S_5914_; lean_object* v_n_5915_; lean_object* v_N_5916_; lean_object* v_V_5917_; lean_object* v_z_5918_; lean_object* v_zabbrev_5919_; lean_object* v_v_5920_; lean_object* v_O_5921_; lean_object* v_X_5922_; lean_object* v_x_5923_; lean_object* v_Z_5924_; lean_object* v___x_5926_; uint8_t v_isShared_5927_; uint8_t v_isSharedCheck_5934_; 
v_G_5889_ = lean_ctor_get(v_date_4566_, 0);
v_y_5890_ = lean_ctor_get(v_date_4566_, 1);
v_u_5891_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5892_ = lean_ctor_get(v_date_4566_, 3);
v_D_5893_ = lean_ctor_get(v_date_4566_, 4);
v_M_5894_ = lean_ctor_get(v_date_4566_, 5);
v_L_5895_ = lean_ctor_get(v_date_4566_, 6);
v_d_5896_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5897_ = lean_ctor_get(v_date_4566_, 8);
v_q_5898_ = lean_ctor_get(v_date_4566_, 9);
v_w_5899_ = lean_ctor_get(v_date_4566_, 10);
v_W_5900_ = lean_ctor_get(v_date_4566_, 11);
v_E_5901_ = lean_ctor_get(v_date_4566_, 12);
v_e_5902_ = lean_ctor_get(v_date_4566_, 13);
v_c_5903_ = lean_ctor_get(v_date_4566_, 14);
v_F_5904_ = lean_ctor_get(v_date_4566_, 15);
v_a_5905_ = lean_ctor_get(v_date_4566_, 16);
v_b_5906_ = lean_ctor_get(v_date_4566_, 17);
v_B_5907_ = lean_ctor_get(v_date_4566_, 18);
v_h_5908_ = lean_ctor_get(v_date_4566_, 19);
v_K_5909_ = lean_ctor_get(v_date_4566_, 20);
v_k_5910_ = lean_ctor_get(v_date_4566_, 21);
v_H_5911_ = lean_ctor_get(v_date_4566_, 22);
v_m_5912_ = lean_ctor_get(v_date_4566_, 23);
v_s_5913_ = lean_ctor_get(v_date_4566_, 24);
v_S_5914_ = lean_ctor_get(v_date_4566_, 25);
v_n_5915_ = lean_ctor_get(v_date_4566_, 27);
v_N_5916_ = lean_ctor_get(v_date_4566_, 28);
v_V_5917_ = lean_ctor_get(v_date_4566_, 29);
v_z_5918_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5919_ = lean_ctor_get(v_date_4566_, 31);
v_v_5920_ = lean_ctor_get(v_date_4566_, 32);
v_O_5921_ = lean_ctor_get(v_date_4566_, 33);
v_X_5922_ = lean_ctor_get(v_date_4566_, 34);
v_x_5923_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5924_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5934_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5934_ == 0)
{
lean_object* v_unused_5935_; 
v_unused_5935_ = lean_ctor_get(v_date_4566_, 26);
lean_dec(v_unused_5935_);
v___x_5926_ = v_date_4566_;
v_isShared_5927_ = v_isSharedCheck_5934_;
goto v_resetjp_5925_;
}
else
{
lean_inc(v_Z_5924_);
lean_inc(v_x_5923_);
lean_inc(v_X_5922_);
lean_inc(v_O_5921_);
lean_inc(v_v_5920_);
lean_inc(v_zabbrev_5919_);
lean_inc(v_z_5918_);
lean_inc(v_V_5917_);
lean_inc(v_N_5916_);
lean_inc(v_n_5915_);
lean_inc(v_S_5914_);
lean_inc(v_s_5913_);
lean_inc(v_m_5912_);
lean_inc(v_H_5911_);
lean_inc(v_k_5910_);
lean_inc(v_K_5909_);
lean_inc(v_h_5908_);
lean_inc(v_B_5907_);
lean_inc(v_b_5906_);
lean_inc(v_a_5905_);
lean_inc(v_F_5904_);
lean_inc(v_c_5903_);
lean_inc(v_e_5902_);
lean_inc(v_E_5901_);
lean_inc(v_W_5900_);
lean_inc(v_w_5899_);
lean_inc(v_q_5898_);
lean_inc(v_Q_5897_);
lean_inc(v_d_5896_);
lean_inc(v_L_5895_);
lean_inc(v_M_5894_);
lean_inc(v_D_5893_);
lean_inc(v_Y_5892_);
lean_inc(v_u_5891_);
lean_inc(v_y_5890_);
lean_inc(v_G_5889_);
lean_dec(v_date_4566_);
v___x_5926_ = lean_box(0);
v_isShared_5927_ = v_isSharedCheck_5934_;
goto v_resetjp_5925_;
}
v_resetjp_5925_:
{
lean_object* v___x_5929_; 
if (v_isShared_5888_ == 0)
{
lean_ctor_set_tag(v___x_5887_, 1);
lean_ctor_set(v___x_5887_, 0, v_data_4568_);
v___x_5929_ = v___x_5887_;
goto v_reusejp_5928_;
}
else
{
lean_object* v_reuseFailAlloc_5933_; 
v_reuseFailAlloc_5933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5933_, 0, v_data_4568_);
v___x_5929_ = v_reuseFailAlloc_5933_;
goto v_reusejp_5928_;
}
v_reusejp_5928_:
{
lean_object* v___x_5931_; 
if (v_isShared_5927_ == 0)
{
lean_ctor_set(v___x_5926_, 26, v___x_5929_);
v___x_5931_ = v___x_5926_;
goto v_reusejp_5930_;
}
else
{
lean_object* v_reuseFailAlloc_5932_; 
v_reuseFailAlloc_5932_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5932_, 0, v_G_5889_);
lean_ctor_set(v_reuseFailAlloc_5932_, 1, v_y_5890_);
lean_ctor_set(v_reuseFailAlloc_5932_, 2, v_u_5891_);
lean_ctor_set(v_reuseFailAlloc_5932_, 3, v_Y_5892_);
lean_ctor_set(v_reuseFailAlloc_5932_, 4, v_D_5893_);
lean_ctor_set(v_reuseFailAlloc_5932_, 5, v_M_5894_);
lean_ctor_set(v_reuseFailAlloc_5932_, 6, v_L_5895_);
lean_ctor_set(v_reuseFailAlloc_5932_, 7, v_d_5896_);
lean_ctor_set(v_reuseFailAlloc_5932_, 8, v_Q_5897_);
lean_ctor_set(v_reuseFailAlloc_5932_, 9, v_q_5898_);
lean_ctor_set(v_reuseFailAlloc_5932_, 10, v_w_5899_);
lean_ctor_set(v_reuseFailAlloc_5932_, 11, v_W_5900_);
lean_ctor_set(v_reuseFailAlloc_5932_, 12, v_E_5901_);
lean_ctor_set(v_reuseFailAlloc_5932_, 13, v_e_5902_);
lean_ctor_set(v_reuseFailAlloc_5932_, 14, v_c_5903_);
lean_ctor_set(v_reuseFailAlloc_5932_, 15, v_F_5904_);
lean_ctor_set(v_reuseFailAlloc_5932_, 16, v_a_5905_);
lean_ctor_set(v_reuseFailAlloc_5932_, 17, v_b_5906_);
lean_ctor_set(v_reuseFailAlloc_5932_, 18, v_B_5907_);
lean_ctor_set(v_reuseFailAlloc_5932_, 19, v_h_5908_);
lean_ctor_set(v_reuseFailAlloc_5932_, 20, v_K_5909_);
lean_ctor_set(v_reuseFailAlloc_5932_, 21, v_k_5910_);
lean_ctor_set(v_reuseFailAlloc_5932_, 22, v_H_5911_);
lean_ctor_set(v_reuseFailAlloc_5932_, 23, v_m_5912_);
lean_ctor_set(v_reuseFailAlloc_5932_, 24, v_s_5913_);
lean_ctor_set(v_reuseFailAlloc_5932_, 25, v_S_5914_);
lean_ctor_set(v_reuseFailAlloc_5932_, 26, v___x_5929_);
lean_ctor_set(v_reuseFailAlloc_5932_, 27, v_n_5915_);
lean_ctor_set(v_reuseFailAlloc_5932_, 28, v_N_5916_);
lean_ctor_set(v_reuseFailAlloc_5932_, 29, v_V_5917_);
lean_ctor_set(v_reuseFailAlloc_5932_, 30, v_z_5918_);
lean_ctor_set(v_reuseFailAlloc_5932_, 31, v_zabbrev_5919_);
lean_ctor_set(v_reuseFailAlloc_5932_, 32, v_v_5920_);
lean_ctor_set(v_reuseFailAlloc_5932_, 33, v_O_5921_);
lean_ctor_set(v_reuseFailAlloc_5932_, 34, v_X_5922_);
lean_ctor_set(v_reuseFailAlloc_5932_, 35, v_x_5923_);
lean_ctor_set(v_reuseFailAlloc_5932_, 36, v_Z_5924_);
v___x_5931_ = v_reuseFailAlloc_5932_;
goto v_reusejp_5930_;
}
v_reusejp_5930_:
{
return v___x_5931_;
}
}
}
}
}
case 27:
{
lean_object* v___x_5939_; uint8_t v_isShared_5940_; uint8_t v_isSharedCheck_5988_; 
v_isSharedCheck_5988_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_5988_ == 0)
{
lean_object* v_unused_5989_; 
v_unused_5989_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_5989_);
v___x_5939_ = v_modifier_4567_;
v_isShared_5940_ = v_isSharedCheck_5988_;
goto v_resetjp_5938_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5939_ = lean_box(0);
v_isShared_5940_ = v_isSharedCheck_5988_;
goto v_resetjp_5938_;
}
v_resetjp_5938_:
{
lean_object* v_G_5941_; lean_object* v_y_5942_; lean_object* v_u_5943_; lean_object* v_Y_5944_; lean_object* v_D_5945_; lean_object* v_M_5946_; lean_object* v_L_5947_; lean_object* v_d_5948_; lean_object* v_Q_5949_; lean_object* v_q_5950_; lean_object* v_w_5951_; lean_object* v_W_5952_; lean_object* v_E_5953_; lean_object* v_e_5954_; lean_object* v_c_5955_; lean_object* v_F_5956_; lean_object* v_a_5957_; lean_object* v_b_5958_; lean_object* v_B_5959_; lean_object* v_h_5960_; lean_object* v_K_5961_; lean_object* v_k_5962_; lean_object* v_H_5963_; lean_object* v_m_5964_; lean_object* v_s_5965_; lean_object* v_S_5966_; lean_object* v_A_5967_; lean_object* v_N_5968_; lean_object* v_V_5969_; lean_object* v_z_5970_; lean_object* v_zabbrev_5971_; lean_object* v_v_5972_; lean_object* v_O_5973_; lean_object* v_X_5974_; lean_object* v_x_5975_; lean_object* v_Z_5976_; lean_object* v___x_5978_; uint8_t v_isShared_5979_; uint8_t v_isSharedCheck_5986_; 
v_G_5941_ = lean_ctor_get(v_date_4566_, 0);
v_y_5942_ = lean_ctor_get(v_date_4566_, 1);
v_u_5943_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5944_ = lean_ctor_get(v_date_4566_, 3);
v_D_5945_ = lean_ctor_get(v_date_4566_, 4);
v_M_5946_ = lean_ctor_get(v_date_4566_, 5);
v_L_5947_ = lean_ctor_get(v_date_4566_, 6);
v_d_5948_ = lean_ctor_get(v_date_4566_, 7);
v_Q_5949_ = lean_ctor_get(v_date_4566_, 8);
v_q_5950_ = lean_ctor_get(v_date_4566_, 9);
v_w_5951_ = lean_ctor_get(v_date_4566_, 10);
v_W_5952_ = lean_ctor_get(v_date_4566_, 11);
v_E_5953_ = lean_ctor_get(v_date_4566_, 12);
v_e_5954_ = lean_ctor_get(v_date_4566_, 13);
v_c_5955_ = lean_ctor_get(v_date_4566_, 14);
v_F_5956_ = lean_ctor_get(v_date_4566_, 15);
v_a_5957_ = lean_ctor_get(v_date_4566_, 16);
v_b_5958_ = lean_ctor_get(v_date_4566_, 17);
v_B_5959_ = lean_ctor_get(v_date_4566_, 18);
v_h_5960_ = lean_ctor_get(v_date_4566_, 19);
v_K_5961_ = lean_ctor_get(v_date_4566_, 20);
v_k_5962_ = lean_ctor_get(v_date_4566_, 21);
v_H_5963_ = lean_ctor_get(v_date_4566_, 22);
v_m_5964_ = lean_ctor_get(v_date_4566_, 23);
v_s_5965_ = lean_ctor_get(v_date_4566_, 24);
v_S_5966_ = lean_ctor_get(v_date_4566_, 25);
v_A_5967_ = lean_ctor_get(v_date_4566_, 26);
v_N_5968_ = lean_ctor_get(v_date_4566_, 28);
v_V_5969_ = lean_ctor_get(v_date_4566_, 29);
v_z_5970_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_5971_ = lean_ctor_get(v_date_4566_, 31);
v_v_5972_ = lean_ctor_get(v_date_4566_, 32);
v_O_5973_ = lean_ctor_get(v_date_4566_, 33);
v_X_5974_ = lean_ctor_get(v_date_4566_, 34);
v_x_5975_ = lean_ctor_get(v_date_4566_, 35);
v_Z_5976_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_5986_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_5986_ == 0)
{
lean_object* v_unused_5987_; 
v_unused_5987_ = lean_ctor_get(v_date_4566_, 27);
lean_dec(v_unused_5987_);
v___x_5978_ = v_date_4566_;
v_isShared_5979_ = v_isSharedCheck_5986_;
goto v_resetjp_5977_;
}
else
{
lean_inc(v_Z_5976_);
lean_inc(v_x_5975_);
lean_inc(v_X_5974_);
lean_inc(v_O_5973_);
lean_inc(v_v_5972_);
lean_inc(v_zabbrev_5971_);
lean_inc(v_z_5970_);
lean_inc(v_V_5969_);
lean_inc(v_N_5968_);
lean_inc(v_A_5967_);
lean_inc(v_S_5966_);
lean_inc(v_s_5965_);
lean_inc(v_m_5964_);
lean_inc(v_H_5963_);
lean_inc(v_k_5962_);
lean_inc(v_K_5961_);
lean_inc(v_h_5960_);
lean_inc(v_B_5959_);
lean_inc(v_b_5958_);
lean_inc(v_a_5957_);
lean_inc(v_F_5956_);
lean_inc(v_c_5955_);
lean_inc(v_e_5954_);
lean_inc(v_E_5953_);
lean_inc(v_W_5952_);
lean_inc(v_w_5951_);
lean_inc(v_q_5950_);
lean_inc(v_Q_5949_);
lean_inc(v_d_5948_);
lean_inc(v_L_5947_);
lean_inc(v_M_5946_);
lean_inc(v_D_5945_);
lean_inc(v_Y_5944_);
lean_inc(v_u_5943_);
lean_inc(v_y_5942_);
lean_inc(v_G_5941_);
lean_dec(v_date_4566_);
v___x_5978_ = lean_box(0);
v_isShared_5979_ = v_isSharedCheck_5986_;
goto v_resetjp_5977_;
}
v_resetjp_5977_:
{
lean_object* v___x_5981_; 
if (v_isShared_5940_ == 0)
{
lean_ctor_set_tag(v___x_5939_, 1);
lean_ctor_set(v___x_5939_, 0, v_data_4568_);
v___x_5981_ = v___x_5939_;
goto v_reusejp_5980_;
}
else
{
lean_object* v_reuseFailAlloc_5985_; 
v_reuseFailAlloc_5985_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5985_, 0, v_data_4568_);
v___x_5981_ = v_reuseFailAlloc_5985_;
goto v_reusejp_5980_;
}
v_reusejp_5980_:
{
lean_object* v___x_5983_; 
if (v_isShared_5979_ == 0)
{
lean_ctor_set(v___x_5978_, 27, v___x_5981_);
v___x_5983_ = v___x_5978_;
goto v_reusejp_5982_;
}
else
{
lean_object* v_reuseFailAlloc_5984_; 
v_reuseFailAlloc_5984_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_5984_, 0, v_G_5941_);
lean_ctor_set(v_reuseFailAlloc_5984_, 1, v_y_5942_);
lean_ctor_set(v_reuseFailAlloc_5984_, 2, v_u_5943_);
lean_ctor_set(v_reuseFailAlloc_5984_, 3, v_Y_5944_);
lean_ctor_set(v_reuseFailAlloc_5984_, 4, v_D_5945_);
lean_ctor_set(v_reuseFailAlloc_5984_, 5, v_M_5946_);
lean_ctor_set(v_reuseFailAlloc_5984_, 6, v_L_5947_);
lean_ctor_set(v_reuseFailAlloc_5984_, 7, v_d_5948_);
lean_ctor_set(v_reuseFailAlloc_5984_, 8, v_Q_5949_);
lean_ctor_set(v_reuseFailAlloc_5984_, 9, v_q_5950_);
lean_ctor_set(v_reuseFailAlloc_5984_, 10, v_w_5951_);
lean_ctor_set(v_reuseFailAlloc_5984_, 11, v_W_5952_);
lean_ctor_set(v_reuseFailAlloc_5984_, 12, v_E_5953_);
lean_ctor_set(v_reuseFailAlloc_5984_, 13, v_e_5954_);
lean_ctor_set(v_reuseFailAlloc_5984_, 14, v_c_5955_);
lean_ctor_set(v_reuseFailAlloc_5984_, 15, v_F_5956_);
lean_ctor_set(v_reuseFailAlloc_5984_, 16, v_a_5957_);
lean_ctor_set(v_reuseFailAlloc_5984_, 17, v_b_5958_);
lean_ctor_set(v_reuseFailAlloc_5984_, 18, v_B_5959_);
lean_ctor_set(v_reuseFailAlloc_5984_, 19, v_h_5960_);
lean_ctor_set(v_reuseFailAlloc_5984_, 20, v_K_5961_);
lean_ctor_set(v_reuseFailAlloc_5984_, 21, v_k_5962_);
lean_ctor_set(v_reuseFailAlloc_5984_, 22, v_H_5963_);
lean_ctor_set(v_reuseFailAlloc_5984_, 23, v_m_5964_);
lean_ctor_set(v_reuseFailAlloc_5984_, 24, v_s_5965_);
lean_ctor_set(v_reuseFailAlloc_5984_, 25, v_S_5966_);
lean_ctor_set(v_reuseFailAlloc_5984_, 26, v_A_5967_);
lean_ctor_set(v_reuseFailAlloc_5984_, 27, v___x_5981_);
lean_ctor_set(v_reuseFailAlloc_5984_, 28, v_N_5968_);
lean_ctor_set(v_reuseFailAlloc_5984_, 29, v_V_5969_);
lean_ctor_set(v_reuseFailAlloc_5984_, 30, v_z_5970_);
lean_ctor_set(v_reuseFailAlloc_5984_, 31, v_zabbrev_5971_);
lean_ctor_set(v_reuseFailAlloc_5984_, 32, v_v_5972_);
lean_ctor_set(v_reuseFailAlloc_5984_, 33, v_O_5973_);
lean_ctor_set(v_reuseFailAlloc_5984_, 34, v_X_5974_);
lean_ctor_set(v_reuseFailAlloc_5984_, 35, v_x_5975_);
lean_ctor_set(v_reuseFailAlloc_5984_, 36, v_Z_5976_);
v___x_5983_ = v_reuseFailAlloc_5984_;
goto v_reusejp_5982_;
}
v_reusejp_5982_:
{
return v___x_5983_;
}
}
}
}
}
case 28:
{
lean_object* v___x_5991_; uint8_t v_isShared_5992_; uint8_t v_isSharedCheck_6040_; 
v_isSharedCheck_6040_ = !lean_is_exclusive(v_modifier_4567_);
if (v_isSharedCheck_6040_ == 0)
{
lean_object* v_unused_6041_; 
v_unused_6041_ = lean_ctor_get(v_modifier_4567_, 0);
lean_dec(v_unused_6041_);
v___x_5991_ = v_modifier_4567_;
v_isShared_5992_ = v_isSharedCheck_6040_;
goto v_resetjp_5990_;
}
else
{
lean_dec(v_modifier_4567_);
v___x_5991_ = lean_box(0);
v_isShared_5992_ = v_isSharedCheck_6040_;
goto v_resetjp_5990_;
}
v_resetjp_5990_:
{
lean_object* v_G_5993_; lean_object* v_y_5994_; lean_object* v_u_5995_; lean_object* v_Y_5996_; lean_object* v_D_5997_; lean_object* v_M_5998_; lean_object* v_L_5999_; lean_object* v_d_6000_; lean_object* v_Q_6001_; lean_object* v_q_6002_; lean_object* v_w_6003_; lean_object* v_W_6004_; lean_object* v_E_6005_; lean_object* v_e_6006_; lean_object* v_c_6007_; lean_object* v_F_6008_; lean_object* v_a_6009_; lean_object* v_b_6010_; lean_object* v_B_6011_; lean_object* v_h_6012_; lean_object* v_K_6013_; lean_object* v_k_6014_; lean_object* v_H_6015_; lean_object* v_m_6016_; lean_object* v_s_6017_; lean_object* v_S_6018_; lean_object* v_A_6019_; lean_object* v_n_6020_; lean_object* v_V_6021_; lean_object* v_z_6022_; lean_object* v_zabbrev_6023_; lean_object* v_v_6024_; lean_object* v_O_6025_; lean_object* v_X_6026_; lean_object* v_x_6027_; lean_object* v_Z_6028_; lean_object* v___x_6030_; uint8_t v_isShared_6031_; uint8_t v_isSharedCheck_6038_; 
v_G_5993_ = lean_ctor_get(v_date_4566_, 0);
v_y_5994_ = lean_ctor_get(v_date_4566_, 1);
v_u_5995_ = lean_ctor_get(v_date_4566_, 2);
v_Y_5996_ = lean_ctor_get(v_date_4566_, 3);
v_D_5997_ = lean_ctor_get(v_date_4566_, 4);
v_M_5998_ = lean_ctor_get(v_date_4566_, 5);
v_L_5999_ = lean_ctor_get(v_date_4566_, 6);
v_d_6000_ = lean_ctor_get(v_date_4566_, 7);
v_Q_6001_ = lean_ctor_get(v_date_4566_, 8);
v_q_6002_ = lean_ctor_get(v_date_4566_, 9);
v_w_6003_ = lean_ctor_get(v_date_4566_, 10);
v_W_6004_ = lean_ctor_get(v_date_4566_, 11);
v_E_6005_ = lean_ctor_get(v_date_4566_, 12);
v_e_6006_ = lean_ctor_get(v_date_4566_, 13);
v_c_6007_ = lean_ctor_get(v_date_4566_, 14);
v_F_6008_ = lean_ctor_get(v_date_4566_, 15);
v_a_6009_ = lean_ctor_get(v_date_4566_, 16);
v_b_6010_ = lean_ctor_get(v_date_4566_, 17);
v_B_6011_ = lean_ctor_get(v_date_4566_, 18);
v_h_6012_ = lean_ctor_get(v_date_4566_, 19);
v_K_6013_ = lean_ctor_get(v_date_4566_, 20);
v_k_6014_ = lean_ctor_get(v_date_4566_, 21);
v_H_6015_ = lean_ctor_get(v_date_4566_, 22);
v_m_6016_ = lean_ctor_get(v_date_4566_, 23);
v_s_6017_ = lean_ctor_get(v_date_4566_, 24);
v_S_6018_ = lean_ctor_get(v_date_4566_, 25);
v_A_6019_ = lean_ctor_get(v_date_4566_, 26);
v_n_6020_ = lean_ctor_get(v_date_4566_, 27);
v_V_6021_ = lean_ctor_get(v_date_4566_, 29);
v_z_6022_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_6023_ = lean_ctor_get(v_date_4566_, 31);
v_v_6024_ = lean_ctor_get(v_date_4566_, 32);
v_O_6025_ = lean_ctor_get(v_date_4566_, 33);
v_X_6026_ = lean_ctor_get(v_date_4566_, 34);
v_x_6027_ = lean_ctor_get(v_date_4566_, 35);
v_Z_6028_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_6038_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_6038_ == 0)
{
lean_object* v_unused_6039_; 
v_unused_6039_ = lean_ctor_get(v_date_4566_, 28);
lean_dec(v_unused_6039_);
v___x_6030_ = v_date_4566_;
v_isShared_6031_ = v_isSharedCheck_6038_;
goto v_resetjp_6029_;
}
else
{
lean_inc(v_Z_6028_);
lean_inc(v_x_6027_);
lean_inc(v_X_6026_);
lean_inc(v_O_6025_);
lean_inc(v_v_6024_);
lean_inc(v_zabbrev_6023_);
lean_inc(v_z_6022_);
lean_inc(v_V_6021_);
lean_inc(v_n_6020_);
lean_inc(v_A_6019_);
lean_inc(v_S_6018_);
lean_inc(v_s_6017_);
lean_inc(v_m_6016_);
lean_inc(v_H_6015_);
lean_inc(v_k_6014_);
lean_inc(v_K_6013_);
lean_inc(v_h_6012_);
lean_inc(v_B_6011_);
lean_inc(v_b_6010_);
lean_inc(v_a_6009_);
lean_inc(v_F_6008_);
lean_inc(v_c_6007_);
lean_inc(v_e_6006_);
lean_inc(v_E_6005_);
lean_inc(v_W_6004_);
lean_inc(v_w_6003_);
lean_inc(v_q_6002_);
lean_inc(v_Q_6001_);
lean_inc(v_d_6000_);
lean_inc(v_L_5999_);
lean_inc(v_M_5998_);
lean_inc(v_D_5997_);
lean_inc(v_Y_5996_);
lean_inc(v_u_5995_);
lean_inc(v_y_5994_);
lean_inc(v_G_5993_);
lean_dec(v_date_4566_);
v___x_6030_ = lean_box(0);
v_isShared_6031_ = v_isSharedCheck_6038_;
goto v_resetjp_6029_;
}
v_resetjp_6029_:
{
lean_object* v___x_6033_; 
if (v_isShared_5992_ == 0)
{
lean_ctor_set_tag(v___x_5991_, 1);
lean_ctor_set(v___x_5991_, 0, v_data_4568_);
v___x_6033_ = v___x_5991_;
goto v_reusejp_6032_;
}
else
{
lean_object* v_reuseFailAlloc_6037_; 
v_reuseFailAlloc_6037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6037_, 0, v_data_4568_);
v___x_6033_ = v_reuseFailAlloc_6037_;
goto v_reusejp_6032_;
}
v_reusejp_6032_:
{
lean_object* v___x_6035_; 
if (v_isShared_6031_ == 0)
{
lean_ctor_set(v___x_6030_, 28, v___x_6033_);
v___x_6035_ = v___x_6030_;
goto v_reusejp_6034_;
}
else
{
lean_object* v_reuseFailAlloc_6036_; 
v_reuseFailAlloc_6036_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_6036_, 0, v_G_5993_);
lean_ctor_set(v_reuseFailAlloc_6036_, 1, v_y_5994_);
lean_ctor_set(v_reuseFailAlloc_6036_, 2, v_u_5995_);
lean_ctor_set(v_reuseFailAlloc_6036_, 3, v_Y_5996_);
lean_ctor_set(v_reuseFailAlloc_6036_, 4, v_D_5997_);
lean_ctor_set(v_reuseFailAlloc_6036_, 5, v_M_5998_);
lean_ctor_set(v_reuseFailAlloc_6036_, 6, v_L_5999_);
lean_ctor_set(v_reuseFailAlloc_6036_, 7, v_d_6000_);
lean_ctor_set(v_reuseFailAlloc_6036_, 8, v_Q_6001_);
lean_ctor_set(v_reuseFailAlloc_6036_, 9, v_q_6002_);
lean_ctor_set(v_reuseFailAlloc_6036_, 10, v_w_6003_);
lean_ctor_set(v_reuseFailAlloc_6036_, 11, v_W_6004_);
lean_ctor_set(v_reuseFailAlloc_6036_, 12, v_E_6005_);
lean_ctor_set(v_reuseFailAlloc_6036_, 13, v_e_6006_);
lean_ctor_set(v_reuseFailAlloc_6036_, 14, v_c_6007_);
lean_ctor_set(v_reuseFailAlloc_6036_, 15, v_F_6008_);
lean_ctor_set(v_reuseFailAlloc_6036_, 16, v_a_6009_);
lean_ctor_set(v_reuseFailAlloc_6036_, 17, v_b_6010_);
lean_ctor_set(v_reuseFailAlloc_6036_, 18, v_B_6011_);
lean_ctor_set(v_reuseFailAlloc_6036_, 19, v_h_6012_);
lean_ctor_set(v_reuseFailAlloc_6036_, 20, v_K_6013_);
lean_ctor_set(v_reuseFailAlloc_6036_, 21, v_k_6014_);
lean_ctor_set(v_reuseFailAlloc_6036_, 22, v_H_6015_);
lean_ctor_set(v_reuseFailAlloc_6036_, 23, v_m_6016_);
lean_ctor_set(v_reuseFailAlloc_6036_, 24, v_s_6017_);
lean_ctor_set(v_reuseFailAlloc_6036_, 25, v_S_6018_);
lean_ctor_set(v_reuseFailAlloc_6036_, 26, v_A_6019_);
lean_ctor_set(v_reuseFailAlloc_6036_, 27, v_n_6020_);
lean_ctor_set(v_reuseFailAlloc_6036_, 28, v___x_6033_);
lean_ctor_set(v_reuseFailAlloc_6036_, 29, v_V_6021_);
lean_ctor_set(v_reuseFailAlloc_6036_, 30, v_z_6022_);
lean_ctor_set(v_reuseFailAlloc_6036_, 31, v_zabbrev_6023_);
lean_ctor_set(v_reuseFailAlloc_6036_, 32, v_v_6024_);
lean_ctor_set(v_reuseFailAlloc_6036_, 33, v_O_6025_);
lean_ctor_set(v_reuseFailAlloc_6036_, 34, v_X_6026_);
lean_ctor_set(v_reuseFailAlloc_6036_, 35, v_x_6027_);
lean_ctor_set(v_reuseFailAlloc_6036_, 36, v_Z_6028_);
v___x_6035_ = v_reuseFailAlloc_6036_;
goto v_reusejp_6034_;
}
v_reusejp_6034_:
{
return v___x_6035_;
}
}
}
}
}
case 29:
{
lean_object* v_G_6042_; lean_object* v_y_6043_; lean_object* v_u_6044_; lean_object* v_Y_6045_; lean_object* v_D_6046_; lean_object* v_M_6047_; lean_object* v_L_6048_; lean_object* v_d_6049_; lean_object* v_Q_6050_; lean_object* v_q_6051_; lean_object* v_w_6052_; lean_object* v_W_6053_; lean_object* v_E_6054_; lean_object* v_e_6055_; lean_object* v_c_6056_; lean_object* v_F_6057_; lean_object* v_a_6058_; lean_object* v_b_6059_; lean_object* v_B_6060_; lean_object* v_h_6061_; lean_object* v_K_6062_; lean_object* v_k_6063_; lean_object* v_H_6064_; lean_object* v_m_6065_; lean_object* v_s_6066_; lean_object* v_S_6067_; lean_object* v_A_6068_; lean_object* v_n_6069_; lean_object* v_N_6070_; lean_object* v_z_6071_; lean_object* v_zabbrev_6072_; lean_object* v_v_6073_; lean_object* v_O_6074_; lean_object* v_X_6075_; lean_object* v_x_6076_; lean_object* v_Z_6077_; lean_object* v___x_6079_; uint8_t v_isShared_6080_; uint8_t v_isSharedCheck_6085_; 
lean_dec_ref_known(v_modifier_4567_, 0);
v_G_6042_ = lean_ctor_get(v_date_4566_, 0);
v_y_6043_ = lean_ctor_get(v_date_4566_, 1);
v_u_6044_ = lean_ctor_get(v_date_4566_, 2);
v_Y_6045_ = lean_ctor_get(v_date_4566_, 3);
v_D_6046_ = lean_ctor_get(v_date_4566_, 4);
v_M_6047_ = lean_ctor_get(v_date_4566_, 5);
v_L_6048_ = lean_ctor_get(v_date_4566_, 6);
v_d_6049_ = lean_ctor_get(v_date_4566_, 7);
v_Q_6050_ = lean_ctor_get(v_date_4566_, 8);
v_q_6051_ = lean_ctor_get(v_date_4566_, 9);
v_w_6052_ = lean_ctor_get(v_date_4566_, 10);
v_W_6053_ = lean_ctor_get(v_date_4566_, 11);
v_E_6054_ = lean_ctor_get(v_date_4566_, 12);
v_e_6055_ = lean_ctor_get(v_date_4566_, 13);
v_c_6056_ = lean_ctor_get(v_date_4566_, 14);
v_F_6057_ = lean_ctor_get(v_date_4566_, 15);
v_a_6058_ = lean_ctor_get(v_date_4566_, 16);
v_b_6059_ = lean_ctor_get(v_date_4566_, 17);
v_B_6060_ = lean_ctor_get(v_date_4566_, 18);
v_h_6061_ = lean_ctor_get(v_date_4566_, 19);
v_K_6062_ = lean_ctor_get(v_date_4566_, 20);
v_k_6063_ = lean_ctor_get(v_date_4566_, 21);
v_H_6064_ = lean_ctor_get(v_date_4566_, 22);
v_m_6065_ = lean_ctor_get(v_date_4566_, 23);
v_s_6066_ = lean_ctor_get(v_date_4566_, 24);
v_S_6067_ = lean_ctor_get(v_date_4566_, 25);
v_A_6068_ = lean_ctor_get(v_date_4566_, 26);
v_n_6069_ = lean_ctor_get(v_date_4566_, 27);
v_N_6070_ = lean_ctor_get(v_date_4566_, 28);
v_z_6071_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_6072_ = lean_ctor_get(v_date_4566_, 31);
v_v_6073_ = lean_ctor_get(v_date_4566_, 32);
v_O_6074_ = lean_ctor_get(v_date_4566_, 33);
v_X_6075_ = lean_ctor_get(v_date_4566_, 34);
v_x_6076_ = lean_ctor_get(v_date_4566_, 35);
v_Z_6077_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_6085_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_6085_ == 0)
{
lean_object* v_unused_6086_; 
v_unused_6086_ = lean_ctor_get(v_date_4566_, 29);
lean_dec(v_unused_6086_);
v___x_6079_ = v_date_4566_;
v_isShared_6080_ = v_isSharedCheck_6085_;
goto v_resetjp_6078_;
}
else
{
lean_inc(v_Z_6077_);
lean_inc(v_x_6076_);
lean_inc(v_X_6075_);
lean_inc(v_O_6074_);
lean_inc(v_v_6073_);
lean_inc(v_zabbrev_6072_);
lean_inc(v_z_6071_);
lean_inc(v_N_6070_);
lean_inc(v_n_6069_);
lean_inc(v_A_6068_);
lean_inc(v_S_6067_);
lean_inc(v_s_6066_);
lean_inc(v_m_6065_);
lean_inc(v_H_6064_);
lean_inc(v_k_6063_);
lean_inc(v_K_6062_);
lean_inc(v_h_6061_);
lean_inc(v_B_6060_);
lean_inc(v_b_6059_);
lean_inc(v_a_6058_);
lean_inc(v_F_6057_);
lean_inc(v_c_6056_);
lean_inc(v_e_6055_);
lean_inc(v_E_6054_);
lean_inc(v_W_6053_);
lean_inc(v_w_6052_);
lean_inc(v_q_6051_);
lean_inc(v_Q_6050_);
lean_inc(v_d_6049_);
lean_inc(v_L_6048_);
lean_inc(v_M_6047_);
lean_inc(v_D_6046_);
lean_inc(v_Y_6045_);
lean_inc(v_u_6044_);
lean_inc(v_y_6043_);
lean_inc(v_G_6042_);
lean_dec(v_date_4566_);
v___x_6079_ = lean_box(0);
v_isShared_6080_ = v_isSharedCheck_6085_;
goto v_resetjp_6078_;
}
v_resetjp_6078_:
{
lean_object* v___x_6081_; lean_object* v___x_6083_; 
v___x_6081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6081_, 0, v_data_4568_);
if (v_isShared_6080_ == 0)
{
lean_ctor_set(v___x_6079_, 29, v___x_6081_);
v___x_6083_ = v___x_6079_;
goto v_reusejp_6082_;
}
else
{
lean_object* v_reuseFailAlloc_6084_; 
v_reuseFailAlloc_6084_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_6084_, 0, v_G_6042_);
lean_ctor_set(v_reuseFailAlloc_6084_, 1, v_y_6043_);
lean_ctor_set(v_reuseFailAlloc_6084_, 2, v_u_6044_);
lean_ctor_set(v_reuseFailAlloc_6084_, 3, v_Y_6045_);
lean_ctor_set(v_reuseFailAlloc_6084_, 4, v_D_6046_);
lean_ctor_set(v_reuseFailAlloc_6084_, 5, v_M_6047_);
lean_ctor_set(v_reuseFailAlloc_6084_, 6, v_L_6048_);
lean_ctor_set(v_reuseFailAlloc_6084_, 7, v_d_6049_);
lean_ctor_set(v_reuseFailAlloc_6084_, 8, v_Q_6050_);
lean_ctor_set(v_reuseFailAlloc_6084_, 9, v_q_6051_);
lean_ctor_set(v_reuseFailAlloc_6084_, 10, v_w_6052_);
lean_ctor_set(v_reuseFailAlloc_6084_, 11, v_W_6053_);
lean_ctor_set(v_reuseFailAlloc_6084_, 12, v_E_6054_);
lean_ctor_set(v_reuseFailAlloc_6084_, 13, v_e_6055_);
lean_ctor_set(v_reuseFailAlloc_6084_, 14, v_c_6056_);
lean_ctor_set(v_reuseFailAlloc_6084_, 15, v_F_6057_);
lean_ctor_set(v_reuseFailAlloc_6084_, 16, v_a_6058_);
lean_ctor_set(v_reuseFailAlloc_6084_, 17, v_b_6059_);
lean_ctor_set(v_reuseFailAlloc_6084_, 18, v_B_6060_);
lean_ctor_set(v_reuseFailAlloc_6084_, 19, v_h_6061_);
lean_ctor_set(v_reuseFailAlloc_6084_, 20, v_K_6062_);
lean_ctor_set(v_reuseFailAlloc_6084_, 21, v_k_6063_);
lean_ctor_set(v_reuseFailAlloc_6084_, 22, v_H_6064_);
lean_ctor_set(v_reuseFailAlloc_6084_, 23, v_m_6065_);
lean_ctor_set(v_reuseFailAlloc_6084_, 24, v_s_6066_);
lean_ctor_set(v_reuseFailAlloc_6084_, 25, v_S_6067_);
lean_ctor_set(v_reuseFailAlloc_6084_, 26, v_A_6068_);
lean_ctor_set(v_reuseFailAlloc_6084_, 27, v_n_6069_);
lean_ctor_set(v_reuseFailAlloc_6084_, 28, v_N_6070_);
lean_ctor_set(v_reuseFailAlloc_6084_, 29, v___x_6081_);
lean_ctor_set(v_reuseFailAlloc_6084_, 30, v_z_6071_);
lean_ctor_set(v_reuseFailAlloc_6084_, 31, v_zabbrev_6072_);
lean_ctor_set(v_reuseFailAlloc_6084_, 32, v_v_6073_);
lean_ctor_set(v_reuseFailAlloc_6084_, 33, v_O_6074_);
lean_ctor_set(v_reuseFailAlloc_6084_, 34, v_X_6075_);
lean_ctor_set(v_reuseFailAlloc_6084_, 35, v_x_6076_);
lean_ctor_set(v_reuseFailAlloc_6084_, 36, v_Z_6077_);
v___x_6083_ = v_reuseFailAlloc_6084_;
goto v_reusejp_6082_;
}
v_reusejp_6082_:
{
return v___x_6083_;
}
}
}
case 30:
{
uint8_t v_presentation_6087_; 
v_presentation_6087_ = lean_ctor_get_uint8(v_modifier_4567_, 0);
lean_dec_ref_known(v_modifier_4567_, 0);
if (v_presentation_6087_ == 0)
{
lean_object* v_G_6088_; lean_object* v_y_6089_; lean_object* v_u_6090_; lean_object* v_Y_6091_; lean_object* v_D_6092_; lean_object* v_M_6093_; lean_object* v_L_6094_; lean_object* v_d_6095_; lean_object* v_Q_6096_; lean_object* v_q_6097_; lean_object* v_w_6098_; lean_object* v_W_6099_; lean_object* v_E_6100_; lean_object* v_e_6101_; lean_object* v_c_6102_; lean_object* v_F_6103_; lean_object* v_a_6104_; lean_object* v_b_6105_; lean_object* v_B_6106_; lean_object* v_h_6107_; lean_object* v_K_6108_; lean_object* v_k_6109_; lean_object* v_H_6110_; lean_object* v_m_6111_; lean_object* v_s_6112_; lean_object* v_S_6113_; lean_object* v_A_6114_; lean_object* v_n_6115_; lean_object* v_N_6116_; lean_object* v_V_6117_; lean_object* v_z_6118_; lean_object* v_v_6119_; lean_object* v_O_6120_; lean_object* v_X_6121_; lean_object* v_x_6122_; lean_object* v_Z_6123_; lean_object* v___x_6125_; uint8_t v_isShared_6126_; uint8_t v_isSharedCheck_6131_; 
v_G_6088_ = lean_ctor_get(v_date_4566_, 0);
v_y_6089_ = lean_ctor_get(v_date_4566_, 1);
v_u_6090_ = lean_ctor_get(v_date_4566_, 2);
v_Y_6091_ = lean_ctor_get(v_date_4566_, 3);
v_D_6092_ = lean_ctor_get(v_date_4566_, 4);
v_M_6093_ = lean_ctor_get(v_date_4566_, 5);
v_L_6094_ = lean_ctor_get(v_date_4566_, 6);
v_d_6095_ = lean_ctor_get(v_date_4566_, 7);
v_Q_6096_ = lean_ctor_get(v_date_4566_, 8);
v_q_6097_ = lean_ctor_get(v_date_4566_, 9);
v_w_6098_ = lean_ctor_get(v_date_4566_, 10);
v_W_6099_ = lean_ctor_get(v_date_4566_, 11);
v_E_6100_ = lean_ctor_get(v_date_4566_, 12);
v_e_6101_ = lean_ctor_get(v_date_4566_, 13);
v_c_6102_ = lean_ctor_get(v_date_4566_, 14);
v_F_6103_ = lean_ctor_get(v_date_4566_, 15);
v_a_6104_ = lean_ctor_get(v_date_4566_, 16);
v_b_6105_ = lean_ctor_get(v_date_4566_, 17);
v_B_6106_ = lean_ctor_get(v_date_4566_, 18);
v_h_6107_ = lean_ctor_get(v_date_4566_, 19);
v_K_6108_ = lean_ctor_get(v_date_4566_, 20);
v_k_6109_ = lean_ctor_get(v_date_4566_, 21);
v_H_6110_ = lean_ctor_get(v_date_4566_, 22);
v_m_6111_ = lean_ctor_get(v_date_4566_, 23);
v_s_6112_ = lean_ctor_get(v_date_4566_, 24);
v_S_6113_ = lean_ctor_get(v_date_4566_, 25);
v_A_6114_ = lean_ctor_get(v_date_4566_, 26);
v_n_6115_ = lean_ctor_get(v_date_4566_, 27);
v_N_6116_ = lean_ctor_get(v_date_4566_, 28);
v_V_6117_ = lean_ctor_get(v_date_4566_, 29);
v_z_6118_ = lean_ctor_get(v_date_4566_, 30);
v_v_6119_ = lean_ctor_get(v_date_4566_, 32);
v_O_6120_ = lean_ctor_get(v_date_4566_, 33);
v_X_6121_ = lean_ctor_get(v_date_4566_, 34);
v_x_6122_ = lean_ctor_get(v_date_4566_, 35);
v_Z_6123_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_6131_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_6131_ == 0)
{
lean_object* v_unused_6132_; 
v_unused_6132_ = lean_ctor_get(v_date_4566_, 31);
lean_dec(v_unused_6132_);
v___x_6125_ = v_date_4566_;
v_isShared_6126_ = v_isSharedCheck_6131_;
goto v_resetjp_6124_;
}
else
{
lean_inc(v_Z_6123_);
lean_inc(v_x_6122_);
lean_inc(v_X_6121_);
lean_inc(v_O_6120_);
lean_inc(v_v_6119_);
lean_inc(v_z_6118_);
lean_inc(v_V_6117_);
lean_inc(v_N_6116_);
lean_inc(v_n_6115_);
lean_inc(v_A_6114_);
lean_inc(v_S_6113_);
lean_inc(v_s_6112_);
lean_inc(v_m_6111_);
lean_inc(v_H_6110_);
lean_inc(v_k_6109_);
lean_inc(v_K_6108_);
lean_inc(v_h_6107_);
lean_inc(v_B_6106_);
lean_inc(v_b_6105_);
lean_inc(v_a_6104_);
lean_inc(v_F_6103_);
lean_inc(v_c_6102_);
lean_inc(v_e_6101_);
lean_inc(v_E_6100_);
lean_inc(v_W_6099_);
lean_inc(v_w_6098_);
lean_inc(v_q_6097_);
lean_inc(v_Q_6096_);
lean_inc(v_d_6095_);
lean_inc(v_L_6094_);
lean_inc(v_M_6093_);
lean_inc(v_D_6092_);
lean_inc(v_Y_6091_);
lean_inc(v_u_6090_);
lean_inc(v_y_6089_);
lean_inc(v_G_6088_);
lean_dec(v_date_4566_);
v___x_6125_ = lean_box(0);
v_isShared_6126_ = v_isSharedCheck_6131_;
goto v_resetjp_6124_;
}
v_resetjp_6124_:
{
lean_object* v___x_6127_; lean_object* v___x_6129_; 
v___x_6127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6127_, 0, v_data_4568_);
if (v_isShared_6126_ == 0)
{
lean_ctor_set(v___x_6125_, 31, v___x_6127_);
v___x_6129_ = v___x_6125_;
goto v_reusejp_6128_;
}
else
{
lean_object* v_reuseFailAlloc_6130_; 
v_reuseFailAlloc_6130_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_6130_, 0, v_G_6088_);
lean_ctor_set(v_reuseFailAlloc_6130_, 1, v_y_6089_);
lean_ctor_set(v_reuseFailAlloc_6130_, 2, v_u_6090_);
lean_ctor_set(v_reuseFailAlloc_6130_, 3, v_Y_6091_);
lean_ctor_set(v_reuseFailAlloc_6130_, 4, v_D_6092_);
lean_ctor_set(v_reuseFailAlloc_6130_, 5, v_M_6093_);
lean_ctor_set(v_reuseFailAlloc_6130_, 6, v_L_6094_);
lean_ctor_set(v_reuseFailAlloc_6130_, 7, v_d_6095_);
lean_ctor_set(v_reuseFailAlloc_6130_, 8, v_Q_6096_);
lean_ctor_set(v_reuseFailAlloc_6130_, 9, v_q_6097_);
lean_ctor_set(v_reuseFailAlloc_6130_, 10, v_w_6098_);
lean_ctor_set(v_reuseFailAlloc_6130_, 11, v_W_6099_);
lean_ctor_set(v_reuseFailAlloc_6130_, 12, v_E_6100_);
lean_ctor_set(v_reuseFailAlloc_6130_, 13, v_e_6101_);
lean_ctor_set(v_reuseFailAlloc_6130_, 14, v_c_6102_);
lean_ctor_set(v_reuseFailAlloc_6130_, 15, v_F_6103_);
lean_ctor_set(v_reuseFailAlloc_6130_, 16, v_a_6104_);
lean_ctor_set(v_reuseFailAlloc_6130_, 17, v_b_6105_);
lean_ctor_set(v_reuseFailAlloc_6130_, 18, v_B_6106_);
lean_ctor_set(v_reuseFailAlloc_6130_, 19, v_h_6107_);
lean_ctor_set(v_reuseFailAlloc_6130_, 20, v_K_6108_);
lean_ctor_set(v_reuseFailAlloc_6130_, 21, v_k_6109_);
lean_ctor_set(v_reuseFailAlloc_6130_, 22, v_H_6110_);
lean_ctor_set(v_reuseFailAlloc_6130_, 23, v_m_6111_);
lean_ctor_set(v_reuseFailAlloc_6130_, 24, v_s_6112_);
lean_ctor_set(v_reuseFailAlloc_6130_, 25, v_S_6113_);
lean_ctor_set(v_reuseFailAlloc_6130_, 26, v_A_6114_);
lean_ctor_set(v_reuseFailAlloc_6130_, 27, v_n_6115_);
lean_ctor_set(v_reuseFailAlloc_6130_, 28, v_N_6116_);
lean_ctor_set(v_reuseFailAlloc_6130_, 29, v_V_6117_);
lean_ctor_set(v_reuseFailAlloc_6130_, 30, v_z_6118_);
lean_ctor_set(v_reuseFailAlloc_6130_, 31, v___x_6127_);
lean_ctor_set(v_reuseFailAlloc_6130_, 32, v_v_6119_);
lean_ctor_set(v_reuseFailAlloc_6130_, 33, v_O_6120_);
lean_ctor_set(v_reuseFailAlloc_6130_, 34, v_X_6121_);
lean_ctor_set(v_reuseFailAlloc_6130_, 35, v_x_6122_);
lean_ctor_set(v_reuseFailAlloc_6130_, 36, v_Z_6123_);
v___x_6129_ = v_reuseFailAlloc_6130_;
goto v_reusejp_6128_;
}
v_reusejp_6128_:
{
return v___x_6129_;
}
}
}
else
{
lean_object* v_G_6133_; lean_object* v_y_6134_; lean_object* v_u_6135_; lean_object* v_Y_6136_; lean_object* v_D_6137_; lean_object* v_M_6138_; lean_object* v_L_6139_; lean_object* v_d_6140_; lean_object* v_Q_6141_; lean_object* v_q_6142_; lean_object* v_w_6143_; lean_object* v_W_6144_; lean_object* v_E_6145_; lean_object* v_e_6146_; lean_object* v_c_6147_; lean_object* v_F_6148_; lean_object* v_a_6149_; lean_object* v_b_6150_; lean_object* v_B_6151_; lean_object* v_h_6152_; lean_object* v_K_6153_; lean_object* v_k_6154_; lean_object* v_H_6155_; lean_object* v_m_6156_; lean_object* v_s_6157_; lean_object* v_S_6158_; lean_object* v_A_6159_; lean_object* v_n_6160_; lean_object* v_N_6161_; lean_object* v_V_6162_; lean_object* v_zabbrev_6163_; lean_object* v_v_6164_; lean_object* v_O_6165_; lean_object* v_X_6166_; lean_object* v_x_6167_; lean_object* v_Z_6168_; lean_object* v___x_6170_; uint8_t v_isShared_6171_; uint8_t v_isSharedCheck_6176_; 
v_G_6133_ = lean_ctor_get(v_date_4566_, 0);
v_y_6134_ = lean_ctor_get(v_date_4566_, 1);
v_u_6135_ = lean_ctor_get(v_date_4566_, 2);
v_Y_6136_ = lean_ctor_get(v_date_4566_, 3);
v_D_6137_ = lean_ctor_get(v_date_4566_, 4);
v_M_6138_ = lean_ctor_get(v_date_4566_, 5);
v_L_6139_ = lean_ctor_get(v_date_4566_, 6);
v_d_6140_ = lean_ctor_get(v_date_4566_, 7);
v_Q_6141_ = lean_ctor_get(v_date_4566_, 8);
v_q_6142_ = lean_ctor_get(v_date_4566_, 9);
v_w_6143_ = lean_ctor_get(v_date_4566_, 10);
v_W_6144_ = lean_ctor_get(v_date_4566_, 11);
v_E_6145_ = lean_ctor_get(v_date_4566_, 12);
v_e_6146_ = lean_ctor_get(v_date_4566_, 13);
v_c_6147_ = lean_ctor_get(v_date_4566_, 14);
v_F_6148_ = lean_ctor_get(v_date_4566_, 15);
v_a_6149_ = lean_ctor_get(v_date_4566_, 16);
v_b_6150_ = lean_ctor_get(v_date_4566_, 17);
v_B_6151_ = lean_ctor_get(v_date_4566_, 18);
v_h_6152_ = lean_ctor_get(v_date_4566_, 19);
v_K_6153_ = lean_ctor_get(v_date_4566_, 20);
v_k_6154_ = lean_ctor_get(v_date_4566_, 21);
v_H_6155_ = lean_ctor_get(v_date_4566_, 22);
v_m_6156_ = lean_ctor_get(v_date_4566_, 23);
v_s_6157_ = lean_ctor_get(v_date_4566_, 24);
v_S_6158_ = lean_ctor_get(v_date_4566_, 25);
v_A_6159_ = lean_ctor_get(v_date_4566_, 26);
v_n_6160_ = lean_ctor_get(v_date_4566_, 27);
v_N_6161_ = lean_ctor_get(v_date_4566_, 28);
v_V_6162_ = lean_ctor_get(v_date_4566_, 29);
v_zabbrev_6163_ = lean_ctor_get(v_date_4566_, 31);
v_v_6164_ = lean_ctor_get(v_date_4566_, 32);
v_O_6165_ = lean_ctor_get(v_date_4566_, 33);
v_X_6166_ = lean_ctor_get(v_date_4566_, 34);
v_x_6167_ = lean_ctor_get(v_date_4566_, 35);
v_Z_6168_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_6176_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_6176_ == 0)
{
lean_object* v_unused_6177_; 
v_unused_6177_ = lean_ctor_get(v_date_4566_, 30);
lean_dec(v_unused_6177_);
v___x_6170_ = v_date_4566_;
v_isShared_6171_ = v_isSharedCheck_6176_;
goto v_resetjp_6169_;
}
else
{
lean_inc(v_Z_6168_);
lean_inc(v_x_6167_);
lean_inc(v_X_6166_);
lean_inc(v_O_6165_);
lean_inc(v_v_6164_);
lean_inc(v_zabbrev_6163_);
lean_inc(v_V_6162_);
lean_inc(v_N_6161_);
lean_inc(v_n_6160_);
lean_inc(v_A_6159_);
lean_inc(v_S_6158_);
lean_inc(v_s_6157_);
lean_inc(v_m_6156_);
lean_inc(v_H_6155_);
lean_inc(v_k_6154_);
lean_inc(v_K_6153_);
lean_inc(v_h_6152_);
lean_inc(v_B_6151_);
lean_inc(v_b_6150_);
lean_inc(v_a_6149_);
lean_inc(v_F_6148_);
lean_inc(v_c_6147_);
lean_inc(v_e_6146_);
lean_inc(v_E_6145_);
lean_inc(v_W_6144_);
lean_inc(v_w_6143_);
lean_inc(v_q_6142_);
lean_inc(v_Q_6141_);
lean_inc(v_d_6140_);
lean_inc(v_L_6139_);
lean_inc(v_M_6138_);
lean_inc(v_D_6137_);
lean_inc(v_Y_6136_);
lean_inc(v_u_6135_);
lean_inc(v_y_6134_);
lean_inc(v_G_6133_);
lean_dec(v_date_4566_);
v___x_6170_ = lean_box(0);
v_isShared_6171_ = v_isSharedCheck_6176_;
goto v_resetjp_6169_;
}
v_resetjp_6169_:
{
lean_object* v___x_6172_; lean_object* v___x_6174_; 
v___x_6172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6172_, 0, v_data_4568_);
if (v_isShared_6171_ == 0)
{
lean_ctor_set(v___x_6170_, 30, v___x_6172_);
v___x_6174_ = v___x_6170_;
goto v_reusejp_6173_;
}
else
{
lean_object* v_reuseFailAlloc_6175_; 
v_reuseFailAlloc_6175_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_6175_, 0, v_G_6133_);
lean_ctor_set(v_reuseFailAlloc_6175_, 1, v_y_6134_);
lean_ctor_set(v_reuseFailAlloc_6175_, 2, v_u_6135_);
lean_ctor_set(v_reuseFailAlloc_6175_, 3, v_Y_6136_);
lean_ctor_set(v_reuseFailAlloc_6175_, 4, v_D_6137_);
lean_ctor_set(v_reuseFailAlloc_6175_, 5, v_M_6138_);
lean_ctor_set(v_reuseFailAlloc_6175_, 6, v_L_6139_);
lean_ctor_set(v_reuseFailAlloc_6175_, 7, v_d_6140_);
lean_ctor_set(v_reuseFailAlloc_6175_, 8, v_Q_6141_);
lean_ctor_set(v_reuseFailAlloc_6175_, 9, v_q_6142_);
lean_ctor_set(v_reuseFailAlloc_6175_, 10, v_w_6143_);
lean_ctor_set(v_reuseFailAlloc_6175_, 11, v_W_6144_);
lean_ctor_set(v_reuseFailAlloc_6175_, 12, v_E_6145_);
lean_ctor_set(v_reuseFailAlloc_6175_, 13, v_e_6146_);
lean_ctor_set(v_reuseFailAlloc_6175_, 14, v_c_6147_);
lean_ctor_set(v_reuseFailAlloc_6175_, 15, v_F_6148_);
lean_ctor_set(v_reuseFailAlloc_6175_, 16, v_a_6149_);
lean_ctor_set(v_reuseFailAlloc_6175_, 17, v_b_6150_);
lean_ctor_set(v_reuseFailAlloc_6175_, 18, v_B_6151_);
lean_ctor_set(v_reuseFailAlloc_6175_, 19, v_h_6152_);
lean_ctor_set(v_reuseFailAlloc_6175_, 20, v_K_6153_);
lean_ctor_set(v_reuseFailAlloc_6175_, 21, v_k_6154_);
lean_ctor_set(v_reuseFailAlloc_6175_, 22, v_H_6155_);
lean_ctor_set(v_reuseFailAlloc_6175_, 23, v_m_6156_);
lean_ctor_set(v_reuseFailAlloc_6175_, 24, v_s_6157_);
lean_ctor_set(v_reuseFailAlloc_6175_, 25, v_S_6158_);
lean_ctor_set(v_reuseFailAlloc_6175_, 26, v_A_6159_);
lean_ctor_set(v_reuseFailAlloc_6175_, 27, v_n_6160_);
lean_ctor_set(v_reuseFailAlloc_6175_, 28, v_N_6161_);
lean_ctor_set(v_reuseFailAlloc_6175_, 29, v_V_6162_);
lean_ctor_set(v_reuseFailAlloc_6175_, 30, v___x_6172_);
lean_ctor_set(v_reuseFailAlloc_6175_, 31, v_zabbrev_6163_);
lean_ctor_set(v_reuseFailAlloc_6175_, 32, v_v_6164_);
lean_ctor_set(v_reuseFailAlloc_6175_, 33, v_O_6165_);
lean_ctor_set(v_reuseFailAlloc_6175_, 34, v_X_6166_);
lean_ctor_set(v_reuseFailAlloc_6175_, 35, v_x_6167_);
lean_ctor_set(v_reuseFailAlloc_6175_, 36, v_Z_6168_);
v___x_6174_ = v_reuseFailAlloc_6175_;
goto v_reusejp_6173_;
}
v_reusejp_6173_:
{
return v___x_6174_;
}
}
}
}
case 31:
{
lean_object* v_G_6178_; lean_object* v_y_6179_; lean_object* v_u_6180_; lean_object* v_Y_6181_; lean_object* v_D_6182_; lean_object* v_M_6183_; lean_object* v_L_6184_; lean_object* v_d_6185_; lean_object* v_Q_6186_; lean_object* v_q_6187_; lean_object* v_w_6188_; lean_object* v_W_6189_; lean_object* v_E_6190_; lean_object* v_e_6191_; lean_object* v_c_6192_; lean_object* v_F_6193_; lean_object* v_a_6194_; lean_object* v_b_6195_; lean_object* v_B_6196_; lean_object* v_h_6197_; lean_object* v_K_6198_; lean_object* v_k_6199_; lean_object* v_H_6200_; lean_object* v_m_6201_; lean_object* v_s_6202_; lean_object* v_S_6203_; lean_object* v_A_6204_; lean_object* v_n_6205_; lean_object* v_N_6206_; lean_object* v_V_6207_; lean_object* v_z_6208_; lean_object* v_zabbrev_6209_; lean_object* v_O_6210_; lean_object* v_X_6211_; lean_object* v_x_6212_; lean_object* v_Z_6213_; lean_object* v___x_6215_; uint8_t v_isShared_6216_; uint8_t v_isSharedCheck_6221_; 
lean_dec_ref_known(v_modifier_4567_, 0);
v_G_6178_ = lean_ctor_get(v_date_4566_, 0);
v_y_6179_ = lean_ctor_get(v_date_4566_, 1);
v_u_6180_ = lean_ctor_get(v_date_4566_, 2);
v_Y_6181_ = lean_ctor_get(v_date_4566_, 3);
v_D_6182_ = lean_ctor_get(v_date_4566_, 4);
v_M_6183_ = lean_ctor_get(v_date_4566_, 5);
v_L_6184_ = lean_ctor_get(v_date_4566_, 6);
v_d_6185_ = lean_ctor_get(v_date_4566_, 7);
v_Q_6186_ = lean_ctor_get(v_date_4566_, 8);
v_q_6187_ = lean_ctor_get(v_date_4566_, 9);
v_w_6188_ = lean_ctor_get(v_date_4566_, 10);
v_W_6189_ = lean_ctor_get(v_date_4566_, 11);
v_E_6190_ = lean_ctor_get(v_date_4566_, 12);
v_e_6191_ = lean_ctor_get(v_date_4566_, 13);
v_c_6192_ = lean_ctor_get(v_date_4566_, 14);
v_F_6193_ = lean_ctor_get(v_date_4566_, 15);
v_a_6194_ = lean_ctor_get(v_date_4566_, 16);
v_b_6195_ = lean_ctor_get(v_date_4566_, 17);
v_B_6196_ = lean_ctor_get(v_date_4566_, 18);
v_h_6197_ = lean_ctor_get(v_date_4566_, 19);
v_K_6198_ = lean_ctor_get(v_date_4566_, 20);
v_k_6199_ = lean_ctor_get(v_date_4566_, 21);
v_H_6200_ = lean_ctor_get(v_date_4566_, 22);
v_m_6201_ = lean_ctor_get(v_date_4566_, 23);
v_s_6202_ = lean_ctor_get(v_date_4566_, 24);
v_S_6203_ = lean_ctor_get(v_date_4566_, 25);
v_A_6204_ = lean_ctor_get(v_date_4566_, 26);
v_n_6205_ = lean_ctor_get(v_date_4566_, 27);
v_N_6206_ = lean_ctor_get(v_date_4566_, 28);
v_V_6207_ = lean_ctor_get(v_date_4566_, 29);
v_z_6208_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_6209_ = lean_ctor_get(v_date_4566_, 31);
v_O_6210_ = lean_ctor_get(v_date_4566_, 33);
v_X_6211_ = lean_ctor_get(v_date_4566_, 34);
v_x_6212_ = lean_ctor_get(v_date_4566_, 35);
v_Z_6213_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_6221_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_6221_ == 0)
{
lean_object* v_unused_6222_; 
v_unused_6222_ = lean_ctor_get(v_date_4566_, 32);
lean_dec(v_unused_6222_);
v___x_6215_ = v_date_4566_;
v_isShared_6216_ = v_isSharedCheck_6221_;
goto v_resetjp_6214_;
}
else
{
lean_inc(v_Z_6213_);
lean_inc(v_x_6212_);
lean_inc(v_X_6211_);
lean_inc(v_O_6210_);
lean_inc(v_zabbrev_6209_);
lean_inc(v_z_6208_);
lean_inc(v_V_6207_);
lean_inc(v_N_6206_);
lean_inc(v_n_6205_);
lean_inc(v_A_6204_);
lean_inc(v_S_6203_);
lean_inc(v_s_6202_);
lean_inc(v_m_6201_);
lean_inc(v_H_6200_);
lean_inc(v_k_6199_);
lean_inc(v_K_6198_);
lean_inc(v_h_6197_);
lean_inc(v_B_6196_);
lean_inc(v_b_6195_);
lean_inc(v_a_6194_);
lean_inc(v_F_6193_);
lean_inc(v_c_6192_);
lean_inc(v_e_6191_);
lean_inc(v_E_6190_);
lean_inc(v_W_6189_);
lean_inc(v_w_6188_);
lean_inc(v_q_6187_);
lean_inc(v_Q_6186_);
lean_inc(v_d_6185_);
lean_inc(v_L_6184_);
lean_inc(v_M_6183_);
lean_inc(v_D_6182_);
lean_inc(v_Y_6181_);
lean_inc(v_u_6180_);
lean_inc(v_y_6179_);
lean_inc(v_G_6178_);
lean_dec(v_date_4566_);
v___x_6215_ = lean_box(0);
v_isShared_6216_ = v_isSharedCheck_6221_;
goto v_resetjp_6214_;
}
v_resetjp_6214_:
{
lean_object* v___x_6217_; lean_object* v___x_6219_; 
v___x_6217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6217_, 0, v_data_4568_);
if (v_isShared_6216_ == 0)
{
lean_ctor_set(v___x_6215_, 32, v___x_6217_);
v___x_6219_ = v___x_6215_;
goto v_reusejp_6218_;
}
else
{
lean_object* v_reuseFailAlloc_6220_; 
v_reuseFailAlloc_6220_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_6220_, 0, v_G_6178_);
lean_ctor_set(v_reuseFailAlloc_6220_, 1, v_y_6179_);
lean_ctor_set(v_reuseFailAlloc_6220_, 2, v_u_6180_);
lean_ctor_set(v_reuseFailAlloc_6220_, 3, v_Y_6181_);
lean_ctor_set(v_reuseFailAlloc_6220_, 4, v_D_6182_);
lean_ctor_set(v_reuseFailAlloc_6220_, 5, v_M_6183_);
lean_ctor_set(v_reuseFailAlloc_6220_, 6, v_L_6184_);
lean_ctor_set(v_reuseFailAlloc_6220_, 7, v_d_6185_);
lean_ctor_set(v_reuseFailAlloc_6220_, 8, v_Q_6186_);
lean_ctor_set(v_reuseFailAlloc_6220_, 9, v_q_6187_);
lean_ctor_set(v_reuseFailAlloc_6220_, 10, v_w_6188_);
lean_ctor_set(v_reuseFailAlloc_6220_, 11, v_W_6189_);
lean_ctor_set(v_reuseFailAlloc_6220_, 12, v_E_6190_);
lean_ctor_set(v_reuseFailAlloc_6220_, 13, v_e_6191_);
lean_ctor_set(v_reuseFailAlloc_6220_, 14, v_c_6192_);
lean_ctor_set(v_reuseFailAlloc_6220_, 15, v_F_6193_);
lean_ctor_set(v_reuseFailAlloc_6220_, 16, v_a_6194_);
lean_ctor_set(v_reuseFailAlloc_6220_, 17, v_b_6195_);
lean_ctor_set(v_reuseFailAlloc_6220_, 18, v_B_6196_);
lean_ctor_set(v_reuseFailAlloc_6220_, 19, v_h_6197_);
lean_ctor_set(v_reuseFailAlloc_6220_, 20, v_K_6198_);
lean_ctor_set(v_reuseFailAlloc_6220_, 21, v_k_6199_);
lean_ctor_set(v_reuseFailAlloc_6220_, 22, v_H_6200_);
lean_ctor_set(v_reuseFailAlloc_6220_, 23, v_m_6201_);
lean_ctor_set(v_reuseFailAlloc_6220_, 24, v_s_6202_);
lean_ctor_set(v_reuseFailAlloc_6220_, 25, v_S_6203_);
lean_ctor_set(v_reuseFailAlloc_6220_, 26, v_A_6204_);
lean_ctor_set(v_reuseFailAlloc_6220_, 27, v_n_6205_);
lean_ctor_set(v_reuseFailAlloc_6220_, 28, v_N_6206_);
lean_ctor_set(v_reuseFailAlloc_6220_, 29, v_V_6207_);
lean_ctor_set(v_reuseFailAlloc_6220_, 30, v_z_6208_);
lean_ctor_set(v_reuseFailAlloc_6220_, 31, v_zabbrev_6209_);
lean_ctor_set(v_reuseFailAlloc_6220_, 32, v___x_6217_);
lean_ctor_set(v_reuseFailAlloc_6220_, 33, v_O_6210_);
lean_ctor_set(v_reuseFailAlloc_6220_, 34, v_X_6211_);
lean_ctor_set(v_reuseFailAlloc_6220_, 35, v_x_6212_);
lean_ctor_set(v_reuseFailAlloc_6220_, 36, v_Z_6213_);
v___x_6219_ = v_reuseFailAlloc_6220_;
goto v_reusejp_6218_;
}
v_reusejp_6218_:
{
return v___x_6219_;
}
}
}
case 32:
{
lean_object* v_G_6223_; lean_object* v_y_6224_; lean_object* v_u_6225_; lean_object* v_Y_6226_; lean_object* v_D_6227_; lean_object* v_M_6228_; lean_object* v_L_6229_; lean_object* v_d_6230_; lean_object* v_Q_6231_; lean_object* v_q_6232_; lean_object* v_w_6233_; lean_object* v_W_6234_; lean_object* v_E_6235_; lean_object* v_e_6236_; lean_object* v_c_6237_; lean_object* v_F_6238_; lean_object* v_a_6239_; lean_object* v_b_6240_; lean_object* v_B_6241_; lean_object* v_h_6242_; lean_object* v_K_6243_; lean_object* v_k_6244_; lean_object* v_H_6245_; lean_object* v_m_6246_; lean_object* v_s_6247_; lean_object* v_S_6248_; lean_object* v_A_6249_; lean_object* v_n_6250_; lean_object* v_N_6251_; lean_object* v_V_6252_; lean_object* v_z_6253_; lean_object* v_zabbrev_6254_; lean_object* v_v_6255_; lean_object* v_X_6256_; lean_object* v_x_6257_; lean_object* v_Z_6258_; lean_object* v___x_6260_; uint8_t v_isShared_6261_; uint8_t v_isSharedCheck_6266_; 
lean_dec_ref_known(v_modifier_4567_, 0);
v_G_6223_ = lean_ctor_get(v_date_4566_, 0);
v_y_6224_ = lean_ctor_get(v_date_4566_, 1);
v_u_6225_ = lean_ctor_get(v_date_4566_, 2);
v_Y_6226_ = lean_ctor_get(v_date_4566_, 3);
v_D_6227_ = lean_ctor_get(v_date_4566_, 4);
v_M_6228_ = lean_ctor_get(v_date_4566_, 5);
v_L_6229_ = lean_ctor_get(v_date_4566_, 6);
v_d_6230_ = lean_ctor_get(v_date_4566_, 7);
v_Q_6231_ = lean_ctor_get(v_date_4566_, 8);
v_q_6232_ = lean_ctor_get(v_date_4566_, 9);
v_w_6233_ = lean_ctor_get(v_date_4566_, 10);
v_W_6234_ = lean_ctor_get(v_date_4566_, 11);
v_E_6235_ = lean_ctor_get(v_date_4566_, 12);
v_e_6236_ = lean_ctor_get(v_date_4566_, 13);
v_c_6237_ = lean_ctor_get(v_date_4566_, 14);
v_F_6238_ = lean_ctor_get(v_date_4566_, 15);
v_a_6239_ = lean_ctor_get(v_date_4566_, 16);
v_b_6240_ = lean_ctor_get(v_date_4566_, 17);
v_B_6241_ = lean_ctor_get(v_date_4566_, 18);
v_h_6242_ = lean_ctor_get(v_date_4566_, 19);
v_K_6243_ = lean_ctor_get(v_date_4566_, 20);
v_k_6244_ = lean_ctor_get(v_date_4566_, 21);
v_H_6245_ = lean_ctor_get(v_date_4566_, 22);
v_m_6246_ = lean_ctor_get(v_date_4566_, 23);
v_s_6247_ = lean_ctor_get(v_date_4566_, 24);
v_S_6248_ = lean_ctor_get(v_date_4566_, 25);
v_A_6249_ = lean_ctor_get(v_date_4566_, 26);
v_n_6250_ = lean_ctor_get(v_date_4566_, 27);
v_N_6251_ = lean_ctor_get(v_date_4566_, 28);
v_V_6252_ = lean_ctor_get(v_date_4566_, 29);
v_z_6253_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_6254_ = lean_ctor_get(v_date_4566_, 31);
v_v_6255_ = lean_ctor_get(v_date_4566_, 32);
v_X_6256_ = lean_ctor_get(v_date_4566_, 34);
v_x_6257_ = lean_ctor_get(v_date_4566_, 35);
v_Z_6258_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_6266_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_6266_ == 0)
{
lean_object* v_unused_6267_; 
v_unused_6267_ = lean_ctor_get(v_date_4566_, 33);
lean_dec(v_unused_6267_);
v___x_6260_ = v_date_4566_;
v_isShared_6261_ = v_isSharedCheck_6266_;
goto v_resetjp_6259_;
}
else
{
lean_inc(v_Z_6258_);
lean_inc(v_x_6257_);
lean_inc(v_X_6256_);
lean_inc(v_v_6255_);
lean_inc(v_zabbrev_6254_);
lean_inc(v_z_6253_);
lean_inc(v_V_6252_);
lean_inc(v_N_6251_);
lean_inc(v_n_6250_);
lean_inc(v_A_6249_);
lean_inc(v_S_6248_);
lean_inc(v_s_6247_);
lean_inc(v_m_6246_);
lean_inc(v_H_6245_);
lean_inc(v_k_6244_);
lean_inc(v_K_6243_);
lean_inc(v_h_6242_);
lean_inc(v_B_6241_);
lean_inc(v_b_6240_);
lean_inc(v_a_6239_);
lean_inc(v_F_6238_);
lean_inc(v_c_6237_);
lean_inc(v_e_6236_);
lean_inc(v_E_6235_);
lean_inc(v_W_6234_);
lean_inc(v_w_6233_);
lean_inc(v_q_6232_);
lean_inc(v_Q_6231_);
lean_inc(v_d_6230_);
lean_inc(v_L_6229_);
lean_inc(v_M_6228_);
lean_inc(v_D_6227_);
lean_inc(v_Y_6226_);
lean_inc(v_u_6225_);
lean_inc(v_y_6224_);
lean_inc(v_G_6223_);
lean_dec(v_date_4566_);
v___x_6260_ = lean_box(0);
v_isShared_6261_ = v_isSharedCheck_6266_;
goto v_resetjp_6259_;
}
v_resetjp_6259_:
{
lean_object* v___x_6262_; lean_object* v___x_6264_; 
v___x_6262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6262_, 0, v_data_4568_);
if (v_isShared_6261_ == 0)
{
lean_ctor_set(v___x_6260_, 33, v___x_6262_);
v___x_6264_ = v___x_6260_;
goto v_reusejp_6263_;
}
else
{
lean_object* v_reuseFailAlloc_6265_; 
v_reuseFailAlloc_6265_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_6265_, 0, v_G_6223_);
lean_ctor_set(v_reuseFailAlloc_6265_, 1, v_y_6224_);
lean_ctor_set(v_reuseFailAlloc_6265_, 2, v_u_6225_);
lean_ctor_set(v_reuseFailAlloc_6265_, 3, v_Y_6226_);
lean_ctor_set(v_reuseFailAlloc_6265_, 4, v_D_6227_);
lean_ctor_set(v_reuseFailAlloc_6265_, 5, v_M_6228_);
lean_ctor_set(v_reuseFailAlloc_6265_, 6, v_L_6229_);
lean_ctor_set(v_reuseFailAlloc_6265_, 7, v_d_6230_);
lean_ctor_set(v_reuseFailAlloc_6265_, 8, v_Q_6231_);
lean_ctor_set(v_reuseFailAlloc_6265_, 9, v_q_6232_);
lean_ctor_set(v_reuseFailAlloc_6265_, 10, v_w_6233_);
lean_ctor_set(v_reuseFailAlloc_6265_, 11, v_W_6234_);
lean_ctor_set(v_reuseFailAlloc_6265_, 12, v_E_6235_);
lean_ctor_set(v_reuseFailAlloc_6265_, 13, v_e_6236_);
lean_ctor_set(v_reuseFailAlloc_6265_, 14, v_c_6237_);
lean_ctor_set(v_reuseFailAlloc_6265_, 15, v_F_6238_);
lean_ctor_set(v_reuseFailAlloc_6265_, 16, v_a_6239_);
lean_ctor_set(v_reuseFailAlloc_6265_, 17, v_b_6240_);
lean_ctor_set(v_reuseFailAlloc_6265_, 18, v_B_6241_);
lean_ctor_set(v_reuseFailAlloc_6265_, 19, v_h_6242_);
lean_ctor_set(v_reuseFailAlloc_6265_, 20, v_K_6243_);
lean_ctor_set(v_reuseFailAlloc_6265_, 21, v_k_6244_);
lean_ctor_set(v_reuseFailAlloc_6265_, 22, v_H_6245_);
lean_ctor_set(v_reuseFailAlloc_6265_, 23, v_m_6246_);
lean_ctor_set(v_reuseFailAlloc_6265_, 24, v_s_6247_);
lean_ctor_set(v_reuseFailAlloc_6265_, 25, v_S_6248_);
lean_ctor_set(v_reuseFailAlloc_6265_, 26, v_A_6249_);
lean_ctor_set(v_reuseFailAlloc_6265_, 27, v_n_6250_);
lean_ctor_set(v_reuseFailAlloc_6265_, 28, v_N_6251_);
lean_ctor_set(v_reuseFailAlloc_6265_, 29, v_V_6252_);
lean_ctor_set(v_reuseFailAlloc_6265_, 30, v_z_6253_);
lean_ctor_set(v_reuseFailAlloc_6265_, 31, v_zabbrev_6254_);
lean_ctor_set(v_reuseFailAlloc_6265_, 32, v_v_6255_);
lean_ctor_set(v_reuseFailAlloc_6265_, 33, v___x_6262_);
lean_ctor_set(v_reuseFailAlloc_6265_, 34, v_X_6256_);
lean_ctor_set(v_reuseFailAlloc_6265_, 35, v_x_6257_);
lean_ctor_set(v_reuseFailAlloc_6265_, 36, v_Z_6258_);
v___x_6264_ = v_reuseFailAlloc_6265_;
goto v_reusejp_6263_;
}
v_reusejp_6263_:
{
return v___x_6264_;
}
}
}
case 33:
{
lean_object* v_G_6268_; lean_object* v_y_6269_; lean_object* v_u_6270_; lean_object* v_Y_6271_; lean_object* v_D_6272_; lean_object* v_M_6273_; lean_object* v_L_6274_; lean_object* v_d_6275_; lean_object* v_Q_6276_; lean_object* v_q_6277_; lean_object* v_w_6278_; lean_object* v_W_6279_; lean_object* v_E_6280_; lean_object* v_e_6281_; lean_object* v_c_6282_; lean_object* v_F_6283_; lean_object* v_a_6284_; lean_object* v_b_6285_; lean_object* v_B_6286_; lean_object* v_h_6287_; lean_object* v_K_6288_; lean_object* v_k_6289_; lean_object* v_H_6290_; lean_object* v_m_6291_; lean_object* v_s_6292_; lean_object* v_S_6293_; lean_object* v_A_6294_; lean_object* v_n_6295_; lean_object* v_N_6296_; lean_object* v_V_6297_; lean_object* v_z_6298_; lean_object* v_zabbrev_6299_; lean_object* v_v_6300_; lean_object* v_O_6301_; lean_object* v_x_6302_; lean_object* v_Z_6303_; lean_object* v___x_6305_; uint8_t v_isShared_6306_; uint8_t v_isSharedCheck_6311_; 
lean_dec_ref_known(v_modifier_4567_, 0);
v_G_6268_ = lean_ctor_get(v_date_4566_, 0);
v_y_6269_ = lean_ctor_get(v_date_4566_, 1);
v_u_6270_ = lean_ctor_get(v_date_4566_, 2);
v_Y_6271_ = lean_ctor_get(v_date_4566_, 3);
v_D_6272_ = lean_ctor_get(v_date_4566_, 4);
v_M_6273_ = lean_ctor_get(v_date_4566_, 5);
v_L_6274_ = lean_ctor_get(v_date_4566_, 6);
v_d_6275_ = lean_ctor_get(v_date_4566_, 7);
v_Q_6276_ = lean_ctor_get(v_date_4566_, 8);
v_q_6277_ = lean_ctor_get(v_date_4566_, 9);
v_w_6278_ = lean_ctor_get(v_date_4566_, 10);
v_W_6279_ = lean_ctor_get(v_date_4566_, 11);
v_E_6280_ = lean_ctor_get(v_date_4566_, 12);
v_e_6281_ = lean_ctor_get(v_date_4566_, 13);
v_c_6282_ = lean_ctor_get(v_date_4566_, 14);
v_F_6283_ = lean_ctor_get(v_date_4566_, 15);
v_a_6284_ = lean_ctor_get(v_date_4566_, 16);
v_b_6285_ = lean_ctor_get(v_date_4566_, 17);
v_B_6286_ = lean_ctor_get(v_date_4566_, 18);
v_h_6287_ = lean_ctor_get(v_date_4566_, 19);
v_K_6288_ = lean_ctor_get(v_date_4566_, 20);
v_k_6289_ = lean_ctor_get(v_date_4566_, 21);
v_H_6290_ = lean_ctor_get(v_date_4566_, 22);
v_m_6291_ = lean_ctor_get(v_date_4566_, 23);
v_s_6292_ = lean_ctor_get(v_date_4566_, 24);
v_S_6293_ = lean_ctor_get(v_date_4566_, 25);
v_A_6294_ = lean_ctor_get(v_date_4566_, 26);
v_n_6295_ = lean_ctor_get(v_date_4566_, 27);
v_N_6296_ = lean_ctor_get(v_date_4566_, 28);
v_V_6297_ = lean_ctor_get(v_date_4566_, 29);
v_z_6298_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_6299_ = lean_ctor_get(v_date_4566_, 31);
v_v_6300_ = lean_ctor_get(v_date_4566_, 32);
v_O_6301_ = lean_ctor_get(v_date_4566_, 33);
v_x_6302_ = lean_ctor_get(v_date_4566_, 35);
v_Z_6303_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_6311_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_6311_ == 0)
{
lean_object* v_unused_6312_; 
v_unused_6312_ = lean_ctor_get(v_date_4566_, 34);
lean_dec(v_unused_6312_);
v___x_6305_ = v_date_4566_;
v_isShared_6306_ = v_isSharedCheck_6311_;
goto v_resetjp_6304_;
}
else
{
lean_inc(v_Z_6303_);
lean_inc(v_x_6302_);
lean_inc(v_O_6301_);
lean_inc(v_v_6300_);
lean_inc(v_zabbrev_6299_);
lean_inc(v_z_6298_);
lean_inc(v_V_6297_);
lean_inc(v_N_6296_);
lean_inc(v_n_6295_);
lean_inc(v_A_6294_);
lean_inc(v_S_6293_);
lean_inc(v_s_6292_);
lean_inc(v_m_6291_);
lean_inc(v_H_6290_);
lean_inc(v_k_6289_);
lean_inc(v_K_6288_);
lean_inc(v_h_6287_);
lean_inc(v_B_6286_);
lean_inc(v_b_6285_);
lean_inc(v_a_6284_);
lean_inc(v_F_6283_);
lean_inc(v_c_6282_);
lean_inc(v_e_6281_);
lean_inc(v_E_6280_);
lean_inc(v_W_6279_);
lean_inc(v_w_6278_);
lean_inc(v_q_6277_);
lean_inc(v_Q_6276_);
lean_inc(v_d_6275_);
lean_inc(v_L_6274_);
lean_inc(v_M_6273_);
lean_inc(v_D_6272_);
lean_inc(v_Y_6271_);
lean_inc(v_u_6270_);
lean_inc(v_y_6269_);
lean_inc(v_G_6268_);
lean_dec(v_date_4566_);
v___x_6305_ = lean_box(0);
v_isShared_6306_ = v_isSharedCheck_6311_;
goto v_resetjp_6304_;
}
v_resetjp_6304_:
{
lean_object* v___x_6307_; lean_object* v___x_6309_; 
v___x_6307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6307_, 0, v_data_4568_);
if (v_isShared_6306_ == 0)
{
lean_ctor_set(v___x_6305_, 34, v___x_6307_);
v___x_6309_ = v___x_6305_;
goto v_reusejp_6308_;
}
else
{
lean_object* v_reuseFailAlloc_6310_; 
v_reuseFailAlloc_6310_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_6310_, 0, v_G_6268_);
lean_ctor_set(v_reuseFailAlloc_6310_, 1, v_y_6269_);
lean_ctor_set(v_reuseFailAlloc_6310_, 2, v_u_6270_);
lean_ctor_set(v_reuseFailAlloc_6310_, 3, v_Y_6271_);
lean_ctor_set(v_reuseFailAlloc_6310_, 4, v_D_6272_);
lean_ctor_set(v_reuseFailAlloc_6310_, 5, v_M_6273_);
lean_ctor_set(v_reuseFailAlloc_6310_, 6, v_L_6274_);
lean_ctor_set(v_reuseFailAlloc_6310_, 7, v_d_6275_);
lean_ctor_set(v_reuseFailAlloc_6310_, 8, v_Q_6276_);
lean_ctor_set(v_reuseFailAlloc_6310_, 9, v_q_6277_);
lean_ctor_set(v_reuseFailAlloc_6310_, 10, v_w_6278_);
lean_ctor_set(v_reuseFailAlloc_6310_, 11, v_W_6279_);
lean_ctor_set(v_reuseFailAlloc_6310_, 12, v_E_6280_);
lean_ctor_set(v_reuseFailAlloc_6310_, 13, v_e_6281_);
lean_ctor_set(v_reuseFailAlloc_6310_, 14, v_c_6282_);
lean_ctor_set(v_reuseFailAlloc_6310_, 15, v_F_6283_);
lean_ctor_set(v_reuseFailAlloc_6310_, 16, v_a_6284_);
lean_ctor_set(v_reuseFailAlloc_6310_, 17, v_b_6285_);
lean_ctor_set(v_reuseFailAlloc_6310_, 18, v_B_6286_);
lean_ctor_set(v_reuseFailAlloc_6310_, 19, v_h_6287_);
lean_ctor_set(v_reuseFailAlloc_6310_, 20, v_K_6288_);
lean_ctor_set(v_reuseFailAlloc_6310_, 21, v_k_6289_);
lean_ctor_set(v_reuseFailAlloc_6310_, 22, v_H_6290_);
lean_ctor_set(v_reuseFailAlloc_6310_, 23, v_m_6291_);
lean_ctor_set(v_reuseFailAlloc_6310_, 24, v_s_6292_);
lean_ctor_set(v_reuseFailAlloc_6310_, 25, v_S_6293_);
lean_ctor_set(v_reuseFailAlloc_6310_, 26, v_A_6294_);
lean_ctor_set(v_reuseFailAlloc_6310_, 27, v_n_6295_);
lean_ctor_set(v_reuseFailAlloc_6310_, 28, v_N_6296_);
lean_ctor_set(v_reuseFailAlloc_6310_, 29, v_V_6297_);
lean_ctor_set(v_reuseFailAlloc_6310_, 30, v_z_6298_);
lean_ctor_set(v_reuseFailAlloc_6310_, 31, v_zabbrev_6299_);
lean_ctor_set(v_reuseFailAlloc_6310_, 32, v_v_6300_);
lean_ctor_set(v_reuseFailAlloc_6310_, 33, v_O_6301_);
lean_ctor_set(v_reuseFailAlloc_6310_, 34, v___x_6307_);
lean_ctor_set(v_reuseFailAlloc_6310_, 35, v_x_6302_);
lean_ctor_set(v_reuseFailAlloc_6310_, 36, v_Z_6303_);
v___x_6309_ = v_reuseFailAlloc_6310_;
goto v_reusejp_6308_;
}
v_reusejp_6308_:
{
return v___x_6309_;
}
}
}
case 34:
{
lean_object* v_G_6313_; lean_object* v_y_6314_; lean_object* v_u_6315_; lean_object* v_Y_6316_; lean_object* v_D_6317_; lean_object* v_M_6318_; lean_object* v_L_6319_; lean_object* v_d_6320_; lean_object* v_Q_6321_; lean_object* v_q_6322_; lean_object* v_w_6323_; lean_object* v_W_6324_; lean_object* v_E_6325_; lean_object* v_e_6326_; lean_object* v_c_6327_; lean_object* v_F_6328_; lean_object* v_a_6329_; lean_object* v_b_6330_; lean_object* v_B_6331_; lean_object* v_h_6332_; lean_object* v_K_6333_; lean_object* v_k_6334_; lean_object* v_H_6335_; lean_object* v_m_6336_; lean_object* v_s_6337_; lean_object* v_S_6338_; lean_object* v_A_6339_; lean_object* v_n_6340_; lean_object* v_N_6341_; lean_object* v_V_6342_; lean_object* v_z_6343_; lean_object* v_zabbrev_6344_; lean_object* v_v_6345_; lean_object* v_O_6346_; lean_object* v_X_6347_; lean_object* v_Z_6348_; lean_object* v___x_6350_; uint8_t v_isShared_6351_; uint8_t v_isSharedCheck_6356_; 
lean_dec_ref_known(v_modifier_4567_, 0);
v_G_6313_ = lean_ctor_get(v_date_4566_, 0);
v_y_6314_ = lean_ctor_get(v_date_4566_, 1);
v_u_6315_ = lean_ctor_get(v_date_4566_, 2);
v_Y_6316_ = lean_ctor_get(v_date_4566_, 3);
v_D_6317_ = lean_ctor_get(v_date_4566_, 4);
v_M_6318_ = lean_ctor_get(v_date_4566_, 5);
v_L_6319_ = lean_ctor_get(v_date_4566_, 6);
v_d_6320_ = lean_ctor_get(v_date_4566_, 7);
v_Q_6321_ = lean_ctor_get(v_date_4566_, 8);
v_q_6322_ = lean_ctor_get(v_date_4566_, 9);
v_w_6323_ = lean_ctor_get(v_date_4566_, 10);
v_W_6324_ = lean_ctor_get(v_date_4566_, 11);
v_E_6325_ = lean_ctor_get(v_date_4566_, 12);
v_e_6326_ = lean_ctor_get(v_date_4566_, 13);
v_c_6327_ = lean_ctor_get(v_date_4566_, 14);
v_F_6328_ = lean_ctor_get(v_date_4566_, 15);
v_a_6329_ = lean_ctor_get(v_date_4566_, 16);
v_b_6330_ = lean_ctor_get(v_date_4566_, 17);
v_B_6331_ = lean_ctor_get(v_date_4566_, 18);
v_h_6332_ = lean_ctor_get(v_date_4566_, 19);
v_K_6333_ = lean_ctor_get(v_date_4566_, 20);
v_k_6334_ = lean_ctor_get(v_date_4566_, 21);
v_H_6335_ = lean_ctor_get(v_date_4566_, 22);
v_m_6336_ = lean_ctor_get(v_date_4566_, 23);
v_s_6337_ = lean_ctor_get(v_date_4566_, 24);
v_S_6338_ = lean_ctor_get(v_date_4566_, 25);
v_A_6339_ = lean_ctor_get(v_date_4566_, 26);
v_n_6340_ = lean_ctor_get(v_date_4566_, 27);
v_N_6341_ = lean_ctor_get(v_date_4566_, 28);
v_V_6342_ = lean_ctor_get(v_date_4566_, 29);
v_z_6343_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_6344_ = lean_ctor_get(v_date_4566_, 31);
v_v_6345_ = lean_ctor_get(v_date_4566_, 32);
v_O_6346_ = lean_ctor_get(v_date_4566_, 33);
v_X_6347_ = lean_ctor_get(v_date_4566_, 34);
v_Z_6348_ = lean_ctor_get(v_date_4566_, 36);
v_isSharedCheck_6356_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_6356_ == 0)
{
lean_object* v_unused_6357_; 
v_unused_6357_ = lean_ctor_get(v_date_4566_, 35);
lean_dec(v_unused_6357_);
v___x_6350_ = v_date_4566_;
v_isShared_6351_ = v_isSharedCheck_6356_;
goto v_resetjp_6349_;
}
else
{
lean_inc(v_Z_6348_);
lean_inc(v_X_6347_);
lean_inc(v_O_6346_);
lean_inc(v_v_6345_);
lean_inc(v_zabbrev_6344_);
lean_inc(v_z_6343_);
lean_inc(v_V_6342_);
lean_inc(v_N_6341_);
lean_inc(v_n_6340_);
lean_inc(v_A_6339_);
lean_inc(v_S_6338_);
lean_inc(v_s_6337_);
lean_inc(v_m_6336_);
lean_inc(v_H_6335_);
lean_inc(v_k_6334_);
lean_inc(v_K_6333_);
lean_inc(v_h_6332_);
lean_inc(v_B_6331_);
lean_inc(v_b_6330_);
lean_inc(v_a_6329_);
lean_inc(v_F_6328_);
lean_inc(v_c_6327_);
lean_inc(v_e_6326_);
lean_inc(v_E_6325_);
lean_inc(v_W_6324_);
lean_inc(v_w_6323_);
lean_inc(v_q_6322_);
lean_inc(v_Q_6321_);
lean_inc(v_d_6320_);
lean_inc(v_L_6319_);
lean_inc(v_M_6318_);
lean_inc(v_D_6317_);
lean_inc(v_Y_6316_);
lean_inc(v_u_6315_);
lean_inc(v_y_6314_);
lean_inc(v_G_6313_);
lean_dec(v_date_4566_);
v___x_6350_ = lean_box(0);
v_isShared_6351_ = v_isSharedCheck_6356_;
goto v_resetjp_6349_;
}
v_resetjp_6349_:
{
lean_object* v___x_6352_; lean_object* v___x_6354_; 
v___x_6352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6352_, 0, v_data_4568_);
if (v_isShared_6351_ == 0)
{
lean_ctor_set(v___x_6350_, 35, v___x_6352_);
v___x_6354_ = v___x_6350_;
goto v_reusejp_6353_;
}
else
{
lean_object* v_reuseFailAlloc_6355_; 
v_reuseFailAlloc_6355_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_6355_, 0, v_G_6313_);
lean_ctor_set(v_reuseFailAlloc_6355_, 1, v_y_6314_);
lean_ctor_set(v_reuseFailAlloc_6355_, 2, v_u_6315_);
lean_ctor_set(v_reuseFailAlloc_6355_, 3, v_Y_6316_);
lean_ctor_set(v_reuseFailAlloc_6355_, 4, v_D_6317_);
lean_ctor_set(v_reuseFailAlloc_6355_, 5, v_M_6318_);
lean_ctor_set(v_reuseFailAlloc_6355_, 6, v_L_6319_);
lean_ctor_set(v_reuseFailAlloc_6355_, 7, v_d_6320_);
lean_ctor_set(v_reuseFailAlloc_6355_, 8, v_Q_6321_);
lean_ctor_set(v_reuseFailAlloc_6355_, 9, v_q_6322_);
lean_ctor_set(v_reuseFailAlloc_6355_, 10, v_w_6323_);
lean_ctor_set(v_reuseFailAlloc_6355_, 11, v_W_6324_);
lean_ctor_set(v_reuseFailAlloc_6355_, 12, v_E_6325_);
lean_ctor_set(v_reuseFailAlloc_6355_, 13, v_e_6326_);
lean_ctor_set(v_reuseFailAlloc_6355_, 14, v_c_6327_);
lean_ctor_set(v_reuseFailAlloc_6355_, 15, v_F_6328_);
lean_ctor_set(v_reuseFailAlloc_6355_, 16, v_a_6329_);
lean_ctor_set(v_reuseFailAlloc_6355_, 17, v_b_6330_);
lean_ctor_set(v_reuseFailAlloc_6355_, 18, v_B_6331_);
lean_ctor_set(v_reuseFailAlloc_6355_, 19, v_h_6332_);
lean_ctor_set(v_reuseFailAlloc_6355_, 20, v_K_6333_);
lean_ctor_set(v_reuseFailAlloc_6355_, 21, v_k_6334_);
lean_ctor_set(v_reuseFailAlloc_6355_, 22, v_H_6335_);
lean_ctor_set(v_reuseFailAlloc_6355_, 23, v_m_6336_);
lean_ctor_set(v_reuseFailAlloc_6355_, 24, v_s_6337_);
lean_ctor_set(v_reuseFailAlloc_6355_, 25, v_S_6338_);
lean_ctor_set(v_reuseFailAlloc_6355_, 26, v_A_6339_);
lean_ctor_set(v_reuseFailAlloc_6355_, 27, v_n_6340_);
lean_ctor_set(v_reuseFailAlloc_6355_, 28, v_N_6341_);
lean_ctor_set(v_reuseFailAlloc_6355_, 29, v_V_6342_);
lean_ctor_set(v_reuseFailAlloc_6355_, 30, v_z_6343_);
lean_ctor_set(v_reuseFailAlloc_6355_, 31, v_zabbrev_6344_);
lean_ctor_set(v_reuseFailAlloc_6355_, 32, v_v_6345_);
lean_ctor_set(v_reuseFailAlloc_6355_, 33, v_O_6346_);
lean_ctor_set(v_reuseFailAlloc_6355_, 34, v_X_6347_);
lean_ctor_set(v_reuseFailAlloc_6355_, 35, v___x_6352_);
lean_ctor_set(v_reuseFailAlloc_6355_, 36, v_Z_6348_);
v___x_6354_ = v_reuseFailAlloc_6355_;
goto v_reusejp_6353_;
}
v_reusejp_6353_:
{
return v___x_6354_;
}
}
}
default: 
{
lean_object* v_G_6358_; lean_object* v_y_6359_; lean_object* v_u_6360_; lean_object* v_Y_6361_; lean_object* v_D_6362_; lean_object* v_M_6363_; lean_object* v_L_6364_; lean_object* v_d_6365_; lean_object* v_Q_6366_; lean_object* v_q_6367_; lean_object* v_w_6368_; lean_object* v_W_6369_; lean_object* v_E_6370_; lean_object* v_e_6371_; lean_object* v_c_6372_; lean_object* v_F_6373_; lean_object* v_a_6374_; lean_object* v_b_6375_; lean_object* v_B_6376_; lean_object* v_h_6377_; lean_object* v_K_6378_; lean_object* v_k_6379_; lean_object* v_H_6380_; lean_object* v_m_6381_; lean_object* v_s_6382_; lean_object* v_S_6383_; lean_object* v_A_6384_; lean_object* v_n_6385_; lean_object* v_N_6386_; lean_object* v_V_6387_; lean_object* v_z_6388_; lean_object* v_zabbrev_6389_; lean_object* v_v_6390_; lean_object* v_O_6391_; lean_object* v_X_6392_; lean_object* v_x_6393_; lean_object* v___x_6395_; uint8_t v_isShared_6396_; uint8_t v_isSharedCheck_6401_; 
lean_dec_ref_known(v_modifier_4567_, 0);
v_G_6358_ = lean_ctor_get(v_date_4566_, 0);
v_y_6359_ = lean_ctor_get(v_date_4566_, 1);
v_u_6360_ = lean_ctor_get(v_date_4566_, 2);
v_Y_6361_ = lean_ctor_get(v_date_4566_, 3);
v_D_6362_ = lean_ctor_get(v_date_4566_, 4);
v_M_6363_ = lean_ctor_get(v_date_4566_, 5);
v_L_6364_ = lean_ctor_get(v_date_4566_, 6);
v_d_6365_ = lean_ctor_get(v_date_4566_, 7);
v_Q_6366_ = lean_ctor_get(v_date_4566_, 8);
v_q_6367_ = lean_ctor_get(v_date_4566_, 9);
v_w_6368_ = lean_ctor_get(v_date_4566_, 10);
v_W_6369_ = lean_ctor_get(v_date_4566_, 11);
v_E_6370_ = lean_ctor_get(v_date_4566_, 12);
v_e_6371_ = lean_ctor_get(v_date_4566_, 13);
v_c_6372_ = lean_ctor_get(v_date_4566_, 14);
v_F_6373_ = lean_ctor_get(v_date_4566_, 15);
v_a_6374_ = lean_ctor_get(v_date_4566_, 16);
v_b_6375_ = lean_ctor_get(v_date_4566_, 17);
v_B_6376_ = lean_ctor_get(v_date_4566_, 18);
v_h_6377_ = lean_ctor_get(v_date_4566_, 19);
v_K_6378_ = lean_ctor_get(v_date_4566_, 20);
v_k_6379_ = lean_ctor_get(v_date_4566_, 21);
v_H_6380_ = lean_ctor_get(v_date_4566_, 22);
v_m_6381_ = lean_ctor_get(v_date_4566_, 23);
v_s_6382_ = lean_ctor_get(v_date_4566_, 24);
v_S_6383_ = lean_ctor_get(v_date_4566_, 25);
v_A_6384_ = lean_ctor_get(v_date_4566_, 26);
v_n_6385_ = lean_ctor_get(v_date_4566_, 27);
v_N_6386_ = lean_ctor_get(v_date_4566_, 28);
v_V_6387_ = lean_ctor_get(v_date_4566_, 29);
v_z_6388_ = lean_ctor_get(v_date_4566_, 30);
v_zabbrev_6389_ = lean_ctor_get(v_date_4566_, 31);
v_v_6390_ = lean_ctor_get(v_date_4566_, 32);
v_O_6391_ = lean_ctor_get(v_date_4566_, 33);
v_X_6392_ = lean_ctor_get(v_date_4566_, 34);
v_x_6393_ = lean_ctor_get(v_date_4566_, 35);
v_isSharedCheck_6401_ = !lean_is_exclusive(v_date_4566_);
if (v_isSharedCheck_6401_ == 0)
{
lean_object* v_unused_6402_; 
v_unused_6402_ = lean_ctor_get(v_date_4566_, 36);
lean_dec(v_unused_6402_);
v___x_6395_ = v_date_4566_;
v_isShared_6396_ = v_isSharedCheck_6401_;
goto v_resetjp_6394_;
}
else
{
lean_inc(v_x_6393_);
lean_inc(v_X_6392_);
lean_inc(v_O_6391_);
lean_inc(v_v_6390_);
lean_inc(v_zabbrev_6389_);
lean_inc(v_z_6388_);
lean_inc(v_V_6387_);
lean_inc(v_N_6386_);
lean_inc(v_n_6385_);
lean_inc(v_A_6384_);
lean_inc(v_S_6383_);
lean_inc(v_s_6382_);
lean_inc(v_m_6381_);
lean_inc(v_H_6380_);
lean_inc(v_k_6379_);
lean_inc(v_K_6378_);
lean_inc(v_h_6377_);
lean_inc(v_B_6376_);
lean_inc(v_b_6375_);
lean_inc(v_a_6374_);
lean_inc(v_F_6373_);
lean_inc(v_c_6372_);
lean_inc(v_e_6371_);
lean_inc(v_E_6370_);
lean_inc(v_W_6369_);
lean_inc(v_w_6368_);
lean_inc(v_q_6367_);
lean_inc(v_Q_6366_);
lean_inc(v_d_6365_);
lean_inc(v_L_6364_);
lean_inc(v_M_6363_);
lean_inc(v_D_6362_);
lean_inc(v_Y_6361_);
lean_inc(v_u_6360_);
lean_inc(v_y_6359_);
lean_inc(v_G_6358_);
lean_dec(v_date_4566_);
v___x_6395_ = lean_box(0);
v_isShared_6396_ = v_isSharedCheck_6401_;
goto v_resetjp_6394_;
}
v_resetjp_6394_:
{
lean_object* v___x_6397_; lean_object* v___x_6399_; 
v___x_6397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6397_, 0, v_data_4568_);
if (v_isShared_6396_ == 0)
{
lean_ctor_set(v___x_6395_, 36, v___x_6397_);
v___x_6399_ = v___x_6395_;
goto v_reusejp_6398_;
}
else
{
lean_object* v_reuseFailAlloc_6400_; 
v_reuseFailAlloc_6400_ = lean_alloc_ctor(0, 37, 0);
lean_ctor_set(v_reuseFailAlloc_6400_, 0, v_G_6358_);
lean_ctor_set(v_reuseFailAlloc_6400_, 1, v_y_6359_);
lean_ctor_set(v_reuseFailAlloc_6400_, 2, v_u_6360_);
lean_ctor_set(v_reuseFailAlloc_6400_, 3, v_Y_6361_);
lean_ctor_set(v_reuseFailAlloc_6400_, 4, v_D_6362_);
lean_ctor_set(v_reuseFailAlloc_6400_, 5, v_M_6363_);
lean_ctor_set(v_reuseFailAlloc_6400_, 6, v_L_6364_);
lean_ctor_set(v_reuseFailAlloc_6400_, 7, v_d_6365_);
lean_ctor_set(v_reuseFailAlloc_6400_, 8, v_Q_6366_);
lean_ctor_set(v_reuseFailAlloc_6400_, 9, v_q_6367_);
lean_ctor_set(v_reuseFailAlloc_6400_, 10, v_w_6368_);
lean_ctor_set(v_reuseFailAlloc_6400_, 11, v_W_6369_);
lean_ctor_set(v_reuseFailAlloc_6400_, 12, v_E_6370_);
lean_ctor_set(v_reuseFailAlloc_6400_, 13, v_e_6371_);
lean_ctor_set(v_reuseFailAlloc_6400_, 14, v_c_6372_);
lean_ctor_set(v_reuseFailAlloc_6400_, 15, v_F_6373_);
lean_ctor_set(v_reuseFailAlloc_6400_, 16, v_a_6374_);
lean_ctor_set(v_reuseFailAlloc_6400_, 17, v_b_6375_);
lean_ctor_set(v_reuseFailAlloc_6400_, 18, v_B_6376_);
lean_ctor_set(v_reuseFailAlloc_6400_, 19, v_h_6377_);
lean_ctor_set(v_reuseFailAlloc_6400_, 20, v_K_6378_);
lean_ctor_set(v_reuseFailAlloc_6400_, 21, v_k_6379_);
lean_ctor_set(v_reuseFailAlloc_6400_, 22, v_H_6380_);
lean_ctor_set(v_reuseFailAlloc_6400_, 23, v_m_6381_);
lean_ctor_set(v_reuseFailAlloc_6400_, 24, v_s_6382_);
lean_ctor_set(v_reuseFailAlloc_6400_, 25, v_S_6383_);
lean_ctor_set(v_reuseFailAlloc_6400_, 26, v_A_6384_);
lean_ctor_set(v_reuseFailAlloc_6400_, 27, v_n_6385_);
lean_ctor_set(v_reuseFailAlloc_6400_, 28, v_N_6386_);
lean_ctor_set(v_reuseFailAlloc_6400_, 29, v_V_6387_);
lean_ctor_set(v_reuseFailAlloc_6400_, 30, v_z_6388_);
lean_ctor_set(v_reuseFailAlloc_6400_, 31, v_zabbrev_6389_);
lean_ctor_set(v_reuseFailAlloc_6400_, 32, v_v_6390_);
lean_ctor_set(v_reuseFailAlloc_6400_, 33, v_O_6391_);
lean_ctor_set(v_reuseFailAlloc_6400_, 34, v_X_6392_);
lean_ctor_set(v_reuseFailAlloc_6400_, 35, v_x_6393_);
lean_ctor_set(v_reuseFailAlloc_6400_, 36, v___x_6397_);
v___x_6399_ = v_reuseFailAlloc_6400_;
goto v_reusejp_6398_;
}
v_reusejp_6398_:
{
return v___x_6399_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_convertYearAndEra(lean_object* v_year_6403_, uint8_t v_x_6404_){
_start:
{
if (v_x_6404_ == 0)
{
lean_object* v___x_6405_; lean_object* v___x_6406_; lean_object* v___x_6407_; 
v___x_6405_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6406_ = lean_int_add(v_year_6403_, v___x_6405_);
v___x_6407_ = lean_int_neg(v___x_6406_);
lean_dec(v___x_6406_);
return v___x_6407_;
}
else
{
lean_inc(v_year_6403_);
return v_year_6403_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_convertYearAndEra___boxed(lean_object* v_year_6408_, lean_object* v_x_6409_){
_start:
{
uint8_t v_x_42__boxed_6410_; lean_object* v_res_6411_; 
v_x_42__boxed_6410_ = lean_unbox(v_x_6409_);
v_res_6411_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_convertYearAndEra(v_year_6408_, v_x_42__boxed_6410_);
lean_dec(v_year_6408_);
return v_res_6411_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfDayPeriod(uint8_t v_x_6412_){
_start:
{
switch(v_x_6412_)
{
case 1:
{
uint8_t v___x_6413_; 
v___x_6413_ = 1;
return v___x_6413_;
}
case 2:
{
uint8_t v___x_6414_; 
v___x_6414_ = 1;
return v___x_6414_;
}
default: 
{
uint8_t v___x_6415_; 
v___x_6415_ = 0;
return v___x_6415_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfDayPeriod___boxed(lean_object* v_x_6416_){
_start:
{
uint8_t v_x_28__boxed_6417_; uint8_t v_res_6418_; lean_object* v_r_6419_; 
v_x_28__boxed_6417_ = lean_unbox(v_x_6416_);
v_res_6418_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfDayPeriod(v_x_28__boxed_6417_);
v_r_6419_ = lean_box(v_res_6418_);
return v_r_6419_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfExtendedDayPeriod(uint8_t v_x_6420_){
_start:
{
switch(v_x_6420_)
{
case 3:
{
uint8_t v___x_6421_; 
v___x_6421_ = 1;
return v___x_6421_;
}
case 4:
{
uint8_t v___x_6422_; 
v___x_6422_ = 1;
return v___x_6422_;
}
case 5:
{
uint8_t v___x_6423_; 
v___x_6423_ = 1;
return v___x_6423_;
}
default: 
{
uint8_t v___x_6424_; 
v___x_6424_ = 0;
return v___x_6424_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfExtendedDayPeriod___boxed(lean_object* v_x_6425_){
_start:
{
uint8_t v_x_38__boxed_6426_; uint8_t v_res_6427_; lean_object* v_r_6428_; 
v_x_38__boxed_6426_ = lean_unbox(v_x_6425_);
v_res_6427_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfExtendedDayPeriod(v_x_38__boxed_6426_);
v_r_6428_ = lean_box(v_res_6427_);
return v_r_6428_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___lam__0(lean_object* v_val_6429_, lean_object* v_x_6430_){
_start:
{
lean_inc_ref(v_val_6429_);
return v_val_6429_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___lam__0___boxed(lean_object* v_val_6431_, lean_object* v_x_6432_){
_start:
{
lean_object* v_res_6433_; 
v_res_6433_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___lam__0(v_val_6431_, v_x_6432_);
lean_dec_ref(v_val_6431_);
return v_res_6433_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___lam__1(lean_object* v___y_6434_, lean_object* v_00___6435_){
_start:
{
uint8_t v___x_6436_; lean_object* v___x_6437_; 
v___x_6436_ = 1;
v___x_6437_ = l_Std_Time_TimeZone_Offset_toIsoString(v___y_6434_, v___x_6436_);
return v___x_6437_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__1(void){
_start:
{
lean_object* v___x_6440_; lean_object* v___x_6441_; 
v___x_6440_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_6441_ = lean_int_neg(v___x_6440_);
return v___x_6441_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__2(void){
_start:
{
lean_object* v___x_6442_; lean_object* v___x_6443_; 
v___x_6442_ = lean_unsigned_to_nat(1000000u);
v___x_6443_ = lean_nat_to_int(v___x_6442_);
return v___x_6443_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__3(void){
_start:
{
lean_object* v___x_6444_; lean_object* v___x_6445_; lean_object* v___x_6446_; 
v___x_6444_ = lean_unsigned_to_nat(1000000000u);
v___x_6445_ = lean_unsigned_to_nat(0u);
v___x_6446_ = lean_nat_mod(v___x_6445_, v___x_6444_);
return v___x_6446_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__4(void){
_start:
{
lean_object* v___x_6447_; lean_object* v___x_6448_; 
v___x_6447_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__3, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__3_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__3);
v___x_6448_ = lean_nat_to_int(v___x_6447_);
return v___x_6448_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__5(void){
_start:
{
lean_object* v___x_6449_; uint8_t v___x_6450_; lean_object* v___x_6451_; 
v___x_6449_ = lean_unsigned_to_nat(0u);
v___x_6450_ = 1;
v___x_6451_ = l_Std_Time_Second_instOfNatOrdinal(v___x_6450_, v___x_6449_);
return v___x_6451_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__6(void){
_start:
{
lean_object* v___x_6452_; lean_object* v___x_6453_; lean_object* v___x_6454_; 
v___x_6452_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5, &l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___closed__5);
v___x_6453_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_6454_ = lean_int_add(v___x_6453_, v___x_6452_);
return v___x_6454_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__7(void){
_start:
{
lean_object* v___x_6455_; lean_object* v___x_6456_; lean_object* v___x_6457_; 
v___x_6455_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_6456_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__6, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__6_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__6);
v___x_6457_ = lean_int_sub(v___x_6456_, v___x_6455_);
return v___x_6457_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8(void){
_start:
{
lean_object* v___x_6458_; lean_object* v___x_6459_; lean_object* v_range_6460_; 
v___x_6458_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6459_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__7, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__7_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__7);
v_range_6460_ = lean_int_add(v___x_6459_, v___x_6458_);
return v_range_6460_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__9(void){
_start:
{
lean_object* v___x_6461_; lean_object* v___x_6462_; 
v___x_6461_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_6462_ = lean_int_sub(v___x_6461_, v___x_6461_);
return v___x_6462_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__10(void){
_start:
{
lean_object* v_range_6463_; lean_object* v___x_6464_; lean_object* v___x_6465_; 
v_range_6463_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8);
v___x_6464_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__9, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__9_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__9);
v___x_6465_ = lean_int_emod(v___x_6464_, v_range_6463_);
return v___x_6465_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__11(void){
_start:
{
lean_object* v_range_6466_; lean_object* v___x_6467_; lean_object* v___x_6468_; 
v_range_6466_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8);
v___x_6467_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__10, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__10_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__10);
v___x_6468_ = lean_int_add(v___x_6467_, v_range_6466_);
return v___x_6468_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__12(void){
_start:
{
lean_object* v_range_6469_; lean_object* v___x_6470_; lean_object* v___x_6471_; 
v_range_6469_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__8);
v___x_6470_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__11, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__11_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__11);
v___x_6471_ = lean_int_emod(v___x_6470_, v_range_6469_);
return v___x_6471_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__13(void){
_start:
{
lean_object* v___x_6472_; lean_object* v___x_6473_; lean_object* v___x_6474_; 
v___x_6472_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_6473_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__12, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__12_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__12);
v___x_6474_ = lean_int_add(v___x_6473_, v___x_6472_);
return v___x_6474_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__14(void){
_start:
{
lean_object* v___x_6475_; lean_object* v___x_6476_; 
v___x_6475_ = lean_unsigned_to_nat(30u);
v___x_6476_ = lean_nat_to_int(v___x_6475_);
return v___x_6476_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__15(void){
_start:
{
lean_object* v___x_6477_; lean_object* v___x_6478_; lean_object* v___x_6479_; 
v___x_6477_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__14, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__14_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__14);
v___x_6478_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6479_ = lean_int_add(v___x_6478_, v___x_6477_);
return v___x_6479_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__16(void){
_start:
{
lean_object* v___x_6480_; lean_object* v___x_6481_; lean_object* v___x_6482_; 
v___x_6480_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6481_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__15, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__15_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__15);
v___x_6482_ = lean_int_sub(v___x_6481_, v___x_6480_);
return v___x_6482_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17(void){
_start:
{
lean_object* v___x_6483_; lean_object* v___x_6484_; lean_object* v_range_6485_; 
v___x_6483_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6484_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__16, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__16_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__16);
v_range_6485_ = lean_int_add(v___x_6484_, v___x_6483_);
return v_range_6485_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__18(void){
_start:
{
lean_object* v___x_6486_; lean_object* v___x_6487_; lean_object* v___x_6488_; 
v___x_6486_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6487_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_6488_ = lean_int_sub(v___x_6487_, v___x_6486_);
return v___x_6488_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__19(void){
_start:
{
lean_object* v_range_6489_; lean_object* v___x_6490_; lean_object* v___x_6491_; 
v_range_6489_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17);
v___x_6490_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__18, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__18_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__18);
v___x_6491_ = lean_int_emod(v___x_6490_, v_range_6489_);
return v___x_6491_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__20(void){
_start:
{
lean_object* v_range_6492_; lean_object* v___x_6493_; lean_object* v___x_6494_; 
v_range_6492_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17);
v___x_6493_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__19, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__19_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__19);
v___x_6494_ = lean_int_add(v___x_6493_, v_range_6492_);
return v___x_6494_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__21(void){
_start:
{
lean_object* v_range_6495_; lean_object* v___x_6496_; lean_object* v___x_6497_; 
v_range_6495_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__17);
v___x_6496_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__20, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__20_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__20);
v___x_6497_ = lean_int_emod(v___x_6496_, v_range_6495_);
return v___x_6497_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__22(void){
_start:
{
lean_object* v___x_6498_; lean_object* v___x_6499_; lean_object* v___x_6500_; 
v___x_6498_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6499_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__21, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__21_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__21);
v___x_6500_ = lean_int_add(v___x_6499_, v___x_6498_);
return v___x_6500_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__23(void){
_start:
{
lean_object* v___x_6501_; lean_object* v___x_6502_; 
v___x_6501_ = lean_unsigned_to_nat(11u);
v___x_6502_ = lean_nat_to_int(v___x_6501_);
return v___x_6502_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__24(void){
_start:
{
lean_object* v___x_6503_; lean_object* v___x_6504_; lean_object* v___x_6505_; 
v___x_6503_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__23, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__23_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__23);
v___x_6504_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6505_ = lean_int_add(v___x_6504_, v___x_6503_);
return v___x_6505_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__25(void){
_start:
{
lean_object* v___x_6506_; lean_object* v___x_6507_; lean_object* v___x_6508_; 
v___x_6506_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6507_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__24, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__24_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__24);
v___x_6508_ = lean_int_sub(v___x_6507_, v___x_6506_);
return v___x_6508_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26(void){
_start:
{
lean_object* v___x_6509_; lean_object* v___x_6510_; lean_object* v_range_6511_; 
v___x_6509_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6510_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__25, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__25_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__25);
v_range_6511_ = lean_int_add(v___x_6510_, v___x_6509_);
return v_range_6511_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__27(void){
_start:
{
lean_object* v_range_6512_; lean_object* v___x_6513_; lean_object* v___x_6514_; 
v_range_6512_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26);
v___x_6513_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__18, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__18_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__18);
v___x_6514_ = lean_int_emod(v___x_6513_, v_range_6512_);
return v___x_6514_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__28(void){
_start:
{
lean_object* v_range_6515_; lean_object* v___x_6516_; lean_object* v___x_6517_; 
v_range_6515_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26);
v___x_6516_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__27, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__27_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__27);
v___x_6517_ = lean_int_add(v___x_6516_, v_range_6515_);
return v___x_6517_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__29(void){
_start:
{
lean_object* v_range_6518_; lean_object* v___x_6519_; lean_object* v___x_6520_; 
v_range_6518_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__26);
v___x_6519_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__28, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__28_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__28);
v___x_6520_ = lean_int_emod(v___x_6519_, v_range_6518_);
return v___x_6520_;
}
}
static lean_object* _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__30(void){
_start:
{
lean_object* v___x_6521_; lean_object* v___x_6522_; lean_object* v___x_6523_; 
v___x_6521_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6522_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__29, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__29_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__29);
v___x_6523_ = lean_int_add(v___x_6522_, v___x_6521_);
return v___x_6523_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build(lean_object* v_builder_6524_, lean_object* v_aw_6525_){
_start:
{
lean_object* v___y_6527_; lean_object* v___y_6528_; lean_object* v___y_6567_; lean_object* v___y_6568_; lean_object* v___y_6571_; lean_object* v___y_6572_; lean_object* v___y_6573_; lean_object* v___y_6574_; lean_object* v___y_6575_; uint8_t v___y_6576_; lean_object* v___y_6584_; lean_object* v___y_6585_; lean_object* v___y_6586_; lean_object* v___y_6587_; lean_object* v___y_6588_; lean_object* v___y_6589_; lean_object* v___y_6594_; lean_object* v___y_6595_; lean_object* v___y_6596_; lean_object* v___y_6597_; lean_object* v___y_6598_; lean_object* v_G_6606_; lean_object* v_y_6607_; lean_object* v_u_6608_; lean_object* v_Y_6609_; lean_object* v_M_6610_; lean_object* v_L_6611_; lean_object* v_d_6612_; lean_object* v_a_6613_; lean_object* v_b_6614_; lean_object* v_B_6615_; lean_object* v_h_6616_; lean_object* v_K_6617_; lean_object* v_k_6618_; lean_object* v_H_6619_; lean_object* v_m_6620_; lean_object* v_s_6621_; lean_object* v_S_6622_; lean_object* v_A_6623_; lean_object* v_n_6624_; lean_object* v_N_6625_; lean_object* v_V_6626_; lean_object* v_z_6627_; lean_object* v_zabbrev_6628_; lean_object* v_v_6629_; lean_object* v_O_6630_; lean_object* v_X_6631_; lean_object* v_x_6632_; lean_object* v_Z_6633_; lean_object* v___y_6635_; lean_object* v___y_6636_; lean_object* v___y_6637_; lean_object* v___y_6638_; lean_object* v___y_6639_; lean_object* v___y_6640_; lean_object* v___y_6641_; lean_object* v___y_6642_; lean_object* v___y_6651_; lean_object* v___y_6652_; lean_object* v___y_6653_; lean_object* v___y_6654_; lean_object* v___y_6655_; lean_object* v___y_6656_; lean_object* v___y_6657_; lean_object* v___y_6662_; lean_object* v___y_6663_; lean_object* v___y_6664_; lean_object* v___y_6665_; lean_object* v___y_6666_; lean_object* v___y_6667_; lean_object* v___y_6671_; lean_object* v___y_6672_; lean_object* v___y_6673_; lean_object* v___y_6674_; lean_object* v___y_6675_; lean_object* v___y_6679_; lean_object* v___y_6680_; lean_object* v___y_6681_; lean_object* v___y_6682_; lean_object* v___y_6690_; lean_object* v___y_6691_; lean_object* v___y_6692_; lean_object* v___y_6693_; uint8_t v_val_6694_; lean_object* v___y_6702_; lean_object* v___y_6703_; lean_object* v___y_6704_; lean_object* v___y_6705_; lean_object* v___y_6715_; lean_object* v___y_6716_; lean_object* v___y_6717_; uint8_t v___y_6718_; lean_object* v___y_6725_; lean_object* v___y_6726_; lean_object* v___y_6727_; lean_object* v___y_6732_; lean_object* v___y_6733_; lean_object* v___y_6737_; lean_object* v___y_6738_; lean_object* v___y_6739_; lean_object* v___y_6746_; lean_object* v___y_6747_; lean_object* v___y_6748_; lean_object* v___y_6753_; 
v_G_6606_ = lean_ctor_get(v_builder_6524_, 0);
lean_inc(v_G_6606_);
v_y_6607_ = lean_ctor_get(v_builder_6524_, 1);
lean_inc(v_y_6607_);
v_u_6608_ = lean_ctor_get(v_builder_6524_, 2);
lean_inc(v_u_6608_);
v_Y_6609_ = lean_ctor_get(v_builder_6524_, 3);
lean_inc(v_Y_6609_);
v_M_6610_ = lean_ctor_get(v_builder_6524_, 5);
lean_inc(v_M_6610_);
v_L_6611_ = lean_ctor_get(v_builder_6524_, 6);
lean_inc(v_L_6611_);
v_d_6612_ = lean_ctor_get(v_builder_6524_, 7);
lean_inc(v_d_6612_);
v_a_6613_ = lean_ctor_get(v_builder_6524_, 16);
lean_inc(v_a_6613_);
v_b_6614_ = lean_ctor_get(v_builder_6524_, 17);
lean_inc(v_b_6614_);
v_B_6615_ = lean_ctor_get(v_builder_6524_, 18);
lean_inc(v_B_6615_);
v_h_6616_ = lean_ctor_get(v_builder_6524_, 19);
lean_inc(v_h_6616_);
v_K_6617_ = lean_ctor_get(v_builder_6524_, 20);
lean_inc(v_K_6617_);
v_k_6618_ = lean_ctor_get(v_builder_6524_, 21);
lean_inc(v_k_6618_);
v_H_6619_ = lean_ctor_get(v_builder_6524_, 22);
lean_inc(v_H_6619_);
v_m_6620_ = lean_ctor_get(v_builder_6524_, 23);
lean_inc(v_m_6620_);
v_s_6621_ = lean_ctor_get(v_builder_6524_, 24);
lean_inc(v_s_6621_);
v_S_6622_ = lean_ctor_get(v_builder_6524_, 25);
lean_inc(v_S_6622_);
v_A_6623_ = lean_ctor_get(v_builder_6524_, 26);
lean_inc(v_A_6623_);
v_n_6624_ = lean_ctor_get(v_builder_6524_, 27);
lean_inc(v_n_6624_);
v_N_6625_ = lean_ctor_get(v_builder_6524_, 28);
lean_inc(v_N_6625_);
v_V_6626_ = lean_ctor_get(v_builder_6524_, 29);
lean_inc(v_V_6626_);
v_z_6627_ = lean_ctor_get(v_builder_6524_, 30);
lean_inc(v_z_6627_);
v_zabbrev_6628_ = lean_ctor_get(v_builder_6524_, 31);
lean_inc(v_zabbrev_6628_);
v_v_6629_ = lean_ctor_get(v_builder_6524_, 32);
lean_inc(v_v_6629_);
v_O_6630_ = lean_ctor_get(v_builder_6524_, 33);
lean_inc(v_O_6630_);
v_X_6631_ = lean_ctor_get(v_builder_6524_, 34);
lean_inc(v_X_6631_);
v_x_6632_ = lean_ctor_get(v_builder_6524_, 35);
lean_inc(v_x_6632_);
v_Z_6633_ = lean_ctor_get(v_builder_6524_, 36);
lean_inc(v_Z_6633_);
lean_dec_ref(v_builder_6524_);
if (lean_obj_tag(v_O_6630_) == 0)
{
if (lean_obj_tag(v_X_6631_) == 0)
{
if (lean_obj_tag(v_x_6632_) == 0)
{
if (lean_obj_tag(v_Z_6633_) == 0)
{
lean_object* v___x_6760_; 
v___x_6760_ = l_Std_Time_TimeZone_Offset_zero;
v___y_6753_ = v___x_6760_;
goto v___jp_6752_;
}
else
{
lean_object* v_val_6761_; 
v_val_6761_ = lean_ctor_get(v_Z_6633_, 0);
lean_inc(v_val_6761_);
lean_dec_ref_known(v_Z_6633_, 1);
v___y_6753_ = v_val_6761_;
goto v___jp_6752_;
}
}
else
{
lean_object* v_val_6762_; 
lean_dec(v_Z_6633_);
v_val_6762_ = lean_ctor_get(v_x_6632_, 0);
lean_inc(v_val_6762_);
lean_dec_ref_known(v_x_6632_, 1);
v___y_6753_ = v_val_6762_;
goto v___jp_6752_;
}
}
else
{
lean_object* v_val_6763_; 
lean_dec(v_Z_6633_);
lean_dec(v_x_6632_);
v_val_6763_ = lean_ctor_get(v_X_6631_, 0);
lean_inc(v_val_6763_);
lean_dec_ref_known(v_X_6631_, 1);
v___y_6753_ = v_val_6763_;
goto v___jp_6752_;
}
}
else
{
lean_object* v_val_6764_; 
lean_dec(v_Z_6633_);
lean_dec(v_x_6632_);
lean_dec(v_X_6631_);
v_val_6764_ = lean_ctor_get(v_O_6630_, 0);
lean_inc(v_val_6764_);
lean_dec_ref_known(v_O_6630_, 1);
v___y_6753_ = v_val_6764_;
goto v___jp_6752_;
}
v___jp_6526_:
{
if (lean_obj_tag(v___y_6527_) == 0)
{
lean_object* v___x_6529_; 
lean_dec_ref(v___y_6528_);
v___x_6529_ = lean_box(0);
return v___x_6529_;
}
else
{
lean_object* v_val_6530_; lean_object* v___x_6532_; uint8_t v_isShared_6533_; uint8_t v_isSharedCheck_6565_; 
v_val_6530_ = lean_ctor_get(v___y_6527_, 0);
v_isSharedCheck_6565_ = !lean_is_exclusive(v___y_6527_);
if (v_isSharedCheck_6565_ == 0)
{
v___x_6532_ = v___y_6527_;
v_isShared_6533_ = v_isSharedCheck_6565_;
goto v_resetjp_6531_;
}
else
{
lean_inc(v_val_6530_);
lean_dec(v___y_6527_);
v___x_6532_ = lean_box(0);
v_isShared_6533_ = v_isSharedCheck_6565_;
goto v_resetjp_6531_;
}
v_resetjp_6531_:
{
lean_object* v_offset_6534_; lean_object* v_name_6535_; lean_object* v_abbreviation_6536_; uint8_t v_isDST_6537_; uint8_t v___x_6538_; uint8_t v___x_6539_; lean_object* v_ltt_6540_; lean_object* v___x_6541_; lean_object* v___x_6542_; lean_object* v___x_6543_; lean_object* v_wt_6544_; lean_object* v_ltt_6545_; lean_object* v_tz_6546_; lean_object* v_offset_6547_; lean_object* v_second_6548_; lean_object* v_nano_6549_; lean_object* v___f_6550_; lean_object* v___x_6551_; lean_object* v___x_6552_; lean_object* v___x_6553_; lean_object* v___x_6554_; lean_object* v___x_6555_; lean_object* v___x_6556_; lean_object* v___x_6557_; lean_object* v___x_6558_; lean_object* v___x_6559_; lean_object* v___x_6560_; lean_object* v___x_6561_; lean_object* v___x_6563_; 
v_offset_6534_ = lean_ctor_get(v___y_6528_, 0);
lean_inc(v_offset_6534_);
v_name_6535_ = lean_ctor_get(v___y_6528_, 1);
lean_inc_ref(v_name_6535_);
v_abbreviation_6536_ = lean_ctor_get(v___y_6528_, 2);
lean_inc_ref(v_abbreviation_6536_);
v_isDST_6537_ = lean_ctor_get_uint8(v___y_6528_, sizeof(void*)*3);
lean_dec_ref(v___y_6528_);
v___x_6538_ = 0;
v___x_6539_ = 1;
v_ltt_6540_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_ltt_6540_, 0, v_offset_6534_);
lean_ctor_set(v_ltt_6540_, 1, v_abbreviation_6536_);
lean_ctor_set(v_ltt_6540_, 2, v_name_6535_);
lean_ctor_set_uint8(v_ltt_6540_, sizeof(void*)*3, v_isDST_6537_);
lean_ctor_set_uint8(v_ltt_6540_, sizeof(void*)*3 + 1, v___x_6538_);
lean_ctor_set_uint8(v_ltt_6540_, sizeof(void*)*3 + 2, v___x_6539_);
v___x_6541_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__0));
v___x_6542_ = lean_box(0);
v___x_6543_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6543_, 0, v_ltt_6540_);
lean_ctor_set(v___x_6543_, 1, v___x_6541_);
lean_ctor_set(v___x_6543_, 2, v___x_6542_);
lean_inc(v_val_6530_);
v_wt_6544_ = l_Std_Time_PlainDateTime_toWallTime(v_val_6530_);
lean_inc_ref(v___x_6543_);
v_ltt_6545_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(v___x_6543_, v_wt_6544_);
v_tz_6546_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone(v_ltt_6545_);
lean_dec_ref(v_ltt_6545_);
v_offset_6547_ = lean_ctor_get(v_tz_6546_, 0);
lean_inc(v_offset_6547_);
v_second_6548_ = lean_ctor_get(v_wt_6544_, 0);
lean_inc(v_second_6548_);
v_nano_6549_ = lean_ctor_get(v_wt_6544_, 1);
lean_inc(v_nano_6549_);
lean_dec_ref(v_wt_6544_);
v___f_6550_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___lam__0___boxed), 2, 1);
lean_closure_set(v___f_6550_, 0, v_val_6530_);
v___x_6551_ = lean_mk_thunk(v___f_6550_);
v___x_6552_ = lean_int_neg(v_offset_6547_);
lean_dec(v_offset_6547_);
v___x_6553_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__1);
v___x_6554_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1);
v___x_6555_ = lean_int_mul(v_second_6548_, v___x_6554_);
lean_dec(v_second_6548_);
v___x_6556_ = lean_int_add(v___x_6555_, v_nano_6549_);
lean_dec(v_nano_6549_);
lean_dec(v___x_6555_);
v___x_6557_ = lean_int_mul(v___x_6552_, v___x_6554_);
lean_dec(v___x_6552_);
v___x_6558_ = lean_int_add(v___x_6557_, v___x_6553_);
lean_dec(v___x_6557_);
v___x_6559_ = lean_int_add(v___x_6556_, v___x_6558_);
lean_dec(v___x_6558_);
lean_dec(v___x_6556_);
v___x_6560_ = l_Std_Time_Duration_ofNanoseconds(v___x_6559_);
lean_dec(v___x_6559_);
v___x_6561_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_6561_, 0, v___x_6551_);
lean_ctor_set(v___x_6561_, 1, v___x_6560_);
lean_ctor_set(v___x_6561_, 2, v___x_6543_);
lean_ctor_set(v___x_6561_, 3, v_tz_6546_);
if (v_isShared_6533_ == 0)
{
lean_ctor_set(v___x_6532_, 0, v___x_6561_);
v___x_6563_ = v___x_6532_;
goto v_reusejp_6562_;
}
else
{
lean_object* v_reuseFailAlloc_6564_; 
v_reuseFailAlloc_6564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6564_, 0, v___x_6561_);
v___x_6563_ = v_reuseFailAlloc_6564_;
goto v_reusejp_6562_;
}
v_reusejp_6562_:
{
return v___x_6563_;
}
}
}
}
v___jp_6566_:
{
if (lean_obj_tag(v_aw_6525_) == 0)
{
lean_object* v_a_6569_; 
lean_dec_ref(v___y_6567_);
v_a_6569_ = lean_ctor_get(v_aw_6525_, 0);
lean_inc_ref(v_a_6569_);
lean_dec_ref_known(v_aw_6525_, 1);
v___y_6527_ = v___y_6568_;
v___y_6528_ = v_a_6569_;
goto v___jp_6526_;
}
else
{
v___y_6527_ = v___y_6568_;
v___y_6528_ = v___y_6567_;
goto v___jp_6526_;
}
}
v___jp_6570_:
{
lean_object* v___x_6577_; uint8_t v___x_6578_; 
v___x_6577_ = l_Std_Time_Month_Ordinal_days(v___y_6576_, v___y_6574_);
v___x_6578_ = lean_int_dec_le(v___y_6575_, v___x_6577_);
lean_dec(v___x_6577_);
if (v___x_6578_ == 0)
{
lean_object* v___x_6579_; 
lean_dec(v___y_6575_);
lean_dec(v___y_6574_);
lean_dec(v___y_6573_);
lean_dec_ref(v___y_6572_);
v___x_6579_ = lean_box(0);
v___y_6567_ = v___y_6571_;
v___y_6568_ = v___x_6579_;
goto v___jp_6566_;
}
else
{
lean_object* v_date_6580_; lean_object* v___x_6581_; lean_object* v___x_6582_; 
v_date_6580_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_date_6580_, 0, v___y_6573_);
lean_ctor_set(v_date_6580_, 1, v___y_6574_);
lean_ctor_set(v_date_6580_, 2, v___y_6575_);
v___x_6581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6581_, 0, v_date_6580_);
lean_ctor_set(v___x_6581_, 1, v___y_6572_);
v___x_6582_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6582_, 0, v___x_6581_);
v___y_6567_ = v___y_6571_;
v___y_6568_ = v___x_6582_;
goto v___jp_6566_;
}
}
v___jp_6583_:
{
lean_object* v___x_6590_; lean_object* v___x_6591_; uint8_t v___x_6592_; 
v___x_6590_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__0);
v___x_6591_ = lean_int_mod(v___y_6588_, v___x_6590_);
v___x_6592_ = lean_int_dec_eq(v___x_6591_, v___y_6586_);
lean_dec(v___x_6591_);
v___y_6571_ = v___y_6584_;
v___y_6572_ = v___y_6585_;
v___y_6573_ = v___y_6588_;
v___y_6574_ = v___y_6587_;
v___y_6575_ = v___y_6589_;
v___y_6576_ = v___x_6592_;
goto v___jp_6570_;
}
v___jp_6593_:
{
lean_object* v___x_6599_; lean_object* v___x_6600_; lean_object* v___x_6601_; uint8_t v___x_6602_; 
v___x_6599_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_dateFromModifier___closed__1);
v___x_6600_ = lean_int_mod(v___y_6596_, v___x_6599_);
v___x_6601_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___x_6602_ = lean_int_dec_eq(v___x_6600_, v___x_6601_);
lean_dec(v___x_6600_);
if (v___x_6602_ == 0)
{
v___y_6571_ = v___y_6594_;
v___y_6572_ = v___y_6598_;
v___y_6573_ = v___y_6596_;
v___y_6574_ = v___y_6595_;
v___y_6575_ = v___y_6597_;
v___y_6576_ = v___x_6602_;
goto v___jp_6570_;
}
else
{
lean_object* v___x_6603_; lean_object* v___x_6604_; uint8_t v___x_6605_; 
v___x_6603_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatWith___closed__0);
v___x_6604_ = lean_int_mod(v___y_6596_, v___x_6603_);
v___x_6605_ = lean_int_dec_eq(v___x_6604_, v___x_6601_);
lean_dec(v___x_6604_);
if (v___x_6605_ == 0)
{
if (v___x_6602_ == 0)
{
v___y_6584_ = v___y_6594_;
v___y_6585_ = v___y_6598_;
v___y_6586_ = v___x_6601_;
v___y_6587_ = v___y_6595_;
v___y_6588_ = v___y_6596_;
v___y_6589_ = v___y_6597_;
goto v___jp_6583_;
}
else
{
v___y_6571_ = v___y_6594_;
v___y_6572_ = v___y_6598_;
v___y_6573_ = v___y_6596_;
v___y_6574_ = v___y_6595_;
v___y_6575_ = v___y_6597_;
v___y_6576_ = v___x_6602_;
goto v___jp_6570_;
}
}
else
{
v___y_6584_ = v___y_6594_;
v___y_6585_ = v___y_6598_;
v___y_6586_ = v___x_6601_;
v___y_6587_ = v___y_6595_;
v___y_6588_ = v___y_6596_;
v___y_6589_ = v___y_6597_;
goto v___jp_6583_;
}
}
}
v___jp_6634_:
{
if (lean_obj_tag(v_N_6625_) == 0)
{
if (lean_obj_tag(v_A_6623_) == 0)
{
lean_object* v___x_6643_; 
v___x_6643_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_6643_, 0, v___y_6641_);
lean_ctor_set(v___x_6643_, 1, v___y_6637_);
lean_ctor_set(v___x_6643_, 2, v___y_6636_);
lean_ctor_set(v___x_6643_, 3, v___y_6642_);
v___y_6594_ = v___y_6635_;
v___y_6595_ = v___y_6639_;
v___y_6596_ = v___y_6638_;
v___y_6597_ = v___y_6640_;
v___y_6598_ = v___x_6643_;
goto v___jp_6593_;
}
else
{
lean_object* v_val_6644_; lean_object* v___x_6645_; lean_object* v___x_6646_; lean_object* v___x_6647_; 
lean_dec(v___y_6642_);
lean_dec(v___y_6641_);
lean_dec(v___y_6637_);
lean_dec(v___y_6636_);
v_val_6644_ = lean_ctor_get(v_A_6623_, 0);
lean_inc(v_val_6644_);
lean_dec_ref_known(v_A_6623_, 1);
v___x_6645_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__2, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__2_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__2);
v___x_6646_ = lean_int_mul(v_val_6644_, v___x_6645_);
lean_dec(v_val_6644_);
v___x_6647_ = l_Std_Time_PlainTime_ofNanoseconds(v___x_6646_);
lean_dec(v___x_6646_);
v___y_6594_ = v___y_6635_;
v___y_6595_ = v___y_6639_;
v___y_6596_ = v___y_6638_;
v___y_6597_ = v___y_6640_;
v___y_6598_ = v___x_6647_;
goto v___jp_6593_;
}
}
else
{
lean_object* v_val_6648_; lean_object* v___x_6649_; 
lean_dec(v___y_6642_);
lean_dec(v___y_6641_);
lean_dec(v___y_6637_);
lean_dec(v___y_6636_);
lean_dec(v_A_6623_);
v_val_6648_ = lean_ctor_get(v_N_6625_, 0);
lean_inc(v_val_6648_);
lean_dec_ref_known(v_N_6625_, 1);
v___x_6649_ = l_Std_Time_PlainTime_ofNanoseconds(v_val_6648_);
lean_dec(v_val_6648_);
v___y_6594_ = v___y_6635_;
v___y_6595_ = v___y_6639_;
v___y_6596_ = v___y_6638_;
v___y_6597_ = v___y_6640_;
v___y_6598_ = v___x_6649_;
goto v___jp_6593_;
}
}
v___jp_6650_:
{
if (lean_obj_tag(v_n_6624_) == 0)
{
if (lean_obj_tag(v_S_6622_) == 0)
{
lean_object* v___x_6658_; 
v___x_6658_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__4, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__4_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__4);
v___y_6635_ = v___y_6651_;
v___y_6636_ = v___y_6657_;
v___y_6637_ = v___y_6652_;
v___y_6638_ = v___y_6654_;
v___y_6639_ = v___y_6653_;
v___y_6640_ = v___y_6656_;
v___y_6641_ = v___y_6655_;
v___y_6642_ = v___x_6658_;
goto v___jp_6634_;
}
else
{
lean_object* v_val_6659_; 
v_val_6659_ = lean_ctor_get(v_S_6622_, 0);
lean_inc(v_val_6659_);
lean_dec_ref_known(v_S_6622_, 1);
v___y_6635_ = v___y_6651_;
v___y_6636_ = v___y_6657_;
v___y_6637_ = v___y_6652_;
v___y_6638_ = v___y_6654_;
v___y_6639_ = v___y_6653_;
v___y_6640_ = v___y_6656_;
v___y_6641_ = v___y_6655_;
v___y_6642_ = v_val_6659_;
goto v___jp_6634_;
}
}
else
{
lean_object* v_val_6660_; 
lean_dec(v_S_6622_);
v_val_6660_ = lean_ctor_get(v_n_6624_, 0);
lean_inc(v_val_6660_);
lean_dec_ref_known(v_n_6624_, 1);
v___y_6635_ = v___y_6651_;
v___y_6636_ = v___y_6657_;
v___y_6637_ = v___y_6652_;
v___y_6638_ = v___y_6654_;
v___y_6639_ = v___y_6653_;
v___y_6640_ = v___y_6656_;
v___y_6641_ = v___y_6655_;
v___y_6642_ = v_val_6660_;
goto v___jp_6634_;
}
}
v___jp_6661_:
{
if (lean_obj_tag(v_s_6621_) == 0)
{
lean_object* v___x_6668_; 
v___x_6668_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__5, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__5_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__5);
v___y_6651_ = v___y_6662_;
v___y_6652_ = v___y_6667_;
v___y_6653_ = v___y_6664_;
v___y_6654_ = v___y_6663_;
v___y_6655_ = v___y_6666_;
v___y_6656_ = v___y_6665_;
v___y_6657_ = v___x_6668_;
goto v___jp_6650_;
}
else
{
lean_object* v_val_6669_; 
v_val_6669_ = lean_ctor_get(v_s_6621_, 0);
lean_inc(v_val_6669_);
lean_dec_ref_known(v_s_6621_, 1);
v___y_6651_ = v___y_6662_;
v___y_6652_ = v___y_6667_;
v___y_6653_ = v___y_6664_;
v___y_6654_ = v___y_6663_;
v___y_6655_ = v___y_6666_;
v___y_6656_ = v___y_6665_;
v___y_6657_ = v_val_6669_;
goto v___jp_6650_;
}
}
v___jp_6670_:
{
if (lean_obj_tag(v_m_6620_) == 0)
{
lean_object* v___x_6676_; 
v___x_6676_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__13, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__13_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__13);
v___y_6662_ = v___y_6671_;
v___y_6663_ = v___y_6673_;
v___y_6664_ = v___y_6672_;
v___y_6665_ = v___y_6674_;
v___y_6666_ = v___y_6675_;
v___y_6667_ = v___x_6676_;
goto v___jp_6661_;
}
else
{
lean_object* v_val_6677_; 
v_val_6677_ = lean_ctor_get(v_m_6620_, 0);
lean_inc(v_val_6677_);
lean_dec_ref_known(v_m_6620_, 1);
v___y_6662_ = v___y_6671_;
v___y_6663_ = v___y_6673_;
v___y_6664_ = v___y_6672_;
v___y_6665_ = v___y_6674_;
v___y_6666_ = v___y_6675_;
v___y_6667_ = v_val_6677_;
goto v___jp_6661_;
}
}
v___jp_6678_:
{
if (lean_obj_tag(v_k_6618_) == 0)
{
if (lean_obj_tag(v_H_6619_) == 0)
{
lean_object* v___x_6683_; 
v___x_6683_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___y_6671_ = v___y_6679_;
v___y_6672_ = v___y_6681_;
v___y_6673_ = v___y_6680_;
v___y_6674_ = v___y_6682_;
v___y_6675_ = v___x_6683_;
goto v___jp_6670_;
}
else
{
lean_object* v_val_6684_; 
v_val_6684_ = lean_ctor_get(v_H_6619_, 0);
lean_inc(v_val_6684_);
lean_dec_ref_known(v_H_6619_, 1);
v___y_6671_ = v___y_6679_;
v___y_6672_ = v___y_6681_;
v___y_6673_ = v___y_6680_;
v___y_6674_ = v___y_6682_;
v___y_6675_ = v_val_6684_;
goto v___jp_6670_;
}
}
else
{
if (lean_obj_tag(v_H_6619_) == 0)
{
lean_object* v_val_6685_; lean_object* v___x_6686_; lean_object* v___x_6687_; 
v_val_6685_ = lean_ctor_get(v_k_6618_, 0);
lean_inc(v_val_6685_);
lean_dec_ref_known(v_k_6618_, 1);
v___x_6686_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_formatMonthLong___closed__0);
v___x_6687_ = lean_int_add(v_val_6685_, v___x_6686_);
lean_dec(v_val_6685_);
v___y_6671_ = v___y_6679_;
v___y_6672_ = v___y_6681_;
v___y_6673_ = v___y_6680_;
v___y_6674_ = v___y_6682_;
v___y_6675_ = v___x_6687_;
goto v___jp_6670_;
}
else
{
lean_object* v_val_6688_; 
lean_dec_ref_known(v_k_6618_, 1);
v_val_6688_ = lean_ctor_get(v_H_6619_, 0);
lean_inc(v_val_6688_);
lean_dec_ref_known(v_H_6619_, 1);
v___y_6671_ = v___y_6679_;
v___y_6672_ = v___y_6681_;
v___y_6673_ = v___y_6680_;
v___y_6674_ = v___y_6682_;
v___y_6675_ = v_val_6688_;
goto v___jp_6670_;
}
}
}
v___jp_6689_:
{
if (lean_obj_tag(v_h_6616_) == 0)
{
if (lean_obj_tag(v_K_6617_) == 0)
{
v___y_6679_ = v___y_6690_;
v___y_6680_ = v___y_6692_;
v___y_6681_ = v___y_6691_;
v___y_6682_ = v___y_6693_;
goto v___jp_6678_;
}
else
{
lean_object* v_val_6695_; lean_object* v___x_6696_; lean_object* v___x_6697_; lean_object* v___x_6698_; 
lean_dec(v_H_6619_);
lean_dec(v_k_6618_);
v_val_6695_ = lean_ctor_get(v_K_6617_, 0);
lean_inc(v_val_6695_);
lean_dec_ref_known(v_K_6617_, 1);
v___x_6696_ = lean_obj_once(&l_Std_Time_instReprFormatPart_repr___closed__4, &l_Std_Time_instReprFormatPart_repr___closed__4_once, _init_l_Std_Time_instReprFormatPart_repr___closed__4);
v___x_6697_ = lean_int_add(v_val_6695_, v___x_6696_);
lean_dec(v_val_6695_);
v___x_6698_ = l_Std_Time_HourMarker_toAbsolute(v_val_6694_, v___x_6697_);
lean_dec(v___x_6697_);
v___y_6671_ = v___y_6690_;
v___y_6672_ = v___y_6691_;
v___y_6673_ = v___y_6692_;
v___y_6674_ = v___y_6693_;
v___y_6675_ = v___x_6698_;
goto v___jp_6670_;
}
}
else
{
lean_object* v_val_6699_; lean_object* v___x_6700_; 
lean_dec(v_H_6619_);
lean_dec(v_k_6618_);
lean_dec(v_K_6617_);
v_val_6699_ = lean_ctor_get(v_h_6616_, 0);
lean_inc(v_val_6699_);
lean_dec_ref_known(v_h_6616_, 1);
v___x_6700_ = l_Std_Time_HourMarker_toAbsolute(v_val_6694_, v_val_6699_);
lean_dec(v_val_6699_);
v___y_6671_ = v___y_6690_;
v___y_6672_ = v___y_6691_;
v___y_6673_ = v___y_6692_;
v___y_6674_ = v___y_6693_;
v___y_6675_ = v___x_6700_;
goto v___jp_6670_;
}
}
v___jp_6701_:
{
if (lean_obj_tag(v_a_6613_) == 0)
{
if (lean_obj_tag(v_b_6614_) == 0)
{
if (lean_obj_tag(v_B_6615_) == 0)
{
lean_dec(v_K_6617_);
lean_dec(v_h_6616_);
v___y_6679_ = v___y_6702_;
v___y_6680_ = v___y_6705_;
v___y_6681_ = v___y_6703_;
v___y_6682_ = v___y_6704_;
goto v___jp_6678_;
}
else
{
lean_object* v_val_6706_; uint8_t v___x_6707_; uint8_t v___x_6708_; 
v_val_6706_ = lean_ctor_get(v_B_6615_, 0);
lean_inc(v_val_6706_);
lean_dec_ref_known(v_B_6615_, 1);
v___x_6707_ = lean_unbox(v_val_6706_);
lean_dec(v_val_6706_);
v___x_6708_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfExtendedDayPeriod(v___x_6707_);
v___y_6690_ = v___y_6702_;
v___y_6691_ = v___y_6703_;
v___y_6692_ = v___y_6705_;
v___y_6693_ = v___y_6704_;
v_val_6694_ = v___x_6708_;
goto v___jp_6689_;
}
}
else
{
lean_object* v_val_6709_; uint8_t v___x_6710_; uint8_t v___x_6711_; 
lean_dec(v_B_6615_);
v_val_6709_ = lean_ctor_get(v_b_6614_, 0);
lean_inc(v_val_6709_);
lean_dec_ref_known(v_b_6614_, 1);
v___x_6710_ = lean_unbox(v_val_6709_);
lean_dec(v_val_6709_);
v___x_6711_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_markerOfDayPeriod(v___x_6710_);
v___y_6690_ = v___y_6702_;
v___y_6691_ = v___y_6703_;
v___y_6692_ = v___y_6705_;
v___y_6693_ = v___y_6704_;
v_val_6694_ = v___x_6711_;
goto v___jp_6689_;
}
}
else
{
lean_object* v_val_6712_; uint8_t v___x_6713_; 
lean_dec(v_B_6615_);
lean_dec(v_b_6614_);
v_val_6712_ = lean_ctor_get(v_a_6613_, 0);
lean_inc(v_val_6712_);
lean_dec_ref_known(v_a_6613_, 1);
v___x_6713_ = lean_unbox(v_val_6712_);
lean_dec(v_val_6712_);
v___y_6690_ = v___y_6702_;
v___y_6691_ = v___y_6703_;
v___y_6692_ = v___y_6705_;
v___y_6693_ = v___y_6704_;
v_val_6694_ = v___x_6713_;
goto v___jp_6689_;
}
}
v___jp_6714_:
{
if (lean_obj_tag(v_u_6608_) == 0)
{
if (lean_obj_tag(v_y_6607_) == 0)
{
if (lean_obj_tag(v_Y_6609_) == 0)
{
lean_object* v___x_6719_; 
v___x_6719_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0, &l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_pad___closed__0);
v___y_6702_ = v___y_6715_;
v___y_6703_ = v___y_6716_;
v___y_6704_ = v___y_6717_;
v___y_6705_ = v___x_6719_;
goto v___jp_6701_;
}
else
{
lean_object* v_val_6720_; 
v_val_6720_ = lean_ctor_get(v_Y_6609_, 0);
lean_inc(v_val_6720_);
lean_dec_ref_known(v_Y_6609_, 1);
v___y_6702_ = v___y_6715_;
v___y_6703_ = v___y_6716_;
v___y_6704_ = v___y_6717_;
v___y_6705_ = v_val_6720_;
goto v___jp_6701_;
}
}
else
{
lean_object* v_val_6721_; lean_object* v___x_6722_; 
lean_dec(v_Y_6609_);
v_val_6721_ = lean_ctor_get(v_y_6607_, 0);
lean_inc(v_val_6721_);
lean_dec_ref_known(v_y_6607_, 1);
v___x_6722_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_convertYearAndEra(v_val_6721_, v___y_6718_);
lean_dec(v_val_6721_);
v___y_6702_ = v___y_6715_;
v___y_6703_ = v___y_6716_;
v___y_6704_ = v___y_6717_;
v___y_6705_ = v___x_6722_;
goto v___jp_6701_;
}
}
else
{
lean_object* v_val_6723_; 
lean_dec(v_Y_6609_);
lean_dec(v_y_6607_);
v_val_6723_ = lean_ctor_get(v_u_6608_, 0);
lean_inc(v_val_6723_);
lean_dec_ref_known(v_u_6608_, 1);
v___y_6702_ = v___y_6715_;
v___y_6703_ = v___y_6716_;
v___y_6704_ = v___y_6717_;
v___y_6705_ = v_val_6723_;
goto v___jp_6701_;
}
}
v___jp_6724_:
{
if (lean_obj_tag(v_G_6606_) == 0)
{
uint8_t v___x_6728_; 
v___x_6728_ = 1;
v___y_6715_ = v___y_6725_;
v___y_6716_ = v___y_6726_;
v___y_6717_ = v___y_6727_;
v___y_6718_ = v___x_6728_;
goto v___jp_6714_;
}
else
{
lean_object* v_val_6729_; uint8_t v___x_6730_; 
v_val_6729_ = lean_ctor_get(v_G_6606_, 0);
lean_inc(v_val_6729_);
lean_dec_ref_known(v_G_6606_, 1);
v___x_6730_ = lean_unbox(v_val_6729_);
lean_dec(v_val_6729_);
v___y_6715_ = v___y_6725_;
v___y_6716_ = v___y_6726_;
v___y_6717_ = v___y_6727_;
v___y_6718_ = v___x_6730_;
goto v___jp_6714_;
}
}
v___jp_6731_:
{
if (lean_obj_tag(v_d_6612_) == 0)
{
lean_object* v___x_6734_; 
v___x_6734_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__22, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__22_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__22);
v___y_6725_ = v___y_6732_;
v___y_6726_ = v___y_6733_;
v___y_6727_ = v___x_6734_;
goto v___jp_6724_;
}
else
{
lean_object* v_val_6735_; 
v_val_6735_ = lean_ctor_get(v_d_6612_, 0);
lean_inc(v_val_6735_);
lean_dec_ref_known(v_d_6612_, 1);
v___y_6725_ = v___y_6732_;
v___y_6726_ = v___y_6733_;
v___y_6727_ = v_val_6735_;
goto v___jp_6724_;
}
}
v___jp_6736_:
{
uint8_t v___x_6740_; lean_object* v_tz_6741_; 
v___x_6740_ = 0;
v_tz_6741_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_tz_6741_, 0, v___y_6737_);
lean_ctor_set(v_tz_6741_, 1, v___y_6738_);
lean_ctor_set(v_tz_6741_, 2, v___y_6739_);
lean_ctor_set_uint8(v_tz_6741_, sizeof(void*)*3, v___x_6740_);
if (lean_obj_tag(v_M_6610_) == 0)
{
if (lean_obj_tag(v_L_6611_) == 0)
{
lean_object* v___x_6742_; 
v___x_6742_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__30, &l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__30_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__30);
v___y_6732_ = v_tz_6741_;
v___y_6733_ = v___x_6742_;
goto v___jp_6731_;
}
else
{
lean_object* v_val_6743_; 
v_val_6743_ = lean_ctor_get(v_L_6611_, 0);
lean_inc(v_val_6743_);
lean_dec_ref_known(v_L_6611_, 1);
v___y_6732_ = v_tz_6741_;
v___y_6733_ = v_val_6743_;
goto v___jp_6731_;
}
}
else
{
lean_object* v_val_6744_; 
lean_dec(v_L_6611_);
v_val_6744_ = lean_ctor_get(v_M_6610_, 0);
lean_inc(v_val_6744_);
lean_dec_ref_known(v_M_6610_, 1);
v___y_6732_ = v_tz_6741_;
v___y_6733_ = v_val_6744_;
goto v___jp_6731_;
}
}
v___jp_6745_:
{
if (lean_obj_tag(v_zabbrev_6628_) == 0)
{
lean_object* v___x_6749_; lean_object* v___x_6750_; 
v___x_6749_ = lean_box(0);
v___x_6750_ = lean_apply_1(v___y_6746_, v___x_6749_);
v___y_6737_ = v___y_6747_;
v___y_6738_ = v___y_6748_;
v___y_6739_ = v___x_6750_;
goto v___jp_6736_;
}
else
{
lean_object* v_val_6751_; 
lean_dec_ref(v___y_6746_);
v_val_6751_ = lean_ctor_get(v_zabbrev_6628_, 0);
lean_inc(v_val_6751_);
lean_dec_ref_known(v_zabbrev_6628_, 1);
v___y_6737_ = v___y_6747_;
v___y_6738_ = v___y_6748_;
v___y_6739_ = v_val_6751_;
goto v___jp_6736_;
}
}
v___jp_6752_:
{
lean_object* v___f_6754_; 
lean_inc(v___y_6753_);
v___f_6754_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___lam__1), 2, 1);
lean_closure_set(v___f_6754_, 0, v___y_6753_);
if (lean_obj_tag(v_V_6626_) == 0)
{
if (lean_obj_tag(v_v_6629_) == 0)
{
if (lean_obj_tag(v_z_6627_) == 0)
{
lean_object* v___x_6755_; lean_object* v___x_6756_; 
v___x_6755_ = lean_box(0);
lean_inc(v___y_6753_);
v___x_6756_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___lam__1(v___y_6753_, v___x_6755_);
v___y_6746_ = v___f_6754_;
v___y_6747_ = v___y_6753_;
v___y_6748_ = v___x_6756_;
goto v___jp_6745_;
}
else
{
lean_object* v_val_6757_; 
v_val_6757_ = lean_ctor_get(v_z_6627_, 0);
lean_inc(v_val_6757_);
lean_dec_ref_known(v_z_6627_, 1);
v___y_6746_ = v___f_6754_;
v___y_6747_ = v___y_6753_;
v___y_6748_ = v_val_6757_;
goto v___jp_6745_;
}
}
else
{
lean_object* v_val_6758_; 
lean_dec(v_z_6627_);
v_val_6758_ = lean_ctor_get(v_v_6629_, 0);
lean_inc(v_val_6758_);
lean_dec_ref_known(v_v_6629_, 1);
v___y_6746_ = v___f_6754_;
v___y_6747_ = v___y_6753_;
v___y_6748_ = v_val_6758_;
goto v___jp_6745_;
}
}
else
{
lean_object* v_val_6759_; 
lean_dec(v_v_6629_);
lean_dec(v_z_6627_);
v_val_6759_ = lean_ctor_get(v_V_6626_, 0);
lean_inc(v_val_6759_);
lean_dec_ref_known(v_V_6626_, 1);
v___y_6746_ = v___f_6754_;
v___y_6747_ = v___y_6753_;
v___y_6748_ = v_val_6759_;
goto v___jp_6745_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parseWithDate(lean_object* v_date_6765_, lean_object* v_config_6766_, lean_object* v_mod_6767_, lean_object* v_a_6768_){
_start:
{
if (lean_obj_tag(v_mod_6767_) == 0)
{
lean_object* v_val_6769_; lean_object* v___x_6770_; 
lean_dec_ref(v_config_6766_);
v_val_6769_ = lean_ctor_get(v_mod_6767_, 0);
lean_inc_ref(v_val_6769_);
lean_dec_ref_known(v_mod_6767_, 1);
v___x_6770_ = l_Std_Internal_Parsec_String_pstring(v_val_6769_, v_a_6768_);
if (lean_obj_tag(v___x_6770_) == 0)
{
lean_object* v_pos_6771_; lean_object* v___x_6773_; uint8_t v_isShared_6774_; uint8_t v_isSharedCheck_6778_; 
v_pos_6771_ = lean_ctor_get(v___x_6770_, 0);
v_isSharedCheck_6778_ = !lean_is_exclusive(v___x_6770_);
if (v_isSharedCheck_6778_ == 0)
{
lean_object* v_unused_6779_; 
v_unused_6779_ = lean_ctor_get(v___x_6770_, 1);
lean_dec(v_unused_6779_);
v___x_6773_ = v___x_6770_;
v_isShared_6774_ = v_isSharedCheck_6778_;
goto v_resetjp_6772_;
}
else
{
lean_inc(v_pos_6771_);
lean_dec(v___x_6770_);
v___x_6773_ = lean_box(0);
v_isShared_6774_ = v_isSharedCheck_6778_;
goto v_resetjp_6772_;
}
v_resetjp_6772_:
{
lean_object* v___x_6776_; 
if (v_isShared_6774_ == 0)
{
lean_ctor_set(v___x_6773_, 1, v_date_6765_);
v___x_6776_ = v___x_6773_;
goto v_reusejp_6775_;
}
else
{
lean_object* v_reuseFailAlloc_6777_; 
v_reuseFailAlloc_6777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6777_, 0, v_pos_6771_);
lean_ctor_set(v_reuseFailAlloc_6777_, 1, v_date_6765_);
v___x_6776_ = v_reuseFailAlloc_6777_;
goto v_reusejp_6775_;
}
v_reusejp_6775_:
{
return v___x_6776_;
}
}
}
else
{
lean_object* v_pos_6780_; lean_object* v_err_6781_; lean_object* v___x_6783_; uint8_t v_isShared_6784_; uint8_t v_isSharedCheck_6788_; 
lean_dec_ref(v_date_6765_);
v_pos_6780_ = lean_ctor_get(v___x_6770_, 0);
v_err_6781_ = lean_ctor_get(v___x_6770_, 1);
v_isSharedCheck_6788_ = !lean_is_exclusive(v___x_6770_);
if (v_isSharedCheck_6788_ == 0)
{
v___x_6783_ = v___x_6770_;
v_isShared_6784_ = v_isSharedCheck_6788_;
goto v_resetjp_6782_;
}
else
{
lean_inc(v_err_6781_);
lean_inc(v_pos_6780_);
lean_dec(v___x_6770_);
v___x_6783_ = lean_box(0);
v_isShared_6784_ = v_isSharedCheck_6788_;
goto v_resetjp_6782_;
}
v_resetjp_6782_:
{
lean_object* v___x_6786_; 
if (v_isShared_6784_ == 0)
{
v___x_6786_ = v___x_6783_;
goto v_reusejp_6785_;
}
else
{
lean_object* v_reuseFailAlloc_6787_; 
v_reuseFailAlloc_6787_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6787_, 0, v_pos_6780_);
lean_ctor_set(v_reuseFailAlloc_6787_, 1, v_err_6781_);
v___x_6786_ = v_reuseFailAlloc_6787_;
goto v_reusejp_6785_;
}
v_reusejp_6785_:
{
return v___x_6786_;
}
}
}
}
else
{
lean_object* v_modifier_6789_; lean_object* v___x_6790_; 
v_modifier_6789_ = lean_ctor_get(v_mod_6767_, 0);
lean_inc_ref_n(v_modifier_6789_, 2);
lean_dec_ref_known(v_mod_6767_, 1);
v___x_6790_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWith(v_config_6766_, v_modifier_6789_, v_a_6768_);
if (lean_obj_tag(v___x_6790_) == 0)
{
lean_object* v_pos_6791_; lean_object* v_res_6792_; lean_object* v___x_6794_; uint8_t v_isShared_6795_; uint8_t v_isSharedCheck_6800_; 
v_pos_6791_ = lean_ctor_get(v___x_6790_, 0);
v_res_6792_ = lean_ctor_get(v___x_6790_, 1);
v_isSharedCheck_6800_ = !lean_is_exclusive(v___x_6790_);
if (v_isSharedCheck_6800_ == 0)
{
v___x_6794_ = v___x_6790_;
v_isShared_6795_ = v_isSharedCheck_6800_;
goto v_resetjp_6793_;
}
else
{
lean_inc(v_res_6792_);
lean_inc(v_pos_6791_);
lean_dec(v___x_6790_);
v___x_6794_ = lean_box(0);
v_isShared_6795_ = v_isSharedCheck_6800_;
goto v_resetjp_6793_;
}
v_resetjp_6793_:
{
lean_object* v___x_6796_; lean_object* v___x_6798_; 
v___x_6796_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_insert(v_date_6765_, v_modifier_6789_, v_res_6792_);
if (v_isShared_6795_ == 0)
{
lean_ctor_set(v___x_6794_, 1, v___x_6796_);
v___x_6798_ = v___x_6794_;
goto v_reusejp_6797_;
}
else
{
lean_object* v_reuseFailAlloc_6799_; 
v_reuseFailAlloc_6799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6799_, 0, v_pos_6791_);
lean_ctor_set(v_reuseFailAlloc_6799_, 1, v___x_6796_);
v___x_6798_ = v_reuseFailAlloc_6799_;
goto v_reusejp_6797_;
}
v_reusejp_6797_:
{
return v___x_6798_;
}
}
}
else
{
lean_object* v_pos_6801_; lean_object* v_err_6802_; lean_object* v___x_6804_; uint8_t v_isShared_6805_; uint8_t v_isSharedCheck_6809_; 
lean_dec_ref(v_modifier_6789_);
lean_dec_ref(v_date_6765_);
v_pos_6801_ = lean_ctor_get(v___x_6790_, 0);
v_err_6802_ = lean_ctor_get(v___x_6790_, 1);
v_isSharedCheck_6809_ = !lean_is_exclusive(v___x_6790_);
if (v_isSharedCheck_6809_ == 0)
{
v___x_6804_ = v___x_6790_;
v_isShared_6805_ = v_isSharedCheck_6809_;
goto v_resetjp_6803_;
}
else
{
lean_inc(v_err_6802_);
lean_inc(v_pos_6801_);
lean_dec(v___x_6790_);
v___x_6804_ = lean_box(0);
v_isShared_6805_ = v_isSharedCheck_6809_;
goto v_resetjp_6803_;
}
v_resetjp_6803_:
{
lean_object* v___x_6807_; 
if (v_isShared_6805_ == 0)
{
v___x_6807_ = v___x_6804_;
goto v_reusejp_6806_;
}
else
{
lean_object* v_reuseFailAlloc_6808_; 
v_reuseFailAlloc_6808_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6808_, 0, v_pos_6801_);
lean_ctor_set(v_reuseFailAlloc_6808_, 1, v_err_6802_);
v___x_6807_ = v_reuseFailAlloc_6808_;
goto v_reusejp_6806_;
}
v_reusejp_6806_:
{
return v___x_6807_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_spec___redArg(lean_object* v_input_6810_, lean_object* v_config_6811_){
_start:
{
lean_object* v___x_6812_; lean_object* v___x_6813_; 
v___x_6812_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_specParser), 1, 0);
v___x_6813_ = l_Std_Internal_Parsec_String_Parser_run___redArg(v___x_6812_, v_input_6810_);
if (lean_obj_tag(v___x_6813_) == 0)
{
lean_object* v_a_6814_; lean_object* v___x_6816_; uint8_t v_isShared_6817_; uint8_t v_isSharedCheck_6821_; 
lean_dec_ref(v_config_6811_);
v_a_6814_ = lean_ctor_get(v___x_6813_, 0);
v_isSharedCheck_6821_ = !lean_is_exclusive(v___x_6813_);
if (v_isSharedCheck_6821_ == 0)
{
v___x_6816_ = v___x_6813_;
v_isShared_6817_ = v_isSharedCheck_6821_;
goto v_resetjp_6815_;
}
else
{
lean_inc(v_a_6814_);
lean_dec(v___x_6813_);
v___x_6816_ = lean_box(0);
v_isShared_6817_ = v_isSharedCheck_6821_;
goto v_resetjp_6815_;
}
v_resetjp_6815_:
{
lean_object* v___x_6819_; 
if (v_isShared_6817_ == 0)
{
v___x_6819_ = v___x_6816_;
goto v_reusejp_6818_;
}
else
{
lean_object* v_reuseFailAlloc_6820_; 
v_reuseFailAlloc_6820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6820_, 0, v_a_6814_);
v___x_6819_ = v_reuseFailAlloc_6820_;
goto v_reusejp_6818_;
}
v_reusejp_6818_:
{
return v___x_6819_;
}
}
}
else
{
lean_object* v_a_6822_; lean_object* v___x_6824_; uint8_t v_isShared_6825_; uint8_t v_isSharedCheck_6830_; 
v_a_6822_ = lean_ctor_get(v___x_6813_, 0);
v_isSharedCheck_6830_ = !lean_is_exclusive(v___x_6813_);
if (v_isSharedCheck_6830_ == 0)
{
v___x_6824_ = v___x_6813_;
v_isShared_6825_ = v_isSharedCheck_6830_;
goto v_resetjp_6823_;
}
else
{
lean_inc(v_a_6822_);
lean_dec(v___x_6813_);
v___x_6824_ = lean_box(0);
v_isShared_6825_ = v_isSharedCheck_6830_;
goto v_resetjp_6823_;
}
v_resetjp_6823_:
{
lean_object* v___x_6826_; lean_object* v___x_6828_; 
v___x_6826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6826_, 0, v_config_6811_);
lean_ctor_set(v___x_6826_, 1, v_a_6822_);
if (v_isShared_6825_ == 0)
{
lean_ctor_set(v___x_6824_, 0, v___x_6826_);
v___x_6828_ = v___x_6824_;
goto v_reusejp_6827_;
}
else
{
lean_object* v_reuseFailAlloc_6829_; 
v_reuseFailAlloc_6829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6829_, 0, v___x_6826_);
v___x_6828_ = v_reuseFailAlloc_6829_;
goto v_reusejp_6827_;
}
v_reusejp_6827_:
{
return v___x_6828_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_spec(lean_object* v_tz_6831_, lean_object* v_input_6832_, lean_object* v_config_6833_){
_start:
{
lean_object* v___x_6834_; 
v___x_6834_ = l_Std_Time_GenericFormat_spec___redArg(v_input_6832_, v_config_6833_);
return v___x_6834_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_spec___boxed(lean_object* v_tz_6835_, lean_object* v_input_6836_, lean_object* v_config_6837_){
_start:
{
lean_object* v_res_6838_; 
v_res_6838_ = l_Std_Time_GenericFormat_spec(v_tz_6835_, v_input_6836_, v_config_6837_);
lean_dec(v_tz_6835_);
return v_res_6838_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Time_GenericFormat_spec_x21_spec__0___redArg(lean_object* v_msg_6839_){
_start:
{
lean_object* v___x_6840_; lean_object* v___x_6841_; 
v___x_6840_ = lean_obj_once(&l_Std_Time_instInhabitedGenericFormat_default___closed__0, &l_Std_Time_instInhabitedGenericFormat_default___closed__0_once, _init_l_Std_Time_instInhabitedGenericFormat_default___closed__0);
v___x_6841_ = lean_panic_fn_borrowed(v___x_6840_, v_msg_6839_);
return v___x_6841_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Time_GenericFormat_spec_x21_spec__0(lean_object* v_tz_6842_, lean_object* v_msg_6843_){
_start:
{
lean_object* v___x_6844_; 
v___x_6844_ = l_panic___at___00Std_Time_GenericFormat_spec_x21_spec__0___redArg(v_msg_6843_);
return v___x_6844_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Time_GenericFormat_spec_x21_spec__0___boxed(lean_object* v_tz_6845_, lean_object* v_msg_6846_){
_start:
{
lean_object* v_res_6847_; 
v_res_6847_ = l_panic___at___00Std_Time_GenericFormat_spec_x21_spec__0(v_tz_6845_, v_msg_6846_);
lean_dec(v_tz_6845_);
return v_res_6847_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_spec_x21(lean_object* v_tz_6850_, lean_object* v_input_6851_, lean_object* v_config_6852_){
_start:
{
lean_object* v___x_6853_; lean_object* v___x_6854_; 
v___x_6853_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_specParser), 1, 0);
v___x_6854_ = l_Std_Internal_Parsec_String_Parser_run___redArg(v___x_6853_, v_input_6851_);
if (lean_obj_tag(v___x_6854_) == 0)
{
lean_object* v_a_6855_; lean_object* v___x_6856_; lean_object* v___x_6857_; lean_object* v___x_6858_; lean_object* v___x_6859_; lean_object* v___x_6860_; lean_object* v___x_6861_; 
lean_dec_ref(v_config_6852_);
v_a_6855_ = lean_ctor_get(v___x_6854_, 0);
lean_inc(v_a_6855_);
lean_dec_ref_known(v___x_6854_, 1);
v___x_6856_ = ((lean_object*)(l_Std_Time_GenericFormat_spec_x21___closed__0));
v___x_6857_ = ((lean_object*)(l_Std_Time_GenericFormat_spec_x21___closed__1));
v___x_6858_ = lean_unsigned_to_nat(1071u);
v___x_6859_ = lean_unsigned_to_nat(18u);
v___x_6860_ = l_mkPanicMessageWithDecl(v___x_6856_, v___x_6857_, v___x_6858_, v___x_6859_, v_a_6855_);
lean_dec(v_a_6855_);
v___x_6861_ = l_panic___at___00Std_Time_GenericFormat_spec_x21_spec__0___redArg(v___x_6860_);
return v___x_6861_;
}
else
{
lean_object* v_a_6862_; lean_object* v___x_6863_; 
v_a_6862_ = lean_ctor_get(v___x_6854_, 0);
lean_inc(v_a_6862_);
lean_dec_ref_known(v___x_6854_, 1);
v___x_6863_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6863_, 0, v_config_6852_);
lean_ctor_set(v___x_6863_, 1, v_a_6862_);
return v___x_6863_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_spec_x21___boxed(lean_object* v_tz_6864_, lean_object* v_input_6865_, lean_object* v_config_6866_){
_start:
{
lean_object* v_res_6867_; 
v_res_6867_ = l_Std_Time_GenericFormat_spec_x21(v_tz_6864_, v_input_6865_, v_config_6866_);
lean_dec(v_tz_6864_);
return v_res_6867_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Time_GenericFormat_format_spec__1(lean_object* v_x_6868_, lean_object* v_x_6869_){
_start:
{
if (lean_obj_tag(v_x_6869_) == 0)
{
return v_x_6868_;
}
else
{
lean_object* v_head_6870_; lean_object* v_tail_6871_; lean_object* v___x_6872_; 
v_head_6870_ = lean_ctor_get(v_x_6869_, 0);
v_tail_6871_ = lean_ctor_get(v_x_6869_, 1);
v___x_6872_ = lean_string_append(v_x_6868_, v_head_6870_);
v_x_6868_ = v___x_6872_;
v_x_6869_ = v_tail_6871_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Time_GenericFormat_format_spec__1___boxed(lean_object* v_x_6874_, lean_object* v_x_6875_){
_start:
{
lean_object* v_res_6876_; 
v_res_6876_ = l_List_foldl___at___00Std_Time_GenericFormat_format_spec__1(v_x_6874_, v_x_6875_);
lean_dec(v_x_6875_);
return v_res_6876_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0___lam__0(lean_object* v_tz_6877_, lean_object* v_timestamp_6878_, lean_object* v___x_6879_, lean_object* v_x_6880_){
_start:
{
lean_object* v_offset_6881_; lean_object* v_second_6882_; lean_object* v_nano_6883_; lean_object* v___x_6884_; lean_object* v___x_6885_; lean_object* v___x_6886_; lean_object* v___x_6887_; lean_object* v___x_6888_; lean_object* v___x_6889_; lean_object* v___x_6890_; lean_object* v___x_6891_; lean_object* v___x_6892_; 
v_offset_6881_ = lean_ctor_get(v_tz_6877_, 0);
v_second_6882_ = lean_ctor_get(v_timestamp_6878_, 0);
v_nano_6883_ = lean_ctor_get(v_timestamp_6878_, 1);
v___x_6884_ = lean_nat_to_int(v___x_6879_);
v___x_6885_ = lean_obj_once(&l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1, &l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1_once, _init_l___private_Std_Time_Format_Basic_0__Std_Time_toIsoString___closed__1);
v___x_6886_ = lean_int_mul(v_second_6882_, v___x_6885_);
v___x_6887_ = lean_int_add(v___x_6886_, v_nano_6883_);
lean_dec(v___x_6886_);
v___x_6888_ = lean_int_mul(v_offset_6881_, v___x_6885_);
v___x_6889_ = lean_int_add(v___x_6888_, v___x_6884_);
lean_dec(v___x_6884_);
lean_dec(v___x_6888_);
v___x_6890_ = lean_int_add(v___x_6887_, v___x_6889_);
lean_dec(v___x_6889_);
lean_dec(v___x_6887_);
v___x_6891_ = l_Std_Time_Duration_ofNanoseconds(v___x_6890_);
lean_dec(v___x_6890_);
v___x_6892_ = l_Std_Time_PlainDateTime_ofWallTime(v___x_6891_);
return v___x_6892_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0___lam__0___boxed(lean_object* v_tz_6893_, lean_object* v_timestamp_6894_, lean_object* v___x_6895_, lean_object* v_x_6896_){
_start:
{
lean_object* v_res_6897_; 
v_res_6897_ = l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0___lam__0(v_tz_6893_, v_timestamp_6894_, v___x_6895_, v_x_6896_);
lean_dec_ref(v_timestamp_6894_);
lean_dec_ref(v_tz_6893_);
return v_res_6897_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0(lean_object* v_aw_6898_, lean_object* v_date_6899_, lean_object* v_dateformat_6900_, lean_object* v_a_6901_, lean_object* v_a_6902_){
_start:
{
if (lean_obj_tag(v_a_6901_) == 0)
{
lean_object* v___x_6903_; 
lean_dec_ref(v_date_6899_);
v___x_6903_ = l_List_reverse___redArg(v_a_6902_);
return v___x_6903_;
}
else
{
lean_object* v_head_6904_; lean_object* v_tail_6905_; lean_object* v___x_6907_; uint8_t v_isShared_6908_; uint8_t v_isSharedCheck_6934_; 
v_head_6904_ = lean_ctor_get(v_a_6901_, 0);
v_tail_6905_ = lean_ctor_get(v_a_6901_, 1);
v_isSharedCheck_6934_ = !lean_is_exclusive(v_a_6901_);
if (v_isSharedCheck_6934_ == 0)
{
v___x_6907_ = v_a_6901_;
v_isShared_6908_ = v_isSharedCheck_6934_;
goto v_resetjp_6906_;
}
else
{
lean_inc(v_tail_6905_);
lean_inc(v_head_6904_);
lean_dec(v_a_6901_);
v___x_6907_ = lean_box(0);
v_isShared_6908_ = v_isSharedCheck_6934_;
goto v_resetjp_6906_;
}
v_resetjp_6906_:
{
lean_object* v___y_6910_; 
if (lean_obj_tag(v_aw_6898_) == 0)
{
lean_object* v_a_6915_; lean_object* v_offset_6916_; lean_object* v_name_6917_; lean_object* v_abbreviation_6918_; uint8_t v_isDST_6919_; lean_object* v_timestamp_6920_; uint8_t v___x_6921_; uint8_t v___x_6922_; lean_object* v_ltt_6923_; lean_object* v___x_6924_; lean_object* v___x_6925_; lean_object* v___x_6926_; lean_object* v___x_6927_; lean_object* v_tz_6928_; lean_object* v___f_6929_; lean_object* v___x_6930_; lean_object* v___x_6931_; lean_object* v___x_6932_; 
v_a_6915_ = lean_ctor_get(v_aw_6898_, 0);
v_offset_6916_ = lean_ctor_get(v_a_6915_, 0);
v_name_6917_ = lean_ctor_get(v_a_6915_, 1);
v_abbreviation_6918_ = lean_ctor_get(v_a_6915_, 2);
v_isDST_6919_ = lean_ctor_get_uint8(v_a_6915_, sizeof(void*)*3);
v_timestamp_6920_ = lean_ctor_get(v_date_6899_, 1);
v___x_6921_ = 0;
v___x_6922_ = 1;
lean_inc_ref(v_name_6917_);
lean_inc_ref(v_abbreviation_6918_);
lean_inc(v_offset_6916_);
v_ltt_6923_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_ltt_6923_, 0, v_offset_6916_);
lean_ctor_set(v_ltt_6923_, 1, v_abbreviation_6918_);
lean_ctor_set(v_ltt_6923_, 2, v_name_6917_);
lean_ctor_set_uint8(v_ltt_6923_, sizeof(void*)*3, v_isDST_6919_);
lean_ctor_set_uint8(v_ltt_6923_, sizeof(void*)*3 + 1, v___x_6921_);
lean_ctor_set_uint8(v_ltt_6923_, sizeof(void*)*3 + 2, v___x_6922_);
v___x_6924_ = lean_unsigned_to_nat(0u);
v___x_6925_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build___closed__0));
v___x_6926_ = lean_box(0);
v___x_6927_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6927_, 0, v_ltt_6923_);
lean_ctor_set(v___x_6927_, 1, v___x_6925_);
lean_ctor_set(v___x_6927_, 2, v___x_6926_);
lean_inc_ref(v___x_6927_);
v_tz_6928_ = l_Std_Time_TimeZone_ZoneRules_timezoneAt(v___x_6927_, v_timestamp_6920_);
lean_inc_ref_n(v_timestamp_6920_, 2);
lean_inc_ref(v_tz_6928_);
v___f_6929_ = lean_alloc_closure((void*)(l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0___lam__0___boxed), 4, 3);
lean_closure_set(v___f_6929_, 0, v_tz_6928_);
lean_closure_set(v___f_6929_, 1, v_timestamp_6920_);
lean_closure_set(v___f_6929_, 2, v___x_6924_);
v___x_6930_ = lean_mk_thunk(v___f_6929_);
v___x_6931_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_6931_, 0, v___x_6930_);
lean_ctor_set(v___x_6931_, 1, v_timestamp_6920_);
lean_ctor_set(v___x_6931_, 2, v___x_6927_);
lean_ctor_set(v___x_6931_, 3, v_tz_6928_);
v___x_6932_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatPartWithDate(v_dateformat_6900_, v___x_6931_, v_head_6904_);
v___y_6910_ = v___x_6932_;
goto v___jp_6909_;
}
else
{
lean_object* v___x_6933_; 
lean_inc_ref(v_date_6899_);
v___x_6933_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatPartWithDate(v_dateformat_6900_, v_date_6899_, v_head_6904_);
v___y_6910_ = v___x_6933_;
goto v___jp_6909_;
}
v___jp_6909_:
{
lean_object* v___x_6912_; 
if (v_isShared_6908_ == 0)
{
lean_ctor_set(v___x_6907_, 1, v_a_6902_);
lean_ctor_set(v___x_6907_, 0, v___y_6910_);
v___x_6912_ = v___x_6907_;
goto v_reusejp_6911_;
}
else
{
lean_object* v_reuseFailAlloc_6914_; 
v_reuseFailAlloc_6914_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6914_, 0, v___y_6910_);
lean_ctor_set(v_reuseFailAlloc_6914_, 1, v_a_6902_);
v___x_6912_ = v_reuseFailAlloc_6914_;
goto v_reusejp_6911_;
}
v_reusejp_6911_:
{
v_a_6901_ = v_tail_6905_;
v_a_6902_ = v___x_6912_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0___boxed(lean_object* v_aw_6935_, lean_object* v_date_6936_, lean_object* v_dateformat_6937_, lean_object* v_a_6938_, lean_object* v_a_6939_){
_start:
{
lean_object* v_res_6940_; 
v_res_6940_ = l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0(v_aw_6935_, v_date_6936_, v_dateformat_6937_, v_a_6938_, v_a_6939_);
lean_dec_ref(v_dateformat_6937_);
lean_dec(v_aw_6935_);
return v_res_6940_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_format(lean_object* v_aw_6941_, lean_object* v_format_6942_, lean_object* v_date_6943_){
_start:
{
lean_object* v_config_6944_; lean_object* v_string_6945_; lean_object* v_dateformat_6946_; lean_object* v___x_6947_; lean_object* v___x_6948_; lean_object* v___x_6949_; lean_object* v___x_6950_; 
v_config_6944_ = lean_ctor_get(v_format_6942_, 0);
lean_inc_ref(v_config_6944_);
v_string_6945_ = lean_ctor_get(v_format_6942_, 1);
lean_inc(v_string_6945_);
lean_dec_ref(v_format_6942_);
v_dateformat_6946_ = lean_ctor_get(v_config_6944_, 0);
lean_inc_ref(v_dateformat_6946_);
lean_dec_ref(v_config_6944_);
v___x_6947_ = lean_box(0);
v___x_6948_ = l_List_mapTR_loop___at___00Std_Time_GenericFormat_format_spec__0(v_aw_6941_, v_date_6943_, v_dateformat_6946_, v_string_6945_, v___x_6947_);
lean_dec_ref(v_dateformat_6946_);
v___x_6949_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_6950_ = l_List_foldl___at___00Std_Time_GenericFormat_format_spec__1(v___x_6949_, v___x_6948_);
lean_dec(v___x_6948_);
return v___x_6950_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_format___boxed(lean_object* v_aw_6951_, lean_object* v_format_6952_, lean_object* v_date_6953_){
_start:
{
lean_object* v_res_6954_; 
v_res_6954_ = l_Std_Time_GenericFormat_format(v_aw_6951_, v_format_6952_, v_date_6953_);
lean_dec(v_aw_6951_);
return v_res_6954_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser_go(lean_object* v_config_6958_, lean_object* v_aw_6959_, lean_object* v_builder_6960_, lean_object* v_x_6961_, lean_object* v_a_6962_){
_start:
{
if (lean_obj_tag(v_x_6961_) == 0)
{
lean_object* v___x_6963_; 
lean_dec_ref(v_config_6958_);
v___x_6963_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_DateBuilder_build(v_builder_6960_, v_aw_6959_);
if (lean_obj_tag(v___x_6963_) == 0)
{
lean_object* v___x_6964_; lean_object* v___x_6965_; 
v___x_6964_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser_go___closed__1));
v___x_6965_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6965_, 0, v_a_6962_);
lean_ctor_set(v___x_6965_, 1, v___x_6964_);
return v___x_6965_;
}
else
{
lean_object* v_val_6966_; lean_object* v___x_6967_; 
v_val_6966_ = lean_ctor_get(v___x_6963_, 0);
lean_inc(v_val_6966_);
lean_dec_ref_known(v___x_6963_, 1);
v___x_6967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6967_, 0, v_a_6962_);
lean_ctor_set(v___x_6967_, 1, v_val_6966_);
return v___x_6967_;
}
}
else
{
lean_object* v_head_6968_; lean_object* v_tail_6969_; lean_object* v___x_6970_; 
v_head_6968_ = lean_ctor_get(v_x_6961_, 0);
lean_inc(v_head_6968_);
v_tail_6969_ = lean_ctor_get(v_x_6961_, 1);
lean_inc(v_tail_6969_);
lean_dec_ref_known(v_x_6961_, 2);
lean_inc_ref(v_config_6958_);
v___x_6970_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parseWithDate(v_builder_6960_, v_config_6958_, v_head_6968_, v_a_6962_);
if (lean_obj_tag(v___x_6970_) == 0)
{
lean_object* v_pos_6971_; lean_object* v_res_6972_; 
v_pos_6971_ = lean_ctor_get(v___x_6970_, 0);
lean_inc(v_pos_6971_);
v_res_6972_ = lean_ctor_get(v___x_6970_, 1);
lean_inc(v_res_6972_);
lean_dec_ref_known(v___x_6970_, 2);
v_builder_6960_ = v_res_6972_;
v_x_6961_ = v_tail_6969_;
v_a_6962_ = v_pos_6971_;
goto _start;
}
else
{
lean_object* v_pos_6974_; lean_object* v_err_6975_; lean_object* v___x_6977_; uint8_t v_isShared_6978_; uint8_t v_isSharedCheck_6982_; 
lean_dec(v_tail_6969_);
lean_dec(v_aw_6959_);
lean_dec_ref(v_config_6958_);
v_pos_6974_ = lean_ctor_get(v___x_6970_, 0);
v_err_6975_ = lean_ctor_get(v___x_6970_, 1);
v_isSharedCheck_6982_ = !lean_is_exclusive(v___x_6970_);
if (v_isSharedCheck_6982_ == 0)
{
v___x_6977_ = v___x_6970_;
v_isShared_6978_ = v_isSharedCheck_6982_;
goto v_resetjp_6976_;
}
else
{
lean_inc(v_err_6975_);
lean_inc(v_pos_6974_);
lean_dec(v___x_6970_);
v___x_6977_ = lean_box(0);
v_isShared_6978_ = v_isSharedCheck_6982_;
goto v_resetjp_6976_;
}
v_resetjp_6976_:
{
lean_object* v___x_6980_; 
if (v_isShared_6978_ == 0)
{
v___x_6980_ = v___x_6977_;
goto v_reusejp_6979_;
}
else
{
lean_object* v_reuseFailAlloc_6981_; 
v_reuseFailAlloc_6981_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6981_, 0, v_pos_6974_);
lean_ctor_set(v_reuseFailAlloc_6981_, 1, v_err_6975_);
v___x_6980_ = v_reuseFailAlloc_6981_;
goto v_reusejp_6979_;
}
v_reusejp_6979_:
{
return v___x_6980_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser(lean_object* v_format_6985_, lean_object* v_config_6986_, lean_object* v_aw_6987_, lean_object* v_a_6988_){
_start:
{
lean_object* v___x_6989_; lean_object* v___x_6990_; 
v___x_6989_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser___closed__0));
v___x_6990_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser_go(v_config_6986_, v_aw_6987_, v___x_6989_, v_format_6985_, v_a_6988_);
return v___x_6990_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg(lean_object* v_config_6994_, lean_object* v_format_6995_, lean_object* v_func_6996_, lean_object* v_a_6997_){
_start:
{
if (lean_obj_tag(v_format_6995_) == 0)
{
lean_dec_ref(v_config_6994_);
if (lean_obj_tag(v_func_6996_) == 0)
{
lean_object* v___x_6998_; lean_object* v___x_6999_; 
v___x_6998_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg___closed__1));
v___x_6999_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6999_, 0, v_a_6997_);
lean_ctor_set(v___x_6999_, 1, v___x_6998_);
return v___x_6999_;
}
else
{
lean_object* v_val_7000_; lean_object* v_fst_7001_; lean_object* v_snd_7002_; lean_object* v___x_7003_; uint8_t v_decide_7004_; 
v_val_7000_ = lean_ctor_get(v_func_6996_, 0);
lean_inc(v_val_7000_);
lean_dec_ref_known(v_func_6996_, 1);
v_fst_7001_ = lean_ctor_get(v_a_6997_, 0);
v_snd_7002_ = lean_ctor_get(v_a_6997_, 1);
v___x_7003_ = lean_string_utf8_byte_size(v_fst_7001_);
v_decide_7004_ = lean_nat_dec_eq(v_snd_7002_, v___x_7003_);
if (v_decide_7004_ == 0)
{
lean_object* v___x_7005_; lean_object* v___x_7006_; 
lean_dec(v_val_7000_);
v___x_7005_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__2));
v___x_7006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_7006_, 0, v_a_6997_);
lean_ctor_set(v___x_7006_, 1, v___x_7005_);
return v___x_7006_;
}
else
{
lean_object* v___x_7007_; 
v___x_7007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7007_, 0, v_a_6997_);
lean_ctor_set(v___x_7007_, 1, v_val_7000_);
return v___x_7007_;
}
}
}
else
{
lean_object* v_head_7008_; 
v_head_7008_ = lean_ctor_get(v_format_6995_, 0);
lean_inc(v_head_7008_);
if (lean_obj_tag(v_head_7008_) == 0)
{
lean_object* v_tail_7009_; lean_object* v_val_7010_; lean_object* v___x_7011_; 
v_tail_7009_ = lean_ctor_get(v_format_6995_, 1);
lean_inc(v_tail_7009_);
lean_dec_ref_known(v_format_6995_, 2);
v_val_7010_ = lean_ctor_get(v_head_7008_, 0);
lean_inc_ref(v_val_7010_);
lean_dec_ref_known(v_head_7008_, 1);
v___x_7011_ = l_Std_Internal_Parsec_String_pstring(v_val_7010_, v_a_6997_);
if (lean_obj_tag(v___x_7011_) == 0)
{
lean_object* v_pos_7012_; 
v_pos_7012_ = lean_ctor_get(v___x_7011_, 0);
lean_inc(v_pos_7012_);
lean_dec_ref_known(v___x_7011_, 2);
v_format_6995_ = v_tail_7009_;
v_a_6997_ = v_pos_7012_;
goto _start;
}
else
{
lean_object* v_pos_7014_; lean_object* v_err_7015_; lean_object* v___x_7017_; uint8_t v_isShared_7018_; uint8_t v_isSharedCheck_7022_; 
lean_dec(v_tail_7009_);
lean_dec(v_func_6996_);
lean_dec_ref(v_config_6994_);
v_pos_7014_ = lean_ctor_get(v___x_7011_, 0);
v_err_7015_ = lean_ctor_get(v___x_7011_, 1);
v_isSharedCheck_7022_ = !lean_is_exclusive(v___x_7011_);
if (v_isSharedCheck_7022_ == 0)
{
v___x_7017_ = v___x_7011_;
v_isShared_7018_ = v_isSharedCheck_7022_;
goto v_resetjp_7016_;
}
else
{
lean_inc(v_err_7015_);
lean_inc(v_pos_7014_);
lean_dec(v___x_7011_);
v___x_7017_ = lean_box(0);
v_isShared_7018_ = v_isSharedCheck_7022_;
goto v_resetjp_7016_;
}
v_resetjp_7016_:
{
lean_object* v___x_7020_; 
if (v_isShared_7018_ == 0)
{
v___x_7020_ = v___x_7017_;
goto v_reusejp_7019_;
}
else
{
lean_object* v_reuseFailAlloc_7021_; 
v_reuseFailAlloc_7021_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7021_, 0, v_pos_7014_);
lean_ctor_set(v_reuseFailAlloc_7021_, 1, v_err_7015_);
v___x_7020_ = v_reuseFailAlloc_7021_;
goto v_reusejp_7019_;
}
v_reusejp_7019_:
{
return v___x_7020_;
}
}
}
}
else
{
lean_object* v_tail_7023_; lean_object* v_modifier_7024_; lean_object* v___x_7025_; 
v_tail_7023_ = lean_ctor_get(v_format_6995_, 1);
lean_inc(v_tail_7023_);
lean_dec_ref_known(v_format_6995_, 2);
v_modifier_7024_ = lean_ctor_get(v_head_7008_, 0);
lean_inc_ref(v_modifier_7024_);
lean_dec_ref_known(v_head_7008_, 1);
lean_inc_ref(v_config_6994_);
v___x_7025_ = l___private_Std_Time_Format_Basic_0__Std_Time_parseWith(v_config_6994_, v_modifier_7024_, v_a_6997_);
if (lean_obj_tag(v___x_7025_) == 0)
{
lean_object* v_pos_7026_; lean_object* v_res_7027_; lean_object* v___x_7028_; 
v_pos_7026_ = lean_ctor_get(v___x_7025_, 0);
lean_inc(v_pos_7026_);
v_res_7027_ = lean_ctor_get(v___x_7025_, 1);
lean_inc(v_res_7027_);
lean_dec_ref_known(v___x_7025_, 2);
v___x_7028_ = lean_apply_1(v_func_6996_, v_res_7027_);
v_format_6995_ = v_tail_7023_;
v_func_6996_ = v___x_7028_;
v_a_6997_ = v_pos_7026_;
goto _start;
}
else
{
lean_object* v_pos_7030_; lean_object* v_err_7031_; lean_object* v___x_7033_; uint8_t v_isShared_7034_; uint8_t v_isSharedCheck_7038_; 
lean_dec(v_tail_7023_);
lean_dec(v_func_6996_);
lean_dec_ref(v_config_6994_);
v_pos_7030_ = lean_ctor_get(v___x_7025_, 0);
v_err_7031_ = lean_ctor_get(v___x_7025_, 1);
v_isSharedCheck_7038_ = !lean_is_exclusive(v___x_7025_);
if (v_isSharedCheck_7038_ == 0)
{
v___x_7033_ = v___x_7025_;
v_isShared_7034_ = v_isSharedCheck_7038_;
goto v_resetjp_7032_;
}
else
{
lean_inc(v_err_7031_);
lean_inc(v_pos_7030_);
lean_dec(v___x_7025_);
v___x_7033_ = lean_box(0);
v_isShared_7034_ = v_isSharedCheck_7038_;
goto v_resetjp_7032_;
}
v_resetjp_7032_:
{
lean_object* v___x_7036_; 
if (v_isShared_7034_ == 0)
{
v___x_7036_ = v___x_7033_;
goto v_reusejp_7035_;
}
else
{
lean_object* v_reuseFailAlloc_7037_; 
v_reuseFailAlloc_7037_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7037_, 0, v_pos_7030_);
lean_ctor_set(v_reuseFailAlloc_7037_, 1, v_err_7031_);
v___x_7036_ = v_reuseFailAlloc_7037_;
goto v_reusejp_7035_;
}
v_reusejp_7035_:
{
return v___x_7036_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go(lean_object* v_00_u03b1_7039_, lean_object* v_config_7040_, lean_object* v_format_7041_, lean_object* v_func_7042_, lean_object* v_a_7043_){
_start:
{
lean_object* v___x_7044_; 
v___x_7044_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg(v_config_7040_, v_format_7041_, v_func_7042_, v_a_7043_);
return v___x_7044_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_builderParser___redArg(lean_object* v_format_7045_, lean_object* v_config_7046_, lean_object* v_func_7047_, lean_object* v_a_7048_){
_start:
{
lean_object* v___x_7049_; 
v___x_7049_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg(v_config_7046_, v_format_7045_, v_func_7047_, v_a_7048_);
return v___x_7049_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_builderParser(lean_object* v_00_u03b1_7050_, lean_object* v_format_7051_, lean_object* v_config_7052_, lean_object* v_func_7053_, lean_object* v_a_7054_){
_start:
{
lean_object* v___x_7055_; 
v___x_7055_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg(v_config_7052_, v_format_7051_, v_func_7053_, v_a_7054_);
return v___x_7055_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parse___lam__0(lean_object* v_string_7056_, lean_object* v_config_7057_, lean_object* v_aw_7058_, lean_object* v___y_7059_){
_start:
{
lean_object* v___x_7060_; 
v___x_7060_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_parser(v_string_7056_, v_config_7057_, v_aw_7058_, v___y_7059_);
if (lean_obj_tag(v___x_7060_) == 0)
{
lean_object* v_pos_7061_; lean_object* v_fst_7062_; lean_object* v_snd_7063_; lean_object* v___x_7064_; uint8_t v_decide_7065_; 
v_pos_7061_ = lean_ctor_get(v___x_7060_, 0);
lean_inc(v_pos_7061_);
v_fst_7062_ = lean_ctor_get(v_pos_7061_, 0);
v_snd_7063_ = lean_ctor_get(v_pos_7061_, 1);
v___x_7064_ = lean_string_utf8_byte_size(v_fst_7062_);
v_decide_7065_ = lean_nat_dec_eq(v_snd_7063_, v___x_7064_);
if (v_decide_7065_ == 0)
{
lean_object* v___x_7067_; uint8_t v_isShared_7068_; uint8_t v_isSharedCheck_7073_; 
v_isSharedCheck_7073_ = !lean_is_exclusive(v___x_7060_);
if (v_isSharedCheck_7073_ == 0)
{
lean_object* v_unused_7074_; lean_object* v_unused_7075_; 
v_unused_7074_ = lean_ctor_get(v___x_7060_, 1);
lean_dec(v_unused_7074_);
v_unused_7075_ = lean_ctor_get(v___x_7060_, 0);
lean_dec(v_unused_7075_);
v___x_7067_ = v___x_7060_;
v_isShared_7068_ = v_isSharedCheck_7073_;
goto v_resetjp_7066_;
}
else
{
lean_dec(v___x_7060_);
v___x_7067_ = lean_box(0);
v_isShared_7068_ = v_isSharedCheck_7073_;
goto v_resetjp_7066_;
}
v_resetjp_7066_:
{
lean_object* v___x_7069_; lean_object* v___x_7071_; 
v___x_7069_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_specParser___closed__2));
if (v_isShared_7068_ == 0)
{
lean_ctor_set_tag(v___x_7067_, 1);
lean_ctor_set(v___x_7067_, 1, v___x_7069_);
v___x_7071_ = v___x_7067_;
goto v_reusejp_7070_;
}
else
{
lean_object* v_reuseFailAlloc_7072_; 
v_reuseFailAlloc_7072_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7072_, 0, v_pos_7061_);
lean_ctor_set(v_reuseFailAlloc_7072_, 1, v___x_7069_);
v___x_7071_ = v_reuseFailAlloc_7072_;
goto v_reusejp_7070_;
}
v_reusejp_7070_:
{
return v___x_7071_;
}
}
}
else
{
lean_dec(v_pos_7061_);
return v___x_7060_;
}
}
else
{
return v___x_7060_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parse(lean_object* v_aw_7076_, lean_object* v_format_7077_, lean_object* v_input_7078_){
_start:
{
lean_object* v_config_7079_; lean_object* v_string_7080_; lean_object* v___f_7081_; lean_object* v___x_7082_; 
v_config_7079_ = lean_ctor_get(v_format_7077_, 0);
lean_inc_ref(v_config_7079_);
v_string_7080_ = lean_ctor_get(v_format_7077_, 1);
lean_inc(v_string_7080_);
lean_dec_ref(v_format_7077_);
v___f_7081_ = lean_alloc_closure((void*)(l_Std_Time_GenericFormat_parse___lam__0), 4, 3);
lean_closure_set(v___f_7081_, 0, v_string_7080_);
lean_closure_set(v___f_7081_, 1, v_config_7079_);
lean_closure_set(v___f_7081_, 2, v_aw_7076_);
v___x_7082_ = l_Std_Internal_Parsec_String_Parser_run___redArg(v___f_7081_, v_input_7078_);
return v___x_7082_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Time_GenericFormat_parse_x21_spec__0(lean_object* v_msg_7083_){
_start:
{
lean_object* v___x_7084_; lean_object* v___x_7085_; 
v___x_7084_ = l_Std_Time_instInhabitedDateTime;
v___x_7085_ = lean_panic_fn_borrowed(v___x_7084_, v_msg_7083_);
return v___x_7085_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parse_x21(lean_object* v_aw_7087_, lean_object* v_format_7088_, lean_object* v_input_7089_){
_start:
{
lean_object* v___x_7090_; 
v___x_7090_ = l_Std_Time_GenericFormat_parse(v_aw_7087_, v_format_7088_, v_input_7089_);
if (lean_obj_tag(v___x_7090_) == 0)
{
lean_object* v_a_7091_; lean_object* v___x_7092_; lean_object* v___x_7093_; lean_object* v___x_7094_; lean_object* v___x_7095_; lean_object* v___x_7096_; lean_object* v___x_7097_; 
v_a_7091_ = lean_ctor_get(v___x_7090_, 0);
lean_inc(v_a_7091_);
lean_dec_ref_known(v___x_7090_, 1);
v___x_7092_ = ((lean_object*)(l_Std_Time_GenericFormat_spec_x21___closed__0));
v___x_7093_ = ((lean_object*)(l_Std_Time_GenericFormat_parse_x21___closed__0));
v___x_7094_ = lean_unsigned_to_nat(1124u);
v___x_7095_ = lean_unsigned_to_nat(18u);
v___x_7096_ = l_mkPanicMessageWithDecl(v___x_7092_, v___x_7093_, v___x_7094_, v___x_7095_, v_a_7091_);
lean_dec(v_a_7091_);
v___x_7097_ = l_panic___at___00Std_Time_GenericFormat_parse_x21_spec__0(v___x_7096_);
return v___x_7097_;
}
else
{
lean_object* v_a_7098_; 
v_a_7098_ = lean_ctor_get(v___x_7090_, 0);
lean_inc(v_a_7098_);
lean_dec_ref_known(v___x_7090_, 1);
return v_a_7098_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder___redArg___lam__0(lean_object* v_config_7099_, lean_object* v_string_7100_, lean_object* v_builder_7101_, lean_object* v___y_7102_){
_start:
{
lean_object* v___x_7103_; 
v___x_7103_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_builderParser_go___redArg(v_config_7099_, v_string_7100_, v_builder_7101_, v___y_7102_);
return v___x_7103_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder___redArg(lean_object* v_format_7104_, lean_object* v_builder_7105_, lean_object* v_input_7106_){
_start:
{
lean_object* v_config_7107_; lean_object* v_string_7108_; lean_object* v___f_7109_; lean_object* v___x_7110_; 
v_config_7107_ = lean_ctor_get(v_format_7104_, 0);
lean_inc_ref(v_config_7107_);
v_string_7108_ = lean_ctor_get(v_format_7104_, 1);
lean_inc(v_string_7108_);
lean_dec_ref(v_format_7104_);
v___f_7109_ = lean_alloc_closure((void*)(l_Std_Time_GenericFormat_parseBuilder___redArg___lam__0), 4, 3);
lean_closure_set(v___f_7109_, 0, v_config_7107_);
lean_closure_set(v___f_7109_, 1, v_string_7108_);
lean_closure_set(v___f_7109_, 2, v_builder_7105_);
v___x_7110_ = l_Std_Internal_Parsec_String_Parser_run___redArg(v___f_7109_, v_input_7106_);
return v___x_7110_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder(lean_object* v_aw_7111_, lean_object* v_00_u03b1_7112_, lean_object* v_format_7113_, lean_object* v_builder_7114_, lean_object* v_input_7115_){
_start:
{
lean_object* v___x_7116_; 
v___x_7116_ = l_Std_Time_GenericFormat_parseBuilder___redArg(v_format_7113_, v_builder_7114_, v_input_7115_);
return v___x_7116_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder___boxed(lean_object* v_aw_7117_, lean_object* v_00_u03b1_7118_, lean_object* v_format_7119_, lean_object* v_builder_7120_, lean_object* v_input_7121_){
_start:
{
lean_object* v_res_7122_; 
v_res_7122_ = l_Std_Time_GenericFormat_parseBuilder(v_aw_7117_, v_00_u03b1_7118_, v_format_7119_, v_builder_7120_, v_input_7121_);
lean_dec(v_aw_7117_);
return v_res_7122_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder_x21___redArg(lean_object* v_inst_7124_, lean_object* v_format_7125_, lean_object* v_builder_7126_, lean_object* v_input_7127_){
_start:
{
lean_object* v___x_7128_; 
v___x_7128_ = l_Std_Time_GenericFormat_parseBuilder___redArg(v_format_7125_, v_builder_7126_, v_input_7127_);
if (lean_obj_tag(v___x_7128_) == 0)
{
lean_object* v_a_7129_; lean_object* v___x_7130_; lean_object* v___x_7131_; lean_object* v___x_7132_; lean_object* v___x_7133_; lean_object* v___x_7134_; lean_object* v___x_7135_; 
v_a_7129_ = lean_ctor_get(v___x_7128_, 0);
lean_inc(v_a_7129_);
lean_dec_ref_known(v___x_7128_, 1);
v___x_7130_ = ((lean_object*)(l_Std_Time_GenericFormat_spec_x21___closed__0));
v___x_7131_ = ((lean_object*)(l_Std_Time_GenericFormat_parseBuilder_x21___redArg___closed__0));
v___x_7132_ = lean_unsigned_to_nat(1138u);
v___x_7133_ = lean_unsigned_to_nat(18u);
v___x_7134_ = l_mkPanicMessageWithDecl(v___x_7130_, v___x_7131_, v___x_7132_, v___x_7133_, v_a_7129_);
lean_dec(v_a_7129_);
v___x_7135_ = l_panic___redArg(v_inst_7124_, v___x_7134_);
return v___x_7135_;
}
else
{
lean_object* v_a_7136_; 
v_a_7136_ = lean_ctor_get(v___x_7128_, 0);
lean_inc(v_a_7136_);
lean_dec_ref_known(v___x_7128_, 1);
return v_a_7136_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder_x21___redArg___boxed(lean_object* v_inst_7137_, lean_object* v_format_7138_, lean_object* v_builder_7139_, lean_object* v_input_7140_){
_start:
{
lean_object* v_res_7141_; 
v_res_7141_ = l_Std_Time_GenericFormat_parseBuilder_x21___redArg(v_inst_7137_, v_format_7138_, v_builder_7139_, v_input_7140_);
lean_dec(v_inst_7137_);
return v_res_7141_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder_x21(lean_object* v_00_u03b1_7142_, lean_object* v_aw_7143_, lean_object* v_inst_7144_, lean_object* v_format_7145_, lean_object* v_builder_7146_, lean_object* v_input_7147_){
_start:
{
lean_object* v___x_7148_; 
v___x_7148_ = l_Std_Time_GenericFormat_parseBuilder_x21___redArg(v_inst_7144_, v_format_7145_, v_builder_7146_, v_input_7147_);
return v___x_7148_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_parseBuilder_x21___boxed(lean_object* v_00_u03b1_7149_, lean_object* v_aw_7150_, lean_object* v_inst_7151_, lean_object* v_format_7152_, lean_object* v_builder_7153_, lean_object* v_input_7154_){
_start:
{
lean_object* v_res_7155_; 
v_res_7155_ = l_Std_Time_GenericFormat_parseBuilder_x21(v_00_u03b1_7149_, v_aw_7150_, v_inst_7151_, v_format_7152_, v_builder_7153_, v_input_7154_);
lean_dec(v_inst_7151_);
lean_dec(v_aw_7150_);
return v_res_7155_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatGeneric_go(lean_object* v_getInfo_7156_, lean_object* v_dateformat_7157_, lean_object* v_data_7158_, lean_object* v_format_7159_){
_start:
{
if (lean_obj_tag(v_format_7159_) == 0)
{
lean_object* v___x_7160_; 
lean_dec_ref(v_getInfo_7156_);
v___x_7160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7160_, 0, v_data_7158_);
return v___x_7160_;
}
else
{
lean_object* v_head_7161_; 
v_head_7161_ = lean_ctor_get(v_format_7159_, 0);
lean_inc(v_head_7161_);
if (lean_obj_tag(v_head_7161_) == 0)
{
lean_object* v_tail_7162_; lean_object* v_val_7163_; lean_object* v___x_7164_; 
v_tail_7162_ = lean_ctor_get(v_format_7159_, 1);
lean_inc(v_tail_7162_);
lean_dec_ref_known(v_format_7159_, 2);
v_val_7163_ = lean_ctor_get(v_head_7161_, 0);
lean_inc_ref(v_val_7163_);
lean_dec_ref_known(v_head_7161_, 1);
v___x_7164_ = lean_string_append(v_data_7158_, v_val_7163_);
lean_dec_ref(v_val_7163_);
v_data_7158_ = v___x_7164_;
v_format_7159_ = v_tail_7162_;
goto _start;
}
else
{
lean_object* v_tail_7166_; lean_object* v_modifier_7167_; lean_object* v___x_7168_; 
v_tail_7166_ = lean_ctor_get(v_format_7159_, 1);
lean_inc(v_tail_7166_);
lean_dec_ref_known(v_format_7159_, 2);
v_modifier_7167_ = lean_ctor_get(v_head_7161_, 0);
lean_inc_ref_n(v_modifier_7167_, 2);
lean_dec_ref_known(v_head_7161_, 1);
lean_inc_ref(v_getInfo_7156_);
v___x_7168_ = lean_apply_1(v_getInfo_7156_, v_modifier_7167_);
if (lean_obj_tag(v___x_7168_) == 0)
{
lean_object* v___x_7169_; 
lean_dec_ref(v_modifier_7167_);
lean_dec(v_tail_7166_);
lean_dec_ref(v_data_7158_);
lean_dec_ref(v_getInfo_7156_);
v___x_7169_ = lean_box(0);
return v___x_7169_;
}
else
{
lean_object* v_val_7170_; lean_object* v___x_7171_; lean_object* v___x_7172_; 
v_val_7170_ = lean_ctor_get(v___x_7168_, 0);
lean_inc(v_val_7170_);
lean_dec_ref_known(v___x_7168_, 1);
v___x_7171_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWith(v_dateformat_7157_, v_modifier_7167_, v_val_7170_);
v___x_7172_ = lean_string_append(v_data_7158_, v___x_7171_);
lean_dec_ref(v___x_7171_);
v_data_7158_ = v___x_7172_;
v_format_7159_ = v_tail_7166_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatGeneric_go___boxed(lean_object* v_getInfo_7174_, lean_object* v_dateformat_7175_, lean_object* v_data_7176_, lean_object* v_format_7177_){
_start:
{
lean_object* v_res_7178_; 
v_res_7178_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatGeneric_go(v_getInfo_7174_, v_dateformat_7175_, v_data_7176_, v_format_7177_);
lean_dec_ref(v_dateformat_7175_);
return v_res_7178_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatGeneric___redArg(lean_object* v_format_7179_, lean_object* v_getInfo_7180_){
_start:
{
lean_object* v_config_7181_; lean_object* v_string_7182_; lean_object* v_dateformat_7183_; lean_object* v___x_7184_; lean_object* v___x_7185_; 
v_config_7181_ = lean_ctor_get(v_format_7179_, 0);
lean_inc_ref(v_config_7181_);
v_string_7182_ = lean_ctor_get(v_format_7179_, 1);
lean_inc(v_string_7182_);
lean_dec_ref(v_format_7179_);
v_dateformat_7183_ = lean_ctor_get(v_config_7181_, 0);
lean_inc_ref(v_dateformat_7183_);
lean_dec_ref(v_config_7181_);
v___x_7184_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_7185_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatGeneric_go(v_getInfo_7180_, v_dateformat_7183_, v___x_7184_, v_string_7182_);
lean_dec_ref(v_dateformat_7183_);
return v___x_7185_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatGeneric(lean_object* v_aw_7186_, lean_object* v_format_7187_, lean_object* v_getInfo_7188_){
_start:
{
lean_object* v___x_7189_; 
v___x_7189_ = l_Std_Time_GenericFormat_formatGeneric___redArg(v_format_7187_, v_getInfo_7188_);
return v___x_7189_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatGeneric___boxed(lean_object* v_aw_7190_, lean_object* v_format_7191_, lean_object* v_getInfo_7192_){
_start:
{
lean_object* v_res_7193_; 
v_res_7193_ = l_Std_Time_GenericFormat_formatGeneric(v_aw_7190_, v_format_7191_, v_getInfo_7192_);
lean_dec(v_aw_7190_);
return v_res_7193_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatBuilder_go(lean_object* v_dateformat_7194_, lean_object* v_data_7195_, lean_object* v_format_7196_){
_start:
{
if (lean_obj_tag(v_format_7196_) == 0)
{
lean_dec_ref(v_dateformat_7194_);
return v_data_7195_;
}
else
{
lean_object* v_head_7197_; 
v_head_7197_ = lean_ctor_get(v_format_7196_, 0);
lean_inc(v_head_7197_);
if (lean_obj_tag(v_head_7197_) == 0)
{
lean_object* v_tail_7198_; lean_object* v_val_7199_; lean_object* v___x_7200_; 
v_tail_7198_ = lean_ctor_get(v_format_7196_, 1);
lean_inc(v_tail_7198_);
lean_dec_ref_known(v_format_7196_, 2);
v_val_7199_ = lean_ctor_get(v_head_7197_, 0);
lean_inc_ref(v_val_7199_);
lean_dec_ref_known(v_head_7197_, 1);
v___x_7200_ = lean_string_append(v_data_7195_, v_val_7199_);
lean_dec_ref(v_val_7199_);
v_data_7195_ = v___x_7200_;
v_format_7196_ = v_tail_7198_;
goto _start;
}
else
{
lean_object* v_tail_7202_; lean_object* v_modifier_7203_; lean_object* v___f_7204_; 
v_tail_7202_ = lean_ctor_get(v_format_7196_, 1);
lean_inc(v_tail_7202_);
lean_dec_ref_known(v_format_7196_, 2);
v_modifier_7203_ = lean_ctor_get(v_head_7197_, 0);
lean_inc_ref(v_modifier_7203_);
lean_dec_ref_known(v_head_7197_, 1);
v___f_7204_ = lean_alloc_closure((void*)(l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatBuilder_go___lam__0), 5, 4);
lean_closure_set(v___f_7204_, 0, v_dateformat_7194_);
lean_closure_set(v___f_7204_, 1, v_modifier_7203_);
lean_closure_set(v___f_7204_, 2, v_data_7195_);
lean_closure_set(v___f_7204_, 3, v_tail_7202_);
return v___f_7204_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatBuilder_go___lam__0(lean_object* v_dateformat_7205_, lean_object* v_modifier_7206_, lean_object* v_data_7207_, lean_object* v_tail_7208_, lean_object* v___y_7209_){
_start:
{
lean_object* v___x_7210_; lean_object* v___x_7211_; lean_object* v___x_7212_; 
v___x_7210_ = l___private_Std_Time_Format_Basic_0__Std_Time_formatWith(v_dateformat_7205_, v_modifier_7206_, v___y_7209_);
v___x_7211_ = lean_string_append(v_data_7207_, v___x_7210_);
lean_dec_ref(v___x_7210_);
v___x_7212_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatBuilder_go(v_dateformat_7205_, v___x_7211_, v_tail_7208_);
return v___x_7212_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatBuilder___redArg(lean_object* v_format_7213_){
_start:
{
lean_object* v_config_7214_; lean_object* v_string_7215_; lean_object* v_dateformat_7216_; lean_object* v___x_7217_; lean_object* v___x_7218_; 
v_config_7214_ = lean_ctor_get(v_format_7213_, 0);
lean_inc_ref(v_config_7214_);
v_string_7215_ = lean_ctor_get(v_format_7213_, 1);
lean_inc(v_string_7215_);
lean_dec_ref(v_format_7213_);
v_dateformat_7216_ = lean_ctor_get(v_config_7214_, 0);
lean_inc_ref(v_dateformat_7216_);
lean_dec_ref(v_config_7214_);
v___x_7217_ = ((lean_object*)(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___lam__1___closed__1));
v___x_7218_ = l___private_Std_Time_Format_Basic_0__Std_Time_GenericFormat_formatBuilder_go(v_dateformat_7216_, v___x_7217_, v_string_7215_);
return v___x_7218_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatBuilder(lean_object* v_aw_7219_, lean_object* v_format_7220_){
_start:
{
lean_object* v___x_7221_; 
v___x_7221_ = l_Std_Time_GenericFormat_formatBuilder___redArg(v_format_7220_);
return v___x_7221_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_GenericFormat_formatBuilder___boxed(lean_object* v_aw_7222_, lean_object* v_format_7223_){
_start:
{
lean_object* v_res_7224_; 
v_res_7224_ = l_Std_Time_GenericFormat_formatBuilder(v_aw_7222_, v_format_7223_);
lean_dec(v_aw_7222_);
return v_res_7224_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_instFormatGenericFormatFormatTypeString(lean_object* v_aw_7225_){
_start:
{
lean_object* v___x_7226_; lean_object* v___x_7227_; lean_object* v___x_7228_; 
lean_inc(v_aw_7225_);
v___x_7226_ = lean_alloc_closure((void*)(l_Std_Time_GenericFormat_formatBuilder___boxed), 2, 1);
lean_closure_set(v___x_7226_, 0, v_aw_7225_);
v___x_7227_ = lean_alloc_closure((void*)(l_Std_Time_GenericFormat_parseBuilder___boxed), 5, 1);
lean_closure_set(v___x_7227_, 0, v_aw_7225_);
v___x_7228_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7228_, 0, v___x_7226_);
lean_ctor_set(v___x_7228_, 1, v___x_7227_);
return v___x_7228_;
}
}
lean_object* runtime_initialize_Std_Time_Zoned(uint8_t builtin);
lean_object* runtime_initialize_Std_Time_Format_Modifier(uint8_t builtin);
lean_object* runtime_initialize_Std_Time_Format_DateFormat(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Time_Format_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Time_Zoned(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Format_Modifier(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Format_DateFormat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Time_instInhabitedFormatConfig_default = _init_l_Std_Time_instInhabitedFormatConfig_default();
lean_mark_persistent(l_Std_Time_instInhabitedFormatConfig_default);
l_Std_Time_instInhabitedFormatConfig = _init_l_Std_Time_instInhabitedFormatConfig();
lean_mark_persistent(l_Std_Time_instInhabitedFormatConfig);
l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__1 = _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__1();
lean_mark_persistent(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__1);
l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__2 = _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__2();
lean_mark_persistent(l___private_Std_Time_Format_Basic_0__Std_Time_parseFormatPart___boxed__const__2);
l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___boxed__const__1 = _init_l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___boxed__const__1();
lean_mark_persistent(l___private_Std_Time_Format_Basic_0__Std_Time_parseOffset___lam__0___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Time_Format_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Time_Zoned(uint8_t builtin);
lean_object* initialize_Std_Time_Format_Modifier(uint8_t builtin);
lean_object* initialize_Std_Time_Format_DateFormat(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Time_Format_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Time_Zoned(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time_Format_Modifier(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time_Format_DateFormat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Format_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Time_Format_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Time_Format_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
