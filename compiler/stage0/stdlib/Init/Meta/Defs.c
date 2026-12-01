// Lean compiler output
// Module: Init.Meta.Defs
// Imports: import all Init.Prelude public import Init.Data.Array.Basic public import Init.MetaTypes import Init.Data.Array.GetLit import Init.Data.Char.Basic meta import Init.MetaTypes import Init.WFTactics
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
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_any(lean_object*, lean_object*);
lean_object* lean_substring_drop(lean_object*, lean_object*);
uint8_t lean_substring_all(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint32_to_uint8(uint32_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_string_contains(lean_object*, uint32_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
uint8_t lean_string_isprefixof(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_string_isempty(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isMissing(lean_object*);
uint32_t l_Char_ofNat(lean_object*);
lean_object* lean_string_nextwhile(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instReprSourceInfo_repr(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* lean_substring_tostring(lean_object*);
lean_object* l_Lean_mkAtomFrom(lean_object*, lean_object*, uint8_t);
uint32_t lean_substring_front(lean_object*);
uint8_t lean_substring_isempty(lean_object*);
lean_object* lean_substring_takewhile(lean_object*, lean_object*);
lean_object* lean_substring_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_pos_min(lean_object*, lean_object*);
lean_object* lean_substring_prev(lean_object*, lean_object*);
uint32_t lean_substring_get(lean_object*, lean_object*);
uint32_t lean_string_front(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___at___00__private_Init_Prelude_0__Lean_assembleParts_spec__0(lean_object*);
lean_object* lean_string_drop(lean_object*, lean_object*);
lean_object* lean_string_dropright(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* lean_string_pos_sub(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
uint8_t lean_substring_beq(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_extractMacroScopes(lean_object*);
lean_object* l_Lean_MacroScopesView_review(lean_object*);
lean_object* l_Lean_Macro_expandMacro_x3f(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Macro_throwErrorAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* lean_nat_pred(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_getTrailingTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Char_quote(uint32_t);
lean_object* lean_string_trim(lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_Syntax_getHeadInfo(lean_object*);
lean_object* l_Lean_SourceInfo_getPos_x3f(lean_object*, uint8_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_string_intercalate(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_getTrailing_x3f(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_TSyntaxArray_mkImpl___boxed(lean_object*, lean_object*);
lean_object* lean_string_capitalize(lean_object*);
lean_object* l_Lean_Syntax_getOptional_x3f(lean_object*);
lean_object* lean_version_get_major(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMajor___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_major___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_major___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_major;
lean_object* lean_version_get_minor(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMinor___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_minor___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_minor___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_minor;
lean_object* lean_version_get_patch(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getPatch___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_patch___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_patch___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_patch;
lean_object* lean_get_githash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getGithash___boxed(lean_object*);
static lean_once_cell_t l_Lean_githash___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_githash___closed__0;
LEAN_EXPORT lean_object* l_Lean_githash;
uint8_t lean_version_get_is_release(lean_object*);
LEAN_EXPORT lean_object* l_Lean_version_getIsRelease___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_isRelease___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_version_isRelease___closed__0;
LEAN_EXPORT uint8_t l_Lean_version_isRelease;
lean_object* lean_version_get_special_desc(lean_object*);
LEAN_EXPORT lean_object* l_Lean_version_getSpecialDesc___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_specialDesc___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_specialDesc___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_specialDesc;
static lean_once_cell_t l_Lean_versionStringCore___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__0;
static const lean_string_object l_Lean_versionStringCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_versionStringCore___closed__1 = (const lean_object*)&l_Lean_versionStringCore___closed__1_value;
static lean_once_cell_t l_Lean_versionStringCore___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__2;
static lean_once_cell_t l_Lean_versionStringCore___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__3;
static lean_once_cell_t l_Lean_versionStringCore___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__4;
static lean_once_cell_t l_Lean_versionStringCore___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__5;
static lean_once_cell_t l_Lean_versionStringCore___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__6;
static lean_once_cell_t l_Lean_versionStringCore___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__7;
LEAN_EXPORT lean_object* l_Lean_versionStringCore;
static const lean_string_object l_Lean_versionString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_versionString___closed__0 = (const lean_object*)&l_Lean_versionString___closed__0_value;
static lean_once_cell_t l_Lean_versionString___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_versionString___closed__1;
static const lean_string_object l_Lean_versionString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lean_versionString___closed__2 = (const lean_object*)&l_Lean_versionString___closed__2_value;
static lean_once_cell_t l_Lean_versionString___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionString___closed__3;
static lean_once_cell_t l_Lean_versionString___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionString___closed__4;
static const lean_string_object l_Lean_versionString___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", commit "};
static const lean_object* l_Lean_versionString___closed__5 = (const lean_object*)&l_Lean_versionString___closed__5_value;
static lean_once_cell_t l_Lean_versionString___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionString___closed__6;
static lean_once_cell_t l_Lean_versionString___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionString___closed__7;
LEAN_EXPORT lean_object* l_Lean_versionString;
static const lean_string_object l_Lean_origin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "leanprover/lean4"};
static const lean_object* l_Lean_origin___closed__0 = (const lean_object*)&l_Lean_origin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_origin = (const lean_object*)&l_Lean_origin___closed__0_value;
static const lean_string_object l_Lean_toolchain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lean_toolchain___closed__0 = (const lean_object*)&l_Lean_toolchain___closed__0_value;
static lean_once_cell_t l_Lean_toolchain___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__1;
static lean_once_cell_t l_Lean_toolchain___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__2;
static lean_once_cell_t l_Lean_toolchain___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__3;
static lean_once_cell_t l_Lean_toolchain___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__4;
static lean_once_cell_t l_Lean_toolchain___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__5;
LEAN_EXPORT lean_object* l_Lean_toolchain;
uint8_t lean_internal_is_stage0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_isStage0___boxed(lean_object*);
uint8_t lean_internal_has_llvm_backend(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_hasLLVMBackend___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isGreek(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isGreek___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isLetterLike(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isLetterLike___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isNumericSubscript(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isNumericSubscript___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isSubScriptAlnum(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isSubScriptAlnum___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdFirst(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdFirst___boxed(lean_object*);
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0;
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1;
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2;
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3;
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___boxed(lean_object*);
static lean_once_cell_t l_Lean_isIdFirstAscii___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_isIdFirstAscii___closed__0;
LEAN_EXPORT uint8_t l_Lean_isIdFirstAscii(uint8_t);
LEAN_EXPORT lean_object* l_Lean_isIdFirstAscii___boxed(lean_object*);
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0;
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1;
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdRest(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdRest___boxed(lean_object*);
static lean_once_cell_t l_Lean_isIdRestAscii___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_isIdRestAscii___closed__0;
static lean_once_cell_t l_Lean_isIdRestAscii___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_isIdRestAscii___closed__1;
static lean_once_cell_t l_Lean_isIdRestAscii___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_isIdRestAscii___closed__2;
LEAN_EXPORT uint8_t l_Lean_isIdRestAscii(uint8_t);
LEAN_EXPORT lean_object* l_Lean_isIdRestAscii___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_idBeginEscape;
LEAN_EXPORT uint32_t l_Lean_idEndEscape;
LEAN_EXPORT uint8_t l_Lean_isIdBeginEscape(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdBeginEscape___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdEndEscape(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdEndEscape___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_getRoot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_getRoot___boxed(lean_object*);
static const lean_string_object l_Lean_Name_isInaccessibleUserName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "_inaccessible"};
static const lean_object* l_Lean_Name_isInaccessibleUserName___closed__0 = (const lean_object*)&l_Lean_Name_isInaccessibleUserName___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Name_isInaccessibleUserName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_isInaccessibleUserName___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_isIdRest___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0;
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___boxed(lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_isIdEndEscape___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1(uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1___boxed(lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0_value;
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0___boxed(lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "[anonymous]"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0_value;
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0_value),LEAN_SCALAR_PTR_LITERAL(168, 60, 211, 188, 58, 220, 100, 184)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3_value;
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_hasNum(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_hasNum___boxed(lean_object*);
static const lean_string_object l_Lean_Name_reprPrec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Name.anonymous"};
static const lean_object* l_Lean_Name_reprPrec___closed__0 = (const lean_object*)&l_Lean_Name_reprPrec___closed__0_value;
static const lean_ctor_object l_Lean_Name_reprPrec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___closed__0_value)}};
static const lean_object* l_Lean_Name_reprPrec___closed__1 = (const lean_object*)&l_Lean_Name_reprPrec___closed__1_value;
static const lean_string_object l_Lean_Name_reprPrec___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_Name_reprPrec___closed__2 = (const lean_object*)&l_Lean_Name_reprPrec___closed__2_value;
static const lean_ctor_object l_Lean_Name_reprPrec___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___closed__2_value)}};
static const lean_object* l_Lean_Name_reprPrec___closed__3 = (const lean_object*)&l_Lean_Name_reprPrec___closed__3_value;
static const lean_string_object l_Lean_Name_reprPrec___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Name.mkStr "};
static const lean_object* l_Lean_Name_reprPrec___closed__4 = (const lean_object*)&l_Lean_Name_reprPrec___closed__4_value;
static const lean_ctor_object l_Lean_Name_reprPrec___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___closed__4_value)}};
static const lean_object* l_Lean_Name_reprPrec___closed__5 = (const lean_object*)&l_Lean_Name_reprPrec___closed__5_value;
static const lean_string_object l_Lean_Name_reprPrec___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_Name_reprPrec___closed__6 = (const lean_object*)&l_Lean_Name_reprPrec___closed__6_value;
static const lean_ctor_object l_Lean_Name_reprPrec___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___closed__6_value)}};
static const lean_object* l_Lean_Name_reprPrec___closed__7 = (const lean_object*)&l_Lean_Name_reprPrec___closed__7_value;
static const lean_string_object l_Lean_Name_reprPrec___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Name.mkNum "};
static const lean_object* l_Lean_Name_reprPrec___closed__8 = (const lean_object*)&l_Lean_Name_reprPrec___closed__8_value;
static const lean_ctor_object l_Lean_Name_reprPrec___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___closed__8_value)}};
static const lean_object* l_Lean_Name_reprPrec___closed__9 = (const lean_object*)&l_Lean_Name_reprPrec___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Name_instRepr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_reprPrec___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Name_instRepr___closed__0 = (const lean_object*)&l_Lean_Name_instRepr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Name_instRepr = (const lean_object*)&l_Lean_Name_instRepr___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Name_capitalize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_modifyBase(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_appendAfter___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_name_append_after(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_appendIndexAfter___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_name_append_index_after(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_appendBefore___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_name_append_before(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Name_instDecidableEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_instDecidableEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameGenerator_curr(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameGenerator_next(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameGenerator_mkChild(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2_value;
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5_value;
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7;
static lean_once_cell_t l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(lean_object*);
static const lean_string_object l_Lean_Syntax_instReprPreresolved_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.Syntax.Preresolved.namespace"};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__0 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__0_value)}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__1 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__1_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__2 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__2_value;
static lean_once_cell_t l_Lean_Syntax_instReprPreresolved_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__3;
static lean_once_cell_t l_Lean_Syntax_instReprPreresolved_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__4;
static const lean_string_object l_Lean_Syntax_instReprPreresolved_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Syntax.Preresolved.decl"};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__5 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__5_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__5_value)}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__6 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__6_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__7 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instReprPreresolved___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instReprPreresolved_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instReprPreresolved___closed__0 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instReprPreresolved = (const lean_object*)&l_Lean_Syntax_instReprPreresolved___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(lean_object*);
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Syntax.missing"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__0 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__0_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__1 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__1_value;
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Syntax.node"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__2 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__2_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__2_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__3 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__3_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__3_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__4 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__4_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0_value;
static lean_once_cell_t l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1;
static lean_once_cell_t l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2;
static const lean_ctor_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3_value;
static const lean_string_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4_value)}};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Syntax.atom"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__5 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__5_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__5_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__6 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__6_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__7 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__7_value;
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Syntax.ident"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__8 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__8_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__8_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__9 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__9_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__10 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__10_value;
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ".toRawSubstring"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__11 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instRepr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instRepr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instRepr___closed__0 = (const lean_object*)&l_Lean_Syntax_instRepr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instRepr = (const lean_object*)&l_Lean_Syntax_instRepr___closed__0_value;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "raw"};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8_value;
static lean_once_cell_t l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9;
static lean_once_cell_t l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0 = (const lean_object*)&l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg();
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg();
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_TSyntax_instCoeIdentTerm___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TSyntax_instCoeIdentTerm___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TSyntax_instCoeIdentTerm___closed__0 = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeIdentTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeDepTermMkIdentIdent(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeStrLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNameLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeScientificLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNumLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeCharLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeIdentLevel = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNumLitPrio = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNumLitPrec = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg();
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSyntaxArray(lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_instBEqPreresolved_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqPreresolved_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instBEqPreresolved___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instBEqPreresolved_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instBEqPreresolved___closed__0 = (const lean_object*)&l_Lean_Syntax_instBEqPreresolved___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instBEqPreresolved = (const lean_object*)&l_Lean_Syntax_instBEqPreresolved___closed__0_value;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_structEq_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_structEq_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_structEq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_structEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_structEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instBEq___closed__0 = (const lean_object*)&l_Lean_Syntax_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instBEq = (const lean_object*)&l_Lean_Syntax_instBEq___closed__0_value;
static const lean_closure_object l_Lean_Syntax_instBEqTSyntax___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_structEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instBEqTSyntax___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instBEqTSyntax___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfoAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___at___00Lean_Syntax_setTailInfoAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_unsetTrailing(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfoAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setInfo(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_getHead_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSynthetic(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_expandMacros___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__0 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value;
static const lean_string_object l_Lean_expandMacros___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__1 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value;
static const lean_string_object l_Lean_expandMacros___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__2 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value;
static const lean_string_object l_Lean_expandMacros___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "byTactic"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__3 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__3_value;
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value_aux_2),((lean_object*)&l_Lean_expandMacros___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(187, 150, 238, 148, 228, 221, 116, 224)}};
static const lean_object* l_Lean_expandMacros___lam__0___closed__4 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value;
LEAN_EXPORT uint8_t l_Lean_expandMacros___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_expandMacros___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_expandMacros___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 158, .m_capacity = 158, .m_length = 157, .m_data = "maximum recursion depth has been reached\nuse `set_option maxRecDepth <num>` to increase limit\nuse `set_option diagnostics true` to get diagnostic information"};
static const lean_object* l_Lean_expandMacros___closed__0 = (const lean_object*)&l_Lean_expandMacros___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_expandMacros(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkCIdentFrom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "_internal"};
static const lean_object* l_Lean_mkCIdentFrom___closed__0 = (const lean_object*)&l_Lean_mkCIdentFrom___closed__0_value;
static const lean_ctor_object l_Lean_mkCIdentFrom___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkCIdentFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(183, 131, 204, 40, 20, 233, 244, 88)}};
static const lean_object* l_Lean_mkCIdentFrom___closed__1 = (const lean_object*)&l_Lean_mkCIdentFrom___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdent(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdent(lean_object*);
static const lean_string_object l_Lean_mkGroupNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "group"};
static const lean_object* l_Lean_mkGroupNode___closed__0 = (const lean_object*)&l_Lean_mkGroupNode___closed__0_value;
static const lean_ctor_object l_Lean_mkGroupNode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkGroupNode___closed__0_value),LEAN_SCALAR_PTR_LITERAL(206, 113, 20, 57, 188, 177, 187, 30)}};
static const lean_object* l_Lean_mkGroupNode___closed__1 = (const lean_object*)&l_Lean_mkGroupNode___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkGroupNode(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_mkSepArray___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_mkSepArray___closed__0 = (const lean_object*)&l_Lean_mkSepArray___closed__0_value;
static const lean_ctor_object l_Lean_mkSepArray___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkSepArray___closed__0_value)}};
static const lean_object* l_Lean_mkSepArray___closed__1 = (const lean_object*)&l_Lean_mkSepArray___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkSepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkSepArray___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_mkOptionalNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_mkOptionalNode___closed__0 = (const lean_object*)&l_Lean_mkOptionalNode___closed__0_value;
static const lean_ctor_object l_Lean_mkOptionalNode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkOptionalNode___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_mkOptionalNode___closed__1 = (const lean_object*)&l_Lean_mkOptionalNode___closed__1_value;
static const lean_ctor_object l_Lean_mkOptionalNode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_mkOptionalNode___closed__1_value),((lean_object*)&l_Lean_mkSepArray___closed__0_value)}};
static const lean_object* l_Lean_mkOptionalNode___closed__2 = (const lean_object*)&l_Lean_mkOptionalNode___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_mkOptionalNode(lean_object*);
static const lean_string_object l_Lean_mkHole___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hole"};
static const lean_object* l_Lean_mkHole___closed__0 = (const lean_object*)&l_Lean_mkHole___closed__0_value;
static const lean_ctor_object l_Lean_mkHole___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_mkHole___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkHole___closed__1_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_mkHole___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkHole___closed__1_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_mkHole___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkHole___closed__1_value_aux_2),((lean_object*)&l_Lean_mkHole___closed__0_value),LEAN_SCALAR_PTR_LITERAL(135, 134, 219, 115, 97, 130, 74, 55)}};
static const lean_object* l_Lean_mkHole___closed__1 = (const lean_object*)&l_Lean_mkHole___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkHole(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkHole___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Syntax_SepArray_ofElems___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Syntax_SepArray_ofElems___closed__0 = (const lean_object*)&l_Lean_Syntax_SepArray_ofElems___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_SepArray_ofElems___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_mkOptionalNode___closed__1_value),((lean_object*)&l_Lean_Syntax_SepArray_ofElems___closed__0_value)}};
static const lean_object* l_Lean_Syntax_SepArray_ofElems___closed__1 = (const lean_object*)&l_Lean_Syntax_SepArray_ofElems___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayTSepArray(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkApp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Lean_Syntax_mkApp___closed__0 = (const lean_object*)&l_Lean_Syntax_mkApp___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkApp___closed__1_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkApp___closed__1_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkApp___closed__1_value_aux_2),((lean_object*)&l_Lean_Syntax_mkApp___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Lean_Syntax_mkApp___closed__1 = (const lean_object*)&l_Lean_Syntax_mkApp___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkApp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCApp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkLit(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkCharLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "char"};
static const lean_object* l_Lean_Syntax_mkCharLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkCharLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkCharLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkCharLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(43, 243, 213, 66, 253, 140, 152, 232)}};
static const lean_object* l_Lean_Syntax_mkCharLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkCharLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkStrLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l_Lean_Syntax_mkStrLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkStrLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkStrLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkStrLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 188, 142, 1, 190, 33, 34, 128)}};
static const lean_object* l_Lean_Syntax_mkStrLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkStrLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkStrLit(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkNumLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l_Lean_Syntax_mkNumLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkNumLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkNumLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkNumLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 68, 22, 222, 47, 51, 204, 84)}};
static const lean_object* l_Lean_Syntax_mkNumLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkNumLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNumLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNatLit(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkScientificLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "scientific"};
static const lean_object* l_Lean_Syntax_mkScientificLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkScientificLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkScientificLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkScientificLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(219, 104, 254, 176, 65, 57, 101, 179)}};
static const lean_object* l_Lean_Syntax_mkScientificLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkScientificLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkScientificLit(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkNameLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_Syntax_mkNameLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkNameLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkNameLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkNameLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 234, 130, 97, 205, 144, 82)}};
static const lean_object* l_Lean_Syntax_mkNameLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkNameLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNameLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Syntax_decodeNatLitVal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_decodeNatLitVal_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_decodeNatLitVal_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Syntax_isFieldIdx_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fieldIdx"};
static const lean_object* l_Lean_Syntax_isFieldIdx_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_isFieldIdx_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_isFieldIdx_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_isFieldIdx_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(243, 141, 165, 29, 238, 211, 61, 163)}};
static const lean_object* l_Lean_Syntax_isFieldIdx_x3f___closed__1 = (const lean_object*)&l_Lean_Syntax_isFieldIdx_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isIdOrAtom_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__1;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__2;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__3;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__4;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__5;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__6;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_decodeStringGap___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Syntax_decodeStringGap___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_decodeStringGap___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_decodeStringGap___closed__0 = (const lean_object*)&l_Lean_Syntax_decodeStringGap___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1(uint32_t, uint32_t, uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2(uint8_t, uint8_t, uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2;
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_splitNameLit(lean_object*);
static const lean_string_object l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Init.Meta.Defs"};
static const lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__0 = (const lean_object*)&l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__0_value;
static const lean_string_object l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Substring.Raw.toName"};
static const lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__1 = (const lean_object*)&l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__1_value;
static const lean_string_object l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__2 = (const lean_object*)&l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__2_value;
static lean_once_cell_t l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3;
LEAN_EXPORT lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_toName(lean_object*);
LEAN_EXPORT lean_object* l_String_toName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNameLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_hasArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_hasArgs___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isAtom(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isAtom___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isToken(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isToken___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isNone(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNone___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_findAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat___boxed(lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "hexnum"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 252, 51, 178, 203, 245, 189, 159)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId___boxed(lean_object*);
static const lean_ctor_object l_Lean_TSyntax_getScientific___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_TSyntax_getScientific___closed__0 = (const lean_object*)&l_Lean_TSyntax_getScientific___closed__0_value;
static const lean_ctor_object l_Lean_TSyntax_getScientific___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_TSyntax_getScientific___closed__0_value)}};
static const lean_object* l_Lean_TSyntax_getScientific___closed__1 = (const lean_object*)&l_Lean_TSyntax_getScientific___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_TSyntax_getChar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getChar___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instQuoteTermMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_instQuoteTermMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteTermMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteTermMkStr1 = (const lean_object*)&l_Lean_instQuoteTermMkStr1___closed__0_value;
static const lean_string_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__0 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value;
static const lean_string_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__1 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__2 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_instQuoteBoolMkStr1___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__3;
static const lean_string_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__4 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value_aux_0),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(22, 245, 194, 28, 184, 9, 113, 128)}};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__5 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value;
static lean_once_cell_t l_Lean_instQuoteBoolMkStr1___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__6;
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instQuoteBoolMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteBoolMkStr1___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteBoolMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteBoolMkStr1 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instQuoteCharCharLitKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteCharCharLitKind___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteCharCharLitKind___closed__0 = (const lean_object*)&l_Lean_instQuoteCharCharLitKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteCharCharLitKind = (const lean_object*)&l_Lean_instQuoteCharCharLitKind___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteStringStrLitKind___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteStringStrLitKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteStringStrLitKind___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteStringStrLitKind___closed__0 = (const lean_object*)&l_Lean_instQuoteStringStrLitKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteStringStrLitKind = (const lean_object*)&l_Lean_instQuoteStringStrLitKind___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteNatNumLitKind___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteNatNumLitKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteNatNumLitKind___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteNatNumLitKind___closed__0 = (const lean_object*)&l_Lean_instQuoteNatNumLitKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteNatNumLitKind = (const lean_object*)&l_Lean_instQuoteNatNumLitKind___closed__0_value;
static const lean_string_object l_Lean_instQuoteRawMkStr1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l_Lean_instQuoteRawMkStr1___lam__0___closed__0 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__0_value;
static const lean_string_object l_Lean_instQuoteRawMkStr1___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "toRawSubstring'"};
static const lean_object* l_Lean_instQuoteRawMkStr1___lam__0___closed__1 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_ctor_object l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(190, 31, 121, 163, 121, 213, 247, 150)}};
static const lean_object* l_Lean_instQuoteRawMkStr1___lam__0___closed__2 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteRawMkStr1___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteRawMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteRawMkStr1___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteRawMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteRawMkStr1 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(lean_object*, lean_object*);
static const lean_string_object l_Lean_quoteNameMk___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Name"};
static const lean_object* l_Lean_quoteNameMk___closed__0 = (const lean_object*)&l_Lean_quoteNameMk___closed__0_value;
static const lean_string_object l_Lean_quoteNameMk___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "anonymous"};
static const lean_object* l_Lean_quoteNameMk___closed__1 = (const lean_object*)&l_Lean_quoteNameMk___closed__1_value;
static const lean_ctor_object l_Lean_quoteNameMk___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__2_value_aux_0),((lean_object*)&l_Lean_quoteNameMk___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 222, 196, 1, 17, 104, 171, 184)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__2_value_aux_1),((lean_object*)&l_Lean_quoteNameMk___closed__1_value),LEAN_SCALAR_PTR_LITERAL(155, 163, 3, 148, 15, 163, 84, 121)}};
static const lean_object* l_Lean_quoteNameMk___closed__2 = (const lean_object*)&l_Lean_quoteNameMk___closed__2_value;
static lean_once_cell_t l_Lean_quoteNameMk___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_quoteNameMk___closed__3;
static const lean_string_object l_Lean_quoteNameMk___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mkStr"};
static const lean_object* l_Lean_quoteNameMk___closed__4 = (const lean_object*)&l_Lean_quoteNameMk___closed__4_value;
static const lean_ctor_object l_Lean_quoteNameMk___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__5_value_aux_0),((lean_object*)&l_Lean_quoteNameMk___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 222, 196, 1, 17, 104, 171, 184)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__5_value_aux_1),((lean_object*)&l_Lean_quoteNameMk___closed__4_value),LEAN_SCALAR_PTR_LITERAL(66, 239, 13, 154, 0, 241, 98, 75)}};
static const lean_object* l_Lean_quoteNameMk___closed__5 = (const lean_object*)&l_Lean_quoteNameMk___closed__5_value;
static const lean_string_object l_Lean_quoteNameMk___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mkNum"};
static const lean_object* l_Lean_quoteNameMk___closed__6 = (const lean_object*)&l_Lean_quoteNameMk___closed__6_value;
static const lean_ctor_object l_Lean_quoteNameMk___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__7_value_aux_0),((lean_object*)&l_Lean_quoteNameMk___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 222, 196, 1, 17, 104, 171, 184)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__7_value_aux_1),((lean_object*)&l_Lean_quoteNameMk___closed__6_value),LEAN_SCALAR_PTR_LITERAL(247, 141, 7, 17, 149, 107, 178, 15)}};
static const lean_object* l_Lean_quoteNameMk___closed__7 = (const lean_object*)&l_Lean_quoteNameMk___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_quoteNameMk(lean_object*);
static const lean_string_object l_Lean_instQuoteNameMkStr1___private__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "quotedName"};
static const lean_object* l_Lean_instQuoteNameMkStr1___private__1___closed__0 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__0_value;
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_2),((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(217, 120, 158, 75, 195, 162, 2, 130)}};
static const lean_object* l_Lean_instQuoteNameMkStr1___private__1___closed__1 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___private__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteNameMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteNameMkStr1___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteNameMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteNameMkStr1 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___closed__0_value;
static const lean_string_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Prod"};
static const lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(121, 119, 164, 206, 221, 118, 48, 212)}};
static const lean_ctor_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(117, 121, 37, 123, 104, 28, 189, 89)}};
static const lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "List"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "nil"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value_aux_0),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(90, 150, 134, 113, 145, 38, 173, 251)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value;
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cons"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value_aux_0),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(98, 170, 59, 223, 79, 132, 139, 119)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Array"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__0_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "mkArray"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "toArray"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value_aux_0),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 54, 189, 64, 249, 49, 198, 116)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1(lean_object*, lean_object*);
static const lean_string_object l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Option"};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(95, 234, 177, 188, 3, 226, 91, 252)}};
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(149, 114, 34, 228, 75, 195, 143, 131)}};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_Option_hasQuote___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__3;
static const lean_string_object l_Lean_Option_hasQuote___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "some"};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__4 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(95, 234, 177, 188, 3, 226, 91, 252)}};
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value_aux_0),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(89, 148, 40, 55, 221, 242, 231, 67)}};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__5 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_evalPrec___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalPrec___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_evalPrec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "unexpected precedence"};
static const lean_object* l_Lean_evalPrec___closed__0 = (const lean_object*)&l_Lean_evalPrec___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_evalPrec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalPrec___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_evalPrio___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unexpected priority"};
static const lean_object* l_Lean_evalPrio___closed__0 = (const lean_object*)&l_Lean_evalPrio___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_evalPrio(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalPrio___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalOptPrio(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalOptPrio___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_getSepElems___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_getSepElems___redArg___closed__0 = (const lean_object*)&l_Array_getSepElems___redArg___closed__0_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__1 = (const lean_object*)&l_Array_getSepElems___redArg___closed__1_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__2 = (const lean_object*)&l_Array_getSepElems___redArg___closed__2_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__3 = (const lean_object*)&l_Array_getSepElems___redArg___closed__3_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__4 = (const lean_object*)&l_Array_getSepElems___redArg___closed__4_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__5 = (const lean_object*)&l_Array_getSepElems___redArg___closed__5_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__6 = (const lean_object*)&l_Array_getSepElems___redArg___closed__6_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__7 = (const lean_object*)&l_Array_getSepElems___redArg___closed__7_value;
static const lean_ctor_object l_Array_getSepElems___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_getSepElems___redArg___closed__1_value),((lean_object*)&l_Array_getSepElems___redArg___closed__2_value)}};
static const lean_object* l_Array_getSepElems___redArg___closed__8 = (const lean_object*)&l_Array_getSepElems___redArg___closed__8_value;
static const lean_ctor_object l_Array_getSepElems___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_getSepElems___redArg___closed__8_value),((lean_object*)&l_Array_getSepElems___redArg___closed__3_value),((lean_object*)&l_Array_getSepElems___redArg___closed__4_value),((lean_object*)&l_Array_getSepElems___redArg___closed__5_value),((lean_object*)&l_Array_getSepElems___redArg___closed__6_value)}};
static const lean_object* l_Array_getSepElems___redArg___closed__9 = (const lean_object*)&l_Array_getSepElems___redArg___closed__9_value;
static const lean_ctor_object l_Array_getSepElems___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_getSepElems___redArg___closed__9_value),((lean_object*)&l_Array_getSepElems___redArg___closed__7_value)}};
static const lean_object* l_Array_getSepElems___redArg___closed__10 = (const lean_object*)&l_Array_getSepElems___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_getSepElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_filterSepElems___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElems___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElems___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Syntax_instEmptyCollectionSepArray___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___closed__0;
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0;
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArrayTSyntaxArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___boxed(lean_object*);
static const lean_string_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0_value;
static const lean_string_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "declId"};
static const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1 = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__2_value_aux_1),((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__2_value_aux_2),((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(243, 92, 136, 33, 216, 98, 92, 25)}};
static const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__2 = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0(lean_object*);
static const lean_closure_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instCoeTermTSyntaxConsSyntaxNodeKindMkStr4Nil = (const lean_object*)&l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit(lean_object*);
static const lean_string_object l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "interpolatedStrLitKind"};
static const lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(216, 181, 130, 246, 88, 58, 26, 43)}};
static const lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1 = (const lean_object*)&l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_++_"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(90, 69, 86, 178, 149, 48, 216, 23)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "++"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_TSyntax_expandInterpolatedStr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TSyntax_expandInterpolatedStr___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__0 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__0_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "typeAscription"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__1 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__1_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_2),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__1_value),LEAN_SCALAR_PTR_LITERAL(247, 209, 88, 141, 5, 195, 49, 74)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__2 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__3 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__3_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_2),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__3_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__4 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__5 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__5_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__6 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__6_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__6_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__7 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__7_value;
static lean_once_cell_t l_Lean_TSyntax_expandInterpolatedStr___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__8;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "TSyntax"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__9 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__9_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__10_value_aux_0),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__9_value),LEAN_SCALAR_PTR_LITERAL(208, 86, 51, 178, 37, 75, 0, 6)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__10 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__10_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__10_value)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__11 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__11_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Compat"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__12 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__12_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__13_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__13_value_aux_0),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__9_value),LEAN_SCALAR_PTR_LITERAL(208, 86, 51, 178, 37, 75, 0, 6)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__13_value_aux_1),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__12_value),LEAN_SCALAR_PTR_LITERAL(233, 134, 124, 217, 96, 118, 79, 86)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__13 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__13_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__13_value)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__14 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__14_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__15 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__15_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__11_value),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__15_value)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__16 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__16_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__17 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__17_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString___boxed(lean_object*);
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.Meta.TransparencyMode.all"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__0 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__1 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__1_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Meta.TransparencyMode.default"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__2 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__2_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__3 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__3_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.Meta.TransparencyMode.reducible"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__4 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__4_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__4_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__5 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__5_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.Meta.TransparencyMode.instances"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__6 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__6_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__6_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__7 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__7_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Meta.TransparencyMode.none"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__8 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__8_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__8_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__9 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__9_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Meta.TransparencyMode.implicit"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__10 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__10_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__10_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__11 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprTransparencyMode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprTransparencyMode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprTransparencyMode___closed__0 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprTransparencyMode = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode___closed__0_value;
static const lean_string_object l_Lean_Meta_instReprEtaStructMode_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.Meta.EtaStructMode.all"};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__0 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprEtaStructMode_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__1 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__1_value;
static const lean_string_object l_Lean_Meta_instReprEtaStructMode_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Meta.EtaStructMode.notClasses"};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__2 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprEtaStructMode_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__2_value)}};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__3 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__3_value;
static const lean_string_object l_Lean_Meta_instReprEtaStructMode_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Meta.EtaStructMode.none"};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__4 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__4_value;
static const lean_ctor_object l_Lean_Meta_instReprEtaStructMode_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__4_value)}};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__5 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprEtaStructMode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprEtaStructMode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprEtaStructMode___closed__0 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprEtaStructMode = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode___closed__0_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "zeta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__2_value),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__4;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "beta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__6_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "eta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__7 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__7_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__8_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "etaStruct"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__9_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__9_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__10_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__11;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "iota"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__13_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__15_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "decide"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__16 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__17 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__17_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__18;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "autoUnfold"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__19_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__19_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__20 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__20_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__21;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "failIfUnchanged"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__22 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__22_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__22_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__23 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__23_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__24;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "unfoldPartialApp"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__25 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__25_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__25_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__26 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__26_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__27;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "zetaDelta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__28 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__28_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__28_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__29 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__29_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "index"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__30 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__30_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__30_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__31 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__31_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__32;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "zetaUnused"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__33 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__33_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__33_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__34 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__34_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "zetaHave"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__35 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__35_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__35_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__36 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__36_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__37;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "locals"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__38 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__38_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__38_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__39 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__39_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instances"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__40 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__40_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__40_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__41 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__41_value;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprConfig_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprConfig___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprConfig = (const lean_object*)&l_Lean_Meta_instReprConfig___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value)}};
static const lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0_value;
static const lean_string_object l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1_value;
static const lean_ctor_object l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1_value)}};
static const lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "maxSteps"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2_value),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "maxDischargeDepth"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "contextual"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "memoize"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "singlePass"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "arith"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "dsimp"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ground"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "implicitDefEqProofs"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "catchRuntime"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "letToHave"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "congrConsts"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "bitVecOfNat"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "warnExponents"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "suggestions"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "maxSuggestions"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprConfig__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprConfig__1_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprConfig__1___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprConfig__1 = (const lean_object*)&l_Lean_Meta_instReprConfig__1___closed__0_value;
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_isAll(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_isAll___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_Tactic_getConfigItems___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__1 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__1_value;
static const lean_string_object l_Lean_Parser_Tactic_getConfigItems___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__0 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__0_value;
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_1),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_2),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__1_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__2 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value;
static const lean_string_object l_Lean_Parser_Tactic_getConfigItems___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "config"};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__3 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__3_value;
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_1),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_2),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__3_value),LEAN_SCALAR_PTR_LITERAL(230, 254, 59, 95, 54, 234, 162, 220)}};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__4 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_getConfigItems(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_mkOptConfig(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_appendConfig(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMajor___boxed(lean_object* v_u_2_){
_start:
{
lean_object* v_res_3_; 
v_res_3_ = lean_version_get_major(v_u_2_);
return v_res_3_;
}
}
static lean_object* _init_l_Lean_version_major___closed__0(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_4_ = lean_box(0);
v___x_5_ = lean_version_get_major(v___x_4_);
return v___x_5_;
}
}
static lean_object* _init_l_Lean_version_major(void){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_obj_once(&l_Lean_version_major___closed__0, &l_Lean_version_major___closed__0_once, _init_l_Lean_version_major___closed__0);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMinor___boxed(lean_object* v_u_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = lean_version_get_minor(v_u_8_);
return v_res_9_;
}
}
static lean_object* _init_l_Lean_version_minor___closed__0(void){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_10_ = lean_box(0);
v___x_11_ = lean_version_get_minor(v___x_10_);
return v___x_11_;
}
}
static lean_object* _init_l_Lean_version_minor(void){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_obj_once(&l_Lean_version_minor___closed__0, &l_Lean_version_minor___closed__0_once, _init_l_Lean_version_minor___closed__0);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getPatch___boxed(lean_object* v_u_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = lean_version_get_patch(v_u_14_);
return v_res_15_;
}
}
static lean_object* _init_l_Lean_version_patch___closed__0(void){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_16_ = lean_box(0);
v___x_17_ = lean_version_get_patch(v___x_16_);
return v___x_17_;
}
}
static lean_object* _init_l_Lean_version_patch(void){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = lean_obj_once(&l_Lean_version_patch___closed__0, &l_Lean_version_patch___closed__0_once, _init_l_Lean_version_patch___closed__0);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_getGithash___boxed(lean_object* v_u_20_){
_start:
{
lean_object* v_res_21_; 
v_res_21_ = lean_get_githash(v_u_20_);
return v_res_21_;
}
}
static lean_object* _init_l_Lean_githash___closed__0(void){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_22_ = lean_box(0);
v___x_23_ = lean_get_githash(v___x_22_);
return v___x_23_;
}
}
static lean_object* _init_l_Lean_githash(void){
_start:
{
lean_object* v___x_24_; 
v___x_24_ = lean_obj_once(&l_Lean_githash___closed__0, &l_Lean_githash___closed__0_once, _init_l_Lean_githash___closed__0);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_version_getIsRelease___boxed(lean_object* v_u_26_){
_start:
{
uint8_t v_res_27_; lean_object* v_r_28_; 
v_res_27_ = lean_version_get_is_release(v_u_26_);
v_r_28_ = lean_box(v_res_27_);
return v_r_28_;
}
}
static uint8_t _init_l_Lean_version_isRelease___closed__0(void){
_start:
{
lean_object* v___x_29_; uint8_t v___x_30_; 
v___x_29_ = lean_box(0);
v___x_30_ = lean_version_get_is_release(v___x_29_);
return v___x_30_;
}
}
static uint8_t _init_l_Lean_version_isRelease(void){
_start:
{
uint8_t v___x_31_; 
v___x_31_ = lean_uint8_once(&l_Lean_version_isRelease___closed__0, &l_Lean_version_isRelease___closed__0_once, _init_l_Lean_version_isRelease___closed__0);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_version_getSpecialDesc___boxed(lean_object* v_u_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = lean_version_get_special_desc(v_u_33_);
return v_res_34_;
}
}
static lean_object* _init_l_Lean_version_specialDesc___closed__0(void){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_35_ = lean_box(0);
v___x_36_ = lean_version_get_special_desc(v___x_35_);
return v___x_36_;
}
}
static lean_object* _init_l_Lean_version_specialDesc(void){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = lean_obj_once(&l_Lean_version_specialDesc___closed__0, &l_Lean_version_specialDesc___closed__0_once, _init_l_Lean_version_specialDesc___closed__0);
return v___x_37_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__0(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_38_ = l_Lean_version_major;
v___x_39_ = l_Nat_reprFast(v___x_38_);
return v___x_39_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__2(void){
_start:
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_41_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_42_ = lean_obj_once(&l_Lean_versionStringCore___closed__0, &l_Lean_versionStringCore___closed__0_once, _init_l_Lean_versionStringCore___closed__0);
v___x_43_ = lean_string_append(v___x_42_, v___x_41_);
return v___x_43_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__3(void){
_start:
{
lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_44_ = l_Lean_version_minor;
v___x_45_ = l_Nat_reprFast(v___x_44_);
return v___x_45_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__4(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_46_ = lean_obj_once(&l_Lean_versionStringCore___closed__3, &l_Lean_versionStringCore___closed__3_once, _init_l_Lean_versionStringCore___closed__3);
v___x_47_ = lean_obj_once(&l_Lean_versionStringCore___closed__2, &l_Lean_versionStringCore___closed__2_once, _init_l_Lean_versionStringCore___closed__2);
v___x_48_ = lean_string_append(v___x_47_, v___x_46_);
return v___x_48_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__5(void){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_49_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_50_ = lean_obj_once(&l_Lean_versionStringCore___closed__4, &l_Lean_versionStringCore___closed__4_once, _init_l_Lean_versionStringCore___closed__4);
v___x_51_ = lean_string_append(v___x_50_, v___x_49_);
return v___x_51_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__6(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_52_ = l_Lean_version_patch;
v___x_53_ = l_Nat_reprFast(v___x_52_);
return v___x_53_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__7(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_54_ = lean_obj_once(&l_Lean_versionStringCore___closed__6, &l_Lean_versionStringCore___closed__6_once, _init_l_Lean_versionStringCore___closed__6);
v___x_55_ = lean_obj_once(&l_Lean_versionStringCore___closed__5, &l_Lean_versionStringCore___closed__5_once, _init_l_Lean_versionStringCore___closed__5);
v___x_56_ = lean_string_append(v___x_55_, v___x_54_);
return v___x_56_;
}
}
static lean_object* _init_l_Lean_versionStringCore(void){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = lean_obj_once(&l_Lean_versionStringCore___closed__7, &l_Lean_versionStringCore___closed__7_once, _init_l_Lean_versionStringCore___closed__7);
return v___x_57_;
}
}
static uint8_t _init_l_Lean_versionString___closed__1(void){
_start:
{
lean_object* v___x_59_; lean_object* v___x_60_; uint8_t v___x_61_; 
v___x_59_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_60_ = l_Lean_version_specialDesc;
v___x_61_ = lean_string_dec_eq(v___x_60_, v___x_59_);
return v___x_61_;
}
}
static lean_object* _init_l_Lean_versionString___closed__3(void){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_63_ = ((lean_object*)(l_Lean_versionString___closed__2));
v___x_64_ = l_Lean_versionStringCore;
v___x_65_ = lean_string_append(v___x_64_, v___x_63_);
return v___x_65_;
}
}
static lean_object* _init_l_Lean_versionString___closed__4(void){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_66_ = l_Lean_version_specialDesc;
v___x_67_ = lean_obj_once(&l_Lean_versionString___closed__3, &l_Lean_versionString___closed__3_once, _init_l_Lean_versionString___closed__3);
v___x_68_ = lean_string_append(v___x_67_, v___x_66_);
return v___x_68_;
}
}
static lean_object* _init_l_Lean_versionString___closed__6(void){
_start:
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_70_ = ((lean_object*)(l_Lean_versionString___closed__5));
v___x_71_ = l_Lean_versionStringCore;
v___x_72_ = lean_string_append(v___x_71_, v___x_70_);
return v___x_72_;
}
}
static lean_object* _init_l_Lean_versionString___closed__7(void){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_73_ = l_Lean_githash;
v___x_74_ = lean_obj_once(&l_Lean_versionString___closed__6, &l_Lean_versionString___closed__6_once, _init_l_Lean_versionString___closed__6);
v___x_75_ = lean_string_append(v___x_74_, v___x_73_);
return v___x_75_;
}
}
static lean_object* _init_l_Lean_versionString(void){
_start:
{
uint8_t v___x_76_; 
v___x_76_ = lean_uint8_once(&l_Lean_versionString___closed__1, &l_Lean_versionString___closed__1_once, _init_l_Lean_versionString___closed__1);
if (v___x_76_ == 0)
{
lean_object* v___x_77_; 
v___x_77_ = lean_obj_once(&l_Lean_versionString___closed__4, &l_Lean_versionString___closed__4_once, _init_l_Lean_versionString___closed__4);
return v___x_77_;
}
else
{
uint8_t v___x_78_; 
v___x_78_ = l_Lean_version_isRelease;
if (v___x_78_ == 0)
{
lean_object* v___x_79_; 
v___x_79_ = lean_obj_once(&l_Lean_versionString___closed__7, &l_Lean_versionString___closed__7_once, _init_l_Lean_versionString___closed__7);
return v___x_79_;
}
else
{
lean_object* v___x_80_; 
v___x_80_ = l_Lean_versionStringCore;
return v___x_80_;
}
}
}
}
static lean_object* _init_l_Lean_toolchain___closed__1(void){
_start:
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_84_ = ((lean_object*)(l_Lean_toolchain___closed__0));
v___x_85_ = ((lean_object*)(l_Lean_origin___closed__0));
v___x_86_ = lean_string_append(v___x_85_, v___x_84_);
return v___x_86_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__2(void){
_start:
{
lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_87_ = l_Lean_version_specialDesc;
v___x_88_ = lean_obj_once(&l_Lean_toolchain___closed__1, &l_Lean_toolchain___closed__1_once, _init_l_Lean_toolchain___closed__1);
v___x_89_ = lean_string_append(v___x_88_, v___x_87_);
return v___x_89_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__3(void){
_start:
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; 
v___x_90_ = l_Lean_versionStringCore;
v___x_91_ = lean_obj_once(&l_Lean_toolchain___closed__1, &l_Lean_toolchain___closed__1_once, _init_l_Lean_toolchain___closed__1);
v___x_92_ = lean_string_append(v___x_91_, v___x_90_);
return v___x_92_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__4(void){
_start:
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_93_ = ((lean_object*)(l_Lean_versionString___closed__2));
v___x_94_ = lean_obj_once(&l_Lean_toolchain___closed__3, &l_Lean_toolchain___closed__3_once, _init_l_Lean_toolchain___closed__3);
v___x_95_ = lean_string_append(v___x_94_, v___x_93_);
return v___x_95_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__5(void){
_start:
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
v___x_96_ = l_Lean_version_specialDesc;
v___x_97_ = lean_obj_once(&l_Lean_toolchain___closed__4, &l_Lean_toolchain___closed__4_once, _init_l_Lean_toolchain___closed__4);
v___x_98_ = lean_string_append(v___x_97_, v___x_96_);
return v___x_98_;
}
}
static lean_object* _init_l_Lean_toolchain(void){
_start:
{
lean_object* v___x_99_; uint8_t v___x_100_; 
v___x_99_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_100_ = lean_uint8_once(&l_Lean_versionString___closed__1, &l_Lean_versionString___closed__1_once, _init_l_Lean_versionString___closed__1);
if (v___x_100_ == 0)
{
uint8_t v___x_101_; 
v___x_101_ = l_Lean_version_isRelease;
if (v___x_101_ == 0)
{
lean_object* v___x_102_; 
v___x_102_ = lean_obj_once(&l_Lean_toolchain___closed__2, &l_Lean_toolchain___closed__2_once, _init_l_Lean_toolchain___closed__2);
return v___x_102_;
}
else
{
lean_object* v___x_103_; 
v___x_103_ = lean_obj_once(&l_Lean_toolchain___closed__5, &l_Lean_toolchain___closed__5_once, _init_l_Lean_toolchain___closed__5);
return v___x_103_;
}
}
else
{
uint8_t v___x_104_; 
v___x_104_ = l_Lean_version_isRelease;
if (v___x_104_ == 0)
{
return v___x_99_;
}
else
{
lean_object* v___x_105_; 
v___x_105_ = lean_obj_once(&l_Lean_toolchain___closed__3, &l_Lean_toolchain___closed__3_once, _init_l_Lean_toolchain___closed__3);
return v___x_105_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_isStage0___boxed(lean_object* v_u_107_){
_start:
{
uint8_t v_res_108_; lean_object* v_r_109_; 
v_res_108_ = lean_internal_is_stage0(v_u_107_);
v_r_109_ = lean_box(v_res_108_);
return v_r_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_hasLLVMBackend___boxed(lean_object* v_u_111_){
_start:
{
uint8_t v_res_112_; lean_object* v_r_113_; 
v_res_112_ = lean_internal_has_llvm_backend(v_u_111_);
v_r_113_ = lean_box(v_res_112_);
return v_r_113_;
}
}
LEAN_EXPORT uint8_t l_Lean_isGreek(uint32_t v_c_114_){
_start:
{
uint32_t v___x_115_; uint8_t v___x_116_; 
v___x_115_ = 913;
v___x_116_ = lean_uint32_dec_le(v___x_115_, v_c_114_);
if (v___x_116_ == 0)
{
return v___x_116_;
}
else
{
uint32_t v___x_117_; uint8_t v___x_118_; 
v___x_117_ = 989;
v___x_118_ = lean_uint32_dec_le(v_c_114_, v___x_117_);
return v___x_118_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isGreek___boxed(lean_object* v_c_119_){
_start:
{
uint32_t v_c_boxed_120_; uint8_t v_res_121_; lean_object* v_r_122_; 
v_c_boxed_120_ = lean_unbox_uint32(v_c_119_);
lean_dec(v_c_119_);
v_res_121_ = l_Lean_isGreek(v_c_boxed_120_);
v_r_122_ = lean_box(v_res_121_);
return v_r_122_;
}
}
LEAN_EXPORT uint8_t l_Lean_isLetterLike(uint32_t v_c_123_){
_start:
{
uint32_t v___x_167_; uint8_t v___x_168_; 
v___x_167_ = 945;
v___x_168_ = lean_uint32_dec_le(v___x_167_, v_c_123_);
if (v___x_168_ == 0)
{
goto v___jp_158_;
}
else
{
uint32_t v___x_169_; uint8_t v___x_170_; 
v___x_169_ = 969;
v___x_170_ = lean_uint32_dec_le(v_c_123_, v___x_169_);
if (v___x_170_ == 0)
{
goto v___jp_158_;
}
else
{
uint32_t v___x_171_; uint8_t v___x_172_; 
v___x_171_ = 955;
v___x_172_ = lean_uint32_dec_eq(v_c_123_, v___x_171_);
if (v___x_172_ == 0)
{
if (v___x_170_ == 0)
{
goto v___jp_158_;
}
else
{
return v___x_170_;
}
}
else
{
goto v___jp_158_;
}
}
}
v___jp_124_:
{
uint32_t v___x_125_; uint8_t v___x_126_; 
v___x_125_ = 256;
v___x_126_ = lean_uint32_dec_le(v___x_125_, v_c_123_);
if (v___x_126_ == 0)
{
return v___x_126_;
}
else
{
uint32_t v___x_127_; uint8_t v___x_128_; 
v___x_127_ = 383;
v___x_128_ = lean_uint32_dec_le(v_c_123_, v___x_127_);
return v___x_128_;
}
}
v___jp_129_:
{
uint32_t v___x_130_; uint8_t v___x_131_; 
v___x_130_ = 192;
v___x_131_ = lean_uint32_dec_le(v___x_130_, v_c_123_);
if (v___x_131_ == 0)
{
goto v___jp_124_;
}
else
{
uint32_t v___x_132_; uint8_t v___x_133_; 
v___x_132_ = 255;
v___x_133_ = lean_uint32_dec_le(v_c_123_, v___x_132_);
if (v___x_133_ == 0)
{
goto v___jp_124_;
}
else
{
uint32_t v___x_134_; uint8_t v___x_135_; 
v___x_134_ = 215;
v___x_135_ = lean_uint32_dec_eq(v_c_123_, v___x_134_);
if (v___x_135_ == 0)
{
if (v___x_133_ == 0)
{
goto v___jp_124_;
}
else
{
uint32_t v___x_136_; uint8_t v___x_137_; 
v___x_136_ = 247;
v___x_137_ = lean_uint32_dec_eq(v_c_123_, v___x_136_);
if (v___x_137_ == 0)
{
return v___x_133_;
}
else
{
goto v___jp_124_;
}
}
}
else
{
goto v___jp_124_;
}
}
}
}
v___jp_138_:
{
uint32_t v___x_139_; uint8_t v___x_140_; 
v___x_139_ = 119964;
v___x_140_ = lean_uint32_dec_le(v___x_139_, v_c_123_);
if (v___x_140_ == 0)
{
goto v___jp_129_;
}
else
{
uint32_t v___x_141_; uint8_t v___x_142_; 
v___x_141_ = 120223;
v___x_142_ = lean_uint32_dec_le(v_c_123_, v___x_141_);
if (v___x_142_ == 0)
{
goto v___jp_129_;
}
else
{
return v___x_142_;
}
}
}
v___jp_143_:
{
uint32_t v___x_144_; uint8_t v___x_145_; 
v___x_144_ = 8448;
v___x_145_ = lean_uint32_dec_le(v___x_144_, v_c_123_);
if (v___x_145_ == 0)
{
goto v___jp_138_;
}
else
{
uint32_t v___x_146_; uint8_t v___x_147_; 
v___x_146_ = 8527;
v___x_147_ = lean_uint32_dec_le(v_c_123_, v___x_146_);
if (v___x_147_ == 0)
{
goto v___jp_138_;
}
else
{
return v___x_147_;
}
}
}
v___jp_148_:
{
uint32_t v___x_149_; uint8_t v___x_150_; 
v___x_149_ = 7936;
v___x_150_ = lean_uint32_dec_le(v___x_149_, v_c_123_);
if (v___x_150_ == 0)
{
goto v___jp_143_;
}
else
{
uint32_t v___x_151_; uint8_t v___x_152_; 
v___x_151_ = 8190;
v___x_152_ = lean_uint32_dec_le(v_c_123_, v___x_151_);
if (v___x_152_ == 0)
{
goto v___jp_143_;
}
else
{
return v___x_152_;
}
}
}
v___jp_153_:
{
uint32_t v___x_154_; uint8_t v___x_155_; 
v___x_154_ = 970;
v___x_155_ = lean_uint32_dec_le(v___x_154_, v_c_123_);
if (v___x_155_ == 0)
{
goto v___jp_148_;
}
else
{
uint32_t v___x_156_; uint8_t v___x_157_; 
v___x_156_ = 1019;
v___x_157_ = lean_uint32_dec_le(v_c_123_, v___x_156_);
if (v___x_157_ == 0)
{
goto v___jp_148_;
}
else
{
return v___x_157_;
}
}
}
v___jp_158_:
{
uint32_t v___x_159_; uint8_t v___x_160_; 
v___x_159_ = 913;
v___x_160_ = lean_uint32_dec_le(v___x_159_, v_c_123_);
if (v___x_160_ == 0)
{
goto v___jp_153_;
}
else
{
uint32_t v___x_161_; uint8_t v___x_162_; 
v___x_161_ = 937;
v___x_162_ = lean_uint32_dec_le(v_c_123_, v___x_161_);
if (v___x_162_ == 0)
{
goto v___jp_153_;
}
else
{
uint32_t v___x_163_; uint8_t v___x_164_; 
v___x_163_ = 928;
v___x_164_ = lean_uint32_dec_eq(v_c_123_, v___x_163_);
if (v___x_164_ == 0)
{
if (v___x_162_ == 0)
{
goto v___jp_153_;
}
else
{
uint32_t v___x_165_; uint8_t v___x_166_; 
v___x_165_ = 931;
v___x_166_ = lean_uint32_dec_eq(v_c_123_, v___x_165_);
if (v___x_166_ == 0)
{
return v___x_162_;
}
else
{
goto v___jp_153_;
}
}
}
else
{
goto v___jp_153_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isLetterLike___boxed(lean_object* v_c_173_){
_start:
{
uint32_t v_c_boxed_174_; uint8_t v_res_175_; lean_object* v_r_176_; 
v_c_boxed_174_ = lean_unbox_uint32(v_c_173_);
lean_dec(v_c_173_);
v_res_175_ = l_Lean_isLetterLike(v_c_boxed_174_);
v_r_176_ = lean_box(v_res_175_);
return v_r_176_;
}
}
LEAN_EXPORT uint8_t l_Lean_isNumericSubscript(uint32_t v_c_177_){
_start:
{
uint32_t v___x_178_; uint8_t v___x_179_; 
v___x_178_ = 8320;
v___x_179_ = lean_uint32_dec_le(v___x_178_, v_c_177_);
if (v___x_179_ == 0)
{
return v___x_179_;
}
else
{
uint32_t v___x_180_; uint8_t v___x_181_; 
v___x_180_ = 8329;
v___x_181_ = lean_uint32_dec_le(v_c_177_, v___x_180_);
return v___x_181_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isNumericSubscript___boxed(lean_object* v_c_182_){
_start:
{
uint32_t v_c_boxed_183_; uint8_t v_res_184_; lean_object* v_r_185_; 
v_c_boxed_183_ = lean_unbox_uint32(v_c_182_);
lean_dec(v_c_182_);
v_res_184_ = l_Lean_isNumericSubscript(v_c_boxed_183_);
v_r_185_ = lean_box(v_res_184_);
return v_r_185_;
}
}
LEAN_EXPORT uint8_t l_Lean_isSubScriptAlnum(uint32_t v_c_186_){
_start:
{
uint32_t v___x_200_; uint8_t v___x_201_; 
v___x_200_ = 8320;
v___x_201_ = lean_uint32_dec_le(v___x_200_, v_c_186_);
if (v___x_201_ == 0)
{
goto v___jp_195_;
}
else
{
uint32_t v___x_202_; uint8_t v___x_203_; 
v___x_202_ = 8329;
v___x_203_ = lean_uint32_dec_le(v_c_186_, v___x_202_);
if (v___x_203_ == 0)
{
goto v___jp_195_;
}
else
{
return v___x_203_;
}
}
v___jp_187_:
{
uint32_t v___x_188_; uint8_t v___x_189_; 
v___x_188_ = 11388;
v___x_189_ = lean_uint32_dec_eq(v_c_186_, v___x_188_);
return v___x_189_;
}
v___jp_190_:
{
uint32_t v___x_191_; uint8_t v___x_192_; 
v___x_191_ = 7522;
v___x_192_ = lean_uint32_dec_le(v___x_191_, v_c_186_);
if (v___x_192_ == 0)
{
goto v___jp_187_;
}
else
{
uint32_t v___x_193_; uint8_t v___x_194_; 
v___x_193_ = 7530;
v___x_194_ = lean_uint32_dec_le(v_c_186_, v___x_193_);
if (v___x_194_ == 0)
{
goto v___jp_187_;
}
else
{
return v___x_194_;
}
}
}
v___jp_195_:
{
uint32_t v___x_196_; uint8_t v___x_197_; 
v___x_196_ = 8336;
v___x_197_ = lean_uint32_dec_le(v___x_196_, v_c_186_);
if (v___x_197_ == 0)
{
goto v___jp_190_;
}
else
{
uint32_t v___x_198_; uint8_t v___x_199_; 
v___x_198_ = 8348;
v___x_199_ = lean_uint32_dec_le(v_c_186_, v___x_198_);
if (v___x_199_ == 0)
{
goto v___jp_190_;
}
else
{
return v___x_199_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isSubScriptAlnum___boxed(lean_object* v_c_204_){
_start:
{
uint32_t v_c_boxed_205_; uint8_t v_res_206_; lean_object* v_r_207_; 
v_c_boxed_205_ = lean_unbox_uint32(v_c_204_);
lean_dec(v_c_204_);
v_res_206_ = l_Lean_isSubScriptAlnum(v_c_boxed_205_);
v_r_207_ = lean_box(v_res_206_);
return v_r_207_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdFirst(uint32_t v_c_208_){
_start:
{
uint32_t v___x_218_; uint8_t v___x_219_; 
v___x_218_ = 65;
v___x_219_ = lean_uint32_dec_le(v___x_218_, v_c_208_);
if (v___x_219_ == 0)
{
goto v___jp_213_;
}
else
{
uint32_t v___x_220_; uint8_t v___x_221_; 
v___x_220_ = 90;
v___x_221_ = lean_uint32_dec_le(v_c_208_, v___x_220_);
if (v___x_221_ == 0)
{
goto v___jp_213_;
}
else
{
return v___x_221_;
}
}
v___jp_209_:
{
uint32_t v___x_210_; uint8_t v___x_211_; 
v___x_210_ = 95;
v___x_211_ = lean_uint32_dec_eq(v_c_208_, v___x_210_);
if (v___x_211_ == 0)
{
uint8_t v___x_212_; 
v___x_212_ = l_Lean_isLetterLike(v_c_208_);
return v___x_212_;
}
else
{
return v___x_211_;
}
}
v___jp_213_:
{
uint32_t v___x_214_; uint8_t v___x_215_; 
v___x_214_ = 97;
v___x_215_ = lean_uint32_dec_le(v___x_214_, v_c_208_);
if (v___x_215_ == 0)
{
goto v___jp_209_;
}
else
{
uint32_t v___x_216_; uint8_t v___x_217_; 
v___x_216_ = 122;
v___x_217_ = lean_uint32_dec_le(v_c_208_, v___x_216_);
if (v___x_217_ == 0)
{
goto v___jp_209_;
}
else
{
return v___x_217_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdFirst___boxed(lean_object* v_c_222_){
_start:
{
uint32_t v_c_boxed_223_; uint8_t v_res_224_; lean_object* v_r_225_; 
v_c_boxed_223_ = lean_unbox_uint32(v_c_222_);
lean_dec(v_c_222_);
v_res_224_ = l_Lean_isIdFirst(v_c_boxed_223_);
v_r_225_ = lean_box(v_res_224_);
return v_r_225_;
}
}
static uint8_t _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0(void){
_start:
{
uint32_t v___x_226_; uint8_t v___x_227_; 
v___x_226_ = 65;
v___x_227_ = lean_uint32_to_uint8(v___x_226_);
return v___x_227_;
}
}
static uint8_t _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1(void){
_start:
{
uint32_t v___x_228_; uint8_t v___x_229_; 
v___x_228_ = 90;
v___x_229_ = lean_uint32_to_uint8(v___x_228_);
return v___x_229_;
}
}
static uint8_t _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2(void){
_start:
{
uint32_t v___x_230_; uint8_t v___x_231_; 
v___x_230_ = 97;
v___x_231_ = lean_uint32_to_uint8(v___x_230_);
return v___x_231_;
}
}
static uint8_t _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3(void){
_start:
{
uint32_t v___x_232_; uint8_t v___x_233_; 
v___x_232_ = 122;
v___x_233_ = lean_uint32_to_uint8(v___x_232_);
return v___x_233_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii(uint8_t v_c_234_){
_start:
{
uint8_t v___x_240_; uint8_t v___x_241_; 
v___x_240_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_241_ = lean_uint8_dec_le(v___x_240_, v_c_234_);
if (v___x_241_ == 0)
{
goto v___jp_235_;
}
else
{
uint8_t v___x_242_; uint8_t v___x_243_; 
v___x_242_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_243_ = lean_uint8_dec_le(v_c_234_, v___x_242_);
if (v___x_243_ == 0)
{
goto v___jp_235_;
}
else
{
return v___x_243_;
}
}
v___jp_235_:
{
uint8_t v___x_236_; uint8_t v___x_237_; 
v___x_236_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_237_ = lean_uint8_dec_le(v___x_236_, v_c_234_);
if (v___x_237_ == 0)
{
return v___x_237_;
}
else
{
uint8_t v___x_238_; uint8_t v___x_239_; 
v___x_238_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_239_ = lean_uint8_dec_le(v_c_234_, v___x_238_);
return v___x_239_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___boxed(lean_object* v_c_244_){
_start:
{
uint8_t v_c_boxed_245_; uint8_t v_res_246_; lean_object* v_r_247_; 
v_c_boxed_245_ = lean_unbox(v_c_244_);
v_res_246_ = l___private_Init_Meta_Defs_0__Lean_isAlphaAscii(v_c_boxed_245_);
v_r_247_ = lean_box(v_res_246_);
return v_r_247_;
}
}
static uint8_t _init_l_Lean_isIdFirstAscii___closed__0(void){
_start:
{
uint32_t v___x_248_; uint8_t v___x_249_; 
v___x_248_ = 95;
v___x_249_ = lean_uint32_to_uint8(v___x_248_);
return v___x_249_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdFirstAscii(uint8_t v_c_250_){
_start:
{
uint8_t v___x_259_; uint8_t v___x_260_; 
v___x_259_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_260_ = lean_uint8_dec_le(v___x_259_, v_c_250_);
if (v___x_260_ == 0)
{
goto v___jp_254_;
}
else
{
uint8_t v___x_261_; uint8_t v___x_262_; 
v___x_261_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_262_ = lean_uint8_dec_le(v_c_250_, v___x_261_);
if (v___x_262_ == 0)
{
goto v___jp_254_;
}
else
{
return v___x_262_;
}
}
v___jp_251_:
{
uint8_t v___x_252_; uint8_t v___x_253_; 
v___x_252_ = lean_uint8_once(&l_Lean_isIdFirstAscii___closed__0, &l_Lean_isIdFirstAscii___closed__0_once, _init_l_Lean_isIdFirstAscii___closed__0);
v___x_253_ = lean_uint8_dec_eq(v_c_250_, v___x_252_);
return v___x_253_;
}
v___jp_254_:
{
uint8_t v___x_255_; uint8_t v___x_256_; 
v___x_255_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_256_ = lean_uint8_dec_le(v___x_255_, v_c_250_);
if (v___x_256_ == 0)
{
goto v___jp_251_;
}
else
{
uint8_t v___x_257_; uint8_t v___x_258_; 
v___x_257_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_258_ = lean_uint8_dec_le(v_c_250_, v___x_257_);
if (v___x_258_ == 0)
{
goto v___jp_251_;
}
else
{
return v___x_258_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdFirstAscii___boxed(lean_object* v_c_263_){
_start:
{
uint8_t v_c_boxed_264_; uint8_t v_res_265_; lean_object* v_r_266_; 
v_c_boxed_264_ = lean_unbox(v_c_263_);
v_res_265_ = l_Lean_isIdFirstAscii(v_c_boxed_264_);
v_r_266_ = lean_box(v_res_265_);
return v_r_266_;
}
}
static uint8_t _init_l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0(void){
_start:
{
uint32_t v___x_267_; uint8_t v___x_268_; 
v___x_267_ = 48;
v___x_268_ = lean_uint32_to_uint8(v___x_267_);
return v___x_268_;
}
}
static uint8_t _init_l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1(void){
_start:
{
uint32_t v___x_269_; uint8_t v___x_270_; 
v___x_269_ = 57;
v___x_270_ = lean_uint32_to_uint8(v___x_269_);
return v___x_270_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii(uint8_t v_c_271_){
_start:
{
uint8_t v___x_282_; uint8_t v___x_283_; 
v___x_282_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_283_ = lean_uint8_dec_le(v___x_282_, v_c_271_);
if (v___x_283_ == 0)
{
goto v___jp_277_;
}
else
{
uint8_t v___x_284_; uint8_t v___x_285_; 
v___x_284_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_285_ = lean_uint8_dec_le(v_c_271_, v___x_284_);
if (v___x_285_ == 0)
{
goto v___jp_277_;
}
else
{
return v___x_285_;
}
}
v___jp_272_:
{
uint8_t v___x_273_; uint8_t v___x_274_; 
v___x_273_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0);
v___x_274_ = lean_uint8_dec_le(v___x_273_, v_c_271_);
if (v___x_274_ == 0)
{
return v___x_274_;
}
else
{
uint8_t v___x_275_; uint8_t v___x_276_; 
v___x_275_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1);
v___x_276_ = lean_uint8_dec_le(v_c_271_, v___x_275_);
return v___x_276_;
}
}
v___jp_277_:
{
uint8_t v___x_278_; uint8_t v___x_279_; 
v___x_278_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_279_ = lean_uint8_dec_le(v___x_278_, v_c_271_);
if (v___x_279_ == 0)
{
goto v___jp_272_;
}
else
{
uint8_t v___x_280_; uint8_t v___x_281_; 
v___x_280_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_281_ = lean_uint8_dec_le(v_c_271_, v___x_280_);
if (v___x_281_ == 0)
{
goto v___jp_272_;
}
else
{
return v___x_281_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___boxed(lean_object* v_c_286_){
_start:
{
uint8_t v_c_boxed_287_; uint8_t v_res_288_; lean_object* v_r_289_; 
v_c_boxed_287_ = lean_unbox(v_c_286_);
v_res_288_ = l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii(v_c_boxed_287_);
v_r_289_ = lean_box(v_res_288_);
return v_r_289_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdRest(uint32_t v_c_290_){
_start:
{
uint32_t v___x_312_; uint8_t v___x_313_; 
v___x_312_ = 65;
v___x_313_ = lean_uint32_dec_le(v___x_312_, v_c_290_);
if (v___x_313_ == 0)
{
goto v___jp_307_;
}
else
{
uint32_t v___x_314_; uint8_t v___x_315_; 
v___x_314_ = 90;
v___x_315_ = lean_uint32_dec_le(v_c_290_, v___x_314_);
if (v___x_315_ == 0)
{
goto v___jp_307_;
}
else
{
return v___x_315_;
}
}
v___jp_291_:
{
uint32_t v___x_292_; uint8_t v___x_293_; 
v___x_292_ = 95;
v___x_293_ = lean_uint32_dec_eq(v_c_290_, v___x_292_);
if (v___x_293_ == 0)
{
uint32_t v___x_294_; uint8_t v___x_295_; 
v___x_294_ = 39;
v___x_295_ = lean_uint32_dec_eq(v_c_290_, v___x_294_);
if (v___x_295_ == 0)
{
uint32_t v___x_296_; uint8_t v___x_297_; 
v___x_296_ = 33;
v___x_297_ = lean_uint32_dec_eq(v_c_290_, v___x_296_);
if (v___x_297_ == 0)
{
uint32_t v___x_298_; uint8_t v___x_299_; 
v___x_298_ = 63;
v___x_299_ = lean_uint32_dec_eq(v_c_290_, v___x_298_);
if (v___x_299_ == 0)
{
uint8_t v___x_300_; 
v___x_300_ = l_Lean_isLetterLike(v_c_290_);
if (v___x_300_ == 0)
{
uint8_t v___x_301_; 
v___x_301_ = l_Lean_isSubScriptAlnum(v_c_290_);
return v___x_301_;
}
else
{
return v___x_300_;
}
}
else
{
return v___x_299_;
}
}
else
{
return v___x_297_;
}
}
else
{
return v___x_295_;
}
}
else
{
return v___x_293_;
}
}
v___jp_302_:
{
uint32_t v___x_303_; uint8_t v___x_304_; 
v___x_303_ = 48;
v___x_304_ = lean_uint32_dec_le(v___x_303_, v_c_290_);
if (v___x_304_ == 0)
{
goto v___jp_291_;
}
else
{
uint32_t v___x_305_; uint8_t v___x_306_; 
v___x_305_ = 57;
v___x_306_ = lean_uint32_dec_le(v_c_290_, v___x_305_);
if (v___x_306_ == 0)
{
goto v___jp_291_;
}
else
{
return v___x_306_;
}
}
}
v___jp_307_:
{
uint32_t v___x_308_; uint8_t v___x_309_; 
v___x_308_ = 97;
v___x_309_ = lean_uint32_dec_le(v___x_308_, v_c_290_);
if (v___x_309_ == 0)
{
goto v___jp_302_;
}
else
{
uint32_t v___x_310_; uint8_t v___x_311_; 
v___x_310_ = 122;
v___x_311_ = lean_uint32_dec_le(v_c_290_, v___x_310_);
if (v___x_311_ == 0)
{
goto v___jp_302_;
}
else
{
return v___x_311_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdRest___boxed(lean_object* v_c_316_){
_start:
{
uint32_t v_c_boxed_317_; uint8_t v_res_318_; lean_object* v_r_319_; 
v_c_boxed_317_ = lean_unbox_uint32(v_c_316_);
lean_dec(v_c_316_);
v_res_318_ = l_Lean_isIdRest(v_c_boxed_317_);
v_r_319_ = lean_box(v_res_318_);
return v_r_319_;
}
}
static uint8_t _init_l_Lean_isIdRestAscii___closed__0(void){
_start:
{
uint32_t v___x_320_; uint8_t v___x_321_; 
v___x_320_ = 39;
v___x_321_ = lean_uint32_to_uint8(v___x_320_);
return v___x_321_;
}
}
static uint8_t _init_l_Lean_isIdRestAscii___closed__1(void){
_start:
{
uint32_t v___x_322_; uint8_t v___x_323_; 
v___x_322_ = 33;
v___x_323_ = lean_uint32_to_uint8(v___x_322_);
return v___x_323_;
}
}
static uint8_t _init_l_Lean_isIdRestAscii___closed__2(void){
_start:
{
uint32_t v___x_324_; uint8_t v___x_325_; 
v___x_324_ = 63;
v___x_325_ = lean_uint32_to_uint8(v___x_324_);
return v___x_325_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdRestAscii(uint8_t v_c_326_){
_start:
{
uint8_t v___x_346_; uint8_t v___x_347_; 
v___x_346_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_347_ = lean_uint8_dec_le(v___x_346_, v_c_326_);
if (v___x_347_ == 0)
{
goto v___jp_341_;
}
else
{
uint8_t v___x_348_; uint8_t v___x_349_; 
v___x_348_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_349_ = lean_uint8_dec_le(v_c_326_, v___x_348_);
if (v___x_349_ == 0)
{
goto v___jp_341_;
}
else
{
return v___x_349_;
}
}
v___jp_327_:
{
uint8_t v___x_328_; uint8_t v___x_329_; 
v___x_328_ = lean_uint8_once(&l_Lean_isIdFirstAscii___closed__0, &l_Lean_isIdFirstAscii___closed__0_once, _init_l_Lean_isIdFirstAscii___closed__0);
v___x_329_ = lean_uint8_dec_eq(v_c_326_, v___x_328_);
if (v___x_329_ == 0)
{
uint8_t v___x_330_; uint8_t v___x_331_; 
v___x_330_ = lean_uint8_once(&l_Lean_isIdRestAscii___closed__0, &l_Lean_isIdRestAscii___closed__0_once, _init_l_Lean_isIdRestAscii___closed__0);
v___x_331_ = lean_uint8_dec_eq(v_c_326_, v___x_330_);
if (v___x_331_ == 0)
{
uint8_t v___x_332_; uint8_t v___x_333_; 
v___x_332_ = lean_uint8_once(&l_Lean_isIdRestAscii___closed__1, &l_Lean_isIdRestAscii___closed__1_once, _init_l_Lean_isIdRestAscii___closed__1);
v___x_333_ = lean_uint8_dec_eq(v_c_326_, v___x_332_);
if (v___x_333_ == 0)
{
uint8_t v___x_334_; uint8_t v___x_335_; 
v___x_334_ = lean_uint8_once(&l_Lean_isIdRestAscii___closed__2, &l_Lean_isIdRestAscii___closed__2_once, _init_l_Lean_isIdRestAscii___closed__2);
v___x_335_ = lean_uint8_dec_eq(v_c_326_, v___x_334_);
return v___x_335_;
}
else
{
return v___x_333_;
}
}
else
{
return v___x_331_;
}
}
else
{
return v___x_329_;
}
}
v___jp_336_:
{
uint8_t v___x_337_; uint8_t v___x_338_; 
v___x_337_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0);
v___x_338_ = lean_uint8_dec_le(v___x_337_, v_c_326_);
if (v___x_338_ == 0)
{
goto v___jp_327_;
}
else
{
uint8_t v___x_339_; uint8_t v___x_340_; 
v___x_339_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1);
v___x_340_ = lean_uint8_dec_le(v_c_326_, v___x_339_);
if (v___x_340_ == 0)
{
goto v___jp_327_;
}
else
{
return v___x_340_;
}
}
}
v___jp_341_:
{
uint8_t v___x_342_; uint8_t v___x_343_; 
v___x_342_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_343_ = lean_uint8_dec_le(v___x_342_, v_c_326_);
if (v___x_343_ == 0)
{
goto v___jp_336_;
}
else
{
uint8_t v___x_344_; uint8_t v___x_345_; 
v___x_344_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_345_ = lean_uint8_dec_le(v_c_326_, v___x_344_);
if (v___x_345_ == 0)
{
goto v___jp_336_;
}
else
{
return v___x_345_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdRestAscii___boxed(lean_object* v_c_350_){
_start:
{
uint8_t v_c_boxed_351_; uint8_t v_res_352_; lean_object* v_r_353_; 
v_c_boxed_351_ = lean_unbox(v_c_350_);
v_res_352_ = l_Lean_isIdRestAscii(v_c_boxed_351_);
v_r_353_ = lean_box(v_res_352_);
return v_r_353_;
}
}
static uint32_t _init_l_Lean_idBeginEscape(void){
_start:
{
uint32_t v___x_354_; 
v___x_354_ = 171;
return v___x_354_;
}
}
static uint32_t _init_l_Lean_idEndEscape(void){
_start:
{
uint32_t v___x_355_; 
v___x_355_ = 187;
return v___x_355_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdBeginEscape(uint32_t v_c_356_){
_start:
{
uint32_t v___x_357_; uint8_t v___x_358_; 
v___x_357_ = 171;
v___x_358_ = lean_uint32_dec_eq(v_c_356_, v___x_357_);
return v___x_358_;
}
}
LEAN_EXPORT lean_object* l_Lean_isIdBeginEscape___boxed(lean_object* v_c_359_){
_start:
{
uint32_t v_c_boxed_360_; uint8_t v_res_361_; lean_object* v_r_362_; 
v_c_boxed_360_ = lean_unbox_uint32(v_c_359_);
lean_dec(v_c_359_);
v_res_361_ = l_Lean_isIdBeginEscape(v_c_boxed_360_);
v_r_362_ = lean_box(v_res_361_);
return v_r_362_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdEndEscape(uint32_t v_c_363_){
_start:
{
uint32_t v___x_364_; uint8_t v___x_365_; 
v___x_364_ = 187;
v___x_365_ = lean_uint32_dec_eq(v_c_363_, v___x_364_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l_Lean_isIdEndEscape___boxed(lean_object* v_c_366_){
_start:
{
uint32_t v_c_boxed_367_; uint8_t v_res_368_; lean_object* v_r_369_; 
v_c_boxed_367_ = lean_unbox_uint32(v_c_366_);
lean_dec(v_c_366_);
v_res_368_ = l_Lean_isIdEndEscape(v_c_boxed_367_);
v_r_369_ = lean_box(v_res_368_);
return v_r_369_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_getRoot(lean_object* v_x_370_){
_start:
{
if (lean_obj_tag(v_x_370_) == 0)
{
return v_x_370_;
}
else
{
lean_object* v_pre_371_; 
v_pre_371_ = lean_ctor_get(v_x_370_, 0);
if (lean_obj_tag(v_pre_371_) == 0)
{
lean_inc(v_x_370_);
return v_x_370_;
}
else
{
v_x_370_ = v_pre_371_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_getRoot___boxed(lean_object* v_x_373_){
_start:
{
lean_object* v_res_374_; 
v_res_374_ = l_Lean_Name_getRoot(v_x_373_);
lean_dec(v_x_373_);
return v_res_374_;
}
}
LEAN_EXPORT uint8_t l_Lean_Name_isInaccessibleUserName(lean_object* v_x_376_){
_start:
{
switch(lean_obj_tag(v_x_376_))
{
case 1:
{
lean_object* v_str_377_; uint32_t v___x_378_; uint8_t v___x_379_; 
v_str_377_ = lean_ctor_get(v_x_376_, 1);
lean_inc_ref_n(v_str_377_, 2);
lean_dec_ref_known(v_x_376_, 2);
v___x_378_ = 10013;
v___x_379_ = lean_string_contains(v_str_377_, v___x_378_);
if (v___x_379_ == 0)
{
lean_object* v___x_380_; uint8_t v___x_381_; 
v___x_380_ = ((lean_object*)(l_Lean_Name_isInaccessibleUserName___closed__0));
v___x_381_ = lean_string_dec_eq(v_str_377_, v___x_380_);
lean_dec_ref(v_str_377_);
return v___x_381_;
}
else
{
lean_dec_ref(v_str_377_);
return v___x_379_;
}
}
case 2:
{
lean_object* v_pre_382_; 
v_pre_382_ = lean_ctor_get(v_x_376_, 0);
lean_inc(v_pre_382_);
lean_dec_ref_known(v_x_376_, 2);
v_x_376_ = v_pre_382_;
goto _start;
}
default: 
{
uint8_t v___x_384_; 
lean_dec(v_x_376_);
v___x_384_ = 0;
return v___x_384_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_isInaccessibleUserName___boxed(lean_object* v_x_385_){
_start:
{
uint8_t v_res_386_; lean_object* v_r_387_; 
v_res_386_ = l_Lean_Name_isInaccessibleUserName(v_x_385_);
v_r_387_ = lean_box(v_res_386_);
return v_r_387_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(lean_object* v_s_388_, lean_object* v_i_389_){
_start:
{
lean_object* v___x_394_; uint8_t v___x_395_; 
v___x_394_ = lean_string_utf8_byte_size(v_s_388_);
v___x_395_ = lean_nat_dec_lt(v_i_389_, v___x_394_);
if (v___x_395_ == 0)
{
uint8_t v___x_396_; 
lean_dec(v_i_389_);
v___x_396_ = 1;
return v___x_396_;
}
else
{
uint8_t v_c_397_; uint8_t v___x_417_; uint8_t v___x_418_; 
lean_inc(v_i_389_);
v_c_397_ = lean_string_get_byte_fast(v_s_388_, v_i_389_);
v___x_417_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_418_ = lean_uint8_dec_le(v___x_417_, v_c_397_);
if (v___x_418_ == 0)
{
goto v___jp_412_;
}
else
{
uint8_t v___x_419_; uint8_t v___x_420_; 
v___x_419_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_420_ = lean_uint8_dec_le(v_c_397_, v___x_419_);
if (v___x_420_ == 0)
{
goto v___jp_412_;
}
else
{
goto v___jp_390_;
}
}
v___jp_398_:
{
uint8_t v___x_399_; uint8_t v___x_400_; 
v___x_399_ = lean_uint8_once(&l_Lean_isIdFirstAscii___closed__0, &l_Lean_isIdFirstAscii___closed__0_once, _init_l_Lean_isIdFirstAscii___closed__0);
v___x_400_ = lean_uint8_dec_eq(v_c_397_, v___x_399_);
if (v___x_400_ == 0)
{
uint8_t v___x_401_; uint8_t v___x_402_; 
v___x_401_ = lean_uint8_once(&l_Lean_isIdRestAscii___closed__0, &l_Lean_isIdRestAscii___closed__0_once, _init_l_Lean_isIdRestAscii___closed__0);
v___x_402_ = lean_uint8_dec_eq(v_c_397_, v___x_401_);
if (v___x_402_ == 0)
{
uint8_t v___x_403_; uint8_t v___x_404_; 
v___x_403_ = lean_uint8_once(&l_Lean_isIdRestAscii___closed__1, &l_Lean_isIdRestAscii___closed__1_once, _init_l_Lean_isIdRestAscii___closed__1);
v___x_404_ = lean_uint8_dec_eq(v_c_397_, v___x_403_);
if (v___x_404_ == 0)
{
uint8_t v___x_405_; uint8_t v___x_406_; 
v___x_405_ = lean_uint8_once(&l_Lean_isIdRestAscii___closed__2, &l_Lean_isIdRestAscii___closed__2_once, _init_l_Lean_isIdRestAscii___closed__2);
v___x_406_ = lean_uint8_dec_eq(v_c_397_, v___x_405_);
if (v___x_406_ == 0)
{
lean_dec(v_i_389_);
return v___x_406_;
}
else
{
goto v___jp_390_;
}
}
else
{
goto v___jp_390_;
}
}
else
{
goto v___jp_390_;
}
}
else
{
goto v___jp_390_;
}
}
v___jp_407_:
{
uint8_t v___x_408_; uint8_t v___x_409_; 
v___x_408_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__0);
v___x_409_ = lean_uint8_dec_le(v___x_408_, v_c_397_);
if (v___x_409_ == 0)
{
goto v___jp_398_;
}
else
{
uint8_t v___x_410_; uint8_t v___x_411_; 
v___x_410_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___closed__1);
v___x_411_ = lean_uint8_dec_le(v_c_397_, v___x_410_);
if (v___x_411_ == 0)
{
goto v___jp_398_;
}
else
{
goto v___jp_390_;
}
}
}
v___jp_412_:
{
uint8_t v___x_413_; uint8_t v___x_414_; 
v___x_413_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_414_ = lean_uint8_dec_le(v___x_413_, v_c_397_);
if (v___x_414_ == 0)
{
goto v___jp_407_;
}
else
{
uint8_t v___x_415_; uint8_t v___x_416_; 
v___x_415_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_416_ = lean_uint8_dec_le(v_c_397_, v___x_415_);
if (v___x_416_ == 0)
{
goto v___jp_407_;
}
else
{
goto v___jp_390_;
}
}
}
}
v___jp_390_:
{
lean_object* v___x_391_; lean_object* v___x_392_; 
v___x_391_ = lean_unsigned_to_nat(1u);
v___x_392_ = lean_nat_add(v_i_389_, v___x_391_);
lean_dec(v_i_389_);
v_i_389_ = v___x_392_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest___boxed(lean_object* v_s_421_, lean_object* v_i_422_){
_start:
{
uint8_t v_res_423_; lean_object* v_r_424_; 
v_res_423_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_421_, v_i_422_);
lean_dec_ref(v_s_421_);
v_r_424_ = lean_box(v_res_423_);
return v_r_424_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg(lean_object* v_s_425_){
_start:
{
lean_object* v___x_429_; uint8_t v_c_430_; uint8_t v___x_439_; uint8_t v___x_440_; 
v___x_429_ = lean_unsigned_to_nat(0u);
v_c_430_ = lean_string_get_byte_fast(v_s_425_, v___x_429_);
v___x_439_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_440_ = lean_uint8_dec_le(v___x_439_, v_c_430_);
if (v___x_440_ == 0)
{
goto v___jp_434_;
}
else
{
uint8_t v___x_441_; uint8_t v___x_442_; 
v___x_441_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_442_ = lean_uint8_dec_le(v_c_430_, v___x_441_);
if (v___x_442_ == 0)
{
goto v___jp_434_;
}
else
{
goto v___jp_426_;
}
}
v___jp_426_:
{
lean_object* v___x_427_; uint8_t v___x_428_; 
v___x_427_ = lean_unsigned_to_nat(1u);
v___x_428_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_425_, v___x_427_);
return v___x_428_;
}
v___jp_431_:
{
uint8_t v___x_432_; uint8_t v___x_433_; 
v___x_432_ = lean_uint8_once(&l_Lean_isIdFirstAscii___closed__0, &l_Lean_isIdFirstAscii___closed__0_once, _init_l_Lean_isIdFirstAscii___closed__0);
v___x_433_ = lean_uint8_dec_eq(v_c_430_, v___x_432_);
if (v___x_433_ == 0)
{
return v___x_433_;
}
else
{
goto v___jp_426_;
}
}
v___jp_434_:
{
uint8_t v___x_435_; uint8_t v___x_436_; 
v___x_435_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_436_ = lean_uint8_dec_le(v___x_435_, v_c_430_);
if (v___x_436_ == 0)
{
goto v___jp_431_;
}
else
{
uint8_t v___x_437_; uint8_t v___x_438_; 
v___x_437_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_438_ = lean_uint8_dec_le(v_c_430_, v___x_437_);
if (v___x_438_ == 0)
{
goto v___jp_431_;
}
else
{
goto v___jp_426_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg___boxed(lean_object* v_s_443_){
_start:
{
uint8_t v_res_444_; lean_object* v_r_445_; 
v_res_444_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg(v_s_443_);
lean_dec_ref(v_s_443_);
v_r_445_ = lean_box(v_res_444_);
return v_r_445_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii(lean_object* v_s_446_, lean_object* v_h_447_){
_start:
{
lean_object* v___x_451_; uint8_t v_c_452_; uint8_t v___x_461_; uint8_t v___x_462_; 
v___x_451_ = lean_unsigned_to_nat(0u);
v_c_452_ = lean_string_get_byte_fast(v_s_446_, v___x_451_);
v___x_461_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_462_ = lean_uint8_dec_le(v___x_461_, v_c_452_);
if (v___x_462_ == 0)
{
goto v___jp_456_;
}
else
{
uint8_t v___x_463_; uint8_t v___x_464_; 
v___x_463_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_464_ = lean_uint8_dec_le(v_c_452_, v___x_463_);
if (v___x_464_ == 0)
{
goto v___jp_456_;
}
else
{
goto v___jp_448_;
}
}
v___jp_448_:
{
lean_object* v___x_449_; uint8_t v___x_450_; 
v___x_449_ = lean_unsigned_to_nat(1u);
v___x_450_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_446_, v___x_449_);
return v___x_450_;
}
v___jp_453_:
{
uint8_t v___x_454_; uint8_t v___x_455_; 
v___x_454_ = lean_uint8_once(&l_Lean_isIdFirstAscii___closed__0, &l_Lean_isIdFirstAscii___closed__0_once, _init_l_Lean_isIdFirstAscii___closed__0);
v___x_455_ = lean_uint8_dec_eq(v_c_452_, v___x_454_);
if (v___x_455_ == 0)
{
return v___x_455_;
}
else
{
goto v___jp_448_;
}
}
v___jp_456_:
{
uint8_t v___x_457_; uint8_t v___x_458_; 
v___x_457_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_458_ = lean_uint8_dec_le(v___x_457_, v_c_452_);
if (v___x_458_ == 0)
{
goto v___jp_453_;
}
else
{
uint8_t v___x_459_; uint8_t v___x_460_; 
v___x_459_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_460_ = lean_uint8_dec_le(v_c_452_, v___x_459_);
if (v___x_460_ == 0)
{
goto v___jp_453_;
}
else
{
goto v___jp_448_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___boxed(lean_object* v_s_465_, lean_object* v_h_466_){
_start:
{
uint8_t v_res_467_; lean_object* v_r_468_; 
v_res_467_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii(v_s_465_, v_h_466_);
lean_dec_ref(v_s_465_);
v_r_468_ = lean_box(v_res_467_);
return v_r_468_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg(lean_object* v_s_470_){
_start:
{
uint32_t v___y_480_; uint32_t v___y_485_; lean_object* v___x_500_; uint8_t v_c_501_; uint8_t v___x_510_; uint8_t v___x_511_; 
v___x_500_ = lean_unsigned_to_nat(0u);
v_c_501_ = lean_string_get_byte_fast(v_s_470_, v___x_500_);
v___x_510_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_511_ = lean_uint8_dec_le(v___x_510_, v_c_501_);
if (v___x_511_ == 0)
{
goto v___jp_505_;
}
else
{
uint8_t v___x_512_; uint8_t v___x_513_; 
v___x_512_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_513_ = lean_uint8_dec_le(v_c_501_, v___x_512_);
if (v___x_513_ == 0)
{
goto v___jp_505_;
}
else
{
goto v___jp_497_;
}
}
v___jp_471_:
{
lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; uint8_t v___x_478_; 
v___x_472_ = lean_unsigned_to_nat(0u);
v___x_473_ = lean_string_utf8_byte_size(v_s_470_);
v___x_474_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_474_, 0, v_s_470_);
lean_ctor_set(v___x_474_, 1, v___x_472_);
lean_ctor_set(v___x_474_, 2, v___x_473_);
v___x_475_ = lean_unsigned_to_nat(1u);
v___x_476_ = lean_substring_drop(v___x_474_, v___x_475_);
v___x_477_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0));
v___x_478_ = lean_substring_all(v___x_476_, v___x_477_);
return v___x_478_;
}
v___jp_479_:
{
uint32_t v___x_481_; uint8_t v___x_482_; 
v___x_481_ = 95;
v___x_482_ = lean_uint32_dec_eq(v___y_480_, v___x_481_);
if (v___x_482_ == 0)
{
uint8_t v___x_483_; 
v___x_483_ = l_Lean_isLetterLike(v___y_480_);
if (v___x_483_ == 0)
{
lean_dec_ref(v_s_470_);
return v___x_483_;
}
else
{
goto v___jp_471_;
}
}
else
{
goto v___jp_471_;
}
}
v___jp_484_:
{
uint32_t v___x_486_; uint8_t v___x_487_; 
v___x_486_ = 97;
v___x_487_ = lean_uint32_dec_le(v___x_486_, v___y_485_);
if (v___x_487_ == 0)
{
v___y_480_ = v___y_485_;
goto v___jp_479_;
}
else
{
uint32_t v___x_488_; uint8_t v___x_489_; 
v___x_488_ = 122;
v___x_489_ = lean_uint32_dec_le(v___y_485_, v___x_488_);
if (v___x_489_ == 0)
{
v___y_480_ = v___y_485_;
goto v___jp_479_;
}
else
{
goto v___jp_471_;
}
}
}
v___jp_490_:
{
lean_object* v___x_491_; uint32_t v___x_492_; uint32_t v___x_493_; uint8_t v___x_494_; 
v___x_491_ = lean_unsigned_to_nat(0u);
v___x_492_ = lean_string_utf8_get(v_s_470_, v___x_491_);
v___x_493_ = 65;
v___x_494_ = lean_uint32_dec_le(v___x_493_, v___x_492_);
if (v___x_494_ == 0)
{
v___y_485_ = v___x_492_;
goto v___jp_484_;
}
else
{
uint32_t v___x_495_; uint8_t v___x_496_; 
v___x_495_ = 90;
v___x_496_ = lean_uint32_dec_le(v___x_492_, v___x_495_);
if (v___x_496_ == 0)
{
v___y_485_ = v___x_492_;
goto v___jp_484_;
}
else
{
goto v___jp_471_;
}
}
}
v___jp_497_:
{
lean_object* v___x_498_; uint8_t v___x_499_; 
v___x_498_ = lean_unsigned_to_nat(1u);
v___x_499_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_470_, v___x_498_);
if (v___x_499_ == 0)
{
goto v___jp_490_;
}
else
{
lean_dec_ref(v_s_470_);
return v___x_499_;
}
}
v___jp_502_:
{
uint8_t v___x_503_; uint8_t v___x_504_; 
v___x_503_ = lean_uint8_once(&l_Lean_isIdFirstAscii___closed__0, &l_Lean_isIdFirstAscii___closed__0_once, _init_l_Lean_isIdFirstAscii___closed__0);
v___x_504_ = lean_uint8_dec_eq(v_c_501_, v___x_503_);
if (v___x_504_ == 0)
{
goto v___jp_490_;
}
else
{
goto v___jp_497_;
}
}
v___jp_505_:
{
uint8_t v___x_506_; uint8_t v___x_507_; 
v___x_506_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_507_ = lean_uint8_dec_le(v___x_506_, v_c_501_);
if (v___x_507_ == 0)
{
goto v___jp_502_;
}
else
{
uint8_t v___x_508_; uint8_t v___x_509_; 
v___x_508_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_509_ = lean_uint8_dec_le(v_c_501_, v___x_508_);
if (v___x_509_ == 0)
{
goto v___jp_502_;
}
else
{
goto v___jp_497_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___boxed(lean_object* v_s_514_){
_start:
{
uint8_t v_res_515_; lean_object* v_r_516_; 
v_res_515_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg(v_s_514_);
v_r_516_ = lean_box(v_res_515_);
return v_r_516_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape(lean_object* v_s_517_, lean_object* v_h_518_){
_start:
{
uint32_t v___y_528_; uint32_t v___y_533_; lean_object* v___x_548_; uint8_t v_c_549_; uint8_t v___x_558_; uint8_t v___x_559_; 
v___x_548_ = lean_unsigned_to_nat(0u);
v_c_549_ = lean_string_get_byte_fast(v_s_517_, v___x_548_);
v___x_558_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_559_ = lean_uint8_dec_le(v___x_558_, v_c_549_);
if (v___x_559_ == 0)
{
goto v___jp_553_;
}
else
{
uint8_t v___x_560_; uint8_t v___x_561_; 
v___x_560_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_561_ = lean_uint8_dec_le(v_c_549_, v___x_560_);
if (v___x_561_ == 0)
{
goto v___jp_553_;
}
else
{
goto v___jp_545_;
}
}
v___jp_519_:
{
lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; uint8_t v___x_526_; 
v___x_520_ = lean_unsigned_to_nat(0u);
v___x_521_ = lean_string_utf8_byte_size(v_s_517_);
v___x_522_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_522_, 0, v_s_517_);
lean_ctor_set(v___x_522_, 1, v___x_520_);
lean_ctor_set(v___x_522_, 2, v___x_521_);
v___x_523_ = lean_unsigned_to_nat(1u);
v___x_524_ = lean_substring_drop(v___x_522_, v___x_523_);
v___x_525_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0));
v___x_526_ = lean_substring_all(v___x_524_, v___x_525_);
return v___x_526_;
}
v___jp_527_:
{
uint32_t v___x_529_; uint8_t v___x_530_; 
v___x_529_ = 95;
v___x_530_ = lean_uint32_dec_eq(v___y_528_, v___x_529_);
if (v___x_530_ == 0)
{
uint8_t v___x_531_; 
v___x_531_ = l_Lean_isLetterLike(v___y_528_);
if (v___x_531_ == 0)
{
lean_dec_ref(v_s_517_);
return v___x_531_;
}
else
{
goto v___jp_519_;
}
}
else
{
goto v___jp_519_;
}
}
v___jp_532_:
{
uint32_t v___x_534_; uint8_t v___x_535_; 
v___x_534_ = 97;
v___x_535_ = lean_uint32_dec_le(v___x_534_, v___y_533_);
if (v___x_535_ == 0)
{
v___y_528_ = v___y_533_;
goto v___jp_527_;
}
else
{
uint32_t v___x_536_; uint8_t v___x_537_; 
v___x_536_ = 122;
v___x_537_ = lean_uint32_dec_le(v___y_533_, v___x_536_);
if (v___x_537_ == 0)
{
v___y_528_ = v___y_533_;
goto v___jp_527_;
}
else
{
goto v___jp_519_;
}
}
}
v___jp_538_:
{
lean_object* v___x_539_; uint32_t v___x_540_; uint32_t v___x_541_; uint8_t v___x_542_; 
v___x_539_ = lean_unsigned_to_nat(0u);
v___x_540_ = lean_string_utf8_get(v_s_517_, v___x_539_);
v___x_541_ = 65;
v___x_542_ = lean_uint32_dec_le(v___x_541_, v___x_540_);
if (v___x_542_ == 0)
{
v___y_533_ = v___x_540_;
goto v___jp_532_;
}
else
{
uint32_t v___x_543_; uint8_t v___x_544_; 
v___x_543_ = 90;
v___x_544_ = lean_uint32_dec_le(v___x_540_, v___x_543_);
if (v___x_544_ == 0)
{
v___y_533_ = v___x_540_;
goto v___jp_532_;
}
else
{
goto v___jp_519_;
}
}
}
v___jp_545_:
{
lean_object* v___x_546_; uint8_t v___x_547_; 
v___x_546_ = lean_unsigned_to_nat(1u);
v___x_547_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_517_, v___x_546_);
if (v___x_547_ == 0)
{
goto v___jp_538_;
}
else
{
lean_dec_ref(v_s_517_);
return v___x_547_;
}
}
v___jp_550_:
{
uint8_t v___x_551_; uint8_t v___x_552_; 
v___x_551_ = lean_uint8_once(&l_Lean_isIdFirstAscii___closed__0, &l_Lean_isIdFirstAscii___closed__0_once, _init_l_Lean_isIdFirstAscii___closed__0);
v___x_552_ = lean_uint8_dec_eq(v_c_549_, v___x_551_);
if (v___x_552_ == 0)
{
goto v___jp_538_;
}
else
{
goto v___jp_545_;
}
}
v___jp_553_:
{
uint8_t v___x_554_; uint8_t v___x_555_; 
v___x_554_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_555_ = lean_uint8_dec_le(v___x_554_, v_c_549_);
if (v___x_555_ == 0)
{
goto v___jp_550_;
}
else
{
uint8_t v___x_556_; uint8_t v___x_557_; 
v___x_556_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_557_ = lean_uint8_dec_le(v_c_549_, v___x_556_);
if (v___x_557_ == 0)
{
goto v___jp_550_;
}
else
{
goto v___jp_545_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___boxed(lean_object* v_s_562_, lean_object* v_h_563_){
_start:
{
uint8_t v_res_564_; lean_object* v_r_565_; 
v_res_564_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape(v_s_562_, v_h_563_);
v_r_565_ = lean_box(v_res_564_);
return v_r_565_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0(void){
_start:
{
uint32_t v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; 
v___x_566_ = 171;
v___x_567_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_568_ = lean_string_push(v___x_567_, v___x_566_);
return v___x_568_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1(void){
_start:
{
uint32_t v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_569_ = 187;
v___x_570_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_571_ = lean_string_push(v___x_570_, v___x_569_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape(lean_object* v_s_572_){
_start:
{
lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; 
v___x_573_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0);
v___x_574_ = lean_string_append(v___x_573_, v_s_572_);
v___x_575_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1);
v___x_576_ = lean_string_append(v___x_574_, v___x_575_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___boxed(lean_object* v_s_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = l___private_Init_Meta_Defs_0__Lean_Name_escape(v_s_577_);
lean_dec_ref(v_s_577_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart(lean_object* v_s_580_, uint8_t v_force_581_){
_start:
{
uint8_t v___y_592_; uint32_t v___y_603_; uint32_t v___y_608_; lean_object* v___x_623_; lean_object* v___x_624_; uint8_t v___x_625_; 
v___x_623_ = lean_unsigned_to_nat(0u);
v___x_624_ = lean_string_utf8_byte_size(v_s_580_);
v___x_625_ = lean_nat_dec_lt(v___x_623_, v___x_624_);
if (v___x_625_ == 0)
{
lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; 
v___x_626_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0);
v___x_627_ = lean_string_append(v___x_626_, v_s_580_);
lean_dec_ref(v_s_580_);
v___x_628_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1);
v___x_629_ = lean_string_append(v___x_627_, v___x_628_);
v___x_630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_630_, 0, v___x_629_);
return v___x_630_;
}
else
{
if (v_force_581_ == 0)
{
uint8_t v_c_631_; uint8_t v___x_640_; uint8_t v___x_641_; 
v_c_631_ = lean_string_get_byte_fast(v_s_580_, v___x_623_);
v___x_640_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_641_ = lean_uint8_dec_le(v___x_640_, v_c_631_);
if (v___x_641_ == 0)
{
goto v___jp_635_;
}
else
{
uint8_t v___x_642_; uint8_t v___x_643_; 
v___x_642_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_643_ = lean_uint8_dec_le(v_c_631_, v___x_642_);
if (v___x_643_ == 0)
{
goto v___jp_635_;
}
else
{
goto v___jp_620_;
}
}
v___jp_632_:
{
uint8_t v___x_633_; uint8_t v___x_634_; 
v___x_633_ = lean_uint8_once(&l_Lean_isIdFirstAscii___closed__0, &l_Lean_isIdFirstAscii___closed__0_once, _init_l_Lean_isIdFirstAscii___closed__0);
v___x_634_ = lean_uint8_dec_eq(v_c_631_, v___x_633_);
if (v___x_634_ == 0)
{
goto v___jp_613_;
}
else
{
goto v___jp_620_;
}
}
v___jp_635_:
{
uint8_t v___x_636_; uint8_t v___x_637_; 
v___x_636_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_637_ = lean_uint8_dec_le(v___x_636_, v_c_631_);
if (v___x_637_ == 0)
{
goto v___jp_632_;
}
else
{
uint8_t v___x_638_; uint8_t v___x_639_; 
v___x_638_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_639_ = lean_uint8_dec_le(v_c_631_, v___x_638_);
if (v___x_639_ == 0)
{
goto v___jp_632_;
}
else
{
goto v___jp_620_;
}
}
}
}
else
{
goto v___jp_582_;
}
}
v___jp_582_:
{
lean_object* v___x_583_; uint8_t v___x_584_; 
v___x_583_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0));
lean_inc_ref(v_s_580_);
v___x_584_ = lean_string_any(v_s_580_, v___x_583_);
if (v___x_584_ == 0)
{
lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; 
v___x_585_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0);
v___x_586_ = lean_string_append(v___x_585_, v_s_580_);
lean_dec_ref(v_s_580_);
v___x_587_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1);
v___x_588_ = lean_string_append(v___x_586_, v___x_587_);
v___x_589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_589_, 0, v___x_588_);
return v___x_589_;
}
else
{
lean_object* v___x_590_; 
lean_dec_ref(v_s_580_);
v___x_590_ = lean_box(0);
return v___x_590_;
}
}
v___jp_591_:
{
if (v___y_592_ == 0)
{
goto v___jp_582_;
}
else
{
lean_object* v___x_593_; 
v___x_593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_593_, 0, v_s_580_);
return v___x_593_;
}
}
v___jp_594_:
{
lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; uint8_t v___x_601_; 
v___x_595_ = lean_unsigned_to_nat(0u);
v___x_596_ = lean_string_utf8_byte_size(v_s_580_);
lean_inc_ref(v_s_580_);
v___x_597_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_597_, 0, v_s_580_);
lean_ctor_set(v___x_597_, 1, v___x_595_);
lean_ctor_set(v___x_597_, 2, v___x_596_);
v___x_598_ = lean_unsigned_to_nat(1u);
v___x_599_ = lean_substring_drop(v___x_597_, v___x_598_);
v___x_600_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0));
v___x_601_ = lean_substring_all(v___x_599_, v___x_600_);
v___y_592_ = v___x_601_;
goto v___jp_591_;
}
v___jp_602_:
{
uint32_t v___x_604_; uint8_t v___x_605_; 
v___x_604_ = 95;
v___x_605_ = lean_uint32_dec_eq(v___y_603_, v___x_604_);
if (v___x_605_ == 0)
{
uint8_t v___x_606_; 
v___x_606_ = l_Lean_isLetterLike(v___y_603_);
if (v___x_606_ == 0)
{
v___y_592_ = v___x_606_;
goto v___jp_591_;
}
else
{
goto v___jp_594_;
}
}
else
{
goto v___jp_594_;
}
}
v___jp_607_:
{
uint32_t v___x_609_; uint8_t v___x_610_; 
v___x_609_ = 97;
v___x_610_ = lean_uint32_dec_le(v___x_609_, v___y_608_);
if (v___x_610_ == 0)
{
v___y_603_ = v___y_608_;
goto v___jp_602_;
}
else
{
uint32_t v___x_611_; uint8_t v___x_612_; 
v___x_611_ = 122;
v___x_612_ = lean_uint32_dec_le(v___y_608_, v___x_611_);
if (v___x_612_ == 0)
{
v___y_603_ = v___y_608_;
goto v___jp_602_;
}
else
{
goto v___jp_594_;
}
}
}
v___jp_613_:
{
lean_object* v___x_614_; uint32_t v___x_615_; uint32_t v___x_616_; uint8_t v___x_617_; 
v___x_614_ = lean_unsigned_to_nat(0u);
v___x_615_ = lean_string_utf8_get(v_s_580_, v___x_614_);
v___x_616_ = 65;
v___x_617_ = lean_uint32_dec_le(v___x_616_, v___x_615_);
if (v___x_617_ == 0)
{
v___y_608_ = v___x_615_;
goto v___jp_607_;
}
else
{
uint32_t v___x_618_; uint8_t v___x_619_; 
v___x_618_ = 90;
v___x_619_ = lean_uint32_dec_le(v___x_615_, v___x_618_);
if (v___x_619_ == 0)
{
v___y_608_ = v___x_615_;
goto v___jp_607_;
}
else
{
goto v___jp_594_;
}
}
}
v___jp_620_:
{
lean_object* v___x_621_; uint8_t v___x_622_; 
v___x_621_ = lean_unsigned_to_nat(1u);
v___x_622_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_580_, v___x_621_);
if (v___x_622_ == 0)
{
goto v___jp_613_;
}
else
{
v___y_592_ = v___x_622_;
goto v___jp_591_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___boxed(lean_object* v_s_644_, lean_object* v_force_645_){
_start:
{
uint8_t v_force_boxed_646_; lean_object* v_res_647_; 
v_force_boxed_646_ = lean_unbox(v_force_645_);
v_res_647_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart(v_s_644_, v_force_boxed_646_);
return v_res_647_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0(uint32_t v___y_648_){
_start:
{
uint32_t v___x_649_; uint8_t v___x_650_; 
v___x_649_ = 187;
v___x_650_ = lean_uint32_dec_eq(v___y_648_, v___x_649_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0___boxed(lean_object* v___y_651_){
_start:
{
uint32_t v___y_247__boxed_652_; uint8_t v_res_653_; lean_object* v_r_654_; 
v___y_247__boxed_652_ = lean_unbox_uint32(v___y_651_);
lean_dec(v___y_651_);
v_res_653_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0(v___y_247__boxed_652_);
v_r_654_ = lean_box(v_res_653_);
return v_r_654_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1(uint32_t v___y_655_){
_start:
{
uint32_t v___x_677_; uint8_t v___x_678_; 
v___x_677_ = 65;
v___x_678_ = lean_uint32_dec_le(v___x_677_, v___y_655_);
if (v___x_678_ == 0)
{
goto v___jp_672_;
}
else
{
uint32_t v___x_679_; uint8_t v___x_680_; 
v___x_679_ = 90;
v___x_680_ = lean_uint32_dec_le(v___y_655_, v___x_679_);
if (v___x_680_ == 0)
{
goto v___jp_672_;
}
else
{
return v___x_680_;
}
}
v___jp_656_:
{
uint32_t v___x_657_; uint8_t v___x_658_; 
v___x_657_ = 95;
v___x_658_ = lean_uint32_dec_eq(v___y_655_, v___x_657_);
if (v___x_658_ == 0)
{
uint32_t v___x_659_; uint8_t v___x_660_; 
v___x_659_ = 39;
v___x_660_ = lean_uint32_dec_eq(v___y_655_, v___x_659_);
if (v___x_660_ == 0)
{
uint32_t v___x_661_; uint8_t v___x_662_; 
v___x_661_ = 33;
v___x_662_ = lean_uint32_dec_eq(v___y_655_, v___x_661_);
if (v___x_662_ == 0)
{
uint32_t v___x_663_; uint8_t v___x_664_; 
v___x_663_ = 63;
v___x_664_ = lean_uint32_dec_eq(v___y_655_, v___x_663_);
if (v___x_664_ == 0)
{
uint8_t v___x_665_; 
v___x_665_ = l_Lean_isLetterLike(v___y_655_);
if (v___x_665_ == 0)
{
uint8_t v___x_666_; 
v___x_666_ = l_Lean_isSubScriptAlnum(v___y_655_);
return v___x_666_;
}
else
{
return v___x_665_;
}
}
else
{
return v___x_664_;
}
}
else
{
return v___x_662_;
}
}
else
{
return v___x_660_;
}
}
else
{
return v___x_658_;
}
}
v___jp_667_:
{
uint32_t v___x_668_; uint8_t v___x_669_; 
v___x_668_ = 48;
v___x_669_ = lean_uint32_dec_le(v___x_668_, v___y_655_);
if (v___x_669_ == 0)
{
goto v___jp_656_;
}
else
{
uint32_t v___x_670_; uint8_t v___x_671_; 
v___x_670_ = 57;
v___x_671_ = lean_uint32_dec_le(v___y_655_, v___x_670_);
if (v___x_671_ == 0)
{
goto v___jp_656_;
}
else
{
return v___x_671_;
}
}
}
v___jp_672_:
{
uint32_t v___x_673_; uint8_t v___x_674_; 
v___x_673_ = 97;
v___x_674_ = lean_uint32_dec_le(v___x_673_, v___y_655_);
if (v___x_674_ == 0)
{
goto v___jp_667_;
}
else
{
uint32_t v___x_675_; uint8_t v___x_676_; 
v___x_675_ = 122;
v___x_676_ = lean_uint32_dec_le(v___y_655_, v___x_675_);
if (v___x_676_ == 0)
{
goto v___jp_667_;
}
else
{
return v___x_676_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1___boxed(lean_object* v___y_681_){
_start:
{
uint32_t v___y_254__boxed_682_; uint8_t v_res_683_; lean_object* v_r_684_; 
v___y_254__boxed_682_ = lean_unbox_uint32(v___y_681_);
lean_dec(v___y_681_);
v_res_683_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1(v___y_254__boxed_682_);
v_r_684_ = lean_box(v_res_683_);
return v_r_684_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(uint8_t v_escape_687_, lean_object* v_s_688_, uint8_t v_force_689_){
_start:
{
if (v_escape_687_ == 0)
{
return v_s_688_;
}
else
{
lean_object* v___x_690_; lean_object* v___x_691_; uint8_t v___x_692_; 
v___x_690_ = lean_unsigned_to_nat(0u);
v___x_691_ = lean_string_utf8_byte_size(v_s_688_);
v___x_692_ = lean_nat_dec_lt(v___x_690_, v___x_691_);
if (v___x_692_ == 0)
{
lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; 
v___x_693_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0);
v___x_694_ = lean_string_append(v___x_693_, v_s_688_);
lean_dec_ref(v_s_688_);
v___x_695_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1);
v___x_696_ = lean_string_append(v___x_694_, v___x_695_);
return v___x_696_;
}
else
{
lean_object* v___f_697_; uint8_t v___y_705_; 
v___f_697_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0));
if (v_force_689_ == 0)
{
lean_object* v___f_706_; uint32_t v___y_713_; uint32_t v___y_718_; uint8_t v_c_732_; uint8_t v___x_741_; uint8_t v___x_742_; 
v___f_706_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1));
v_c_732_ = lean_string_get_byte_fast(v_s_688_, v___x_690_);
v___x_741_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_742_ = lean_uint8_dec_le(v___x_741_, v_c_732_);
if (v___x_742_ == 0)
{
goto v___jp_736_;
}
else
{
uint8_t v___x_743_; uint8_t v___x_744_; 
v___x_743_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_744_ = lean_uint8_dec_le(v_c_732_, v___x_743_);
if (v___x_744_ == 0)
{
goto v___jp_736_;
}
else
{
goto v___jp_729_;
}
}
v___jp_707_:
{
lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; uint8_t v___x_711_; 
lean_inc_ref(v_s_688_);
v___x_708_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_708_, 0, v_s_688_);
lean_ctor_set(v___x_708_, 1, v___x_690_);
lean_ctor_set(v___x_708_, 2, v___x_691_);
v___x_709_ = lean_unsigned_to_nat(1u);
v___x_710_ = lean_substring_drop(v___x_708_, v___x_709_);
v___x_711_ = lean_substring_all(v___x_710_, v___f_706_);
v___y_705_ = v___x_711_;
goto v___jp_704_;
}
v___jp_712_:
{
uint32_t v___x_714_; uint8_t v___x_715_; 
v___x_714_ = 95;
v___x_715_ = lean_uint32_dec_eq(v___y_713_, v___x_714_);
if (v___x_715_ == 0)
{
uint8_t v___x_716_; 
v___x_716_ = l_Lean_isLetterLike(v___y_713_);
if (v___x_716_ == 0)
{
v___y_705_ = v___x_716_;
goto v___jp_704_;
}
else
{
goto v___jp_707_;
}
}
else
{
goto v___jp_707_;
}
}
v___jp_717_:
{
uint32_t v___x_719_; uint8_t v___x_720_; 
v___x_719_ = 97;
v___x_720_ = lean_uint32_dec_le(v___x_719_, v___y_718_);
if (v___x_720_ == 0)
{
v___y_713_ = v___y_718_;
goto v___jp_712_;
}
else
{
uint32_t v___x_721_; uint8_t v___x_722_; 
v___x_721_ = 122;
v___x_722_ = lean_uint32_dec_le(v___y_718_, v___x_721_);
if (v___x_722_ == 0)
{
v___y_713_ = v___y_718_;
goto v___jp_712_;
}
else
{
goto v___jp_707_;
}
}
}
v___jp_723_:
{
uint32_t v___x_724_; uint32_t v___x_725_; uint8_t v___x_726_; 
v___x_724_ = lean_string_utf8_get(v_s_688_, v___x_690_);
v___x_725_ = 65;
v___x_726_ = lean_uint32_dec_le(v___x_725_, v___x_724_);
if (v___x_726_ == 0)
{
v___y_718_ = v___x_724_;
goto v___jp_717_;
}
else
{
uint32_t v___x_727_; uint8_t v___x_728_; 
v___x_727_ = 90;
v___x_728_ = lean_uint32_dec_le(v___x_724_, v___x_727_);
if (v___x_728_ == 0)
{
v___y_718_ = v___x_724_;
goto v___jp_717_;
}
else
{
goto v___jp_707_;
}
}
}
v___jp_729_:
{
lean_object* v___x_730_; uint8_t v___x_731_; 
v___x_730_ = lean_unsigned_to_nat(1u);
v___x_731_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_688_, v___x_730_);
if (v___x_731_ == 0)
{
goto v___jp_723_;
}
else
{
v___y_705_ = v___x_731_;
goto v___jp_704_;
}
}
v___jp_733_:
{
uint8_t v___x_734_; uint8_t v___x_735_; 
v___x_734_ = lean_uint8_once(&l_Lean_isIdFirstAscii___closed__0, &l_Lean_isIdFirstAscii___closed__0_once, _init_l_Lean_isIdFirstAscii___closed__0);
v___x_735_ = lean_uint8_dec_eq(v_c_732_, v___x_734_);
if (v___x_735_ == 0)
{
goto v___jp_723_;
}
else
{
goto v___jp_729_;
}
}
v___jp_736_:
{
uint8_t v___x_737_; uint8_t v___x_738_; 
v___x_737_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_738_ = lean_uint8_dec_le(v___x_737_, v_c_732_);
if (v___x_738_ == 0)
{
goto v___jp_733_;
}
else
{
uint8_t v___x_739_; uint8_t v___x_740_; 
v___x_739_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_740_ = lean_uint8_dec_le(v_c_732_, v___x_739_);
if (v___x_740_ == 0)
{
goto v___jp_733_;
}
else
{
goto v___jp_729_;
}
}
}
}
else
{
goto v___jp_698_;
}
v___jp_698_:
{
uint8_t v___x_699_; 
lean_inc_ref(v_s_688_);
v___x_699_ = lean_string_any(v_s_688_, v___f_697_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; 
v___x_700_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0);
v___x_701_ = lean_string_append(v___x_700_, v_s_688_);
lean_dec_ref(v_s_688_);
v___x_702_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1);
v___x_703_ = lean_string_append(v___x_701_, v___x_702_);
return v___x_703_;
}
else
{
return v_s_688_;
}
}
v___jp_704_:
{
if (v___y_705_ == 0)
{
goto v___jp_698_;
}
else
{
return v_s_688_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___boxed(lean_object* v_escape_745_, lean_object* v_s_746_, lean_object* v_force_747_){
_start:
{
uint8_t v_escape_boxed_748_; uint8_t v_force_boxed_749_; lean_object* v_res_750_; 
v_escape_boxed_748_ = lean_unbox(v_escape_745_);
v_force_boxed_749_ = lean_unbox(v_force_747_);
v_res_750_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_boxed_748_, v_s_746_, v_force_boxed_749_);
return v_res_750_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0(lean_object* v_x_751_){
_start:
{
uint8_t v___x_752_; 
v___x_752_ = 0;
return v___x_752_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0___boxed(lean_object* v_x_753_){
_start:
{
uint8_t v_res_754_; lean_object* v_r_755_; 
v_res_754_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0(v_x_753_);
lean_dec_ref(v_x_753_);
v_r_755_ = lean_box(v_res_754_);
return v_r_755_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(lean_object* v_sep_758_, uint8_t v_escape_759_, lean_object* v_n_760_, lean_object* v_isToken_761_){
_start:
{
switch(lean_obj_tag(v_n_760_))
{
case 0:
{
lean_object* v___x_762_; 
lean_dec_ref(v_isToken_761_);
v___x_762_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0));
return v___x_762_;
}
case 1:
{
lean_object* v_pre_763_; 
v_pre_763_ = lean_ctor_get(v_n_760_, 0);
if (lean_obj_tag(v_pre_763_) == 0)
{
lean_object* v_str_764_; lean_object* v___x_765_; uint8_t v___x_766_; lean_object* v___x_767_; 
v_str_764_ = lean_ctor_get(v_n_760_, 1);
lean_inc_ref_n(v_str_764_, 2);
lean_dec_ref_known(v_n_760_, 2);
v___x_765_ = lean_apply_1(v_isToken_761_, v_str_764_);
v___x_766_ = lean_unbox(v___x_765_);
v___x_767_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_759_, v_str_764_, v___x_766_);
return v___x_767_;
}
else
{
lean_object* v_str_768_; lean_object* v_r_769_; lean_object* v___x_770_; uint8_t v___x_771_; lean_object* v___x_772_; lean_object* v_r_x27_773_; 
lean_inc(v_pre_763_);
v_str_768_ = lean_ctor_get(v_n_760_, 1);
lean_inc_ref_n(v_str_768_, 2);
lean_dec_ref_known(v_n_760_, 2);
lean_inc_ref(v_isToken_761_);
v_r_769_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v_sep_758_, v_escape_759_, v_pre_763_, v_isToken_761_);
v___x_770_ = lean_string_append(v_r_769_, v_sep_758_);
v___x_771_ = 0;
v___x_772_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_759_, v_str_768_, v___x_771_);
lean_inc_ref(v___x_770_);
v_r_x27_773_ = lean_string_append(v___x_770_, v___x_772_);
lean_dec_ref(v___x_772_);
if (v_escape_759_ == 0)
{
lean_dec_ref(v___x_770_);
lean_dec_ref(v_str_768_);
lean_dec_ref(v_isToken_761_);
return v_r_x27_773_;
}
else
{
lean_object* v___x_774_; uint8_t v___x_775_; 
lean_inc_ref(v_r_x27_773_);
v___x_774_ = lean_apply_1(v_isToken_761_, v_r_x27_773_);
v___x_775_ = lean_unbox(v___x_774_);
if (v___x_775_ == 0)
{
lean_dec_ref(v___x_770_);
lean_dec_ref(v_str_768_);
return v_r_x27_773_;
}
else
{
lean_object* v___x_776_; lean_object* v___x_777_; 
lean_dec_ref(v_r_x27_773_);
v___x_776_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_759_, v_str_768_, v_escape_759_);
v___x_777_ = lean_string_append(v___x_770_, v___x_776_);
lean_dec_ref(v___x_776_);
return v___x_777_;
}
}
}
}
default: 
{
lean_object* v_pre_778_; 
lean_dec_ref(v_isToken_761_);
v_pre_778_ = lean_ctor_get(v_n_760_, 0);
if (lean_obj_tag(v_pre_778_) == 0)
{
lean_object* v_i_779_; lean_object* v___x_780_; 
v_i_779_ = lean_ctor_get(v_n_760_, 1);
lean_inc(v_i_779_);
lean_dec_ref_known(v_n_760_, 2);
v___x_780_ = l_Nat_reprFast(v_i_779_);
return v___x_780_;
}
else
{
lean_object* v_i_781_; lean_object* v___f_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; 
lean_inc(v_pre_778_);
v_i_781_ = lean_ctor_get(v_n_760_, 1);
lean_inc(v_i_781_);
lean_dec_ref_known(v_n_760_, 2);
v___f_782_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1));
v___x_783_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v_sep_758_, v_escape_759_, v_pre_778_, v___f_782_);
v___x_784_ = lean_string_append(v___x_783_, v_sep_758_);
v___x_785_ = l_Nat_reprFast(v_i_781_);
v___x_786_ = lean_string_append(v___x_784_, v___x_785_);
lean_dec_ref(v___x_785_);
return v___x_786_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___boxed(lean_object* v_sep_787_, lean_object* v_escape_788_, lean_object* v_n_789_, lean_object* v_isToken_790_){
_start:
{
uint8_t v_escape_boxed_791_; lean_object* v_res_792_; 
v_escape_boxed_791_ = lean_unbox(v_escape_788_);
v_res_792_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v_sep_787_, v_escape_boxed_791_, v_n_789_, v_isToken_790_);
lean_dec_ref(v_sep_787_);
return v_res_792_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(lean_object* v_n_798_){
_start:
{
lean_object* v___x_799_; uint8_t v___x_800_; uint8_t v___x_801_; 
v___x_799_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1));
v___x_800_ = lean_name_eq(v_n_798_, v___x_799_);
v___x_801_ = 1;
if (v___x_800_ == 0)
{
lean_object* v___x_802_; 
v___x_802_ = l_Lean_Name_getRoot(v_n_798_);
if (lean_obj_tag(v___x_802_) == 1)
{
lean_object* v_str_803_; lean_object* v___x_804_; uint8_t v___x_805_; 
v_str_803_ = lean_ctor_get(v___x_802_, 1);
lean_inc_ref_n(v_str_803_, 2);
lean_dec_ref_known(v___x_802_, 2);
v___x_804_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2));
v___x_805_ = lean_string_isprefixof(v___x_804_, v_str_803_);
if (v___x_805_ == 0)
{
lean_object* v___x_806_; uint8_t v___x_807_; 
v___x_806_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3));
v___x_807_ = lean_string_isprefixof(v___x_806_, v_str_803_);
return v___x_807_;
}
else
{
lean_dec_ref(v_str_803_);
return v___x_801_;
}
}
else
{
lean_dec(v___x_802_);
return v___x_800_;
}
}
else
{
return v___x_801_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___boxed(lean_object* v_n_808_){
_start:
{
uint8_t v_res_809_; lean_object* v_r_810_; 
v_res_809_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(v_n_808_);
lean_dec(v_n_808_);
v_r_810_ = lean_box(v_res_809_);
return v_r_810_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken(lean_object* v_n_811_, uint8_t v_escape_812_, lean_object* v_isToken_813_){
_start:
{
lean_object* v___x_814_; 
v___x_814_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
if (v_escape_812_ == 0)
{
lean_object* v___x_815_; 
v___x_815_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_814_, v_escape_812_, v_n_811_, v_isToken_813_);
return v___x_815_;
}
else
{
uint8_t v___x_816_; 
lean_inc(v_n_811_);
v___x_816_ = l_Lean_Name_isInaccessibleUserName(v_n_811_);
if (v___x_816_ == 0)
{
uint8_t v___x_817_; 
v___x_817_ = l_Lean_Name_hasMacroScopes(v_n_811_);
if (v___x_817_ == 0)
{
uint8_t v___x_818_; 
v___x_818_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(v_n_811_);
if (v___x_818_ == 0)
{
lean_object* v___x_819_; 
v___x_819_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_814_, v_escape_812_, v_n_811_, v_isToken_813_);
return v___x_819_;
}
else
{
lean_object* v___x_820_; 
v___x_820_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_814_, v___x_817_, v_n_811_, v_isToken_813_);
return v___x_820_;
}
}
else
{
lean_object* v___x_821_; 
v___x_821_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_814_, v___x_816_, v_n_811_, v_isToken_813_);
return v___x_821_;
}
}
else
{
uint8_t v___x_822_; lean_object* v___x_823_; 
v___x_822_ = 0;
v___x_823_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_814_, v___x_822_, v_n_811_, v_isToken_813_);
return v___x_823_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___boxed(lean_object* v_n_824_, lean_object* v_escape_825_, lean_object* v_isToken_826_){
_start:
{
uint8_t v_escape_boxed_827_; lean_object* v_res_828_; 
v_escape_boxed_827_ = lean_unbox(v_escape_825_);
v_res_828_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken(v_n_824_, v_escape_boxed_827_, v_isToken_826_);
return v_res_828_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(lean_object* v_sep_829_, uint8_t v_escape_830_, lean_object* v_n_831_){
_start:
{
switch(lean_obj_tag(v_n_831_))
{
case 0:
{
lean_object* v___x_832_; 
v___x_832_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0));
return v___x_832_;
}
case 1:
{
lean_object* v_pre_833_; 
v_pre_833_ = lean_ctor_get(v_n_831_, 0);
if (lean_obj_tag(v_pre_833_) == 0)
{
lean_object* v_str_834_; uint8_t v___x_835_; lean_object* v___x_836_; 
v_str_834_ = lean_ctor_get(v_n_831_, 1);
lean_inc_ref(v_str_834_);
lean_dec_ref_known(v_n_831_, 2);
v___x_835_ = 0;
v___x_836_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_830_, v_str_834_, v___x_835_);
return v___x_836_;
}
else
{
lean_object* v_str_837_; lean_object* v_r_838_; lean_object* v___x_839_; uint8_t v___x_840_; lean_object* v___x_841_; lean_object* v_r_x27_842_; 
lean_inc(v_pre_833_);
v_str_837_ = lean_ctor_get(v_n_831_, 1);
lean_inc_ref(v_str_837_);
lean_dec_ref_known(v_n_831_, 2);
v_r_838_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v_sep_829_, v_escape_830_, v_pre_833_);
v___x_839_ = lean_string_append(v_r_838_, v_sep_829_);
v___x_840_ = 0;
v___x_841_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_830_, v_str_837_, v___x_840_);
v_r_x27_842_ = lean_string_append(v___x_839_, v___x_841_);
lean_dec_ref(v___x_841_);
return v_r_x27_842_;
}
}
default: 
{
lean_object* v_pre_843_; 
v_pre_843_ = lean_ctor_get(v_n_831_, 0);
if (lean_obj_tag(v_pre_843_) == 0)
{
lean_object* v_i_844_; lean_object* v___x_845_; 
v_i_844_ = lean_ctor_get(v_n_831_, 1);
lean_inc(v_i_844_);
lean_dec_ref_known(v_n_831_, 2);
v___x_845_ = l_Nat_reprFast(v_i_844_);
return v___x_845_;
}
else
{
lean_object* v_i_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; 
lean_inc(v_pre_843_);
v_i_846_ = lean_ctor_get(v_n_831_, 1);
lean_inc(v_i_846_);
lean_dec_ref_known(v_n_831_, 2);
v___x_847_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v_sep_829_, v_escape_830_, v_pre_843_);
v___x_848_ = lean_string_append(v___x_847_, v_sep_829_);
v___x_849_ = l_Nat_reprFast(v_i_846_);
v___x_850_ = lean_string_append(v___x_848_, v___x_849_);
lean_dec_ref(v___x_849_);
return v___x_850_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0___boxed(lean_object* v_sep_851_, lean_object* v_escape_852_, lean_object* v_n_853_){
_start:
{
uint8_t v_escape_boxed_854_; lean_object* v_res_855_; 
v_escape_boxed_854_ = lean_unbox(v_escape_852_);
v_res_855_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v_sep_851_, v_escape_boxed_854_, v_n_853_);
lean_dec_ref(v_sep_851_);
return v_res_855_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(lean_object* v_n_856_, uint8_t v_escape_857_){
_start:
{
lean_object* v___x_858_; 
v___x_858_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
if (v_escape_857_ == 0)
{
lean_object* v___x_859_; 
v___x_859_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_858_, v_escape_857_, v_n_856_);
return v___x_859_;
}
else
{
uint8_t v___x_860_; 
lean_inc(v_n_856_);
v___x_860_ = l_Lean_Name_isInaccessibleUserName(v_n_856_);
if (v___x_860_ == 0)
{
uint8_t v___x_861_; 
v___x_861_ = l_Lean_Name_hasMacroScopes(v_n_856_);
if (v___x_861_ == 0)
{
uint8_t v___x_862_; 
v___x_862_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(v_n_856_);
if (v___x_862_ == 0)
{
lean_object* v___x_863_; 
v___x_863_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_858_, v_escape_857_, v_n_856_);
return v___x_863_;
}
else
{
lean_object* v___x_864_; 
v___x_864_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_858_, v___x_861_, v_n_856_);
return v___x_864_;
}
}
else
{
lean_object* v___x_865_; 
v___x_865_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_858_, v___x_860_, v_n_856_);
return v___x_865_;
}
}
else
{
uint8_t v___x_866_; lean_object* v___x_867_; 
v___x_866_ = 0;
v___x_867_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_858_, v___x_866_, v_n_856_);
return v___x_867_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0___boxed(lean_object* v_n_868_, lean_object* v_escape_869_){
_start:
{
uint8_t v_escape_boxed_870_; lean_object* v_res_871_; 
v_escape_boxed_870_ = lean_unbox(v_escape_869_);
v_res_871_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_n_868_, v_escape_boxed_870_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString(lean_object* v_n_872_, uint8_t v_escape_873_){
_start:
{
lean_object* v___x_874_; 
v___x_874_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_n_872_, v_escape_873_);
return v___x_874_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString___boxed(lean_object* v_n_875_, lean_object* v_escape_876_){
_start:
{
uint8_t v_escape_boxed_877_; lean_object* v_res_878_; 
v_escape_boxed_877_ = lean_unbox(v_escape_876_);
v_res_878_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString(v_n_875_, v_escape_boxed_877_);
return v_res_878_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_hasNum(lean_object* v_x_879_){
_start:
{
switch(lean_obj_tag(v_x_879_))
{
case 0:
{
uint8_t v___x_880_; 
v___x_880_ = 0;
return v___x_880_;
}
case 1:
{
lean_object* v_pre_881_; 
v_pre_881_ = lean_ctor_get(v_x_879_, 0);
v_x_879_ = v_pre_881_;
goto _start;
}
default: 
{
uint8_t v___x_883_; 
v___x_883_ = 1;
return v___x_883_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_hasNum___boxed(lean_object* v_x_884_){
_start:
{
uint8_t v_res_885_; lean_object* v_r_886_; 
v_res_885_ = l___private_Init_Meta_Defs_0__Lean_Name_hasNum(v_x_884_);
lean_dec(v_x_884_);
v_r_886_ = lean_box(v_res_885_);
return v_r_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec(lean_object* v_n_902_, lean_object* v_prec_903_){
_start:
{
switch(lean_obj_tag(v_n_902_))
{
case 0:
{
lean_object* v___x_904_; 
v___x_904_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__1));
return v___x_904_;
}
case 1:
{
lean_object* v_pre_905_; lean_object* v_str_906_; uint8_t v___x_907_; 
v_pre_905_ = lean_ctor_get(v_n_902_, 0);
v_str_906_ = lean_ctor_get(v_n_902_, 1);
v___x_907_ = l___private_Init_Meta_Defs_0__Lean_Name_hasNum(v_pre_905_);
if (v___x_907_ == 0)
{
uint8_t v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; 
v___x_908_ = 1;
v___x_909_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__3));
v___x_910_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_n_902_, v___x_908_);
v___x_911_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_911_, 0, v___x_910_);
v___x_912_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_912_, 0, v___x_909_);
lean_ctor_set(v___x_912_, 1, v___x_911_);
return v___x_912_;
}
else
{
lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; 
lean_inc_ref(v_str_906_);
lean_inc(v_pre_905_);
lean_dec_ref_known(v_n_902_, 2);
v___x_913_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__5));
v___x_914_ = lean_unsigned_to_nat(1024u);
v___x_915_ = l_Lean_Name_reprPrec(v_pre_905_, v___x_914_);
v___x_916_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_916_, 0, v___x_913_);
lean_ctor_set(v___x_916_, 1, v___x_915_);
v___x_917_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__7));
v___x_918_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_918_, 0, v___x_916_);
lean_ctor_set(v___x_918_, 1, v___x_917_);
v___x_919_ = l_String_quote(v_str_906_);
v___x_920_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_920_, 0, v___x_919_);
v___x_921_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_921_, 0, v___x_918_);
lean_ctor_set(v___x_921_, 1, v___x_920_);
v___x_922_ = l_Repr_addAppParen(v___x_921_, v_prec_903_);
return v___x_922_;
}
}
default: 
{
lean_object* v_pre_923_; lean_object* v_i_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; 
v_pre_923_ = lean_ctor_get(v_n_902_, 0);
lean_inc(v_pre_923_);
v_i_924_ = lean_ctor_get(v_n_902_, 1);
lean_inc(v_i_924_);
lean_dec_ref_known(v_n_902_, 2);
v___x_925_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__9));
v___x_926_ = lean_unsigned_to_nat(1024u);
v___x_927_ = l_Lean_Name_reprPrec(v_pre_923_, v___x_926_);
v___x_928_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_928_, 0, v___x_925_);
lean_ctor_set(v___x_928_, 1, v___x_927_);
v___x_929_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__7));
v___x_930_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_930_, 0, v___x_928_);
lean_ctor_set(v___x_930_, 1, v___x_929_);
v___x_931_ = l_Nat_reprFast(v_i_924_);
v___x_932_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_932_, 0, v___x_931_);
v___x_933_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_933_, 0, v___x_930_);
lean_ctor_set(v___x_933_, 1, v___x_932_);
v___x_934_ = l_Repr_addAppParen(v___x_933_, v_prec_903_);
return v___x_934_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec___boxed(lean_object* v_n_935_, lean_object* v_prec_936_){
_start:
{
lean_object* v_res_937_; 
v_res_937_ = l_Lean_Name_reprPrec(v_n_935_, v_prec_936_);
lean_dec(v_prec_936_);
return v_res_937_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_capitalize(lean_object* v_x_940_){
_start:
{
if (lean_obj_tag(v_x_940_) == 1)
{
lean_object* v_pre_941_; lean_object* v_str_942_; lean_object* v___x_943_; lean_object* v___x_944_; 
v_pre_941_ = lean_ctor_get(v_x_940_, 0);
lean_inc(v_pre_941_);
v_str_942_ = lean_ctor_get(v_x_940_, 1);
lean_inc_ref(v_str_942_);
lean_dec_ref_known(v_x_940_, 2);
v___x_943_ = lean_string_capitalize(v_str_942_);
v___x_944_ = l_Lean_Name_str___override(v_pre_941_, v___x_943_);
return v___x_944_;
}
else
{
return v_x_940_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix(lean_object* v_x_945_, lean_object* v_x_946_, lean_object* v_x_947_){
_start:
{
switch(lean_obj_tag(v_x_945_))
{
case 0:
{
if (lean_obj_tag(v_x_946_) == 0)
{
lean_inc(v_x_947_);
return v_x_947_;
}
else
{
return v_x_945_;
}
}
case 1:
{
lean_object* v_pre_948_; lean_object* v_str_949_; uint8_t v___x_950_; 
v_pre_948_ = lean_ctor_get(v_x_945_, 0);
lean_inc(v_pre_948_);
v_str_949_ = lean_ctor_get(v_x_945_, 1);
lean_inc_ref(v_str_949_);
v___x_950_ = lean_name_eq(v_x_945_, v_x_946_);
lean_dec_ref_known(v_x_945_, 2);
if (v___x_950_ == 0)
{
lean_object* v___x_951_; lean_object* v___x_952_; 
v___x_951_ = l_Lean_Name_replacePrefix(v_pre_948_, v_x_946_, v_x_947_);
v___x_952_ = l_Lean_Name_str___override(v___x_951_, v_str_949_);
return v___x_952_;
}
else
{
lean_dec_ref(v_str_949_);
lean_dec(v_pre_948_);
lean_inc(v_x_947_);
return v_x_947_;
}
}
default: 
{
lean_object* v_pre_953_; lean_object* v_i_954_; uint8_t v___x_955_; 
v_pre_953_ = lean_ctor_get(v_x_945_, 0);
lean_inc(v_pre_953_);
v_i_954_ = lean_ctor_get(v_x_945_, 1);
lean_inc(v_i_954_);
v___x_955_ = lean_name_eq(v_x_945_, v_x_946_);
lean_dec_ref_known(v_x_945_, 2);
if (v___x_955_ == 0)
{
lean_object* v___x_956_; lean_object* v___x_957_; 
v___x_956_ = l_Lean_Name_replacePrefix(v_pre_953_, v_x_946_, v_x_947_);
v___x_957_ = l_Lean_Name_num___override(v___x_956_, v_i_954_);
return v___x_957_;
}
else
{
lean_dec(v_i_954_);
lean_dec(v_pre_953_);
lean_inc(v_x_947_);
return v_x_947_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix___boxed(lean_object* v_x_958_, lean_object* v_x_959_, lean_object* v_x_960_){
_start:
{
lean_object* v_res_961_; 
v_res_961_ = l_Lean_Name_replacePrefix(v_x_958_, v_x_959_, v_x_960_);
lean_dec(v_x_960_);
lean_dec(v_x_959_);
return v_res_961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f(lean_object* v_x_962_, lean_object* v_x_963_){
_start:
{
switch(lean_obj_tag(v_x_963_))
{
case 0:
{
lean_object* v___x_964_; 
v___x_964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_964_, 0, v_x_962_);
return v___x_964_;
}
case 1:
{
if (lean_obj_tag(v_x_962_) == 1)
{
lean_object* v_pre_965_; lean_object* v_str_966_; lean_object* v_pre_967_; lean_object* v_str_968_; uint8_t v___x_969_; 
v_pre_965_ = lean_ctor_get(v_x_963_, 0);
v_str_966_ = lean_ctor_get(v_x_963_, 1);
v_pre_967_ = lean_ctor_get(v_x_962_, 0);
lean_inc(v_pre_967_);
v_str_968_ = lean_ctor_get(v_x_962_, 1);
lean_inc_ref(v_str_968_);
lean_dec_ref_known(v_x_962_, 2);
v___x_969_ = lean_string_dec_eq(v_str_968_, v_str_966_);
lean_dec_ref(v_str_968_);
if (v___x_969_ == 0)
{
lean_object* v___x_970_; 
lean_dec(v_pre_967_);
v___x_970_ = lean_box(0);
return v___x_970_;
}
else
{
v_x_962_ = v_pre_967_;
v_x_963_ = v_pre_965_;
goto _start;
}
}
else
{
lean_object* v___x_972_; 
lean_dec(v_x_962_);
v___x_972_ = lean_box(0);
return v___x_972_;
}
}
default: 
{
if (lean_obj_tag(v_x_962_) == 2)
{
lean_object* v_pre_973_; lean_object* v_i_974_; lean_object* v_pre_975_; lean_object* v_i_976_; uint8_t v___x_977_; 
v_pre_973_ = lean_ctor_get(v_x_963_, 0);
v_i_974_ = lean_ctor_get(v_x_963_, 1);
v_pre_975_ = lean_ctor_get(v_x_962_, 0);
lean_inc(v_pre_975_);
v_i_976_ = lean_ctor_get(v_x_962_, 1);
lean_inc(v_i_976_);
lean_dec_ref_known(v_x_962_, 2);
v___x_977_ = lean_nat_dec_eq(v_i_976_, v_i_974_);
lean_dec(v_i_976_);
if (v___x_977_ == 0)
{
lean_object* v___x_978_; 
lean_dec(v_pre_975_);
v___x_978_ = lean_box(0);
return v___x_978_;
}
else
{
v_x_962_ = v_pre_975_;
v_x_963_ = v_pre_973_;
goto _start;
}
}
else
{
lean_object* v___x_980_; 
lean_dec(v_x_962_);
v___x_980_ = lean_box(0);
return v___x_980_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f___boxed(lean_object* v_x_981_, lean_object* v_x_982_){
_start:
{
lean_object* v_res_983_; 
v_res_983_ = l_Lean_Name_eraseSuffix_x3f(v_x_981_, v_x_982_);
lean_dec(v_x_982_);
return v_res_983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_modifyBase(lean_object* v_n_984_, lean_object* v_f_985_){
_start:
{
uint8_t v___x_986_; 
v___x_986_ = l_Lean_Name_hasMacroScopes(v_n_984_);
if (v___x_986_ == 0)
{
lean_object* v___x_987_; 
v___x_987_ = lean_apply_1(v_f_985_, v_n_984_);
return v___x_987_;
}
else
{
lean_object* v_view_988_; lean_object* v_name_989_; lean_object* v_imported_990_; lean_object* v_ctx_991_; lean_object* v_scopes_992_; lean_object* v___x_994_; uint8_t v_isShared_995_; uint8_t v_isSharedCheck_1001_; 
v_view_988_ = l_Lean_extractMacroScopes(v_n_984_);
v_name_989_ = lean_ctor_get(v_view_988_, 0);
v_imported_990_ = lean_ctor_get(v_view_988_, 1);
v_ctx_991_ = lean_ctor_get(v_view_988_, 2);
v_scopes_992_ = lean_ctor_get(v_view_988_, 3);
v_isSharedCheck_1001_ = !lean_is_exclusive(v_view_988_);
if (v_isSharedCheck_1001_ == 0)
{
v___x_994_ = v_view_988_;
v_isShared_995_ = v_isSharedCheck_1001_;
goto v_resetjp_993_;
}
else
{
lean_inc(v_scopes_992_);
lean_inc(v_ctx_991_);
lean_inc(v_imported_990_);
lean_inc(v_name_989_);
lean_dec(v_view_988_);
v___x_994_ = lean_box(0);
v_isShared_995_ = v_isSharedCheck_1001_;
goto v_resetjp_993_;
}
v_resetjp_993_:
{
lean_object* v___x_996_; lean_object* v___x_998_; 
v___x_996_ = lean_apply_1(v_f_985_, v_name_989_);
if (v_isShared_995_ == 0)
{
lean_ctor_set(v___x_994_, 0, v___x_996_);
v___x_998_ = v___x_994_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v___x_996_);
lean_ctor_set(v_reuseFailAlloc_1000_, 1, v_imported_990_);
lean_ctor_set(v_reuseFailAlloc_1000_, 2, v_ctx_991_);
lean_ctor_set(v_reuseFailAlloc_1000_, 3, v_scopes_992_);
v___x_998_ = v_reuseFailAlloc_1000_;
goto v_reusejp_997_;
}
v_reusejp_997_:
{
lean_object* v___x_999_; 
v___x_999_ = l_Lean_MacroScopesView_review(v___x_998_);
return v___x_999_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_appendAfter___lam__0(lean_object* v_suffix_1002_, lean_object* v_x_1003_){
_start:
{
if (lean_obj_tag(v_x_1003_) == 1)
{
lean_object* v_pre_1004_; lean_object* v_str_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v_pre_1004_ = lean_ctor_get(v_x_1003_, 0);
lean_inc(v_pre_1004_);
v_str_1005_ = lean_ctor_get(v_x_1003_, 1);
lean_inc_ref(v_str_1005_);
lean_dec_ref_known(v_x_1003_, 2);
v___x_1006_ = lean_string_append(v_str_1005_, v_suffix_1002_);
lean_dec_ref(v_suffix_1002_);
v___x_1007_ = l_Lean_Name_str___override(v_pre_1004_, v___x_1006_);
return v___x_1007_;
}
else
{
lean_object* v___x_1008_; 
v___x_1008_ = l_Lean_Name_str___override(v_x_1003_, v_suffix_1002_);
return v___x_1008_;
}
}
}
LEAN_EXPORT lean_object* lean_name_append_after(lean_object* v_n_1009_, lean_object* v_suffix_1010_){
_start:
{
uint8_t v___x_1011_; 
v___x_1011_ = l_Lean_Name_hasMacroScopes(v_n_1009_);
if (v___x_1011_ == 0)
{
lean_object* v___x_1012_; 
v___x_1012_ = l_Lean_Name_appendAfter___lam__0(v_suffix_1010_, v_n_1009_);
return v___x_1012_;
}
else
{
lean_object* v_view_1013_; lean_object* v_name_1014_; lean_object* v_imported_1015_; lean_object* v_ctx_1016_; lean_object* v_scopes_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1026_; 
v_view_1013_ = l_Lean_extractMacroScopes(v_n_1009_);
v_name_1014_ = lean_ctor_get(v_view_1013_, 0);
v_imported_1015_ = lean_ctor_get(v_view_1013_, 1);
v_ctx_1016_ = lean_ctor_get(v_view_1013_, 2);
v_scopes_1017_ = lean_ctor_get(v_view_1013_, 3);
v_isSharedCheck_1026_ = !lean_is_exclusive(v_view_1013_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_1019_ = v_view_1013_;
v_isShared_1020_ = v_isSharedCheck_1026_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_scopes_1017_);
lean_inc(v_ctx_1016_);
lean_inc(v_imported_1015_);
lean_inc(v_name_1014_);
lean_dec(v_view_1013_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1026_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v___x_1021_; lean_object* v___x_1023_; 
v___x_1021_ = l_Lean_Name_appendAfter___lam__0(v_suffix_1010_, v_name_1014_);
if (v_isShared_1020_ == 0)
{
lean_ctor_set(v___x_1019_, 0, v___x_1021_);
v___x_1023_ = v___x_1019_;
goto v_reusejp_1022_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v___x_1021_);
lean_ctor_set(v_reuseFailAlloc_1025_, 1, v_imported_1015_);
lean_ctor_set(v_reuseFailAlloc_1025_, 2, v_ctx_1016_);
lean_ctor_set(v_reuseFailAlloc_1025_, 3, v_scopes_1017_);
v___x_1023_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1022_;
}
v_reusejp_1022_:
{
lean_object* v___x_1024_; 
v___x_1024_ = l_Lean_MacroScopesView_review(v___x_1023_);
return v___x_1024_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_appendIndexAfter___lam__0(lean_object* v_idx_1027_, lean_object* v_x_1028_){
_start:
{
if (lean_obj_tag(v_x_1028_) == 1)
{
lean_object* v_pre_1029_; lean_object* v_str_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; 
v_pre_1029_ = lean_ctor_get(v_x_1028_, 0);
lean_inc(v_pre_1029_);
v_str_1030_ = lean_ctor_get(v_x_1028_, 1);
lean_inc_ref(v_str_1030_);
lean_dec_ref_known(v_x_1028_, 2);
v___x_1031_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0));
v___x_1032_ = lean_string_append(v_str_1030_, v___x_1031_);
v___x_1033_ = l_Nat_reprFast(v_idx_1027_);
v___x_1034_ = lean_string_append(v___x_1032_, v___x_1033_);
lean_dec_ref(v___x_1033_);
v___x_1035_ = l_Lean_Name_str___override(v_pre_1029_, v___x_1034_);
return v___x_1035_;
}
else
{
lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; 
v___x_1036_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0));
v___x_1037_ = l_Nat_reprFast(v_idx_1027_);
v___x_1038_ = lean_string_append(v___x_1036_, v___x_1037_);
lean_dec_ref(v___x_1037_);
v___x_1039_ = l_Lean_Name_str___override(v_x_1028_, v___x_1038_);
return v___x_1039_;
}
}
}
LEAN_EXPORT lean_object* lean_name_append_index_after(lean_object* v_n_1040_, lean_object* v_idx_1041_){
_start:
{
uint8_t v___x_1042_; 
v___x_1042_ = l_Lean_Name_hasMacroScopes(v_n_1040_);
if (v___x_1042_ == 0)
{
lean_object* v___x_1043_; 
v___x_1043_ = l_Lean_Name_appendIndexAfter___lam__0(v_idx_1041_, v_n_1040_);
return v___x_1043_;
}
else
{
lean_object* v_view_1044_; lean_object* v_name_1045_; lean_object* v_imported_1046_; lean_object* v_ctx_1047_; lean_object* v_scopes_1048_; lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1057_; 
v_view_1044_ = l_Lean_extractMacroScopes(v_n_1040_);
v_name_1045_ = lean_ctor_get(v_view_1044_, 0);
v_imported_1046_ = lean_ctor_get(v_view_1044_, 1);
v_ctx_1047_ = lean_ctor_get(v_view_1044_, 2);
v_scopes_1048_ = lean_ctor_get(v_view_1044_, 3);
v_isSharedCheck_1057_ = !lean_is_exclusive(v_view_1044_);
if (v_isSharedCheck_1057_ == 0)
{
v___x_1050_ = v_view_1044_;
v_isShared_1051_ = v_isSharedCheck_1057_;
goto v_resetjp_1049_;
}
else
{
lean_inc(v_scopes_1048_);
lean_inc(v_ctx_1047_);
lean_inc(v_imported_1046_);
lean_inc(v_name_1045_);
lean_dec(v_view_1044_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1057_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
lean_object* v___x_1052_; lean_object* v___x_1054_; 
v___x_1052_ = l_Lean_Name_appendIndexAfter___lam__0(v_idx_1041_, v_name_1045_);
if (v_isShared_1051_ == 0)
{
lean_ctor_set(v___x_1050_, 0, v___x_1052_);
v___x_1054_ = v___x_1050_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1056_; 
v_reuseFailAlloc_1056_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1056_, 0, v___x_1052_);
lean_ctor_set(v_reuseFailAlloc_1056_, 1, v_imported_1046_);
lean_ctor_set(v_reuseFailAlloc_1056_, 2, v_ctx_1047_);
lean_ctor_set(v_reuseFailAlloc_1056_, 3, v_scopes_1048_);
v___x_1054_ = v_reuseFailAlloc_1056_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
lean_object* v___x_1055_; 
v___x_1055_ = l_Lean_MacroScopesView_review(v___x_1054_);
return v___x_1055_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_appendBefore___lam__0(lean_object* v_pre_1058_, lean_object* v_x_1059_){
_start:
{
switch(lean_obj_tag(v_x_1059_))
{
case 0:
{
lean_object* v___x_1060_; 
v___x_1060_ = l_Lean_Name_str___override(v_x_1059_, v_pre_1058_);
return v___x_1060_;
}
case 1:
{
lean_object* v_pre_1061_; lean_object* v_str_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; 
v_pre_1061_ = lean_ctor_get(v_x_1059_, 0);
lean_inc(v_pre_1061_);
v_str_1062_ = lean_ctor_get(v_x_1059_, 1);
lean_inc_ref(v_str_1062_);
lean_dec_ref_known(v_x_1059_, 2);
v___x_1063_ = lean_string_append(v_pre_1058_, v_str_1062_);
lean_dec_ref(v_str_1062_);
v___x_1064_ = l_Lean_Name_str___override(v_pre_1061_, v___x_1063_);
return v___x_1064_;
}
default: 
{
lean_object* v_pre_1065_; lean_object* v_i_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; 
v_pre_1065_ = lean_ctor_get(v_x_1059_, 0);
lean_inc(v_pre_1065_);
v_i_1066_ = lean_ctor_get(v_x_1059_, 1);
lean_inc(v_i_1066_);
lean_dec_ref_known(v_x_1059_, 2);
v___x_1067_ = l_Lean_Name_str___override(v_pre_1065_, v_pre_1058_);
v___x_1068_ = l_Lean_Name_num___override(v___x_1067_, v_i_1066_);
return v___x_1068_;
}
}
}
}
LEAN_EXPORT lean_object* lean_name_append_before(lean_object* v_n_1069_, lean_object* v_pre_1070_){
_start:
{
uint8_t v___x_1071_; 
v___x_1071_ = l_Lean_Name_hasMacroScopes(v_n_1069_);
if (v___x_1071_ == 0)
{
lean_object* v___x_1072_; 
v___x_1072_ = l_Lean_Name_appendBefore___lam__0(v_pre_1070_, v_n_1069_);
return v___x_1072_;
}
else
{
lean_object* v_view_1073_; lean_object* v_name_1074_; lean_object* v_imported_1075_; lean_object* v_ctx_1076_; lean_object* v_scopes_1077_; lean_object* v___x_1079_; uint8_t v_isShared_1080_; uint8_t v_isSharedCheck_1086_; 
v_view_1073_ = l_Lean_extractMacroScopes(v_n_1069_);
v_name_1074_ = lean_ctor_get(v_view_1073_, 0);
v_imported_1075_ = lean_ctor_get(v_view_1073_, 1);
v_ctx_1076_ = lean_ctor_get(v_view_1073_, 2);
v_scopes_1077_ = lean_ctor_get(v_view_1073_, 3);
v_isSharedCheck_1086_ = !lean_is_exclusive(v_view_1073_);
if (v_isSharedCheck_1086_ == 0)
{
v___x_1079_ = v_view_1073_;
v_isShared_1080_ = v_isSharedCheck_1086_;
goto v_resetjp_1078_;
}
else
{
lean_inc(v_scopes_1077_);
lean_inc(v_ctx_1076_);
lean_inc(v_imported_1075_);
lean_inc(v_name_1074_);
lean_dec(v_view_1073_);
v___x_1079_ = lean_box(0);
v_isShared_1080_ = v_isSharedCheck_1086_;
goto v_resetjp_1078_;
}
v_resetjp_1078_:
{
lean_object* v___x_1081_; lean_object* v___x_1083_; 
v___x_1081_ = l_Lean_Name_appendBefore___lam__0(v_pre_1070_, v_name_1074_);
if (v_isShared_1080_ == 0)
{
lean_ctor_set(v___x_1079_, 0, v___x_1081_);
v___x_1083_ = v___x_1079_;
goto v_reusejp_1082_;
}
else
{
lean_object* v_reuseFailAlloc_1085_; 
v_reuseFailAlloc_1085_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1085_, 0, v___x_1081_);
lean_ctor_set(v_reuseFailAlloc_1085_, 1, v_imported_1075_);
lean_ctor_set(v_reuseFailAlloc_1085_, 2, v_ctx_1076_);
lean_ctor_set(v_reuseFailAlloc_1085_, 3, v_scopes_1077_);
v___x_1083_ = v_reuseFailAlloc_1085_;
goto v_reusejp_1082_;
}
v_reusejp_1082_:
{
lean_object* v___x_1084_; 
v___x_1084_ = l_Lean_MacroScopesView_review(v___x_1083_);
return v___x_1084_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter___redArg(lean_object* v_x_1087_, lean_object* v_x_1088_, lean_object* v_h__1_1089_, lean_object* v_h__2_1090_, lean_object* v_h__3_1091_, lean_object* v_h__4_1092_){
_start:
{
switch(lean_obj_tag(v_x_1087_))
{
case 0:
{
lean_dec(v_h__3_1091_);
lean_dec(v_h__2_1090_);
if (lean_obj_tag(v_x_1088_) == 0)
{
lean_object* v___x_1093_; lean_object* v___x_1094_; 
lean_dec(v_h__4_1092_);
v___x_1093_ = lean_box(0);
v___x_1094_ = lean_apply_1(v_h__1_1089_, v___x_1093_);
return v___x_1094_;
}
else
{
lean_object* v___x_1095_; 
lean_dec(v_h__1_1089_);
v___x_1095_ = lean_apply_5(v_h__4_1092_, v_x_1087_, v_x_1088_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1095_;
}
}
case 1:
{
lean_dec(v_h__3_1091_);
lean_dec(v_h__1_1089_);
if (lean_obj_tag(v_x_1088_) == 1)
{
lean_object* v_pre_1096_; lean_object* v_str_1097_; lean_object* v_pre_1098_; lean_object* v_str_1099_; lean_object* v___x_1100_; 
lean_dec(v_h__4_1092_);
v_pre_1096_ = lean_ctor_get(v_x_1087_, 0);
lean_inc(v_pre_1096_);
v_str_1097_ = lean_ctor_get(v_x_1087_, 1);
lean_inc_ref(v_str_1097_);
lean_dec_ref_known(v_x_1087_, 2);
v_pre_1098_ = lean_ctor_get(v_x_1088_, 0);
lean_inc(v_pre_1098_);
v_str_1099_ = lean_ctor_get(v_x_1088_, 1);
lean_inc_ref(v_str_1099_);
lean_dec_ref_known(v_x_1088_, 2);
v___x_1100_ = lean_apply_4(v_h__2_1090_, v_pre_1096_, v_str_1097_, v_pre_1098_, v_str_1099_);
return v___x_1100_;
}
else
{
lean_object* v___x_1101_; 
lean_dec(v_h__2_1090_);
v___x_1101_ = lean_apply_5(v_h__4_1092_, v_x_1087_, v_x_1088_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1101_;
}
}
default: 
{
lean_dec(v_h__2_1090_);
lean_dec(v_h__1_1089_);
if (lean_obj_tag(v_x_1088_) == 2)
{
lean_object* v_pre_1102_; lean_object* v_i_1103_; lean_object* v_pre_1104_; lean_object* v_i_1105_; lean_object* v___x_1106_; 
lean_dec(v_h__4_1092_);
v_pre_1102_ = lean_ctor_get(v_x_1087_, 0);
lean_inc(v_pre_1102_);
v_i_1103_ = lean_ctor_get(v_x_1087_, 1);
lean_inc(v_i_1103_);
lean_dec_ref_known(v_x_1087_, 2);
v_pre_1104_ = lean_ctor_get(v_x_1088_, 0);
lean_inc(v_pre_1104_);
v_i_1105_ = lean_ctor_get(v_x_1088_, 1);
lean_inc(v_i_1105_);
lean_dec_ref_known(v_x_1088_, 2);
v___x_1106_ = lean_apply_4(v_h__3_1091_, v_pre_1102_, v_i_1103_, v_pre_1104_, v_i_1105_);
return v___x_1106_;
}
else
{
lean_object* v___x_1107_; 
lean_dec(v_h__3_1091_);
v___x_1107_ = lean_apply_5(v_h__4_1092_, v_x_1087_, v_x_1088_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1107_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter(lean_object* v_motive_1108_, lean_object* v_x_1109_, lean_object* v_x_1110_, lean_object* v_h__1_1111_, lean_object* v_h__2_1112_, lean_object* v_h__3_1113_, lean_object* v_h__4_1114_){
_start:
{
switch(lean_obj_tag(v_x_1109_))
{
case 0:
{
lean_dec(v_h__3_1113_);
lean_dec(v_h__2_1112_);
if (lean_obj_tag(v_x_1110_) == 0)
{
lean_object* v___x_1115_; lean_object* v___x_1116_; 
lean_dec(v_h__4_1114_);
v___x_1115_ = lean_box(0);
v___x_1116_ = lean_apply_1(v_h__1_1111_, v___x_1115_);
return v___x_1116_;
}
else
{
lean_object* v___x_1117_; 
lean_dec(v_h__1_1111_);
v___x_1117_ = lean_apply_5(v_h__4_1114_, v_x_1109_, v_x_1110_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1117_;
}
}
case 1:
{
lean_dec(v_h__3_1113_);
lean_dec(v_h__1_1111_);
if (lean_obj_tag(v_x_1110_) == 1)
{
lean_object* v_pre_1118_; lean_object* v_str_1119_; lean_object* v_pre_1120_; lean_object* v_str_1121_; lean_object* v___x_1122_; 
lean_dec(v_h__4_1114_);
v_pre_1118_ = lean_ctor_get(v_x_1109_, 0);
lean_inc(v_pre_1118_);
v_str_1119_ = lean_ctor_get(v_x_1109_, 1);
lean_inc_ref(v_str_1119_);
lean_dec_ref_known(v_x_1109_, 2);
v_pre_1120_ = lean_ctor_get(v_x_1110_, 0);
lean_inc(v_pre_1120_);
v_str_1121_ = lean_ctor_get(v_x_1110_, 1);
lean_inc_ref(v_str_1121_);
lean_dec_ref_known(v_x_1110_, 2);
v___x_1122_ = lean_apply_4(v_h__2_1112_, v_pre_1118_, v_str_1119_, v_pre_1120_, v_str_1121_);
return v___x_1122_;
}
else
{
lean_object* v___x_1123_; 
lean_dec(v_h__2_1112_);
v___x_1123_ = lean_apply_5(v_h__4_1114_, v_x_1109_, v_x_1110_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1123_;
}
}
default: 
{
lean_dec(v_h__2_1112_);
lean_dec(v_h__1_1111_);
if (lean_obj_tag(v_x_1110_) == 2)
{
lean_object* v_pre_1124_; lean_object* v_i_1125_; lean_object* v_pre_1126_; lean_object* v_i_1127_; lean_object* v___x_1128_; 
lean_dec(v_h__4_1114_);
v_pre_1124_ = lean_ctor_get(v_x_1109_, 0);
lean_inc(v_pre_1124_);
v_i_1125_ = lean_ctor_get(v_x_1109_, 1);
lean_inc(v_i_1125_);
lean_dec_ref_known(v_x_1109_, 2);
v_pre_1126_ = lean_ctor_get(v_x_1110_, 0);
lean_inc(v_pre_1126_);
v_i_1127_ = lean_ctor_get(v_x_1110_, 1);
lean_inc(v_i_1127_);
lean_dec_ref_known(v_x_1110_, 2);
v___x_1128_ = lean_apply_4(v_h__3_1113_, v_pre_1124_, v_i_1125_, v_pre_1126_, v_i_1127_);
return v___x_1128_;
}
else
{
lean_object* v___x_1129_; 
lean_dec(v_h__3_1113_);
v___x_1129_ = lean_apply_5(v_h__4_1114_, v_x_1109_, v_x_1110_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1129_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Name_instDecidableEq(lean_object* v_a_1130_, lean_object* v_b_1131_){
_start:
{
uint8_t v___x_1132_; 
v___x_1132_ = lean_name_eq(v_a_1130_, v_b_1131_);
return v___x_1132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_instDecidableEq___boxed(lean_object* v_a_1133_, lean_object* v_b_1134_){
_start:
{
uint8_t v_res_1135_; lean_object* v_r_1136_; 
v_res_1135_ = l_Lean_Name_instDecidableEq(v_a_1133_, v_b_1134_);
lean_dec(v_b_1134_);
lean_dec(v_a_1133_);
v_r_1136_ = lean_box(v_res_1135_);
return v_r_1136_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameGenerator_curr(lean_object* v_g_1137_){
_start:
{
lean_object* v_namePrefix_1138_; lean_object* v_idx_1139_; lean_object* v___x_1140_; 
v_namePrefix_1138_ = lean_ctor_get(v_g_1137_, 0);
lean_inc(v_namePrefix_1138_);
v_idx_1139_ = lean_ctor_get(v_g_1137_, 1);
lean_inc(v_idx_1139_);
lean_dec_ref(v_g_1137_);
v___x_1140_ = l_Lean_Name_num___override(v_namePrefix_1138_, v_idx_1139_);
return v___x_1140_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameGenerator_next(lean_object* v_g_1141_){
_start:
{
lean_object* v_namePrefix_1142_; lean_object* v_idx_1143_; lean_object* v___x_1145_; uint8_t v_isShared_1146_; uint8_t v_isSharedCheck_1152_; 
v_namePrefix_1142_ = lean_ctor_get(v_g_1141_, 0);
v_idx_1143_ = lean_ctor_get(v_g_1141_, 1);
v_isSharedCheck_1152_ = !lean_is_exclusive(v_g_1141_);
if (v_isSharedCheck_1152_ == 0)
{
v___x_1145_ = v_g_1141_;
v_isShared_1146_ = v_isSharedCheck_1152_;
goto v_resetjp_1144_;
}
else
{
lean_inc(v_idx_1143_);
lean_inc(v_namePrefix_1142_);
lean_dec(v_g_1141_);
v___x_1145_ = lean_box(0);
v_isShared_1146_ = v_isSharedCheck_1152_;
goto v_resetjp_1144_;
}
v_resetjp_1144_:
{
lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1150_; 
v___x_1147_ = lean_unsigned_to_nat(1u);
v___x_1148_ = lean_nat_add(v_idx_1143_, v___x_1147_);
lean_dec(v_idx_1143_);
if (v_isShared_1146_ == 0)
{
lean_ctor_set(v___x_1145_, 1, v___x_1148_);
v___x_1150_ = v___x_1145_;
goto v_reusejp_1149_;
}
else
{
lean_object* v_reuseFailAlloc_1151_; 
v_reuseFailAlloc_1151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1151_, 0, v_namePrefix_1142_);
lean_ctor_set(v_reuseFailAlloc_1151_, 1, v___x_1148_);
v___x_1150_ = v_reuseFailAlloc_1151_;
goto v_reusejp_1149_;
}
v_reusejp_1149_:
{
return v___x_1150_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameGenerator_mkChild(lean_object* v_g_1153_){
_start:
{
lean_object* v_namePrefix_1154_; lean_object* v_idx_1155_; lean_object* v___x_1157_; uint8_t v_isShared_1158_; uint8_t v_isSharedCheck_1167_; 
v_namePrefix_1154_ = lean_ctor_get(v_g_1153_, 0);
v_idx_1155_ = lean_ctor_get(v_g_1153_, 1);
v_isSharedCheck_1167_ = !lean_is_exclusive(v_g_1153_);
if (v_isSharedCheck_1167_ == 0)
{
v___x_1157_ = v_g_1153_;
v_isShared_1158_ = v_isSharedCheck_1167_;
goto v_resetjp_1156_;
}
else
{
lean_inc(v_idx_1155_);
lean_inc(v_namePrefix_1154_);
lean_dec(v_g_1153_);
v___x_1157_ = lean_box(0);
v_isShared_1158_ = v_isSharedCheck_1167_;
goto v_resetjp_1156_;
}
v_resetjp_1156_:
{
lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1162_; 
lean_inc(v_idx_1155_);
lean_inc(v_namePrefix_1154_);
v___x_1159_ = l_Lean_Name_num___override(v_namePrefix_1154_, v_idx_1155_);
v___x_1160_ = lean_unsigned_to_nat(1u);
if (v_isShared_1158_ == 0)
{
lean_ctor_set(v___x_1157_, 1, v___x_1160_);
lean_ctor_set(v___x_1157_, 0, v___x_1159_);
v___x_1162_ = v___x_1157_;
goto v_reusejp_1161_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v___x_1159_);
lean_ctor_set(v_reuseFailAlloc_1166_, 1, v___x_1160_);
v___x_1162_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1161_;
}
v_reusejp_1161_:
{
lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; 
v___x_1163_ = lean_nat_add(v_idx_1155_, v___x_1160_);
lean_dec(v_idx_1155_);
v___x_1164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1164_, 0, v_namePrefix_1154_);
lean_ctor_set(v___x_1164_, 1, v___x_1163_);
v___x_1165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1165_, 0, v___x_1162_);
lean_ctor_set(v___x_1165_, 1, v___x_1164_);
return v___x_1165_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__0(lean_object* v_toPure_1168_, lean_object* v_r_1169_, lean_object* v_____r_1170_){
_start:
{
lean_object* v___x_1171_; 
v___x_1171_ = lean_apply_2(v_toPure_1168_, lean_box(0), v_r_1169_);
return v___x_1171_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__1(lean_object* v_toPure_1172_, lean_object* v_setNGen_1173_, lean_object* v_toBind_1174_, lean_object* v_ngen_1175_){
_start:
{
lean_object* v_namePrefix_1176_; lean_object* v_idx_1177_; lean_object* v___x_1179_; uint8_t v_isShared_1180_; uint8_t v_isSharedCheck_1190_; 
v_namePrefix_1176_ = lean_ctor_get(v_ngen_1175_, 0);
v_idx_1177_ = lean_ctor_get(v_ngen_1175_, 1);
v_isSharedCheck_1190_ = !lean_is_exclusive(v_ngen_1175_);
if (v_isSharedCheck_1190_ == 0)
{
v___x_1179_ = v_ngen_1175_;
v_isShared_1180_ = v_isSharedCheck_1190_;
goto v_resetjp_1178_;
}
else
{
lean_inc(v_idx_1177_);
lean_inc(v_namePrefix_1176_);
lean_dec(v_ngen_1175_);
v___x_1179_ = lean_box(0);
v_isShared_1180_ = v_isSharedCheck_1190_;
goto v_resetjp_1178_;
}
v_resetjp_1178_:
{
lean_object* v_r_1181_; lean_object* v___f_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1186_; 
lean_inc(v_idx_1177_);
lean_inc(v_namePrefix_1176_);
v_r_1181_ = l_Lean_Name_num___override(v_namePrefix_1176_, v_idx_1177_);
v___f_1182_ = lean_alloc_closure((void*)(l_Lean_mkFreshId___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1182_, 0, v_toPure_1172_);
lean_closure_set(v___f_1182_, 1, v_r_1181_);
v___x_1183_ = lean_unsigned_to_nat(1u);
v___x_1184_ = lean_nat_add(v_idx_1177_, v___x_1183_);
lean_dec(v_idx_1177_);
if (v_isShared_1180_ == 0)
{
lean_ctor_set(v___x_1179_, 1, v___x_1184_);
v___x_1186_ = v___x_1179_;
goto v_reusejp_1185_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v_namePrefix_1176_);
lean_ctor_set(v_reuseFailAlloc_1189_, 1, v___x_1184_);
v___x_1186_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1185_;
}
v_reusejp_1185_:
{
lean_object* v___x_1187_; lean_object* v___x_1188_; 
v___x_1187_ = lean_apply_1(v_setNGen_1173_, v___x_1186_);
v___x_1188_ = lean_apply_4(v_toBind_1174_, lean_box(0), lean_box(0), v___x_1187_, v___f_1182_);
return v___x_1188_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg(lean_object* v_inst_1191_, lean_object* v_inst_1192_){
_start:
{
lean_object* v_toApplicative_1193_; lean_object* v_toBind_1194_; lean_object* v_getNGen_1195_; lean_object* v_setNGen_1196_; lean_object* v_toPure_1197_; lean_object* v___f_1198_; lean_object* v___x_1199_; 
v_toApplicative_1193_ = lean_ctor_get(v_inst_1191_, 0);
lean_inc_ref(v_toApplicative_1193_);
v_toBind_1194_ = lean_ctor_get(v_inst_1191_, 1);
lean_inc_n(v_toBind_1194_, 2);
lean_dec_ref(v_inst_1191_);
v_getNGen_1195_ = lean_ctor_get(v_inst_1192_, 0);
lean_inc(v_getNGen_1195_);
v_setNGen_1196_ = lean_ctor_get(v_inst_1192_, 1);
lean_inc(v_setNGen_1196_);
lean_dec_ref(v_inst_1192_);
v_toPure_1197_ = lean_ctor_get(v_toApplicative_1193_, 1);
lean_inc(v_toPure_1197_);
lean_dec_ref(v_toApplicative_1193_);
v___f_1198_ = lean_alloc_closure((void*)(l_Lean_mkFreshId___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1198_, 0, v_toPure_1197_);
lean_closure_set(v___f_1198_, 1, v_setNGen_1196_);
lean_closure_set(v___f_1198_, 2, v_toBind_1194_);
v___x_1199_ = lean_apply_4(v_toBind_1194_, lean_box(0), lean_box(0), v_getNGen_1195_, v___f_1198_);
return v___x_1199_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId(lean_object* v_m_1200_, lean_object* v_inst_1201_, lean_object* v_inst_1202_){
_start:
{
lean_object* v___x_1203_; 
v___x_1203_ = l_Lean_mkFreshId___redArg(v_inst_1201_, v_inst_1202_);
return v___x_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg___lam__0(lean_object* v_setNGen_1204_, lean_object* v_inst_1205_, lean_object* v_ngen_1206_){
_start:
{
lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1207_ = lean_apply_1(v_setNGen_1204_, v_ngen_1206_);
v___x_1208_ = lean_apply_2(v_inst_1205_, lean_box(0), v___x_1207_);
return v___x_1208_;
}
}
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg(lean_object* v_inst_1209_, lean_object* v_inst_1210_){
_start:
{
lean_object* v_getNGen_1211_; lean_object* v_setNGen_1212_; lean_object* v___x_1214_; uint8_t v_isShared_1215_; uint8_t v_isSharedCheck_1221_; 
v_getNGen_1211_ = lean_ctor_get(v_inst_1210_, 0);
v_setNGen_1212_ = lean_ctor_get(v_inst_1210_, 1);
v_isSharedCheck_1221_ = !lean_is_exclusive(v_inst_1210_);
if (v_isSharedCheck_1221_ == 0)
{
v___x_1214_ = v_inst_1210_;
v_isShared_1215_ = v_isSharedCheck_1221_;
goto v_resetjp_1213_;
}
else
{
lean_inc(v_setNGen_1212_);
lean_inc(v_getNGen_1211_);
lean_dec(v_inst_1210_);
v___x_1214_ = lean_box(0);
v_isShared_1215_ = v_isSharedCheck_1221_;
goto v_resetjp_1213_;
}
v_resetjp_1213_:
{
lean_object* v___f_1216_; lean_object* v___x_1217_; lean_object* v___x_1219_; 
lean_inc(v_inst_1209_);
v___f_1216_ = lean_alloc_closure((void*)(l_Lean_monadNameGeneratorLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1216_, 0, v_setNGen_1212_);
lean_closure_set(v___f_1216_, 1, v_inst_1209_);
v___x_1217_ = lean_apply_2(v_inst_1209_, lean_box(0), v_getNGen_1211_);
if (v_isShared_1215_ == 0)
{
lean_ctor_set(v___x_1214_, 1, v___f_1216_);
lean_ctor_set(v___x_1214_, 0, v___x_1217_);
v___x_1219_ = v___x_1214_;
goto v_reusejp_1218_;
}
else
{
lean_object* v_reuseFailAlloc_1220_; 
v_reuseFailAlloc_1220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1220_, 0, v___x_1217_);
lean_ctor_set(v_reuseFailAlloc_1220_, 1, v___f_1216_);
v___x_1219_ = v_reuseFailAlloc_1220_;
goto v_reusejp_1218_;
}
v_reusejp_1218_:
{
return v___x_1219_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift(lean_object* v_m_1222_, lean_object* v_n_1223_, lean_object* v_inst_1224_, lean_object* v_inst_1225_){
_start:
{
lean_object* v___x_1226_; 
v___x_1226_ = l_Lean_monadNameGeneratorLift___redArg(v_inst_1224_, v_inst_1225_);
return v___x_1226_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_1227_, lean_object* v_x_1228_, lean_object* v_x_1229_){
_start:
{
if (lean_obj_tag(v_x_1229_) == 0)
{
lean_dec(v_x_1227_);
return v_x_1228_;
}
else
{
lean_object* v_head_1230_; lean_object* v_tail_1231_; lean_object* v___x_1233_; uint8_t v_isShared_1234_; uint8_t v_isSharedCheck_1242_; 
v_head_1230_ = lean_ctor_get(v_x_1229_, 0);
v_tail_1231_ = lean_ctor_get(v_x_1229_, 1);
v_isSharedCheck_1242_ = !lean_is_exclusive(v_x_1229_);
if (v_isSharedCheck_1242_ == 0)
{
v___x_1233_ = v_x_1229_;
v_isShared_1234_ = v_isSharedCheck_1242_;
goto v_resetjp_1232_;
}
else
{
lean_inc(v_tail_1231_);
lean_inc(v_head_1230_);
lean_dec(v_x_1229_);
v___x_1233_ = lean_box(0);
v_isShared_1234_ = v_isSharedCheck_1242_;
goto v_resetjp_1232_;
}
v_resetjp_1232_:
{
lean_object* v___x_1236_; 
lean_inc(v_x_1227_);
if (v_isShared_1234_ == 0)
{
lean_ctor_set_tag(v___x_1233_, 5);
lean_ctor_set(v___x_1233_, 1, v_x_1227_);
lean_ctor_set(v___x_1233_, 0, v_x_1228_);
v___x_1236_ = v___x_1233_;
goto v_reusejp_1235_;
}
else
{
lean_object* v_reuseFailAlloc_1241_; 
v_reuseFailAlloc_1241_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1241_, 0, v_x_1228_);
lean_ctor_set(v_reuseFailAlloc_1241_, 1, v_x_1227_);
v___x_1236_ = v_reuseFailAlloc_1241_;
goto v_reusejp_1235_;
}
v_reusejp_1235_:
{
lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
v___x_1237_ = l_String_quote(v_head_1230_);
v___x_1238_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1238_, 0, v___x_1237_);
v___x_1239_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1239_, 0, v___x_1236_);
lean_ctor_set(v___x_1239_, 1, v___x_1238_);
v_x_1228_ = v___x_1239_;
v_x_1229_ = v_tail_1231_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1(lean_object* v_x_1243_, lean_object* v_x_1244_, lean_object* v_x_1245_){
_start:
{
if (lean_obj_tag(v_x_1245_) == 0)
{
lean_dec(v_x_1243_);
return v_x_1244_;
}
else
{
lean_object* v_head_1246_; lean_object* v_tail_1247_; lean_object* v___x_1249_; uint8_t v_isShared_1250_; uint8_t v_isSharedCheck_1258_; 
v_head_1246_ = lean_ctor_get(v_x_1245_, 0);
v_tail_1247_ = lean_ctor_get(v_x_1245_, 1);
v_isSharedCheck_1258_ = !lean_is_exclusive(v_x_1245_);
if (v_isSharedCheck_1258_ == 0)
{
v___x_1249_ = v_x_1245_;
v_isShared_1250_ = v_isSharedCheck_1258_;
goto v_resetjp_1248_;
}
else
{
lean_inc(v_tail_1247_);
lean_inc(v_head_1246_);
lean_dec(v_x_1245_);
v___x_1249_ = lean_box(0);
v_isShared_1250_ = v_isSharedCheck_1258_;
goto v_resetjp_1248_;
}
v_resetjp_1248_:
{
lean_object* v___x_1252_; 
lean_inc(v_x_1243_);
if (v_isShared_1250_ == 0)
{
lean_ctor_set_tag(v___x_1249_, 5);
lean_ctor_set(v___x_1249_, 1, v_x_1243_);
lean_ctor_set(v___x_1249_, 0, v_x_1244_);
v___x_1252_ = v___x_1249_;
goto v_reusejp_1251_;
}
else
{
lean_object* v_reuseFailAlloc_1257_; 
v_reuseFailAlloc_1257_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1257_, 0, v_x_1244_);
lean_ctor_set(v_reuseFailAlloc_1257_, 1, v_x_1243_);
v___x_1252_ = v_reuseFailAlloc_1257_;
goto v_reusejp_1251_;
}
v_reusejp_1251_:
{
lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; 
v___x_1253_ = l_String_quote(v_head_1246_);
v___x_1254_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1254_, 0, v___x_1253_);
v___x_1255_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1255_, 0, v___x_1252_);
lean_ctor_set(v___x_1255_, 1, v___x_1254_);
v___x_1256_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1_spec__3(v_x_1243_, v___x_1255_, v_tail_1247_);
return v___x_1256_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(lean_object* v___y_1259_){
_start:
{
lean_object* v___x_1260_; lean_object* v___x_1261_; 
v___x_1260_ = l_String_quote(v___y_1259_);
v___x_1261_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1261_, 0, v___x_1260_);
return v___x_1261_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0(lean_object* v_x_1262_, lean_object* v_x_1263_){
_start:
{
if (lean_obj_tag(v_x_1262_) == 0)
{
lean_object* v___x_1264_; 
lean_dec(v_x_1263_);
v___x_1264_ = lean_box(0);
return v___x_1264_;
}
else
{
lean_object* v_tail_1265_; 
v_tail_1265_ = lean_ctor_get(v_x_1262_, 1);
if (lean_obj_tag(v_tail_1265_) == 0)
{
lean_object* v_head_1266_; lean_object* v___x_1267_; 
lean_dec(v_x_1263_);
v_head_1266_ = lean_ctor_get(v_x_1262_, 0);
lean_inc(v_head_1266_);
lean_dec_ref_known(v_x_1262_, 2);
v___x_1267_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(v_head_1266_);
return v___x_1267_;
}
else
{
lean_object* v_head_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
lean_inc(v_tail_1265_);
v_head_1268_ = lean_ctor_get(v_x_1262_, 0);
lean_inc(v_head_1268_);
lean_dec_ref_known(v_x_1262_, 2);
v___x_1269_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(v_head_1268_);
v___x_1270_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1(v_x_1263_, v___x_1269_, v_tail_1265_);
return v___x_1270_;
}
}
}
}
static lean_object* _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_1282_; lean_object* v___x_1283_; 
v___x_1282_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2));
v___x_1283_ = lean_string_length(v___x_1282_);
return v___x_1283_;
}
}
static lean_object* _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_1284_; lean_object* v___x_1285_; 
v___x_1284_ = lean_obj_once(&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7, &l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7_once, _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7);
v___x_1285_ = lean_nat_to_int(v___x_1284_);
return v___x_1285_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(lean_object* v_a_1290_){
_start:
{
if (lean_obj_tag(v_a_1290_) == 0)
{
lean_object* v___x_1291_; 
v___x_1291_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1));
return v___x_1291_;
}
else
{
lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; 
v___x_1292_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5));
v___x_1293_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0(v_a_1290_, v___x_1292_);
v___x_1294_ = lean_obj_once(&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8, &l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8_once, _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8);
v___x_1295_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9));
v___x_1296_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1296_, 0, v___x_1295_);
lean_ctor_set(v___x_1296_, 1, v___x_1293_);
v___x_1297_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10));
v___x_1298_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1298_, 0, v___x_1296_);
lean_ctor_set(v___x_1298_, 1, v___x_1297_);
v___x_1299_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1299_, 0, v___x_1294_);
lean_ctor_set(v___x_1299_, 1, v___x_1298_);
v___x_1300_ = l_Std_Format_fill(v___x_1299_);
return v___x_1300_;
}
}
}
static lean_object* _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3(void){
_start:
{
lean_object* v___x_1307_; lean_object* v___x_1308_; 
v___x_1307_ = lean_unsigned_to_nat(2u);
v___x_1308_ = lean_nat_to_int(v___x_1307_);
return v___x_1308_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4(void){
_start:
{
lean_object* v___x_1309_; lean_object* v___x_1310_; 
v___x_1309_ = lean_unsigned_to_nat(1u);
v___x_1310_ = lean_nat_to_int(v___x_1309_);
return v___x_1310_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr(lean_object* v_x_1317_, lean_object* v_prec_1318_){
_start:
{
if (lean_obj_tag(v_x_1317_) == 0)
{
lean_object* v_ns_1319_; lean_object* v___y_1321_; lean_object* v___x_1330_; uint8_t v___x_1331_; 
v_ns_1319_ = lean_ctor_get(v_x_1317_, 0);
lean_inc(v_ns_1319_);
lean_dec_ref_known(v_x_1317_, 1);
v___x_1330_ = lean_unsigned_to_nat(1024u);
v___x_1331_ = lean_nat_dec_le(v___x_1330_, v_prec_1318_);
if (v___x_1331_ == 0)
{
lean_object* v___x_1332_; 
v___x_1332_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1321_ = v___x_1332_;
goto v___jp_1320_;
}
else
{
lean_object* v___x_1333_; 
v___x_1333_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1321_ = v___x_1333_;
goto v___jp_1320_;
}
v___jp_1320_:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; uint8_t v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; 
v___x_1322_ = ((lean_object*)(l_Lean_Syntax_instReprPreresolved_repr___closed__2));
v___x_1323_ = lean_unsigned_to_nat(1024u);
v___x_1324_ = l_Lean_Name_reprPrec(v_ns_1319_, v___x_1323_);
v___x_1325_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1325_, 0, v___x_1322_);
lean_ctor_set(v___x_1325_, 1, v___x_1324_);
lean_inc(v___y_1321_);
v___x_1326_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1326_, 0, v___y_1321_);
lean_ctor_set(v___x_1326_, 1, v___x_1325_);
v___x_1327_ = 0;
v___x_1328_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1328_, 0, v___x_1326_);
lean_ctor_set_uint8(v___x_1328_, sizeof(void*)*1, v___x_1327_);
v___x_1329_ = l_Repr_addAppParen(v___x_1328_, v_prec_1318_);
return v___x_1329_;
}
}
else
{
lean_object* v_n_1334_; lean_object* v_fields_1335_; lean_object* v___x_1337_; uint8_t v_isShared_1338_; uint8_t v_isSharedCheck_1359_; 
v_n_1334_ = lean_ctor_get(v_x_1317_, 0);
v_fields_1335_ = lean_ctor_get(v_x_1317_, 1);
v_isSharedCheck_1359_ = !lean_is_exclusive(v_x_1317_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1337_ = v_x_1317_;
v_isShared_1338_ = v_isSharedCheck_1359_;
goto v_resetjp_1336_;
}
else
{
lean_inc(v_fields_1335_);
lean_inc(v_n_1334_);
lean_dec(v_x_1317_);
v___x_1337_ = lean_box(0);
v_isShared_1338_ = v_isSharedCheck_1359_;
goto v_resetjp_1336_;
}
v_resetjp_1336_:
{
lean_object* v___y_1340_; lean_object* v___x_1355_; uint8_t v___x_1356_; 
v___x_1355_ = lean_unsigned_to_nat(1024u);
v___x_1356_ = lean_nat_dec_le(v___x_1355_, v_prec_1318_);
if (v___x_1356_ == 0)
{
lean_object* v___x_1357_; 
v___x_1357_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1340_ = v___x_1357_;
goto v___jp_1339_;
}
else
{
lean_object* v___x_1358_; 
v___x_1358_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1340_ = v___x_1358_;
goto v___jp_1339_;
}
v___jp_1339_:
{
lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1346_; 
v___x_1341_ = lean_box(1);
v___x_1342_ = ((lean_object*)(l_Lean_Syntax_instReprPreresolved_repr___closed__7));
v___x_1343_ = lean_unsigned_to_nat(1024u);
v___x_1344_ = l_Lean_Name_reprPrec(v_n_1334_, v___x_1343_);
if (v_isShared_1338_ == 0)
{
lean_ctor_set_tag(v___x_1337_, 5);
lean_ctor_set(v___x_1337_, 1, v___x_1344_);
lean_ctor_set(v___x_1337_, 0, v___x_1342_);
v___x_1346_ = v___x_1337_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1354_; 
v_reuseFailAlloc_1354_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1354_, 0, v___x_1342_);
lean_ctor_set(v_reuseFailAlloc_1354_, 1, v___x_1344_);
v___x_1346_ = v_reuseFailAlloc_1354_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; uint8_t v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; 
v___x_1347_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1347_, 0, v___x_1346_);
lean_ctor_set(v___x_1347_, 1, v___x_1341_);
v___x_1348_ = l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(v_fields_1335_);
v___x_1349_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1349_, 0, v___x_1347_);
lean_ctor_set(v___x_1349_, 1, v___x_1348_);
lean_inc(v___y_1340_);
v___x_1350_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1350_, 0, v___y_1340_);
lean_ctor_set(v___x_1350_, 1, v___x_1349_);
v___x_1351_ = 0;
v___x_1352_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1352_, 0, v___x_1350_);
lean_ctor_set_uint8(v___x_1352_, sizeof(void*)*1, v___x_1351_);
v___x_1353_ = l_Repr_addAppParen(v___x_1352_, v_prec_1318_);
return v___x_1353_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr___boxed(lean_object* v_x_1360_, lean_object* v_prec_1361_){
_start:
{
lean_object* v_res_1362_; 
v_res_1362_ = l_Lean_Syntax_instReprPreresolved_repr(v_x_1360_, v_prec_1361_);
lean_dec(v_prec_1361_);
return v_res_1362_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__1(lean_object* v_a_1363_){
_start:
{
lean_object* v___x_1364_; 
v___x_1364_ = lean_nat_to_int(v_a_1363_);
return v___x_1364_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0(lean_object* v_a_1365_, lean_object* v_n_1366_){
_start:
{
lean_object* v___x_1367_; 
v___x_1367_ = l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(v_a_1365_);
return v___x_1367_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___boxed(lean_object* v_a_1368_, lean_object* v_n_1369_){
_start:
{
lean_object* v_res_1370_; 
v_res_1370_ = l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0(v_a_1368_, v_n_1369_);
lean_dec(v_n_1369_);
return v_res_1370_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(lean_object* v___y_1373_){
_start:
{
lean_object* v___x_1374_; lean_object* v___x_1375_; 
v___x_1374_ = lean_unsigned_to_nat(0u);
v___x_1375_ = l_Lean_Syntax_instReprPreresolved_repr(v___y_1373_, v___x_1374_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4_spec__6(lean_object* v_x_1376_, lean_object* v_x_1377_, lean_object* v_x_1378_){
_start:
{
if (lean_obj_tag(v_x_1378_) == 0)
{
lean_dec(v_x_1376_);
return v_x_1377_;
}
else
{
lean_object* v_head_1379_; lean_object* v_tail_1380_; lean_object* v___x_1382_; uint8_t v_isShared_1383_; uint8_t v_isSharedCheck_1391_; 
v_head_1379_ = lean_ctor_get(v_x_1378_, 0);
v_tail_1380_ = lean_ctor_get(v_x_1378_, 1);
v_isSharedCheck_1391_ = !lean_is_exclusive(v_x_1378_);
if (v_isSharedCheck_1391_ == 0)
{
v___x_1382_ = v_x_1378_;
v_isShared_1383_ = v_isSharedCheck_1391_;
goto v_resetjp_1381_;
}
else
{
lean_inc(v_tail_1380_);
lean_inc(v_head_1379_);
lean_dec(v_x_1378_);
v___x_1382_ = lean_box(0);
v_isShared_1383_ = v_isSharedCheck_1391_;
goto v_resetjp_1381_;
}
v_resetjp_1381_:
{
lean_object* v___x_1385_; 
lean_inc(v_x_1376_);
if (v_isShared_1383_ == 0)
{
lean_ctor_set_tag(v___x_1382_, 5);
lean_ctor_set(v___x_1382_, 1, v_x_1376_);
lean_ctor_set(v___x_1382_, 0, v_x_1377_);
v___x_1385_ = v___x_1382_;
goto v_reusejp_1384_;
}
else
{
lean_object* v_reuseFailAlloc_1390_; 
v_reuseFailAlloc_1390_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1390_, 0, v_x_1377_);
lean_ctor_set(v_reuseFailAlloc_1390_, 1, v_x_1376_);
v___x_1385_ = v_reuseFailAlloc_1390_;
goto v_reusejp_1384_;
}
v_reusejp_1384_:
{
lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; 
v___x_1386_ = lean_unsigned_to_nat(0u);
v___x_1387_ = l_Lean_Syntax_instReprPreresolved_repr(v_head_1379_, v___x_1386_);
v___x_1388_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1388_, 0, v___x_1385_);
lean_ctor_set(v___x_1388_, 1, v___x_1387_);
v_x_1377_ = v___x_1388_;
v_x_1378_ = v_tail_1380_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4(lean_object* v_x_1392_, lean_object* v_x_1393_, lean_object* v_x_1394_){
_start:
{
if (lean_obj_tag(v_x_1394_) == 0)
{
lean_dec(v_x_1392_);
return v_x_1393_;
}
else
{
lean_object* v_head_1395_; lean_object* v_tail_1396_; lean_object* v___x_1398_; uint8_t v_isShared_1399_; uint8_t v_isSharedCheck_1407_; 
v_head_1395_ = lean_ctor_get(v_x_1394_, 0);
v_tail_1396_ = lean_ctor_get(v_x_1394_, 1);
v_isSharedCheck_1407_ = !lean_is_exclusive(v_x_1394_);
if (v_isSharedCheck_1407_ == 0)
{
v___x_1398_ = v_x_1394_;
v_isShared_1399_ = v_isSharedCheck_1407_;
goto v_resetjp_1397_;
}
else
{
lean_inc(v_tail_1396_);
lean_inc(v_head_1395_);
lean_dec(v_x_1394_);
v___x_1398_ = lean_box(0);
v_isShared_1399_ = v_isSharedCheck_1407_;
goto v_resetjp_1397_;
}
v_resetjp_1397_:
{
lean_object* v___x_1401_; 
lean_inc(v_x_1392_);
if (v_isShared_1399_ == 0)
{
lean_ctor_set_tag(v___x_1398_, 5);
lean_ctor_set(v___x_1398_, 1, v_x_1392_);
lean_ctor_set(v___x_1398_, 0, v_x_1393_);
v___x_1401_ = v___x_1398_;
goto v_reusejp_1400_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v_x_1393_);
lean_ctor_set(v_reuseFailAlloc_1406_, 1, v_x_1392_);
v___x_1401_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1400_;
}
v_reusejp_1400_:
{
lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; 
v___x_1402_ = lean_unsigned_to_nat(0u);
v___x_1403_ = l_Lean_Syntax_instReprPreresolved_repr(v_head_1395_, v___x_1402_);
v___x_1404_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1404_, 0, v___x_1401_);
lean_ctor_set(v___x_1404_, 1, v___x_1403_);
v___x_1405_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4_spec__6(v_x_1392_, v___x_1404_, v_tail_1396_);
return v___x_1405_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2(lean_object* v_x_1408_, lean_object* v_x_1409_){
_start:
{
if (lean_obj_tag(v_x_1408_) == 0)
{
lean_object* v___x_1410_; 
lean_dec(v_x_1409_);
v___x_1410_ = lean_box(0);
return v___x_1410_;
}
else
{
lean_object* v_tail_1411_; 
v_tail_1411_ = lean_ctor_get(v_x_1408_, 1);
if (lean_obj_tag(v_tail_1411_) == 0)
{
lean_object* v_head_1412_; lean_object* v___x_1413_; 
lean_dec(v_x_1409_);
v_head_1412_ = lean_ctor_get(v_x_1408_, 0);
lean_inc(v_head_1412_);
lean_dec_ref_known(v_x_1408_, 2);
v___x_1413_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(v_head_1412_);
return v___x_1413_;
}
else
{
lean_object* v_head_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; 
lean_inc(v_tail_1411_);
v_head_1414_ = lean_ctor_get(v_x_1408_, 0);
lean_inc(v_head_1414_);
lean_dec_ref_known(v_x_1408_, 2);
v___x_1415_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(v_head_1414_);
v___x_1416_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4(v_x_1409_, v___x_1415_, v_tail_1411_);
return v___x_1416_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(lean_object* v_a_1417_){
_start:
{
if (lean_obj_tag(v_a_1417_) == 0)
{
lean_object* v___x_1418_; 
v___x_1418_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1));
return v___x_1418_;
}
else
{
lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; uint8_t v___x_1427_; lean_object* v___x_1428_; 
v___x_1419_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5));
v___x_1420_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2(v_a_1417_, v___x_1419_);
v___x_1421_ = lean_obj_once(&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8, &l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8_once, _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8);
v___x_1422_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9));
v___x_1423_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1423_, 0, v___x_1422_);
lean_ctor_set(v___x_1423_, 1, v___x_1420_);
v___x_1424_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10));
v___x_1425_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1425_, 0, v___x_1423_);
lean_ctor_set(v___x_1425_, 1, v___x_1424_);
v___x_1426_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1426_, 0, v___x_1421_);
lean_ctor_set(v___x_1426_, 1, v___x_1425_);
v___x_1427_ = 0;
v___x_1428_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1428_, 0, v___x_1426_);
lean_ctor_set_uint8(v___x_1428_, sizeof(void*)*1, v___x_1427_);
return v___x_1428_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_1438_, lean_object* v_x_1439_, lean_object* v_x_1440_){
_start:
{
if (lean_obj_tag(v_x_1440_) == 0)
{
lean_dec(v_x_1438_);
return v_x_1439_;
}
else
{
lean_object* v_head_1441_; lean_object* v_tail_1442_; lean_object* v___x_1444_; uint8_t v_isShared_1445_; uint8_t v_isSharedCheck_1453_; 
v_head_1441_ = lean_ctor_get(v_x_1440_, 0);
v_tail_1442_ = lean_ctor_get(v_x_1440_, 1);
v_isSharedCheck_1453_ = !lean_is_exclusive(v_x_1440_);
if (v_isSharedCheck_1453_ == 0)
{
v___x_1444_ = v_x_1440_;
v_isShared_1445_ = v_isSharedCheck_1453_;
goto v_resetjp_1443_;
}
else
{
lean_inc(v_tail_1442_);
lean_inc(v_head_1441_);
lean_dec(v_x_1440_);
v___x_1444_ = lean_box(0);
v_isShared_1445_ = v_isSharedCheck_1453_;
goto v_resetjp_1443_;
}
v_resetjp_1443_:
{
lean_object* v___x_1447_; 
lean_inc(v_x_1438_);
if (v_isShared_1445_ == 0)
{
lean_ctor_set_tag(v___x_1444_, 5);
lean_ctor_set(v___x_1444_, 1, v_x_1438_);
lean_ctor_set(v___x_1444_, 0, v_x_1439_);
v___x_1447_ = v___x_1444_;
goto v_reusejp_1446_;
}
else
{
lean_object* v_reuseFailAlloc_1452_; 
v_reuseFailAlloc_1452_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1452_, 0, v_x_1439_);
lean_ctor_set(v_reuseFailAlloc_1452_, 1, v_x_1438_);
v___x_1447_ = v_reuseFailAlloc_1452_;
goto v_reusejp_1446_;
}
v_reusejp_1446_:
{
lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; 
v___x_1448_ = lean_unsigned_to_nat(0u);
v___x_1449_ = l_Lean_Syntax_instRepr_repr(v_head_1441_, v___x_1448_);
v___x_1450_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1450_, 0, v___x_1447_);
lean_ctor_set(v___x_1450_, 1, v___x_1449_);
v_x_1439_ = v___x_1450_;
v_x_1440_ = v_tail_1442_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1(lean_object* v_x_1454_, lean_object* v_x_1455_, lean_object* v_x_1456_){
_start:
{
if (lean_obj_tag(v_x_1456_) == 0)
{
lean_dec(v_x_1454_);
return v_x_1455_;
}
else
{
lean_object* v_head_1457_; lean_object* v_tail_1458_; lean_object* v___x_1460_; uint8_t v_isShared_1461_; uint8_t v_isSharedCheck_1469_; 
v_head_1457_ = lean_ctor_get(v_x_1456_, 0);
v_tail_1458_ = lean_ctor_get(v_x_1456_, 1);
v_isSharedCheck_1469_ = !lean_is_exclusive(v_x_1456_);
if (v_isSharedCheck_1469_ == 0)
{
v___x_1460_ = v_x_1456_;
v_isShared_1461_ = v_isSharedCheck_1469_;
goto v_resetjp_1459_;
}
else
{
lean_inc(v_tail_1458_);
lean_inc(v_head_1457_);
lean_dec(v_x_1456_);
v___x_1460_ = lean_box(0);
v_isShared_1461_ = v_isSharedCheck_1469_;
goto v_resetjp_1459_;
}
v_resetjp_1459_:
{
lean_object* v___x_1463_; 
lean_inc(v_x_1454_);
if (v_isShared_1461_ == 0)
{
lean_ctor_set_tag(v___x_1460_, 5);
lean_ctor_set(v___x_1460_, 1, v_x_1454_);
lean_ctor_set(v___x_1460_, 0, v_x_1455_);
v___x_1463_ = v___x_1460_;
goto v_reusejp_1462_;
}
else
{
lean_object* v_reuseFailAlloc_1468_; 
v_reuseFailAlloc_1468_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1468_, 0, v_x_1455_);
lean_ctor_set(v_reuseFailAlloc_1468_, 1, v_x_1454_);
v___x_1463_ = v_reuseFailAlloc_1468_;
goto v_reusejp_1462_;
}
v_reusejp_1462_:
{
lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; 
v___x_1464_ = lean_unsigned_to_nat(0u);
v___x_1465_ = l_Lean_Syntax_instRepr_repr(v_head_1457_, v___x_1464_);
v___x_1466_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1466_, 0, v___x_1463_);
lean_ctor_set(v___x_1466_, 1, v___x_1465_);
v___x_1467_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1_spec__3(v_x_1454_, v___x_1466_, v_tail_1458_);
return v___x_1467_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0(lean_object* v_x_1470_, lean_object* v_x_1471_){
_start:
{
if (lean_obj_tag(v_x_1470_) == 0)
{
lean_object* v___x_1472_; 
lean_dec(v_x_1471_);
v___x_1472_ = lean_box(0);
return v___x_1472_;
}
else
{
lean_object* v_tail_1473_; 
v_tail_1473_ = lean_ctor_get(v_x_1470_, 1);
if (lean_obj_tag(v_tail_1473_) == 0)
{
lean_object* v_head_1474_; lean_object* v___x_1475_; 
lean_dec(v_x_1471_);
v_head_1474_ = lean_ctor_get(v_x_1470_, 0);
lean_inc(v_head_1474_);
lean_dec_ref_known(v_x_1470_, 2);
v___x_1475_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(v_head_1474_);
return v___x_1475_;
}
else
{
lean_object* v_head_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; 
lean_inc(v_tail_1473_);
v_head_1476_ = lean_ctor_get(v_x_1470_, 0);
lean_inc(v_head_1476_);
lean_dec_ref_known(v_x_1470_, 2);
v___x_1477_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(v_head_1476_);
v___x_1478_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1(v_x_1471_, v___x_1477_, v_tail_1473_);
return v___x_1478_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1480_; lean_object* v___x_1481_; 
v___x_1480_ = ((lean_object*)(l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0));
v___x_1481_ = lean_string_length(v___x_1480_);
return v___x_1481_;
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2(void){
_start:
{
lean_object* v___x_1482_; lean_object* v___x_1483_; 
v___x_1482_ = lean_obj_once(&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1, &l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1_once, _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1);
v___x_1483_ = lean_nat_to_int(v___x_1482_);
return v___x_1483_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0(lean_object* v_xs_1489_){
_start:
{
lean_object* v___x_1490_; lean_object* v___x_1491_; uint8_t v___x_1492_; 
v___x_1490_ = lean_array_get_size(v_xs_1489_);
v___x_1491_ = lean_unsigned_to_nat(0u);
v___x_1492_ = lean_nat_dec_eq(v___x_1490_, v___x_1491_);
if (v___x_1492_ == 0)
{
lean_object* v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; 
v___x_1493_ = lean_array_to_list(v_xs_1489_);
v___x_1494_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5));
v___x_1495_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0(v___x_1493_, v___x_1494_);
v___x_1496_ = lean_obj_once(&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2, &l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2_once, _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2);
v___x_1497_ = ((lean_object*)(l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3));
v___x_1498_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1498_, 0, v___x_1497_);
lean_ctor_set(v___x_1498_, 1, v___x_1495_);
v___x_1499_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10));
v___x_1500_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1500_, 0, v___x_1498_);
lean_ctor_set(v___x_1500_, 1, v___x_1499_);
v___x_1501_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1501_, 0, v___x_1496_);
lean_ctor_set(v___x_1501_, 1, v___x_1500_);
v___x_1502_ = l_Std_Format_fill(v___x_1501_);
return v___x_1502_;
}
else
{
lean_object* v___x_1503_; 
lean_dec_ref(v_xs_1489_);
v___x_1503_ = ((lean_object*)(l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5));
return v___x_1503_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr(lean_object* v_x_1517_, lean_object* v_prec_1518_){
_start:
{
lean_object* v___y_1520_; 
switch(lean_obj_tag(v_x_1517_))
{
case 0:
{
lean_object* v___x_1526_; uint8_t v___x_1527_; 
v___x_1526_ = lean_unsigned_to_nat(1024u);
v___x_1527_ = lean_nat_dec_le(v___x_1526_, v_prec_1518_);
if (v___x_1527_ == 0)
{
lean_object* v___x_1528_; 
v___x_1528_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1520_ = v___x_1528_;
goto v___jp_1519_;
}
else
{
lean_object* v___x_1529_; 
v___x_1529_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1520_ = v___x_1529_;
goto v___jp_1519_;
}
}
case 1:
{
lean_object* v_info_1530_; lean_object* v_kind_1531_; lean_object* v_args_1532_; lean_object* v___y_1534_; lean_object* v___x_1550_; uint8_t v___x_1551_; 
v_info_1530_ = lean_ctor_get(v_x_1517_, 0);
lean_inc(v_info_1530_);
v_kind_1531_ = lean_ctor_get(v_x_1517_, 1);
lean_inc(v_kind_1531_);
v_args_1532_ = lean_ctor_get(v_x_1517_, 2);
lean_inc_ref(v_args_1532_);
lean_dec_ref_known(v_x_1517_, 3);
v___x_1550_ = lean_unsigned_to_nat(1024u);
v___x_1551_ = lean_nat_dec_le(v___x_1550_, v_prec_1518_);
if (v___x_1551_ == 0)
{
lean_object* v___x_1552_; 
v___x_1552_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1534_ = v___x_1552_;
goto v___jp_1533_;
}
else
{
lean_object* v___x_1553_; 
v___x_1553_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1534_ = v___x_1553_;
goto v___jp_1533_;
}
v___jp_1533_:
{
lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; uint8_t v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; 
v___x_1535_ = lean_box(1);
v___x_1536_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__4));
v___x_1537_ = lean_unsigned_to_nat(1024u);
v___x_1538_ = l_instReprSourceInfo_repr(v_info_1530_, v___x_1537_);
v___x_1539_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1539_, 0, v___x_1536_);
lean_ctor_set(v___x_1539_, 1, v___x_1538_);
v___x_1540_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1540_, 0, v___x_1539_);
lean_ctor_set(v___x_1540_, 1, v___x_1535_);
v___x_1541_ = l_Lean_Name_reprPrec(v_kind_1531_, v___x_1537_);
v___x_1542_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1542_, 0, v___x_1540_);
lean_ctor_set(v___x_1542_, 1, v___x_1541_);
v___x_1543_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1543_, 0, v___x_1542_);
lean_ctor_set(v___x_1543_, 1, v___x_1535_);
v___x_1544_ = l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0(v_args_1532_);
v___x_1545_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1545_, 0, v___x_1543_);
lean_ctor_set(v___x_1545_, 1, v___x_1544_);
lean_inc(v___y_1534_);
v___x_1546_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1546_, 0, v___y_1534_);
lean_ctor_set(v___x_1546_, 1, v___x_1545_);
v___x_1547_ = 0;
v___x_1548_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1548_, 0, v___x_1546_);
lean_ctor_set_uint8(v___x_1548_, sizeof(void*)*1, v___x_1547_);
v___x_1549_ = l_Repr_addAppParen(v___x_1548_, v_prec_1518_);
return v___x_1549_;
}
}
case 2:
{
lean_object* v_info_1554_; lean_object* v_val_1555_; lean_object* v___x_1557_; uint8_t v_isShared_1558_; uint8_t v_isSharedCheck_1580_; 
v_info_1554_ = lean_ctor_get(v_x_1517_, 0);
v_val_1555_ = lean_ctor_get(v_x_1517_, 1);
v_isSharedCheck_1580_ = !lean_is_exclusive(v_x_1517_);
if (v_isSharedCheck_1580_ == 0)
{
v___x_1557_ = v_x_1517_;
v_isShared_1558_ = v_isSharedCheck_1580_;
goto v_resetjp_1556_;
}
else
{
lean_inc(v_val_1555_);
lean_inc(v_info_1554_);
lean_dec(v_x_1517_);
v___x_1557_ = lean_box(0);
v_isShared_1558_ = v_isSharedCheck_1580_;
goto v_resetjp_1556_;
}
v_resetjp_1556_:
{
lean_object* v___y_1560_; lean_object* v___x_1576_; uint8_t v___x_1577_; 
v___x_1576_ = lean_unsigned_to_nat(1024u);
v___x_1577_ = lean_nat_dec_le(v___x_1576_, v_prec_1518_);
if (v___x_1577_ == 0)
{
lean_object* v___x_1578_; 
v___x_1578_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1560_ = v___x_1578_;
goto v___jp_1559_;
}
else
{
lean_object* v___x_1579_; 
v___x_1579_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1560_ = v___x_1579_;
goto v___jp_1559_;
}
v___jp_1559_:
{
lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1566_; 
v___x_1561_ = lean_box(1);
v___x_1562_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__7));
v___x_1563_ = lean_unsigned_to_nat(1024u);
v___x_1564_ = l_instReprSourceInfo_repr(v_info_1554_, v___x_1563_);
if (v_isShared_1558_ == 0)
{
lean_ctor_set_tag(v___x_1557_, 5);
lean_ctor_set(v___x_1557_, 1, v___x_1564_);
lean_ctor_set(v___x_1557_, 0, v___x_1562_);
v___x_1566_ = v___x_1557_;
goto v_reusejp_1565_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v___x_1562_);
lean_ctor_set(v_reuseFailAlloc_1575_, 1, v___x_1564_);
v___x_1566_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1565_;
}
v_reusejp_1565_:
{
lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; uint8_t v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; 
v___x_1567_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1567_, 0, v___x_1566_);
lean_ctor_set(v___x_1567_, 1, v___x_1561_);
v___x_1568_ = l_String_quote(v_val_1555_);
v___x_1569_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1569_, 0, v___x_1568_);
v___x_1570_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1570_, 0, v___x_1567_);
lean_ctor_set(v___x_1570_, 1, v___x_1569_);
lean_inc(v___y_1560_);
v___x_1571_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1571_, 0, v___y_1560_);
lean_ctor_set(v___x_1571_, 1, v___x_1570_);
v___x_1572_ = 0;
v___x_1573_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1573_, 0, v___x_1571_);
lean_ctor_set_uint8(v___x_1573_, sizeof(void*)*1, v___x_1572_);
v___x_1574_ = l_Repr_addAppParen(v___x_1573_, v_prec_1518_);
return v___x_1574_;
}
}
}
}
default: 
{
lean_object* v_info_1581_; lean_object* v_rawVal_1582_; lean_object* v_val_1583_; lean_object* v_preresolved_1584_; lean_object* v___y_1586_; lean_object* v___x_1609_; uint8_t v___x_1610_; 
v_info_1581_ = lean_ctor_get(v_x_1517_, 0);
lean_inc(v_info_1581_);
v_rawVal_1582_ = lean_ctor_get(v_x_1517_, 1);
lean_inc_ref(v_rawVal_1582_);
v_val_1583_ = lean_ctor_get(v_x_1517_, 2);
lean_inc(v_val_1583_);
v_preresolved_1584_ = lean_ctor_get(v_x_1517_, 3);
lean_inc(v_preresolved_1584_);
lean_dec_ref_known(v_x_1517_, 4);
v___x_1609_ = lean_unsigned_to_nat(1024u);
v___x_1610_ = lean_nat_dec_le(v___x_1609_, v_prec_1518_);
if (v___x_1610_ == 0)
{
lean_object* v___x_1611_; 
v___x_1611_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1586_ = v___x_1611_;
goto v___jp_1585_;
}
else
{
lean_object* v___x_1612_; 
v___x_1612_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1586_ = v___x_1612_;
goto v___jp_1585_;
}
v___jp_1585_:
{
lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1605_; uint8_t v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; 
v___x_1587_ = lean_box(1);
v___x_1588_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__10));
v___x_1589_ = lean_unsigned_to_nat(1024u);
v___x_1590_ = l_instReprSourceInfo_repr(v_info_1581_, v___x_1589_);
v___x_1591_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1591_, 0, v___x_1588_);
lean_ctor_set(v___x_1591_, 1, v___x_1590_);
v___x_1592_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1592_, 0, v___x_1591_);
lean_ctor_set(v___x_1592_, 1, v___x_1587_);
v___x_1593_ = lean_substring_tostring(v_rawVal_1582_);
v___x_1594_ = l_String_quote(v___x_1593_);
v___x_1595_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__11));
v___x_1596_ = lean_string_append(v___x_1594_, v___x_1595_);
v___x_1597_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1597_, 0, v___x_1596_);
v___x_1598_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1598_, 0, v___x_1592_);
lean_ctor_set(v___x_1598_, 1, v___x_1597_);
v___x_1599_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1599_, 0, v___x_1598_);
lean_ctor_set(v___x_1599_, 1, v___x_1587_);
v___x_1600_ = l_Lean_Name_reprPrec(v_val_1583_, v___x_1589_);
v___x_1601_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1601_, 0, v___x_1599_);
lean_ctor_set(v___x_1601_, 1, v___x_1600_);
v___x_1602_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1602_, 0, v___x_1601_);
lean_ctor_set(v___x_1602_, 1, v___x_1587_);
v___x_1603_ = l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(v_preresolved_1584_);
v___x_1604_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1604_, 0, v___x_1602_);
lean_ctor_set(v___x_1604_, 1, v___x_1603_);
lean_inc(v___y_1586_);
v___x_1605_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1605_, 0, v___y_1586_);
lean_ctor_set(v___x_1605_, 1, v___x_1604_);
v___x_1606_ = 0;
v___x_1607_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1607_, 0, v___x_1605_);
lean_ctor_set_uint8(v___x_1607_, sizeof(void*)*1, v___x_1606_);
v___x_1608_ = l_Repr_addAppParen(v___x_1607_, v_prec_1518_);
return v___x_1608_;
}
}
}
v___jp_1519_:
{
lean_object* v___x_1521_; lean_object* v___x_1522_; uint8_t v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; 
v___x_1521_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__1));
lean_inc(v___y_1520_);
v___x_1522_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1522_, 0, v___y_1520_);
lean_ctor_set(v___x_1522_, 1, v___x_1521_);
v___x_1523_ = 0;
v___x_1524_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1524_, 0, v___x_1522_);
lean_ctor_set_uint8(v___x_1524_, sizeof(void*)*1, v___x_1523_);
v___x_1525_ = l_Repr_addAppParen(v___x_1524_, v_prec_1518_);
return v___x_1525_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(lean_object* v___y_1613_){
_start:
{
lean_object* v___x_1614_; lean_object* v___x_1615_; 
v___x_1614_ = lean_unsigned_to_nat(0u);
v___x_1615_ = l_Lean_Syntax_instRepr_repr(v___y_1613_, v___x_1614_);
return v___x_1615_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr___boxed(lean_object* v_x_1616_, lean_object* v_prec_1617_){
_start:
{
lean_object* v_res_1618_; 
v_res_1618_ = l_Lean_Syntax_instRepr_repr(v_x_1616_, v_prec_1617_);
lean_dec(v_prec_1617_);
return v_res_1618_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1(lean_object* v_a_1619_, lean_object* v_n_1620_){
_start:
{
lean_object* v___x_1621_; 
v___x_1621_ = l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(v_a_1619_);
return v___x_1621_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___boxed(lean_object* v_a_1622_, lean_object* v_n_1623_){
_start:
{
lean_object* v_res_1624_; 
v_res_1624_ = l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1(v_a_1622_, v_n_1623_);
lean_dec(v_n_1623_);
return v_res_1624_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_1640_; lean_object* v___x_1641_; 
v___x_1640_ = lean_unsigned_to_nat(7u);
v___x_1641_ = lean_nat_to_int(v___x_1640_);
return v___x_1641_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_1643_; lean_object* v___x_1644_; 
v___x_1643_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0));
v___x_1644_ = lean_string_length(v___x_1643_);
return v___x_1644_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_1645_; lean_object* v___x_1646_; 
v___x_1645_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9);
v___x_1646_ = lean_nat_to_int(v___x_1645_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg(lean_object* v_x_1651_){
_start:
{
lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; lean_object* v___x_1656_; uint8_t v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; 
v___x_1652_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6));
v___x_1653_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7);
v___x_1654_ = lean_unsigned_to_nat(0u);
v___x_1655_ = l_Lean_Syntax_instRepr_repr(v_x_1651_, v___x_1654_);
v___x_1656_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1656_, 0, v___x_1653_);
lean_ctor_set(v___x_1656_, 1, v___x_1655_);
v___x_1657_ = 0;
v___x_1658_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1658_, 0, v___x_1656_);
lean_ctor_set_uint8(v___x_1658_, sizeof(void*)*1, v___x_1657_);
v___x_1659_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1659_, 0, v___x_1652_);
lean_ctor_set(v___x_1659_, 1, v___x_1658_);
v___x_1660_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10);
v___x_1661_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11));
v___x_1662_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1662_, 0, v___x_1661_);
lean_ctor_set(v___x_1662_, 1, v___x_1659_);
v___x_1663_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12));
v___x_1664_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1664_, 0, v___x_1662_);
lean_ctor_set(v___x_1664_, 1, v___x_1663_);
v___x_1665_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1665_, 0, v___x_1660_);
lean_ctor_set(v___x_1665_, 1, v___x_1664_);
v___x_1666_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1666_, 0, v___x_1665_);
lean_ctor_set_uint8(v___x_1666_, sizeof(void*)*1, v___x_1657_);
return v___x_1666_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr(lean_object* v_ks_1667_, lean_object* v_x_1668_, lean_object* v_prec_1669_){
_start:
{
lean_object* v___x_1670_; 
v___x_1670_ = l_Lean_Syntax_instReprTSyntax_repr___redArg(v_x_1668_);
return v___x_1670_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___boxed(lean_object* v_ks_1671_, lean_object* v_x_1672_, lean_object* v_prec_1673_){
_start:
{
lean_object* v_res_1674_; 
v_res_1674_ = l_Lean_Syntax_instReprTSyntax_repr(v_ks_1671_, v_x_1672_, v_prec_1673_);
lean_dec(v_prec_1673_);
lean_dec(v_ks_1671_);
return v_res_1674_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax(lean_object* v_ks_1675_){
_start:
{
lean_object* v___x_1676_; 
v___x_1676_ = lean_alloc_closure((void*)(l_Lean_Syntax_instReprTSyntax_repr___boxed), 3, 1);
lean_closure_set(v___x_1676_, 0, v_ks_1675_);
return v___x_1676_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0(lean_object* v_stx_1677_){
_start:
{
lean_inc(v_stx_1677_);
return v_stx_1677_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0___boxed(lean_object* v_stx_1678_){
_start:
{
lean_object* v_res_1679_; 
v_res_1679_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0(v_stx_1678_);
lean_dec(v_stx_1678_);
return v_res_1679_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg(){
_start:
{
lean_object* v___f_1682_; 
v___f_1682_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1682_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___boxed(lean_object* v___dummy_1683_){
_start:
{
lean_object* v_res_1684_; 
v_res_1684_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg();
return v_res_1684_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil(lean_object* v_k_1685_, lean_object* v_ks_1686_){
_start:
{
lean_object* v___f_1687_; 
v___f_1687_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1687_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___boxed(lean_object* v_k_1688_, lean_object* v_ks_1689_){
_start:
{
lean_object* v_res_1690_; 
v_res_1690_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil(v_k_1688_, v_ks_1689_);
lean_dec(v_ks_1689_);
lean_dec(v_k_1688_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg(){
_start:
{
lean_object* v___f_1692_; 
v___f_1692_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1692_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg___boxed(lean_object* v___dummy_1693_){
_start:
{
lean_object* v_res_1694_; 
v_res_1694_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg();
return v_res_1694_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind(lean_object* v_ks_1695_, lean_object* v_k_x27_1696_){
_start:
{
lean_object* v___f_1697_; 
v___f_1697_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1697_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___boxed(lean_object* v_ks_1698_, lean_object* v_k_x27_1699_){
_start:
{
lean_object* v_res_1700_; 
v_res_1700_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKind(v_ks_1698_, v_k_x27_1699_);
lean_dec(v_k_x27_1699_);
lean_dec(v_ks_1698_);
return v_res_1700_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0(lean_object* v_s_1701_){
_start:
{
lean_inc(v_s_1701_);
return v_s_1701_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0___boxed(lean_object* v_s_1702_){
_start:
{
lean_object* v_res_1703_; 
v_res_1703_ = l_Lean_TSyntax_instCoeIdentTerm___lam__0(v_s_1702_);
lean_dec(v_s_1702_);
return v_res_1703_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeDepTermMkIdentIdent(lean_object* v_info_1706_, lean_object* v_ss_1707_, lean_object* v_n_1708_, lean_object* v_res_1709_){
_start:
{
lean_object* v___x_1710_; 
v___x_1710_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1710_, 0, v_info_1706_);
lean_ctor_set(v___x_1710_, 1, v_ss_1707_);
lean_ctor_set(v___x_1710_, 2, v_n_1708_);
lean_ctor_set(v___x_1710_, 3, v_res_1709_);
return v___x_1710_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg(){
_start:
{
lean_object* v___f_1720_; 
v___f_1720_ = ((lean_object*)(l_Lean_TSyntax_instCoeIdentTerm___closed__0));
return v___f_1720_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg___boxed(lean_object* v___dummy_1721_){
_start:
{
lean_object* v_res_1722_; 
v_res_1722_ = l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg();
return v_res_1722_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax(lean_object* v_k_1723_){
_start:
{
lean_object* v___f_1724_; 
v___f_1724_ = ((lean_object*)(l_Lean_TSyntax_instCoeIdentTerm___closed__0));
return v___f_1724_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___boxed(lean_object* v_k_1725_){
_start:
{
lean_object* v_res_1726_; 
v_res_1726_ = l_Lean_TSyntax_Compat_instCoeTailSyntax(v_k_1725_);
lean_dec(v_k_1725_);
return v_res_1726_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSyntaxArray(lean_object* v_k_1727_){
_start:
{
lean_object* v___x_1728_; 
v___x_1728_ = lean_alloc_closure((void*)(l_Lean_TSyntaxArray_mkImpl___boxed), 2, 1);
lean_closure_set(v___x_1728_, 0, v_k_1727_);
return v___x_1728_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(lean_object* v_x_1729_, lean_object* v_x_1730_){
_start:
{
if (lean_obj_tag(v_x_1729_) == 0)
{
if (lean_obj_tag(v_x_1730_) == 0)
{
uint8_t v___x_1731_; 
v___x_1731_ = 1;
return v___x_1731_;
}
else
{
uint8_t v___x_1732_; 
v___x_1732_ = 0;
return v___x_1732_;
}
}
else
{
if (lean_obj_tag(v_x_1730_) == 0)
{
uint8_t v___x_1733_; 
v___x_1733_ = 0;
return v___x_1733_;
}
else
{
lean_object* v_head_1734_; lean_object* v_tail_1735_; lean_object* v_head_1736_; lean_object* v_tail_1737_; uint8_t v___x_1738_; 
v_head_1734_ = lean_ctor_get(v_x_1729_, 0);
v_tail_1735_ = lean_ctor_get(v_x_1729_, 1);
v_head_1736_ = lean_ctor_get(v_x_1730_, 0);
v_tail_1737_ = lean_ctor_get(v_x_1730_, 1);
v___x_1738_ = lean_string_dec_eq(v_head_1734_, v_head_1736_);
if (v___x_1738_ == 0)
{
return v___x_1738_;
}
else
{
v_x_1729_ = v_tail_1735_;
v_x_1730_ = v_tail_1737_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0___boxed(lean_object* v_x_1740_, lean_object* v_x_1741_){
_start:
{
uint8_t v_res_1742_; lean_object* v_r_1743_; 
v_res_1742_ = l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(v_x_1740_, v_x_1741_);
lean_dec(v_x_1741_);
lean_dec(v_x_1740_);
v_r_1743_ = lean_box(v_res_1742_);
return v_r_1743_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_instBEqPreresolved_beq(lean_object* v_x_1744_, lean_object* v_x_1745_){
_start:
{
if (lean_obj_tag(v_x_1744_) == 0)
{
if (lean_obj_tag(v_x_1745_) == 0)
{
lean_object* v_ns_1746_; lean_object* v_ns_1747_; uint8_t v___x_1748_; 
v_ns_1746_ = lean_ctor_get(v_x_1744_, 0);
v_ns_1747_ = lean_ctor_get(v_x_1745_, 0);
v___x_1748_ = lean_name_eq(v_ns_1746_, v_ns_1747_);
return v___x_1748_;
}
else
{
uint8_t v___x_1749_; 
v___x_1749_ = 0;
return v___x_1749_;
}
}
else
{
if (lean_obj_tag(v_x_1745_) == 1)
{
lean_object* v_n_1750_; lean_object* v_fields_1751_; lean_object* v_n_1752_; lean_object* v_fields_1753_; uint8_t v___x_1754_; 
v_n_1750_ = lean_ctor_get(v_x_1744_, 0);
v_fields_1751_ = lean_ctor_get(v_x_1744_, 1);
v_n_1752_ = lean_ctor_get(v_x_1745_, 0);
v_fields_1753_ = lean_ctor_get(v_x_1745_, 1);
v___x_1754_ = lean_name_eq(v_n_1750_, v_n_1752_);
if (v___x_1754_ == 0)
{
return v___x_1754_;
}
else
{
uint8_t v___x_1755_; 
v___x_1755_ = l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(v_fields_1751_, v_fields_1753_);
return v___x_1755_;
}
}
else
{
uint8_t v___x_1756_; 
v___x_1756_ = 0;
return v___x_1756_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqPreresolved_beq___boxed(lean_object* v_x_1757_, lean_object* v_x_1758_){
_start:
{
uint8_t v_res_1759_; lean_object* v_r_1760_; 
v_res_1759_ = l_Lean_Syntax_instBEqPreresolved_beq(v_x_1757_, v_x_1758_);
lean_dec_ref(v_x_1758_);
lean_dec_ref(v_x_1757_);
v_r_1760_ = lean_box(v_res_1759_);
return v_r_1760_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_structEq_spec__1(lean_object* v_x_1763_, lean_object* v_x_1764_){
_start:
{
if (lean_obj_tag(v_x_1763_) == 0)
{
if (lean_obj_tag(v_x_1764_) == 0)
{
uint8_t v___x_1765_; 
v___x_1765_ = 1;
return v___x_1765_;
}
else
{
uint8_t v___x_1766_; 
v___x_1766_ = 0;
return v___x_1766_;
}
}
else
{
if (lean_obj_tag(v_x_1764_) == 0)
{
uint8_t v___x_1767_; 
v___x_1767_ = 0;
return v___x_1767_;
}
else
{
lean_object* v_head_1768_; lean_object* v_tail_1769_; lean_object* v_head_1770_; lean_object* v_tail_1771_; uint8_t v___x_1772_; 
v_head_1768_ = lean_ctor_get(v_x_1763_, 0);
v_tail_1769_ = lean_ctor_get(v_x_1763_, 1);
v_head_1770_ = lean_ctor_get(v_x_1764_, 0);
v_tail_1771_ = lean_ctor_get(v_x_1764_, 1);
v___x_1772_ = l_Lean_Syntax_instBEqPreresolved_beq(v_head_1768_, v_head_1770_);
if (v___x_1772_ == 0)
{
return v___x_1772_;
}
else
{
v_x_1763_ = v_tail_1769_;
v_x_1764_ = v_tail_1771_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_structEq_spec__1___boxed(lean_object* v_x_1774_, lean_object* v_x_1775_){
_start:
{
uint8_t v_res_1776_; lean_object* v_r_1777_; 
v_res_1776_ = l_List_beq___at___00Lean_Syntax_structEq_spec__1(v_x_1774_, v_x_1775_);
lean_dec(v_x_1775_);
lean_dec(v_x_1774_);
v_r_1777_ = lean_box(v_res_1776_);
return v_r_1777_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_structEq(lean_object* v_x_1778_, lean_object* v_x_1779_){
_start:
{
switch(lean_obj_tag(v_x_1778_))
{
case 0:
{
if (lean_obj_tag(v_x_1779_) == 0)
{
uint8_t v___x_1780_; 
v___x_1780_ = 1;
return v___x_1780_;
}
else
{
uint8_t v___x_1781_; 
v___x_1781_ = 0;
return v___x_1781_;
}
}
case 1:
{
if (lean_obj_tag(v_x_1779_) == 1)
{
lean_object* v_kind_1782_; lean_object* v_args_1783_; lean_object* v_kind_1784_; lean_object* v_args_1785_; uint8_t v___x_1786_; 
v_kind_1782_ = lean_ctor_get(v_x_1778_, 1);
v_args_1783_ = lean_ctor_get(v_x_1778_, 2);
v_kind_1784_ = lean_ctor_get(v_x_1779_, 1);
v_args_1785_ = lean_ctor_get(v_x_1779_, 2);
v___x_1786_ = lean_name_eq(v_kind_1782_, v_kind_1784_);
if (v___x_1786_ == 0)
{
return v___x_1786_;
}
else
{
lean_object* v___x_1787_; lean_object* v___x_1788_; uint8_t v___x_1789_; 
v___x_1787_ = lean_array_get_size(v_args_1783_);
v___x_1788_ = lean_array_get_size(v_args_1785_);
v___x_1789_ = lean_nat_dec_eq(v___x_1787_, v___x_1788_);
if (v___x_1789_ == 0)
{
return v___x_1789_;
}
else
{
uint8_t v___x_1790_; 
v___x_1790_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(v_args_1783_, v_args_1785_, v___x_1787_);
return v___x_1790_;
}
}
}
else
{
uint8_t v___x_1791_; 
v___x_1791_ = 0;
return v___x_1791_;
}
}
case 2:
{
if (lean_obj_tag(v_x_1779_) == 2)
{
lean_object* v_val_1792_; lean_object* v_val_1793_; uint8_t v___x_1794_; 
v_val_1792_ = lean_ctor_get(v_x_1778_, 1);
v_val_1793_ = lean_ctor_get(v_x_1779_, 1);
v___x_1794_ = lean_string_dec_eq(v_val_1792_, v_val_1793_);
return v___x_1794_;
}
else
{
uint8_t v___x_1795_; 
v___x_1795_ = 0;
return v___x_1795_;
}
}
default: 
{
if (lean_obj_tag(v_x_1779_) == 3)
{
lean_object* v_rawVal_1796_; lean_object* v_val_1797_; lean_object* v_preresolved_1798_; lean_object* v_rawVal_1799_; lean_object* v_val_1800_; lean_object* v_preresolved_1801_; uint8_t v___y_1803_; uint8_t v___x_1805_; 
v_rawVal_1796_ = lean_ctor_get(v_x_1778_, 1);
v_val_1797_ = lean_ctor_get(v_x_1778_, 2);
v_preresolved_1798_ = lean_ctor_get(v_x_1778_, 3);
v_rawVal_1799_ = lean_ctor_get(v_x_1779_, 1);
v_val_1800_ = lean_ctor_get(v_x_1779_, 2);
v_preresolved_1801_ = lean_ctor_get(v_x_1779_, 3);
lean_inc_ref(v_rawVal_1799_);
lean_inc_ref(v_rawVal_1796_);
v___x_1805_ = lean_substring_beq(v_rawVal_1796_, v_rawVal_1799_);
if (v___x_1805_ == 0)
{
v___y_1803_ = v___x_1805_;
goto v___jp_1802_;
}
else
{
uint8_t v___x_1806_; 
v___x_1806_ = lean_name_eq(v_val_1797_, v_val_1800_);
v___y_1803_ = v___x_1806_;
goto v___jp_1802_;
}
v___jp_1802_:
{
if (v___y_1803_ == 0)
{
return v___y_1803_;
}
else
{
uint8_t v___x_1804_; 
v___x_1804_ = l_List_beq___at___00Lean_Syntax_structEq_spec__1(v_preresolved_1798_, v_preresolved_1801_);
return v___x_1804_;
}
}
}
else
{
uint8_t v___x_1807_; 
v___x_1807_ = 0;
return v___x_1807_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(lean_object* v_xs_1808_, lean_object* v_ys_1809_, lean_object* v_x_1810_){
_start:
{
lean_object* v_zero_1811_; uint8_t v_isZero_1812_; 
v_zero_1811_ = lean_unsigned_to_nat(0u);
v_isZero_1812_ = lean_nat_dec_eq(v_x_1810_, v_zero_1811_);
if (v_isZero_1812_ == 1)
{
lean_dec(v_x_1810_);
return v_isZero_1812_;
}
else
{
lean_object* v_one_1813_; lean_object* v_n_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; uint8_t v___x_1817_; 
v_one_1813_ = lean_unsigned_to_nat(1u);
v_n_1814_ = lean_nat_sub(v_x_1810_, v_one_1813_);
lean_dec(v_x_1810_);
v___x_1815_ = lean_array_fget_borrowed(v_xs_1808_, v_n_1814_);
v___x_1816_ = lean_array_fget_borrowed(v_ys_1809_, v_n_1814_);
v___x_1817_ = l_Lean_Syntax_structEq(v___x_1815_, v___x_1816_);
if (v___x_1817_ == 0)
{
lean_dec(v_n_1814_);
return v___x_1817_;
}
else
{
v_x_1810_ = v_n_1814_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg___boxed(lean_object* v_xs_1819_, lean_object* v_ys_1820_, lean_object* v_x_1821_){
_start:
{
uint8_t v_res_1822_; lean_object* v_r_1823_; 
v_res_1822_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(v_xs_1819_, v_ys_1820_, v_x_1821_);
lean_dec_ref(v_ys_1820_);
lean_dec_ref(v_xs_1819_);
v_r_1823_ = lean_box(v_res_1822_);
return v_r_1823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_structEq___boxed(lean_object* v_x_1824_, lean_object* v_x_1825_){
_start:
{
uint8_t v_res_1826_; lean_object* v_r_1827_; 
v_res_1826_ = l_Lean_Syntax_structEq(v_x_1824_, v_x_1825_);
lean_dec(v_x_1825_);
lean_dec(v_x_1824_);
v_r_1827_ = lean_box(v_res_1826_);
return v_r_1827_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0(lean_object* v_xs_1828_, lean_object* v_ys_1829_, lean_object* v_hsz_1830_, lean_object* v_x_1831_, lean_object* v_x_1832_){
_start:
{
uint8_t v___x_1833_; 
v___x_1833_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(v_xs_1828_, v_ys_1829_, v_x_1831_);
return v___x_1833_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___boxed(lean_object* v_xs_1834_, lean_object* v_ys_1835_, lean_object* v_hsz_1836_, lean_object* v_x_1837_, lean_object* v_x_1838_){
_start:
{
uint8_t v_res_1839_; lean_object* v_r_1840_; 
v_res_1839_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0(v_xs_1834_, v_ys_1835_, v_hsz_1836_, v_x_1837_, v_x_1838_);
lean_dec_ref(v_ys_1835_);
lean_dec_ref(v_xs_1834_);
v_r_1840_ = lean_box(v_res_1839_);
return v_r_1840_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg(){
_start:
{
lean_object* v___f_1845_; 
v___f_1845_ = ((lean_object*)(l_Lean_Syntax_instBEqTSyntax___redArg___closed__0));
return v___f_1845_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg___boxed(lean_object* v___dummy_1846_){
_start:
{
lean_object* v_res_1847_; 
v_res_1847_ = l_Lean_Syntax_instBEqTSyntax___redArg();
return v_res_1847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax(lean_object* v_k_1848_){
_start:
{
lean_object* v___f_1849_; 
v___f_1849_ = ((lean_object*)(l_Lean_Syntax_instBEqTSyntax___redArg___closed__0));
return v___f_1849_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___boxed(lean_object* v_k_1850_){
_start:
{
lean_object* v_res_1851_; 
v_res_1851_ = l_Lean_Syntax_instBEqTSyntax(v_k_1850_);
lean_dec(v_k_1850_);
return v_res_1851_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(lean_object* v_as_1852_, lean_object* v_i_1853_){
_start:
{
lean_object* v_zero_1854_; uint8_t v_isZero_1855_; 
v_zero_1854_ = lean_unsigned_to_nat(0u);
v_isZero_1855_ = lean_nat_dec_eq(v_i_1853_, v_zero_1854_);
if (v_isZero_1855_ == 1)
{
lean_object* v___x_1856_; 
lean_dec(v_i_1853_);
v___x_1856_ = lean_box(0);
return v___x_1856_;
}
else
{
lean_object* v_one_1857_; lean_object* v_n_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; 
v_one_1857_ = lean_unsigned_to_nat(1u);
v_n_1858_ = lean_nat_sub(v_i_1853_, v_one_1857_);
lean_dec(v_i_1853_);
v___x_1859_ = lean_array_fget_borrowed(v_as_1852_, v_n_1858_);
v___x_1860_ = l_Lean_Syntax_getTailInfo_x3f(v___x_1859_);
if (lean_obj_tag(v___x_1860_) == 0)
{
v_i_1853_ = v_n_1858_;
goto _start;
}
else
{
lean_dec(v_n_1858_);
return v___x_1860_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f(lean_object* v_x_1862_){
_start:
{
switch(lean_obj_tag(v_x_1862_))
{
case 2:
{
lean_object* v_info_1863_; lean_object* v___x_1864_; 
v_info_1863_ = lean_ctor_get(v_x_1862_, 0);
lean_inc(v_info_1863_);
v___x_1864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1864_, 0, v_info_1863_);
return v___x_1864_;
}
case 3:
{
lean_object* v_info_1865_; lean_object* v___x_1866_; 
v_info_1865_ = lean_ctor_get(v_x_1862_, 0);
lean_inc(v_info_1865_);
v___x_1866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1866_, 0, v_info_1865_);
return v___x_1866_;
}
case 1:
{
lean_object* v_info_1867_; 
v_info_1867_ = lean_ctor_get(v_x_1862_, 0);
if (lean_obj_tag(v_info_1867_) == 2)
{
lean_object* v_args_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; 
v_args_1868_ = lean_ctor_get(v_x_1862_, 2);
v___x_1869_ = lean_array_get_size(v_args_1868_);
v___x_1870_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(v_args_1868_, v___x_1869_);
return v___x_1870_;
}
else
{
lean_object* v___x_1871_; 
lean_inc(v_info_1867_);
v___x_1871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1871_, 0, v_info_1867_);
return v___x_1871_;
}
}
default: 
{
lean_object* v___x_1872_; 
v___x_1872_ = lean_box(0);
return v___x_1872_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f___boxed(lean_object* v_x_1873_){
_start:
{
lean_object* v_res_1874_; 
v_res_1874_ = l_Lean_Syntax_getTailInfo_x3f(v_x_1873_);
lean_dec(v_x_1873_);
return v_res_1874_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg___boxed(lean_object* v_as_1875_, lean_object* v_i_1876_){
_start:
{
lean_object* v_res_1877_; 
v_res_1877_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(v_as_1875_, v_i_1876_);
lean_dec_ref(v_as_1875_);
return v_res_1877_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0(lean_object* v_as_1878_, lean_object* v_i_1879_, lean_object* v_a_1880_){
_start:
{
lean_object* v___x_1881_; 
v___x_1881_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(v_as_1878_, v_i_1879_);
return v___x_1881_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___boxed(lean_object* v_as_1882_, lean_object* v_i_1883_, lean_object* v_a_1884_){
_start:
{
lean_object* v_res_1885_; 
v_res_1885_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0(v_as_1882_, v_i_1883_, v_a_1884_);
lean_dec_ref(v_as_1882_);
return v_res_1885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo(lean_object* v_stx_1886_){
_start:
{
lean_object* v___x_1887_; 
v___x_1887_ = l_Lean_Syntax_getTailInfo_x3f(v_stx_1886_);
if (lean_obj_tag(v___x_1887_) == 0)
{
lean_object* v___x_1888_; 
v___x_1888_ = lean_box(2);
return v___x_1888_;
}
else
{
lean_object* v_val_1889_; 
v_val_1889_ = lean_ctor_get(v___x_1887_, 0);
lean_inc(v_val_1889_);
lean_dec_ref_known(v___x_1887_, 1);
return v_val_1889_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo___boxed(lean_object* v_stx_1890_){
_start:
{
lean_object* v_res_1891_; 
v_res_1891_ = l_Lean_Syntax_getTailInfo(v_stx_1890_);
lean_dec(v_stx_1890_);
return v_res_1891_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize(lean_object* v_stx_1892_){
_start:
{
lean_object* v___x_1893_; 
v___x_1893_ = l_Lean_Syntax_getTailInfo_x3f(v_stx_1892_);
if (lean_obj_tag(v___x_1893_) == 1)
{
lean_object* v_val_1894_; 
v_val_1894_ = lean_ctor_get(v___x_1893_, 0);
lean_inc(v_val_1894_);
lean_dec_ref_known(v___x_1893_, 1);
if (lean_obj_tag(v_val_1894_) == 0)
{
lean_object* v_trailing_1895_; lean_object* v_startPos_1896_; lean_object* v_stopPos_1897_; lean_object* v___x_1898_; 
v_trailing_1895_ = lean_ctor_get(v_val_1894_, 2);
lean_inc_ref(v_trailing_1895_);
lean_dec_ref_known(v_val_1894_, 4);
v_startPos_1896_ = lean_ctor_get(v_trailing_1895_, 1);
lean_inc(v_startPos_1896_);
v_stopPos_1897_ = lean_ctor_get(v_trailing_1895_, 2);
lean_inc(v_stopPos_1897_);
lean_dec_ref(v_trailing_1895_);
v___x_1898_ = lean_nat_sub(v_stopPos_1897_, v_startPos_1896_);
lean_dec(v_startPos_1896_);
lean_dec(v_stopPos_1897_);
return v___x_1898_;
}
else
{
lean_object* v___x_1899_; 
lean_dec(v_val_1894_);
v___x_1899_ = lean_unsigned_to_nat(0u);
return v___x_1899_;
}
}
else
{
lean_object* v___x_1900_; 
lean_dec(v___x_1893_);
v___x_1900_ = lean_unsigned_to_nat(0u);
return v___x_1900_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize___boxed(lean_object* v_stx_1901_){
_start:
{
lean_object* v_res_1902_; 
v_res_1902_ = l_Lean_Syntax_getTrailingSize(v_stx_1901_);
lean_dec(v_stx_1901_);
return v_res_1902_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f(lean_object* v_stx_1903_){
_start:
{
lean_object* v___x_1904_; lean_object* v___x_1905_; 
v___x_1904_ = l_Lean_Syntax_getTailInfo(v_stx_1903_);
v___x_1905_ = l_Lean_SourceInfo_getTrailing_x3f(v___x_1904_);
lean_dec(v___x_1904_);
return v___x_1905_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f___boxed(lean_object* v_stx_1906_){
_start:
{
lean_object* v_res_1907_; 
v_res_1907_ = l_Lean_Syntax_getTrailing_x3f(v_stx_1906_);
lean_dec(v_stx_1906_);
return v_res_1907_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f(lean_object* v_stx_1908_, uint8_t v_canonicalOnly_1909_){
_start:
{
lean_object* v___x_1910_; lean_object* v___x_1911_; 
v___x_1910_ = l_Lean_Syntax_getTailInfo(v_stx_1908_);
v___x_1911_ = l_Lean_SourceInfo_getTrailingTailPos_x3f(v___x_1910_, v_canonicalOnly_1909_);
lean_dec(v___x_1910_);
return v___x_1911_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f___boxed(lean_object* v_stx_1912_, lean_object* v_canonicalOnly_1913_){
_start:
{
uint8_t v_canonicalOnly_boxed_1914_; lean_object* v_res_1915_; 
v_canonicalOnly_boxed_1914_ = lean_unbox(v_canonicalOnly_1913_);
v_res_1915_ = l_Lean_Syntax_getTrailingTailPos_x3f(v_stx_1912_, v_canonicalOnly_boxed_1914_);
lean_dec(v_stx_1912_);
return v_res_1915_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f(lean_object* v_stx_1916_, uint8_t v_withLeading_1917_, uint8_t v_withTrailing_1918_){
_start:
{
lean_object* v___x_1919_; 
v___x_1919_ = l_Lean_Syntax_getHeadInfo(v_stx_1916_);
if (lean_obj_tag(v___x_1919_) == 0)
{
lean_object* v_leading_1920_; lean_object* v_pos_1921_; lean_object* v___x_1922_; 
v_leading_1920_ = lean_ctor_get(v___x_1919_, 0);
lean_inc_ref(v_leading_1920_);
v_pos_1921_ = lean_ctor_get(v___x_1919_, 1);
lean_inc(v_pos_1921_);
lean_dec_ref_known(v___x_1919_, 4);
v___x_1922_ = l_Lean_Syntax_getTailInfo(v_stx_1916_);
if (lean_obj_tag(v___x_1922_) == 0)
{
lean_object* v_trailing_1923_; lean_object* v_endPos_1924_; lean_object* v_str_1925_; lean_object* v_startPos_1926_; lean_object* v___x_1928_; uint8_t v_isShared_1929_; uint8_t v_isSharedCheck_1940_; 
v_trailing_1923_ = lean_ctor_get(v___x_1922_, 2);
lean_inc_ref(v_trailing_1923_);
v_endPos_1924_ = lean_ctor_get(v___x_1922_, 3);
lean_inc(v_endPos_1924_);
lean_dec_ref_known(v___x_1922_, 4);
v_str_1925_ = lean_ctor_get(v_leading_1920_, 0);
v_startPos_1926_ = lean_ctor_get(v_leading_1920_, 1);
v_isSharedCheck_1940_ = !lean_is_exclusive(v_leading_1920_);
if (v_isSharedCheck_1940_ == 0)
{
lean_object* v_unused_1941_; 
v_unused_1941_ = lean_ctor_get(v_leading_1920_, 2);
lean_dec(v_unused_1941_);
v___x_1928_ = v_leading_1920_;
v_isShared_1929_ = v_isSharedCheck_1940_;
goto v_resetjp_1927_;
}
else
{
lean_inc(v_startPos_1926_);
lean_inc(v_str_1925_);
lean_dec(v_leading_1920_);
v___x_1928_ = lean_box(0);
v_isShared_1929_ = v_isSharedCheck_1940_;
goto v_resetjp_1927_;
}
v_resetjp_1927_:
{
lean_object* v___y_1931_; lean_object* v___y_1932_; lean_object* v___y_1938_; 
if (v_withLeading_1917_ == 0)
{
lean_dec(v_startPos_1926_);
v___y_1938_ = v_pos_1921_;
goto v___jp_1937_;
}
else
{
lean_dec(v_pos_1921_);
v___y_1938_ = v_startPos_1926_;
goto v___jp_1937_;
}
v___jp_1930_:
{
lean_object* v___x_1934_; 
if (v_isShared_1929_ == 0)
{
lean_ctor_set(v___x_1928_, 2, v___y_1932_);
lean_ctor_set(v___x_1928_, 1, v___y_1931_);
v___x_1934_ = v___x_1928_;
goto v_reusejp_1933_;
}
else
{
lean_object* v_reuseFailAlloc_1936_; 
v_reuseFailAlloc_1936_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1936_, 0, v_str_1925_);
lean_ctor_set(v_reuseFailAlloc_1936_, 1, v___y_1931_);
lean_ctor_set(v_reuseFailAlloc_1936_, 2, v___y_1932_);
v___x_1934_ = v_reuseFailAlloc_1936_;
goto v_reusejp_1933_;
}
v_reusejp_1933_:
{
lean_object* v___x_1935_; 
v___x_1935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1935_, 0, v___x_1934_);
return v___x_1935_;
}
}
v___jp_1937_:
{
if (v_withTrailing_1918_ == 0)
{
lean_dec_ref(v_trailing_1923_);
v___y_1931_ = v___y_1938_;
v___y_1932_ = v_endPos_1924_;
goto v___jp_1930_;
}
else
{
lean_object* v_stopPos_1939_; 
lean_dec(v_endPos_1924_);
v_stopPos_1939_ = lean_ctor_get(v_trailing_1923_, 2);
lean_inc(v_stopPos_1939_);
lean_dec_ref(v_trailing_1923_);
v___y_1931_ = v___y_1938_;
v___y_1932_ = v_stopPos_1939_;
goto v___jp_1930_;
}
}
}
}
else
{
lean_object* v___x_1942_; 
lean_dec(v___x_1922_);
lean_dec(v_pos_1921_);
lean_dec_ref(v_leading_1920_);
v___x_1942_ = lean_box(0);
return v___x_1942_;
}
}
else
{
lean_object* v___x_1943_; 
lean_dec(v___x_1919_);
v___x_1943_ = lean_box(0);
return v___x_1943_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f___boxed(lean_object* v_stx_1944_, lean_object* v_withLeading_1945_, lean_object* v_withTrailing_1946_){
_start:
{
uint8_t v_withLeading_boxed_1947_; uint8_t v_withTrailing_boxed_1948_; lean_object* v_res_1949_; 
v_withLeading_boxed_1947_ = lean_unbox(v_withLeading_1945_);
v_withTrailing_boxed_1948_ = lean_unbox(v_withTrailing_1946_);
v_res_1949_ = l_Lean_Syntax_getSubstring_x3f(v_stx_1944_, v_withLeading_boxed_1947_, v_withTrailing_boxed_1948_);
lean_dec(v_stx_1944_);
return v_res_1949_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___redArg(lean_object* v_a_1950_, lean_object* v_f_1951_, lean_object* v_i_1952_){
_start:
{
lean_object* v_zero_1953_; uint8_t v_isZero_1954_; 
v_zero_1953_ = lean_unsigned_to_nat(0u);
v_isZero_1954_ = lean_nat_dec_eq(v_i_1952_, v_zero_1953_);
if (v_isZero_1954_ == 1)
{
lean_object* v___x_1955_; 
lean_dec(v_i_1952_);
lean_dec_ref(v_f_1951_);
lean_dec_ref(v_a_1950_);
v___x_1955_ = lean_box(0);
return v___x_1955_;
}
else
{
lean_object* v_one_1956_; lean_object* v_n_1957_; lean_object* v_v_1958_; lean_object* v___x_1959_; 
v_one_1956_ = lean_unsigned_to_nat(1u);
v_n_1957_ = lean_nat_sub(v_i_1952_, v_one_1956_);
lean_dec(v_i_1952_);
v_v_1958_ = lean_array_fget_borrowed(v_a_1950_, v_n_1957_);
lean_inc_ref(v_f_1951_);
lean_inc(v_v_1958_);
v___x_1959_ = lean_apply_1(v_f_1951_, v_v_1958_);
if (lean_obj_tag(v___x_1959_) == 0)
{
v_i_1952_ = v_n_1957_;
goto _start;
}
else
{
lean_object* v_val_1961_; lean_object* v___x_1963_; uint8_t v_isShared_1964_; uint8_t v_isSharedCheck_1969_; 
lean_dec_ref(v_f_1951_);
v_val_1961_ = lean_ctor_get(v___x_1959_, 0);
v_isSharedCheck_1969_ = !lean_is_exclusive(v___x_1959_);
if (v_isSharedCheck_1969_ == 0)
{
v___x_1963_ = v___x_1959_;
v_isShared_1964_ = v_isSharedCheck_1969_;
goto v_resetjp_1962_;
}
else
{
lean_inc(v_val_1961_);
lean_dec(v___x_1959_);
v___x_1963_ = lean_box(0);
v_isShared_1964_ = v_isSharedCheck_1969_;
goto v_resetjp_1962_;
}
v_resetjp_1962_:
{
lean_object* v___x_1965_; lean_object* v___x_1967_; 
v___x_1965_ = lean_array_fset(v_a_1950_, v_n_1957_, v_val_1961_);
lean_dec(v_n_1957_);
if (v_isShared_1964_ == 0)
{
lean_ctor_set(v___x_1963_, 0, v___x_1965_);
v___x_1967_ = v___x_1963_;
goto v_reusejp_1966_;
}
else
{
lean_object* v_reuseFailAlloc_1968_; 
v_reuseFailAlloc_1968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1968_, 0, v___x_1965_);
v___x_1967_ = v_reuseFailAlloc_1968_;
goto v_reusejp_1966_;
}
v_reusejp_1966_:
{
return v___x_1967_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast(lean_object* v_00_u03b1_1970_, lean_object* v_a_1971_, lean_object* v_f_1972_, lean_object* v_i_1973_){
_start:
{
lean_object* v___x_1974_; 
v___x_1974_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___redArg(v_a_1971_, v_f_1972_, v_i_1973_);
return v___x_1974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfoAux(lean_object* v_info_1975_, lean_object* v_x_1976_){
_start:
{
switch(lean_obj_tag(v_x_1976_))
{
case 2:
{
lean_object* v_val_1977_; lean_object* v___x_1979_; uint8_t v_isShared_1980_; uint8_t v_isSharedCheck_1985_; 
v_val_1977_ = lean_ctor_get(v_x_1976_, 1);
v_isSharedCheck_1985_ = !lean_is_exclusive(v_x_1976_);
if (v_isSharedCheck_1985_ == 0)
{
lean_object* v_unused_1986_; 
v_unused_1986_ = lean_ctor_get(v_x_1976_, 0);
lean_dec(v_unused_1986_);
v___x_1979_ = v_x_1976_;
v_isShared_1980_ = v_isSharedCheck_1985_;
goto v_resetjp_1978_;
}
else
{
lean_inc(v_val_1977_);
lean_dec(v_x_1976_);
v___x_1979_ = lean_box(0);
v_isShared_1980_ = v_isSharedCheck_1985_;
goto v_resetjp_1978_;
}
v_resetjp_1978_:
{
lean_object* v___x_1982_; 
if (v_isShared_1980_ == 0)
{
lean_ctor_set(v___x_1979_, 0, v_info_1975_);
v___x_1982_ = v___x_1979_;
goto v_reusejp_1981_;
}
else
{
lean_object* v_reuseFailAlloc_1984_; 
v_reuseFailAlloc_1984_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1984_, 0, v_info_1975_);
lean_ctor_set(v_reuseFailAlloc_1984_, 1, v_val_1977_);
v___x_1982_ = v_reuseFailAlloc_1984_;
goto v_reusejp_1981_;
}
v_reusejp_1981_:
{
lean_object* v___x_1983_; 
v___x_1983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1983_, 0, v___x_1982_);
return v___x_1983_;
}
}
}
case 3:
{
lean_object* v_rawVal_1987_; lean_object* v_val_1988_; lean_object* v_preresolved_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_1997_; 
v_rawVal_1987_ = lean_ctor_get(v_x_1976_, 1);
v_val_1988_ = lean_ctor_get(v_x_1976_, 2);
v_preresolved_1989_ = lean_ctor_get(v_x_1976_, 3);
v_isSharedCheck_1997_ = !lean_is_exclusive(v_x_1976_);
if (v_isSharedCheck_1997_ == 0)
{
lean_object* v_unused_1998_; 
v_unused_1998_ = lean_ctor_get(v_x_1976_, 0);
lean_dec(v_unused_1998_);
v___x_1991_ = v_x_1976_;
v_isShared_1992_ = v_isSharedCheck_1997_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_preresolved_1989_);
lean_inc(v_val_1988_);
lean_inc(v_rawVal_1987_);
lean_dec(v_x_1976_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_1997_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v___x_1994_; 
if (v_isShared_1992_ == 0)
{
lean_ctor_set(v___x_1991_, 0, v_info_1975_);
v___x_1994_ = v___x_1991_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v_info_1975_);
lean_ctor_set(v_reuseFailAlloc_1996_, 1, v_rawVal_1987_);
lean_ctor_set(v_reuseFailAlloc_1996_, 2, v_val_1988_);
lean_ctor_set(v_reuseFailAlloc_1996_, 3, v_preresolved_1989_);
v___x_1994_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
lean_object* v___x_1995_; 
v___x_1995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1995_, 0, v___x_1994_);
return v___x_1995_;
}
}
}
case 1:
{
lean_object* v_info_1999_; lean_object* v_kind_2000_; lean_object* v_args_2001_; lean_object* v___x_2003_; uint8_t v_isShared_2004_; uint8_t v_isSharedCheck_2019_; 
v_info_1999_ = lean_ctor_get(v_x_1976_, 0);
v_kind_2000_ = lean_ctor_get(v_x_1976_, 1);
v_args_2001_ = lean_ctor_get(v_x_1976_, 2);
v_isSharedCheck_2019_ = !lean_is_exclusive(v_x_1976_);
if (v_isSharedCheck_2019_ == 0)
{
v___x_2003_ = v_x_1976_;
v_isShared_2004_ = v_isSharedCheck_2019_;
goto v_resetjp_2002_;
}
else
{
lean_inc(v_args_2001_);
lean_inc(v_kind_2000_);
lean_inc(v_info_1999_);
lean_dec(v_x_1976_);
v___x_2003_ = lean_box(0);
v_isShared_2004_ = v_isSharedCheck_2019_;
goto v_resetjp_2002_;
}
v_resetjp_2002_:
{
lean_object* v___x_2005_; lean_object* v___x_2006_; 
v___x_2005_ = lean_array_get_size(v_args_2001_);
v___x_2006_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___at___00Lean_Syntax_setTailInfoAux_spec__0(v_info_1975_, v_args_2001_, v___x_2005_);
if (lean_obj_tag(v___x_2006_) == 0)
{
lean_object* v___x_2007_; 
lean_del_object(v___x_2003_);
lean_dec(v_kind_2000_);
lean_dec(v_info_1999_);
v___x_2007_ = lean_box(0);
return v___x_2007_;
}
else
{
lean_object* v_val_2008_; lean_object* v___x_2010_; uint8_t v_isShared_2011_; uint8_t v_isSharedCheck_2018_; 
v_val_2008_ = lean_ctor_get(v___x_2006_, 0);
v_isSharedCheck_2018_ = !lean_is_exclusive(v___x_2006_);
if (v_isSharedCheck_2018_ == 0)
{
v___x_2010_ = v___x_2006_;
v_isShared_2011_ = v_isSharedCheck_2018_;
goto v_resetjp_2009_;
}
else
{
lean_inc(v_val_2008_);
lean_dec(v___x_2006_);
v___x_2010_ = lean_box(0);
v_isShared_2011_ = v_isSharedCheck_2018_;
goto v_resetjp_2009_;
}
v_resetjp_2009_:
{
lean_object* v___x_2013_; 
if (v_isShared_2004_ == 0)
{
lean_ctor_set(v___x_2003_, 2, v_val_2008_);
v___x_2013_ = v___x_2003_;
goto v_reusejp_2012_;
}
else
{
lean_object* v_reuseFailAlloc_2017_; 
v_reuseFailAlloc_2017_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2017_, 0, v_info_1999_);
lean_ctor_set(v_reuseFailAlloc_2017_, 1, v_kind_2000_);
lean_ctor_set(v_reuseFailAlloc_2017_, 2, v_val_2008_);
v___x_2013_ = v_reuseFailAlloc_2017_;
goto v_reusejp_2012_;
}
v_reusejp_2012_:
{
lean_object* v___x_2015_; 
if (v_isShared_2011_ == 0)
{
lean_ctor_set(v___x_2010_, 0, v___x_2013_);
v___x_2015_ = v___x_2010_;
goto v_reusejp_2014_;
}
else
{
lean_object* v_reuseFailAlloc_2016_; 
v_reuseFailAlloc_2016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2016_, 0, v___x_2013_);
v___x_2015_ = v_reuseFailAlloc_2016_;
goto v_reusejp_2014_;
}
v_reusejp_2014_:
{
return v___x_2015_;
}
}
}
}
}
}
default: 
{
lean_object* v___x_2020_; 
lean_dec(v_x_1976_);
lean_dec(v_info_1975_);
v___x_2020_ = lean_box(0);
return v___x_2020_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___at___00Lean_Syntax_setTailInfoAux_spec__0(lean_object* v_info_2021_, lean_object* v_a_2022_, lean_object* v_i_2023_){
_start:
{
lean_object* v_zero_2024_; uint8_t v_isZero_2025_; 
v_zero_2024_ = lean_unsigned_to_nat(0u);
v_isZero_2025_ = lean_nat_dec_eq(v_i_2023_, v_zero_2024_);
if (v_isZero_2025_ == 1)
{
lean_object* v___x_2026_; 
lean_dec(v_i_2023_);
lean_dec_ref(v_a_2022_);
lean_dec(v_info_2021_);
v___x_2026_ = lean_box(0);
return v___x_2026_;
}
else
{
lean_object* v_one_2027_; lean_object* v_n_2028_; lean_object* v_v_2029_; lean_object* v___x_2030_; 
v_one_2027_ = lean_unsigned_to_nat(1u);
v_n_2028_ = lean_nat_sub(v_i_2023_, v_one_2027_);
lean_dec(v_i_2023_);
v_v_2029_ = lean_array_fget_borrowed(v_a_2022_, v_n_2028_);
lean_inc(v_v_2029_);
lean_inc(v_info_2021_);
v___x_2030_ = l_Lean_Syntax_setTailInfoAux(v_info_2021_, v_v_2029_);
if (lean_obj_tag(v___x_2030_) == 0)
{
v_i_2023_ = v_n_2028_;
goto _start;
}
else
{
lean_object* v_val_2032_; lean_object* v___x_2034_; uint8_t v_isShared_2035_; uint8_t v_isSharedCheck_2040_; 
lean_dec(v_info_2021_);
v_val_2032_ = lean_ctor_get(v___x_2030_, 0);
v_isSharedCheck_2040_ = !lean_is_exclusive(v___x_2030_);
if (v_isSharedCheck_2040_ == 0)
{
v___x_2034_ = v___x_2030_;
v_isShared_2035_ = v_isSharedCheck_2040_;
goto v_resetjp_2033_;
}
else
{
lean_inc(v_val_2032_);
lean_dec(v___x_2030_);
v___x_2034_ = lean_box(0);
v_isShared_2035_ = v_isSharedCheck_2040_;
goto v_resetjp_2033_;
}
v_resetjp_2033_:
{
lean_object* v___x_2036_; lean_object* v___x_2038_; 
v___x_2036_ = lean_array_fset(v_a_2022_, v_n_2028_, v_val_2032_);
lean_dec(v_n_2028_);
if (v_isShared_2035_ == 0)
{
lean_ctor_set(v___x_2034_, 0, v___x_2036_);
v___x_2038_ = v___x_2034_;
goto v_reusejp_2037_;
}
else
{
lean_object* v_reuseFailAlloc_2039_; 
v_reuseFailAlloc_2039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2039_, 0, v___x_2036_);
v___x_2038_ = v_reuseFailAlloc_2039_;
goto v_reusejp_2037_;
}
v_reusejp_2037_:
{
return v___x_2038_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfo(lean_object* v_stx_2041_, lean_object* v_info_2042_){
_start:
{
lean_object* v___x_2043_; 
lean_inc(v_stx_2041_);
v___x_2043_ = l_Lean_Syntax_setTailInfoAux(v_info_2042_, v_stx_2041_);
if (lean_obj_tag(v___x_2043_) == 0)
{
return v_stx_2041_;
}
else
{
lean_object* v_val_2044_; 
lean_dec(v_stx_2041_);
v_val_2044_ = lean_ctor_get(v___x_2043_, 0);
lean_inc(v_val_2044_);
lean_dec_ref_known(v___x_2043_, 1);
return v_val_2044_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_unsetTrailing(lean_object* v_stx_2045_){
_start:
{
lean_object* v___x_2046_; 
v___x_2046_ = l_Lean_Syntax_getTailInfo(v_stx_2045_);
if (lean_obj_tag(v___x_2046_) == 0)
{
lean_object* v_trailing_2047_; lean_object* v_leading_2048_; lean_object* v_pos_2049_; lean_object* v_endPos_2050_; lean_object* v___x_2052_; uint8_t v_isShared_2053_; uint8_t v_isSharedCheck_2068_; 
v_trailing_2047_ = lean_ctor_get(v___x_2046_, 2);
v_leading_2048_ = lean_ctor_get(v___x_2046_, 0);
v_pos_2049_ = lean_ctor_get(v___x_2046_, 1);
v_endPos_2050_ = lean_ctor_get(v___x_2046_, 3);
v_isSharedCheck_2068_ = !lean_is_exclusive(v___x_2046_);
if (v_isSharedCheck_2068_ == 0)
{
v___x_2052_ = v___x_2046_;
v_isShared_2053_ = v_isSharedCheck_2068_;
goto v_resetjp_2051_;
}
else
{
lean_inc(v_endPos_2050_);
lean_inc(v_trailing_2047_);
lean_inc(v_pos_2049_);
lean_inc(v_leading_2048_);
lean_dec(v___x_2046_);
v___x_2052_ = lean_box(0);
v_isShared_2053_ = v_isSharedCheck_2068_;
goto v_resetjp_2051_;
}
v_resetjp_2051_:
{
lean_object* v_str_2054_; lean_object* v_startPos_2055_; lean_object* v___x_2057_; uint8_t v_isShared_2058_; uint8_t v_isSharedCheck_2066_; 
v_str_2054_ = lean_ctor_get(v_trailing_2047_, 0);
v_startPos_2055_ = lean_ctor_get(v_trailing_2047_, 1);
v_isSharedCheck_2066_ = !lean_is_exclusive(v_trailing_2047_);
if (v_isSharedCheck_2066_ == 0)
{
lean_object* v_unused_2067_; 
v_unused_2067_ = lean_ctor_get(v_trailing_2047_, 2);
lean_dec(v_unused_2067_);
v___x_2057_ = v_trailing_2047_;
v_isShared_2058_ = v_isSharedCheck_2066_;
goto v_resetjp_2056_;
}
else
{
lean_inc(v_startPos_2055_);
lean_inc(v_str_2054_);
lean_dec(v_trailing_2047_);
v___x_2057_ = lean_box(0);
v_isShared_2058_ = v_isSharedCheck_2066_;
goto v_resetjp_2056_;
}
v_resetjp_2056_:
{
lean_object* v___x_2060_; 
lean_inc(v_startPos_2055_);
if (v_isShared_2058_ == 0)
{
lean_ctor_set(v___x_2057_, 2, v_startPos_2055_);
v___x_2060_ = v___x_2057_;
goto v_reusejp_2059_;
}
else
{
lean_object* v_reuseFailAlloc_2065_; 
v_reuseFailAlloc_2065_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2065_, 0, v_str_2054_);
lean_ctor_set(v_reuseFailAlloc_2065_, 1, v_startPos_2055_);
lean_ctor_set(v_reuseFailAlloc_2065_, 2, v_startPos_2055_);
v___x_2060_ = v_reuseFailAlloc_2065_;
goto v_reusejp_2059_;
}
v_reusejp_2059_:
{
lean_object* v___x_2062_; 
if (v_isShared_2053_ == 0)
{
lean_ctor_set(v___x_2052_, 2, v___x_2060_);
v___x_2062_ = v___x_2052_;
goto v_reusejp_2061_;
}
else
{
lean_object* v_reuseFailAlloc_2064_; 
v_reuseFailAlloc_2064_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2064_, 0, v_leading_2048_);
lean_ctor_set(v_reuseFailAlloc_2064_, 1, v_pos_2049_);
lean_ctor_set(v_reuseFailAlloc_2064_, 2, v___x_2060_);
lean_ctor_set(v_reuseFailAlloc_2064_, 3, v_endPos_2050_);
v___x_2062_ = v_reuseFailAlloc_2064_;
goto v_reusejp_2061_;
}
v_reusejp_2061_:
{
lean_object* v___x_2063_; 
v___x_2063_ = l_Lean_Syntax_setTailInfo(v_stx_2045_, v___x_2062_);
return v___x_2063_;
}
}
}
}
}
else
{
lean_dec(v___x_2046_);
return v_stx_2045_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg(lean_object* v_a_2069_, lean_object* v_f_2070_, lean_object* v_i_2071_){
_start:
{
lean_object* v___x_2072_; uint8_t v___x_2073_; 
v___x_2072_ = lean_array_get_size(v_a_2069_);
v___x_2073_ = lean_nat_dec_lt(v_i_2071_, v___x_2072_);
if (v___x_2073_ == 0)
{
lean_object* v___x_2074_; 
lean_dec(v_i_2071_);
lean_dec_ref(v_f_2070_);
lean_dec_ref(v_a_2069_);
v___x_2074_ = lean_box(0);
return v___x_2074_;
}
else
{
lean_object* v_v_2075_; lean_object* v___x_2076_; 
v_v_2075_ = lean_array_fget_borrowed(v_a_2069_, v_i_2071_);
lean_inc_ref(v_f_2070_);
lean_inc(v_v_2075_);
v___x_2076_ = lean_apply_1(v_f_2070_, v_v_2075_);
if (lean_obj_tag(v___x_2076_) == 0)
{
lean_object* v___x_2077_; lean_object* v___x_2078_; 
v___x_2077_ = lean_unsigned_to_nat(1u);
v___x_2078_ = lean_nat_add(v_i_2071_, v___x_2077_);
lean_dec(v_i_2071_);
v_i_2071_ = v___x_2078_;
goto _start;
}
else
{
lean_object* v_val_2080_; lean_object* v___x_2082_; uint8_t v_isShared_2083_; uint8_t v_isSharedCheck_2088_; 
lean_dec_ref(v_f_2070_);
v_val_2080_ = lean_ctor_get(v___x_2076_, 0);
v_isSharedCheck_2088_ = !lean_is_exclusive(v___x_2076_);
if (v_isSharedCheck_2088_ == 0)
{
v___x_2082_ = v___x_2076_;
v_isShared_2083_ = v_isSharedCheck_2088_;
goto v_resetjp_2081_;
}
else
{
lean_inc(v_val_2080_);
lean_dec(v___x_2076_);
v___x_2082_ = lean_box(0);
v_isShared_2083_ = v_isSharedCheck_2088_;
goto v_resetjp_2081_;
}
v_resetjp_2081_:
{
lean_object* v___x_2084_; lean_object* v___x_2086_; 
v___x_2084_ = lean_array_fset(v_a_2069_, v_i_2071_, v_val_2080_);
lean_dec(v_i_2071_);
if (v_isShared_2083_ == 0)
{
lean_ctor_set(v___x_2082_, 0, v___x_2084_);
v___x_2086_ = v___x_2082_;
goto v_reusejp_2085_;
}
else
{
lean_object* v_reuseFailAlloc_2087_; 
v_reuseFailAlloc_2087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2087_, 0, v___x_2084_);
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
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst(lean_object* v_00_u03b1_2089_, lean_object* v_inst_2090_, lean_object* v_a_2091_, lean_object* v_f_2092_, lean_object* v_i_2093_){
_start:
{
lean_object* v___x_2094_; 
v___x_2094_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg(v_a_2091_, v_f_2092_, v_i_2093_);
return v___x_2094_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___boxed(lean_object* v_00_u03b1_2095_, lean_object* v_inst_2096_, lean_object* v_a_2097_, lean_object* v_f_2098_, lean_object* v_i_2099_){
_start:
{
lean_object* v_res_2100_; 
v_res_2100_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst(v_00_u03b1_2095_, v_inst_2096_, v_a_2097_, v_f_2098_, v_i_2099_);
lean_dec(v_inst_2096_);
return v_res_2100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfoAux(lean_object* v_info_2101_, lean_object* v_x_2102_){
_start:
{
switch(lean_obj_tag(v_x_2102_))
{
case 2:
{
lean_object* v_val_2103_; lean_object* v___x_2105_; uint8_t v_isShared_2106_; uint8_t v_isSharedCheck_2111_; 
v_val_2103_ = lean_ctor_get(v_x_2102_, 1);
v_isSharedCheck_2111_ = !lean_is_exclusive(v_x_2102_);
if (v_isSharedCheck_2111_ == 0)
{
lean_object* v_unused_2112_; 
v_unused_2112_ = lean_ctor_get(v_x_2102_, 0);
lean_dec(v_unused_2112_);
v___x_2105_ = v_x_2102_;
v_isShared_2106_ = v_isSharedCheck_2111_;
goto v_resetjp_2104_;
}
else
{
lean_inc(v_val_2103_);
lean_dec(v_x_2102_);
v___x_2105_ = lean_box(0);
v_isShared_2106_ = v_isSharedCheck_2111_;
goto v_resetjp_2104_;
}
v_resetjp_2104_:
{
lean_object* v___x_2108_; 
if (v_isShared_2106_ == 0)
{
lean_ctor_set(v___x_2105_, 0, v_info_2101_);
v___x_2108_ = v___x_2105_;
goto v_reusejp_2107_;
}
else
{
lean_object* v_reuseFailAlloc_2110_; 
v_reuseFailAlloc_2110_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2110_, 0, v_info_2101_);
lean_ctor_set(v_reuseFailAlloc_2110_, 1, v_val_2103_);
v___x_2108_ = v_reuseFailAlloc_2110_;
goto v_reusejp_2107_;
}
v_reusejp_2107_:
{
lean_object* v___x_2109_; 
v___x_2109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2109_, 0, v___x_2108_);
return v___x_2109_;
}
}
}
case 3:
{
lean_object* v_rawVal_2113_; lean_object* v_val_2114_; lean_object* v_preresolved_2115_; lean_object* v___x_2117_; uint8_t v_isShared_2118_; uint8_t v_isSharedCheck_2123_; 
v_rawVal_2113_ = lean_ctor_get(v_x_2102_, 1);
v_val_2114_ = lean_ctor_get(v_x_2102_, 2);
v_preresolved_2115_ = lean_ctor_get(v_x_2102_, 3);
v_isSharedCheck_2123_ = !lean_is_exclusive(v_x_2102_);
if (v_isSharedCheck_2123_ == 0)
{
lean_object* v_unused_2124_; 
v_unused_2124_ = lean_ctor_get(v_x_2102_, 0);
lean_dec(v_unused_2124_);
v___x_2117_ = v_x_2102_;
v_isShared_2118_ = v_isSharedCheck_2123_;
goto v_resetjp_2116_;
}
else
{
lean_inc(v_preresolved_2115_);
lean_inc(v_val_2114_);
lean_inc(v_rawVal_2113_);
lean_dec(v_x_2102_);
v___x_2117_ = lean_box(0);
v_isShared_2118_ = v_isSharedCheck_2123_;
goto v_resetjp_2116_;
}
v_resetjp_2116_:
{
lean_object* v___x_2120_; 
if (v_isShared_2118_ == 0)
{
lean_ctor_set(v___x_2117_, 0, v_info_2101_);
v___x_2120_ = v___x_2117_;
goto v_reusejp_2119_;
}
else
{
lean_object* v_reuseFailAlloc_2122_; 
v_reuseFailAlloc_2122_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2122_, 0, v_info_2101_);
lean_ctor_set(v_reuseFailAlloc_2122_, 1, v_rawVal_2113_);
lean_ctor_set(v_reuseFailAlloc_2122_, 2, v_val_2114_);
lean_ctor_set(v_reuseFailAlloc_2122_, 3, v_preresolved_2115_);
v___x_2120_ = v_reuseFailAlloc_2122_;
goto v_reusejp_2119_;
}
v_reusejp_2119_:
{
lean_object* v___x_2121_; 
v___x_2121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2121_, 0, v___x_2120_);
return v___x_2121_;
}
}
}
case 1:
{
lean_object* v_info_2125_; lean_object* v_kind_2126_; lean_object* v_args_2127_; lean_object* v___x_2129_; uint8_t v_isShared_2130_; uint8_t v_isSharedCheck_2145_; 
v_info_2125_ = lean_ctor_get(v_x_2102_, 0);
v_kind_2126_ = lean_ctor_get(v_x_2102_, 1);
v_args_2127_ = lean_ctor_get(v_x_2102_, 2);
v_isSharedCheck_2145_ = !lean_is_exclusive(v_x_2102_);
if (v_isSharedCheck_2145_ == 0)
{
v___x_2129_ = v_x_2102_;
v_isShared_2130_ = v_isSharedCheck_2145_;
goto v_resetjp_2128_;
}
else
{
lean_inc(v_args_2127_);
lean_inc(v_kind_2126_);
lean_inc(v_info_2125_);
lean_dec(v_x_2102_);
v___x_2129_ = lean_box(0);
v_isShared_2130_ = v_isSharedCheck_2145_;
goto v_resetjp_2128_;
}
v_resetjp_2128_:
{
lean_object* v___x_2131_; lean_object* v___x_2132_; 
v___x_2131_ = lean_unsigned_to_nat(0u);
v___x_2132_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0(v_info_2101_, v_args_2127_, v___x_2131_);
if (lean_obj_tag(v___x_2132_) == 1)
{
lean_object* v_val_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2143_; 
v_val_2133_ = lean_ctor_get(v___x_2132_, 0);
v_isSharedCheck_2143_ = !lean_is_exclusive(v___x_2132_);
if (v_isSharedCheck_2143_ == 0)
{
v___x_2135_ = v___x_2132_;
v_isShared_2136_ = v_isSharedCheck_2143_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_val_2133_);
lean_dec(v___x_2132_);
v___x_2135_ = lean_box(0);
v_isShared_2136_ = v_isSharedCheck_2143_;
goto v_resetjp_2134_;
}
v_resetjp_2134_:
{
lean_object* v___x_2138_; 
if (v_isShared_2130_ == 0)
{
lean_ctor_set(v___x_2129_, 2, v_val_2133_);
v___x_2138_ = v___x_2129_;
goto v_reusejp_2137_;
}
else
{
lean_object* v_reuseFailAlloc_2142_; 
v_reuseFailAlloc_2142_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2142_, 0, v_info_2125_);
lean_ctor_set(v_reuseFailAlloc_2142_, 1, v_kind_2126_);
lean_ctor_set(v_reuseFailAlloc_2142_, 2, v_val_2133_);
v___x_2138_ = v_reuseFailAlloc_2142_;
goto v_reusejp_2137_;
}
v_reusejp_2137_:
{
lean_object* v___x_2140_; 
if (v_isShared_2136_ == 0)
{
lean_ctor_set(v___x_2135_, 0, v___x_2138_);
v___x_2140_ = v___x_2135_;
goto v_reusejp_2139_;
}
else
{
lean_object* v_reuseFailAlloc_2141_; 
v_reuseFailAlloc_2141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2141_, 0, v___x_2138_);
v___x_2140_ = v_reuseFailAlloc_2141_;
goto v_reusejp_2139_;
}
v_reusejp_2139_:
{
return v___x_2140_;
}
}
}
}
else
{
lean_object* v___x_2144_; 
lean_dec(v___x_2132_);
lean_del_object(v___x_2129_);
lean_dec(v_kind_2126_);
lean_dec(v_info_2125_);
v___x_2144_ = lean_box(0);
return v___x_2144_;
}
}
}
default: 
{
lean_object* v___x_2146_; 
lean_dec(v_x_2102_);
lean_dec(v_info_2101_);
v___x_2146_ = lean_box(0);
return v___x_2146_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0(lean_object* v_info_2147_, lean_object* v_a_2148_, lean_object* v_i_2149_){
_start:
{
lean_object* v___x_2150_; uint8_t v___x_2151_; 
v___x_2150_ = lean_array_get_size(v_a_2148_);
v___x_2151_ = lean_nat_dec_lt(v_i_2149_, v___x_2150_);
if (v___x_2151_ == 0)
{
lean_object* v___x_2152_; 
lean_dec(v_i_2149_);
lean_dec_ref(v_a_2148_);
lean_dec(v_info_2147_);
v___x_2152_ = lean_box(0);
return v___x_2152_;
}
else
{
lean_object* v_v_2153_; lean_object* v___x_2154_; 
v_v_2153_ = lean_array_fget_borrowed(v_a_2148_, v_i_2149_);
lean_inc(v_v_2153_);
lean_inc(v_info_2147_);
v___x_2154_ = l_Lean_Syntax_setHeadInfoAux(v_info_2147_, v_v_2153_);
if (lean_obj_tag(v___x_2154_) == 0)
{
lean_object* v___x_2155_; lean_object* v___x_2156_; 
v___x_2155_ = lean_unsigned_to_nat(1u);
v___x_2156_ = lean_nat_add(v_i_2149_, v___x_2155_);
lean_dec(v_i_2149_);
v_i_2149_ = v___x_2156_;
goto _start;
}
else
{
lean_object* v_val_2158_; lean_object* v___x_2160_; uint8_t v_isShared_2161_; uint8_t v_isSharedCheck_2166_; 
lean_dec(v_info_2147_);
v_val_2158_ = lean_ctor_get(v___x_2154_, 0);
v_isSharedCheck_2166_ = !lean_is_exclusive(v___x_2154_);
if (v_isSharedCheck_2166_ == 0)
{
v___x_2160_ = v___x_2154_;
v_isShared_2161_ = v_isSharedCheck_2166_;
goto v_resetjp_2159_;
}
else
{
lean_inc(v_val_2158_);
lean_dec(v___x_2154_);
v___x_2160_ = lean_box(0);
v_isShared_2161_ = v_isSharedCheck_2166_;
goto v_resetjp_2159_;
}
v_resetjp_2159_:
{
lean_object* v___x_2162_; lean_object* v___x_2164_; 
v___x_2162_ = lean_array_fset(v_a_2148_, v_i_2149_, v_val_2158_);
lean_dec(v_i_2149_);
if (v_isShared_2161_ == 0)
{
lean_ctor_set(v___x_2160_, 0, v___x_2162_);
v___x_2164_ = v___x_2160_;
goto v_reusejp_2163_;
}
else
{
lean_object* v_reuseFailAlloc_2165_; 
v_reuseFailAlloc_2165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2165_, 0, v___x_2162_);
v___x_2164_ = v_reuseFailAlloc_2165_;
goto v_reusejp_2163_;
}
v_reusejp_2163_:
{
return v___x_2164_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfo(lean_object* v_stx_2167_, lean_object* v_info_2168_){
_start:
{
lean_object* v___x_2169_; 
lean_inc(v_stx_2167_);
v___x_2169_ = l_Lean_Syntax_setHeadInfoAux(v_info_2168_, v_stx_2167_);
if (lean_obj_tag(v___x_2169_) == 0)
{
return v_stx_2167_;
}
else
{
lean_object* v_val_2170_; 
lean_dec(v_stx_2167_);
v_val_2170_ = lean_ctor_get(v___x_2169_, 0);
lean_inc(v_val_2170_);
lean_dec_ref_known(v___x_2169_, 1);
return v_val_2170_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setInfo(lean_object* v_info_2171_, lean_object* v_x_2172_){
_start:
{
switch(lean_obj_tag(v_x_2172_))
{
case 0:
{
lean_dec(v_info_2171_);
return v_x_2172_;
}
case 1:
{
lean_object* v_kind_2173_; lean_object* v_args_2174_; lean_object* v___x_2176_; uint8_t v_isShared_2177_; uint8_t v_isSharedCheck_2181_; 
v_kind_2173_ = lean_ctor_get(v_x_2172_, 1);
v_args_2174_ = lean_ctor_get(v_x_2172_, 2);
v_isSharedCheck_2181_ = !lean_is_exclusive(v_x_2172_);
if (v_isSharedCheck_2181_ == 0)
{
lean_object* v_unused_2182_; 
v_unused_2182_ = lean_ctor_get(v_x_2172_, 0);
lean_dec(v_unused_2182_);
v___x_2176_ = v_x_2172_;
v_isShared_2177_ = v_isSharedCheck_2181_;
goto v_resetjp_2175_;
}
else
{
lean_inc(v_args_2174_);
lean_inc(v_kind_2173_);
lean_dec(v_x_2172_);
v___x_2176_ = lean_box(0);
v_isShared_2177_ = v_isSharedCheck_2181_;
goto v_resetjp_2175_;
}
v_resetjp_2175_:
{
lean_object* v___x_2179_; 
if (v_isShared_2177_ == 0)
{
lean_ctor_set(v___x_2176_, 0, v_info_2171_);
v___x_2179_ = v___x_2176_;
goto v_reusejp_2178_;
}
else
{
lean_object* v_reuseFailAlloc_2180_; 
v_reuseFailAlloc_2180_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2180_, 0, v_info_2171_);
lean_ctor_set(v_reuseFailAlloc_2180_, 1, v_kind_2173_);
lean_ctor_set(v_reuseFailAlloc_2180_, 2, v_args_2174_);
v___x_2179_ = v_reuseFailAlloc_2180_;
goto v_reusejp_2178_;
}
v_reusejp_2178_:
{
return v___x_2179_;
}
}
}
case 2:
{
lean_object* v_val_2183_; lean_object* v___x_2185_; uint8_t v_isShared_2186_; uint8_t v_isSharedCheck_2190_; 
v_val_2183_ = lean_ctor_get(v_x_2172_, 1);
v_isSharedCheck_2190_ = !lean_is_exclusive(v_x_2172_);
if (v_isSharedCheck_2190_ == 0)
{
lean_object* v_unused_2191_; 
v_unused_2191_ = lean_ctor_get(v_x_2172_, 0);
lean_dec(v_unused_2191_);
v___x_2185_ = v_x_2172_;
v_isShared_2186_ = v_isSharedCheck_2190_;
goto v_resetjp_2184_;
}
else
{
lean_inc(v_val_2183_);
lean_dec(v_x_2172_);
v___x_2185_ = lean_box(0);
v_isShared_2186_ = v_isSharedCheck_2190_;
goto v_resetjp_2184_;
}
v_resetjp_2184_:
{
lean_object* v___x_2188_; 
if (v_isShared_2186_ == 0)
{
lean_ctor_set(v___x_2185_, 0, v_info_2171_);
v___x_2188_ = v___x_2185_;
goto v_reusejp_2187_;
}
else
{
lean_object* v_reuseFailAlloc_2189_; 
v_reuseFailAlloc_2189_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2189_, 0, v_info_2171_);
lean_ctor_set(v_reuseFailAlloc_2189_, 1, v_val_2183_);
v___x_2188_ = v_reuseFailAlloc_2189_;
goto v_reusejp_2187_;
}
v_reusejp_2187_:
{
return v___x_2188_;
}
}
}
default: 
{
lean_object* v_rawVal_2192_; lean_object* v_val_2193_; lean_object* v_preresolved_2194_; lean_object* v___x_2196_; uint8_t v_isShared_2197_; uint8_t v_isSharedCheck_2201_; 
v_rawVal_2192_ = lean_ctor_get(v_x_2172_, 1);
v_val_2193_ = lean_ctor_get(v_x_2172_, 2);
v_preresolved_2194_ = lean_ctor_get(v_x_2172_, 3);
v_isSharedCheck_2201_ = !lean_is_exclusive(v_x_2172_);
if (v_isSharedCheck_2201_ == 0)
{
lean_object* v_unused_2202_; 
v_unused_2202_ = lean_ctor_get(v_x_2172_, 0);
lean_dec(v_unused_2202_);
v___x_2196_ = v_x_2172_;
v_isShared_2197_ = v_isSharedCheck_2201_;
goto v_resetjp_2195_;
}
else
{
lean_inc(v_preresolved_2194_);
lean_inc(v_val_2193_);
lean_inc(v_rawVal_2192_);
lean_dec(v_x_2172_);
v___x_2196_ = lean_box(0);
v_isShared_2197_ = v_isSharedCheck_2201_;
goto v_resetjp_2195_;
}
v_resetjp_2195_:
{
lean_object* v___x_2199_; 
if (v_isShared_2197_ == 0)
{
lean_ctor_set(v___x_2196_, 0, v_info_2171_);
v___x_2199_ = v___x_2196_;
goto v_reusejp_2198_;
}
else
{
lean_object* v_reuseFailAlloc_2200_; 
v_reuseFailAlloc_2200_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2200_, 0, v_info_2171_);
lean_ctor_set(v_reuseFailAlloc_2200_, 1, v_rawVal_2192_);
lean_ctor_set(v_reuseFailAlloc_2200_, 2, v_val_2193_);
lean_ctor_set(v_reuseFailAlloc_2200_, 3, v_preresolved_2194_);
v___x_2199_ = v_reuseFailAlloc_2200_;
goto v_reusejp_2198_;
}
v_reusejp_2198_:
{
return v___x_2199_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getHead_x3f(lean_object* v_x_2206_){
_start:
{
switch(lean_obj_tag(v_x_2206_))
{
case 2:
{
lean_object* v_info_2207_; uint8_t v___x_2208_; lean_object* v___x_2209_; 
v_info_2207_ = lean_ctor_get(v_x_2206_, 0);
v___x_2208_ = 0;
v___x_2209_ = l_Lean_SourceInfo_getPos_x3f(v_info_2207_, v___x_2208_);
if (lean_obj_tag(v___x_2209_) == 0)
{
lean_object* v___x_2210_; 
lean_dec_ref_known(v_x_2206_, 2);
v___x_2210_ = lean_box(0);
return v___x_2210_;
}
else
{
lean_object* v___x_2212_; uint8_t v_isShared_2213_; uint8_t v_isSharedCheck_2217_; 
v_isSharedCheck_2217_ = !lean_is_exclusive(v___x_2209_);
if (v_isSharedCheck_2217_ == 0)
{
lean_object* v_unused_2218_; 
v_unused_2218_ = lean_ctor_get(v___x_2209_, 0);
lean_dec(v_unused_2218_);
v___x_2212_ = v___x_2209_;
v_isShared_2213_ = v_isSharedCheck_2217_;
goto v_resetjp_2211_;
}
else
{
lean_dec(v___x_2209_);
v___x_2212_ = lean_box(0);
v_isShared_2213_ = v_isSharedCheck_2217_;
goto v_resetjp_2211_;
}
v_resetjp_2211_:
{
lean_object* v___x_2215_; 
if (v_isShared_2213_ == 0)
{
lean_ctor_set(v___x_2212_, 0, v_x_2206_);
v___x_2215_ = v___x_2212_;
goto v_reusejp_2214_;
}
else
{
lean_object* v_reuseFailAlloc_2216_; 
v_reuseFailAlloc_2216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2216_, 0, v_x_2206_);
v___x_2215_ = v_reuseFailAlloc_2216_;
goto v_reusejp_2214_;
}
v_reusejp_2214_:
{
return v___x_2215_;
}
}
}
}
case 3:
{
lean_object* v_info_2219_; uint8_t v___x_2220_; lean_object* v___x_2221_; 
v_info_2219_ = lean_ctor_get(v_x_2206_, 0);
v___x_2220_ = 0;
v___x_2221_ = l_Lean_SourceInfo_getPos_x3f(v_info_2219_, v___x_2220_);
if (lean_obj_tag(v___x_2221_) == 0)
{
lean_object* v___x_2222_; 
lean_dec_ref_known(v_x_2206_, 4);
v___x_2222_ = lean_box(0);
return v___x_2222_;
}
else
{
lean_object* v___x_2224_; uint8_t v_isShared_2225_; uint8_t v_isSharedCheck_2229_; 
v_isSharedCheck_2229_ = !lean_is_exclusive(v___x_2221_);
if (v_isSharedCheck_2229_ == 0)
{
lean_object* v_unused_2230_; 
v_unused_2230_ = lean_ctor_get(v___x_2221_, 0);
lean_dec(v_unused_2230_);
v___x_2224_ = v___x_2221_;
v_isShared_2225_ = v_isSharedCheck_2229_;
goto v_resetjp_2223_;
}
else
{
lean_dec(v___x_2221_);
v___x_2224_ = lean_box(0);
v_isShared_2225_ = v_isSharedCheck_2229_;
goto v_resetjp_2223_;
}
v_resetjp_2223_:
{
lean_object* v___x_2227_; 
if (v_isShared_2225_ == 0)
{
lean_ctor_set(v___x_2224_, 0, v_x_2206_);
v___x_2227_ = v___x_2224_;
goto v_reusejp_2226_;
}
else
{
lean_object* v_reuseFailAlloc_2228_; 
v_reuseFailAlloc_2228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2228_, 0, v_x_2206_);
v___x_2227_ = v_reuseFailAlloc_2228_;
goto v_reusejp_2226_;
}
v_reusejp_2226_:
{
return v___x_2227_;
}
}
}
}
case 1:
{
lean_object* v_info_2231_; 
v_info_2231_ = lean_ctor_get(v_x_2206_, 0);
if (lean_obj_tag(v_info_2231_) == 2)
{
lean_object* v_args_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; size_t v_sz_2235_; size_t v___x_2236_; lean_object* v___x_2237_; lean_object* v_fst_2238_; 
v_args_2232_ = lean_ctor_get(v_x_2206_, 2);
lean_inc_ref(v_args_2232_);
lean_dec_ref_known(v_x_2206_, 3);
v___x_2233_ = lean_box(0);
v___x_2234_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v_sz_2235_ = lean_array_size(v_args_2232_);
v___x_2236_ = ((size_t)0ULL);
v___x_2237_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(v_args_2232_, v_sz_2235_, v___x_2236_, v___x_2234_);
lean_dec_ref(v_args_2232_);
v_fst_2238_ = lean_ctor_get(v___x_2237_, 0);
lean_inc(v_fst_2238_);
lean_dec_ref(v___x_2237_);
if (lean_obj_tag(v_fst_2238_) == 0)
{
return v___x_2233_;
}
else
{
lean_object* v_val_2239_; 
v_val_2239_ = lean_ctor_get(v_fst_2238_, 0);
lean_inc(v_val_2239_);
lean_dec_ref_known(v_fst_2238_, 1);
return v_val_2239_;
}
}
else
{
lean_object* v___x_2240_; 
v___x_2240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2240_, 0, v_x_2206_);
return v___x_2240_;
}
}
default: 
{
lean_object* v___x_2241_; 
lean_dec(v_x_2206_);
v___x_2241_ = lean_box(0);
return v___x_2241_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(lean_object* v_as_2242_, size_t v_sz_2243_, size_t v_i_2244_, lean_object* v_b_2245_){
_start:
{
uint8_t v___x_2246_; 
v___x_2246_ = lean_usize_dec_lt(v_i_2244_, v_sz_2243_);
if (v___x_2246_ == 0)
{
lean_inc_ref(v_b_2245_);
return v_b_2245_;
}
else
{
lean_object* v___x_2247_; lean_object* v_a_2248_; lean_object* v___x_2249_; 
v___x_2247_ = lean_box(0);
v_a_2248_ = lean_array_uget_borrowed(v_as_2242_, v_i_2244_);
lean_inc(v_a_2248_);
v___x_2249_ = l_Lean_Syntax_getHead_x3f(v_a_2248_);
if (lean_obj_tag(v___x_2249_) == 1)
{
lean_object* v___x_2250_; lean_object* v___x_2251_; 
v___x_2250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2250_, 0, v___x_2249_);
v___x_2251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2251_, 0, v___x_2250_);
lean_ctor_set(v___x_2251_, 1, v___x_2247_);
return v___x_2251_;
}
else
{
lean_object* v___x_2252_; size_t v___x_2253_; size_t v___x_2254_; 
lean_dec(v___x_2249_);
v___x_2252_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v___x_2253_ = ((size_t)1ULL);
v___x_2254_ = lean_usize_add(v_i_2244_, v___x_2253_);
v_i_2244_ = v___x_2254_;
v_b_2245_ = v___x_2252_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___boxed(lean_object* v_as_2256_, lean_object* v_sz_2257_, lean_object* v_i_2258_, lean_object* v_b_2259_){
_start:
{
size_t v_sz_boxed_2260_; size_t v_i_boxed_2261_; lean_object* v_res_2262_; 
v_sz_boxed_2260_ = lean_unbox_usize(v_sz_2257_);
lean_dec(v_sz_2257_);
v_i_boxed_2261_ = lean_unbox_usize(v_i_2258_);
lean_dec(v_i_2258_);
v_res_2262_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(v_as_2256_, v_sz_boxed_2260_, v_i_boxed_2261_, v_b_2259_);
lean_dec_ref(v_b_2259_);
lean_dec_ref(v_as_2256_);
return v_res_2262_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom(lean_object* v_target_2263_, lean_object* v_source_2264_){
_start:
{
lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; 
v___x_2265_ = l_Lean_Syntax_getHeadInfo(v_source_2264_);
v___x_2266_ = l_Lean_Syntax_setHeadInfo(v_target_2263_, v___x_2265_);
v___x_2267_ = l_Lean_Syntax_getTailInfo(v_source_2264_);
v___x_2268_ = l_Lean_Syntax_setTailInfo(v___x_2266_, v___x_2267_);
return v___x_2268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom___boxed(lean_object* v_target_2269_, lean_object* v_source_2270_){
_start:
{
lean_object* v_res_2271_; 
v_res_2271_ = l_Lean_Syntax_copyHeadTailInfoFrom(v_target_2269_, v_source_2270_);
lean_dec(v_source_2270_);
return v_res_2271_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSynthetic(lean_object* v_stx_2272_){
_start:
{
uint8_t v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; 
v___x_2273_ = 0;
v___x_2274_ = l_Lean_SourceInfo_fromRef(v_stx_2272_, v___x_2273_);
v___x_2275_ = l_Lean_Syntax_setHeadInfo(v_stx_2272_, v___x_2274_);
return v___x_2275_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0(lean_object* v_val_2276_, lean_object* v_withRef_2277_, lean_object* v_x_2278_, lean_object* v_oldRef_2279_){
_start:
{
lean_object* v_ref_2280_; lean_object* v___x_2281_; 
v_ref_2280_ = l_Lean_replaceRef(v_val_2276_, v_oldRef_2279_);
v___x_2281_ = lean_apply_3(v_withRef_2277_, lean_box(0), v_ref_2280_, v_x_2278_);
return v___x_2281_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0___boxed(lean_object* v_val_2282_, lean_object* v_withRef_2283_, lean_object* v_x_2284_, lean_object* v_oldRef_2285_){
_start:
{
lean_object* v_res_2286_; 
v_res_2286_ = l_Lean_withHeadRefOnly___redArg___lam__0(v_val_2282_, v_withRef_2283_, v_x_2284_, v_oldRef_2285_);
lean_dec(v_oldRef_2285_);
lean_dec(v_val_2282_);
return v_res_2286_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__1(lean_object* v_x_2287_, lean_object* v_withRef_2288_, lean_object* v_toBind_2289_, lean_object* v_getRef_2290_, lean_object* v_____do__lift_2291_){
_start:
{
lean_object* v___x_2292_; 
v___x_2292_ = l_Lean_Syntax_getHead_x3f(v_____do__lift_2291_);
if (lean_obj_tag(v___x_2292_) == 0)
{
lean_dec(v_getRef_2290_);
lean_dec(v_toBind_2289_);
lean_dec(v_withRef_2288_);
return v_x_2287_;
}
else
{
lean_object* v_val_2293_; lean_object* v___f_2294_; lean_object* v___x_2295_; 
v_val_2293_ = lean_ctor_get(v___x_2292_, 0);
lean_inc(v_val_2293_);
lean_dec_ref_known(v___x_2292_, 1);
v___f_2294_ = lean_alloc_closure((void*)(l_Lean_withHeadRefOnly___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2294_, 0, v_val_2293_);
lean_closure_set(v___f_2294_, 1, v_withRef_2288_);
lean_closure_set(v___f_2294_, 2, v_x_2287_);
v___x_2295_ = lean_apply_4(v_toBind_2289_, lean_box(0), lean_box(0), v_getRef_2290_, v___f_2294_);
return v___x_2295_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg(lean_object* v_inst_2296_, lean_object* v_inst_2297_, lean_object* v_x_2298_){
_start:
{
lean_object* v_toBind_2299_; lean_object* v_getRef_2300_; lean_object* v_withRef_2301_; lean_object* v___f_2302_; lean_object* v___x_2303_; 
v_toBind_2299_ = lean_ctor_get(v_inst_2296_, 1);
lean_inc_n(v_toBind_2299_, 2);
lean_dec_ref(v_inst_2296_);
v_getRef_2300_ = lean_ctor_get(v_inst_2297_, 0);
lean_inc_n(v_getRef_2300_, 2);
v_withRef_2301_ = lean_ctor_get(v_inst_2297_, 1);
lean_inc(v_withRef_2301_);
lean_dec_ref(v_inst_2297_);
v___f_2302_ = lean_alloc_closure((void*)(l_Lean_withHeadRefOnly___redArg___lam__1), 5, 4);
lean_closure_set(v___f_2302_, 0, v_x_2298_);
lean_closure_set(v___f_2302_, 1, v_withRef_2301_);
lean_closure_set(v___f_2302_, 2, v_toBind_2299_);
lean_closure_set(v___f_2302_, 3, v_getRef_2300_);
v___x_2303_ = lean_apply_4(v_toBind_2299_, lean_box(0), lean_box(0), v_getRef_2300_, v___f_2302_);
return v___x_2303_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly(lean_object* v_m_2304_, lean_object* v_inst_2305_, lean_object* v_inst_2306_, lean_object* v_00_u03b1_2307_, lean_object* v_x_2308_){
_start:
{
lean_object* v_toBind_2309_; lean_object* v_getRef_2310_; lean_object* v_withRef_2311_; lean_object* v___f_2312_; lean_object* v___x_2313_; 
v_toBind_2309_ = lean_ctor_get(v_inst_2305_, 1);
lean_inc_n(v_toBind_2309_, 2);
lean_dec_ref(v_inst_2305_);
v_getRef_2310_ = lean_ctor_get(v_inst_2306_, 0);
lean_inc_n(v_getRef_2310_, 2);
v_withRef_2311_ = lean_ctor_get(v_inst_2306_, 1);
lean_inc(v_withRef_2311_);
lean_dec_ref(v_inst_2306_);
v___f_2312_ = lean_alloc_closure((void*)(l_Lean_withHeadRefOnly___redArg___lam__1), 5, 4);
lean_closure_set(v___f_2312_, 0, v_x_2308_);
lean_closure_set(v___f_2312_, 1, v_withRef_2311_);
lean_closure_set(v___f_2312_, 2, v_toBind_2309_);
lean_closure_set(v___f_2312_, 3, v_getRef_2310_);
v___x_2313_ = lean_apply_4(v_toBind_2309_, lean_box(0), lean_box(0), v_getRef_2310_, v___f_2312_);
return v___x_2313_;
}
}
LEAN_EXPORT uint8_t l_Lean_expandMacros___lam__0(uint8_t v___x_2323_, lean_object* v_k_2324_){
_start:
{
lean_object* v___x_2325_; uint8_t v___x_2326_; 
v___x_2325_ = ((lean_object*)(l_Lean_expandMacros___lam__0___closed__4));
v___x_2326_ = lean_name_eq(v_k_2324_, v___x_2325_);
if (v___x_2326_ == 0)
{
return v___x_2323_;
}
else
{
uint8_t v___x_2327_; 
v___x_2327_ = 0;
return v___x_2327_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_expandMacros___lam__0___boxed(lean_object* v___x_2328_, lean_object* v_k_2329_){
_start:
{
uint8_t v___x_1783__boxed_2330_; uint8_t v_res_2331_; lean_object* v_r_2332_; 
v___x_1783__boxed_2330_ = lean_unbox(v___x_2328_);
v_res_2331_ = l_Lean_expandMacros___lam__0(v___x_1783__boxed_2330_, v_k_2329_);
lean_dec(v_k_2329_);
v_r_2332_ = lean_box(v_res_2331_);
return v_r_2332_;
}
}
LEAN_EXPORT lean_object* l_Lean_expandMacros(lean_object* v_stx_2334_, lean_object* v_p_2335_, lean_object* v_a_2336_, lean_object* v_a_2337_){
_start:
{
if (lean_obj_tag(v_stx_2334_) == 1)
{
lean_object* v_info_2338_; lean_object* v_kind_2339_; lean_object* v_args_2340_; lean_object* v___x_2341_; uint8_t v___x_2342_; 
v_info_2338_ = lean_ctor_get(v_stx_2334_, 0);
v_kind_2339_ = lean_ctor_get(v_stx_2334_, 1);
v_args_2340_ = lean_ctor_get(v_stx_2334_, 2);
lean_inc(v_kind_2339_);
v___x_2341_ = lean_apply_1(v_p_2335_, v_kind_2339_);
v___x_2342_ = lean_unbox(v___x_2341_);
if (v___x_2342_ == 0)
{
lean_object* v___x_2343_; 
lean_dec_ref(v_a_2336_);
v___x_2343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2343_, 0, v_stx_2334_);
lean_ctor_set(v___x_2343_, 1, v_a_2337_);
return v___x_2343_;
}
else
{
lean_object* v_methods_2344_; lean_object* v_quotContext_2345_; lean_object* v_currMacroScope_2346_; lean_object* v_currRecDepth_2347_; lean_object* v_maxRecDepth_2348_; lean_object* v_ref_2349_; lean_object* v_ref_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; 
v_methods_2344_ = lean_ctor_get(v_a_2336_, 0);
lean_inc_n(v_methods_2344_, 2);
v_quotContext_2345_ = lean_ctor_get(v_a_2336_, 1);
lean_inc_n(v_quotContext_2345_, 2);
v_currMacroScope_2346_ = lean_ctor_get(v_a_2336_, 2);
lean_inc_n(v_currMacroScope_2346_, 2);
v_currRecDepth_2347_ = lean_ctor_get(v_a_2336_, 3);
lean_inc_n(v_currRecDepth_2347_, 2);
v_maxRecDepth_2348_ = lean_ctor_get(v_a_2336_, 4);
lean_inc_n(v_maxRecDepth_2348_, 2);
v_ref_2349_ = lean_ctor_get(v_a_2336_, 5);
lean_inc(v_ref_2349_);
lean_dec_ref(v_a_2336_);
v_ref_2350_ = l_Lean_replaceRef(v_stx_2334_, v_ref_2349_);
lean_dec(v_ref_2349_);
lean_inc(v_ref_2350_);
v___x_2351_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2351_, 0, v_methods_2344_);
lean_ctor_set(v___x_2351_, 1, v_quotContext_2345_);
lean_ctor_set(v___x_2351_, 2, v_currMacroScope_2346_);
lean_ctor_set(v___x_2351_, 3, v_currRecDepth_2347_);
lean_ctor_set(v___x_2351_, 4, v_maxRecDepth_2348_);
lean_ctor_set(v___x_2351_, 5, v_ref_2350_);
lean_inc_ref(v_stx_2334_);
v___x_2352_ = l_Lean_Macro_expandMacro_x3f(v_stx_2334_, v___x_2351_, v_a_2337_);
if (lean_obj_tag(v___x_2352_) == 0)
{
lean_object* v_a_2353_; 
v_a_2353_ = lean_ctor_get(v___x_2352_, 0);
lean_inc(v_a_2353_);
if (lean_obj_tag(v_a_2353_) == 0)
{
lean_object* v_a_2354_; lean_object* v___x_2356_; uint8_t v_isShared_2357_; uint8_t v_isSharedCheck_2399_; 
lean_dec_ref_known(v___x_2351_, 6);
v_a_2354_ = lean_ctor_get(v___x_2352_, 1);
v_isSharedCheck_2399_ = !lean_is_exclusive(v___x_2352_);
if (v_isSharedCheck_2399_ == 0)
{
lean_object* v_unused_2400_; 
v_unused_2400_ = lean_ctor_get(v___x_2352_, 0);
lean_dec(v_unused_2400_);
v___x_2356_ = v___x_2352_;
v_isShared_2357_ = v_isSharedCheck_2399_;
goto v_resetjp_2355_;
}
else
{
lean_inc(v_a_2354_);
lean_dec(v___x_2352_);
v___x_2356_ = lean_box(0);
v_isShared_2357_ = v_isSharedCheck_2399_;
goto v_resetjp_2355_;
}
v_resetjp_2355_:
{
uint8_t v___x_2358_; 
v___x_2358_ = lean_nat_dec_eq(v_currRecDepth_2347_, v_maxRecDepth_2348_);
if (v___x_2358_ == 0)
{
lean_object* v___x_2360_; uint8_t v_isShared_2361_; uint8_t v_isSharedCheck_2390_; 
lean_inc_ref(v_args_2340_);
lean_inc(v_kind_2339_);
lean_inc(v_info_2338_);
lean_del_object(v___x_2356_);
v_isSharedCheck_2390_ = !lean_is_exclusive(v_stx_2334_);
if (v_isSharedCheck_2390_ == 0)
{
lean_object* v_unused_2391_; lean_object* v_unused_2392_; lean_object* v_unused_2393_; 
v_unused_2391_ = lean_ctor_get(v_stx_2334_, 2);
lean_dec(v_unused_2391_);
v_unused_2392_ = lean_ctor_get(v_stx_2334_, 1);
lean_dec(v_unused_2392_);
v_unused_2393_ = lean_ctor_get(v_stx_2334_, 0);
lean_dec(v_unused_2393_);
v___x_2360_ = v_stx_2334_;
v_isShared_2361_ = v_isSharedCheck_2390_;
goto v_resetjp_2359_;
}
else
{
lean_dec(v_stx_2334_);
v___x_2360_ = lean_box(0);
v_isShared_2361_ = v_isSharedCheck_2390_;
goto v_resetjp_2359_;
}
v_resetjp_2359_:
{
lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; size_t v_sz_2365_; size_t v___x_2366_; uint8_t v___x_2367_; lean_object* v___x_2368_; 
v___x_2362_ = lean_unsigned_to_nat(1u);
v___x_2363_ = lean_nat_add(v_currRecDepth_2347_, v___x_2362_);
lean_dec(v_currRecDepth_2347_);
v___x_2364_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2364_, 0, v_methods_2344_);
lean_ctor_set(v___x_2364_, 1, v_quotContext_2345_);
lean_ctor_set(v___x_2364_, 2, v_currMacroScope_2346_);
lean_ctor_set(v___x_2364_, 3, v___x_2363_);
lean_ctor_set(v___x_2364_, 4, v_maxRecDepth_2348_);
lean_ctor_set(v___x_2364_, 5, v_ref_2350_);
v_sz_2365_ = lean_array_size(v_args_2340_);
v___x_2366_ = ((size_t)0ULL);
v___x_2367_ = lean_unbox(v___x_2341_);
v___x_2368_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(v___x_2367_, v_sz_2365_, v___x_2366_, v_args_2340_, v___x_2364_, v_a_2354_);
lean_dec_ref_known(v___x_2364_, 6);
if (lean_obj_tag(v___x_2368_) == 0)
{
lean_object* v_a_2369_; lean_object* v_a_2370_; lean_object* v___x_2372_; uint8_t v_isShared_2373_; uint8_t v_isSharedCheck_2380_; 
v_a_2369_ = lean_ctor_get(v___x_2368_, 0);
v_a_2370_ = lean_ctor_get(v___x_2368_, 1);
v_isSharedCheck_2380_ = !lean_is_exclusive(v___x_2368_);
if (v_isSharedCheck_2380_ == 0)
{
v___x_2372_ = v___x_2368_;
v_isShared_2373_ = v_isSharedCheck_2380_;
goto v_resetjp_2371_;
}
else
{
lean_inc(v_a_2370_);
lean_inc(v_a_2369_);
lean_dec(v___x_2368_);
v___x_2372_ = lean_box(0);
v_isShared_2373_ = v_isSharedCheck_2380_;
goto v_resetjp_2371_;
}
v_resetjp_2371_:
{
lean_object* v___x_2375_; 
if (v_isShared_2361_ == 0)
{
lean_ctor_set(v___x_2360_, 2, v_a_2369_);
v___x_2375_ = v___x_2360_;
goto v_reusejp_2374_;
}
else
{
lean_object* v_reuseFailAlloc_2379_; 
v_reuseFailAlloc_2379_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2379_, 0, v_info_2338_);
lean_ctor_set(v_reuseFailAlloc_2379_, 1, v_kind_2339_);
lean_ctor_set(v_reuseFailAlloc_2379_, 2, v_a_2369_);
v___x_2375_ = v_reuseFailAlloc_2379_;
goto v_reusejp_2374_;
}
v_reusejp_2374_:
{
lean_object* v___x_2377_; 
if (v_isShared_2373_ == 0)
{
lean_ctor_set(v___x_2372_, 0, v___x_2375_);
v___x_2377_ = v___x_2372_;
goto v_reusejp_2376_;
}
else
{
lean_object* v_reuseFailAlloc_2378_; 
v_reuseFailAlloc_2378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2378_, 0, v___x_2375_);
lean_ctor_set(v_reuseFailAlloc_2378_, 1, v_a_2370_);
v___x_2377_ = v_reuseFailAlloc_2378_;
goto v_reusejp_2376_;
}
v_reusejp_2376_:
{
return v___x_2377_;
}
}
}
}
else
{
lean_object* v_a_2381_; lean_object* v_a_2382_; lean_object* v___x_2384_; uint8_t v_isShared_2385_; uint8_t v_isSharedCheck_2389_; 
lean_del_object(v___x_2360_);
lean_dec(v_kind_2339_);
lean_dec(v_info_2338_);
v_a_2381_ = lean_ctor_get(v___x_2368_, 0);
v_a_2382_ = lean_ctor_get(v___x_2368_, 1);
v_isSharedCheck_2389_ = !lean_is_exclusive(v___x_2368_);
if (v_isSharedCheck_2389_ == 0)
{
v___x_2384_ = v___x_2368_;
v_isShared_2385_ = v_isSharedCheck_2389_;
goto v_resetjp_2383_;
}
else
{
lean_inc(v_a_2382_);
lean_inc(v_a_2381_);
lean_dec(v___x_2368_);
v___x_2384_ = lean_box(0);
v_isShared_2385_ = v_isSharedCheck_2389_;
goto v_resetjp_2383_;
}
v_resetjp_2383_:
{
lean_object* v___x_2387_; 
if (v_isShared_2385_ == 0)
{
v___x_2387_ = v___x_2384_;
goto v_reusejp_2386_;
}
else
{
lean_object* v_reuseFailAlloc_2388_; 
v_reuseFailAlloc_2388_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2388_, 0, v_a_2381_);
lean_ctor_set(v_reuseFailAlloc_2388_, 1, v_a_2382_);
v___x_2387_ = v_reuseFailAlloc_2388_;
goto v_reusejp_2386_;
}
v_reusejp_2386_:
{
return v___x_2387_;
}
}
}
}
}
else
{
lean_object* v___x_2394_; lean_object* v___x_2395_; lean_object* v___x_2397_; 
lean_dec(v_ref_2350_);
lean_dec(v_maxRecDepth_2348_);
lean_dec(v_currRecDepth_2347_);
lean_dec(v_currMacroScope_2346_);
lean_dec(v_quotContext_2345_);
lean_dec(v_methods_2344_);
v___x_2394_ = ((lean_object*)(l_Lean_expandMacros___closed__0));
v___x_2395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2395_, 0, v_stx_2334_);
lean_ctor_set(v___x_2395_, 1, v___x_2394_);
if (v_isShared_2357_ == 0)
{
lean_ctor_set_tag(v___x_2356_, 1);
lean_ctor_set(v___x_2356_, 0, v___x_2395_);
v___x_2397_ = v___x_2356_;
goto v_reusejp_2396_;
}
else
{
lean_object* v_reuseFailAlloc_2398_; 
v_reuseFailAlloc_2398_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2398_, 0, v___x_2395_);
lean_ctor_set(v_reuseFailAlloc_2398_, 1, v_a_2354_);
v___x_2397_ = v_reuseFailAlloc_2398_;
goto v_reusejp_2396_;
}
v_reusejp_2396_:
{
return v___x_2397_;
}
}
}
}
else
{
lean_object* v_a_2401_; lean_object* v_val_2402_; lean_object* v___f_2403_; 
lean_dec(v_ref_2350_);
lean_dec(v_maxRecDepth_2348_);
lean_dec(v_currRecDepth_2347_);
lean_dec(v_currMacroScope_2346_);
lean_dec(v_quotContext_2345_);
lean_dec(v_methods_2344_);
lean_dec_ref_known(v_stx_2334_, 3);
v_a_2401_ = lean_ctor_get(v___x_2352_, 1);
lean_inc(v_a_2401_);
lean_dec_ref_known(v___x_2352_, 2);
v_val_2402_ = lean_ctor_get(v_a_2353_, 0);
lean_inc(v_val_2402_);
lean_dec_ref_known(v_a_2353_, 1);
v___f_2403_ = lean_alloc_closure((void*)(l_Lean_expandMacros___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2403_, 0, v___x_2341_);
v_stx_2334_ = v_val_2402_;
v_p_2335_ = v___f_2403_;
v_a_2336_ = v___x_2351_;
v_a_2337_ = v_a_2401_;
goto _start;
}
}
else
{
lean_object* v_a_2405_; lean_object* v_a_2406_; lean_object* v___x_2408_; uint8_t v_isShared_2409_; uint8_t v_isSharedCheck_2413_; 
lean_dec_ref_known(v___x_2351_, 6);
lean_dec(v_ref_2350_);
lean_dec(v_maxRecDepth_2348_);
lean_dec(v_currRecDepth_2347_);
lean_dec(v_currMacroScope_2346_);
lean_dec(v_quotContext_2345_);
lean_dec(v_methods_2344_);
lean_dec_ref_known(v_stx_2334_, 3);
v_a_2405_ = lean_ctor_get(v___x_2352_, 0);
v_a_2406_ = lean_ctor_get(v___x_2352_, 1);
v_isSharedCheck_2413_ = !lean_is_exclusive(v___x_2352_);
if (v_isSharedCheck_2413_ == 0)
{
v___x_2408_ = v___x_2352_;
v_isShared_2409_ = v_isSharedCheck_2413_;
goto v_resetjp_2407_;
}
else
{
lean_inc(v_a_2406_);
lean_inc(v_a_2405_);
lean_dec(v___x_2352_);
v___x_2408_ = lean_box(0);
v_isShared_2409_ = v_isSharedCheck_2413_;
goto v_resetjp_2407_;
}
v_resetjp_2407_:
{
lean_object* v___x_2411_; 
if (v_isShared_2409_ == 0)
{
v___x_2411_ = v___x_2408_;
goto v_reusejp_2410_;
}
else
{
lean_object* v_reuseFailAlloc_2412_; 
v_reuseFailAlloc_2412_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2412_, 0, v_a_2405_);
lean_ctor_set(v_reuseFailAlloc_2412_, 1, v_a_2406_);
v___x_2411_ = v_reuseFailAlloc_2412_;
goto v_reusejp_2410_;
}
v_reusejp_2410_:
{
return v___x_2411_;
}
}
}
}
}
else
{
lean_object* v___x_2414_; 
lean_dec_ref(v_a_2336_);
lean_dec_ref(v_p_2335_);
v___x_2414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2414_, 0, v_stx_2334_);
lean_ctor_set(v___x_2414_, 1, v_a_2337_);
return v___x_2414_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(uint8_t v___x_2415_, size_t v_sz_2416_, size_t v_i_2417_, lean_object* v_bs_2418_, lean_object* v___y_2419_, lean_object* v___y_2420_){
_start:
{
uint8_t v___x_2421_; 
v___x_2421_ = lean_usize_dec_lt(v_i_2417_, v_sz_2416_);
if (v___x_2421_ == 0)
{
lean_object* v___x_2422_; 
v___x_2422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2422_, 0, v_bs_2418_);
lean_ctor_set(v___x_2422_, 1, v___y_2420_);
return v___x_2422_;
}
else
{
lean_object* v___x_2423_; lean_object* v___f_2424_; lean_object* v_v_2425_; lean_object* v___x_2426_; 
v___x_2423_ = lean_box(v___x_2415_);
v___f_2424_ = lean_alloc_closure((void*)(l_Lean_expandMacros___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2424_, 0, v___x_2423_);
v_v_2425_ = lean_array_uget_borrowed(v_bs_2418_, v_i_2417_);
lean_inc_ref(v___y_2419_);
lean_inc(v_v_2425_);
v___x_2426_ = l_Lean_expandMacros(v_v_2425_, v___f_2424_, v___y_2419_, v___y_2420_);
if (lean_obj_tag(v___x_2426_) == 0)
{
lean_object* v_a_2427_; lean_object* v_a_2428_; lean_object* v___x_2429_; lean_object* v_bs_x27_2430_; size_t v___x_2431_; size_t v___x_2432_; lean_object* v___x_2433_; 
v_a_2427_ = lean_ctor_get(v___x_2426_, 0);
lean_inc(v_a_2427_);
v_a_2428_ = lean_ctor_get(v___x_2426_, 1);
lean_inc(v_a_2428_);
lean_dec_ref_known(v___x_2426_, 2);
v___x_2429_ = lean_unsigned_to_nat(0u);
v_bs_x27_2430_ = lean_array_uset(v_bs_2418_, v_i_2417_, v___x_2429_);
v___x_2431_ = ((size_t)1ULL);
v___x_2432_ = lean_usize_add(v_i_2417_, v___x_2431_);
v___x_2433_ = lean_array_uset(v_bs_x27_2430_, v_i_2417_, v_a_2427_);
v_i_2417_ = v___x_2432_;
v_bs_2418_ = v___x_2433_;
v___y_2420_ = v_a_2428_;
goto _start;
}
else
{
lean_object* v_a_2435_; lean_object* v_a_2436_; lean_object* v___x_2438_; uint8_t v_isShared_2439_; uint8_t v_isSharedCheck_2443_; 
lean_dec_ref(v_bs_2418_);
v_a_2435_ = lean_ctor_get(v___x_2426_, 0);
v_a_2436_ = lean_ctor_get(v___x_2426_, 1);
v_isSharedCheck_2443_ = !lean_is_exclusive(v___x_2426_);
if (v_isSharedCheck_2443_ == 0)
{
v___x_2438_ = v___x_2426_;
v_isShared_2439_ = v_isSharedCheck_2443_;
goto v_resetjp_2437_;
}
else
{
lean_inc(v_a_2436_);
lean_inc(v_a_2435_);
lean_dec(v___x_2426_);
v___x_2438_ = lean_box(0);
v_isShared_2439_ = v_isSharedCheck_2443_;
goto v_resetjp_2437_;
}
v_resetjp_2437_:
{
lean_object* v___x_2441_; 
if (v_isShared_2439_ == 0)
{
v___x_2441_ = v___x_2438_;
goto v_reusejp_2440_;
}
else
{
lean_object* v_reuseFailAlloc_2442_; 
v_reuseFailAlloc_2442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2442_, 0, v_a_2435_);
lean_ctor_set(v_reuseFailAlloc_2442_, 1, v_a_2436_);
v___x_2441_ = v_reuseFailAlloc_2442_;
goto v_reusejp_2440_;
}
v_reusejp_2440_:
{
return v___x_2441_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0___boxed(lean_object* v___x_2444_, lean_object* v_sz_2445_, lean_object* v_i_2446_, lean_object* v_bs_2447_, lean_object* v___y_2448_, lean_object* v___y_2449_){
_start:
{
uint8_t v___x_1802__boxed_2450_; size_t v_sz_boxed_2451_; size_t v_i_boxed_2452_; lean_object* v_res_2453_; 
v___x_1802__boxed_2450_ = lean_unbox(v___x_2444_);
v_sz_boxed_2451_ = lean_unbox_usize(v_sz_2445_);
lean_dec(v_sz_2445_);
v_i_boxed_2452_ = lean_unbox_usize(v_i_2446_);
lean_dec(v_i_2446_);
v_res_2453_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(v___x_1802__boxed_2450_, v_sz_boxed_2451_, v_i_boxed_2452_, v_bs_2447_, v___y_2448_, v___y_2449_);
lean_dec_ref(v___y_2448_);
return v_res_2453_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom(lean_object* v_src_2454_, lean_object* v_val_2455_, uint8_t v_canonical_2456_){
_start:
{
lean_object* v___x_2457_; uint8_t v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; 
v___x_2457_ = l_Lean_SourceInfo_fromRef(v_src_2454_, v_canonical_2456_);
v___x_2458_ = 1;
lean_inc(v_val_2455_);
v___x_2459_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_val_2455_, v___x_2458_);
v___x_2460_ = lean_unsigned_to_nat(0u);
v___x_2461_ = lean_string_utf8_byte_size(v___x_2459_);
v___x_2462_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2462_, 0, v___x_2459_);
lean_ctor_set(v___x_2462_, 1, v___x_2460_);
lean_ctor_set(v___x_2462_, 2, v___x_2461_);
v___x_2463_ = lean_box(0);
v___x_2464_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2464_, 0, v___x_2457_);
lean_ctor_set(v___x_2464_, 1, v___x_2462_);
lean_ctor_set(v___x_2464_, 2, v_val_2455_);
lean_ctor_set(v___x_2464_, 3, v___x_2463_);
return v___x_2464_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom___boxed(lean_object* v_src_2465_, lean_object* v_val_2466_, lean_object* v_canonical_2467_){
_start:
{
uint8_t v_canonical_boxed_2468_; lean_object* v_res_2469_; 
v_canonical_boxed_2468_ = lean_unbox(v_canonical_2467_);
v_res_2469_ = l_Lean_mkIdentFrom(v_src_2465_, v_val_2466_, v_canonical_boxed_2468_);
lean_dec(v_src_2465_);
return v_res_2469_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0(lean_object* v_val_2470_, uint8_t v_canonical_2471_, lean_object* v_toPure_2472_, lean_object* v_____do__lift_2473_){
_start:
{
lean_object* v___x_2474_; lean_object* v___x_2475_; 
v___x_2474_ = l_Lean_mkIdentFrom(v_____do__lift_2473_, v_val_2470_, v_canonical_2471_);
v___x_2475_ = lean_apply_2(v_toPure_2472_, lean_box(0), v___x_2474_);
return v___x_2475_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0___boxed(lean_object* v_val_2476_, lean_object* v_canonical_2477_, lean_object* v_toPure_2478_, lean_object* v_____do__lift_2479_){
_start:
{
uint8_t v_canonical_boxed_2480_; lean_object* v_res_2481_; 
v_canonical_boxed_2480_ = lean_unbox(v_canonical_2477_);
v_res_2481_ = l_Lean_mkIdentFromRef___redArg___lam__0(v_val_2476_, v_canonical_boxed_2480_, v_toPure_2478_, v_____do__lift_2479_);
lean_dec(v_____do__lift_2479_);
return v_res_2481_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg(lean_object* v_inst_2482_, lean_object* v_inst_2483_, lean_object* v_val_2484_, uint8_t v_canonical_2485_){
_start:
{
lean_object* v_toApplicative_2486_; lean_object* v_toBind_2487_; lean_object* v_getRef_2488_; lean_object* v_toPure_2489_; lean_object* v___x_2490_; lean_object* v___f_2491_; lean_object* v___x_2492_; 
v_toApplicative_2486_ = lean_ctor_get(v_inst_2482_, 0);
lean_inc_ref(v_toApplicative_2486_);
v_toBind_2487_ = lean_ctor_get(v_inst_2482_, 1);
lean_inc(v_toBind_2487_);
lean_dec_ref(v_inst_2482_);
v_getRef_2488_ = lean_ctor_get(v_inst_2483_, 0);
lean_inc(v_getRef_2488_);
lean_dec_ref(v_inst_2483_);
v_toPure_2489_ = lean_ctor_get(v_toApplicative_2486_, 1);
lean_inc(v_toPure_2489_);
lean_dec_ref(v_toApplicative_2486_);
v___x_2490_ = lean_box(v_canonical_2485_);
v___f_2491_ = lean_alloc_closure((void*)(l_Lean_mkIdentFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2491_, 0, v_val_2484_);
lean_closure_set(v___f_2491_, 1, v___x_2490_);
lean_closure_set(v___f_2491_, 2, v_toPure_2489_);
v___x_2492_ = lean_apply_4(v_toBind_2487_, lean_box(0), lean_box(0), v_getRef_2488_, v___f_2491_);
return v___x_2492_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___boxed(lean_object* v_inst_2493_, lean_object* v_inst_2494_, lean_object* v_val_2495_, lean_object* v_canonical_2496_){
_start:
{
uint8_t v_canonical_boxed_2497_; lean_object* v_res_2498_; 
v_canonical_boxed_2497_ = lean_unbox(v_canonical_2496_);
v_res_2498_ = l_Lean_mkIdentFromRef___redArg(v_inst_2493_, v_inst_2494_, v_val_2495_, v_canonical_boxed_2497_);
return v_res_2498_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef(lean_object* v_m_2499_, lean_object* v_inst_2500_, lean_object* v_inst_2501_, lean_object* v_val_2502_, uint8_t v_canonical_2503_){
_start:
{
lean_object* v___x_2504_; 
v___x_2504_ = l_Lean_mkIdentFromRef___redArg(v_inst_2500_, v_inst_2501_, v_val_2502_, v_canonical_2503_);
return v___x_2504_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___boxed(lean_object* v_m_2505_, lean_object* v_inst_2506_, lean_object* v_inst_2507_, lean_object* v_val_2508_, lean_object* v_canonical_2509_){
_start:
{
uint8_t v_canonical_boxed_2510_; lean_object* v_res_2511_; 
v_canonical_boxed_2510_ = lean_unbox(v_canonical_2509_);
v_res_2511_ = l_Lean_mkIdentFromRef(v_m_2505_, v_inst_2506_, v_inst_2507_, v_val_2508_, v_canonical_boxed_2510_);
return v_res_2511_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom(lean_object* v_src_2515_, lean_object* v_c_2516_, uint8_t v_canonical_2517_){
_start:
{
lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v_id_2520_; lean_object* v___x_2521_; uint8_t v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; 
v___x_2518_ = ((lean_object*)(l_Lean_mkCIdentFrom___closed__1));
v___x_2519_ = lean_unsigned_to_nat(0u);
lean_inc(v_c_2516_);
v_id_2520_ = l_Lean_addMacroScope(v___x_2518_, v_c_2516_, v___x_2519_);
v___x_2521_ = l_Lean_SourceInfo_fromRef(v_src_2515_, v_canonical_2517_);
v___x_2522_ = 1;
lean_inc(v_id_2520_);
v___x_2523_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_id_2520_, v___x_2522_);
v___x_2524_ = lean_string_utf8_byte_size(v___x_2523_);
v___x_2525_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2525_, 0, v___x_2523_);
lean_ctor_set(v___x_2525_, 1, v___x_2519_);
lean_ctor_set(v___x_2525_, 2, v___x_2524_);
v___x_2526_ = lean_box(0);
v___x_2527_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2527_, 0, v_c_2516_);
lean_ctor_set(v___x_2527_, 1, v___x_2526_);
v___x_2528_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2528_, 0, v___x_2527_);
lean_ctor_set(v___x_2528_, 1, v___x_2526_);
v___x_2529_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2529_, 0, v___x_2521_);
lean_ctor_set(v___x_2529_, 1, v___x_2525_);
lean_ctor_set(v___x_2529_, 2, v_id_2520_);
lean_ctor_set(v___x_2529_, 3, v___x_2528_);
return v___x_2529_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom___boxed(lean_object* v_src_2530_, lean_object* v_c_2531_, lean_object* v_canonical_2532_){
_start:
{
uint8_t v_canonical_boxed_2533_; lean_object* v_res_2534_; 
v_canonical_boxed_2533_ = lean_unbox(v_canonical_2532_);
v_res_2534_ = l_Lean_mkCIdentFrom(v_src_2530_, v_c_2531_, v_canonical_boxed_2533_);
lean_dec(v_src_2530_);
return v_res_2534_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0(lean_object* v_c_2535_, uint8_t v_canonical_2536_, lean_object* v_toPure_2537_, lean_object* v_____do__lift_2538_){
_start:
{
lean_object* v___x_2539_; lean_object* v___x_2540_; 
v___x_2539_ = l_Lean_mkCIdentFrom(v_____do__lift_2538_, v_c_2535_, v_canonical_2536_);
v___x_2540_ = lean_apply_2(v_toPure_2537_, lean_box(0), v___x_2539_);
return v___x_2540_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0___boxed(lean_object* v_c_2541_, lean_object* v_canonical_2542_, lean_object* v_toPure_2543_, lean_object* v_____do__lift_2544_){
_start:
{
uint8_t v_canonical_boxed_2545_; lean_object* v_res_2546_; 
v_canonical_boxed_2545_ = lean_unbox(v_canonical_2542_);
v_res_2546_ = l_Lean_mkCIdentFromRef___redArg___lam__0(v_c_2541_, v_canonical_boxed_2545_, v_toPure_2543_, v_____do__lift_2544_);
lean_dec(v_____do__lift_2544_);
return v_res_2546_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg(lean_object* v_inst_2547_, lean_object* v_inst_2548_, lean_object* v_c_2549_, uint8_t v_canonical_2550_){
_start:
{
lean_object* v_toApplicative_2551_; lean_object* v_toBind_2552_; lean_object* v_getRef_2553_; lean_object* v_toPure_2554_; lean_object* v___x_2555_; lean_object* v___f_2556_; lean_object* v___x_2557_; 
v_toApplicative_2551_ = lean_ctor_get(v_inst_2547_, 0);
lean_inc_ref(v_toApplicative_2551_);
v_toBind_2552_ = lean_ctor_get(v_inst_2547_, 1);
lean_inc(v_toBind_2552_);
lean_dec_ref(v_inst_2547_);
v_getRef_2553_ = lean_ctor_get(v_inst_2548_, 0);
lean_inc(v_getRef_2553_);
lean_dec_ref(v_inst_2548_);
v_toPure_2554_ = lean_ctor_get(v_toApplicative_2551_, 1);
lean_inc(v_toPure_2554_);
lean_dec_ref(v_toApplicative_2551_);
v___x_2555_ = lean_box(v_canonical_2550_);
v___f_2556_ = lean_alloc_closure((void*)(l_Lean_mkCIdentFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2556_, 0, v_c_2549_);
lean_closure_set(v___f_2556_, 1, v___x_2555_);
lean_closure_set(v___f_2556_, 2, v_toPure_2554_);
v___x_2557_ = lean_apply_4(v_toBind_2552_, lean_box(0), lean_box(0), v_getRef_2553_, v___f_2556_);
return v___x_2557_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___boxed(lean_object* v_inst_2558_, lean_object* v_inst_2559_, lean_object* v_c_2560_, lean_object* v_canonical_2561_){
_start:
{
uint8_t v_canonical_boxed_2562_; lean_object* v_res_2563_; 
v_canonical_boxed_2562_ = lean_unbox(v_canonical_2561_);
v_res_2563_ = l_Lean_mkCIdentFromRef___redArg(v_inst_2558_, v_inst_2559_, v_c_2560_, v_canonical_boxed_2562_);
return v_res_2563_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef(lean_object* v_m_2564_, lean_object* v_inst_2565_, lean_object* v_inst_2566_, lean_object* v_c_2567_, uint8_t v_canonical_2568_){
_start:
{
lean_object* v___x_2569_; 
v___x_2569_ = l_Lean_mkCIdentFromRef___redArg(v_inst_2565_, v_inst_2566_, v_c_2567_, v_canonical_2568_);
return v___x_2569_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___boxed(lean_object* v_m_2570_, lean_object* v_inst_2571_, lean_object* v_inst_2572_, lean_object* v_c_2573_, lean_object* v_canonical_2574_){
_start:
{
uint8_t v_canonical_boxed_2575_; lean_object* v_res_2576_; 
v_canonical_boxed_2575_ = lean_unbox(v_canonical_2574_);
v_res_2576_ = l_Lean_mkCIdentFromRef(v_m_2570_, v_inst_2571_, v_inst_2572_, v_c_2573_, v_canonical_boxed_2575_);
return v_res_2576_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdent(lean_object* v_c_2577_){
_start:
{
lean_object* v___x_2578_; uint8_t v___x_2579_; lean_object* v___x_2580_; 
v___x_2578_ = lean_box(0);
v___x_2579_ = 0;
v___x_2580_ = l_Lean_mkCIdentFrom(v___x_2578_, v_c_2577_, v___x_2579_);
return v___x_2580_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdent(lean_object* v_val_2581_){
_start:
{
lean_object* v___x_2582_; uint8_t v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; 
v___x_2582_ = lean_box(2);
v___x_2583_ = 1;
lean_inc(v_val_2581_);
v___x_2584_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_val_2581_, v___x_2583_);
v___x_2585_ = lean_unsigned_to_nat(0u);
v___x_2586_ = lean_string_utf8_byte_size(v___x_2584_);
v___x_2587_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2587_, 0, v___x_2584_);
lean_ctor_set(v___x_2587_, 1, v___x_2585_);
lean_ctor_set(v___x_2587_, 2, v___x_2586_);
v___x_2588_ = lean_box(0);
v___x_2589_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2589_, 0, v___x_2582_);
lean_ctor_set(v___x_2589_, 1, v___x_2587_);
lean_ctor_set(v___x_2589_, 2, v_val_2581_);
lean_ctor_set(v___x_2589_, 3, v___x_2588_);
return v___x_2589_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkGroupNode(lean_object* v_args_2593_){
_start:
{
lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; 
v___x_2594_ = ((lean_object*)(l_Lean_mkGroupNode___closed__1));
v___x_2595_ = lean_box(2);
v___x_2596_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2596_, 0, v___x_2595_);
lean_ctor_set(v___x_2596_, 1, v___x_2594_);
lean_ctor_set(v___x_2596_, 2, v_args_2593_);
return v___x_2596_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0(lean_object* v_sep_2597_, lean_object* v_as_2598_, size_t v_sz_2599_, size_t v_i_2600_, lean_object* v_b_2601_){
_start:
{
uint8_t v___x_2602_; 
v___x_2602_ = lean_usize_dec_lt(v_i_2600_, v_sz_2599_);
if (v___x_2602_ == 0)
{
lean_dec(v_sep_2597_);
return v_b_2601_;
}
else
{
lean_object* v_fst_2603_; lean_object* v_snd_2604_; lean_object* v___x_2606_; uint8_t v_isShared_2607_; uint8_t v_isSharedCheck_2624_; 
v_fst_2603_ = lean_ctor_get(v_b_2601_, 0);
v_snd_2604_ = lean_ctor_get(v_b_2601_, 1);
v_isSharedCheck_2624_ = !lean_is_exclusive(v_b_2601_);
if (v_isSharedCheck_2624_ == 0)
{
v___x_2606_ = v_b_2601_;
v_isShared_2607_ = v_isSharedCheck_2624_;
goto v_resetjp_2605_;
}
else
{
lean_inc(v_snd_2604_);
lean_inc(v_fst_2603_);
lean_dec(v_b_2601_);
v___x_2606_ = lean_box(0);
v_isShared_2607_ = v_isSharedCheck_2624_;
goto v_resetjp_2605_;
}
v_resetjp_2605_:
{
lean_object* v_r_2609_; lean_object* v_i_2618_; lean_object* v_a_2619_; uint8_t v___x_2620_; 
v_i_2618_ = lean_unsigned_to_nat(0u);
v_a_2619_ = lean_array_uget_borrowed(v_as_2598_, v_i_2600_);
v___x_2620_ = lean_nat_dec_lt(v_i_2618_, v_fst_2603_);
if (v___x_2620_ == 0)
{
lean_object* v___x_2621_; 
lean_inc(v_a_2619_);
v___x_2621_ = lean_array_push(v_snd_2604_, v_a_2619_);
v_r_2609_ = v___x_2621_;
goto v___jp_2608_;
}
else
{
lean_object* v___x_2622_; lean_object* v___x_2623_; 
lean_inc(v_sep_2597_);
v___x_2622_ = lean_array_push(v_snd_2604_, v_sep_2597_);
lean_inc(v_a_2619_);
v___x_2623_ = lean_array_push(v___x_2622_, v_a_2619_);
v_r_2609_ = v___x_2623_;
goto v___jp_2608_;
}
v___jp_2608_:
{
lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2613_; 
v___x_2610_ = lean_unsigned_to_nat(1u);
v___x_2611_ = lean_nat_add(v_fst_2603_, v___x_2610_);
lean_dec(v_fst_2603_);
if (v_isShared_2607_ == 0)
{
lean_ctor_set(v___x_2606_, 1, v_r_2609_);
lean_ctor_set(v___x_2606_, 0, v___x_2611_);
v___x_2613_ = v___x_2606_;
goto v_reusejp_2612_;
}
else
{
lean_object* v_reuseFailAlloc_2617_; 
v_reuseFailAlloc_2617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2617_, 0, v___x_2611_);
lean_ctor_set(v_reuseFailAlloc_2617_, 1, v_r_2609_);
v___x_2613_ = v_reuseFailAlloc_2617_;
goto v_reusejp_2612_;
}
v_reusejp_2612_:
{
size_t v___x_2614_; size_t v___x_2615_; 
v___x_2614_ = ((size_t)1ULL);
v___x_2615_ = lean_usize_add(v_i_2600_, v___x_2614_);
v_i_2600_ = v___x_2615_;
v_b_2601_ = v___x_2613_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___boxed(lean_object* v_sep_2625_, lean_object* v_as_2626_, lean_object* v_sz_2627_, lean_object* v_i_2628_, lean_object* v_b_2629_){
_start:
{
size_t v_sz_boxed_2630_; size_t v_i_boxed_2631_; lean_object* v_res_2632_; 
v_sz_boxed_2630_ = lean_unbox_usize(v_sz_2627_);
lean_dec(v_sz_2627_);
v_i_boxed_2631_ = lean_unbox_usize(v_i_2628_);
lean_dec(v_i_2628_);
v_res_2632_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0(v_sep_2625_, v_as_2626_, v_sz_boxed_2630_, v_i_boxed_2631_, v_b_2629_);
lean_dec_ref(v_as_2626_);
return v_res_2632_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkSepArray(lean_object* v_as_2638_, lean_object* v_sep_2639_){
_start:
{
lean_object* v___x_2640_; size_t v_sz_2641_; size_t v___x_2642_; lean_object* v___x_2643_; lean_object* v_snd_2644_; 
v___x_2640_ = ((lean_object*)(l_Lean_mkSepArray___closed__1));
v_sz_2641_ = lean_array_size(v_as_2638_);
v___x_2642_ = ((size_t)0ULL);
v___x_2643_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0(v_sep_2639_, v_as_2638_, v_sz_2641_, v___x_2642_, v___x_2640_);
v_snd_2644_ = lean_ctor_get(v___x_2643_, 1);
lean_inc(v_snd_2644_);
lean_dec_ref(v___x_2643_);
return v_snd_2644_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkSepArray___boxed(lean_object* v_as_2645_, lean_object* v_sep_2646_){
_start:
{
lean_object* v_res_2647_; 
v_res_2647_ = l_Lean_mkSepArray(v_as_2645_, v_sep_2646_);
lean_dec_ref(v_as_2645_);
return v_res_2647_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkOptionalNode(lean_object* v_arg_2655_){
_start:
{
if (lean_obj_tag(v_arg_2655_) == 0)
{
lean_object* v___x_2656_; 
v___x_2656_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__2));
return v___x_2656_;
}
else
{
lean_object* v_val_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; 
v_val_2657_ = lean_ctor_get(v_arg_2655_, 0);
lean_inc(v_val_2657_);
lean_dec_ref_known(v_arg_2655_, 1);
v___x_2658_ = lean_unsigned_to_nat(1u);
v___x_2659_ = lean_mk_empty_array_with_capacity(v___x_2658_);
v___x_2660_ = lean_array_push(v___x_2659_, v_val_2657_);
v___x_2661_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_2662_ = lean_box(2);
v___x_2663_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2663_, 0, v___x_2662_);
lean_ctor_set(v___x_2663_, 1, v___x_2661_);
lean_ctor_set(v___x_2663_, 2, v___x_2660_);
return v___x_2663_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkHole(lean_object* v_ref_2670_, uint8_t v_canonical_2671_){
_start:
{
lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; 
v___x_2672_ = ((lean_object*)(l_Lean_mkHole___closed__1));
v___x_2673_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0));
v___x_2674_ = l_Lean_mkAtomFrom(v_ref_2670_, v___x_2673_, v_canonical_2671_);
v___x_2675_ = lean_unsigned_to_nat(1u);
v___x_2676_ = lean_mk_empty_array_with_capacity(v___x_2675_);
v___x_2677_ = lean_array_push(v___x_2676_, v___x_2674_);
v___x_2678_ = lean_box(2);
v___x_2679_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2679_, 0, v___x_2678_);
lean_ctor_set(v___x_2679_, 1, v___x_2672_);
lean_ctor_set(v___x_2679_, 2, v___x_2677_);
return v___x_2679_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkHole___boxed(lean_object* v_ref_2680_, lean_object* v_canonical_2681_){
_start:
{
uint8_t v_canonical_boxed_2682_; lean_object* v_res_2683_; 
v_canonical_boxed_2682_ = lean_unbox(v_canonical_2681_);
v_res_2683_ = l_Lean_mkHole(v_ref_2680_, v_canonical_boxed_2682_);
lean_dec(v_ref_2680_);
return v_res_2683_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep(lean_object* v_a_2684_, lean_object* v_sep_2685_){
_start:
{
lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; 
v___x_2686_ = l_Lean_mkSepArray(v_a_2684_, v_sep_2685_);
v___x_2687_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_2688_ = lean_box(2);
v___x_2689_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2689_, 0, v___x_2688_);
lean_ctor_set(v___x_2689_, 1, v___x_2687_);
lean_ctor_set(v___x_2689_, 2, v___x_2686_);
return v___x_2689_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep___boxed(lean_object* v_a_2690_, lean_object* v_sep_2691_){
_start:
{
lean_object* v_res_2692_; 
v_res_2692_ = l_Lean_Syntax_mkSep(v_a_2690_, v_sep_2691_);
lean_dec_ref(v_a_2690_);
return v_res_2692_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems(lean_object* v_sep_2699_, lean_object* v_elems_2700_){
_start:
{
uint8_t v___x_2701_; 
lean_inc_ref(v_sep_2699_);
v___x_2701_ = lean_string_isempty(v_sep_2699_);
if (v___x_2701_ == 0)
{
lean_object* v___x_2702_; lean_object* v___x_2703_; 
v___x_2702_ = l_Lean_mkAtom(v_sep_2699_);
v___x_2703_ = l_Lean_mkSepArray(v_elems_2700_, v___x_2702_);
return v___x_2703_;
}
else
{
lean_object* v___x_2704_; lean_object* v___x_2705_; 
lean_dec_ref(v_sep_2699_);
v___x_2704_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__1));
v___x_2705_ = l_Lean_mkSepArray(v_elems_2700_, v___x_2704_);
return v___x_2705_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems___boxed(lean_object* v_sep_2706_, lean_object* v_elems_2707_){
_start:
{
lean_object* v_res_2708_; 
v_res_2708_ = l_Lean_Syntax_SepArray_ofElems(v_sep_2706_, v_elems_2707_);
lean_dec_ref(v_elems_2707_);
return v_res_2708_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0(lean_object* v_elems_2709_, lean_object* v_toPure_2710_, lean_object* v_sep_2711_, lean_object* v_ref_2712_){
_start:
{
lean_object* v___y_2714_; uint8_t v___x_2717_; 
lean_inc_ref(v_sep_2711_);
v___x_2717_ = lean_string_isempty(v_sep_2711_);
if (v___x_2717_ == 0)
{
lean_object* v___x_2718_; 
v___x_2718_ = l_Lean_mkAtomFrom(v_ref_2712_, v_sep_2711_, v___x_2717_);
v___y_2714_ = v___x_2718_;
goto v___jp_2713_;
}
else
{
lean_object* v___x_2719_; 
lean_dec_ref(v_sep_2711_);
v___x_2719_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__1));
v___y_2714_ = v___x_2719_;
goto v___jp_2713_;
}
v___jp_2713_:
{
lean_object* v___x_2715_; lean_object* v___x_2716_; 
v___x_2715_ = l_Lean_mkSepArray(v_elems_2709_, v___y_2714_);
v___x_2716_ = lean_apply_2(v_toPure_2710_, lean_box(0), v___x_2715_);
return v___x_2716_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0___boxed(lean_object* v_elems_2720_, lean_object* v_toPure_2721_, lean_object* v_sep_2722_, lean_object* v_ref_2723_){
_start:
{
lean_object* v_res_2724_; 
v_res_2724_ = l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0(v_elems_2720_, v_toPure_2721_, v_sep_2722_, v_ref_2723_);
lean_dec(v_ref_2723_);
lean_dec_ref(v_elems_2720_);
return v_res_2724_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg(lean_object* v_inst_2725_, lean_object* v_inst_2726_, lean_object* v_sep_2727_, lean_object* v_elems_2728_){
_start:
{
lean_object* v_toApplicative_2729_; lean_object* v_toBind_2730_; lean_object* v_getRef_2731_; lean_object* v_toPure_2732_; lean_object* v___f_2733_; lean_object* v___x_2734_; 
v_toApplicative_2729_ = lean_ctor_get(v_inst_2725_, 0);
lean_inc_ref(v_toApplicative_2729_);
v_toBind_2730_ = lean_ctor_get(v_inst_2725_, 1);
lean_inc(v_toBind_2730_);
lean_dec_ref(v_inst_2725_);
v_getRef_2731_ = lean_ctor_get(v_inst_2726_, 0);
lean_inc(v_getRef_2731_);
lean_dec_ref(v_inst_2726_);
v_toPure_2732_ = lean_ctor_get(v_toApplicative_2729_, 1);
lean_inc(v_toPure_2732_);
lean_dec_ref(v_toApplicative_2729_);
v___f_2733_ = lean_alloc_closure((void*)(l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2733_, 0, v_elems_2728_);
lean_closure_set(v___f_2733_, 1, v_toPure_2732_);
lean_closure_set(v___f_2733_, 2, v_sep_2727_);
v___x_2734_ = lean_apply_4(v_toBind_2730_, lean_box(0), lean_box(0), v_getRef_2731_, v___f_2733_);
return v___x_2734_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef(lean_object* v_m_2735_, lean_object* v_inst_2736_, lean_object* v_inst_2737_, lean_object* v_sep_2738_, lean_object* v_elems_2739_){
_start:
{
lean_object* v___x_2740_; 
v___x_2740_ = l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg(v_inst_2736_, v_inst_2737_, v_sep_2738_, v_elems_2739_);
return v___x_2740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg(lean_object* v_sep_2741_, lean_object* v_elems_2742_){
_start:
{
lean_object* v___x_2743_; 
v___x_2743_ = l_Lean_Syntax_SepArray_ofElems(v_sep_2741_, v_elems_2742_);
return v___x_2743_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg___boxed(lean_object* v_sep_2744_, lean_object* v_elems_2745_){
_start:
{
lean_object* v_res_2746_; 
v_res_2746_ = l_Lean_Syntax_TSepArray_ofElems___redArg(v_sep_2744_, v_elems_2745_);
lean_dec_ref(v_elems_2745_);
return v_res_2746_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems(lean_object* v_k_2747_, lean_object* v_sep_2748_, lean_object* v_elems_2749_){
_start:
{
lean_object* v___x_2750_; 
v___x_2750_ = l_Lean_Syntax_SepArray_ofElems(v_sep_2748_, v_elems_2749_);
return v___x_2750_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___boxed(lean_object* v_k_2751_, lean_object* v_sep_2752_, lean_object* v_elems_2753_){
_start:
{
lean_object* v_res_2754_; 
v_res_2754_ = l_Lean_Syntax_TSepArray_ofElems(v_k_2751_, v_sep_2752_, v_elems_2753_);
lean_dec_ref(v_elems_2753_);
lean_dec(v_k_2751_);
return v_res_2754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayTSepArray(lean_object* v_k_2755_, lean_object* v_sep_2756_){
_start:
{
lean_object* v___x_2757_; 
v___x_2757_ = lean_alloc_closure((void*)(l_Lean_Syntax_TSepArray_ofElems___boxed), 3, 2);
lean_closure_set(v___x_2757_, 0, v_k_2755_);
lean_closure_set(v___x_2757_, 1, v_sep_2756_);
return v___x_2757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkApp(lean_object* v_fn_2764_, lean_object* v_x_2765_){
_start:
{
lean_object* v___x_2766_; lean_object* v___x_2767_; uint8_t v___x_2768_; 
v___x_2766_ = lean_array_get_size(v_x_2765_);
v___x_2767_ = lean_unsigned_to_nat(0u);
v___x_2768_ = lean_nat_dec_eq(v___x_2766_, v___x_2767_);
if (v___x_2768_ == 0)
{
lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; 
v___x_2769_ = ((lean_object*)(l_Lean_Syntax_mkApp___closed__1));
v___x_2770_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_2771_ = lean_box(2);
v___x_2772_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2772_, 0, v___x_2771_);
lean_ctor_set(v___x_2772_, 1, v___x_2770_);
lean_ctor_set(v___x_2772_, 2, v_x_2765_);
v___x_2773_ = lean_unsigned_to_nat(2u);
v___x_2774_ = lean_mk_empty_array_with_capacity(v___x_2773_);
v___x_2775_ = lean_array_push(v___x_2774_, v_fn_2764_);
v___x_2776_ = lean_array_push(v___x_2775_, v___x_2772_);
v___x_2777_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2777_, 0, v___x_2771_);
lean_ctor_set(v___x_2777_, 1, v___x_2769_);
lean_ctor_set(v___x_2777_, 2, v___x_2776_);
return v___x_2777_;
}
else
{
lean_dec_ref(v_x_2765_);
return v_fn_2764_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCApp(lean_object* v_fn_2778_, lean_object* v_args_2779_){
_start:
{
lean_object* v___x_2780_; lean_object* v___x_2781_; 
v___x_2780_ = l_Lean_mkCIdent(v_fn_2778_);
v___x_2781_ = l_Lean_Syntax_mkApp(v___x_2780_, v_args_2779_);
return v___x_2781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkLit(lean_object* v_kind_2782_, lean_object* v_val_2783_, lean_object* v_info_2784_){
_start:
{
lean_object* v_atom_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; 
v_atom_2785_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_atom_2785_, 0, v_info_2784_);
lean_ctor_set(v_atom_2785_, 1, v_val_2783_);
v___x_2786_ = lean_unsigned_to_nat(1u);
v___x_2787_ = lean_mk_empty_array_with_capacity(v___x_2786_);
v___x_2788_ = lean_array_push(v___x_2787_, v_atom_2785_);
v___x_2789_ = lean_box(2);
v___x_2790_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2790_, 0, v___x_2789_);
lean_ctor_set(v___x_2790_, 1, v_kind_2782_);
lean_ctor_set(v___x_2790_, 2, v___x_2788_);
return v___x_2790_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit(uint32_t v_val_2794_, lean_object* v_info_2795_){
_start:
{
lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; 
v___x_2796_ = ((lean_object*)(l_Lean_Syntax_mkCharLit___closed__1));
v___x_2797_ = l_Char_quote(v_val_2794_);
v___x_2798_ = l_Lean_Syntax_mkLit(v___x_2796_, v___x_2797_, v_info_2795_);
return v___x_2798_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit___boxed(lean_object* v_val_2799_, lean_object* v_info_2800_){
_start:
{
uint32_t v_val_boxed_2801_; lean_object* v_res_2802_; 
v_val_boxed_2801_ = lean_unbox_uint32(v_val_2799_);
lean_dec(v_val_2799_);
v_res_2802_ = l_Lean_Syntax_mkCharLit(v_val_boxed_2801_, v_info_2800_);
return v_res_2802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkStrLit(lean_object* v_val_2806_, lean_object* v_info_2807_){
_start:
{
lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; 
v___x_2808_ = ((lean_object*)(l_Lean_Syntax_mkStrLit___closed__1));
v___x_2809_ = l_String_quote(v_val_2806_);
v___x_2810_ = l_Lean_Syntax_mkLit(v___x_2808_, v___x_2809_, v_info_2807_);
return v___x_2810_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNumLit(lean_object* v_val_2814_, lean_object* v_info_2815_){
_start:
{
lean_object* v___x_2816_; lean_object* v___x_2817_; 
v___x_2816_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
v___x_2817_ = l_Lean_Syntax_mkLit(v___x_2816_, v_val_2814_, v_info_2815_);
return v___x_2817_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNatLit(lean_object* v_val_2818_, lean_object* v_info_2819_){
_start:
{
lean_object* v___x_2820_; lean_object* v___x_2821_; lean_object* v___x_2822_; 
v___x_2820_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
v___x_2821_ = l_Nat_reprFast(v_val_2818_);
v___x_2822_ = l_Lean_Syntax_mkLit(v___x_2820_, v___x_2821_, v_info_2819_);
return v___x_2822_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkScientificLit(lean_object* v_val_2826_, lean_object* v_info_2827_){
_start:
{
lean_object* v___x_2828_; lean_object* v___x_2829_; 
v___x_2828_ = ((lean_object*)(l_Lean_Syntax_mkScientificLit___closed__1));
v___x_2829_ = l_Lean_Syntax_mkLit(v___x_2828_, v_val_2826_, v_info_2827_);
return v___x_2829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNameLit(lean_object* v_val_2833_, lean_object* v_info_2834_){
_start:
{
lean_object* v___x_2835_; lean_object* v___x_2836_; 
v___x_2835_ = ((lean_object*)(l_Lean_Syntax_mkNameLit___closed__1));
v___x_2836_ = l_Lean_Syntax_mkLit(v___x_2835_, v_val_2833_, v_info_2834_);
return v___x_2836_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(lean_object* v_s_2837_, lean_object* v_i_2838_, lean_object* v_val_2839_){
_start:
{
uint8_t v___x_2840_; 
v___x_2840_ = lean_string_utf8_at_end(v_s_2837_, v_i_2838_);
if (v___x_2840_ == 0)
{
uint32_t v_c_2841_; uint32_t v___x_2842_; uint8_t v___x_2843_; 
v_c_2841_ = lean_string_utf8_get(v_s_2837_, v_i_2838_);
v___x_2842_ = 48;
v___x_2843_ = lean_uint32_dec_eq(v_c_2841_, v___x_2842_);
if (v___x_2843_ == 0)
{
uint32_t v___x_2844_; uint8_t v___x_2845_; 
v___x_2844_ = 49;
v___x_2845_ = lean_uint32_dec_eq(v_c_2841_, v___x_2844_);
if (v___x_2845_ == 0)
{
uint32_t v___x_2846_; uint8_t v___x_2847_; 
v___x_2846_ = 95;
v___x_2847_ = lean_uint32_dec_eq(v_c_2841_, v___x_2846_);
if (v___x_2847_ == 0)
{
lean_object* v___x_2848_; 
lean_dec(v_val_2839_);
lean_dec(v_i_2838_);
v___x_2848_ = lean_box(0);
return v___x_2848_;
}
else
{
lean_object* v___x_2849_; 
v___x_2849_ = lean_string_utf8_next(v_s_2837_, v_i_2838_);
lean_dec(v_i_2838_);
v_i_2838_ = v___x_2849_;
goto _start;
}
}
else
{
lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; 
v___x_2851_ = lean_string_utf8_next(v_s_2837_, v_i_2838_);
lean_dec(v_i_2838_);
v___x_2852_ = lean_unsigned_to_nat(2u);
v___x_2853_ = lean_nat_mul(v___x_2852_, v_val_2839_);
lean_dec(v_val_2839_);
v___x_2854_ = lean_unsigned_to_nat(1u);
v___x_2855_ = lean_nat_add(v___x_2853_, v___x_2854_);
lean_dec(v___x_2853_);
v_i_2838_ = v___x_2851_;
v_val_2839_ = v___x_2855_;
goto _start;
}
}
else
{
lean_object* v___x_2857_; lean_object* v___x_2858_; lean_object* v___x_2859_; 
v___x_2857_ = lean_string_utf8_next(v_s_2837_, v_i_2838_);
lean_dec(v_i_2838_);
v___x_2858_ = lean_unsigned_to_nat(2u);
v___x_2859_ = lean_nat_mul(v___x_2858_, v_val_2839_);
lean_dec(v_val_2839_);
v_i_2838_ = v___x_2857_;
v_val_2839_ = v___x_2859_;
goto _start;
}
}
else
{
lean_object* v___x_2861_; 
lean_dec(v_i_2838_);
v___x_2861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2861_, 0, v_val_2839_);
return v___x_2861_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux___boxed(lean_object* v_s_2862_, lean_object* v_i_2863_, lean_object* v_val_2864_){
_start:
{
lean_object* v_res_2865_; 
v_res_2865_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(v_s_2862_, v_i_2863_, v_val_2864_);
lean_dec_ref(v_s_2862_);
return v_res_2865_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(lean_object* v_s_2866_, lean_object* v_i_2867_, lean_object* v_val_2868_){
_start:
{
uint8_t v___x_2869_; 
v___x_2869_ = lean_string_utf8_at_end(v_s_2866_, v_i_2867_);
if (v___x_2869_ == 0)
{
uint32_t v_c_2870_; uint8_t v___y_2872_; uint32_t v___x_2886_; uint8_t v___x_2887_; 
v_c_2870_ = lean_string_utf8_get(v_s_2866_, v_i_2867_);
v___x_2886_ = 48;
v___x_2887_ = lean_uint32_dec_le(v___x_2886_, v_c_2870_);
if (v___x_2887_ == 0)
{
v___y_2872_ = v___x_2869_;
goto v___jp_2871_;
}
else
{
uint32_t v___x_2888_; uint8_t v___x_2889_; 
v___x_2888_ = 55;
v___x_2889_ = lean_uint32_dec_le(v_c_2870_, v___x_2888_);
v___y_2872_ = v___x_2889_;
goto v___jp_2871_;
}
v___jp_2871_:
{
if (v___y_2872_ == 0)
{
uint32_t v___x_2873_; uint8_t v___x_2874_; 
v___x_2873_ = 95;
v___x_2874_ = lean_uint32_dec_eq(v_c_2870_, v___x_2873_);
if (v___x_2874_ == 0)
{
lean_object* v___x_2875_; 
lean_dec(v_val_2868_);
lean_dec(v_i_2867_);
v___x_2875_ = lean_box(0);
return v___x_2875_;
}
else
{
lean_object* v___x_2876_; 
v___x_2876_ = lean_string_utf8_next(v_s_2866_, v_i_2867_);
lean_dec(v_i_2867_);
v_i_2867_ = v___x_2876_;
goto _start;
}
}
else
{
lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; lean_object* v___x_2884_; 
v___x_2878_ = lean_string_utf8_next(v_s_2866_, v_i_2867_);
lean_dec(v_i_2867_);
v___x_2879_ = lean_unsigned_to_nat(8u);
v___x_2880_ = lean_nat_mul(v___x_2879_, v_val_2868_);
lean_dec(v_val_2868_);
v___x_2881_ = lean_uint32_to_nat(v_c_2870_);
v___x_2882_ = lean_nat_add(v___x_2880_, v___x_2881_);
lean_dec(v___x_2881_);
lean_dec(v___x_2880_);
v___x_2883_ = lean_unsigned_to_nat(48u);
v___x_2884_ = lean_nat_sub(v___x_2882_, v___x_2883_);
lean_dec(v___x_2882_);
v_i_2867_ = v___x_2878_;
v_val_2868_ = v___x_2884_;
goto _start;
}
}
}
else
{
lean_object* v___x_2890_; 
lean_dec(v_i_2867_);
v___x_2890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2890_, 0, v_val_2868_);
return v___x_2890_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux___boxed(lean_object* v_s_2891_, lean_object* v_i_2892_, lean_object* v_val_2893_){
_start:
{
lean_object* v_res_2894_; 
v_res_2894_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(v_s_2891_, v_i_2892_, v_val_2893_);
lean_dec_ref(v_s_2891_);
return v_res_2894_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(lean_object* v_s_2895_, lean_object* v_i_2896_){
_start:
{
uint32_t v_c_2897_; lean_object* v_i_2898_; uint32_t v___x_2925_; uint8_t v___x_2926_; 
v_c_2897_ = lean_string_utf8_get(v_s_2895_, v_i_2896_);
v_i_2898_ = lean_string_utf8_next(v_s_2895_, v_i_2896_);
v___x_2925_ = 48;
v___x_2926_ = lean_uint32_dec_le(v___x_2925_, v_c_2897_);
if (v___x_2926_ == 0)
{
goto v___jp_2913_;
}
else
{
uint32_t v___x_2927_; uint8_t v___x_2928_; 
v___x_2927_ = 57;
v___x_2928_ = lean_uint32_dec_le(v_c_2897_, v___x_2927_);
if (v___x_2928_ == 0)
{
goto v___jp_2913_;
}
else
{
lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; 
v___x_2929_ = lean_uint32_to_nat(v_c_2897_);
v___x_2930_ = lean_unsigned_to_nat(48u);
v___x_2931_ = lean_nat_sub(v___x_2929_, v___x_2930_);
lean_dec(v___x_2929_);
v___x_2932_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2932_, 0, v___x_2931_);
lean_ctor_set(v___x_2932_, 1, v_i_2898_);
v___x_2933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2933_, 0, v___x_2932_);
return v___x_2933_;
}
}
v___jp_2899_:
{
uint32_t v___x_2900_; uint8_t v___x_2901_; 
v___x_2900_ = 65;
v___x_2901_ = lean_uint32_dec_le(v___x_2900_, v_c_2897_);
if (v___x_2901_ == 0)
{
lean_object* v___x_2902_; 
lean_dec(v_i_2898_);
v___x_2902_ = lean_box(0);
return v___x_2902_;
}
else
{
uint32_t v___x_2903_; uint8_t v___x_2904_; 
v___x_2903_ = 70;
v___x_2904_ = lean_uint32_dec_le(v_c_2897_, v___x_2903_);
if (v___x_2904_ == 0)
{
lean_object* v___x_2905_; 
lean_dec(v_i_2898_);
v___x_2905_ = lean_box(0);
return v___x_2905_;
}
else
{
lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; 
v___x_2906_ = lean_unsigned_to_nat(10u);
v___x_2907_ = lean_uint32_to_nat(v_c_2897_);
v___x_2908_ = lean_nat_add(v___x_2906_, v___x_2907_);
lean_dec(v___x_2907_);
v___x_2909_ = lean_unsigned_to_nat(65u);
v___x_2910_ = lean_nat_sub(v___x_2908_, v___x_2909_);
lean_dec(v___x_2908_);
v___x_2911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2911_, 0, v___x_2910_);
lean_ctor_set(v___x_2911_, 1, v_i_2898_);
v___x_2912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2912_, 0, v___x_2911_);
return v___x_2912_;
}
}
}
v___jp_2913_:
{
uint32_t v___x_2914_; uint8_t v___x_2915_; 
v___x_2914_ = 97;
v___x_2915_ = lean_uint32_dec_le(v___x_2914_, v_c_2897_);
if (v___x_2915_ == 0)
{
goto v___jp_2899_;
}
else
{
uint32_t v___x_2916_; uint8_t v___x_2917_; 
v___x_2916_ = 102;
v___x_2917_ = lean_uint32_dec_le(v_c_2897_, v___x_2916_);
if (v___x_2917_ == 0)
{
goto v___jp_2899_;
}
else
{
lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; 
v___x_2918_ = lean_unsigned_to_nat(10u);
v___x_2919_ = lean_uint32_to_nat(v_c_2897_);
v___x_2920_ = lean_nat_add(v___x_2918_, v___x_2919_);
lean_dec(v___x_2919_);
v___x_2921_ = lean_unsigned_to_nat(97u);
v___x_2922_ = lean_nat_sub(v___x_2920_, v___x_2921_);
lean_dec(v___x_2920_);
v___x_2923_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2923_, 0, v___x_2922_);
lean_ctor_set(v___x_2923_, 1, v_i_2898_);
v___x_2924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2924_, 0, v___x_2923_);
return v___x_2924_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit___boxed(lean_object* v_s_2934_, lean_object* v_i_2935_){
_start:
{
lean_object* v_res_2936_; 
v_res_2936_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_2934_, v_i_2935_);
lean_dec(v_i_2935_);
lean_dec_ref(v_s_2934_);
return v_res_2936_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(lean_object* v_s_2937_, lean_object* v_i_2938_, lean_object* v_val_2939_){
_start:
{
uint8_t v___x_2940_; 
v___x_2940_ = lean_string_utf8_at_end(v_s_2937_, v_i_2938_);
if (v___x_2940_ == 0)
{
lean_object* v___x_2941_; 
v___x_2941_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_2937_, v_i_2938_);
if (lean_obj_tag(v___x_2941_) == 0)
{
uint32_t v___x_2942_; uint32_t v___x_2943_; uint8_t v___x_2944_; 
v___x_2942_ = lean_string_utf8_get(v_s_2937_, v_i_2938_);
v___x_2943_ = 95;
v___x_2944_ = lean_uint32_dec_eq(v___x_2942_, v___x_2943_);
if (v___x_2944_ == 0)
{
lean_object* v___x_2945_; 
lean_dec(v_val_2939_);
lean_dec(v_i_2938_);
v___x_2945_ = lean_box(0);
return v___x_2945_;
}
else
{
lean_object* v___x_2946_; 
v___x_2946_ = lean_string_utf8_next(v_s_2937_, v_i_2938_);
lean_dec(v_i_2938_);
v_i_2938_ = v___x_2946_;
goto _start;
}
}
else
{
lean_object* v_val_2948_; lean_object* v_fst_2949_; lean_object* v_snd_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2953_; 
lean_dec(v_i_2938_);
v_val_2948_ = lean_ctor_get(v___x_2941_, 0);
lean_inc(v_val_2948_);
lean_dec_ref_known(v___x_2941_, 1);
v_fst_2949_ = lean_ctor_get(v_val_2948_, 0);
lean_inc(v_fst_2949_);
v_snd_2950_ = lean_ctor_get(v_val_2948_, 1);
lean_inc(v_snd_2950_);
lean_dec(v_val_2948_);
v___x_2951_ = lean_unsigned_to_nat(16u);
v___x_2952_ = lean_nat_mul(v___x_2951_, v_val_2939_);
lean_dec(v_val_2939_);
v___x_2953_ = lean_nat_add(v___x_2952_, v_fst_2949_);
lean_dec(v_fst_2949_);
lean_dec(v___x_2952_);
v_i_2938_ = v_snd_2950_;
v_val_2939_ = v___x_2953_;
goto _start;
}
}
else
{
lean_object* v___x_2955_; 
lean_dec(v_i_2938_);
v___x_2955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2955_, 0, v_val_2939_);
return v___x_2955_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux___boxed(lean_object* v_s_2956_, lean_object* v_i_2957_, lean_object* v_val_2958_){
_start:
{
lean_object* v_res_2959_; 
v_res_2959_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(v_s_2956_, v_i_2957_, v_val_2958_);
lean_dec_ref(v_s_2956_);
return v_res_2959_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(lean_object* v_s_2960_, lean_object* v_i_2961_, lean_object* v_val_2962_){
_start:
{
uint8_t v___x_2963_; 
v___x_2963_ = lean_string_utf8_at_end(v_s_2960_, v_i_2961_);
if (v___x_2963_ == 0)
{
uint32_t v_c_2964_; uint8_t v___y_2966_; uint32_t v___x_2980_; uint8_t v___x_2981_; 
v_c_2964_ = lean_string_utf8_get(v_s_2960_, v_i_2961_);
v___x_2980_ = 48;
v___x_2981_ = lean_uint32_dec_le(v___x_2980_, v_c_2964_);
if (v___x_2981_ == 0)
{
v___y_2966_ = v___x_2963_;
goto v___jp_2965_;
}
else
{
uint32_t v___x_2982_; uint8_t v___x_2983_; 
v___x_2982_ = 57;
v___x_2983_ = lean_uint32_dec_le(v_c_2964_, v___x_2982_);
v___y_2966_ = v___x_2983_;
goto v___jp_2965_;
}
v___jp_2965_:
{
if (v___y_2966_ == 0)
{
uint32_t v___x_2967_; uint8_t v___x_2968_; 
v___x_2967_ = 95;
v___x_2968_ = lean_uint32_dec_eq(v_c_2964_, v___x_2967_);
if (v___x_2968_ == 0)
{
lean_object* v___x_2969_; 
lean_dec(v_val_2962_);
lean_dec(v_i_2961_);
v___x_2969_ = lean_box(0);
return v___x_2969_;
}
else
{
lean_object* v___x_2970_; 
v___x_2970_ = lean_string_utf8_next(v_s_2960_, v_i_2961_);
lean_dec(v_i_2961_);
v_i_2961_ = v___x_2970_;
goto _start;
}
}
else
{
lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; 
v___x_2972_ = lean_string_utf8_next(v_s_2960_, v_i_2961_);
lean_dec(v_i_2961_);
v___x_2973_ = lean_unsigned_to_nat(10u);
v___x_2974_ = lean_nat_mul(v___x_2973_, v_val_2962_);
lean_dec(v_val_2962_);
v___x_2975_ = lean_uint32_to_nat(v_c_2964_);
v___x_2976_ = lean_nat_add(v___x_2974_, v___x_2975_);
lean_dec(v___x_2975_);
lean_dec(v___x_2974_);
v___x_2977_ = lean_unsigned_to_nat(48u);
v___x_2978_ = lean_nat_sub(v___x_2976_, v___x_2977_);
lean_dec(v___x_2976_);
v_i_2961_ = v___x_2972_;
v_val_2962_ = v___x_2978_;
goto _start;
}
}
}
else
{
lean_object* v___x_2984_; 
lean_dec(v_i_2961_);
v___x_2984_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2984_, 0, v_val_2962_);
return v___x_2984_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux___boxed(lean_object* v_s_2985_, lean_object* v_i_2986_, lean_object* v_val_2987_){
_start:
{
lean_object* v_res_2988_; 
v_res_2988_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(v_s_2985_, v_i_2986_, v_val_2987_);
lean_dec_ref(v_s_2985_);
return v_res_2988_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f(lean_object* v_s_2991_){
_start:
{
lean_object* v_len_2992_; lean_object* v___x_2993_; uint8_t v___x_3003_; 
v_len_2992_ = lean_string_length(v_s_2991_);
v___x_2993_ = lean_unsigned_to_nat(0u);
v___x_3003_ = lean_nat_dec_eq(v_len_2992_, v___x_2993_);
if (v___x_3003_ == 0)
{
uint32_t v_c_3004_; uint32_t v___x_3005_; uint8_t v___x_3006_; 
v_c_3004_ = lean_string_utf8_get(v_s_2991_, v___x_2993_);
v___x_3005_ = 48;
v___x_3006_ = lean_uint32_dec_eq(v_c_3004_, v___x_3005_);
if (v___x_3006_ == 0)
{
uint8_t v___x_3007_; 
lean_dec(v_len_2992_);
v___x_3007_ = lean_uint32_dec_le(v___x_3005_, v_c_3004_);
if (v___x_3007_ == 0)
{
lean_object* v___x_3008_; 
v___x_3008_ = lean_box(0);
return v___x_3008_;
}
else
{
uint32_t v___x_3009_; uint8_t v___x_3010_; 
v___x_3009_ = 57;
v___x_3010_ = lean_uint32_dec_le(v_c_3004_, v___x_3009_);
if (v___x_3010_ == 0)
{
lean_object* v___x_3011_; 
v___x_3011_ = lean_box(0);
return v___x_3011_;
}
else
{
lean_object* v___x_3012_; 
v___x_3012_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(v_s_2991_, v___x_2993_, v___x_2993_);
return v___x_3012_;
}
}
}
else
{
lean_object* v___x_3013_; uint8_t v___x_3014_; 
v___x_3013_ = lean_unsigned_to_nat(1u);
v___x_3014_ = lean_nat_dec_eq(v_len_2992_, v___x_3013_);
lean_dec(v_len_2992_);
if (v___x_3014_ == 0)
{
uint32_t v_c_3015_; uint32_t v___x_3016_; uint8_t v___x_3017_; 
v_c_3015_ = lean_string_utf8_get(v_s_2991_, v___x_3013_);
v___x_3016_ = 120;
v___x_3017_ = lean_uint32_dec_eq(v_c_3015_, v___x_3016_);
if (v___x_3017_ == 0)
{
uint32_t v___x_3018_; uint8_t v___x_3019_; 
v___x_3018_ = 88;
v___x_3019_ = lean_uint32_dec_eq(v_c_3015_, v___x_3018_);
if (v___x_3019_ == 0)
{
uint32_t v___x_3020_; uint8_t v___x_3021_; 
v___x_3020_ = 98;
v___x_3021_ = lean_uint32_dec_eq(v_c_3015_, v___x_3020_);
if (v___x_3021_ == 0)
{
uint32_t v___x_3022_; uint8_t v___x_3023_; 
v___x_3022_ = 66;
v___x_3023_ = lean_uint32_dec_eq(v_c_3015_, v___x_3022_);
if (v___x_3023_ == 0)
{
uint32_t v___x_3024_; uint8_t v___x_3025_; 
v___x_3024_ = 111;
v___x_3025_ = lean_uint32_dec_eq(v_c_3015_, v___x_3024_);
if (v___x_3025_ == 0)
{
uint32_t v___x_3026_; uint8_t v___x_3027_; 
v___x_3026_ = 79;
v___x_3027_ = lean_uint32_dec_eq(v_c_3015_, v___x_3026_);
if (v___x_3027_ == 0)
{
uint8_t v___x_3028_; 
v___x_3028_ = lean_uint32_dec_le(v___x_3005_, v_c_3015_);
if (v___x_3028_ == 0)
{
lean_object* v___x_3029_; 
v___x_3029_ = lean_box(0);
return v___x_3029_;
}
else
{
uint32_t v___x_3030_; uint8_t v___x_3031_; 
v___x_3030_ = 57;
v___x_3031_ = lean_uint32_dec_le(v_c_3015_, v___x_3030_);
if (v___x_3031_ == 0)
{
lean_object* v___x_3032_; 
v___x_3032_ = lean_box(0);
return v___x_3032_;
}
else
{
lean_object* v___x_3033_; 
v___x_3033_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(v_s_2991_, v___x_2993_, v___x_2993_);
return v___x_3033_;
}
}
}
else
{
goto v___jp_2994_;
}
}
else
{
goto v___jp_2994_;
}
}
else
{
goto v___jp_2997_;
}
}
else
{
goto v___jp_2997_;
}
}
else
{
goto v___jp_3000_;
}
}
else
{
goto v___jp_3000_;
}
}
else
{
lean_object* v___x_3034_; 
v___x_3034_ = ((lean_object*)(l_Lean_Syntax_decodeNatLitVal_x3f___closed__0));
return v___x_3034_;
}
}
}
else
{
lean_object* v___x_3035_; 
lean_dec(v_len_2992_);
v___x_3035_ = lean_box(0);
return v___x_3035_;
}
v___jp_2994_:
{
lean_object* v___x_2995_; lean_object* v___x_2996_; 
v___x_2995_ = lean_unsigned_to_nat(2u);
v___x_2996_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(v_s_2991_, v___x_2995_, v___x_2993_);
return v___x_2996_;
}
v___jp_2997_:
{
lean_object* v___x_2998_; lean_object* v___x_2999_; 
v___x_2998_ = lean_unsigned_to_nat(2u);
v___x_2999_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(v_s_2991_, v___x_2998_, v___x_2993_);
return v___x_2999_;
}
v___jp_3000_:
{
lean_object* v___x_3001_; lean_object* v___x_3002_; 
v___x_3001_ = lean_unsigned_to_nat(2u);
v___x_3002_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(v_s_2991_, v___x_3001_, v___x_2993_);
return v___x_3002_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f___boxed(lean_object* v_s_3036_){
_start:
{
lean_object* v_res_3037_; 
v_res_3037_ = l_Lean_Syntax_decodeNatLitVal_x3f(v_s_3036_);
lean_dec_ref(v_s_3036_);
return v_res_3037_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f(lean_object* v_litKind_3038_, lean_object* v_stx_3039_){
_start:
{
if (lean_obj_tag(v_stx_3039_) == 1)
{
lean_object* v_kind_3040_; lean_object* v_args_3041_; uint8_t v___y_3043_; uint8_t v___x_3050_; 
v_kind_3040_ = lean_ctor_get(v_stx_3039_, 1);
v_args_3041_ = lean_ctor_get(v_stx_3039_, 2);
v___x_3050_ = lean_name_eq(v_kind_3040_, v_litKind_3038_);
if (v___x_3050_ == 0)
{
v___y_3043_ = v___x_3050_;
goto v___jp_3042_;
}
else
{
lean_object* v___x_3051_; lean_object* v___x_3052_; uint8_t v___x_3053_; 
v___x_3051_ = lean_array_get_size(v_args_3041_);
v___x_3052_ = lean_unsigned_to_nat(1u);
v___x_3053_ = lean_nat_dec_eq(v___x_3051_, v___x_3052_);
v___y_3043_ = v___x_3053_;
goto v___jp_3042_;
}
v___jp_3042_:
{
if (v___y_3043_ == 0)
{
lean_object* v___x_3044_; 
v___x_3044_ = lean_box(0);
return v___x_3044_;
}
else
{
lean_object* v___x_3045_; lean_object* v___x_3046_; 
v___x_3045_ = lean_unsigned_to_nat(0u);
v___x_3046_ = lean_array_fget_borrowed(v_args_3041_, v___x_3045_);
if (lean_obj_tag(v___x_3046_) == 2)
{
lean_object* v_val_3047_; lean_object* v___x_3048_; 
v_val_3047_ = lean_ctor_get(v___x_3046_, 1);
lean_inc_ref(v_val_3047_);
v___x_3048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3048_, 0, v_val_3047_);
return v___x_3048_;
}
else
{
lean_object* v___x_3049_; 
v___x_3049_ = lean_box(0);
return v___x_3049_;
}
}
}
}
else
{
lean_object* v___x_3054_; 
v___x_3054_ = lean_box(0);
return v___x_3054_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f___boxed(lean_object* v_litKind_3055_, lean_object* v_stx_3056_){
_start:
{
lean_object* v_res_3057_; 
v_res_3057_ = l_Lean_Syntax_isLit_x3f(v_litKind_3055_, v_stx_3056_);
lean_dec(v_stx_3056_);
lean_dec(v_litKind_3055_);
return v_res_3057_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(lean_object* v_litKind_3058_, lean_object* v_stx_3059_){
_start:
{
lean_object* v___x_3060_; 
v___x_3060_ = l_Lean_Syntax_isLit_x3f(v_litKind_3058_, v_stx_3059_);
if (lean_obj_tag(v___x_3060_) == 1)
{
lean_object* v_val_3061_; lean_object* v___x_3062_; 
v_val_3061_ = lean_ctor_get(v___x_3060_, 0);
lean_inc(v_val_3061_);
lean_dec_ref_known(v___x_3060_, 1);
v___x_3062_ = l_Lean_Syntax_decodeNatLitVal_x3f(v_val_3061_);
lean_dec(v_val_3061_);
return v___x_3062_;
}
else
{
lean_object* v___x_3063_; 
lean_dec(v___x_3060_);
v___x_3063_ = lean_box(0);
return v___x_3063_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux___boxed(lean_object* v_litKind_3064_, lean_object* v_stx_3065_){
_start:
{
lean_object* v_res_3066_; 
v_res_3066_ = l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(v_litKind_3064_, v_stx_3065_);
lean_dec(v_stx_3065_);
lean_dec(v_litKind_3064_);
return v_res_3066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f(lean_object* v_s_3067_){
_start:
{
lean_object* v___x_3068_; lean_object* v___x_3069_; 
v___x_3068_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
v___x_3069_ = l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(v___x_3068_, v_s_3067_);
return v___x_3069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f___boxed(lean_object* v_s_3070_){
_start:
{
lean_object* v_res_3071_; 
v_res_3071_ = l_Lean_Syntax_isNatLit_x3f(v_s_3070_);
lean_dec(v_s_3070_);
return v_res_3071_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f(lean_object* v_s_3075_){
_start:
{
lean_object* v___x_3076_; lean_object* v___x_3077_; 
v___x_3076_ = ((lean_object*)(l_Lean_Syntax_isFieldIdx_x3f___closed__1));
v___x_3077_ = l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(v___x_3076_, v_s_3075_);
return v___x_3077_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f___boxed(lean_object* v_s_3078_){
_start:
{
lean_object* v_res_3079_; 
v_res_3079_ = l_Lean_Syntax_isFieldIdx_x3f(v_s_3078_);
lean_dec(v_s_3078_);
return v_res_3079_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(lean_object* v_s_3080_, lean_object* v_i_3081_, lean_object* v_val_3082_, lean_object* v_e_3083_, uint8_t v_sign_3084_, lean_object* v_exp_3085_){
_start:
{
uint8_t v___x_3086_; 
v___x_3086_ = lean_string_utf8_at_end(v_s_3080_, v_i_3081_);
if (v___x_3086_ == 0)
{
uint32_t v_c_3087_; uint8_t v___y_3089_; uint32_t v___x_3103_; uint8_t v___x_3104_; 
v_c_3087_ = lean_string_utf8_get(v_s_3080_, v_i_3081_);
v___x_3103_ = 48;
v___x_3104_ = lean_uint32_dec_le(v___x_3103_, v_c_3087_);
if (v___x_3104_ == 0)
{
v___y_3089_ = v___x_3086_;
goto v___jp_3088_;
}
else
{
uint32_t v___x_3105_; uint8_t v___x_3106_; 
v___x_3105_ = 57;
v___x_3106_ = lean_uint32_dec_le(v_c_3087_, v___x_3105_);
v___y_3089_ = v___x_3106_;
goto v___jp_3088_;
}
v___jp_3088_:
{
if (v___y_3089_ == 0)
{
uint32_t v___x_3090_; uint8_t v___x_3091_; 
v___x_3090_ = 95;
v___x_3091_ = lean_uint32_dec_eq(v_c_3087_, v___x_3090_);
if (v___x_3091_ == 0)
{
lean_object* v___x_3092_; 
lean_dec(v_exp_3085_);
lean_dec(v_val_3082_);
lean_dec(v_i_3081_);
v___x_3092_ = lean_box(0);
return v___x_3092_;
}
else
{
lean_object* v___x_3093_; 
v___x_3093_ = lean_string_utf8_next(v_s_3080_, v_i_3081_);
lean_dec(v_i_3081_);
v_i_3081_ = v___x_3093_;
goto _start;
}
}
else
{
lean_object* v___x_3095_; lean_object* v___x_3096_; lean_object* v___x_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; 
v___x_3095_ = lean_string_utf8_next(v_s_3080_, v_i_3081_);
lean_dec(v_i_3081_);
v___x_3096_ = lean_unsigned_to_nat(10u);
v___x_3097_ = lean_nat_mul(v___x_3096_, v_exp_3085_);
lean_dec(v_exp_3085_);
v___x_3098_ = lean_uint32_to_nat(v_c_3087_);
v___x_3099_ = lean_nat_add(v___x_3097_, v___x_3098_);
lean_dec(v___x_3098_);
lean_dec(v___x_3097_);
v___x_3100_ = lean_unsigned_to_nat(48u);
v___x_3101_ = lean_nat_sub(v___x_3099_, v___x_3100_);
lean_dec(v___x_3099_);
v_i_3081_ = v___x_3095_;
v_exp_3085_ = v___x_3101_;
goto _start;
}
}
}
else
{
lean_dec(v_i_3081_);
if (v_sign_3084_ == 0)
{
uint8_t v___x_3107_; 
v___x_3107_ = lean_nat_dec_le(v_e_3083_, v_exp_3085_);
if (v___x_3107_ == 0)
{
lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; 
v___x_3108_ = lean_nat_sub(v_e_3083_, v_exp_3085_);
lean_dec(v_exp_3085_);
v___x_3109_ = lean_box(v___x_3086_);
v___x_3110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3110_, 0, v___x_3109_);
lean_ctor_set(v___x_3110_, 1, v___x_3108_);
v___x_3111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3111_, 0, v_val_3082_);
lean_ctor_set(v___x_3111_, 1, v___x_3110_);
v___x_3112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3112_, 0, v___x_3111_);
return v___x_3112_;
}
else
{
lean_object* v___x_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; 
v___x_3113_ = lean_nat_sub(v_exp_3085_, v_e_3083_);
lean_dec(v_exp_3085_);
v___x_3114_ = lean_box(v_sign_3084_);
v___x_3115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3115_, 0, v___x_3114_);
lean_ctor_set(v___x_3115_, 1, v___x_3113_);
v___x_3116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3116_, 0, v_val_3082_);
lean_ctor_set(v___x_3116_, 1, v___x_3115_);
v___x_3117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3117_, 0, v___x_3116_);
return v___x_3117_;
}
}
else
{
lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; 
v___x_3118_ = lean_nat_add(v_exp_3085_, v_e_3083_);
lean_dec(v_exp_3085_);
v___x_3119_ = lean_box(v_sign_3084_);
v___x_3120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3120_, 0, v___x_3119_);
lean_ctor_set(v___x_3120_, 1, v___x_3118_);
v___x_3121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3121_, 0, v_val_3082_);
lean_ctor_set(v___x_3121_, 1, v___x_3120_);
v___x_3122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3122_, 0, v___x_3121_);
return v___x_3122_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp___boxed(lean_object* v_s_3123_, lean_object* v_i_3124_, lean_object* v_val_3125_, lean_object* v_e_3126_, lean_object* v_sign_3127_, lean_object* v_exp_3128_){
_start:
{
uint8_t v_sign_boxed_3129_; lean_object* v_res_3130_; 
v_sign_boxed_3129_ = lean_unbox(v_sign_3127_);
v_res_3130_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3123_, v_i_3124_, v_val_3125_, v_e_3126_, v_sign_boxed_3129_, v_exp_3128_);
lean_dec(v_e_3126_);
lean_dec_ref(v_s_3123_);
return v_res_3130_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(lean_object* v_s_3131_, lean_object* v_i_3132_, lean_object* v_val_3133_, lean_object* v_e_3134_){
_start:
{
uint8_t v___x_3135_; 
v___x_3135_ = lean_string_utf8_at_end(v_s_3131_, v_i_3132_);
if (v___x_3135_ == 0)
{
uint32_t v_c_3136_; uint32_t v___x_3137_; uint8_t v___x_3138_; 
v_c_3136_ = lean_string_utf8_get(v_s_3131_, v_i_3132_);
v___x_3137_ = 45;
v___x_3138_ = lean_uint32_dec_eq(v_c_3136_, v___x_3137_);
if (v___x_3138_ == 0)
{
uint32_t v___x_3139_; uint8_t v___x_3140_; 
v___x_3139_ = 43;
v___x_3140_ = lean_uint32_dec_eq(v_c_3136_, v___x_3139_);
if (v___x_3140_ == 0)
{
lean_object* v___x_3141_; lean_object* v___x_3142_; 
v___x_3141_ = lean_unsigned_to_nat(0u);
v___x_3142_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3131_, v_i_3132_, v_val_3133_, v_e_3134_, v___x_3140_, v___x_3141_);
return v___x_3142_;
}
else
{
lean_object* v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; 
v___x_3143_ = lean_string_utf8_next(v_s_3131_, v_i_3132_);
lean_dec(v_i_3132_);
v___x_3144_ = lean_unsigned_to_nat(0u);
v___x_3145_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3131_, v___x_3143_, v_val_3133_, v_e_3134_, v___x_3138_, v___x_3144_);
return v___x_3145_;
}
}
else
{
lean_object* v___x_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; 
v___x_3146_ = lean_string_utf8_next(v_s_3131_, v_i_3132_);
lean_dec(v_i_3132_);
v___x_3147_ = lean_unsigned_to_nat(0u);
v___x_3148_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3131_, v___x_3146_, v_val_3133_, v_e_3134_, v___x_3138_, v___x_3147_);
return v___x_3148_;
}
}
else
{
lean_object* v___x_3149_; 
lean_dec(v_val_3133_);
lean_dec(v_i_3132_);
v___x_3149_ = lean_box(0);
return v___x_3149_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp___boxed(lean_object* v_s_3150_, lean_object* v_i_3151_, lean_object* v_val_3152_, lean_object* v_e_3153_){
_start:
{
lean_object* v_res_3154_; 
v_res_3154_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(v_s_3150_, v_i_3151_, v_val_3152_, v_e_3153_);
lean_dec(v_e_3153_);
lean_dec_ref(v_s_3150_);
return v_res_3154_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(lean_object* v_s_3155_, lean_object* v_i_3156_, lean_object* v_val_3157_, lean_object* v_e_3158_){
_start:
{
uint8_t v___x_3162_; 
v___x_3162_ = lean_string_utf8_at_end(v_s_3155_, v_i_3156_);
if (v___x_3162_ == 0)
{
uint32_t v_c_3163_; uint8_t v___y_3165_; uint32_t v___x_3185_; uint8_t v___x_3186_; 
v_c_3163_ = lean_string_utf8_get(v_s_3155_, v_i_3156_);
v___x_3185_ = 48;
v___x_3186_ = lean_uint32_dec_le(v___x_3185_, v_c_3163_);
if (v___x_3186_ == 0)
{
v___y_3165_ = v___x_3162_;
goto v___jp_3164_;
}
else
{
uint32_t v___x_3187_; uint8_t v___x_3188_; 
v___x_3187_ = 57;
v___x_3188_ = lean_uint32_dec_le(v_c_3163_, v___x_3187_);
v___y_3165_ = v___x_3188_;
goto v___jp_3164_;
}
v___jp_3164_:
{
if (v___y_3165_ == 0)
{
uint32_t v___x_3166_; uint8_t v___x_3167_; 
v___x_3166_ = 95;
v___x_3167_ = lean_uint32_dec_eq(v_c_3163_, v___x_3166_);
if (v___x_3167_ == 0)
{
uint32_t v___x_3168_; uint8_t v___x_3169_; 
v___x_3168_ = 101;
v___x_3169_ = lean_uint32_dec_eq(v_c_3163_, v___x_3168_);
if (v___x_3169_ == 0)
{
uint32_t v___x_3170_; uint8_t v___x_3171_; 
v___x_3170_ = 69;
v___x_3171_ = lean_uint32_dec_eq(v_c_3163_, v___x_3170_);
if (v___x_3171_ == 0)
{
lean_object* v___x_3172_; 
lean_dec(v_e_3158_);
lean_dec(v_val_3157_);
lean_dec(v_i_3156_);
v___x_3172_ = lean_box(0);
return v___x_3172_;
}
else
{
goto v___jp_3159_;
}
}
else
{
goto v___jp_3159_;
}
}
else
{
lean_object* v___x_3173_; 
v___x_3173_ = lean_string_utf8_next(v_s_3155_, v_i_3156_);
lean_dec(v_i_3156_);
v_i_3156_ = v___x_3173_;
goto _start;
}
}
else
{
lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; 
v___x_3175_ = lean_string_utf8_next(v_s_3155_, v_i_3156_);
lean_dec(v_i_3156_);
v___x_3176_ = lean_unsigned_to_nat(10u);
v___x_3177_ = lean_nat_mul(v___x_3176_, v_val_3157_);
lean_dec(v_val_3157_);
v___x_3178_ = lean_uint32_to_nat(v_c_3163_);
v___x_3179_ = lean_nat_add(v___x_3177_, v___x_3178_);
lean_dec(v___x_3178_);
lean_dec(v___x_3177_);
v___x_3180_ = lean_unsigned_to_nat(48u);
v___x_3181_ = lean_nat_sub(v___x_3179_, v___x_3180_);
lean_dec(v___x_3179_);
v___x_3182_ = lean_unsigned_to_nat(1u);
v___x_3183_ = lean_nat_add(v_e_3158_, v___x_3182_);
lean_dec(v_e_3158_);
v_i_3156_ = v___x_3175_;
v_val_3157_ = v___x_3181_;
v_e_3158_ = v___x_3183_;
goto _start;
}
}
}
else
{
lean_object* v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; 
lean_dec(v_i_3156_);
v___x_3189_ = lean_box(v___x_3162_);
v___x_3190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3190_, 0, v___x_3189_);
lean_ctor_set(v___x_3190_, 1, v_e_3158_);
v___x_3191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3191_, 0, v_val_3157_);
lean_ctor_set(v___x_3191_, 1, v___x_3190_);
v___x_3192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3192_, 0, v___x_3191_);
return v___x_3192_;
}
v___jp_3159_:
{
lean_object* v___x_3160_; lean_object* v___x_3161_; 
v___x_3160_ = lean_string_utf8_next(v_s_3155_, v_i_3156_);
lean_dec(v_i_3156_);
v___x_3161_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(v_s_3155_, v___x_3160_, v_val_3157_, v_e_3158_);
lean_dec(v_e_3158_);
return v___x_3161_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot___boxed(lean_object* v_s_3193_, lean_object* v_i_3194_, lean_object* v_val_3195_, lean_object* v_e_3196_){
_start:
{
lean_object* v_res_3197_; 
v_res_3197_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(v_s_3193_, v_i_3194_, v_val_3195_, v_e_3196_);
lean_dec_ref(v_s_3193_);
return v_res_3197_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(lean_object* v_s_3198_, lean_object* v_i_3199_, lean_object* v_val_3200_){
_start:
{
uint8_t v___x_3205_; 
v___x_3205_ = lean_string_utf8_at_end(v_s_3198_, v_i_3199_);
if (v___x_3205_ == 0)
{
uint32_t v_c_3206_; uint8_t v___y_3208_; uint32_t v___x_3231_; uint8_t v___x_3232_; 
v_c_3206_ = lean_string_utf8_get(v_s_3198_, v_i_3199_);
v___x_3231_ = 48;
v___x_3232_ = lean_uint32_dec_le(v___x_3231_, v_c_3206_);
if (v___x_3232_ == 0)
{
v___y_3208_ = v___x_3205_;
goto v___jp_3207_;
}
else
{
uint32_t v___x_3233_; uint8_t v___x_3234_; 
v___x_3233_ = 57;
v___x_3234_ = lean_uint32_dec_le(v_c_3206_, v___x_3233_);
v___y_3208_ = v___x_3234_;
goto v___jp_3207_;
}
v___jp_3207_:
{
if (v___y_3208_ == 0)
{
uint32_t v___x_3209_; uint8_t v___x_3210_; 
v___x_3209_ = 95;
v___x_3210_ = lean_uint32_dec_eq(v_c_3206_, v___x_3209_);
if (v___x_3210_ == 0)
{
uint32_t v___x_3211_; uint8_t v___x_3212_; 
v___x_3211_ = 46;
v___x_3212_ = lean_uint32_dec_eq(v_c_3206_, v___x_3211_);
if (v___x_3212_ == 0)
{
uint32_t v___x_3213_; uint8_t v___x_3214_; 
v___x_3213_ = 101;
v___x_3214_ = lean_uint32_dec_eq(v_c_3206_, v___x_3213_);
if (v___x_3214_ == 0)
{
uint32_t v___x_3215_; uint8_t v___x_3216_; 
v___x_3215_ = 69;
v___x_3216_ = lean_uint32_dec_eq(v_c_3206_, v___x_3215_);
if (v___x_3216_ == 0)
{
lean_object* v___x_3217_; 
lean_dec(v_val_3200_);
lean_dec(v_i_3199_);
v___x_3217_ = lean_box(0);
return v___x_3217_;
}
else
{
goto v___jp_3201_;
}
}
else
{
goto v___jp_3201_;
}
}
else
{
lean_object* v___x_3218_; lean_object* v___x_3219_; lean_object* v___x_3220_; 
v___x_3218_ = lean_string_utf8_next(v_s_3198_, v_i_3199_);
lean_dec(v_i_3199_);
v___x_3219_ = lean_unsigned_to_nat(0u);
v___x_3220_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(v_s_3198_, v___x_3218_, v_val_3200_, v___x_3219_);
return v___x_3220_;
}
}
else
{
lean_object* v___x_3221_; 
v___x_3221_ = lean_string_utf8_next(v_s_3198_, v_i_3199_);
lean_dec(v_i_3199_);
v_i_3199_ = v___x_3221_;
goto _start;
}
}
else
{
lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; 
v___x_3223_ = lean_string_utf8_next(v_s_3198_, v_i_3199_);
lean_dec(v_i_3199_);
v___x_3224_ = lean_unsigned_to_nat(10u);
v___x_3225_ = lean_nat_mul(v___x_3224_, v_val_3200_);
lean_dec(v_val_3200_);
v___x_3226_ = lean_uint32_to_nat(v_c_3206_);
v___x_3227_ = lean_nat_add(v___x_3225_, v___x_3226_);
lean_dec(v___x_3226_);
lean_dec(v___x_3225_);
v___x_3228_ = lean_unsigned_to_nat(48u);
v___x_3229_ = lean_nat_sub(v___x_3227_, v___x_3228_);
lean_dec(v___x_3227_);
v_i_3199_ = v___x_3223_;
v_val_3200_ = v___x_3229_;
goto _start;
}
}
}
else
{
lean_object* v___x_3235_; 
lean_dec(v_val_3200_);
lean_dec(v_i_3199_);
v___x_3235_ = lean_box(0);
return v___x_3235_;
}
v___jp_3201_:
{
lean_object* v___x_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; 
v___x_3202_ = lean_string_utf8_next(v_s_3198_, v_i_3199_);
lean_dec(v_i_3199_);
v___x_3203_ = lean_unsigned_to_nat(0u);
v___x_3204_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(v_s_3198_, v___x_3202_, v_val_3200_, v___x_3203_);
return v___x_3204_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode___boxed(lean_object* v_s_3236_, lean_object* v_i_3237_, lean_object* v_val_3238_){
_start:
{
lean_object* v_res_3239_; 
v_res_3239_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(v_s_3236_, v_i_3237_, v_val_3238_);
lean_dec_ref(v_s_3236_);
return v_res_3239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f(lean_object* v_s_3240_){
_start:
{
lean_object* v_len_3241_; lean_object* v___x_3242_; uint8_t v___x_3243_; 
v_len_3241_ = lean_string_length(v_s_3240_);
v___x_3242_ = lean_unsigned_to_nat(0u);
v___x_3243_ = lean_nat_dec_eq(v_len_3241_, v___x_3242_);
lean_dec(v_len_3241_);
if (v___x_3243_ == 0)
{
uint32_t v_c_3244_; uint32_t v___x_3245_; uint8_t v___x_3246_; 
v_c_3244_ = lean_string_utf8_get(v_s_3240_, v___x_3242_);
v___x_3245_ = 48;
v___x_3246_ = lean_uint32_dec_le(v___x_3245_, v_c_3244_);
if (v___x_3246_ == 0)
{
lean_object* v___x_3247_; 
v___x_3247_ = lean_box(0);
return v___x_3247_;
}
else
{
uint32_t v___x_3248_; uint8_t v___x_3249_; 
v___x_3248_ = 57;
v___x_3249_ = lean_uint32_dec_le(v_c_3244_, v___x_3248_);
if (v___x_3249_ == 0)
{
lean_object* v___x_3250_; 
v___x_3250_ = lean_box(0);
return v___x_3250_;
}
else
{
lean_object* v___x_3251_; 
v___x_3251_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(v_s_3240_, v___x_3242_, v___x_3242_);
return v___x_3251_;
}
}
}
else
{
lean_object* v___x_3252_; 
v___x_3252_ = lean_box(0);
return v___x_3252_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f___boxed(lean_object* v_s_3253_){
_start:
{
lean_object* v_res_3254_; 
v_res_3254_ = l_Lean_Syntax_decodeScientificLitVal_x3f(v_s_3253_);
lean_dec_ref(v_s_3253_);
return v_res_3254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f(lean_object* v_stx_3255_){
_start:
{
lean_object* v___x_3256_; lean_object* v___x_3257_; 
v___x_3256_ = ((lean_object*)(l_Lean_Syntax_mkScientificLit___closed__1));
v___x_3257_ = l_Lean_Syntax_isLit_x3f(v___x_3256_, v_stx_3255_);
if (lean_obj_tag(v___x_3257_) == 1)
{
lean_object* v_val_3258_; lean_object* v___x_3259_; 
v_val_3258_ = lean_ctor_get(v___x_3257_, 0);
lean_inc(v_val_3258_);
lean_dec_ref_known(v___x_3257_, 1);
v___x_3259_ = l_Lean_Syntax_decodeScientificLitVal_x3f(v_val_3258_);
lean_dec(v_val_3258_);
return v___x_3259_;
}
else
{
lean_object* v___x_3260_; 
lean_dec(v___x_3257_);
v___x_3260_ = lean_box(0);
return v___x_3260_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f___boxed(lean_object* v_stx_3261_){
_start:
{
lean_object* v_res_3262_; 
v_res_3262_ = l_Lean_Syntax_isScientificLit_x3f(v_stx_3261_);
lean_dec(v_stx_3261_);
return v_res_3262_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isIdOrAtom_x3f(lean_object* v_x_3263_){
_start:
{
switch(lean_obj_tag(v_x_3263_))
{
case 2:
{
lean_object* v_val_3264_; lean_object* v___x_3265_; 
v_val_3264_ = lean_ctor_get(v_x_3263_, 1);
lean_inc_ref(v_val_3264_);
lean_dec_ref_known(v_x_3263_, 2);
v___x_3265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3265_, 0, v_val_3264_);
return v___x_3265_;
}
case 3:
{
lean_object* v_rawVal_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; 
v_rawVal_3266_ = lean_ctor_get(v_x_3263_, 1);
lean_inc_ref(v_rawVal_3266_);
lean_dec_ref_known(v_x_3263_, 4);
v___x_3267_ = lean_substring_tostring(v_rawVal_3266_);
v___x_3268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3268_, 0, v___x_3267_);
return v___x_3268_;
}
default: 
{
lean_object* v___x_3269_; 
lean_dec(v_x_3263_);
v___x_3269_ = lean_box(0);
return v___x_3269_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat(lean_object* v_stx_3270_){
_start:
{
lean_object* v___x_3271_; 
v___x_3271_ = l_Lean_Syntax_isNatLit_x3f(v_stx_3270_);
if (lean_obj_tag(v___x_3271_) == 0)
{
lean_object* v___x_3272_; 
v___x_3272_ = lean_unsigned_to_nat(0u);
return v___x_3272_;
}
else
{
lean_object* v_val_3273_; 
v_val_3273_ = lean_ctor_get(v___x_3271_, 0);
lean_inc(v_val_3273_);
lean_dec_ref_known(v___x_3271_, 1);
return v_val_3273_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat___boxed(lean_object* v_stx_3274_){
_start:
{
lean_object* v_res_3275_; 
v_res_3275_ = l_Lean_Syntax_toNat(v_stx_3274_);
lean_dec(v_stx_3274_);
return v_res_3275_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__1(void){
_start:
{
uint32_t v___x_3276_; lean_object* v___x_3277_; 
v___x_3276_ = 9;
v___x_3277_ = lean_box_uint32(v___x_3276_);
return v___x_3277_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__2(void){
_start:
{
uint32_t v___x_3278_; lean_object* v___x_3279_; 
v___x_3278_ = 10;
v___x_3279_ = lean_box_uint32(v___x_3278_);
return v___x_3279_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__3(void){
_start:
{
uint32_t v___x_3280_; lean_object* v___x_3281_; 
v___x_3280_ = 13;
v___x_3281_ = lean_box_uint32(v___x_3280_);
return v___x_3281_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__4(void){
_start:
{
uint32_t v___x_3282_; lean_object* v___x_3283_; 
v___x_3282_ = 39;
v___x_3283_ = lean_box_uint32(v___x_3282_);
return v___x_3283_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__5(void){
_start:
{
uint32_t v___x_3284_; lean_object* v___x_3285_; 
v___x_3284_ = 34;
v___x_3285_ = lean_box_uint32(v___x_3284_);
return v___x_3285_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__6(void){
_start:
{
uint32_t v___x_3286_; lean_object* v___x_3287_; 
v___x_3286_ = 92;
v___x_3287_ = lean_box_uint32(v___x_3286_);
return v___x_3287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar(lean_object* v_s_3288_, lean_object* v_i_3289_){
_start:
{
uint32_t v_c_3290_; lean_object* v_i_3291_; uint32_t v___x_3292_; uint8_t v___x_3293_; 
v_c_3290_ = lean_string_utf8_get(v_s_3288_, v_i_3289_);
v_i_3291_ = lean_string_utf8_next(v_s_3288_, v_i_3289_);
v___x_3292_ = 92;
v___x_3293_ = lean_uint32_dec_eq(v_c_3290_, v___x_3292_);
if (v___x_3293_ == 0)
{
uint32_t v___x_3294_; uint8_t v___x_3295_; 
v___x_3294_ = 34;
v___x_3295_ = lean_uint32_dec_eq(v_c_3290_, v___x_3294_);
if (v___x_3295_ == 0)
{
uint32_t v___x_3296_; uint8_t v___x_3297_; 
v___x_3296_ = 39;
v___x_3297_ = lean_uint32_dec_eq(v_c_3290_, v___x_3296_);
if (v___x_3297_ == 0)
{
uint32_t v___x_3298_; uint8_t v___x_3299_; 
v___x_3298_ = 114;
v___x_3299_ = lean_uint32_dec_eq(v_c_3290_, v___x_3298_);
if (v___x_3299_ == 0)
{
uint32_t v___x_3300_; uint8_t v___x_3301_; 
v___x_3300_ = 110;
v___x_3301_ = lean_uint32_dec_eq(v_c_3290_, v___x_3300_);
if (v___x_3301_ == 0)
{
uint32_t v___x_3302_; uint8_t v___x_3303_; 
v___x_3302_ = 116;
v___x_3303_ = lean_uint32_dec_eq(v_c_3290_, v___x_3302_);
if (v___x_3303_ == 0)
{
uint32_t v___x_3304_; uint8_t v___x_3305_; 
v___x_3304_ = 120;
v___x_3305_ = lean_uint32_dec_eq(v_c_3290_, v___x_3304_);
if (v___x_3305_ == 0)
{
uint32_t v___x_3306_; uint8_t v___x_3307_; 
v___x_3306_ = 117;
v___x_3307_ = lean_uint32_dec_eq(v_c_3290_, v___x_3306_);
if (v___x_3307_ == 0)
{
lean_object* v___x_3308_; 
lean_dec(v_i_3291_);
v___x_3308_ = lean_box(0);
return v___x_3308_;
}
else
{
lean_object* v___x_3309_; 
v___x_3309_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3288_, v_i_3291_);
lean_dec(v_i_3291_);
if (lean_obj_tag(v___x_3309_) == 0)
{
lean_object* v___x_3310_; 
v___x_3310_ = lean_box(0);
return v___x_3310_;
}
else
{
lean_object* v_val_3311_; lean_object* v_fst_3312_; lean_object* v_snd_3313_; lean_object* v___x_3314_; 
v_val_3311_ = lean_ctor_get(v___x_3309_, 0);
lean_inc(v_val_3311_);
lean_dec_ref_known(v___x_3309_, 1);
v_fst_3312_ = lean_ctor_get(v_val_3311_, 0);
lean_inc(v_fst_3312_);
v_snd_3313_ = lean_ctor_get(v_val_3311_, 1);
lean_inc(v_snd_3313_);
lean_dec(v_val_3311_);
v___x_3314_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3288_, v_snd_3313_);
lean_dec(v_snd_3313_);
if (lean_obj_tag(v___x_3314_) == 0)
{
lean_object* v___x_3315_; 
lean_dec(v_fst_3312_);
v___x_3315_ = lean_box(0);
return v___x_3315_;
}
else
{
lean_object* v_val_3316_; lean_object* v_fst_3317_; lean_object* v_snd_3318_; lean_object* v___x_3319_; 
v_val_3316_ = lean_ctor_get(v___x_3314_, 0);
lean_inc(v_val_3316_);
lean_dec_ref_known(v___x_3314_, 1);
v_fst_3317_ = lean_ctor_get(v_val_3316_, 0);
lean_inc(v_fst_3317_);
v_snd_3318_ = lean_ctor_get(v_val_3316_, 1);
lean_inc(v_snd_3318_);
lean_dec(v_val_3316_);
v___x_3319_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3288_, v_snd_3318_);
lean_dec(v_snd_3318_);
if (lean_obj_tag(v___x_3319_) == 0)
{
lean_object* v___x_3320_; 
lean_dec(v_fst_3317_);
lean_dec(v_fst_3312_);
v___x_3320_ = lean_box(0);
return v___x_3320_;
}
else
{
lean_object* v_val_3321_; lean_object* v_fst_3322_; lean_object* v_snd_3323_; lean_object* v___x_3324_; 
v_val_3321_ = lean_ctor_get(v___x_3319_, 0);
lean_inc(v_val_3321_);
lean_dec_ref_known(v___x_3319_, 1);
v_fst_3322_ = lean_ctor_get(v_val_3321_, 0);
lean_inc(v_fst_3322_);
v_snd_3323_ = lean_ctor_get(v_val_3321_, 1);
lean_inc(v_snd_3323_);
lean_dec(v_val_3321_);
v___x_3324_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3288_, v_snd_3323_);
lean_dec(v_snd_3323_);
if (lean_obj_tag(v___x_3324_) == 0)
{
lean_object* v___x_3325_; 
lean_dec(v_fst_3322_);
lean_dec(v_fst_3317_);
lean_dec(v_fst_3312_);
v___x_3325_ = lean_box(0);
return v___x_3325_;
}
else
{
lean_object* v_val_3326_; lean_object* v___x_3328_; uint8_t v_isShared_3329_; uint8_t v_isSharedCheck_3351_; 
v_val_3326_ = lean_ctor_get(v___x_3324_, 0);
v_isSharedCheck_3351_ = !lean_is_exclusive(v___x_3324_);
if (v_isSharedCheck_3351_ == 0)
{
v___x_3328_ = v___x_3324_;
v_isShared_3329_ = v_isSharedCheck_3351_;
goto v_resetjp_3327_;
}
else
{
lean_inc(v_val_3326_);
lean_dec(v___x_3324_);
v___x_3328_ = lean_box(0);
v_isShared_3329_ = v_isSharedCheck_3351_;
goto v_resetjp_3327_;
}
v_resetjp_3327_:
{
lean_object* v_fst_3330_; lean_object* v_snd_3331_; lean_object* v___x_3333_; uint8_t v_isShared_3334_; uint8_t v_isSharedCheck_3350_; 
v_fst_3330_ = lean_ctor_get(v_val_3326_, 0);
v_snd_3331_ = lean_ctor_get(v_val_3326_, 1);
v_isSharedCheck_3350_ = !lean_is_exclusive(v_val_3326_);
if (v_isSharedCheck_3350_ == 0)
{
v___x_3333_ = v_val_3326_;
v_isShared_3334_ = v_isSharedCheck_3350_;
goto v_resetjp_3332_;
}
else
{
lean_inc(v_snd_3331_);
lean_inc(v_fst_3330_);
lean_dec(v_val_3326_);
v___x_3333_ = lean_box(0);
v_isShared_3334_ = v_isSharedCheck_3350_;
goto v_resetjp_3332_;
}
v_resetjp_3332_:
{
lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; lean_object* v___x_3339_; lean_object* v___x_3340_; lean_object* v___x_3341_; uint32_t v___x_3342_; lean_object* v___x_3343_; lean_object* v___x_3345_; 
v___x_3335_ = lean_unsigned_to_nat(16u);
v___x_3336_ = lean_nat_mul(v___x_3335_, v_fst_3312_);
lean_dec(v_fst_3312_);
v___x_3337_ = lean_nat_add(v___x_3336_, v_fst_3317_);
lean_dec(v_fst_3317_);
lean_dec(v___x_3336_);
v___x_3338_ = lean_nat_mul(v___x_3335_, v___x_3337_);
lean_dec(v___x_3337_);
v___x_3339_ = lean_nat_add(v___x_3338_, v_fst_3322_);
lean_dec(v_fst_3322_);
lean_dec(v___x_3338_);
v___x_3340_ = lean_nat_mul(v___x_3335_, v___x_3339_);
lean_dec(v___x_3339_);
v___x_3341_ = lean_nat_add(v___x_3340_, v_fst_3330_);
lean_dec(v_fst_3330_);
lean_dec(v___x_3340_);
v___x_3342_ = l_Char_ofNat(v___x_3341_);
lean_dec(v___x_3341_);
v___x_3343_ = lean_box_uint32(v___x_3342_);
if (v_isShared_3334_ == 0)
{
lean_ctor_set(v___x_3333_, 0, v___x_3343_);
v___x_3345_ = v___x_3333_;
goto v_reusejp_3344_;
}
else
{
lean_object* v_reuseFailAlloc_3349_; 
v_reuseFailAlloc_3349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3349_, 0, v___x_3343_);
lean_ctor_set(v_reuseFailAlloc_3349_, 1, v_snd_3331_);
v___x_3345_ = v_reuseFailAlloc_3349_;
goto v_reusejp_3344_;
}
v_reusejp_3344_:
{
lean_object* v___x_3347_; 
if (v_isShared_3329_ == 0)
{
lean_ctor_set(v___x_3328_, 0, v___x_3345_);
v___x_3347_ = v___x_3328_;
goto v_reusejp_3346_;
}
else
{
lean_object* v_reuseFailAlloc_3348_; 
v_reuseFailAlloc_3348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3348_, 0, v___x_3345_);
v___x_3347_ = v_reuseFailAlloc_3348_;
goto v_reusejp_3346_;
}
v_reusejp_3346_:
{
return v___x_3347_;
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
lean_object* v___x_3352_; 
v___x_3352_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3288_, v_i_3291_);
lean_dec(v_i_3291_);
if (lean_obj_tag(v___x_3352_) == 0)
{
lean_object* v___x_3353_; 
v___x_3353_ = lean_box(0);
return v___x_3353_;
}
else
{
lean_object* v_val_3354_; lean_object* v_fst_3355_; lean_object* v_snd_3356_; lean_object* v___x_3357_; 
v_val_3354_ = lean_ctor_get(v___x_3352_, 0);
lean_inc(v_val_3354_);
lean_dec_ref_known(v___x_3352_, 1);
v_fst_3355_ = lean_ctor_get(v_val_3354_, 0);
lean_inc(v_fst_3355_);
v_snd_3356_ = lean_ctor_get(v_val_3354_, 1);
lean_inc(v_snd_3356_);
lean_dec(v_val_3354_);
v___x_3357_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3288_, v_snd_3356_);
lean_dec(v_snd_3356_);
if (lean_obj_tag(v___x_3357_) == 0)
{
lean_object* v___x_3358_; 
lean_dec(v_fst_3355_);
v___x_3358_ = lean_box(0);
return v___x_3358_;
}
else
{
lean_object* v_val_3359_; lean_object* v___x_3361_; uint8_t v_isShared_3362_; uint8_t v_isSharedCheck_3380_; 
v_val_3359_ = lean_ctor_get(v___x_3357_, 0);
v_isSharedCheck_3380_ = !lean_is_exclusive(v___x_3357_);
if (v_isSharedCheck_3380_ == 0)
{
v___x_3361_ = v___x_3357_;
v_isShared_3362_ = v_isSharedCheck_3380_;
goto v_resetjp_3360_;
}
else
{
lean_inc(v_val_3359_);
lean_dec(v___x_3357_);
v___x_3361_ = lean_box(0);
v_isShared_3362_ = v_isSharedCheck_3380_;
goto v_resetjp_3360_;
}
v_resetjp_3360_:
{
lean_object* v_fst_3363_; lean_object* v_snd_3364_; lean_object* v___x_3366_; uint8_t v_isShared_3367_; uint8_t v_isSharedCheck_3379_; 
v_fst_3363_ = lean_ctor_get(v_val_3359_, 0);
v_snd_3364_ = lean_ctor_get(v_val_3359_, 1);
v_isSharedCheck_3379_ = !lean_is_exclusive(v_val_3359_);
if (v_isSharedCheck_3379_ == 0)
{
v___x_3366_ = v_val_3359_;
v_isShared_3367_ = v_isSharedCheck_3379_;
goto v_resetjp_3365_;
}
else
{
lean_inc(v_snd_3364_);
lean_inc(v_fst_3363_);
lean_dec(v_val_3359_);
v___x_3366_ = lean_box(0);
v_isShared_3367_ = v_isSharedCheck_3379_;
goto v_resetjp_3365_;
}
v_resetjp_3365_:
{
lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; uint32_t v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3374_; 
v___x_3368_ = lean_unsigned_to_nat(16u);
v___x_3369_ = lean_nat_mul(v___x_3368_, v_fst_3355_);
lean_dec(v_fst_3355_);
v___x_3370_ = lean_nat_add(v___x_3369_, v_fst_3363_);
lean_dec(v_fst_3363_);
lean_dec(v___x_3369_);
v___x_3371_ = l_Char_ofNat(v___x_3370_);
lean_dec(v___x_3370_);
v___x_3372_ = lean_box_uint32(v___x_3371_);
if (v_isShared_3367_ == 0)
{
lean_ctor_set(v___x_3366_, 0, v___x_3372_);
v___x_3374_ = v___x_3366_;
goto v_reusejp_3373_;
}
else
{
lean_object* v_reuseFailAlloc_3378_; 
v_reuseFailAlloc_3378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3378_, 0, v___x_3372_);
lean_ctor_set(v_reuseFailAlloc_3378_, 1, v_snd_3364_);
v___x_3374_ = v_reuseFailAlloc_3378_;
goto v_reusejp_3373_;
}
v_reusejp_3373_:
{
lean_object* v___x_3376_; 
if (v_isShared_3362_ == 0)
{
lean_ctor_set(v___x_3361_, 0, v___x_3374_);
v___x_3376_ = v___x_3361_;
goto v_reusejp_3375_;
}
else
{
lean_object* v_reuseFailAlloc_3377_; 
v_reuseFailAlloc_3377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3377_, 0, v___x_3374_);
v___x_3376_ = v_reuseFailAlloc_3377_;
goto v_reusejp_3375_;
}
v_reusejp_3375_:
{
return v___x_3376_;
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
lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; 
v___x_3381_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__1;
v___x_3382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3382_, 0, v___x_3381_);
lean_ctor_set(v___x_3382_, 1, v_i_3291_);
v___x_3383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3383_, 0, v___x_3382_);
return v___x_3383_;
}
}
else
{
lean_object* v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; 
v___x_3384_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__2;
v___x_3385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3385_, 0, v___x_3384_);
lean_ctor_set(v___x_3385_, 1, v_i_3291_);
v___x_3386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3386_, 0, v___x_3385_);
return v___x_3386_;
}
}
else
{
lean_object* v___x_3387_; lean_object* v___x_3388_; lean_object* v___x_3389_; 
v___x_3387_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__3;
v___x_3388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3388_, 0, v___x_3387_);
lean_ctor_set(v___x_3388_, 1, v_i_3291_);
v___x_3389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3389_, 0, v___x_3388_);
return v___x_3389_;
}
}
else
{
lean_object* v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; 
v___x_3390_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__4;
v___x_3391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3391_, 0, v___x_3390_);
lean_ctor_set(v___x_3391_, 1, v_i_3291_);
v___x_3392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3392_, 0, v___x_3391_);
return v___x_3392_;
}
}
else
{
lean_object* v___x_3393_; lean_object* v___x_3394_; lean_object* v___x_3395_; 
v___x_3393_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__5;
v___x_3394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3394_, 0, v___x_3393_);
lean_ctor_set(v___x_3394_, 1, v_i_3291_);
v___x_3395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3395_, 0, v___x_3394_);
return v___x_3395_;
}
}
else
{
lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; 
v___x_3396_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__6;
v___x_3397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3397_, 0, v___x_3396_);
lean_ctor_set(v___x_3397_, 1, v_i_3291_);
v___x_3398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3398_, 0, v___x_3397_);
return v___x_3398_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed(lean_object* v_s_3399_, lean_object* v_i_3400_){
_start:
{
lean_object* v_res_3401_; 
v_res_3401_ = l_Lean_Syntax_decodeQuotedChar(v_s_3399_, v_i_3400_);
lean_dec(v_i_3400_);
lean_dec_ref(v_s_3399_);
return v_res_3401_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_decodeStringGap___lam__0(uint32_t v___y_3402_){
_start:
{
uint32_t v___x_3403_; uint8_t v___x_3404_; 
v___x_3403_ = 32;
v___x_3404_ = lean_uint32_dec_eq(v___y_3402_, v___x_3403_);
if (v___x_3404_ == 0)
{
uint32_t v___x_3405_; uint8_t v___x_3406_; 
v___x_3405_ = 9;
v___x_3406_ = lean_uint32_dec_eq(v___y_3402_, v___x_3405_);
if (v___x_3406_ == 0)
{
uint32_t v___x_3407_; uint8_t v___x_3408_; 
v___x_3407_ = 13;
v___x_3408_ = lean_uint32_dec_eq(v___y_3402_, v___x_3407_);
if (v___x_3408_ == 0)
{
uint32_t v___x_3409_; uint8_t v___x_3410_; 
v___x_3409_ = 10;
v___x_3410_ = lean_uint32_dec_eq(v___y_3402_, v___x_3409_);
return v___x_3410_;
}
else
{
return v___x_3408_;
}
}
else
{
return v___x_3406_;
}
}
else
{
return v___x_3404_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___lam__0___boxed(lean_object* v___y_3411_){
_start:
{
uint32_t v___y_262__boxed_3412_; uint8_t v_res_3413_; lean_object* v_r_3414_; 
v___y_262__boxed_3412_ = lean_unbox_uint32(v___y_3411_);
lean_dec(v___y_3411_);
v_res_3413_ = l_Lean_Syntax_decodeStringGap___lam__0(v___y_262__boxed_3412_);
v_r_3414_ = lean_box(v_res_3413_);
return v_r_3414_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap(lean_object* v_s_3416_, lean_object* v_i_3417_){
_start:
{
lean_object* v___f_3418_; uint32_t v___x_3423_; uint32_t v___x_3424_; uint8_t v___x_3425_; 
v___f_3418_ = ((lean_object*)(l_Lean_Syntax_decodeStringGap___closed__0));
v___x_3423_ = lean_string_utf8_get(v_s_3416_, v_i_3417_);
v___x_3424_ = 32;
v___x_3425_ = lean_uint32_dec_eq(v___x_3423_, v___x_3424_);
if (v___x_3425_ == 0)
{
uint32_t v___x_3426_; uint8_t v___x_3427_; 
v___x_3426_ = 9;
v___x_3427_ = lean_uint32_dec_eq(v___x_3423_, v___x_3426_);
if (v___x_3427_ == 0)
{
uint32_t v___x_3428_; uint8_t v___x_3429_; 
v___x_3428_ = 13;
v___x_3429_ = lean_uint32_dec_eq(v___x_3423_, v___x_3428_);
if (v___x_3429_ == 0)
{
uint32_t v___x_3430_; uint8_t v___x_3431_; 
v___x_3430_ = 10;
v___x_3431_ = lean_uint32_dec_eq(v___x_3423_, v___x_3430_);
if (v___x_3431_ == 0)
{
lean_object* v___x_3432_; 
lean_dec_ref(v_s_3416_);
v___x_3432_ = lean_box(0);
return v___x_3432_;
}
else
{
goto v___jp_3419_;
}
}
else
{
goto v___jp_3419_;
}
}
else
{
goto v___jp_3419_;
}
}
else
{
goto v___jp_3419_;
}
v___jp_3419_:
{
lean_object* v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; 
v___x_3420_ = lean_string_utf8_next(v_s_3416_, v_i_3417_);
v___x_3421_ = lean_string_nextwhile(v_s_3416_, v___f_3418_, v___x_3420_);
v___x_3422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3422_, 0, v___x_3421_);
return v___x_3422_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___boxed(lean_object* v_s_3433_, lean_object* v_i_3434_){
_start:
{
lean_object* v_res_3435_; 
v_res_3435_ = l_Lean_Syntax_decodeStringGap(v_s_3433_, v_i_3434_);
lean_dec(v_i_3434_);
return v_res_3435_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLitAux(lean_object* v_s_3436_, lean_object* v_i_3437_, lean_object* v_acc_3438_){
_start:
{
uint32_t v_c_3439_; uint32_t v___x_3440_; uint8_t v___x_3441_; 
v_c_3439_ = lean_string_utf8_get(v_s_3436_, v_i_3437_);
v___x_3440_ = 34;
v___x_3441_ = lean_uint32_dec_eq(v_c_3439_, v___x_3440_);
if (v___x_3441_ == 0)
{
lean_object* v_i_3442_; uint8_t v___x_3443_; 
v_i_3442_ = lean_string_utf8_next(v_s_3436_, v_i_3437_);
lean_dec(v_i_3437_);
v___x_3443_ = lean_string_utf8_at_end(v_s_3436_, v_i_3442_);
if (v___x_3443_ == 0)
{
uint32_t v___x_3444_; uint8_t v___x_3445_; 
v___x_3444_ = 92;
v___x_3445_ = lean_uint32_dec_eq(v_c_3439_, v___x_3444_);
if (v___x_3445_ == 0)
{
lean_object* v___x_3446_; 
v___x_3446_ = lean_string_push(v_acc_3438_, v_c_3439_);
v_i_3437_ = v_i_3442_;
v_acc_3438_ = v___x_3446_;
goto _start;
}
else
{
lean_object* v___x_3448_; 
v___x_3448_ = l_Lean_Syntax_decodeQuotedChar(v_s_3436_, v_i_3442_);
if (lean_obj_tag(v___x_3448_) == 1)
{
lean_object* v_val_3449_; lean_object* v_fst_3450_; lean_object* v_snd_3451_; uint32_t v___x_3452_; lean_object* v___x_3453_; 
lean_dec(v_i_3442_);
v_val_3449_ = lean_ctor_get(v___x_3448_, 0);
lean_inc(v_val_3449_);
lean_dec_ref_known(v___x_3448_, 1);
v_fst_3450_ = lean_ctor_get(v_val_3449_, 0);
lean_inc(v_fst_3450_);
v_snd_3451_ = lean_ctor_get(v_val_3449_, 1);
lean_inc(v_snd_3451_);
lean_dec(v_val_3449_);
v___x_3452_ = lean_unbox_uint32(v_fst_3450_);
lean_dec(v_fst_3450_);
v___x_3453_ = lean_string_push(v_acc_3438_, v___x_3452_);
v_i_3437_ = v_snd_3451_;
v_acc_3438_ = v___x_3453_;
goto _start;
}
else
{
lean_object* v___x_3455_; 
lean_dec(v___x_3448_);
lean_inc_ref(v_s_3436_);
v___x_3455_ = l_Lean_Syntax_decodeStringGap(v_s_3436_, v_i_3442_);
lean_dec(v_i_3442_);
if (lean_obj_tag(v___x_3455_) == 1)
{
lean_object* v_val_3456_; 
v_val_3456_ = lean_ctor_get(v___x_3455_, 0);
lean_inc(v_val_3456_);
lean_dec_ref_known(v___x_3455_, 1);
v_i_3437_ = v_val_3456_;
goto _start;
}
else
{
lean_object* v___x_3458_; 
lean_dec(v___x_3455_);
lean_dec_ref(v_acc_3438_);
lean_dec_ref(v_s_3436_);
v___x_3458_ = lean_box(0);
return v___x_3458_;
}
}
}
}
else
{
lean_object* v___x_3459_; 
lean_dec(v_i_3442_);
lean_dec_ref(v_acc_3438_);
lean_dec_ref(v_s_3436_);
v___x_3459_ = lean_box(0);
return v___x_3459_;
}
}
else
{
lean_object* v___x_3460_; 
lean_dec(v_i_3437_);
lean_dec_ref(v_s_3436_);
v___x_3460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3460_, 0, v_acc_3438_);
return v___x_3460_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux(lean_object* v_s_3461_, lean_object* v_i_3462_, lean_object* v_num_3463_){
_start:
{
uint32_t v_c_3464_; lean_object* v_i_3465_; uint32_t v___x_3466_; uint8_t v___x_3467_; 
v_c_3464_ = lean_string_utf8_get(v_s_3461_, v_i_3462_);
v_i_3465_ = lean_string_utf8_next(v_s_3461_, v_i_3462_);
lean_dec(v_i_3462_);
v___x_3466_ = 35;
v___x_3467_ = lean_uint32_dec_eq(v_c_3464_, v___x_3466_);
if (v___x_3467_ == 0)
{
lean_object* v___x_3468_; lean_object* v___x_3469_; lean_object* v___x_3470_; lean_object* v___x_3471_; lean_object* v___x_3472_; 
v___x_3468_ = lean_string_utf8_byte_size(v_s_3461_);
v___x_3469_ = lean_unsigned_to_nat(1u);
v___x_3470_ = lean_nat_add(v_num_3463_, v___x_3469_);
lean_dec(v_num_3463_);
v___x_3471_ = lean_nat_sub(v___x_3468_, v___x_3470_);
lean_dec(v___x_3470_);
v___x_3472_ = lean_string_utf8_extract(v_s_3461_, v_i_3465_, v___x_3471_);
lean_dec(v___x_3471_);
lean_dec(v_i_3465_);
return v___x_3472_;
}
else
{
lean_object* v___x_3473_; lean_object* v___x_3474_; 
v___x_3473_ = lean_unsigned_to_nat(1u);
v___x_3474_ = lean_nat_add(v_num_3463_, v___x_3473_);
lean_dec(v_num_3463_);
v_i_3462_ = v_i_3465_;
v_num_3463_ = v___x_3474_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux___boxed(lean_object* v_s_3476_, lean_object* v_i_3477_, lean_object* v_num_3478_){
_start:
{
lean_object* v_res_3479_; 
v_res_3479_ = l_Lean_Syntax_decodeRawStrLitAux(v_s_3476_, v_i_3477_, v_num_3478_);
lean_dec_ref(v_s_3476_);
return v_res_3479_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLit(lean_object* v_s_3480_){
_start:
{
lean_object* v___x_3481_; uint32_t v___x_3482_; uint32_t v___x_3483_; uint8_t v___x_3484_; 
v___x_3481_ = lean_unsigned_to_nat(0u);
v___x_3482_ = lean_string_utf8_get(v_s_3480_, v___x_3481_);
v___x_3483_ = 114;
v___x_3484_ = lean_uint32_dec_eq(v___x_3482_, v___x_3483_);
if (v___x_3484_ == 0)
{
lean_object* v___x_3485_; lean_object* v___x_3486_; lean_object* v___x_3487_; 
v___x_3485_ = lean_unsigned_to_nat(1u);
v___x_3486_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_3487_ = l_Lean_Syntax_decodeStrLitAux(v_s_3480_, v___x_3485_, v___x_3486_);
return v___x_3487_;
}
else
{
lean_object* v___x_3488_; lean_object* v___x_3489_; lean_object* v___x_3490_; 
v___x_3488_ = lean_unsigned_to_nat(1u);
v___x_3489_ = l_Lean_Syntax_decodeRawStrLitAux(v_s_3480_, v___x_3488_, v___x_3481_);
lean_dec_ref(v_s_3480_);
v___x_3490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3490_, 0, v___x_3489_);
return v___x_3490_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f(lean_object* v_stx_3491_){
_start:
{
lean_object* v___x_3492_; lean_object* v___x_3493_; 
v___x_3492_ = ((lean_object*)(l_Lean_Syntax_mkStrLit___closed__1));
v___x_3493_ = l_Lean_Syntax_isLit_x3f(v___x_3492_, v_stx_3491_);
if (lean_obj_tag(v___x_3493_) == 1)
{
lean_object* v_val_3494_; lean_object* v___x_3495_; 
v_val_3494_ = lean_ctor_get(v___x_3493_, 0);
lean_inc(v_val_3494_);
lean_dec_ref_known(v___x_3493_, 1);
v___x_3495_ = l_Lean_Syntax_decodeStrLit(v_val_3494_);
return v___x_3495_;
}
else
{
lean_object* v___x_3496_; 
lean_dec(v___x_3493_);
v___x_3496_ = lean_box(0);
return v___x_3496_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f___boxed(lean_object* v_stx_3497_){
_start:
{
lean_object* v_res_3498_; 
v_res_3498_ = l_Lean_Syntax_isStrLit_x3f(v_stx_3497_);
lean_dec(v_stx_3497_);
return v_res_3498_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit(lean_object* v_s_3499_){
_start:
{
lean_object* v___x_3500_; uint32_t v_c_3501_; uint32_t v___x_3502_; uint8_t v___x_3503_; 
v___x_3500_ = lean_unsigned_to_nat(1u);
v_c_3501_ = lean_string_utf8_get(v_s_3499_, v___x_3500_);
v___x_3502_ = 92;
v___x_3503_ = lean_uint32_dec_eq(v_c_3501_, v___x_3502_);
if (v___x_3503_ == 0)
{
lean_object* v___x_3504_; lean_object* v___x_3505_; 
v___x_3504_ = lean_box_uint32(v_c_3501_);
v___x_3505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3505_, 0, v___x_3504_);
return v___x_3505_;
}
else
{
lean_object* v___x_3506_; lean_object* v___x_3507_; 
v___x_3506_ = lean_unsigned_to_nat(2u);
v___x_3507_ = l_Lean_Syntax_decodeQuotedChar(v_s_3499_, v___x_3506_);
if (lean_obj_tag(v___x_3507_) == 0)
{
lean_object* v___x_3508_; 
v___x_3508_ = lean_box(0);
return v___x_3508_;
}
else
{
lean_object* v_val_3509_; lean_object* v___x_3511_; uint8_t v_isShared_3512_; uint8_t v_isSharedCheck_3517_; 
v_val_3509_ = lean_ctor_get(v___x_3507_, 0);
v_isSharedCheck_3517_ = !lean_is_exclusive(v___x_3507_);
if (v_isSharedCheck_3517_ == 0)
{
v___x_3511_ = v___x_3507_;
v_isShared_3512_ = v_isSharedCheck_3517_;
goto v_resetjp_3510_;
}
else
{
lean_inc(v_val_3509_);
lean_dec(v___x_3507_);
v___x_3511_ = lean_box(0);
v_isShared_3512_ = v_isSharedCheck_3517_;
goto v_resetjp_3510_;
}
v_resetjp_3510_:
{
lean_object* v_fst_3513_; lean_object* v___x_3515_; 
v_fst_3513_ = lean_ctor_get(v_val_3509_, 0);
lean_inc(v_fst_3513_);
lean_dec(v_val_3509_);
if (v_isShared_3512_ == 0)
{
lean_ctor_set(v___x_3511_, 0, v_fst_3513_);
v___x_3515_ = v___x_3511_;
goto v_reusejp_3514_;
}
else
{
lean_object* v_reuseFailAlloc_3516_; 
v_reuseFailAlloc_3516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3516_, 0, v_fst_3513_);
v___x_3515_ = v_reuseFailAlloc_3516_;
goto v_reusejp_3514_;
}
v_reusejp_3514_:
{
return v___x_3515_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit___boxed(lean_object* v_s_3518_){
_start:
{
lean_object* v_res_3519_; 
v_res_3519_ = l_Lean_Syntax_decodeCharLit(v_s_3518_);
lean_dec_ref(v_s_3518_);
return v_res_3519_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f(lean_object* v_stx_3520_){
_start:
{
lean_object* v___x_3521_; lean_object* v___x_3522_; 
v___x_3521_ = ((lean_object*)(l_Lean_Syntax_mkCharLit___closed__1));
v___x_3522_ = l_Lean_Syntax_isLit_x3f(v___x_3521_, v_stx_3520_);
if (lean_obj_tag(v___x_3522_) == 1)
{
lean_object* v_val_3523_; lean_object* v___x_3524_; 
v_val_3523_ = lean_ctor_get(v___x_3522_, 0);
lean_inc(v_val_3523_);
lean_dec_ref_known(v___x_3522_, 1);
v___x_3524_ = l_Lean_Syntax_decodeCharLit(v_val_3523_);
lean_dec(v_val_3523_);
return v___x_3524_;
}
else
{
lean_object* v___x_3525_; 
lean_dec(v___x_3522_);
v___x_3525_ = lean_box(0);
return v___x_3525_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f___boxed(lean_object* v_stx_3526_){
_start:
{
lean_object* v_res_3527_; 
v_res_3527_ = l_Lean_Syntax_isCharLit_x3f(v_stx_3526_);
lean_dec(v_stx_3526_);
return v_res_3527_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0(uint32_t v___y_3528_){
_start:
{
uint32_t v___x_3550_; uint8_t v___x_3551_; 
v___x_3550_ = 65;
v___x_3551_ = lean_uint32_dec_le(v___x_3550_, v___y_3528_);
if (v___x_3551_ == 0)
{
goto v___jp_3545_;
}
else
{
uint32_t v___x_3552_; uint8_t v___x_3553_; 
v___x_3552_ = 90;
v___x_3553_ = lean_uint32_dec_le(v___y_3528_, v___x_3552_);
if (v___x_3553_ == 0)
{
goto v___jp_3545_;
}
else
{
return v___x_3553_;
}
}
v___jp_3529_:
{
uint32_t v___x_3530_; uint8_t v___x_3531_; 
v___x_3530_ = 95;
v___x_3531_ = lean_uint32_dec_eq(v___y_3528_, v___x_3530_);
if (v___x_3531_ == 0)
{
uint32_t v___x_3532_; uint8_t v___x_3533_; 
v___x_3532_ = 39;
v___x_3533_ = lean_uint32_dec_eq(v___y_3528_, v___x_3532_);
if (v___x_3533_ == 0)
{
uint32_t v___x_3534_; uint8_t v___x_3535_; 
v___x_3534_ = 33;
v___x_3535_ = lean_uint32_dec_eq(v___y_3528_, v___x_3534_);
if (v___x_3535_ == 0)
{
uint32_t v___x_3536_; uint8_t v___x_3537_; 
v___x_3536_ = 63;
v___x_3537_ = lean_uint32_dec_eq(v___y_3528_, v___x_3536_);
if (v___x_3537_ == 0)
{
uint8_t v___x_3538_; 
v___x_3538_ = l_Lean_isLetterLike(v___y_3528_);
if (v___x_3538_ == 0)
{
uint8_t v___x_3539_; 
v___x_3539_ = l_Lean_isSubScriptAlnum(v___y_3528_);
return v___x_3539_;
}
else
{
return v___x_3538_;
}
}
else
{
return v___x_3537_;
}
}
else
{
return v___x_3535_;
}
}
else
{
return v___x_3533_;
}
}
else
{
return v___x_3531_;
}
}
v___jp_3540_:
{
uint32_t v___x_3541_; uint8_t v___x_3542_; 
v___x_3541_ = 48;
v___x_3542_ = lean_uint32_dec_le(v___x_3541_, v___y_3528_);
if (v___x_3542_ == 0)
{
goto v___jp_3529_;
}
else
{
uint32_t v___x_3543_; uint8_t v___x_3544_; 
v___x_3543_ = 57;
v___x_3544_ = lean_uint32_dec_le(v___y_3528_, v___x_3543_);
if (v___x_3544_ == 0)
{
goto v___jp_3529_;
}
else
{
return v___x_3544_;
}
}
}
v___jp_3545_:
{
uint32_t v___x_3546_; uint8_t v___x_3547_; 
v___x_3546_ = 97;
v___x_3547_ = lean_uint32_dec_le(v___x_3546_, v___y_3528_);
if (v___x_3547_ == 0)
{
goto v___jp_3540_;
}
else
{
uint32_t v___x_3548_; uint8_t v___x_3549_; 
v___x_3548_ = 122;
v___x_3549_ = lean_uint32_dec_le(v___y_3528_, v___x_3548_);
if (v___x_3549_ == 0)
{
goto v___jp_3540_;
}
else
{
return v___x_3549_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0___boxed(lean_object* v___y_3554_){
_start:
{
uint32_t v___y_472__boxed_3555_; uint8_t v_res_3556_; lean_object* v_r_3557_; 
v___y_472__boxed_3555_ = lean_unbox_uint32(v___y_3554_);
lean_dec(v___y_3554_);
v_res_3556_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0(v___y_472__boxed_3555_);
v_r_3557_ = lean_box(v_res_3556_);
return v_r_3557_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1(uint32_t v___x_3558_, uint32_t v___x_3559_, uint32_t v___y_3560_){
_start:
{
uint8_t v___x_3561_; 
v___x_3561_ = lean_uint32_dec_le(v___x_3558_, v___y_3560_);
if (v___x_3561_ == 0)
{
return v___x_3561_;
}
else
{
uint8_t v___x_3562_; 
v___x_3562_ = lean_uint32_dec_le(v___y_3560_, v___x_3559_);
return v___x_3562_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1___boxed(lean_object* v___x_3563_, lean_object* v___x_3564_, lean_object* v___y_3565_){
_start:
{
uint32_t v___x_525__boxed_3566_; uint32_t v___x_526__boxed_3567_; uint32_t v___y_527__boxed_3568_; uint8_t v_res_3569_; lean_object* v_r_3570_; 
v___x_525__boxed_3566_ = lean_unbox_uint32(v___x_3563_);
lean_dec(v___x_3563_);
v___x_526__boxed_3567_ = lean_unbox_uint32(v___x_3564_);
lean_dec(v___x_3564_);
v___y_527__boxed_3568_ = lean_unbox_uint32(v___y_3565_);
lean_dec(v___y_3565_);
v_res_3569_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1(v___x_525__boxed_3566_, v___x_526__boxed_3567_, v___y_527__boxed_3568_);
v_r_3570_ = lean_box(v_res_3569_);
return v_r_3570_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2(uint8_t v___x_3571_, uint8_t v___x_3572_, uint32_t v_x_3573_){
_start:
{
uint32_t v___x_3574_; uint8_t v___x_3575_; 
v___x_3574_ = 187;
v___x_3575_ = lean_uint32_dec_eq(v_x_3573_, v___x_3574_);
if (v___x_3575_ == 0)
{
return v___x_3571_;
}
else
{
return v___x_3572_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2___boxed(lean_object* v___x_3576_, lean_object* v___x_3577_, lean_object* v_x_3578_){
_start:
{
uint8_t v___x_538__boxed_3579_; uint8_t v___x_539__boxed_3580_; uint32_t v_x_540__boxed_3581_; uint8_t v_res_3582_; lean_object* v_r_3583_; 
v___x_538__boxed_3579_ = lean_unbox(v___x_3576_);
v___x_539__boxed_3580_ = lean_unbox(v___x_3577_);
v_x_540__boxed_3581_ = lean_unbox_uint32(v_x_3578_);
lean_dec(v_x_3578_);
v_res_3582_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2(v___x_538__boxed_3579_, v___x_539__boxed_3580_, v_x_540__boxed_3581_);
v_r_3583_ = lean_box(v_res_3582_);
return v_r_3583_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1(void){
_start:
{
uint32_t v___x_3585_; lean_object* v___x_3586_; 
v___x_3585_ = 48;
v___x_3586_ = lean_box_uint32(v___x_3585_);
return v___x_3586_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2(void){
_start:
{
uint32_t v___x_3587_; lean_object* v___x_3588_; 
v___x_3587_ = 57;
v___x_3588_ = lean_box_uint32(v___x_3587_);
return v___x_3588_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1(void){
_start:
{
lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___f_3591_; 
v___x_3589_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1;
v___x_3590_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2;
v___f_3591_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1___boxed), 3, 2);
lean_closure_set(v___f_3591_, 0, v___x_3589_);
lean_closure_set(v___f_3591_, 1, v___x_3590_);
return v___f_3591_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(lean_object* v_ss_3592_, lean_object* v_acc_3593_){
_start:
{
lean_object* v_ss_3595_; lean_object* v_acc_3596_; uint8_t v___x_3605_; 
lean_inc_ref(v_ss_3592_);
v___x_3605_ = lean_substring_isempty(v_ss_3592_);
if (v___x_3605_ == 0)
{
uint32_t v_curr_3606_; uint32_t v___x_3607_; uint8_t v___x_3608_; 
lean_inc_ref(v_ss_3592_);
v_curr_3606_ = lean_substring_front(v_ss_3592_);
v___x_3607_ = 171;
v___x_3608_ = lean_uint32_dec_eq(v_curr_3606_, v___x_3607_);
if (v___x_3608_ == 0)
{
lean_object* v___f_3609_; uint32_t v___x_3645_; uint8_t v___x_3646_; 
v___f_3609_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0));
v___x_3645_ = 65;
v___x_3646_ = lean_uint32_dec_le(v___x_3645_, v_curr_3606_);
if (v___x_3646_ == 0)
{
goto v___jp_3640_;
}
else
{
uint32_t v___x_3647_; uint8_t v___x_3648_; 
v___x_3647_ = 90;
v___x_3648_ = lean_uint32_dec_le(v_curr_3606_, v___x_3647_);
if (v___x_3648_ == 0)
{
goto v___jp_3640_;
}
else
{
goto v___jp_3610_;
}
}
v___jp_3610_:
{
lean_object* v_idPart_3611_; lean_object* v_startPos_3612_; lean_object* v_stopPos_3613_; lean_object* v_startPos_3614_; lean_object* v_stopPos_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; lean_object* v___x_3618_; lean_object* v___x_3619_; 
lean_inc_ref(v_ss_3592_);
v_idPart_3611_ = lean_substring_takewhile(v_ss_3592_, v___f_3609_);
v_startPos_3612_ = lean_ctor_get(v_idPart_3611_, 1);
lean_inc(v_startPos_3612_);
v_stopPos_3613_ = lean_ctor_get(v_idPart_3611_, 2);
lean_inc(v_stopPos_3613_);
v_startPos_3614_ = lean_ctor_get(v_ss_3592_, 1);
v_stopPos_3615_ = lean_ctor_get(v_ss_3592_, 2);
v___x_3616_ = lean_nat_sub(v_stopPos_3613_, v_startPos_3612_);
lean_dec(v_startPos_3612_);
lean_dec(v_stopPos_3613_);
v___x_3617_ = lean_nat_sub(v_stopPos_3615_, v_startPos_3614_);
v___x_3618_ = lean_substring_extract(v_ss_3592_, v___x_3616_, v___x_3617_);
v___x_3619_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3619_, 0, v_idPart_3611_);
lean_ctor_set(v___x_3619_, 1, v_acc_3593_);
v_ss_3595_ = v___x_3618_;
v_acc_3596_ = v___x_3619_;
goto v___jp_3594_;
}
v___jp_3620_:
{
uint32_t v___x_3621_; uint8_t v___x_3622_; 
v___x_3621_ = 95;
v___x_3622_ = lean_uint32_dec_eq(v_curr_3606_, v___x_3621_);
if (v___x_3622_ == 0)
{
uint8_t v___x_3623_; 
v___x_3623_ = l_Lean_isLetterLike(v_curr_3606_);
if (v___x_3623_ == 0)
{
uint32_t v___x_3624_; uint8_t v___x_3625_; 
v___x_3624_ = 48;
v___x_3625_ = lean_uint32_dec_le(v___x_3624_, v_curr_3606_);
if (v___x_3625_ == 0)
{
lean_object* v___x_3626_; 
lean_dec(v_acc_3593_);
lean_dec_ref(v_ss_3592_);
v___x_3626_ = lean_box(0);
return v___x_3626_;
}
else
{
uint32_t v___x_3627_; uint8_t v___x_3628_; 
v___x_3627_ = 57;
v___x_3628_ = lean_uint32_dec_le(v_curr_3606_, v___x_3627_);
if (v___x_3628_ == 0)
{
lean_object* v___x_3629_; 
lean_dec(v_acc_3593_);
lean_dec_ref(v_ss_3592_);
v___x_3629_ = lean_box(0);
return v___x_3629_;
}
else
{
lean_object* v___f_3630_; lean_object* v_idPart_3631_; lean_object* v_startPos_3632_; lean_object* v_stopPos_3633_; lean_object* v_startPos_3634_; lean_object* v_stopPos_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; lean_object* v___x_3639_; 
v___f_3630_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1, &l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1);
lean_inc_ref(v_ss_3592_);
v_idPart_3631_ = lean_substring_takewhile(v_ss_3592_, v___f_3630_);
v_startPos_3632_ = lean_ctor_get(v_idPart_3631_, 1);
lean_inc(v_startPos_3632_);
v_stopPos_3633_ = lean_ctor_get(v_idPart_3631_, 2);
lean_inc(v_stopPos_3633_);
v_startPos_3634_ = lean_ctor_get(v_ss_3592_, 1);
v_stopPos_3635_ = lean_ctor_get(v_ss_3592_, 2);
v___x_3636_ = lean_nat_sub(v_stopPos_3633_, v_startPos_3632_);
lean_dec(v_startPos_3632_);
lean_dec(v_stopPos_3633_);
v___x_3637_ = lean_nat_sub(v_stopPos_3635_, v_startPos_3634_);
v___x_3638_ = lean_substring_extract(v_ss_3592_, v___x_3636_, v___x_3637_);
v___x_3639_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3639_, 0, v_idPart_3631_);
lean_ctor_set(v___x_3639_, 1, v_acc_3593_);
v_ss_3595_ = v___x_3638_;
v_acc_3596_ = v___x_3639_;
goto v___jp_3594_;
}
}
}
else
{
goto v___jp_3610_;
}
}
else
{
goto v___jp_3610_;
}
}
v___jp_3640_:
{
uint32_t v___x_3641_; uint8_t v___x_3642_; 
v___x_3641_ = 97;
v___x_3642_ = lean_uint32_dec_le(v___x_3641_, v_curr_3606_);
if (v___x_3642_ == 0)
{
goto v___jp_3620_;
}
else
{
uint32_t v___x_3643_; uint8_t v___x_3644_; 
v___x_3643_ = 122;
v___x_3644_ = lean_uint32_dec_le(v_curr_3606_, v___x_3643_);
if (v___x_3644_ == 0)
{
goto v___jp_3620_;
}
else
{
goto v___jp_3610_;
}
}
}
}
else
{
lean_object* v___x_3649_; lean_object* v___x_3650_; lean_object* v___f_3651_; lean_object* v_escapedPart_3652_; lean_object* v_str_3653_; lean_object* v_startPos_3654_; lean_object* v_stopPos_3655_; lean_object* v___x_3657_; uint8_t v_isShared_3658_; uint8_t v_isSharedCheck_3676_; 
v___x_3649_ = lean_box(v___x_3608_);
v___x_3650_ = lean_box(v___x_3605_);
v___f_3651_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2___boxed), 3, 2);
lean_closure_set(v___f_3651_, 0, v___x_3649_);
lean_closure_set(v___f_3651_, 1, v___x_3650_);
lean_inc_ref(v_ss_3592_);
v_escapedPart_3652_ = lean_substring_takewhile(v_ss_3592_, v___f_3651_);
v_str_3653_ = lean_ctor_get(v_escapedPart_3652_, 0);
v_startPos_3654_ = lean_ctor_get(v_escapedPart_3652_, 1);
v_stopPos_3655_ = lean_ctor_get(v_escapedPart_3652_, 2);
v_isSharedCheck_3676_ = !lean_is_exclusive(v_escapedPart_3652_);
if (v_isSharedCheck_3676_ == 0)
{
v___x_3657_ = v_escapedPart_3652_;
v_isShared_3658_ = v_isSharedCheck_3676_;
goto v_resetjp_3656_;
}
else
{
lean_inc(v_stopPos_3655_);
lean_inc(v_startPos_3654_);
lean_inc(v_str_3653_);
lean_dec(v_escapedPart_3652_);
v___x_3657_ = lean_box(0);
v_isShared_3658_ = v_isSharedCheck_3676_;
goto v_resetjp_3656_;
}
v_resetjp_3656_:
{
lean_object* v_startPos_3659_; lean_object* v_stopPos_3660_; lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v_escapedPart_3664_; 
v_startPos_3659_ = lean_ctor_get(v_ss_3592_, 1);
v_stopPos_3660_ = lean_ctor_get(v_ss_3592_, 2);
v___x_3661_ = lean_string_utf8_next(v_str_3653_, v_stopPos_3655_);
lean_dec(v_stopPos_3655_);
lean_inc(v_stopPos_3660_);
v___x_3662_ = lean_string_pos_min(v_stopPos_3660_, v___x_3661_);
lean_inc(v___x_3662_);
lean_inc(v_startPos_3654_);
if (v_isShared_3658_ == 0)
{
lean_ctor_set(v___x_3657_, 2, v___x_3662_);
v_escapedPart_3664_ = v___x_3657_;
goto v_reusejp_3663_;
}
else
{
lean_object* v_reuseFailAlloc_3675_; 
v_reuseFailAlloc_3675_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3675_, 0, v_str_3653_);
lean_ctor_set(v_reuseFailAlloc_3675_, 1, v_startPos_3654_);
lean_ctor_set(v_reuseFailAlloc_3675_, 2, v___x_3662_);
v_escapedPart_3664_ = v_reuseFailAlloc_3675_;
goto v_reusejp_3663_;
}
v_reusejp_3663_:
{
lean_object* v___x_3665_; lean_object* v___x_3666_; uint32_t v___x_3667_; uint32_t v___x_3668_; uint8_t v___x_3669_; 
v___x_3665_ = lean_nat_sub(v___x_3662_, v_startPos_3654_);
lean_dec(v_startPos_3654_);
lean_dec(v___x_3662_);
lean_inc(v___x_3665_);
lean_inc_ref_n(v_escapedPart_3664_, 2);
v___x_3666_ = lean_substring_prev(v_escapedPart_3664_, v___x_3665_);
v___x_3667_ = lean_substring_get(v_escapedPart_3664_, v___x_3666_);
v___x_3668_ = 187;
v___x_3669_ = lean_uint32_dec_eq(v___x_3667_, v___x_3668_);
if (v___x_3669_ == 0)
{
lean_object* v___x_3670_; 
lean_dec(v___x_3665_);
lean_dec_ref(v_escapedPart_3664_);
lean_dec(v_acc_3593_);
lean_dec_ref(v_ss_3592_);
v___x_3670_ = lean_box(0);
return v___x_3670_;
}
else
{
if (v___x_3605_ == 0)
{
lean_object* v___x_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; 
v___x_3671_ = lean_nat_sub(v_stopPos_3660_, v_startPos_3659_);
v___x_3672_ = lean_substring_extract(v_ss_3592_, v___x_3665_, v___x_3671_);
v___x_3673_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3673_, 0, v_escapedPart_3664_);
lean_ctor_set(v___x_3673_, 1, v_acc_3593_);
v_ss_3595_ = v___x_3672_;
v_acc_3596_ = v___x_3673_;
goto v___jp_3594_;
}
else
{
lean_object* v___x_3674_; 
lean_dec(v___x_3665_);
lean_dec_ref(v_escapedPart_3664_);
lean_dec(v_acc_3593_);
lean_dec_ref(v_ss_3592_);
v___x_3674_ = lean_box(0);
return v___x_3674_;
}
}
}
}
}
}
else
{
lean_object* v___x_3677_; 
lean_dec(v_acc_3593_);
lean_dec_ref(v_ss_3592_);
v___x_3677_ = lean_box(0);
return v___x_3677_;
}
v___jp_3594_:
{
uint32_t v___x_3597_; uint32_t v___x_3598_; uint8_t v___x_3599_; 
lean_inc_ref(v_ss_3595_);
v___x_3597_ = lean_substring_front(v_ss_3595_);
v___x_3598_ = 46;
v___x_3599_ = lean_uint32_dec_eq(v___x_3597_, v___x_3598_);
if (v___x_3599_ == 0)
{
uint8_t v___x_3600_; 
v___x_3600_ = lean_substring_isempty(v_ss_3595_);
if (v___x_3600_ == 0)
{
lean_object* v___x_3601_; 
lean_dec(v_acc_3596_);
v___x_3601_ = lean_box(0);
return v___x_3601_;
}
else
{
return v_acc_3596_;
}
}
else
{
lean_object* v___x_3602_; lean_object* v___x_3603_; 
v___x_3602_ = lean_unsigned_to_nat(1u);
v___x_3603_ = lean_substring_drop(v_ss_3595_, v___x_3602_);
v_ss_3592_ = v___x_3603_;
v_acc_3593_ = v_acc_3596_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_splitNameLit(lean_object* v_ss_3678_){
_start:
{
lean_object* v___x_3679_; lean_object* v___x_3680_; lean_object* v___x_3681_; 
v___x_3679_ = lean_box(0);
v___x_3680_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(v_ss_3678_, v___x_3679_);
v___x_3681_ = l_List_reverse___redArg(v___x_3680_);
return v___x_3681_;
}
}
static lean_object* _init_l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3(void){
_start:
{
lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; lean_object* v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3690_; 
v___x_3685_ = ((lean_object*)(l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__2));
v___x_3686_ = lean_unsigned_to_nat(10u);
v___x_3687_ = lean_unsigned_to_nat(1237u);
v___x_3688_ = ((lean_object*)(l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__1));
v___x_3689_ = ((lean_object*)(l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__0));
v___x_3690_ = l_mkPanicMessageWithDecl(v___x_3689_, v___x_3688_, v___x_3687_, v___x_3686_, v___x_3685_);
return v___x_3690_;
}
}
LEAN_EXPORT lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0(lean_object* v_init_3691_, lean_object* v_x_3692_){
_start:
{
if (lean_obj_tag(v_x_3692_) == 0)
{
lean_inc(v_init_3691_);
return v_init_3691_;
}
else
{
lean_object* v_head_3693_; lean_object* v_tail_3694_; lean_object* v___x_3695_; lean_object* v_comp_3696_; uint32_t v___x_3697_; uint32_t v___x_3698_; uint8_t v___x_3699_; 
v_head_3693_ = lean_ctor_get(v_x_3692_, 0);
lean_inc(v_head_3693_);
v_tail_3694_ = lean_ctor_get(v_x_3692_, 1);
lean_inc(v_tail_3694_);
lean_dec_ref_known(v_x_3692_, 2);
v___x_3695_ = l_List_foldr___at___00Substring_Raw_toName_spec__0(v_init_3691_, v_tail_3694_);
v_comp_3696_ = lean_substring_tostring(v_head_3693_);
lean_inc_ref(v_comp_3696_);
v___x_3697_ = lean_string_front(v_comp_3696_);
v___x_3698_ = 171;
v___x_3699_ = lean_uint32_dec_eq(v___x_3697_, v___x_3698_);
if (v___x_3699_ == 0)
{
uint32_t v___x_3700_; uint8_t v___x_3701_; 
v___x_3700_ = 48;
v___x_3701_ = lean_uint32_dec_le(v___x_3700_, v___x_3697_);
if (v___x_3701_ == 0)
{
lean_object* v___x_3702_; 
v___x_3702_ = l_Lean_Name_str___override(v___x_3695_, v_comp_3696_);
return v___x_3702_;
}
else
{
uint32_t v___x_3703_; uint8_t v___x_3704_; 
v___x_3703_ = 57;
v___x_3704_ = lean_uint32_dec_le(v___x_3697_, v___x_3703_);
if (v___x_3704_ == 0)
{
lean_object* v___x_3705_; 
v___x_3705_ = l_Lean_Name_str___override(v___x_3695_, v_comp_3696_);
return v___x_3705_;
}
else
{
lean_object* v___x_3706_; 
v___x_3706_ = l_Lean_Syntax_decodeNatLitVal_x3f(v_comp_3696_);
lean_dec_ref(v_comp_3696_);
if (lean_obj_tag(v___x_3706_) == 1)
{
lean_object* v_val_3707_; lean_object* v___x_3708_; 
v_val_3707_ = lean_ctor_get(v___x_3706_, 0);
lean_inc(v_val_3707_);
lean_dec_ref_known(v___x_3706_, 1);
v___x_3708_ = l_Lean_Name_num___override(v___x_3695_, v_val_3707_);
return v___x_3708_;
}
else
{
lean_object* v___x_3709_; lean_object* v___x_3710_; 
lean_dec(v___x_3706_);
lean_dec(v___x_3695_);
v___x_3709_ = lean_obj_once(&l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3, &l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3_once, _init_l_List_foldr___at___00Substring_Raw_toName_spec__0___closed__3);
v___x_3710_ = l_panic___at___00__private_Init_Prelude_0__Lean_assembleParts_spec__0(v___x_3709_);
return v___x_3710_;
}
}
}
}
else
{
lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; 
v___x_3711_ = lean_unsigned_to_nat(1u);
v___x_3712_ = lean_string_drop(v_comp_3696_, v___x_3711_);
v___x_3713_ = lean_string_dropright(v___x_3712_, v___x_3711_);
v___x_3714_ = l_Lean_Name_str___override(v___x_3695_, v___x_3713_);
return v___x_3714_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldr___at___00Substring_Raw_toName_spec__0___boxed(lean_object* v_init_3715_, lean_object* v_x_3716_){
_start:
{
lean_object* v_res_3717_; 
v_res_3717_ = l_List_foldr___at___00Substring_Raw_toName_spec__0(v_init_3715_, v_x_3716_);
lean_dec(v_init_3715_);
return v_res_3717_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_toName(lean_object* v_s_3718_){
_start:
{
lean_object* v___x_3719_; lean_object* v___x_3720_; 
v___x_3719_ = lean_box(0);
v___x_3720_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(v_s_3718_, v___x_3719_);
if (lean_obj_tag(v___x_3720_) == 0)
{
lean_object* v___x_3721_; 
v___x_3721_ = lean_box(0);
return v___x_3721_;
}
else
{
lean_object* v___x_3722_; lean_object* v___x_3723_; 
v___x_3722_ = lean_box(0);
v___x_3723_ = l_List_foldr___at___00Substring_Raw_toName_spec__0(v___x_3722_, v___x_3720_);
return v___x_3723_;
}
}
}
LEAN_EXPORT lean_object* l_String_toName(lean_object* v_s_3724_){
_start:
{
lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; 
v___x_3725_ = lean_unsigned_to_nat(0u);
v___x_3726_ = lean_string_utf8_byte_size(v_s_3724_);
v___x_3727_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3727_, 0, v_s_3724_);
lean_ctor_set(v___x_3727_, 1, v___x_3725_);
lean_ctor_set(v___x_3727_, 2, v___x_3726_);
v___x_3728_ = l_Substring_Raw_toName(v___x_3727_);
return v___x_3728_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNameLit(lean_object* v_s_3729_){
_start:
{
lean_object* v___x_3730_; uint32_t v___x_3731_; uint32_t v___x_3732_; uint8_t v___x_3733_; 
v___x_3730_ = lean_unsigned_to_nat(0u);
v___x_3731_ = lean_string_utf8_get(v_s_3729_, v___x_3730_);
v___x_3732_ = 96;
v___x_3733_ = lean_uint32_dec_eq(v___x_3731_, v___x_3732_);
if (v___x_3733_ == 0)
{
lean_object* v___x_3734_; 
lean_dec_ref(v_s_3729_);
v___x_3734_ = lean_box(0);
return v___x_3734_;
}
else
{
lean_object* v___x_3735_; lean_object* v___x_3736_; lean_object* v___x_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; 
v___x_3735_ = lean_string_utf8_byte_size(v_s_3729_);
v___x_3736_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3736_, 0, v_s_3729_);
lean_ctor_set(v___x_3736_, 1, v___x_3730_);
lean_ctor_set(v___x_3736_, 2, v___x_3735_);
v___x_3737_ = lean_unsigned_to_nat(1u);
v___x_3738_ = lean_substring_drop(v___x_3736_, v___x_3737_);
v___x_3739_ = l_Substring_Raw_toName(v___x_3738_);
if (lean_obj_tag(v___x_3739_) == 0)
{
lean_object* v___x_3740_; 
v___x_3740_ = lean_box(0);
return v___x_3740_;
}
else
{
lean_object* v___x_3741_; 
v___x_3741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3741_, 0, v___x_3739_);
return v___x_3741_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f(lean_object* v_stx_3742_){
_start:
{
lean_object* v___x_3743_; lean_object* v___x_3744_; 
v___x_3743_ = ((lean_object*)(l_Lean_Syntax_mkNameLit___closed__1));
v___x_3744_ = l_Lean_Syntax_isLit_x3f(v___x_3743_, v_stx_3742_);
if (lean_obj_tag(v___x_3744_) == 1)
{
lean_object* v_val_3745_; lean_object* v___x_3746_; 
v_val_3745_ = lean_ctor_get(v___x_3744_, 0);
lean_inc(v_val_3745_);
lean_dec_ref_known(v___x_3744_, 1);
v___x_3746_ = l_Lean_Syntax_decodeNameLit(v_val_3745_);
return v___x_3746_;
}
else
{
lean_object* v___x_3747_; 
lean_dec(v___x_3744_);
v___x_3747_ = lean_box(0);
return v___x_3747_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f___boxed(lean_object* v_stx_3748_){
_start:
{
lean_object* v_res_3749_; 
v_res_3749_ = l_Lean_Syntax_isNameLit_x3f(v_stx_3748_);
lean_dec(v_stx_3748_);
return v_res_3749_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_hasArgs(lean_object* v_x_3750_){
_start:
{
if (lean_obj_tag(v_x_3750_) == 1)
{
lean_object* v_args_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; uint8_t v___x_3754_; 
v_args_3751_ = lean_ctor_get(v_x_3750_, 2);
v___x_3752_ = lean_unsigned_to_nat(0u);
v___x_3753_ = lean_array_get_size(v_args_3751_);
v___x_3754_ = lean_nat_dec_lt(v___x_3752_, v___x_3753_);
return v___x_3754_;
}
else
{
uint8_t v___x_3755_; 
v___x_3755_ = 0;
return v___x_3755_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_hasArgs___boxed(lean_object* v_x_3756_){
_start:
{
uint8_t v_res_3757_; lean_object* v_r_3758_; 
v_res_3757_ = l_Lean_Syntax_hasArgs(v_x_3756_);
lean_dec(v_x_3756_);
v_r_3758_ = lean_box(v_res_3757_);
return v_r_3758_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isAtom(lean_object* v_x_3759_){
_start:
{
if (lean_obj_tag(v_x_3759_) == 2)
{
uint8_t v___x_3760_; 
v___x_3760_ = 1;
return v___x_3760_;
}
else
{
uint8_t v___x_3761_; 
v___x_3761_ = 0;
return v___x_3761_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isAtom___boxed(lean_object* v_x_3762_){
_start:
{
uint8_t v_res_3763_; lean_object* v_r_3764_; 
v_res_3763_ = l_Lean_Syntax_isAtom(v_x_3762_);
lean_dec(v_x_3762_);
v_r_3764_ = lean_box(v_res_3763_);
return v_r_3764_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isToken(lean_object* v_token_3765_, lean_object* v_x_3766_){
_start:
{
if (lean_obj_tag(v_x_3766_) == 2)
{
lean_object* v_val_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; uint8_t v___x_3770_; 
v_val_3767_ = lean_ctor_get(v_x_3766_, 1);
lean_inc_ref(v_val_3767_);
lean_dec_ref_known(v_x_3766_, 2);
v___x_3768_ = lean_string_trim(v_val_3767_);
v___x_3769_ = lean_string_trim(v_token_3765_);
v___x_3770_ = lean_string_dec_eq(v___x_3768_, v___x_3769_);
lean_dec_ref(v___x_3769_);
lean_dec_ref(v___x_3768_);
return v___x_3770_;
}
else
{
uint8_t v___x_3771_; 
lean_dec(v_x_3766_);
lean_dec_ref(v_token_3765_);
v___x_3771_ = 0;
return v___x_3771_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isToken___boxed(lean_object* v_token_3772_, lean_object* v_x_3773_){
_start:
{
uint8_t v_res_3774_; lean_object* v_r_3775_; 
v_res_3774_ = l_Lean_Syntax_isToken(v_token_3772_, v_x_3773_);
v_r_3775_ = lean_box(v_res_3774_);
return v_r_3775_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isNone(lean_object* v_stx_3776_){
_start:
{
switch(lean_obj_tag(v_stx_3776_))
{
case 1:
{
lean_object* v_kind_3777_; lean_object* v_args_3778_; lean_object* v___x_3779_; uint8_t v___x_3780_; 
v_kind_3777_ = lean_ctor_get(v_stx_3776_, 1);
v_args_3778_ = lean_ctor_get(v_stx_3776_, 2);
v___x_3779_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_3780_ = lean_name_eq(v_kind_3777_, v___x_3779_);
if (v___x_3780_ == 0)
{
return v___x_3780_;
}
else
{
lean_object* v___x_3781_; lean_object* v___x_3782_; uint8_t v___x_3783_; 
v___x_3781_ = lean_array_get_size(v_args_3778_);
v___x_3782_ = lean_unsigned_to_nat(0u);
v___x_3783_ = lean_nat_dec_eq(v___x_3781_, v___x_3782_);
return v___x_3783_;
}
}
case 0:
{
uint8_t v___x_3784_; 
v___x_3784_ = 1;
return v___x_3784_;
}
default: 
{
uint8_t v___x_3785_; 
v___x_3785_ = 0;
return v___x_3785_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNone___boxed(lean_object* v_stx_3786_){
_start:
{
uint8_t v_res_3787_; lean_object* v_r_3788_; 
v_res_3787_ = l_Lean_Syntax_isNone(v_stx_3786_);
lean_dec(v_stx_3786_);
v_r_3788_ = lean_box(v_res_3787_);
return v_r_3788_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f(lean_object* v_stx_3789_){
_start:
{
lean_object* v___x_3790_; 
v___x_3790_ = l_Lean_Syntax_getOptional_x3f(v_stx_3789_);
if (lean_obj_tag(v___x_3790_) == 0)
{
lean_object* v___x_3791_; 
v___x_3791_ = lean_box(0);
return v___x_3791_;
}
else
{
lean_object* v_val_3792_; lean_object* v___x_3794_; uint8_t v_isShared_3795_; uint8_t v_isSharedCheck_3800_; 
v_val_3792_ = lean_ctor_get(v___x_3790_, 0);
v_isSharedCheck_3800_ = !lean_is_exclusive(v___x_3790_);
if (v_isSharedCheck_3800_ == 0)
{
v___x_3794_ = v___x_3790_;
v_isShared_3795_ = v_isSharedCheck_3800_;
goto v_resetjp_3793_;
}
else
{
lean_inc(v_val_3792_);
lean_dec(v___x_3790_);
v___x_3794_ = lean_box(0);
v_isShared_3795_ = v_isSharedCheck_3800_;
goto v_resetjp_3793_;
}
v_resetjp_3793_:
{
lean_object* v___x_3796_; lean_object* v___x_3798_; 
v___x_3796_ = l_Lean_Syntax_getId(v_val_3792_);
lean_dec(v_val_3792_);
if (v_isShared_3795_ == 0)
{
lean_ctor_set(v___x_3794_, 0, v___x_3796_);
v___x_3798_ = v___x_3794_;
goto v_reusejp_3797_;
}
else
{
lean_object* v_reuseFailAlloc_3799_; 
v_reuseFailAlloc_3799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3799_, 0, v___x_3796_);
v___x_3798_ = v_reuseFailAlloc_3799_;
goto v_reusejp_3797_;
}
v_reusejp_3797_:
{
return v___x_3798_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f___boxed(lean_object* v_stx_3801_){
_start:
{
lean_object* v_res_3802_; 
v_res_3802_ = l_Lean_Syntax_getOptionalIdent_x3f(v_stx_3801_);
lean_dec(v_stx_3801_);
return v_res_3802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_findAux(lean_object* v_p_3803_, lean_object* v_x_3804_){
_start:
{
if (lean_obj_tag(v_x_3804_) == 1)
{
lean_object* v_args_3805_; lean_object* v___x_3806_; uint8_t v___x_3807_; 
v_args_3805_ = lean_ctor_get(v_x_3804_, 2);
lean_inc_ref(v_p_3803_);
lean_inc_ref(v_x_3804_);
v___x_3806_ = lean_apply_1(v_p_3803_, v_x_3804_);
v___x_3807_ = lean_unbox(v___x_3806_);
if (v___x_3807_ == 0)
{
lean_object* v___x_3808_; lean_object* v___x_3809_; size_t v_sz_3810_; size_t v___x_3811_; lean_object* v___x_3812_; lean_object* v_fst_3813_; 
lean_inc_ref(v_args_3805_);
lean_dec_ref_known(v_x_3804_, 3);
v___x_3808_ = lean_box(0);
v___x_3809_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v_sz_3810_ = lean_array_size(v_args_3805_);
v___x_3811_ = ((size_t)0ULL);
v___x_3812_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(v_p_3803_, v_args_3805_, v_sz_3810_, v___x_3811_, v___x_3809_);
lean_dec_ref(v_args_3805_);
v_fst_3813_ = lean_ctor_get(v___x_3812_, 0);
lean_inc(v_fst_3813_);
lean_dec_ref(v___x_3812_);
if (lean_obj_tag(v_fst_3813_) == 0)
{
return v___x_3808_;
}
else
{
lean_object* v_val_3814_; 
v_val_3814_ = lean_ctor_get(v_fst_3813_, 0);
lean_inc(v_val_3814_);
lean_dec_ref_known(v_fst_3813_, 1);
return v_val_3814_;
}
}
else
{
lean_object* v___x_3815_; 
lean_dec_ref(v_p_3803_);
v___x_3815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3815_, 0, v_x_3804_);
return v___x_3815_;
}
}
else
{
lean_object* v___x_3816_; uint8_t v___x_3817_; 
lean_inc(v_x_3804_);
v___x_3816_ = lean_apply_1(v_p_3803_, v_x_3804_);
v___x_3817_ = lean_unbox(v___x_3816_);
if (v___x_3817_ == 0)
{
lean_object* v___x_3818_; 
lean_dec(v_x_3804_);
v___x_3818_ = lean_box(0);
return v___x_3818_;
}
else
{
lean_object* v___x_3819_; 
v___x_3819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3819_, 0, v_x_3804_);
return v___x_3819_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(lean_object* v_p_3820_, lean_object* v_as_3821_, size_t v_sz_3822_, size_t v_i_3823_, lean_object* v_b_3824_){
_start:
{
uint8_t v___x_3825_; 
v___x_3825_ = lean_usize_dec_lt(v_i_3823_, v_sz_3822_);
if (v___x_3825_ == 0)
{
lean_dec_ref(v_p_3820_);
lean_inc_ref(v_b_3824_);
return v_b_3824_;
}
else
{
lean_object* v___x_3826_; lean_object* v_a_3827_; lean_object* v___x_3828_; 
v___x_3826_ = lean_box(0);
v_a_3827_ = lean_array_uget_borrowed(v_as_3821_, v_i_3823_);
lean_inc(v_a_3827_);
lean_inc_ref(v_p_3820_);
v___x_3828_ = l_Lean_Syntax_findAux(v_p_3820_, v_a_3827_);
if (lean_obj_tag(v___x_3828_) == 1)
{
lean_object* v___x_3829_; lean_object* v___x_3830_; 
lean_dec_ref(v_p_3820_);
v___x_3829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3829_, 0, v___x_3828_);
v___x_3830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3830_, 0, v___x_3829_);
lean_ctor_set(v___x_3830_, 1, v___x_3826_);
return v___x_3830_;
}
else
{
lean_object* v___x_3831_; size_t v___x_3832_; size_t v___x_3833_; 
lean_dec(v___x_3828_);
v___x_3831_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v___x_3832_ = ((size_t)1ULL);
v___x_3833_ = lean_usize_add(v_i_3823_, v___x_3832_);
v_i_3823_ = v___x_3833_;
v_b_3824_ = v___x_3831_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0___boxed(lean_object* v_p_3835_, lean_object* v_as_3836_, lean_object* v_sz_3837_, lean_object* v_i_3838_, lean_object* v_b_3839_){
_start:
{
size_t v_sz_boxed_3840_; size_t v_i_boxed_3841_; lean_object* v_res_3842_; 
v_sz_boxed_3840_ = lean_unbox_usize(v_sz_3837_);
lean_dec(v_sz_3837_);
v_i_boxed_3841_ = lean_unbox_usize(v_i_3838_);
lean_dec(v_i_3838_);
v_res_3842_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(v_p_3835_, v_as_3836_, v_sz_boxed_3840_, v_i_boxed_3841_, v_b_3839_);
lean_dec_ref(v_b_3839_);
lean_dec_ref(v_as_3836_);
return v_res_3842_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_find_x3f(lean_object* v_stx_3843_, lean_object* v_p_3844_){
_start:
{
lean_object* v___x_3845_; 
v___x_3845_ = l_Lean_Syntax_findAux(v_p_3844_, v_stx_3843_);
return v___x_3845_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat(lean_object* v_s_3846_){
_start:
{
lean_object* v___x_3847_; 
v___x_3847_ = l_Lean_Syntax_isNatLit_x3f(v_s_3846_);
if (lean_obj_tag(v___x_3847_) == 0)
{
lean_object* v___x_3848_; 
v___x_3848_ = lean_unsigned_to_nat(0u);
return v___x_3848_;
}
else
{
lean_object* v_val_3849_; 
v_val_3849_ = lean_ctor_get(v___x_3847_, 0);
lean_inc(v_val_3849_);
lean_dec_ref_known(v___x_3847_, 1);
return v_val_3849_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat___boxed(lean_object* v_s_3850_){
_start:
{
lean_object* v_res_3851_; 
v_res_3851_ = l_Lean_TSyntax_getNat(v_s_3850_);
lean_dec(v_s_3850_);
return v_res_3851_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(lean_object* v_stx_3855_){
_start:
{
lean_object* v___x_3856_; lean_object* v___x_3857_; 
v___x_3856_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1));
v___x_3857_ = l_Lean_Syntax_isLit_x3f(v___x_3856_, v_stx_3855_);
if (lean_obj_tag(v___x_3857_) == 1)
{
lean_object* v_val_3858_; lean_object* v___x_3859_; lean_object* v___x_3860_; 
v_val_3858_ = lean_ctor_get(v___x_3857_, 0);
lean_inc(v_val_3858_);
lean_dec_ref_known(v___x_3857_, 1);
v___x_3859_ = lean_unsigned_to_nat(0u);
v___x_3860_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(v_val_3858_, v___x_3859_, v___x_3859_);
lean_dec(v_val_3858_);
return v___x_3860_;
}
else
{
lean_object* v___x_3861_; 
lean_dec(v___x_3857_);
v___x_3861_ = lean_box(0);
return v___x_3861_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___boxed(lean_object* v_stx_3862_){
_start:
{
lean_object* v_res_3863_; 
v_res_3863_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(v_stx_3862_);
lean_dec(v_stx_3862_);
return v_res_3863_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal(lean_object* v_s_3864_){
_start:
{
lean_object* v___x_3865_; 
v___x_3865_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(v_s_3864_);
if (lean_obj_tag(v___x_3865_) == 0)
{
lean_object* v___x_3866_; 
v___x_3866_ = lean_unsigned_to_nat(0u);
return v___x_3866_;
}
else
{
lean_object* v_val_3867_; 
v_val_3867_ = lean_ctor_get(v___x_3865_, 0);
lean_inc(v_val_3867_);
lean_dec_ref_known(v___x_3865_, 1);
return v_val_3867_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal___boxed(lean_object* v_s_3868_){
_start:
{
lean_object* v_res_3869_; 
v_res_3869_ = l_Lean_TSyntax_getHexNumVal(v_s_3868_);
lean_dec(v_s_3868_);
return v_res_3869_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(lean_object* v_s_3870_, lean_object* v_p_3871_, lean_object* v_n_3872_){
_start:
{
uint8_t v___x_3873_; 
v___x_3873_ = lean_string_utf8_at_end(v_s_3870_, v_p_3871_);
if (v___x_3873_ == 0)
{
lean_object* v___x_3874_; uint32_t v___x_3875_; uint32_t v___x_3876_; uint8_t v___x_3877_; 
v___x_3874_ = lean_string_utf8_next(v_s_3870_, v_p_3871_);
v___x_3875_ = lean_string_utf8_get(v_s_3870_, v_p_3871_);
lean_dec(v_p_3871_);
v___x_3876_ = 95;
v___x_3877_ = lean_uint32_dec_eq(v___x_3875_, v___x_3876_);
if (v___x_3877_ == 0)
{
lean_object* v___x_3878_; lean_object* v___x_3879_; 
v___x_3878_ = lean_unsigned_to_nat(1u);
v___x_3879_ = lean_nat_add(v_n_3872_, v___x_3878_);
lean_dec(v_n_3872_);
v_p_3871_ = v___x_3874_;
v_n_3872_ = v___x_3879_;
goto _start;
}
else
{
v_p_3871_ = v___x_3874_;
goto _start;
}
}
else
{
lean_dec(v_p_3871_);
return v_n_3872_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go___boxed(lean_object* v_s_3882_, lean_object* v_p_3883_, lean_object* v_n_3884_){
_start:
{
lean_object* v_res_3885_; 
v_res_3885_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(v_s_3882_, v_p_3883_, v_n_3884_);
lean_dec_ref(v_s_3882_);
return v_res_3885_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize(lean_object* v_s_3886_){
_start:
{
lean_object* v___x_3887_; lean_object* v___x_3888_; 
v___x_3887_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1));
v___x_3888_ = l_Lean_Syntax_isLit_x3f(v___x_3887_, v_s_3886_);
if (lean_obj_tag(v___x_3888_) == 1)
{
lean_object* v_val_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; 
v_val_3889_ = lean_ctor_get(v___x_3888_, 0);
lean_inc(v_val_3889_);
lean_dec_ref_known(v___x_3888_, 1);
v___x_3890_ = lean_unsigned_to_nat(0u);
v___x_3891_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(v_val_3889_, v___x_3890_, v___x_3890_);
lean_dec(v_val_3889_);
return v___x_3891_;
}
else
{
lean_object* v___x_3892_; 
lean_dec(v___x_3888_);
v___x_3892_ = lean_unsigned_to_nat(0u);
return v___x_3892_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize___boxed(lean_object* v_s_3893_){
_start:
{
lean_object* v_res_3894_; 
v_res_3894_ = l_Lean_TSyntax_getHexNumSize(v_s_3893_);
lean_dec(v_s_3893_);
return v_res_3894_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId(lean_object* v_s_3895_){
_start:
{
lean_object* v___x_3896_; 
v___x_3896_ = l_Lean_Syntax_getId(v_s_3895_);
return v___x_3896_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId___boxed(lean_object* v_s_3897_){
_start:
{
lean_object* v_res_3898_; 
v_res_3898_ = l_Lean_TSyntax_getId(v_s_3897_);
lean_dec(v_s_3897_);
return v_res_3898_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific(lean_object* v_s_3906_){
_start:
{
lean_object* v___x_3907_; 
v___x_3907_ = l_Lean_Syntax_isScientificLit_x3f(v_s_3906_);
if (lean_obj_tag(v___x_3907_) == 0)
{
lean_object* v___x_3908_; 
v___x_3908_ = ((lean_object*)(l_Lean_TSyntax_getScientific___closed__1));
return v___x_3908_;
}
else
{
lean_object* v_val_3909_; 
v_val_3909_ = lean_ctor_get(v___x_3907_, 0);
lean_inc(v_val_3909_);
lean_dec_ref_known(v___x_3907_, 1);
return v_val_3909_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific___boxed(lean_object* v_s_3910_){
_start:
{
lean_object* v_res_3911_; 
v_res_3911_ = l_Lean_TSyntax_getScientific(v_s_3910_);
lean_dec(v_s_3910_);
return v_res_3911_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString(lean_object* v_s_3912_){
_start:
{
lean_object* v___x_3913_; 
v___x_3913_ = l_Lean_Syntax_isStrLit_x3f(v_s_3912_);
if (lean_obj_tag(v___x_3913_) == 0)
{
lean_object* v___x_3914_; 
v___x_3914_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_3914_;
}
else
{
lean_object* v_val_3915_; 
v_val_3915_ = lean_ctor_get(v___x_3913_, 0);
lean_inc(v_val_3915_);
lean_dec_ref_known(v___x_3913_, 1);
return v_val_3915_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString___boxed(lean_object* v_s_3916_){
_start:
{
lean_object* v_res_3917_; 
v_res_3917_ = l_Lean_TSyntax_getString(v_s_3916_);
lean_dec(v_s_3916_);
return v_res_3917_;
}
}
LEAN_EXPORT uint32_t l_Lean_TSyntax_getChar(lean_object* v_s_3918_){
_start:
{
lean_object* v___x_3919_; 
v___x_3919_ = l_Lean_Syntax_isCharLit_x3f(v_s_3918_);
if (lean_obj_tag(v___x_3919_) == 0)
{
uint32_t v___x_3920_; 
v___x_3920_ = 65;
return v___x_3920_;
}
else
{
lean_object* v_val_3921_; uint32_t v___x_3922_; 
v_val_3921_ = lean_ctor_get(v___x_3919_, 0);
lean_inc(v_val_3921_);
lean_dec_ref_known(v___x_3919_, 1);
v___x_3922_ = lean_unbox_uint32(v_val_3921_);
lean_dec(v_val_3921_);
return v___x_3922_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getChar___boxed(lean_object* v_s_3923_){
_start:
{
uint32_t v_res_3924_; lean_object* v_r_3925_; 
v_res_3924_ = l_Lean_TSyntax_getChar(v_s_3923_);
lean_dec(v_s_3923_);
v_r_3925_ = lean_box_uint32(v_res_3924_);
return v_r_3925_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName(lean_object* v_s_3926_){
_start:
{
lean_object* v___x_3927_; 
v___x_3927_ = l_Lean_Syntax_isNameLit_x3f(v_s_3926_);
if (lean_obj_tag(v___x_3927_) == 0)
{
lean_object* v___x_3928_; 
v___x_3928_ = lean_box(0);
return v___x_3928_;
}
else
{
lean_object* v_val_3929_; 
v_val_3929_ = lean_ctor_get(v___x_3927_, 0);
lean_inc(v_val_3929_);
lean_dec_ref_known(v___x_3927_, 1);
return v_val_3929_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName___boxed(lean_object* v_s_3930_){
_start:
{
lean_object* v_res_3931_; 
v_res_3931_ = l_Lean_TSyntax_getName(v_s_3930_);
lean_dec(v_s_3930_);
return v_res_3931_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo(lean_object* v_s_3932_){
_start:
{
lean_object* v___x_3933_; lean_object* v___x_3934_; lean_object* v___x_3935_; 
v___x_3933_ = lean_unsigned_to_nat(0u);
v___x_3934_ = l_Lean_Syntax_getArg(v_s_3932_, v___x_3933_);
v___x_3935_ = l_Lean_Syntax_getId(v___x_3934_);
lean_dec(v___x_3934_);
return v___x_3935_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo___boxed(lean_object* v_s_3936_){
_start:
{
lean_object* v_res_3937_; 
v_res_3937_ = l_Lean_TSyntax_getHygieneInfo(v_s_3936_);
lean_dec(v_s_3936_);
return v_res_3937_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0(lean_object* v_sep_3938_, lean_object* v_a_3939_){
_start:
{
lean_object* v___x_3940_; 
v___x_3940_ = l_Lean_Syntax_SepArray_ofElems(v_sep_3938_, v_a_3939_);
return v___x_3940_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed(lean_object* v_sep_3941_, lean_object* v_a_3942_){
_start:
{
lean_object* v_res_3943_; 
v_res_3943_ = l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0(v_sep_3941_, v_a_3942_);
lean_dec_ref(v_a_3942_);
return v_res_3943_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg(lean_object* v_sep_3944_){
_start:
{
lean_object* v___f_3945_; 
v___f_3945_ = lean_alloc_closure((void*)(l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3945_, 0, v_sep_3944_);
return v___f_3945_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray(lean_object* v_k_3946_, lean_object* v_sep_3947_){
_start:
{
lean_object* v___f_3948_; 
v___f_3948_ = lean_alloc_closure((void*)(l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3948_, 0, v_sep_3947_);
return v___f_3948_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___boxed(lean_object* v_k_3949_, lean_object* v_sep_3950_){
_start:
{
lean_object* v_res_3951_; 
v_res_3951_ = l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray(v_k_3949_, v_sep_3950_);
lean_dec(v_k_3949_);
return v_res_3951_;
}
}
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent(lean_object* v_s_3952_, lean_object* v_val_3953_, uint8_t v_canonical_3954_){
_start:
{
lean_object* v___x_3955_; lean_object* v_src_3956_; lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v_imported_3959_; lean_object* v_ctx_3960_; lean_object* v_scopes_3961_; lean_object* v___x_3963_; uint8_t v_isShared_3964_; uint8_t v_isSharedCheck_3977_; 
v___x_3955_ = lean_unsigned_to_nat(0u);
v_src_3956_ = l_Lean_Syntax_getArg(v_s_3952_, v___x_3955_);
v___x_3957_ = l_Lean_Syntax_getId(v_src_3956_);
v___x_3958_ = l_Lean_extractMacroScopes(v___x_3957_);
v_imported_3959_ = lean_ctor_get(v___x_3958_, 1);
v_ctx_3960_ = lean_ctor_get(v___x_3958_, 2);
v_scopes_3961_ = lean_ctor_get(v___x_3958_, 3);
v_isSharedCheck_3977_ = !lean_is_exclusive(v___x_3958_);
if (v_isSharedCheck_3977_ == 0)
{
lean_object* v_unused_3978_; 
v_unused_3978_ = lean_ctor_get(v___x_3958_, 0);
lean_dec(v_unused_3978_);
v___x_3963_ = v___x_3958_;
v_isShared_3964_ = v_isSharedCheck_3977_;
goto v_resetjp_3962_;
}
else
{
lean_inc(v_scopes_3961_);
lean_inc(v_ctx_3960_);
lean_inc(v_imported_3959_);
lean_dec(v___x_3958_);
v___x_3963_ = lean_box(0);
v_isShared_3964_ = v_isSharedCheck_3977_;
goto v_resetjp_3962_;
}
v_resetjp_3962_:
{
lean_object* v___x_3965_; lean_object* v___x_3967_; 
v___x_3965_ = l_Lean_Name_eraseMacroScopes(v_val_3953_);
if (v_isShared_3964_ == 0)
{
lean_ctor_set(v___x_3963_, 0, v___x_3965_);
v___x_3967_ = v___x_3963_;
goto v_reusejp_3966_;
}
else
{
lean_object* v_reuseFailAlloc_3976_; 
v_reuseFailAlloc_3976_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3976_, 0, v___x_3965_);
lean_ctor_set(v_reuseFailAlloc_3976_, 1, v_imported_3959_);
lean_ctor_set(v_reuseFailAlloc_3976_, 2, v_ctx_3960_);
lean_ctor_set(v_reuseFailAlloc_3976_, 3, v_scopes_3961_);
v___x_3967_ = v_reuseFailAlloc_3976_;
goto v_reusejp_3966_;
}
v_reusejp_3966_:
{
lean_object* v_id_3968_; lean_object* v___x_3969_; uint8_t v___x_3970_; lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; lean_object* v___x_3975_; 
v_id_3968_ = l_Lean_MacroScopesView_review(v___x_3967_);
v___x_3969_ = l_Lean_SourceInfo_fromRef(v_src_3956_, v_canonical_3954_);
lean_dec(v_src_3956_);
v___x_3970_ = 1;
v___x_3971_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_val_3953_, v___x_3970_);
v___x_3972_ = lean_string_utf8_byte_size(v___x_3971_);
v___x_3973_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3973_, 0, v___x_3971_);
lean_ctor_set(v___x_3973_, 1, v___x_3955_);
lean_ctor_set(v___x_3973_, 2, v___x_3972_);
v___x_3974_ = lean_box(0);
v___x_3975_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_3975_, 0, v___x_3969_);
lean_ctor_set(v___x_3975_, 1, v___x_3973_);
lean_ctor_set(v___x_3975_, 2, v_id_3968_);
lean_ctor_set(v___x_3975_, 3, v___x_3974_);
return v___x_3975_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent___boxed(lean_object* v_s_3979_, lean_object* v_val_3980_, lean_object* v_canonical_3981_){
_start:
{
uint8_t v_canonical_boxed_3982_; lean_object* v_res_3983_; 
v_canonical_boxed_3982_ = lean_unbox(v_canonical_3981_);
v_res_3983_ = l_Lean_HygieneInfo_mkIdent(v_s_3979_, v_val_3980_, v_canonical_boxed_3982_);
lean_dec(v_s_3979_);
return v_res_3983_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0(lean_object* v_inst_3984_, lean_object* v_inst_3985_, lean_object* v_a_3986_){
_start:
{
lean_object* v___x_3987_; lean_object* v___x_3988_; 
v___x_3987_ = lean_apply_1(v_inst_3984_, v_a_3986_);
v___x_3988_ = lean_apply_1(v_inst_3985_, v___x_3987_);
return v___x_3988_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg(lean_object* v_inst_3989_, lean_object* v_inst_3990_){
_start:
{
lean_object* v___f_3991_; 
v___f_3991_ = lean_alloc_closure((void*)(l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3991_, 0, v_inst_3989_);
lean_closure_set(v___f_3991_, 1, v_inst_3990_);
return v___f_3991_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil(lean_object* v_00_u03b1_3992_, lean_object* v_k_3993_, lean_object* v_k_x27_3994_, lean_object* v_inst_3995_, lean_object* v_inst_3996_){
_start:
{
lean_object* v___f_3997_; 
v___f_3997_ = lean_alloc_closure((void*)(l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3997_, 0, v_inst_3995_);
lean_closure_set(v___f_3997_, 1, v_inst_3996_);
return v___f_3997_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___boxed(lean_object* v_00_u03b1_3998_, lean_object* v_k_3999_, lean_object* v_k_x27_4000_, lean_object* v_inst_4001_, lean_object* v_inst_4002_){
_start:
{
lean_object* v_res_4003_; 
v_res_4003_ = l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil(v_00_u03b1_3998_, v_k_3999_, v_k_x27_4000_, v_inst_4001_, v_inst_4002_);
lean_dec(v_k_x27_4000_);
lean_dec(v_k_3999_);
return v_res_4003_;
}
}
static lean_object* _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4011_; lean_object* v___x_4012_; 
v___x_4011_ = ((lean_object*)(l_Lean_instQuoteBoolMkStr1___lam__0___closed__2));
v___x_4012_ = l_Lean_mkCIdent(v___x_4011_);
return v___x_4012_;
}
}
static lean_object* _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__6(void){
_start:
{
lean_object* v___x_4017_; lean_object* v___x_4018_; 
v___x_4017_ = ((lean_object*)(l_Lean_instQuoteBoolMkStr1___lam__0___closed__5));
v___x_4018_ = l_Lean_mkCIdent(v___x_4017_);
return v___x_4018_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0(uint8_t v_x_4019_){
_start:
{
if (v_x_4019_ == 0)
{
lean_object* v___x_4020_; 
v___x_4020_ = lean_obj_once(&l_Lean_instQuoteBoolMkStr1___lam__0___closed__3, &l_Lean_instQuoteBoolMkStr1___lam__0___closed__3_once, _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__3);
return v___x_4020_;
}
else
{
lean_object* v___x_4021_; 
v___x_4021_ = lean_obj_once(&l_Lean_instQuoteBoolMkStr1___lam__0___closed__6, &l_Lean_instQuoteBoolMkStr1___lam__0___closed__6_once, _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__6);
return v___x_4021_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___boxed(lean_object* v_x_4022_){
_start:
{
uint8_t v_x_85__boxed_4023_; lean_object* v_res_4024_; 
v_x_85__boxed_4023_ = lean_unbox(v_x_4022_);
v_res_4024_ = l_Lean_instQuoteBoolMkStr1___lam__0(v_x_85__boxed_4023_);
return v_res_4024_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0(uint32_t v_val_4027_){
_start:
{
lean_object* v___x_4028_; lean_object* v___x_4029_; 
v___x_4028_ = lean_box(2);
v___x_4029_ = l_Lean_Syntax_mkCharLit(v_val_4027_, v___x_4028_);
return v___x_4029_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0___boxed(lean_object* v_val_4030_){
_start:
{
uint32_t v_val_boxed_4031_; lean_object* v_res_4032_; 
v_val_boxed_4031_ = lean_unbox_uint32(v_val_4030_);
lean_dec(v_val_4030_);
v_res_4032_ = l_Lean_instQuoteCharCharLitKind___lam__0(v_val_boxed_4031_);
return v_res_4032_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteStringStrLitKind___lam__0(lean_object* v_val_4035_){
_start:
{
lean_object* v___x_4036_; lean_object* v___x_4037_; 
v___x_4036_ = lean_box(2);
v___x_4037_ = l_Lean_Syntax_mkStrLit(v_val_4035_, v___x_4036_);
return v___x_4037_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteNatNumLitKind___lam__0(lean_object* v_n_4040_){
_start:
{
lean_object* v___x_4041_; lean_object* v___x_4042_; lean_object* v___x_4043_; 
v___x_4041_ = l_Nat_reprFast(v_n_4040_);
v___x_4042_ = lean_box(2);
v___x_4043_ = l_Lean_Syntax_mkNumLit(v___x_4041_, v___x_4042_);
return v___x_4043_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteRawMkStr1___lam__0(lean_object* v_s_4051_){
_start:
{
lean_object* v___x_4052_; lean_object* v___x_4053_; lean_object* v___x_4054_; lean_object* v___x_4055_; lean_object* v___x_4056_; lean_object* v___x_4057_; lean_object* v___x_4058_; lean_object* v___x_4059_; 
v___x_4052_ = ((lean_object*)(l_Lean_instQuoteRawMkStr1___lam__0___closed__2));
v___x_4053_ = lean_substring_tostring(v_s_4051_);
v___x_4054_ = lean_box(2);
v___x_4055_ = l_Lean_Syntax_mkStrLit(v___x_4053_, v___x_4054_);
v___x_4056_ = lean_unsigned_to_nat(1u);
v___x_4057_ = lean_mk_empty_array_with_capacity(v___x_4056_);
v___x_4058_ = lean_array_push(v___x_4057_, v___x_4055_);
v___x_4059_ = l_Lean_Syntax_mkCApp(v___x_4052_, v___x_4058_);
return v___x_4059_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(lean_object* v_acc_4062_, lean_object* v_x_4063_){
_start:
{
switch(lean_obj_tag(v_x_4063_))
{
case 0:
{
uint8_t v___x_4064_; 
v___x_4064_ = l_List_isEmpty___redArg(v_acc_4062_);
if (v___x_4064_ == 0)
{
lean_object* v___x_4065_; 
v___x_4065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4065_, 0, v_acc_4062_);
return v___x_4065_;
}
else
{
lean_object* v___x_4066_; 
lean_dec(v_acc_4062_);
v___x_4066_ = lean_box(0);
return v___x_4066_;
}
}
case 1:
{
lean_object* v_pre_4067_; lean_object* v_str_4068_; lean_object* v_val_4070_; lean_object* v___x_4073_; lean_object* v___x_4074_; uint8_t v___x_4075_; 
v_pre_4067_ = lean_ctor_get(v_x_4063_, 0);
lean_inc(v_pre_4067_);
v_str_4068_ = lean_ctor_get(v_x_4063_, 1);
lean_inc_ref(v_str_4068_);
lean_dec_ref_known(v_x_4063_, 2);
v___x_4073_ = lean_unsigned_to_nat(0u);
v___x_4074_ = lean_string_utf8_byte_size(v_str_4068_);
v___x_4075_ = lean_nat_dec_lt(v___x_4073_, v___x_4074_);
if (v___x_4075_ == 0)
{
lean_object* v___x_4076_; lean_object* v___x_4077_; lean_object* v___x_4078_; lean_object* v___x_4079_; 
v___x_4076_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0);
v___x_4077_ = lean_string_append(v___x_4076_, v_str_4068_);
lean_dec_ref(v_str_4068_);
v___x_4078_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1);
v___x_4079_ = lean_string_append(v___x_4077_, v___x_4078_);
v_val_4070_ = v___x_4079_;
goto v___jp_4069_;
}
else
{
lean_object* v___f_4080_; uint8_t v___y_4082_; lean_object* v___f_4089_; uint32_t v___y_4096_; uint32_t v___y_4101_; uint8_t v_c_4115_; uint8_t v___x_4124_; uint8_t v___x_4125_; 
v___f_4080_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0));
v___f_4089_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1));
v_c_4115_ = lean_string_get_byte_fast(v_str_4068_, v___x_4073_);
v___x_4124_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__2);
v___x_4125_ = lean_uint8_dec_le(v___x_4124_, v_c_4115_);
if (v___x_4125_ == 0)
{
goto v___jp_4119_;
}
else
{
uint8_t v___x_4126_; uint8_t v___x_4127_; 
v___x_4126_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__3);
v___x_4127_ = lean_uint8_dec_le(v_c_4115_, v___x_4126_);
if (v___x_4127_ == 0)
{
goto v___jp_4119_;
}
else
{
goto v___jp_4112_;
}
}
v___jp_4081_:
{
if (v___y_4082_ == 0)
{
uint8_t v___x_4083_; 
lean_inc_ref(v_str_4068_);
v___x_4083_ = lean_string_any(v_str_4068_, v___f_4080_);
if (v___x_4083_ == 0)
{
lean_object* v___x_4084_; lean_object* v___x_4085_; lean_object* v___x_4086_; lean_object* v___x_4087_; 
v___x_4084_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0);
v___x_4085_ = lean_string_append(v___x_4084_, v_str_4068_);
lean_dec_ref(v_str_4068_);
v___x_4086_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1, &l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1);
v___x_4087_ = lean_string_append(v___x_4085_, v___x_4086_);
v_val_4070_ = v___x_4087_;
goto v___jp_4069_;
}
else
{
lean_object* v___x_4088_; 
lean_dec_ref(v_str_4068_);
lean_dec(v_pre_4067_);
lean_dec(v_acc_4062_);
v___x_4088_ = lean_box(0);
return v___x_4088_;
}
}
else
{
v_val_4070_ = v_str_4068_;
goto v___jp_4069_;
}
}
v___jp_4090_:
{
lean_object* v___x_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; uint8_t v___x_4094_; 
lean_inc_ref(v_str_4068_);
v___x_4091_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4091_, 0, v_str_4068_);
lean_ctor_set(v___x_4091_, 1, v___x_4073_);
lean_ctor_set(v___x_4091_, 2, v___x_4074_);
v___x_4092_ = lean_unsigned_to_nat(1u);
v___x_4093_ = lean_substring_drop(v___x_4091_, v___x_4092_);
v___x_4094_ = lean_substring_all(v___x_4093_, v___f_4089_);
v___y_4082_ = v___x_4094_;
goto v___jp_4081_;
}
v___jp_4095_:
{
uint32_t v___x_4097_; uint8_t v___x_4098_; 
v___x_4097_ = 95;
v___x_4098_ = lean_uint32_dec_eq(v___y_4096_, v___x_4097_);
if (v___x_4098_ == 0)
{
uint8_t v___x_4099_; 
v___x_4099_ = l_Lean_isLetterLike(v___y_4096_);
if (v___x_4099_ == 0)
{
v___y_4082_ = v___x_4099_;
goto v___jp_4081_;
}
else
{
goto v___jp_4090_;
}
}
else
{
goto v___jp_4090_;
}
}
v___jp_4100_:
{
uint32_t v___x_4102_; uint8_t v___x_4103_; 
v___x_4102_ = 97;
v___x_4103_ = lean_uint32_dec_le(v___x_4102_, v___y_4101_);
if (v___x_4103_ == 0)
{
v___y_4096_ = v___y_4101_;
goto v___jp_4095_;
}
else
{
uint32_t v___x_4104_; uint8_t v___x_4105_; 
v___x_4104_ = 122;
v___x_4105_ = lean_uint32_dec_le(v___y_4101_, v___x_4104_);
if (v___x_4105_ == 0)
{
v___y_4096_ = v___y_4101_;
goto v___jp_4095_;
}
else
{
goto v___jp_4090_;
}
}
}
v___jp_4106_:
{
uint32_t v___x_4107_; uint32_t v___x_4108_; uint8_t v___x_4109_; 
v___x_4107_ = lean_string_utf8_get(v_str_4068_, v___x_4073_);
v___x_4108_ = 65;
v___x_4109_ = lean_uint32_dec_le(v___x_4108_, v___x_4107_);
if (v___x_4109_ == 0)
{
v___y_4101_ = v___x_4107_;
goto v___jp_4100_;
}
else
{
uint32_t v___x_4110_; uint8_t v___x_4111_; 
v___x_4110_ = 90;
v___x_4111_ = lean_uint32_dec_le(v___x_4107_, v___x_4110_);
if (v___x_4111_ == 0)
{
v___y_4101_ = v___x_4107_;
goto v___jp_4100_;
}
else
{
goto v___jp_4090_;
}
}
}
v___jp_4112_:
{
lean_object* v___x_4113_; uint8_t v___x_4114_; 
v___x_4113_ = lean_unsigned_to_nat(1u);
v___x_4114_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_str_4068_, v___x_4113_);
if (v___x_4114_ == 0)
{
goto v___jp_4106_;
}
else
{
v___y_4082_ = v___x_4114_;
goto v___jp_4081_;
}
}
v___jp_4116_:
{
uint8_t v___x_4117_; uint8_t v___x_4118_; 
v___x_4117_ = lean_uint8_once(&l_Lean_isIdFirstAscii___closed__0, &l_Lean_isIdFirstAscii___closed__0_once, _init_l_Lean_isIdFirstAscii___closed__0);
v___x_4118_ = lean_uint8_dec_eq(v_c_4115_, v___x_4117_);
if (v___x_4118_ == 0)
{
goto v___jp_4106_;
}
else
{
goto v___jp_4112_;
}
}
v___jp_4119_:
{
uint8_t v___x_4120_; uint8_t v___x_4121_; 
v___x_4120_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__0);
v___x_4121_ = lean_uint8_dec_le(v___x_4120_, v_c_4115_);
if (v___x_4121_ == 0)
{
goto v___jp_4116_;
}
else
{
uint8_t v___x_4122_; uint8_t v___x_4123_; 
v___x_4122_ = lean_uint8_once(&l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1, &l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___closed__1);
v___x_4123_ = lean_uint8_dec_le(v_c_4115_, v___x_4122_);
if (v___x_4123_ == 0)
{
goto v___jp_4116_;
}
else
{
goto v___jp_4112_;
}
}
}
}
v___jp_4069_:
{
lean_object* v___x_4071_; 
v___x_4071_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4071_, 0, v_val_4070_);
lean_ctor_set(v___x_4071_, 1, v_acc_4062_);
v_acc_4062_ = v___x_4071_;
v_x_4063_ = v_pre_4067_;
goto _start;
}
}
default: 
{
lean_object* v___x_4128_; 
lean_dec_ref_known(v_x_4063_, 2);
lean_dec(v_acc_4062_);
v___x_4128_ = lean_box(0);
return v___x_4128_;
}
}
}
}
static lean_object* _init_l_Lean_quoteNameMk___closed__3(void){
_start:
{
lean_object* v___x_4135_; lean_object* v___x_4136_; 
v___x_4135_ = ((lean_object*)(l_Lean_quoteNameMk___closed__2));
v___x_4136_ = l_Lean_mkCIdent(v___x_4135_);
return v___x_4136_;
}
}
LEAN_EXPORT lean_object* l_Lean_quoteNameMk(lean_object* v_x_4147_){
_start:
{
switch(lean_obj_tag(v_x_4147_))
{
case 0:
{
lean_object* v___x_4148_; 
v___x_4148_ = lean_obj_once(&l_Lean_quoteNameMk___closed__3, &l_Lean_quoteNameMk___closed__3_once, _init_l_Lean_quoteNameMk___closed__3);
return v___x_4148_;
}
case 1:
{
lean_object* v_pre_4149_; lean_object* v_str_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; lean_object* v___x_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; 
v_pre_4149_ = lean_ctor_get(v_x_4147_, 0);
lean_inc(v_pre_4149_);
v_str_4150_ = lean_ctor_get(v_x_4147_, 1);
lean_inc_ref(v_str_4150_);
lean_dec_ref_known(v_x_4147_, 2);
v___x_4151_ = ((lean_object*)(l_Lean_quoteNameMk___closed__5));
v___x_4152_ = l_Lean_quoteNameMk(v_pre_4149_);
v___x_4153_ = lean_box(2);
v___x_4154_ = l_Lean_Syntax_mkStrLit(v_str_4150_, v___x_4153_);
v___x_4155_ = lean_unsigned_to_nat(2u);
v___x_4156_ = lean_mk_empty_array_with_capacity(v___x_4155_);
v___x_4157_ = lean_array_push(v___x_4156_, v___x_4152_);
v___x_4158_ = lean_array_push(v___x_4157_, v___x_4154_);
v___x_4159_ = l_Lean_Syntax_mkCApp(v___x_4151_, v___x_4158_);
return v___x_4159_;
}
default: 
{
lean_object* v_pre_4160_; lean_object* v_i_4161_; lean_object* v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; 
v_pre_4160_ = lean_ctor_get(v_x_4147_, 0);
lean_inc(v_pre_4160_);
v_i_4161_ = lean_ctor_get(v_x_4147_, 1);
lean_inc(v_i_4161_);
lean_dec_ref_known(v_x_4147_, 2);
v___x_4162_ = ((lean_object*)(l_Lean_quoteNameMk___closed__7));
v___x_4163_ = l_Lean_quoteNameMk(v_pre_4160_);
v___x_4164_ = l_Nat_reprFast(v_i_4161_);
v___x_4165_ = lean_box(2);
v___x_4166_ = l_Lean_Syntax_mkNumLit(v___x_4164_, v___x_4165_);
v___x_4167_ = lean_unsigned_to_nat(2u);
v___x_4168_ = lean_mk_empty_array_with_capacity(v___x_4167_);
v___x_4169_ = lean_array_push(v___x_4168_, v___x_4163_);
v___x_4170_ = lean_array_push(v___x_4169_, v___x_4166_);
v___x_4171_ = l_Lean_Syntax_mkCApp(v___x_4162_, v___x_4170_);
return v___x_4171_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___private__1(lean_object* v_n_4178_){
_start:
{
lean_object* v___x_4179_; lean_object* v___x_4180_; 
v___x_4179_ = lean_box(0);
lean_inc(v_n_4178_);
v___x_4180_ = l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(v___x_4179_, v_n_4178_);
if (lean_obj_tag(v___x_4180_) == 0)
{
lean_object* v___x_4181_; 
v___x_4181_ = l_Lean_quoteNameMk(v_n_4178_);
return v___x_4181_;
}
else
{
lean_object* v_val_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; lean_object* v___x_4187_; lean_object* v___x_4188_; lean_object* v___x_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; lean_object* v___x_4193_; 
lean_dec(v_n_4178_);
v_val_4182_ = lean_ctor_get(v___x_4180_, 0);
lean_inc(v_val_4182_);
lean_dec_ref_known(v___x_4180_, 1);
v___x_4183_ = ((lean_object*)(l_Lean_instQuoteNameMkStr1___private__1___closed__1));
v___x_4184_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__2));
v___x_4185_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_4186_ = lean_string_intercalate(v___x_4185_, v_val_4182_);
v___x_4187_ = lean_string_append(v___x_4184_, v___x_4186_);
lean_dec_ref(v___x_4186_);
v___x_4188_ = lean_box(2);
v___x_4189_ = l_Lean_Syntax_mkNameLit(v___x_4187_, v___x_4188_);
v___x_4190_ = lean_unsigned_to_nat(1u);
v___x_4191_ = lean_mk_empty_array_with_capacity(v___x_4190_);
v___x_4192_ = lean_array_push(v___x_4191_, v___x_4189_);
v___x_4193_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4193_, 0, v___x_4188_);
lean_ctor_set(v___x_4193_, 1, v___x_4183_);
lean_ctor_set(v___x_4193_, 2, v___x_4192_);
return v___x_4193_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___lam__0(lean_object* v_n_4194_){
_start:
{
lean_object* v___x_4195_; lean_object* v___x_4196_; 
v___x_4195_ = lean_box(0);
lean_inc(v_n_4194_);
v___x_4196_ = l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(v___x_4195_, v_n_4194_);
if (lean_obj_tag(v___x_4196_) == 0)
{
lean_object* v___x_4197_; 
v___x_4197_ = l_Lean_quoteNameMk(v_n_4194_);
return v___x_4197_;
}
else
{
lean_object* v_val_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; lean_object* v___x_4201_; lean_object* v___x_4202_; lean_object* v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; lean_object* v___x_4206_; lean_object* v___x_4207_; lean_object* v___x_4208_; lean_object* v___x_4209_; 
lean_dec(v_n_4194_);
v_val_4198_ = lean_ctor_get(v___x_4196_, 0);
lean_inc(v_val_4198_);
lean_dec_ref_known(v___x_4196_, 1);
v___x_4199_ = ((lean_object*)(l_Lean_instQuoteNameMkStr1___private__1___closed__1));
v___x_4200_ = ((lean_object*)(l_Lean_Name_reprPrec___closed__2));
v___x_4201_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_4202_ = lean_string_intercalate(v___x_4201_, v_val_4198_);
v___x_4203_ = lean_string_append(v___x_4200_, v___x_4202_);
lean_dec_ref(v___x_4202_);
v___x_4204_ = lean_box(2);
v___x_4205_ = l_Lean_Syntax_mkNameLit(v___x_4203_, v___x_4204_);
v___x_4206_ = lean_unsigned_to_nat(1u);
v___x_4207_ = lean_mk_empty_array_with_capacity(v___x_4206_);
v___x_4208_ = lean_array_push(v___x_4207_, v___x_4205_);
v___x_4209_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4209_, 0, v___x_4204_);
lean_ctor_set(v___x_4209_, 1, v___x_4199_);
lean_ctor_set(v___x_4209_, 2, v___x_4208_);
return v___x_4209_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0(lean_object* v_inst_4217_, lean_object* v_inst_4218_, lean_object* v_x_4219_){
_start:
{
lean_object* v_fst_4220_; lean_object* v_snd_4221_; lean_object* v___x_4222_; lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; lean_object* v___x_4226_; lean_object* v___x_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; 
v_fst_4220_ = lean_ctor_get(v_x_4219_, 0);
lean_inc(v_fst_4220_);
v_snd_4221_ = lean_ctor_get(v_x_4219_, 1);
lean_inc(v_snd_4221_);
lean_dec_ref(v_x_4219_);
v___x_4222_ = ((lean_object*)(l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2));
v___x_4223_ = lean_apply_1(v_inst_4217_, v_fst_4220_);
v___x_4224_ = lean_apply_1(v_inst_4218_, v_snd_4221_);
v___x_4225_ = lean_unsigned_to_nat(2u);
v___x_4226_ = lean_mk_empty_array_with_capacity(v___x_4225_);
v___x_4227_ = lean_array_push(v___x_4226_, v___x_4223_);
v___x_4228_ = lean_array_push(v___x_4227_, v___x_4224_);
v___x_4229_ = l_Lean_Syntax_mkCApp(v___x_4222_, v___x_4228_);
return v___x_4229_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg(lean_object* v_inst_4230_, lean_object* v_inst_4231_){
_start:
{
lean_object* v___f_4232_; 
v___f_4232_ = lean_alloc_closure((void*)(l_Lean_instQuoteProdMkStr1___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4232_, 0, v_inst_4230_);
lean_closure_set(v___f_4232_, 1, v_inst_4231_);
return v___f_4232_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1(lean_object* v_00_u03b1_4233_, lean_object* v_00_u03b2_4234_, lean_object* v_inst_4235_, lean_object* v_inst_4236_){
_start:
{
lean_object* v___f_4237_; 
v___f_4237_ = lean_alloc_closure((void*)(l_Lean_instQuoteProdMkStr1___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4237_, 0, v_inst_4235_);
lean_closure_set(v___f_4237_, 1, v_inst_4236_);
return v___f_4237_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3(void){
_start:
{
lean_object* v___x_4243_; lean_object* v___x_4244_; 
v___x_4243_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2));
v___x_4244_ = l_Lean_mkCIdent(v___x_4243_);
return v___x_4244_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(lean_object* v_inst_4249_, lean_object* v_x_4250_){
_start:
{
if (lean_obj_tag(v_x_4250_) == 0)
{
lean_object* v___x_4251_; 
lean_dec_ref(v_inst_4249_);
v___x_4251_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3, &l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3);
return v___x_4251_;
}
else
{
lean_object* v_head_4252_; lean_object* v_tail_4253_; lean_object* v___x_4254_; lean_object* v___x_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; lean_object* v___x_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; lean_object* v___x_4261_; 
v_head_4252_ = lean_ctor_get(v_x_4250_, 0);
lean_inc(v_head_4252_);
v_tail_4253_ = lean_ctor_get(v_x_4250_, 1);
lean_inc(v_tail_4253_);
lean_dec_ref_known(v_x_4250_, 2);
v___x_4254_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5));
lean_inc_ref(v_inst_4249_);
v___x_4255_ = lean_apply_1(v_inst_4249_, v_head_4252_);
v___x_4256_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4249_, v_tail_4253_);
v___x_4257_ = lean_unsigned_to_nat(2u);
v___x_4258_ = lean_mk_empty_array_with_capacity(v___x_4257_);
v___x_4259_ = lean_array_push(v___x_4258_, v___x_4255_);
v___x_4260_ = lean_array_push(v___x_4259_, v___x_4256_);
v___x_4261_ = l_Lean_Syntax_mkCApp(v___x_4254_, v___x_4260_);
return v___x_4261_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList(lean_object* v_00_u03b1_4262_, lean_object* v_inst_4263_, lean_object* v_x_4264_){
_start:
{
lean_object* v___x_4265_; 
v___x_4265_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4263_, v_x_4264_);
return v___x_4265_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1___redArg(lean_object* v_inst_4266_, lean_object* v_a_4267_){
_start:
{
lean_object* v___x_4268_; 
v___x_4268_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4266_, v_a_4267_);
return v___x_4268_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1(lean_object* v_00_u03b1_4269_, lean_object* v_inst_4270_, lean_object* v_a_4271_){
_start:
{
lean_object* v___x_4272_; 
v___x_4272_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4270_, v_a_4271_);
return v___x_4272_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___redArg(lean_object* v_inst_4273_){
_start:
{
lean_object* v___x_4274_; 
v___x_4274_ = lean_alloc_closure((void*)(l_Lean_instQuoteListMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4274_, 0, lean_box(0));
lean_closure_set(v___x_4274_, 1, v_inst_4273_);
return v___x_4274_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1(lean_object* v_00_u03b1_4275_, lean_object* v_inst_4276_){
_start:
{
lean_object* v___x_4277_; 
v___x_4277_ = lean_alloc_closure((void*)(l_Lean_instQuoteListMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4277_, 0, lean_box(0));
lean_closure_set(v___x_4277_, 1, v_inst_4276_);
return v___x_4277_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(lean_object* v_inst_4280_, lean_object* v_xs_4281_, lean_object* v_i_4282_, lean_object* v_args_4283_){
_start:
{
lean_object* v___x_4284_; uint8_t v___x_4285_; 
v___x_4284_ = lean_array_get_size(v_xs_4281_);
v___x_4285_ = lean_nat_dec_lt(v_i_4282_, v___x_4284_);
if (v___x_4285_ == 0)
{
lean_object* v___x_4286_; lean_object* v___x_4287_; lean_object* v___x_4288_; lean_object* v___x_4289_; lean_object* v___x_4290_; lean_object* v___x_4291_; 
lean_dec(v_i_4282_);
lean_dec_ref(v_inst_4280_);
v___x_4286_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__0));
v___x_4287_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___closed__1));
v___x_4288_ = l_Nat_reprFast(v___x_4284_);
v___x_4289_ = lean_string_append(v___x_4287_, v___x_4288_);
lean_dec_ref(v___x_4288_);
v___x_4290_ = l_Lean_Name_mkStr2(v___x_4286_, v___x_4289_);
v___x_4291_ = l_Lean_Syntax_mkCApp(v___x_4290_, v_args_4283_);
return v___x_4291_;
}
else
{
lean_object* v___x_4292_; lean_object* v___x_4293_; lean_object* v___x_4294_; lean_object* v___x_4295_; lean_object* v___x_4296_; 
v___x_4292_ = lean_unsigned_to_nat(1u);
v___x_4293_ = lean_nat_add(v_i_4282_, v___x_4292_);
v___x_4294_ = lean_array_fget_borrowed(v_xs_4281_, v_i_4282_);
lean_dec(v_i_4282_);
lean_inc_ref(v_inst_4280_);
lean_inc(v___x_4294_);
v___x_4295_ = lean_apply_1(v_inst_4280_, v___x_4294_);
v___x_4296_ = lean_array_push(v_args_4283_, v___x_4295_);
v_i_4282_ = v___x_4293_;
v_args_4283_ = v___x_4296_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___boxed(lean_object* v_inst_4298_, lean_object* v_xs_4299_, lean_object* v_i_4300_, lean_object* v_args_4301_){
_start:
{
lean_object* v_res_4302_; 
v_res_4302_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(v_inst_4298_, v_xs_4299_, v_i_4300_, v_args_4301_);
lean_dec_ref(v_xs_4299_);
return v_res_4302_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go(lean_object* v_00_u03b1_4303_, lean_object* v_inst_4304_, lean_object* v_xs_4305_, lean_object* v_i_4306_, lean_object* v_args_4307_){
_start:
{
lean_object* v___x_4308_; 
v___x_4308_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(v_inst_4304_, v_xs_4305_, v_i_4306_, v_args_4307_);
return v___x_4308_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___boxed(lean_object* v_00_u03b1_4309_, lean_object* v_inst_4310_, lean_object* v_xs_4311_, lean_object* v_i_4312_, lean_object* v_args_4313_){
_start:
{
lean_object* v_res_4314_; 
v_res_4314_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go(v_00_u03b1_4309_, v_inst_4310_, v_xs_4311_, v_i_4312_, v_args_4313_);
lean_dec_ref(v_xs_4311_);
return v_res_4314_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(lean_object* v_inst_4319_, lean_object* v_xs_4320_){
_start:
{
lean_object* v___x_4321_; lean_object* v___x_4322_; uint8_t v___x_4323_; 
v___x_4321_ = lean_array_get_size(v_xs_4320_);
v___x_4322_ = lean_unsigned_to_nat(8u);
v___x_4323_ = lean_nat_dec_le(v___x_4321_, v___x_4322_);
if (v___x_4323_ == 0)
{
lean_object* v___x_4324_; lean_object* v___x_4325_; lean_object* v___x_4326_; lean_object* v___x_4327_; lean_object* v___x_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; 
v___x_4324_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1));
v___x_4325_ = lean_array_to_list(v_xs_4320_);
v___x_4326_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4319_, v___x_4325_);
v___x_4327_ = lean_unsigned_to_nat(1u);
v___x_4328_ = lean_mk_empty_array_with_capacity(v___x_4327_);
v___x_4329_ = lean_array_push(v___x_4328_, v___x_4326_);
v___x_4330_ = l_Lean_Syntax_mkCApp(v___x_4324_, v___x_4329_);
return v___x_4330_;
}
else
{
lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; 
v___x_4331_ = lean_unsigned_to_nat(0u);
v___x_4332_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4333_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(v_inst_4319_, v_xs_4320_, v___x_4331_, v___x_4332_);
lean_dec_ref(v_xs_4320_);
return v___x_4333_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray(lean_object* v_00_u03b1_4334_, lean_object* v_inst_4335_, lean_object* v_xs_4336_){
_start:
{
lean_object* v___x_4337_; 
v___x_4337_ = l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(v_inst_4335_, v_xs_4336_);
return v___x_4337_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1___redArg(lean_object* v_inst_4338_, lean_object* v_xs_4339_){
_start:
{
lean_object* v___x_4340_; 
v___x_4340_ = l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(v_inst_4338_, v_xs_4339_);
return v___x_4340_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1(lean_object* v_00_u03b1_4341_, lean_object* v_inst_4342_, lean_object* v_xs_4343_){
_start:
{
lean_object* v___x_4344_; 
v___x_4344_ = l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(v_inst_4342_, v_xs_4343_);
return v___x_4344_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___redArg(lean_object* v_inst_4345_){
_start:
{
lean_object* v___x_4346_; 
v___x_4346_ = lean_alloc_closure((void*)(l_Lean_instQuoteArrayMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4346_, 0, lean_box(0));
lean_closure_set(v___x_4346_, 1, v_inst_4345_);
return v___x_4346_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1(lean_object* v_00_u03b1_4347_, lean_object* v_inst_4348_){
_start:
{
lean_object* v___x_4349_; 
v___x_4349_ = lean_alloc_closure((void*)(l_Lean_instQuoteArrayMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4349_, 0, lean_box(0));
lean_closure_set(v___x_4349_, 1, v_inst_4348_);
return v___x_4349_;
}
}
static lean_object* _init_l_Lean_Option_hasQuote___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4355_; lean_object* v___x_4356_; 
v___x_4355_ = ((lean_object*)(l_Lean_Option_hasQuote___redArg___lam__0___closed__2));
v___x_4356_ = l_Lean_mkIdent(v___x_4355_);
return v___x_4356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg___lam__0(lean_object* v_inst_4361_, lean_object* v_x_4362_){
_start:
{
if (lean_obj_tag(v_x_4362_) == 0)
{
lean_object* v___x_4363_; 
lean_dec_ref(v_inst_4361_);
v___x_4363_ = lean_obj_once(&l_Lean_Option_hasQuote___redArg___lam__0___closed__3, &l_Lean_Option_hasQuote___redArg___lam__0___closed__3_once, _init_l_Lean_Option_hasQuote___redArg___lam__0___closed__3);
return v___x_4363_;
}
else
{
lean_object* v_val_4364_; lean_object* v___x_4365_; lean_object* v___x_4366_; lean_object* v___x_4367_; lean_object* v___x_4368_; lean_object* v___x_4369_; lean_object* v___x_4370_; 
v_val_4364_ = lean_ctor_get(v_x_4362_, 0);
lean_inc(v_val_4364_);
lean_dec_ref_known(v_x_4362_, 1);
v___x_4365_ = ((lean_object*)(l_Lean_Option_hasQuote___redArg___lam__0___closed__5));
v___x_4366_ = lean_apply_1(v_inst_4361_, v_val_4364_);
v___x_4367_ = lean_unsigned_to_nat(1u);
v___x_4368_ = lean_mk_empty_array_with_capacity(v___x_4367_);
v___x_4369_ = lean_array_push(v___x_4368_, v___x_4366_);
v___x_4370_ = l_Lean_Syntax_mkCApp(v___x_4365_, v___x_4369_);
return v___x_4370_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg(lean_object* v_inst_4371_){
_start:
{
lean_object* v___f_4372_; 
v___f_4372_ = lean_alloc_closure((void*)(l_Lean_Option_hasQuote___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4372_, 0, v_inst_4371_);
return v___f_4372_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote(lean_object* v_00_u03b1_4373_, lean_object* v_inst_4374_){
_start:
{
lean_object* v___f_4375_; 
v___f_4375_ = lean_alloc_closure((void*)(l_Lean_Option_hasQuote___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4375_, 0, v_inst_4374_);
return v___f_4375_;
}
}
LEAN_EXPORT uint8_t l_Lean_evalPrec___lam__0(uint8_t v___x_4376_, lean_object* v_k_4377_){
_start:
{
lean_object* v___x_4378_; uint8_t v___x_4379_; 
v___x_4378_ = ((lean_object*)(l_Lean_expandMacros___lam__0___closed__4));
v___x_4379_ = lean_name_eq(v_k_4377_, v___x_4378_);
if (v___x_4379_ == 0)
{
uint8_t v___x_4380_; 
v___x_4380_ = 1;
return v___x_4380_;
}
else
{
return v___x_4376_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrec___lam__0___boxed(lean_object* v___x_4381_, lean_object* v_k_4382_){
_start:
{
uint8_t v___x_442__boxed_4383_; uint8_t v_res_4384_; lean_object* v_r_4385_; 
v___x_442__boxed_4383_ = lean_unbox(v___x_4381_);
v_res_4384_ = l_Lean_evalPrec___lam__0(v___x_442__boxed_4383_, v_k_4382_);
lean_dec(v_k_4382_);
v_r_4385_ = lean_box(v_res_4384_);
return v_r_4385_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrec(lean_object* v_stx_4387_, lean_object* v_a_4388_, lean_object* v_a_4389_){
_start:
{
lean_object* v_methods_4390_; lean_object* v_quotContext_4391_; lean_object* v_currMacroScope_4392_; lean_object* v_currRecDepth_4393_; lean_object* v_maxRecDepth_4394_; lean_object* v_ref_4395_; uint8_t v___x_4396_; 
v_methods_4390_ = lean_ctor_get(v_a_4388_, 0);
v_quotContext_4391_ = lean_ctor_get(v_a_4388_, 1);
v_currMacroScope_4392_ = lean_ctor_get(v_a_4388_, 2);
v_currRecDepth_4393_ = lean_ctor_get(v_a_4388_, 3);
v_maxRecDepth_4394_ = lean_ctor_get(v_a_4388_, 4);
v_ref_4395_ = lean_ctor_get(v_a_4388_, 5);
v___x_4396_ = lean_nat_dec_eq(v_currRecDepth_4393_, v_maxRecDepth_4394_);
if (v___x_4396_ == 0)
{
lean_object* v___x_4397_; lean_object* v___f_4398_; lean_object* v___x_4399_; lean_object* v___x_4400_; lean_object* v___x_4401_; lean_object* v___x_4402_; 
v___x_4397_ = lean_box(v___x_4396_);
v___f_4398_ = lean_alloc_closure((void*)(l_Lean_evalPrec___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4398_, 0, v___x_4397_);
v___x_4399_ = lean_unsigned_to_nat(1u);
v___x_4400_ = lean_nat_add(v_currRecDepth_4393_, v___x_4399_);
lean_inc(v_ref_4395_);
lean_inc(v_maxRecDepth_4394_);
lean_inc(v_currMacroScope_4392_);
lean_inc(v_quotContext_4391_);
lean_inc(v_methods_4390_);
v___x_4401_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4401_, 0, v_methods_4390_);
lean_ctor_set(v___x_4401_, 1, v_quotContext_4391_);
lean_ctor_set(v___x_4401_, 2, v_currMacroScope_4392_);
lean_ctor_set(v___x_4401_, 3, v___x_4400_);
lean_ctor_set(v___x_4401_, 4, v_maxRecDepth_4394_);
lean_ctor_set(v___x_4401_, 5, v_ref_4395_);
lean_inc_ref(v___x_4401_);
v___x_4402_ = l_Lean_expandMacros(v_stx_4387_, v___f_4398_, v___x_4401_, v_a_4389_);
if (lean_obj_tag(v___x_4402_) == 0)
{
lean_object* v_a_4403_; lean_object* v_a_4404_; lean_object* v___x_4406_; uint8_t v_isShared_4407_; uint8_t v_isSharedCheck_4416_; 
v_a_4403_ = lean_ctor_get(v___x_4402_, 0);
v_a_4404_ = lean_ctor_get(v___x_4402_, 1);
v_isSharedCheck_4416_ = !lean_is_exclusive(v___x_4402_);
if (v_isSharedCheck_4416_ == 0)
{
v___x_4406_ = v___x_4402_;
v_isShared_4407_ = v_isSharedCheck_4416_;
goto v_resetjp_4405_;
}
else
{
lean_inc(v_a_4404_);
lean_inc(v_a_4403_);
lean_dec(v___x_4402_);
v___x_4406_ = lean_box(0);
v_isShared_4407_ = v_isSharedCheck_4416_;
goto v_resetjp_4405_;
}
v_resetjp_4405_:
{
lean_object* v___x_4408_; uint8_t v___x_4409_; 
v___x_4408_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
lean_inc(v_a_4403_);
v___x_4409_ = l_Lean_Syntax_isOfKind(v_a_4403_, v___x_4408_);
if (v___x_4409_ == 0)
{
lean_object* v___x_4410_; lean_object* v___x_4411_; 
lean_del_object(v___x_4406_);
v___x_4410_ = ((lean_object*)(l_Lean_evalPrec___closed__0));
v___x_4411_ = l_Lean_Macro_throwErrorAt___redArg(v_a_4403_, v___x_4410_, v___x_4401_, v_a_4404_);
lean_dec_ref_known(v___x_4401_, 6);
lean_dec(v_a_4403_);
return v___x_4411_;
}
else
{
lean_object* v___x_4412_; lean_object* v___x_4414_; 
lean_dec_ref_known(v___x_4401_, 6);
v___x_4412_ = l_Lean_TSyntax_getNat(v_a_4403_);
lean_dec(v_a_4403_);
if (v_isShared_4407_ == 0)
{
lean_ctor_set(v___x_4406_, 0, v___x_4412_);
v___x_4414_ = v___x_4406_;
goto v_reusejp_4413_;
}
else
{
lean_object* v_reuseFailAlloc_4415_; 
v_reuseFailAlloc_4415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4415_, 0, v___x_4412_);
lean_ctor_set(v_reuseFailAlloc_4415_, 1, v_a_4404_);
v___x_4414_ = v_reuseFailAlloc_4415_;
goto v_reusejp_4413_;
}
v_reusejp_4413_:
{
return v___x_4414_;
}
}
}
}
else
{
lean_object* v_a_4417_; lean_object* v_a_4418_; lean_object* v___x_4420_; uint8_t v_isShared_4421_; uint8_t v_isSharedCheck_4425_; 
lean_dec_ref_known(v___x_4401_, 6);
v_a_4417_ = lean_ctor_get(v___x_4402_, 0);
v_a_4418_ = lean_ctor_get(v___x_4402_, 1);
v_isSharedCheck_4425_ = !lean_is_exclusive(v___x_4402_);
if (v_isSharedCheck_4425_ == 0)
{
v___x_4420_ = v___x_4402_;
v_isShared_4421_ = v_isSharedCheck_4425_;
goto v_resetjp_4419_;
}
else
{
lean_inc(v_a_4418_);
lean_inc(v_a_4417_);
lean_dec(v___x_4402_);
v___x_4420_ = lean_box(0);
v_isShared_4421_ = v_isSharedCheck_4425_;
goto v_resetjp_4419_;
}
v_resetjp_4419_:
{
lean_object* v___x_4423_; 
if (v_isShared_4421_ == 0)
{
v___x_4423_ = v___x_4420_;
goto v_reusejp_4422_;
}
else
{
lean_object* v_reuseFailAlloc_4424_; 
v_reuseFailAlloc_4424_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4424_, 0, v_a_4417_);
lean_ctor_set(v_reuseFailAlloc_4424_, 1, v_a_4418_);
v___x_4423_ = v_reuseFailAlloc_4424_;
goto v_reusejp_4422_;
}
v_reusejp_4422_:
{
return v___x_4423_;
}
}
}
}
else
{
lean_object* v___x_4426_; lean_object* v___x_4427_; lean_object* v___x_4428_; 
v___x_4426_ = ((lean_object*)(l_Lean_expandMacros___closed__0));
v___x_4427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4427_, 0, v_stx_4387_);
lean_ctor_set(v___x_4427_, 1, v___x_4426_);
v___x_4428_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4428_, 0, v___x_4427_);
lean_ctor_set(v___x_4428_, 1, v_a_4389_);
return v___x_4428_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrec___boxed(lean_object* v_stx_4429_, lean_object* v_a_4430_, lean_object* v_a_4431_){
_start:
{
lean_object* v_res_4432_; 
v_res_4432_ = l_Lean_evalPrec(v_stx_4429_, v_a_4430_, v_a_4431_);
lean_dec_ref(v_a_4430_);
return v_res_4432_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrio(lean_object* v_stx_4434_, lean_object* v_a_4435_, lean_object* v_a_4436_){
_start:
{
lean_object* v_methods_4437_; lean_object* v_quotContext_4438_; lean_object* v_currMacroScope_4439_; lean_object* v_currRecDepth_4440_; lean_object* v_maxRecDepth_4441_; lean_object* v_ref_4442_; uint8_t v___x_4443_; 
v_methods_4437_ = lean_ctor_get(v_a_4435_, 0);
v_quotContext_4438_ = lean_ctor_get(v_a_4435_, 1);
v_currMacroScope_4439_ = lean_ctor_get(v_a_4435_, 2);
v_currRecDepth_4440_ = lean_ctor_get(v_a_4435_, 3);
v_maxRecDepth_4441_ = lean_ctor_get(v_a_4435_, 4);
v_ref_4442_ = lean_ctor_get(v_a_4435_, 5);
v___x_4443_ = lean_nat_dec_eq(v_currRecDepth_4440_, v_maxRecDepth_4441_);
if (v___x_4443_ == 0)
{
lean_object* v___x_4444_; lean_object* v___f_4445_; lean_object* v___x_4446_; lean_object* v___x_4447_; lean_object* v___x_4448_; lean_object* v___x_4449_; 
v___x_4444_ = lean_box(v___x_4443_);
v___f_4445_ = lean_alloc_closure((void*)(l_Lean_evalPrec___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4445_, 0, v___x_4444_);
v___x_4446_ = lean_unsigned_to_nat(1u);
v___x_4447_ = lean_nat_add(v_currRecDepth_4440_, v___x_4446_);
lean_inc(v_ref_4442_);
lean_inc(v_maxRecDepth_4441_);
lean_inc(v_currMacroScope_4439_);
lean_inc(v_quotContext_4438_);
lean_inc(v_methods_4437_);
v___x_4448_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4448_, 0, v_methods_4437_);
lean_ctor_set(v___x_4448_, 1, v_quotContext_4438_);
lean_ctor_set(v___x_4448_, 2, v_currMacroScope_4439_);
lean_ctor_set(v___x_4448_, 3, v___x_4447_);
lean_ctor_set(v___x_4448_, 4, v_maxRecDepth_4441_);
lean_ctor_set(v___x_4448_, 5, v_ref_4442_);
lean_inc_ref(v___x_4448_);
v___x_4449_ = l_Lean_expandMacros(v_stx_4434_, v___f_4445_, v___x_4448_, v_a_4436_);
if (lean_obj_tag(v___x_4449_) == 0)
{
lean_object* v_a_4450_; lean_object* v_a_4451_; lean_object* v___x_4453_; uint8_t v_isShared_4454_; uint8_t v_isSharedCheck_4463_; 
v_a_4450_ = lean_ctor_get(v___x_4449_, 0);
v_a_4451_ = lean_ctor_get(v___x_4449_, 1);
v_isSharedCheck_4463_ = !lean_is_exclusive(v___x_4449_);
if (v_isSharedCheck_4463_ == 0)
{
v___x_4453_ = v___x_4449_;
v_isShared_4454_ = v_isSharedCheck_4463_;
goto v_resetjp_4452_;
}
else
{
lean_inc(v_a_4451_);
lean_inc(v_a_4450_);
lean_dec(v___x_4449_);
v___x_4453_ = lean_box(0);
v_isShared_4454_ = v_isSharedCheck_4463_;
goto v_resetjp_4452_;
}
v_resetjp_4452_:
{
lean_object* v___x_4455_; uint8_t v___x_4456_; 
v___x_4455_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
lean_inc(v_a_4450_);
v___x_4456_ = l_Lean_Syntax_isOfKind(v_a_4450_, v___x_4455_);
if (v___x_4456_ == 0)
{
lean_object* v___x_4457_; lean_object* v___x_4458_; 
lean_del_object(v___x_4453_);
v___x_4457_ = ((lean_object*)(l_Lean_evalPrio___closed__0));
v___x_4458_ = l_Lean_Macro_throwErrorAt___redArg(v_a_4450_, v___x_4457_, v___x_4448_, v_a_4451_);
lean_dec_ref_known(v___x_4448_, 6);
lean_dec(v_a_4450_);
return v___x_4458_;
}
else
{
lean_object* v___x_4459_; lean_object* v___x_4461_; 
lean_dec_ref_known(v___x_4448_, 6);
v___x_4459_ = l_Lean_TSyntax_getNat(v_a_4450_);
lean_dec(v_a_4450_);
if (v_isShared_4454_ == 0)
{
lean_ctor_set(v___x_4453_, 0, v___x_4459_);
v___x_4461_ = v___x_4453_;
goto v_reusejp_4460_;
}
else
{
lean_object* v_reuseFailAlloc_4462_; 
v_reuseFailAlloc_4462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4462_, 0, v___x_4459_);
lean_ctor_set(v_reuseFailAlloc_4462_, 1, v_a_4451_);
v___x_4461_ = v_reuseFailAlloc_4462_;
goto v_reusejp_4460_;
}
v_reusejp_4460_:
{
return v___x_4461_;
}
}
}
}
else
{
lean_object* v_a_4464_; lean_object* v_a_4465_; lean_object* v___x_4467_; uint8_t v_isShared_4468_; uint8_t v_isSharedCheck_4472_; 
lean_dec_ref_known(v___x_4448_, 6);
v_a_4464_ = lean_ctor_get(v___x_4449_, 0);
v_a_4465_ = lean_ctor_get(v___x_4449_, 1);
v_isSharedCheck_4472_ = !lean_is_exclusive(v___x_4449_);
if (v_isSharedCheck_4472_ == 0)
{
v___x_4467_ = v___x_4449_;
v_isShared_4468_ = v_isSharedCheck_4472_;
goto v_resetjp_4466_;
}
else
{
lean_inc(v_a_4465_);
lean_inc(v_a_4464_);
lean_dec(v___x_4449_);
v___x_4467_ = lean_box(0);
v_isShared_4468_ = v_isSharedCheck_4472_;
goto v_resetjp_4466_;
}
v_resetjp_4466_:
{
lean_object* v___x_4470_; 
if (v_isShared_4468_ == 0)
{
v___x_4470_ = v___x_4467_;
goto v_reusejp_4469_;
}
else
{
lean_object* v_reuseFailAlloc_4471_; 
v_reuseFailAlloc_4471_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4471_, 0, v_a_4464_);
lean_ctor_set(v_reuseFailAlloc_4471_, 1, v_a_4465_);
v___x_4470_ = v_reuseFailAlloc_4471_;
goto v_reusejp_4469_;
}
v_reusejp_4469_:
{
return v___x_4470_;
}
}
}
}
else
{
lean_object* v___x_4473_; lean_object* v___x_4474_; lean_object* v___x_4475_; 
v___x_4473_ = ((lean_object*)(l_Lean_expandMacros___closed__0));
v___x_4474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4474_, 0, v_stx_4434_);
lean_ctor_set(v___x_4474_, 1, v___x_4473_);
v___x_4475_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4475_, 0, v___x_4474_);
lean_ctor_set(v___x_4475_, 1, v_a_4436_);
return v___x_4475_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrio___boxed(lean_object* v_stx_4476_, lean_object* v_a_4477_, lean_object* v_a_4478_){
_start:
{
lean_object* v_res_4479_; 
v_res_4479_ = l_Lean_evalPrio(v_stx_4476_, v_a_4477_, v_a_4478_);
lean_dec_ref(v_a_4477_);
return v_res_4479_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalOptPrio(lean_object* v_x_4480_, lean_object* v_a_4481_, lean_object* v_a_4482_){
_start:
{
if (lean_obj_tag(v_x_4480_) == 0)
{
lean_object* v___x_4483_; lean_object* v___x_4484_; 
v___x_4483_ = lean_unsigned_to_nat(1000u);
v___x_4484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4484_, 0, v___x_4483_);
lean_ctor_set(v___x_4484_, 1, v_a_4482_);
return v___x_4484_;
}
else
{
lean_object* v_val_4485_; lean_object* v___x_4486_; 
v_val_4485_ = lean_ctor_get(v_x_4480_, 0);
lean_inc(v_val_4485_);
lean_dec_ref_known(v_x_4480_, 1);
v___x_4486_ = l_Lean_evalPrio(v_val_4485_, v_a_4481_, v_a_4482_);
return v___x_4486_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalOptPrio___boxed(lean_object* v_x_4487_, lean_object* v_a_4488_, lean_object* v_a_4489_){
_start:
{
lean_object* v_res_4490_; 
v_res_4490_ = l_Lean_evalOptPrio(v_x_4487_, v_a_4488_, v_a_4489_);
lean_dec_ref(v_a_4488_);
return v_res_4490_;
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0(uint8_t v___x_4491_, lean_object* v_x1_4492_, lean_object* v_x2_4493_){
_start:
{
lean_object* v_fst_4494_; uint8_t v___x_4495_; 
v_fst_4494_ = lean_ctor_get(v_x1_4492_, 0);
v___x_4495_ = lean_unbox(v_fst_4494_);
if (v___x_4495_ == 0)
{
lean_object* v_snd_4496_; lean_object* v___x_4498_; uint8_t v_isShared_4499_; uint8_t v_isSharedCheck_4504_; 
lean_dec(v_x2_4493_);
v_snd_4496_ = lean_ctor_get(v_x1_4492_, 1);
v_isSharedCheck_4504_ = !lean_is_exclusive(v_x1_4492_);
if (v_isSharedCheck_4504_ == 0)
{
lean_object* v_unused_4505_; 
v_unused_4505_ = lean_ctor_get(v_x1_4492_, 0);
lean_dec(v_unused_4505_);
v___x_4498_ = v_x1_4492_;
v_isShared_4499_ = v_isSharedCheck_4504_;
goto v_resetjp_4497_;
}
else
{
lean_inc(v_snd_4496_);
lean_dec(v_x1_4492_);
v___x_4498_ = lean_box(0);
v_isShared_4499_ = v_isSharedCheck_4504_;
goto v_resetjp_4497_;
}
v_resetjp_4497_:
{
lean_object* v___x_4500_; lean_object* v___x_4502_; 
v___x_4500_ = lean_box(v___x_4491_);
if (v_isShared_4499_ == 0)
{
lean_ctor_set(v___x_4498_, 0, v___x_4500_);
v___x_4502_ = v___x_4498_;
goto v_reusejp_4501_;
}
else
{
lean_object* v_reuseFailAlloc_4503_; 
v_reuseFailAlloc_4503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4503_, 0, v___x_4500_);
lean_ctor_set(v_reuseFailAlloc_4503_, 1, v_snd_4496_);
v___x_4502_ = v_reuseFailAlloc_4503_;
goto v_reusejp_4501_;
}
v_reusejp_4501_:
{
return v___x_4502_;
}
}
}
else
{
lean_object* v_snd_4506_; lean_object* v___x_4508_; uint8_t v_isShared_4509_; uint8_t v_isSharedCheck_4516_; 
v_snd_4506_ = lean_ctor_get(v_x1_4492_, 1);
v_isSharedCheck_4516_ = !lean_is_exclusive(v_x1_4492_);
if (v_isSharedCheck_4516_ == 0)
{
lean_object* v_unused_4517_; 
v_unused_4517_ = lean_ctor_get(v_x1_4492_, 0);
lean_dec(v_unused_4517_);
v___x_4508_ = v_x1_4492_;
v_isShared_4509_ = v_isSharedCheck_4516_;
goto v_resetjp_4507_;
}
else
{
lean_inc(v_snd_4506_);
lean_dec(v_x1_4492_);
v___x_4508_ = lean_box(0);
v_isShared_4509_ = v_isSharedCheck_4516_;
goto v_resetjp_4507_;
}
v_resetjp_4507_:
{
uint8_t v___x_4510_; lean_object* v___x_4511_; lean_object* v___x_4512_; lean_object* v___x_4514_; 
v___x_4510_ = 0;
v___x_4511_ = lean_array_push(v_snd_4506_, v_x2_4493_);
v___x_4512_ = lean_box(v___x_4510_);
if (v_isShared_4509_ == 0)
{
lean_ctor_set(v___x_4508_, 1, v___x_4511_);
lean_ctor_set(v___x_4508_, 0, v___x_4512_);
v___x_4514_ = v___x_4508_;
goto v_reusejp_4513_;
}
else
{
lean_object* v_reuseFailAlloc_4515_; 
v_reuseFailAlloc_4515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4515_, 0, v___x_4512_);
lean_ctor_set(v_reuseFailAlloc_4515_, 1, v___x_4511_);
v___x_4514_ = v_reuseFailAlloc_4515_;
goto v_reusejp_4513_;
}
v_reusejp_4513_:
{
return v___x_4514_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0___boxed(lean_object* v___x_4518_, lean_object* v_x1_4519_, lean_object* v_x2_4520_){
_start:
{
uint8_t v___x_87__boxed_4521_; lean_object* v_res_4522_; 
v___x_87__boxed_4521_ = lean_unbox(v___x_4518_);
v_res_4522_ = l_Array_getSepElems___redArg___lam__0(v___x_87__boxed_4521_, v_x1_4519_, v_x2_4520_);
return v_res_4522_;
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg(lean_object* v_as_4544_){
_start:
{
lean_object* v___x_4545_; lean_object* v___x_4546_; lean_object* v___x_4547_; lean_object* v___x_4548_; uint8_t v___x_4549_; 
v___x_4545_ = lean_unsigned_to_nat(0u);
v___x_4546_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__0));
v___x_4547_ = lean_array_get_size(v_as_4544_);
v___x_4548_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__10));
v___x_4549_ = lean_nat_dec_lt(v___x_4545_, v___x_4547_);
if (v___x_4549_ == 0)
{
lean_dec_ref(v_as_4544_);
return v___x_4546_;
}
else
{
lean_object* v___x_4550_; lean_object* v___f_4551_; lean_object* v___x_4552_; lean_object* v___x_4553_; size_t v___x_4554_; size_t v___x_4555_; lean_object* v___x_4556_; lean_object* v_snd_4557_; 
v___x_4550_ = lean_box(v___x_4549_);
v___f_4551_ = lean_alloc_closure((void*)(l_Array_getSepElems___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4551_, 0, v___x_4550_);
v___x_4552_ = lean_box(v___x_4549_);
v___x_4553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4553_, 0, v___x_4552_);
lean_ctor_set(v___x_4553_, 1, v___x_4546_);
v___x_4554_ = ((size_t)0ULL);
v___x_4555_ = lean_usize_of_nat(v___x_4547_);
v___x_4556_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_4548_, v___f_4551_, v_as_4544_, v___x_4554_, v___x_4555_, v___x_4553_);
v_snd_4557_ = lean_ctor_get(v___x_4556_, 1);
lean_inc(v_snd_4557_);
lean_dec(v___x_4556_);
return v_snd_4557_;
}
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems(lean_object* v_00_u03b1_4558_, lean_object* v_as_4559_){
_start:
{
lean_object* v___x_4560_; lean_object* v___x_4561_; lean_object* v___x_4562_; lean_object* v___x_4563_; uint8_t v___x_4564_; 
v___x_4560_ = lean_unsigned_to_nat(0u);
v___x_4561_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__0));
v___x_4562_ = lean_array_get_size(v_as_4559_);
v___x_4563_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__10));
v___x_4564_ = lean_nat_dec_lt(v___x_4560_, v___x_4562_);
if (v___x_4564_ == 0)
{
lean_dec_ref(v_as_4559_);
return v___x_4561_;
}
else
{
lean_object* v___x_4565_; lean_object* v___f_4566_; lean_object* v___x_4567_; lean_object* v___x_4568_; size_t v___x_4569_; size_t v___x_4570_; lean_object* v___x_4571_; lean_object* v_snd_4572_; 
v___x_4565_ = lean_box(v___x_4564_);
v___f_4566_ = lean_alloc_closure((void*)(l_Array_getSepElems___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4566_, 0, v___x_4565_);
v___x_4567_ = lean_box(v___x_4564_);
v___x_4568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4568_, 0, v___x_4567_);
lean_ctor_set(v___x_4568_, 1, v___x_4561_);
v___x_4569_ = ((size_t)0ULL);
v___x_4570_ = lean_usize_of_nat(v___x_4562_);
v___x_4571_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_4563_, v___f_4566_, v_as_4559_, v___x_4569_, v___x_4570_, v___x_4568_);
v_snd_4572_ = lean_ctor_get(v___x_4571_, 1);
lean_inc(v_snd_4572_);
lean_dec(v___x_4571_);
return v_snd_4572_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0(lean_object* v_i_4573_, lean_object* v_inst_4574_, lean_object* v_a_4575_, lean_object* v_p_4576_, lean_object* v_acc_4577_, lean_object* v_stx_4578_, uint8_t v_____do__lift_4579_){
_start:
{
if (v_____do__lift_4579_ == 0)
{
lean_object* v___x_4588_; lean_object* v___x_4589_; lean_object* v___x_4590_; 
lean_dec(v_stx_4578_);
v___x_4588_ = lean_unsigned_to_nat(2u);
v___x_4589_ = lean_nat_add(v_i_4573_, v___x_4588_);
v___x_4590_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4574_, v_a_4575_, v_p_4576_, v___x_4589_, v_acc_4577_);
return v___x_4590_;
}
else
{
lean_object* v___x_4591_; lean_object* v___x_4592_; uint8_t v___x_4593_; 
v___x_4591_ = lean_array_get_size(v_acc_4577_);
v___x_4592_ = lean_unsigned_to_nat(0u);
v___x_4593_ = lean_nat_dec_eq(v___x_4591_, v___x_4592_);
if (v___x_4593_ == 0)
{
uint8_t v___x_4594_; 
v___x_4594_ = lean_nat_dec_eq(v_i_4573_, v___x_4592_);
if (v___x_4594_ == 0)
{
goto v___jp_4580_;
}
else
{
if (v___x_4593_ == 0)
{
lean_object* v___x_4595_; lean_object* v___x_4596_; lean_object* v___x_4597_; lean_object* v___x_4598_; 
v___x_4595_ = lean_unsigned_to_nat(2u);
v___x_4596_ = lean_nat_add(v_i_4573_, v___x_4595_);
v___x_4597_ = lean_array_push(v_acc_4577_, v_stx_4578_);
v___x_4598_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4574_, v_a_4575_, v_p_4576_, v___x_4596_, v___x_4597_);
return v___x_4598_;
}
else
{
goto v___jp_4580_;
}
}
}
else
{
lean_object* v___x_4599_; lean_object* v___x_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; 
v___x_4599_ = lean_unsigned_to_nat(2u);
v___x_4600_ = lean_nat_add(v_i_4573_, v___x_4599_);
v___x_4601_ = lean_array_push(v_acc_4577_, v_stx_4578_);
v___x_4602_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4574_, v_a_4575_, v_p_4576_, v___x_4600_, v___x_4601_);
return v___x_4602_;
}
}
v___jp_4580_:
{
lean_object* v___x_4581_; lean_object* v_sepStx_4582_; lean_object* v___x_4583_; lean_object* v___x_4584_; lean_object* v___x_4585_; lean_object* v___x_4586_; lean_object* v___x_4587_; 
v___x_4581_ = lean_nat_pred(v_i_4573_);
v_sepStx_4582_ = lean_array_fget_borrowed(v_a_4575_, v___x_4581_);
lean_dec(v___x_4581_);
v___x_4583_ = lean_unsigned_to_nat(2u);
v___x_4584_ = lean_nat_add(v_i_4573_, v___x_4583_);
lean_inc(v_sepStx_4582_);
v___x_4585_ = lean_array_push(v_acc_4577_, v_sepStx_4582_);
v___x_4586_ = lean_array_push(v___x_4585_, v_stx_4578_);
v___x_4587_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4574_, v_a_4575_, v_p_4576_, v___x_4584_, v___x_4586_);
return v___x_4587_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0___boxed(lean_object* v_i_4603_, lean_object* v_inst_4604_, lean_object* v_a_4605_, lean_object* v_p_4606_, lean_object* v_acc_4607_, lean_object* v_stx_4608_, lean_object* v_____do__lift_4609_){
_start:
{
uint8_t v_____do__lift_208__boxed_4610_; lean_object* v_res_4611_; 
v_____do__lift_208__boxed_4610_ = lean_unbox(v_____do__lift_4609_);
v_res_4611_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0(v_i_4603_, v_inst_4604_, v_a_4605_, v_p_4606_, v_acc_4607_, v_stx_4608_, v_____do__lift_208__boxed_4610_);
lean_dec(v_i_4603_);
return v_res_4611_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(lean_object* v_inst_4612_, lean_object* v_a_4613_, lean_object* v_p_4614_, lean_object* v_i_4615_, lean_object* v_acc_4616_){
_start:
{
lean_object* v_toApplicative_4617_; lean_object* v_toBind_4618_; lean_object* v_toPure_4619_; lean_object* v___x_4620_; uint8_t v___x_4621_; 
v_toApplicative_4617_ = lean_ctor_get(v_inst_4612_, 0);
v_toBind_4618_ = lean_ctor_get(v_inst_4612_, 1);
lean_inc(v_toBind_4618_);
v_toPure_4619_ = lean_ctor_get(v_toApplicative_4617_, 1);
v___x_4620_ = lean_array_get_size(v_a_4613_);
v___x_4621_ = lean_nat_dec_lt(v_i_4615_, v___x_4620_);
if (v___x_4621_ == 0)
{
lean_object* v___x_4622_; 
lean_inc(v_toPure_4619_);
lean_dec(v_toBind_4618_);
lean_dec(v_i_4615_);
lean_dec(v_p_4614_);
lean_dec_ref(v_a_4613_);
lean_dec_ref(v_inst_4612_);
v___x_4622_ = lean_apply_2(v_toPure_4619_, lean_box(0), v_acc_4616_);
return v___x_4622_;
}
else
{
lean_object* v_stx_4623_; lean_object* v___f_4624_; lean_object* v___x_4625_; lean_object* v___x_4626_; 
v_stx_4623_ = lean_array_fget(v_a_4613_, v_i_4615_);
lean_inc(v_stx_4623_);
lean_inc(v_p_4614_);
v___f_4624_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_4624_, 0, v_i_4615_);
lean_closure_set(v___f_4624_, 1, v_inst_4612_);
lean_closure_set(v___f_4624_, 2, v_a_4613_);
lean_closure_set(v___f_4624_, 3, v_p_4614_);
lean_closure_set(v___f_4624_, 4, v_acc_4616_);
lean_closure_set(v___f_4624_, 5, v_stx_4623_);
v___x_4625_ = lean_apply_1(v_p_4614_, v_stx_4623_);
v___x_4626_ = lean_apply_4(v_toBind_4618_, lean_box(0), lean_box(0), v___x_4625_, v___f_4624_);
return v___x_4626_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux(lean_object* v_m_4627_, lean_object* v_inst_4628_, lean_object* v_a_4629_, lean_object* v_p_4630_, lean_object* v_i_4631_, lean_object* v_acc_4632_){
_start:
{
lean_object* v___x_4633_; 
v___x_4633_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4628_, v_a_4629_, v_p_4630_, v_i_4631_, v_acc_4632_);
return v___x_4633_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___redArg(lean_object* v_inst_4634_, lean_object* v_a_4635_, lean_object* v_p_4636_){
_start:
{
lean_object* v___x_4637_; lean_object* v___x_4638_; lean_object* v___x_4639_; 
v___x_4637_ = lean_unsigned_to_nat(0u);
v___x_4638_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4639_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___redArg(v_inst_4634_, v_a_4635_, v_p_4636_, v___x_4637_, v___x_4638_);
return v___x_4639_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM(lean_object* v_m_4640_, lean_object* v_inst_4641_, lean_object* v_a_4642_, lean_object* v_p_4643_){
_start:
{
lean_object* v___x_4644_; 
v___x_4644_ = l_Array_filterSepElemsM___redArg(v_inst_4641_, v_a_4642_, v_p_4643_);
return v___x_4644_;
}
}
LEAN_EXPORT uint8_t l_Array_filterSepElems___lam__0(lean_object* v_p_4645_, lean_object* v_x_4646_){
_start:
{
lean_object* v___x_4647_; uint8_t v___x_4648_; 
v___x_4647_ = lean_apply_1(v_p_4645_, v_x_4646_);
v___x_4648_ = lean_unbox(v___x_4647_);
return v___x_4648_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElems___lam__0___boxed(lean_object* v_p_4649_, lean_object* v_x_4650_){
_start:
{
uint8_t v_res_4651_; lean_object* v_r_4652_; 
v_res_4651_ = l_Array_filterSepElems___lam__0(v_p_4649_, v_x_4650_);
v_r_4652_ = lean_box(v_res_4651_);
return v_r_4652_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(lean_object* v_a_4653_, lean_object* v_p_4654_, lean_object* v_i_4655_, lean_object* v_acc_4656_){
_start:
{
lean_object* v___x_4657_; uint8_t v___x_4658_; 
v___x_4657_ = lean_array_get_size(v_a_4653_);
v___x_4658_ = lean_nat_dec_lt(v_i_4655_, v___x_4657_);
if (v___x_4658_ == 0)
{
lean_dec(v_i_4655_);
lean_dec_ref(v_p_4654_);
return v_acc_4656_;
}
else
{
lean_object* v_stx_4659_; lean_object* v___x_4668_; uint8_t v___x_4669_; 
v_stx_4659_ = lean_array_fget_borrowed(v_a_4653_, v_i_4655_);
lean_inc_ref(v_p_4654_);
lean_inc(v_stx_4659_);
v___x_4668_ = lean_apply_1(v_p_4654_, v_stx_4659_);
v___x_4669_ = lean_unbox(v___x_4668_);
if (v___x_4669_ == 0)
{
lean_object* v___x_4670_; lean_object* v___x_4671_; 
v___x_4670_ = lean_unsigned_to_nat(2u);
v___x_4671_ = lean_nat_add(v_i_4655_, v___x_4670_);
lean_dec(v_i_4655_);
v_i_4655_ = v___x_4671_;
goto _start;
}
else
{
lean_object* v___x_4673_; lean_object* v___x_4674_; uint8_t v___x_4675_; 
v___x_4673_ = lean_array_get_size(v_acc_4656_);
v___x_4674_ = lean_unsigned_to_nat(0u);
v___x_4675_ = lean_nat_dec_eq(v___x_4673_, v___x_4674_);
if (v___x_4675_ == 0)
{
uint8_t v___x_4676_; 
v___x_4676_ = lean_nat_dec_eq(v_i_4655_, v___x_4674_);
if (v___x_4676_ == 0)
{
goto v___jp_4660_;
}
else
{
if (v___x_4675_ == 0)
{
lean_object* v___x_4677_; lean_object* v___x_4678_; lean_object* v___x_4679_; 
v___x_4677_ = lean_unsigned_to_nat(2u);
v___x_4678_ = lean_nat_add(v_i_4655_, v___x_4677_);
lean_dec(v_i_4655_);
lean_inc(v_stx_4659_);
v___x_4679_ = lean_array_push(v_acc_4656_, v_stx_4659_);
v_i_4655_ = v___x_4678_;
v_acc_4656_ = v___x_4679_;
goto _start;
}
else
{
goto v___jp_4660_;
}
}
}
else
{
lean_object* v___x_4681_; lean_object* v___x_4682_; lean_object* v___x_4683_; 
v___x_4681_ = lean_unsigned_to_nat(2u);
v___x_4682_ = lean_nat_add(v_i_4655_, v___x_4681_);
lean_dec(v_i_4655_);
lean_inc(v_stx_4659_);
v___x_4683_ = lean_array_push(v_acc_4656_, v_stx_4659_);
v_i_4655_ = v___x_4682_;
v_acc_4656_ = v___x_4683_;
goto _start;
}
}
v___jp_4660_:
{
lean_object* v___x_4661_; lean_object* v_sepStx_4662_; lean_object* v___x_4663_; lean_object* v___x_4664_; lean_object* v___x_4665_; lean_object* v___x_4666_; 
v___x_4661_ = lean_nat_pred(v_i_4655_);
v_sepStx_4662_ = lean_array_fget_borrowed(v_a_4653_, v___x_4661_);
lean_dec(v___x_4661_);
v___x_4663_ = lean_unsigned_to_nat(2u);
v___x_4664_ = lean_nat_add(v_i_4655_, v___x_4663_);
lean_dec(v_i_4655_);
lean_inc(v_sepStx_4662_);
v___x_4665_ = lean_array_push(v_acc_4656_, v_sepStx_4662_);
lean_inc(v_stx_4659_);
v___x_4666_ = lean_array_push(v___x_4665_, v_stx_4659_);
v_i_4655_ = v___x_4664_;
v_acc_4656_ = v___x_4666_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0___boxed(lean_object* v_a_4685_, lean_object* v_p_4686_, lean_object* v_i_4687_, lean_object* v_acc_4688_){
_start:
{
lean_object* v_res_4689_; 
v_res_4689_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(v_a_4685_, v_p_4686_, v_i_4687_, v_acc_4688_);
lean_dec_ref(v_a_4685_);
return v_res_4689_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(lean_object* v_a_4690_, lean_object* v_p_4691_){
_start:
{
lean_object* v___x_4692_; lean_object* v___x_4693_; lean_object* v___x_4694_; 
v___x_4692_ = lean_unsigned_to_nat(0u);
v___x_4693_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4694_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(v_a_4690_, v_p_4691_, v___x_4692_, v___x_4693_);
return v___x_4694_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0___boxed(lean_object* v_a_4695_, lean_object* v_p_4696_){
_start:
{
lean_object* v_res_4697_; 
v_res_4697_ = l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(v_a_4695_, v_p_4696_);
lean_dec_ref(v_a_4695_);
return v_res_4697_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElems(lean_object* v_a_4698_, lean_object* v_p_4699_){
_start:
{
lean_object* v___f_4700_; lean_object* v___x_4701_; 
v___f_4700_ = lean_alloc_closure((void*)(l_Array_filterSepElems___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4700_, 0, v_p_4699_);
v___x_4701_ = l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(v_a_4698_, v___f_4700_);
return v___x_4701_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElems___boxed(lean_object* v_a_4702_, lean_object* v_p_4703_){
_start:
{
lean_object* v_res_4704_; 
v_res_4704_ = l_Array_filterSepElems(v_a_4702_, v_p_4703_);
lean_dec_ref(v_a_4702_);
return v_res_4704_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0___boxed(lean_object* v_i_4705_, lean_object* v_acc_4706_, lean_object* v_inst_4707_, lean_object* v_a_4708_, lean_object* v_f_4709_, lean_object* v_stx_4710_){
_start:
{
lean_object* v_res_4711_; 
v_res_4711_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0(v_i_4705_, v_acc_4706_, v_inst_4707_, v_a_4708_, v_f_4709_, v_stx_4710_);
lean_dec(v_i_4705_);
return v_res_4711_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg(lean_object* v_inst_4712_, lean_object* v_a_4713_, lean_object* v_f_4714_, lean_object* v_i_4715_, lean_object* v_acc_4716_){
_start:
{
lean_object* v_toApplicative_4717_; lean_object* v_toBind_4718_; lean_object* v_toPure_4719_; lean_object* v___x_4720_; uint8_t v___x_4721_; 
v_toApplicative_4717_ = lean_ctor_get(v_inst_4712_, 0);
v_toBind_4718_ = lean_ctor_get(v_inst_4712_, 1);
v_toPure_4719_ = lean_ctor_get(v_toApplicative_4717_, 1);
v___x_4720_ = lean_array_get_size(v_a_4713_);
v___x_4721_ = lean_nat_dec_lt(v_i_4715_, v___x_4720_);
if (v___x_4721_ == 0)
{
lean_object* v___x_4722_; 
lean_inc(v_toPure_4719_);
lean_dec(v_i_4715_);
lean_dec(v_f_4714_);
lean_dec_ref(v_a_4713_);
lean_dec_ref(v_inst_4712_);
v___x_4722_ = lean_apply_2(v_toPure_4719_, lean_box(0), v_acc_4716_);
return v___x_4722_;
}
else
{
lean_object* v_stx_4723_; lean_object* v___x_4724_; lean_object* v___x_4725_; lean_object* v___x_4726_; uint8_t v___x_4727_; 
v_stx_4723_ = lean_array_fget_borrowed(v_a_4713_, v_i_4715_);
v___x_4724_ = lean_unsigned_to_nat(2u);
v___x_4725_ = lean_nat_mod(v_i_4715_, v___x_4724_);
v___x_4726_ = lean_unsigned_to_nat(0u);
v___x_4727_ = lean_nat_dec_eq(v___x_4725_, v___x_4726_);
lean_dec(v___x_4725_);
if (v___x_4727_ == 0)
{
lean_object* v___x_4728_; lean_object* v___x_4729_; lean_object* v___x_4730_; 
v___x_4728_ = lean_unsigned_to_nat(1u);
v___x_4729_ = lean_nat_add(v_i_4715_, v___x_4728_);
lean_dec(v_i_4715_);
lean_inc(v_stx_4723_);
v___x_4730_ = lean_array_push(v_acc_4716_, v_stx_4723_);
v_i_4715_ = v___x_4729_;
v_acc_4716_ = v___x_4730_;
goto _start;
}
else
{
lean_object* v___f_4732_; lean_object* v___x_4733_; lean_object* v___x_4734_; 
lean_inc(v_stx_4723_);
lean_inc(v_toBind_4718_);
lean_inc(v_f_4714_);
v___f_4732_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_4732_, 0, v_i_4715_);
lean_closure_set(v___f_4732_, 1, v_acc_4716_);
lean_closure_set(v___f_4732_, 2, v_inst_4712_);
lean_closure_set(v___f_4732_, 3, v_a_4713_);
lean_closure_set(v___f_4732_, 4, v_f_4714_);
v___x_4733_ = lean_apply_1(v_f_4714_, v_stx_4723_);
v___x_4734_ = lean_apply_4(v_toBind_4718_, lean_box(0), lean_box(0), v___x_4733_, v___f_4732_);
return v___x_4734_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg___lam__0(lean_object* v_i_4735_, lean_object* v_acc_4736_, lean_object* v_inst_4737_, lean_object* v_a_4738_, lean_object* v_f_4739_, lean_object* v_stx_4740_){
_start:
{
lean_object* v___x_4741_; lean_object* v___x_4742_; lean_object* v___x_4743_; lean_object* v___x_4744_; 
v___x_4741_ = lean_unsigned_to_nat(1u);
v___x_4742_ = lean_nat_add(v_i_4735_, v___x_4741_);
v___x_4743_ = lean_array_push(v_acc_4736_, v_stx_4740_);
v___x_4744_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg(v_inst_4737_, v_a_4738_, v_f_4739_, v___x_4742_, v___x_4743_);
return v___x_4744_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux(lean_object* v_m_4745_, lean_object* v_inst_4746_, lean_object* v_a_4747_, lean_object* v_f_4748_, lean_object* v_i_4749_, lean_object* v_acc_4750_){
_start:
{
lean_object* v___x_4751_; 
v___x_4751_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg(v_inst_4746_, v_a_4747_, v_f_4748_, v_i_4749_, v_acc_4750_);
return v___x_4751_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___redArg(lean_object* v_inst_4752_, lean_object* v_a_4753_, lean_object* v_f_4754_){
_start:
{
lean_object* v___x_4755_; lean_object* v___x_4756_; lean_object* v___x_4757_; 
v___x_4755_ = lean_unsigned_to_nat(0u);
v___x_4756_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4757_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___redArg(v_inst_4752_, v_a_4753_, v_f_4754_, v___x_4755_, v___x_4756_);
return v___x_4757_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM(lean_object* v_m_4758_, lean_object* v_inst_4759_, lean_object* v_a_4760_, lean_object* v_f_4761_){
_start:
{
lean_object* v___x_4762_; 
v___x_4762_ = l_Array_mapSepElemsM___redArg(v_inst_4759_, v_a_4760_, v_f_4761_);
return v___x_4762_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElems___lam__0(lean_object* v_f_4763_, lean_object* v_x_4764_){
_start:
{
lean_object* v___x_4765_; 
v___x_4765_ = lean_apply_1(v_f_4763_, v_x_4764_);
return v___x_4765_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(lean_object* v_a_4766_, lean_object* v_f_4767_, lean_object* v_i_4768_, lean_object* v_acc_4769_){
_start:
{
lean_object* v___x_4770_; uint8_t v___x_4771_; 
v___x_4770_ = lean_array_get_size(v_a_4766_);
v___x_4771_ = lean_nat_dec_lt(v_i_4768_, v___x_4770_);
if (v___x_4771_ == 0)
{
lean_dec(v_i_4768_);
lean_dec_ref(v_f_4767_);
return v_acc_4769_;
}
else
{
lean_object* v_stx_4772_; lean_object* v___x_4773_; lean_object* v___x_4774_; lean_object* v___x_4775_; uint8_t v___x_4776_; 
v_stx_4772_ = lean_array_fget_borrowed(v_a_4766_, v_i_4768_);
v___x_4773_ = lean_unsigned_to_nat(2u);
v___x_4774_ = lean_nat_mod(v_i_4768_, v___x_4773_);
v___x_4775_ = lean_unsigned_to_nat(0u);
v___x_4776_ = lean_nat_dec_eq(v___x_4774_, v___x_4775_);
lean_dec(v___x_4774_);
if (v___x_4776_ == 0)
{
lean_object* v___x_4777_; lean_object* v___x_4778_; lean_object* v___x_4779_; 
v___x_4777_ = lean_unsigned_to_nat(1u);
v___x_4778_ = lean_nat_add(v_i_4768_, v___x_4777_);
lean_dec(v_i_4768_);
lean_inc(v_stx_4772_);
v___x_4779_ = lean_array_push(v_acc_4769_, v_stx_4772_);
v_i_4768_ = v___x_4778_;
v_acc_4769_ = v___x_4779_;
goto _start;
}
else
{
lean_object* v___x_4781_; lean_object* v___x_4782_; lean_object* v___x_4783_; lean_object* v___x_4784_; 
lean_inc_ref(v_f_4767_);
lean_inc(v_stx_4772_);
v___x_4781_ = lean_apply_1(v_f_4767_, v_stx_4772_);
v___x_4782_ = lean_unsigned_to_nat(1u);
v___x_4783_ = lean_nat_add(v_i_4768_, v___x_4782_);
lean_dec(v_i_4768_);
v___x_4784_ = lean_array_push(v_acc_4769_, v___x_4781_);
v_i_4768_ = v___x_4783_;
v_acc_4769_ = v___x_4784_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___boxed(lean_object* v_a_4786_, lean_object* v_f_4787_, lean_object* v_i_4788_, lean_object* v_acc_4789_){
_start:
{
lean_object* v_res_4790_; 
v_res_4790_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(v_a_4786_, v_f_4787_, v_i_4788_, v_acc_4789_);
lean_dec_ref(v_a_4786_);
return v_res_4790_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(lean_object* v_a_4791_, lean_object* v_f_4792_){
_start:
{
lean_object* v___x_4793_; lean_object* v___x_4794_; lean_object* v___x_4795_; 
v___x_4793_ = lean_unsigned_to_nat(0u);
v___x_4794_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4795_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(v_a_4791_, v_f_4792_, v___x_4793_, v___x_4794_);
return v___x_4795_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0___boxed(lean_object* v_a_4796_, lean_object* v_f_4797_){
_start:
{
lean_object* v_res_4798_; 
v_res_4798_ = l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(v_a_4796_, v_f_4797_);
lean_dec_ref(v_a_4796_);
return v_res_4798_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElems(lean_object* v_a_4799_, lean_object* v_f_4800_){
_start:
{
lean_object* v___f_4801_; lean_object* v___x_4802_; 
v___f_4801_ = lean_alloc_closure((void*)(l_Array_mapSepElems___lam__0), 2, 1);
lean_closure_set(v___f_4801_, 0, v_f_4800_);
v___x_4802_ = l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(v_a_4799_, v___f_4801_);
return v___x_4802_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElems___boxed(lean_object* v_a_4803_, lean_object* v_f_4804_){
_start:
{
lean_object* v_res_4805_; 
v_res_4805_ = l_Array_mapSepElems(v_a_4803_, v_f_4804_);
lean_dec_ref(v_a_4803_);
return v_res_4805_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(lean_object* v_as_4806_, size_t v_i_4807_, size_t v_stop_4808_, lean_object* v_b_4809_){
_start:
{
lean_object* v___y_4811_; uint8_t v___x_4815_; 
v___x_4815_ = lean_usize_dec_eq(v_i_4807_, v_stop_4808_);
if (v___x_4815_ == 0)
{
lean_object* v_fst_4816_; uint8_t v___x_4817_; 
v_fst_4816_ = lean_ctor_get(v_b_4809_, 0);
v___x_4817_ = lean_unbox(v_fst_4816_);
if (v___x_4817_ == 0)
{
lean_object* v_snd_4818_; lean_object* v___x_4820_; uint8_t v_isShared_4821_; uint8_t v_isSharedCheck_4827_; 
v_snd_4818_ = lean_ctor_get(v_b_4809_, 1);
v_isSharedCheck_4827_ = !lean_is_exclusive(v_b_4809_);
if (v_isSharedCheck_4827_ == 0)
{
lean_object* v_unused_4828_; 
v_unused_4828_ = lean_ctor_get(v_b_4809_, 0);
lean_dec(v_unused_4828_);
v___x_4820_ = v_b_4809_;
v_isShared_4821_ = v_isSharedCheck_4827_;
goto v_resetjp_4819_;
}
else
{
lean_inc(v_snd_4818_);
lean_dec(v_b_4809_);
v___x_4820_ = lean_box(0);
v_isShared_4821_ = v_isSharedCheck_4827_;
goto v_resetjp_4819_;
}
v_resetjp_4819_:
{
uint8_t v___x_4822_; lean_object* v___x_4823_; lean_object* v___x_4825_; 
v___x_4822_ = 1;
v___x_4823_ = lean_box(v___x_4822_);
if (v_isShared_4821_ == 0)
{
lean_ctor_set(v___x_4820_, 0, v___x_4823_);
v___x_4825_ = v___x_4820_;
goto v_reusejp_4824_;
}
else
{
lean_object* v_reuseFailAlloc_4826_; 
v_reuseFailAlloc_4826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4826_, 0, v___x_4823_);
lean_ctor_set(v_reuseFailAlloc_4826_, 1, v_snd_4818_);
v___x_4825_ = v_reuseFailAlloc_4826_;
goto v_reusejp_4824_;
}
v_reusejp_4824_:
{
v___y_4811_ = v___x_4825_;
goto v___jp_4810_;
}
}
}
else
{
lean_object* v_snd_4829_; lean_object* v___x_4831_; uint8_t v_isShared_4832_; uint8_t v_isSharedCheck_4839_; 
v_snd_4829_ = lean_ctor_get(v_b_4809_, 1);
v_isSharedCheck_4839_ = !lean_is_exclusive(v_b_4809_);
if (v_isSharedCheck_4839_ == 0)
{
lean_object* v_unused_4840_; 
v_unused_4840_ = lean_ctor_get(v_b_4809_, 0);
lean_dec(v_unused_4840_);
v___x_4831_ = v_b_4809_;
v_isShared_4832_ = v_isSharedCheck_4839_;
goto v_resetjp_4830_;
}
else
{
lean_inc(v_snd_4829_);
lean_dec(v_b_4809_);
v___x_4831_ = lean_box(0);
v_isShared_4832_ = v_isSharedCheck_4839_;
goto v_resetjp_4830_;
}
v_resetjp_4830_:
{
lean_object* v___x_4833_; lean_object* v___x_4834_; lean_object* v___x_4835_; lean_object* v___x_4837_; 
v___x_4833_ = lean_array_uget_borrowed(v_as_4806_, v_i_4807_);
lean_inc(v___x_4833_);
v___x_4834_ = lean_array_push(v_snd_4829_, v___x_4833_);
v___x_4835_ = lean_box(v___x_4815_);
if (v_isShared_4832_ == 0)
{
lean_ctor_set(v___x_4831_, 1, v___x_4834_);
lean_ctor_set(v___x_4831_, 0, v___x_4835_);
v___x_4837_ = v___x_4831_;
goto v_reusejp_4836_;
}
else
{
lean_object* v_reuseFailAlloc_4838_; 
v_reuseFailAlloc_4838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4838_, 0, v___x_4835_);
lean_ctor_set(v_reuseFailAlloc_4838_, 1, v___x_4834_);
v___x_4837_ = v_reuseFailAlloc_4838_;
goto v_reusejp_4836_;
}
v_reusejp_4836_:
{
v___y_4811_ = v___x_4837_;
goto v___jp_4810_;
}
}
}
}
else
{
return v_b_4809_;
}
v___jp_4810_:
{
size_t v___x_4812_; size_t v___x_4813_; 
v___x_4812_ = ((size_t)1ULL);
v___x_4813_ = lean_usize_add(v_i_4807_, v___x_4812_);
v_i_4807_ = v___x_4813_;
v_b_4809_ = v___y_4811_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___boxed(lean_object* v_as_4841_, lean_object* v_i_4842_, lean_object* v_stop_4843_, lean_object* v_b_4844_){
_start:
{
size_t v_i_boxed_4845_; size_t v_stop_boxed_4846_; lean_object* v_res_4847_; 
v_i_boxed_4845_ = lean_unbox_usize(v_i_4842_);
lean_dec(v_i_4842_);
v_stop_boxed_4846_ = lean_unbox_usize(v_stop_4843_);
lean_dec(v_stop_4843_);
v_res_4847_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(v_as_4841_, v_i_boxed_4845_, v_stop_boxed_4846_, v_b_4844_);
lean_dec_ref(v_as_4841_);
return v_res_4847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg(lean_object* v_sa_4848_){
_start:
{
lean_object* v___x_4849_; lean_object* v___x_4850_; lean_object* v___x_4851_; uint8_t v___x_4852_; 
v___x_4849_ = lean_unsigned_to_nat(0u);
v___x_4850_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_4851_ = lean_array_get_size(v_sa_4848_);
v___x_4852_ = lean_nat_dec_lt(v___x_4849_, v___x_4851_);
if (v___x_4852_ == 0)
{
return v___x_4850_;
}
else
{
lean_object* v___x_4853_; lean_object* v___x_4854_; size_t v___x_4855_; size_t v___x_4856_; lean_object* v___x_4857_; lean_object* v_snd_4858_; 
v___x_4853_ = lean_box(v___x_4852_);
v___x_4854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4854_, 0, v___x_4853_);
lean_ctor_set(v___x_4854_, 1, v___x_4850_);
v___x_4855_ = ((size_t)0ULL);
v___x_4856_ = lean_usize_of_nat(v___x_4851_);
v___x_4857_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(v_sa_4848_, v___x_4855_, v___x_4856_, v___x_4854_);
v_snd_4858_ = lean_ctor_get(v___x_4857_, 1);
lean_inc(v_snd_4858_);
lean_dec_ref(v___x_4857_);
return v_snd_4858_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg___boxed(lean_object* v_sa_4859_){
_start:
{
lean_object* v_res_4860_; 
v_res_4860_ = l_Lean_Syntax_SepArray_getElems___redArg(v_sa_4859_);
lean_dec_ref(v_sa_4859_);
return v_res_4860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems(lean_object* v_sep_4861_, lean_object* v_sa_4862_){
_start:
{
lean_object* v___x_4863_; 
v___x_4863_ = l_Lean_Syntax_SepArray_getElems___redArg(v_sa_4862_);
return v___x_4863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___boxed(lean_object* v_sep_4864_, lean_object* v_sa_4865_){
_start:
{
lean_object* v_res_4866_; 
v_res_4866_ = l_Lean_Syntax_SepArray_getElems(v_sep_4864_, v_sa_4865_);
lean_dec_ref(v_sa_4865_);
lean_dec_ref(v_sep_4864_);
return v_res_4866_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg(lean_object* v_sa_4867_){
_start:
{
lean_object* v___x_4868_; lean_object* v___x_4869_; lean_object* v___x_4870_; uint8_t v___x_4871_; 
v___x_4868_ = lean_unsigned_to_nat(0u);
v___x_4869_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_4870_ = lean_array_get_size(v_sa_4867_);
v___x_4871_ = lean_nat_dec_lt(v___x_4868_, v___x_4870_);
if (v___x_4871_ == 0)
{
return v___x_4869_;
}
else
{
lean_object* v___x_4872_; lean_object* v___x_4873_; size_t v___x_4874_; size_t v___x_4875_; lean_object* v___x_4876_; lean_object* v_snd_4877_; 
v___x_4872_ = lean_box(v___x_4871_);
v___x_4873_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4873_, 0, v___x_4872_);
lean_ctor_set(v___x_4873_, 1, v___x_4869_);
v___x_4874_ = ((size_t)0ULL);
v___x_4875_ = lean_usize_of_nat(v___x_4870_);
v___x_4876_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(v_sa_4867_, v___x_4874_, v___x_4875_, v___x_4873_);
v_snd_4877_ = lean_ctor_get(v___x_4876_, 1);
lean_inc(v_snd_4877_);
lean_dec_ref(v___x_4876_);
return v_snd_4877_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg___boxed(lean_object* v_sa_4878_){
_start:
{
lean_object* v_res_4879_; 
v_res_4879_ = l_Lean_Syntax_TSepArray_getElems___redArg(v_sa_4878_);
lean_dec_ref(v_sa_4878_);
return v_res_4879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems(lean_object* v_k_4880_, lean_object* v_sep_4881_, lean_object* v_sa_4882_){
_start:
{
lean_object* v___x_4883_; 
v___x_4883_ = l_Lean_Syntax_TSepArray_getElems___redArg(v_sa_4882_);
return v___x_4883_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___boxed(lean_object* v_k_4884_, lean_object* v_sep_4885_, lean_object* v_sa_4886_){
_start:
{
lean_object* v_res_4887_; 
v_res_4887_ = l_Lean_Syntax_TSepArray_getElems(v_k_4884_, v_sep_4885_, v_sa_4886_);
lean_dec_ref(v_sa_4886_);
lean_dec_ref(v_sep_4885_);
lean_dec(v_k_4884_);
return v_res_4887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___redArg(lean_object* v_sep_4888_, lean_object* v_sa_4889_, lean_object* v_e_4890_){
_start:
{
lean_object* v___x_4891_; lean_object* v___x_4892_; uint8_t v___x_4893_; 
v___x_4891_ = lean_array_get_size(v_sa_4889_);
v___x_4892_ = lean_unsigned_to_nat(0u);
v___x_4893_ = lean_nat_dec_eq(v___x_4891_, v___x_4892_);
if (v___x_4893_ == 0)
{
lean_object* v___x_4894_; lean_object* v___x_4895_; lean_object* v___x_4896_; 
v___x_4894_ = l_Lean_mkAtom(v_sep_4888_);
v___x_4895_ = lean_array_push(v_sa_4889_, v___x_4894_);
v___x_4896_ = lean_array_push(v___x_4895_, v_e_4890_);
return v___x_4896_;
}
else
{
lean_object* v___x_4897_; lean_object* v___x_4898_; lean_object* v___x_4899_; 
lean_dec_ref(v_sa_4889_);
lean_dec_ref(v_sep_4888_);
v___x_4897_ = lean_unsigned_to_nat(1u);
v___x_4898_ = lean_mk_empty_array_with_capacity(v___x_4897_);
v___x_4899_ = lean_array_push(v___x_4898_, v_e_4890_);
return v___x_4899_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push(lean_object* v_k_4900_, lean_object* v_sep_4901_, lean_object* v_sa_4902_, lean_object* v_e_4903_){
_start:
{
lean_object* v___x_4904_; 
v___x_4904_ = l_Lean_Syntax_TSepArray_push___redArg(v_sep_4901_, v_sa_4902_, v_e_4903_);
return v___x_4904_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___boxed(lean_object* v_k_4905_, lean_object* v_sep_4906_, lean_object* v_sa_4907_, lean_object* v_e_4908_){
_start:
{
lean_object* v_res_4909_; 
v_res_4909_ = l_Lean_Syntax_TSepArray_push(v_k_4905_, v_sep_4906_, v_sa_4907_, v_e_4908_);
lean_dec(v_k_4905_);
return v_res_4909_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg(){
_start:
{
lean_object* v___x_4911_; 
v___x_4911_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
return v___x_4911_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg___boxed(lean_object* v___dummy_4912_){
_start:
{
lean_object* v_res_4913_; 
v_res_4913_ = l_Lean_Syntax_instEmptyCollectionSepArray___redArg();
return v_res_4913_;
}
}
static lean_object* _init_l_Lean_Syntax_instEmptyCollectionSepArray___closed__0(void){
_start:
{
lean_object* v___x_4914_; 
v___x_4914_ = l_Lean_Syntax_instEmptyCollectionSepArray___redArg();
return v___x_4914_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray(lean_object* v_sep_4915_){
_start:
{
lean_object* v___x_4916_; 
v___x_4916_ = lean_obj_once(&l_Lean_Syntax_instEmptyCollectionSepArray___closed__0, &l_Lean_Syntax_instEmptyCollectionSepArray___closed__0_once, _init_l_Lean_Syntax_instEmptyCollectionSepArray___closed__0);
return v___x_4916_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___boxed(lean_object* v_sep_4917_){
_start:
{
lean_object* v_res_4918_; 
v_res_4918_ = l_Lean_Syntax_instEmptyCollectionSepArray(v_sep_4917_);
lean_dec_ref(v_sep_4917_);
return v_res_4918_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg(){
_start:
{
lean_object* v___x_4920_; 
v___x_4920_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
return v___x_4920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg___boxed(lean_object* v___dummy_4921_){
_start:
{
lean_object* v_res_4922_; 
v_res_4922_ = l_Lean_Syntax_instEmptyCollectionTSepArray___redArg();
return v_res_4922_;
}
}
static lean_object* _init_l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0(void){
_start:
{
lean_object* v___x_4923_; 
v___x_4923_ = l_Lean_Syntax_instEmptyCollectionTSepArray___redArg();
return v___x_4923_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray(lean_object* v_sep_4924_, lean_object* v_k_4925_){
_start:
{
lean_object* v___x_4926_; 
v___x_4926_ = lean_obj_once(&l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0, &l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0_once, _init_l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0);
return v___x_4926_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___boxed(lean_object* v_sep_4927_, lean_object* v_k_4928_){
_start:
{
lean_object* v_res_4929_; 
v_res_4929_ = l_Lean_Syntax_instEmptyCollectionTSepArray(v_sep_4927_, v_k_4928_);
lean_dec_ref(v_k_4928_);
lean_dec(v_sep_4927_);
return v_res_4929_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0(lean_object* v_v_4930_){
_start:
{
lean_inc_ref(v_v_4930_);
return v_v_4930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0___boxed(lean_object* v_v_4931_){
_start:
{
lean_object* v_res_4932_; 
v_res_4932_ = l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0(v_v_4931_);
lean_dec_ref(v_v_4931_);
return v_res_4932_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg(){
_start:
{
lean_object* v___f_4935_; 
v___f_4935_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0));
return v___f_4935_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___boxed(lean_object* v___dummy_4936_){
_start:
{
lean_object* v_res_4937_; 
v_res_4937_ = l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg();
return v_res_4937_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray(lean_object* v_k_4938_, lean_object* v_sep_4939_){
_start:
{
lean_object* v___f_4940_; 
v___f_4940_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0));
return v___f_4940_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___boxed(lean_object* v_k_4941_, lean_object* v_sep_4942_){
_start:
{
lean_object* v_res_4943_; 
v_res_4943_ = l_Lean_Syntax_instCoeOutTSepArraySepArray(v_k_4941_, v_sep_4942_);
lean_dec_ref(v_sep_4942_);
lean_dec(v_k_4941_);
return v_res_4943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArrayTSyntaxArray(lean_object* v_k_4944_, lean_object* v_sep_4945_){
_start:
{
lean_object* v___x_4946_; 
v___x_4946_ = lean_alloc_closure((void*)(l_Lean_Syntax_TSepArray_getElems___boxed), 3, 2);
lean_closure_set(v___x_4946_, 0, v_k_4944_);
lean_closure_set(v___x_4946_, 1, v_sep_4945_);
return v___x_4946_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__0(lean_object* v_inst_4947_, lean_object* v_x_4948_){
_start:
{
lean_object* v___x_4949_; 
v___x_4949_ = lean_apply_1(v_inst_4947_, v_x_4948_);
return v___x_4949_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__1(lean_object* v___f_4950_, lean_object* v_a_4951_){
_start:
{
lean_object* v___x_4952_; size_t v_sz_4953_; size_t v___x_4954_; lean_object* v___x_4955_; 
v___x_4952_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__10));
v_sz_4953_ = lean_array_size(v_a_4951_);
v___x_4954_ = ((size_t)0ULL);
v___x_4955_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_4952_, v___f_4950_, v_sz_4953_, v___x_4954_, v_a_4951_);
return v___x_4955_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg(lean_object* v_inst_4956_){
_start:
{
lean_object* v___f_4957_; lean_object* v___f_4958_; 
v___f_4957_ = lean_alloc_closure((void*)(l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4957_, 0, v_inst_4956_);
v___f_4958_ = lean_alloc_closure((void*)(l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__1), 2, 1);
lean_closure_set(v___f_4958_, 0, v___f_4957_);
return v___f_4958_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax(lean_object* v_k_4959_, lean_object* v_k_x27_4960_, lean_object* v_inst_4961_){
_start:
{
lean_object* v___x_4962_; 
v___x_4962_ = l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg(v_inst_4961_);
return v___x_4962_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___boxed(lean_object* v_k_4963_, lean_object* v_k_x27_4964_, lean_object* v_inst_4965_){
_start:
{
lean_object* v_res_4966_; 
v_res_4966_ = l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax(v_k_4963_, v_k_x27_4964_, v_inst_4965_);
lean_dec(v_k_x27_4964_);
lean_dec(v_k_4963_);
return v_res_4966_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0(lean_object* v_a_4967_){
_start:
{
lean_inc_ref(v_a_4967_);
return v_a_4967_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0___boxed(lean_object* v_a_4968_){
_start:
{
lean_object* v_res_4969_; 
v_res_4969_ = l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0(v_a_4968_);
lean_dec_ref(v_a_4968_);
return v_res_4969_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg(){
_start:
{
lean_object* v___f_4972_; 
v___f_4972_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0));
return v___f_4972_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___boxed(lean_object* v___dummy_4973_){
_start:
{
lean_object* v_res_4974_; 
v_res_4974_ = l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg();
return v_res_4974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray(lean_object* v_k_4975_){
_start:
{
lean_object* v___f_4976_; 
v___f_4976_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0));
return v___f_4976_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___boxed(lean_object* v_k_4977_){
_start:
{
lean_object* v_res_4978_; 
v_res_4978_ = l_Lean_Syntax_instCoeOutTSyntaxArrayArray(v_k_4977_);
lean_dec(v_k_4977_);
return v_res_4978_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0(lean_object* v_id_4986_){
_start:
{
lean_object* v___x_4987_; lean_object* v___x_4988_; lean_object* v___x_4989_; lean_object* v___x_4990_; lean_object* v___x_4991_; lean_object* v___x_4992_; lean_object* v___x_4993_; lean_object* v___x_4994_; 
v___x_4987_ = ((lean_object*)(l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__2));
v___x_4988_ = lean_box(2);
v___x_4989_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__2));
v___x_4990_ = lean_unsigned_to_nat(2u);
v___x_4991_ = lean_mk_empty_array_with_capacity(v___x_4990_);
v___x_4992_ = lean_array_push(v___x_4991_, v_id_4986_);
v___x_4993_ = lean_array_push(v___x_4992_, v___x_4989_);
v___x_4994_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4994_, 0, v___x_4988_);
lean_ctor_set(v___x_4994_, 1, v___x_4987_);
lean_ctor_set(v___x_4994_, 2, v___x_4993_);
return v___x_4994_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1(void){
_start:
{
uint32_t v___x_4998_; lean_object* v___x_4999_; 
v___x_4998_ = 123;
v___x_4999_ = lean_box_uint32(v___x_4998_);
return v___x_4999_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(lean_object* v_s_5000_, lean_object* v_i_5001_){
_start:
{
lean_object* v___x_5002_; 
v___x_5002_ = l_Lean_Syntax_decodeQuotedChar(v_s_5000_, v_i_5001_);
if (lean_obj_tag(v___x_5002_) == 0)
{
uint32_t v_c_5003_; uint32_t v___x_5004_; uint8_t v___x_5005_; 
v_c_5003_ = lean_string_utf8_get(v_s_5000_, v_i_5001_);
v___x_5004_ = 123;
v___x_5005_ = lean_uint32_dec_eq(v_c_5003_, v___x_5004_);
if (v___x_5005_ == 0)
{
return v___x_5002_;
}
else
{
lean_object* v_i_5006_; lean_object* v___x_5007_; lean_object* v___x_5008_; lean_object* v___x_5009_; 
v_i_5006_ = lean_string_utf8_next(v_s_5000_, v_i_5001_);
v___x_5007_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1;
v___x_5008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5008_, 0, v___x_5007_);
lean_ctor_set(v___x_5008_, 1, v_i_5006_);
v___x_5009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5009_, 0, v___x_5008_);
return v___x_5009_;
}
}
else
{
return v___x_5002_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed(lean_object* v_s_5010_, lean_object* v_i_5011_){
_start:
{
lean_object* v_res_5012_; 
v_res_5012_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(v_s_5010_, v_i_5011_);
lean_dec(v_i_5011_);
lean_dec_ref(v_s_5010_);
return v_res_5012_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit_loop(lean_object* v_s_5013_, lean_object* v_i_5014_, lean_object* v_acc_5015_){
_start:
{
uint32_t v_c_5016_; uint32_t v___x_5017_; uint8_t v___x_5018_; 
v_c_5016_ = lean_string_utf8_get(v_s_5013_, v_i_5014_);
v___x_5017_ = 34;
v___x_5018_ = lean_uint32_dec_eq(v_c_5016_, v___x_5017_);
if (v___x_5018_ == 0)
{
uint32_t v___x_5019_; uint8_t v___x_5020_; 
v___x_5019_ = 123;
v___x_5020_ = lean_uint32_dec_eq(v_c_5016_, v___x_5019_);
if (v___x_5020_ == 0)
{
lean_object* v_i_5021_; uint8_t v___x_5022_; 
v_i_5021_ = lean_string_utf8_next(v_s_5013_, v_i_5014_);
lean_dec(v_i_5014_);
v___x_5022_ = lean_string_utf8_at_end(v_s_5013_, v_i_5021_);
if (v___x_5022_ == 0)
{
uint32_t v___x_5023_; uint8_t v___x_5024_; 
v___x_5023_ = 92;
v___x_5024_ = lean_uint32_dec_eq(v_c_5016_, v___x_5023_);
if (v___x_5024_ == 0)
{
lean_object* v___x_5025_; 
v___x_5025_ = lean_string_push(v_acc_5015_, v_c_5016_);
v_i_5014_ = v_i_5021_;
v_acc_5015_ = v___x_5025_;
goto _start;
}
else
{
lean_object* v___x_5027_; 
v___x_5027_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(v_s_5013_, v_i_5021_);
if (lean_obj_tag(v___x_5027_) == 1)
{
lean_object* v_val_5028_; lean_object* v_fst_5029_; lean_object* v_snd_5030_; uint32_t v___x_5031_; lean_object* v___x_5032_; 
lean_dec(v_i_5021_);
v_val_5028_ = lean_ctor_get(v___x_5027_, 0);
lean_inc(v_val_5028_);
lean_dec_ref_known(v___x_5027_, 1);
v_fst_5029_ = lean_ctor_get(v_val_5028_, 0);
lean_inc(v_fst_5029_);
v_snd_5030_ = lean_ctor_get(v_val_5028_, 1);
lean_inc(v_snd_5030_);
lean_dec(v_val_5028_);
v___x_5031_ = lean_unbox_uint32(v_fst_5029_);
lean_dec(v_fst_5029_);
v___x_5032_ = lean_string_push(v_acc_5015_, v___x_5031_);
v_i_5014_ = v_snd_5030_;
v_acc_5015_ = v___x_5032_;
goto _start;
}
else
{
lean_object* v___x_5034_; 
lean_dec(v___x_5027_);
lean_inc_ref(v_s_5013_);
v___x_5034_ = l_Lean_Syntax_decodeStringGap(v_s_5013_, v_i_5021_);
lean_dec(v_i_5021_);
if (lean_obj_tag(v___x_5034_) == 1)
{
lean_object* v_val_5035_; 
v_val_5035_ = lean_ctor_get(v___x_5034_, 0);
lean_inc(v_val_5035_);
lean_dec_ref_known(v___x_5034_, 1);
v_i_5014_ = v_val_5035_;
goto _start;
}
else
{
lean_object* v___x_5037_; 
lean_dec(v___x_5034_);
lean_dec_ref(v_acc_5015_);
lean_dec_ref(v_s_5013_);
v___x_5037_ = lean_box(0);
return v___x_5037_;
}
}
}
}
else
{
lean_object* v___x_5038_; 
lean_dec(v_i_5021_);
lean_dec_ref(v_acc_5015_);
lean_dec_ref(v_s_5013_);
v___x_5038_ = lean_box(0);
return v___x_5038_;
}
}
else
{
lean_object* v___x_5039_; 
lean_dec(v_i_5014_);
lean_dec_ref(v_s_5013_);
v___x_5039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5039_, 0, v_acc_5015_);
return v___x_5039_;
}
}
else
{
lean_object* v___x_5040_; 
lean_dec(v_i_5014_);
lean_dec_ref(v_s_5013_);
v___x_5040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5040_, 0, v_acc_5015_);
return v___x_5040_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit(lean_object* v_s_5041_){
_start:
{
lean_object* v___x_5042_; lean_object* v___x_5043_; lean_object* v___x_5044_; 
v___x_5042_ = lean_unsigned_to_nat(1u);
v___x_5043_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_5044_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit_loop(v_s_5041_, v___x_5042_, v___x_5043_);
return v___x_5044_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f(lean_object* v_stx_5048_){
_start:
{
lean_object* v___x_5049_; lean_object* v___x_5050_; 
v___x_5049_ = ((lean_object*)(l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1));
v___x_5050_ = l_Lean_Syntax_isLit_x3f(v___x_5049_, v_stx_5048_);
if (lean_obj_tag(v___x_5050_) == 0)
{
return v___x_5050_;
}
else
{
lean_object* v_val_5051_; lean_object* v___x_5052_; 
v_val_5051_ = lean_ctor_get(v___x_5050_, 0);
lean_inc(v_val_5051_);
lean_dec_ref_known(v___x_5050_, 1);
v___x_5052_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit(v_val_5051_);
return v___x_5052_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___boxed(lean_object* v_stx_5053_){
_start:
{
lean_object* v_res_5054_; 
v_res_5054_ = l_Lean_Syntax_isInterpolatedStrLit_x3f(v_stx_5053_);
lean_dec(v_stx_5053_);
return v_res_5054_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs(lean_object* v_stx_5055_){
_start:
{
lean_object* v___x_5056_; lean_object* v___x_5057_; lean_object* v___x_5058_; lean_object* v___x_5059_; uint8_t v___x_5060_; 
v___x_5056_ = l_Lean_Syntax_getArgs(v_stx_5055_);
v___x_5057_ = lean_unsigned_to_nat(0u);
v___x_5058_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_5059_ = lean_array_get_size(v___x_5056_);
v___x_5060_ = lean_nat_dec_lt(v___x_5057_, v___x_5059_);
if (v___x_5060_ == 0)
{
lean_dec_ref(v___x_5056_);
return v___x_5058_;
}
else
{
lean_object* v___x_5061_; lean_object* v___x_5062_; size_t v___x_5063_; size_t v___x_5064_; lean_object* v___x_5065_; lean_object* v_snd_5066_; 
v___x_5061_ = lean_box(v___x_5060_);
v___x_5062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5062_, 0, v___x_5061_);
lean_ctor_set(v___x_5062_, 1, v___x_5058_);
v___x_5063_ = ((size_t)0ULL);
v___x_5064_ = lean_usize_of_nat(v___x_5059_);
v___x_5065_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(v___x_5056_, v___x_5063_, v___x_5064_, v___x_5062_);
lean_dec_ref(v___x_5056_);
v_snd_5066_ = lean_ctor_get(v___x_5065_, 1);
lean_inc(v_snd_5066_);
lean_dec_ref(v___x_5065_);
return v_snd_5066_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs___boxed(lean_object* v_stx_5067_){
_start:
{
lean_object* v_res_5068_; 
v_res_5068_ = l_Lean_Syntax_getSepArgs(v_stx_5067_);
lean_dec(v_stx_5067_);
return v_res_5068_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(lean_object* v_mkAppend_5069_, lean_object* v_mkElem_5070_, lean_object* v_mkLit_5071_, lean_object* v_as_5072_, size_t v_sz_5073_, size_t v_i_5074_, lean_object* v_b_5075_, lean_object* v___y_5076_, lean_object* v___y_5077_){
_start:
{
lean_object* v_a_5079_; lean_object* v_a_5080_; lean_object* v_elem_5085_; lean_object* v___y_5086_; lean_object* v___y_5087_; uint8_t v___x_5092_; 
v___x_5092_ = lean_usize_dec_lt(v_i_5074_, v_sz_5073_);
if (v___x_5092_ == 0)
{
lean_object* v___x_5093_; 
lean_dec_ref(v_mkLit_5071_);
lean_dec_ref(v_mkElem_5070_);
lean_dec_ref(v_mkAppend_5069_);
v___x_5093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5093_, 0, v_b_5075_);
lean_ctor_set(v___x_5093_, 1, v___y_5077_);
return v___x_5093_;
}
else
{
lean_object* v_a_5094_; lean_object* v___x_5095_; 
v_a_5094_ = lean_array_uget_borrowed(v_as_5072_, v_i_5074_);
v___x_5095_ = l_Lean_Syntax_isInterpolatedStrLit_x3f(v_a_5094_);
if (lean_obj_tag(v___x_5095_) == 0)
{
lean_object* v_methods_5096_; lean_object* v_quotContext_5097_; lean_object* v_currMacroScope_5098_; lean_object* v_currRecDepth_5099_; lean_object* v_maxRecDepth_5100_; lean_object* v_ref_5101_; lean_object* v_ref_5102_; lean_object* v___x_5103_; lean_object* v___x_5104_; 
v_methods_5096_ = lean_ctor_get(v___y_5076_, 0);
v_quotContext_5097_ = lean_ctor_get(v___y_5076_, 1);
v_currMacroScope_5098_ = lean_ctor_get(v___y_5076_, 2);
v_currRecDepth_5099_ = lean_ctor_get(v___y_5076_, 3);
v_maxRecDepth_5100_ = lean_ctor_get(v___y_5076_, 4);
v_ref_5101_ = lean_ctor_get(v___y_5076_, 5);
v_ref_5102_ = l_Lean_replaceRef(v_a_5094_, v_ref_5101_);
lean_inc(v_maxRecDepth_5100_);
lean_inc(v_currRecDepth_5099_);
lean_inc(v_currMacroScope_5098_);
lean_inc(v_quotContext_5097_);
lean_inc(v_methods_5096_);
v___x_5103_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_5103_, 0, v_methods_5096_);
lean_ctor_set(v___x_5103_, 1, v_quotContext_5097_);
lean_ctor_set(v___x_5103_, 2, v_currMacroScope_5098_);
lean_ctor_set(v___x_5103_, 3, v_currRecDepth_5099_);
lean_ctor_set(v___x_5103_, 4, v_maxRecDepth_5100_);
lean_ctor_set(v___x_5103_, 5, v_ref_5102_);
lean_inc_ref(v_mkElem_5070_);
lean_inc(v_a_5094_);
v___x_5104_ = lean_apply_3(v_mkElem_5070_, v_a_5094_, v___x_5103_, v___y_5077_);
if (lean_obj_tag(v___x_5104_) == 0)
{
lean_object* v_a_5105_; lean_object* v_a_5106_; 
v_a_5105_ = lean_ctor_get(v___x_5104_, 0);
lean_inc(v_a_5105_);
v_a_5106_ = lean_ctor_get(v___x_5104_, 1);
lean_inc(v_a_5106_);
lean_dec_ref_known(v___x_5104_, 2);
v_elem_5085_ = v_a_5105_;
v___y_5086_ = v___y_5076_;
v___y_5087_ = v_a_5106_;
goto v___jp_5084_;
}
else
{
lean_dec(v_b_5075_);
lean_dec_ref(v_mkLit_5071_);
lean_dec_ref(v_mkElem_5070_);
lean_dec_ref(v_mkAppend_5069_);
return v___x_5104_;
}
}
else
{
lean_object* v_val_5107_; uint8_t v___x_5108_; 
v_val_5107_ = lean_ctor_get(v___x_5095_, 0);
lean_inc_n(v_val_5107_, 2);
lean_dec_ref_known(v___x_5095_, 1);
v___x_5108_ = lean_string_isempty(v_val_5107_);
if (v___x_5108_ == 0)
{
lean_object* v_methods_5109_; lean_object* v_quotContext_5110_; lean_object* v_currMacroScope_5111_; lean_object* v_currRecDepth_5112_; lean_object* v_maxRecDepth_5113_; lean_object* v_ref_5114_; lean_object* v_ref_5115_; lean_object* v___x_5116_; lean_object* v___x_5117_; 
v_methods_5109_ = lean_ctor_get(v___y_5076_, 0);
v_quotContext_5110_ = lean_ctor_get(v___y_5076_, 1);
v_currMacroScope_5111_ = lean_ctor_get(v___y_5076_, 2);
v_currRecDepth_5112_ = lean_ctor_get(v___y_5076_, 3);
v_maxRecDepth_5113_ = lean_ctor_get(v___y_5076_, 4);
v_ref_5114_ = lean_ctor_get(v___y_5076_, 5);
v_ref_5115_ = l_Lean_replaceRef(v_a_5094_, v_ref_5114_);
lean_inc(v_maxRecDepth_5113_);
lean_inc(v_currRecDepth_5112_);
lean_inc(v_currMacroScope_5111_);
lean_inc(v_quotContext_5110_);
lean_inc(v_methods_5109_);
v___x_5116_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_5116_, 0, v_methods_5109_);
lean_ctor_set(v___x_5116_, 1, v_quotContext_5110_);
lean_ctor_set(v___x_5116_, 2, v_currMacroScope_5111_);
lean_ctor_set(v___x_5116_, 3, v_currRecDepth_5112_);
lean_ctor_set(v___x_5116_, 4, v_maxRecDepth_5113_);
lean_ctor_set(v___x_5116_, 5, v_ref_5115_);
lean_inc_ref(v_mkLit_5071_);
v___x_5117_ = lean_apply_3(v_mkLit_5071_, v_val_5107_, v___x_5116_, v___y_5077_);
if (lean_obj_tag(v___x_5117_) == 0)
{
lean_object* v_a_5118_; lean_object* v_a_5119_; 
v_a_5118_ = lean_ctor_get(v___x_5117_, 0);
lean_inc(v_a_5118_);
v_a_5119_ = lean_ctor_get(v___x_5117_, 1);
lean_inc(v_a_5119_);
lean_dec_ref_known(v___x_5117_, 2);
v_elem_5085_ = v_a_5118_;
v___y_5086_ = v___y_5076_;
v___y_5087_ = v_a_5119_;
goto v___jp_5084_;
}
else
{
lean_dec(v_b_5075_);
lean_dec_ref(v_mkLit_5071_);
lean_dec_ref(v_mkElem_5070_);
lean_dec_ref(v_mkAppend_5069_);
return v___x_5117_;
}
}
else
{
lean_dec(v_val_5107_);
v_a_5079_ = v_b_5075_;
v_a_5080_ = v___y_5077_;
goto v___jp_5078_;
}
}
}
v___jp_5078_:
{
size_t v___x_5081_; size_t v___x_5082_; 
v___x_5081_ = ((size_t)1ULL);
v___x_5082_ = lean_usize_add(v_i_5074_, v___x_5081_);
v_i_5074_ = v___x_5082_;
v_b_5075_ = v_a_5079_;
v___y_5077_ = v_a_5080_;
goto _start;
}
v___jp_5084_:
{
uint8_t v___x_5088_; 
v___x_5088_ = l_Lean_Syntax_isMissing(v_b_5075_);
if (v___x_5088_ == 0)
{
lean_object* v___x_5089_; 
lean_inc_ref(v_mkAppend_5069_);
lean_inc_ref(v___y_5086_);
v___x_5089_ = lean_apply_4(v_mkAppend_5069_, v_b_5075_, v_elem_5085_, v___y_5086_, v___y_5087_);
if (lean_obj_tag(v___x_5089_) == 0)
{
lean_object* v_a_5090_; lean_object* v_a_5091_; 
v_a_5090_ = lean_ctor_get(v___x_5089_, 0);
lean_inc(v_a_5090_);
v_a_5091_ = lean_ctor_get(v___x_5089_, 1);
lean_inc(v_a_5091_);
lean_dec_ref_known(v___x_5089_, 2);
v_a_5079_ = v_a_5090_;
v_a_5080_ = v_a_5091_;
goto v___jp_5078_;
}
else
{
lean_dec_ref(v_mkLit_5071_);
lean_dec_ref(v_mkElem_5070_);
lean_dec_ref(v_mkAppend_5069_);
return v___x_5089_;
}
}
else
{
lean_dec(v_b_5075_);
v_a_5079_ = v_elem_5085_;
v_a_5080_ = v___y_5087_;
goto v___jp_5078_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0___boxed(lean_object* v_mkAppend_5120_, lean_object* v_mkElem_5121_, lean_object* v_mkLit_5122_, lean_object* v_as_5123_, lean_object* v_sz_5124_, lean_object* v_i_5125_, lean_object* v_b_5126_, lean_object* v___y_5127_, lean_object* v___y_5128_){
_start:
{
size_t v_sz_boxed_5129_; size_t v_i_boxed_5130_; lean_object* v_res_5131_; 
v_sz_boxed_5129_ = lean_unbox_usize(v_sz_5124_);
lean_dec(v_sz_5124_);
v_i_boxed_5130_ = lean_unbox_usize(v_i_5125_);
lean_dec(v_i_5125_);
v_res_5131_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(v_mkAppend_5120_, v_mkElem_5121_, v_mkLit_5122_, v_as_5123_, v_sz_boxed_5129_, v_i_boxed_5130_, v_b_5126_, v___y_5127_, v___y_5128_);
lean_dec_ref(v___y_5127_);
lean_dec_ref(v_as_5123_);
return v_res_5131_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks(lean_object* v_chunks_5132_, lean_object* v_mkAppend_5133_, lean_object* v_mkElem_5134_, lean_object* v_mkLit_5135_, lean_object* v_a_5136_, lean_object* v_a_5137_){
_start:
{
lean_object* v_result_5138_; size_t v_sz_5139_; size_t v___x_5140_; lean_object* v___x_5141_; 
v_result_5138_ = lean_box(0);
v_sz_5139_ = lean_array_size(v_chunks_5132_);
v___x_5140_ = ((size_t)0ULL);
lean_inc_ref(v_mkLit_5135_);
v___x_5141_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(v_mkAppend_5133_, v_mkElem_5134_, v_mkLit_5135_, v_chunks_5132_, v_sz_5139_, v___x_5140_, v_result_5138_, v_a_5136_, v_a_5137_);
if (lean_obj_tag(v___x_5141_) == 0)
{
lean_object* v_a_5142_; lean_object* v_a_5143_; uint8_t v___x_5144_; 
v_a_5142_ = lean_ctor_get(v___x_5141_, 0);
lean_inc(v_a_5142_);
v_a_5143_ = lean_ctor_get(v___x_5141_, 1);
lean_inc(v_a_5143_);
v___x_5144_ = l_Lean_Syntax_isMissing(v_a_5142_);
lean_dec(v_a_5142_);
if (v___x_5144_ == 0)
{
lean_dec(v_a_5143_);
lean_dec_ref(v_mkLit_5135_);
return v___x_5141_;
}
else
{
lean_object* v___x_5145_; lean_object* v___x_5146_; 
lean_dec_ref_known(v___x_5141_, 2);
v___x_5145_ = ((lean_object*)(l_Lean_versionString___closed__0));
lean_inc_ref(v_a_5136_);
v___x_5146_ = lean_apply_3(v_mkLit_5135_, v___x_5145_, v_a_5136_, v_a_5143_);
return v___x_5146_;
}
}
else
{
lean_dec_ref(v_mkLit_5135_);
return v___x_5141_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks___boxed(lean_object* v_chunks_5147_, lean_object* v_mkAppend_5148_, lean_object* v_mkElem_5149_, lean_object* v_mkLit_5150_, lean_object* v_a_5151_, lean_object* v_a_5152_){
_start:
{
lean_object* v_res_5153_; 
v_res_5153_ = l_Lean_TSyntax_expandInterpolatedStrChunks(v_chunks_5147_, v_mkAppend_5148_, v_mkElem_5149_, v_mkLit_5150_, v_a_5151_, v_a_5152_);
lean_dec_ref(v_a_5151_);
lean_dec_ref(v_chunks_5147_);
return v_res_5153_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0(lean_object* v_a_5158_, lean_object* v_b_5159_, lean_object* v___y_5160_, lean_object* v___y_5161_){
_start:
{
lean_object* v_ref_5162_; uint8_t v___x_5163_; lean_object* v___x_5164_; lean_object* v___x_5165_; lean_object* v___x_5166_; lean_object* v___x_5167_; lean_object* v___x_5168_; lean_object* v___x_5169_; 
v_ref_5162_ = lean_ctor_get(v___y_5160_, 5);
v___x_5163_ = 0;
v___x_5164_ = l_Lean_SourceInfo_fromRef(v_ref_5162_, v___x_5163_);
v___x_5165_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1));
v___x_5166_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2));
lean_inc(v___x_5164_);
v___x_5167_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5167_, 0, v___x_5164_);
lean_ctor_set(v___x_5167_, 1, v___x_5166_);
v___x_5168_ = l_Lean_Syntax_node3(v___x_5164_, v___x_5165_, v_a_5158_, v___x_5167_, v_b_5159_);
v___x_5169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5169_, 0, v___x_5168_);
lean_ctor_set(v___x_5169_, 1, v___y_5161_);
return v___x_5169_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___boxed(lean_object* v_a_5170_, lean_object* v_b_5171_, lean_object* v___y_5172_, lean_object* v___y_5173_){
_start:
{
lean_object* v_res_5174_; 
v_res_5174_ = l_Lean_TSyntax_expandInterpolatedStr___lam__0(v_a_5170_, v_b_5171_, v___y_5172_, v___y_5173_);
lean_dec_ref(v___y_5172_);
return v_res_5174_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1(lean_object* v_ofInterpFn_5175_, lean_object* v_a_5176_, lean_object* v___y_5177_, lean_object* v___y_5178_){
_start:
{
lean_object* v_ref_5179_; uint8_t v___x_5180_; lean_object* v___x_5181_; lean_object* v___x_5182_; lean_object* v___x_5183_; lean_object* v___x_5184_; lean_object* v___x_5185_; lean_object* v___x_5186_; 
v_ref_5179_ = lean_ctor_get(v___y_5177_, 5);
v___x_5180_ = 0;
v___x_5181_ = l_Lean_SourceInfo_fromRef(v_ref_5179_, v___x_5180_);
v___x_5182_ = ((lean_object*)(l_Lean_Syntax_mkApp___closed__1));
v___x_5183_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
lean_inc(v___x_5181_);
v___x_5184_ = l_Lean_Syntax_node1(v___x_5181_, v___x_5183_, v_a_5176_);
v___x_5185_ = l_Lean_Syntax_node2(v___x_5181_, v___x_5182_, v_ofInterpFn_5175_, v___x_5184_);
v___x_5186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5186_, 0, v___x_5185_);
lean_ctor_set(v___x_5186_, 1, v___y_5178_);
return v___x_5186_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1___boxed(lean_object* v_ofInterpFn_5187_, lean_object* v_a_5188_, lean_object* v___y_5189_, lean_object* v___y_5190_){
_start:
{
lean_object* v_res_5191_; 
v_res_5191_ = l_Lean_TSyntax_expandInterpolatedStr___lam__1(v_ofInterpFn_5187_, v_a_5188_, v___y_5189_, v___y_5190_);
lean_dec_ref(v___y_5189_);
return v_res_5191_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2(lean_object* v_ofLitFn_5192_, lean_object* v_s_5193_, lean_object* v___y_5194_, lean_object* v___y_5195_){
_start:
{
lean_object* v_ref_5196_; uint8_t v___x_5197_; lean_object* v___x_5198_; lean_object* v___x_5199_; lean_object* v___x_5200_; lean_object* v___x_5201_; lean_object* v___x_5202_; lean_object* v___x_5203_; lean_object* v___x_5204_; lean_object* v___x_5205_; 
v_ref_5196_ = lean_ctor_get(v___y_5194_, 5);
v___x_5197_ = 0;
v___x_5198_ = l_Lean_SourceInfo_fromRef(v_ref_5196_, v___x_5197_);
v___x_5199_ = ((lean_object*)(l_Lean_Syntax_mkApp___closed__1));
v___x_5200_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_5201_ = lean_box(2);
v___x_5202_ = l_Lean_Syntax_mkStrLit(v_s_5193_, v___x_5201_);
lean_inc(v___x_5198_);
v___x_5203_ = l_Lean_Syntax_node1(v___x_5198_, v___x_5200_, v___x_5202_);
v___x_5204_ = l_Lean_Syntax_node2(v___x_5198_, v___x_5199_, v_ofLitFn_5192_, v___x_5203_);
v___x_5205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5205_, 0, v___x_5204_);
lean_ctor_set(v___x_5205_, 1, v___y_5195_);
return v___x_5205_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2___boxed(lean_object* v_ofLitFn_5206_, lean_object* v_s_5207_, lean_object* v___y_5208_, lean_object* v___y_5209_){
_start:
{
lean_object* v_res_5210_; 
v_res_5210_ = l_Lean_TSyntax_expandInterpolatedStr___lam__2(v_ofLitFn_5206_, v_s_5207_, v___y_5208_, v___y_5209_);
lean_dec_ref(v___y_5208_);
return v_res_5210_;
}
}
static lean_object* _init_l_Lean_TSyntax_expandInterpolatedStr___closed__8(void){
_start:
{
lean_object* v___x_5228_; lean_object* v___x_5229_; 
v___x_5228_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_5229_ = l_String_toRawSubstring_x27(v___x_5228_);
return v___x_5229_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr(lean_object* v_interpStr_5250_, lean_object* v_type_5251_, lean_object* v_ofInterpFn_5252_, lean_object* v_ofLitFn_5253_, lean_object* v_a_5254_, lean_object* v_a_5255_){
_start:
{
lean_object* v___f_5256_; lean_object* v___f_5257_; lean_object* v___f_5258_; lean_object* v___x_5259_; lean_object* v___x_5260_; 
v___f_5256_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__0));
v___f_5257_ = lean_alloc_closure((void*)(l_Lean_TSyntax_expandInterpolatedStr___lam__1___boxed), 4, 1);
lean_closure_set(v___f_5257_, 0, v_ofInterpFn_5252_);
v___f_5258_ = lean_alloc_closure((void*)(l_Lean_TSyntax_expandInterpolatedStr___lam__2___boxed), 4, 1);
lean_closure_set(v___f_5258_, 0, v_ofLitFn_5253_);
v___x_5259_ = l_Lean_Syntax_getArgs(v_interpStr_5250_);
v___x_5260_ = l_Lean_TSyntax_expandInterpolatedStrChunks(v___x_5259_, v___f_5256_, v___f_5257_, v___f_5258_, v_a_5254_, v_a_5255_);
lean_dec_ref(v___x_5259_);
if (lean_obj_tag(v___x_5260_) == 0)
{
lean_object* v_a_5261_; lean_object* v_a_5262_; lean_object* v___x_5264_; uint8_t v_isShared_5265_; uint8_t v_isSharedCheck_5293_; 
v_a_5261_ = lean_ctor_get(v___x_5260_, 0);
v_a_5262_ = lean_ctor_get(v___x_5260_, 1);
v_isSharedCheck_5293_ = !lean_is_exclusive(v___x_5260_);
if (v_isSharedCheck_5293_ == 0)
{
v___x_5264_ = v___x_5260_;
v_isShared_5265_ = v_isSharedCheck_5293_;
goto v_resetjp_5263_;
}
else
{
lean_inc(v_a_5262_);
lean_inc(v_a_5261_);
lean_dec(v___x_5260_);
v___x_5264_ = lean_box(0);
v_isShared_5265_ = v_isSharedCheck_5293_;
goto v_resetjp_5263_;
}
v_resetjp_5263_:
{
lean_object* v_quotContext_5266_; lean_object* v_currMacroScope_5267_; lean_object* v_ref_5268_; uint8_t v___x_5269_; lean_object* v___x_5270_; lean_object* v___x_5271_; lean_object* v___x_5272_; lean_object* v___x_5273_; lean_object* v___x_5274_; lean_object* v___x_5275_; lean_object* v___x_5276_; lean_object* v___x_5277_; lean_object* v___x_5278_; lean_object* v___x_5279_; lean_object* v___x_5280_; lean_object* v___x_5281_; lean_object* v___x_5282_; lean_object* v___x_5283_; lean_object* v___x_5284_; lean_object* v___x_5285_; lean_object* v___x_5286_; lean_object* v___x_5287_; lean_object* v___x_5288_; lean_object* v___x_5289_; lean_object* v___x_5291_; 
v_quotContext_5266_ = lean_ctor_get(v_a_5254_, 1);
v_currMacroScope_5267_ = lean_ctor_get(v_a_5254_, 2);
v_ref_5268_ = lean_ctor_get(v_a_5254_, 5);
v___x_5269_ = 0;
v___x_5270_ = l_Lean_SourceInfo_fromRef(v_ref_5268_, v___x_5269_);
v___x_5271_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__2));
v___x_5272_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__4));
v___x_5273_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__5));
lean_inc_n(v___x_5270_, 7);
v___x_5274_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5274_, 0, v___x_5270_);
lean_ctor_set(v___x_5274_, 1, v___x_5273_);
v___x_5275_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__7));
v___x_5276_ = lean_obj_once(&l_Lean_TSyntax_expandInterpolatedStr___closed__8, &l_Lean_TSyntax_expandInterpolatedStr___closed__8_once, _init_l_Lean_TSyntax_expandInterpolatedStr___closed__8);
v___x_5277_ = lean_box(0);
lean_inc(v_currMacroScope_5267_);
lean_inc(v_quotContext_5266_);
v___x_5278_ = l_Lean_addMacroScope(v_quotContext_5266_, v___x_5277_, v_currMacroScope_5267_);
v___x_5279_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__16));
v___x_5280_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_5280_, 0, v___x_5270_);
lean_ctor_set(v___x_5280_, 1, v___x_5276_);
lean_ctor_set(v___x_5280_, 2, v___x_5278_);
lean_ctor_set(v___x_5280_, 3, v___x_5279_);
v___x_5281_ = l_Lean_Syntax_node1(v___x_5270_, v___x_5275_, v___x_5280_);
v___x_5282_ = l_Lean_Syntax_node2(v___x_5270_, v___x_5272_, v___x_5274_, v___x_5281_);
v___x_5283_ = ((lean_object*)(l_Lean_toolchain___closed__0));
v___x_5284_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5284_, 0, v___x_5270_);
lean_ctor_set(v___x_5284_, 1, v___x_5283_);
v___x_5285_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_5286_ = l_Lean_Syntax_node1(v___x_5270_, v___x_5285_, v_type_5251_);
v___x_5287_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__17));
v___x_5288_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5288_, 0, v___x_5270_);
lean_ctor_set(v___x_5288_, 1, v___x_5287_);
v___x_5289_ = l_Lean_Syntax_node5(v___x_5270_, v___x_5271_, v___x_5282_, v_a_5261_, v___x_5284_, v___x_5286_, v___x_5288_);
if (v_isShared_5265_ == 0)
{
lean_ctor_set(v___x_5264_, 0, v___x_5289_);
v___x_5291_ = v___x_5264_;
goto v_reusejp_5290_;
}
else
{
lean_object* v_reuseFailAlloc_5292_; 
v_reuseFailAlloc_5292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5292_, 0, v___x_5289_);
lean_ctor_set(v_reuseFailAlloc_5292_, 1, v_a_5262_);
v___x_5291_ = v_reuseFailAlloc_5292_;
goto v_reusejp_5290_;
}
v_reusejp_5290_:
{
return v___x_5291_;
}
}
}
else
{
lean_object* v_a_5294_; lean_object* v_a_5295_; lean_object* v___x_5297_; uint8_t v_isShared_5298_; uint8_t v_isSharedCheck_5302_; 
lean_dec(v_type_5251_);
v_a_5294_ = lean_ctor_get(v___x_5260_, 0);
v_a_5295_ = lean_ctor_get(v___x_5260_, 1);
v_isSharedCheck_5302_ = !lean_is_exclusive(v___x_5260_);
if (v_isSharedCheck_5302_ == 0)
{
v___x_5297_ = v___x_5260_;
v_isShared_5298_ = v_isSharedCheck_5302_;
goto v_resetjp_5296_;
}
else
{
lean_inc(v_a_5295_);
lean_inc(v_a_5294_);
lean_dec(v___x_5260_);
v___x_5297_ = lean_box(0);
v_isShared_5298_ = v_isSharedCheck_5302_;
goto v_resetjp_5296_;
}
v_resetjp_5296_:
{
lean_object* v___x_5300_; 
if (v_isShared_5298_ == 0)
{
v___x_5300_ = v___x_5297_;
goto v_reusejp_5299_;
}
else
{
lean_object* v_reuseFailAlloc_5301_; 
v_reuseFailAlloc_5301_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5301_, 0, v_a_5294_);
lean_ctor_set(v_reuseFailAlloc_5301_, 1, v_a_5295_);
v___x_5300_ = v_reuseFailAlloc_5301_;
goto v_reusejp_5299_;
}
v_reusejp_5299_:
{
return v___x_5300_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___boxed(lean_object* v_interpStr_5303_, lean_object* v_type_5304_, lean_object* v_ofInterpFn_5305_, lean_object* v_ofLitFn_5306_, lean_object* v_a_5307_, lean_object* v_a_5308_){
_start:
{
lean_object* v_res_5309_; 
v_res_5309_ = l_Lean_TSyntax_expandInterpolatedStr(v_interpStr_5303_, v_type_5304_, v_ofInterpFn_5305_, v_ofLitFn_5306_, v_a_5307_, v_a_5308_);
lean_dec_ref(v_a_5307_);
lean_dec(v_interpStr_5303_);
return v_res_5309_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString(lean_object* v_stx_5310_){
_start:
{
lean_object* v___x_5311_; lean_object* v___x_5312_; 
v___x_5311_ = lean_unsigned_to_nat(1u);
v___x_5312_ = l_Lean_Syntax_getArg(v_stx_5310_, v___x_5311_);
if (lean_obj_tag(v___x_5312_) == 2)
{
lean_object* v_val_5313_; lean_object* v___x_5314_; lean_object* v___x_5315_; lean_object* v___x_5316_; lean_object* v___x_5317_; lean_object* v___x_5318_; 
v_val_5313_ = lean_ctor_get(v___x_5312_, 1);
lean_inc_ref(v_val_5313_);
lean_dec_ref_known(v___x_5312_, 2);
v___x_5314_ = lean_unsigned_to_nat(0u);
v___x_5315_ = lean_string_utf8_byte_size(v_val_5313_);
v___x_5316_ = lean_unsigned_to_nat(2u);
v___x_5317_ = lean_string_pos_sub(v___x_5315_, v___x_5316_);
v___x_5318_ = lean_string_utf8_extract(v_val_5313_, v___x_5314_, v___x_5317_);
lean_dec(v___x_5317_);
lean_dec_ref(v_val_5313_);
return v___x_5318_;
}
else
{
lean_object* v___x_5319_; 
lean_dec(v___x_5312_);
v___x_5319_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5319_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString___boxed(lean_object* v_stx_5320_){
_start:
{
lean_object* v_res_5321_; 
v_res_5321_ = l_Lean_TSyntax_getDocString(v_stx_5320_);
lean_dec(v_stx_5320_);
return v_res_5321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr(uint8_t v_x_5340_, lean_object* v_prec_5341_){
_start:
{
lean_object* v___y_5343_; lean_object* v___y_5350_; lean_object* v___y_5357_; lean_object* v___y_5364_; lean_object* v___y_5371_; lean_object* v___y_5378_; 
switch(v_x_5340_)
{
case 0:
{
lean_object* v___x_5384_; uint8_t v___x_5385_; 
v___x_5384_ = lean_unsigned_to_nat(1024u);
v___x_5385_ = lean_nat_dec_le(v___x_5384_, v_prec_5341_);
if (v___x_5385_ == 0)
{
lean_object* v___x_5386_; 
v___x_5386_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5343_ = v___x_5386_;
goto v___jp_5342_;
}
else
{
lean_object* v___x_5387_; 
v___x_5387_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5343_ = v___x_5387_;
goto v___jp_5342_;
}
}
case 1:
{
lean_object* v___x_5388_; uint8_t v___x_5389_; 
v___x_5388_ = lean_unsigned_to_nat(1024u);
v___x_5389_ = lean_nat_dec_le(v___x_5388_, v_prec_5341_);
if (v___x_5389_ == 0)
{
lean_object* v___x_5390_; 
v___x_5390_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5350_ = v___x_5390_;
goto v___jp_5349_;
}
else
{
lean_object* v___x_5391_; 
v___x_5391_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5350_ = v___x_5391_;
goto v___jp_5349_;
}
}
case 2:
{
lean_object* v___x_5392_; uint8_t v___x_5393_; 
v___x_5392_ = lean_unsigned_to_nat(1024u);
v___x_5393_ = lean_nat_dec_le(v___x_5392_, v_prec_5341_);
if (v___x_5393_ == 0)
{
lean_object* v___x_5394_; 
v___x_5394_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5357_ = v___x_5394_;
goto v___jp_5356_;
}
else
{
lean_object* v___x_5395_; 
v___x_5395_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5357_ = v___x_5395_;
goto v___jp_5356_;
}
}
case 3:
{
lean_object* v___x_5396_; uint8_t v___x_5397_; 
v___x_5396_ = lean_unsigned_to_nat(1024u);
v___x_5397_ = lean_nat_dec_le(v___x_5396_, v_prec_5341_);
if (v___x_5397_ == 0)
{
lean_object* v___x_5398_; 
v___x_5398_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5364_ = v___x_5398_;
goto v___jp_5363_;
}
else
{
lean_object* v___x_5399_; 
v___x_5399_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5364_ = v___x_5399_;
goto v___jp_5363_;
}
}
case 4:
{
lean_object* v___x_5400_; uint8_t v___x_5401_; 
v___x_5400_ = lean_unsigned_to_nat(1024u);
v___x_5401_ = lean_nat_dec_le(v___x_5400_, v_prec_5341_);
if (v___x_5401_ == 0)
{
lean_object* v___x_5402_; 
v___x_5402_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5371_ = v___x_5402_;
goto v___jp_5370_;
}
else
{
lean_object* v___x_5403_; 
v___x_5403_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5371_ = v___x_5403_;
goto v___jp_5370_;
}
}
default: 
{
lean_object* v___x_5404_; uint8_t v___x_5405_; 
v___x_5404_ = lean_unsigned_to_nat(1024u);
v___x_5405_ = lean_nat_dec_le(v___x_5404_, v_prec_5341_);
if (v___x_5405_ == 0)
{
lean_object* v___x_5406_; 
v___x_5406_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5378_ = v___x_5406_;
goto v___jp_5377_;
}
else
{
lean_object* v___x_5407_; 
v___x_5407_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5378_ = v___x_5407_;
goto v___jp_5377_;
}
}
}
v___jp_5342_:
{
lean_object* v___x_5344_; lean_object* v___x_5345_; uint8_t v___x_5346_; lean_object* v___x_5347_; lean_object* v___x_5348_; 
v___x_5344_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__1));
lean_inc(v___y_5343_);
v___x_5345_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5345_, 0, v___y_5343_);
lean_ctor_set(v___x_5345_, 1, v___x_5344_);
v___x_5346_ = 0;
v___x_5347_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5347_, 0, v___x_5345_);
lean_ctor_set_uint8(v___x_5347_, sizeof(void*)*1, v___x_5346_);
v___x_5348_ = l_Repr_addAppParen(v___x_5347_, v_prec_5341_);
return v___x_5348_;
}
v___jp_5349_:
{
lean_object* v___x_5351_; lean_object* v___x_5352_; uint8_t v___x_5353_; lean_object* v___x_5354_; lean_object* v___x_5355_; 
v___x_5351_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__3));
lean_inc(v___y_5350_);
v___x_5352_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5352_, 0, v___y_5350_);
lean_ctor_set(v___x_5352_, 1, v___x_5351_);
v___x_5353_ = 0;
v___x_5354_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5354_, 0, v___x_5352_);
lean_ctor_set_uint8(v___x_5354_, sizeof(void*)*1, v___x_5353_);
v___x_5355_ = l_Repr_addAppParen(v___x_5354_, v_prec_5341_);
return v___x_5355_;
}
v___jp_5356_:
{
lean_object* v___x_5358_; lean_object* v___x_5359_; uint8_t v___x_5360_; lean_object* v___x_5361_; lean_object* v___x_5362_; 
v___x_5358_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__5));
lean_inc(v___y_5357_);
v___x_5359_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5359_, 0, v___y_5357_);
lean_ctor_set(v___x_5359_, 1, v___x_5358_);
v___x_5360_ = 0;
v___x_5361_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5361_, 0, v___x_5359_);
lean_ctor_set_uint8(v___x_5361_, sizeof(void*)*1, v___x_5360_);
v___x_5362_ = l_Repr_addAppParen(v___x_5361_, v_prec_5341_);
return v___x_5362_;
}
v___jp_5363_:
{
lean_object* v___x_5365_; lean_object* v___x_5366_; uint8_t v___x_5367_; lean_object* v___x_5368_; lean_object* v___x_5369_; 
v___x_5365_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__7));
lean_inc(v___y_5364_);
v___x_5366_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5366_, 0, v___y_5364_);
lean_ctor_set(v___x_5366_, 1, v___x_5365_);
v___x_5367_ = 0;
v___x_5368_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5368_, 0, v___x_5366_);
lean_ctor_set_uint8(v___x_5368_, sizeof(void*)*1, v___x_5367_);
v___x_5369_ = l_Repr_addAppParen(v___x_5368_, v_prec_5341_);
return v___x_5369_;
}
v___jp_5370_:
{
lean_object* v___x_5372_; lean_object* v___x_5373_; uint8_t v___x_5374_; lean_object* v___x_5375_; lean_object* v___x_5376_; 
v___x_5372_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__9));
lean_inc(v___y_5371_);
v___x_5373_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5373_, 0, v___y_5371_);
lean_ctor_set(v___x_5373_, 1, v___x_5372_);
v___x_5374_ = 0;
v___x_5375_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5375_, 0, v___x_5373_);
lean_ctor_set_uint8(v___x_5375_, sizeof(void*)*1, v___x_5374_);
v___x_5376_ = l_Repr_addAppParen(v___x_5375_, v_prec_5341_);
return v___x_5376_;
}
v___jp_5377_:
{
lean_object* v___x_5379_; lean_object* v___x_5380_; uint8_t v___x_5381_; lean_object* v___x_5382_; lean_object* v___x_5383_; 
v___x_5379_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__11));
lean_inc(v___y_5378_);
v___x_5380_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5380_, 0, v___y_5378_);
lean_ctor_set(v___x_5380_, 1, v___x_5379_);
v___x_5381_ = 0;
v___x_5382_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5382_, 0, v___x_5380_);
lean_ctor_set_uint8(v___x_5382_, sizeof(void*)*1, v___x_5381_);
v___x_5383_ = l_Repr_addAppParen(v___x_5382_, v_prec_5341_);
return v___x_5383_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr___boxed(lean_object* v_x_5408_, lean_object* v_prec_5409_){
_start:
{
uint8_t v_x_329__boxed_5410_; lean_object* v_res_5411_; 
v_x_329__boxed_5410_ = lean_unbox(v_x_5408_);
v_res_5411_ = l_Lean_Meta_instReprTransparencyMode_repr(v_x_329__boxed_5410_, v_prec_5409_);
lean_dec(v_prec_5409_);
return v_res_5411_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr(uint8_t v_x_5423_, lean_object* v_prec_5424_){
_start:
{
lean_object* v___y_5426_; lean_object* v___y_5433_; lean_object* v___y_5440_; 
switch(v_x_5423_)
{
case 0:
{
lean_object* v___x_5446_; uint8_t v___x_5447_; 
v___x_5446_ = lean_unsigned_to_nat(1024u);
v___x_5447_ = lean_nat_dec_le(v___x_5446_, v_prec_5424_);
if (v___x_5447_ == 0)
{
lean_object* v___x_5448_; 
v___x_5448_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5426_ = v___x_5448_;
goto v___jp_5425_;
}
else
{
lean_object* v___x_5449_; 
v___x_5449_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5426_ = v___x_5449_;
goto v___jp_5425_;
}
}
case 1:
{
lean_object* v___x_5450_; uint8_t v___x_5451_; 
v___x_5450_ = lean_unsigned_to_nat(1024u);
v___x_5451_ = lean_nat_dec_le(v___x_5450_, v_prec_5424_);
if (v___x_5451_ == 0)
{
lean_object* v___x_5452_; 
v___x_5452_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5433_ = v___x_5452_;
goto v___jp_5432_;
}
else
{
lean_object* v___x_5453_; 
v___x_5453_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5433_ = v___x_5453_;
goto v___jp_5432_;
}
}
default: 
{
lean_object* v___x_5454_; uint8_t v___x_5455_; 
v___x_5454_ = lean_unsigned_to_nat(1024u);
v___x_5455_ = lean_nat_dec_le(v___x_5454_, v_prec_5424_);
if (v___x_5455_ == 0)
{
lean_object* v___x_5456_; 
v___x_5456_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5440_ = v___x_5456_;
goto v___jp_5439_;
}
else
{
lean_object* v___x_5457_; 
v___x_5457_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5440_ = v___x_5457_;
goto v___jp_5439_;
}
}
}
v___jp_5425_:
{
lean_object* v___x_5427_; lean_object* v___x_5428_; uint8_t v___x_5429_; lean_object* v___x_5430_; lean_object* v___x_5431_; 
v___x_5427_ = ((lean_object*)(l_Lean_Meta_instReprEtaStructMode_repr___closed__1));
lean_inc(v___y_5426_);
v___x_5428_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5428_, 0, v___y_5426_);
lean_ctor_set(v___x_5428_, 1, v___x_5427_);
v___x_5429_ = 0;
v___x_5430_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5430_, 0, v___x_5428_);
lean_ctor_set_uint8(v___x_5430_, sizeof(void*)*1, v___x_5429_);
v___x_5431_ = l_Repr_addAppParen(v___x_5430_, v_prec_5424_);
return v___x_5431_;
}
v___jp_5432_:
{
lean_object* v___x_5434_; lean_object* v___x_5435_; uint8_t v___x_5436_; lean_object* v___x_5437_; lean_object* v___x_5438_; 
v___x_5434_ = ((lean_object*)(l_Lean_Meta_instReprEtaStructMode_repr___closed__3));
lean_inc(v___y_5433_);
v___x_5435_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5435_, 0, v___y_5433_);
lean_ctor_set(v___x_5435_, 1, v___x_5434_);
v___x_5436_ = 0;
v___x_5437_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5437_, 0, v___x_5435_);
lean_ctor_set_uint8(v___x_5437_, sizeof(void*)*1, v___x_5436_);
v___x_5438_ = l_Repr_addAppParen(v___x_5437_, v_prec_5424_);
return v___x_5438_;
}
v___jp_5439_:
{
lean_object* v___x_5441_; lean_object* v___x_5442_; uint8_t v___x_5443_; lean_object* v___x_5444_; lean_object* v___x_5445_; 
v___x_5441_ = ((lean_object*)(l_Lean_Meta_instReprEtaStructMode_repr___closed__5));
lean_inc(v___y_5440_);
v___x_5442_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5442_, 0, v___y_5440_);
lean_ctor_set(v___x_5442_, 1, v___x_5441_);
v___x_5443_ = 0;
v___x_5444_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5444_, 0, v___x_5442_);
lean_ctor_set_uint8(v___x_5444_, sizeof(void*)*1, v___x_5443_);
v___x_5445_ = l_Repr_addAppParen(v___x_5444_, v_prec_5424_);
return v___x_5445_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr___boxed(lean_object* v_x_5458_, lean_object* v_prec_5459_){
_start:
{
uint8_t v_x_167__boxed_5460_; lean_object* v_res_5461_; 
v_x_167__boxed_5460_ = lean_unbox(v_x_5458_);
v_res_5461_ = l_Lean_Meta_instReprEtaStructMode_repr(v_x_167__boxed_5460_, v_prec_5459_);
lean_dec(v_prec_5459_);
return v_res_5461_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_5473_; lean_object* v___x_5474_; 
v___x_5473_ = lean_unsigned_to_nat(8u);
v___x_5474_ = lean_nat_to_int(v___x_5473_);
return v___x_5474_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__11(void){
_start:
{
lean_object* v___x_5484_; lean_object* v___x_5485_; 
v___x_5484_ = lean_unsigned_to_nat(13u);
v___x_5485_ = lean_nat_to_int(v___x_5484_);
return v___x_5485_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_5495_; lean_object* v___x_5496_; 
v___x_5495_ = lean_unsigned_to_nat(10u);
v___x_5496_ = lean_nat_to_int(v___x_5495_);
return v___x_5496_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_5500_; lean_object* v___x_5501_; 
v___x_5500_ = lean_unsigned_to_nat(14u);
v___x_5501_ = lean_nat_to_int(v___x_5500_);
return v___x_5501_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__24(void){
_start:
{
lean_object* v___x_5505_; lean_object* v___x_5506_; 
v___x_5505_ = lean_unsigned_to_nat(19u);
v___x_5506_ = lean_nat_to_int(v___x_5505_);
return v___x_5506_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__27(void){
_start:
{
lean_object* v___x_5510_; lean_object* v___x_5511_; 
v___x_5510_ = lean_unsigned_to_nat(20u);
v___x_5511_ = lean_nat_to_int(v___x_5510_);
return v___x_5511_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__32(void){
_start:
{
lean_object* v___x_5518_; lean_object* v___x_5519_; 
v___x_5518_ = lean_unsigned_to_nat(9u);
v___x_5519_ = lean_nat_to_int(v___x_5518_);
return v___x_5519_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__37(void){
_start:
{
lean_object* v___x_5526_; lean_object* v___x_5527_; 
v___x_5526_ = lean_unsigned_to_nat(12u);
v___x_5527_ = lean_nat_to_int(v___x_5526_);
return v___x_5527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg(lean_object* v_x_5534_){
_start:
{
uint8_t v_zeta_5535_; uint8_t v_beta_5536_; uint8_t v_eta_5537_; uint8_t v_etaStruct_5538_; uint8_t v_iota_5539_; uint8_t v_proj_5540_; uint8_t v_decide_5541_; uint8_t v_autoUnfold_5542_; uint8_t v_failIfUnchanged_5543_; uint8_t v_unfoldPartialApp_5544_; uint8_t v_zetaDelta_5545_; uint8_t v_index_5546_; uint8_t v_zetaUnused_5547_; uint8_t v_zetaHave_5548_; uint8_t v_locals_5549_; uint8_t v_instances_5550_; lean_object* v___x_5551_; lean_object* v___x_5552_; lean_object* v___x_5553_; lean_object* v___x_5554_; lean_object* v___x_5555_; lean_object* v___x_5556_; uint8_t v___x_5557_; lean_object* v___x_5558_; lean_object* v___x_5559_; lean_object* v___x_5560_; lean_object* v___x_5561_; lean_object* v___x_5562_; lean_object* v___x_5563_; lean_object* v___x_5564_; lean_object* v___x_5565_; lean_object* v___x_5566_; lean_object* v___x_5567_; lean_object* v___x_5568_; lean_object* v___x_5569_; lean_object* v___x_5570_; lean_object* v___x_5571_; lean_object* v___x_5572_; lean_object* v___x_5573_; lean_object* v___x_5574_; lean_object* v___x_5575_; lean_object* v___x_5576_; lean_object* v___x_5577_; lean_object* v___x_5578_; lean_object* v___x_5579_; lean_object* v___x_5580_; lean_object* v___x_5581_; lean_object* v___x_5582_; lean_object* v___x_5583_; lean_object* v___x_5584_; lean_object* v___x_5585_; lean_object* v___x_5586_; lean_object* v___x_5587_; lean_object* v___x_5588_; lean_object* v___x_5589_; lean_object* v___x_5590_; lean_object* v___x_5591_; lean_object* v___x_5592_; lean_object* v___x_5593_; lean_object* v___x_5594_; lean_object* v___x_5595_; lean_object* v___x_5596_; lean_object* v___x_5597_; lean_object* v___x_5598_; lean_object* v___x_5599_; lean_object* v___x_5600_; lean_object* v___x_5601_; lean_object* v___x_5602_; lean_object* v___x_5603_; lean_object* v___x_5604_; lean_object* v___x_5605_; lean_object* v___x_5606_; lean_object* v___x_5607_; lean_object* v___x_5608_; lean_object* v___x_5609_; lean_object* v___x_5610_; lean_object* v___x_5611_; lean_object* v___x_5612_; lean_object* v___x_5613_; lean_object* v___x_5614_; lean_object* v___x_5615_; lean_object* v___x_5616_; lean_object* v___x_5617_; lean_object* v___x_5618_; lean_object* v___x_5619_; lean_object* v___x_5620_; lean_object* v___x_5621_; lean_object* v___x_5622_; lean_object* v___x_5623_; lean_object* v___x_5624_; lean_object* v___x_5625_; lean_object* v___x_5626_; lean_object* v___x_5627_; lean_object* v___x_5628_; lean_object* v___x_5629_; lean_object* v___x_5630_; lean_object* v___x_5631_; lean_object* v___x_5632_; lean_object* v___x_5633_; lean_object* v___x_5634_; lean_object* v___x_5635_; lean_object* v___x_5636_; lean_object* v___x_5637_; lean_object* v___x_5638_; lean_object* v___x_5639_; lean_object* v___x_5640_; lean_object* v___x_5641_; lean_object* v___x_5642_; lean_object* v___x_5643_; lean_object* v___x_5644_; lean_object* v___x_5645_; lean_object* v___x_5646_; lean_object* v___x_5647_; lean_object* v___x_5648_; lean_object* v___x_5649_; lean_object* v___x_5650_; lean_object* v___x_5651_; lean_object* v___x_5652_; lean_object* v___x_5653_; lean_object* v___x_5654_; lean_object* v___x_5655_; lean_object* v___x_5656_; lean_object* v___x_5657_; lean_object* v___x_5658_; lean_object* v___x_5659_; lean_object* v___x_5660_; lean_object* v___x_5661_; lean_object* v___x_5662_; lean_object* v___x_5663_; lean_object* v___x_5664_; lean_object* v___x_5665_; lean_object* v___x_5666_; lean_object* v___x_5667_; lean_object* v___x_5668_; lean_object* v___x_5669_; lean_object* v___x_5670_; lean_object* v___x_5671_; lean_object* v___x_5672_; lean_object* v___x_5673_; lean_object* v___x_5674_; lean_object* v___x_5675_; lean_object* v___x_5676_; lean_object* v___x_5677_; lean_object* v___x_5678_; lean_object* v___x_5679_; lean_object* v___x_5680_; lean_object* v___x_5681_; lean_object* v___x_5682_; lean_object* v___x_5683_; lean_object* v___x_5684_; lean_object* v___x_5685_; lean_object* v___x_5686_; lean_object* v___x_5687_; lean_object* v___x_5688_; lean_object* v___x_5689_; lean_object* v___x_5690_; lean_object* v___x_5691_; lean_object* v___x_5692_; lean_object* v___x_5693_; lean_object* v___x_5694_; lean_object* v___x_5695_; lean_object* v___x_5696_; lean_object* v___x_5697_; lean_object* v___x_5698_; lean_object* v___x_5699_; lean_object* v___x_5700_; lean_object* v___x_5701_; lean_object* v___x_5702_; lean_object* v___x_5703_; lean_object* v___x_5704_; lean_object* v___x_5705_; lean_object* v___x_5706_; lean_object* v___x_5707_; lean_object* v___x_5708_; lean_object* v___x_5709_; lean_object* v___x_5710_; lean_object* v___x_5711_; 
v_zeta_5535_ = lean_ctor_get_uint8(v_x_5534_, 0);
v_beta_5536_ = lean_ctor_get_uint8(v_x_5534_, 1);
v_eta_5537_ = lean_ctor_get_uint8(v_x_5534_, 2);
v_etaStruct_5538_ = lean_ctor_get_uint8(v_x_5534_, 3);
v_iota_5539_ = lean_ctor_get_uint8(v_x_5534_, 4);
v_proj_5540_ = lean_ctor_get_uint8(v_x_5534_, 5);
v_decide_5541_ = lean_ctor_get_uint8(v_x_5534_, 6);
v_autoUnfold_5542_ = lean_ctor_get_uint8(v_x_5534_, 7);
v_failIfUnchanged_5543_ = lean_ctor_get_uint8(v_x_5534_, 8);
v_unfoldPartialApp_5544_ = lean_ctor_get_uint8(v_x_5534_, 9);
v_zetaDelta_5545_ = lean_ctor_get_uint8(v_x_5534_, 10);
v_index_5546_ = lean_ctor_get_uint8(v_x_5534_, 11);
v_zetaUnused_5547_ = lean_ctor_get_uint8(v_x_5534_, 12);
v_zetaHave_5548_ = lean_ctor_get_uint8(v_x_5534_, 13);
v_locals_5549_ = lean_ctor_get_uint8(v_x_5534_, 14);
v_instances_5550_ = lean_ctor_get_uint8(v_x_5534_, 15);
v___x_5551_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5));
v___x_5552_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__3));
v___x_5553_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__4, &l_Lean_Meta_instReprConfig_repr___redArg___closed__4_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__4);
v___x_5554_ = lean_unsigned_to_nat(0u);
v___x_5555_ = l_Bool_repr___redArg(v_zeta_5535_);
v___x_5556_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5556_, 0, v___x_5553_);
lean_ctor_set(v___x_5556_, 1, v___x_5555_);
v___x_5557_ = 0;
v___x_5558_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5558_, 0, v___x_5556_);
lean_ctor_set_uint8(v___x_5558_, sizeof(void*)*1, v___x_5557_);
v___x_5559_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5559_, 0, v___x_5552_);
lean_ctor_set(v___x_5559_, 1, v___x_5558_);
v___x_5560_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4));
v___x_5561_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5561_, 0, v___x_5559_);
lean_ctor_set(v___x_5561_, 1, v___x_5560_);
v___x_5562_ = lean_box(1);
v___x_5563_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5563_, 0, v___x_5561_);
lean_ctor_set(v___x_5563_, 1, v___x_5562_);
v___x_5564_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__6));
v___x_5565_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5565_, 0, v___x_5563_);
lean_ctor_set(v___x_5565_, 1, v___x_5564_);
v___x_5566_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5566_, 0, v___x_5565_);
lean_ctor_set(v___x_5566_, 1, v___x_5551_);
v___x_5567_ = l_Bool_repr___redArg(v_beta_5536_);
v___x_5568_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5568_, 0, v___x_5553_);
lean_ctor_set(v___x_5568_, 1, v___x_5567_);
v___x_5569_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5569_, 0, v___x_5568_);
lean_ctor_set_uint8(v___x_5569_, sizeof(void*)*1, v___x_5557_);
v___x_5570_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5570_, 0, v___x_5566_);
lean_ctor_set(v___x_5570_, 1, v___x_5569_);
v___x_5571_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5571_, 0, v___x_5570_);
lean_ctor_set(v___x_5571_, 1, v___x_5560_);
v___x_5572_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5572_, 0, v___x_5571_);
lean_ctor_set(v___x_5572_, 1, v___x_5562_);
v___x_5573_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__8));
v___x_5574_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5574_, 0, v___x_5572_);
lean_ctor_set(v___x_5574_, 1, v___x_5573_);
v___x_5575_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5575_, 0, v___x_5574_);
lean_ctor_set(v___x_5575_, 1, v___x_5551_);
v___x_5576_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7);
v___x_5577_ = l_Bool_repr___redArg(v_eta_5537_);
v___x_5578_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5578_, 0, v___x_5576_);
lean_ctor_set(v___x_5578_, 1, v___x_5577_);
v___x_5579_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5579_, 0, v___x_5578_);
lean_ctor_set_uint8(v___x_5579_, sizeof(void*)*1, v___x_5557_);
v___x_5580_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5580_, 0, v___x_5575_);
lean_ctor_set(v___x_5580_, 1, v___x_5579_);
v___x_5581_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5581_, 0, v___x_5580_);
lean_ctor_set(v___x_5581_, 1, v___x_5560_);
v___x_5582_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5582_, 0, v___x_5581_);
lean_ctor_set(v___x_5582_, 1, v___x_5562_);
v___x_5583_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__10));
v___x_5584_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5584_, 0, v___x_5582_);
lean_ctor_set(v___x_5584_, 1, v___x_5583_);
v___x_5585_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5585_, 0, v___x_5584_);
lean_ctor_set(v___x_5585_, 1, v___x_5551_);
v___x_5586_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__11, &l_Lean_Meta_instReprConfig_repr___redArg___closed__11_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__11);
v___x_5587_ = l_Lean_Meta_instReprEtaStructMode_repr(v_etaStruct_5538_, v___x_5554_);
v___x_5588_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5588_, 0, v___x_5586_);
lean_ctor_set(v___x_5588_, 1, v___x_5587_);
v___x_5589_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5589_, 0, v___x_5588_);
lean_ctor_set_uint8(v___x_5589_, sizeof(void*)*1, v___x_5557_);
v___x_5590_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5590_, 0, v___x_5585_);
lean_ctor_set(v___x_5590_, 1, v___x_5589_);
v___x_5591_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5591_, 0, v___x_5590_);
lean_ctor_set(v___x_5591_, 1, v___x_5560_);
v___x_5592_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5592_, 0, v___x_5591_);
lean_ctor_set(v___x_5592_, 1, v___x_5562_);
v___x_5593_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__13));
v___x_5594_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5594_, 0, v___x_5592_);
lean_ctor_set(v___x_5594_, 1, v___x_5593_);
v___x_5595_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5595_, 0, v___x_5594_);
lean_ctor_set(v___x_5595_, 1, v___x_5551_);
v___x_5596_ = l_Bool_repr___redArg(v_iota_5539_);
v___x_5597_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5597_, 0, v___x_5553_);
lean_ctor_set(v___x_5597_, 1, v___x_5596_);
v___x_5598_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5598_, 0, v___x_5597_);
lean_ctor_set_uint8(v___x_5598_, sizeof(void*)*1, v___x_5557_);
v___x_5599_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5599_, 0, v___x_5595_);
lean_ctor_set(v___x_5599_, 1, v___x_5598_);
v___x_5600_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5600_, 0, v___x_5599_);
lean_ctor_set(v___x_5600_, 1, v___x_5560_);
v___x_5601_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5601_, 0, v___x_5600_);
lean_ctor_set(v___x_5601_, 1, v___x_5562_);
v___x_5602_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__15));
v___x_5603_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5603_, 0, v___x_5601_);
lean_ctor_set(v___x_5603_, 1, v___x_5602_);
v___x_5604_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5604_, 0, v___x_5603_);
lean_ctor_set(v___x_5604_, 1, v___x_5551_);
v___x_5605_ = l_Bool_repr___redArg(v_proj_5540_);
v___x_5606_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5606_, 0, v___x_5553_);
lean_ctor_set(v___x_5606_, 1, v___x_5605_);
v___x_5607_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5607_, 0, v___x_5606_);
lean_ctor_set_uint8(v___x_5607_, sizeof(void*)*1, v___x_5557_);
v___x_5608_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5608_, 0, v___x_5604_);
lean_ctor_set(v___x_5608_, 1, v___x_5607_);
v___x_5609_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5609_, 0, v___x_5608_);
lean_ctor_set(v___x_5609_, 1, v___x_5560_);
v___x_5610_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5610_, 0, v___x_5609_);
lean_ctor_set(v___x_5610_, 1, v___x_5562_);
v___x_5611_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__17));
v___x_5612_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5612_, 0, v___x_5610_);
lean_ctor_set(v___x_5612_, 1, v___x_5611_);
v___x_5613_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5613_, 0, v___x_5612_);
lean_ctor_set(v___x_5613_, 1, v___x_5551_);
v___x_5614_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__18, &l_Lean_Meta_instReprConfig_repr___redArg___closed__18_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__18);
v___x_5615_ = l_Bool_repr___redArg(v_decide_5541_);
v___x_5616_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5616_, 0, v___x_5614_);
lean_ctor_set(v___x_5616_, 1, v___x_5615_);
v___x_5617_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5617_, 0, v___x_5616_);
lean_ctor_set_uint8(v___x_5617_, sizeof(void*)*1, v___x_5557_);
v___x_5618_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5618_, 0, v___x_5613_);
lean_ctor_set(v___x_5618_, 1, v___x_5617_);
v___x_5619_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5619_, 0, v___x_5618_);
lean_ctor_set(v___x_5619_, 1, v___x_5560_);
v___x_5620_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5620_, 0, v___x_5619_);
lean_ctor_set(v___x_5620_, 1, v___x_5562_);
v___x_5621_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__20));
v___x_5622_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5622_, 0, v___x_5620_);
lean_ctor_set(v___x_5622_, 1, v___x_5621_);
v___x_5623_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5623_, 0, v___x_5622_);
lean_ctor_set(v___x_5623_, 1, v___x_5551_);
v___x_5624_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__21, &l_Lean_Meta_instReprConfig_repr___redArg___closed__21_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__21);
v___x_5625_ = l_Bool_repr___redArg(v_autoUnfold_5542_);
v___x_5626_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5626_, 0, v___x_5624_);
lean_ctor_set(v___x_5626_, 1, v___x_5625_);
v___x_5627_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5627_, 0, v___x_5626_);
lean_ctor_set_uint8(v___x_5627_, sizeof(void*)*1, v___x_5557_);
v___x_5628_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5628_, 0, v___x_5623_);
lean_ctor_set(v___x_5628_, 1, v___x_5627_);
v___x_5629_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5629_, 0, v___x_5628_);
lean_ctor_set(v___x_5629_, 1, v___x_5560_);
v___x_5630_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5630_, 0, v___x_5629_);
lean_ctor_set(v___x_5630_, 1, v___x_5562_);
v___x_5631_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__23));
v___x_5632_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5632_, 0, v___x_5630_);
lean_ctor_set(v___x_5632_, 1, v___x_5631_);
v___x_5633_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5633_, 0, v___x_5632_);
lean_ctor_set(v___x_5633_, 1, v___x_5551_);
v___x_5634_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__24, &l_Lean_Meta_instReprConfig_repr___redArg___closed__24_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__24);
v___x_5635_ = l_Bool_repr___redArg(v_failIfUnchanged_5543_);
v___x_5636_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5636_, 0, v___x_5634_);
lean_ctor_set(v___x_5636_, 1, v___x_5635_);
v___x_5637_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5637_, 0, v___x_5636_);
lean_ctor_set_uint8(v___x_5637_, sizeof(void*)*1, v___x_5557_);
v___x_5638_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5638_, 0, v___x_5633_);
lean_ctor_set(v___x_5638_, 1, v___x_5637_);
v___x_5639_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5639_, 0, v___x_5638_);
lean_ctor_set(v___x_5639_, 1, v___x_5560_);
v___x_5640_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5640_, 0, v___x_5639_);
lean_ctor_set(v___x_5640_, 1, v___x_5562_);
v___x_5641_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__26));
v___x_5642_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5642_, 0, v___x_5640_);
lean_ctor_set(v___x_5642_, 1, v___x_5641_);
v___x_5643_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5643_, 0, v___x_5642_);
lean_ctor_set(v___x_5643_, 1, v___x_5551_);
v___x_5644_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__27, &l_Lean_Meta_instReprConfig_repr___redArg___closed__27_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__27);
v___x_5645_ = l_Bool_repr___redArg(v_unfoldPartialApp_5544_);
v___x_5646_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5646_, 0, v___x_5644_);
lean_ctor_set(v___x_5646_, 1, v___x_5645_);
v___x_5647_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5647_, 0, v___x_5646_);
lean_ctor_set_uint8(v___x_5647_, sizeof(void*)*1, v___x_5557_);
v___x_5648_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5648_, 0, v___x_5643_);
lean_ctor_set(v___x_5648_, 1, v___x_5647_);
v___x_5649_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5649_, 0, v___x_5648_);
lean_ctor_set(v___x_5649_, 1, v___x_5560_);
v___x_5650_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5650_, 0, v___x_5649_);
lean_ctor_set(v___x_5650_, 1, v___x_5562_);
v___x_5651_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__29));
v___x_5652_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5652_, 0, v___x_5650_);
lean_ctor_set(v___x_5652_, 1, v___x_5651_);
v___x_5653_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5653_, 0, v___x_5652_);
lean_ctor_set(v___x_5653_, 1, v___x_5551_);
v___x_5654_ = l_Bool_repr___redArg(v_zetaDelta_5545_);
v___x_5655_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5655_, 0, v___x_5586_);
lean_ctor_set(v___x_5655_, 1, v___x_5654_);
v___x_5656_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5656_, 0, v___x_5655_);
lean_ctor_set_uint8(v___x_5656_, sizeof(void*)*1, v___x_5557_);
v___x_5657_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5657_, 0, v___x_5653_);
lean_ctor_set(v___x_5657_, 1, v___x_5656_);
v___x_5658_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5658_, 0, v___x_5657_);
lean_ctor_set(v___x_5658_, 1, v___x_5560_);
v___x_5659_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5659_, 0, v___x_5658_);
lean_ctor_set(v___x_5659_, 1, v___x_5562_);
v___x_5660_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__31));
v___x_5661_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5661_, 0, v___x_5659_);
lean_ctor_set(v___x_5661_, 1, v___x_5660_);
v___x_5662_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5662_, 0, v___x_5661_);
lean_ctor_set(v___x_5662_, 1, v___x_5551_);
v___x_5663_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__32, &l_Lean_Meta_instReprConfig_repr___redArg___closed__32_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__32);
v___x_5664_ = l_Bool_repr___redArg(v_index_5546_);
v___x_5665_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5665_, 0, v___x_5663_);
lean_ctor_set(v___x_5665_, 1, v___x_5664_);
v___x_5666_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5666_, 0, v___x_5665_);
lean_ctor_set_uint8(v___x_5666_, sizeof(void*)*1, v___x_5557_);
v___x_5667_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5667_, 0, v___x_5662_);
lean_ctor_set(v___x_5667_, 1, v___x_5666_);
v___x_5668_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5668_, 0, v___x_5667_);
lean_ctor_set(v___x_5668_, 1, v___x_5560_);
v___x_5669_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5669_, 0, v___x_5668_);
lean_ctor_set(v___x_5669_, 1, v___x_5562_);
v___x_5670_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__34));
v___x_5671_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5671_, 0, v___x_5669_);
lean_ctor_set(v___x_5671_, 1, v___x_5670_);
v___x_5672_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5672_, 0, v___x_5671_);
lean_ctor_set(v___x_5672_, 1, v___x_5551_);
v___x_5673_ = l_Bool_repr___redArg(v_zetaUnused_5547_);
v___x_5674_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5674_, 0, v___x_5624_);
lean_ctor_set(v___x_5674_, 1, v___x_5673_);
v___x_5675_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5675_, 0, v___x_5674_);
lean_ctor_set_uint8(v___x_5675_, sizeof(void*)*1, v___x_5557_);
v___x_5676_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5676_, 0, v___x_5672_);
lean_ctor_set(v___x_5676_, 1, v___x_5675_);
v___x_5677_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5677_, 0, v___x_5676_);
lean_ctor_set(v___x_5677_, 1, v___x_5560_);
v___x_5678_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5678_, 0, v___x_5677_);
lean_ctor_set(v___x_5678_, 1, v___x_5562_);
v___x_5679_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__36));
v___x_5680_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5680_, 0, v___x_5678_);
lean_ctor_set(v___x_5680_, 1, v___x_5679_);
v___x_5681_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5681_, 0, v___x_5680_);
lean_ctor_set(v___x_5681_, 1, v___x_5551_);
v___x_5682_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__37, &l_Lean_Meta_instReprConfig_repr___redArg___closed__37_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__37);
v___x_5683_ = l_Bool_repr___redArg(v_zetaHave_5548_);
v___x_5684_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5684_, 0, v___x_5682_);
lean_ctor_set(v___x_5684_, 1, v___x_5683_);
v___x_5685_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5685_, 0, v___x_5684_);
lean_ctor_set_uint8(v___x_5685_, sizeof(void*)*1, v___x_5557_);
v___x_5686_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5686_, 0, v___x_5681_);
lean_ctor_set(v___x_5686_, 1, v___x_5685_);
v___x_5687_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5687_, 0, v___x_5686_);
lean_ctor_set(v___x_5687_, 1, v___x_5560_);
v___x_5688_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5688_, 0, v___x_5687_);
lean_ctor_set(v___x_5688_, 1, v___x_5562_);
v___x_5689_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__39));
v___x_5690_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5690_, 0, v___x_5688_);
lean_ctor_set(v___x_5690_, 1, v___x_5689_);
v___x_5691_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5691_, 0, v___x_5690_);
lean_ctor_set(v___x_5691_, 1, v___x_5551_);
v___x_5692_ = l_Bool_repr___redArg(v_locals_5549_);
v___x_5693_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5693_, 0, v___x_5614_);
lean_ctor_set(v___x_5693_, 1, v___x_5692_);
v___x_5694_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5694_, 0, v___x_5693_);
lean_ctor_set_uint8(v___x_5694_, sizeof(void*)*1, v___x_5557_);
v___x_5695_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5695_, 0, v___x_5691_);
lean_ctor_set(v___x_5695_, 1, v___x_5694_);
v___x_5696_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5696_, 0, v___x_5695_);
lean_ctor_set(v___x_5696_, 1, v___x_5560_);
v___x_5697_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5697_, 0, v___x_5696_);
lean_ctor_set(v___x_5697_, 1, v___x_5562_);
v___x_5698_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__41));
v___x_5699_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5699_, 0, v___x_5697_);
lean_ctor_set(v___x_5699_, 1, v___x_5698_);
v___x_5700_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5700_, 0, v___x_5699_);
lean_ctor_set(v___x_5700_, 1, v___x_5551_);
v___x_5701_ = l_Bool_repr___redArg(v_instances_5550_);
v___x_5702_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5702_, 0, v___x_5586_);
lean_ctor_set(v___x_5702_, 1, v___x_5701_);
v___x_5703_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5703_, 0, v___x_5702_);
lean_ctor_set_uint8(v___x_5703_, sizeof(void*)*1, v___x_5557_);
v___x_5704_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5704_, 0, v___x_5700_);
lean_ctor_set(v___x_5704_, 1, v___x_5703_);
v___x_5705_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10);
v___x_5706_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11));
v___x_5707_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5707_, 0, v___x_5706_);
lean_ctor_set(v___x_5707_, 1, v___x_5704_);
v___x_5708_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12));
v___x_5709_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5709_, 0, v___x_5707_);
lean_ctor_set(v___x_5709_, 1, v___x_5708_);
v___x_5710_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5710_, 0, v___x_5705_);
lean_ctor_set(v___x_5710_, 1, v___x_5709_);
v___x_5711_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5711_, 0, v___x_5710_);
lean_ctor_set_uint8(v___x_5711_, sizeof(void*)*1, v___x_5557_);
return v___x_5711_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg___boxed(lean_object* v_x_5712_){
_start:
{
lean_object* v_res_5713_; 
v_res_5713_ = l_Lean_Meta_instReprConfig_repr___redArg(v_x_5712_);
lean_dec_ref(v_x_5712_);
return v_res_5713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr(lean_object* v_x_5714_, lean_object* v_prec_5715_){
_start:
{
lean_object* v___x_5716_; 
v___x_5716_ = l_Lean_Meta_instReprConfig_repr___redArg(v_x_5714_);
return v___x_5716_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___boxed(lean_object* v_x_5717_, lean_object* v_prec_5718_){
_start:
{
lean_object* v_res_5719_; 
v_res_5719_ = l_Lean_Meta_instReprConfig_repr(v_x_5717_, v_prec_5718_);
lean_dec(v_prec_5718_);
lean_dec_ref(v_x_5717_);
return v_res_5719_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(lean_object* v_x_5727_, lean_object* v_x_5728_){
_start:
{
if (lean_obj_tag(v_x_5727_) == 0)
{
lean_object* v___x_5729_; 
v___x_5729_ = ((lean_object*)(l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0));
return v___x_5729_;
}
else
{
lean_object* v_val_5730_; lean_object* v___x_5732_; uint8_t v_isShared_5733_; uint8_t v_isSharedCheck_5741_; 
v_val_5730_ = lean_ctor_get(v_x_5727_, 0);
v_isSharedCheck_5741_ = !lean_is_exclusive(v_x_5727_);
if (v_isSharedCheck_5741_ == 0)
{
v___x_5732_ = v_x_5727_;
v_isShared_5733_ = v_isSharedCheck_5741_;
goto v_resetjp_5731_;
}
else
{
lean_inc(v_val_5730_);
lean_dec(v_x_5727_);
v___x_5732_ = lean_box(0);
v_isShared_5733_ = v_isSharedCheck_5741_;
goto v_resetjp_5731_;
}
v_resetjp_5731_:
{
lean_object* v___x_5734_; lean_object* v___x_5735_; lean_object* v___x_5737_; 
v___x_5734_ = ((lean_object*)(l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2));
v___x_5735_ = l_Nat_reprFast(v_val_5730_);
if (v_isShared_5733_ == 0)
{
lean_ctor_set_tag(v___x_5732_, 3);
lean_ctor_set(v___x_5732_, 0, v___x_5735_);
v___x_5737_ = v___x_5732_;
goto v_reusejp_5736_;
}
else
{
lean_object* v_reuseFailAlloc_5740_; 
v_reuseFailAlloc_5740_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5740_, 0, v___x_5735_);
v___x_5737_ = v_reuseFailAlloc_5740_;
goto v_reusejp_5736_;
}
v_reusejp_5736_:
{
lean_object* v___x_5738_; lean_object* v___x_5739_; 
v___x_5738_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5738_, 0, v___x_5734_);
lean_ctor_set(v___x_5738_, 1, v___x_5737_);
v___x_5739_ = l_Repr_addAppParen(v___x_5738_, v_x_5728_);
return v___x_5739_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___boxed(lean_object* v_x_5742_, lean_object* v_x_5743_){
_start:
{
lean_object* v_res_5744_; 
v_res_5744_ = l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(v_x_5742_, v_x_5743_);
lean_dec(v_x_5743_);
return v_res_5744_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6(void){
_start:
{
lean_object* v___x_5757_; lean_object* v___x_5758_; 
v___x_5757_ = lean_unsigned_to_nat(21u);
v___x_5758_ = lean_nat_to_int(v___x_5757_);
return v___x_5758_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11(void){
_start:
{
lean_object* v___x_5765_; lean_object* v___x_5766_; 
v___x_5765_ = lean_unsigned_to_nat(11u);
v___x_5766_ = lean_nat_to_int(v___x_5765_);
return v___x_5766_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22(void){
_start:
{
lean_object* v___x_5782_; lean_object* v___x_5783_; 
v___x_5782_ = lean_unsigned_to_nat(23u);
v___x_5783_ = lean_nat_to_int(v___x_5782_);
return v___x_5783_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25(void){
_start:
{
lean_object* v___x_5787_; lean_object* v___x_5788_; 
v___x_5787_ = lean_unsigned_to_nat(16u);
v___x_5788_ = lean_nat_to_int(v___x_5787_);
return v___x_5788_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30(void){
_start:
{
lean_object* v___x_5795_; lean_object* v___x_5796_; 
v___x_5795_ = lean_unsigned_to_nat(15u);
v___x_5796_ = lean_nat_to_int(v___x_5795_);
return v___x_5796_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35(void){
_start:
{
lean_object* v___x_5803_; lean_object* v___x_5804_; 
v___x_5803_ = lean_unsigned_to_nat(17u);
v___x_5804_ = lean_nat_to_int(v___x_5803_);
return v___x_5804_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40(void){
_start:
{
lean_object* v___x_5811_; lean_object* v___x_5812_; 
v___x_5811_ = lean_unsigned_to_nat(18u);
v___x_5812_ = lean_nat_to_int(v___x_5811_);
return v___x_5812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg(lean_object* v_x_5813_){
_start:
{
lean_object* v_maxSteps_5814_; lean_object* v_maxDischargeDepth_5815_; uint8_t v_contextual_5816_; uint8_t v_memoize_5817_; uint8_t v_singlePass_5818_; uint8_t v_zeta_5819_; uint8_t v_beta_5820_; uint8_t v_eta_5821_; uint8_t v_etaStruct_5822_; uint8_t v_iota_5823_; uint8_t v_proj_5824_; uint8_t v_decide_5825_; uint8_t v_arith_5826_; uint8_t v_autoUnfold_5827_; uint8_t v_dsimp_5828_; uint8_t v_failIfUnchanged_5829_; uint8_t v_ground_5830_; uint8_t v_unfoldPartialApp_5831_; uint8_t v_zetaDelta_5832_; uint8_t v_index_5833_; uint8_t v_implicitDefEqProofs_5834_; uint8_t v_zetaUnused_5835_; uint8_t v_catchRuntime_5836_; uint8_t v_zetaHave_5837_; uint8_t v_letToHave_5838_; uint8_t v_congrConsts_5839_; uint8_t v_bitVecOfNat_5840_; uint8_t v_warnExponents_5841_; uint8_t v_suggestions_5842_; lean_object* v_maxSuggestions_5843_; uint8_t v_locals_5844_; uint8_t v_instances_5845_; lean_object* v___x_5846_; lean_object* v___x_5847_; lean_object* v___x_5848_; lean_object* v___x_5849_; lean_object* v___x_5850_; lean_object* v___x_5851_; uint8_t v___x_5852_; lean_object* v___x_5853_; lean_object* v___x_5854_; lean_object* v___x_5855_; lean_object* v___x_5856_; lean_object* v___x_5857_; lean_object* v___x_5858_; lean_object* v___x_5859_; lean_object* v___x_5860_; lean_object* v___x_5861_; lean_object* v___x_5862_; lean_object* v___x_5863_; lean_object* v___x_5864_; lean_object* v___x_5865_; lean_object* v___x_5866_; lean_object* v___x_5867_; lean_object* v___x_5868_; lean_object* v___x_5869_; lean_object* v___x_5870_; lean_object* v___x_5871_; lean_object* v___x_5872_; lean_object* v___x_5873_; lean_object* v___x_5874_; lean_object* v___x_5875_; lean_object* v___x_5876_; lean_object* v___x_5877_; lean_object* v___x_5878_; lean_object* v___x_5879_; lean_object* v___x_5880_; lean_object* v___x_5881_; lean_object* v___x_5882_; lean_object* v___x_5883_; lean_object* v___x_5884_; lean_object* v___x_5885_; lean_object* v___x_5886_; lean_object* v___x_5887_; lean_object* v___x_5888_; lean_object* v___x_5889_; lean_object* v___x_5890_; lean_object* v___x_5891_; lean_object* v___x_5892_; lean_object* v___x_5893_; lean_object* v___x_5894_; lean_object* v___x_5895_; lean_object* v___x_5896_; lean_object* v___x_5897_; lean_object* v___x_5898_; lean_object* v___x_5899_; lean_object* v___x_5900_; lean_object* v___x_5901_; lean_object* v___x_5902_; lean_object* v___x_5903_; lean_object* v___x_5904_; lean_object* v___x_5905_; lean_object* v___x_5906_; lean_object* v___x_5907_; lean_object* v___x_5908_; lean_object* v___x_5909_; lean_object* v___x_5910_; lean_object* v___x_5911_; lean_object* v___x_5912_; lean_object* v___x_5913_; lean_object* v___x_5914_; lean_object* v___x_5915_; lean_object* v___x_5916_; lean_object* v___x_5917_; lean_object* v___x_5918_; lean_object* v___x_5919_; lean_object* v___x_5920_; lean_object* v___x_5921_; lean_object* v___x_5922_; lean_object* v___x_5923_; lean_object* v___x_5924_; lean_object* v___x_5925_; lean_object* v___x_5926_; lean_object* v___x_5927_; lean_object* v___x_5928_; lean_object* v___x_5929_; lean_object* v___x_5930_; lean_object* v___x_5931_; lean_object* v___x_5932_; lean_object* v___x_5933_; lean_object* v___x_5934_; lean_object* v___x_5935_; lean_object* v___x_5936_; lean_object* v___x_5937_; lean_object* v___x_5938_; lean_object* v___x_5939_; lean_object* v___x_5940_; lean_object* v___x_5941_; lean_object* v___x_5942_; lean_object* v___x_5943_; lean_object* v___x_5944_; lean_object* v___x_5945_; lean_object* v___x_5946_; lean_object* v___x_5947_; lean_object* v___x_5948_; lean_object* v___x_5949_; lean_object* v___x_5950_; lean_object* v___x_5951_; lean_object* v___x_5952_; lean_object* v___x_5953_; lean_object* v___x_5954_; lean_object* v___x_5955_; lean_object* v___x_5956_; lean_object* v___x_5957_; lean_object* v___x_5958_; lean_object* v___x_5959_; lean_object* v___x_5960_; lean_object* v___x_5961_; lean_object* v___x_5962_; lean_object* v___x_5963_; lean_object* v___x_5964_; lean_object* v___x_5965_; lean_object* v___x_5966_; lean_object* v___x_5967_; lean_object* v___x_5968_; lean_object* v___x_5969_; lean_object* v___x_5970_; lean_object* v___x_5971_; lean_object* v___x_5972_; lean_object* v___x_5973_; lean_object* v___x_5974_; lean_object* v___x_5975_; lean_object* v___x_5976_; lean_object* v___x_5977_; lean_object* v___x_5978_; lean_object* v___x_5979_; lean_object* v___x_5980_; lean_object* v___x_5981_; lean_object* v___x_5982_; lean_object* v___x_5983_; lean_object* v___x_5984_; lean_object* v___x_5985_; lean_object* v___x_5986_; lean_object* v___x_5987_; lean_object* v___x_5988_; lean_object* v___x_5989_; lean_object* v___x_5990_; lean_object* v___x_5991_; lean_object* v___x_5992_; lean_object* v___x_5993_; lean_object* v___x_5994_; lean_object* v___x_5995_; lean_object* v___x_5996_; lean_object* v___x_5997_; lean_object* v___x_5998_; lean_object* v___x_5999_; lean_object* v___x_6000_; lean_object* v___x_6001_; lean_object* v___x_6002_; lean_object* v___x_6003_; lean_object* v___x_6004_; lean_object* v___x_6005_; lean_object* v___x_6006_; lean_object* v___x_6007_; lean_object* v___x_6008_; lean_object* v___x_6009_; lean_object* v___x_6010_; lean_object* v___x_6011_; lean_object* v___x_6012_; lean_object* v___x_6013_; lean_object* v___x_6014_; lean_object* v___x_6015_; lean_object* v___x_6016_; lean_object* v___x_6017_; lean_object* v___x_6018_; lean_object* v___x_6019_; lean_object* v___x_6020_; lean_object* v___x_6021_; lean_object* v___x_6022_; lean_object* v___x_6023_; lean_object* v___x_6024_; lean_object* v___x_6025_; lean_object* v___x_6026_; lean_object* v___x_6027_; lean_object* v___x_6028_; lean_object* v___x_6029_; lean_object* v___x_6030_; lean_object* v___x_6031_; lean_object* v___x_6032_; lean_object* v___x_6033_; lean_object* v___x_6034_; lean_object* v___x_6035_; lean_object* v___x_6036_; lean_object* v___x_6037_; lean_object* v___x_6038_; lean_object* v___x_6039_; lean_object* v___x_6040_; lean_object* v___x_6041_; lean_object* v___x_6042_; lean_object* v___x_6043_; lean_object* v___x_6044_; lean_object* v___x_6045_; lean_object* v___x_6046_; lean_object* v___x_6047_; lean_object* v___x_6048_; lean_object* v___x_6049_; lean_object* v___x_6050_; lean_object* v___x_6051_; lean_object* v___x_6052_; lean_object* v___x_6053_; lean_object* v___x_6054_; lean_object* v___x_6055_; lean_object* v___x_6056_; lean_object* v___x_6057_; lean_object* v___x_6058_; lean_object* v___x_6059_; lean_object* v___x_6060_; lean_object* v___x_6061_; lean_object* v___x_6062_; lean_object* v___x_6063_; lean_object* v___x_6064_; lean_object* v___x_6065_; lean_object* v___x_6066_; lean_object* v___x_6067_; lean_object* v___x_6068_; lean_object* v___x_6069_; lean_object* v___x_6070_; lean_object* v___x_6071_; lean_object* v___x_6072_; lean_object* v___x_6073_; lean_object* v___x_6074_; lean_object* v___x_6075_; lean_object* v___x_6076_; lean_object* v___x_6077_; lean_object* v___x_6078_; lean_object* v___x_6079_; lean_object* v___x_6080_; lean_object* v___x_6081_; lean_object* v___x_6082_; lean_object* v___x_6083_; lean_object* v___x_6084_; lean_object* v___x_6085_; lean_object* v___x_6086_; lean_object* v___x_6087_; lean_object* v___x_6088_; lean_object* v___x_6089_; lean_object* v___x_6090_; lean_object* v___x_6091_; lean_object* v___x_6092_; lean_object* v___x_6093_; lean_object* v___x_6094_; lean_object* v___x_6095_; lean_object* v___x_6096_; lean_object* v___x_6097_; lean_object* v___x_6098_; lean_object* v___x_6099_; lean_object* v___x_6100_; lean_object* v___x_6101_; lean_object* v___x_6102_; lean_object* v___x_6103_; lean_object* v___x_6104_; lean_object* v___x_6105_; lean_object* v___x_6106_; lean_object* v___x_6107_; lean_object* v___x_6108_; lean_object* v___x_6109_; lean_object* v___x_6110_; lean_object* v___x_6111_; lean_object* v___x_6112_; lean_object* v___x_6113_; lean_object* v___x_6114_; lean_object* v___x_6115_; lean_object* v___x_6116_; lean_object* v___x_6117_; lean_object* v___x_6118_; lean_object* v___x_6119_; lean_object* v___x_6120_; lean_object* v___x_6121_; lean_object* v___x_6122_; lean_object* v___x_6123_; lean_object* v___x_6124_; lean_object* v___x_6125_; lean_object* v___x_6126_; lean_object* v___x_6127_; lean_object* v___x_6128_; lean_object* v___x_6129_; lean_object* v___x_6130_; lean_object* v___x_6131_; lean_object* v___x_6132_; lean_object* v___x_6133_; lean_object* v___x_6134_; lean_object* v___x_6135_; lean_object* v___x_6136_; lean_object* v___x_6137_; lean_object* v___x_6138_; lean_object* v___x_6139_; lean_object* v___x_6140_; lean_object* v___x_6141_; lean_object* v___x_6142_; lean_object* v___x_6143_; lean_object* v___x_6144_; lean_object* v___x_6145_; lean_object* v___x_6146_; lean_object* v___x_6147_; lean_object* v___x_6148_; lean_object* v___x_6149_; lean_object* v___x_6150_; lean_object* v___x_6151_; lean_object* v___x_6152_; lean_object* v___x_6153_; lean_object* v___x_6154_; lean_object* v___x_6155_; lean_object* v___x_6156_; lean_object* v___x_6157_; lean_object* v___x_6158_; lean_object* v___x_6159_; 
v_maxSteps_5814_ = lean_ctor_get(v_x_5813_, 0);
lean_inc(v_maxSteps_5814_);
v_maxDischargeDepth_5815_ = lean_ctor_get(v_x_5813_, 1);
lean_inc(v_maxDischargeDepth_5815_);
v_contextual_5816_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3);
v_memoize_5817_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 1);
v_singlePass_5818_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 2);
v_zeta_5819_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 3);
v_beta_5820_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 4);
v_eta_5821_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 5);
v_etaStruct_5822_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 6);
v_iota_5823_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 7);
v_proj_5824_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 8);
v_decide_5825_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 9);
v_arith_5826_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 10);
v_autoUnfold_5827_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 11);
v_dsimp_5828_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 12);
v_failIfUnchanged_5829_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 13);
v_ground_5830_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 14);
v_unfoldPartialApp_5831_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 15);
v_zetaDelta_5832_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 16);
v_index_5833_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 17);
v_implicitDefEqProofs_5834_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 18);
v_zetaUnused_5835_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 19);
v_catchRuntime_5836_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 20);
v_zetaHave_5837_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 21);
v_letToHave_5838_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 22);
v_congrConsts_5839_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 23);
v_bitVecOfNat_5840_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 24);
v_warnExponents_5841_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 25);
v_suggestions_5842_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 26);
v_maxSuggestions_5843_ = lean_ctor_get(v_x_5813_, 2);
lean_inc(v_maxSuggestions_5843_);
v_locals_5844_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 27);
v_instances_5845_ = lean_ctor_get_uint8(v_x_5813_, sizeof(void*)*3 + 28);
lean_dec_ref(v_x_5813_);
v___x_5846_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5));
v___x_5847_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3));
v___x_5848_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__37, &l_Lean_Meta_instReprConfig_repr___redArg___closed__37_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__37);
v___x_5849_ = l_Nat_reprFast(v_maxSteps_5814_);
v___x_5850_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5850_, 0, v___x_5849_);
v___x_5851_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5851_, 0, v___x_5848_);
lean_ctor_set(v___x_5851_, 1, v___x_5850_);
v___x_5852_ = 0;
v___x_5853_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5853_, 0, v___x_5851_);
lean_ctor_set_uint8(v___x_5853_, sizeof(void*)*1, v___x_5852_);
v___x_5854_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5854_, 0, v___x_5847_);
lean_ctor_set(v___x_5854_, 1, v___x_5853_);
v___x_5855_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4));
v___x_5856_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5856_, 0, v___x_5854_);
lean_ctor_set(v___x_5856_, 1, v___x_5855_);
v___x_5857_ = lean_box(1);
v___x_5858_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5858_, 0, v___x_5856_);
lean_ctor_set(v___x_5858_, 1, v___x_5857_);
v___x_5859_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5));
v___x_5860_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5860_, 0, v___x_5858_);
lean_ctor_set(v___x_5860_, 1, v___x_5859_);
v___x_5861_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5861_, 0, v___x_5860_);
lean_ctor_set(v___x_5861_, 1, v___x_5846_);
v___x_5862_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6);
v___x_5863_ = l_Nat_reprFast(v_maxDischargeDepth_5815_);
v___x_5864_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5864_, 0, v___x_5863_);
v___x_5865_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5865_, 0, v___x_5862_);
lean_ctor_set(v___x_5865_, 1, v___x_5864_);
v___x_5866_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5866_, 0, v___x_5865_);
lean_ctor_set_uint8(v___x_5866_, sizeof(void*)*1, v___x_5852_);
v___x_5867_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5867_, 0, v___x_5861_);
lean_ctor_set(v___x_5867_, 1, v___x_5866_);
v___x_5868_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5868_, 0, v___x_5867_);
lean_ctor_set(v___x_5868_, 1, v___x_5855_);
v___x_5869_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5869_, 0, v___x_5868_);
lean_ctor_set(v___x_5869_, 1, v___x_5857_);
v___x_5870_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8));
v___x_5871_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5871_, 0, v___x_5869_);
lean_ctor_set(v___x_5871_, 1, v___x_5870_);
v___x_5872_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5872_, 0, v___x_5871_);
lean_ctor_set(v___x_5872_, 1, v___x_5846_);
v___x_5873_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__21, &l_Lean_Meta_instReprConfig_repr___redArg___closed__21_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__21);
v___x_5874_ = lean_unsigned_to_nat(0u);
v___x_5875_ = l_Bool_repr___redArg(v_contextual_5816_);
v___x_5876_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5876_, 0, v___x_5873_);
lean_ctor_set(v___x_5876_, 1, v___x_5875_);
v___x_5877_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5877_, 0, v___x_5876_);
lean_ctor_set_uint8(v___x_5877_, sizeof(void*)*1, v___x_5852_);
v___x_5878_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5878_, 0, v___x_5872_);
lean_ctor_set(v___x_5878_, 1, v___x_5877_);
v___x_5879_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5879_, 0, v___x_5878_);
lean_ctor_set(v___x_5879_, 1, v___x_5855_);
v___x_5880_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5880_, 0, v___x_5879_);
lean_ctor_set(v___x_5880_, 1, v___x_5857_);
v___x_5881_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10));
v___x_5882_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5882_, 0, v___x_5880_);
lean_ctor_set(v___x_5882_, 1, v___x_5881_);
v___x_5883_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5883_, 0, v___x_5882_);
lean_ctor_set(v___x_5883_, 1, v___x_5846_);
v___x_5884_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11);
v___x_5885_ = l_Bool_repr___redArg(v_memoize_5817_);
v___x_5886_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5886_, 0, v___x_5884_);
lean_ctor_set(v___x_5886_, 1, v___x_5885_);
v___x_5887_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5887_, 0, v___x_5886_);
lean_ctor_set_uint8(v___x_5887_, sizeof(void*)*1, v___x_5852_);
v___x_5888_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5888_, 0, v___x_5883_);
lean_ctor_set(v___x_5888_, 1, v___x_5887_);
v___x_5889_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5889_, 0, v___x_5888_);
lean_ctor_set(v___x_5889_, 1, v___x_5855_);
v___x_5890_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5890_, 0, v___x_5889_);
lean_ctor_set(v___x_5890_, 1, v___x_5857_);
v___x_5891_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13));
v___x_5892_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5892_, 0, v___x_5890_);
lean_ctor_set(v___x_5892_, 1, v___x_5891_);
v___x_5893_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5893_, 0, v___x_5892_);
lean_ctor_set(v___x_5893_, 1, v___x_5846_);
v___x_5894_ = l_Bool_repr___redArg(v_singlePass_5818_);
v___x_5895_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5895_, 0, v___x_5873_);
lean_ctor_set(v___x_5895_, 1, v___x_5894_);
v___x_5896_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5896_, 0, v___x_5895_);
lean_ctor_set_uint8(v___x_5896_, sizeof(void*)*1, v___x_5852_);
v___x_5897_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5897_, 0, v___x_5893_);
lean_ctor_set(v___x_5897_, 1, v___x_5896_);
v___x_5898_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5898_, 0, v___x_5897_);
lean_ctor_set(v___x_5898_, 1, v___x_5855_);
v___x_5899_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5899_, 0, v___x_5898_);
lean_ctor_set(v___x_5899_, 1, v___x_5857_);
v___x_5900_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__1));
v___x_5901_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5901_, 0, v___x_5899_);
lean_ctor_set(v___x_5901_, 1, v___x_5900_);
v___x_5902_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5902_, 0, v___x_5901_);
lean_ctor_set(v___x_5902_, 1, v___x_5846_);
v___x_5903_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__4, &l_Lean_Meta_instReprConfig_repr___redArg___closed__4_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__4);
v___x_5904_ = l_Bool_repr___redArg(v_zeta_5819_);
v___x_5905_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5905_, 0, v___x_5903_);
lean_ctor_set(v___x_5905_, 1, v___x_5904_);
v___x_5906_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5906_, 0, v___x_5905_);
lean_ctor_set_uint8(v___x_5906_, sizeof(void*)*1, v___x_5852_);
v___x_5907_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5907_, 0, v___x_5902_);
lean_ctor_set(v___x_5907_, 1, v___x_5906_);
v___x_5908_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5908_, 0, v___x_5907_);
lean_ctor_set(v___x_5908_, 1, v___x_5855_);
v___x_5909_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5909_, 0, v___x_5908_);
lean_ctor_set(v___x_5909_, 1, v___x_5857_);
v___x_5910_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__6));
v___x_5911_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5911_, 0, v___x_5909_);
lean_ctor_set(v___x_5911_, 1, v___x_5910_);
v___x_5912_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5912_, 0, v___x_5911_);
lean_ctor_set(v___x_5912_, 1, v___x_5846_);
v___x_5913_ = l_Bool_repr___redArg(v_beta_5820_);
v___x_5914_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5914_, 0, v___x_5903_);
lean_ctor_set(v___x_5914_, 1, v___x_5913_);
v___x_5915_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5915_, 0, v___x_5914_);
lean_ctor_set_uint8(v___x_5915_, sizeof(void*)*1, v___x_5852_);
v___x_5916_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5916_, 0, v___x_5912_);
lean_ctor_set(v___x_5916_, 1, v___x_5915_);
v___x_5917_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5917_, 0, v___x_5916_);
lean_ctor_set(v___x_5917_, 1, v___x_5855_);
v___x_5918_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5918_, 0, v___x_5917_);
lean_ctor_set(v___x_5918_, 1, v___x_5857_);
v___x_5919_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__8));
v___x_5920_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5920_, 0, v___x_5918_);
lean_ctor_set(v___x_5920_, 1, v___x_5919_);
v___x_5921_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5921_, 0, v___x_5920_);
lean_ctor_set(v___x_5921_, 1, v___x_5846_);
v___x_5922_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7);
v___x_5923_ = l_Bool_repr___redArg(v_eta_5821_);
v___x_5924_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5924_, 0, v___x_5922_);
lean_ctor_set(v___x_5924_, 1, v___x_5923_);
v___x_5925_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5925_, 0, v___x_5924_);
lean_ctor_set_uint8(v___x_5925_, sizeof(void*)*1, v___x_5852_);
v___x_5926_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5926_, 0, v___x_5921_);
lean_ctor_set(v___x_5926_, 1, v___x_5925_);
v___x_5927_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5927_, 0, v___x_5926_);
lean_ctor_set(v___x_5927_, 1, v___x_5855_);
v___x_5928_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5928_, 0, v___x_5927_);
lean_ctor_set(v___x_5928_, 1, v___x_5857_);
v___x_5929_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__10));
v___x_5930_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5930_, 0, v___x_5928_);
lean_ctor_set(v___x_5930_, 1, v___x_5929_);
v___x_5931_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5931_, 0, v___x_5930_);
lean_ctor_set(v___x_5931_, 1, v___x_5846_);
v___x_5932_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__11, &l_Lean_Meta_instReprConfig_repr___redArg___closed__11_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__11);
v___x_5933_ = l_Lean_Meta_instReprEtaStructMode_repr(v_etaStruct_5822_, v___x_5874_);
v___x_5934_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5934_, 0, v___x_5932_);
lean_ctor_set(v___x_5934_, 1, v___x_5933_);
v___x_5935_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5935_, 0, v___x_5934_);
lean_ctor_set_uint8(v___x_5935_, sizeof(void*)*1, v___x_5852_);
v___x_5936_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5936_, 0, v___x_5931_);
lean_ctor_set(v___x_5936_, 1, v___x_5935_);
v___x_5937_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5937_, 0, v___x_5936_);
lean_ctor_set(v___x_5937_, 1, v___x_5855_);
v___x_5938_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5938_, 0, v___x_5937_);
lean_ctor_set(v___x_5938_, 1, v___x_5857_);
v___x_5939_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__13));
v___x_5940_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5940_, 0, v___x_5938_);
lean_ctor_set(v___x_5940_, 1, v___x_5939_);
v___x_5941_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5941_, 0, v___x_5940_);
lean_ctor_set(v___x_5941_, 1, v___x_5846_);
v___x_5942_ = l_Bool_repr___redArg(v_iota_5823_);
v___x_5943_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5943_, 0, v___x_5903_);
lean_ctor_set(v___x_5943_, 1, v___x_5942_);
v___x_5944_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5944_, 0, v___x_5943_);
lean_ctor_set_uint8(v___x_5944_, sizeof(void*)*1, v___x_5852_);
v___x_5945_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5945_, 0, v___x_5941_);
lean_ctor_set(v___x_5945_, 1, v___x_5944_);
v___x_5946_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5946_, 0, v___x_5945_);
lean_ctor_set(v___x_5946_, 1, v___x_5855_);
v___x_5947_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5947_, 0, v___x_5946_);
lean_ctor_set(v___x_5947_, 1, v___x_5857_);
v___x_5948_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__15));
v___x_5949_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5949_, 0, v___x_5947_);
lean_ctor_set(v___x_5949_, 1, v___x_5948_);
v___x_5950_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5950_, 0, v___x_5949_);
lean_ctor_set(v___x_5950_, 1, v___x_5846_);
v___x_5951_ = l_Bool_repr___redArg(v_proj_5824_);
v___x_5952_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5952_, 0, v___x_5903_);
lean_ctor_set(v___x_5952_, 1, v___x_5951_);
v___x_5953_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5953_, 0, v___x_5952_);
lean_ctor_set_uint8(v___x_5953_, sizeof(void*)*1, v___x_5852_);
v___x_5954_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5954_, 0, v___x_5950_);
lean_ctor_set(v___x_5954_, 1, v___x_5953_);
v___x_5955_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5955_, 0, v___x_5954_);
lean_ctor_set(v___x_5955_, 1, v___x_5855_);
v___x_5956_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5956_, 0, v___x_5955_);
lean_ctor_set(v___x_5956_, 1, v___x_5857_);
v___x_5957_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__17));
v___x_5958_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5958_, 0, v___x_5956_);
lean_ctor_set(v___x_5958_, 1, v___x_5957_);
v___x_5959_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5959_, 0, v___x_5958_);
lean_ctor_set(v___x_5959_, 1, v___x_5846_);
v___x_5960_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__18, &l_Lean_Meta_instReprConfig_repr___redArg___closed__18_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__18);
v___x_5961_ = l_Bool_repr___redArg(v_decide_5825_);
v___x_5962_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5962_, 0, v___x_5960_);
lean_ctor_set(v___x_5962_, 1, v___x_5961_);
v___x_5963_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5963_, 0, v___x_5962_);
lean_ctor_set_uint8(v___x_5963_, sizeof(void*)*1, v___x_5852_);
v___x_5964_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5964_, 0, v___x_5959_);
lean_ctor_set(v___x_5964_, 1, v___x_5963_);
v___x_5965_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5965_, 0, v___x_5964_);
lean_ctor_set(v___x_5965_, 1, v___x_5855_);
v___x_5966_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5966_, 0, v___x_5965_);
lean_ctor_set(v___x_5966_, 1, v___x_5857_);
v___x_5967_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15));
v___x_5968_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5968_, 0, v___x_5966_);
lean_ctor_set(v___x_5968_, 1, v___x_5967_);
v___x_5969_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5969_, 0, v___x_5968_);
lean_ctor_set(v___x_5969_, 1, v___x_5846_);
v___x_5970_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__32, &l_Lean_Meta_instReprConfig_repr___redArg___closed__32_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__32);
v___x_5971_ = l_Bool_repr___redArg(v_arith_5826_);
v___x_5972_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5972_, 0, v___x_5970_);
lean_ctor_set(v___x_5972_, 1, v___x_5971_);
v___x_5973_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5973_, 0, v___x_5972_);
lean_ctor_set_uint8(v___x_5973_, sizeof(void*)*1, v___x_5852_);
v___x_5974_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5974_, 0, v___x_5969_);
lean_ctor_set(v___x_5974_, 1, v___x_5973_);
v___x_5975_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5975_, 0, v___x_5974_);
lean_ctor_set(v___x_5975_, 1, v___x_5855_);
v___x_5976_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5976_, 0, v___x_5975_);
lean_ctor_set(v___x_5976_, 1, v___x_5857_);
v___x_5977_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__20));
v___x_5978_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5978_, 0, v___x_5976_);
lean_ctor_set(v___x_5978_, 1, v___x_5977_);
v___x_5979_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5979_, 0, v___x_5978_);
lean_ctor_set(v___x_5979_, 1, v___x_5846_);
v___x_5980_ = l_Bool_repr___redArg(v_autoUnfold_5827_);
v___x_5981_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5981_, 0, v___x_5873_);
lean_ctor_set(v___x_5981_, 1, v___x_5980_);
v___x_5982_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5982_, 0, v___x_5981_);
lean_ctor_set_uint8(v___x_5982_, sizeof(void*)*1, v___x_5852_);
v___x_5983_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5983_, 0, v___x_5979_);
lean_ctor_set(v___x_5983_, 1, v___x_5982_);
v___x_5984_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5984_, 0, v___x_5983_);
lean_ctor_set(v___x_5984_, 1, v___x_5855_);
v___x_5985_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5985_, 0, v___x_5984_);
lean_ctor_set(v___x_5985_, 1, v___x_5857_);
v___x_5986_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17));
v___x_5987_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5987_, 0, v___x_5985_);
lean_ctor_set(v___x_5987_, 1, v___x_5986_);
v___x_5988_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5988_, 0, v___x_5987_);
lean_ctor_set(v___x_5988_, 1, v___x_5846_);
v___x_5989_ = l_Bool_repr___redArg(v_dsimp_5828_);
v___x_5990_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5990_, 0, v___x_5970_);
lean_ctor_set(v___x_5990_, 1, v___x_5989_);
v___x_5991_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5991_, 0, v___x_5990_);
lean_ctor_set_uint8(v___x_5991_, sizeof(void*)*1, v___x_5852_);
v___x_5992_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5992_, 0, v___x_5988_);
lean_ctor_set(v___x_5992_, 1, v___x_5991_);
v___x_5993_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5993_, 0, v___x_5992_);
lean_ctor_set(v___x_5993_, 1, v___x_5855_);
v___x_5994_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5994_, 0, v___x_5993_);
lean_ctor_set(v___x_5994_, 1, v___x_5857_);
v___x_5995_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__23));
v___x_5996_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5996_, 0, v___x_5994_);
lean_ctor_set(v___x_5996_, 1, v___x_5995_);
v___x_5997_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5997_, 0, v___x_5996_);
lean_ctor_set(v___x_5997_, 1, v___x_5846_);
v___x_5998_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__24, &l_Lean_Meta_instReprConfig_repr___redArg___closed__24_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__24);
v___x_5999_ = l_Bool_repr___redArg(v_failIfUnchanged_5829_);
v___x_6000_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6000_, 0, v___x_5998_);
lean_ctor_set(v___x_6000_, 1, v___x_5999_);
v___x_6001_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6001_, 0, v___x_6000_);
lean_ctor_set_uint8(v___x_6001_, sizeof(void*)*1, v___x_5852_);
v___x_6002_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6002_, 0, v___x_5997_);
lean_ctor_set(v___x_6002_, 1, v___x_6001_);
v___x_6003_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6003_, 0, v___x_6002_);
lean_ctor_set(v___x_6003_, 1, v___x_5855_);
v___x_6004_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6004_, 0, v___x_6003_);
lean_ctor_set(v___x_6004_, 1, v___x_5857_);
v___x_6005_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19));
v___x_6006_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6006_, 0, v___x_6004_);
lean_ctor_set(v___x_6006_, 1, v___x_6005_);
v___x_6007_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6007_, 0, v___x_6006_);
lean_ctor_set(v___x_6007_, 1, v___x_5846_);
v___x_6008_ = l_Bool_repr___redArg(v_ground_5830_);
v___x_6009_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6009_, 0, v___x_5960_);
lean_ctor_set(v___x_6009_, 1, v___x_6008_);
v___x_6010_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6010_, 0, v___x_6009_);
lean_ctor_set_uint8(v___x_6010_, sizeof(void*)*1, v___x_5852_);
v___x_6011_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6011_, 0, v___x_6007_);
lean_ctor_set(v___x_6011_, 1, v___x_6010_);
v___x_6012_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6012_, 0, v___x_6011_);
lean_ctor_set(v___x_6012_, 1, v___x_5855_);
v___x_6013_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6013_, 0, v___x_6012_);
lean_ctor_set(v___x_6013_, 1, v___x_5857_);
v___x_6014_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__26));
v___x_6015_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6015_, 0, v___x_6013_);
lean_ctor_set(v___x_6015_, 1, v___x_6014_);
v___x_6016_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6016_, 0, v___x_6015_);
lean_ctor_set(v___x_6016_, 1, v___x_5846_);
v___x_6017_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__27, &l_Lean_Meta_instReprConfig_repr___redArg___closed__27_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__27);
v___x_6018_ = l_Bool_repr___redArg(v_unfoldPartialApp_5831_);
v___x_6019_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6019_, 0, v___x_6017_);
lean_ctor_set(v___x_6019_, 1, v___x_6018_);
v___x_6020_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6020_, 0, v___x_6019_);
lean_ctor_set_uint8(v___x_6020_, sizeof(void*)*1, v___x_5852_);
v___x_6021_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6021_, 0, v___x_6016_);
lean_ctor_set(v___x_6021_, 1, v___x_6020_);
v___x_6022_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6022_, 0, v___x_6021_);
lean_ctor_set(v___x_6022_, 1, v___x_5855_);
v___x_6023_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6023_, 0, v___x_6022_);
lean_ctor_set(v___x_6023_, 1, v___x_5857_);
v___x_6024_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__29));
v___x_6025_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6025_, 0, v___x_6023_);
lean_ctor_set(v___x_6025_, 1, v___x_6024_);
v___x_6026_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6026_, 0, v___x_6025_);
lean_ctor_set(v___x_6026_, 1, v___x_5846_);
v___x_6027_ = l_Bool_repr___redArg(v_zetaDelta_5832_);
v___x_6028_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6028_, 0, v___x_5932_);
lean_ctor_set(v___x_6028_, 1, v___x_6027_);
v___x_6029_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6029_, 0, v___x_6028_);
lean_ctor_set_uint8(v___x_6029_, sizeof(void*)*1, v___x_5852_);
v___x_6030_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6030_, 0, v___x_6026_);
lean_ctor_set(v___x_6030_, 1, v___x_6029_);
v___x_6031_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6031_, 0, v___x_6030_);
lean_ctor_set(v___x_6031_, 1, v___x_5855_);
v___x_6032_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6032_, 0, v___x_6031_);
lean_ctor_set(v___x_6032_, 1, v___x_5857_);
v___x_6033_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__31));
v___x_6034_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6034_, 0, v___x_6032_);
lean_ctor_set(v___x_6034_, 1, v___x_6033_);
v___x_6035_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6035_, 0, v___x_6034_);
lean_ctor_set(v___x_6035_, 1, v___x_5846_);
v___x_6036_ = l_Bool_repr___redArg(v_index_5833_);
v___x_6037_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6037_, 0, v___x_5970_);
lean_ctor_set(v___x_6037_, 1, v___x_6036_);
v___x_6038_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6038_, 0, v___x_6037_);
lean_ctor_set_uint8(v___x_6038_, sizeof(void*)*1, v___x_5852_);
v___x_6039_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6039_, 0, v___x_6035_);
lean_ctor_set(v___x_6039_, 1, v___x_6038_);
v___x_6040_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6040_, 0, v___x_6039_);
lean_ctor_set(v___x_6040_, 1, v___x_5855_);
v___x_6041_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6041_, 0, v___x_6040_);
lean_ctor_set(v___x_6041_, 1, v___x_5857_);
v___x_6042_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21));
v___x_6043_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6043_, 0, v___x_6041_);
lean_ctor_set(v___x_6043_, 1, v___x_6042_);
v___x_6044_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6044_, 0, v___x_6043_);
lean_ctor_set(v___x_6044_, 1, v___x_5846_);
v___x_6045_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22);
v___x_6046_ = l_Bool_repr___redArg(v_implicitDefEqProofs_5834_);
v___x_6047_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6047_, 0, v___x_6045_);
lean_ctor_set(v___x_6047_, 1, v___x_6046_);
v___x_6048_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6048_, 0, v___x_6047_);
lean_ctor_set_uint8(v___x_6048_, sizeof(void*)*1, v___x_5852_);
v___x_6049_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6049_, 0, v___x_6044_);
lean_ctor_set(v___x_6049_, 1, v___x_6048_);
v___x_6050_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6050_, 0, v___x_6049_);
lean_ctor_set(v___x_6050_, 1, v___x_5855_);
v___x_6051_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6051_, 0, v___x_6050_);
lean_ctor_set(v___x_6051_, 1, v___x_5857_);
v___x_6052_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__34));
v___x_6053_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6053_, 0, v___x_6051_);
lean_ctor_set(v___x_6053_, 1, v___x_6052_);
v___x_6054_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6054_, 0, v___x_6053_);
lean_ctor_set(v___x_6054_, 1, v___x_5846_);
v___x_6055_ = l_Bool_repr___redArg(v_zetaUnused_5835_);
v___x_6056_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6056_, 0, v___x_5873_);
lean_ctor_set(v___x_6056_, 1, v___x_6055_);
v___x_6057_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6057_, 0, v___x_6056_);
lean_ctor_set_uint8(v___x_6057_, sizeof(void*)*1, v___x_5852_);
v___x_6058_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6058_, 0, v___x_6054_);
lean_ctor_set(v___x_6058_, 1, v___x_6057_);
v___x_6059_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6059_, 0, v___x_6058_);
lean_ctor_set(v___x_6059_, 1, v___x_5855_);
v___x_6060_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6060_, 0, v___x_6059_);
lean_ctor_set(v___x_6060_, 1, v___x_5857_);
v___x_6061_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24));
v___x_6062_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6062_, 0, v___x_6060_);
lean_ctor_set(v___x_6062_, 1, v___x_6061_);
v___x_6063_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6063_, 0, v___x_6062_);
lean_ctor_set(v___x_6063_, 1, v___x_5846_);
v___x_6064_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25);
v___x_6065_ = l_Bool_repr___redArg(v_catchRuntime_5836_);
v___x_6066_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6066_, 0, v___x_6064_);
lean_ctor_set(v___x_6066_, 1, v___x_6065_);
v___x_6067_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6067_, 0, v___x_6066_);
lean_ctor_set_uint8(v___x_6067_, sizeof(void*)*1, v___x_5852_);
v___x_6068_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6068_, 0, v___x_6063_);
lean_ctor_set(v___x_6068_, 1, v___x_6067_);
v___x_6069_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6069_, 0, v___x_6068_);
lean_ctor_set(v___x_6069_, 1, v___x_5855_);
v___x_6070_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6070_, 0, v___x_6069_);
lean_ctor_set(v___x_6070_, 1, v___x_5857_);
v___x_6071_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__36));
v___x_6072_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6072_, 0, v___x_6070_);
lean_ctor_set(v___x_6072_, 1, v___x_6071_);
v___x_6073_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6073_, 0, v___x_6072_);
lean_ctor_set(v___x_6073_, 1, v___x_5846_);
v___x_6074_ = l_Bool_repr___redArg(v_zetaHave_5837_);
v___x_6075_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6075_, 0, v___x_5848_);
lean_ctor_set(v___x_6075_, 1, v___x_6074_);
v___x_6076_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6076_, 0, v___x_6075_);
lean_ctor_set_uint8(v___x_6076_, sizeof(void*)*1, v___x_5852_);
v___x_6077_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6077_, 0, v___x_6073_);
lean_ctor_set(v___x_6077_, 1, v___x_6076_);
v___x_6078_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6078_, 0, v___x_6077_);
lean_ctor_set(v___x_6078_, 1, v___x_5855_);
v___x_6079_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6079_, 0, v___x_6078_);
lean_ctor_set(v___x_6079_, 1, v___x_5857_);
v___x_6080_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27));
v___x_6081_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6081_, 0, v___x_6079_);
lean_ctor_set(v___x_6081_, 1, v___x_6080_);
v___x_6082_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6082_, 0, v___x_6081_);
lean_ctor_set(v___x_6082_, 1, v___x_5846_);
v___x_6083_ = l_Bool_repr___redArg(v_letToHave_5838_);
v___x_6084_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6084_, 0, v___x_5932_);
lean_ctor_set(v___x_6084_, 1, v___x_6083_);
v___x_6085_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6085_, 0, v___x_6084_);
lean_ctor_set_uint8(v___x_6085_, sizeof(void*)*1, v___x_5852_);
v___x_6086_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6086_, 0, v___x_6082_);
lean_ctor_set(v___x_6086_, 1, v___x_6085_);
v___x_6087_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6087_, 0, v___x_6086_);
lean_ctor_set(v___x_6087_, 1, v___x_5855_);
v___x_6088_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6088_, 0, v___x_6087_);
lean_ctor_set(v___x_6088_, 1, v___x_5857_);
v___x_6089_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29));
v___x_6090_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6090_, 0, v___x_6088_);
lean_ctor_set(v___x_6090_, 1, v___x_6089_);
v___x_6091_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6091_, 0, v___x_6090_);
lean_ctor_set(v___x_6091_, 1, v___x_5846_);
v___x_6092_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30);
v___x_6093_ = l_Bool_repr___redArg(v_congrConsts_5839_);
v___x_6094_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6094_, 0, v___x_6092_);
lean_ctor_set(v___x_6094_, 1, v___x_6093_);
v___x_6095_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6095_, 0, v___x_6094_);
lean_ctor_set_uint8(v___x_6095_, sizeof(void*)*1, v___x_5852_);
v___x_6096_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6096_, 0, v___x_6091_);
lean_ctor_set(v___x_6096_, 1, v___x_6095_);
v___x_6097_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6097_, 0, v___x_6096_);
lean_ctor_set(v___x_6097_, 1, v___x_5855_);
v___x_6098_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6098_, 0, v___x_6097_);
lean_ctor_set(v___x_6098_, 1, v___x_5857_);
v___x_6099_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32));
v___x_6100_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6100_, 0, v___x_6098_);
lean_ctor_set(v___x_6100_, 1, v___x_6099_);
v___x_6101_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6101_, 0, v___x_6100_);
lean_ctor_set(v___x_6101_, 1, v___x_5846_);
v___x_6102_ = l_Bool_repr___redArg(v_bitVecOfNat_5840_);
v___x_6103_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6103_, 0, v___x_6092_);
lean_ctor_set(v___x_6103_, 1, v___x_6102_);
v___x_6104_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6104_, 0, v___x_6103_);
lean_ctor_set_uint8(v___x_6104_, sizeof(void*)*1, v___x_5852_);
v___x_6105_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6105_, 0, v___x_6101_);
lean_ctor_set(v___x_6105_, 1, v___x_6104_);
v___x_6106_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6106_, 0, v___x_6105_);
lean_ctor_set(v___x_6106_, 1, v___x_5855_);
v___x_6107_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6107_, 0, v___x_6106_);
lean_ctor_set(v___x_6107_, 1, v___x_5857_);
v___x_6108_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34));
v___x_6109_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6109_, 0, v___x_6107_);
lean_ctor_set(v___x_6109_, 1, v___x_6108_);
v___x_6110_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6110_, 0, v___x_6109_);
lean_ctor_set(v___x_6110_, 1, v___x_5846_);
v___x_6111_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35);
v___x_6112_ = l_Bool_repr___redArg(v_warnExponents_5841_);
v___x_6113_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6113_, 0, v___x_6111_);
lean_ctor_set(v___x_6113_, 1, v___x_6112_);
v___x_6114_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6114_, 0, v___x_6113_);
lean_ctor_set_uint8(v___x_6114_, sizeof(void*)*1, v___x_5852_);
v___x_6115_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6115_, 0, v___x_6110_);
lean_ctor_set(v___x_6115_, 1, v___x_6114_);
v___x_6116_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6116_, 0, v___x_6115_);
lean_ctor_set(v___x_6116_, 1, v___x_5855_);
v___x_6117_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6117_, 0, v___x_6116_);
lean_ctor_set(v___x_6117_, 1, v___x_5857_);
v___x_6118_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37));
v___x_6119_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6119_, 0, v___x_6117_);
lean_ctor_set(v___x_6119_, 1, v___x_6118_);
v___x_6120_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6120_, 0, v___x_6119_);
lean_ctor_set(v___x_6120_, 1, v___x_5846_);
v___x_6121_ = l_Bool_repr___redArg(v_suggestions_5842_);
v___x_6122_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6122_, 0, v___x_6092_);
lean_ctor_set(v___x_6122_, 1, v___x_6121_);
v___x_6123_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6123_, 0, v___x_6122_);
lean_ctor_set_uint8(v___x_6123_, sizeof(void*)*1, v___x_5852_);
v___x_6124_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6124_, 0, v___x_6120_);
lean_ctor_set(v___x_6124_, 1, v___x_6123_);
v___x_6125_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6125_, 0, v___x_6124_);
lean_ctor_set(v___x_6125_, 1, v___x_5855_);
v___x_6126_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6126_, 0, v___x_6125_);
lean_ctor_set(v___x_6126_, 1, v___x_5857_);
v___x_6127_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39));
v___x_6128_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6128_, 0, v___x_6126_);
lean_ctor_set(v___x_6128_, 1, v___x_6127_);
v___x_6129_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6129_, 0, v___x_6128_);
lean_ctor_set(v___x_6129_, 1, v___x_5846_);
v___x_6130_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40);
v___x_6131_ = l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(v_maxSuggestions_5843_, v___x_5874_);
v___x_6132_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6132_, 0, v___x_6130_);
lean_ctor_set(v___x_6132_, 1, v___x_6131_);
v___x_6133_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6133_, 0, v___x_6132_);
lean_ctor_set_uint8(v___x_6133_, sizeof(void*)*1, v___x_5852_);
v___x_6134_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6134_, 0, v___x_6129_);
lean_ctor_set(v___x_6134_, 1, v___x_6133_);
v___x_6135_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6135_, 0, v___x_6134_);
lean_ctor_set(v___x_6135_, 1, v___x_5855_);
v___x_6136_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6136_, 0, v___x_6135_);
lean_ctor_set(v___x_6136_, 1, v___x_5857_);
v___x_6137_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__39));
v___x_6138_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6138_, 0, v___x_6136_);
lean_ctor_set(v___x_6138_, 1, v___x_6137_);
v___x_6139_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6139_, 0, v___x_6138_);
lean_ctor_set(v___x_6139_, 1, v___x_5846_);
v___x_6140_ = l_Bool_repr___redArg(v_locals_5844_);
v___x_6141_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6141_, 0, v___x_5960_);
lean_ctor_set(v___x_6141_, 1, v___x_6140_);
v___x_6142_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6142_, 0, v___x_6141_);
lean_ctor_set_uint8(v___x_6142_, sizeof(void*)*1, v___x_5852_);
v___x_6143_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6143_, 0, v___x_6139_);
lean_ctor_set(v___x_6143_, 1, v___x_6142_);
v___x_6144_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6144_, 0, v___x_6143_);
lean_ctor_set(v___x_6144_, 1, v___x_5855_);
v___x_6145_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6145_, 0, v___x_6144_);
lean_ctor_set(v___x_6145_, 1, v___x_5857_);
v___x_6146_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__41));
v___x_6147_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6147_, 0, v___x_6145_);
lean_ctor_set(v___x_6147_, 1, v___x_6146_);
v___x_6148_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6148_, 0, v___x_6147_);
lean_ctor_set(v___x_6148_, 1, v___x_5846_);
v___x_6149_ = l_Bool_repr___redArg(v_instances_5845_);
v___x_6150_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6150_, 0, v___x_5932_);
lean_ctor_set(v___x_6150_, 1, v___x_6149_);
v___x_6151_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6151_, 0, v___x_6150_);
lean_ctor_set_uint8(v___x_6151_, sizeof(void*)*1, v___x_5852_);
v___x_6152_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6152_, 0, v___x_6148_);
lean_ctor_set(v___x_6152_, 1, v___x_6151_);
v___x_6153_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10);
v___x_6154_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11));
v___x_6155_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6155_, 0, v___x_6154_);
lean_ctor_set(v___x_6155_, 1, v___x_6152_);
v___x_6156_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12));
v___x_6157_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6157_, 0, v___x_6155_);
lean_ctor_set(v___x_6157_, 1, v___x_6156_);
v___x_6158_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6158_, 0, v___x_6153_);
lean_ctor_set(v___x_6158_, 1, v___x_6157_);
v___x_6159_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6159_, 0, v___x_6158_);
lean_ctor_set_uint8(v___x_6159_, sizeof(void*)*1, v___x_5852_);
return v___x_6159_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr(lean_object* v_x_6160_, lean_object* v_prec_6161_){
_start:
{
lean_object* v___x_6162_; 
v___x_6162_ = l_Lean_Meta_instReprConfig__1_repr___redArg(v_x_6160_);
return v___x_6162_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___boxed(lean_object* v_x_6163_, lean_object* v_prec_6164_){
_start:
{
lean_object* v_res_6165_; 
v_res_6165_ = l_Lean_Meta_instReprConfig__1_repr(v_x_6163_, v_prec_6164_);
lean_dec(v_prec_6164_);
return v_res_6165_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(lean_object* v_a_6168_, lean_object* v_x_6169_){
_start:
{
if (lean_obj_tag(v_x_6169_) == 0)
{
uint8_t v___x_6170_; 
v___x_6170_ = 0;
return v___x_6170_;
}
else
{
lean_object* v_head_6171_; lean_object* v_tail_6172_; uint8_t v___x_6173_; 
v_head_6171_ = lean_ctor_get(v_x_6169_, 0);
v_tail_6172_ = lean_ctor_get(v_x_6169_, 1);
v___x_6173_ = lean_nat_dec_eq(v_a_6168_, v_head_6171_);
if (v___x_6173_ == 0)
{
v_x_6169_ = v_tail_6172_;
goto _start;
}
else
{
return v___x_6173_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0___boxed(lean_object* v_a_6175_, lean_object* v_x_6176_){
_start:
{
uint8_t v_res_6177_; lean_object* v_r_6178_; 
v_res_6177_ = l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(v_a_6175_, v_x_6176_);
lean_dec(v_x_6176_);
lean_dec(v_a_6175_);
v_r_6178_ = lean_box(v_res_6177_);
return v_r_6178_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_contains(lean_object* v_x_6179_, lean_object* v_x_6180_){
_start:
{
switch(lean_obj_tag(v_x_6179_))
{
case 0:
{
uint8_t v___x_6181_; 
v___x_6181_ = 1;
return v___x_6181_;
}
case 1:
{
lean_object* v_idxs_6182_; uint8_t v___x_6183_; 
v_idxs_6182_ = lean_ctor_get(v_x_6179_, 0);
v___x_6183_ = l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(v_x_6180_, v_idxs_6182_);
return v___x_6183_;
}
default: 
{
lean_object* v_idxs_6184_; uint8_t v___x_6185_; 
v_idxs_6184_ = lean_ctor_get(v_x_6179_, 0);
v___x_6185_ = l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(v_x_6180_, v_idxs_6184_);
if (v___x_6185_ == 0)
{
uint8_t v___x_6186_; 
v___x_6186_ = 1;
return v___x_6186_;
}
else
{
uint8_t v___x_6187_; 
v___x_6187_ = 0;
return v___x_6187_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_contains___boxed(lean_object* v_x_6188_, lean_object* v_x_6189_){
_start:
{
uint8_t v_res_6190_; lean_object* v_r_6191_; 
v_res_6190_ = l_Lean_Meta_Occurrences_contains(v_x_6188_, v_x_6189_);
lean_dec(v_x_6189_);
lean_dec(v_x_6188_);
v_r_6191_ = lean_box(v_res_6190_);
return v_r_6191_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_isAll(lean_object* v_x_6192_){
_start:
{
if (lean_obj_tag(v_x_6192_) == 0)
{
uint8_t v___x_6193_; 
v___x_6193_ = 1;
return v___x_6193_;
}
else
{
uint8_t v___x_6194_; 
v___x_6194_ = 0;
return v___x_6194_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_isAll___boxed(lean_object* v_x_6195_){
_start:
{
uint8_t v_res_6196_; lean_object* v_r_6197_; 
v_res_6196_ = l_Lean_Meta_Occurrences_isAll(v_x_6195_);
lean_dec(v_x_6195_);
v_r_6197_ = lean_box(v_res_6196_);
return v_r_6197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx(uint8_t v_x_6198_){
_start:
{
switch(v_x_6198_)
{
case 0:
{
lean_object* v___x_6199_; 
v___x_6199_ = lean_unsigned_to_nat(0u);
return v___x_6199_;
}
case 1:
{
lean_object* v___x_6200_; 
v___x_6200_ = lean_unsigned_to_nat(1u);
return v___x_6200_;
}
default: 
{
lean_object* v___x_6201_; 
v___x_6201_ = lean_unsigned_to_nat(2u);
return v___x_6201_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx___boxed(lean_object* v_x_6202_){
_start:
{
uint8_t v_x_boxed_6203_; lean_object* v_res_6204_; 
v_x_boxed_6203_ = lean_unbox(v_x_6202_);
v_res_6204_ = l_Lean_Meta_ApplyNewGoals_ctorIdx(v_x_boxed_6203_);
return v_res_6204_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg(lean_object* v_k_6205_){
_start:
{
lean_inc(v_k_6205_);
return v_k_6205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg___boxed(lean_object* v_k_6206_){
_start:
{
lean_object* v_res_6207_; 
v_res_6207_ = l_Lean_Meta_ApplyNewGoals_ctorElim___redArg(v_k_6206_);
lean_dec(v_k_6206_);
return v_res_6207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim(lean_object* v_motive_6208_, lean_object* v_ctorIdx_6209_, uint8_t v_t_6210_, lean_object* v_h_6211_, lean_object* v_k_6212_){
_start:
{
lean_inc(v_k_6212_);
return v_k_6212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___boxed(lean_object* v_motive_6213_, lean_object* v_ctorIdx_6214_, lean_object* v_t_6215_, lean_object* v_h_6216_, lean_object* v_k_6217_){
_start:
{
uint8_t v_t_boxed_6218_; lean_object* v_res_6219_; 
v_t_boxed_6218_ = lean_unbox(v_t_6215_);
v_res_6219_ = l_Lean_Meta_ApplyNewGoals_ctorElim(v_motive_6213_, v_ctorIdx_6214_, v_t_boxed_6218_, v_h_6216_, v_k_6217_);
lean_dec(v_k_6217_);
lean_dec(v_ctorIdx_6214_);
return v_res_6219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg(lean_object* v_nonDependentFirst_6220_){
_start:
{
lean_inc(v_nonDependentFirst_6220_);
return v_nonDependentFirst_6220_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg___boxed(lean_object* v_nonDependentFirst_6221_){
_start:
{
lean_object* v_res_6222_; 
v_res_6222_ = l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg(v_nonDependentFirst_6221_);
lean_dec(v_nonDependentFirst_6221_);
return v_res_6222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim(lean_object* v_motive_6223_, uint8_t v_t_6224_, lean_object* v_h_6225_, lean_object* v_nonDependentFirst_6226_){
_start:
{
lean_inc(v_nonDependentFirst_6226_);
return v_nonDependentFirst_6226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___boxed(lean_object* v_motive_6227_, lean_object* v_t_6228_, lean_object* v_h_6229_, lean_object* v_nonDependentFirst_6230_){
_start:
{
uint8_t v_t_boxed_6231_; lean_object* v_res_6232_; 
v_t_boxed_6231_ = lean_unbox(v_t_6228_);
v_res_6232_ = l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim(v_motive_6227_, v_t_boxed_6231_, v_h_6229_, v_nonDependentFirst_6230_);
lean_dec(v_nonDependentFirst_6230_);
return v_res_6232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg(lean_object* v_nonDependentOnly_6233_){
_start:
{
lean_inc(v_nonDependentOnly_6233_);
return v_nonDependentOnly_6233_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg___boxed(lean_object* v_nonDependentOnly_6234_){
_start:
{
lean_object* v_res_6235_; 
v_res_6235_ = l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg(v_nonDependentOnly_6234_);
lean_dec(v_nonDependentOnly_6234_);
return v_res_6235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim(lean_object* v_motive_6236_, uint8_t v_t_6237_, lean_object* v_h_6238_, lean_object* v_nonDependentOnly_6239_){
_start:
{
lean_inc(v_nonDependentOnly_6239_);
return v_nonDependentOnly_6239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___boxed(lean_object* v_motive_6240_, lean_object* v_t_6241_, lean_object* v_h_6242_, lean_object* v_nonDependentOnly_6243_){
_start:
{
uint8_t v_t_boxed_6244_; lean_object* v_res_6245_; 
v_t_boxed_6244_ = lean_unbox(v_t_6241_);
v_res_6245_ = l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim(v_motive_6240_, v_t_boxed_6244_, v_h_6242_, v_nonDependentOnly_6243_);
lean_dec(v_nonDependentOnly_6243_);
return v_res_6245_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg(lean_object* v_all_6246_){
_start:
{
lean_inc(v_all_6246_);
return v_all_6246_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg___boxed(lean_object* v_all_6247_){
_start:
{
lean_object* v_res_6248_; 
v_res_6248_ = l_Lean_Meta_ApplyNewGoals_all_elim___redArg(v_all_6247_);
lean_dec(v_all_6247_);
return v_res_6248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim(lean_object* v_motive_6249_, uint8_t v_t_6250_, lean_object* v_h_6251_, lean_object* v_all_6252_){
_start:
{
lean_inc(v_all_6252_);
return v_all_6252_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___boxed(lean_object* v_motive_6253_, lean_object* v_t_6254_, lean_object* v_h_6255_, lean_object* v_all_6256_){
_start:
{
uint8_t v_t_boxed_6257_; lean_object* v_res_6258_; 
v_t_boxed_6257_ = lean_unbox(v_t_6254_);
v_res_6258_ = l_Lean_Meta_ApplyNewGoals_all_elim(v_motive_6253_, v_t_boxed_6257_, v_h_6255_, v_all_6256_);
lean_dec(v_all_6256_);
return v_res_6258_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_getConfigItems(lean_object* v_c_6272_){
_start:
{
lean_object* v___x_6273_; uint8_t v___x_6274_; 
v___x_6273_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
lean_inc(v_c_6272_);
v___x_6274_ = l_Lean_Syntax_isOfKind(v_c_6272_, v___x_6273_);
if (v___x_6274_ == 0)
{
lean_object* v___x_6275_; uint8_t v___x_6276_; 
v___x_6275_ = ((lean_object*)(l_Lean_Parser_Tactic_getConfigItems___closed__2));
lean_inc(v_c_6272_);
v___x_6276_ = l_Lean_Syntax_isOfKind(v_c_6272_, v___x_6275_);
if (v___x_6276_ == 0)
{
lean_object* v___x_6277_; uint8_t v___x_6278_; 
v___x_6277_ = ((lean_object*)(l_Lean_Parser_Tactic_getConfigItems___closed__4));
lean_inc(v_c_6272_);
v___x_6278_ = l_Lean_Syntax_isOfKind(v_c_6272_, v___x_6277_);
if (v___x_6278_ == 0)
{
lean_object* v___x_6279_; 
lean_dec(v_c_6272_);
v___x_6279_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
return v___x_6279_;
}
else
{
lean_object* v___x_6280_; lean_object* v___x_6281_; lean_object* v___x_6282_; 
v___x_6280_ = lean_unsigned_to_nat(1u);
v___x_6281_ = lean_mk_empty_array_with_capacity(v___x_6280_);
v___x_6282_ = lean_array_push(v___x_6281_, v_c_6272_);
return v___x_6282_;
}
}
else
{
lean_object* v___x_6283_; lean_object* v___x_6284_; lean_object* v___x_6285_; 
v___x_6283_ = lean_unsigned_to_nat(0u);
v___x_6284_ = l_Lean_Syntax_getArg(v_c_6272_, v___x_6283_);
lean_dec(v_c_6272_);
v___x_6285_ = l_Lean_Syntax_getArgs(v___x_6284_);
lean_dec(v___x_6284_);
return v___x_6285_;
}
}
else
{
lean_object* v___x_6286_; lean_object* v___x_6287_; lean_object* v___x_6288_; lean_object* v___x_6289_; uint8_t v___x_6290_; 
v___x_6286_ = l_Lean_Syntax_getArgs(v_c_6272_);
lean_dec(v_c_6272_);
v___x_6287_ = lean_unsigned_to_nat(0u);
v___x_6288_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_6289_ = lean_array_get_size(v___x_6286_);
v___x_6290_ = lean_nat_dec_lt(v___x_6287_, v___x_6289_);
if (v___x_6290_ == 0)
{
lean_dec_ref(v___x_6286_);
return v___x_6288_;
}
else
{
size_t v___x_6291_; size_t v___x_6292_; lean_object* v___x_6293_; 
v___x_6291_ = ((size_t)0ULL);
v___x_6292_ = lean_usize_of_nat(v___x_6289_);
v___x_6293_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(v___x_6286_, v___x_6291_, v___x_6292_, v___x_6288_);
lean_dec_ref(v___x_6286_);
return v___x_6293_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(lean_object* v_as_6294_, size_t v_i_6295_, size_t v_stop_6296_, lean_object* v_b_6297_){
_start:
{
uint8_t v___x_6298_; 
v___x_6298_ = lean_usize_dec_eq(v_i_6295_, v_stop_6296_);
if (v___x_6298_ == 0)
{
lean_object* v___x_6299_; lean_object* v___x_6300_; lean_object* v___x_6301_; size_t v___x_6302_; size_t v___x_6303_; 
v___x_6299_ = lean_array_uget_borrowed(v_as_6294_, v_i_6295_);
lean_inc(v___x_6299_);
v___x_6300_ = l_Lean_Parser_Tactic_getConfigItems(v___x_6299_);
v___x_6301_ = l_Array_append___redArg(v_b_6297_, v___x_6300_);
lean_dec_ref(v___x_6300_);
v___x_6302_ = ((size_t)1ULL);
v___x_6303_ = lean_usize_add(v_i_6295_, v___x_6302_);
v_i_6295_ = v___x_6303_;
v_b_6297_ = v___x_6301_;
goto _start;
}
else
{
return v_b_6297_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0___boxed(lean_object* v_as_6305_, lean_object* v_i_6306_, lean_object* v_stop_6307_, lean_object* v_b_6308_){
_start:
{
size_t v_i_boxed_6309_; size_t v_stop_boxed_6310_; lean_object* v_res_6311_; 
v_i_boxed_6309_ = lean_unbox_usize(v_i_6306_);
lean_dec(v_i_6306_);
v_stop_boxed_6310_ = lean_unbox_usize(v_stop_6307_);
lean_dec(v_stop_6307_);
v_res_6311_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(v_as_6305_, v_i_boxed_6309_, v_stop_boxed_6310_, v_b_6308_);
lean_dec_ref(v_as_6305_);
return v_res_6311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_mkOptConfig(lean_object* v_items_6312_){
_start:
{
lean_object* v___x_6313_; lean_object* v___x_6314_; lean_object* v___x_6315_; lean_object* v___x_6316_; lean_object* v___x_6317_; 
v___x_6313_ = ((lean_object*)(l_Lean_Parser_Tactic_getConfigItems___closed__2));
v___x_6314_ = lean_box(2);
v___x_6315_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_6316_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_6316_, 0, v___x_6314_);
lean_ctor_set(v___x_6316_, 1, v___x_6315_);
lean_ctor_set(v___x_6316_, 2, v_items_6312_);
v___x_6317_ = l_Lean_Syntax_node1(v___x_6314_, v___x_6313_, v___x_6316_);
return v___x_6317_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_appendConfig(lean_object* v_cfg_6318_, lean_object* v_cfg_x27_6319_){
_start:
{
lean_object* v___x_6320_; lean_object* v___x_6321_; lean_object* v___x_6322_; lean_object* v___x_6323_; 
v___x_6320_ = l_Lean_Parser_Tactic_getConfigItems(v_cfg_6318_);
v___x_6321_ = l_Lean_Parser_Tactic_getConfigItems(v_cfg_x27_6319_);
v___x_6322_ = l_Array_append___redArg(v___x_6320_, v___x_6321_);
lean_dec_ref(v___x_6321_);
v___x_6323_ = l_Lean_Parser_Tactic_mkOptConfig(v___x_6322_);
return v___x_6323_;
}
}
lean_object* runtime_initialize_Init_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_MetaTypes(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Char_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Meta_Defs(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Char_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_version_major = _init_l_Lean_version_major();
lean_mark_persistent(l_Lean_version_major);
l_Lean_version_minor = _init_l_Lean_version_minor();
lean_mark_persistent(l_Lean_version_minor);
l_Lean_version_patch = _init_l_Lean_version_patch();
lean_mark_persistent(l_Lean_version_patch);
l_Lean_githash = _init_l_Lean_githash();
lean_mark_persistent(l_Lean_githash);
l_Lean_version_isRelease = _init_l_Lean_version_isRelease();
l_Lean_version_specialDesc = _init_l_Lean_version_specialDesc();
lean_mark_persistent(l_Lean_version_specialDesc);
l_Lean_versionStringCore = _init_l_Lean_versionStringCore();
lean_mark_persistent(l_Lean_versionStringCore);
l_Lean_versionString = _init_l_Lean_versionString();
lean_mark_persistent(l_Lean_versionString);
l_Lean_toolchain = _init_l_Lean_toolchain();
lean_mark_persistent(l_Lean_toolchain);
l_Lean_idBeginEscape = _init_l_Lean_idBeginEscape();
l_Lean_idEndEscape = _init_l_Lean_idEndEscape();
l_Lean_Syntax_decodeQuotedChar___boxed__const__1 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__1();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__1);
l_Lean_Syntax_decodeQuotedChar___boxed__const__2 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__2();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__2);
l_Lean_Syntax_decodeQuotedChar___boxed__const__3 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__3();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__3);
l_Lean_Syntax_decodeQuotedChar___boxed__const__4 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__4();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__4);
l_Lean_Syntax_decodeQuotedChar___boxed__const__5 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__5();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__5);
l_Lean_Syntax_decodeQuotedChar___boxed__const__6 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__6();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__6);
l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1 = _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1();
lean_mark_persistent(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1);
l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2 = _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2();
lean_mark_persistent(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2);
l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1 = _init_l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1();
lean_mark_persistent(l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init_MetaTypes(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Meta_Defs(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Prelude(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_MetaTypes(uint8_t builtin);
lean_object* initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* initialize_Init_Data_Char_Basic(uint8_t builtin);
lean_object* initialize_Init_MetaTypes(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Meta_Defs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Char_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Meta_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Meta_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Meta_Defs(builtin);
}
#ifdef __cplusplus
}
#endif
