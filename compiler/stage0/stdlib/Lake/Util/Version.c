// Lean compiler output
// Module: Lake.Util.Version
// Imports: public import Lean.Data.Json public import Lake.Util.Date public import Init.Control.Do import Init.Data.String.TakeDrop import Lean.Data.Trie import Init.Data.String.Search import Init.Omega import Init.Data.String.Length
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
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_Lean_Data_Trie_empty___redArg();
lean_object* l_Lean_Data_Trie_insert___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Data_Trie_matchPrefix___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_string_is_valid_pos(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t l_String_Slice_beq(lean_object*, lean_object*);
lean_object* l_Lake_Date_toString(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Date_ofString_x3f(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lake_instReprDate_repr___redArg(lean_object*);
uint8_t l_Lake_instDecidableEqDate_decEq(lean_object*, lean_object*);
lean_object* l_instDecidableEqNat___boxed(lean_object*, lean_object*);
uint8_t l_Option_instDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
uint8_t l_String_decLE(lean_object*, lean_object*);
uint8_t l_Lake_instOrdDate_ord(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponents_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponents_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Util_Version_0__Lake_parseVerComponents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponents___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_parseVerComponents___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponents(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Util_Version_0__Lake_isWildVer(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_isWildVer___boxed(lean_object*);
static const lean_string_object l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "invalid "};
static const lean_object* l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = " version: expected numeral, got '"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__1 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerNat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerNat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_none_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_none_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_wild_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_wild_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_nat_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_nat_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = " version: expected numeral or wildcard, got '"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponent(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponent___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f_nextUntilWhitespace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f_nextUntilWhitespace___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "invalid version: '-' suffix cannot be empty"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__0_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Version_0__Lake_runVerParse___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "unexpected characters at end of version: "};
static const lean_object* l___private_Lake_Util_Version_0__Lake_runVerParse___redArg___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_runVerParse___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_runVerParse___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_runVerParse___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_runVerParse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_runVerParse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_instInhabitedSemVerCore_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_instInhabitedSemVerCore_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedSemVerCore_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedSemVerCore_default = (const lean_object*)&l_Lake_instInhabitedSemVerCore_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedSemVerCore = (const lean_object*)&l_Lake_instInhabitedSemVerCore_default___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprSemVerCore_repr_spec__0(lean_object*);
static const lean_string_object l_Lake_instReprSemVerCore_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__0_value;
static const lean_string_object l_Lake_instReprSemVerCore_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "major"};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprSemVerCore_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprSemVerCore_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__2_value)}};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__3_value;
static const lean_string_object l_Lake_instReprSemVerCore_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__4 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lake_instReprSemVerCore_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__4_value)}};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprSemVerCore_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__3_value),((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_instReprSemVerCore_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__7;
static const lean_string_object l_Lake_instReprSemVerCore_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__8 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lake_instReprSemVerCore_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__9 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__9_value;
static const lean_string_object l_Lake_instReprSemVerCore_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "minor"};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__10 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lake_instReprSemVerCore_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__10_value)}};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__11 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__11_value;
static const lean_string_object l_Lake_instReprSemVerCore_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "patch"};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__12 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lake_instReprSemVerCore_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__12_value)}};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__13 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__13_value;
static const lean_string_object l_Lake_instReprSemVerCore_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__14 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__14_value;
static lean_once_cell_t l_Lake_instReprSemVerCore_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__15;
static lean_once_cell_t l_Lake_instReprSemVerCore_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__16;
static const lean_ctor_object l_Lake_instReprSemVerCore_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__17 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__17_value;
static const lean_ctor_object l_Lake_instReprSemVerCore_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__14_value)}};
static const lean_object* l_Lake_instReprSemVerCore_repr___redArg___closed__18 = (const lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__18_value;
LEAN_EXPORT lean_object* l_Lake_instReprSemVerCore_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprSemVerCore_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprSemVerCore_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprSemVerCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprSemVerCore_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprSemVerCore___closed__0 = (const lean_object*)&l_Lake_instReprSemVerCore___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprSemVerCore = (const lean_object*)&l_Lake_instReprSemVerCore___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instDecidableEqSemVerCore_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqSemVerCore_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqSemVerCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqSemVerCore___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instOrdSemVerCore_ord(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instOrdSemVerCore_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instOrdSemVerCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instOrdSemVerCore_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instOrdSemVerCore___closed__0 = (const lean_object*)&l_Lake_instOrdSemVerCore___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instOrdSemVerCore = (const lean_object*)&l_Lake_instOrdSemVerCore___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instLT;
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instLE;
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instMin___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instMin___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_SemVerCore_instMin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_SemVerCore_instMin___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_SemVerCore_instMin___closed__0 = (const lean_object*)&l_Lake_SemVerCore_instMin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_SemVerCore_instMin = (const lean_object*)&l_Lake_SemVerCore_instMin___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instMax___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instMax___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_SemVerCore_instMax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_SemVerCore_instMax___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_SemVerCore_instMax___closed__0 = (const lean_object*)&l_Lake_SemVerCore_instMax___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_SemVerCore_instMax = (const lean_object*)&l_Lake_SemVerCore_instMax___closed__0_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid version core: "};
static const lean_object* l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__0_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "incorrect number of components: got "};
static const lean_object* l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__1 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__1_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ", expected 3"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__2 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__2_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "invalid patch version: expected numeral, got '"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__3 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__3_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "invalid minor version: expected numeral, got '"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__4 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__4_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "invalid major version: expected numeral, got '"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__5 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SemVerCore_parse(lean_object*);
static const lean_string_object l_Lake_SemVerCore_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_SemVerCore_toString___closed__0 = (const lean_object*)&l_Lake_SemVerCore_toString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_SemVerCore_toString(lean_object*);
static const lean_closure_object l_Lake_SemVerCore_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_SemVerCore_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_SemVerCore_instToString___closed__0 = (const lean_object*)&l_Lake_SemVerCore_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_SemVerCore_instToString = (const lean_object*)&l_Lake_SemVerCore_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instToJson___lam__0(lean_object*);
static const lean_closure_object l_Lake_SemVerCore_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_SemVerCore_instToJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_SemVerCore_instToJson___closed__0 = (const lean_object*)&l_Lake_SemVerCore_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_SemVerCore_instToJson = (const lean_object*)&l_Lake_SemVerCore_instToJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instFromJson___lam__0(lean_object*);
static const lean_closure_object l_Lake_SemVerCore_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_SemVerCore_instFromJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_SemVerCore_instFromJson___closed__0 = (const lean_object*)&l_Lake_SemVerCore_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_SemVerCore_instFromJson = (const lean_object*)&l_Lake_SemVerCore_instFromJson___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedStdVer_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedSemVerCore_default___closed__0_value),((lean_object*)&l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1_value)}};
static const lean_object* l_Lake_instInhabitedStdVer_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedStdVer_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedStdVer_default = (const lean_object*)&l_Lake_instInhabitedStdVer_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedStdVer = (const lean_object*)&l_Lake_instInhabitedStdVer_default___closed__0_value;
static const lean_string_object l_Lake_instReprStdVer_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "toSemVerCore"};
static const lean_object* l_Lake_instReprStdVer_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprStdVer_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lake_instReprStdVer_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprStdVer_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprStdVer_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprStdVer_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprStdVer_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprStdVer_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprStdVer_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprStdVer_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprStdVer_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprStdVer_repr___redArg___closed__2_value),((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprStdVer_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprStdVer_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lake_instReprStdVer_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprStdVer_repr___redArg___closed__4;
static const lean_string_object l_Lake_instReprStdVer_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "specialDescr"};
static const lean_object* l_Lake_instReprStdVer_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprStdVer_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprStdVer_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprStdVer_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprStdVer_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprStdVer_repr___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_instReprStdVer_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprStdVer_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprStdVer_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprStdVer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprStdVer_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprStdVer___closed__0 = (const lean_object*)&l_Lake_instReprStdVer___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprStdVer = (const lean_object*)&l_Lake_instReprStdVer___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instDecidableEqStdVer_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqStdVer_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqStdVer(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqStdVer___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StdVer_instCoeSemVerCore___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_StdVer_instCoeSemVerCore___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_StdVer_instCoeSemVerCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StdVer_instCoeSemVerCore___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_StdVer_instCoeSemVerCore___closed__0 = (const lean_object*)&l_Lake_StdVer_instCoeSemVerCore___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_StdVer_instCoeSemVerCore = (const lean_object*)&l_Lake_StdVer_instCoeSemVerCore___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_StdVer_ofSemVerCore(lean_object*);
static const lean_closure_object l_Lake_StdVer_instCoeSemVerCore__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StdVer_ofSemVerCore, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_StdVer_instCoeSemVerCore__1___closed__0 = (const lean_object*)&l_Lake_StdVer_instCoeSemVerCore__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_StdVer_instCoeSemVerCore__1 = (const lean_object*)&l_Lake_StdVer_instCoeSemVerCore__1___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_StdVer_compare(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StdVer_compare___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_StdVer_instOrd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StdVer_compare___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_StdVer_instOrd___closed__0 = (const lean_object*)&l_Lake_StdVer_instOrd___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_StdVer_instOrd = (const lean_object*)&l_Lake_StdVer_instOrd___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_StdVer_instLT;
LEAN_EXPORT lean_object* l_Lake_StdVer_instLE;
LEAN_EXPORT lean_object* l_Lake_StdVer_instMin___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StdVer_instMin___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_StdVer_instMin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StdVer_instMin___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_StdVer_instMin___closed__0 = (const lean_object*)&l_Lake_StdVer_instMin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_StdVer_instMin = (const lean_object*)&l_Lake_StdVer_instMin___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_StdVer_instMax___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StdVer_instMax___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_StdVer_instMax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StdVer_instMax___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_StdVer_instMax___closed__0 = (const lean_object*)&l_Lake_StdVer_instMax___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_StdVer_instMax = (const lean_object*)&l_Lake_StdVer_instMax___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_StdVer_parseM(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StdVer_parse(lean_object*);
static const lean_string_object l_Lake_StdVer_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lake_StdVer_toString___closed__0 = (const lean_object*)&l_Lake_StdVer_toString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_StdVer_toString(lean_object*);
static const lean_closure_object l_Lake_StdVer_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StdVer_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_StdVer_instToString___closed__0 = (const lean_object*)&l_Lake_StdVer_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_StdVer_instToString = (const lean_object*)&l_Lake_StdVer_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_StdVer_instToJson___lam__0(lean_object*);
static const lean_closure_object l_Lake_StdVer_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StdVer_instToJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_StdVer_instToJson___closed__0 = (const lean_object*)&l_Lake_StdVer_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_StdVer_instToJson = (const lean_object*)&l_Lake_StdVer_instToJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_StdVer_instFromJson___lam__0(lean_object*);
static const lean_closure_object l_Lake_StdVer_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StdVer_instFromJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_StdVer_instFromJson___closed__0 = (const lean_object*)&l_Lake_StdVer_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_StdVer_instFromJson = (const lean_object*)&l_Lake_StdVer_instFromJson___closed__0_value;
static const lean_string_object l_Lake_toolchainFileName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "lean-toolchain"};
static const lean_object* l_Lake_toolchainFileName___closed__0 = (const lean_object*)&l_Lake_toolchainFileName___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_toolchainFileName = (const lean_object*)&l_Lake_toolchainFileName___closed__0_value;
static const lean_string_object l_Lake_ToolchainVer_defaultOrigin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "leanprover/lean4"};
static const lean_object* l_Lake_ToolchainVer_defaultOrigin___closed__0 = (const lean_object*)&l_Lake_ToolchainVer_defaultOrigin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ToolchainVer_defaultOrigin = (const lean_object*)&l_Lake_ToolchainVer_defaultOrigin___closed__0_value;
static const lean_string_object l_Lake_ToolchainVer_prOrigin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "leanprover/lean4-pr-releases"};
static const lean_object* l_Lake_ToolchainVer_prOrigin___closed__0 = (const lean_object*)&l_Lake_ToolchainVer_prOrigin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ToolchainVer_prOrigin = (const lean_object*)&l_Lake_ToolchainVer_prOrigin___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_release_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_release_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_nightly_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_nightly_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_pr_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_pr_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_other_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_other_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_casesOn___override___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_casesOn___override(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_ToolchainVer_release___override___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "leanprover/lean4:v"};
static const lean_object* l_Lake_ToolchainVer_release___override___closed__0 = (const lean_object*)&l_Lake_ToolchainVer_release___override___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_release___override(lean_object*);
static const lean_string_object l_Lake_ToolchainVer_nightly___override___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "leanprover/lean4:nightly-"};
static const lean_object* l_Lake_ToolchainVer_nightly___override___closed__0 = (const lean_object*)&l_Lake_ToolchainVer_nightly___override___closed__0_value;
static const lean_string_object l_Lake_ToolchainVer_nightly___override___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "-rev"};
static const lean_object* l_Lake_ToolchainVer_nightly___override___closed__1 = (const lean_object*)&l_Lake_ToolchainVer_nightly___override___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_nightly___override(lean_object*, lean_object*);
static const lean_string_object l_Lake_ToolchainVer_pr___override___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "leanprover/lean4-pr-releases:pr-release-"};
static const lean_object* l_Lake_ToolchainVer_pr___override___closed__0 = (const lean_object*)&l_Lake_ToolchainVer_pr___override___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_pr___override(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_other___override(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_toString___override(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_toString___override___boxed(lean_object*);
static const lean_string_object l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprToolchainVer_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lake.ToolchainVer.release"};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__0 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprToolchainVer_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprToolchainVer_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__1 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__1_value;
static const lean_ctor_object l_Lake_instReprToolchainVer_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprToolchainVer_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__2 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__2_value;
static lean_once_cell_t l_Lake_instReprToolchainVer_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprToolchainVer_repr___closed__3;
static lean_once_cell_t l_Lake_instReprToolchainVer_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprToolchainVer_repr___closed__4;
static const lean_string_object l_Lake_instReprToolchainVer_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lake.ToolchainVer.nightly"};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__5 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__5_value;
static const lean_ctor_object l_Lake_instReprToolchainVer_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprToolchainVer_repr___closed__5_value)}};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__6 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprToolchainVer_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprToolchainVer_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__7 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__7_value;
static const lean_string_object l_Lake_instReprToolchainVer_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.ToolchainVer.pr"};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__8 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__8_value;
static const lean_ctor_object l_Lake_instReprToolchainVer_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprToolchainVer_repr___closed__8_value)}};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__9 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__9_value;
static const lean_ctor_object l_Lake_instReprToolchainVer_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprToolchainVer_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__10 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__10_value;
static const lean_string_object l_Lake_instReprToolchainVer_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lake.ToolchainVer.other"};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__11 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__11_value;
static const lean_ctor_object l_Lake_instReprToolchainVer_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprToolchainVer_repr___closed__11_value)}};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__12 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__12_value;
static const lean_ctor_object l_Lake_instReprToolchainVer_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprToolchainVer_repr___closed__12_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprToolchainVer_repr___closed__13 = (const lean_object*)&l_Lake_instReprToolchainVer_repr___closed__13_value;
LEAN_EXPORT lean_object* l_Lake_instReprToolchainVer_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprToolchainVer_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprToolchainVer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprToolchainVer_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprToolchainVer___closed__0 = (const lean_object*)&l_Lake_instReprToolchainVer___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprToolchainVer = (const lean_object*)&l_Lake_instReprToolchainVer___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instDecidableEqToolchainVer_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqToolchainVer_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqToolchainVer(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqToolchainVer___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_ToolchainVer_instCoeLeanVer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_ToolchainVer_release___override, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ToolchainVer_instCoeLeanVer___closed__0 = (const lean_object*)&l_Lake_ToolchainVer_instCoeLeanVer___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ToolchainVer_instCoeLeanVer = (const lean_object*)&l_Lake_ToolchainVer_instCoeLeanVer___closed__0_value;
static const lean_string_object l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "nightly-"};
static const lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg___closed__0_value;
static lean_once_cell_t l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "pr-release-"};
static const lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg___closed__0_value;
static lean_once_cell_t l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg___closed__1;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_ToolchainVer_ofString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "-nightly"};
static const lean_object* l_Lake_ToolchainVer_ofString___closed__0 = (const lean_object*)&l_Lake_ToolchainVer_ofString___closed__0_value;
static lean_once_cell_t l_Lake_ToolchainVer_ofString___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ToolchainVer_ofString___closed__1;
static lean_once_cell_t l_Lake_ToolchainVer_ofString___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ToolchainVer_ofString___closed__2;
static const lean_string_object l_Lake_ToolchainVer_ofString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* l_Lake_ToolchainVer_ofString___closed__3 = (const lean_object*)&l_Lake_ToolchainVer_ofString___closed__3_value;
static lean_once_cell_t l_Lake_ToolchainVer_ofString___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ToolchainVer_ofString___closed__4;
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ofString(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ofFile_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ofFile_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ofDir_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ofDir_x3f___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_ToolchainVer_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_ToolchainVer_toString___override___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ToolchainVer_instToString___closed__0 = (const lean_object*)&l_Lake_ToolchainVer_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ToolchainVer_instToString = (const lean_object*)&l_Lake_ToolchainVer_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_instToJson___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_instToJson___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_ToolchainVer_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_ToolchainVer_instToJson___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ToolchainVer_instToJson___closed__0 = (const lean_object*)&l_Lake_ToolchainVer_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ToolchainVer_instToJson = (const lean_object*)&l_Lake_ToolchainVer_instToJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_instFromJson___lam__0(lean_object*);
static const lean_closure_object l_Lake_ToolchainVer_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_ToolchainVer_instFromJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ToolchainVer_instFromJson___closed__0 = (const lean_object*)&l_Lake_ToolchainVer_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ToolchainVer_instFromJson = (const lean_object*)&l_Lake_ToolchainVer_instFromJson___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_ToolchainVer_blt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_blt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_instLT;
LEAN_EXPORT uint8_t l_Lake_ToolchainVer_decLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_decLt___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_ToolchainVer_ble(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ble___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_instLE;
LEAN_EXPORT uint8_t l_Lake_ToolchainVer_decLe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_decLe___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_normalizeToolchain(lean_object*);
static const lean_closure_object l_Lake_instDecodeVersionSemVerCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_SemVerCore_parse, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instDecodeVersionSemVerCore___closed__0 = (const lean_object*)&l_Lake_instDecodeVersionSemVerCore___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instDecodeVersionSemVerCore = (const lean_object*)&l_Lake_instDecodeVersionSemVerCore___closed__0_value;
static const lean_closure_object l_Lake_instDecodeVersionStdVer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StdVer_parse, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instDecodeVersionStdVer___closed__0 = (const lean_object*)&l_Lake_instDecodeVersionStdVer___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instDecodeVersionStdVer = (const lean_object*)&l_Lake_instDecodeVersionStdVer___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instDecodeVersionToolchainVer___lam__0(lean_object*);
static const lean_closure_object l_Lake_instDecodeVersionToolchainVer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instDecodeVersionToolchainVer___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instDecodeVersionToolchainVer___closed__0 = (const lean_object*)&l_Lake_instDecodeVersionToolchainVer___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instDecodeVersionToolchainVer = (const lean_object*)&l_Lake_instDecodeVersionToolchainVer___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_lt_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_lt_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_lt_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_lt_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_le_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_le_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_le_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_le_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_gt_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_gt_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_gt_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_gt_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ge_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ge_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ge_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ge_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_eq_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_eq_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_eq_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_eq_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ne_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ne_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ne_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ne_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprComparatorOp_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.ComparatorOp.lt"};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__0 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprComparatorOp_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprComparatorOp_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__1 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__1_value;
static const lean_string_object l_Lake_instReprComparatorOp_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.ComparatorOp.le"};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__2 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprComparatorOp_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprComparatorOp_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__3 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__3_value;
static const lean_string_object l_Lake_instReprComparatorOp_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.ComparatorOp.gt"};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__4 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprComparatorOp_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprComparatorOp_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__5 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__5_value;
static const lean_string_object l_Lake_instReprComparatorOp_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.ComparatorOp.ge"};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__6 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprComparatorOp_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprComparatorOp_repr___closed__6_value)}};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__7 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__7_value;
static const lean_string_object l_Lake_instReprComparatorOp_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.ComparatorOp.eq"};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__8 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__8_value;
static const lean_ctor_object l_Lake_instReprComparatorOp_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprComparatorOp_repr___closed__8_value)}};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__9 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__9_value;
static const lean_string_object l_Lake_instReprComparatorOp_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.ComparatorOp.ne"};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__10 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__10_value;
static const lean_ctor_object l_Lake_instReprComparatorOp_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprComparatorOp_repr___closed__10_value)}};
static const lean_object* l_Lake_instReprComparatorOp_repr___closed__11 = (const lean_object*)&l_Lake_instReprComparatorOp_repr___closed__11_value;
LEAN_EXPORT lean_object* l_Lake_instReprComparatorOp_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprComparatorOp_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprComparatorOp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprComparatorOp_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprComparatorOp___closed__0 = (const lean_object*)&l_Lake_instReprComparatorOp___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprComparatorOp = (const lean_object*)&l_Lake_instReprComparatorOp___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instInhabitedComparatorOp_default;
LEAN_EXPORT uint8_t l_Lake_instInhabitedComparatorOp;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "≠"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__0_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "!="};
static const lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__1 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__1_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__2 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__2_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "≥"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__3 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__3_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ">="};
static const lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__4 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__4_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ">"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__5 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__5_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "≤"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__6 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__6_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "<="};
static const lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__7 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__7_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "<"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__8 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__8_value;
static lean_once_cell_t l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__9;
static lean_once_cell_t l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__10;
static lean_once_cell_t l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__11;
static lean_once_cell_t l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__12;
static lean_once_cell_t l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__13;
static lean_once_cell_t l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__14;
static lean_once_cell_t l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__15;
static lean_once_cell_t l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__16;
static lean_once_cell_t l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__17;
static lean_once_cell_t l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__18;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "(internal) comparison operator parse produced invalid position"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM___closed__0_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "expected comparison operator"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM___closed__1 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ofString_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_toString(uint8_t);
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_toString___boxed(lean_object*);
static const lean_closure_object l_Lake_ComparatorOp_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_ComparatorOp_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ComparatorOp_instToString___closed__0 = (const lean_object*)&l_Lake_ComparatorOp_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ComparatorOp_instToString = (const lean_object*)&l_Lake_ComparatorOp_instToString___closed__0_value;
static const lean_string_object l_Lake_instReprVerComparator_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ver"};
static const lean_object* l_Lake_instReprVerComparator_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lake_instReprVerComparator_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprVerComparator_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprVerComparator_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprVerComparator_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprVerComparator_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__2_value),((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprVerComparator_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lake_instReprVerComparator_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprVerComparator_repr___redArg___closed__4;
static const lean_string_object l_Lake_instReprVerComparator_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "op"};
static const lean_object* l_Lake_instReprVerComparator_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprVerComparator_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprVerComparator_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_instReprVerComparator_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprVerComparator_repr___redArg___closed__7;
static const lean_string_object l_Lake_instReprVerComparator_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "includeSuffixes"};
static const lean_object* l_Lake_instReprVerComparator_repr___redArg___closed__8 = (const lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lake_instReprVerComparator_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_instReprVerComparator_repr___redArg___closed__9 = (const lean_object*)&l_Lake_instReprVerComparator_repr___redArg___closed__9_value;
static lean_once_cell_t l_Lake_instReprVerComparator_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprVerComparator_repr___redArg___closed__10;
LEAN_EXPORT lean_object* l_Lake_instReprVerComparator_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprVerComparator_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprVerComparator_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprVerComparator___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprVerComparator_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprVerComparator___closed__0 = (const lean_object*)&l_Lake_instReprVerComparator___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprVerComparator = (const lean_object*)&l_Lake_instReprVerComparator___closed__0_value;
static const lean_ctor_object l_Lake_VerComparator_wild___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedSemVerCore_default___closed__0_value),((lean_object*)&l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1_value)}};
static const lean_object* l_Lake_VerComparator_wild___closed__0 = (const lean_object*)&l_Lake_VerComparator_wild___closed__0_value;
static const lean_ctor_object l_Lake_VerComparator_wild___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_VerComparator_wild___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_VerComparator_wild___closed__1 = (const lean_object*)&l_Lake_VerComparator_wild___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_VerComparator_wild = (const lean_object*)&l_Lake_VerComparator_wild___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_VerComparator_instInhabited = (const lean_object*)&l_Lake_VerComparator_wild___closed__1_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerComparator_parseM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "invalid comparison: expected version after `"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerComparator_parseM___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerComparator_parseM___closed__0_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerComparator_parseM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerComparator_parseM___closed__1 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerComparator_parseM___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComparator_parseM(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_VerComparator_parse(lean_object*);
LEAN_EXPORT uint8_t l_Lake_VerComparator_test(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_VerComparator_test___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_VerComparator_toString(lean_object*);
static const lean_closure_object l_Lake_VerComparator_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_VerComparator_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_VerComparator_instToString___closed__0 = (const lean_object*)&l_Lake_VerComparator_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_VerComparator_instToString = (const lean_object*)&l_Lake_VerComparator_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__0_value;
static const lean_ctor_object l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__1_value;
static const lean_string_object l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__2 = (const lean_object*)&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__2_value;
static lean_once_cell_t l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__3;
static lean_once_cell_t l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__4;
static const lean_ctor_object l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__5_value;
static const lean_ctor_object l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__2_value)}};
static const lean_object* l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__6 = (const lean_object*)&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__6_value;
static const lean_string_object l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__7_value;
static const lean_ctor_object l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__7_value)}};
static const lean_object* l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__8 = (const lean_object*)&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__8_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprVerRange_repr_spec__0(lean_object*);
static const lean_string_object l_Lake_instReprVerRange_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "toString"};
static const lean_object* l_Lake_instReprVerRange_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprVerRange_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lake_instReprVerRange_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprVerRange_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprVerRange_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprVerRange_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprVerRange_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprVerRange_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprVerRange_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprVerRange_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprVerRange_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprVerRange_repr___redArg___closed__2_value),((lean_object*)&l_Lake_instReprSemVerCore_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprVerRange_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprVerRange_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lake_instReprVerRange_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprVerRange_repr___redArg___closed__4;
static const lean_string_object l_Lake_instReprVerRange_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "clauses"};
static const lean_object* l_Lake_instReprVerRange_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprVerRange_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprVerRange_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprVerRange_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprVerRange_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprVerRange_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_instReprVerRange_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprVerRange_repr___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lake_instReprVerRange_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprVerRange_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprVerRange_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprVerRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprVerRange_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprVerRange___closed__0 = (const lean_object*)&l_Lake_instReprVerRange___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprVerRange = (const lean_object*)&l_Lake_instReprVerRange___closed__0_value;
static const lean_array_object l_Lake_instInhabitedVerRange_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedVerRange_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedVerRange_default___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedVerRange_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1_value),((lean_object*)&l_Lake_instInhabitedVerRange_default___closed__0_value)}};
static const lean_object* l_Lake_instInhabitedVerRange_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedVerRange_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedVerRange_default = (const lean_object*)&l_Lake_instInhabitedVerRange_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedVerRange = (const lean_object*)&l_Lake_instInhabitedVerRange_default___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_VerRange_instToString___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_VerRange_instToString___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_VerRange_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_VerRange_instToString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_VerRange_instToString___closed__0 = (const lean_object*)&l_Lake_VerRange_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_VerRange_instToString = (const lean_object*)&l_Lake_VerRange_instToString___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<empty>"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " || "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_VerRange_ofClauses(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_appendRange(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "invalid tilde range: incorrect number of components: got "};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde___closed__0_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ", expected 1-3"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde___closed__1 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseCaret___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "invalid caret range: incorrect number of components: got "};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseCaret___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseCaret___closed__0_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseCaret___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "invalid caret range: `^0.0.0` is degenerate; use `=0.0.0` instead"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseCaret___closed__1 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseCaret___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseCaret(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 69, .m_capacity = 69, .m_length = 68, .m_data = "invalid patch version: components after a wildcard must be wildcards"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__0_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 183, .m_capacity = 183, .m_length = 180, .m_data = "invalid version range: bare versions are not supported; if you want to pin a specific version, use '=' before the full version; otherwise, use '≥' to support it and future versions"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__1 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__1_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 69, .m_capacity = 69, .m_length = 68, .m_data = "invalid minor version: components after a wildcard must be wildcards"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__2 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__2_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "invalid wildcard range: incorrect number of components: got "};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__3 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__3_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "invalid wildcard range: wildcard versions do not support suffixes"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__4 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "expected version range"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__0_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "expected '|' after first '|'"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__1 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__1_value;
static const lean_array_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__2 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__2_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "invalid tilde range: expected version after `~`"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__3 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__3_value;
static const lean_string_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "invalid caret range: expected version after `^`"};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__4 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Util_Version_0__Lake_VerRange_parseM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM___closed__0 = (const lean_object*)&l___private_Lake_Util_Version_0__Lake_VerRange_parseM___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_VerRange_parse(lean_object*);
static const lean_closure_object l_Lake_VerRange_instDecodeVersion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_VerRange_parse, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_VerRange_instDecodeVersion___closed__0 = (const lean_object*)&l_Lake_VerRange_instDecodeVersion___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_VerRange_instDecodeVersion = (const lean_object*)&l_Lake_VerRange_instDecodeVersion___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_VerRange_test(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_VerRange_test___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponents_go___redArg(lean_object* v_s_1_, lean_object* v_cs_2_, lean_object* v_iniPos_3_, lean_object* v_p_4_){
_start:
{
lean_object* v___x_8_; uint8_t v_decide_9_; 
v___x_8_ = lean_string_utf8_byte_size(v_s_1_);
v_decide_9_ = lean_nat_dec_eq(v_p_4_, v___x_8_);
if (v_decide_9_ == 0)
{
uint32_t v_c_10_; uint32_t v___x_27_; uint8_t v___x_28_; 
v_c_10_ = lean_string_utf8_get_fast(v_s_1_, v_p_4_);
v___x_27_ = 46;
v___x_28_ = lean_uint32_dec_eq(v_c_10_, v___x_27_);
if (v___x_28_ == 0)
{
uint32_t v___x_29_; uint8_t v___x_30_; 
v___x_29_ = 65;
v___x_30_ = lean_uint32_dec_le(v___x_29_, v_c_10_);
if (v___x_30_ == 0)
{
goto v___jp_22_;
}
else
{
uint32_t v___x_31_; uint8_t v___x_32_; 
v___x_31_ = 90;
v___x_32_ = lean_uint32_dec_le(v_c_10_, v___x_31_);
if (v___x_32_ == 0)
{
goto v___jp_22_;
}
else
{
goto v___jp_5_;
}
}
}
else
{
lean_object* v_c_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
lean_inc(v_p_4_);
lean_inc_ref(v_s_1_);
v_c_33_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_c_33_, 0, v_s_1_);
lean_ctor_set(v_c_33_, 1, v_iniPos_3_);
lean_ctor_set(v_c_33_, 2, v_p_4_);
v___x_34_ = lean_array_push(v_cs_2_, v_c_33_);
v___x_35_ = lean_string_utf8_next_fast(v_s_1_, v_p_4_);
lean_dec(v_p_4_);
v_cs_2_ = v___x_34_;
v_iniPos_3_ = v___x_35_;
v_p_4_ = v___x_35_;
goto _start;
}
v___jp_11_:
{
uint32_t v___x_12_; uint8_t v___x_13_; 
v___x_12_ = 42;
v___x_13_ = lean_uint32_dec_eq(v_c_10_, v___x_12_);
if (v___x_13_ == 0)
{
lean_object* v_c_14_; lean_object* v___x_15_; lean_object* v___x_16_; 
lean_inc(v_p_4_);
v_c_14_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_c_14_, 0, v_s_1_);
lean_ctor_set(v_c_14_, 1, v_iniPos_3_);
lean_ctor_set(v_c_14_, 2, v_p_4_);
v___x_15_ = lean_array_push(v_cs_2_, v_c_14_);
v___x_16_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_16_, 0, v___x_15_);
lean_ctor_set(v___x_16_, 1, v_p_4_);
return v___x_16_;
}
else
{
goto v___jp_5_;
}
}
v___jp_17_:
{
uint32_t v___x_18_; uint8_t v___x_19_; 
v___x_18_ = 48;
v___x_19_ = lean_uint32_dec_le(v___x_18_, v_c_10_);
if (v___x_19_ == 0)
{
goto v___jp_11_;
}
else
{
uint32_t v___x_20_; uint8_t v___x_21_; 
v___x_20_ = 57;
v___x_21_ = lean_uint32_dec_le(v_c_10_, v___x_20_);
if (v___x_21_ == 0)
{
goto v___jp_11_;
}
else
{
goto v___jp_5_;
}
}
}
v___jp_22_:
{
uint32_t v___x_23_; uint8_t v___x_24_; 
v___x_23_ = 97;
v___x_24_ = lean_uint32_dec_le(v___x_23_, v_c_10_);
if (v___x_24_ == 0)
{
goto v___jp_17_;
}
else
{
uint32_t v___x_25_; uint8_t v___x_26_; 
v___x_25_ = 122;
v___x_26_ = lean_uint32_dec_le(v_c_10_, v___x_25_);
if (v___x_26_ == 0)
{
goto v___jp_17_;
}
else
{
goto v___jp_5_;
}
}
}
}
else
{
lean_object* v_c_37_; lean_object* v___x_38_; lean_object* v___x_39_; 
lean_inc(v_p_4_);
v_c_37_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_c_37_, 0, v_s_1_);
lean_ctor_set(v_c_37_, 1, v_iniPos_3_);
lean_ctor_set(v_c_37_, 2, v_p_4_);
v___x_38_ = lean_array_push(v_cs_2_, v_c_37_);
v___x_39_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_39_, 0, v___x_38_);
lean_ctor_set(v___x_39_, 1, v_p_4_);
return v___x_39_;
}
v___jp_5_:
{
lean_object* v___x_6_; 
v___x_6_ = lean_string_utf8_next_fast(v_s_1_, v_p_4_);
lean_dec(v_p_4_);
v_p_4_ = v___x_6_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponents_go(lean_object* v_s_40_, lean_object* v_cs_41_, lean_object* v_iniPos_42_, lean_object* v_p_43_, lean_object* v_iniPos__le_44_){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = l___private_Lake_Util_Version_0__Lake_parseVerComponents_go___redArg(v_s_40_, v_cs_41_, v_iniPos_42_, v_p_43_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponents(lean_object* v_s_48_, lean_object* v_p_49_){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_50_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerComponents___closed__0));
lean_inc(v_p_49_);
v___x_51_ = l___private_Lake_Util_Version_0__Lake_parseVerComponents_go___redArg(v_s_48_, v___x_50_, v_p_49_, v_p_49_);
return v___x_51_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_Version_0__Lake_isWildVer(lean_object* v_s_52_){
_start:
{
lean_object* v_str_53_; lean_object* v_startInclusive_54_; lean_object* v_endExclusive_55_; lean_object* v_p_56_; lean_object* v___x_57_; uint8_t v_decide_58_; 
v_str_53_ = lean_ctor_get(v_s_52_, 0);
v_startInclusive_54_ = lean_ctor_get(v_s_52_, 1);
v_endExclusive_55_ = lean_ctor_get(v_s_52_, 2);
v_p_56_ = lean_unsigned_to_nat(0u);
v___x_57_ = lean_nat_sub(v_endExclusive_55_, v_startInclusive_54_);
v_decide_58_ = lean_nat_dec_eq(v_p_56_, v___x_57_);
if (v_decide_58_ == 0)
{
lean_object* v___x_59_; lean_object* v___x_60_; uint8_t v_decide_61_; 
v___x_59_ = lean_string_utf8_next_fast(v_str_53_, v_startInclusive_54_);
v___x_60_ = lean_nat_sub(v___x_59_, v_startInclusive_54_);
v_decide_61_ = lean_nat_dec_eq(v___x_60_, v___x_57_);
lean_dec(v___x_57_);
lean_dec(v___x_60_);
if (v_decide_61_ == 0)
{
return v_decide_61_;
}
else
{
uint32_t v_c_62_; uint32_t v___x_63_; uint8_t v___x_64_; 
v_c_62_ = lean_string_utf8_get_fast(v_str_53_, v_startInclusive_54_);
v___x_63_ = 120;
v___x_64_ = lean_uint32_dec_eq(v_c_62_, v___x_63_);
if (v___x_64_ == 0)
{
uint32_t v___x_65_; uint8_t v___x_66_; 
v___x_65_ = 88;
v___x_66_ = lean_uint32_dec_eq(v_c_62_, v___x_65_);
if (v___x_66_ == 0)
{
uint32_t v___x_67_; uint8_t v___x_68_; 
v___x_67_ = 42;
v___x_68_ = lean_uint32_dec_eq(v_c_62_, v___x_67_);
return v___x_68_;
}
else
{
return v_decide_61_;
}
}
else
{
return v_decide_61_;
}
}
}
else
{
uint8_t v___x_69_; 
lean_dec(v___x_57_);
v___x_69_ = 0;
return v___x_69_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_isWildVer___boxed(lean_object* v_s_70_){
_start:
{
uint8_t v_res_71_; lean_object* v_r_72_; 
v_res_71_ = l___private_Lake_Util_Version_0__Lake_isWildVer(v_s_70_);
lean_dec_ref(v_s_70_);
v_r_72_ = lean_box(v_res_71_);
return v_r_72_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg(lean_object* v_what_76_, lean_object* v_s_77_, lean_object* v_a_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = l_String_Slice_toNat_x3f(v_s_77_);
if (lean_obj_tag(v___x_79_) == 1)
{
lean_object* v_val_80_; lean_object* v___x_81_; 
v_val_80_ = lean_ctor_get(v___x_79_, 0);
lean_inc(v_val_80_);
lean_dec_ref_known(v___x_79_, 1);
v___x_81_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_81_, 0, v_val_80_);
lean_ctor_set(v___x_81_, 1, v_a_78_);
return v___x_81_;
}
else
{
lean_object* v_str_82_; lean_object* v_startInclusive_83_; lean_object* v_endExclusive_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; 
lean_dec(v___x_79_);
v_str_82_ = lean_ctor_get(v_s_77_, 0);
v_startInclusive_83_ = lean_ctor_get(v_s_77_, 1);
v_endExclusive_84_ = lean_ctor_get(v_s_77_, 2);
v___x_85_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__0));
v___x_86_ = lean_string_append(v___x_85_, v_what_76_);
v___x_87_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__1));
v___x_88_ = lean_string_append(v___x_86_, v___x_87_);
v___x_89_ = lean_string_utf8_extract_fast(v_str_82_, v_startInclusive_83_, v_endExclusive_84_);
v___x_90_ = lean_string_append(v___x_88_, v___x_89_);
lean_dec_ref(v___x_89_);
v___x_91_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_92_ = lean_string_append(v___x_90_, v___x_91_);
v___x_93_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_92_);
lean_ctor_set(v___x_93_, 1, v_a_78_);
return v___x_93_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___boxed(lean_object* v_what_94_, lean_object* v_s_95_, lean_object* v_a_96_){
_start:
{
lean_object* v_res_97_; 
v_res_97_ = l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg(v_what_94_, v_s_95_, v_a_96_);
lean_dec_ref(v_s_95_);
lean_dec_ref(v_what_94_);
return v_res_97_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerNat(lean_object* v_00_u03c3_98_, lean_object* v_what_99_, lean_object* v_s_100_, lean_object* v_a_101_){
_start:
{
lean_object* v___x_102_; 
v___x_102_ = l_String_Slice_toNat_x3f(v_s_100_);
if (lean_obj_tag(v___x_102_) == 1)
{
lean_object* v_val_103_; lean_object* v___x_104_; 
v_val_103_ = lean_ctor_get(v___x_102_, 0);
lean_inc(v_val_103_);
lean_dec_ref_known(v___x_102_, 1);
v___x_104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_104_, 0, v_val_103_);
lean_ctor_set(v___x_104_, 1, v_a_101_);
return v___x_104_;
}
else
{
lean_object* v_str_105_; lean_object* v_startInclusive_106_; lean_object* v_endExclusive_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
lean_dec(v___x_102_);
v_str_105_ = lean_ctor_get(v_s_100_, 0);
v_startInclusive_106_ = lean_ctor_get(v_s_100_, 1);
v_endExclusive_107_ = lean_ctor_get(v_s_100_, 2);
v___x_108_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__0));
v___x_109_ = lean_string_append(v___x_108_, v_what_99_);
v___x_110_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__1));
v___x_111_ = lean_string_append(v___x_109_, v___x_110_);
v___x_112_ = lean_string_utf8_extract_fast(v_str_105_, v_startInclusive_106_, v_endExclusive_107_);
v___x_113_ = lean_string_append(v___x_111_, v___x_112_);
lean_dec_ref(v___x_112_);
v___x_114_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_115_ = lean_string_append(v___x_113_, v___x_114_);
v___x_116_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_116_, 0, v___x_115_);
lean_ctor_set(v___x_116_, 1, v_a_101_);
return v___x_116_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerNat___boxed(lean_object* v_00_u03c3_117_, lean_object* v_what_118_, lean_object* v_s_119_, lean_object* v_a_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l___private_Lake_Util_Version_0__Lake_parseVerNat(v_00_u03c3_117_, v_what_118_, v_s_119_, v_a_120_);
lean_dec_ref(v_s_119_);
lean_dec_ref(v_what_118_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_ctorIdx(lean_object* v_x_122_){
_start:
{
switch(lean_obj_tag(v_x_122_))
{
case 0:
{
lean_object* v___x_123_; 
v___x_123_ = lean_unsigned_to_nat(0u);
return v___x_123_;
}
case 1:
{
lean_object* v___x_124_; 
v___x_124_ = lean_unsigned_to_nat(1u);
return v___x_124_;
}
default: 
{
lean_object* v___x_125_; 
v___x_125_ = lean_unsigned_to_nat(2u);
return v___x_125_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_ctorIdx___boxed(lean_object* v_x_126_){
_start:
{
lean_object* v_res_127_; 
v_res_127_ = l___private_Lake_Util_Version_0__Lake_VerComponent_ctorIdx(v_x_126_);
lean_dec(v_x_126_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim___redArg(lean_object* v_t_128_, lean_object* v_k_129_){
_start:
{
if (lean_obj_tag(v_t_128_) == 2)
{
lean_object* v_n_130_; lean_object* v___x_131_; 
v_n_130_ = lean_ctor_get(v_t_128_, 0);
lean_inc(v_n_130_);
lean_dec_ref_known(v_t_128_, 1);
v___x_131_ = lean_apply_1(v_k_129_, v_n_130_);
return v___x_131_;
}
else
{
lean_dec(v_t_128_);
return v_k_129_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim(lean_object* v_motive_132_, lean_object* v_ctorIdx_133_, lean_object* v_t_134_, lean_object* v_h_135_, lean_object* v_k_136_){
_start:
{
lean_object* v___x_137_; 
v___x_137_ = l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim___redArg(v_t_134_, v_k_136_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim___boxed(lean_object* v_motive_138_, lean_object* v_ctorIdx_139_, lean_object* v_t_140_, lean_object* v_h_141_, lean_object* v_k_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim(v_motive_138_, v_ctorIdx_139_, v_t_140_, v_h_141_, v_k_142_);
lean_dec(v_ctorIdx_139_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_none_elim___redArg(lean_object* v_t_144_, lean_object* v_none_145_){
_start:
{
lean_object* v___x_146_; 
v___x_146_ = l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim___redArg(v_t_144_, v_none_145_);
return v___x_146_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_none_elim(lean_object* v_motive_147_, lean_object* v_t_148_, lean_object* v_h_149_, lean_object* v_none_150_){
_start:
{
lean_object* v___x_151_; 
v___x_151_ = l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim___redArg(v_t_148_, v_none_150_);
return v___x_151_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_wild_elim___redArg(lean_object* v_t_152_, lean_object* v_wild_153_){
_start:
{
lean_object* v___x_154_; 
v___x_154_ = l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim___redArg(v_t_152_, v_wild_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_wild_elim(lean_object* v_motive_155_, lean_object* v_t_156_, lean_object* v_h_157_, lean_object* v_wild_158_){
_start:
{
lean_object* v___x_159_; 
v___x_159_ = l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim___redArg(v_t_156_, v_wild_158_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_nat_elim___redArg(lean_object* v_t_160_, lean_object* v_nat_161_){
_start:
{
lean_object* v___x_162_; 
v___x_162_ = l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim___redArg(v_t_160_, v_nat_161_);
return v___x_162_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComponent_nat_elim(lean_object* v_motive_163_, lean_object* v_t_164_, lean_object* v_h_165_, lean_object* v_nat_166_){
_start:
{
lean_object* v___x_167_; 
v___x_167_ = l___private_Lake_Util_Version_0__Lake_VerComponent_ctorElim___redArg(v_t_164_, v_nat_166_);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg(lean_object* v_what_169_, lean_object* v_s_x3f_170_, lean_object* v_a_171_){
_start:
{
if (lean_obj_tag(v_s_x3f_170_) == 1)
{
lean_object* v_val_172_; uint8_t v___x_173_; 
v_val_172_ = lean_ctor_get(v_s_x3f_170_, 0);
v___x_173_ = l___private_Lake_Util_Version_0__Lake_isWildVer(v_val_172_);
if (v___x_173_ == 0)
{
lean_object* v___x_174_; 
v___x_174_ = l_String_Slice_toNat_x3f(v_val_172_);
if (lean_obj_tag(v___x_174_) == 1)
{
lean_object* v_val_175_; lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_183_; 
v_val_175_ = lean_ctor_get(v___x_174_, 0);
v_isSharedCheck_183_ = !lean_is_exclusive(v___x_174_);
if (v_isSharedCheck_183_ == 0)
{
v___x_177_ = v___x_174_;
v_isShared_178_ = v_isSharedCheck_183_;
goto v_resetjp_176_;
}
else
{
lean_inc(v_val_175_);
lean_dec(v___x_174_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_183_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v___x_180_; 
if (v_isShared_178_ == 0)
{
lean_ctor_set_tag(v___x_177_, 2);
v___x_180_ = v___x_177_;
goto v_reusejp_179_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v_val_175_);
v___x_180_ = v_reuseFailAlloc_182_;
goto v_reusejp_179_;
}
v_reusejp_179_:
{
lean_object* v___x_181_; 
v___x_181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_181_, 0, v___x_180_);
lean_ctor_set(v___x_181_, 1, v_a_171_);
return v___x_181_;
}
}
}
else
{
lean_object* v_str_184_; lean_object* v_startInclusive_185_; lean_object* v_endExclusive_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
lean_dec(v___x_174_);
v_str_184_ = lean_ctor_get(v_val_172_, 0);
v_startInclusive_185_ = lean_ctor_get(v_val_172_, 1);
v_endExclusive_186_ = lean_ctor_get(v_val_172_, 2);
v___x_187_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__0));
v___x_188_ = lean_string_append(v___x_187_, v_what_169_);
v___x_189_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg___closed__0));
v___x_190_ = lean_string_append(v___x_188_, v___x_189_);
v___x_191_ = lean_string_utf8_extract_fast(v_str_184_, v_startInclusive_185_, v_endExclusive_186_);
v___x_192_ = lean_string_append(v___x_190_, v___x_191_);
lean_dec_ref(v___x_191_);
v___x_193_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_194_ = lean_string_append(v___x_192_, v___x_193_);
v___x_195_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_195_, 0, v___x_194_);
lean_ctor_set(v___x_195_, 1, v_a_171_);
return v___x_195_;
}
}
else
{
lean_object* v___x_196_; lean_object* v___x_197_; 
v___x_196_ = lean_box(1);
v___x_197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_197_, 0, v___x_196_);
lean_ctor_set(v___x_197_, 1, v_a_171_);
return v___x_197_;
}
}
else
{
lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_198_ = lean_box(0);
v___x_199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_199_, 0, v___x_198_);
lean_ctor_set(v___x_199_, 1, v_a_171_);
return v___x_199_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg___boxed(lean_object* v_what_200_, lean_object* v_s_x3f_201_, lean_object* v_a_202_){
_start:
{
lean_object* v_res_203_; 
v_res_203_ = l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg(v_what_200_, v_s_x3f_201_, v_a_202_);
lean_dec(v_s_x3f_201_);
lean_dec_ref(v_what_200_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponent(lean_object* v_00_u03c3_204_, lean_object* v_what_205_, lean_object* v_s_x3f_206_, lean_object* v_a_207_){
_start:
{
lean_object* v___x_208_; 
v___x_208_ = l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg(v_what_205_, v_s_x3f_206_, v_a_207_);
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseVerComponent___boxed(lean_object* v_00_u03c3_209_, lean_object* v_what_210_, lean_object* v_s_x3f_211_, lean_object* v_a_212_){
_start:
{
lean_object* v_res_213_; 
v_res_213_ = l___private_Lake_Util_Version_0__Lake_parseVerComponent(v_00_u03c3_209_, v_what_210_, v_s_x3f_211_, v_a_212_);
lean_dec(v_s_x3f_211_);
lean_dec_ref(v_what_210_);
return v_res_213_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f_nextUntilWhitespace(lean_object* v_s_214_, lean_object* v_p_215_){
_start:
{
lean_object* v___x_216_; uint8_t v_decide_217_; 
v___x_216_ = lean_string_utf8_byte_size(v_s_214_);
v_decide_217_ = lean_nat_dec_eq(v_p_215_, v___x_216_);
if (v_decide_217_ == 0)
{
uint32_t v___x_218_; uint32_t v___x_219_; uint8_t v___x_220_; 
v___x_218_ = lean_string_utf8_get_fast(v_s_214_, v_p_215_);
v___x_219_ = 32;
v___x_220_ = lean_uint32_dec_eq(v___x_218_, v___x_219_);
if (v___x_220_ == 0)
{
uint32_t v___x_221_; uint8_t v___x_222_; 
v___x_221_ = 9;
v___x_222_ = lean_uint32_dec_eq(v___x_218_, v___x_221_);
if (v___x_222_ == 0)
{
uint32_t v___x_223_; uint8_t v___x_224_; 
v___x_223_ = 13;
v___x_224_ = lean_uint32_dec_eq(v___x_218_, v___x_223_);
if (v___x_224_ == 0)
{
uint32_t v___x_225_; uint8_t v___x_226_; 
v___x_225_ = 10;
v___x_226_ = lean_uint32_dec_eq(v___x_218_, v___x_225_);
if (v___x_226_ == 0)
{
lean_object* v___x_227_; 
v___x_227_ = lean_string_utf8_next_fast(v_s_214_, v_p_215_);
lean_dec(v_p_215_);
v_p_215_ = v___x_227_;
goto _start;
}
else
{
return v_p_215_;
}
}
else
{
return v_p_215_;
}
}
else
{
return v_p_215_;
}
}
else
{
return v_p_215_;
}
}
else
{
return v_p_215_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f_nextUntilWhitespace___boxed(lean_object* v_s_229_, lean_object* v_p_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f_nextUntilWhitespace(v_s_229_, v_p_230_);
lean_dec_ref(v_s_229_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f(lean_object* v_s_232_, lean_object* v_a_233_){
_start:
{
lean_object* v___x_234_; uint8_t v_decide_235_; 
v___x_234_ = lean_string_utf8_byte_size(v_s_232_);
v_decide_235_ = lean_nat_dec_eq(v_a_233_, v___x_234_);
if (v_decide_235_ == 0)
{
uint32_t v___x_236_; uint32_t v___x_237_; uint8_t v___x_238_; 
v___x_236_ = lean_string_utf8_get_fast(v_s_232_, v_a_233_);
v___x_237_ = 45;
v___x_238_ = lean_uint32_dec_eq(v___x_236_, v___x_237_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_239_ = lean_box(0);
v___x_240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_240_, 0, v___x_239_);
lean_ctor_set(v___x_240_, 1, v_a_233_);
return v___x_240_;
}
else
{
lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_241_ = lean_string_utf8_next_fast(v_s_232_, v_a_233_);
lean_dec(v_a_233_);
v___x_242_ = l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f_nextUntilWhitespace(v_s_232_, v___x_241_);
v___x_243_ = lean_string_utf8_extract_fast(v_s_232_, v___x_241_, v___x_242_);
v___x_244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_244_, 0, v___x_243_);
v___x_245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_245_, 0, v___x_244_);
lean_ctor_set(v___x_245_, 1, v___x_242_);
return v___x_245_;
}
}
else
{
lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_246_ = lean_box(0);
v___x_247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_247_, 0, v___x_246_);
lean_ctor_set(v___x_247_, 1, v_a_233_);
return v___x_247_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f___boxed(lean_object* v_s_248_, lean_object* v_a_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f(v_s_248_, v_a_249_);
lean_dec_ref(v_s_248_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr(lean_object* v_s_253_, lean_object* v_a_254_){
_start:
{
lean_object* v___x_255_; lean_object* v_a_256_; 
v___x_255_ = l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f(v_s_253_, v_a_254_);
v_a_256_ = lean_ctor_get(v___x_255_, 0);
lean_inc(v_a_256_);
if (lean_obj_tag(v_a_256_) == 1)
{
lean_object* v_a_257_; lean_object* v___x_259_; uint8_t v_isShared_260_; uint8_t v_isSharedCheck_272_; 
v_a_257_ = lean_ctor_get(v___x_255_, 1);
v_isSharedCheck_272_ = !lean_is_exclusive(v___x_255_);
if (v_isSharedCheck_272_ == 0)
{
lean_object* v_unused_273_; 
v_unused_273_ = lean_ctor_get(v___x_255_, 0);
lean_dec(v_unused_273_);
v___x_259_ = v___x_255_;
v_isShared_260_ = v_isSharedCheck_272_;
goto v_resetjp_258_;
}
else
{
lean_inc(v_a_257_);
lean_dec(v___x_255_);
v___x_259_ = lean_box(0);
v_isShared_260_ = v_isSharedCheck_272_;
goto v_resetjp_258_;
}
v_resetjp_258_:
{
lean_object* v_val_261_; lean_object* v___x_262_; lean_object* v___x_263_; uint8_t v___x_264_; 
v_val_261_ = lean_ctor_get(v_a_256_, 0);
lean_inc(v_val_261_);
lean_dec_ref_known(v_a_256_, 1);
v___x_262_ = lean_string_utf8_byte_size(v_val_261_);
v___x_263_ = lean_unsigned_to_nat(0u);
v___x_264_ = lean_nat_dec_eq(v___x_262_, v___x_263_);
if (v___x_264_ == 0)
{
lean_object* v___x_266_; 
if (v_isShared_260_ == 0)
{
lean_ctor_set(v___x_259_, 0, v_val_261_);
v___x_266_ = v___x_259_;
goto v_reusejp_265_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v_val_261_);
lean_ctor_set(v_reuseFailAlloc_267_, 1, v_a_257_);
v___x_266_ = v_reuseFailAlloc_267_;
goto v_reusejp_265_;
}
v_reusejp_265_:
{
return v___x_266_;
}
}
else
{
lean_object* v___x_268_; lean_object* v___x_270_; 
lean_dec(v_val_261_);
v___x_268_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__0));
if (v_isShared_260_ == 0)
{
lean_ctor_set_tag(v___x_259_, 1);
lean_ctor_set(v___x_259_, 0, v___x_268_);
v___x_270_ = v___x_259_;
goto v_reusejp_269_;
}
else
{
lean_object* v_reuseFailAlloc_271_; 
v_reuseFailAlloc_271_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_271_, 0, v___x_268_);
lean_ctor_set(v_reuseFailAlloc_271_, 1, v_a_257_);
v___x_270_ = v_reuseFailAlloc_271_;
goto v_reusejp_269_;
}
v_reusejp_269_:
{
return v___x_270_;
}
}
}
}
else
{
lean_object* v_a_274_; lean_object* v___x_276_; uint8_t v_isShared_277_; uint8_t v_isSharedCheck_282_; 
lean_dec(v_a_256_);
v_a_274_ = lean_ctor_get(v___x_255_, 1);
v_isSharedCheck_282_ = !lean_is_exclusive(v___x_255_);
if (v_isSharedCheck_282_ == 0)
{
lean_object* v_unused_283_; 
v_unused_283_ = lean_ctor_get(v___x_255_, 0);
lean_dec(v_unused_283_);
v___x_276_ = v___x_255_;
v_isShared_277_ = v_isSharedCheck_282_;
goto v_resetjp_275_;
}
else
{
lean_inc(v_a_274_);
lean_dec(v___x_255_);
v___x_276_ = lean_box(0);
v_isShared_277_ = v_isSharedCheck_282_;
goto v_resetjp_275_;
}
v_resetjp_275_:
{
lean_object* v___x_278_; lean_object* v___x_280_; 
v___x_278_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
if (v_isShared_277_ == 0)
{
lean_ctor_set(v___x_276_, 0, v___x_278_);
v___x_280_ = v___x_276_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v___x_278_);
lean_ctor_set(v_reuseFailAlloc_281_, 1, v_a_274_);
v___x_280_ = v_reuseFailAlloc_281_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
return v___x_280_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___boxed(lean_object* v_s_284_, lean_object* v_a_285_){
_start:
{
lean_object* v_res_286_; 
v_res_286_ = l___private_Lake_Util_Version_0__Lake_parseSpecialDescr(v_s_284_, v_a_285_);
lean_dec_ref(v_s_284_);
return v_res_286_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_runVerParse___redArg(lean_object* v_s_288_, lean_object* v_x_289_, lean_object* v_startPos_290_, lean_object* v_endPos_291_){
_start:
{
lean_object* v___x_292_; 
lean_inc_ref(v_s_288_);
v___x_292_ = lean_apply_2(v_x_289_, v_s_288_, v_startPos_290_);
if (lean_obj_tag(v___x_292_) == 0)
{
lean_object* v_a_293_; lean_object* v_a_294_; uint8_t v_decide_295_; 
v_a_293_ = lean_ctor_get(v___x_292_, 0);
lean_inc(v_a_293_);
v_a_294_ = lean_ctor_get(v___x_292_, 1);
lean_inc(v_a_294_);
lean_dec_ref_known(v___x_292_, 2);
v_decide_295_ = lean_nat_dec_eq(v_a_294_, v_endPos_291_);
if (v_decide_295_ == 0)
{
lean_object* v_tail_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
lean_dec(v_a_293_);
v_tail_296_ = lean_string_utf8_extract(v_s_288_, v_a_294_, v_endPos_291_);
lean_dec(v_a_294_);
lean_dec_ref(v_s_288_);
v___x_297_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_runVerParse___redArg___closed__0));
v___x_298_ = lean_string_append(v___x_297_, v_tail_296_);
lean_dec_ref(v_tail_296_);
v___x_299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
return v___x_299_;
}
else
{
lean_object* v___x_300_; 
lean_dec(v_a_294_);
lean_dec_ref(v_s_288_);
v___x_300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_300_, 0, v_a_293_);
return v___x_300_;
}
}
else
{
lean_object* v_a_301_; lean_object* v___x_302_; 
lean_dec_ref(v_s_288_);
v_a_301_ = lean_ctor_get(v___x_292_, 0);
lean_inc(v_a_301_);
lean_dec_ref_known(v___x_292_, 2);
v___x_302_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_302_, 0, v_a_301_);
return v___x_302_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_runVerParse___redArg___boxed(lean_object* v_s_303_, lean_object* v_x_304_, lean_object* v_startPos_305_, lean_object* v_endPos_306_){
_start:
{
lean_object* v_res_307_; 
v_res_307_ = l___private_Lake_Util_Version_0__Lake_runVerParse___redArg(v_s_303_, v_x_304_, v_startPos_305_, v_endPos_306_);
lean_dec(v_endPos_306_);
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_runVerParse(lean_object* v_00_u03b1_308_, lean_object* v_s_309_, lean_object* v_x_310_, lean_object* v_startPos_311_, lean_object* v_endPos_312_){
_start:
{
lean_object* v___x_313_; 
lean_inc_ref(v_s_309_);
v___x_313_ = lean_apply_2(v_x_310_, v_s_309_, v_startPos_311_);
if (lean_obj_tag(v___x_313_) == 0)
{
lean_object* v_a_314_; lean_object* v_a_315_; uint8_t v_decide_316_; 
v_a_314_ = lean_ctor_get(v___x_313_, 0);
lean_inc(v_a_314_);
v_a_315_ = lean_ctor_get(v___x_313_, 1);
lean_inc(v_a_315_);
lean_dec_ref_known(v___x_313_, 2);
v_decide_316_ = lean_nat_dec_eq(v_a_315_, v_endPos_312_);
if (v_decide_316_ == 0)
{
lean_object* v_tail_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
lean_dec(v_a_314_);
v_tail_317_ = lean_string_utf8_extract(v_s_309_, v_a_315_, v_endPos_312_);
lean_dec(v_a_315_);
lean_dec_ref(v_s_309_);
v___x_318_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_runVerParse___redArg___closed__0));
v___x_319_ = lean_string_append(v___x_318_, v_tail_317_);
lean_dec_ref(v_tail_317_);
v___x_320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_320_, 0, v___x_319_);
return v___x_320_;
}
else
{
lean_object* v___x_321_; 
lean_dec(v_a_315_);
lean_dec_ref(v_s_309_);
v___x_321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_321_, 0, v_a_314_);
return v___x_321_;
}
}
else
{
lean_object* v_a_322_; lean_object* v___x_323_; 
lean_dec_ref(v_s_309_);
v_a_322_ = lean_ctor_get(v___x_313_, 0);
lean_inc(v_a_322_);
lean_dec_ref_known(v___x_313_, 2);
v___x_323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_323_, 0, v_a_322_);
return v___x_323_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_runVerParse___boxed(lean_object* v_00_u03b1_324_, lean_object* v_s_325_, lean_object* v_x_326_, lean_object* v_startPos_327_, lean_object* v_endPos_328_){
_start:
{
lean_object* v_res_329_; 
v_res_329_ = l___private_Lake_Util_Version_0__Lake_runVerParse(v_00_u03b1_324_, v_s_325_, v_x_326_, v_startPos_327_, v_endPos_328_);
lean_dec(v_endPos_328_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprSemVerCore_repr_spec__0(lean_object* v_a_334_){
_start:
{
lean_object* v___x_335_; 
v___x_335_ = lean_nat_to_int(v_a_334_);
return v___x_335_;
}
}
static lean_object* _init_l_Lake_instReprSemVerCore_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_349_; lean_object* v___x_350_; 
v___x_349_ = lean_unsigned_to_nat(9u);
v___x_350_ = lean_nat_to_int(v___x_349_);
return v___x_350_;
}
}
static lean_object* _init_l_Lake_instReprSemVerCore_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_361_; lean_object* v___x_362_; 
v___x_361_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__0));
v___x_362_ = lean_string_length(v___x_361_);
return v___x_362_;
}
}
static lean_object* _init_l_Lake_instReprSemVerCore_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_363_ = lean_obj_once(&l_Lake_instReprSemVerCore_repr___redArg___closed__15, &l_Lake_instReprSemVerCore_repr___redArg___closed__15_once, _init_l_Lake_instReprSemVerCore_repr___redArg___closed__15);
v___x_364_ = lean_nat_to_int(v___x_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprSemVerCore_repr___redArg(lean_object* v_x_369_){
_start:
{
lean_object* v_major_370_; lean_object* v_minor_371_; lean_object* v_patch_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; uint8_t v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; 
v_major_370_ = lean_ctor_get(v_x_369_, 0);
lean_inc(v_major_370_);
v_minor_371_ = lean_ctor_get(v_x_369_, 1);
lean_inc(v_minor_371_);
v_patch_372_ = lean_ctor_get(v_x_369_, 2);
lean_inc(v_patch_372_);
lean_dec_ref(v_x_369_);
v___x_373_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__5));
v___x_374_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__6));
v___x_375_ = lean_obj_once(&l_Lake_instReprSemVerCore_repr___redArg___closed__7, &l_Lake_instReprSemVerCore_repr___redArg___closed__7_once, _init_l_Lake_instReprSemVerCore_repr___redArg___closed__7);
v___x_376_ = l_Nat_reprFast(v_major_370_);
v___x_377_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_377_, 0, v___x_376_);
v___x_378_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_378_, 0, v___x_375_);
lean_ctor_set(v___x_378_, 1, v___x_377_);
v___x_379_ = 0;
v___x_380_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_380_, 0, v___x_378_);
lean_ctor_set_uint8(v___x_380_, sizeof(void*)*1, v___x_379_);
v___x_381_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_381_, 0, v___x_374_);
lean_ctor_set(v___x_381_, 1, v___x_380_);
v___x_382_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__9));
v___x_383_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_383_, 0, v___x_381_);
lean_ctor_set(v___x_383_, 1, v___x_382_);
v___x_384_ = lean_box(1);
v___x_385_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_385_, 0, v___x_383_);
lean_ctor_set(v___x_385_, 1, v___x_384_);
v___x_386_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__11));
v___x_387_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_387_, 0, v___x_385_);
lean_ctor_set(v___x_387_, 1, v___x_386_);
v___x_388_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_388_, 0, v___x_387_);
lean_ctor_set(v___x_388_, 1, v___x_373_);
v___x_389_ = l_Nat_reprFast(v_minor_371_);
v___x_390_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_390_, 0, v___x_389_);
v___x_391_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_391_, 0, v___x_375_);
lean_ctor_set(v___x_391_, 1, v___x_390_);
v___x_392_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_392_, 0, v___x_391_);
lean_ctor_set_uint8(v___x_392_, sizeof(void*)*1, v___x_379_);
v___x_393_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_393_, 0, v___x_388_);
lean_ctor_set(v___x_393_, 1, v___x_392_);
v___x_394_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_394_, 0, v___x_393_);
lean_ctor_set(v___x_394_, 1, v___x_382_);
v___x_395_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_395_, 0, v___x_394_);
lean_ctor_set(v___x_395_, 1, v___x_384_);
v___x_396_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__13));
v___x_397_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_397_, 0, v___x_395_);
lean_ctor_set(v___x_397_, 1, v___x_396_);
v___x_398_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_398_, 0, v___x_397_);
lean_ctor_set(v___x_398_, 1, v___x_373_);
v___x_399_ = l_Nat_reprFast(v_patch_372_);
v___x_400_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_400_, 0, v___x_399_);
v___x_401_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_401_, 0, v___x_375_);
lean_ctor_set(v___x_401_, 1, v___x_400_);
v___x_402_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_402_, 0, v___x_401_);
lean_ctor_set_uint8(v___x_402_, sizeof(void*)*1, v___x_379_);
v___x_403_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_403_, 0, v___x_398_);
lean_ctor_set(v___x_403_, 1, v___x_402_);
v___x_404_ = lean_obj_once(&l_Lake_instReprSemVerCore_repr___redArg___closed__16, &l_Lake_instReprSemVerCore_repr___redArg___closed__16_once, _init_l_Lake_instReprSemVerCore_repr___redArg___closed__16);
v___x_405_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__17));
v___x_406_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
lean_ctor_set(v___x_406_, 1, v___x_403_);
v___x_407_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__18));
v___x_408_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_408_, 0, v___x_406_);
lean_ctor_set(v___x_408_, 1, v___x_407_);
v___x_409_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_409_, 0, v___x_404_);
lean_ctor_set(v___x_409_, 1, v___x_408_);
v___x_410_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_410_, 0, v___x_409_);
lean_ctor_set_uint8(v___x_410_, sizeof(void*)*1, v___x_379_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprSemVerCore_repr(lean_object* v_x_411_, lean_object* v_prec_412_){
_start:
{
lean_object* v___x_413_; 
v___x_413_ = l_Lake_instReprSemVerCore_repr___redArg(v_x_411_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprSemVerCore_repr___boxed(lean_object* v_x_414_, lean_object* v_prec_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l_Lake_instReprSemVerCore_repr(v_x_414_, v_prec_415_);
lean_dec(v_prec_415_);
return v_res_416_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqSemVerCore_decEq(lean_object* v_x_419_, lean_object* v_x_420_){
_start:
{
lean_object* v_major_421_; lean_object* v_minor_422_; lean_object* v_patch_423_; lean_object* v_major_424_; lean_object* v_minor_425_; lean_object* v_patch_426_; uint8_t v___x_427_; 
v_major_421_ = lean_ctor_get(v_x_419_, 0);
v_minor_422_ = lean_ctor_get(v_x_419_, 1);
v_patch_423_ = lean_ctor_get(v_x_419_, 2);
v_major_424_ = lean_ctor_get(v_x_420_, 0);
v_minor_425_ = lean_ctor_get(v_x_420_, 1);
v_patch_426_ = lean_ctor_get(v_x_420_, 2);
v___x_427_ = lean_nat_dec_eq(v_major_421_, v_major_424_);
if (v___x_427_ == 0)
{
return v___x_427_;
}
else
{
uint8_t v___x_428_; 
v___x_428_ = lean_nat_dec_eq(v_minor_422_, v_minor_425_);
if (v___x_428_ == 0)
{
return v___x_428_;
}
else
{
uint8_t v___x_429_; 
v___x_429_ = lean_nat_dec_eq(v_patch_423_, v_patch_426_);
return v___x_429_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqSemVerCore_decEq___boxed(lean_object* v_x_430_, lean_object* v_x_431_){
_start:
{
uint8_t v_res_432_; lean_object* v_r_433_; 
v_res_432_ = l_Lake_instDecidableEqSemVerCore_decEq(v_x_430_, v_x_431_);
lean_dec_ref(v_x_431_);
lean_dec_ref(v_x_430_);
v_r_433_ = lean_box(v_res_432_);
return v_r_433_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqSemVerCore(lean_object* v_x_434_, lean_object* v_x_435_){
_start:
{
uint8_t v___x_436_; 
v___x_436_ = l_Lake_instDecidableEqSemVerCore_decEq(v_x_434_, v_x_435_);
return v___x_436_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqSemVerCore___boxed(lean_object* v_x_437_, lean_object* v_x_438_){
_start:
{
uint8_t v_res_439_; lean_object* v_r_440_; 
v_res_439_ = l_Lake_instDecidableEqSemVerCore(v_x_437_, v_x_438_);
lean_dec_ref(v_x_438_);
lean_dec_ref(v_x_437_);
v_r_440_ = lean_box(v_res_439_);
return v_r_440_;
}
}
LEAN_EXPORT uint8_t l_Lake_instOrdSemVerCore_ord(lean_object* v_x_441_, lean_object* v_x_442_){
_start:
{
lean_object* v_major_443_; lean_object* v_minor_444_; lean_object* v_patch_445_; lean_object* v_major_446_; lean_object* v_minor_447_; lean_object* v_patch_448_; uint8_t v___x_449_; 
v_major_443_ = lean_ctor_get(v_x_441_, 0);
v_minor_444_ = lean_ctor_get(v_x_441_, 1);
v_patch_445_ = lean_ctor_get(v_x_441_, 2);
v_major_446_ = lean_ctor_get(v_x_442_, 0);
v_minor_447_ = lean_ctor_get(v_x_442_, 1);
v_patch_448_ = lean_ctor_get(v_x_442_, 2);
v___x_449_ = lean_nat_dec_lt(v_major_443_, v_major_446_);
if (v___x_449_ == 0)
{
uint8_t v___x_450_; 
v___x_450_ = lean_nat_dec_eq(v_major_443_, v_major_446_);
if (v___x_450_ == 0)
{
uint8_t v___x_451_; 
v___x_451_ = 2;
return v___x_451_;
}
else
{
uint8_t v___x_452_; 
v___x_452_ = lean_nat_dec_lt(v_minor_444_, v_minor_447_);
if (v___x_452_ == 0)
{
uint8_t v___x_453_; 
v___x_453_ = lean_nat_dec_eq(v_minor_444_, v_minor_447_);
if (v___x_453_ == 0)
{
uint8_t v___x_454_; 
v___x_454_ = 2;
return v___x_454_;
}
else
{
uint8_t v___x_455_; 
v___x_455_ = lean_nat_dec_lt(v_patch_445_, v_patch_448_);
if (v___x_455_ == 0)
{
uint8_t v___x_456_; 
v___x_456_ = lean_nat_dec_eq(v_patch_445_, v_patch_448_);
if (v___x_456_ == 0)
{
uint8_t v___x_457_; 
v___x_457_ = 2;
return v___x_457_;
}
else
{
uint8_t v___x_458_; 
v___x_458_ = 1;
return v___x_458_;
}
}
else
{
uint8_t v___x_459_; 
v___x_459_ = 0;
return v___x_459_;
}
}
}
else
{
uint8_t v___x_460_; 
v___x_460_ = 0;
return v___x_460_;
}
}
}
else
{
uint8_t v___x_461_; 
v___x_461_ = 0;
return v___x_461_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instOrdSemVerCore_ord___boxed(lean_object* v_x_462_, lean_object* v_x_463_){
_start:
{
uint8_t v_res_464_; lean_object* v_r_465_; 
v_res_464_ = l_Lake_instOrdSemVerCore_ord(v_x_462_, v_x_463_);
lean_dec_ref(v_x_463_);
lean_dec_ref(v_x_462_);
v_r_465_ = lean_box(v_res_464_);
return v_r_465_;
}
}
static lean_object* _init_l_Lake_SemVerCore_instLT(void){
_start:
{
lean_object* v___x_468_; 
v___x_468_ = lean_box(0);
return v___x_468_;
}
}
static lean_object* _init_l_Lake_SemVerCore_instLE(void){
_start:
{
lean_object* v___x_469_; 
v___x_469_ = lean_box(0);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instMin___lam__0(lean_object* v_x_470_, lean_object* v_y_471_){
_start:
{
uint8_t v___x_472_; 
v___x_472_ = l_Lake_instOrdSemVerCore_ord(v_x_470_, v_y_471_);
if (v___x_472_ == 2)
{
lean_inc_ref(v_y_471_);
return v_y_471_;
}
else
{
lean_inc_ref(v_x_470_);
return v_x_470_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instMin___lam__0___boxed(lean_object* v_x_473_, lean_object* v_y_474_){
_start:
{
lean_object* v_res_475_; 
v_res_475_ = l_Lake_SemVerCore_instMin___lam__0(v_x_473_, v_y_474_);
lean_dec_ref(v_y_474_);
lean_dec_ref(v_x_473_);
return v_res_475_;
}
}
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instMax___lam__0(lean_object* v_x_478_, lean_object* v_y_479_){
_start:
{
uint8_t v___x_480_; 
v___x_480_ = l_Lake_instOrdSemVerCore_ord(v_x_478_, v_y_479_);
if (v___x_480_ == 2)
{
lean_inc_ref(v_x_478_);
return v_x_478_;
}
else
{
lean_inc_ref(v_y_479_);
return v_y_479_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instMax___lam__0___boxed(lean_object* v_x_481_, lean_object* v_y_482_){
_start:
{
lean_object* v_res_483_; 
v_res_483_ = l_Lake_SemVerCore_instMax___lam__0(v_x_481_, v_y_482_);
lean_dec_ref(v_y_482_);
lean_dec_ref(v_x_481_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM(lean_object* v_s_492_, lean_object* v_a_493_){
_start:
{
lean_object* v_a_495_; lean_object* v_a_496_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v_a_503_; lean_object* v_a_504_; lean_object* v___x_506_; uint8_t v_isShared_507_; uint8_t v_isSharedCheck_555_; 
v___x_500_ = lean_unsigned_to_nat(0u);
v___x_501_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerComponents___closed__0));
lean_inc(v_a_493_);
v___x_502_ = l___private_Lake_Util_Version_0__Lake_parseVerComponents_go___redArg(v_s_492_, v___x_501_, v_a_493_, v_a_493_);
v_a_503_ = lean_ctor_get(v___x_502_, 0);
v_a_504_ = lean_ctor_get(v___x_502_, 1);
v_isSharedCheck_555_ = !lean_is_exclusive(v___x_502_);
if (v_isSharedCheck_555_ == 0)
{
v___x_506_ = v___x_502_;
v_isShared_507_ = v_isSharedCheck_555_;
goto v_resetjp_505_;
}
else
{
lean_inc(v_a_504_);
lean_inc(v_a_503_);
lean_dec(v___x_502_);
v___x_506_ = lean_box(0);
v_isShared_507_ = v_isSharedCheck_555_;
goto v_resetjp_505_;
}
v___jp_494_:
{
lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; 
v___x_497_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__0));
v___x_498_ = lean_string_append(v___x_497_, v_a_495_);
lean_dec_ref(v_a_495_);
v___x_499_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_499_, 0, v___x_498_);
lean_ctor_set(v___x_499_, 1, v_a_496_);
return v___x_499_;
}
v_resetjp_505_:
{
lean_object* v___x_508_; lean_object* v___x_509_; uint8_t v___x_510_; 
v___x_508_ = lean_array_get_size(v_a_503_);
v___x_509_ = lean_unsigned_to_nat(3u);
v___x_510_ = lean_nat_dec_eq(v___x_508_, v___x_509_);
if (v___x_510_ == 0)
{
lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
lean_del_object(v___x_506_);
lean_dec(v_a_503_);
v___x_511_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__1));
v___x_512_ = l_Nat_reprFast(v___x_508_);
v___x_513_ = lean_string_append(v___x_511_, v___x_512_);
lean_dec_ref(v___x_512_);
v___x_514_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__2));
v___x_515_ = lean_string_append(v___x_513_, v___x_514_);
v_a_495_ = v___x_515_;
v_a_496_ = v_a_504_;
goto v___jp_494_;
}
else
{
lean_object* v___x_516_; lean_object* v___x_517_; 
v___x_516_ = lean_array_fget_borrowed(v_a_503_, v___x_500_);
v___x_517_ = l_String_Slice_toNat_x3f(v___x_516_);
if (lean_obj_tag(v___x_517_) == 1)
{
lean_object* v_val_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; 
v_val_518_ = lean_ctor_get(v___x_517_, 0);
lean_inc(v_val_518_);
lean_dec_ref_known(v___x_517_, 1);
v___x_519_ = lean_unsigned_to_nat(1u);
v___x_520_ = lean_array_fget_borrowed(v_a_503_, v___x_519_);
v___x_521_ = l_String_Slice_toNat_x3f(v___x_520_);
if (lean_obj_tag(v___x_521_) == 1)
{
lean_object* v_val_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; 
v_val_522_ = lean_ctor_get(v___x_521_, 0);
lean_inc(v_val_522_);
lean_dec_ref_known(v___x_521_, 1);
v___x_523_ = lean_unsigned_to_nat(2u);
v___x_524_ = lean_array_fget(v_a_503_, v___x_523_);
lean_dec(v_a_503_);
v___x_525_ = l_String_Slice_toNat_x3f(v___x_524_);
if (lean_obj_tag(v___x_525_) == 1)
{
lean_object* v_val_526_; lean_object* v___x_527_; lean_object* v___x_529_; 
lean_dec(v___x_524_);
v_val_526_ = lean_ctor_get(v___x_525_, 0);
lean_inc(v_val_526_);
lean_dec_ref_known(v___x_525_, 1);
v___x_527_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_527_, 0, v_val_518_);
lean_ctor_set(v___x_527_, 1, v_val_522_);
lean_ctor_set(v___x_527_, 2, v_val_526_);
if (v_isShared_507_ == 0)
{
lean_ctor_set(v___x_506_, 0, v___x_527_);
v___x_529_ = v___x_506_;
goto v_reusejp_528_;
}
else
{
lean_object* v_reuseFailAlloc_530_; 
v_reuseFailAlloc_530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_530_, 0, v___x_527_);
lean_ctor_set(v_reuseFailAlloc_530_, 1, v_a_504_);
v___x_529_ = v_reuseFailAlloc_530_;
goto v_reusejp_528_;
}
v_reusejp_528_:
{
return v___x_529_;
}
}
else
{
lean_object* v_str_531_; lean_object* v_startInclusive_532_; lean_object* v_endExclusive_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
lean_dec(v___x_525_);
lean_dec(v_val_522_);
lean_dec(v_val_518_);
lean_del_object(v___x_506_);
v_str_531_ = lean_ctor_get(v___x_524_, 0);
lean_inc_ref(v_str_531_);
v_startInclusive_532_ = lean_ctor_get(v___x_524_, 1);
lean_inc(v_startInclusive_532_);
v_endExclusive_533_ = lean_ctor_get(v___x_524_, 2);
lean_inc(v_endExclusive_533_);
lean_dec(v___x_524_);
v___x_534_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__3));
v___x_535_ = lean_string_utf8_extract_fast(v_str_531_, v_startInclusive_532_, v_endExclusive_533_);
lean_dec(v_endExclusive_533_);
lean_dec(v_startInclusive_532_);
lean_dec_ref(v_str_531_);
v___x_536_ = lean_string_append(v___x_534_, v___x_535_);
lean_dec_ref(v___x_535_);
v___x_537_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_538_ = lean_string_append(v___x_536_, v___x_537_);
v_a_495_ = v___x_538_;
v_a_496_ = v_a_504_;
goto v___jp_494_;
}
}
else
{
lean_object* v_str_539_; lean_object* v_startInclusive_540_; lean_object* v_endExclusive_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; 
lean_inc(v___x_520_);
lean_dec(v___x_521_);
lean_dec(v_val_518_);
lean_del_object(v___x_506_);
lean_dec(v_a_503_);
v_str_539_ = lean_ctor_get(v___x_520_, 0);
lean_inc_ref(v_str_539_);
v_startInclusive_540_ = lean_ctor_get(v___x_520_, 1);
lean_inc(v_startInclusive_540_);
v_endExclusive_541_ = lean_ctor_get(v___x_520_, 2);
lean_inc(v_endExclusive_541_);
lean_dec(v___x_520_);
v___x_542_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__4));
v___x_543_ = lean_string_utf8_extract_fast(v_str_539_, v_startInclusive_540_, v_endExclusive_541_);
lean_dec(v_endExclusive_541_);
lean_dec(v_startInclusive_540_);
lean_dec_ref(v_str_539_);
v___x_544_ = lean_string_append(v___x_542_, v___x_543_);
lean_dec_ref(v___x_543_);
v___x_545_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_546_ = lean_string_append(v___x_544_, v___x_545_);
v_a_495_ = v___x_546_;
v_a_496_ = v_a_504_;
goto v___jp_494_;
}
}
else
{
lean_object* v_str_547_; lean_object* v_startInclusive_548_; lean_object* v_endExclusive_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
lean_inc(v___x_516_);
lean_dec(v___x_517_);
lean_del_object(v___x_506_);
lean_dec(v_a_503_);
v_str_547_ = lean_ctor_get(v___x_516_, 0);
lean_inc_ref(v_str_547_);
v_startInclusive_548_ = lean_ctor_get(v___x_516_, 1);
lean_inc(v_startInclusive_548_);
v_endExclusive_549_ = lean_ctor_get(v___x_516_, 2);
lean_inc(v_endExclusive_549_);
lean_dec(v___x_516_);
v___x_550_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__5));
v___x_551_ = lean_string_utf8_extract_fast(v_str_547_, v_startInclusive_548_, v_endExclusive_549_);
lean_dec(v_endExclusive_549_);
lean_dec(v_startInclusive_548_);
lean_dec_ref(v_str_547_);
v___x_552_ = lean_string_append(v___x_550_, v___x_551_);
lean_dec_ref(v___x_551_);
v___x_553_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_554_ = lean_string_append(v___x_552_, v___x_553_);
v_a_495_ = v___x_554_;
v_a_496_ = v_a_504_;
goto v___jp_494_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_SemVerCore_parse(lean_object* v_s_556_){
_start:
{
lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; 
v___x_557_ = lean_unsigned_to_nat(0u);
v___x_558_ = lean_string_utf8_byte_size(v_s_556_);
lean_inc_ref(v_s_556_);
v___x_559_ = l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM(v_s_556_, v___x_557_);
if (lean_obj_tag(v___x_559_) == 0)
{
lean_object* v_a_560_; lean_object* v_a_561_; uint8_t v_decide_562_; 
v_a_560_ = lean_ctor_get(v___x_559_, 0);
lean_inc(v_a_560_);
v_a_561_ = lean_ctor_get(v___x_559_, 1);
lean_inc(v_a_561_);
lean_dec_ref_known(v___x_559_, 2);
v_decide_562_ = lean_nat_dec_eq(v_a_561_, v___x_558_);
if (v_decide_562_ == 0)
{
lean_object* v_tail_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; 
lean_dec(v_a_560_);
v_tail_563_ = lean_string_utf8_extract(v_s_556_, v_a_561_, v___x_558_);
lean_dec(v_a_561_);
lean_dec_ref(v_s_556_);
v___x_564_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_runVerParse___redArg___closed__0));
v___x_565_ = lean_string_append(v___x_564_, v_tail_563_);
lean_dec_ref(v_tail_563_);
v___x_566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_566_, 0, v___x_565_);
return v___x_566_;
}
else
{
lean_object* v___x_567_; 
lean_dec(v_a_561_);
lean_dec_ref(v_s_556_);
v___x_567_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_567_, 0, v_a_560_);
return v___x_567_;
}
}
else
{
lean_object* v_a_568_; lean_object* v___x_569_; 
lean_dec_ref(v_s_556_);
v_a_568_ = lean_ctor_get(v___x_559_, 0);
lean_inc(v_a_568_);
lean_dec_ref_known(v___x_559_, 2);
v___x_569_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_569_, 0, v_a_568_);
return v___x_569_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_SemVerCore_toString(lean_object* v_ver_571_){
_start:
{
lean_object* v_major_572_; lean_object* v_minor_573_; lean_object* v_patch_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; 
v_major_572_ = lean_ctor_get(v_ver_571_, 0);
lean_inc(v_major_572_);
v_minor_573_ = lean_ctor_get(v_ver_571_, 1);
lean_inc(v_minor_573_);
v_patch_574_ = lean_ctor_get(v_ver_571_, 2);
lean_inc(v_patch_574_);
lean_dec_ref(v_ver_571_);
v___x_575_ = l_Nat_reprFast(v_major_572_);
v___x_576_ = ((lean_object*)(l_Lake_SemVerCore_toString___closed__0));
v___x_577_ = lean_string_append(v___x_575_, v___x_576_);
v___x_578_ = l_Nat_reprFast(v_minor_573_);
v___x_579_ = lean_string_append(v___x_577_, v___x_578_);
lean_dec_ref(v___x_578_);
v___x_580_ = lean_string_append(v___x_579_, v___x_576_);
v___x_581_ = l_Nat_reprFast(v_patch_574_);
v___x_582_ = lean_string_append(v___x_580_, v___x_581_);
lean_dec_ref(v___x_581_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instToJson___lam__0(lean_object* v_x_585_){
_start:
{
lean_object* v___x_586_; lean_object* v___x_587_; 
v___x_586_ = l_Lake_SemVerCore_toString(v_x_585_);
v___x_587_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_587_, 0, v___x_586_);
return v___x_587_;
}
}
LEAN_EXPORT lean_object* l_Lake_SemVerCore_instFromJson___lam__0(lean_object* v_x_590_){
_start:
{
lean_object* v___x_591_; 
v___x_591_ = l_Lean_Json_getStr_x3f(v_x_590_);
if (lean_obj_tag(v___x_591_) == 0)
{
lean_object* v_a_592_; lean_object* v___x_594_; uint8_t v_isShared_595_; uint8_t v_isSharedCheck_599_; 
v_a_592_ = lean_ctor_get(v___x_591_, 0);
v_isSharedCheck_599_ = !lean_is_exclusive(v___x_591_);
if (v_isSharedCheck_599_ == 0)
{
v___x_594_ = v___x_591_;
v_isShared_595_ = v_isSharedCheck_599_;
goto v_resetjp_593_;
}
else
{
lean_inc(v_a_592_);
lean_dec(v___x_591_);
v___x_594_ = lean_box(0);
v_isShared_595_ = v_isSharedCheck_599_;
goto v_resetjp_593_;
}
v_resetjp_593_:
{
lean_object* v___x_597_; 
if (v_isShared_595_ == 0)
{
v___x_597_ = v___x_594_;
goto v_reusejp_596_;
}
else
{
lean_object* v_reuseFailAlloc_598_; 
v_reuseFailAlloc_598_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_598_, 0, v_a_592_);
v___x_597_ = v_reuseFailAlloc_598_;
goto v_reusejp_596_;
}
v_reusejp_596_:
{
return v___x_597_;
}
}
}
else
{
lean_object* v_a_600_; lean_object* v___x_601_; 
v_a_600_ = lean_ctor_get(v___x_591_, 0);
lean_inc(v_a_600_);
lean_dec_ref_known(v___x_591_, 1);
v___x_601_ = l_Lake_SemVerCore_parse(v_a_600_);
return v___x_601_;
}
}
}
static lean_object* _init_l_Lake_instReprStdVer_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_618_; lean_object* v___x_619_; 
v___x_618_ = lean_unsigned_to_nat(16u);
v___x_619_ = lean_nat_to_int(v___x_618_);
return v___x_619_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprStdVer_repr___redArg(lean_object* v_x_623_){
_start:
{
lean_object* v_toSemVerCore_624_; lean_object* v_specialDescr_625_; lean_object* v___x_627_; uint8_t v_isShared_628_; uint8_t v_isSharedCheck_658_; 
v_toSemVerCore_624_ = lean_ctor_get(v_x_623_, 0);
v_specialDescr_625_ = lean_ctor_get(v_x_623_, 1);
v_isSharedCheck_658_ = !lean_is_exclusive(v_x_623_);
if (v_isSharedCheck_658_ == 0)
{
v___x_627_ = v_x_623_;
v_isShared_628_ = v_isSharedCheck_658_;
goto v_resetjp_626_;
}
else
{
lean_inc(v_specialDescr_625_);
lean_inc(v_toSemVerCore_624_);
lean_dec(v_x_623_);
v___x_627_ = lean_box(0);
v_isShared_628_ = v_isSharedCheck_658_;
goto v_resetjp_626_;
}
v_resetjp_626_:
{
lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_634_; 
v___x_629_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__5));
v___x_630_ = ((lean_object*)(l_Lake_instReprStdVer_repr___redArg___closed__3));
v___x_631_ = lean_obj_once(&l_Lake_instReprStdVer_repr___redArg___closed__4, &l_Lake_instReprStdVer_repr___redArg___closed__4_once, _init_l_Lake_instReprStdVer_repr___redArg___closed__4);
v___x_632_ = l_Lake_instReprSemVerCore_repr___redArg(v_toSemVerCore_624_);
if (v_isShared_628_ == 0)
{
lean_ctor_set_tag(v___x_627_, 4);
lean_ctor_set(v___x_627_, 1, v___x_632_);
lean_ctor_set(v___x_627_, 0, v___x_631_);
v___x_634_ = v___x_627_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v___x_631_);
lean_ctor_set(v_reuseFailAlloc_657_, 1, v___x_632_);
v___x_634_ = v_reuseFailAlloc_657_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
uint8_t v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
v___x_635_ = 0;
v___x_636_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_636_, 0, v___x_634_);
lean_ctor_set_uint8(v___x_636_, sizeof(void*)*1, v___x_635_);
v___x_637_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_637_, 0, v___x_630_);
lean_ctor_set(v___x_637_, 1, v___x_636_);
v___x_638_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__9));
v___x_639_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_639_, 0, v___x_637_);
lean_ctor_set(v___x_639_, 1, v___x_638_);
v___x_640_ = lean_box(1);
v___x_641_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_641_, 0, v___x_639_);
lean_ctor_set(v___x_641_, 1, v___x_640_);
v___x_642_ = ((lean_object*)(l_Lake_instReprStdVer_repr___redArg___closed__6));
v___x_643_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_643_, 0, v___x_641_);
lean_ctor_set(v___x_643_, 1, v___x_642_);
v___x_644_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_644_, 0, v___x_643_);
lean_ctor_set(v___x_644_, 1, v___x_629_);
v___x_645_ = l_String_quote(v_specialDescr_625_);
v___x_646_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
v___x_647_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_647_, 0, v___x_631_);
lean_ctor_set(v___x_647_, 1, v___x_646_);
v___x_648_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_648_, 0, v___x_647_);
lean_ctor_set_uint8(v___x_648_, sizeof(void*)*1, v___x_635_);
v___x_649_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_649_, 0, v___x_644_);
lean_ctor_set(v___x_649_, 1, v___x_648_);
v___x_650_ = lean_obj_once(&l_Lake_instReprSemVerCore_repr___redArg___closed__16, &l_Lake_instReprSemVerCore_repr___redArg___closed__16_once, _init_l_Lake_instReprSemVerCore_repr___redArg___closed__16);
v___x_651_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__17));
v___x_652_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_652_, 0, v___x_651_);
lean_ctor_set(v___x_652_, 1, v___x_649_);
v___x_653_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__18));
v___x_654_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_654_, 0, v___x_652_);
lean_ctor_set(v___x_654_, 1, v___x_653_);
v___x_655_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_655_, 0, v___x_650_);
lean_ctor_set(v___x_655_, 1, v___x_654_);
v___x_656_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_656_, 0, v___x_655_);
lean_ctor_set_uint8(v___x_656_, sizeof(void*)*1, v___x_635_);
return v___x_656_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprStdVer_repr(lean_object* v_x_659_, lean_object* v_prec_660_){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = l_Lake_instReprStdVer_repr___redArg(v_x_659_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprStdVer_repr___boxed(lean_object* v_x_662_, lean_object* v_prec_663_){
_start:
{
lean_object* v_res_664_; 
v_res_664_ = l_Lake_instReprStdVer_repr(v_x_662_, v_prec_663_);
lean_dec(v_prec_663_);
return v_res_664_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqStdVer_decEq(lean_object* v_x_667_, lean_object* v_x_668_){
_start:
{
lean_object* v_toSemVerCore_669_; lean_object* v_specialDescr_670_; lean_object* v_toSemVerCore_671_; lean_object* v_specialDescr_672_; uint8_t v___x_673_; 
v_toSemVerCore_669_ = lean_ctor_get(v_x_667_, 0);
v_specialDescr_670_ = lean_ctor_get(v_x_667_, 1);
v_toSemVerCore_671_ = lean_ctor_get(v_x_668_, 0);
v_specialDescr_672_ = lean_ctor_get(v_x_668_, 1);
v___x_673_ = l_Lake_instDecidableEqSemVerCore_decEq(v_toSemVerCore_669_, v_toSemVerCore_671_);
if (v___x_673_ == 0)
{
return v___x_673_;
}
else
{
uint8_t v___x_674_; 
v___x_674_ = lean_string_dec_eq(v_specialDescr_670_, v_specialDescr_672_);
return v___x_674_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqStdVer_decEq___boxed(lean_object* v_x_675_, lean_object* v_x_676_){
_start:
{
uint8_t v_res_677_; lean_object* v_r_678_; 
v_res_677_ = l_Lake_instDecidableEqStdVer_decEq(v_x_675_, v_x_676_);
lean_dec_ref(v_x_676_);
lean_dec_ref(v_x_675_);
v_r_678_ = lean_box(v_res_677_);
return v_r_678_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqStdVer(lean_object* v_x_679_, lean_object* v_x_680_){
_start:
{
uint8_t v___x_681_; 
v___x_681_ = l_Lake_instDecidableEqStdVer_decEq(v_x_679_, v_x_680_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqStdVer___boxed(lean_object* v_x_682_, lean_object* v_x_683_){
_start:
{
uint8_t v_res_684_; lean_object* v_r_685_; 
v_res_684_ = l_Lake_instDecidableEqStdVer(v_x_682_, v_x_683_);
lean_dec_ref(v_x_683_);
lean_dec_ref(v_x_682_);
v_r_685_ = lean_box(v_res_684_);
return v_r_685_;
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_instCoeSemVerCore___lam__0(lean_object* v_self_686_){
_start:
{
lean_object* v_toSemVerCore_687_; 
v_toSemVerCore_687_ = lean_ctor_get(v_self_686_, 0);
lean_inc_ref(v_toSemVerCore_687_);
return v_toSemVerCore_687_;
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_instCoeSemVerCore___lam__0___boxed(lean_object* v_self_688_){
_start:
{
lean_object* v_res_689_; 
v_res_689_ = l_Lake_StdVer_instCoeSemVerCore___lam__0(v_self_688_);
lean_dec_ref(v_self_688_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_ofSemVerCore(lean_object* v_ver_692_){
_start:
{
lean_object* v___x_693_; lean_object* v___x_694_; 
v___x_693_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v___x_694_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_694_, 0, v_ver_692_);
lean_ctor_set(v___x_694_, 1, v___x_693_);
return v___x_694_;
}
}
LEAN_EXPORT uint8_t l_Lake_StdVer_compare(lean_object* v_a_697_, lean_object* v_b_698_){
_start:
{
lean_object* v_toSemVerCore_699_; lean_object* v_specialDescr_700_; lean_object* v_toSemVerCore_701_; lean_object* v_specialDescr_702_; uint8_t v___x_703_; 
v_toSemVerCore_699_ = lean_ctor_get(v_a_697_, 0);
v_specialDescr_700_ = lean_ctor_get(v_a_697_, 1);
v_toSemVerCore_701_ = lean_ctor_get(v_b_698_, 0);
v_specialDescr_702_ = lean_ctor_get(v_b_698_, 1);
v___x_703_ = l_Lake_instOrdSemVerCore_ord(v_toSemVerCore_699_, v_toSemVerCore_701_);
if (v___x_703_ == 1)
{
lean_object* v___x_704_; uint8_t v___x_705_; 
v___x_704_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v___x_705_ = lean_string_dec_eq(v_specialDescr_700_, v___x_704_);
if (v___x_705_ == 0)
{
uint8_t v___x_706_; 
v___x_706_ = lean_string_dec_eq(v_specialDescr_702_, v___x_704_);
if (v___x_706_ == 0)
{
uint8_t v___x_707_; 
v___x_707_ = lean_string_compare(v_specialDescr_700_, v_specialDescr_702_);
return v___x_707_;
}
else
{
uint8_t v___x_708_; 
v___x_708_ = 0;
return v___x_708_;
}
}
else
{
uint8_t v___x_709_; 
v___x_709_ = lean_string_dec_eq(v_specialDescr_702_, v___x_704_);
if (v___x_709_ == 0)
{
uint8_t v___x_710_; 
v___x_710_ = 2;
return v___x_710_;
}
else
{
return v___x_703_;
}
}
}
else
{
return v___x_703_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_compare___boxed(lean_object* v_a_711_, lean_object* v_b_712_){
_start:
{
uint8_t v_res_713_; lean_object* v_r_714_; 
v_res_713_ = l_Lake_StdVer_compare(v_a_711_, v_b_712_);
lean_dec_ref(v_b_712_);
lean_dec_ref(v_a_711_);
v_r_714_ = lean_box(v_res_713_);
return v_r_714_;
}
}
static lean_object* _init_l_Lake_StdVer_instLT(void){
_start:
{
lean_object* v___x_717_; 
v___x_717_ = lean_box(0);
return v___x_717_;
}
}
static lean_object* _init_l_Lake_StdVer_instLE(void){
_start:
{
lean_object* v___x_718_; 
v___x_718_ = lean_box(0);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_instMin___lam__0(lean_object* v_x_719_, lean_object* v_y_720_){
_start:
{
uint8_t v___x_721_; 
v___x_721_ = l_Lake_StdVer_compare(v_x_719_, v_y_720_);
if (v___x_721_ == 2)
{
lean_inc_ref(v_y_720_);
return v_y_720_;
}
else
{
lean_inc_ref(v_x_719_);
return v_x_719_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_instMin___lam__0___boxed(lean_object* v_x_722_, lean_object* v_y_723_){
_start:
{
lean_object* v_res_724_; 
v_res_724_ = l_Lake_StdVer_instMin___lam__0(v_x_722_, v_y_723_);
lean_dec_ref(v_y_723_);
lean_dec_ref(v_x_722_);
return v_res_724_;
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_instMax___lam__0(lean_object* v_x_727_, lean_object* v_y_728_){
_start:
{
uint8_t v___x_729_; 
v___x_729_ = l_Lake_StdVer_compare(v_x_727_, v_y_728_);
if (v___x_729_ == 2)
{
lean_inc_ref(v_x_727_);
return v_x_727_;
}
else
{
lean_inc_ref(v_y_728_);
return v_y_728_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_instMax___lam__0___boxed(lean_object* v_x_730_, lean_object* v_y_731_){
_start:
{
lean_object* v_res_732_; 
v_res_732_ = l_Lake_StdVer_instMax___lam__0(v_x_730_, v_y_731_);
lean_dec_ref(v_y_731_);
lean_dec_ref(v_x_730_);
return v_res_732_;
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_parseM(lean_object* v_s_735_, lean_object* v_a_736_){
_start:
{
lean_object* v___x_737_; 
lean_inc_ref(v_s_735_);
v___x_737_ = l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM(v_s_735_, v_a_736_);
if (lean_obj_tag(v___x_737_) == 0)
{
lean_object* v_a_738_; lean_object* v_a_739_; lean_object* v___x_740_; 
v_a_738_ = lean_ctor_get(v___x_737_, 0);
lean_inc(v_a_738_);
v_a_739_ = lean_ctor_get(v___x_737_, 1);
lean_inc(v_a_739_);
lean_dec_ref_known(v___x_737_, 2);
v___x_740_ = l___private_Lake_Util_Version_0__Lake_parseSpecialDescr(v_s_735_, v_a_739_);
lean_dec_ref(v_s_735_);
if (lean_obj_tag(v___x_740_) == 0)
{
lean_object* v_a_741_; lean_object* v_a_742_; lean_object* v___x_744_; uint8_t v_isShared_745_; uint8_t v_isSharedCheck_750_; 
v_a_741_ = lean_ctor_get(v___x_740_, 0);
v_a_742_ = lean_ctor_get(v___x_740_, 1);
v_isSharedCheck_750_ = !lean_is_exclusive(v___x_740_);
if (v_isSharedCheck_750_ == 0)
{
v___x_744_ = v___x_740_;
v_isShared_745_ = v_isSharedCheck_750_;
goto v_resetjp_743_;
}
else
{
lean_inc(v_a_742_);
lean_inc(v_a_741_);
lean_dec(v___x_740_);
v___x_744_ = lean_box(0);
v_isShared_745_ = v_isSharedCheck_750_;
goto v_resetjp_743_;
}
v_resetjp_743_:
{
lean_object* v___x_746_; lean_object* v___x_748_; 
v___x_746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_746_, 0, v_a_738_);
lean_ctor_set(v___x_746_, 1, v_a_741_);
if (v_isShared_745_ == 0)
{
lean_ctor_set(v___x_744_, 0, v___x_746_);
v___x_748_ = v___x_744_;
goto v_reusejp_747_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v___x_746_);
lean_ctor_set(v_reuseFailAlloc_749_, 1, v_a_742_);
v___x_748_ = v_reuseFailAlloc_749_;
goto v_reusejp_747_;
}
v_reusejp_747_:
{
return v___x_748_;
}
}
}
else
{
lean_object* v_a_751_; lean_object* v_a_752_; lean_object* v___x_754_; uint8_t v_isShared_755_; uint8_t v_isSharedCheck_759_; 
lean_dec(v_a_738_);
v_a_751_ = lean_ctor_get(v___x_740_, 0);
v_a_752_ = lean_ctor_get(v___x_740_, 1);
v_isSharedCheck_759_ = !lean_is_exclusive(v___x_740_);
if (v_isSharedCheck_759_ == 0)
{
v___x_754_ = v___x_740_;
v_isShared_755_ = v_isSharedCheck_759_;
goto v_resetjp_753_;
}
else
{
lean_inc(v_a_752_);
lean_inc(v_a_751_);
lean_dec(v___x_740_);
v___x_754_ = lean_box(0);
v_isShared_755_ = v_isSharedCheck_759_;
goto v_resetjp_753_;
}
v_resetjp_753_:
{
lean_object* v___x_757_; 
if (v_isShared_755_ == 0)
{
v___x_757_ = v___x_754_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v_a_751_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v_a_752_);
v___x_757_ = v_reuseFailAlloc_758_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
return v___x_757_;
}
}
}
}
else
{
lean_object* v_a_760_; lean_object* v_a_761_; lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_768_; 
lean_dec_ref(v_s_735_);
v_a_760_ = lean_ctor_get(v___x_737_, 0);
v_a_761_ = lean_ctor_get(v___x_737_, 1);
v_isSharedCheck_768_ = !lean_is_exclusive(v___x_737_);
if (v_isSharedCheck_768_ == 0)
{
v___x_763_ = v___x_737_;
v_isShared_764_ = v_isSharedCheck_768_;
goto v_resetjp_762_;
}
else
{
lean_inc(v_a_761_);
lean_inc(v_a_760_);
lean_dec(v___x_737_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_768_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
lean_object* v___x_766_; 
if (v_isShared_764_ == 0)
{
v___x_766_ = v___x_763_;
goto v_reusejp_765_;
}
else
{
lean_object* v_reuseFailAlloc_767_; 
v_reuseFailAlloc_767_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_767_, 0, v_a_760_);
lean_ctor_set(v_reuseFailAlloc_767_, 1, v_a_761_);
v___x_766_ = v_reuseFailAlloc_767_;
goto v_reusejp_765_;
}
v_reusejp_765_:
{
return v___x_766_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_parse(lean_object* v_s_769_){
_start:
{
lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_770_ = lean_unsigned_to_nat(0u);
v___x_771_ = lean_string_utf8_byte_size(v_s_769_);
lean_inc_ref(v_s_769_);
v___x_772_ = l_Lake_StdVer_parseM(v_s_769_, v___x_770_);
if (lean_obj_tag(v___x_772_) == 0)
{
lean_object* v_a_773_; lean_object* v_a_774_; uint8_t v_decide_775_; 
v_a_773_ = lean_ctor_get(v___x_772_, 0);
lean_inc(v_a_773_);
v_a_774_ = lean_ctor_get(v___x_772_, 1);
lean_inc(v_a_774_);
lean_dec_ref_known(v___x_772_, 2);
v_decide_775_ = lean_nat_dec_eq(v_a_774_, v___x_771_);
if (v_decide_775_ == 0)
{
lean_object* v_tail_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; 
lean_dec(v_a_773_);
v_tail_776_ = lean_string_utf8_extract(v_s_769_, v_a_774_, v___x_771_);
lean_dec(v_a_774_);
lean_dec_ref(v_s_769_);
v___x_777_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_runVerParse___redArg___closed__0));
v___x_778_ = lean_string_append(v___x_777_, v_tail_776_);
lean_dec_ref(v_tail_776_);
v___x_779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_779_, 0, v___x_778_);
return v___x_779_;
}
else
{
lean_object* v___x_780_; 
lean_dec(v_a_774_);
lean_dec_ref(v_s_769_);
v___x_780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_780_, 0, v_a_773_);
return v___x_780_;
}
}
else
{
lean_object* v_a_781_; lean_object* v___x_782_; 
lean_dec_ref(v_s_769_);
v_a_781_ = lean_ctor_get(v___x_772_, 0);
lean_inc(v_a_781_);
lean_dec_ref_known(v___x_772_, 2);
v___x_782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_782_, 0, v_a_781_);
return v___x_782_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_toString(lean_object* v_ver_784_){
_start:
{
lean_object* v_toSemVerCore_785_; lean_object* v_specialDescr_786_; lean_object* v___x_787_; lean_object* v___x_788_; uint8_t v___x_789_; 
v_toSemVerCore_785_ = lean_ctor_get(v_ver_784_, 0);
lean_inc_ref(v_toSemVerCore_785_);
v_specialDescr_786_ = lean_ctor_get(v_ver_784_, 1);
lean_inc_ref(v_specialDescr_786_);
lean_dec_ref(v_ver_784_);
v___x_787_ = lean_string_utf8_byte_size(v_specialDescr_786_);
v___x_788_ = lean_unsigned_to_nat(0u);
v___x_789_ = lean_nat_dec_eq(v___x_787_, v___x_788_);
if (v___x_789_ == 0)
{
lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; 
v___x_790_ = l_Lake_SemVerCore_toString(v_toSemVerCore_785_);
v___x_791_ = ((lean_object*)(l_Lake_StdVer_toString___closed__0));
v___x_792_ = lean_string_append(v___x_790_, v___x_791_);
v___x_793_ = lean_string_append(v___x_792_, v_specialDescr_786_);
lean_dec_ref(v_specialDescr_786_);
return v___x_793_;
}
else
{
lean_object* v___x_794_; 
lean_dec_ref(v_specialDescr_786_);
v___x_794_ = l_Lake_SemVerCore_toString(v_toSemVerCore_785_);
return v___x_794_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_instToJson___lam__0(lean_object* v_x_797_){
_start:
{
lean_object* v___x_798_; lean_object* v___x_799_; 
v___x_798_ = l_Lake_StdVer_toString(v_x_797_);
v___x_799_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_799_, 0, v___x_798_);
return v___x_799_;
}
}
LEAN_EXPORT lean_object* l_Lake_StdVer_instFromJson___lam__0(lean_object* v_x_802_){
_start:
{
lean_object* v___x_803_; 
v___x_803_ = l_Lean_Json_getStr_x3f(v_x_802_);
if (lean_obj_tag(v___x_803_) == 0)
{
lean_object* v_a_804_; lean_object* v___x_806_; uint8_t v_isShared_807_; uint8_t v_isSharedCheck_811_; 
v_a_804_ = lean_ctor_get(v___x_803_, 0);
v_isSharedCheck_811_ = !lean_is_exclusive(v___x_803_);
if (v_isSharedCheck_811_ == 0)
{
v___x_806_ = v___x_803_;
v_isShared_807_ = v_isSharedCheck_811_;
goto v_resetjp_805_;
}
else
{
lean_inc(v_a_804_);
lean_dec(v___x_803_);
v___x_806_ = lean_box(0);
v_isShared_807_ = v_isSharedCheck_811_;
goto v_resetjp_805_;
}
v_resetjp_805_:
{
lean_object* v___x_809_; 
if (v_isShared_807_ == 0)
{
v___x_809_ = v___x_806_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_810_; 
v_reuseFailAlloc_810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_810_, 0, v_a_804_);
v___x_809_ = v_reuseFailAlloc_810_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
return v___x_809_;
}
}
}
else
{
lean_object* v_a_812_; lean_object* v___x_813_; 
v_a_812_ = lean_ctor_get(v___x_803_, 0);
lean_inc(v_a_812_);
lean_dec_ref_known(v___x_803_, 1);
v___x_813_ = l_Lake_StdVer_parse(v_a_812_);
return v___x_813_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ctorIdx(lean_object* v_x_822_){
_start:
{
switch(lean_obj_tag(v_x_822_))
{
case 0:
{
lean_object* v___x_823_; 
v___x_823_ = lean_unsigned_to_nat(0u);
return v___x_823_;
}
case 1:
{
lean_object* v___x_824_; 
v___x_824_ = lean_unsigned_to_nat(1u);
return v___x_824_;
}
case 2:
{
lean_object* v___x_825_; 
v___x_825_ = lean_unsigned_to_nat(2u);
return v___x_825_;
}
default: 
{
lean_object* v___x_826_; 
v___x_826_ = lean_unsigned_to_nat(3u);
return v___x_826_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ctorIdx___boxed(lean_object* v_x_827_){
_start:
{
lean_object* v_res_828_; 
v_res_828_ = l_Lake_ToolchainVer_ctorIdx(v_x_827_);
lean_dec_ref(v_x_827_);
return v_res_828_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ctorElim___redArg(lean_object* v_t_829_, lean_object* v_k_830_){
_start:
{
switch(lean_obj_tag(v_t_829_))
{
case 1:
{
lean_object* v_date_831_; lean_object* v_rev_832_; lean_object* v___x_833_; 
v_date_831_ = lean_ctor_get(v_t_829_, 0);
lean_inc_ref(v_date_831_);
v_rev_832_ = lean_ctor_get(v_t_829_, 1);
lean_inc(v_rev_832_);
lean_dec_ref_known(v_t_829_, 2);
v___x_833_ = lean_apply_2(v_k_830_, v_date_831_, v_rev_832_);
return v___x_833_;
}
case 2:
{
lean_object* v_n_834_; lean_object* v___x_835_; 
v_n_834_ = lean_ctor_get(v_t_829_, 0);
lean_inc(v_n_834_);
lean_dec_ref_known(v_t_829_, 1);
v___x_835_ = lean_apply_1(v_k_830_, v_n_834_);
return v___x_835_;
}
default: 
{
lean_object* v_ver_836_; lean_object* v___x_837_; 
v_ver_836_ = lean_ctor_get(v_t_829_, 0);
lean_inc_ref(v_ver_836_);
lean_dec_ref(v_t_829_);
v___x_837_ = lean_apply_1(v_k_830_, v_ver_836_);
return v___x_837_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ctorElim(lean_object* v_motive_838_, lean_object* v_ctorIdx_839_, lean_object* v_t_840_, lean_object* v_h_841_, lean_object* v_k_842_){
_start:
{
lean_object* v___x_843_; 
v___x_843_ = l_Lake_ToolchainVer_ctorElim___redArg(v_t_840_, v_k_842_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ctorElim___boxed(lean_object* v_motive_844_, lean_object* v_ctorIdx_845_, lean_object* v_t_846_, lean_object* v_h_847_, lean_object* v_k_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l_Lake_ToolchainVer_ctorElim(v_motive_844_, v_ctorIdx_845_, v_t_846_, v_h_847_, v_k_848_);
lean_dec(v_ctorIdx_845_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_release_elim___redArg(lean_object* v_t_850_, lean_object* v_release_851_){
_start:
{
lean_object* v___x_852_; 
v___x_852_ = l_Lake_ToolchainVer_ctorElim___redArg(v_t_850_, v_release_851_);
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_release_elim(lean_object* v_motive_853_, lean_object* v_t_854_, lean_object* v_h_855_, lean_object* v_release_856_){
_start:
{
lean_object* v___x_857_; 
v___x_857_ = l_Lake_ToolchainVer_ctorElim___redArg(v_t_854_, v_release_856_);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_nightly_elim___redArg(lean_object* v_t_858_, lean_object* v_nightly_859_){
_start:
{
lean_object* v___x_860_; 
v___x_860_ = l_Lake_ToolchainVer_ctorElim___redArg(v_t_858_, v_nightly_859_);
return v___x_860_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_nightly_elim(lean_object* v_motive_861_, lean_object* v_t_862_, lean_object* v_h_863_, lean_object* v_nightly_864_){
_start:
{
lean_object* v___x_865_; 
v___x_865_ = l_Lake_ToolchainVer_ctorElim___redArg(v_t_862_, v_nightly_864_);
return v___x_865_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_pr_elim___redArg(lean_object* v_t_866_, lean_object* v_pr_867_){
_start:
{
lean_object* v___x_868_; 
v___x_868_ = l_Lake_ToolchainVer_ctorElim___redArg(v_t_866_, v_pr_867_);
return v___x_868_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_pr_elim(lean_object* v_motive_869_, lean_object* v_t_870_, lean_object* v_h_871_, lean_object* v_pr_872_){
_start:
{
lean_object* v___x_873_; 
v___x_873_ = l_Lake_ToolchainVer_ctorElim___redArg(v_t_870_, v_pr_872_);
return v___x_873_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_other_elim___redArg(lean_object* v_t_874_, lean_object* v_other_875_){
_start:
{
lean_object* v___x_876_; 
v___x_876_ = l_Lake_ToolchainVer_ctorElim___redArg(v_t_874_, v_other_875_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_other_elim(lean_object* v_motive_877_, lean_object* v_t_878_, lean_object* v_h_879_, lean_object* v_other_880_){
_start:
{
lean_object* v___x_881_; 
v___x_881_ = l_Lake_ToolchainVer_ctorElim___redArg(v_t_878_, v_other_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_casesOn___override___redArg(lean_object* v_t_882_, lean_object* v_release_883_, lean_object* v_nightly_884_, lean_object* v_pr_885_, lean_object* v_other_886_){
_start:
{
switch(lean_obj_tag(v_t_882_))
{
case 0:
{
lean_object* v_ver_887_; lean_object* v___x_888_; 
lean_dec(v_other_886_);
lean_dec(v_pr_885_);
lean_dec(v_nightly_884_);
v_ver_887_ = lean_ctor_get(v_t_882_, 1);
lean_inc_ref(v_ver_887_);
lean_dec_ref_known(v_t_882_, 2);
v___x_888_ = lean_apply_1(v_release_883_, v_ver_887_);
return v___x_888_;
}
case 1:
{
lean_object* v_date_889_; lean_object* v_rev_890_; lean_object* v___x_891_; 
lean_dec(v_other_886_);
lean_dec(v_pr_885_);
lean_dec(v_release_883_);
v_date_889_ = lean_ctor_get(v_t_882_, 1);
lean_inc_ref(v_date_889_);
v_rev_890_ = lean_ctor_get(v_t_882_, 2);
lean_inc(v_rev_890_);
lean_dec_ref_known(v_t_882_, 3);
v___x_891_ = lean_apply_2(v_nightly_884_, v_date_889_, v_rev_890_);
return v___x_891_;
}
case 2:
{
lean_object* v_n_892_; lean_object* v___x_893_; 
lean_dec(v_other_886_);
lean_dec(v_nightly_884_);
lean_dec(v_release_883_);
v_n_892_ = lean_ctor_get(v_t_882_, 1);
lean_inc(v_n_892_);
lean_dec_ref_known(v_t_882_, 2);
v___x_893_ = lean_apply_1(v_pr_885_, v_n_892_);
return v___x_893_;
}
default: 
{
lean_object* v_v_894_; lean_object* v___x_895_; 
lean_dec(v_pr_885_);
lean_dec(v_nightly_884_);
lean_dec(v_release_883_);
v_v_894_ = lean_ctor_get(v_t_882_, 1);
lean_inc_ref(v_v_894_);
lean_dec_ref_known(v_t_882_, 2);
v___x_895_ = lean_apply_1(v_other_886_, v_v_894_);
return v___x_895_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_casesOn___override(lean_object* v_motive_896_, lean_object* v_t_897_, lean_object* v_release_898_, lean_object* v_nightly_899_, lean_object* v_pr_900_, lean_object* v_other_901_){
_start:
{
switch(lean_obj_tag(v_t_897_))
{
case 0:
{
lean_object* v_ver_902_; lean_object* v___x_903_; 
lean_dec(v_other_901_);
lean_dec(v_pr_900_);
lean_dec(v_nightly_899_);
v_ver_902_ = lean_ctor_get(v_t_897_, 1);
lean_inc_ref(v_ver_902_);
lean_dec_ref_known(v_t_897_, 2);
v___x_903_ = lean_apply_1(v_release_898_, v_ver_902_);
return v___x_903_;
}
case 1:
{
lean_object* v_date_904_; lean_object* v_rev_905_; lean_object* v___x_906_; 
lean_dec(v_other_901_);
lean_dec(v_pr_900_);
lean_dec(v_release_898_);
v_date_904_ = lean_ctor_get(v_t_897_, 1);
lean_inc_ref(v_date_904_);
v_rev_905_ = lean_ctor_get(v_t_897_, 2);
lean_inc(v_rev_905_);
lean_dec_ref_known(v_t_897_, 3);
v___x_906_ = lean_apply_2(v_nightly_899_, v_date_904_, v_rev_905_);
return v___x_906_;
}
case 2:
{
lean_object* v_n_907_; lean_object* v___x_908_; 
lean_dec(v_other_901_);
lean_dec(v_nightly_899_);
lean_dec(v_release_898_);
v_n_907_ = lean_ctor_get(v_t_897_, 1);
lean_inc(v_n_907_);
lean_dec_ref_known(v_t_897_, 2);
v___x_908_ = lean_apply_1(v_pr_900_, v_n_907_);
return v___x_908_;
}
default: 
{
lean_object* v_v_909_; lean_object* v___x_910_; 
lean_dec(v_pr_900_);
lean_dec(v_nightly_899_);
lean_dec(v_release_898_);
v_v_909_ = lean_ctor_get(v_t_897_, 1);
lean_inc_ref(v_v_909_);
lean_dec_ref_known(v_t_897_, 2);
v___x_910_ = lean_apply_1(v_other_901_, v_v_909_);
return v___x_910_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_release___override(lean_object* v_ver_912_){
_start:
{
lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; 
v___x_913_ = ((lean_object*)(l_Lake_ToolchainVer_release___override___closed__0));
lean_inc_ref(v_ver_912_);
v___x_914_ = l_Lake_StdVer_toString(v_ver_912_);
v___x_915_ = lean_string_append(v___x_913_, v___x_914_);
lean_dec_ref(v___x_914_);
v___x_916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_916_, 0, v___x_915_);
lean_ctor_set(v___x_916_, 1, v_ver_912_);
return v___x_916_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_nightly___override(lean_object* v_date_919_, lean_object* v_rev_920_){
_start:
{
lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___y_925_; 
v___x_921_ = ((lean_object*)(l_Lake_ToolchainVer_nightly___override___closed__0));
lean_inc_ref(v_date_919_);
v___x_922_ = l_Lake_Date_toString(v_date_919_);
v___x_923_ = lean_string_append(v___x_921_, v___x_922_);
lean_dec_ref(v___x_922_);
if (lean_obj_tag(v_rev_920_) == 0)
{
lean_object* v___x_928_; 
v___x_928_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v___y_925_ = v___x_928_;
goto v___jp_924_;
}
else
{
lean_object* v_val_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; 
v_val_929_ = lean_ctor_get(v_rev_920_, 0);
v___x_930_ = ((lean_object*)(l_Lake_ToolchainVer_nightly___override___closed__1));
lean_inc(v_val_929_);
v___x_931_ = l_Nat_reprFast(v_val_929_);
v___x_932_ = lean_string_append(v___x_930_, v___x_931_);
lean_dec_ref(v___x_931_);
v___y_925_ = v___x_932_;
goto v___jp_924_;
}
v___jp_924_:
{
lean_object* v___x_926_; lean_object* v___x_927_; 
v___x_926_ = lean_string_append(v___x_923_, v___y_925_);
lean_dec_ref(v___y_925_);
v___x_927_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_927_, 0, v___x_926_);
lean_ctor_set(v___x_927_, 1, v_date_919_);
lean_ctor_set(v___x_927_, 2, v_rev_920_);
return v___x_927_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_pr___override(lean_object* v_n_934_){
_start:
{
lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; 
v___x_935_ = ((lean_object*)(l_Lake_ToolchainVer_pr___override___closed__0));
lean_inc(v_n_934_);
v___x_936_ = l_Nat_reprFast(v_n_934_);
v___x_937_ = lean_string_append(v___x_935_, v___x_936_);
lean_dec_ref(v___x_936_);
v___x_938_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_938_, 0, v___x_937_);
lean_ctor_set(v___x_938_, 1, v_n_934_);
return v___x_938_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_other___override(lean_object* v_v_939_){
_start:
{
lean_object* v___x_940_; 
lean_inc_ref(v_v_939_);
v___x_940_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_940_, 0, v_v_939_);
lean_ctor_set(v___x_940_, 1, v_v_939_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_toString___override(lean_object* v_x_941_){
_start:
{
lean_object* v_toString_942_; 
v_toString_942_ = lean_ctor_get(v_x_941_, 0);
lean_inc_ref(v_toString_942_);
return v_toString_942_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_toString___override___boxed(lean_object* v_x_943_){
_start:
{
lean_object* v_res_944_; 
v_res_944_ = l_Lake_ToolchainVer_toString___override(v_x_943_);
lean_dec_ref(v_x_943_);
return v_res_944_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0(lean_object* v_x_951_, lean_object* v_x_952_){
_start:
{
if (lean_obj_tag(v_x_951_) == 0)
{
lean_object* v___x_953_; 
v___x_953_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__1));
return v___x_953_;
}
else
{
lean_object* v_val_954_; lean_object* v___x_956_; uint8_t v_isShared_957_; uint8_t v_isSharedCheck_965_; 
v_val_954_ = lean_ctor_get(v_x_951_, 0);
v_isSharedCheck_965_ = !lean_is_exclusive(v_x_951_);
if (v_isSharedCheck_965_ == 0)
{
v___x_956_ = v_x_951_;
v_isShared_957_ = v_isSharedCheck_965_;
goto v_resetjp_955_;
}
else
{
lean_inc(v_val_954_);
lean_dec(v_x_951_);
v___x_956_ = lean_box(0);
v_isShared_957_ = v_isSharedCheck_965_;
goto v_resetjp_955_;
}
v_resetjp_955_:
{
lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_961_; 
v___x_958_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___closed__3));
v___x_959_ = l_Nat_reprFast(v_val_954_);
if (v_isShared_957_ == 0)
{
lean_ctor_set_tag(v___x_956_, 3);
lean_ctor_set(v___x_956_, 0, v___x_959_);
v___x_961_ = v___x_956_;
goto v_reusejp_960_;
}
else
{
lean_object* v_reuseFailAlloc_964_; 
v_reuseFailAlloc_964_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_964_, 0, v___x_959_);
v___x_961_ = v_reuseFailAlloc_964_;
goto v_reusejp_960_;
}
v_reusejp_960_:
{
lean_object* v___x_962_; lean_object* v___x_963_; 
v___x_962_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_962_, 0, v___x_958_);
lean_ctor_set(v___x_962_, 1, v___x_961_);
v___x_963_ = l_Repr_addAppParen(v___x_962_, v_x_952_);
return v___x_963_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0___boxed(lean_object* v_x_966_, lean_object* v_x_967_){
_start:
{
lean_object* v_res_968_; 
v_res_968_ = l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0(v_x_966_, v_x_967_);
lean_dec(v_x_967_);
return v_res_968_;
}
}
static lean_object* _init_l_Lake_instReprToolchainVer_repr___closed__3(void){
_start:
{
lean_object* v___x_975_; lean_object* v___x_976_; 
v___x_975_ = lean_unsigned_to_nat(2u);
v___x_976_ = lean_nat_to_int(v___x_975_);
return v___x_976_;
}
}
static lean_object* _init_l_Lake_instReprToolchainVer_repr___closed__4(void){
_start:
{
lean_object* v___x_977_; lean_object* v___x_978_; 
v___x_977_ = lean_unsigned_to_nat(1u);
v___x_978_ = lean_nat_to_int(v___x_977_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprToolchainVer_repr(lean_object* v_x_997_, lean_object* v_prec_998_){
_start:
{
switch(lean_obj_tag(v_x_997_))
{
case 0:
{
lean_object* v_ver_999_; lean_object* v___x_1001_; uint8_t v_isShared_1002_; uint8_t v_isSharedCheck_1018_; 
v_ver_999_ = lean_ctor_get(v_x_997_, 1);
v_isSharedCheck_1018_ = !lean_is_exclusive(v_x_997_);
if (v_isSharedCheck_1018_ == 0)
{
lean_object* v_unused_1019_; 
v_unused_1019_ = lean_ctor_get(v_x_997_, 0);
lean_dec(v_unused_1019_);
v___x_1001_ = v_x_997_;
v_isShared_1002_ = v_isSharedCheck_1018_;
goto v_resetjp_1000_;
}
else
{
lean_inc(v_ver_999_);
lean_dec(v_x_997_);
v___x_1001_ = lean_box(0);
v_isShared_1002_ = v_isSharedCheck_1018_;
goto v_resetjp_1000_;
}
v_resetjp_1000_:
{
lean_object* v___y_1004_; lean_object* v___x_1014_; uint8_t v___x_1015_; 
v___x_1014_ = lean_unsigned_to_nat(1024u);
v___x_1015_ = lean_nat_dec_le(v___x_1014_, v_prec_998_);
if (v___x_1015_ == 0)
{
lean_object* v___x_1016_; 
v___x_1016_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__3, &l_Lake_instReprToolchainVer_repr___closed__3_once, _init_l_Lake_instReprToolchainVer_repr___closed__3);
v___y_1004_ = v___x_1016_;
goto v___jp_1003_;
}
else
{
lean_object* v___x_1017_; 
v___x_1017_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__4, &l_Lake_instReprToolchainVer_repr___closed__4_once, _init_l_Lake_instReprToolchainVer_repr___closed__4);
v___y_1004_ = v___x_1017_;
goto v___jp_1003_;
}
v___jp_1003_:
{
lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1008_; 
v___x_1005_ = ((lean_object*)(l_Lake_instReprToolchainVer_repr___closed__2));
v___x_1006_ = l_Lake_instReprStdVer_repr___redArg(v_ver_999_);
if (v_isShared_1002_ == 0)
{
lean_ctor_set_tag(v___x_1001_, 5);
lean_ctor_set(v___x_1001_, 1, v___x_1006_);
lean_ctor_set(v___x_1001_, 0, v___x_1005_);
v___x_1008_ = v___x_1001_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v___x_1005_);
lean_ctor_set(v_reuseFailAlloc_1013_, 1, v___x_1006_);
v___x_1008_ = v_reuseFailAlloc_1013_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
lean_object* v___x_1009_; uint8_t v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; 
lean_inc(v___y_1004_);
v___x_1009_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1009_, 0, v___y_1004_);
lean_ctor_set(v___x_1009_, 1, v___x_1008_);
v___x_1010_ = 0;
v___x_1011_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1011_, 0, v___x_1009_);
lean_ctor_set_uint8(v___x_1011_, sizeof(void*)*1, v___x_1010_);
v___x_1012_ = l_Repr_addAppParen(v___x_1011_, v_prec_998_);
return v___x_1012_;
}
}
}
}
case 1:
{
lean_object* v_date_1020_; lean_object* v_rev_1021_; lean_object* v___y_1023_; lean_object* v___x_1036_; uint8_t v___x_1037_; 
v_date_1020_ = lean_ctor_get(v_x_997_, 1);
lean_inc_ref(v_date_1020_);
v_rev_1021_ = lean_ctor_get(v_x_997_, 2);
lean_inc(v_rev_1021_);
lean_dec_ref_known(v_x_997_, 3);
v___x_1036_ = lean_unsigned_to_nat(1024u);
v___x_1037_ = lean_nat_dec_le(v___x_1036_, v_prec_998_);
if (v___x_1037_ == 0)
{
lean_object* v___x_1038_; 
v___x_1038_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__3, &l_Lake_instReprToolchainVer_repr___closed__3_once, _init_l_Lake_instReprToolchainVer_repr___closed__3);
v___y_1023_ = v___x_1038_;
goto v___jp_1022_;
}
else
{
lean_object* v___x_1039_; 
v___x_1039_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__4, &l_Lake_instReprToolchainVer_repr___closed__4_once, _init_l_Lake_instReprToolchainVer_repr___closed__4);
v___y_1023_ = v___x_1039_;
goto v___jp_1022_;
}
v___jp_1022_:
{
lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; uint8_t v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; 
v___x_1024_ = lean_box(1);
v___x_1025_ = ((lean_object*)(l_Lake_instReprToolchainVer_repr___closed__7));
v___x_1026_ = lean_unsigned_to_nat(1024u);
v___x_1027_ = l_Lake_instReprDate_repr___redArg(v_date_1020_);
v___x_1028_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1028_, 0, v___x_1025_);
lean_ctor_set(v___x_1028_, 1, v___x_1027_);
v___x_1029_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1029_, 0, v___x_1028_);
lean_ctor_set(v___x_1029_, 1, v___x_1024_);
v___x_1030_ = l_Option_repr___at___00Lake_instReprToolchainVer_repr_spec__0(v_rev_1021_, v___x_1026_);
v___x_1031_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1031_, 0, v___x_1029_);
lean_ctor_set(v___x_1031_, 1, v___x_1030_);
lean_inc(v___y_1023_);
v___x_1032_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1032_, 0, v___y_1023_);
lean_ctor_set(v___x_1032_, 1, v___x_1031_);
v___x_1033_ = 0;
v___x_1034_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1034_, 0, v___x_1032_);
lean_ctor_set_uint8(v___x_1034_, sizeof(void*)*1, v___x_1033_);
v___x_1035_ = l_Repr_addAppParen(v___x_1034_, v_prec_998_);
return v___x_1035_;
}
}
case 2:
{
lean_object* v_n_1040_; lean_object* v___x_1042_; uint8_t v_isShared_1043_; uint8_t v_isSharedCheck_1060_; 
v_n_1040_ = lean_ctor_get(v_x_997_, 1);
v_isSharedCheck_1060_ = !lean_is_exclusive(v_x_997_);
if (v_isSharedCheck_1060_ == 0)
{
lean_object* v_unused_1061_; 
v_unused_1061_ = lean_ctor_get(v_x_997_, 0);
lean_dec(v_unused_1061_);
v___x_1042_ = v_x_997_;
v_isShared_1043_ = v_isSharedCheck_1060_;
goto v_resetjp_1041_;
}
else
{
lean_inc(v_n_1040_);
lean_dec(v_x_997_);
v___x_1042_ = lean_box(0);
v_isShared_1043_ = v_isSharedCheck_1060_;
goto v_resetjp_1041_;
}
v_resetjp_1041_:
{
lean_object* v___y_1045_; lean_object* v___x_1056_; uint8_t v___x_1057_; 
v___x_1056_ = lean_unsigned_to_nat(1024u);
v___x_1057_ = lean_nat_dec_le(v___x_1056_, v_prec_998_);
if (v___x_1057_ == 0)
{
lean_object* v___x_1058_; 
v___x_1058_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__3, &l_Lake_instReprToolchainVer_repr___closed__3_once, _init_l_Lake_instReprToolchainVer_repr___closed__3);
v___y_1045_ = v___x_1058_;
goto v___jp_1044_;
}
else
{
lean_object* v___x_1059_; 
v___x_1059_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__4, &l_Lake_instReprToolchainVer_repr___closed__4_once, _init_l_Lake_instReprToolchainVer_repr___closed__4);
v___y_1045_ = v___x_1059_;
goto v___jp_1044_;
}
v___jp_1044_:
{
lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1050_; 
v___x_1046_ = ((lean_object*)(l_Lake_instReprToolchainVer_repr___closed__10));
v___x_1047_ = l_Nat_reprFast(v_n_1040_);
v___x_1048_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1048_, 0, v___x_1047_);
if (v_isShared_1043_ == 0)
{
lean_ctor_set_tag(v___x_1042_, 5);
lean_ctor_set(v___x_1042_, 1, v___x_1048_);
lean_ctor_set(v___x_1042_, 0, v___x_1046_);
v___x_1050_ = v___x_1042_;
goto v_reusejp_1049_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v___x_1046_);
lean_ctor_set(v_reuseFailAlloc_1055_, 1, v___x_1048_);
v___x_1050_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1049_;
}
v_reusejp_1049_:
{
lean_object* v___x_1051_; uint8_t v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; 
lean_inc(v___y_1045_);
v___x_1051_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1051_, 0, v___y_1045_);
lean_ctor_set(v___x_1051_, 1, v___x_1050_);
v___x_1052_ = 0;
v___x_1053_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1053_, 0, v___x_1051_);
lean_ctor_set_uint8(v___x_1053_, sizeof(void*)*1, v___x_1052_);
v___x_1054_ = l_Repr_addAppParen(v___x_1053_, v_prec_998_);
return v___x_1054_;
}
}
}
}
default: 
{
lean_object* v_v_1062_; lean_object* v___x_1064_; uint8_t v_isShared_1065_; uint8_t v_isSharedCheck_1082_; 
v_v_1062_ = lean_ctor_get(v_x_997_, 1);
v_isSharedCheck_1082_ = !lean_is_exclusive(v_x_997_);
if (v_isSharedCheck_1082_ == 0)
{
lean_object* v_unused_1083_; 
v_unused_1083_ = lean_ctor_get(v_x_997_, 0);
lean_dec(v_unused_1083_);
v___x_1064_ = v_x_997_;
v_isShared_1065_ = v_isSharedCheck_1082_;
goto v_resetjp_1063_;
}
else
{
lean_inc(v_v_1062_);
lean_dec(v_x_997_);
v___x_1064_ = lean_box(0);
v_isShared_1065_ = v_isSharedCheck_1082_;
goto v_resetjp_1063_;
}
v_resetjp_1063_:
{
lean_object* v___y_1067_; lean_object* v___x_1078_; uint8_t v___x_1079_; 
v___x_1078_ = lean_unsigned_to_nat(1024u);
v___x_1079_ = lean_nat_dec_le(v___x_1078_, v_prec_998_);
if (v___x_1079_ == 0)
{
lean_object* v___x_1080_; 
v___x_1080_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__3, &l_Lake_instReprToolchainVer_repr___closed__3_once, _init_l_Lake_instReprToolchainVer_repr___closed__3);
v___y_1067_ = v___x_1080_;
goto v___jp_1066_;
}
else
{
lean_object* v___x_1081_; 
v___x_1081_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__4, &l_Lake_instReprToolchainVer_repr___closed__4_once, _init_l_Lake_instReprToolchainVer_repr___closed__4);
v___y_1067_ = v___x_1081_;
goto v___jp_1066_;
}
v___jp_1066_:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1072_; 
v___x_1068_ = ((lean_object*)(l_Lake_instReprToolchainVer_repr___closed__13));
v___x_1069_ = l_String_quote(v_v_1062_);
v___x_1070_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1069_);
if (v_isShared_1065_ == 0)
{
lean_ctor_set_tag(v___x_1064_, 5);
lean_ctor_set(v___x_1064_, 1, v___x_1070_);
lean_ctor_set(v___x_1064_, 0, v___x_1068_);
v___x_1072_ = v___x_1064_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1077_; 
v_reuseFailAlloc_1077_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1077_, 0, v___x_1068_);
lean_ctor_set(v_reuseFailAlloc_1077_, 1, v___x_1070_);
v___x_1072_ = v_reuseFailAlloc_1077_;
goto v_reusejp_1071_;
}
v_reusejp_1071_:
{
lean_object* v___x_1073_; uint8_t v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; 
lean_inc(v___y_1067_);
v___x_1073_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1073_, 0, v___y_1067_);
lean_ctor_set(v___x_1073_, 1, v___x_1072_);
v___x_1074_ = 0;
v___x_1075_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1075_, 0, v___x_1073_);
lean_ctor_set_uint8(v___x_1075_, sizeof(void*)*1, v___x_1074_);
v___x_1076_ = l_Repr_addAppParen(v___x_1075_, v_prec_998_);
return v___x_1076_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprToolchainVer_repr___boxed(lean_object* v_x_1084_, lean_object* v_prec_1085_){
_start:
{
lean_object* v_res_1086_; 
v_res_1086_ = l_Lake_instReprToolchainVer_repr(v_x_1084_, v_prec_1085_);
lean_dec(v_prec_1085_);
return v_res_1086_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqToolchainVer_decEq(lean_object* v_x_1089_, lean_object* v_x_1090_){
_start:
{
switch(lean_obj_tag(v_x_1089_))
{
case 0:
{
if (lean_obj_tag(v_x_1090_) == 0)
{
lean_object* v_ver_1091_; lean_object* v_ver_1092_; uint8_t v___x_1093_; 
v_ver_1091_ = lean_ctor_get(v_x_1089_, 1);
lean_inc_ref(v_ver_1091_);
lean_dec_ref_known(v_x_1089_, 2);
v_ver_1092_ = lean_ctor_get(v_x_1090_, 1);
lean_inc_ref(v_ver_1092_);
lean_dec_ref_known(v_x_1090_, 2);
v___x_1093_ = l_Lake_instDecidableEqStdVer_decEq(v_ver_1091_, v_ver_1092_);
lean_dec_ref(v_ver_1092_);
lean_dec_ref(v_ver_1091_);
return v___x_1093_;
}
else
{
uint8_t v___x_1094_; 
lean_dec_ref_known(v_x_1089_, 2);
lean_dec_ref(v_x_1090_);
v___x_1094_ = 0;
return v___x_1094_;
}
}
case 1:
{
if (lean_obj_tag(v_x_1090_) == 1)
{
lean_object* v_date_1095_; lean_object* v_rev_1096_; lean_object* v_date_1097_; lean_object* v_rev_1098_; uint8_t v___x_1099_; 
v_date_1095_ = lean_ctor_get(v_x_1089_, 1);
lean_inc_ref(v_date_1095_);
v_rev_1096_ = lean_ctor_get(v_x_1089_, 2);
lean_inc(v_rev_1096_);
lean_dec_ref_known(v_x_1089_, 3);
v_date_1097_ = lean_ctor_get(v_x_1090_, 1);
lean_inc_ref(v_date_1097_);
v_rev_1098_ = lean_ctor_get(v_x_1090_, 2);
lean_inc(v_rev_1098_);
lean_dec_ref_known(v_x_1090_, 3);
v___x_1099_ = l_Lake_instDecidableEqDate_decEq(v_date_1095_, v_date_1097_);
lean_dec_ref(v_date_1097_);
lean_dec_ref(v_date_1095_);
if (v___x_1099_ == 0)
{
lean_dec(v_rev_1098_);
lean_dec(v_rev_1096_);
return v___x_1099_;
}
else
{
lean_object* v___x_1100_; uint8_t v___x_1101_; 
v___x_1100_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
v___x_1101_ = l_Option_instDecidableEq___redArg(v___x_1100_, v_rev_1096_, v_rev_1098_);
return v___x_1101_;
}
}
else
{
uint8_t v___x_1102_; 
lean_dec_ref_known(v_x_1089_, 3);
lean_dec_ref(v_x_1090_);
v___x_1102_ = 0;
return v___x_1102_;
}
}
case 2:
{
if (lean_obj_tag(v_x_1090_) == 2)
{
lean_object* v_n_1103_; lean_object* v_n_1104_; uint8_t v___x_1105_; 
v_n_1103_ = lean_ctor_get(v_x_1089_, 1);
lean_inc(v_n_1103_);
lean_dec_ref_known(v_x_1089_, 2);
v_n_1104_ = lean_ctor_get(v_x_1090_, 1);
lean_inc(v_n_1104_);
lean_dec_ref_known(v_x_1090_, 2);
v___x_1105_ = lean_nat_dec_eq(v_n_1103_, v_n_1104_);
lean_dec(v_n_1104_);
lean_dec(v_n_1103_);
return v___x_1105_;
}
else
{
uint8_t v___x_1106_; 
lean_dec_ref_known(v_x_1089_, 2);
lean_dec_ref(v_x_1090_);
v___x_1106_ = 0;
return v___x_1106_;
}
}
default: 
{
if (lean_obj_tag(v_x_1090_) == 3)
{
lean_object* v_v_1107_; lean_object* v_v_1108_; uint8_t v___x_1109_; 
v_v_1107_ = lean_ctor_get(v_x_1089_, 1);
lean_inc_ref(v_v_1107_);
lean_dec_ref_known(v_x_1089_, 2);
v_v_1108_ = lean_ctor_get(v_x_1090_, 1);
lean_inc_ref(v_v_1108_);
lean_dec_ref_known(v_x_1090_, 2);
v___x_1109_ = lean_string_dec_eq(v_v_1107_, v_v_1108_);
lean_dec_ref(v_v_1108_);
lean_dec_ref(v_v_1107_);
return v___x_1109_;
}
else
{
uint8_t v___x_1110_; 
lean_dec_ref_known(v_x_1089_, 2);
lean_dec_ref(v_x_1090_);
v___x_1110_ = 0;
return v___x_1110_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqToolchainVer_decEq___boxed(lean_object* v_x_1111_, lean_object* v_x_1112_){
_start:
{
uint8_t v_res_1113_; lean_object* v_r_1114_; 
v_res_1113_ = l_Lake_instDecidableEqToolchainVer_decEq(v_x_1111_, v_x_1112_);
v_r_1114_ = lean_box(v_res_1113_);
return v_r_1114_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqToolchainVer(lean_object* v_x_1115_, lean_object* v_x_1116_){
_start:
{
uint8_t v___x_1117_; 
v___x_1117_ = l_Lake_instDecidableEqToolchainVer_decEq(v_x_1115_, v_x_1116_);
return v___x_1117_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqToolchainVer___boxed(lean_object* v_x_1118_, lean_object* v_x_1119_){
_start:
{
uint8_t v_res_1120_; lean_object* v_r_1121_; 
v_res_1120_ = l_Lake_instDecidableEqToolchainVer(v_x_1118_, v_x_1119_);
v_r_1121_ = lean_box(v_res_1120_);
return v_r_1121_;
}
}
static lean_object* _init_l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg___closed__0));
v___x_1126_ = lean_string_utf8_byte_size(v___x_1125_);
return v___x_1126_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg(lean_object* v_s_1127_){
_start:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; uint8_t v___x_1131_; 
v___x_1128_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg___closed__0));
v___x_1129_ = lean_string_utf8_byte_size(v_s_1127_);
v___x_1130_ = lean_obj_once(&l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg___closed__1, &l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg___closed__1_once, _init_l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg___closed__1);
v___x_1131_ = lean_nat_dec_le(v___x_1130_, v___x_1129_);
if (v___x_1131_ == 0)
{
lean_object* v___x_1132_; 
lean_dec_ref(v_s_1127_);
v___x_1132_ = lean_box(0);
return v___x_1132_;
}
else
{
lean_object* v___x_1133_; uint8_t v___x_1134_; 
v___x_1133_ = lean_unsigned_to_nat(0u);
v___x_1134_ = lean_string_memcmp(v_s_1127_, v___x_1128_, v___x_1133_, v___x_1133_, v___x_1130_);
if (v___x_1134_ == 0)
{
lean_object* v___x_1135_; 
lean_dec_ref(v_s_1127_);
v___x_1135_ = lean_box(0);
return v___x_1135_;
}
else
{
lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; 
lean_inc_ref(v_s_1127_);
v___x_1136_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1136_, 0, v_s_1127_);
lean_ctor_set(v___x_1136_, 1, v___x_1133_);
lean_ctor_set(v___x_1136_, 2, v___x_1129_);
v___x_1137_ = l_String_Slice_pos_x21(v___x_1136_, v___x_1130_);
lean_dec_ref_known(v___x_1136_, 3);
v___x_1138_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1138_, 0, v_s_1127_);
lean_ctor_set(v___x_1138_, 1, v___x_1137_);
lean_ctor_set(v___x_1138_, 2, v___x_1129_);
v___x_1139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1139_, 0, v___x_1138_);
return v___x_1139_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0(lean_object* v_s_1140_, lean_object* v_pat_1141_){
_start:
{
lean_object* v___x_1142_; 
v___x_1142_ = l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg(v_s_1140_);
return v___x_1142_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___boxed(lean_object* v_s_1143_, lean_object* v_pat_1144_){
_start:
{
lean_object* v_res_1145_; 
v_res_1145_ = l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0(v_s_1143_, v_pat_1144_);
lean_dec_ref(v_pat_1144_);
return v_res_1145_;
}
}
static lean_object* _init_l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_1146_; lean_object* v___x_1147_; 
v___x_1146_ = ((lean_object*)(l_Lake_ToolchainVer_defaultOrigin___closed__0));
v___x_1147_ = lean_string_utf8_byte_size(v___x_1146_);
return v___x_1147_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___redArg(lean_object* v_s_1148_){
_start:
{
lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; uint8_t v___x_1152_; 
v___x_1149_ = ((lean_object*)(l_Lake_ToolchainVer_defaultOrigin___closed__0));
v___x_1150_ = lean_string_utf8_byte_size(v_s_1148_);
v___x_1151_ = lean_obj_once(&l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___redArg___closed__0, &l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___redArg___closed__0_once, _init_l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___redArg___closed__0);
v___x_1152_ = lean_nat_dec_le(v___x_1151_, v___x_1150_);
if (v___x_1152_ == 0)
{
lean_object* v___x_1153_; 
lean_dec_ref(v_s_1148_);
v___x_1153_ = lean_box(0);
return v___x_1153_;
}
else
{
lean_object* v___x_1154_; uint8_t v___x_1155_; 
v___x_1154_ = lean_unsigned_to_nat(0u);
v___x_1155_ = lean_string_memcmp(v_s_1148_, v___x_1149_, v___x_1154_, v___x_1154_, v___x_1151_);
if (v___x_1155_ == 0)
{
lean_object* v___x_1156_; 
lean_dec_ref(v_s_1148_);
v___x_1156_ = lean_box(0);
return v___x_1156_;
}
else
{
lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; 
lean_inc_ref(v_s_1148_);
v___x_1157_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1157_, 0, v_s_1148_);
lean_ctor_set(v___x_1157_, 1, v___x_1154_);
lean_ctor_set(v___x_1157_, 2, v___x_1150_);
v___x_1158_ = l_String_Slice_pos_x21(v___x_1157_, v___x_1151_);
lean_dec_ref_known(v___x_1157_, 3);
v___x_1159_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1159_, 0, v_s_1148_);
lean_ctor_set(v___x_1159_, 1, v___x_1158_);
lean_ctor_set(v___x_1159_, 2, v___x_1150_);
v___x_1160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1160_, 0, v___x_1159_);
return v___x_1160_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1(lean_object* v_s_1161_, lean_object* v_pat_1162_){
_start:
{
lean_object* v___x_1163_; 
v___x_1163_ = l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___redArg(v_s_1161_);
return v___x_1163_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___boxed(lean_object* v_s_1164_, lean_object* v_pat_1165_){
_start:
{
lean_object* v_res_1166_; 
v_res_1166_ = l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1(v_s_1164_, v_pat_1165_);
lean_dec_ref(v_pat_1165_);
return v_res_1166_;
}
}
static lean_object* _init_l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg___closed__1(void){
_start:
{
lean_object* v___x_1168_; lean_object* v___x_1169_; 
v___x_1168_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg___closed__0));
v___x_1169_ = lean_string_utf8_byte_size(v___x_1168_);
return v___x_1169_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg(lean_object* v_s_1170_){
_start:
{
lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; uint8_t v___x_1174_; 
v___x_1171_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg___closed__0));
v___x_1172_ = lean_string_utf8_byte_size(v_s_1170_);
v___x_1173_ = lean_obj_once(&l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg___closed__1, &l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg___closed__1_once, _init_l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg___closed__1);
v___x_1174_ = lean_nat_dec_le(v___x_1173_, v___x_1172_);
if (v___x_1174_ == 0)
{
lean_object* v___x_1175_; 
lean_dec_ref(v_s_1170_);
v___x_1175_ = lean_box(0);
return v___x_1175_;
}
else
{
lean_object* v___x_1176_; uint8_t v___x_1177_; 
v___x_1176_ = lean_unsigned_to_nat(0u);
v___x_1177_ = lean_string_memcmp(v_s_1170_, v___x_1171_, v___x_1176_, v___x_1176_, v___x_1173_);
if (v___x_1177_ == 0)
{
lean_object* v___x_1178_; 
lean_dec_ref(v_s_1170_);
v___x_1178_ = lean_box(0);
return v___x_1178_;
}
else
{
lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; 
lean_inc_ref(v_s_1170_);
v___x_1179_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1179_, 0, v_s_1170_);
lean_ctor_set(v___x_1179_, 1, v___x_1176_);
lean_ctor_set(v___x_1179_, 2, v___x_1172_);
v___x_1180_ = l_String_Slice_pos_x21(v___x_1179_, v___x_1173_);
lean_dec_ref_known(v___x_1179_, 3);
v___x_1181_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1181_, 0, v_s_1170_);
lean_ctor_set(v___x_1181_, 1, v___x_1180_);
lean_ctor_set(v___x_1181_, 2, v___x_1172_);
v___x_1182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1182_, 0, v___x_1181_);
return v___x_1182_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3(lean_object* v_s_1183_, lean_object* v_pat_1184_){
_start:
{
lean_object* v___x_1185_; 
v___x_1185_ = l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg(v_s_1183_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___boxed(lean_object* v_s_1186_, lean_object* v_pat_1187_){
_start:
{
lean_object* v_res_1188_; 
v_res_1188_ = l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3(v_s_1186_, v_pat_1187_);
lean_dec_ref(v_pat_1187_);
return v_res_1188_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4___redArg(lean_object* v___x_1189_, lean_object* v_ver_1190_, lean_object* v_a_1191_, lean_object* v_b_1192_){
_start:
{
uint8_t v_decide_1193_; 
v_decide_1193_ = lean_nat_dec_eq(v_a_1191_, v___x_1189_);
if (v_decide_1193_ == 0)
{
uint32_t v___x_1194_; uint32_t v___x_1195_; uint8_t v___x_1196_; 
v___x_1194_ = lean_string_utf8_get_fast(v_ver_1190_, v_a_1191_);
v___x_1195_ = 58;
v___x_1196_ = lean_uint32_dec_eq(v___x_1194_, v___x_1195_);
if (v___x_1196_ == 0)
{
lean_object* v___x_1197_; lean_object* v___x_1198_; 
v___x_1197_ = lean_box(0);
v___x_1198_ = lean_string_utf8_next_fast(v_ver_1190_, v_a_1191_);
lean_dec(v_a_1191_);
v_a_1191_ = v___x_1198_;
v_b_1192_ = v___x_1197_;
goto _start;
}
else
{
lean_object* v___x_1200_; 
v___x_1200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1200_, 0, v_a_1191_);
return v___x_1200_;
}
}
else
{
lean_dec(v_a_1191_);
lean_inc(v_b_1192_);
return v_b_1192_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4___redArg___boxed(lean_object* v___x_1201_, lean_object* v_ver_1202_, lean_object* v_a_1203_, lean_object* v_b_1204_){
_start:
{
lean_object* v_res_1205_; 
v_res_1205_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4___redArg(v___x_1201_, v_ver_1202_, v_a_1203_, v_b_1204_);
lean_dec(v_b_1204_);
lean_dec_ref(v_ver_1202_);
lean_dec(v___x_1201_);
return v_res_1205_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2___redArg(lean_object* v___x_1206_, lean_object* v_rest_1207_, lean_object* v_a_1208_, lean_object* v_b_1209_){
_start:
{
uint8_t v_decide_1210_; 
v_decide_1210_ = lean_nat_dec_eq(v_a_1208_, v___x_1206_);
if (v_decide_1210_ == 0)
{
lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1211_ = lean_string_utf8_next_fast(v_rest_1207_, v_a_1208_);
lean_dec(v_a_1208_);
v___x_1212_ = lean_unsigned_to_nat(1u);
v___x_1213_ = lean_nat_add(v_b_1209_, v___x_1212_);
lean_dec(v_b_1209_);
v_a_1208_ = v___x_1211_;
v_b_1209_ = v___x_1213_;
goto _start;
}
else
{
lean_dec(v_a_1208_);
return v_b_1209_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2___redArg___boxed(lean_object* v___x_1215_, lean_object* v_rest_1216_, lean_object* v_a_1217_, lean_object* v_b_1218_){
_start:
{
lean_object* v_res_1219_; 
v_res_1219_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2___redArg(v___x_1215_, v_rest_1216_, v_a_1217_, v_b_1218_);
lean_dec_ref(v_rest_1216_);
lean_dec(v___x_1215_);
return v_res_1219_;
}
}
static lean_object* _init_l_Lake_ToolchainVer_ofString___closed__1(void){
_start:
{
lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1221_ = ((lean_object*)(l_Lake_ToolchainVer_ofString___closed__0));
v___x_1222_ = lean_string_utf8_byte_size(v___x_1221_);
return v___x_1222_;
}
}
static lean_object* _init_l_Lake_ToolchainVer_ofString___closed__2(void){
_start:
{
lean_object* v___x_1223_; lean_object* v___x_1224_; 
v___x_1223_ = ((lean_object*)(l_Lake_ToolchainVer_nightly___override___closed__1));
v___x_1224_ = lean_string_utf8_byte_size(v___x_1223_);
return v___x_1224_;
}
}
static lean_object* _init_l_Lake_ToolchainVer_ofString___closed__4(void){
_start:
{
lean_object* v___x_1226_; lean_object* v___x_1227_; 
v___x_1226_ = ((lean_object*)(l_Lake_ToolchainVer_ofString___closed__3));
v___x_1227_ = lean_string_utf8_byte_size(v___x_1226_);
return v___x_1227_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ofString(lean_object* v_ver_1228_){
_start:
{
lean_object* v___y_1230_; lean_object* v___y_1231_; uint8_t v___y_1232_; lean_object* v___y_1233_; lean_object* v___y_1234_; lean_object* v___y_1251_; lean_object* v___y_1252_; lean_object* v___y_1253_; lean_object* v___y_1254_; uint8_t v___y_1255_; lean_object* v___y_1256_; lean_object* v___y_1257_; lean_object* v___y_1258_; lean_object* v___y_1259_; lean_object* v___y_1265_; lean_object* v___y_1266_; lean_object* v___y_1267_; lean_object* v___y_1268_; uint8_t v___y_1269_; lean_object* v___y_1270_; lean_object* v___y_1271_; lean_object* v___y_1272_; lean_object* v___y_1275_; uint8_t v___y_1276_; lean_object* v___y_1277_; lean_object* v___y_1278_; lean_object* v_fst_1325_; lean_object* v_snd_1326_; lean_object* v___y_1349_; lean_object* v_searcher_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; 
v_searcher_1357_ = lean_unsigned_to_nat(0u);
v___x_1358_ = lean_string_utf8_byte_size(v_ver_1228_);
v___x_1359_ = lean_box(0);
v___x_1360_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4___redArg(v___x_1358_, v_ver_1228_, v_searcher_1357_, v___x_1359_);
if (lean_obj_tag(v___x_1360_) == 0)
{
v___y_1349_ = v___x_1358_;
goto v___jp_1348_;
}
else
{
lean_object* v_val_1361_; 
v_val_1361_ = lean_ctor_get(v___x_1360_, 0);
lean_inc(v_val_1361_);
lean_dec_ref_known(v___x_1360_, 1);
v___y_1349_ = v_val_1361_;
goto v___jp_1348_;
}
v___jp_1229_:
{
if (v___y_1232_ == 0)
{
lean_object* v___x_1235_; 
v___x_1235_ = l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__1___redArg(v___y_1231_);
if (lean_obj_tag(v___x_1235_) == 1)
{
lean_object* v_val_1236_; lean_object* v_startInclusive_1237_; lean_object* v_endExclusive_1238_; lean_object* v___x_1239_; uint8_t v___x_1240_; 
v_val_1236_ = lean_ctor_get(v___x_1235_, 0);
lean_inc(v_val_1236_);
lean_dec_ref_known(v___x_1235_, 1);
v_startInclusive_1237_ = lean_ctor_get(v_val_1236_, 1);
v_endExclusive_1238_ = lean_ctor_get(v_val_1236_, 2);
v___x_1239_ = lean_nat_sub(v_endExclusive_1238_, v_startInclusive_1237_);
v___x_1240_ = lean_nat_dec_eq(v___x_1239_, v___y_1233_);
lean_dec(v___x_1239_);
if (v___x_1240_ == 0)
{
lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; uint8_t v___x_1244_; 
v___x_1241_ = ((lean_object*)(l_Lake_ToolchainVer_ofString___closed__0));
v___x_1242_ = lean_obj_once(&l_Lake_ToolchainVer_ofString___closed__1, &l_Lake_ToolchainVer_ofString___closed__1_once, _init_l_Lake_ToolchainVer_ofString___closed__1);
v___x_1243_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1243_, 0, v___x_1241_);
lean_ctor_set(v___x_1243_, 1, v___y_1233_);
lean_ctor_set(v___x_1243_, 2, v___x_1242_);
v___x_1244_ = l_String_Slice_beq(v_val_1236_, v___x_1243_);
lean_dec_ref_known(v___x_1243_, 3);
lean_dec(v_val_1236_);
if (v___x_1244_ == 0)
{
lean_object* v___x_1245_; 
lean_dec(v___y_1234_);
lean_dec_ref(v___y_1230_);
lean_inc_ref(v_ver_1228_);
v___x_1245_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1245_, 0, v_ver_1228_);
lean_ctor_set(v___x_1245_, 1, v_ver_1228_);
return v___x_1245_;
}
else
{
lean_object* v___x_1246_; 
lean_dec_ref(v_ver_1228_);
v___x_1246_ = l_Lake_ToolchainVer_nightly___override(v___y_1230_, v___y_1234_);
return v___x_1246_;
}
}
else
{
lean_object* v___x_1247_; 
lean_dec(v_val_1236_);
lean_dec(v___y_1233_);
lean_dec_ref(v_ver_1228_);
v___x_1247_ = l_Lake_ToolchainVer_nightly___override(v___y_1230_, v___y_1234_);
return v___x_1247_;
}
}
else
{
lean_object* v___x_1248_; 
lean_dec(v___x_1235_);
lean_dec(v___y_1234_);
lean_dec(v___y_1233_);
lean_dec_ref(v___y_1230_);
lean_inc_ref(v_ver_1228_);
v___x_1248_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1248_, 0, v_ver_1228_);
lean_ctor_set(v___x_1248_, 1, v_ver_1228_);
return v___x_1248_;
}
}
else
{
lean_object* v___x_1249_; 
lean_dec(v___y_1233_);
lean_dec_ref(v___y_1231_);
lean_dec_ref(v_ver_1228_);
v___x_1249_ = l_Lake_ToolchainVer_nightly___override(v___y_1230_, v___y_1234_);
return v___x_1249_;
}
}
v___jp_1250_:
{
lean_object* v___x_1260_; lean_object* v___x_1261_; uint8_t v___x_1262_; 
lean_dec_ref(v___y_1258_);
v___x_1260_ = lean_unsigned_to_nat(0u);
lean_inc(v___y_1257_);
v___x_1261_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2___redArg(v___y_1251_, v___y_1254_, v___x_1260_, v___y_1257_);
lean_dec_ref(v___y_1254_);
lean_dec(v___y_1251_);
v___x_1262_ = lean_nat_dec_le(v___x_1261_, v___y_1256_);
lean_dec(v___y_1256_);
lean_dec(v___x_1261_);
if (v___x_1262_ == 0)
{
if (lean_obj_tag(v___y_1259_) == 0)
{
lean_object* v___x_1263_; 
lean_dec(v___y_1257_);
lean_dec_ref(v___y_1253_);
lean_dec_ref(v___y_1252_);
lean_inc_ref(v_ver_1228_);
v___x_1263_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1263_, 0, v_ver_1228_);
lean_ctor_set(v___x_1263_, 1, v_ver_1228_);
return v___x_1263_;
}
else
{
v___y_1230_ = v___y_1252_;
v___y_1231_ = v___y_1253_;
v___y_1232_ = v___y_1255_;
v___y_1233_ = v___y_1257_;
v___y_1234_ = v___y_1259_;
goto v___jp_1229_;
}
}
else
{
v___y_1230_ = v___y_1252_;
v___y_1231_ = v___y_1253_;
v___y_1232_ = v___y_1255_;
v___y_1233_ = v___y_1257_;
v___y_1234_ = v___y_1259_;
goto v___jp_1229_;
}
}
v___jp_1264_:
{
lean_object* v___x_1273_; 
v___x_1273_ = lean_box(0);
v___y_1251_ = v___y_1265_;
v___y_1252_ = v___y_1266_;
v___y_1253_ = v___y_1267_;
v___y_1254_ = v___y_1268_;
v___y_1255_ = v___y_1269_;
v___y_1256_ = v___y_1271_;
v___y_1257_ = v___y_1270_;
v___y_1258_ = v___y_1272_;
v___y_1259_ = v___x_1273_;
goto v___jp_1250_;
}
v___jp_1274_:
{
lean_object* v___x_1279_; 
lean_inc_ref(v___y_1278_);
v___x_1279_ = l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__0___redArg(v___y_1278_);
if (lean_obj_tag(v___x_1279_) == 1)
{
lean_object* v_val_1280_; lean_object* v_rest_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; 
lean_dec_ref(v___y_1278_);
v_val_1280_ = lean_ctor_get(v___x_1279_, 0);
lean_inc(v_val_1280_);
lean_dec_ref_known(v___x_1279_, 1);
v_rest_1281_ = l_String_Slice_toString(v_val_1280_);
lean_dec(v_val_1280_);
v___x_1282_ = lean_unsigned_to_nat(10u);
v___x_1283_ = lean_string_utf8_byte_size(v_rest_1281_);
lean_inc_n(v___y_1277_, 3);
lean_inc_ref_n(v_rest_1281_, 2);
v___x_1284_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1284_, 0, v_rest_1281_);
lean_ctor_set(v___x_1284_, 1, v___y_1277_);
lean_ctor_set(v___x_1284_, 2, v___x_1283_);
v___x_1285_ = l_String_Slice_Pos_nextn(v___x_1284_, v___y_1277_, v___x_1282_);
lean_inc(v___x_1285_);
v___x_1286_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1286_, 0, v_rest_1281_);
lean_ctor_set(v___x_1286_, 1, v___y_1277_);
lean_ctor_set(v___x_1286_, 2, v___x_1285_);
v___x_1287_ = l_String_Slice_toString(v___x_1286_);
lean_dec_ref_known(v___x_1286_, 3);
v___x_1288_ = l_Lake_Date_ofString_x3f(v___x_1287_);
if (lean_obj_tag(v___x_1288_) == 1)
{
lean_object* v_val_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; uint8_t v___x_1293_; 
v_val_1289_ = lean_ctor_get(v___x_1288_, 0);
lean_inc(v_val_1289_);
lean_dec_ref_known(v___x_1288_, 1);
v___x_1290_ = ((lean_object*)(l_Lake_ToolchainVer_nightly___override___closed__1));
v___x_1291_ = lean_obj_once(&l_Lake_ToolchainVer_ofString___closed__2, &l_Lake_ToolchainVer_ofString___closed__2_once, _init_l_Lake_ToolchainVer_ofString___closed__2);
v___x_1292_ = lean_nat_sub(v___x_1283_, v___x_1285_);
v___x_1293_ = lean_nat_dec_le(v___x_1291_, v___x_1292_);
lean_dec(v___x_1292_);
if (v___x_1293_ == 0)
{
lean_dec(v___x_1285_);
v___y_1265_ = v___x_1283_;
v___y_1266_ = v_val_1289_;
v___y_1267_ = v___y_1275_;
v___y_1268_ = v_rest_1281_;
v___y_1269_ = v___y_1276_;
v___y_1270_ = v___y_1277_;
v___y_1271_ = v___x_1282_;
v___y_1272_ = v___x_1284_;
goto v___jp_1264_;
}
else
{
uint8_t v___x_1294_; 
v___x_1294_ = lean_string_memcmp(v_rest_1281_, v___x_1290_, v___x_1285_, v___y_1277_, v___x_1291_);
if (v___x_1294_ == 0)
{
lean_dec(v___x_1285_);
v___y_1265_ = v___x_1283_;
v___y_1266_ = v_val_1289_;
v___y_1267_ = v___y_1275_;
v___y_1268_ = v_rest_1281_;
v___y_1269_ = v___y_1276_;
v___y_1270_ = v___y_1277_;
v___y_1271_ = v___x_1282_;
v___y_1272_ = v___x_1284_;
goto v___jp_1264_;
}
else
{
lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; 
lean_inc(v___x_1285_);
lean_inc_ref_n(v_rest_1281_, 2);
v___x_1295_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1295_, 0, v_rest_1281_);
lean_ctor_set(v___x_1295_, 1, v___x_1285_);
lean_ctor_set(v___x_1295_, 2, v___x_1283_);
v___x_1296_ = l_String_Slice_pos_x21(v___x_1295_, v___x_1291_);
lean_dec_ref_known(v___x_1295_, 3);
v___x_1297_ = lean_nat_add(v___x_1285_, v___x_1296_);
lean_dec(v___x_1296_);
lean_dec(v___x_1285_);
v___x_1298_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1298_, 0, v_rest_1281_);
lean_ctor_set(v___x_1298_, 1, v___x_1297_);
lean_ctor_set(v___x_1298_, 2, v___x_1283_);
v___x_1299_ = l_String_Slice_toString(v___x_1298_);
lean_dec_ref_known(v___x_1298_, 3);
v___x_1300_ = lean_string_utf8_byte_size(v___x_1299_);
lean_inc(v___y_1277_);
v___x_1301_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1301_, 0, v___x_1299_);
lean_ctor_set(v___x_1301_, 1, v___y_1277_);
lean_ctor_set(v___x_1301_, 2, v___x_1300_);
v___x_1302_ = l_String_Slice_toNat_x3f(v___x_1301_);
lean_dec_ref_known(v___x_1301_, 3);
v___y_1251_ = v___x_1283_;
v___y_1252_ = v_val_1289_;
v___y_1253_ = v___y_1275_;
v___y_1254_ = v_rest_1281_;
v___y_1255_ = v___y_1276_;
v___y_1256_ = v___x_1282_;
v___y_1257_ = v___y_1277_;
v___y_1258_ = v___x_1284_;
v___y_1259_ = v___x_1302_;
goto v___jp_1250_;
}
}
}
else
{
lean_object* v___x_1303_; 
lean_dec(v___x_1288_);
lean_dec(v___x_1285_);
lean_dec_ref_known(v___x_1284_, 3);
lean_dec_ref(v_rest_1281_);
lean_dec(v___y_1277_);
lean_dec_ref(v___y_1275_);
lean_inc_ref(v_ver_1228_);
v___x_1303_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1303_, 0, v_ver_1228_);
lean_ctor_set(v___x_1303_, 1, v_ver_1228_);
return v___x_1303_;
}
}
else
{
lean_object* v___x_1304_; 
lean_dec(v___x_1279_);
lean_dec(v___y_1277_);
v___x_1304_ = l_String_dropPrefix_x3f___at___00Lake_ToolchainVer_ofString_spec__3___redArg(v___y_1278_);
if (lean_obj_tag(v___x_1304_) == 1)
{
lean_object* v_val_1305_; lean_object* v___x_1306_; 
v_val_1305_ = lean_ctor_get(v___x_1304_, 0);
lean_inc(v_val_1305_);
lean_dec_ref_known(v___x_1304_, 1);
v___x_1306_ = l_String_Slice_toNat_x3f(v_val_1305_);
lean_dec(v_val_1305_);
if (lean_obj_tag(v___x_1306_) == 1)
{
if (v___y_1276_ == 0)
{
lean_object* v_val_1307_; lean_object* v___x_1308_; uint8_t v___x_1309_; 
v_val_1307_ = lean_ctor_get(v___x_1306_, 0);
lean_inc(v_val_1307_);
lean_dec_ref_known(v___x_1306_, 1);
v___x_1308_ = ((lean_object*)(l_Lake_ToolchainVer_prOrigin___closed__0));
v___x_1309_ = lean_string_dec_eq(v___y_1275_, v___x_1308_);
lean_dec_ref(v___y_1275_);
if (v___x_1309_ == 0)
{
lean_object* v___x_1310_; 
lean_dec(v_val_1307_);
lean_inc_ref(v_ver_1228_);
v___x_1310_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1310_, 0, v_ver_1228_);
lean_ctor_set(v___x_1310_, 1, v_ver_1228_);
return v___x_1310_;
}
else
{
lean_object* v___x_1311_; 
lean_dec_ref(v_ver_1228_);
v___x_1311_ = l_Lake_ToolchainVer_pr___override(v_val_1307_);
return v___x_1311_;
}
}
else
{
lean_object* v_val_1312_; lean_object* v___x_1313_; 
lean_dec_ref(v___y_1275_);
lean_dec_ref(v_ver_1228_);
v_val_1312_ = lean_ctor_get(v___x_1306_, 0);
lean_inc(v_val_1312_);
lean_dec_ref_known(v___x_1306_, 1);
v___x_1313_ = l_Lake_ToolchainVer_pr___override(v_val_1312_);
return v___x_1313_;
}
}
else
{
lean_object* v___x_1314_; 
lean_dec(v___x_1306_);
lean_dec_ref(v___y_1275_);
lean_inc_ref(v_ver_1228_);
v___x_1314_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1314_, 0, v_ver_1228_);
lean_ctor_set(v___x_1314_, 1, v_ver_1228_);
return v___x_1314_;
}
}
else
{
lean_object* v___x_1315_; 
lean_dec(v___x_1304_);
lean_inc_ref(v_ver_1228_);
v___x_1315_ = l_Lake_StdVer_parse(v_ver_1228_);
if (lean_obj_tag(v___x_1315_) == 1)
{
if (v___y_1276_ == 0)
{
lean_object* v_a_1316_; lean_object* v___x_1317_; uint8_t v___x_1318_; 
v_a_1316_ = lean_ctor_get(v___x_1315_, 0);
lean_inc(v_a_1316_);
lean_dec_ref_known(v___x_1315_, 1);
v___x_1317_ = ((lean_object*)(l_Lake_ToolchainVer_defaultOrigin___closed__0));
v___x_1318_ = lean_string_dec_eq(v___y_1275_, v___x_1317_);
lean_dec_ref(v___y_1275_);
if (v___x_1318_ == 0)
{
lean_object* v___x_1319_; 
lean_dec(v_a_1316_);
lean_inc_ref(v_ver_1228_);
v___x_1319_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1319_, 0, v_ver_1228_);
lean_ctor_set(v___x_1319_, 1, v_ver_1228_);
return v___x_1319_;
}
else
{
lean_object* v___x_1320_; 
lean_dec_ref(v_ver_1228_);
v___x_1320_ = l_Lake_ToolchainVer_release___override(v_a_1316_);
return v___x_1320_;
}
}
else
{
lean_object* v_a_1321_; lean_object* v___x_1322_; 
lean_dec_ref(v___y_1275_);
lean_dec_ref(v_ver_1228_);
v_a_1321_ = lean_ctor_get(v___x_1315_, 0);
lean_inc(v_a_1321_);
lean_dec_ref_known(v___x_1315_, 1);
v___x_1322_ = l_Lake_ToolchainVer_release___override(v_a_1321_);
return v___x_1322_;
}
}
else
{
lean_object* v___x_1323_; 
lean_dec_ref(v___x_1315_);
lean_dec_ref(v___y_1275_);
lean_inc_ref(v_ver_1228_);
v___x_1323_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1323_, 0, v_ver_1228_);
lean_ctor_set(v___x_1323_, 1, v_ver_1228_);
return v___x_1323_;
}
}
}
}
v___jp_1324_:
{
lean_object* v___x_1327_; lean_object* v___x_1328_; uint8_t v_noOrigin_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; uint8_t v___x_1333_; 
v___x_1327_ = lean_string_utf8_byte_size(v_fst_1325_);
v___x_1328_ = lean_unsigned_to_nat(0u);
v_noOrigin_1329_ = lean_nat_dec_eq(v___x_1327_, v___x_1328_);
v___x_1330_ = ((lean_object*)(l_Lake_ToolchainVer_ofString___closed__3));
v___x_1331_ = lean_string_utf8_byte_size(v_snd_1326_);
v___x_1332_ = lean_obj_once(&l_Lake_ToolchainVer_ofString___closed__4, &l_Lake_ToolchainVer_ofString___closed__4_once, _init_l_Lake_ToolchainVer_ofString___closed__4);
v___x_1333_ = lean_nat_dec_le(v___x_1332_, v___x_1331_);
if (v___x_1333_ == 0)
{
v___y_1275_ = v_fst_1325_;
v___y_1276_ = v_noOrigin_1329_;
v___y_1277_ = v___x_1328_;
v___y_1278_ = v_snd_1326_;
goto v___jp_1274_;
}
else
{
uint8_t v___x_1334_; 
v___x_1334_ = lean_string_memcmp(v_snd_1326_, v___x_1330_, v___x_1328_, v___x_1328_, v___x_1332_);
if (v___x_1334_ == 0)
{
v___y_1275_ = v_fst_1325_;
v___y_1276_ = v_noOrigin_1329_;
v___y_1277_ = v___x_1328_;
v___y_1278_ = v_snd_1326_;
goto v___jp_1274_;
}
else
{
lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; 
v___x_1335_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_snd_1326_);
v___x_1336_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1336_, 0, v_snd_1326_);
lean_ctor_set(v___x_1336_, 1, v___x_1328_);
lean_ctor_set(v___x_1336_, 2, v___x_1331_);
v___x_1337_ = l_String_Slice_Pos_nextn(v___x_1336_, v___x_1328_, v___x_1335_);
lean_dec_ref_known(v___x_1336_, 3);
v___x_1338_ = lean_string_utf8_extract_fast(v_snd_1326_, v___x_1337_, v___x_1331_);
lean_dec(v___x_1337_);
lean_dec_ref(v_snd_1326_);
v___x_1339_ = l_Lake_StdVer_parse(v___x_1338_);
if (lean_obj_tag(v___x_1339_) == 1)
{
if (v_noOrigin_1329_ == 0)
{
lean_object* v_a_1340_; lean_object* v___x_1341_; uint8_t v___x_1342_; 
v_a_1340_ = lean_ctor_get(v___x_1339_, 0);
lean_inc(v_a_1340_);
lean_dec_ref_known(v___x_1339_, 1);
v___x_1341_ = ((lean_object*)(l_Lake_ToolchainVer_defaultOrigin___closed__0));
v___x_1342_ = lean_string_dec_eq(v_fst_1325_, v___x_1341_);
lean_dec_ref(v_fst_1325_);
if (v___x_1342_ == 0)
{
lean_object* v___x_1343_; 
lean_dec(v_a_1340_);
lean_inc_ref(v_ver_1228_);
v___x_1343_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1343_, 0, v_ver_1228_);
lean_ctor_set(v___x_1343_, 1, v_ver_1228_);
return v___x_1343_;
}
else
{
lean_object* v___x_1344_; 
lean_dec_ref(v_ver_1228_);
v___x_1344_ = l_Lake_ToolchainVer_release___override(v_a_1340_);
return v___x_1344_;
}
}
else
{
lean_object* v_a_1345_; lean_object* v___x_1346_; 
lean_dec_ref(v_fst_1325_);
lean_dec_ref(v_ver_1228_);
v_a_1345_ = lean_ctor_get(v___x_1339_, 0);
lean_inc(v_a_1345_);
lean_dec_ref_known(v___x_1339_, 1);
v___x_1346_ = l_Lake_ToolchainVer_release___override(v_a_1345_);
return v___x_1346_;
}
}
else
{
lean_object* v___x_1347_; 
lean_dec_ref(v___x_1339_);
lean_dec_ref(v_fst_1325_);
lean_inc_ref(v_ver_1228_);
v___x_1347_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1347_, 0, v_ver_1228_);
lean_ctor_set(v___x_1347_, 1, v_ver_1228_);
return v___x_1347_;
}
}
}
}
v___jp_1348_:
{
lean_object* v___x_1350_; uint8_t v_decide_1351_; 
v___x_1350_ = lean_string_utf8_byte_size(v_ver_1228_);
v_decide_1351_ = lean_nat_dec_eq(v___y_1349_, v___x_1350_);
if (v_decide_1351_ == 0)
{
lean_object* v_pos_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; 
v_pos_1352_ = lean_string_utf8_next_fast(v_ver_1228_, v___y_1349_);
v___x_1353_ = lean_unsigned_to_nat(0u);
v___x_1354_ = lean_string_utf8_extract_fast(v_ver_1228_, v___x_1353_, v___y_1349_);
lean_dec(v___y_1349_);
v___x_1355_ = lean_string_utf8_extract_fast(v_ver_1228_, v_pos_1352_, v___x_1350_);
v_fst_1325_ = v___x_1354_;
v_snd_1326_ = v___x_1355_;
goto v___jp_1324_;
}
else
{
lean_object* v___x_1356_; 
lean_dec(v___y_1349_);
v___x_1356_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
lean_inc_ref(v_ver_1228_);
v_fst_1325_ = v___x_1356_;
v_snd_1326_ = v_ver_1228_;
goto v___jp_1324_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2(lean_object* v___x_1362_, lean_object* v___x_1363_, lean_object* v_rest_1364_, lean_object* v_inst_1365_, lean_object* v_R_1366_, lean_object* v_a_1367_, lean_object* v_b_1368_, lean_object* v_c_1369_){
_start:
{
lean_object* v___x_1370_; 
v___x_1370_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2___redArg(v___x_1362_, v_rest_1364_, v_a_1367_, v_b_1368_);
return v___x_1370_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2___boxed(lean_object* v___x_1371_, lean_object* v___x_1372_, lean_object* v_rest_1373_, lean_object* v_inst_1374_, lean_object* v_R_1375_, lean_object* v_a_1376_, lean_object* v_b_1377_, lean_object* v_c_1378_){
_start:
{
lean_object* v_res_1379_; 
v_res_1379_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__2(v___x_1371_, v___x_1372_, v_rest_1373_, v_inst_1374_, v_R_1375_, v_a_1376_, v_b_1377_, v_c_1378_);
lean_dec_ref(v_rest_1373_);
lean_dec_ref(v___x_1372_);
lean_dec(v___x_1371_);
return v_res_1379_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4(lean_object* v___x_1380_, lean_object* v___x_1381_, lean_object* v_ver_1382_, lean_object* v_inst_1383_, lean_object* v_R_1384_, lean_object* v_a_1385_, lean_object* v_b_1386_, lean_object* v_c_1387_){
_start:
{
lean_object* v___x_1388_; 
v___x_1388_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4___redArg(v___x_1380_, v_ver_1382_, v_a_1385_, v_b_1386_);
return v___x_1388_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4___boxed(lean_object* v___x_1389_, lean_object* v___x_1390_, lean_object* v_ver_1391_, lean_object* v_inst_1392_, lean_object* v_R_1393_, lean_object* v_a_1394_, lean_object* v_b_1395_, lean_object* v_c_1396_){
_start:
{
lean_object* v_res_1397_; 
v_res_1397_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ToolchainVer_ofString_spec__4(v___x_1389_, v___x_1390_, v_ver_1391_, v_inst_1392_, v_R_1393_, v_a_1394_, v_b_1395_, v_c_1396_);
lean_dec(v_b_1395_);
lean_dec_ref(v_ver_1391_);
lean_dec_ref(v___x_1390_);
lean_dec(v___x_1389_);
return v_res_1397_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ofFile_x3f(lean_object* v_toolchainFile_1398_){
_start:
{
lean_object* v___x_1400_; 
v___x_1400_ = l_IO_FS_readFile(v_toolchainFile_1398_);
if (lean_obj_tag(v___x_1400_) == 0)
{
lean_object* v_a_1401_; lean_object* v___x_1403_; uint8_t v_isShared_1404_; uint8_t v_isSharedCheck_1418_; 
v_a_1401_ = lean_ctor_get(v___x_1400_, 0);
v_isSharedCheck_1418_ = !lean_is_exclusive(v___x_1400_);
if (v_isSharedCheck_1418_ == 0)
{
v___x_1403_ = v___x_1400_;
v_isShared_1404_ = v_isSharedCheck_1418_;
goto v_resetjp_1402_;
}
else
{
lean_inc(v_a_1401_);
lean_dec(v___x_1400_);
v___x_1403_ = lean_box(0);
v_isShared_1404_ = v_isSharedCheck_1418_;
goto v_resetjp_1402_;
}
v_resetjp_1402_:
{
lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v_str_1409_; lean_object* v_startInclusive_1410_; lean_object* v_endExclusive_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1416_; 
v___x_1405_ = lean_unsigned_to_nat(0u);
v___x_1406_ = lean_string_utf8_byte_size(v_a_1401_);
v___x_1407_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1407_, 0, v_a_1401_);
lean_ctor_set(v___x_1407_, 1, v___x_1405_);
lean_ctor_set(v___x_1407_, 2, v___x_1406_);
v___x_1408_ = l_String_Slice_trimAscii(v___x_1407_);
v_str_1409_ = lean_ctor_get(v___x_1408_, 0);
lean_inc_ref(v_str_1409_);
v_startInclusive_1410_ = lean_ctor_get(v___x_1408_, 1);
lean_inc(v_startInclusive_1410_);
v_endExclusive_1411_ = lean_ctor_get(v___x_1408_, 2);
lean_inc(v_endExclusive_1411_);
lean_dec_ref(v___x_1408_);
v___x_1412_ = lean_string_utf8_extract_fast(v_str_1409_, v_startInclusive_1410_, v_endExclusive_1411_);
lean_dec(v_endExclusive_1411_);
lean_dec(v_startInclusive_1410_);
lean_dec_ref(v_str_1409_);
v___x_1413_ = l_Lake_ToolchainVer_ofString(v___x_1412_);
v___x_1414_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1414_, 0, v___x_1413_);
if (v_isShared_1404_ == 0)
{
lean_ctor_set(v___x_1403_, 0, v___x_1414_);
v___x_1416_ = v___x_1403_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1417_; 
v_reuseFailAlloc_1417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1417_, 0, v___x_1414_);
v___x_1416_ = v_reuseFailAlloc_1417_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
return v___x_1416_;
}
}
}
else
{
lean_object* v_a_1419_; lean_object* v___x_1421_; uint8_t v_isShared_1422_; uint8_t v_isSharedCheck_1430_; 
v_a_1419_ = lean_ctor_get(v___x_1400_, 0);
v_isSharedCheck_1430_ = !lean_is_exclusive(v___x_1400_);
if (v_isSharedCheck_1430_ == 0)
{
v___x_1421_ = v___x_1400_;
v_isShared_1422_ = v_isSharedCheck_1430_;
goto v_resetjp_1420_;
}
else
{
lean_inc(v_a_1419_);
lean_dec(v___x_1400_);
v___x_1421_ = lean_box(0);
v_isShared_1422_ = v_isSharedCheck_1430_;
goto v_resetjp_1420_;
}
v_resetjp_1420_:
{
if (lean_obj_tag(v_a_1419_) == 11)
{
lean_object* v___x_1423_; lean_object* v___x_1425_; 
lean_dec_ref_known(v_a_1419_, 2);
v___x_1423_ = lean_box(0);
if (v_isShared_1422_ == 0)
{
lean_ctor_set_tag(v___x_1421_, 0);
lean_ctor_set(v___x_1421_, 0, v___x_1423_);
v___x_1425_ = v___x_1421_;
goto v_reusejp_1424_;
}
else
{
lean_object* v_reuseFailAlloc_1426_; 
v_reuseFailAlloc_1426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1426_, 0, v___x_1423_);
v___x_1425_ = v_reuseFailAlloc_1426_;
goto v_reusejp_1424_;
}
v_reusejp_1424_:
{
return v___x_1425_;
}
}
else
{
lean_object* v___x_1428_; 
if (v_isShared_1422_ == 0)
{
v___x_1428_ = v___x_1421_;
goto v_reusejp_1427_;
}
else
{
lean_object* v_reuseFailAlloc_1429_; 
v_reuseFailAlloc_1429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1429_, 0, v_a_1419_);
v___x_1428_ = v_reuseFailAlloc_1429_;
goto v_reusejp_1427_;
}
v_reusejp_1427_:
{
return v___x_1428_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ofFile_x3f___boxed(lean_object* v_toolchainFile_1431_, lean_object* v_a_1432_){
_start:
{
lean_object* v_res_1433_; 
v_res_1433_ = l_Lake_ToolchainVer_ofFile_x3f(v_toolchainFile_1431_);
lean_dec_ref(v_toolchainFile_1431_);
return v_res_1433_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ofDir_x3f(lean_object* v_dir_1434_){
_start:
{
lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; 
v___x_1436_ = ((lean_object*)(l_Lake_toolchainFileName___closed__0));
v___x_1437_ = l_System_FilePath_join(v_dir_1434_, v___x_1436_);
v___x_1438_ = l_Lake_ToolchainVer_ofFile_x3f(v___x_1437_);
lean_dec_ref(v___x_1437_);
return v___x_1438_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ofDir_x3f___boxed(lean_object* v_dir_1439_, lean_object* v_a_1440_){
_start:
{
lean_object* v_res_1441_; 
v_res_1441_ = l_Lake_ToolchainVer_ofDir_x3f(v_dir_1439_);
return v_res_1441_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_instToJson___lam__0(lean_object* v_x_1444_){
_start:
{
lean_object* v_toString_1445_; lean_object* v___x_1446_; 
v_toString_1445_ = lean_ctor_get(v_x_1444_, 0);
lean_inc_ref(v_toString_1445_);
v___x_1446_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1446_, 0, v_toString_1445_);
return v___x_1446_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_instToJson___lam__0___boxed(lean_object* v_x_1447_){
_start:
{
lean_object* v_res_1448_; 
v_res_1448_ = l_Lake_ToolchainVer_instToJson___lam__0(v_x_1447_);
lean_dec_ref(v_x_1447_);
return v_res_1448_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_instFromJson___lam__0(lean_object* v_x_1451_){
_start:
{
lean_object* v___x_1452_; 
v___x_1452_ = l_Lean_Json_getStr_x3f(v_x_1451_);
if (lean_obj_tag(v___x_1452_) == 0)
{
lean_object* v_a_1453_; lean_object* v___x_1455_; uint8_t v_isShared_1456_; uint8_t v_isSharedCheck_1460_; 
v_a_1453_ = lean_ctor_get(v___x_1452_, 0);
v_isSharedCheck_1460_ = !lean_is_exclusive(v___x_1452_);
if (v_isSharedCheck_1460_ == 0)
{
v___x_1455_ = v___x_1452_;
v_isShared_1456_ = v_isSharedCheck_1460_;
goto v_resetjp_1454_;
}
else
{
lean_inc(v_a_1453_);
lean_dec(v___x_1452_);
v___x_1455_ = lean_box(0);
v_isShared_1456_ = v_isSharedCheck_1460_;
goto v_resetjp_1454_;
}
v_resetjp_1454_:
{
lean_object* v___x_1458_; 
if (v_isShared_1456_ == 0)
{
v___x_1458_ = v___x_1455_;
goto v_reusejp_1457_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v_a_1453_);
v___x_1458_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1457_;
}
v_reusejp_1457_:
{
return v___x_1458_;
}
}
}
else
{
lean_object* v_a_1461_; lean_object* v___x_1463_; uint8_t v_isShared_1464_; uint8_t v_isSharedCheck_1469_; 
v_a_1461_ = lean_ctor_get(v___x_1452_, 0);
v_isSharedCheck_1469_ = !lean_is_exclusive(v___x_1452_);
if (v_isSharedCheck_1469_ == 0)
{
v___x_1463_ = v___x_1452_;
v_isShared_1464_ = v_isSharedCheck_1469_;
goto v_resetjp_1462_;
}
else
{
lean_inc(v_a_1461_);
lean_dec(v___x_1452_);
v___x_1463_ = lean_box(0);
v_isShared_1464_ = v_isSharedCheck_1469_;
goto v_resetjp_1462_;
}
v_resetjp_1462_:
{
lean_object* v___x_1465_; lean_object* v___x_1467_; 
v___x_1465_ = l_Lake_ToolchainVer_ofString(v_a_1461_);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 0, v___x_1465_);
v___x_1467_ = v___x_1463_;
goto v_reusejp_1466_;
}
else
{
lean_object* v_reuseFailAlloc_1468_; 
v_reuseFailAlloc_1468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1468_, 0, v___x_1465_);
v___x_1467_ = v_reuseFailAlloc_1468_;
goto v_reusejp_1466_;
}
v_reusejp_1466_:
{
return v___x_1467_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_ToolchainVer_blt(lean_object* v_a_1472_, lean_object* v_b_1473_){
_start:
{
switch(lean_obj_tag(v_a_1472_))
{
case 0:
{
if (lean_obj_tag(v_b_1473_) == 0)
{
lean_object* v_ver_1474_; lean_object* v_ver_1475_; uint8_t v___x_1476_; 
v_ver_1474_ = lean_ctor_get(v_a_1472_, 1);
v_ver_1475_ = lean_ctor_get(v_b_1473_, 1);
v___x_1476_ = l_Lake_StdVer_compare(v_ver_1474_, v_ver_1475_);
if (v___x_1476_ == 0)
{
uint8_t v___x_1477_; 
v___x_1477_ = 1;
return v___x_1477_;
}
else
{
uint8_t v___x_1478_; 
v___x_1478_ = 0;
return v___x_1478_;
}
}
else
{
uint8_t v___x_1479_; 
v___x_1479_ = 0;
return v___x_1479_;
}
}
case 1:
{
if (lean_obj_tag(v_b_1473_) == 1)
{
lean_object* v_date_1480_; lean_object* v_rev_1481_; lean_object* v_date_1482_; lean_object* v_rev_1483_; lean_object* v___y_1485_; uint8_t v___x_1490_; 
v_date_1480_ = lean_ctor_get(v_a_1472_, 1);
v_rev_1481_ = lean_ctor_get(v_a_1472_, 2);
v_date_1482_ = lean_ctor_get(v_b_1473_, 1);
v_rev_1483_ = lean_ctor_get(v_b_1473_, 2);
v___x_1490_ = l_Lake_instOrdDate_ord(v_date_1480_, v_date_1482_);
if (v___x_1490_ == 0)
{
uint8_t v___x_1491_; 
v___x_1491_ = 1;
return v___x_1491_;
}
else
{
uint8_t v___x_1492_; 
v___x_1492_ = l_Lake_instDecidableEqDate_decEq(v_date_1480_, v_date_1482_);
if (v___x_1492_ == 0)
{
return v___x_1492_;
}
else
{
if (lean_obj_tag(v_rev_1481_) == 0)
{
lean_object* v___x_1493_; 
v___x_1493_ = lean_unsigned_to_nat(0u);
v___y_1485_ = v___x_1493_;
goto v___jp_1484_;
}
else
{
lean_object* v_val_1494_; 
v_val_1494_ = lean_ctor_get(v_rev_1481_, 0);
v___y_1485_ = v_val_1494_;
goto v___jp_1484_;
}
}
}
v___jp_1484_:
{
if (lean_obj_tag(v_rev_1483_) == 0)
{
lean_object* v___x_1486_; uint8_t v___x_1487_; 
v___x_1486_ = lean_unsigned_to_nat(0u);
v___x_1487_ = lean_nat_dec_lt(v___y_1485_, v___x_1486_);
return v___x_1487_;
}
else
{
lean_object* v_val_1488_; uint8_t v___x_1489_; 
v_val_1488_ = lean_ctor_get(v_rev_1483_, 0);
v___x_1489_ = lean_nat_dec_lt(v___y_1485_, v_val_1488_);
return v___x_1489_;
}
}
}
else
{
uint8_t v___x_1495_; 
v___x_1495_ = 0;
return v___x_1495_;
}
}
default: 
{
uint8_t v___x_1496_; 
v___x_1496_ = 0;
return v___x_1496_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_blt___boxed(lean_object* v_a_1497_, lean_object* v_b_1498_){
_start:
{
uint8_t v_res_1499_; lean_object* v_r_1500_; 
v_res_1499_ = l_Lake_ToolchainVer_blt(v_a_1497_, v_b_1498_);
lean_dec_ref(v_b_1498_);
lean_dec_ref(v_a_1497_);
v_r_1500_ = lean_box(v_res_1499_);
return v_r_1500_;
}
}
static lean_object* _init_l_Lake_ToolchainVer_instLT(void){
_start:
{
lean_object* v___x_1501_; 
v___x_1501_ = lean_box(0);
return v___x_1501_;
}
}
LEAN_EXPORT uint8_t l_Lake_ToolchainVer_decLt(lean_object* v_a_1502_, lean_object* v_b_1503_){
_start:
{
uint8_t v___x_1504_; 
v___x_1504_ = l_Lake_ToolchainVer_blt(v_a_1502_, v_b_1503_);
return v___x_1504_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_decLt___boxed(lean_object* v_a_1505_, lean_object* v_b_1506_){
_start:
{
uint8_t v_res_1507_; lean_object* v_r_1508_; 
v_res_1507_ = l_Lake_ToolchainVer_decLt(v_a_1505_, v_b_1506_);
lean_dec_ref(v_b_1506_);
lean_dec_ref(v_a_1505_);
v_r_1508_ = lean_box(v_res_1507_);
return v_r_1508_;
}
}
LEAN_EXPORT uint8_t l_Lake_ToolchainVer_ble(lean_object* v_a_1509_, lean_object* v_b_1510_){
_start:
{
switch(lean_obj_tag(v_a_1509_))
{
case 0:
{
if (lean_obj_tag(v_b_1510_) == 0)
{
lean_object* v_ver_1511_; lean_object* v_ver_1512_; uint8_t v___x_1513_; 
v_ver_1511_ = lean_ctor_get(v_a_1509_, 1);
v_ver_1512_ = lean_ctor_get(v_b_1510_, 1);
v___x_1513_ = l_Lake_StdVer_compare(v_ver_1511_, v_ver_1512_);
if (v___x_1513_ == 2)
{
uint8_t v___x_1514_; 
v___x_1514_ = 0;
return v___x_1514_;
}
else
{
uint8_t v___x_1515_; 
v___x_1515_ = 1;
return v___x_1515_;
}
}
else
{
uint8_t v___x_1516_; 
v___x_1516_ = 0;
return v___x_1516_;
}
}
case 1:
{
if (lean_obj_tag(v_b_1510_) == 1)
{
lean_object* v_date_1517_; lean_object* v_rev_1518_; lean_object* v_date_1519_; lean_object* v_rev_1520_; lean_object* v___y_1522_; uint8_t v___x_1527_; 
v_date_1517_ = lean_ctor_get(v_a_1509_, 1);
v_rev_1518_ = lean_ctor_get(v_a_1509_, 2);
v_date_1519_ = lean_ctor_get(v_b_1510_, 1);
v_rev_1520_ = lean_ctor_get(v_b_1510_, 2);
v___x_1527_ = l_Lake_instOrdDate_ord(v_date_1517_, v_date_1519_);
if (v___x_1527_ == 0)
{
uint8_t v___x_1528_; 
v___x_1528_ = 1;
return v___x_1528_;
}
else
{
uint8_t v___x_1529_; 
v___x_1529_ = l_Lake_instDecidableEqDate_decEq(v_date_1517_, v_date_1519_);
if (v___x_1529_ == 0)
{
return v___x_1529_;
}
else
{
if (lean_obj_tag(v_rev_1518_) == 0)
{
lean_object* v___x_1530_; 
v___x_1530_ = lean_unsigned_to_nat(0u);
v___y_1522_ = v___x_1530_;
goto v___jp_1521_;
}
else
{
lean_object* v_val_1531_; 
v_val_1531_ = lean_ctor_get(v_rev_1518_, 0);
v___y_1522_ = v_val_1531_;
goto v___jp_1521_;
}
}
}
v___jp_1521_:
{
if (lean_obj_tag(v_rev_1520_) == 0)
{
lean_object* v___x_1523_; uint8_t v___x_1524_; 
v___x_1523_ = lean_unsigned_to_nat(0u);
v___x_1524_ = lean_nat_dec_le(v___y_1522_, v___x_1523_);
return v___x_1524_;
}
else
{
lean_object* v_val_1525_; uint8_t v___x_1526_; 
v_val_1525_ = lean_ctor_get(v_rev_1520_, 0);
v___x_1526_ = lean_nat_dec_le(v___y_1522_, v_val_1525_);
return v___x_1526_;
}
}
}
else
{
uint8_t v___x_1532_; 
v___x_1532_ = 0;
return v___x_1532_;
}
}
case 2:
{
if (lean_obj_tag(v_b_1510_) == 2)
{
lean_object* v_n_1533_; lean_object* v_n_1534_; uint8_t v___x_1535_; 
v_n_1533_ = lean_ctor_get(v_a_1509_, 1);
v_n_1534_ = lean_ctor_get(v_b_1510_, 1);
v___x_1535_ = lean_nat_dec_eq(v_n_1533_, v_n_1534_);
return v___x_1535_;
}
else
{
uint8_t v___x_1536_; 
v___x_1536_ = 0;
return v___x_1536_;
}
}
default: 
{
if (lean_obj_tag(v_b_1510_) == 3)
{
lean_object* v_v_1537_; lean_object* v_v_1538_; uint8_t v___x_1539_; 
v_v_1537_ = lean_ctor_get(v_a_1509_, 1);
v_v_1538_ = lean_ctor_get(v_b_1510_, 1);
v___x_1539_ = lean_string_dec_eq(v_v_1537_, v_v_1538_);
return v___x_1539_;
}
else
{
uint8_t v___x_1540_; 
v___x_1540_ = 0;
return v___x_1540_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_ble___boxed(lean_object* v_a_1541_, lean_object* v_b_1542_){
_start:
{
uint8_t v_res_1543_; lean_object* v_r_1544_; 
v_res_1543_ = l_Lake_ToolchainVer_ble(v_a_1541_, v_b_1542_);
lean_dec_ref(v_b_1542_);
lean_dec_ref(v_a_1541_);
v_r_1544_ = lean_box(v_res_1543_);
return v_r_1544_;
}
}
static lean_object* _init_l_Lake_ToolchainVer_instLE(void){
_start:
{
lean_object* v___x_1545_; 
v___x_1545_ = lean_box(0);
return v___x_1545_;
}
}
LEAN_EXPORT uint8_t l_Lake_ToolchainVer_decLe(lean_object* v_a_1546_, lean_object* v_b_1547_){
_start:
{
uint8_t v___x_1548_; 
v___x_1548_ = l_Lake_ToolchainVer_ble(v_a_1546_, v_b_1547_);
return v___x_1548_;
}
}
LEAN_EXPORT lean_object* l_Lake_ToolchainVer_decLe___boxed(lean_object* v_a_1549_, lean_object* v_b_1550_){
_start:
{
uint8_t v_res_1551_; lean_object* v_r_1552_; 
v_res_1551_ = l_Lake_ToolchainVer_decLe(v_a_1549_, v_b_1550_);
lean_dec_ref(v_b_1550_);
lean_dec_ref(v_a_1549_);
v_r_1552_ = lean_box(v_res_1551_);
return v_r_1552_;
}
}
LEAN_EXPORT lean_object* l_Lake_normalizeToolchain(lean_object* v_s_1553_){
_start:
{
lean_object* v___x_1554_; lean_object* v_toString_1555_; 
v___x_1554_ = l_Lake_ToolchainVer_ofString(v_s_1553_);
v_toString_1555_ = lean_ctor_get(v___x_1554_, 0);
lean_inc_ref(v_toString_1555_);
lean_dec_ref(v___x_1554_);
return v_toString_1555_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecodeVersionToolchainVer___lam__0(lean_object* v_x_1560_){
_start:
{
lean_object* v___x_1561_; lean_object* v___x_1562_; 
v___x_1561_ = l_Lake_ToolchainVer_ofString(v_x_1560_);
v___x_1562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1562_, 0, v___x_1561_);
return v___x_1562_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorIdx(uint8_t v_x_1565_){
_start:
{
switch(v_x_1565_)
{
case 0:
{
lean_object* v___x_1566_; 
v___x_1566_ = lean_unsigned_to_nat(0u);
return v___x_1566_;
}
case 1:
{
lean_object* v___x_1567_; 
v___x_1567_ = lean_unsigned_to_nat(1u);
return v___x_1567_;
}
case 2:
{
lean_object* v___x_1568_; 
v___x_1568_ = lean_unsigned_to_nat(2u);
return v___x_1568_;
}
case 3:
{
lean_object* v___x_1569_; 
v___x_1569_ = lean_unsigned_to_nat(3u);
return v___x_1569_;
}
case 4:
{
lean_object* v___x_1570_; 
v___x_1570_ = lean_unsigned_to_nat(4u);
return v___x_1570_;
}
default: 
{
lean_object* v___x_1571_; 
v___x_1571_ = lean_unsigned_to_nat(5u);
return v___x_1571_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorIdx___boxed(lean_object* v_x_1572_){
_start:
{
uint8_t v_x_boxed_1573_; lean_object* v_res_1574_; 
v_x_boxed_1573_ = lean_unbox(v_x_1572_);
v_res_1574_ = l_Lake_ComparatorOp_ctorIdx(v_x_boxed_1573_);
return v_res_1574_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorElim___redArg(lean_object* v_k_1575_){
_start:
{
lean_inc(v_k_1575_);
return v_k_1575_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorElim___redArg___boxed(lean_object* v_k_1576_){
_start:
{
lean_object* v_res_1577_; 
v_res_1577_ = l_Lake_ComparatorOp_ctorElim___redArg(v_k_1576_);
lean_dec(v_k_1576_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorElim(lean_object* v_motive_1578_, lean_object* v_ctorIdx_1579_, uint8_t v_t_1580_, lean_object* v_h_1581_, lean_object* v_k_1582_){
_start:
{
lean_inc(v_k_1582_);
return v_k_1582_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ctorElim___boxed(lean_object* v_motive_1583_, lean_object* v_ctorIdx_1584_, lean_object* v_t_1585_, lean_object* v_h_1586_, lean_object* v_k_1587_){
_start:
{
uint8_t v_t_boxed_1588_; lean_object* v_res_1589_; 
v_t_boxed_1588_ = lean_unbox(v_t_1585_);
v_res_1589_ = l_Lake_ComparatorOp_ctorElim(v_motive_1583_, v_ctorIdx_1584_, v_t_boxed_1588_, v_h_1586_, v_k_1587_);
lean_dec(v_k_1587_);
lean_dec(v_ctorIdx_1584_);
return v_res_1589_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_lt_elim___redArg(lean_object* v_lt_1590_){
_start:
{
lean_inc(v_lt_1590_);
return v_lt_1590_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_lt_elim___redArg___boxed(lean_object* v_lt_1591_){
_start:
{
lean_object* v_res_1592_; 
v_res_1592_ = l_Lake_ComparatorOp_lt_elim___redArg(v_lt_1591_);
lean_dec(v_lt_1591_);
return v_res_1592_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_lt_elim(lean_object* v_motive_1593_, uint8_t v_t_1594_, lean_object* v_h_1595_, lean_object* v_lt_1596_){
_start:
{
lean_inc(v_lt_1596_);
return v_lt_1596_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_lt_elim___boxed(lean_object* v_motive_1597_, lean_object* v_t_1598_, lean_object* v_h_1599_, lean_object* v_lt_1600_){
_start:
{
uint8_t v_t_boxed_1601_; lean_object* v_res_1602_; 
v_t_boxed_1601_ = lean_unbox(v_t_1598_);
v_res_1602_ = l_Lake_ComparatorOp_lt_elim(v_motive_1597_, v_t_boxed_1601_, v_h_1599_, v_lt_1600_);
lean_dec(v_lt_1600_);
return v_res_1602_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_le_elim___redArg(lean_object* v_le_1603_){
_start:
{
lean_inc(v_le_1603_);
return v_le_1603_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_le_elim___redArg___boxed(lean_object* v_le_1604_){
_start:
{
lean_object* v_res_1605_; 
v_res_1605_ = l_Lake_ComparatorOp_le_elim___redArg(v_le_1604_);
lean_dec(v_le_1604_);
return v_res_1605_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_le_elim(lean_object* v_motive_1606_, uint8_t v_t_1607_, lean_object* v_h_1608_, lean_object* v_le_1609_){
_start:
{
lean_inc(v_le_1609_);
return v_le_1609_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_le_elim___boxed(lean_object* v_motive_1610_, lean_object* v_t_1611_, lean_object* v_h_1612_, lean_object* v_le_1613_){
_start:
{
uint8_t v_t_boxed_1614_; lean_object* v_res_1615_; 
v_t_boxed_1614_ = lean_unbox(v_t_1611_);
v_res_1615_ = l_Lake_ComparatorOp_le_elim(v_motive_1610_, v_t_boxed_1614_, v_h_1612_, v_le_1613_);
lean_dec(v_le_1613_);
return v_res_1615_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_gt_elim___redArg(lean_object* v_gt_1616_){
_start:
{
lean_inc(v_gt_1616_);
return v_gt_1616_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_gt_elim___redArg___boxed(lean_object* v_gt_1617_){
_start:
{
lean_object* v_res_1618_; 
v_res_1618_ = l_Lake_ComparatorOp_gt_elim___redArg(v_gt_1617_);
lean_dec(v_gt_1617_);
return v_res_1618_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_gt_elim(lean_object* v_motive_1619_, uint8_t v_t_1620_, lean_object* v_h_1621_, lean_object* v_gt_1622_){
_start:
{
lean_inc(v_gt_1622_);
return v_gt_1622_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_gt_elim___boxed(lean_object* v_motive_1623_, lean_object* v_t_1624_, lean_object* v_h_1625_, lean_object* v_gt_1626_){
_start:
{
uint8_t v_t_boxed_1627_; lean_object* v_res_1628_; 
v_t_boxed_1627_ = lean_unbox(v_t_1624_);
v_res_1628_ = l_Lake_ComparatorOp_gt_elim(v_motive_1623_, v_t_boxed_1627_, v_h_1625_, v_gt_1626_);
lean_dec(v_gt_1626_);
return v_res_1628_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ge_elim___redArg(lean_object* v_ge_1629_){
_start:
{
lean_inc(v_ge_1629_);
return v_ge_1629_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ge_elim___redArg___boxed(lean_object* v_ge_1630_){
_start:
{
lean_object* v_res_1631_; 
v_res_1631_ = l_Lake_ComparatorOp_ge_elim___redArg(v_ge_1630_);
lean_dec(v_ge_1630_);
return v_res_1631_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ge_elim(lean_object* v_motive_1632_, uint8_t v_t_1633_, lean_object* v_h_1634_, lean_object* v_ge_1635_){
_start:
{
lean_inc(v_ge_1635_);
return v_ge_1635_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ge_elim___boxed(lean_object* v_motive_1636_, lean_object* v_t_1637_, lean_object* v_h_1638_, lean_object* v_ge_1639_){
_start:
{
uint8_t v_t_boxed_1640_; lean_object* v_res_1641_; 
v_t_boxed_1640_ = lean_unbox(v_t_1637_);
v_res_1641_ = l_Lake_ComparatorOp_ge_elim(v_motive_1636_, v_t_boxed_1640_, v_h_1638_, v_ge_1639_);
lean_dec(v_ge_1639_);
return v_res_1641_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_eq_elim___redArg(lean_object* v_eq_1642_){
_start:
{
lean_inc(v_eq_1642_);
return v_eq_1642_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_eq_elim___redArg___boxed(lean_object* v_eq_1643_){
_start:
{
lean_object* v_res_1644_; 
v_res_1644_ = l_Lake_ComparatorOp_eq_elim___redArg(v_eq_1643_);
lean_dec(v_eq_1643_);
return v_res_1644_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_eq_elim(lean_object* v_motive_1645_, uint8_t v_t_1646_, lean_object* v_h_1647_, lean_object* v_eq_1648_){
_start:
{
lean_inc(v_eq_1648_);
return v_eq_1648_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_eq_elim___boxed(lean_object* v_motive_1649_, lean_object* v_t_1650_, lean_object* v_h_1651_, lean_object* v_eq_1652_){
_start:
{
uint8_t v_t_boxed_1653_; lean_object* v_res_1654_; 
v_t_boxed_1653_ = lean_unbox(v_t_1650_);
v_res_1654_ = l_Lake_ComparatorOp_eq_elim(v_motive_1649_, v_t_boxed_1653_, v_h_1651_, v_eq_1652_);
lean_dec(v_eq_1652_);
return v_res_1654_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ne_elim___redArg(lean_object* v_ne_1655_){
_start:
{
lean_inc(v_ne_1655_);
return v_ne_1655_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ne_elim___redArg___boxed(lean_object* v_ne_1656_){
_start:
{
lean_object* v_res_1657_; 
v_res_1657_ = l_Lake_ComparatorOp_ne_elim___redArg(v_ne_1656_);
lean_dec(v_ne_1656_);
return v_res_1657_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ne_elim(lean_object* v_motive_1658_, uint8_t v_t_1659_, lean_object* v_h_1660_, lean_object* v_ne_1661_){
_start:
{
lean_inc(v_ne_1661_);
return v_ne_1661_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ne_elim___boxed(lean_object* v_motive_1662_, lean_object* v_t_1663_, lean_object* v_h_1664_, lean_object* v_ne_1665_){
_start:
{
uint8_t v_t_boxed_1666_; lean_object* v_res_1667_; 
v_t_boxed_1666_ = lean_unbox(v_t_1663_);
v_res_1667_ = l_Lake_ComparatorOp_ne_elim(v_motive_1662_, v_t_boxed_1666_, v_h_1664_, v_ne_1665_);
lean_dec(v_ne_1665_);
return v_res_1667_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprComparatorOp_repr(uint8_t v_x_1686_, lean_object* v_prec_1687_){
_start:
{
lean_object* v___y_1689_; lean_object* v___y_1696_; lean_object* v___y_1703_; lean_object* v___y_1710_; lean_object* v___y_1717_; lean_object* v___y_1724_; 
switch(v_x_1686_)
{
case 0:
{
lean_object* v___x_1730_; uint8_t v___x_1731_; 
v___x_1730_ = lean_unsigned_to_nat(1024u);
v___x_1731_ = lean_nat_dec_le(v___x_1730_, v_prec_1687_);
if (v___x_1731_ == 0)
{
lean_object* v___x_1732_; 
v___x_1732_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__3, &l_Lake_instReprToolchainVer_repr___closed__3_once, _init_l_Lake_instReprToolchainVer_repr___closed__3);
v___y_1689_ = v___x_1732_;
goto v___jp_1688_;
}
else
{
lean_object* v___x_1733_; 
v___x_1733_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__4, &l_Lake_instReprToolchainVer_repr___closed__4_once, _init_l_Lake_instReprToolchainVer_repr___closed__4);
v___y_1689_ = v___x_1733_;
goto v___jp_1688_;
}
}
case 1:
{
lean_object* v___x_1734_; uint8_t v___x_1735_; 
v___x_1734_ = lean_unsigned_to_nat(1024u);
v___x_1735_ = lean_nat_dec_le(v___x_1734_, v_prec_1687_);
if (v___x_1735_ == 0)
{
lean_object* v___x_1736_; 
v___x_1736_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__3, &l_Lake_instReprToolchainVer_repr___closed__3_once, _init_l_Lake_instReprToolchainVer_repr___closed__3);
v___y_1696_ = v___x_1736_;
goto v___jp_1695_;
}
else
{
lean_object* v___x_1737_; 
v___x_1737_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__4, &l_Lake_instReprToolchainVer_repr___closed__4_once, _init_l_Lake_instReprToolchainVer_repr___closed__4);
v___y_1696_ = v___x_1737_;
goto v___jp_1695_;
}
}
case 2:
{
lean_object* v___x_1738_; uint8_t v___x_1739_; 
v___x_1738_ = lean_unsigned_to_nat(1024u);
v___x_1739_ = lean_nat_dec_le(v___x_1738_, v_prec_1687_);
if (v___x_1739_ == 0)
{
lean_object* v___x_1740_; 
v___x_1740_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__3, &l_Lake_instReprToolchainVer_repr___closed__3_once, _init_l_Lake_instReprToolchainVer_repr___closed__3);
v___y_1703_ = v___x_1740_;
goto v___jp_1702_;
}
else
{
lean_object* v___x_1741_; 
v___x_1741_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__4, &l_Lake_instReprToolchainVer_repr___closed__4_once, _init_l_Lake_instReprToolchainVer_repr___closed__4);
v___y_1703_ = v___x_1741_;
goto v___jp_1702_;
}
}
case 3:
{
lean_object* v___x_1742_; uint8_t v___x_1743_; 
v___x_1742_ = lean_unsigned_to_nat(1024u);
v___x_1743_ = lean_nat_dec_le(v___x_1742_, v_prec_1687_);
if (v___x_1743_ == 0)
{
lean_object* v___x_1744_; 
v___x_1744_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__3, &l_Lake_instReprToolchainVer_repr___closed__3_once, _init_l_Lake_instReprToolchainVer_repr___closed__3);
v___y_1710_ = v___x_1744_;
goto v___jp_1709_;
}
else
{
lean_object* v___x_1745_; 
v___x_1745_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__4, &l_Lake_instReprToolchainVer_repr___closed__4_once, _init_l_Lake_instReprToolchainVer_repr___closed__4);
v___y_1710_ = v___x_1745_;
goto v___jp_1709_;
}
}
case 4:
{
lean_object* v___x_1746_; uint8_t v___x_1747_; 
v___x_1746_ = lean_unsigned_to_nat(1024u);
v___x_1747_ = lean_nat_dec_le(v___x_1746_, v_prec_1687_);
if (v___x_1747_ == 0)
{
lean_object* v___x_1748_; 
v___x_1748_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__3, &l_Lake_instReprToolchainVer_repr___closed__3_once, _init_l_Lake_instReprToolchainVer_repr___closed__3);
v___y_1717_ = v___x_1748_;
goto v___jp_1716_;
}
else
{
lean_object* v___x_1749_; 
v___x_1749_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__4, &l_Lake_instReprToolchainVer_repr___closed__4_once, _init_l_Lake_instReprToolchainVer_repr___closed__4);
v___y_1717_ = v___x_1749_;
goto v___jp_1716_;
}
}
default: 
{
lean_object* v___x_1750_; uint8_t v___x_1751_; 
v___x_1750_ = lean_unsigned_to_nat(1024u);
v___x_1751_ = lean_nat_dec_le(v___x_1750_, v_prec_1687_);
if (v___x_1751_ == 0)
{
lean_object* v___x_1752_; 
v___x_1752_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__3, &l_Lake_instReprToolchainVer_repr___closed__3_once, _init_l_Lake_instReprToolchainVer_repr___closed__3);
v___y_1724_ = v___x_1752_;
goto v___jp_1723_;
}
else
{
lean_object* v___x_1753_; 
v___x_1753_ = lean_obj_once(&l_Lake_instReprToolchainVer_repr___closed__4, &l_Lake_instReprToolchainVer_repr___closed__4_once, _init_l_Lake_instReprToolchainVer_repr___closed__4);
v___y_1724_ = v___x_1753_;
goto v___jp_1723_;
}
}
}
v___jp_1688_:
{
lean_object* v___x_1690_; lean_object* v___x_1691_; uint8_t v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; 
v___x_1690_ = ((lean_object*)(l_Lake_instReprComparatorOp_repr___closed__1));
lean_inc(v___y_1689_);
v___x_1691_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1691_, 0, v___y_1689_);
lean_ctor_set(v___x_1691_, 1, v___x_1690_);
v___x_1692_ = 0;
v___x_1693_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1693_, 0, v___x_1691_);
lean_ctor_set_uint8(v___x_1693_, sizeof(void*)*1, v___x_1692_);
v___x_1694_ = l_Repr_addAppParen(v___x_1693_, v_prec_1687_);
return v___x_1694_;
}
v___jp_1695_:
{
lean_object* v___x_1697_; lean_object* v___x_1698_; uint8_t v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; 
v___x_1697_ = ((lean_object*)(l_Lake_instReprComparatorOp_repr___closed__3));
lean_inc(v___y_1696_);
v___x_1698_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1698_, 0, v___y_1696_);
lean_ctor_set(v___x_1698_, 1, v___x_1697_);
v___x_1699_ = 0;
v___x_1700_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1700_, 0, v___x_1698_);
lean_ctor_set_uint8(v___x_1700_, sizeof(void*)*1, v___x_1699_);
v___x_1701_ = l_Repr_addAppParen(v___x_1700_, v_prec_1687_);
return v___x_1701_;
}
v___jp_1702_:
{
lean_object* v___x_1704_; lean_object* v___x_1705_; uint8_t v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; 
v___x_1704_ = ((lean_object*)(l_Lake_instReprComparatorOp_repr___closed__5));
lean_inc(v___y_1703_);
v___x_1705_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1705_, 0, v___y_1703_);
lean_ctor_set(v___x_1705_, 1, v___x_1704_);
v___x_1706_ = 0;
v___x_1707_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1707_, 0, v___x_1705_);
lean_ctor_set_uint8(v___x_1707_, sizeof(void*)*1, v___x_1706_);
v___x_1708_ = l_Repr_addAppParen(v___x_1707_, v_prec_1687_);
return v___x_1708_;
}
v___jp_1709_:
{
lean_object* v___x_1711_; lean_object* v___x_1712_; uint8_t v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; 
v___x_1711_ = ((lean_object*)(l_Lake_instReprComparatorOp_repr___closed__7));
lean_inc(v___y_1710_);
v___x_1712_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1712_, 0, v___y_1710_);
lean_ctor_set(v___x_1712_, 1, v___x_1711_);
v___x_1713_ = 0;
v___x_1714_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1714_, 0, v___x_1712_);
lean_ctor_set_uint8(v___x_1714_, sizeof(void*)*1, v___x_1713_);
v___x_1715_ = l_Repr_addAppParen(v___x_1714_, v_prec_1687_);
return v___x_1715_;
}
v___jp_1716_:
{
lean_object* v___x_1718_; lean_object* v___x_1719_; uint8_t v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; 
v___x_1718_ = ((lean_object*)(l_Lake_instReprComparatorOp_repr___closed__9));
lean_inc(v___y_1717_);
v___x_1719_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1719_, 0, v___y_1717_);
lean_ctor_set(v___x_1719_, 1, v___x_1718_);
v___x_1720_ = 0;
v___x_1721_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1721_, 0, v___x_1719_);
lean_ctor_set_uint8(v___x_1721_, sizeof(void*)*1, v___x_1720_);
v___x_1722_ = l_Repr_addAppParen(v___x_1721_, v_prec_1687_);
return v___x_1722_;
}
v___jp_1723_:
{
lean_object* v___x_1725_; lean_object* v___x_1726_; uint8_t v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; 
v___x_1725_ = ((lean_object*)(l_Lake_instReprComparatorOp_repr___closed__11));
lean_inc(v___y_1724_);
v___x_1726_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1726_, 0, v___y_1724_);
lean_ctor_set(v___x_1726_, 1, v___x_1725_);
v___x_1727_ = 0;
v___x_1728_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1728_, 0, v___x_1726_);
lean_ctor_set_uint8(v___x_1728_, sizeof(void*)*1, v___x_1727_);
v___x_1729_ = l_Repr_addAppParen(v___x_1728_, v_prec_1687_);
return v___x_1729_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprComparatorOp_repr___boxed(lean_object* v_x_1754_, lean_object* v_prec_1755_){
_start:
{
uint8_t v_x_329__boxed_1756_; lean_object* v_res_1757_; 
v_x_329__boxed_1756_ = lean_unbox(v_x_1754_);
v_res_1757_ = l_Lake_instReprComparatorOp_repr(v_x_329__boxed_1756_, v_prec_1755_);
lean_dec(v_prec_1755_);
return v_res_1757_;
}
}
static uint8_t _init_l_Lake_instInhabitedComparatorOp_default(void){
_start:
{
uint8_t v___x_1760_; 
v___x_1760_ = 0;
return v___x_1760_;
}
}
static uint8_t _init_l_Lake_instInhabitedComparatorOp(void){
_start:
{
uint8_t v___x_1761_; 
v___x_1761_ = 0;
return v___x_1761_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(lean_object* v_sym_1762_, uint8_t v_cmp_1763_, lean_object* v_t_1764_){
_start:
{
lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; 
v___x_1765_ = lean_box(v_cmp_1763_);
lean_inc_ref(v_sym_1762_);
v___x_1766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1766_, 0, v_sym_1762_);
lean_ctor_set(v___x_1766_, 1, v___x_1765_);
v___x_1767_ = l_Lean_Data_Trie_insert___redArg(v_t_1764_, v_sym_1762_, v___x_1766_);
lean_dec_ref(v_sym_1762_);
return v___x_1767_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0___boxed(lean_object* v_sym_1768_, lean_object* v_cmp_1769_, lean_object* v_t_1770_){
_start:
{
uint8_t v_cmp_boxed_1771_; lean_object* v_res_1772_; 
v_cmp_boxed_1771_ = lean_unbox(v_cmp_1769_);
v_res_1772_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(v_sym_1768_, v_cmp_boxed_1771_, v_t_1770_);
return v_res_1772_;
}
}
static lean_object* _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__9(void){
_start:
{
lean_object* v___x_1782_; 
v___x_1782_ = l_Lean_Data_Trie_empty___redArg();
return v___x_1782_;
}
}
static lean_object* _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__10(void){
_start:
{
lean_object* v___x_1783_; uint8_t v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; 
v___x_1783_ = lean_obj_once(&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__9, &l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__9_once, _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__9);
v___x_1784_ = 0;
v___x_1785_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__8));
v___x_1786_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(v___x_1785_, v___x_1784_, v___x_1783_);
return v___x_1786_;
}
}
static lean_object* _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__11(void){
_start:
{
lean_object* v___x_1787_; uint8_t v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; 
v___x_1787_ = lean_obj_once(&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__10, &l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__10_once, _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__10);
v___x_1788_ = 1;
v___x_1789_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__7));
v___x_1790_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(v___x_1789_, v___x_1788_, v___x_1787_);
return v___x_1790_;
}
}
static lean_object* _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__12(void){
_start:
{
lean_object* v___x_1791_; uint8_t v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; 
v___x_1791_ = lean_obj_once(&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__11, &l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__11_once, _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__11);
v___x_1792_ = 1;
v___x_1793_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__6));
v___x_1794_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(v___x_1793_, v___x_1792_, v___x_1791_);
return v___x_1794_;
}
}
static lean_object* _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__13(void){
_start:
{
lean_object* v___x_1795_; uint8_t v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; 
v___x_1795_ = lean_obj_once(&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__12, &l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__12_once, _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__12);
v___x_1796_ = 2;
v___x_1797_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__5));
v___x_1798_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(v___x_1797_, v___x_1796_, v___x_1795_);
return v___x_1798_;
}
}
static lean_object* _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__14(void){
_start:
{
lean_object* v___x_1799_; uint8_t v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; 
v___x_1799_ = lean_obj_once(&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__13, &l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__13_once, _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__13);
v___x_1800_ = 3;
v___x_1801_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__4));
v___x_1802_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(v___x_1801_, v___x_1800_, v___x_1799_);
return v___x_1802_;
}
}
static lean_object* _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__15(void){
_start:
{
lean_object* v___x_1803_; uint8_t v___x_1804_; lean_object* v___x_1805_; lean_object* v___x_1806_; 
v___x_1803_ = lean_obj_once(&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__14, &l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__14_once, _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__14);
v___x_1804_ = 3;
v___x_1805_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__3));
v___x_1806_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(v___x_1805_, v___x_1804_, v___x_1803_);
return v___x_1806_;
}
}
static lean_object* _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__16(void){
_start:
{
lean_object* v___x_1807_; uint8_t v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; 
v___x_1807_ = lean_obj_once(&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__15, &l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__15_once, _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__15);
v___x_1808_ = 4;
v___x_1809_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__2));
v___x_1810_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(v___x_1809_, v___x_1808_, v___x_1807_);
return v___x_1810_;
}
}
static lean_object* _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__17(void){
_start:
{
lean_object* v___x_1811_; uint8_t v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; 
v___x_1811_ = lean_obj_once(&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__16, &l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__16_once, _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__16);
v___x_1812_ = 5;
v___x_1813_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__1));
v___x_1814_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(v___x_1813_, v___x_1812_, v___x_1811_);
return v___x_1814_;
}
}
static lean_object* _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__18(void){
_start:
{
lean_object* v___x_1815_; uint8_t v___x_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; 
v___x_1815_ = lean_obj_once(&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__17, &l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__17_once, _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__17);
v___x_1816_ = 5;
v___x_1817_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__0));
v___x_1818_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___lam__0(v___x_1817_, v___x_1816_, v___x_1815_);
return v___x_1818_;
}
}
static lean_object* _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie(void){
_start:
{
lean_object* v___x_1819_; 
v___x_1819_ = lean_obj_once(&l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__18, &l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__18_once, _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__18);
return v___x_1819_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM(lean_object* v_s_1822_, lean_object* v_p_1823_){
_start:
{
lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; 
v___x_1824_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie;
v___x_1825_ = lean_string_utf8_byte_size(v_s_1822_);
lean_inc(v_p_1823_);
v___x_1826_ = l_Lean_Data_Trie_matchPrefix___redArg(v_s_1822_, v___x_1824_, v_p_1823_, v___x_1825_);
if (lean_obj_tag(v___x_1826_) == 1)
{
lean_object* v_val_1827_; lean_object* v_fst_1828_; lean_object* v_snd_1829_; lean_object* v___x_1831_; uint8_t v_isShared_1832_; uint8_t v_isSharedCheck_1843_; 
v_val_1827_ = lean_ctor_get(v___x_1826_, 0);
lean_inc(v_val_1827_);
lean_dec_ref_known(v___x_1826_, 1);
v_fst_1828_ = lean_ctor_get(v_val_1827_, 0);
v_snd_1829_ = lean_ctor_get(v_val_1827_, 1);
v_isSharedCheck_1843_ = !lean_is_exclusive(v_val_1827_);
if (v_isSharedCheck_1843_ == 0)
{
v___x_1831_ = v_val_1827_;
v_isShared_1832_ = v_isSharedCheck_1843_;
goto v_resetjp_1830_;
}
else
{
lean_inc(v_snd_1829_);
lean_inc(v_fst_1828_);
lean_dec(v_val_1827_);
v___x_1831_ = lean_box(0);
v_isShared_1832_ = v_isSharedCheck_1843_;
goto v_resetjp_1830_;
}
v_resetjp_1830_:
{
lean_object* v___x_1833_; lean_object* v_p_x27_1834_; uint8_t v___x_1835_; 
v___x_1833_ = lean_string_utf8_byte_size(v_fst_1828_);
lean_dec(v_fst_1828_);
v_p_x27_1834_ = lean_nat_add(v_p_1823_, v___x_1833_);
v___x_1835_ = lean_string_is_valid_pos(v_s_1822_, v_p_x27_1834_);
if (v___x_1835_ == 0)
{
lean_object* v___x_1836_; lean_object* v___x_1838_; 
lean_dec(v_p_x27_1834_);
lean_dec(v_snd_1829_);
v___x_1836_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM___closed__0));
if (v_isShared_1832_ == 0)
{
lean_ctor_set_tag(v___x_1831_, 1);
lean_ctor_set(v___x_1831_, 1, v_p_1823_);
lean_ctor_set(v___x_1831_, 0, v___x_1836_);
v___x_1838_ = v___x_1831_;
goto v_reusejp_1837_;
}
else
{
lean_object* v_reuseFailAlloc_1839_; 
v_reuseFailAlloc_1839_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1839_, 0, v___x_1836_);
lean_ctor_set(v_reuseFailAlloc_1839_, 1, v_p_1823_);
v___x_1838_ = v_reuseFailAlloc_1839_;
goto v_reusejp_1837_;
}
v_reusejp_1837_:
{
return v___x_1838_;
}
}
else
{
lean_object* v___x_1841_; 
lean_dec(v_p_1823_);
if (v_isShared_1832_ == 0)
{
lean_ctor_set(v___x_1831_, 1, v_p_x27_1834_);
lean_ctor_set(v___x_1831_, 0, v_snd_1829_);
v___x_1841_ = v___x_1831_;
goto v_reusejp_1840_;
}
else
{
lean_object* v_reuseFailAlloc_1842_; 
v_reuseFailAlloc_1842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1842_, 0, v_snd_1829_);
lean_ctor_set(v_reuseFailAlloc_1842_, 1, v_p_x27_1834_);
v___x_1841_ = v_reuseFailAlloc_1842_;
goto v_reusejp_1840_;
}
v_reusejp_1840_:
{
return v___x_1841_;
}
}
}
}
else
{
lean_object* v___x_1844_; lean_object* v___x_1845_; 
lean_dec(v___x_1826_);
v___x_1844_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM___closed__1));
v___x_1845_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1845_, 0, v___x_1844_);
lean_ctor_set(v___x_1845_, 1, v_p_1823_);
return v___x_1845_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM___boxed(lean_object* v_s_1846_, lean_object* v_p_1847_){
_start:
{
lean_object* v_res_1848_; 
v_res_1848_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM(v_s_1846_, v_p_1847_);
lean_dec_ref(v_s_1846_);
return v_res_1848_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ofString_x3f(lean_object* v_s_1849_){
_start:
{
lean_object* v___x_1850_; lean_object* v___x_1851_; 
v___x_1850_ = lean_unsigned_to_nat(0u);
v___x_1851_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM(v_s_1849_, v___x_1850_);
if (lean_obj_tag(v___x_1851_) == 0)
{
lean_object* v_a_1852_; lean_object* v_a_1853_; lean_object* v___x_1854_; uint8_t v_decide_1855_; 
v_a_1852_ = lean_ctor_get(v___x_1851_, 0);
lean_inc(v_a_1852_);
v_a_1853_ = lean_ctor_get(v___x_1851_, 1);
lean_inc(v_a_1853_);
lean_dec_ref_known(v___x_1851_, 2);
v___x_1854_ = lean_string_utf8_byte_size(v_s_1849_);
v_decide_1855_ = lean_nat_dec_eq(v_a_1853_, v___x_1854_);
lean_dec(v_a_1853_);
if (v_decide_1855_ == 0)
{
lean_object* v___x_1856_; 
lean_dec(v_a_1852_);
v___x_1856_ = lean_box(0);
return v___x_1856_;
}
else
{
lean_object* v___x_1857_; 
v___x_1857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1857_, 0, v_a_1852_);
return v___x_1857_;
}
}
else
{
lean_object* v___x_1858_; 
lean_dec_ref_known(v___x_1851_, 2);
v___x_1858_ = lean_box(0);
return v___x_1858_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_ofString_x3f___boxed(lean_object* v_s_1859_){
_start:
{
lean_object* v_res_1860_; 
v_res_1860_ = l_Lake_ComparatorOp_ofString_x3f(v_s_1859_);
lean_dec_ref(v_s_1859_);
return v_res_1860_;
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_toString(uint8_t v_self_1861_){
_start:
{
switch(v_self_1861_)
{
case 0:
{
lean_object* v___x_1862_; 
v___x_1862_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__8));
return v___x_1862_;
}
case 1:
{
lean_object* v___x_1863_; 
v___x_1863_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__6));
return v___x_1863_;
}
case 2:
{
lean_object* v___x_1864_; 
v___x_1864_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__5));
return v___x_1864_;
}
case 3:
{
lean_object* v___x_1865_; 
v___x_1865_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__3));
return v___x_1865_;
}
case 4:
{
lean_object* v___x_1866_; 
v___x_1866_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__2));
return v___x_1866_;
}
default: 
{
lean_object* v___x_1867_; 
v___x_1867_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie___closed__0));
return v___x_1867_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ComparatorOp_toString___boxed(lean_object* v_self_1868_){
_start:
{
uint8_t v_self_boxed_1869_; lean_object* v_res_1870_; 
v_self_boxed_1869_ = lean_unbox(v_self_1868_);
v_res_1870_ = l_Lake_ComparatorOp_toString(v_self_boxed_1869_);
return v_res_1870_;
}
}
static lean_object* _init_l_Lake_instReprVerComparator_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_1882_; lean_object* v___x_1883_; 
v___x_1882_ = lean_unsigned_to_nat(7u);
v___x_1883_ = lean_nat_to_int(v___x_1882_);
return v___x_1883_;
}
}
static lean_object* _init_l_Lake_instReprVerComparator_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_1887_; lean_object* v___x_1888_; 
v___x_1887_ = lean_unsigned_to_nat(6u);
v___x_1888_ = lean_nat_to_int(v___x_1887_);
return v___x_1888_;
}
}
static lean_object* _init_l_Lake_instReprVerComparator_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_1892_; lean_object* v___x_1893_; 
v___x_1892_ = lean_unsigned_to_nat(19u);
v___x_1893_ = lean_nat_to_int(v___x_1892_);
return v___x_1893_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprVerComparator_repr___redArg(lean_object* v_x_1894_){
_start:
{
lean_object* v_ver_1895_; uint8_t v_op_1896_; uint8_t v_includeSuffixes_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; lean_object* v___x_1903_; uint8_t v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; 
v_ver_1895_ = lean_ctor_get(v_x_1894_, 0);
lean_inc_ref(v_ver_1895_);
v_op_1896_ = lean_ctor_get_uint8(v_x_1894_, sizeof(void*)*1);
v_includeSuffixes_1897_ = lean_ctor_get_uint8(v_x_1894_, sizeof(void*)*1 + 1);
lean_dec_ref(v_x_1894_);
v___x_1898_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__5));
v___x_1899_ = ((lean_object*)(l_Lake_instReprVerComparator_repr___redArg___closed__3));
v___x_1900_ = lean_obj_once(&l_Lake_instReprVerComparator_repr___redArg___closed__4, &l_Lake_instReprVerComparator_repr___redArg___closed__4_once, _init_l_Lake_instReprVerComparator_repr___redArg___closed__4);
v___x_1901_ = lean_unsigned_to_nat(0u);
v___x_1902_ = l_Lake_instReprStdVer_repr___redArg(v_ver_1895_);
v___x_1903_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1903_, 0, v___x_1900_);
lean_ctor_set(v___x_1903_, 1, v___x_1902_);
v___x_1904_ = 0;
v___x_1905_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1905_, 0, v___x_1903_);
lean_ctor_set_uint8(v___x_1905_, sizeof(void*)*1, v___x_1904_);
v___x_1906_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1906_, 0, v___x_1899_);
lean_ctor_set(v___x_1906_, 1, v___x_1905_);
v___x_1907_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__9));
v___x_1908_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1908_, 0, v___x_1906_);
lean_ctor_set(v___x_1908_, 1, v___x_1907_);
v___x_1909_ = lean_box(1);
v___x_1910_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1910_, 0, v___x_1908_);
lean_ctor_set(v___x_1910_, 1, v___x_1909_);
v___x_1911_ = ((lean_object*)(l_Lake_instReprVerComparator_repr___redArg___closed__6));
v___x_1912_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1912_, 0, v___x_1910_);
lean_ctor_set(v___x_1912_, 1, v___x_1911_);
v___x_1913_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1913_, 0, v___x_1912_);
lean_ctor_set(v___x_1913_, 1, v___x_1898_);
v___x_1914_ = lean_obj_once(&l_Lake_instReprVerComparator_repr___redArg___closed__7, &l_Lake_instReprVerComparator_repr___redArg___closed__7_once, _init_l_Lake_instReprVerComparator_repr___redArg___closed__7);
v___x_1915_ = l_Lake_instReprComparatorOp_repr(v_op_1896_, v___x_1901_);
v___x_1916_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1916_, 0, v___x_1914_);
lean_ctor_set(v___x_1916_, 1, v___x_1915_);
v___x_1917_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1917_, 0, v___x_1916_);
lean_ctor_set_uint8(v___x_1917_, sizeof(void*)*1, v___x_1904_);
v___x_1918_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1918_, 0, v___x_1913_);
lean_ctor_set(v___x_1918_, 1, v___x_1917_);
v___x_1919_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1919_, 0, v___x_1918_);
lean_ctor_set(v___x_1919_, 1, v___x_1907_);
v___x_1920_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1920_, 0, v___x_1919_);
lean_ctor_set(v___x_1920_, 1, v___x_1909_);
v___x_1921_ = ((lean_object*)(l_Lake_instReprVerComparator_repr___redArg___closed__9));
v___x_1922_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1922_, 0, v___x_1920_);
lean_ctor_set(v___x_1922_, 1, v___x_1921_);
v___x_1923_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1923_, 0, v___x_1922_);
lean_ctor_set(v___x_1923_, 1, v___x_1898_);
v___x_1924_ = lean_obj_once(&l_Lake_instReprVerComparator_repr___redArg___closed__10, &l_Lake_instReprVerComparator_repr___redArg___closed__10_once, _init_l_Lake_instReprVerComparator_repr___redArg___closed__10);
v___x_1925_ = l_Bool_repr___redArg(v_includeSuffixes_1897_);
v___x_1926_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1926_, 0, v___x_1924_);
lean_ctor_set(v___x_1926_, 1, v___x_1925_);
v___x_1927_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1927_, 0, v___x_1926_);
lean_ctor_set_uint8(v___x_1927_, sizeof(void*)*1, v___x_1904_);
v___x_1928_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1928_, 0, v___x_1923_);
lean_ctor_set(v___x_1928_, 1, v___x_1927_);
v___x_1929_ = lean_obj_once(&l_Lake_instReprSemVerCore_repr___redArg___closed__16, &l_Lake_instReprSemVerCore_repr___redArg___closed__16_once, _init_l_Lake_instReprSemVerCore_repr___redArg___closed__16);
v___x_1930_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__17));
v___x_1931_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1931_, 0, v___x_1930_);
lean_ctor_set(v___x_1931_, 1, v___x_1928_);
v___x_1932_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__18));
v___x_1933_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1933_, 0, v___x_1931_);
lean_ctor_set(v___x_1933_, 1, v___x_1932_);
v___x_1934_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1934_, 0, v___x_1929_);
lean_ctor_set(v___x_1934_, 1, v___x_1933_);
v___x_1935_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1935_, 0, v___x_1934_);
lean_ctor_set_uint8(v___x_1935_, sizeof(void*)*1, v___x_1904_);
return v___x_1935_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprVerComparator_repr(lean_object* v_x_1936_, lean_object* v_prec_1937_){
_start:
{
lean_object* v___x_1938_; 
v___x_1938_ = l_Lake_instReprVerComparator_repr___redArg(v_x_1936_);
return v___x_1938_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprVerComparator_repr___boxed(lean_object* v_x_1939_, lean_object* v_prec_1940_){
_start:
{
lean_object* v_res_1941_; 
v_res_1941_ = l_Lake_instReprVerComparator_repr(v_x_1939_, v_prec_1940_);
lean_dec(v_prec_1940_);
return v_res_1941_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerComparator_parseM(lean_object* v_s_1955_, lean_object* v_a_1956_){
_start:
{
lean_object* v___x_1957_; 
lean_inc(v_a_1956_);
v___x_1957_ = l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM(v_s_1955_, v_a_1956_);
if (lean_obj_tag(v___x_1957_) == 0)
{
lean_object* v_a_1958_; lean_object* v_a_1959_; lean_object* v___x_1961_; uint8_t v_isShared_1962_; uint8_t v_isSharedCheck_2024_; 
v_a_1958_ = lean_ctor_get(v___x_1957_, 0);
v_a_1959_ = lean_ctor_get(v___x_1957_, 1);
v_isSharedCheck_2024_ = !lean_is_exclusive(v___x_1957_);
if (v_isSharedCheck_2024_ == 0)
{
v___x_1961_ = v___x_1957_;
v_isShared_1962_ = v_isSharedCheck_2024_;
goto v_resetjp_1960_;
}
else
{
lean_inc(v_a_1959_);
lean_inc(v_a_1958_);
lean_dec(v___x_1957_);
v___x_1961_ = lean_box(0);
v_isShared_1962_ = v_isSharedCheck_2024_;
goto v_resetjp_1960_;
}
v_resetjp_1960_:
{
lean_object* v___x_1963_; uint8_t v_decide_1964_; 
v___x_1963_ = lean_string_utf8_byte_size(v_s_1955_);
v_decide_1964_ = lean_nat_dec_eq(v_a_1959_, v___x_1963_);
if (v_decide_1964_ == 0)
{
lean_object* v___x_1965_; 
lean_del_object(v___x_1961_);
lean_dec(v_a_1956_);
lean_inc_ref(v_s_1955_);
v___x_1965_ = l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM(v_s_1955_, v_a_1959_);
if (lean_obj_tag(v___x_1965_) == 0)
{
lean_object* v_a_1966_; lean_object* v_a_1967_; lean_object* v___x_1968_; lean_object* v_a_1969_; 
v_a_1966_ = lean_ctor_get(v___x_1965_, 0);
lean_inc(v_a_1966_);
v_a_1967_ = lean_ctor_get(v___x_1965_, 1);
lean_inc(v_a_1967_);
lean_dec_ref_known(v___x_1965_, 2);
v___x_1968_ = l___private_Lake_Util_Version_0__Lake_parseSpecialDescr_x3f(v_s_1955_, v_a_1967_);
lean_dec_ref(v_s_1955_);
v_a_1969_ = lean_ctor_get(v___x_1968_, 0);
lean_inc(v_a_1969_);
if (lean_obj_tag(v_a_1969_) == 1)
{
lean_object* v_a_1970_; lean_object* v___x_1972_; uint8_t v_isShared_1973_; uint8_t v_isSharedCheck_1991_; 
v_a_1970_ = lean_ctor_get(v___x_1968_, 1);
v_isSharedCheck_1991_ = !lean_is_exclusive(v___x_1968_);
if (v_isSharedCheck_1991_ == 0)
{
lean_object* v_unused_1992_; 
v_unused_1992_ = lean_ctor_get(v___x_1968_, 0);
lean_dec(v_unused_1992_);
v___x_1972_ = v___x_1968_;
v_isShared_1973_ = v_isSharedCheck_1991_;
goto v_resetjp_1971_;
}
else
{
lean_inc(v_a_1970_);
lean_dec(v___x_1968_);
v___x_1972_ = lean_box(0);
v_isShared_1973_ = v_isSharedCheck_1991_;
goto v_resetjp_1971_;
}
v_resetjp_1971_:
{
lean_object* v_val_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; uint8_t v___x_1977_; 
v_val_1974_ = lean_ctor_get(v_a_1969_, 0);
lean_inc(v_val_1974_);
lean_dec_ref_known(v_a_1969_, 1);
v___x_1975_ = lean_string_utf8_byte_size(v_val_1974_);
v___x_1976_ = lean_unsigned_to_nat(0u);
v___x_1977_ = lean_nat_dec_eq(v___x_1975_, v___x_1976_);
if (v___x_1977_ == 0)
{
lean_object* v___x_1978_; lean_object* v___x_1979_; uint8_t v___x_1980_; lean_object* v___x_1982_; 
v___x_1978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1978_, 0, v_a_1966_);
lean_ctor_set(v___x_1978_, 1, v_val_1974_);
v___x_1979_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_1979_, 0, v___x_1978_);
v___x_1980_ = lean_unbox(v_a_1958_);
lean_dec(v_a_1958_);
lean_ctor_set_uint8(v___x_1979_, sizeof(void*)*1, v___x_1980_);
lean_ctor_set_uint8(v___x_1979_, sizeof(void*)*1 + 1, v___x_1977_);
if (v_isShared_1973_ == 0)
{
lean_ctor_set(v___x_1972_, 0, v___x_1979_);
v___x_1982_ = v___x_1972_;
goto v_reusejp_1981_;
}
else
{
lean_object* v_reuseFailAlloc_1983_; 
v_reuseFailAlloc_1983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1983_, 0, v___x_1979_);
lean_ctor_set(v_reuseFailAlloc_1983_, 1, v_a_1970_);
v___x_1982_ = v_reuseFailAlloc_1983_;
goto v_reusejp_1981_;
}
v_reusejp_1981_:
{
return v___x_1982_;
}
}
else
{
lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; uint8_t v___x_1987_; lean_object* v___x_1989_; 
lean_dec(v_val_1974_);
v___x_1984_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v___x_1985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1985_, 0, v_a_1966_);
lean_ctor_set(v___x_1985_, 1, v___x_1984_);
v___x_1986_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_1986_, 0, v___x_1985_);
v___x_1987_ = lean_unbox(v_a_1958_);
lean_dec(v_a_1958_);
lean_ctor_set_uint8(v___x_1986_, sizeof(void*)*1, v___x_1987_);
lean_ctor_set_uint8(v___x_1986_, sizeof(void*)*1 + 1, v___x_1977_);
if (v_isShared_1973_ == 0)
{
lean_ctor_set(v___x_1972_, 0, v___x_1986_);
v___x_1989_ = v___x_1972_;
goto v_reusejp_1988_;
}
else
{
lean_object* v_reuseFailAlloc_1990_; 
v_reuseFailAlloc_1990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1990_, 0, v___x_1986_);
lean_ctor_set(v_reuseFailAlloc_1990_, 1, v_a_1970_);
v___x_1989_ = v_reuseFailAlloc_1990_;
goto v_reusejp_1988_;
}
v_reusejp_1988_:
{
return v___x_1989_;
}
}
}
}
else
{
lean_object* v_a_1993_; lean_object* v___x_1995_; uint8_t v_isShared_1996_; uint8_t v_isSharedCheck_2004_; 
lean_dec(v_a_1969_);
v_a_1993_ = lean_ctor_get(v___x_1968_, 1);
v_isSharedCheck_2004_ = !lean_is_exclusive(v___x_1968_);
if (v_isSharedCheck_2004_ == 0)
{
lean_object* v_unused_2005_; 
v_unused_2005_ = lean_ctor_get(v___x_1968_, 0);
lean_dec(v_unused_2005_);
v___x_1995_ = v___x_1968_;
v_isShared_1996_ = v_isSharedCheck_2004_;
goto v_resetjp_1994_;
}
else
{
lean_inc(v_a_1993_);
lean_dec(v___x_1968_);
v___x_1995_ = lean_box(0);
v_isShared_1996_ = v_isSharedCheck_2004_;
goto v_resetjp_1994_;
}
v_resetjp_1994_:
{
lean_object* v___x_1997_; lean_object* v___x_1998_; lean_object* v___x_1999_; uint8_t v___x_2000_; lean_object* v___x_2002_; 
v___x_1997_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v___x_1998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1998_, 0, v_a_1966_);
lean_ctor_set(v___x_1998_, 1, v___x_1997_);
v___x_1999_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_1999_, 0, v___x_1998_);
v___x_2000_ = lean_unbox(v_a_1958_);
lean_dec(v_a_1958_);
lean_ctor_set_uint8(v___x_1999_, sizeof(void*)*1, v___x_2000_);
lean_ctor_set_uint8(v___x_1999_, sizeof(void*)*1 + 1, v_decide_1964_);
if (v_isShared_1996_ == 0)
{
lean_ctor_set(v___x_1995_, 0, v___x_1999_);
v___x_2002_ = v___x_1995_;
goto v_reusejp_2001_;
}
else
{
lean_object* v_reuseFailAlloc_2003_; 
v_reuseFailAlloc_2003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2003_, 0, v___x_1999_);
lean_ctor_set(v_reuseFailAlloc_2003_, 1, v_a_1993_);
v___x_2002_ = v_reuseFailAlloc_2003_;
goto v_reusejp_2001_;
}
v_reusejp_2001_:
{
return v___x_2002_;
}
}
}
}
else
{
lean_object* v_a_2006_; lean_object* v_a_2007_; lean_object* v___x_2009_; uint8_t v_isShared_2010_; uint8_t v_isSharedCheck_2014_; 
lean_dec(v_a_1958_);
lean_dec_ref(v_s_1955_);
v_a_2006_ = lean_ctor_get(v___x_1965_, 0);
v_a_2007_ = lean_ctor_get(v___x_1965_, 1);
v_isSharedCheck_2014_ = !lean_is_exclusive(v___x_1965_);
if (v_isSharedCheck_2014_ == 0)
{
v___x_2009_ = v___x_1965_;
v_isShared_2010_ = v_isSharedCheck_2014_;
goto v_resetjp_2008_;
}
else
{
lean_inc(v_a_2007_);
lean_inc(v_a_2006_);
lean_dec(v___x_1965_);
v___x_2009_ = lean_box(0);
v_isShared_2010_ = v_isSharedCheck_2014_;
goto v_resetjp_2008_;
}
v_resetjp_2008_:
{
lean_object* v___x_2012_; 
if (v_isShared_2010_ == 0)
{
v___x_2012_ = v___x_2009_;
goto v_reusejp_2011_;
}
else
{
lean_object* v_reuseFailAlloc_2013_; 
v_reuseFailAlloc_2013_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2013_, 0, v_a_2006_);
lean_ctor_set(v_reuseFailAlloc_2013_, 1, v_a_2007_);
v___x_2012_ = v_reuseFailAlloc_2013_;
goto v_reusejp_2011_;
}
v_reusejp_2011_:
{
return v___x_2012_;
}
}
}
}
else
{
lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2022_; 
lean_dec(v_a_1958_);
v___x_2015_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerComparator_parseM___closed__0));
v___x_2016_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2016_, 0, v_s_1955_);
lean_ctor_set(v___x_2016_, 1, v_a_1956_);
lean_ctor_set(v___x_2016_, 2, v___x_1963_);
v___x_2017_ = l_String_Slice_toString(v___x_2016_);
lean_dec_ref_known(v___x_2016_, 3);
v___x_2018_ = lean_string_append(v___x_2015_, v___x_2017_);
lean_dec_ref(v___x_2017_);
v___x_2019_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerComparator_parseM___closed__1));
v___x_2020_ = lean_string_append(v___x_2018_, v___x_2019_);
if (v_isShared_1962_ == 0)
{
lean_ctor_set_tag(v___x_1961_, 1);
lean_ctor_set(v___x_1961_, 0, v___x_2020_);
v___x_2022_ = v___x_1961_;
goto v_reusejp_2021_;
}
else
{
lean_object* v_reuseFailAlloc_2023_; 
v_reuseFailAlloc_2023_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2023_, 0, v___x_2020_);
lean_ctor_set(v_reuseFailAlloc_2023_, 1, v_a_1959_);
v___x_2022_ = v_reuseFailAlloc_2023_;
goto v_reusejp_2021_;
}
v_reusejp_2021_:
{
return v___x_2022_;
}
}
}
}
else
{
lean_object* v_a_2025_; lean_object* v_a_2026_; lean_object* v___x_2028_; uint8_t v_isShared_2029_; uint8_t v_isSharedCheck_2033_; 
lean_dec(v_a_1956_);
lean_dec_ref(v_s_1955_);
v_a_2025_ = lean_ctor_get(v___x_1957_, 0);
v_a_2026_ = lean_ctor_get(v___x_1957_, 1);
v_isSharedCheck_2033_ = !lean_is_exclusive(v___x_1957_);
if (v_isSharedCheck_2033_ == 0)
{
v___x_2028_ = v___x_1957_;
v_isShared_2029_ = v_isSharedCheck_2033_;
goto v_resetjp_2027_;
}
else
{
lean_inc(v_a_2026_);
lean_inc(v_a_2025_);
lean_dec(v___x_1957_);
v___x_2028_ = lean_box(0);
v_isShared_2029_ = v_isSharedCheck_2033_;
goto v_resetjp_2027_;
}
v_resetjp_2027_:
{
lean_object* v___x_2031_; 
if (v_isShared_2029_ == 0)
{
v___x_2031_ = v___x_2028_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v_a_2025_);
lean_ctor_set(v_reuseFailAlloc_2032_, 1, v_a_2026_);
v___x_2031_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
return v___x_2031_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_VerComparator_parse(lean_object* v_s_2034_){
_start:
{
lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___x_2037_; 
v___x_2035_ = lean_unsigned_to_nat(0u);
v___x_2036_ = lean_string_utf8_byte_size(v_s_2034_);
lean_inc_ref(v_s_2034_);
v___x_2037_ = l___private_Lake_Util_Version_0__Lake_VerComparator_parseM(v_s_2034_, v___x_2035_);
if (lean_obj_tag(v___x_2037_) == 0)
{
lean_object* v_a_2038_; lean_object* v_a_2039_; uint8_t v_decide_2040_; 
v_a_2038_ = lean_ctor_get(v___x_2037_, 0);
lean_inc(v_a_2038_);
v_a_2039_ = lean_ctor_get(v___x_2037_, 1);
lean_inc(v_a_2039_);
lean_dec_ref_known(v___x_2037_, 2);
v_decide_2040_ = lean_nat_dec_eq(v_a_2039_, v___x_2036_);
if (v_decide_2040_ == 0)
{
lean_object* v_tail_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; 
lean_dec(v_a_2038_);
v_tail_2041_ = lean_string_utf8_extract(v_s_2034_, v_a_2039_, v___x_2036_);
lean_dec(v_a_2039_);
lean_dec_ref(v_s_2034_);
v___x_2042_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_runVerParse___redArg___closed__0));
v___x_2043_ = lean_string_append(v___x_2042_, v_tail_2041_);
lean_dec_ref(v_tail_2041_);
v___x_2044_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2044_, 0, v___x_2043_);
return v___x_2044_;
}
else
{
lean_object* v___x_2045_; 
lean_dec(v_a_2039_);
lean_dec_ref(v_s_2034_);
v___x_2045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2045_, 0, v_a_2038_);
return v___x_2045_;
}
}
else
{
lean_object* v_a_2046_; lean_object* v___x_2047_; 
lean_dec_ref(v_s_2034_);
v_a_2046_ = lean_ctor_get(v___x_2037_, 0);
lean_inc(v_a_2046_);
lean_dec_ref_known(v___x_2037_, 2);
v___x_2047_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2047_, 0, v_a_2046_);
return v___x_2047_;
}
}
}
LEAN_EXPORT uint8_t l_Lake_VerComparator_test(lean_object* v_self_2048_, lean_object* v_ver_2049_){
_start:
{
lean_object* v_ver_2050_; uint8_t v_op_2051_; uint8_t v_includeSuffixes_2052_; lean_object* v_ver_2054_; 
v_ver_2050_ = lean_ctor_get(v_self_2048_, 0);
v_op_2051_ = lean_ctor_get_uint8(v_self_2048_, sizeof(void*)*1);
v_includeSuffixes_2052_ = lean_ctor_get_uint8(v_self_2048_, sizeof(void*)*1 + 1);
if (v_includeSuffixes_2052_ == 0)
{
lean_object* v_toSemVerCore_2071_; lean_object* v_specialDescr_2072_; lean_object* v___x_2073_; uint8_t v___x_2074_; 
v_toSemVerCore_2071_ = lean_ctor_get(v_ver_2049_, 0);
v_specialDescr_2072_ = lean_ctor_get(v_ver_2049_, 1);
v___x_2073_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v___x_2074_ = lean_string_dec_eq(v_specialDescr_2072_, v___x_2073_);
if (v___x_2074_ == 0)
{
lean_object* v_toSemVerCore_2075_; lean_object* v_specialDescr_2076_; uint8_t v___x_2077_; 
v_toSemVerCore_2075_ = lean_ctor_get(v_ver_2050_, 0);
v_specialDescr_2076_ = lean_ctor_get(v_ver_2050_, 1);
v___x_2077_ = lean_string_dec_eq(v_specialDescr_2076_, v___x_2073_);
if (v___x_2077_ == 0)
{
uint8_t v___x_2078_; 
v___x_2078_ = l_Lake_instDecidableEqSemVerCore_decEq(v_toSemVerCore_2075_, v_toSemVerCore_2071_);
if (v___x_2078_ == 0)
{
return v___x_2078_;
}
else
{
switch(v_op_2051_)
{
case 0:
{
uint8_t v___x_2079_; 
v___x_2079_ = lean_string_dec_lt(v_specialDescr_2072_, v_specialDescr_2076_);
return v___x_2079_;
}
case 1:
{
uint8_t v___x_2080_; 
v___x_2080_ = l_String_decLE(v_specialDescr_2072_, v_specialDescr_2076_);
return v___x_2080_;
}
case 2:
{
uint8_t v___x_2081_; 
v___x_2081_ = lean_string_dec_lt(v_specialDescr_2076_, v_specialDescr_2072_);
return v___x_2081_;
}
case 3:
{
uint8_t v___x_2082_; 
v___x_2082_ = l_String_decLE(v_specialDescr_2076_, v_specialDescr_2072_);
return v___x_2082_;
}
case 4:
{
uint8_t v___x_2083_; 
v___x_2083_ = lean_string_dec_eq(v_specialDescr_2072_, v_specialDescr_2076_);
return v___x_2083_;
}
default: 
{
uint8_t v___x_2084_; 
v___x_2084_ = lean_string_dec_eq(v_specialDescr_2072_, v_specialDescr_2076_);
if (v___x_2084_ == 0)
{
return v___x_2078_;
}
else
{
return v___x_2077_;
}
}
}
}
}
else
{
return v_includeSuffixes_2052_;
}
}
else
{
v_ver_2054_ = v_ver_2049_;
goto v___jp_2053_;
}
}
else
{
v_ver_2054_ = v_ver_2049_;
goto v___jp_2053_;
}
v___jp_2053_:
{
switch(v_op_2051_)
{
case 0:
{
uint8_t v___x_2055_; 
v___x_2055_ = l_Lake_StdVer_compare(v_ver_2054_, v_ver_2050_);
if (v___x_2055_ == 0)
{
uint8_t v___x_2056_; 
v___x_2056_ = 1;
return v___x_2056_;
}
else
{
uint8_t v___x_2057_; 
v___x_2057_ = 0;
return v___x_2057_;
}
}
case 1:
{
uint8_t v___x_2058_; 
v___x_2058_ = l_Lake_StdVer_compare(v_ver_2054_, v_ver_2050_);
if (v___x_2058_ == 2)
{
uint8_t v___x_2059_; 
v___x_2059_ = 0;
return v___x_2059_;
}
else
{
uint8_t v___x_2060_; 
v___x_2060_ = 1;
return v___x_2060_;
}
}
case 2:
{
uint8_t v___x_2061_; 
v___x_2061_ = l_Lake_StdVer_compare(v_ver_2050_, v_ver_2054_);
if (v___x_2061_ == 0)
{
uint8_t v___x_2062_; 
v___x_2062_ = 1;
return v___x_2062_;
}
else
{
uint8_t v___x_2063_; 
v___x_2063_ = 0;
return v___x_2063_;
}
}
case 3:
{
uint8_t v___x_2064_; 
v___x_2064_ = l_Lake_StdVer_compare(v_ver_2050_, v_ver_2054_);
if (v___x_2064_ == 2)
{
uint8_t v___x_2065_; 
v___x_2065_ = 0;
return v___x_2065_;
}
else
{
uint8_t v___x_2066_; 
v___x_2066_ = 1;
return v___x_2066_;
}
}
case 4:
{
uint8_t v___x_2067_; 
v___x_2067_ = l_Lake_instDecidableEqStdVer_decEq(v_ver_2054_, v_ver_2050_);
return v___x_2067_;
}
default: 
{
uint8_t v___x_2068_; 
v___x_2068_ = l_Lake_instDecidableEqStdVer_decEq(v_ver_2054_, v_ver_2050_);
if (v___x_2068_ == 0)
{
uint8_t v___x_2069_; 
v___x_2069_ = 1;
return v___x_2069_;
}
else
{
uint8_t v___x_2070_; 
v___x_2070_ = 0;
return v___x_2070_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_VerComparator_test___boxed(lean_object* v_self_2085_, lean_object* v_ver_2086_){
_start:
{
uint8_t v_res_2087_; lean_object* v_r_2088_; 
v_res_2087_ = l_Lake_VerComparator_test(v_self_2085_, v_ver_2086_);
lean_dec_ref(v_ver_2086_);
lean_dec_ref(v_self_2085_);
v_r_2088_ = lean_box(v_res_2087_);
return v_r_2088_;
}
}
LEAN_EXPORT lean_object* l_Lake_VerComparator_toString(lean_object* v_self_2089_){
_start:
{
lean_object* v_ver_2090_; uint8_t v_op_2091_; uint8_t v_includeSuffixes_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; 
v_ver_2090_ = lean_ctor_get(v_self_2089_, 0);
lean_inc_ref(v_ver_2090_);
v_op_2091_ = lean_ctor_get_uint8(v_self_2089_, sizeof(void*)*1);
v_includeSuffixes_2092_ = lean_ctor_get_uint8(v_self_2089_, sizeof(void*)*1 + 1);
lean_dec_ref(v_self_2089_);
v___x_2093_ = l_Lake_ComparatorOp_toString(v_op_2091_);
v___x_2094_ = l_Lake_StdVer_toString(v_ver_2090_);
v___x_2095_ = lean_string_append(v___x_2093_, v___x_2094_);
lean_dec_ref(v___x_2094_);
if (v_includeSuffixes_2092_ == 0)
{
return v___x_2095_;
}
else
{
lean_object* v___x_2096_; lean_object* v___x_2097_; 
v___x_2096_ = ((lean_object*)(l_Lake_StdVer_toString___closed__0));
v___x_2097_ = lean_string_append(v___x_2095_, v___x_2096_);
return v___x_2097_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0_spec__1_spec__2_spec__4(lean_object* v_x_2100_, lean_object* v_x_2101_, lean_object* v_x_2102_){
_start:
{
if (lean_obj_tag(v_x_2102_) == 0)
{
lean_dec(v_x_2100_);
return v_x_2101_;
}
else
{
lean_object* v_head_2103_; lean_object* v_tail_2104_; lean_object* v___x_2106_; uint8_t v_isShared_2107_; uint8_t v_isSharedCheck_2114_; 
v_head_2103_ = lean_ctor_get(v_x_2102_, 0);
v_tail_2104_ = lean_ctor_get(v_x_2102_, 1);
v_isSharedCheck_2114_ = !lean_is_exclusive(v_x_2102_);
if (v_isSharedCheck_2114_ == 0)
{
v___x_2106_ = v_x_2102_;
v_isShared_2107_ = v_isSharedCheck_2114_;
goto v_resetjp_2105_;
}
else
{
lean_inc(v_tail_2104_);
lean_inc(v_head_2103_);
lean_dec(v_x_2102_);
v___x_2106_ = lean_box(0);
v_isShared_2107_ = v_isSharedCheck_2114_;
goto v_resetjp_2105_;
}
v_resetjp_2105_:
{
lean_object* v___x_2109_; 
lean_inc(v_x_2100_);
if (v_isShared_2107_ == 0)
{
lean_ctor_set_tag(v___x_2106_, 5);
lean_ctor_set(v___x_2106_, 1, v_x_2100_);
lean_ctor_set(v___x_2106_, 0, v_x_2101_);
v___x_2109_ = v___x_2106_;
goto v_reusejp_2108_;
}
else
{
lean_object* v_reuseFailAlloc_2113_; 
v_reuseFailAlloc_2113_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2113_, 0, v_x_2101_);
lean_ctor_set(v_reuseFailAlloc_2113_, 1, v_x_2100_);
v___x_2109_ = v_reuseFailAlloc_2113_;
goto v_reusejp_2108_;
}
v_reusejp_2108_:
{
lean_object* v___x_2110_; lean_object* v___x_2111_; 
v___x_2110_ = l_Lake_instReprVerComparator_repr___redArg(v_head_2103_);
v___x_2111_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2111_, 0, v___x_2109_);
lean_ctor_set(v___x_2111_, 1, v___x_2110_);
v_x_2101_ = v___x_2111_;
v_x_2102_ = v_tail_2104_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_2115_, lean_object* v_x_2116_, lean_object* v_x_2117_){
_start:
{
if (lean_obj_tag(v_x_2117_) == 0)
{
lean_dec(v_x_2115_);
return v_x_2116_;
}
else
{
lean_object* v_head_2118_; lean_object* v_tail_2119_; lean_object* v___x_2121_; uint8_t v_isShared_2122_; uint8_t v_isSharedCheck_2129_; 
v_head_2118_ = lean_ctor_get(v_x_2117_, 0);
v_tail_2119_ = lean_ctor_get(v_x_2117_, 1);
v_isSharedCheck_2129_ = !lean_is_exclusive(v_x_2117_);
if (v_isSharedCheck_2129_ == 0)
{
v___x_2121_ = v_x_2117_;
v_isShared_2122_ = v_isSharedCheck_2129_;
goto v_resetjp_2120_;
}
else
{
lean_inc(v_tail_2119_);
lean_inc(v_head_2118_);
lean_dec(v_x_2117_);
v___x_2121_ = lean_box(0);
v_isShared_2122_ = v_isSharedCheck_2129_;
goto v_resetjp_2120_;
}
v_resetjp_2120_:
{
lean_object* v___x_2124_; 
lean_inc(v_x_2115_);
if (v_isShared_2122_ == 0)
{
lean_ctor_set_tag(v___x_2121_, 5);
lean_ctor_set(v___x_2121_, 1, v_x_2115_);
lean_ctor_set(v___x_2121_, 0, v_x_2116_);
v___x_2124_ = v___x_2121_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2128_; 
v_reuseFailAlloc_2128_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2128_, 0, v_x_2116_);
lean_ctor_set(v_reuseFailAlloc_2128_, 1, v_x_2115_);
v___x_2124_ = v_reuseFailAlloc_2128_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; 
v___x_2125_ = l_Lake_instReprVerComparator_repr___redArg(v_head_2118_);
v___x_2126_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2126_, 0, v___x_2124_);
lean_ctor_set(v___x_2126_, 1, v___x_2125_);
v___x_2127_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0_spec__1_spec__2_spec__4(v_x_2115_, v___x_2126_, v_tail_2119_);
return v___x_2127_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0_spec__1(lean_object* v_x_2130_, lean_object* v_x_2131_){
_start:
{
if (lean_obj_tag(v_x_2130_) == 0)
{
lean_object* v___x_2132_; 
lean_dec(v_x_2131_);
v___x_2132_ = lean_box(0);
return v___x_2132_;
}
else
{
lean_object* v_tail_2133_; 
v_tail_2133_ = lean_ctor_get(v_x_2130_, 1);
if (lean_obj_tag(v_tail_2133_) == 0)
{
lean_object* v_head_2134_; lean_object* v___x_2135_; 
lean_dec(v_x_2131_);
v_head_2134_ = lean_ctor_get(v_x_2130_, 0);
lean_inc(v_head_2134_);
lean_dec_ref_known(v_x_2130_, 2);
v___x_2135_ = l_Lake_instReprVerComparator_repr___redArg(v_head_2134_);
return v___x_2135_;
}
else
{
lean_object* v_head_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; 
lean_inc(v_tail_2133_);
v_head_2136_ = lean_ctor_get(v_x_2130_, 0);
lean_inc(v_head_2136_);
lean_dec_ref_known(v_x_2130_, 2);
v___x_2137_ = l_Lake_instReprVerComparator_repr___redArg(v_head_2136_);
v___x_2138_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0_spec__1_spec__2(v_x_2131_, v___x_2137_, v_tail_2133_);
return v___x_2138_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__3(void){
_start:
{
lean_object* v___x_2144_; lean_object* v___x_2145_; 
v___x_2144_ = ((lean_object*)(l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__0));
v___x_2145_ = lean_string_length(v___x_2144_);
return v___x_2145_;
}
}
static lean_object* _init_l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__4(void){
_start:
{
lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2146_ = lean_obj_once(&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__3, &l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__3_once, _init_l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__3);
v___x_2147_ = lean_nat_to_int(v___x_2146_);
return v___x_2147_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0(lean_object* v_xs_2155_){
_start:
{
lean_object* v___x_2156_; lean_object* v___x_2157_; uint8_t v___x_2158_; 
v___x_2156_ = lean_array_get_size(v_xs_2155_);
v___x_2157_ = lean_unsigned_to_nat(0u);
v___x_2158_ = lean_nat_dec_eq(v___x_2156_, v___x_2157_);
if (v___x_2158_ == 0)
{
lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; 
v___x_2159_ = lean_array_to_list(v_xs_2155_);
v___x_2160_ = ((lean_object*)(l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__1));
v___x_2161_ = l_Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0_spec__1(v___x_2159_, v___x_2160_);
v___x_2162_ = lean_obj_once(&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__4, &l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__4_once, _init_l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__4);
v___x_2163_ = ((lean_object*)(l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__5));
v___x_2164_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2164_, 0, v___x_2163_);
lean_ctor_set(v___x_2164_, 1, v___x_2161_);
v___x_2165_ = ((lean_object*)(l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__6));
v___x_2166_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2166_, 0, v___x_2164_);
lean_ctor_set(v___x_2166_, 1, v___x_2165_);
v___x_2167_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2167_, 0, v___x_2162_);
lean_ctor_set(v___x_2167_, 1, v___x_2166_);
v___x_2168_ = l_Std_Format_fill(v___x_2167_);
return v___x_2168_;
}
else
{
lean_object* v___x_2169_; 
lean_dec_ref(v_xs_2155_);
v___x_2169_ = ((lean_object*)(l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__8));
return v___x_2169_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__1_spec__3(lean_object* v_x_2170_, lean_object* v_x_2171_, lean_object* v_x_2172_){
_start:
{
if (lean_obj_tag(v_x_2172_) == 0)
{
lean_dec(v_x_2170_);
return v_x_2171_;
}
else
{
lean_object* v_head_2173_; lean_object* v_tail_2174_; lean_object* v___x_2176_; uint8_t v_isShared_2177_; uint8_t v_isSharedCheck_2184_; 
v_head_2173_ = lean_ctor_get(v_x_2172_, 0);
v_tail_2174_ = lean_ctor_get(v_x_2172_, 1);
v_isSharedCheck_2184_ = !lean_is_exclusive(v_x_2172_);
if (v_isSharedCheck_2184_ == 0)
{
v___x_2176_ = v_x_2172_;
v_isShared_2177_ = v_isSharedCheck_2184_;
goto v_resetjp_2175_;
}
else
{
lean_inc(v_tail_2174_);
lean_inc(v_head_2173_);
lean_dec(v_x_2172_);
v___x_2176_ = lean_box(0);
v_isShared_2177_ = v_isSharedCheck_2184_;
goto v_resetjp_2175_;
}
v_resetjp_2175_:
{
lean_object* v___x_2179_; 
lean_inc(v_x_2170_);
if (v_isShared_2177_ == 0)
{
lean_ctor_set_tag(v___x_2176_, 5);
lean_ctor_set(v___x_2176_, 1, v_x_2170_);
lean_ctor_set(v___x_2176_, 0, v_x_2171_);
v___x_2179_ = v___x_2176_;
goto v_reusejp_2178_;
}
else
{
lean_object* v_reuseFailAlloc_2183_; 
v_reuseFailAlloc_2183_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2183_, 0, v_x_2171_);
lean_ctor_set(v_reuseFailAlloc_2183_, 1, v_x_2170_);
v___x_2179_ = v_reuseFailAlloc_2183_;
goto v_reusejp_2178_;
}
v_reusejp_2178_:
{
lean_object* v___x_2180_; lean_object* v___x_2181_; 
v___x_2180_ = l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0(v_head_2173_);
v___x_2181_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2181_, 0, v___x_2179_);
lean_ctor_set(v___x_2181_, 1, v___x_2180_);
v_x_2171_ = v___x_2181_;
v_x_2172_ = v_tail_2174_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__1(lean_object* v_x_2185_, lean_object* v_x_2186_){
_start:
{
if (lean_obj_tag(v_x_2185_) == 0)
{
lean_object* v___x_2187_; 
lean_dec(v_x_2186_);
v___x_2187_ = lean_box(0);
return v___x_2187_;
}
else
{
lean_object* v_tail_2188_; 
v_tail_2188_ = lean_ctor_get(v_x_2185_, 1);
if (lean_obj_tag(v_tail_2188_) == 0)
{
lean_object* v_head_2189_; lean_object* v___x_2190_; 
lean_dec(v_x_2186_);
v_head_2189_ = lean_ctor_get(v_x_2185_, 0);
lean_inc(v_head_2189_);
lean_dec_ref_known(v_x_2185_, 2);
v___x_2190_ = l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0(v_head_2189_);
return v___x_2190_;
}
else
{
lean_object* v_head_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; 
lean_inc(v_tail_2188_);
v_head_2191_ = lean_ctor_get(v_x_2185_, 0);
lean_inc(v_head_2191_);
lean_dec_ref_known(v_x_2185_, 2);
v___x_2192_ = l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0(v_head_2191_);
v___x_2193_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__1_spec__3(v_x_2186_, v___x_2192_, v_tail_2188_);
return v___x_2193_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprVerRange_repr_spec__0(lean_object* v_xs_2194_){
_start:
{
lean_object* v___x_2195_; lean_object* v___x_2196_; uint8_t v___x_2197_; 
v___x_2195_ = lean_array_get_size(v_xs_2194_);
v___x_2196_ = lean_unsigned_to_nat(0u);
v___x_2197_ = lean_nat_dec_eq(v___x_2195_, v___x_2196_);
if (v___x_2197_ == 0)
{
lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; 
v___x_2198_ = lean_array_to_list(v_xs_2194_);
v___x_2199_ = ((lean_object*)(l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__1));
v___x_2200_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__1(v___x_2198_, v___x_2199_);
v___x_2201_ = lean_obj_once(&l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__4, &l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__4_once, _init_l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__4);
v___x_2202_ = ((lean_object*)(l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__5));
v___x_2203_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2203_, 0, v___x_2202_);
lean_ctor_set(v___x_2203_, 1, v___x_2200_);
v___x_2204_ = ((lean_object*)(l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__6));
v___x_2205_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2205_, 0, v___x_2203_);
lean_ctor_set(v___x_2205_, 1, v___x_2204_);
v___x_2206_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2206_, 0, v___x_2201_);
lean_ctor_set(v___x_2206_, 1, v___x_2205_);
v___x_2207_ = l_Std_Format_fill(v___x_2206_);
return v___x_2207_;
}
else
{
lean_object* v___x_2208_; 
lean_dec_ref(v_xs_2194_);
v___x_2208_ = ((lean_object*)(l_Array_repr___at___00Array_repr___at___00Lake_instReprVerRange_repr_spec__0_spec__0___closed__8));
return v___x_2208_;
}
}
}
static lean_object* _init_l_Lake_instReprVerRange_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_2218_; lean_object* v___x_2219_; 
v___x_2218_ = lean_unsigned_to_nat(12u);
v___x_2219_ = lean_nat_to_int(v___x_2218_);
return v___x_2219_;
}
}
static lean_object* _init_l_Lake_instReprVerRange_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_2223_; lean_object* v___x_2224_; 
v___x_2223_ = lean_unsigned_to_nat(11u);
v___x_2224_ = lean_nat_to_int(v___x_2223_);
return v___x_2224_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprVerRange_repr___redArg(lean_object* v_x_2225_){
_start:
{
lean_object* v_toString_2226_; lean_object* v_clauses_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2261_; 
v_toString_2226_ = lean_ctor_get(v_x_2225_, 0);
v_clauses_2227_ = lean_ctor_get(v_x_2225_, 1);
v_isSharedCheck_2261_ = !lean_is_exclusive(v_x_2225_);
if (v_isSharedCheck_2261_ == 0)
{
v___x_2229_ = v_x_2225_;
v_isShared_2230_ = v_isSharedCheck_2261_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_clauses_2227_);
lean_inc(v_toString_2226_);
lean_dec(v_x_2225_);
v___x_2229_ = lean_box(0);
v_isShared_2230_ = v_isSharedCheck_2261_;
goto v_resetjp_2228_;
}
v_resetjp_2228_:
{
lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2237_; 
v___x_2231_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__5));
v___x_2232_ = ((lean_object*)(l_Lake_instReprVerRange_repr___redArg___closed__3));
v___x_2233_ = lean_obj_once(&l_Lake_instReprVerRange_repr___redArg___closed__4, &l_Lake_instReprVerRange_repr___redArg___closed__4_once, _init_l_Lake_instReprVerRange_repr___redArg___closed__4);
v___x_2234_ = l_String_quote(v_toString_2226_);
v___x_2235_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2235_, 0, v___x_2234_);
if (v_isShared_2230_ == 0)
{
lean_ctor_set_tag(v___x_2229_, 4);
lean_ctor_set(v___x_2229_, 1, v___x_2235_);
lean_ctor_set(v___x_2229_, 0, v___x_2233_);
v___x_2237_ = v___x_2229_;
goto v_reusejp_2236_;
}
else
{
lean_object* v_reuseFailAlloc_2260_; 
v_reuseFailAlloc_2260_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2260_, 0, v___x_2233_);
lean_ctor_set(v_reuseFailAlloc_2260_, 1, v___x_2235_);
v___x_2237_ = v_reuseFailAlloc_2260_;
goto v_reusejp_2236_;
}
v_reusejp_2236_:
{
uint8_t v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; 
v___x_2238_ = 0;
v___x_2239_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2239_, 0, v___x_2237_);
lean_ctor_set_uint8(v___x_2239_, sizeof(void*)*1, v___x_2238_);
v___x_2240_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2240_, 0, v___x_2232_);
lean_ctor_set(v___x_2240_, 1, v___x_2239_);
v___x_2241_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__9));
v___x_2242_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2242_, 0, v___x_2240_);
lean_ctor_set(v___x_2242_, 1, v___x_2241_);
v___x_2243_ = lean_box(1);
v___x_2244_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2244_, 0, v___x_2242_);
lean_ctor_set(v___x_2244_, 1, v___x_2243_);
v___x_2245_ = ((lean_object*)(l_Lake_instReprVerRange_repr___redArg___closed__6));
v___x_2246_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2246_, 0, v___x_2244_);
lean_ctor_set(v___x_2246_, 1, v___x_2245_);
v___x_2247_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2247_, 0, v___x_2246_);
lean_ctor_set(v___x_2247_, 1, v___x_2231_);
v___x_2248_ = lean_obj_once(&l_Lake_instReprVerRange_repr___redArg___closed__7, &l_Lake_instReprVerRange_repr___redArg___closed__7_once, _init_l_Lake_instReprVerRange_repr___redArg___closed__7);
v___x_2249_ = l_Array_repr___at___00Lake_instReprVerRange_repr_spec__0(v_clauses_2227_);
v___x_2250_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2250_, 0, v___x_2248_);
lean_ctor_set(v___x_2250_, 1, v___x_2249_);
v___x_2251_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2251_, 0, v___x_2250_);
lean_ctor_set_uint8(v___x_2251_, sizeof(void*)*1, v___x_2238_);
v___x_2252_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2252_, 0, v___x_2247_);
lean_ctor_set(v___x_2252_, 1, v___x_2251_);
v___x_2253_ = lean_obj_once(&l_Lake_instReprSemVerCore_repr___redArg___closed__16, &l_Lake_instReprSemVerCore_repr___redArg___closed__16_once, _init_l_Lake_instReprSemVerCore_repr___redArg___closed__16);
v___x_2254_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__17));
v___x_2255_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2255_, 0, v___x_2254_);
lean_ctor_set(v___x_2255_, 1, v___x_2252_);
v___x_2256_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__18));
v___x_2257_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2257_, 0, v___x_2255_);
lean_ctor_set(v___x_2257_, 1, v___x_2256_);
v___x_2258_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2258_, 0, v___x_2253_);
lean_ctor_set(v___x_2258_, 1, v___x_2257_);
v___x_2259_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2259_, 0, v___x_2258_);
lean_ctor_set_uint8(v___x_2259_, sizeof(void*)*1, v___x_2238_);
return v___x_2259_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprVerRange_repr(lean_object* v_x_2262_, lean_object* v_prec_2263_){
_start:
{
lean_object* v___x_2264_; 
v___x_2264_ = l_Lake_instReprVerRange_repr___redArg(v_x_2262_);
return v___x_2264_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprVerRange_repr___boxed(lean_object* v_x_2265_, lean_object* v_prec_2266_){
_start:
{
lean_object* v_res_2267_; 
v_res_2267_ = l_Lake_instReprVerRange_repr(v_x_2265_, v_prec_2266_);
lean_dec(v_prec_2266_);
return v_res_2267_;
}
}
LEAN_EXPORT lean_object* l_Lake_VerRange_instToString___lam__0(lean_object* v_self_2277_){
_start:
{
lean_object* v_toString_2278_; 
v_toString_2278_ = lean_ctor_get(v_self_2277_, 0);
lean_inc_ref(v_toString_2278_);
return v_toString_2278_;
}
}
LEAN_EXPORT lean_object* l_Lake_VerRange_instToString___lam__0___boxed(lean_object* v_self_2279_){
_start:
{
lean_object* v_res_2280_; 
v_res_2280_ = l_Lake_VerRange_instToString___lam__0(v_self_2279_);
lean_dec_ref(v_self_2279_);
return v_res_2280_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds_spec__0(lean_object* v_as_2284_, size_t v_i_2285_, size_t v_stop_2286_, lean_object* v_b_2287_){
_start:
{
uint8_t v___x_2288_; 
v___x_2288_ = lean_usize_dec_eq(v_i_2285_, v_stop_2286_);
if (v___x_2288_ == 0)
{
lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2293_; size_t v___x_2294_; size_t v___x_2295_; 
v___x_2289_ = lean_array_uget_borrowed(v_as_2284_, v_i_2285_);
v___x_2290_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds_spec__0___closed__0));
v___x_2291_ = lean_string_append(v_b_2287_, v___x_2290_);
lean_inc(v___x_2289_);
v___x_2292_ = l_Lake_VerComparator_toString(v___x_2289_);
v___x_2293_ = lean_string_append(v___x_2291_, v___x_2292_);
lean_dec_ref(v___x_2292_);
v___x_2294_ = ((size_t)1ULL);
v___x_2295_ = lean_usize_add(v_i_2285_, v___x_2294_);
v_i_2285_ = v___x_2295_;
v_b_2287_ = v___x_2293_;
goto _start;
}
else
{
return v_b_2287_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds_spec__0___boxed(lean_object* v_as_2297_, lean_object* v_i_2298_, lean_object* v_stop_2299_, lean_object* v_b_2300_){
_start:
{
size_t v_i_boxed_2301_; size_t v_stop_boxed_2302_; lean_object* v_res_2303_; 
v_i_boxed_2301_ = lean_unbox_usize(v_i_2298_);
lean_dec(v_i_2298_);
v_stop_boxed_2302_ = lean_unbox_usize(v_stop_2299_);
lean_dec(v_stop_2299_);
v_res_2303_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds_spec__0(v_as_2297_, v_i_boxed_2301_, v_stop_boxed_2302_, v_b_2300_);
lean_dec_ref(v_as_2297_);
return v_res_2303_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds(lean_object* v_ands_2305_){
_start:
{
lean_object* v___x_2306_; lean_object* v___x_2307_; uint8_t v___x_2308_; 
v___x_2306_ = lean_array_get_size(v_ands_2305_);
v___x_2307_ = lean_unsigned_to_nat(0u);
v___x_2308_ = lean_nat_dec_eq(v___x_2306_, v___x_2307_);
if (v___x_2308_ == 0)
{
lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; uint8_t v___x_2312_; 
v___x_2309_ = lean_array_fget_borrowed(v_ands_2305_, v___x_2307_);
lean_inc(v___x_2309_);
v___x_2310_ = l_Lake_VerComparator_toString(v___x_2309_);
v___x_2311_ = lean_unsigned_to_nat(1u);
v___x_2312_ = lean_nat_dec_lt(v___x_2311_, v___x_2306_);
if (v___x_2312_ == 0)
{
return v___x_2310_;
}
else
{
uint8_t v___x_2313_; 
v___x_2313_ = lean_nat_dec_le(v___x_2306_, v___x_2306_);
if (v___x_2313_ == 0)
{
if (v___x_2312_ == 0)
{
return v___x_2310_;
}
else
{
size_t v___x_2314_; size_t v___x_2315_; lean_object* v___x_2316_; 
v___x_2314_ = ((size_t)1ULL);
v___x_2315_ = lean_usize_of_nat(v___x_2306_);
v___x_2316_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds_spec__0(v_ands_2305_, v___x_2314_, v___x_2315_, v___x_2310_);
return v___x_2316_;
}
}
else
{
size_t v___x_2317_; size_t v___x_2318_; lean_object* v___x_2319_; 
v___x_2317_ = ((size_t)1ULL);
v___x_2318_ = lean_usize_of_nat(v___x_2306_);
v___x_2319_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds_spec__0(v_ands_2305_, v___x_2317_, v___x_2318_, v___x_2310_);
return v___x_2319_;
}
}
}
else
{
lean_object* v___x_2320_; 
v___x_2320_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds___closed__0));
return v___x_2320_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds___boxed(lean_object* v_ands_2321_){
_start:
{
lean_object* v_res_2322_; 
v_res_2322_ = l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds(v_ands_2321_);
lean_dec_ref(v_ands_2321_);
return v_res_2322_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs_spec__0(lean_object* v_as_2324_, size_t v_i_2325_, size_t v_stop_2326_, lean_object* v_b_2327_){
_start:
{
uint8_t v___x_2328_; 
v___x_2328_ = lean_usize_dec_eq(v_i_2325_, v_stop_2326_);
if (v___x_2328_ == 0)
{
lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v___x_2333_; size_t v___x_2334_; size_t v___x_2335_; 
v___x_2329_ = lean_array_uget_borrowed(v_as_2324_, v_i_2325_);
v___x_2330_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs_spec__0___closed__0));
v___x_2331_ = lean_string_append(v_b_2327_, v___x_2330_);
v___x_2332_ = l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds(v___x_2329_);
v___x_2333_ = lean_string_append(v___x_2331_, v___x_2332_);
lean_dec_ref(v___x_2332_);
v___x_2334_ = ((size_t)1ULL);
v___x_2335_ = lean_usize_add(v_i_2325_, v___x_2334_);
v_i_2325_ = v___x_2335_;
v_b_2327_ = v___x_2333_;
goto _start;
}
else
{
return v_b_2327_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs_spec__0___boxed(lean_object* v_as_2337_, lean_object* v_i_2338_, lean_object* v_stop_2339_, lean_object* v_b_2340_){
_start:
{
size_t v_i_boxed_2341_; size_t v_stop_boxed_2342_; lean_object* v_res_2343_; 
v_i_boxed_2341_ = lean_unbox_usize(v_i_2338_);
lean_dec(v_i_2338_);
v_stop_boxed_2342_ = lean_unbox_usize(v_stop_2339_);
lean_dec(v_stop_2339_);
v_res_2343_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs_spec__0(v_as_2337_, v_i_boxed_2341_, v_stop_boxed_2342_, v_b_2340_);
lean_dec_ref(v_as_2337_);
return v_res_2343_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs(lean_object* v_ors_2344_){
_start:
{
lean_object* v___x_2345_; lean_object* v___x_2346_; uint8_t v___x_2347_; 
v___x_2345_ = lean_array_get_size(v_ors_2344_);
v___x_2346_ = lean_unsigned_to_nat(0u);
v___x_2347_ = lean_nat_dec_eq(v___x_2345_, v___x_2346_);
if (v___x_2347_ == 0)
{
lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; uint8_t v___x_2351_; 
v___x_2348_ = lean_array_fget_borrowed(v_ors_2344_, v___x_2346_);
v___x_2349_ = l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtAnds(v___x_2348_);
v___x_2350_ = lean_unsigned_to_nat(1u);
v___x_2351_ = lean_nat_dec_lt(v___x_2350_, v___x_2345_);
if (v___x_2351_ == 0)
{
return v___x_2349_;
}
else
{
uint8_t v___x_2352_; 
v___x_2352_ = lean_nat_dec_le(v___x_2345_, v___x_2345_);
if (v___x_2352_ == 0)
{
if (v___x_2351_ == 0)
{
return v___x_2349_;
}
else
{
size_t v___x_2353_; size_t v___x_2354_; lean_object* v___x_2355_; 
v___x_2353_ = ((size_t)1ULL);
v___x_2354_ = lean_usize_of_nat(v___x_2345_);
v___x_2355_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs_spec__0(v_ors_2344_, v___x_2353_, v___x_2354_, v___x_2349_);
return v___x_2355_;
}
}
else
{
size_t v___x_2356_; size_t v___x_2357_; lean_object* v___x_2358_; 
v___x_2356_ = ((size_t)1ULL);
v___x_2357_ = lean_usize_of_nat(v___x_2345_);
v___x_2358_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs_spec__0(v_ors_2344_, v___x_2356_, v___x_2357_, v___x_2349_);
return v___x_2358_;
}
}
}
else
{
lean_object* v___x_2359_; 
v___x_2359_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
return v___x_2359_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs___boxed(lean_object* v_ors_2360_){
_start:
{
lean_object* v_res_2361_; 
v_res_2361_ = l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs(v_ors_2360_);
lean_dec_ref(v_ors_2360_);
return v_res_2361_;
}
}
LEAN_EXPORT lean_object* l_Lake_VerRange_ofClauses(lean_object* v_clauses_2362_){
_start:
{
lean_object* v___x_2363_; lean_object* v___x_2364_; 
v___x_2363_ = l___private_Lake_Util_Version_0__Lake_VerRange_ofClauses_fmtOrs(v_clauses_2362_);
v___x_2364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2364_, 0, v___x_2363_);
lean_ctor_set(v___x_2364_, 1, v_clauses_2362_);
return v___x_2364_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_appendRange(lean_object* v_ands_2365_, lean_object* v_minVer_2366_, lean_object* v_maxVer_2367_, lean_object* v_specialDescr_2368_){
_start:
{
lean_object* v_minVer_2369_; lean_object* v___x_2370_; lean_object* v_maxVer_2371_; uint8_t v___x_2372_; uint8_t v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; uint8_t v___x_2376_; uint8_t v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2379_; 
v_minVer_2369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_minVer_2369_, 0, v_minVer_2366_);
lean_ctor_set(v_minVer_2369_, 1, v_specialDescr_2368_);
v___x_2370_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_maxVer_2371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2371_, 0, v_maxVer_2367_);
lean_ctor_set(v_maxVer_2371_, 1, v___x_2370_);
v___x_2372_ = 3;
v___x_2373_ = 0;
v___x_2374_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2374_, 0, v_minVer_2369_);
lean_ctor_set_uint8(v___x_2374_, sizeof(void*)*1, v___x_2372_);
lean_ctor_set_uint8(v___x_2374_, sizeof(void*)*1 + 1, v___x_2373_);
v___x_2375_ = lean_array_push(v_ands_2365_, v___x_2374_);
v___x_2376_ = 0;
v___x_2377_ = 1;
v___x_2378_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2378_, 0, v_maxVer_2371_);
lean_ctor_set_uint8(v___x_2378_, sizeof(void*)*1, v___x_2376_);
lean_ctor_set_uint8(v___x_2378_, sizeof(void*)*1 + 1, v___x_2377_);
v___x_2379_ = lean_array_push(v___x_2375_, v___x_2378_);
return v___x_2379_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde(lean_object* v_s_2382_, lean_object* v_ands_2383_, lean_object* v_a_2384_){
_start:
{
lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v_a_2388_; lean_object* v_a_2389_; lean_object* v___x_2391_; uint8_t v_isShared_2392_; uint8_t v_isSharedCheck_2560_; 
v___x_2385_ = lean_unsigned_to_nat(0u);
v___x_2386_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerComponents___closed__0));
lean_inc(v_a_2384_);
lean_inc_ref(v_s_2382_);
v___x_2387_ = l___private_Lake_Util_Version_0__Lake_parseVerComponents_go___redArg(v_s_2382_, v___x_2386_, v_a_2384_, v_a_2384_);
v_a_2388_ = lean_ctor_get(v___x_2387_, 0);
v_a_2389_ = lean_ctor_get(v___x_2387_, 1);
v_isSharedCheck_2560_ = !lean_is_exclusive(v___x_2387_);
if (v_isSharedCheck_2560_ == 0)
{
v___x_2391_ = v___x_2387_;
v_isShared_2392_ = v_isSharedCheck_2560_;
goto v_resetjp_2390_;
}
else
{
lean_inc(v_a_2389_);
lean_inc(v_a_2388_);
lean_dec(v___x_2387_);
v___x_2391_ = lean_box(0);
v_isShared_2392_ = v_isSharedCheck_2560_;
goto v_resetjp_2390_;
}
v_resetjp_2390_:
{
lean_object* v___x_2393_; 
v___x_2393_ = l___private_Lake_Util_Version_0__Lake_parseSpecialDescr(v_s_2382_, v_a_2389_);
lean_dec_ref(v_s_2382_);
if (lean_obj_tag(v___x_2393_) == 0)
{
lean_object* v_a_2394_; lean_object* v_a_2395_; lean_object* v___x_2397_; uint8_t v_isShared_2398_; uint8_t v_isSharedCheck_2550_; 
v_a_2394_ = lean_ctor_get(v___x_2393_, 0);
v_a_2395_ = lean_ctor_get(v___x_2393_, 1);
v_isSharedCheck_2550_ = !lean_is_exclusive(v___x_2393_);
if (v_isSharedCheck_2550_ == 0)
{
v___x_2397_ = v___x_2393_;
v_isShared_2398_ = v_isSharedCheck_2550_;
goto v_resetjp_2396_;
}
else
{
lean_inc(v_a_2395_);
lean_inc(v_a_2394_);
lean_dec(v___x_2393_);
v___x_2397_ = lean_box(0);
v_isShared_2398_ = v_isSharedCheck_2550_;
goto v_resetjp_2396_;
}
v_resetjp_2396_:
{
lean_object* v___x_2399_; lean_object* v___x_2400_; uint8_t v___x_2401_; 
v___x_2399_ = lean_array_get_size(v_a_2388_);
v___x_2400_ = lean_unsigned_to_nat(1u);
v___x_2401_ = lean_nat_dec_eq(v___x_2399_, v___x_2400_);
if (v___x_2401_ == 0)
{
lean_object* v___x_2402_; uint8_t v___x_2403_; 
v___x_2402_ = lean_unsigned_to_nat(2u);
v___x_2403_ = lean_nat_dec_eq(v___x_2399_, v___x_2402_);
if (v___x_2403_ == 0)
{
lean_object* v___x_2404_; uint8_t v___x_2405_; 
v___x_2404_ = lean_unsigned_to_nat(3u);
v___x_2405_ = lean_nat_dec_eq(v___x_2399_, v___x_2404_);
if (v___x_2405_ == 0)
{
lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2412_; 
lean_dec(v_a_2394_);
lean_del_object(v___x_2391_);
lean_dec(v_a_2388_);
lean_dec_ref(v_ands_2383_);
v___x_2406_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde___closed__0));
v___x_2407_ = l_Nat_reprFast(v___x_2399_);
v___x_2408_ = lean_string_append(v___x_2406_, v___x_2407_);
lean_dec_ref(v___x_2407_);
v___x_2409_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde___closed__1));
v___x_2410_ = lean_string_append(v___x_2408_, v___x_2409_);
if (v_isShared_2398_ == 0)
{
lean_ctor_set_tag(v___x_2397_, 1);
lean_ctor_set(v___x_2397_, 0, v___x_2410_);
v___x_2412_ = v___x_2397_;
goto v_reusejp_2411_;
}
else
{
lean_object* v_reuseFailAlloc_2413_; 
v_reuseFailAlloc_2413_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2413_, 0, v___x_2410_);
lean_ctor_set(v_reuseFailAlloc_2413_, 1, v_a_2395_);
v___x_2412_ = v_reuseFailAlloc_2413_;
goto v_reusejp_2411_;
}
v_reusejp_2411_:
{
return v___x_2412_;
}
}
else
{
lean_object* v___x_2414_; lean_object* v___x_2415_; 
v___x_2414_ = lean_array_fget_borrowed(v_a_2388_, v___x_2385_);
v___x_2415_ = l_String_Slice_toNat_x3f(v___x_2414_);
if (lean_obj_tag(v___x_2415_) == 1)
{
lean_object* v_val_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; 
v_val_2416_ = lean_ctor_get(v___x_2415_, 0);
lean_inc(v_val_2416_);
lean_dec_ref_known(v___x_2415_, 1);
v___x_2417_ = lean_array_fget_borrowed(v_a_2388_, v___x_2400_);
v___x_2418_ = l_String_Slice_toNat_x3f(v___x_2417_);
if (lean_obj_tag(v___x_2418_) == 1)
{
lean_object* v_val_2419_; lean_object* v___x_2420_; lean_object* v___x_2421_; 
v_val_2419_ = lean_ctor_get(v___x_2418_, 0);
lean_inc(v_val_2419_);
lean_dec_ref_known(v___x_2418_, 1);
v___x_2420_ = lean_array_fget(v_a_2388_, v___x_2402_);
lean_dec(v_a_2388_);
v___x_2421_ = l_String_Slice_toNat_x3f(v___x_2420_);
if (lean_obj_tag(v___x_2421_) == 1)
{
lean_object* v_val_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v_minVer_2427_; 
lean_dec(v___x_2420_);
v_val_2422_ = lean_ctor_get(v___x_2421_, 0);
lean_inc(v_val_2422_);
lean_dec_ref_known(v___x_2421_, 1);
lean_inc(v_val_2419_);
lean_inc(v_val_2416_);
v___x_2423_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2423_, 0, v_val_2416_);
lean_ctor_set(v___x_2423_, 1, v_val_2419_);
lean_ctor_set(v___x_2423_, 2, v_val_2422_);
v___x_2424_ = lean_nat_add(v_val_2419_, v___x_2400_);
lean_dec(v_val_2419_);
v___x_2425_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2425_, 0, v_val_2416_);
lean_ctor_set(v___x_2425_, 1, v___x_2424_);
lean_ctor_set(v___x_2425_, 2, v___x_2385_);
if (v_isShared_2392_ == 0)
{
lean_ctor_set(v___x_2391_, 1, v_a_2394_);
lean_ctor_set(v___x_2391_, 0, v___x_2423_);
v_minVer_2427_ = v___x_2391_;
goto v_reusejp_2426_;
}
else
{
lean_object* v_reuseFailAlloc_2439_; 
v_reuseFailAlloc_2439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2439_, 0, v___x_2423_);
lean_ctor_set(v_reuseFailAlloc_2439_, 1, v_a_2394_);
v_minVer_2427_ = v_reuseFailAlloc_2439_;
goto v_reusejp_2426_;
}
v_reusejp_2426_:
{
lean_object* v___x_2428_; lean_object* v_maxVer_2429_; uint8_t v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; uint8_t v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2437_; 
v___x_2428_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_maxVer_2429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2429_, 0, v___x_2425_);
lean_ctor_set(v_maxVer_2429_, 1, v___x_2428_);
v___x_2430_ = 3;
v___x_2431_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2431_, 0, v_minVer_2427_);
lean_ctor_set_uint8(v___x_2431_, sizeof(void*)*1, v___x_2430_);
lean_ctor_set_uint8(v___x_2431_, sizeof(void*)*1 + 1, v___x_2403_);
v___x_2432_ = lean_array_push(v_ands_2383_, v___x_2431_);
v___x_2433_ = 0;
v___x_2434_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2434_, 0, v_maxVer_2429_);
lean_ctor_set_uint8(v___x_2434_, sizeof(void*)*1, v___x_2433_);
lean_ctor_set_uint8(v___x_2434_, sizeof(void*)*1 + 1, v___x_2405_);
v___x_2435_ = lean_array_push(v___x_2432_, v___x_2434_);
if (v_isShared_2398_ == 0)
{
lean_ctor_set(v___x_2397_, 0, v___x_2435_);
v___x_2437_ = v___x_2397_;
goto v_reusejp_2436_;
}
else
{
lean_object* v_reuseFailAlloc_2438_; 
v_reuseFailAlloc_2438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2438_, 0, v___x_2435_);
lean_ctor_set(v_reuseFailAlloc_2438_, 1, v_a_2395_);
v___x_2437_ = v_reuseFailAlloc_2438_;
goto v_reusejp_2436_;
}
v_reusejp_2436_:
{
return v___x_2437_;
}
}
}
else
{
lean_object* v_str_2440_; lean_object* v_startInclusive_2441_; lean_object* v_endExclusive_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2449_; 
lean_dec(v___x_2421_);
lean_dec(v_val_2419_);
lean_dec(v_val_2416_);
lean_dec(v_a_2394_);
lean_del_object(v___x_2391_);
lean_dec_ref(v_ands_2383_);
v_str_2440_ = lean_ctor_get(v___x_2420_, 0);
lean_inc_ref(v_str_2440_);
v_startInclusive_2441_ = lean_ctor_get(v___x_2420_, 1);
lean_inc(v_startInclusive_2441_);
v_endExclusive_2442_ = lean_ctor_get(v___x_2420_, 2);
lean_inc(v_endExclusive_2442_);
lean_dec(v___x_2420_);
v___x_2443_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__3));
v___x_2444_ = lean_string_utf8_extract_fast(v_str_2440_, v_startInclusive_2441_, v_endExclusive_2442_);
lean_dec(v_endExclusive_2442_);
lean_dec(v_startInclusive_2441_);
lean_dec_ref(v_str_2440_);
v___x_2445_ = lean_string_append(v___x_2443_, v___x_2444_);
lean_dec_ref(v___x_2444_);
v___x_2446_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2447_ = lean_string_append(v___x_2445_, v___x_2446_);
if (v_isShared_2398_ == 0)
{
lean_ctor_set_tag(v___x_2397_, 1);
lean_ctor_set(v___x_2397_, 0, v___x_2447_);
v___x_2449_ = v___x_2397_;
goto v_reusejp_2448_;
}
else
{
lean_object* v_reuseFailAlloc_2450_; 
v_reuseFailAlloc_2450_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2450_, 0, v___x_2447_);
lean_ctor_set(v_reuseFailAlloc_2450_, 1, v_a_2395_);
v___x_2449_ = v_reuseFailAlloc_2450_;
goto v_reusejp_2448_;
}
v_reusejp_2448_:
{
return v___x_2449_;
}
}
}
else
{
lean_object* v_str_2451_; lean_object* v_startInclusive_2452_; lean_object* v_endExclusive_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2460_; 
lean_inc(v___x_2417_);
lean_dec(v___x_2418_);
lean_dec(v_val_2416_);
lean_dec(v_a_2394_);
lean_del_object(v___x_2391_);
lean_dec(v_a_2388_);
lean_dec_ref(v_ands_2383_);
v_str_2451_ = lean_ctor_get(v___x_2417_, 0);
lean_inc_ref(v_str_2451_);
v_startInclusive_2452_ = lean_ctor_get(v___x_2417_, 1);
lean_inc(v_startInclusive_2452_);
v_endExclusive_2453_ = lean_ctor_get(v___x_2417_, 2);
lean_inc(v_endExclusive_2453_);
lean_dec(v___x_2417_);
v___x_2454_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__4));
v___x_2455_ = lean_string_utf8_extract_fast(v_str_2451_, v_startInclusive_2452_, v_endExclusive_2453_);
lean_dec(v_endExclusive_2453_);
lean_dec(v_startInclusive_2452_);
lean_dec_ref(v_str_2451_);
v___x_2456_ = lean_string_append(v___x_2454_, v___x_2455_);
lean_dec_ref(v___x_2455_);
v___x_2457_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2458_ = lean_string_append(v___x_2456_, v___x_2457_);
if (v_isShared_2398_ == 0)
{
lean_ctor_set_tag(v___x_2397_, 1);
lean_ctor_set(v___x_2397_, 0, v___x_2458_);
v___x_2460_ = v___x_2397_;
goto v_reusejp_2459_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v___x_2458_);
lean_ctor_set(v_reuseFailAlloc_2461_, 1, v_a_2395_);
v___x_2460_ = v_reuseFailAlloc_2461_;
goto v_reusejp_2459_;
}
v_reusejp_2459_:
{
return v___x_2460_;
}
}
}
else
{
lean_object* v_str_2462_; lean_object* v_startInclusive_2463_; lean_object* v_endExclusive_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___x_2471_; 
lean_inc(v___x_2414_);
lean_dec(v___x_2415_);
lean_dec(v_a_2394_);
lean_del_object(v___x_2391_);
lean_dec(v_a_2388_);
lean_dec_ref(v_ands_2383_);
v_str_2462_ = lean_ctor_get(v___x_2414_, 0);
lean_inc_ref(v_str_2462_);
v_startInclusive_2463_ = lean_ctor_get(v___x_2414_, 1);
lean_inc(v_startInclusive_2463_);
v_endExclusive_2464_ = lean_ctor_get(v___x_2414_, 2);
lean_inc(v_endExclusive_2464_);
lean_dec(v___x_2414_);
v___x_2465_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__5));
v___x_2466_ = lean_string_utf8_extract_fast(v_str_2462_, v_startInclusive_2463_, v_endExclusive_2464_);
lean_dec(v_endExclusive_2464_);
lean_dec(v_startInclusive_2463_);
lean_dec_ref(v_str_2462_);
v___x_2467_ = lean_string_append(v___x_2465_, v___x_2466_);
lean_dec_ref(v___x_2466_);
v___x_2468_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2469_ = lean_string_append(v___x_2467_, v___x_2468_);
if (v_isShared_2398_ == 0)
{
lean_ctor_set_tag(v___x_2397_, 1);
lean_ctor_set(v___x_2397_, 0, v___x_2469_);
v___x_2471_ = v___x_2397_;
goto v_reusejp_2470_;
}
else
{
lean_object* v_reuseFailAlloc_2472_; 
v_reuseFailAlloc_2472_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2472_, 0, v___x_2469_);
lean_ctor_set(v_reuseFailAlloc_2472_, 1, v_a_2395_);
v___x_2471_ = v_reuseFailAlloc_2472_;
goto v_reusejp_2470_;
}
v_reusejp_2470_:
{
return v___x_2471_;
}
}
}
}
else
{
lean_object* v___x_2473_; lean_object* v___x_2474_; 
v___x_2473_ = lean_array_fget_borrowed(v_a_2388_, v___x_2385_);
v___x_2474_ = l_String_Slice_toNat_x3f(v___x_2473_);
if (lean_obj_tag(v___x_2474_) == 1)
{
lean_object* v_val_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; 
v_val_2475_ = lean_ctor_get(v___x_2474_, 0);
lean_inc(v_val_2475_);
lean_dec_ref_known(v___x_2474_, 1);
v___x_2476_ = lean_array_fget(v_a_2388_, v___x_2400_);
lean_dec(v_a_2388_);
v___x_2477_ = l_String_Slice_toNat_x3f(v___x_2476_);
if (lean_obj_tag(v___x_2477_) == 1)
{
lean_object* v_val_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v_minVer_2483_; 
lean_dec(v___x_2476_);
v_val_2478_ = lean_ctor_get(v___x_2477_, 0);
lean_inc_n(v_val_2478_, 2);
lean_dec_ref_known(v___x_2477_, 1);
lean_inc(v_val_2475_);
v___x_2479_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2479_, 0, v_val_2475_);
lean_ctor_set(v___x_2479_, 1, v_val_2478_);
lean_ctor_set(v___x_2479_, 2, v___x_2385_);
v___x_2480_ = lean_nat_add(v_val_2478_, v___x_2400_);
lean_dec(v_val_2478_);
v___x_2481_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2481_, 0, v_val_2475_);
lean_ctor_set(v___x_2481_, 1, v___x_2480_);
lean_ctor_set(v___x_2481_, 2, v___x_2385_);
if (v_isShared_2392_ == 0)
{
lean_ctor_set(v___x_2391_, 1, v_a_2394_);
lean_ctor_set(v___x_2391_, 0, v___x_2479_);
v_minVer_2483_ = v___x_2391_;
goto v_reusejp_2482_;
}
else
{
lean_object* v_reuseFailAlloc_2495_; 
v_reuseFailAlloc_2495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2495_, 0, v___x_2479_);
lean_ctor_set(v_reuseFailAlloc_2495_, 1, v_a_2394_);
v_minVer_2483_ = v_reuseFailAlloc_2495_;
goto v_reusejp_2482_;
}
v_reusejp_2482_:
{
lean_object* v___x_2484_; lean_object* v_maxVer_2485_; uint8_t v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; uint8_t v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2493_; 
v___x_2484_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_maxVer_2485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2485_, 0, v___x_2481_);
lean_ctor_set(v_maxVer_2485_, 1, v___x_2484_);
v___x_2486_ = 3;
v___x_2487_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2487_, 0, v_minVer_2483_);
lean_ctor_set_uint8(v___x_2487_, sizeof(void*)*1, v___x_2486_);
lean_ctor_set_uint8(v___x_2487_, sizeof(void*)*1 + 1, v___x_2401_);
v___x_2488_ = lean_array_push(v_ands_2383_, v___x_2487_);
v___x_2489_ = 0;
v___x_2490_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2490_, 0, v_maxVer_2485_);
lean_ctor_set_uint8(v___x_2490_, sizeof(void*)*1, v___x_2489_);
lean_ctor_set_uint8(v___x_2490_, sizeof(void*)*1 + 1, v___x_2403_);
v___x_2491_ = lean_array_push(v___x_2488_, v___x_2490_);
if (v_isShared_2398_ == 0)
{
lean_ctor_set(v___x_2397_, 0, v___x_2491_);
v___x_2493_ = v___x_2397_;
goto v_reusejp_2492_;
}
else
{
lean_object* v_reuseFailAlloc_2494_; 
v_reuseFailAlloc_2494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2494_, 0, v___x_2491_);
lean_ctor_set(v_reuseFailAlloc_2494_, 1, v_a_2395_);
v___x_2493_ = v_reuseFailAlloc_2494_;
goto v_reusejp_2492_;
}
v_reusejp_2492_:
{
return v___x_2493_;
}
}
}
else
{
lean_object* v_str_2496_; lean_object* v_startInclusive_2497_; lean_object* v_endExclusive_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2505_; 
lean_dec(v___x_2477_);
lean_dec(v_val_2475_);
lean_dec(v_a_2394_);
lean_del_object(v___x_2391_);
lean_dec_ref(v_ands_2383_);
v_str_2496_ = lean_ctor_get(v___x_2476_, 0);
lean_inc_ref(v_str_2496_);
v_startInclusive_2497_ = lean_ctor_get(v___x_2476_, 1);
lean_inc(v_startInclusive_2497_);
v_endExclusive_2498_ = lean_ctor_get(v___x_2476_, 2);
lean_inc(v_endExclusive_2498_);
lean_dec(v___x_2476_);
v___x_2499_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__4));
v___x_2500_ = lean_string_utf8_extract_fast(v_str_2496_, v_startInclusive_2497_, v_endExclusive_2498_);
lean_dec(v_endExclusive_2498_);
lean_dec(v_startInclusive_2497_);
lean_dec_ref(v_str_2496_);
v___x_2501_ = lean_string_append(v___x_2499_, v___x_2500_);
lean_dec_ref(v___x_2500_);
v___x_2502_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2503_ = lean_string_append(v___x_2501_, v___x_2502_);
if (v_isShared_2398_ == 0)
{
lean_ctor_set_tag(v___x_2397_, 1);
lean_ctor_set(v___x_2397_, 0, v___x_2503_);
v___x_2505_ = v___x_2397_;
goto v_reusejp_2504_;
}
else
{
lean_object* v_reuseFailAlloc_2506_; 
v_reuseFailAlloc_2506_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2506_, 0, v___x_2503_);
lean_ctor_set(v_reuseFailAlloc_2506_, 1, v_a_2395_);
v___x_2505_ = v_reuseFailAlloc_2506_;
goto v_reusejp_2504_;
}
v_reusejp_2504_:
{
return v___x_2505_;
}
}
}
else
{
lean_object* v_str_2507_; lean_object* v_startInclusive_2508_; lean_object* v_endExclusive_2509_; lean_object* v___x_2510_; lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2516_; 
lean_inc(v___x_2473_);
lean_dec(v___x_2474_);
lean_dec(v_a_2394_);
lean_del_object(v___x_2391_);
lean_dec(v_a_2388_);
lean_dec_ref(v_ands_2383_);
v_str_2507_ = lean_ctor_get(v___x_2473_, 0);
lean_inc_ref(v_str_2507_);
v_startInclusive_2508_ = lean_ctor_get(v___x_2473_, 1);
lean_inc(v_startInclusive_2508_);
v_endExclusive_2509_ = lean_ctor_get(v___x_2473_, 2);
lean_inc(v_endExclusive_2509_);
lean_dec(v___x_2473_);
v___x_2510_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__5));
v___x_2511_ = lean_string_utf8_extract_fast(v_str_2507_, v_startInclusive_2508_, v_endExclusive_2509_);
lean_dec(v_endExclusive_2509_);
lean_dec(v_startInclusive_2508_);
lean_dec_ref(v_str_2507_);
v___x_2512_ = lean_string_append(v___x_2510_, v___x_2511_);
lean_dec_ref(v___x_2511_);
v___x_2513_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2514_ = lean_string_append(v___x_2512_, v___x_2513_);
if (v_isShared_2398_ == 0)
{
lean_ctor_set_tag(v___x_2397_, 1);
lean_ctor_set(v___x_2397_, 0, v___x_2514_);
v___x_2516_ = v___x_2397_;
goto v_reusejp_2515_;
}
else
{
lean_object* v_reuseFailAlloc_2517_; 
v_reuseFailAlloc_2517_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2517_, 0, v___x_2514_);
lean_ctor_set(v_reuseFailAlloc_2517_, 1, v_a_2395_);
v___x_2516_ = v_reuseFailAlloc_2517_;
goto v_reusejp_2515_;
}
v_reusejp_2515_:
{
return v___x_2516_;
}
}
}
}
else
{
lean_object* v___x_2518_; lean_object* v___x_2519_; 
v___x_2518_ = lean_array_fget(v_a_2388_, v___x_2385_);
lean_dec(v_a_2388_);
v___x_2519_ = l_String_Slice_toNat_x3f(v___x_2518_);
if (lean_obj_tag(v___x_2519_) == 1)
{
lean_object* v_val_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v_minVer_2525_; 
lean_dec(v___x_2518_);
v_val_2520_ = lean_ctor_get(v___x_2519_, 0);
lean_inc_n(v_val_2520_, 2);
lean_dec_ref_known(v___x_2519_, 1);
v___x_2521_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2521_, 0, v_val_2520_);
lean_ctor_set(v___x_2521_, 1, v___x_2385_);
lean_ctor_set(v___x_2521_, 2, v___x_2385_);
v___x_2522_ = lean_nat_add(v_val_2520_, v___x_2400_);
lean_dec(v_val_2520_);
v___x_2523_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2523_, 0, v___x_2522_);
lean_ctor_set(v___x_2523_, 1, v___x_2385_);
lean_ctor_set(v___x_2523_, 2, v___x_2385_);
if (v_isShared_2392_ == 0)
{
lean_ctor_set(v___x_2391_, 1, v_a_2394_);
lean_ctor_set(v___x_2391_, 0, v___x_2521_);
v_minVer_2525_ = v___x_2391_;
goto v_reusejp_2524_;
}
else
{
lean_object* v_reuseFailAlloc_2538_; 
v_reuseFailAlloc_2538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2538_, 0, v___x_2521_);
lean_ctor_set(v_reuseFailAlloc_2538_, 1, v_a_2394_);
v_minVer_2525_ = v_reuseFailAlloc_2538_;
goto v_reusejp_2524_;
}
v_reusejp_2524_:
{
lean_object* v___x_2526_; lean_object* v_maxVer_2527_; uint8_t v___x_2528_; uint8_t v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; uint8_t v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2536_; 
v___x_2526_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_maxVer_2527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2527_, 0, v___x_2523_);
lean_ctor_set(v_maxVer_2527_, 1, v___x_2526_);
v___x_2528_ = 3;
v___x_2529_ = 0;
v___x_2530_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2530_, 0, v_minVer_2525_);
lean_ctor_set_uint8(v___x_2530_, sizeof(void*)*1, v___x_2528_);
lean_ctor_set_uint8(v___x_2530_, sizeof(void*)*1 + 1, v___x_2529_);
v___x_2531_ = lean_array_push(v_ands_2383_, v___x_2530_);
v___x_2532_ = 0;
v___x_2533_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2533_, 0, v_maxVer_2527_);
lean_ctor_set_uint8(v___x_2533_, sizeof(void*)*1, v___x_2532_);
lean_ctor_set_uint8(v___x_2533_, sizeof(void*)*1 + 1, v___x_2401_);
v___x_2534_ = lean_array_push(v___x_2531_, v___x_2533_);
if (v_isShared_2398_ == 0)
{
lean_ctor_set(v___x_2397_, 0, v___x_2534_);
v___x_2536_ = v___x_2397_;
goto v_reusejp_2535_;
}
else
{
lean_object* v_reuseFailAlloc_2537_; 
v_reuseFailAlloc_2537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2537_, 0, v___x_2534_);
lean_ctor_set(v_reuseFailAlloc_2537_, 1, v_a_2395_);
v___x_2536_ = v_reuseFailAlloc_2537_;
goto v_reusejp_2535_;
}
v_reusejp_2535_:
{
return v___x_2536_;
}
}
}
else
{
lean_object* v_str_2539_; lean_object* v_startInclusive_2540_; lean_object* v_endExclusive_2541_; lean_object* v___x_2542_; lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; lean_object* v___x_2546_; lean_object* v___x_2548_; 
lean_dec(v___x_2519_);
lean_dec(v_a_2394_);
lean_del_object(v___x_2391_);
lean_dec_ref(v_ands_2383_);
v_str_2539_ = lean_ctor_get(v___x_2518_, 0);
lean_inc_ref(v_str_2539_);
v_startInclusive_2540_ = lean_ctor_get(v___x_2518_, 1);
lean_inc(v_startInclusive_2540_);
v_endExclusive_2541_ = lean_ctor_get(v___x_2518_, 2);
lean_inc(v_endExclusive_2541_);
lean_dec(v___x_2518_);
v___x_2542_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__5));
v___x_2543_ = lean_string_utf8_extract_fast(v_str_2539_, v_startInclusive_2540_, v_endExclusive_2541_);
lean_dec(v_endExclusive_2541_);
lean_dec(v_startInclusive_2540_);
lean_dec_ref(v_str_2539_);
v___x_2544_ = lean_string_append(v___x_2542_, v___x_2543_);
lean_dec_ref(v___x_2543_);
v___x_2545_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2546_ = lean_string_append(v___x_2544_, v___x_2545_);
if (v_isShared_2398_ == 0)
{
lean_ctor_set_tag(v___x_2397_, 1);
lean_ctor_set(v___x_2397_, 0, v___x_2546_);
v___x_2548_ = v___x_2397_;
goto v_reusejp_2547_;
}
else
{
lean_object* v_reuseFailAlloc_2549_; 
v_reuseFailAlloc_2549_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2549_, 0, v___x_2546_);
lean_ctor_set(v_reuseFailAlloc_2549_, 1, v_a_2395_);
v___x_2548_ = v_reuseFailAlloc_2549_;
goto v_reusejp_2547_;
}
v_reusejp_2547_:
{
return v___x_2548_;
}
}
}
}
}
else
{
lean_object* v_a_2551_; lean_object* v_a_2552_; lean_object* v___x_2554_; uint8_t v_isShared_2555_; uint8_t v_isSharedCheck_2559_; 
lean_del_object(v___x_2391_);
lean_dec(v_a_2388_);
lean_dec_ref(v_ands_2383_);
v_a_2551_ = lean_ctor_get(v___x_2393_, 0);
v_a_2552_ = lean_ctor_get(v___x_2393_, 1);
v_isSharedCheck_2559_ = !lean_is_exclusive(v___x_2393_);
if (v_isSharedCheck_2559_ == 0)
{
v___x_2554_ = v___x_2393_;
v_isShared_2555_ = v_isSharedCheck_2559_;
goto v_resetjp_2553_;
}
else
{
lean_inc(v_a_2552_);
lean_inc(v_a_2551_);
lean_dec(v___x_2393_);
v___x_2554_ = lean_box(0);
v_isShared_2555_ = v_isSharedCheck_2559_;
goto v_resetjp_2553_;
}
v_resetjp_2553_:
{
lean_object* v___x_2557_; 
if (v_isShared_2555_ == 0)
{
v___x_2557_ = v___x_2554_;
goto v_reusejp_2556_;
}
else
{
lean_object* v_reuseFailAlloc_2558_; 
v_reuseFailAlloc_2558_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2558_, 0, v_a_2551_);
lean_ctor_set(v_reuseFailAlloc_2558_, 1, v_a_2552_);
v___x_2557_ = v_reuseFailAlloc_2558_;
goto v_reusejp_2556_;
}
v_reusejp_2556_:
{
return v___x_2557_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseCaret(lean_object* v_s_2563_, lean_object* v_ands_2564_, lean_object* v_a_2565_){
_start:
{
lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v_a_2569_; lean_object* v_a_2570_; lean_object* v___x_2572_; uint8_t v_isShared_2573_; uint8_t v_isSharedCheck_2792_; 
v___x_2566_ = lean_unsigned_to_nat(0u);
v___x_2567_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerComponents___closed__0));
lean_inc(v_a_2565_);
lean_inc_ref(v_s_2563_);
v___x_2568_ = l___private_Lake_Util_Version_0__Lake_parseVerComponents_go___redArg(v_s_2563_, v___x_2567_, v_a_2565_, v_a_2565_);
v_a_2569_ = lean_ctor_get(v___x_2568_, 0);
v_a_2570_ = lean_ctor_get(v___x_2568_, 1);
v_isSharedCheck_2792_ = !lean_is_exclusive(v___x_2568_);
if (v_isSharedCheck_2792_ == 0)
{
v___x_2572_ = v___x_2568_;
v_isShared_2573_ = v_isSharedCheck_2792_;
goto v_resetjp_2571_;
}
else
{
lean_inc(v_a_2570_);
lean_inc(v_a_2569_);
lean_dec(v___x_2568_);
v___x_2572_ = lean_box(0);
v_isShared_2573_ = v_isSharedCheck_2792_;
goto v_resetjp_2571_;
}
v_resetjp_2571_:
{
lean_object* v___x_2574_; 
v___x_2574_ = l___private_Lake_Util_Version_0__Lake_parseSpecialDescr(v_s_2563_, v_a_2570_);
lean_dec_ref(v_s_2563_);
if (lean_obj_tag(v___x_2574_) == 0)
{
lean_object* v_a_2575_; lean_object* v_a_2576_; lean_object* v___x_2578_; uint8_t v_isShared_2579_; uint8_t v_isSharedCheck_2782_; 
v_a_2575_ = lean_ctor_get(v___x_2574_, 0);
v_a_2576_ = lean_ctor_get(v___x_2574_, 1);
v_isSharedCheck_2782_ = !lean_is_exclusive(v___x_2574_);
if (v_isSharedCheck_2782_ == 0)
{
v___x_2578_ = v___x_2574_;
v_isShared_2579_ = v_isSharedCheck_2782_;
goto v_resetjp_2577_;
}
else
{
lean_inc(v_a_2576_);
lean_inc(v_a_2575_);
lean_dec(v___x_2574_);
v___x_2578_ = lean_box(0);
v_isShared_2579_ = v_isSharedCheck_2782_;
goto v_resetjp_2577_;
}
v_resetjp_2577_:
{
lean_object* v___x_2580_; lean_object* v___x_2581_; uint8_t v___x_2582_; 
v___x_2580_ = lean_array_get_size(v_a_2569_);
v___x_2581_ = lean_unsigned_to_nat(1u);
v___x_2582_ = lean_nat_dec_eq(v___x_2580_, v___x_2581_);
if (v___x_2582_ == 0)
{
lean_object* v___x_2583_; uint8_t v___x_2584_; 
v___x_2583_ = lean_unsigned_to_nat(2u);
v___x_2584_ = lean_nat_dec_eq(v___x_2580_, v___x_2583_);
if (v___x_2584_ == 0)
{
lean_object* v___x_2585_; uint8_t v___x_2586_; 
v___x_2585_ = lean_unsigned_to_nat(3u);
v___x_2586_ = lean_nat_dec_eq(v___x_2580_, v___x_2585_);
if (v___x_2586_ == 0)
{
lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2593_; 
lean_dec(v_a_2575_);
lean_del_object(v___x_2572_);
lean_dec(v_a_2569_);
lean_dec_ref(v_ands_2564_);
v___x_2587_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseCaret___closed__0));
v___x_2588_ = l_Nat_reprFast(v___x_2580_);
v___x_2589_ = lean_string_append(v___x_2587_, v___x_2588_);
lean_dec_ref(v___x_2588_);
v___x_2590_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde___closed__1));
v___x_2591_ = lean_string_append(v___x_2589_, v___x_2590_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set_tag(v___x_2578_, 1);
lean_ctor_set(v___x_2578_, 0, v___x_2591_);
v___x_2593_ = v___x_2578_;
goto v_reusejp_2592_;
}
else
{
lean_object* v_reuseFailAlloc_2594_; 
v_reuseFailAlloc_2594_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2594_, 0, v___x_2591_);
lean_ctor_set(v_reuseFailAlloc_2594_, 1, v_a_2576_);
v___x_2593_ = v_reuseFailAlloc_2594_;
goto v_reusejp_2592_;
}
v_reusejp_2592_:
{
return v___x_2593_;
}
}
else
{
lean_object* v___x_2595_; lean_object* v___x_2596_; 
v___x_2595_ = lean_array_fget_borrowed(v_a_2569_, v___x_2566_);
v___x_2596_ = l_String_Slice_toNat_x3f(v___x_2595_);
if (lean_obj_tag(v___x_2596_) == 1)
{
lean_object* v_val_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; 
v_val_2597_ = lean_ctor_get(v___x_2596_, 0);
lean_inc(v_val_2597_);
lean_dec_ref_known(v___x_2596_, 1);
v___x_2598_ = lean_array_fget_borrowed(v_a_2569_, v___x_2581_);
v___x_2599_ = l_String_Slice_toNat_x3f(v___x_2598_);
if (lean_obj_tag(v___x_2599_) == 1)
{
lean_object* v_val_2600_; lean_object* v___x_2601_; lean_object* v___x_2602_; 
v_val_2600_ = lean_ctor_get(v___x_2599_, 0);
lean_inc(v_val_2600_);
lean_dec_ref_known(v___x_2599_, 1);
v___x_2601_ = lean_array_fget(v_a_2569_, v___x_2583_);
lean_dec(v_a_2569_);
v___x_2602_ = l_String_Slice_toNat_x3f(v___x_2601_);
if (lean_obj_tag(v___x_2602_) == 1)
{
lean_object* v_val_2603_; uint8_t v___x_2604_; 
lean_dec(v___x_2601_);
v_val_2603_ = lean_ctor_get(v___x_2602_, 0);
lean_inc(v_val_2603_);
lean_dec_ref_known(v___x_2602_, 1);
v___x_2604_ = lean_nat_dec_eq(v_val_2597_, v___x_2566_);
if (v___x_2604_ == 0)
{
lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v_minVer_2608_; lean_object* v___x_2609_; lean_object* v_maxVer_2610_; uint8_t v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; uint8_t v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2618_; 
lean_del_object(v___x_2572_);
lean_inc(v_val_2597_);
v___x_2605_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2605_, 0, v_val_2597_);
lean_ctor_set(v___x_2605_, 1, v_val_2600_);
lean_ctor_set(v___x_2605_, 2, v_val_2603_);
v___x_2606_ = lean_nat_add(v_val_2597_, v___x_2581_);
lean_dec(v_val_2597_);
v___x_2607_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2607_, 0, v___x_2606_);
lean_ctor_set(v___x_2607_, 1, v___x_2566_);
lean_ctor_set(v___x_2607_, 2, v___x_2566_);
v_minVer_2608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_minVer_2608_, 0, v___x_2605_);
lean_ctor_set(v_minVer_2608_, 1, v_a_2575_);
v___x_2609_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_maxVer_2610_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2610_, 0, v___x_2607_);
lean_ctor_set(v_maxVer_2610_, 1, v___x_2609_);
v___x_2611_ = 3;
v___x_2612_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2612_, 0, v_minVer_2608_);
lean_ctor_set_uint8(v___x_2612_, sizeof(void*)*1, v___x_2611_);
lean_ctor_set_uint8(v___x_2612_, sizeof(void*)*1 + 1, v___x_2604_);
v___x_2613_ = lean_array_push(v_ands_2564_, v___x_2612_);
v___x_2614_ = 0;
v___x_2615_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2615_, 0, v_maxVer_2610_);
lean_ctor_set_uint8(v___x_2615_, sizeof(void*)*1, v___x_2614_);
lean_ctor_set_uint8(v___x_2615_, sizeof(void*)*1 + 1, v___x_2586_);
v___x_2616_ = lean_array_push(v___x_2613_, v___x_2615_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set(v___x_2578_, 0, v___x_2616_);
v___x_2618_ = v___x_2578_;
goto v_reusejp_2617_;
}
else
{
lean_object* v_reuseFailAlloc_2619_; 
v_reuseFailAlloc_2619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2619_, 0, v___x_2616_);
lean_ctor_set(v_reuseFailAlloc_2619_, 1, v_a_2576_);
v___x_2618_ = v_reuseFailAlloc_2619_;
goto v_reusejp_2617_;
}
v_reusejp_2617_:
{
return v___x_2618_;
}
}
else
{
uint8_t v___x_2620_; uint8_t v___y_2622_; 
v___x_2620_ = lean_nat_dec_eq(v_val_2600_, v___x_2566_);
if (v___x_2620_ == 0)
{
lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v_minVer_2641_; lean_object* v___x_2642_; lean_object* v_maxVer_2643_; uint8_t v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; uint8_t v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2651_; 
lean_del_object(v___x_2578_);
lean_inc(v_val_2600_);
lean_inc(v_val_2597_);
v___x_2638_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2638_, 0, v_val_2597_);
lean_ctor_set(v___x_2638_, 1, v_val_2600_);
lean_ctor_set(v___x_2638_, 2, v_val_2603_);
v___x_2639_ = lean_nat_add(v_val_2600_, v___x_2581_);
lean_dec(v_val_2600_);
v___x_2640_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2640_, 0, v_val_2597_);
lean_ctor_set(v___x_2640_, 1, v___x_2639_);
lean_ctor_set(v___x_2640_, 2, v___x_2566_);
v_minVer_2641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_minVer_2641_, 0, v___x_2638_);
lean_ctor_set(v_minVer_2641_, 1, v_a_2575_);
v___x_2642_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_maxVer_2643_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2643_, 0, v___x_2640_);
lean_ctor_set(v_maxVer_2643_, 1, v___x_2642_);
v___x_2644_ = 3;
v___x_2645_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2645_, 0, v_minVer_2641_);
lean_ctor_set_uint8(v___x_2645_, sizeof(void*)*1, v___x_2644_);
lean_ctor_set_uint8(v___x_2645_, sizeof(void*)*1 + 1, v___x_2620_);
v___x_2646_ = lean_array_push(v_ands_2564_, v___x_2645_);
v___x_2647_ = 0;
v___x_2648_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2648_, 0, v_maxVer_2643_);
lean_ctor_set_uint8(v___x_2648_, sizeof(void*)*1, v___x_2647_);
lean_ctor_set_uint8(v___x_2648_, sizeof(void*)*1 + 1, v___x_2604_);
v___x_2649_ = lean_array_push(v___x_2646_, v___x_2648_);
if (v_isShared_2573_ == 0)
{
lean_ctor_set(v___x_2572_, 1, v_a_2576_);
lean_ctor_set(v___x_2572_, 0, v___x_2649_);
v___x_2651_ = v___x_2572_;
goto v_reusejp_2650_;
}
else
{
lean_object* v_reuseFailAlloc_2652_; 
v_reuseFailAlloc_2652_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2652_, 0, v___x_2649_);
lean_ctor_set(v_reuseFailAlloc_2652_, 1, v_a_2576_);
v___x_2651_ = v_reuseFailAlloc_2652_;
goto v_reusejp_2650_;
}
v_reusejp_2650_:
{
return v___x_2651_;
}
}
else
{
uint8_t v___x_2653_; 
v___x_2653_ = lean_nat_dec_eq(v_val_2603_, v___x_2566_);
if (v___x_2653_ == 0)
{
lean_del_object(v___x_2572_);
v___y_2622_ = v___x_2584_;
goto v___jp_2621_;
}
else
{
lean_object* v___x_2654_; uint8_t v___x_2655_; 
v___x_2654_ = lean_string_utf8_byte_size(v_a_2575_);
v___x_2655_ = lean_nat_dec_eq(v___x_2654_, v___x_2566_);
if (v___x_2655_ == 0)
{
lean_del_object(v___x_2572_);
v___y_2622_ = v___x_2655_;
goto v___jp_2621_;
}
else
{
lean_object* v___x_2656_; lean_object* v___x_2658_; 
lean_dec(v_val_2603_);
lean_dec(v_val_2600_);
lean_dec(v_val_2597_);
lean_del_object(v___x_2578_);
lean_dec(v_a_2575_);
lean_dec_ref(v_ands_2564_);
v___x_2656_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseCaret___closed__1));
if (v_isShared_2573_ == 0)
{
lean_ctor_set_tag(v___x_2572_, 1);
lean_ctor_set(v___x_2572_, 1, v_a_2576_);
lean_ctor_set(v___x_2572_, 0, v___x_2656_);
v___x_2658_ = v___x_2572_;
goto v_reusejp_2657_;
}
else
{
lean_object* v_reuseFailAlloc_2659_; 
v_reuseFailAlloc_2659_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2659_, 0, v___x_2656_);
lean_ctor_set(v_reuseFailAlloc_2659_, 1, v_a_2576_);
v___x_2658_ = v_reuseFailAlloc_2659_;
goto v_reusejp_2657_;
}
v_reusejp_2657_:
{
return v___x_2658_;
}
}
}
}
v___jp_2621_:
{
lean_object* v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v_minVer_2626_; lean_object* v___x_2627_; lean_object* v_maxVer_2628_; uint8_t v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; uint8_t v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2636_; 
lean_inc(v_val_2603_);
lean_inc(v_val_2600_);
lean_inc(v_val_2597_);
v___x_2623_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2623_, 0, v_val_2597_);
lean_ctor_set(v___x_2623_, 1, v_val_2600_);
lean_ctor_set(v___x_2623_, 2, v_val_2603_);
v___x_2624_ = lean_nat_add(v_val_2603_, v___x_2581_);
lean_dec(v_val_2603_);
v___x_2625_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2625_, 0, v_val_2597_);
lean_ctor_set(v___x_2625_, 1, v_val_2600_);
lean_ctor_set(v___x_2625_, 2, v___x_2624_);
v_minVer_2626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_minVer_2626_, 0, v___x_2623_);
lean_ctor_set(v_minVer_2626_, 1, v_a_2575_);
v___x_2627_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_maxVer_2628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2628_, 0, v___x_2625_);
lean_ctor_set(v_maxVer_2628_, 1, v___x_2627_);
v___x_2629_ = 3;
v___x_2630_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2630_, 0, v_minVer_2626_);
lean_ctor_set_uint8(v___x_2630_, sizeof(void*)*1, v___x_2629_);
lean_ctor_set_uint8(v___x_2630_, sizeof(void*)*1 + 1, v___y_2622_);
v___x_2631_ = lean_array_push(v_ands_2564_, v___x_2630_);
v___x_2632_ = 0;
v___x_2633_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2633_, 0, v_maxVer_2628_);
lean_ctor_set_uint8(v___x_2633_, sizeof(void*)*1, v___x_2632_);
lean_ctor_set_uint8(v___x_2633_, sizeof(void*)*1 + 1, v___x_2620_);
v___x_2634_ = lean_array_push(v___x_2631_, v___x_2633_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set(v___x_2578_, 0, v___x_2634_);
v___x_2636_ = v___x_2578_;
goto v_reusejp_2635_;
}
else
{
lean_object* v_reuseFailAlloc_2637_; 
v_reuseFailAlloc_2637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2637_, 0, v___x_2634_);
lean_ctor_set(v_reuseFailAlloc_2637_, 1, v_a_2576_);
v___x_2636_ = v_reuseFailAlloc_2637_;
goto v_reusejp_2635_;
}
v_reusejp_2635_:
{
return v___x_2636_;
}
}
}
}
else
{
lean_object* v_str_2660_; lean_object* v_startInclusive_2661_; lean_object* v_endExclusive_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2669_; 
lean_dec(v___x_2602_);
lean_dec(v_val_2600_);
lean_dec(v_val_2597_);
lean_dec(v_a_2575_);
lean_del_object(v___x_2572_);
lean_dec_ref(v_ands_2564_);
v_str_2660_ = lean_ctor_get(v___x_2601_, 0);
lean_inc_ref(v_str_2660_);
v_startInclusive_2661_ = lean_ctor_get(v___x_2601_, 1);
lean_inc(v_startInclusive_2661_);
v_endExclusive_2662_ = lean_ctor_get(v___x_2601_, 2);
lean_inc(v_endExclusive_2662_);
lean_dec(v___x_2601_);
v___x_2663_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__3));
v___x_2664_ = lean_string_utf8_extract_fast(v_str_2660_, v_startInclusive_2661_, v_endExclusive_2662_);
lean_dec(v_endExclusive_2662_);
lean_dec(v_startInclusive_2661_);
lean_dec_ref(v_str_2660_);
v___x_2665_ = lean_string_append(v___x_2663_, v___x_2664_);
lean_dec_ref(v___x_2664_);
v___x_2666_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2667_ = lean_string_append(v___x_2665_, v___x_2666_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set_tag(v___x_2578_, 1);
lean_ctor_set(v___x_2578_, 0, v___x_2667_);
v___x_2669_ = v___x_2578_;
goto v_reusejp_2668_;
}
else
{
lean_object* v_reuseFailAlloc_2670_; 
v_reuseFailAlloc_2670_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2670_, 0, v___x_2667_);
lean_ctor_set(v_reuseFailAlloc_2670_, 1, v_a_2576_);
v___x_2669_ = v_reuseFailAlloc_2670_;
goto v_reusejp_2668_;
}
v_reusejp_2668_:
{
return v___x_2669_;
}
}
}
else
{
lean_object* v_str_2671_; lean_object* v_startInclusive_2672_; lean_object* v_endExclusive_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2680_; 
lean_inc(v___x_2598_);
lean_dec(v___x_2599_);
lean_dec(v_val_2597_);
lean_dec(v_a_2575_);
lean_del_object(v___x_2572_);
lean_dec(v_a_2569_);
lean_dec_ref(v_ands_2564_);
v_str_2671_ = lean_ctor_get(v___x_2598_, 0);
lean_inc_ref(v_str_2671_);
v_startInclusive_2672_ = lean_ctor_get(v___x_2598_, 1);
lean_inc(v_startInclusive_2672_);
v_endExclusive_2673_ = lean_ctor_get(v___x_2598_, 2);
lean_inc(v_endExclusive_2673_);
lean_dec(v___x_2598_);
v___x_2674_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__4));
v___x_2675_ = lean_string_utf8_extract_fast(v_str_2671_, v_startInclusive_2672_, v_endExclusive_2673_);
lean_dec(v_endExclusive_2673_);
lean_dec(v_startInclusive_2672_);
lean_dec_ref(v_str_2671_);
v___x_2676_ = lean_string_append(v___x_2674_, v___x_2675_);
lean_dec_ref(v___x_2675_);
v___x_2677_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2678_ = lean_string_append(v___x_2676_, v___x_2677_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set_tag(v___x_2578_, 1);
lean_ctor_set(v___x_2578_, 0, v___x_2678_);
v___x_2680_ = v___x_2578_;
goto v_reusejp_2679_;
}
else
{
lean_object* v_reuseFailAlloc_2681_; 
v_reuseFailAlloc_2681_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2681_, 0, v___x_2678_);
lean_ctor_set(v_reuseFailAlloc_2681_, 1, v_a_2576_);
v___x_2680_ = v_reuseFailAlloc_2681_;
goto v_reusejp_2679_;
}
v_reusejp_2679_:
{
return v___x_2680_;
}
}
}
else
{
lean_object* v_str_2682_; lean_object* v_startInclusive_2683_; lean_object* v_endExclusive_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2691_; 
lean_inc(v___x_2595_);
lean_dec(v___x_2596_);
lean_dec(v_a_2575_);
lean_del_object(v___x_2572_);
lean_dec(v_a_2569_);
lean_dec_ref(v_ands_2564_);
v_str_2682_ = lean_ctor_get(v___x_2595_, 0);
lean_inc_ref(v_str_2682_);
v_startInclusive_2683_ = lean_ctor_get(v___x_2595_, 1);
lean_inc(v_startInclusive_2683_);
v_endExclusive_2684_ = lean_ctor_get(v___x_2595_, 2);
lean_inc(v_endExclusive_2684_);
lean_dec(v___x_2595_);
v___x_2685_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__5));
v___x_2686_ = lean_string_utf8_extract_fast(v_str_2682_, v_startInclusive_2683_, v_endExclusive_2684_);
lean_dec(v_endExclusive_2684_);
lean_dec(v_startInclusive_2683_);
lean_dec_ref(v_str_2682_);
v___x_2687_ = lean_string_append(v___x_2685_, v___x_2686_);
lean_dec_ref(v___x_2686_);
v___x_2688_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2689_ = lean_string_append(v___x_2687_, v___x_2688_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set_tag(v___x_2578_, 1);
lean_ctor_set(v___x_2578_, 0, v___x_2689_);
v___x_2691_ = v___x_2578_;
goto v_reusejp_2690_;
}
else
{
lean_object* v_reuseFailAlloc_2692_; 
v_reuseFailAlloc_2692_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2692_, 0, v___x_2689_);
lean_ctor_set(v_reuseFailAlloc_2692_, 1, v_a_2576_);
v___x_2691_ = v_reuseFailAlloc_2692_;
goto v_reusejp_2690_;
}
v_reusejp_2690_:
{
return v___x_2691_;
}
}
}
}
else
{
lean_object* v___x_2693_; lean_object* v___x_2694_; 
lean_del_object(v___x_2572_);
v___x_2693_ = lean_array_fget_borrowed(v_a_2569_, v___x_2566_);
v___x_2694_ = l_String_Slice_toNat_x3f(v___x_2693_);
if (lean_obj_tag(v___x_2694_) == 1)
{
lean_object* v_val_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; 
v_val_2695_ = lean_ctor_get(v___x_2694_, 0);
lean_inc(v_val_2695_);
lean_dec_ref_known(v___x_2694_, 1);
v___x_2696_ = lean_array_fget(v_a_2569_, v___x_2581_);
lean_dec(v_a_2569_);
v___x_2697_ = l_String_Slice_toNat_x3f(v___x_2696_);
if (lean_obj_tag(v___x_2697_) == 1)
{
lean_object* v_val_2698_; uint8_t v___x_2699_; 
lean_dec(v___x_2696_);
v_val_2698_ = lean_ctor_get(v___x_2697_, 0);
lean_inc(v_val_2698_);
lean_dec_ref_known(v___x_2697_, 1);
v___x_2699_ = lean_nat_dec_eq(v_val_2695_, v___x_2566_);
if (v___x_2699_ == 0)
{
lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v_minVer_2703_; lean_object* v___x_2704_; lean_object* v_maxVer_2705_; uint8_t v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; uint8_t v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2713_; 
lean_inc(v_val_2695_);
v___x_2700_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2700_, 0, v_val_2695_);
lean_ctor_set(v___x_2700_, 1, v_val_2698_);
lean_ctor_set(v___x_2700_, 2, v___x_2566_);
v___x_2701_ = lean_nat_add(v_val_2695_, v___x_2581_);
lean_dec(v_val_2695_);
v___x_2702_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2702_, 0, v___x_2701_);
lean_ctor_set(v___x_2702_, 1, v___x_2566_);
lean_ctor_set(v___x_2702_, 2, v___x_2566_);
v_minVer_2703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_minVer_2703_, 0, v___x_2700_);
lean_ctor_set(v_minVer_2703_, 1, v_a_2575_);
v___x_2704_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_maxVer_2705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2705_, 0, v___x_2702_);
lean_ctor_set(v_maxVer_2705_, 1, v___x_2704_);
v___x_2706_ = 3;
v___x_2707_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2707_, 0, v_minVer_2703_);
lean_ctor_set_uint8(v___x_2707_, sizeof(void*)*1, v___x_2706_);
lean_ctor_set_uint8(v___x_2707_, sizeof(void*)*1 + 1, v___x_2699_);
v___x_2708_ = lean_array_push(v_ands_2564_, v___x_2707_);
v___x_2709_ = 0;
v___x_2710_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2710_, 0, v_maxVer_2705_);
lean_ctor_set_uint8(v___x_2710_, sizeof(void*)*1, v___x_2709_);
lean_ctor_set_uint8(v___x_2710_, sizeof(void*)*1 + 1, v___x_2584_);
v___x_2711_ = lean_array_push(v___x_2708_, v___x_2710_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set(v___x_2578_, 0, v___x_2711_);
v___x_2713_ = v___x_2578_;
goto v_reusejp_2712_;
}
else
{
lean_object* v_reuseFailAlloc_2714_; 
v_reuseFailAlloc_2714_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2714_, 0, v___x_2711_);
lean_ctor_set(v_reuseFailAlloc_2714_, 1, v_a_2576_);
v___x_2713_ = v_reuseFailAlloc_2714_;
goto v_reusejp_2712_;
}
v_reusejp_2712_:
{
return v___x_2713_;
}
}
else
{
lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v_minVer_2718_; lean_object* v___x_2719_; lean_object* v_maxVer_2720_; uint8_t v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; uint8_t v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2728_; 
lean_inc(v_val_2698_);
lean_inc(v_val_2695_);
v___x_2715_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2715_, 0, v_val_2695_);
lean_ctor_set(v___x_2715_, 1, v_val_2698_);
lean_ctor_set(v___x_2715_, 2, v___x_2566_);
v___x_2716_ = lean_nat_add(v_val_2698_, v___x_2581_);
lean_dec(v_val_2698_);
v___x_2717_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2717_, 0, v_val_2695_);
lean_ctor_set(v___x_2717_, 1, v___x_2716_);
lean_ctor_set(v___x_2717_, 2, v___x_2566_);
v_minVer_2718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_minVer_2718_, 0, v___x_2715_);
lean_ctor_set(v_minVer_2718_, 1, v_a_2575_);
v___x_2719_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_maxVer_2720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2720_, 0, v___x_2717_);
lean_ctor_set(v_maxVer_2720_, 1, v___x_2719_);
v___x_2721_ = 3;
v___x_2722_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2722_, 0, v_minVer_2718_);
lean_ctor_set_uint8(v___x_2722_, sizeof(void*)*1, v___x_2721_);
lean_ctor_set_uint8(v___x_2722_, sizeof(void*)*1 + 1, v___x_2582_);
v___x_2723_ = lean_array_push(v_ands_2564_, v___x_2722_);
v___x_2724_ = 0;
v___x_2725_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2725_, 0, v_maxVer_2720_);
lean_ctor_set_uint8(v___x_2725_, sizeof(void*)*1, v___x_2724_);
lean_ctor_set_uint8(v___x_2725_, sizeof(void*)*1 + 1, v___x_2699_);
v___x_2726_ = lean_array_push(v___x_2723_, v___x_2725_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set(v___x_2578_, 0, v___x_2726_);
v___x_2728_ = v___x_2578_;
goto v_reusejp_2727_;
}
else
{
lean_object* v_reuseFailAlloc_2729_; 
v_reuseFailAlloc_2729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2729_, 0, v___x_2726_);
lean_ctor_set(v_reuseFailAlloc_2729_, 1, v_a_2576_);
v___x_2728_ = v_reuseFailAlloc_2729_;
goto v_reusejp_2727_;
}
v_reusejp_2727_:
{
return v___x_2728_;
}
}
}
else
{
lean_object* v_str_2730_; lean_object* v_startInclusive_2731_; lean_object* v_endExclusive_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; lean_object* v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2739_; 
lean_dec(v___x_2697_);
lean_dec(v_val_2695_);
lean_dec(v_a_2575_);
lean_dec_ref(v_ands_2564_);
v_str_2730_ = lean_ctor_get(v___x_2696_, 0);
lean_inc_ref(v_str_2730_);
v_startInclusive_2731_ = lean_ctor_get(v___x_2696_, 1);
lean_inc(v_startInclusive_2731_);
v_endExclusive_2732_ = lean_ctor_get(v___x_2696_, 2);
lean_inc(v_endExclusive_2732_);
lean_dec(v___x_2696_);
v___x_2733_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__4));
v___x_2734_ = lean_string_utf8_extract_fast(v_str_2730_, v_startInclusive_2731_, v_endExclusive_2732_);
lean_dec(v_endExclusive_2732_);
lean_dec(v_startInclusive_2731_);
lean_dec_ref(v_str_2730_);
v___x_2735_ = lean_string_append(v___x_2733_, v___x_2734_);
lean_dec_ref(v___x_2734_);
v___x_2736_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2737_ = lean_string_append(v___x_2735_, v___x_2736_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set_tag(v___x_2578_, 1);
lean_ctor_set(v___x_2578_, 0, v___x_2737_);
v___x_2739_ = v___x_2578_;
goto v_reusejp_2738_;
}
else
{
lean_object* v_reuseFailAlloc_2740_; 
v_reuseFailAlloc_2740_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2740_, 0, v___x_2737_);
lean_ctor_set(v_reuseFailAlloc_2740_, 1, v_a_2576_);
v___x_2739_ = v_reuseFailAlloc_2740_;
goto v_reusejp_2738_;
}
v_reusejp_2738_:
{
return v___x_2739_;
}
}
}
else
{
lean_object* v_str_2741_; lean_object* v_startInclusive_2742_; lean_object* v_endExclusive_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2750_; 
lean_inc(v___x_2693_);
lean_dec(v___x_2694_);
lean_dec(v_a_2575_);
lean_dec(v_a_2569_);
lean_dec_ref(v_ands_2564_);
v_str_2741_ = lean_ctor_get(v___x_2693_, 0);
lean_inc_ref(v_str_2741_);
v_startInclusive_2742_ = lean_ctor_get(v___x_2693_, 1);
lean_inc(v_startInclusive_2742_);
v_endExclusive_2743_ = lean_ctor_get(v___x_2693_, 2);
lean_inc(v_endExclusive_2743_);
lean_dec(v___x_2693_);
v___x_2744_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__5));
v___x_2745_ = lean_string_utf8_extract_fast(v_str_2741_, v_startInclusive_2742_, v_endExclusive_2743_);
lean_dec(v_endExclusive_2743_);
lean_dec(v_startInclusive_2742_);
lean_dec_ref(v_str_2741_);
v___x_2746_ = lean_string_append(v___x_2744_, v___x_2745_);
lean_dec_ref(v___x_2745_);
v___x_2747_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2748_ = lean_string_append(v___x_2746_, v___x_2747_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set_tag(v___x_2578_, 1);
lean_ctor_set(v___x_2578_, 0, v___x_2748_);
v___x_2750_ = v___x_2578_;
goto v_reusejp_2749_;
}
else
{
lean_object* v_reuseFailAlloc_2751_; 
v_reuseFailAlloc_2751_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2751_, 0, v___x_2748_);
lean_ctor_set(v_reuseFailAlloc_2751_, 1, v_a_2576_);
v___x_2750_ = v_reuseFailAlloc_2751_;
goto v_reusejp_2749_;
}
v_reusejp_2749_:
{
return v___x_2750_;
}
}
}
}
else
{
lean_object* v___x_2752_; lean_object* v___x_2753_; 
lean_del_object(v___x_2572_);
v___x_2752_ = lean_array_fget(v_a_2569_, v___x_2566_);
lean_dec(v_a_2569_);
v___x_2753_ = l_String_Slice_toNat_x3f(v___x_2752_);
if (lean_obj_tag(v___x_2753_) == 1)
{
lean_object* v_val_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v_minVer_2758_; lean_object* v___x_2759_; lean_object* v_maxVer_2760_; uint8_t v___x_2761_; uint8_t v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; uint8_t v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2769_; 
lean_dec(v___x_2752_);
v_val_2754_ = lean_ctor_get(v___x_2753_, 0);
lean_inc_n(v_val_2754_, 2);
lean_dec_ref_known(v___x_2753_, 1);
v___x_2755_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2755_, 0, v_val_2754_);
lean_ctor_set(v___x_2755_, 1, v___x_2566_);
lean_ctor_set(v___x_2755_, 2, v___x_2566_);
v___x_2756_ = lean_nat_add(v_val_2754_, v___x_2581_);
lean_dec(v_val_2754_);
v___x_2757_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2757_, 0, v___x_2756_);
lean_ctor_set(v___x_2757_, 1, v___x_2566_);
lean_ctor_set(v___x_2757_, 2, v___x_2566_);
v_minVer_2758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_minVer_2758_, 0, v___x_2755_);
lean_ctor_set(v_minVer_2758_, 1, v_a_2575_);
v___x_2759_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_maxVer_2760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2760_, 0, v___x_2757_);
lean_ctor_set(v_maxVer_2760_, 1, v___x_2759_);
v___x_2761_ = 3;
v___x_2762_ = 0;
v___x_2763_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2763_, 0, v_minVer_2758_);
lean_ctor_set_uint8(v___x_2763_, sizeof(void*)*1, v___x_2761_);
lean_ctor_set_uint8(v___x_2763_, sizeof(void*)*1 + 1, v___x_2762_);
v___x_2764_ = lean_array_push(v_ands_2564_, v___x_2763_);
v___x_2765_ = 0;
v___x_2766_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2766_, 0, v_maxVer_2760_);
lean_ctor_set_uint8(v___x_2766_, sizeof(void*)*1, v___x_2765_);
lean_ctor_set_uint8(v___x_2766_, sizeof(void*)*1 + 1, v___x_2582_);
v___x_2767_ = lean_array_push(v___x_2764_, v___x_2766_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set(v___x_2578_, 0, v___x_2767_);
v___x_2769_ = v___x_2578_;
goto v_reusejp_2768_;
}
else
{
lean_object* v_reuseFailAlloc_2770_; 
v_reuseFailAlloc_2770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2770_, 0, v___x_2767_);
lean_ctor_set(v_reuseFailAlloc_2770_, 1, v_a_2576_);
v___x_2769_ = v_reuseFailAlloc_2770_;
goto v_reusejp_2768_;
}
v_reusejp_2768_:
{
return v___x_2769_;
}
}
else
{
lean_object* v_str_2771_; lean_object* v_startInclusive_2772_; lean_object* v_endExclusive_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2780_; 
lean_dec(v___x_2753_);
lean_dec(v_a_2575_);
lean_dec_ref(v_ands_2564_);
v_str_2771_ = lean_ctor_get(v___x_2752_, 0);
lean_inc_ref(v_str_2771_);
v_startInclusive_2772_ = lean_ctor_get(v___x_2752_, 1);
lean_inc(v_startInclusive_2772_);
v_endExclusive_2773_ = lean_ctor_get(v___x_2752_, 2);
lean_inc(v_endExclusive_2773_);
lean_dec(v___x_2752_);
v___x_2774_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_SemVerCore_parseM___closed__5));
v___x_2775_ = lean_string_utf8_extract_fast(v_str_2771_, v_startInclusive_2772_, v_endExclusive_2773_);
lean_dec(v_endExclusive_2773_);
lean_dec(v_startInclusive_2772_);
lean_dec_ref(v_str_2771_);
v___x_2776_ = lean_string_append(v___x_2774_, v___x_2775_);
lean_dec_ref(v___x_2775_);
v___x_2777_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerNat___redArg___closed__2));
v___x_2778_ = lean_string_append(v___x_2776_, v___x_2777_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set_tag(v___x_2578_, 1);
lean_ctor_set(v___x_2578_, 0, v___x_2778_);
v___x_2780_ = v___x_2578_;
goto v_reusejp_2779_;
}
else
{
lean_object* v_reuseFailAlloc_2781_; 
v_reuseFailAlloc_2781_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2781_, 0, v___x_2778_);
lean_ctor_set(v_reuseFailAlloc_2781_, 1, v_a_2576_);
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
lean_object* v_a_2783_; lean_object* v_a_2784_; lean_object* v___x_2786_; uint8_t v_isShared_2787_; uint8_t v_isSharedCheck_2791_; 
lean_del_object(v___x_2572_);
lean_dec(v_a_2569_);
lean_dec_ref(v_ands_2564_);
v_a_2783_ = lean_ctor_get(v___x_2574_, 0);
v_a_2784_ = lean_ctor_get(v___x_2574_, 1);
v_isSharedCheck_2791_ = !lean_is_exclusive(v___x_2574_);
if (v_isSharedCheck_2791_ == 0)
{
v___x_2786_ = v___x_2574_;
v_isShared_2787_ = v_isSharedCheck_2791_;
goto v_resetjp_2785_;
}
else
{
lean_inc(v_a_2784_);
lean_inc(v_a_2783_);
lean_dec(v___x_2574_);
v___x_2786_ = lean_box(0);
v_isShared_2787_ = v_isSharedCheck_2791_;
goto v_resetjp_2785_;
}
v_resetjp_2785_:
{
lean_object* v___x_2789_; 
if (v_isShared_2787_ == 0)
{
v___x_2789_ = v___x_2786_;
goto v_reusejp_2788_;
}
else
{
lean_object* v_reuseFailAlloc_2790_; 
v_reuseFailAlloc_2790_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2790_, 0, v_a_2783_);
lean_ctor_set(v_reuseFailAlloc_2790_, 1, v_a_2784_);
v___x_2789_ = v_reuseFailAlloc_2790_;
goto v_reusejp_2788_;
}
v_reusejp_2788_:
{
return v___x_2789_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild(lean_object* v_s_2798_, lean_object* v_ands_2799_, lean_object* v_a_2800_){
_start:
{
lean_object* v___y_2802_; lean_object* v___y_2806_; lean_object* v___y_2811_; lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v_a_2817_; lean_object* v_a_2818_; lean_object* v___x_2820_; uint8_t v_isShared_2821_; uint8_t v_isSharedCheck_2964_; 
v___x_2814_ = lean_unsigned_to_nat(0u);
v___x_2815_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseVerComponents___closed__0));
lean_inc(v_a_2800_);
lean_inc_ref(v_s_2798_);
v___x_2816_ = l___private_Lake_Util_Version_0__Lake_parseVerComponents_go___redArg(v_s_2798_, v___x_2815_, v_a_2800_, v_a_2800_);
v_a_2817_ = lean_ctor_get(v___x_2816_, 0);
v_a_2818_ = lean_ctor_get(v___x_2816_, 1);
v_isSharedCheck_2964_ = !lean_is_exclusive(v___x_2816_);
if (v_isSharedCheck_2964_ == 0)
{
v___x_2820_ = v___x_2816_;
v_isShared_2821_ = v_isSharedCheck_2964_;
goto v_resetjp_2819_;
}
else
{
lean_inc(v_a_2818_);
lean_inc(v_a_2817_);
lean_dec(v___x_2816_);
v___x_2820_ = lean_box(0);
v_isShared_2821_ = v_isSharedCheck_2964_;
goto v_resetjp_2819_;
}
v___jp_2801_:
{
lean_object* v___x_2803_; lean_object* v___x_2804_; 
v___x_2803_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__0));
v___x_2804_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2804_, 0, v___x_2803_);
lean_ctor_set(v___x_2804_, 1, v___y_2802_);
return v___x_2804_;
}
v___jp_2805_:
{
lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; 
v___x_2807_ = ((lean_object*)(l_Lake_VerComparator_wild));
v___x_2808_ = lean_array_push(v_ands_2799_, v___x_2807_);
v___x_2809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2809_, 0, v___x_2808_);
lean_ctor_set(v___x_2809_, 1, v___y_2806_);
return v___x_2809_;
}
v___jp_2810_:
{
lean_object* v___x_2812_; lean_object* v___x_2813_; 
v___x_2812_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__1));
v___x_2813_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2813_, 0, v___x_2812_);
lean_ctor_set(v___x_2813_, 1, v___y_2811_);
return v___x_2813_;
}
v_resetjp_2819_:
{
lean_object* v___y_2823_; lean_object* v___y_2824_; lean_object* v___y_2825_; lean_object* v___y_2826_; lean_object* v___y_2827_; lean_object* v___y_2879_; lean_object* v___y_2880_; lean_object* v___y_2881_; lean_object* v___y_2882_; lean_object* v___y_2883_; lean_object* v___y_2884_; lean_object* v___y_2913_; lean_object* v___y_2914_; lean_object* v___y_2915_; lean_object* v___y_2916_; lean_object* v___y_2917_; lean_object* v___x_2937_; lean_object* v___y_2939_; lean_object* v___x_2959_; uint8_t v___x_2960_; 
v___x_2937_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__1));
v___x_2959_ = lean_array_get_size(v_a_2817_);
v___x_2960_ = lean_nat_dec_lt(v___x_2814_, v___x_2959_);
if (v___x_2960_ == 0)
{
lean_object* v___x_2961_; 
v___x_2961_ = lean_box(0);
v___y_2939_ = v___x_2961_;
goto v___jp_2938_;
}
else
{
lean_object* v___x_2962_; lean_object* v___x_2963_; 
v___x_2962_ = lean_array_fget_borrowed(v_a_2817_, v___x_2814_);
lean_inc(v___x_2962_);
v___x_2963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2963_, 0, v___x_2962_);
v___y_2939_ = v___x_2963_;
goto v___jp_2938_;
}
v___jp_2822_:
{
lean_object* v___x_2828_; lean_object* v___x_2829_; uint8_t v___x_2830_; 
v___x_2828_ = lean_unsigned_to_nat(3u);
v___x_2829_ = lean_array_get_size(v_a_2817_);
lean_dec(v_a_2817_);
v___x_2830_ = lean_nat_dec_lt(v___x_2828_, v___x_2829_);
if (v___x_2830_ == 0)
{
switch(lean_obj_tag(v___y_2826_))
{
case 2:
{
switch(lean_obj_tag(v___y_2823_))
{
case 2:
{
if (lean_obj_tag(v___y_2825_) == 1)
{
lean_object* v_n_2831_; lean_object* v_n_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; lean_object* v_minVer_2837_; lean_object* v_maxVer_2838_; uint8_t v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; uint8_t v___x_2842_; uint8_t v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2847_; 
v_n_2831_ = lean_ctor_get(v___y_2826_, 0);
lean_inc_n(v_n_2831_, 2);
lean_dec_ref_known(v___y_2826_, 1);
v_n_2832_ = lean_ctor_get(v___y_2823_, 0);
lean_inc_n(v_n_2832_, 2);
lean_dec_ref_known(v___y_2823_, 1);
v___x_2833_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2833_, 0, v_n_2831_);
lean_ctor_set(v___x_2833_, 1, v_n_2832_);
lean_ctor_set(v___x_2833_, 2, v___x_2814_);
v___x_2834_ = lean_nat_add(v_n_2832_, v___y_2827_);
lean_dec(v_n_2832_);
v___x_2835_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2835_, 0, v_n_2831_);
lean_ctor_set(v___x_2835_, 1, v___x_2834_);
lean_ctor_set(v___x_2835_, 2, v___x_2814_);
v___x_2836_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_minVer_2837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_minVer_2837_, 0, v___x_2833_);
lean_ctor_set(v_minVer_2837_, 1, v___x_2836_);
v_maxVer_2838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2838_, 0, v___x_2835_);
lean_ctor_set(v_maxVer_2838_, 1, v___x_2836_);
v___x_2839_ = 3;
v___x_2840_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2840_, 0, v_minVer_2837_);
lean_ctor_set_uint8(v___x_2840_, sizeof(void*)*1, v___x_2839_);
lean_ctor_set_uint8(v___x_2840_, sizeof(void*)*1 + 1, v___x_2830_);
v___x_2841_ = lean_array_push(v_ands_2799_, v___x_2840_);
v___x_2842_ = 0;
v___x_2843_ = 1;
v___x_2844_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2844_, 0, v_maxVer_2838_);
lean_ctor_set_uint8(v___x_2844_, sizeof(void*)*1, v___x_2842_);
lean_ctor_set_uint8(v___x_2844_, sizeof(void*)*1 + 1, v___x_2843_);
v___x_2845_ = lean_array_push(v___x_2841_, v___x_2844_);
if (v_isShared_2821_ == 0)
{
lean_ctor_set(v___x_2820_, 1, v___y_2824_);
lean_ctor_set(v___x_2820_, 0, v___x_2845_);
v___x_2847_ = v___x_2820_;
goto v_reusejp_2846_;
}
else
{
lean_object* v_reuseFailAlloc_2848_; 
v_reuseFailAlloc_2848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2848_, 0, v___x_2845_);
lean_ctor_set(v_reuseFailAlloc_2848_, 1, v___y_2824_);
v___x_2847_ = v_reuseFailAlloc_2848_;
goto v_reusejp_2846_;
}
v_reusejp_2846_:
{
return v___x_2847_;
}
}
else
{
lean_dec_ref_known(v___y_2823_, 1);
lean_dec_ref_known(v___y_2826_, 1);
lean_dec(v___y_2825_);
lean_del_object(v___x_2820_);
lean_dec_ref(v_ands_2799_);
v___y_2811_ = v___y_2824_;
goto v___jp_2810_;
}
}
case 1:
{
if (lean_obj_tag(v___y_2825_) == 2)
{
lean_dec_ref_known(v___y_2825_, 1);
lean_dec_ref_known(v___y_2826_, 1);
lean_del_object(v___x_2820_);
lean_dec_ref(v_ands_2799_);
v___y_2802_ = v___y_2824_;
goto v___jp_2801_;
}
else
{
lean_object* v_n_2849_; lean_object* v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v_minVer_2854_; lean_object* v_maxVer_2855_; uint8_t v___x_2856_; lean_object* v___x_2857_; lean_object* v___x_2858_; uint8_t v___x_2859_; uint8_t v___x_2860_; lean_object* v___x_2861_; lean_object* v___x_2862_; lean_object* v___x_2864_; 
lean_dec(v___y_2825_);
v_n_2849_ = lean_ctor_get(v___y_2826_, 0);
lean_inc_n(v_n_2849_, 2);
lean_dec_ref_known(v___y_2826_, 1);
v___x_2850_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2850_, 0, v_n_2849_);
lean_ctor_set(v___x_2850_, 1, v___x_2814_);
lean_ctor_set(v___x_2850_, 2, v___x_2814_);
v___x_2851_ = lean_nat_add(v_n_2849_, v___y_2827_);
lean_dec(v_n_2849_);
v___x_2852_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2852_, 0, v___x_2851_);
lean_ctor_set(v___x_2852_, 1, v___x_2814_);
lean_ctor_set(v___x_2852_, 2, v___x_2814_);
v___x_2853_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_parseSpecialDescr___closed__1));
v_minVer_2854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_minVer_2854_, 0, v___x_2850_);
lean_ctor_set(v_minVer_2854_, 1, v___x_2853_);
v_maxVer_2855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_maxVer_2855_, 0, v___x_2852_);
lean_ctor_set(v_maxVer_2855_, 1, v___x_2853_);
v___x_2856_ = 3;
v___x_2857_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2857_, 0, v_minVer_2854_);
lean_ctor_set_uint8(v___x_2857_, sizeof(void*)*1, v___x_2856_);
lean_ctor_set_uint8(v___x_2857_, sizeof(void*)*1 + 1, v___x_2830_);
v___x_2858_ = lean_array_push(v_ands_2799_, v___x_2857_);
v___x_2859_ = 0;
v___x_2860_ = 1;
v___x_2861_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_2861_, 0, v_maxVer_2855_);
lean_ctor_set_uint8(v___x_2861_, sizeof(void*)*1, v___x_2859_);
lean_ctor_set_uint8(v___x_2861_, sizeof(void*)*1 + 1, v___x_2860_);
v___x_2862_ = lean_array_push(v___x_2858_, v___x_2861_);
if (v_isShared_2821_ == 0)
{
lean_ctor_set(v___x_2820_, 1, v___y_2824_);
lean_ctor_set(v___x_2820_, 0, v___x_2862_);
v___x_2864_ = v___x_2820_;
goto v_reusejp_2863_;
}
else
{
lean_object* v_reuseFailAlloc_2865_; 
v_reuseFailAlloc_2865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2865_, 0, v___x_2862_);
lean_ctor_set(v_reuseFailAlloc_2865_, 1, v___y_2824_);
v___x_2864_ = v_reuseFailAlloc_2865_;
goto v_reusejp_2863_;
}
v_reusejp_2863_:
{
return v___x_2864_;
}
}
}
default: 
{
lean_dec_ref_known(v___y_2826_, 1);
lean_dec(v___y_2825_);
lean_dec(v___y_2823_);
lean_del_object(v___x_2820_);
lean_dec_ref(v_ands_2799_);
v___y_2811_ = v___y_2824_;
goto v___jp_2810_;
}
}
}
case 1:
{
if (lean_obj_tag(v___y_2825_) == 2)
{
lean_dec_ref_known(v___y_2825_, 1);
lean_dec(v___y_2823_);
lean_del_object(v___x_2820_);
lean_dec_ref(v_ands_2799_);
v___y_2802_ = v___y_2824_;
goto v___jp_2801_;
}
else
{
lean_dec(v___y_2825_);
if (lean_obj_tag(v___y_2823_) == 2)
{
lean_object* v___x_2866_; lean_object* v___x_2868_; 
lean_dec_ref_known(v___y_2823_, 1);
lean_dec_ref(v_ands_2799_);
v___x_2866_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__2));
if (v_isShared_2821_ == 0)
{
lean_ctor_set_tag(v___x_2820_, 1);
lean_ctor_set(v___x_2820_, 1, v___y_2824_);
lean_ctor_set(v___x_2820_, 0, v___x_2866_);
v___x_2868_ = v___x_2820_;
goto v_reusejp_2867_;
}
else
{
lean_object* v_reuseFailAlloc_2869_; 
v_reuseFailAlloc_2869_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2869_, 0, v___x_2866_);
lean_ctor_set(v_reuseFailAlloc_2869_, 1, v___y_2824_);
v___x_2868_ = v_reuseFailAlloc_2869_;
goto v_reusejp_2867_;
}
v_reusejp_2867_:
{
return v___x_2868_;
}
}
else
{
lean_dec(v___y_2823_);
lean_del_object(v___x_2820_);
v___y_2806_ = v___y_2824_;
goto v___jp_2805_;
}
}
}
default: 
{
lean_dec(v___y_2826_);
lean_del_object(v___x_2820_);
if (lean_obj_tag(v___y_2823_) == 1)
{
if (lean_obj_tag(v___y_2825_) == 2)
{
lean_dec_ref_known(v___y_2825_, 1);
lean_dec_ref(v_ands_2799_);
v___y_2802_ = v___y_2824_;
goto v___jp_2801_;
}
else
{
lean_dec(v___y_2825_);
v___y_2806_ = v___y_2824_;
goto v___jp_2805_;
}
}
else
{
lean_dec(v___y_2825_);
lean_dec(v___y_2823_);
v___y_2806_ = v___y_2824_;
goto v___jp_2805_;
}
}
}
}
else
{
lean_object* v___x_2870_; lean_object* v___x_2871_; lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2876_; 
lean_dec(v___y_2826_);
lean_dec(v___y_2825_);
lean_dec(v___y_2823_);
lean_dec_ref(v_ands_2799_);
v___x_2870_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__3));
v___x_2871_ = l_Nat_reprFast(v___x_2829_);
v___x_2872_ = lean_string_append(v___x_2870_, v___x_2871_);
lean_dec_ref(v___x_2871_);
v___x_2873_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde___closed__1));
v___x_2874_ = lean_string_append(v___x_2872_, v___x_2873_);
if (v_isShared_2821_ == 0)
{
lean_ctor_set_tag(v___x_2820_, 1);
lean_ctor_set(v___x_2820_, 1, v___y_2824_);
lean_ctor_set(v___x_2820_, 0, v___x_2874_);
v___x_2876_ = v___x_2820_;
goto v_reusejp_2875_;
}
else
{
lean_object* v_reuseFailAlloc_2877_; 
v_reuseFailAlloc_2877_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2877_, 0, v___x_2874_);
lean_ctor_set(v_reuseFailAlloc_2877_, 1, v___y_2824_);
v___x_2876_ = v_reuseFailAlloc_2877_;
goto v_reusejp_2875_;
}
v_reusejp_2875_:
{
return v___x_2876_;
}
}
}
v___jp_2878_:
{
lean_object* v___x_2885_; 
v___x_2885_ = l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg(v___y_2881_, v___y_2884_, v___y_2879_);
lean_dec(v___y_2884_);
if (lean_obj_tag(v___x_2885_) == 0)
{
lean_object* v_a_2886_; lean_object* v_a_2887_; lean_object* v___x_2889_; uint8_t v_isShared_2890_; uint8_t v_isSharedCheck_2902_; 
v_a_2886_ = lean_ctor_get(v___x_2885_, 0);
v_a_2887_ = lean_ctor_get(v___x_2885_, 1);
v_isSharedCheck_2902_ = !lean_is_exclusive(v___x_2885_);
if (v_isSharedCheck_2902_ == 0)
{
v___x_2889_ = v___x_2885_;
v_isShared_2890_ = v_isSharedCheck_2902_;
goto v_resetjp_2888_;
}
else
{
lean_inc(v_a_2887_);
lean_inc(v_a_2886_);
lean_dec(v___x_2885_);
v___x_2889_ = lean_box(0);
v_isShared_2890_ = v_isSharedCheck_2902_;
goto v_resetjp_2888_;
}
v_resetjp_2888_:
{
lean_object* v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; 
v___x_2891_ = lean_string_utf8_byte_size(v_s_2798_);
v___x_2892_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2892_, 0, v_s_2798_);
lean_ctor_set(v___x_2892_, 1, v___x_2814_);
lean_ctor_set(v___x_2892_, 2, v___x_2891_);
v___x_2893_ = l_String_Slice_Pos_get_x3f(v___x_2892_, v_a_2887_);
lean_dec_ref_known(v___x_2892_, 3);
if (lean_obj_tag(v___x_2893_) == 0)
{
lean_del_object(v___x_2889_);
v___y_2823_ = v___y_2880_;
v___y_2824_ = v_a_2887_;
v___y_2825_ = v_a_2886_;
v___y_2826_ = v___y_2882_;
v___y_2827_ = v___y_2883_;
goto v___jp_2822_;
}
else
{
lean_object* v_val_2894_; uint32_t v___x_2895_; uint32_t v___x_2896_; uint8_t v___x_2897_; 
v_val_2894_ = lean_ctor_get(v___x_2893_, 0);
lean_inc(v_val_2894_);
lean_dec_ref_known(v___x_2893_, 1);
v___x_2895_ = 45;
v___x_2896_ = lean_unbox_uint32(v_val_2894_);
lean_dec(v_val_2894_);
v___x_2897_ = lean_uint32_dec_eq(v___x_2896_, v___x_2895_);
if (v___x_2897_ == 0)
{
lean_del_object(v___x_2889_);
v___y_2823_ = v___y_2880_;
v___y_2824_ = v_a_2887_;
v___y_2825_ = v_a_2886_;
v___y_2826_ = v___y_2882_;
v___y_2827_ = v___y_2883_;
goto v___jp_2822_;
}
else
{
lean_object* v___x_2898_; lean_object* v___x_2900_; 
lean_dec(v_a_2886_);
lean_dec(v___y_2882_);
lean_dec(v___y_2880_);
lean_del_object(v___x_2820_);
lean_dec(v_a_2817_);
lean_dec_ref(v_ands_2799_);
v___x_2898_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild___closed__4));
if (v_isShared_2890_ == 0)
{
lean_ctor_set_tag(v___x_2889_, 1);
lean_ctor_set(v___x_2889_, 0, v___x_2898_);
v___x_2900_ = v___x_2889_;
goto v_reusejp_2899_;
}
else
{
lean_object* v_reuseFailAlloc_2901_; 
v_reuseFailAlloc_2901_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2901_, 0, v___x_2898_);
lean_ctor_set(v_reuseFailAlloc_2901_, 1, v_a_2887_);
v___x_2900_ = v_reuseFailAlloc_2901_;
goto v_reusejp_2899_;
}
v_reusejp_2899_:
{
return v___x_2900_;
}
}
}
}
}
else
{
lean_object* v_a_2903_; lean_object* v_a_2904_; lean_object* v___x_2906_; uint8_t v_isShared_2907_; uint8_t v_isSharedCheck_2911_; 
lean_dec(v___y_2882_);
lean_dec(v___y_2880_);
lean_del_object(v___x_2820_);
lean_dec(v_a_2817_);
lean_dec_ref(v_ands_2799_);
lean_dec_ref(v_s_2798_);
v_a_2903_ = lean_ctor_get(v___x_2885_, 0);
v_a_2904_ = lean_ctor_get(v___x_2885_, 1);
v_isSharedCheck_2911_ = !lean_is_exclusive(v___x_2885_);
if (v_isSharedCheck_2911_ == 0)
{
v___x_2906_ = v___x_2885_;
v_isShared_2907_ = v_isSharedCheck_2911_;
goto v_resetjp_2905_;
}
else
{
lean_inc(v_a_2904_);
lean_inc(v_a_2903_);
lean_dec(v___x_2885_);
v___x_2906_ = lean_box(0);
v_isShared_2907_ = v_isSharedCheck_2911_;
goto v_resetjp_2905_;
}
v_resetjp_2905_:
{
lean_object* v___x_2909_; 
if (v_isShared_2907_ == 0)
{
v___x_2909_ = v___x_2906_;
goto v_reusejp_2908_;
}
else
{
lean_object* v_reuseFailAlloc_2910_; 
v_reuseFailAlloc_2910_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2910_, 0, v_a_2903_);
lean_ctor_set(v_reuseFailAlloc_2910_, 1, v_a_2904_);
v___x_2909_ = v_reuseFailAlloc_2910_;
goto v_reusejp_2908_;
}
v_reusejp_2908_:
{
return v___x_2909_;
}
}
}
}
v___jp_2912_:
{
lean_object* v___x_2918_; 
v___x_2918_ = l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg(v___y_2913_, v___y_2917_, v___y_2914_);
lean_dec(v___y_2917_);
if (lean_obj_tag(v___x_2918_) == 0)
{
lean_object* v_a_2919_; lean_object* v_a_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; uint8_t v___x_2924_; 
v_a_2919_ = lean_ctor_get(v___x_2918_, 0);
lean_inc(v_a_2919_);
v_a_2920_ = lean_ctor_get(v___x_2918_, 1);
lean_inc(v_a_2920_);
lean_dec_ref_known(v___x_2918_, 2);
v___x_2921_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__12));
v___x_2922_ = lean_unsigned_to_nat(2u);
v___x_2923_ = lean_array_get_size(v_a_2817_);
v___x_2924_ = lean_nat_dec_lt(v___x_2922_, v___x_2923_);
if (v___x_2924_ == 0)
{
lean_object* v___x_2925_; 
v___x_2925_ = lean_box(0);
v___y_2879_ = v_a_2920_;
v___y_2880_ = v_a_2919_;
v___y_2881_ = v___x_2921_;
v___y_2882_ = v___y_2915_;
v___y_2883_ = v___y_2916_;
v___y_2884_ = v___x_2925_;
goto v___jp_2878_;
}
else
{
lean_object* v___x_2926_; lean_object* v___x_2927_; 
v___x_2926_ = lean_array_fget_borrowed(v_a_2817_, v___x_2922_);
lean_inc(v___x_2926_);
v___x_2927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2927_, 0, v___x_2926_);
v___y_2879_ = v_a_2920_;
v___y_2880_ = v_a_2919_;
v___y_2881_ = v___x_2921_;
v___y_2882_ = v___y_2915_;
v___y_2883_ = v___y_2916_;
v___y_2884_ = v___x_2927_;
goto v___jp_2878_;
}
}
else
{
lean_object* v_a_2928_; lean_object* v_a_2929_; lean_object* v___x_2931_; uint8_t v_isShared_2932_; uint8_t v_isSharedCheck_2936_; 
lean_dec(v___y_2915_);
lean_del_object(v___x_2820_);
lean_dec(v_a_2817_);
lean_dec_ref(v_ands_2799_);
lean_dec_ref(v_s_2798_);
v_a_2928_ = lean_ctor_get(v___x_2918_, 0);
v_a_2929_ = lean_ctor_get(v___x_2918_, 1);
v_isSharedCheck_2936_ = !lean_is_exclusive(v___x_2918_);
if (v_isSharedCheck_2936_ == 0)
{
v___x_2931_ = v___x_2918_;
v_isShared_2932_ = v_isSharedCheck_2936_;
goto v_resetjp_2930_;
}
else
{
lean_inc(v_a_2929_);
lean_inc(v_a_2928_);
lean_dec(v___x_2918_);
v___x_2931_ = lean_box(0);
v_isShared_2932_ = v_isSharedCheck_2936_;
goto v_resetjp_2930_;
}
v_resetjp_2930_:
{
lean_object* v___x_2934_; 
if (v_isShared_2932_ == 0)
{
v___x_2934_ = v___x_2931_;
goto v_reusejp_2933_;
}
else
{
lean_object* v_reuseFailAlloc_2935_; 
v_reuseFailAlloc_2935_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2935_, 0, v_a_2928_);
lean_ctor_set(v_reuseFailAlloc_2935_, 1, v_a_2929_);
v___x_2934_ = v_reuseFailAlloc_2935_;
goto v_reusejp_2933_;
}
v_reusejp_2933_:
{
return v___x_2934_;
}
}
}
}
v___jp_2938_:
{
lean_object* v___x_2940_; 
v___x_2940_ = l___private_Lake_Util_Version_0__Lake_parseVerComponent___redArg(v___x_2937_, v___y_2939_, v_a_2818_);
lean_dec(v___y_2939_);
if (lean_obj_tag(v___x_2940_) == 0)
{
lean_object* v_a_2941_; lean_object* v_a_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; uint8_t v___x_2946_; 
v_a_2941_ = lean_ctor_get(v___x_2940_, 0);
lean_inc(v_a_2941_);
v_a_2942_ = lean_ctor_get(v___x_2940_, 1);
lean_inc(v_a_2942_);
lean_dec_ref_known(v___x_2940_, 2);
v___x_2943_ = ((lean_object*)(l_Lake_instReprSemVerCore_repr___redArg___closed__10));
v___x_2944_ = lean_unsigned_to_nat(1u);
v___x_2945_ = lean_array_get_size(v_a_2817_);
v___x_2946_ = lean_nat_dec_lt(v___x_2944_, v___x_2945_);
if (v___x_2946_ == 0)
{
lean_object* v___x_2947_; 
v___x_2947_ = lean_box(0);
v___y_2913_ = v___x_2943_;
v___y_2914_ = v_a_2942_;
v___y_2915_ = v_a_2941_;
v___y_2916_ = v___x_2944_;
v___y_2917_ = v___x_2947_;
goto v___jp_2912_;
}
else
{
lean_object* v___x_2948_; lean_object* v___x_2949_; 
v___x_2948_ = lean_array_fget_borrowed(v_a_2817_, v___x_2944_);
lean_inc(v___x_2948_);
v___x_2949_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2949_, 0, v___x_2948_);
v___y_2913_ = v___x_2943_;
v___y_2914_ = v_a_2942_;
v___y_2915_ = v_a_2941_;
v___y_2916_ = v___x_2944_;
v___y_2917_ = v___x_2949_;
goto v___jp_2912_;
}
}
else
{
lean_object* v_a_2950_; lean_object* v_a_2951_; lean_object* v___x_2953_; uint8_t v_isShared_2954_; uint8_t v_isSharedCheck_2958_; 
lean_del_object(v___x_2820_);
lean_dec(v_a_2817_);
lean_dec_ref(v_ands_2799_);
lean_dec_ref(v_s_2798_);
v_a_2950_ = lean_ctor_get(v___x_2940_, 0);
v_a_2951_ = lean_ctor_get(v___x_2940_, 1);
v_isSharedCheck_2958_ = !lean_is_exclusive(v___x_2940_);
if (v_isSharedCheck_2958_ == 0)
{
v___x_2953_ = v___x_2940_;
v_isShared_2954_ = v_isSharedCheck_2958_;
goto v_resetjp_2952_;
}
else
{
lean_inc(v_a_2951_);
lean_inc(v_a_2950_);
lean_dec(v___x_2940_);
v___x_2953_ = lean_box(0);
v_isShared_2954_ = v_isSharedCheck_2958_;
goto v_resetjp_2952_;
}
v_resetjp_2952_:
{
lean_object* v___x_2956_; 
if (v_isShared_2954_ == 0)
{
v___x_2956_ = v___x_2953_;
goto v_reusejp_2955_;
}
else
{
lean_object* v_reuseFailAlloc_2957_; 
v_reuseFailAlloc_2957_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2957_, 0, v_a_2950_);
lean_ctor_set(v_reuseFailAlloc_2957_, 1, v_a_2951_);
v___x_2956_ = v_reuseFailAlloc_2957_;
goto v_reusejp_2955_;
}
v_reusejp_2955_:
{
return v___x_2956_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go(lean_object* v_s_2971_, uint8_t v_needsRange_2972_, lean_object* v_ors_2973_, lean_object* v_ands_2974_, lean_object* v_p_2975_){
_start:
{
lean_object* v___x_2982_; uint8_t v_decide_2983_; 
v___x_2982_ = lean_string_utf8_byte_size(v_s_2971_);
v_decide_2983_ = lean_nat_dec_eq(v_p_2975_, v___x_2982_);
if (v_decide_2983_ == 0)
{
uint32_t v_c_2998_; uint32_t v___x_3098_; uint8_t v___x_3099_; 
v_c_2998_ = lean_string_utf8_get_fast(v_s_2971_, v_p_2975_);
v___x_3098_ = 65;
v___x_3099_ = lean_uint32_dec_le(v___x_3098_, v_c_2998_);
if (v___x_3099_ == 0)
{
goto v___jp_3093_;
}
else
{
uint32_t v___x_3100_; uint8_t v___x_3101_; 
v___x_3100_ = 90;
v___x_3101_ = lean_uint32_dec_le(v_c_2998_, v___x_3100_);
if (v___x_3101_ == 0)
{
goto v___jp_3093_;
}
else
{
goto v___jp_2984_;
}
}
v___jp_2999_:
{
uint32_t v___x_3000_; uint8_t v___x_3001_; 
v___x_3000_ = 42;
v___x_3001_ = lean_uint32_dec_eq(v_c_2998_, v___x_3000_);
if (v___x_3001_ == 0)
{
uint32_t v___x_3002_; uint8_t v___x_3003_; 
v___x_3002_ = 94;
v___x_3003_ = lean_uint32_dec_eq(v_c_2998_, v___x_3002_);
if (v___x_3003_ == 0)
{
uint32_t v___x_3004_; uint8_t v___x_3005_; 
v___x_3004_ = 126;
v___x_3005_ = lean_uint32_dec_eq(v_c_2998_, v___x_3004_);
if (v___x_3005_ == 0)
{
uint32_t v___x_3006_; uint8_t v___x_3007_; 
v___x_3006_ = 32;
v___x_3007_ = lean_uint32_dec_eq(v_c_2998_, v___x_3006_);
if (v___x_3007_ == 0)
{
uint32_t v___x_3008_; uint8_t v___x_3009_; 
v___x_3008_ = 9;
v___x_3009_ = lean_uint32_dec_eq(v_c_2998_, v___x_3008_);
if (v___x_3009_ == 0)
{
uint32_t v___x_3010_; uint8_t v___x_3011_; 
v___x_3010_ = 13;
v___x_3011_ = lean_uint32_dec_eq(v_c_2998_, v___x_3010_);
if (v___x_3011_ == 0)
{
uint32_t v___x_3012_; uint8_t v___x_3013_; 
v___x_3012_ = 10;
v___x_3013_ = lean_uint32_dec_eq(v_c_2998_, v___x_3012_);
if (v___x_3013_ == 0)
{
uint8_t v___x_3014_; uint32_t v___x_3015_; uint8_t v___x_3016_; 
v___x_3014_ = 1;
v___x_3015_ = 44;
v___x_3016_ = lean_uint32_dec_eq(v_c_2998_, v___x_3015_);
if (v___x_3016_ == 0)
{
uint32_t v___x_3017_; uint8_t v___x_3018_; 
v___x_3017_ = 124;
v___x_3018_ = lean_uint32_dec_eq(v_c_2998_, v___x_3017_);
if (v___x_3018_ == 0)
{
lean_object* v___x_3019_; 
lean_inc_ref(v_s_2971_);
v___x_3019_ = l___private_Lake_Util_Version_0__Lake_VerComparator_parseM(v_s_2971_, v_p_2975_);
if (lean_obj_tag(v___x_3019_) == 0)
{
lean_object* v_a_3020_; lean_object* v_a_3021_; lean_object* v___x_3022_; 
v_a_3020_ = lean_ctor_get(v___x_3019_, 0);
lean_inc(v_a_3020_);
v_a_3021_ = lean_ctor_get(v___x_3019_, 1);
lean_inc(v_a_3021_);
lean_dec_ref_known(v___x_3019_, 2);
v___x_3022_ = lean_array_push(v_ands_2974_, v_a_3020_);
v_needsRange_2972_ = v___x_3018_;
v_ands_2974_ = v___x_3022_;
v_p_2975_ = v_a_3021_;
goto _start;
}
else
{
lean_object* v_a_3024_; lean_object* v_a_3025_; lean_object* v___x_3027_; uint8_t v_isShared_3028_; uint8_t v_isSharedCheck_3032_; 
lean_dec_ref(v_ands_2974_);
lean_dec_ref(v_ors_2973_);
lean_dec_ref(v_s_2971_);
v_a_3024_ = lean_ctor_get(v___x_3019_, 0);
v_a_3025_ = lean_ctor_get(v___x_3019_, 1);
v_isSharedCheck_3032_ = !lean_is_exclusive(v___x_3019_);
if (v_isSharedCheck_3032_ == 0)
{
v___x_3027_ = v___x_3019_;
v_isShared_3028_ = v_isSharedCheck_3032_;
goto v_resetjp_3026_;
}
else
{
lean_inc(v_a_3025_);
lean_inc(v_a_3024_);
lean_dec(v___x_3019_);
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
lean_ctor_set(v_reuseFailAlloc_3031_, 0, v_a_3024_);
lean_ctor_set(v_reuseFailAlloc_3031_, 1, v_a_3025_);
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
else
{
lean_object* v_p_3033_; uint8_t v_decide_3034_; 
v_p_3033_ = lean_string_utf8_next_fast(v_s_2971_, v_p_2975_);
lean_dec(v_p_2975_);
v_decide_3034_ = lean_nat_dec_eq(v_p_3033_, v___x_2982_);
if (v_decide_3034_ == 0)
{
uint32_t v___x_3035_; uint8_t v___x_3036_; 
v___x_3035_ = lean_string_utf8_get_fast(v_s_2971_, v_p_3033_);
v___x_3036_ = lean_uint32_dec_eq(v___x_3035_, v___x_3017_);
if (v___x_3036_ == 0)
{
lean_object* v___x_3037_; lean_object* v___x_3038_; 
lean_dec_ref(v_ands_2974_);
lean_dec_ref(v_ors_2973_);
lean_dec_ref(v_s_2971_);
v___x_3037_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__1));
v___x_3038_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3038_, 0, v___x_3037_);
lean_ctor_set(v___x_3038_, 1, v_p_3033_);
return v___x_3038_;
}
else
{
lean_object* v___x_3039_; lean_object* v___x_3040_; uint8_t v___x_3041_; 
v___x_3039_ = lean_array_get_size(v_ands_2974_);
v___x_3040_ = lean_unsigned_to_nat(0u);
v___x_3041_ = lean_nat_dec_eq(v___x_3039_, v___x_3040_);
if (v___x_3041_ == 0)
{
lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; 
v___x_3042_ = lean_array_push(v_ors_2973_, v_ands_2974_);
v___x_3043_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__2));
v___x_3044_ = lean_string_utf8_next_fast(v_s_2971_, v_p_3033_);
v_needsRange_2972_ = v___x_3014_;
v_ors_2973_ = v___x_3042_;
v_ands_2974_ = v___x_3043_;
v_p_2975_ = v___x_3044_;
goto _start;
}
else
{
lean_object* v___x_3046_; lean_object* v___x_3047_; 
lean_dec_ref(v_ands_2974_);
lean_dec_ref(v_ors_2973_);
lean_dec_ref(v_s_2971_);
v___x_3046_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__0));
v___x_3047_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3047_, 0, v___x_3046_);
lean_ctor_set(v___x_3047_, 1, v_p_3033_);
return v___x_3047_;
}
}
}
else
{
lean_object* v___x_3048_; lean_object* v___x_3049_; 
lean_dec_ref(v_ands_2974_);
lean_dec_ref(v_ors_2973_);
lean_dec_ref(v_s_2971_);
v___x_3048_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__1));
v___x_3049_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3049_, 0, v___x_3048_);
lean_ctor_set(v___x_3049_, 1, v_p_3033_);
return v___x_3049_;
}
}
}
else
{
if (v_needsRange_2972_ == 0)
{
lean_object* v___x_3050_; 
v___x_3050_ = lean_string_utf8_next_fast(v_s_2971_, v_p_2975_);
lean_dec(v_p_2975_);
v_needsRange_2972_ = v___x_3014_;
v_p_2975_ = v___x_3050_;
goto _start;
}
else
{
lean_object* v___x_3052_; lean_object* v___x_3053_; 
lean_dec_ref(v_ands_2974_);
lean_dec_ref(v_ors_2973_);
lean_dec_ref(v_s_2971_);
v___x_3052_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__0));
v___x_3053_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3053_, 0, v___x_3052_);
lean_ctor_set(v___x_3053_, 1, v_p_2975_);
return v___x_3053_;
}
}
}
else
{
goto v___jp_2979_;
}
}
else
{
goto v___jp_2979_;
}
}
else
{
goto v___jp_2979_;
}
}
else
{
goto v___jp_2979_;
}
}
else
{
lean_object* v_p_3054_; uint8_t v_decide_3055_; 
v_p_3054_ = lean_string_utf8_next_fast(v_s_2971_, v_p_2975_);
lean_dec(v_p_2975_);
v_decide_3055_ = lean_nat_dec_eq(v_p_3054_, v___x_2982_);
if (v_decide_3055_ == 0)
{
lean_object* v___x_3056_; 
lean_inc_ref(v_s_2971_);
v___x_3056_ = l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseTilde(v_s_2971_, v_ands_2974_, v_p_3054_);
if (lean_obj_tag(v___x_3056_) == 0)
{
lean_object* v_a_3057_; lean_object* v_a_3058_; 
v_a_3057_ = lean_ctor_get(v___x_3056_, 0);
lean_inc(v_a_3057_);
v_a_3058_ = lean_ctor_get(v___x_3056_, 1);
lean_inc(v_a_3058_);
lean_dec_ref_known(v___x_3056_, 2);
v_needsRange_2972_ = v_decide_3055_;
v_ands_2974_ = v_a_3057_;
v_p_2975_ = v_a_3058_;
goto _start;
}
else
{
lean_object* v_a_3060_; lean_object* v_a_3061_; lean_object* v___x_3063_; uint8_t v_isShared_3064_; uint8_t v_isSharedCheck_3068_; 
lean_dec_ref(v_ors_2973_);
lean_dec_ref(v_s_2971_);
v_a_3060_ = lean_ctor_get(v___x_3056_, 0);
v_a_3061_ = lean_ctor_get(v___x_3056_, 1);
v_isSharedCheck_3068_ = !lean_is_exclusive(v___x_3056_);
if (v_isSharedCheck_3068_ == 0)
{
v___x_3063_ = v___x_3056_;
v_isShared_3064_ = v_isSharedCheck_3068_;
goto v_resetjp_3062_;
}
else
{
lean_inc(v_a_3061_);
lean_inc(v_a_3060_);
lean_dec(v___x_3056_);
v___x_3063_ = lean_box(0);
v_isShared_3064_ = v_isSharedCheck_3068_;
goto v_resetjp_3062_;
}
v_resetjp_3062_:
{
lean_object* v___x_3066_; 
if (v_isShared_3064_ == 0)
{
v___x_3066_ = v___x_3063_;
goto v_reusejp_3065_;
}
else
{
lean_object* v_reuseFailAlloc_3067_; 
v_reuseFailAlloc_3067_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3067_, 0, v_a_3060_);
lean_ctor_set(v_reuseFailAlloc_3067_, 1, v_a_3061_);
v___x_3066_ = v_reuseFailAlloc_3067_;
goto v_reusejp_3065_;
}
v_reusejp_3065_:
{
return v___x_3066_;
}
}
}
}
else
{
lean_object* v___x_3069_; lean_object* v___x_3070_; 
lean_dec_ref(v_ands_2974_);
lean_dec_ref(v_ors_2973_);
lean_dec_ref(v_s_2971_);
v___x_3069_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__3));
v___x_3070_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3070_, 0, v___x_3069_);
lean_ctor_set(v___x_3070_, 1, v_p_3054_);
return v___x_3070_;
}
}
}
else
{
lean_object* v_p_3071_; uint8_t v_decide_3072_; 
v_p_3071_ = lean_string_utf8_next_fast(v_s_2971_, v_p_2975_);
lean_dec(v_p_2975_);
v_decide_3072_ = lean_nat_dec_eq(v_p_3071_, v___x_2982_);
if (v_decide_3072_ == 0)
{
lean_object* v___x_3073_; 
lean_inc_ref(v_s_2971_);
v___x_3073_ = l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseCaret(v_s_2971_, v_ands_2974_, v_p_3071_);
if (lean_obj_tag(v___x_3073_) == 0)
{
lean_object* v_a_3074_; lean_object* v_a_3075_; 
v_a_3074_ = lean_ctor_get(v___x_3073_, 0);
lean_inc(v_a_3074_);
v_a_3075_ = lean_ctor_get(v___x_3073_, 1);
lean_inc(v_a_3075_);
lean_dec_ref_known(v___x_3073_, 2);
v_needsRange_2972_ = v_decide_3072_;
v_ands_2974_ = v_a_3074_;
v_p_2975_ = v_a_3075_;
goto _start;
}
else
{
lean_object* v_a_3077_; lean_object* v_a_3078_; lean_object* v___x_3080_; uint8_t v_isShared_3081_; uint8_t v_isSharedCheck_3085_; 
lean_dec_ref(v_ors_2973_);
lean_dec_ref(v_s_2971_);
v_a_3077_ = lean_ctor_get(v___x_3073_, 0);
v_a_3078_ = lean_ctor_get(v___x_3073_, 1);
v_isSharedCheck_3085_ = !lean_is_exclusive(v___x_3073_);
if (v_isSharedCheck_3085_ == 0)
{
v___x_3080_ = v___x_3073_;
v_isShared_3081_ = v_isSharedCheck_3085_;
goto v_resetjp_3079_;
}
else
{
lean_inc(v_a_3078_);
lean_inc(v_a_3077_);
lean_dec(v___x_3073_);
v___x_3080_ = lean_box(0);
v_isShared_3081_ = v_isSharedCheck_3085_;
goto v_resetjp_3079_;
}
v_resetjp_3079_:
{
lean_object* v___x_3083_; 
if (v_isShared_3081_ == 0)
{
v___x_3083_ = v___x_3080_;
goto v_reusejp_3082_;
}
else
{
lean_object* v_reuseFailAlloc_3084_; 
v_reuseFailAlloc_3084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3084_, 0, v_a_3077_);
lean_ctor_set(v_reuseFailAlloc_3084_, 1, v_a_3078_);
v___x_3083_ = v_reuseFailAlloc_3084_;
goto v_reusejp_3082_;
}
v_reusejp_3082_:
{
return v___x_3083_;
}
}
}
}
else
{
lean_object* v___x_3086_; lean_object* v___x_3087_; 
lean_dec_ref(v_ands_2974_);
lean_dec_ref(v_ors_2973_);
lean_dec_ref(v_s_2971_);
v___x_3086_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__4));
v___x_3087_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3087_, 0, v___x_3086_);
lean_ctor_set(v___x_3087_, 1, v_p_3071_);
return v___x_3087_;
}
}
}
else
{
goto v___jp_2984_;
}
}
v___jp_3088_:
{
uint32_t v___x_3089_; uint8_t v___x_3090_; 
v___x_3089_ = 48;
v___x_3090_ = lean_uint32_dec_le(v___x_3089_, v_c_2998_);
if (v___x_3090_ == 0)
{
goto v___jp_2999_;
}
else
{
uint32_t v___x_3091_; uint8_t v___x_3092_; 
v___x_3091_ = 57;
v___x_3092_ = lean_uint32_dec_le(v_c_2998_, v___x_3091_);
if (v___x_3092_ == 0)
{
goto v___jp_2999_;
}
else
{
goto v___jp_2984_;
}
}
}
v___jp_3093_:
{
uint32_t v___x_3094_; uint8_t v___x_3095_; 
v___x_3094_ = 97;
v___x_3095_ = lean_uint32_dec_le(v___x_3094_, v_c_2998_);
if (v___x_3095_ == 0)
{
goto v___jp_3088_;
}
else
{
uint32_t v___x_3096_; uint8_t v___x_3097_; 
v___x_3096_ = 122;
v___x_3097_ = lean_uint32_dec_le(v_c_2998_, v___x_3096_);
if (v___x_3097_ == 0)
{
goto v___jp_3088_;
}
else
{
goto v___jp_2984_;
}
}
}
}
else
{
lean_dec_ref(v_s_2971_);
if (v_needsRange_2972_ == 0)
{
lean_object* v___x_3102_; lean_object* v___x_3103_; uint8_t v___x_3104_; 
v___x_3102_ = lean_array_get_size(v_ands_2974_);
v___x_3103_ = lean_unsigned_to_nat(0u);
v___x_3104_ = lean_nat_dec_eq(v___x_3102_, v___x_3103_);
if (v___x_3104_ == 0)
{
lean_object* v___x_3105_; lean_object* v___x_3106_; 
v___x_3105_ = lean_array_push(v_ors_2973_, v_ands_2974_);
v___x_3106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3106_, 0, v___x_3105_);
lean_ctor_set(v___x_3106_, 1, v_p_2975_);
return v___x_3106_;
}
else
{
lean_dec_ref(v_ands_2974_);
lean_dec_ref(v_ors_2973_);
goto v___jp_2976_;
}
}
else
{
lean_dec_ref(v_ands_2974_);
lean_dec_ref(v_ors_2973_);
goto v___jp_2976_;
}
}
v___jp_2976_:
{
lean_object* v___x_2977_; lean_object* v___x_2978_; 
v___x_2977_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___closed__0));
v___x_2978_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2978_, 0, v___x_2977_);
lean_ctor_set(v___x_2978_, 1, v_p_2975_);
return v___x_2978_;
}
v___jp_2979_:
{
lean_object* v___x_2980_; 
v___x_2980_ = lean_string_utf8_next_fast(v_s_2971_, v_p_2975_);
lean_dec(v_p_2975_);
v_p_2975_ = v___x_2980_;
goto _start;
}
v___jp_2984_:
{
lean_object* v___x_2985_; 
lean_inc_ref(v_s_2971_);
v___x_2985_ = l___private_Lake_Util_Version_0__Lake_VerRange_parseM_parseWild(v_s_2971_, v_ands_2974_, v_p_2975_);
if (lean_obj_tag(v___x_2985_) == 0)
{
lean_object* v_a_2986_; lean_object* v_a_2987_; 
v_a_2986_ = lean_ctor_get(v___x_2985_, 0);
lean_inc(v_a_2986_);
v_a_2987_ = lean_ctor_get(v___x_2985_, 1);
lean_inc(v_a_2987_);
lean_dec_ref_known(v___x_2985_, 2);
v_needsRange_2972_ = v_decide_2983_;
v_ands_2974_ = v_a_2986_;
v_p_2975_ = v_a_2987_;
goto _start;
}
else
{
lean_object* v_a_2989_; lean_object* v_a_2990_; lean_object* v___x_2992_; uint8_t v_isShared_2993_; uint8_t v_isSharedCheck_2997_; 
lean_dec_ref(v_ors_2973_);
lean_dec_ref(v_s_2971_);
v_a_2989_ = lean_ctor_get(v___x_2985_, 0);
v_a_2990_ = lean_ctor_get(v___x_2985_, 1);
v_isSharedCheck_2997_ = !lean_is_exclusive(v___x_2985_);
if (v_isSharedCheck_2997_ == 0)
{
v___x_2992_ = v___x_2985_;
v_isShared_2993_ = v_isSharedCheck_2997_;
goto v_resetjp_2991_;
}
else
{
lean_inc(v_a_2990_);
lean_inc(v_a_2989_);
lean_dec(v___x_2985_);
v___x_2992_ = lean_box(0);
v_isShared_2993_ = v_isSharedCheck_2997_;
goto v_resetjp_2991_;
}
v_resetjp_2991_:
{
lean_object* v___x_2995_; 
if (v_isShared_2993_ == 0)
{
v___x_2995_ = v___x_2992_;
goto v_reusejp_2994_;
}
else
{
lean_object* v_reuseFailAlloc_2996_; 
v_reuseFailAlloc_2996_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2996_, 0, v_a_2989_);
lean_ctor_set(v_reuseFailAlloc_2996_, 1, v_a_2990_);
v___x_2995_ = v_reuseFailAlloc_2996_;
goto v_reusejp_2994_;
}
v_reusejp_2994_:
{
return v___x_2995_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go___boxed(lean_object* v_s_3107_, lean_object* v_needsRange_3108_, lean_object* v_ors_3109_, lean_object* v_ands_3110_, lean_object* v_p_3111_){
_start:
{
uint8_t v_needsRange_boxed_3112_; lean_object* v_res_3113_; 
v_needsRange_boxed_3112_ = lean_unbox(v_needsRange_3108_);
v_res_3113_ = l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go(v_s_3107_, v_needsRange_boxed_3112_, v_ors_3109_, v_ands_3110_, v_p_3111_);
return v_res_3113_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Version_0__Lake_VerRange_parseM(lean_object* v_s_3116_, lean_object* v_a_3117_){
_start:
{
uint8_t v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; 
v___x_3118_ = 1;
v___x_3119_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM___closed__0));
lean_inc_ref(v_s_3116_);
v___x_3120_ = l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go(v_s_3116_, v___x_3118_, v___x_3119_, v___x_3119_, v_a_3117_);
if (lean_obj_tag(v___x_3120_) == 0)
{
lean_object* v_a_3121_; lean_object* v_a_3122_; lean_object* v___x_3124_; uint8_t v_isShared_3125_; uint8_t v_isSharedCheck_3130_; 
v_a_3121_ = lean_ctor_get(v___x_3120_, 0);
v_a_3122_ = lean_ctor_get(v___x_3120_, 1);
v_isSharedCheck_3130_ = !lean_is_exclusive(v___x_3120_);
if (v_isSharedCheck_3130_ == 0)
{
v___x_3124_ = v___x_3120_;
v_isShared_3125_ = v_isSharedCheck_3130_;
goto v_resetjp_3123_;
}
else
{
lean_inc(v_a_3122_);
lean_inc(v_a_3121_);
lean_dec(v___x_3120_);
v___x_3124_ = lean_box(0);
v_isShared_3125_ = v_isSharedCheck_3130_;
goto v_resetjp_3123_;
}
v_resetjp_3123_:
{
lean_object* v___x_3126_; lean_object* v___x_3128_; 
v___x_3126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3126_, 0, v_s_3116_);
lean_ctor_set(v___x_3126_, 1, v_a_3121_);
if (v_isShared_3125_ == 0)
{
lean_ctor_set(v___x_3124_, 0, v___x_3126_);
v___x_3128_ = v___x_3124_;
goto v_reusejp_3127_;
}
else
{
lean_object* v_reuseFailAlloc_3129_; 
v_reuseFailAlloc_3129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3129_, 0, v___x_3126_);
lean_ctor_set(v_reuseFailAlloc_3129_, 1, v_a_3122_);
v___x_3128_ = v_reuseFailAlloc_3129_;
goto v_reusejp_3127_;
}
v_reusejp_3127_:
{
return v___x_3128_;
}
}
}
else
{
lean_object* v_a_3131_; lean_object* v_a_3132_; lean_object* v___x_3134_; uint8_t v_isShared_3135_; uint8_t v_isSharedCheck_3139_; 
lean_dec_ref(v_s_3116_);
v_a_3131_ = lean_ctor_get(v___x_3120_, 0);
v_a_3132_ = lean_ctor_get(v___x_3120_, 1);
v_isSharedCheck_3139_ = !lean_is_exclusive(v___x_3120_);
if (v_isSharedCheck_3139_ == 0)
{
v___x_3134_ = v___x_3120_;
v_isShared_3135_ = v_isSharedCheck_3139_;
goto v_resetjp_3133_;
}
else
{
lean_inc(v_a_3132_);
lean_inc(v_a_3131_);
lean_dec(v___x_3120_);
v___x_3134_ = lean_box(0);
v_isShared_3135_ = v_isSharedCheck_3139_;
goto v_resetjp_3133_;
}
v_resetjp_3133_:
{
lean_object* v___x_3137_; 
if (v_isShared_3135_ == 0)
{
v___x_3137_ = v___x_3134_;
goto v_reusejp_3136_;
}
else
{
lean_object* v_reuseFailAlloc_3138_; 
v_reuseFailAlloc_3138_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3138_, 0, v_a_3131_);
lean_ctor_set(v_reuseFailAlloc_3138_, 1, v_a_3132_);
v___x_3137_ = v_reuseFailAlloc_3138_;
goto v_reusejp_3136_;
}
v_reusejp_3136_:
{
return v___x_3137_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_VerRange_parse(lean_object* v_s_3140_){
_start:
{
lean_object* v___x_3141_; lean_object* v___x_3142_; uint8_t v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; 
v___x_3141_ = lean_unsigned_to_nat(0u);
v___x_3142_ = lean_string_utf8_byte_size(v_s_3140_);
v___x_3143_ = 1;
v___x_3144_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_VerRange_parseM___closed__0));
lean_inc_ref(v_s_3140_);
v___x_3145_ = l___private_Lake_Util_Version_0__Lake_VerRange_parseM_go(v_s_3140_, v___x_3143_, v___x_3144_, v___x_3144_, v___x_3141_);
if (lean_obj_tag(v___x_3145_) == 0)
{
lean_object* v_a_3146_; lean_object* v_a_3147_; lean_object* v___x_3149_; uint8_t v_isShared_3150_; uint8_t v_isSharedCheck_3160_; 
v_a_3146_ = lean_ctor_get(v___x_3145_, 0);
v_a_3147_ = lean_ctor_get(v___x_3145_, 1);
v_isSharedCheck_3160_ = !lean_is_exclusive(v___x_3145_);
if (v_isSharedCheck_3160_ == 0)
{
v___x_3149_ = v___x_3145_;
v_isShared_3150_ = v_isSharedCheck_3160_;
goto v_resetjp_3148_;
}
else
{
lean_inc(v_a_3147_);
lean_inc(v_a_3146_);
lean_dec(v___x_3145_);
v___x_3149_ = lean_box(0);
v_isShared_3150_ = v_isSharedCheck_3160_;
goto v_resetjp_3148_;
}
v_resetjp_3148_:
{
uint8_t v_decide_3151_; 
v_decide_3151_ = lean_nat_dec_eq(v_a_3147_, v___x_3142_);
if (v_decide_3151_ == 0)
{
lean_object* v_tail_3152_; lean_object* v___x_3153_; lean_object* v___x_3154_; lean_object* v___x_3155_; 
lean_del_object(v___x_3149_);
lean_dec(v_a_3146_);
v_tail_3152_ = lean_string_utf8_extract(v_s_3140_, v_a_3147_, v___x_3142_);
lean_dec(v_a_3147_);
lean_dec_ref(v_s_3140_);
v___x_3153_ = ((lean_object*)(l___private_Lake_Util_Version_0__Lake_runVerParse___redArg___closed__0));
v___x_3154_ = lean_string_append(v___x_3153_, v_tail_3152_);
lean_dec_ref(v_tail_3152_);
v___x_3155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3155_, 0, v___x_3154_);
return v___x_3155_;
}
else
{
lean_object* v___x_3157_; 
lean_dec(v_a_3147_);
if (v_isShared_3150_ == 0)
{
lean_ctor_set(v___x_3149_, 1, v_a_3146_);
lean_ctor_set(v___x_3149_, 0, v_s_3140_);
v___x_3157_ = v___x_3149_;
goto v_reusejp_3156_;
}
else
{
lean_object* v_reuseFailAlloc_3159_; 
v_reuseFailAlloc_3159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3159_, 0, v_s_3140_);
lean_ctor_set(v_reuseFailAlloc_3159_, 1, v_a_3146_);
v___x_3157_ = v_reuseFailAlloc_3159_;
goto v_reusejp_3156_;
}
v_reusejp_3156_:
{
lean_object* v___x_3158_; 
v___x_3158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3158_, 0, v___x_3157_);
return v___x_3158_;
}
}
}
}
else
{
lean_object* v_a_3161_; lean_object* v___x_3162_; 
lean_dec_ref(v_s_3140_);
v_a_3161_ = lean_ctor_get(v___x_3145_, 0);
lean_inc(v_a_3161_);
lean_dec_ref_known(v___x_3145_, 2);
v___x_3162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3162_, 0, v_a_3161_);
return v___x_3162_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__0(lean_object* v_ver_3165_, lean_object* v_as_3166_, size_t v_i_3167_, size_t v_stop_3168_){
_start:
{
uint8_t v___x_3169_; 
v___x_3169_ = lean_usize_dec_eq(v_i_3167_, v_stop_3168_);
if (v___x_3169_ == 0)
{
lean_object* v___x_3170_; uint8_t v___x_3171_; 
v___x_3170_ = lean_array_uget_borrowed(v_as_3166_, v_i_3167_);
v___x_3171_ = l_Lake_VerComparator_test(v___x_3170_, v_ver_3165_);
if (v___x_3171_ == 0)
{
uint8_t v___x_3172_; 
v___x_3172_ = 1;
return v___x_3172_;
}
else
{
size_t v___x_3173_; size_t v___x_3174_; 
v___x_3173_ = ((size_t)1ULL);
v___x_3174_ = lean_usize_add(v_i_3167_, v___x_3173_);
v_i_3167_ = v___x_3174_;
goto _start;
}
}
else
{
uint8_t v___x_3176_; 
v___x_3176_ = 0;
return v___x_3176_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__0___boxed(lean_object* v_ver_3177_, lean_object* v_as_3178_, lean_object* v_i_3179_, lean_object* v_stop_3180_){
_start:
{
size_t v_i_boxed_3181_; size_t v_stop_boxed_3182_; uint8_t v_res_3183_; lean_object* v_r_3184_; 
v_i_boxed_3181_ = lean_unbox_usize(v_i_3179_);
lean_dec(v_i_3179_);
v_stop_boxed_3182_ = lean_unbox_usize(v_stop_3180_);
lean_dec(v_stop_3180_);
v_res_3183_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__0(v_ver_3177_, v_as_3178_, v_i_boxed_3181_, v_stop_boxed_3182_);
lean_dec_ref(v_as_3178_);
lean_dec_ref(v_ver_3177_);
v_r_3184_ = lean_box(v_res_3183_);
return v_r_3184_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__1(lean_object* v_ver_3185_, lean_object* v_as_3186_, size_t v_i_3187_, size_t v_stop_3188_){
_start:
{
uint8_t v___x_3189_; 
v___x_3189_ = lean_usize_dec_eq(v_i_3187_, v_stop_3188_);
if (v___x_3189_ == 0)
{
uint8_t v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; lean_object* v___x_3193_; uint8_t v___x_3194_; 
v___x_3190_ = 1;
v___x_3191_ = lean_array_uget_borrowed(v_as_3186_, v_i_3187_);
v___x_3192_ = lean_unsigned_to_nat(0u);
v___x_3193_ = lean_array_get_size(v___x_3191_);
v___x_3194_ = lean_nat_dec_lt(v___x_3192_, v___x_3193_);
if (v___x_3194_ == 0)
{
return v___x_3190_;
}
else
{
if (v___x_3194_ == 0)
{
return v___x_3190_;
}
else
{
size_t v___x_3195_; size_t v___x_3196_; uint8_t v___x_3197_; 
v___x_3195_ = ((size_t)0ULL);
v___x_3196_ = lean_usize_of_nat(v___x_3193_);
v___x_3197_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__0(v_ver_3185_, v___x_3191_, v___x_3195_, v___x_3196_);
if (v___x_3197_ == 0)
{
return v___x_3190_;
}
else
{
size_t v___x_3198_; size_t v___x_3199_; 
v___x_3198_ = ((size_t)1ULL);
v___x_3199_ = lean_usize_add(v_i_3187_, v___x_3198_);
v_i_3187_ = v___x_3199_;
goto _start;
}
}
}
}
else
{
uint8_t v___x_3201_; 
v___x_3201_ = 0;
return v___x_3201_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__1___boxed(lean_object* v_ver_3202_, lean_object* v_as_3203_, lean_object* v_i_3204_, lean_object* v_stop_3205_){
_start:
{
size_t v_i_boxed_3206_; size_t v_stop_boxed_3207_; uint8_t v_res_3208_; lean_object* v_r_3209_; 
v_i_boxed_3206_ = lean_unbox_usize(v_i_3204_);
lean_dec(v_i_3204_);
v_stop_boxed_3207_ = lean_unbox_usize(v_stop_3205_);
lean_dec(v_stop_3205_);
v_res_3208_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__1(v_ver_3202_, v_as_3203_, v_i_boxed_3206_, v_stop_boxed_3207_);
lean_dec_ref(v_as_3203_);
lean_dec_ref(v_ver_3202_);
v_r_3209_ = lean_box(v_res_3208_);
return v_r_3209_;
}
}
LEAN_EXPORT uint8_t l_Lake_VerRange_test(lean_object* v_self_3210_, lean_object* v_ver_3211_){
_start:
{
lean_object* v_clauses_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; uint8_t v___x_3215_; 
v_clauses_3212_ = lean_ctor_get(v_self_3210_, 1);
v___x_3213_ = lean_unsigned_to_nat(0u);
v___x_3214_ = lean_array_get_size(v_clauses_3212_);
v___x_3215_ = lean_nat_dec_lt(v___x_3213_, v___x_3214_);
if (v___x_3215_ == 0)
{
return v___x_3215_;
}
else
{
if (v___x_3215_ == 0)
{
return v___x_3215_;
}
else
{
size_t v___x_3216_; size_t v___x_3217_; uint8_t v___x_3218_; 
v___x_3216_ = ((size_t)0ULL);
v___x_3217_ = lean_usize_of_nat(v___x_3214_);
v___x_3218_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_VerRange_test_spec__1(v_ver_3211_, v_clauses_3212_, v___x_3216_, v___x_3217_);
return v___x_3218_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_VerRange_test___boxed(lean_object* v_self_3219_, lean_object* v_ver_3220_){
_start:
{
uint8_t v_res_3221_; lean_object* v_r_3222_; 
v_res_3221_ = l_Lake_VerRange_test(v_self_3219_, v_ver_3220_);
lean_dec_ref(v_ver_3220_);
lean_dec_ref(v_self_3219_);
v_r_3222_ = lean_box(v_res_3221_);
return v_r_3222_;
}
}
lean_object* runtime_initialize_Lean_Data_Json(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Date(uint8_t builtin);
lean_object* runtime_initialize_Init_Control_Do(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Trie(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_Version(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Date(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Control_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Trie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_SemVerCore_instLT = _init_l_Lake_SemVerCore_instLT();
lean_mark_persistent(l_Lake_SemVerCore_instLT);
l_Lake_SemVerCore_instLE = _init_l_Lake_SemVerCore_instLE();
lean_mark_persistent(l_Lake_SemVerCore_instLE);
l_Lake_StdVer_instLT = _init_l_Lake_StdVer_instLT();
lean_mark_persistent(l_Lake_StdVer_instLT);
l_Lake_StdVer_instLE = _init_l_Lake_StdVer_instLE();
lean_mark_persistent(l_Lake_StdVer_instLE);
l_Lake_ToolchainVer_instLT = _init_l_Lake_ToolchainVer_instLT();
lean_mark_persistent(l_Lake_ToolchainVer_instLT);
l_Lake_ToolchainVer_instLE = _init_l_Lake_ToolchainVer_instLE();
lean_mark_persistent(l_Lake_ToolchainVer_instLE);
l_Lake_instInhabitedComparatorOp_default = _init_l_Lake_instInhabitedComparatorOp_default();
l_Lake_instInhabitedComparatorOp = _init_l_Lake_instInhabitedComparatorOp();
l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie = _init_l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie();
lean_mark_persistent(l___private_Lake_Util_Version_0__Lake_ComparatorOp_parseM_trie);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_Version(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json(uint8_t builtin);
lean_object* initialize_Lake_Util_Date(uint8_t builtin);
lean_object* initialize_Init_Control_Do(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Lean_Data_Trie(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_Version(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Date(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Control_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Trie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_Version(builtin);
}
#ifdef __cplusplus
}
#endif
