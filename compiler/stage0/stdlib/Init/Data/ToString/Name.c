// Lean compiler output
// Module: Init.Data.ToString.Name
// Imports: public import Init.Data.String.Substring import Init.Data.String.TakeDrop import Init.Data.String.Search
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
lean_object* l_Lean_isIdEndEscape___boxed(lean_object*);
extern uint32_t l_Lean_idEndEscape;
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
extern uint32_t l_Lean_idBeginEscape;
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t l_Lean_isLetterLike(uint32_t);
uint8_t l_Lean_isSubScriptAlnum(uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_String_instInhabitedSlice;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Substring_Raw_nextn(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_is_valid_pos(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint32_to_uint8(uint32_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(lean_object*);
lean_object* l_String_Slice_Pos_skipWhile___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_isIdRest___boxed(lean_object*);
lean_object* l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_instIteratorLoopIdSearchStep___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t l_Lean_Name_isInaccessibleUserName(lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_getRoot(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_iter___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_String_Slice_contains___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__1;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__2;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__3;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__4;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__5;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9;
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__2_value;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3;
static const lean_closure_object l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_isIdRest___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4_value;
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__0 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__0_value;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2;
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape___boxed(lean_object*);
static const lean_closure_object l_Lean_Name_escapePart___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_isIdEndEscape___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Name_escapePart___lam__0___closed__0 = (const lean_object*)&l_Lean_Name_escapePart___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Name_escapePart___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Name_escapePart___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Name_escapePart___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Name_escapePart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_escapePart___lam__0, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Name_escapePart___closed__0 = (const lean_object*)&l_Lean_Name_escapePart___closed__0_value;
static const lean_closure_object l_Lean_Name_escapePart___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_iter___boxed, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Name_escapePart___lam__0___closed__0_value)} };
static const lean_object* l_Lean_Name_escapePart___closed__1 = (const lean_object*)&l_Lean_Name_escapePart___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Name_escapePart(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Name_escapePart___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Name_toStringWithSep___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___lam__0___boxed(lean_object*);
static const lean_string_object l_Lean_Name_toStringWithSep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "[anonymous]"};
static const lean_object* l_Lean_Name_toStringWithSep___closed__0 = (const lean_object*)&l_Lean_Name_toStringWithSep___closed__0_value;
static const lean_closure_object l_Lean_Name_toStringWithSep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_toStringWithSep___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Name_toStringWithSep___closed__1 = (const lean_object*)&l_Lean_Name_toStringWithSep___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__0 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__0_value;
static const lean_ctor_object l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__0_value),LEAN_SCALAR_PTR_LITERAL(168, 60, 211, 188, 58, 220, 100, 184)}};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__1 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__1_value;
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__2 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__2_value;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__3;
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__4 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__4_value;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__5;
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___boxed(lean_object*);
static const lean_string_object l_Lean_Name_toStringWithToken___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Name_toStringWithToken___closed__0 = (const lean_object*)&l_Lean_Name_toStringWithToken___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Name_toString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_instToString___lam__0(lean_object*);
static const lean_closure_object l_Lean_Name_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_instToString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Name_instToString___closed__0 = (const lean_object*)&l_Lean_Name_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Name_instToString = (const lean_object*)&l_Lean_Name_instToString___closed__0_value;
static uint8_t _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0(void){
_start:
{
uint32_t v___x_1_; uint8_t v___x_2_; 
v___x_1_ = 95;
v___x_2_ = lean_uint32_to_uint8(v___x_1_);
return v___x_2_;
}
}
static uint8_t _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__1(void){
_start:
{
uint32_t v___x_3_; uint8_t v___x_4_; 
v___x_3_ = 39;
v___x_4_ = lean_uint32_to_uint8(v___x_3_);
return v___x_4_;
}
}
static uint8_t _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__2(void){
_start:
{
uint32_t v___x_5_; uint8_t v___x_6_; 
v___x_5_ = 33;
v___x_6_ = lean_uint32_to_uint8(v___x_5_);
return v___x_6_;
}
}
static uint8_t _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__3(void){
_start:
{
uint32_t v___x_7_; uint8_t v___x_8_; 
v___x_7_ = 63;
v___x_8_ = lean_uint32_to_uint8(v___x_7_);
return v___x_8_;
}
}
static uint8_t _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__4(void){
_start:
{
uint32_t v___x_9_; uint8_t v___x_10_; 
v___x_9_ = 48;
v___x_10_ = lean_uint32_to_uint8(v___x_9_);
return v___x_10_;
}
}
static uint8_t _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__5(void){
_start:
{
uint32_t v___x_11_; uint8_t v___x_12_; 
v___x_11_ = 57;
v___x_12_ = lean_uint32_to_uint8(v___x_11_);
return v___x_12_;
}
}
static uint8_t _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6(void){
_start:
{
uint32_t v___x_13_; uint8_t v___x_14_; 
v___x_13_ = 65;
v___x_14_ = lean_uint32_to_uint8(v___x_13_);
return v___x_14_;
}
}
static uint8_t _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7(void){
_start:
{
uint32_t v___x_15_; uint8_t v___x_16_; 
v___x_15_ = 90;
v___x_16_ = lean_uint32_to_uint8(v___x_15_);
return v___x_16_;
}
}
static uint8_t _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8(void){
_start:
{
uint32_t v___x_17_; uint8_t v___x_18_; 
v___x_17_ = 97;
v___x_18_ = lean_uint32_to_uint8(v___x_17_);
return v___x_18_;
}
}
static uint8_t _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9(void){
_start:
{
uint32_t v___x_19_; uint8_t v___x_20_; 
v___x_19_ = 122;
v___x_20_ = lean_uint32_to_uint8(v___x_19_);
return v___x_20_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(lean_object* v_s_21_, lean_object* v_i_22_){
_start:
{
lean_object* v___x_27_; uint8_t v___x_28_; 
v___x_27_ = lean_string_utf8_byte_size(v_s_21_);
v___x_28_ = lean_nat_dec_lt(v_i_22_, v___x_27_);
if (v___x_28_ == 0)
{
uint8_t v___x_29_; 
lean_dec(v_i_22_);
v___x_29_ = 1;
return v___x_29_;
}
else
{
uint8_t v_c_30_; uint8_t v___x_50_; uint8_t v___x_51_; 
lean_inc(v_i_22_);
v_c_30_ = lean_string_get_byte_fast(v_s_21_, v_i_22_);
v___x_50_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8);
v___x_51_ = lean_uint8_dec_le(v___x_50_, v_c_30_);
if (v___x_51_ == 0)
{
goto v___jp_45_;
}
else
{
uint8_t v___x_52_; uint8_t v___x_53_; 
v___x_52_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9);
v___x_53_ = lean_uint8_dec_le(v_c_30_, v___x_52_);
if (v___x_53_ == 0)
{
goto v___jp_45_;
}
else
{
goto v___jp_23_;
}
}
v___jp_31_:
{
uint8_t v___x_32_; uint8_t v___x_33_; 
v___x_32_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0);
v___x_33_ = lean_uint8_dec_eq(v_c_30_, v___x_32_);
if (v___x_33_ == 0)
{
uint8_t v___x_34_; uint8_t v___x_35_; 
v___x_34_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__1, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__1_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__1);
v___x_35_ = lean_uint8_dec_eq(v_c_30_, v___x_34_);
if (v___x_35_ == 0)
{
uint8_t v___x_36_; uint8_t v___x_37_; 
v___x_36_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__2, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__2_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__2);
v___x_37_ = lean_uint8_dec_eq(v_c_30_, v___x_36_);
if (v___x_37_ == 0)
{
uint8_t v___x_38_; uint8_t v___x_39_; 
v___x_38_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__3, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__3_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__3);
v___x_39_ = lean_uint8_dec_eq(v_c_30_, v___x_38_);
if (v___x_39_ == 0)
{
lean_dec(v_i_22_);
return v___x_39_;
}
else
{
goto v___jp_23_;
}
}
else
{
goto v___jp_23_;
}
}
else
{
goto v___jp_23_;
}
}
else
{
goto v___jp_23_;
}
}
v___jp_40_:
{
uint8_t v___x_41_; uint8_t v___x_42_; 
v___x_41_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__4, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__4_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__4);
v___x_42_ = lean_uint8_dec_le(v___x_41_, v_c_30_);
if (v___x_42_ == 0)
{
goto v___jp_31_;
}
else
{
uint8_t v___x_43_; uint8_t v___x_44_; 
v___x_43_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__5, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__5_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__5);
v___x_44_ = lean_uint8_dec_le(v_c_30_, v___x_43_);
if (v___x_44_ == 0)
{
goto v___jp_31_;
}
else
{
goto v___jp_23_;
}
}
}
v___jp_45_:
{
uint8_t v___x_46_; uint8_t v___x_47_; 
v___x_46_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6);
v___x_47_ = lean_uint8_dec_le(v___x_46_, v_c_30_);
if (v___x_47_ == 0)
{
goto v___jp_40_;
}
else
{
uint8_t v___x_48_; uint8_t v___x_49_; 
v___x_48_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7);
v___x_49_ = lean_uint8_dec_le(v_c_30_, v___x_48_);
if (v___x_49_ == 0)
{
goto v___jp_40_;
}
else
{
goto v___jp_23_;
}
}
}
}
v___jp_23_:
{
lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_24_ = lean_unsigned_to_nat(1u);
v___x_25_ = lean_nat_add(v_i_22_, v___x_24_);
lean_dec(v_i_22_);
v_i_22_ = v___x_25_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___boxed(lean_object* v_s_54_, lean_object* v_i_55_){
_start:
{
uint8_t v_res_56_; lean_object* v_r_57_; 
v_res_56_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_54_, v_i_55_);
lean_dec_ref(v_s_54_);
v_r_57_ = lean_box(v_res_56_);
return v_r_57_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___redArg(lean_object* v_s_58_){
_start:
{
lean_object* v___x_62_; uint8_t v_c_63_; uint8_t v___x_72_; uint8_t v___x_73_; 
v___x_62_ = lean_unsigned_to_nat(0u);
v_c_63_ = lean_string_get_byte_fast(v_s_58_, v___x_62_);
v___x_72_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8);
v___x_73_ = lean_uint8_dec_le(v___x_72_, v_c_63_);
if (v___x_73_ == 0)
{
goto v___jp_67_;
}
else
{
uint8_t v___x_74_; uint8_t v___x_75_; 
v___x_74_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9);
v___x_75_ = lean_uint8_dec_le(v_c_63_, v___x_74_);
if (v___x_75_ == 0)
{
goto v___jp_67_;
}
else
{
goto v___jp_59_;
}
}
v___jp_59_:
{
lean_object* v___x_60_; uint8_t v___x_61_; 
v___x_60_ = lean_unsigned_to_nat(1u);
v___x_61_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_58_, v___x_60_);
return v___x_61_;
}
v___jp_64_:
{
uint8_t v___x_65_; uint8_t v___x_66_; 
v___x_65_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0);
v___x_66_ = lean_uint8_dec_eq(v_c_63_, v___x_65_);
if (v___x_66_ == 0)
{
return v___x_66_;
}
else
{
goto v___jp_59_;
}
}
v___jp_67_:
{
uint8_t v___x_68_; uint8_t v___x_69_; 
v___x_68_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6);
v___x_69_ = lean_uint8_dec_le(v___x_68_, v_c_63_);
if (v___x_69_ == 0)
{
goto v___jp_64_;
}
else
{
uint8_t v___x_70_; uint8_t v___x_71_; 
v___x_70_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7);
v___x_71_ = lean_uint8_dec_le(v_c_63_, v___x_70_);
if (v___x_71_ == 0)
{
goto v___jp_64_;
}
else
{
goto v___jp_59_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___redArg___boxed(lean_object* v_s_76_){
_start:
{
uint8_t v_res_77_; lean_object* v_r_78_; 
v_res_77_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___redArg(v_s_76_);
lean_dec_ref(v_s_76_);
v_r_78_ = lean_box(v_res_77_);
return v_r_78_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii(lean_object* v_s_79_, lean_object* v_h_80_){
_start:
{
lean_object* v___x_84_; uint8_t v_c_85_; uint8_t v___x_94_; uint8_t v___x_95_; 
v___x_84_ = lean_unsigned_to_nat(0u);
v_c_85_ = lean_string_get_byte_fast(v_s_79_, v___x_84_);
v___x_94_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8);
v___x_95_ = lean_uint8_dec_le(v___x_94_, v_c_85_);
if (v___x_95_ == 0)
{
goto v___jp_89_;
}
else
{
uint8_t v___x_96_; uint8_t v___x_97_; 
v___x_96_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9);
v___x_97_ = lean_uint8_dec_le(v_c_85_, v___x_96_);
if (v___x_97_ == 0)
{
goto v___jp_89_;
}
else
{
goto v___jp_81_;
}
}
v___jp_81_:
{
lean_object* v___x_82_; uint8_t v___x_83_; 
v___x_82_ = lean_unsigned_to_nat(1u);
v___x_83_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_79_, v___x_82_);
return v___x_83_;
}
v___jp_86_:
{
uint8_t v___x_87_; uint8_t v___x_88_; 
v___x_87_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0);
v___x_88_ = lean_uint8_dec_eq(v_c_85_, v___x_87_);
if (v___x_88_ == 0)
{
return v___x_88_;
}
else
{
goto v___jp_81_;
}
}
v___jp_89_:
{
uint8_t v___x_90_; uint8_t v___x_91_; 
v___x_90_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6);
v___x_91_ = lean_uint8_dec_le(v___x_90_, v_c_85_);
if (v___x_91_ == 0)
{
goto v___jp_86_;
}
else
{
uint8_t v___x_92_; uint8_t v___x_93_; 
v___x_92_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7);
v___x_93_ = lean_uint8_dec_le(v_c_85_, v___x_92_);
if (v___x_93_ == 0)
{
goto v___jp_86_;
}
else
{
goto v___jp_81_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___boxed(lean_object* v_s_98_, lean_object* v_h_99_){
_start:
{
uint8_t v_res_100_; lean_object* v_r_101_; 
v_res_100_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii(v_s_98_, v_h_99_);
lean_dec_ref(v_s_98_);
v_r_101_ = lean_box(v_res_100_);
return v_r_101_;
}
}
static lean_object* _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3(void){
_start:
{
lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_105_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__2));
v___x_106_ = lean_unsigned_to_nat(14u);
v___x_107_ = lean_unsigned_to_nat(22u);
v___x_108_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__1));
v___x_109_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__0));
v___x_110_ = l_mkPanicMessageWithDecl(v___x_109_, v___x_108_, v___x_107_, v___x_106_, v___x_105_);
return v___x_110_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg(lean_object* v_s_112_){
_start:
{
lean_object* v___y_114_; lean_object* v___y_115_; lean_object* v___y_116_; lean_object* v_startInclusive_117_; lean_object* v_endExclusive_118_; lean_object* v___y_124_; lean_object* v___y_125_; lean_object* v___y_126_; lean_object* v___y_127_; lean_object* v___y_128_; uint8_t v___y_129_; uint32_t v___y_147_; uint32_t v___y_152_; uint32_t v___y_158_; lean_object* v___x_174_; uint8_t v_c_175_; uint8_t v___x_184_; uint8_t v___x_185_; 
v___x_174_ = lean_unsigned_to_nat(0u);
v_c_175_ = lean_string_get_byte_fast(v_s_112_, v___x_174_);
v___x_184_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8);
v___x_185_ = lean_uint8_dec_le(v___x_184_, v_c_175_);
if (v___x_185_ == 0)
{
goto v___jp_179_;
}
else
{
uint8_t v___x_186_; uint8_t v___x_187_; 
v___x_186_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9);
v___x_187_ = lean_uint8_dec_le(v_c_175_, v___x_186_);
if (v___x_187_ == 0)
{
goto v___jp_179_;
}
else
{
goto v___jp_171_;
}
}
v___jp_113_:
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; uint8_t v_decide_122_; 
lean_inc_ref(v___y_115_);
v___x_119_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___y_115_);
v___x_120_ = l_String_Slice_Pos_skipWhile___redArg(v___y_116_, v___y_114_, v___x_119_);
lean_dec_ref(v___y_116_);
v___x_121_ = lean_nat_sub(v_endExclusive_118_, v_startInclusive_117_);
lean_dec(v_startInclusive_117_);
lean_dec(v_endExclusive_118_);
v_decide_122_ = lean_nat_dec_eq(v___x_120_, v___x_121_);
lean_dec(v___x_121_);
lean_dec(v___x_120_);
return v_decide_122_;
}
v___jp_123_:
{
if (v___y_129_ == 0)
{
lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v_startInclusive_132_; lean_object* v_endExclusive_133_; 
lean_dec(v___y_127_);
lean_dec(v___y_124_);
lean_dec_ref(v_s_112_);
v___x_130_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3);
v___x_131_ = l_panic___redArg(v___y_125_, v___x_130_);
v_startInclusive_132_ = lean_ctor_get(v___x_131_, 1);
lean_inc(v_startInclusive_132_);
v_endExclusive_133_ = lean_ctor_get(v___x_131_, 2);
lean_inc(v_endExclusive_133_);
v___y_114_ = v___y_126_;
v___y_115_ = v___y_128_;
v___y_116_ = v___x_131_;
v_startInclusive_117_ = v_startInclusive_132_;
v_endExclusive_118_ = v_endExclusive_133_;
goto v___jp_113_;
}
else
{
lean_object* v___x_134_; 
lean_inc(v___y_124_);
lean_inc(v___y_127_);
v___x_134_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_134_, 0, v_s_112_);
lean_ctor_set(v___x_134_, 1, v___y_127_);
lean_ctor_set(v___x_134_, 2, v___y_124_);
v___y_114_ = v___y_126_;
v___y_115_ = v___y_128_;
v___y_116_ = v___x_134_;
v_startInclusive_117_ = v___y_127_;
v_endExclusive_118_ = v___y_124_;
goto v___jp_113_;
}
}
v___jp_135_:
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; uint8_t v___x_143_; 
v___x_136_ = lean_unsigned_to_nat(0u);
v___x_137_ = lean_string_utf8_byte_size(v_s_112_);
lean_inc_ref(v_s_112_);
v___x_138_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_138_, 0, v_s_112_);
lean_ctor_set(v___x_138_, 1, v___x_136_);
lean_ctor_set(v___x_138_, 2, v___x_137_);
v___x_139_ = lean_unsigned_to_nat(1u);
v___x_140_ = l_Substring_Raw_nextn(v___x_138_, v___x_139_, v___x_136_);
lean_dec_ref_known(v___x_138_, 3);
v___x_141_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4));
v___x_142_ = l_String_instInhabitedSlice;
v___x_143_ = lean_string_is_valid_pos(v_s_112_, v___x_140_);
if (v___x_143_ == 0)
{
v___y_124_ = v___x_137_;
v___y_125_ = v___x_142_;
v___y_126_ = v___x_136_;
v___y_127_ = v___x_140_;
v___y_128_ = v___x_141_;
v___y_129_ = v___x_143_;
goto v___jp_123_;
}
else
{
uint8_t v___x_144_; 
v___x_144_ = lean_string_is_valid_pos(v_s_112_, v___x_137_);
if (v___x_144_ == 0)
{
v___y_124_ = v___x_137_;
v___y_125_ = v___x_142_;
v___y_126_ = v___x_136_;
v___y_127_ = v___x_140_;
v___y_128_ = v___x_141_;
v___y_129_ = v___x_144_;
goto v___jp_123_;
}
else
{
uint8_t v___x_145_; 
v___x_145_ = lean_nat_dec_le(v___x_140_, v___x_137_);
v___y_124_ = v___x_137_;
v___y_125_ = v___x_142_;
v___y_126_ = v___x_136_;
v___y_127_ = v___x_140_;
v___y_128_ = v___x_141_;
v___y_129_ = v___x_145_;
goto v___jp_123_;
}
}
}
v___jp_146_:
{
uint32_t v___x_148_; uint8_t v___x_149_; 
v___x_148_ = 95;
v___x_149_ = lean_uint32_dec_eq(v___y_147_, v___x_148_);
if (v___x_149_ == 0)
{
uint8_t v___x_150_; 
v___x_150_ = l_Lean_isLetterLike(v___y_147_);
if (v___x_150_ == 0)
{
lean_dec_ref(v_s_112_);
return v___x_150_;
}
else
{
goto v___jp_135_;
}
}
else
{
goto v___jp_135_;
}
}
v___jp_151_:
{
uint32_t v___x_153_; uint8_t v___x_154_; 
v___x_153_ = 97;
v___x_154_ = lean_uint32_dec_le(v___x_153_, v___y_152_);
if (v___x_154_ == 0)
{
v___y_147_ = v___y_152_;
goto v___jp_146_;
}
else
{
uint32_t v___x_155_; uint8_t v___x_156_; 
v___x_155_ = 122;
v___x_156_ = lean_uint32_dec_le(v___y_152_, v___x_155_);
if (v___x_156_ == 0)
{
v___y_147_ = v___y_152_;
goto v___jp_146_;
}
else
{
goto v___jp_135_;
}
}
}
v___jp_157_:
{
uint32_t v___x_159_; uint8_t v___x_160_; 
v___x_159_ = 65;
v___x_160_ = lean_uint32_dec_le(v___x_159_, v___y_158_);
if (v___x_160_ == 0)
{
v___y_152_ = v___y_158_;
goto v___jp_151_;
}
else
{
uint32_t v___x_161_; uint8_t v___x_162_; 
v___x_161_ = 90;
v___x_162_ = lean_uint32_dec_le(v___y_158_, v___x_161_);
if (v___x_162_ == 0)
{
v___y_152_ = v___y_158_;
goto v___jp_151_;
}
else
{
goto v___jp_135_;
}
}
}
v___jp_163_:
{
lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_164_ = lean_unsigned_to_nat(0u);
v___x_165_ = lean_string_utf8_byte_size(v_s_112_);
lean_inc_ref(v_s_112_);
v___x_166_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_166_, 0, v_s_112_);
lean_ctor_set(v___x_166_, 1, v___x_164_);
lean_ctor_set(v___x_166_, 2, v___x_165_);
v___x_167_ = l_String_Slice_Pos_get_x3f(v___x_166_, v___x_164_);
lean_dec_ref_known(v___x_166_, 3);
if (lean_obj_tag(v___x_167_) == 0)
{
uint32_t v___x_168_; 
v___x_168_ = 65;
v___y_158_ = v___x_168_;
goto v___jp_157_;
}
else
{
lean_object* v_val_169_; uint32_t v___x_170_; 
v_val_169_ = lean_ctor_get(v___x_167_, 0);
lean_inc(v_val_169_);
lean_dec_ref_known(v___x_167_, 1);
v___x_170_ = lean_unbox_uint32(v_val_169_);
lean_dec(v_val_169_);
v___y_158_ = v___x_170_;
goto v___jp_157_;
}
}
v___jp_171_:
{
lean_object* v___x_172_; uint8_t v___x_173_; 
v___x_172_ = lean_unsigned_to_nat(1u);
v___x_173_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_112_, v___x_172_);
if (v___x_173_ == 0)
{
goto v___jp_163_;
}
else
{
lean_dec_ref(v_s_112_);
return v___x_173_;
}
}
v___jp_176_:
{
uint8_t v___x_177_; uint8_t v___x_178_; 
v___x_177_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0);
v___x_178_ = lean_uint8_dec_eq(v_c_175_, v___x_177_);
if (v___x_178_ == 0)
{
goto v___jp_163_;
}
else
{
goto v___jp_171_;
}
}
v___jp_179_:
{
uint8_t v___x_180_; uint8_t v___x_181_; 
v___x_180_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6);
v___x_181_ = lean_uint8_dec_le(v___x_180_, v_c_175_);
if (v___x_181_ == 0)
{
goto v___jp_176_;
}
else
{
uint8_t v___x_182_; uint8_t v___x_183_; 
v___x_182_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7);
v___x_183_ = lean_uint8_dec_le(v_c_175_, v___x_182_);
if (v___x_183_ == 0)
{
goto v___jp_176_;
}
else
{
goto v___jp_171_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___boxed(lean_object* v_s_188_){
_start:
{
uint8_t v_res_189_; lean_object* v_r_190_; 
v_res_189_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg(v_s_188_);
v_r_190_ = lean_box(v_res_189_);
return v_r_190_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape(lean_object* v_s_191_, lean_object* v_h_192_){
_start:
{
lean_object* v___y_194_; lean_object* v___y_195_; lean_object* v___y_196_; lean_object* v_startInclusive_197_; lean_object* v_endExclusive_198_; lean_object* v___y_204_; lean_object* v___y_205_; lean_object* v___y_206_; lean_object* v___y_207_; lean_object* v___y_208_; uint8_t v___y_209_; uint32_t v___y_227_; uint32_t v___y_232_; uint32_t v___y_238_; lean_object* v___x_254_; uint8_t v_c_255_; uint8_t v___x_264_; uint8_t v___x_265_; 
v___x_254_ = lean_unsigned_to_nat(0u);
v_c_255_ = lean_string_get_byte_fast(v_s_191_, v___x_254_);
v___x_264_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8);
v___x_265_ = lean_uint8_dec_le(v___x_264_, v_c_255_);
if (v___x_265_ == 0)
{
goto v___jp_259_;
}
else
{
uint8_t v___x_266_; uint8_t v___x_267_; 
v___x_266_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9);
v___x_267_ = lean_uint8_dec_le(v_c_255_, v___x_266_);
if (v___x_267_ == 0)
{
goto v___jp_259_;
}
else
{
goto v___jp_251_;
}
}
v___jp_193_:
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; uint8_t v_decide_202_; 
lean_inc_ref(v___y_195_);
v___x_199_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___y_195_);
v___x_200_ = l_String_Slice_Pos_skipWhile___redArg(v___y_196_, v___y_194_, v___x_199_);
lean_dec_ref(v___y_196_);
v___x_201_ = lean_nat_sub(v_endExclusive_198_, v_startInclusive_197_);
lean_dec(v_startInclusive_197_);
lean_dec(v_endExclusive_198_);
v_decide_202_ = lean_nat_dec_eq(v___x_200_, v___x_201_);
lean_dec(v___x_201_);
lean_dec(v___x_200_);
return v_decide_202_;
}
v___jp_203_:
{
if (v___y_209_ == 0)
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v_startInclusive_212_; lean_object* v_endExclusive_213_; 
lean_dec(v___y_207_);
lean_dec(v___y_204_);
lean_dec_ref(v_s_191_);
v___x_210_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3);
v___x_211_ = l_panic___redArg(v___y_205_, v___x_210_);
v_startInclusive_212_ = lean_ctor_get(v___x_211_, 1);
lean_inc(v_startInclusive_212_);
v_endExclusive_213_ = lean_ctor_get(v___x_211_, 2);
lean_inc(v_endExclusive_213_);
v___y_194_ = v___y_206_;
v___y_195_ = v___y_208_;
v___y_196_ = v___x_211_;
v_startInclusive_197_ = v_startInclusive_212_;
v_endExclusive_198_ = v_endExclusive_213_;
goto v___jp_193_;
}
else
{
lean_object* v___x_214_; 
lean_inc(v___y_204_);
lean_inc(v___y_207_);
v___x_214_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_214_, 0, v_s_191_);
lean_ctor_set(v___x_214_, 1, v___y_207_);
lean_ctor_set(v___x_214_, 2, v___y_204_);
v___y_194_ = v___y_206_;
v___y_195_ = v___y_208_;
v___y_196_ = v___x_214_;
v_startInclusive_197_ = v___y_207_;
v_endExclusive_198_ = v___y_204_;
goto v___jp_193_;
}
}
v___jp_215_:
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; uint8_t v___x_223_; 
v___x_216_ = lean_unsigned_to_nat(0u);
v___x_217_ = lean_string_utf8_byte_size(v_s_191_);
lean_inc_ref(v_s_191_);
v___x_218_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_218_, 0, v_s_191_);
lean_ctor_set(v___x_218_, 1, v___x_216_);
lean_ctor_set(v___x_218_, 2, v___x_217_);
v___x_219_ = lean_unsigned_to_nat(1u);
v___x_220_ = l_Substring_Raw_nextn(v___x_218_, v___x_219_, v___x_216_);
lean_dec_ref_known(v___x_218_, 3);
v___x_221_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4));
v___x_222_ = l_String_instInhabitedSlice;
v___x_223_ = lean_string_is_valid_pos(v_s_191_, v___x_220_);
if (v___x_223_ == 0)
{
v___y_204_ = v___x_217_;
v___y_205_ = v___x_222_;
v___y_206_ = v___x_216_;
v___y_207_ = v___x_220_;
v___y_208_ = v___x_221_;
v___y_209_ = v___x_223_;
goto v___jp_203_;
}
else
{
uint8_t v___x_224_; 
v___x_224_ = lean_string_is_valid_pos(v_s_191_, v___x_217_);
if (v___x_224_ == 0)
{
v___y_204_ = v___x_217_;
v___y_205_ = v___x_222_;
v___y_206_ = v___x_216_;
v___y_207_ = v___x_220_;
v___y_208_ = v___x_221_;
v___y_209_ = v___x_224_;
goto v___jp_203_;
}
else
{
uint8_t v___x_225_; 
v___x_225_ = lean_nat_dec_le(v___x_220_, v___x_217_);
v___y_204_ = v___x_217_;
v___y_205_ = v___x_222_;
v___y_206_ = v___x_216_;
v___y_207_ = v___x_220_;
v___y_208_ = v___x_221_;
v___y_209_ = v___x_225_;
goto v___jp_203_;
}
}
}
v___jp_226_:
{
uint32_t v___x_228_; uint8_t v___x_229_; 
v___x_228_ = 95;
v___x_229_ = lean_uint32_dec_eq(v___y_227_, v___x_228_);
if (v___x_229_ == 0)
{
uint8_t v___x_230_; 
v___x_230_ = l_Lean_isLetterLike(v___y_227_);
if (v___x_230_ == 0)
{
lean_dec_ref(v_s_191_);
return v___x_230_;
}
else
{
goto v___jp_215_;
}
}
else
{
goto v___jp_215_;
}
}
v___jp_231_:
{
uint32_t v___x_233_; uint8_t v___x_234_; 
v___x_233_ = 97;
v___x_234_ = lean_uint32_dec_le(v___x_233_, v___y_232_);
if (v___x_234_ == 0)
{
v___y_227_ = v___y_232_;
goto v___jp_226_;
}
else
{
uint32_t v___x_235_; uint8_t v___x_236_; 
v___x_235_ = 122;
v___x_236_ = lean_uint32_dec_le(v___y_232_, v___x_235_);
if (v___x_236_ == 0)
{
v___y_227_ = v___y_232_;
goto v___jp_226_;
}
else
{
goto v___jp_215_;
}
}
}
v___jp_237_:
{
uint32_t v___x_239_; uint8_t v___x_240_; 
v___x_239_ = 65;
v___x_240_ = lean_uint32_dec_le(v___x_239_, v___y_238_);
if (v___x_240_ == 0)
{
v___y_232_ = v___y_238_;
goto v___jp_231_;
}
else
{
uint32_t v___x_241_; uint8_t v___x_242_; 
v___x_241_ = 90;
v___x_242_ = lean_uint32_dec_le(v___y_238_, v___x_241_);
if (v___x_242_ == 0)
{
v___y_232_ = v___y_238_;
goto v___jp_231_;
}
else
{
goto v___jp_215_;
}
}
}
v___jp_243_:
{
lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_244_ = lean_unsigned_to_nat(0u);
v___x_245_ = lean_string_utf8_byte_size(v_s_191_);
lean_inc_ref(v_s_191_);
v___x_246_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_246_, 0, v_s_191_);
lean_ctor_set(v___x_246_, 1, v___x_244_);
lean_ctor_set(v___x_246_, 2, v___x_245_);
v___x_247_ = l_String_Slice_Pos_get_x3f(v___x_246_, v___x_244_);
lean_dec_ref_known(v___x_246_, 3);
if (lean_obj_tag(v___x_247_) == 0)
{
uint32_t v___x_248_; 
v___x_248_ = 65;
v___y_238_ = v___x_248_;
goto v___jp_237_;
}
else
{
lean_object* v_val_249_; uint32_t v___x_250_; 
v_val_249_ = lean_ctor_get(v___x_247_, 0);
lean_inc(v_val_249_);
lean_dec_ref_known(v___x_247_, 1);
v___x_250_ = lean_unbox_uint32(v_val_249_);
lean_dec(v_val_249_);
v___y_238_ = v___x_250_;
goto v___jp_237_;
}
}
v___jp_251_:
{
lean_object* v___x_252_; uint8_t v___x_253_; 
v___x_252_ = lean_unsigned_to_nat(1u);
v___x_253_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_191_, v___x_252_);
if (v___x_253_ == 0)
{
goto v___jp_243_;
}
else
{
lean_dec_ref(v_s_191_);
return v___x_253_;
}
}
v___jp_256_:
{
uint8_t v___x_257_; uint8_t v___x_258_; 
v___x_257_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0);
v___x_258_ = lean_uint8_dec_eq(v_c_255_, v___x_257_);
if (v___x_258_ == 0)
{
goto v___jp_243_;
}
else
{
goto v___jp_251_;
}
}
v___jp_259_:
{
uint8_t v___x_260_; uint8_t v___x_261_; 
v___x_260_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6);
v___x_261_ = lean_uint8_dec_le(v___x_260_, v_c_255_);
if (v___x_261_ == 0)
{
goto v___jp_256_;
}
else
{
uint8_t v___x_262_; uint8_t v___x_263_; 
v___x_262_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7);
v___x_263_ = lean_uint8_dec_le(v_c_255_, v___x_262_);
if (v___x_263_ == 0)
{
goto v___jp_256_;
}
else
{
goto v___jp_251_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___boxed(lean_object* v_s_268_, lean_object* v_h_269_){
_start:
{
uint8_t v_res_270_; lean_object* v_r_271_; 
v_res_270_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape(v_s_268_, v_h_269_);
v_r_271_ = lean_box(v_res_270_);
return v_r_271_;
}
}
static lean_object* _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1(void){
_start:
{
uint32_t v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_273_ = l_Lean_idBeginEscape;
v___x_274_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__0));
v___x_275_ = lean_string_push(v___x_274_, v___x_273_);
return v___x_275_;
}
}
static lean_object* _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2(void){
_start:
{
uint32_t v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_276_ = l_Lean_idEndEscape;
v___x_277_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__0));
v___x_278_ = lean_string_push(v___x_277_, v___x_276_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape(lean_object* v_s_279_){
_start:
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; 
v___x_280_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1);
v___x_281_ = lean_string_append(v___x_280_, v_s_279_);
v___x_282_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2);
v___x_283_ = lean_string_append(v___x_281_, v___x_282_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape___boxed(lean_object* v_s_284_){
_start:
{
lean_object* v_res_285_; 
v_res_285_ = l___private_Init_Data_ToString_Name_0__Lean_Name_escape(v_s_284_);
lean_dec_ref(v_s_284_);
return v_res_285_;
}
}
static lean_object* _init_l_Lean_Name_escapePart___lam__0___closed__1(void){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_287_ = ((lean_object*)(l_Lean_Name_escapePart___lam__0___closed__0));
v___x_288_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___x_287_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_escapePart___lam__0(lean_object* v_s_289_, lean_object* v___y_290_, lean_object* v___y_291_, lean_object* v___y_292_, lean_object* v___y_293_, lean_object* v___y_294_, lean_object* v___y_295_){
_start:
{
lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_296_ = lean_obj_once(&l_Lean_Name_escapePart___lam__0___closed__1, &l_Lean_Name_escapePart___lam__0___closed__1_once, _init_l_Lean_Name_escapePart___lam__0___closed__1);
v___x_297_ = l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_instIteratorLoopIdSearchStep___redArg___lam__2(v_s_289_, v___x_296_, v___y_290_, lean_box(0), lean_box(0), v___y_293_, v___y_294_, v___y_295_);
return v___x_297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_escapePart(lean_object* v_s_301_, uint8_t v_force_302_){
_start:
{
lean_object* v___x_303_; lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_303_ = lean_unsigned_to_nat(0u);
v___x_304_ = lean_string_utf8_byte_size(v_s_301_);
v___x_305_ = lean_nat_dec_lt(v___x_303_, v___x_304_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_306_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1);
v___x_307_ = lean_string_append(v___x_306_, v_s_301_);
lean_dec_ref(v_s_301_);
v___x_308_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2);
v___x_309_ = lean_string_append(v___x_307_, v___x_308_);
v___x_310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_310_, 0, v___x_309_);
return v___x_310_;
}
else
{
lean_object* v___f_311_; uint8_t v___y_323_; lean_object* v___y_326_; lean_object* v___y_327_; lean_object* v___y_328_; lean_object* v_startInclusive_329_; lean_object* v_endExclusive_330_; lean_object* v___y_336_; lean_object* v___y_337_; lean_object* v___y_338_; lean_object* v___y_339_; lean_object* v___y_340_; uint8_t v___y_341_; uint32_t v___y_357_; uint32_t v___y_362_; uint32_t v___y_368_; 
v___f_311_ = ((lean_object*)(l_Lean_Name_escapePart___closed__0));
if (v_force_302_ == 0)
{
uint8_t v_c_382_; uint8_t v___x_391_; uint8_t v___x_392_; 
v_c_382_ = lean_string_get_byte_fast(v_s_301_, v___x_303_);
v___x_391_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8);
v___x_392_ = lean_uint8_dec_le(v___x_391_, v_c_382_);
if (v___x_392_ == 0)
{
goto v___jp_386_;
}
else
{
uint8_t v___x_393_; uint8_t v___x_394_; 
v___x_393_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9);
v___x_394_ = lean_uint8_dec_le(v_c_382_, v___x_393_);
if (v___x_394_ == 0)
{
goto v___jp_386_;
}
else
{
goto v___jp_379_;
}
}
v___jp_383_:
{
uint8_t v___x_384_; uint8_t v___x_385_; 
v___x_384_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0);
v___x_385_ = lean_uint8_dec_eq(v_c_382_, v___x_384_);
if (v___x_385_ == 0)
{
goto v___jp_373_;
}
else
{
goto v___jp_379_;
}
}
v___jp_386_:
{
uint8_t v___x_387_; uint8_t v___x_388_; 
v___x_387_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6);
v___x_388_ = lean_uint8_dec_le(v___x_387_, v_c_382_);
if (v___x_388_ == 0)
{
goto v___jp_383_;
}
else
{
uint8_t v___x_389_; uint8_t v___x_390_; 
v___x_389_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7);
v___x_390_ = lean_uint8_dec_le(v_c_382_, v___x_389_);
if (v___x_390_ == 0)
{
goto v___jp_383_;
}
else
{
goto v___jp_379_;
}
}
}
}
else
{
goto v___jp_312_;
}
v___jp_312_:
{
lean_object* v___x_313_; lean_object* v___x_314_; uint8_t v___x_315_; 
v___x_313_ = ((lean_object*)(l_Lean_Name_escapePart___closed__1));
lean_inc_ref(v_s_301_);
v___x_314_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_314_, 0, v_s_301_);
lean_ctor_set(v___x_314_, 1, v___x_303_);
lean_ctor_set(v___x_314_, 2, v___x_304_);
v___x_315_ = l_String_Slice_contains___redArg(v___f_311_, v___x_314_, v___x_313_);
if (v___x_315_ == 0)
{
lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
v___x_316_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1);
v___x_317_ = lean_string_append(v___x_316_, v_s_301_);
lean_dec_ref(v_s_301_);
v___x_318_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2);
v___x_319_ = lean_string_append(v___x_317_, v___x_318_);
v___x_320_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_320_, 0, v___x_319_);
return v___x_320_;
}
else
{
lean_object* v___x_321_; 
lean_dec_ref(v_s_301_);
v___x_321_ = lean_box(0);
return v___x_321_;
}
}
v___jp_322_:
{
if (v___y_323_ == 0)
{
goto v___jp_312_;
}
else
{
lean_object* v___x_324_; 
v___x_324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_324_, 0, v_s_301_);
return v___x_324_;
}
}
v___jp_325_:
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; uint8_t v_decide_334_; 
lean_inc_ref(v___y_326_);
v___x_331_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___y_326_);
v___x_332_ = l_String_Slice_Pos_skipWhile___redArg(v___y_328_, v___y_327_, v___x_331_);
lean_dec_ref(v___y_328_);
v___x_333_ = lean_nat_sub(v_endExclusive_330_, v_startInclusive_329_);
lean_dec(v_startInclusive_329_);
lean_dec(v_endExclusive_330_);
v_decide_334_ = lean_nat_dec_eq(v___x_332_, v___x_333_);
lean_dec(v___x_333_);
lean_dec(v___x_332_);
v___y_323_ = v_decide_334_;
goto v___jp_322_;
}
v___jp_335_:
{
if (v___y_341_ == 0)
{
lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v_startInclusive_344_; lean_object* v_endExclusive_345_; 
lean_dec(v___y_339_);
lean_dec(v___y_336_);
v___x_342_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3);
v___x_343_ = l_panic___redArg(v___y_337_, v___x_342_);
v_startInclusive_344_ = lean_ctor_get(v___x_343_, 1);
lean_inc(v_startInclusive_344_);
v_endExclusive_345_ = lean_ctor_get(v___x_343_, 2);
lean_inc(v_endExclusive_345_);
v___y_326_ = v___y_338_;
v___y_327_ = v___y_340_;
v___y_328_ = v___x_343_;
v_startInclusive_329_ = v_startInclusive_344_;
v_endExclusive_330_ = v_endExclusive_345_;
goto v___jp_325_;
}
else
{
lean_object* v___x_346_; 
lean_inc(v___y_336_);
lean_inc(v___y_339_);
lean_inc_ref(v_s_301_);
v___x_346_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_346_, 0, v_s_301_);
lean_ctor_set(v___x_346_, 1, v___y_339_);
lean_ctor_set(v___x_346_, 2, v___y_336_);
v___y_326_ = v___y_338_;
v___y_327_ = v___y_340_;
v___y_328_ = v___x_346_;
v_startInclusive_329_ = v___y_339_;
v_endExclusive_330_ = v___y_336_;
goto v___jp_325_;
}
}
v___jp_347_:
{
lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; uint8_t v___x_353_; 
lean_inc_ref(v_s_301_);
v___x_348_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_348_, 0, v_s_301_);
lean_ctor_set(v___x_348_, 1, v___x_303_);
lean_ctor_set(v___x_348_, 2, v___x_304_);
v___x_349_ = lean_unsigned_to_nat(1u);
v___x_350_ = l_Substring_Raw_nextn(v___x_348_, v___x_349_, v___x_303_);
lean_dec_ref_known(v___x_348_, 3);
v___x_351_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4));
v___x_352_ = l_String_instInhabitedSlice;
v___x_353_ = lean_string_is_valid_pos(v_s_301_, v___x_350_);
if (v___x_353_ == 0)
{
v___y_336_ = v___x_304_;
v___y_337_ = v___x_352_;
v___y_338_ = v___x_351_;
v___y_339_ = v___x_350_;
v___y_340_ = v___x_303_;
v___y_341_ = v___x_353_;
goto v___jp_335_;
}
else
{
uint8_t v___x_354_; 
v___x_354_ = lean_string_is_valid_pos(v_s_301_, v___x_304_);
if (v___x_354_ == 0)
{
v___y_336_ = v___x_304_;
v___y_337_ = v___x_352_;
v___y_338_ = v___x_351_;
v___y_339_ = v___x_350_;
v___y_340_ = v___x_303_;
v___y_341_ = v___x_354_;
goto v___jp_335_;
}
else
{
uint8_t v___x_355_; 
v___x_355_ = lean_nat_dec_le(v___x_350_, v___x_304_);
v___y_336_ = v___x_304_;
v___y_337_ = v___x_352_;
v___y_338_ = v___x_351_;
v___y_339_ = v___x_350_;
v___y_340_ = v___x_303_;
v___y_341_ = v___x_355_;
goto v___jp_335_;
}
}
}
v___jp_356_:
{
uint32_t v___x_358_; uint8_t v___x_359_; 
v___x_358_ = 95;
v___x_359_ = lean_uint32_dec_eq(v___y_357_, v___x_358_);
if (v___x_359_ == 0)
{
uint8_t v___x_360_; 
v___x_360_ = l_Lean_isLetterLike(v___y_357_);
if (v___x_360_ == 0)
{
v___y_323_ = v___x_360_;
goto v___jp_322_;
}
else
{
goto v___jp_347_;
}
}
else
{
goto v___jp_347_;
}
}
v___jp_361_:
{
uint32_t v___x_363_; uint8_t v___x_364_; 
v___x_363_ = 97;
v___x_364_ = lean_uint32_dec_le(v___x_363_, v___y_362_);
if (v___x_364_ == 0)
{
v___y_357_ = v___y_362_;
goto v___jp_356_;
}
else
{
uint32_t v___x_365_; uint8_t v___x_366_; 
v___x_365_ = 122;
v___x_366_ = lean_uint32_dec_le(v___y_362_, v___x_365_);
if (v___x_366_ == 0)
{
v___y_357_ = v___y_362_;
goto v___jp_356_;
}
else
{
goto v___jp_347_;
}
}
}
v___jp_367_:
{
uint32_t v___x_369_; uint8_t v___x_370_; 
v___x_369_ = 65;
v___x_370_ = lean_uint32_dec_le(v___x_369_, v___y_368_);
if (v___x_370_ == 0)
{
v___y_362_ = v___y_368_;
goto v___jp_361_;
}
else
{
uint32_t v___x_371_; uint8_t v___x_372_; 
v___x_371_ = 90;
v___x_372_ = lean_uint32_dec_le(v___y_368_, v___x_371_);
if (v___x_372_ == 0)
{
v___y_362_ = v___y_368_;
goto v___jp_361_;
}
else
{
goto v___jp_347_;
}
}
}
v___jp_373_:
{
lean_object* v___x_374_; lean_object* v___x_375_; 
lean_inc_ref(v_s_301_);
v___x_374_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_374_, 0, v_s_301_);
lean_ctor_set(v___x_374_, 1, v___x_303_);
lean_ctor_set(v___x_374_, 2, v___x_304_);
v___x_375_ = l_String_Slice_Pos_get_x3f(v___x_374_, v___x_303_);
lean_dec_ref_known(v___x_374_, 3);
if (lean_obj_tag(v___x_375_) == 0)
{
uint32_t v___x_376_; 
v___x_376_ = 65;
v___y_368_ = v___x_376_;
goto v___jp_367_;
}
else
{
lean_object* v_val_377_; uint32_t v___x_378_; 
v_val_377_ = lean_ctor_get(v___x_375_, 0);
lean_inc(v_val_377_);
lean_dec_ref_known(v___x_375_, 1);
v___x_378_ = lean_unbox_uint32(v_val_377_);
lean_dec(v_val_377_);
v___y_368_ = v___x_378_;
goto v___jp_367_;
}
}
v___jp_379_:
{
lean_object* v___x_380_; uint8_t v___x_381_; 
v___x_380_ = lean_unsigned_to_nat(1u);
v___x_381_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_301_, v___x_380_);
if (v___x_381_ == 0)
{
goto v___jp_373_;
}
else
{
v___y_323_ = v___x_381_;
goto v___jp_322_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_escapePart___boxed(lean_object* v_s_395_, lean_object* v_force_396_){
_start:
{
uint8_t v_force_boxed_397_; lean_object* v_res_398_; 
v_force_boxed_397_ = lean_unbox(v_force_396_);
v_res_398_ = l_Lean_Name_escapePart(v_s_395_, v_force_boxed_397_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__2(lean_object* v_msg_399_){
_start:
{
lean_object* v___x_400_; lean_object* v___x_401_; 
v___x_400_ = l_String_instInhabitedSlice;
v___x_401_ = lean_panic_fn_borrowed(v___x_400_, v_msg_399_);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1(lean_object* v_s_402_, lean_object* v_pos_403_){
_start:
{
lean_object* v_str_404_; lean_object* v_startInclusive_405_; lean_object* v_endExclusive_406_; lean_object* v___x_407_; uint8_t v___y_417_; lean_object* v___x_418_; lean_object* v___x_419_; uint8_t v_decide_420_; 
v_str_404_ = lean_ctor_get(v_s_402_, 0);
v_startInclusive_405_ = lean_ctor_get(v_s_402_, 1);
v_endExclusive_406_ = lean_ctor_get(v_s_402_, 2);
v___x_407_ = lean_nat_add(v_startInclusive_405_, v_pos_403_);
v___x_418_ = lean_unsigned_to_nat(0u);
v___x_419_ = lean_nat_sub(v_endExclusive_406_, v___x_407_);
v_decide_420_ = lean_nat_dec_eq(v___x_418_, v___x_419_);
lean_dec(v___x_419_);
if (v_decide_420_ == 0)
{
uint32_t v___x_421_; uint32_t v___x_443_; uint8_t v___x_444_; 
v___x_421_ = lean_string_utf8_get_fast(v_str_404_, v___x_407_);
v___x_443_ = 65;
v___x_444_ = lean_uint32_dec_le(v___x_443_, v___x_421_);
if (v___x_444_ == 0)
{
goto v___jp_438_;
}
else
{
uint32_t v___x_445_; uint8_t v___x_446_; 
v___x_445_ = 90;
v___x_446_ = lean_uint32_dec_le(v___x_421_, v___x_445_);
if (v___x_446_ == 0)
{
goto v___jp_438_;
}
else
{
goto v___jp_408_;
}
}
v___jp_422_:
{
uint32_t v___x_423_; uint8_t v___x_424_; 
v___x_423_ = 95;
v___x_424_ = lean_uint32_dec_eq(v___x_421_, v___x_423_);
if (v___x_424_ == 0)
{
uint32_t v___x_425_; uint8_t v___x_426_; 
v___x_425_ = 39;
v___x_426_ = lean_uint32_dec_eq(v___x_421_, v___x_425_);
if (v___x_426_ == 0)
{
uint32_t v___x_427_; uint8_t v___x_428_; 
v___x_427_ = 33;
v___x_428_ = lean_uint32_dec_eq(v___x_421_, v___x_427_);
if (v___x_428_ == 0)
{
uint32_t v___x_429_; uint8_t v___x_430_; 
v___x_429_ = 63;
v___x_430_ = lean_uint32_dec_eq(v___x_421_, v___x_429_);
if (v___x_430_ == 0)
{
uint8_t v___x_431_; 
v___x_431_ = l_Lean_isLetterLike(v___x_421_);
if (v___x_431_ == 0)
{
uint8_t v___x_432_; 
v___x_432_ = l_Lean_isSubScriptAlnum(v___x_421_);
v___y_417_ = v___x_432_;
goto v___jp_416_;
}
else
{
v___y_417_ = v___x_431_;
goto v___jp_416_;
}
}
else
{
goto v___jp_408_;
}
}
else
{
goto v___jp_408_;
}
}
else
{
goto v___jp_408_;
}
}
else
{
goto v___jp_408_;
}
}
v___jp_433_:
{
uint32_t v___x_434_; uint8_t v___x_435_; 
v___x_434_ = 48;
v___x_435_ = lean_uint32_dec_le(v___x_434_, v___x_421_);
if (v___x_435_ == 0)
{
goto v___jp_422_;
}
else
{
uint32_t v___x_436_; uint8_t v___x_437_; 
v___x_436_ = 57;
v___x_437_ = lean_uint32_dec_le(v___x_421_, v___x_436_);
if (v___x_437_ == 0)
{
goto v___jp_422_;
}
else
{
goto v___jp_408_;
}
}
}
v___jp_438_:
{
uint32_t v___x_439_; uint8_t v___x_440_; 
v___x_439_ = 97;
v___x_440_ = lean_uint32_dec_le(v___x_439_, v___x_421_);
if (v___x_440_ == 0)
{
goto v___jp_433_;
}
else
{
uint32_t v___x_441_; uint8_t v___x_442_; 
v___x_441_ = 122;
v___x_442_ = lean_uint32_dec_le(v___x_421_, v___x_441_);
if (v___x_442_ == 0)
{
goto v___jp_433_;
}
else
{
goto v___jp_408_;
}
}
}
}
else
{
lean_dec(v___x_407_);
return v_pos_403_;
}
v___jp_408_:
{
lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; uint8_t v___x_414_; 
v___x_409_ = lean_string_utf8_next_fast(v_str_404_, v___x_407_);
v___x_410_ = lean_nat_sub(v___x_409_, v___x_407_);
lean_dec(v___x_407_);
v___x_411_ = lean_nat_add(v_pos_403_, v___x_410_);
lean_dec(v___x_410_);
v___x_412_ = lean_unsigned_to_nat(1u);
v___x_413_ = lean_nat_add(v_pos_403_, v___x_412_);
v___x_414_ = lean_nat_dec_le(v___x_413_, v___x_411_);
lean_dec(v___x_413_);
if (v___x_414_ == 0)
{
lean_dec(v___x_411_);
return v_pos_403_;
}
else
{
lean_dec(v_pos_403_);
v_pos_403_ = v___x_411_;
goto _start;
}
}
v___jp_416_:
{
if (v___y_417_ == 0)
{
lean_dec(v___x_407_);
return v_pos_403_;
}
else
{
goto v___jp_408_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1___boxed(lean_object* v_s_447_, lean_object* v_pos_448_){
_start:
{
lean_object* v_res_449_; 
v_res_449_ = l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1(v_s_447_, v_pos_448_);
lean_dec_ref(v_s_447_);
return v_res_449_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___redArg(lean_object* v_s_450_, lean_object* v_a_451_, uint8_t v_b_452_){
_start:
{
lean_object* v_str_453_; lean_object* v_startInclusive_454_; lean_object* v_endExclusive_455_; lean_object* v___x_456_; uint8_t v_decide_457_; 
v_str_453_ = lean_ctor_get(v_s_450_, 0);
v_startInclusive_454_ = lean_ctor_get(v_s_450_, 1);
v_endExclusive_455_ = lean_ctor_get(v_s_450_, 2);
v___x_456_ = lean_nat_sub(v_endExclusive_455_, v_startInclusive_454_);
v_decide_457_ = lean_nat_dec_eq(v_a_451_, v___x_456_);
lean_dec(v___x_456_);
if (v_decide_457_ == 0)
{
lean_object* v___x_458_; uint32_t v___x_459_; uint32_t v___x_460_; uint8_t v___x_461_; 
v___x_458_ = lean_nat_add(v_startInclusive_454_, v_a_451_);
lean_dec(v_a_451_);
v___x_459_ = lean_string_utf8_get_fast(v_str_453_, v___x_458_);
v___x_460_ = 187;
v___x_461_ = lean_uint32_dec_eq(v___x_459_, v___x_460_);
if (v___x_461_ == 0)
{
lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_462_ = lean_string_utf8_next_fast(v_str_453_, v___x_458_);
lean_dec(v___x_458_);
v___x_463_ = lean_nat_sub(v___x_462_, v_startInclusive_454_);
v_a_451_ = v___x_463_;
v_b_452_ = v___x_461_;
goto _start;
}
else
{
lean_dec(v___x_458_);
return v___x_461_;
}
}
else
{
lean_dec(v_a_451_);
return v_b_452_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___redArg___boxed(lean_object* v_s_465_, lean_object* v_a_466_, lean_object* v_b_467_){
_start:
{
uint8_t v_b_boxed_468_; uint8_t v_res_469_; lean_object* v_r_470_; 
v_b_boxed_468_ = lean_unbox(v_b_467_);
v_res_469_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___redArg(v_s_465_, v_a_466_, v_b_boxed_468_);
lean_dec_ref(v_s_465_);
v_r_470_ = lean_box(v_res_469_);
return v_r_470_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0(lean_object* v_s_471_){
_start:
{
lean_object* v_searcher_472_; uint8_t v___x_473_; uint8_t v___x_474_; 
v_searcher_472_ = lean_unsigned_to_nat(0u);
v___x_473_ = 0;
v___x_474_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___redArg(v_s_471_, v_searcher_472_, v___x_473_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0___boxed(lean_object* v_s_475_){
_start:
{
uint8_t v_res_476_; lean_object* v_r_477_; 
v_res_476_ = l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0(v_s_475_);
lean_dec_ref(v_s_475_);
v_r_477_ = lean_box(v_res_476_);
return v_r_477_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(uint8_t v_escape_478_, lean_object* v_s_479_, uint8_t v_force_480_){
_start:
{
uint8_t v___y_491_; lean_object* v___y_493_; lean_object* v___y_494_; lean_object* v_startInclusive_495_; lean_object* v_endExclusive_496_; lean_object* v___y_501_; lean_object* v___y_502_; lean_object* v___y_503_; uint8_t v___y_504_; uint32_t v___y_520_; uint32_t v___y_525_; uint32_t v___y_531_; 
if (v_escape_478_ == 0)
{
return v_s_479_;
}
else
{
lean_object* v___x_547_; lean_object* v___x_548_; uint8_t v___x_549_; 
v___x_547_ = lean_unsigned_to_nat(0u);
v___x_548_ = lean_string_utf8_byte_size(v_s_479_);
v___x_549_ = lean_nat_dec_lt(v___x_547_, v___x_548_);
if (v___x_549_ == 0)
{
lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; 
v___x_550_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1);
v___x_551_ = lean_string_append(v___x_550_, v_s_479_);
lean_dec_ref(v_s_479_);
v___x_552_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2);
v___x_553_ = lean_string_append(v___x_551_, v___x_552_);
return v___x_553_;
}
else
{
if (v_force_480_ == 0)
{
uint8_t v_c_554_; uint8_t v___x_563_; uint8_t v___x_564_; 
v_c_554_ = lean_string_get_byte_fast(v_s_479_, v___x_547_);
v___x_563_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__8);
v___x_564_ = lean_uint8_dec_le(v___x_563_, v_c_554_);
if (v___x_564_ == 0)
{
goto v___jp_558_;
}
else
{
uint8_t v___x_565_; uint8_t v___x_566_; 
v___x_565_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__9);
v___x_566_ = lean_uint8_dec_le(v_c_554_, v___x_565_);
if (v___x_566_ == 0)
{
goto v___jp_558_;
}
else
{
goto v___jp_544_;
}
}
v___jp_555_:
{
uint8_t v___x_556_; uint8_t v___x_557_; 
v___x_556_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__0);
v___x_557_ = lean_uint8_dec_eq(v_c_554_, v___x_556_);
if (v___x_557_ == 0)
{
goto v___jp_536_;
}
else
{
goto v___jp_544_;
}
}
v___jp_558_:
{
uint8_t v___x_559_; uint8_t v___x_560_; 
v___x_559_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__6);
v___x_560_ = lean_uint8_dec_le(v___x_559_, v_c_554_);
if (v___x_560_ == 0)
{
goto v___jp_555_;
}
else
{
uint8_t v___x_561_; uint8_t v___x_562_; 
v___x_561_ = lean_uint8_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___closed__7);
v___x_562_ = lean_uint8_dec_le(v_c_554_, v___x_561_);
if (v___x_562_ == 0)
{
goto v___jp_555_;
}
else
{
goto v___jp_544_;
}
}
}
}
else
{
goto v___jp_481_;
}
}
}
v___jp_481_:
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; uint8_t v___x_485_; 
v___x_482_ = lean_unsigned_to_nat(0u);
v___x_483_ = lean_string_utf8_byte_size(v_s_479_);
lean_inc_ref(v_s_479_);
v___x_484_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_484_, 0, v_s_479_);
lean_ctor_set(v___x_484_, 1, v___x_482_);
lean_ctor_set(v___x_484_, 2, v___x_483_);
v___x_485_ = l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0(v___x_484_);
lean_dec_ref_known(v___x_484_, 3);
if (v___x_485_ == 0)
{
lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_486_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1);
v___x_487_ = lean_string_append(v___x_486_, v_s_479_);
lean_dec_ref(v_s_479_);
v___x_488_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2);
v___x_489_ = lean_string_append(v___x_487_, v___x_488_);
return v___x_489_;
}
else
{
return v_s_479_;
}
}
v___jp_490_:
{
if (v___y_491_ == 0)
{
goto v___jp_481_;
}
else
{
return v_s_479_;
}
}
v___jp_492_:
{
lean_object* v___x_497_; lean_object* v___x_498_; uint8_t v_decide_499_; 
v___x_497_ = l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1(v___y_494_, v___y_493_);
lean_dec_ref(v___y_494_);
v___x_498_ = lean_nat_sub(v_endExclusive_496_, v_startInclusive_495_);
lean_dec(v_startInclusive_495_);
lean_dec(v_endExclusive_496_);
v_decide_499_ = lean_nat_dec_eq(v___x_497_, v___x_498_);
lean_dec(v___x_498_);
lean_dec(v___x_497_);
v___y_491_ = v_decide_499_;
goto v___jp_490_;
}
v___jp_500_:
{
if (v___y_504_ == 0)
{
lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v_startInclusive_507_; lean_object* v_endExclusive_508_; 
lean_dec(v___y_503_);
lean_dec(v___y_501_);
v___x_505_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3);
v___x_506_ = l_panic___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__2(v___x_505_);
v_startInclusive_507_ = lean_ctor_get(v___x_506_, 1);
lean_inc(v_startInclusive_507_);
v_endExclusive_508_ = lean_ctor_get(v___x_506_, 2);
lean_inc(v_endExclusive_508_);
v___y_493_ = v___y_502_;
v___y_494_ = v___x_506_;
v_startInclusive_495_ = v_startInclusive_507_;
v_endExclusive_496_ = v_endExclusive_508_;
goto v___jp_492_;
}
else
{
lean_object* v___x_509_; 
lean_inc(v___y_501_);
lean_inc(v___y_503_);
lean_inc_ref(v_s_479_);
v___x_509_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_509_, 0, v_s_479_);
lean_ctor_set(v___x_509_, 1, v___y_503_);
lean_ctor_set(v___x_509_, 2, v___y_501_);
v___y_493_ = v___y_502_;
v___y_494_ = v___x_509_;
v_startInclusive_495_ = v___y_503_;
v_endExclusive_496_ = v___y_501_;
goto v___jp_492_;
}
}
v___jp_510_:
{
lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; uint8_t v___x_516_; 
v___x_511_ = lean_unsigned_to_nat(0u);
v___x_512_ = lean_string_utf8_byte_size(v_s_479_);
lean_inc_ref(v_s_479_);
v___x_513_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_513_, 0, v_s_479_);
lean_ctor_set(v___x_513_, 1, v___x_511_);
lean_ctor_set(v___x_513_, 2, v___x_512_);
v___x_514_ = lean_unsigned_to_nat(1u);
v___x_515_ = l_Substring_Raw_nextn(v___x_513_, v___x_514_, v___x_511_);
lean_dec_ref_known(v___x_513_, 3);
v___x_516_ = lean_string_is_valid_pos(v_s_479_, v___x_515_);
if (v___x_516_ == 0)
{
v___y_501_ = v___x_512_;
v___y_502_ = v___x_511_;
v___y_503_ = v___x_515_;
v___y_504_ = v___x_516_;
goto v___jp_500_;
}
else
{
uint8_t v___x_517_; 
v___x_517_ = lean_string_is_valid_pos(v_s_479_, v___x_512_);
if (v___x_517_ == 0)
{
v___y_501_ = v___x_512_;
v___y_502_ = v___x_511_;
v___y_503_ = v___x_515_;
v___y_504_ = v___x_517_;
goto v___jp_500_;
}
else
{
uint8_t v___x_518_; 
v___x_518_ = lean_nat_dec_le(v___x_515_, v___x_512_);
v___y_501_ = v___x_512_;
v___y_502_ = v___x_511_;
v___y_503_ = v___x_515_;
v___y_504_ = v___x_518_;
goto v___jp_500_;
}
}
}
v___jp_519_:
{
uint32_t v___x_521_; uint8_t v___x_522_; 
v___x_521_ = 95;
v___x_522_ = lean_uint32_dec_eq(v___y_520_, v___x_521_);
if (v___x_522_ == 0)
{
uint8_t v___x_523_; 
v___x_523_ = l_Lean_isLetterLike(v___y_520_);
if (v___x_523_ == 0)
{
v___y_491_ = v___x_523_;
goto v___jp_490_;
}
else
{
goto v___jp_510_;
}
}
else
{
goto v___jp_510_;
}
}
v___jp_524_:
{
uint32_t v___x_526_; uint8_t v___x_527_; 
v___x_526_ = 97;
v___x_527_ = lean_uint32_dec_le(v___x_526_, v___y_525_);
if (v___x_527_ == 0)
{
v___y_520_ = v___y_525_;
goto v___jp_519_;
}
else
{
uint32_t v___x_528_; uint8_t v___x_529_; 
v___x_528_ = 122;
v___x_529_ = lean_uint32_dec_le(v___y_525_, v___x_528_);
if (v___x_529_ == 0)
{
v___y_520_ = v___y_525_;
goto v___jp_519_;
}
else
{
goto v___jp_510_;
}
}
}
v___jp_530_:
{
uint32_t v___x_532_; uint8_t v___x_533_; 
v___x_532_ = 65;
v___x_533_ = lean_uint32_dec_le(v___x_532_, v___y_531_);
if (v___x_533_ == 0)
{
v___y_525_ = v___y_531_;
goto v___jp_524_;
}
else
{
uint32_t v___x_534_; uint8_t v___x_535_; 
v___x_534_ = 90;
v___x_535_ = lean_uint32_dec_le(v___y_531_, v___x_534_);
if (v___x_535_ == 0)
{
v___y_525_ = v___y_531_;
goto v___jp_524_;
}
else
{
goto v___jp_510_;
}
}
}
v___jp_536_:
{
lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; 
v___x_537_ = lean_unsigned_to_nat(0u);
v___x_538_ = lean_string_utf8_byte_size(v_s_479_);
lean_inc_ref(v_s_479_);
v___x_539_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_539_, 0, v_s_479_);
lean_ctor_set(v___x_539_, 1, v___x_537_);
lean_ctor_set(v___x_539_, 2, v___x_538_);
v___x_540_ = l_String_Slice_Pos_get_x3f(v___x_539_, v___x_537_);
lean_dec_ref_known(v___x_539_, 3);
if (lean_obj_tag(v___x_540_) == 0)
{
uint32_t v___x_541_; 
v___x_541_ = 65;
v___y_531_ = v___x_541_;
goto v___jp_530_;
}
else
{
lean_object* v_val_542_; uint32_t v___x_543_; 
v_val_542_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_val_542_);
lean_dec_ref_known(v___x_540_, 1);
v___x_543_ = lean_unbox_uint32(v_val_542_);
lean_dec(v_val_542_);
v___y_531_ = v___x_543_;
goto v___jp_530_;
}
}
v___jp_544_:
{
lean_object* v___x_545_; uint8_t v___x_546_; 
v___x_545_ = lean_unsigned_to_nat(1u);
v___x_546_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_479_, v___x_545_);
if (v___x_546_ == 0)
{
goto v___jp_536_;
}
else
{
v___y_491_ = v___x_546_;
goto v___jp_490_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape___boxed(lean_object* v_escape_567_, lean_object* v_s_568_, lean_object* v_force_569_){
_start:
{
uint8_t v_escape_boxed_570_; uint8_t v_force_boxed_571_; lean_object* v_res_572_; 
v_escape_boxed_570_ = lean_unbox(v_escape_567_);
v_force_boxed_571_ = lean_unbox(v_force_569_);
v_res_572_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_boxed_570_, v_s_568_, v_force_boxed_571_);
return v_res_572_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0(lean_object* v_s_573_, lean_object* v_inst_574_, lean_object* v_R_575_, lean_object* v_a_576_, uint8_t v_b_577_, lean_object* v_c_578_){
_start:
{
uint8_t v___x_579_; 
v___x_579_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___redArg(v_s_573_, v_a_576_, v_b_577_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___boxed(lean_object* v_s_580_, lean_object* v_inst_581_, lean_object* v_R_582_, lean_object* v_a_583_, lean_object* v_b_584_, lean_object* v_c_585_){
_start:
{
uint8_t v_b_boxed_586_; uint8_t v_res_587_; lean_object* v_r_588_; 
v_b_boxed_586_ = lean_unbox(v_b_584_);
v_res_587_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0(v_s_580_, v_inst_581_, v_R_582_, v_a_583_, v_b_boxed_586_, v_c_585_);
lean_dec_ref(v_s_580_);
v_r_588_ = lean_box(v_res_587_);
return v_r_588_;
}
}
LEAN_EXPORT uint8_t l_Lean_Name_toStringWithSep___lam__0(lean_object* v_x_589_){
_start:
{
uint8_t v___x_590_; 
v___x_590_ = 0;
return v___x_590_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___lam__0___boxed(lean_object* v_x_591_){
_start:
{
uint8_t v_res_592_; lean_object* v_r_593_; 
v_res_592_ = l_Lean_Name_toStringWithSep___lam__0(v_x_591_);
lean_dec_ref(v_x_591_);
v_r_593_ = lean_box(v_res_592_);
return v_r_593_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep(lean_object* v_sep_596_, uint8_t v_escape_597_, lean_object* v_n_598_, lean_object* v_isToken_599_){
_start:
{
switch(lean_obj_tag(v_n_598_))
{
case 0:
{
lean_object* v___x_600_; 
lean_dec_ref(v_isToken_599_);
v___x_600_ = ((lean_object*)(l_Lean_Name_toStringWithSep___closed__0));
return v___x_600_;
}
case 1:
{
lean_object* v_pre_601_; 
v_pre_601_ = lean_ctor_get(v_n_598_, 0);
if (lean_obj_tag(v_pre_601_) == 0)
{
lean_object* v_str_602_; lean_object* v___x_603_; uint8_t v___x_604_; lean_object* v___x_605_; 
v_str_602_ = lean_ctor_get(v_n_598_, 1);
lean_inc_ref_n(v_str_602_, 2);
lean_dec_ref_known(v_n_598_, 2);
v___x_603_ = lean_apply_1(v_isToken_599_, v_str_602_);
v___x_604_ = lean_unbox(v___x_603_);
v___x_605_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_597_, v_str_602_, v___x_604_);
return v___x_605_;
}
else
{
lean_object* v_str_606_; lean_object* v_r_607_; lean_object* v___x_608_; uint8_t v___x_609_; lean_object* v___x_610_; lean_object* v_r_x27_611_; 
lean_inc(v_pre_601_);
v_str_606_ = lean_ctor_get(v_n_598_, 1);
lean_inc_ref_n(v_str_606_, 2);
lean_dec_ref_known(v_n_598_, 2);
lean_inc_ref(v_isToken_599_);
v_r_607_ = l_Lean_Name_toStringWithSep(v_sep_596_, v_escape_597_, v_pre_601_, v_isToken_599_);
v___x_608_ = lean_string_append(v_r_607_, v_sep_596_);
v___x_609_ = 0;
v___x_610_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_597_, v_str_606_, v___x_609_);
lean_inc_ref(v___x_608_);
v_r_x27_611_ = lean_string_append(v___x_608_, v___x_610_);
lean_dec_ref(v___x_610_);
if (v_escape_597_ == 0)
{
lean_dec_ref(v___x_608_);
lean_dec_ref(v_str_606_);
lean_dec_ref(v_isToken_599_);
return v_r_x27_611_;
}
else
{
lean_object* v___x_612_; uint8_t v___x_613_; 
lean_inc_ref(v_r_x27_611_);
v___x_612_ = lean_apply_1(v_isToken_599_, v_r_x27_611_);
v___x_613_ = lean_unbox(v___x_612_);
if (v___x_613_ == 0)
{
lean_dec_ref(v___x_608_);
lean_dec_ref(v_str_606_);
return v_r_x27_611_;
}
else
{
lean_object* v___x_614_; lean_object* v___x_615_; 
lean_dec_ref(v_r_x27_611_);
v___x_614_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_597_, v_str_606_, v_escape_597_);
v___x_615_ = lean_string_append(v___x_608_, v___x_614_);
lean_dec_ref(v___x_614_);
return v___x_615_;
}
}
}
}
default: 
{
lean_object* v_pre_616_; 
lean_dec_ref(v_isToken_599_);
v_pre_616_ = lean_ctor_get(v_n_598_, 0);
if (lean_obj_tag(v_pre_616_) == 0)
{
lean_object* v_i_617_; lean_object* v___x_618_; 
v_i_617_ = lean_ctor_get(v_n_598_, 1);
lean_inc(v_i_617_);
lean_dec_ref_known(v_n_598_, 2);
v___x_618_ = l_Nat_reprFast(v_i_617_);
return v___x_618_;
}
else
{
lean_object* v_i_619_; lean_object* v___f_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
lean_inc(v_pre_616_);
v_i_619_ = lean_ctor_get(v_n_598_, 1);
lean_inc(v_i_619_);
lean_dec_ref_known(v_n_598_, 2);
v___f_620_ = ((lean_object*)(l_Lean_Name_toStringWithSep___closed__1));
v___x_621_ = l_Lean_Name_toStringWithSep(v_sep_596_, v_escape_597_, v_pre_616_, v___f_620_);
v___x_622_ = lean_string_append(v___x_621_, v_sep_596_);
v___x_623_ = l_Nat_reprFast(v_i_619_);
v___x_624_ = lean_string_append(v___x_622_, v___x_623_);
lean_dec_ref(v___x_623_);
return v___x_624_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___boxed(lean_object* v_sep_625_, lean_object* v_escape_626_, lean_object* v_n_627_, lean_object* v_isToken_628_){
_start:
{
uint8_t v_escape_boxed_629_; lean_object* v_res_630_; 
v_escape_boxed_629_ = lean_unbox(v_escape_626_);
v_res_630_ = l_Lean_Name_toStringWithSep(v_sep_625_, v_escape_boxed_629_, v_n_627_, v_isToken_628_);
lean_dec_ref(v_sep_625_);
return v_res_630_;
}
}
static lean_object* _init_l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__3(void){
_start:
{
lean_object* v___x_635_; lean_object* v___x_636_; 
v___x_635_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__2));
v___x_636_ = lean_string_utf8_byte_size(v___x_635_);
return v___x_636_;
}
}
static lean_object* _init_l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__5(void){
_start:
{
lean_object* v___x_638_; lean_object* v___x_639_; 
v___x_638_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__4));
v___x_639_ = lean_string_utf8_byte_size(v___x_638_);
return v___x_639_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax(lean_object* v_n_640_){
_start:
{
lean_object* v___x_641_; uint8_t v___x_642_; uint8_t v___x_643_; 
v___x_641_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__1));
v___x_642_ = lean_name_eq(v_n_640_, v___x_641_);
v___x_643_ = 1;
if (v___x_642_ == 0)
{
lean_object* v___x_644_; 
v___x_644_ = l_Lean_Name_getRoot(v_n_640_);
if (lean_obj_tag(v___x_644_) == 1)
{
lean_object* v_str_645_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; uint8_t v___x_656_; 
v_str_645_ = lean_ctor_get(v___x_644_, 1);
lean_inc_ref(v_str_645_);
lean_dec_ref_known(v___x_644_, 2);
v___x_653_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__4));
v___x_654_ = lean_string_utf8_byte_size(v_str_645_);
v___x_655_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__5, &l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__5_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__5);
v___x_656_ = lean_nat_dec_le(v___x_655_, v___x_654_);
if (v___x_656_ == 0)
{
goto v___jp_646_;
}
else
{
lean_object* v___x_657_; uint8_t v___x_658_; 
v___x_657_ = lean_unsigned_to_nat(0u);
v___x_658_ = lean_string_memcmp(v_str_645_, v___x_653_, v___x_657_, v___x_657_, v___x_655_);
if (v___x_658_ == 0)
{
goto v___jp_646_;
}
else
{
lean_dec_ref(v_str_645_);
return v___x_643_;
}
}
v___jp_646_:
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; uint8_t v___x_650_; 
v___x_647_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__2));
v___x_648_ = lean_string_utf8_byte_size(v_str_645_);
v___x_649_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__3, &l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__3_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__3);
v___x_650_ = lean_nat_dec_le(v___x_649_, v___x_648_);
if (v___x_650_ == 0)
{
lean_dec_ref(v_str_645_);
return v___x_650_;
}
else
{
lean_object* v___x_651_; uint8_t v___x_652_; 
v___x_651_ = lean_unsigned_to_nat(0u);
v___x_652_ = lean_string_memcmp(v_str_645_, v___x_647_, v___x_651_, v___x_651_, v___x_649_);
lean_dec_ref(v_str_645_);
return v___x_652_;
}
}
}
else
{
lean_dec(v___x_644_);
return v___x_642_;
}
}
else
{
return v___x_643_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___boxed(lean_object* v_n_659_){
_start:
{
uint8_t v_res_660_; lean_object* v_r_661_; 
v_res_660_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax(v_n_659_);
lean_dec(v_n_659_);
v_r_661_ = lean_box(v_res_660_);
return v_r_661_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken(lean_object* v_n_663_, uint8_t v_escape_664_, lean_object* v_isToken_665_){
_start:
{
lean_object* v___x_666_; 
v___x_666_ = ((lean_object*)(l_Lean_Name_toStringWithToken___closed__0));
if (v_escape_664_ == 0)
{
lean_object* v___x_667_; 
v___x_667_ = l_Lean_Name_toStringWithSep(v___x_666_, v_escape_664_, v_n_663_, v_isToken_665_);
return v___x_667_;
}
else
{
uint8_t v___x_668_; 
lean_inc(v_n_663_);
v___x_668_ = l_Lean_Name_isInaccessibleUserName(v_n_663_);
if (v___x_668_ == 0)
{
uint8_t v___x_669_; 
v___x_669_ = l_Lean_Name_hasMacroScopes(v_n_663_);
if (v___x_669_ == 0)
{
uint8_t v___x_670_; 
v___x_670_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax(v_n_663_);
if (v___x_670_ == 0)
{
lean_object* v___x_671_; 
v___x_671_ = l_Lean_Name_toStringWithSep(v___x_666_, v_escape_664_, v_n_663_, v_isToken_665_);
return v___x_671_;
}
else
{
lean_object* v___x_672_; 
v___x_672_ = l_Lean_Name_toStringWithSep(v___x_666_, v___x_669_, v_n_663_, v_isToken_665_);
return v___x_672_;
}
}
else
{
lean_object* v___x_673_; 
v___x_673_ = l_Lean_Name_toStringWithSep(v___x_666_, v___x_668_, v_n_663_, v_isToken_665_);
return v___x_673_;
}
}
else
{
uint8_t v___x_674_; lean_object* v___x_675_; 
v___x_674_ = 0;
v___x_675_ = l_Lean_Name_toStringWithSep(v___x_666_, v___x_674_, v_n_663_, v_isToken_665_);
return v___x_675_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___boxed(lean_object* v_n_676_, lean_object* v_escape_677_, lean_object* v_isToken_678_){
_start:
{
uint8_t v_escape_boxed_679_; lean_object* v_res_680_; 
v_escape_boxed_679_ = lean_unbox(v_escape_677_);
v_res_680_ = l_Lean_Name_toStringWithToken(v_n_676_, v_escape_boxed_679_, v_isToken_678_);
return v_res_680_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(lean_object* v_sep_681_, uint8_t v_escape_682_, lean_object* v_n_683_){
_start:
{
switch(lean_obj_tag(v_n_683_))
{
case 0:
{
lean_object* v___x_684_; 
v___x_684_ = ((lean_object*)(l_Lean_Name_toStringWithSep___closed__0));
return v___x_684_;
}
case 1:
{
lean_object* v_pre_685_; 
v_pre_685_ = lean_ctor_get(v_n_683_, 0);
if (lean_obj_tag(v_pre_685_) == 0)
{
lean_object* v_str_686_; uint8_t v___x_687_; lean_object* v___x_688_; 
v_str_686_ = lean_ctor_get(v_n_683_, 1);
lean_inc_ref(v_str_686_);
lean_dec_ref_known(v_n_683_, 2);
v___x_687_ = 0;
v___x_688_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_682_, v_str_686_, v___x_687_);
return v___x_688_;
}
else
{
lean_object* v_str_689_; lean_object* v_r_690_; lean_object* v___x_691_; uint8_t v___x_692_; lean_object* v___x_693_; lean_object* v_r_x27_694_; 
lean_inc(v_pre_685_);
v_str_689_ = lean_ctor_get(v_n_683_, 1);
lean_inc_ref(v_str_689_);
lean_dec_ref_known(v_n_683_, 2);
v_r_690_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v_sep_681_, v_escape_682_, v_pre_685_);
v___x_691_ = lean_string_append(v_r_690_, v_sep_681_);
v___x_692_ = 0;
v___x_693_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_682_, v_str_689_, v___x_692_);
v_r_x27_694_ = lean_string_append(v___x_691_, v___x_693_);
lean_dec_ref(v___x_693_);
return v_r_x27_694_;
}
}
default: 
{
lean_object* v_pre_695_; 
v_pre_695_ = lean_ctor_get(v_n_683_, 0);
if (lean_obj_tag(v_pre_695_) == 0)
{
lean_object* v_i_696_; lean_object* v___x_697_; 
v_i_696_ = lean_ctor_get(v_n_683_, 1);
lean_inc(v_i_696_);
lean_dec_ref_known(v_n_683_, 2);
v___x_697_ = l_Nat_reprFast(v_i_696_);
return v___x_697_;
}
else
{
lean_object* v_i_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
lean_inc(v_pre_695_);
v_i_698_ = lean_ctor_get(v_n_683_, 1);
lean_inc(v_i_698_);
lean_dec_ref_known(v_n_683_, 2);
v___x_699_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v_sep_681_, v_escape_682_, v_pre_695_);
v___x_700_ = lean_string_append(v___x_699_, v_sep_681_);
v___x_701_ = l_Nat_reprFast(v_i_698_);
v___x_702_ = lean_string_append(v___x_700_, v___x_701_);
lean_dec_ref(v___x_701_);
return v___x_702_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0___boxed(lean_object* v_sep_703_, lean_object* v_escape_704_, lean_object* v_n_705_){
_start:
{
uint8_t v_escape_boxed_706_; lean_object* v_res_707_; 
v_escape_boxed_706_ = lean_unbox(v_escape_704_);
v_res_707_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v_sep_703_, v_escape_boxed_706_, v_n_705_);
lean_dec_ref(v_sep_703_);
return v_res_707_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object* v_n_708_, uint8_t v_escape_709_){
_start:
{
lean_object* v___x_710_; 
v___x_710_ = ((lean_object*)(l_Lean_Name_toStringWithToken___closed__0));
if (v_escape_709_ == 0)
{
lean_object* v___x_711_; 
v___x_711_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v___x_710_, v_escape_709_, v_n_708_);
return v___x_711_;
}
else
{
uint8_t v___x_712_; 
lean_inc(v_n_708_);
v___x_712_ = l_Lean_Name_isInaccessibleUserName(v_n_708_);
if (v___x_712_ == 0)
{
uint8_t v___x_713_; 
v___x_713_ = l_Lean_Name_hasMacroScopes(v_n_708_);
if (v___x_713_ == 0)
{
uint8_t v___x_714_; 
v___x_714_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax(v_n_708_);
if (v___x_714_ == 0)
{
lean_object* v___x_715_; 
v___x_715_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v___x_710_, v_escape_709_, v_n_708_);
return v___x_715_;
}
else
{
lean_object* v___x_716_; 
v___x_716_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v___x_710_, v___x_713_, v_n_708_);
return v___x_716_;
}
}
else
{
lean_object* v___x_717_; 
v___x_717_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v___x_710_, v___x_712_, v_n_708_);
return v___x_717_;
}
}
else
{
uint8_t v___x_718_; lean_object* v___x_719_; 
v___x_718_ = 0;
v___x_719_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v___x_710_, v___x_718_, v_n_708_);
return v___x_719_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0___boxed(lean_object* v_n_720_, lean_object* v_escape_721_){
_start:
{
uint8_t v_escape_boxed_722_; lean_object* v_res_723_; 
v_escape_boxed_722_ = lean_unbox(v_escape_721_);
v_res_723_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_720_, v_escape_boxed_722_);
return v_res_723_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toString(lean_object* v_n_724_, uint8_t v_escape_725_){
_start:
{
lean_object* v___x_726_; 
v___x_726_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_724_, v_escape_725_);
return v___x_726_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toString___boxed(lean_object* v_n_727_, lean_object* v_escape_728_){
_start:
{
uint8_t v_escape_boxed_729_; lean_object* v_res_730_; 
v_escape_boxed_729_ = lean_unbox(v_escape_728_);
v_res_730_ = l_Lean_Name_toString(v_n_727_, v_escape_boxed_729_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_instToString___lam__0(lean_object* v_n_731_){
_start:
{
uint8_t v___x_732_; lean_object* v___x_733_; 
v___x_732_ = 1;
v___x_733_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_731_, v___x_732_);
return v___x_733_;
}
}
lean_object* runtime_initialize_Init_Data_String_Substring(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_ToString_Name(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_ToString_Name(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Substring(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_ToString_Name(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_ToString_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_ToString_Name(builtin);
}
#ifdef __cplusplus
}
#endif
