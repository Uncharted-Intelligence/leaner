// Lean compiler output
// Module: Init.Data.String.Substring
// Imports: public import Init.Data.String.Slice import Init.Data.Option.BasicAux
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
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_Char_isWhitespace___boxed(lean_object*);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
lean_object* lean_string_utf8_prev(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_String_instInhabitedSlice;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_string_is_valid_pos(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t l_String_Pos_Raw_substrEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(lean_object*);
lean_object* l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_instIteratorLoopIdSearchStep___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_iter___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
uint8_t l_String_Slice_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
lean_object* l_String_Slice_revPositions(lean_object*);
lean_object* l_String_Slice_Pos_skipWhile___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_ofSlice(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_toSlice_x3f(lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_isEmpty___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_substring_isempty(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_isEmptyImpl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_toString(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_toString___boxed(lean_object*);
LEAN_EXPORT lean_object* lean_substring_tostring(lean_object*);
LEAN_EXPORT uint32_t l_Substring_Raw_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t lean_substring_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_getImpl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_next(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_next___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_get_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_get_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_prev(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_prev___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_substring_prev(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_nextn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_nextn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_prevn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_prevn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Substring_Raw_front(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_front___boxed(lean_object*);
LEAN_EXPORT uint32_t lean_substring_front(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_frontImpl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___lam__0(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_posOf(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_drop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_substring_drop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_dropRight(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_take(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeRight(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_atEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_atEnd___boxed(lean_object*, lean_object*);
static const lean_string_object l_Substring_Raw_extract___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Substring_Raw_extract___closed__0 = (const lean_object*)&l_Substring_Raw_extract___closed__0_value;
static const lean_ctor_object l_Substring_Raw_extract___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Substring_Raw_extract___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Substring_Raw_extract___closed__1 = (const lean_object*)&l_Substring_Raw_extract___closed__1_value;
LEAN_EXPORT lean_object* l_Substring_Raw_extract(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_extract___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_substring_extract(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__0;
static lean_once_cell_t l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_splitOn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_splitOn___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Substring_Raw_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Substring_Raw_foldl___redArg___closed__0 = (const lean_object*)&l_Substring_Raw_foldl___redArg___closed__0_value;
static const lean_string_object l_Substring_Raw_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Substring_Raw_foldl___redArg___closed__1 = (const lean_object*)&l_Substring_Raw_foldl___redArg___closed__1_value;
static const lean_string_object l_Substring_Raw_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Substring_Raw_foldl___redArg___closed__2 = (const lean_object*)&l_Substring_Raw_foldl___redArg___closed__2_value;
static lean_once_cell_t l_Substring_Raw_foldl___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Substring_Raw_foldl___redArg___closed__3;
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_any___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_any(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_any___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_all(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_all___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Substring_Raw_Internal_allImpl_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_substring_all(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_allImpl___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_contains___lam__0(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Substring_Raw_contains___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_contains(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Substring_Raw_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_substring_takewhile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_dropWhile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_dropRightWhile(lean_object*, lean_object*);
static const lean_closure_object l_Substring_Raw_trimLeft___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Char_isWhitespace___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Substring_Raw_trimLeft___closed__0 = (const lean_object*)&l_Substring_Raw_trimLeft___closed__0_value;
LEAN_EXPORT lean_object* l_Substring_Raw_trimLeft(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_trimRight(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_trim(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_isNat(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_toNat_x3f(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_repair(lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_substring_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_beqImpl___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Substring_Raw_hasBeq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Substring_Raw_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Substring_Raw_hasBeq___closed__0 = (const lean_object*)&l_Substring_Raw_hasBeq___closed__0_value;
LEAN_EXPORT const lean_object* l_Substring_Raw_hasBeq = (const lean_object*)&l_Substring_Raw_hasBeq___closed__0_value;
LEAN_EXPORT uint8_t l_Substring_Raw_sameAs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_sameAs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_commonPrefix(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_commonSuffix(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_dropPrefix_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_dropSuffix_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_bsize(lean_object*);
LEAN_EXPORT lean_object* l_Substring_bsize___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Substring_toString(lean_object*);
LEAN_EXPORT lean_object* l_Substring_toString___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Substring_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Substring_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Substring_next(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_next___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_prev(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_prev___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_atEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_atEnd___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_ofSlice(lean_object* v_s_1_){
_start:
{
lean_object* v_str_2_; lean_object* v_startInclusive_3_; lean_object* v_endExclusive_4_; lean_object* v___x_6_; uint8_t v_isShared_7_; uint8_t v_isSharedCheck_11_; 
v_str_2_ = lean_ctor_get(v_s_1_, 0);
v_startInclusive_3_ = lean_ctor_get(v_s_1_, 1);
v_endExclusive_4_ = lean_ctor_get(v_s_1_, 2);
v_isSharedCheck_11_ = !lean_is_exclusive(v_s_1_);
if (v_isSharedCheck_11_ == 0)
{
v___x_6_ = v_s_1_;
v_isShared_7_ = v_isSharedCheck_11_;
goto v_resetjp_5_;
}
else
{
lean_inc(v_endExclusive_4_);
lean_inc(v_startInclusive_3_);
lean_inc(v_str_2_);
lean_dec(v_s_1_);
v___x_6_ = lean_box(0);
v_isShared_7_ = v_isSharedCheck_11_;
goto v_resetjp_5_;
}
v_resetjp_5_:
{
lean_object* v___x_9_; 
if (v_isShared_7_ == 0)
{
v___x_9_ = v___x_6_;
goto v_reusejp_8_;
}
else
{
lean_object* v_reuseFailAlloc_10_; 
v_reuseFailAlloc_10_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_10_, 0, v_str_2_);
lean_ctor_set(v_reuseFailAlloc_10_, 1, v_startInclusive_3_);
lean_ctor_set(v_reuseFailAlloc_10_, 2, v_endExclusive_4_);
v___x_9_ = v_reuseFailAlloc_10_;
goto v_reusejp_8_;
}
v_reusejp_8_:
{
return v___x_9_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_toSlice_x3f(lean_object* v_s_12_){
_start:
{
lean_object* v_str_13_; lean_object* v_startPos_14_; lean_object* v_stopPos_15_; lean_object* v___x_17_; uint8_t v_isShared_18_; uint8_t v_isSharedCheck_29_; 
v_str_13_ = lean_ctor_get(v_s_12_, 0);
v_startPos_14_ = lean_ctor_get(v_s_12_, 1);
v_stopPos_15_ = lean_ctor_get(v_s_12_, 2);
v_isSharedCheck_29_ = !lean_is_exclusive(v_s_12_);
if (v_isSharedCheck_29_ == 0)
{
v___x_17_ = v_s_12_;
v_isShared_18_ = v_isSharedCheck_29_;
goto v_resetjp_16_;
}
else
{
lean_inc(v_stopPos_15_);
lean_inc(v_startPos_14_);
lean_inc(v_str_13_);
lean_dec(v_s_12_);
v___x_17_ = lean_box(0);
v_isShared_18_ = v_isSharedCheck_29_;
goto v_resetjp_16_;
}
v_resetjp_16_:
{
uint8_t v___y_20_; uint8_t v___x_26_; 
v___x_26_ = lean_string_is_valid_pos(v_str_13_, v_startPos_14_);
if (v___x_26_ == 0)
{
v___y_20_ = v___x_26_;
goto v___jp_19_;
}
else
{
uint8_t v___x_27_; 
v___x_27_ = lean_string_is_valid_pos(v_str_13_, v_stopPos_15_);
if (v___x_27_ == 0)
{
v___y_20_ = v___x_27_;
goto v___jp_19_;
}
else
{
uint8_t v___x_28_; 
v___x_28_ = lean_nat_dec_le(v_startPos_14_, v_stopPos_15_);
v___y_20_ = v___x_28_;
goto v___jp_19_;
}
}
v___jp_19_:
{
if (v___y_20_ == 0)
{
lean_object* v___x_21_; 
lean_del_object(v___x_17_);
lean_dec(v_stopPos_15_);
lean_dec(v_startPos_14_);
lean_dec_ref(v_str_13_);
v___x_21_ = lean_box(0);
return v___x_21_;
}
else
{
lean_object* v___x_23_; 
if (v_isShared_18_ == 0)
{
v___x_23_ = v___x_17_;
goto v_reusejp_22_;
}
else
{
lean_object* v_reuseFailAlloc_25_; 
v_reuseFailAlloc_25_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_25_, 0, v_str_13_);
lean_ctor_set(v_reuseFailAlloc_25_, 1, v_startPos_14_);
lean_ctor_set(v_reuseFailAlloc_25_, 2, v_stopPos_15_);
v___x_23_ = v_reuseFailAlloc_25_;
goto v_reusejp_22_;
}
v_reusejp_22_:
{
lean_object* v___x_24_; 
v___x_24_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_24_, 0, v___x_23_);
return v___x_24_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_isEmpty(lean_object* v_ss_30_){
_start:
{
lean_object* v_startPos_31_; lean_object* v_stopPos_32_; lean_object* v___x_33_; lean_object* v___x_34_; uint8_t v___x_35_; 
v_startPos_31_ = lean_ctor_get(v_ss_30_, 1);
v_stopPos_32_ = lean_ctor_get(v_ss_30_, 2);
v___x_33_ = lean_nat_sub(v_stopPos_32_, v_startPos_31_);
v___x_34_ = lean_unsigned_to_nat(0u);
v___x_35_ = lean_nat_dec_eq(v___x_33_, v___x_34_);
lean_dec(v___x_33_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_isEmpty___boxed(lean_object* v_ss_36_){
_start:
{
uint8_t v_res_37_; lean_object* v_r_38_; 
v_res_37_ = l_Substring_Raw_isEmpty(v_ss_36_);
lean_dec_ref(v_ss_36_);
v_r_38_ = lean_box(v_res_37_);
return v_r_38_;
}
}
LEAN_EXPORT uint8_t lean_substring_isempty(lean_object* v_ss_39_){
_start:
{
lean_object* v_startPos_40_; lean_object* v_stopPos_41_; lean_object* v___x_42_; lean_object* v___x_43_; uint8_t v___x_44_; 
v_startPos_40_ = lean_ctor_get(v_ss_39_, 1);
lean_inc(v_startPos_40_);
v_stopPos_41_ = lean_ctor_get(v_ss_39_, 2);
lean_inc(v_stopPos_41_);
lean_dec_ref(v_ss_39_);
v___x_42_ = lean_nat_sub(v_stopPos_41_, v_startPos_40_);
lean_dec(v_startPos_40_);
lean_dec(v_stopPos_41_);
v___x_43_ = lean_unsigned_to_nat(0u);
v___x_44_ = lean_nat_dec_eq(v___x_42_, v___x_43_);
lean_dec(v___x_42_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_isEmptyImpl___boxed(lean_object* v_ss_45_){
_start:
{
uint8_t v_res_46_; lean_object* v_r_47_; 
v_res_46_ = lean_substring_isempty(v_ss_45_);
v_r_47_ = lean_box(v_res_46_);
return v_r_47_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_toString(lean_object* v_x_48_){
_start:
{
lean_object* v_str_49_; lean_object* v_startPos_50_; lean_object* v_stopPos_51_; lean_object* v___x_52_; 
v_str_49_ = lean_ctor_get(v_x_48_, 0);
v_startPos_50_ = lean_ctor_get(v_x_48_, 1);
v_stopPos_51_ = lean_ctor_get(v_x_48_, 2);
v___x_52_ = lean_string_utf8_extract(v_str_49_, v_startPos_50_, v_stopPos_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_toString___boxed(lean_object* v_x_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = l_Substring_Raw_toString(v_x_53_);
lean_dec_ref(v_x_53_);
return v_res_54_;
}
}
LEAN_EXPORT lean_object* lean_substring_tostring(lean_object* v_a_55_){
_start:
{
lean_object* v_str_56_; lean_object* v_startPos_57_; lean_object* v_stopPos_58_; lean_object* v___x_59_; 
v_str_56_ = lean_ctor_get(v_a_55_, 0);
lean_inc_ref(v_str_56_);
v_startPos_57_ = lean_ctor_get(v_a_55_, 1);
lean_inc(v_startPos_57_);
v_stopPos_58_ = lean_ctor_get(v_a_55_, 2);
lean_inc(v_stopPos_58_);
lean_dec_ref(v_a_55_);
v___x_59_ = lean_string_utf8_extract(v_str_56_, v_startPos_57_, v_stopPos_58_);
lean_dec(v_stopPos_58_);
lean_dec(v_startPos_57_);
lean_dec_ref(v_str_56_);
return v___x_59_;
}
}
LEAN_EXPORT uint32_t l_Substring_Raw_get(lean_object* v_x_60_, lean_object* v_x_61_){
_start:
{
lean_object* v_str_62_; lean_object* v_startPos_63_; lean_object* v___x_64_; uint32_t v___x_65_; 
v_str_62_ = lean_ctor_get(v_x_60_, 0);
v_startPos_63_ = lean_ctor_get(v_x_60_, 1);
v___x_64_ = lean_nat_add(v_startPos_63_, v_x_61_);
v___x_65_ = lean_string_utf8_get(v_str_62_, v___x_64_);
lean_dec(v___x_64_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_get___boxed(lean_object* v_x_66_, lean_object* v_x_67_){
_start:
{
uint32_t v_res_68_; lean_object* v_r_69_; 
v_res_68_ = l_Substring_Raw_get(v_x_66_, v_x_67_);
lean_dec(v_x_67_);
lean_dec_ref(v_x_66_);
v_r_69_ = lean_box_uint32(v_res_68_);
return v_r_69_;
}
}
LEAN_EXPORT uint32_t lean_substring_get(lean_object* v_a_70_, lean_object* v_a_71_){
_start:
{
lean_object* v_str_72_; lean_object* v_startPos_73_; lean_object* v___x_74_; uint32_t v___x_75_; 
v_str_72_ = lean_ctor_get(v_a_70_, 0);
lean_inc_ref(v_str_72_);
v_startPos_73_ = lean_ctor_get(v_a_70_, 1);
lean_inc(v_startPos_73_);
lean_dec_ref(v_a_70_);
v___x_74_ = lean_nat_add(v_startPos_73_, v_a_71_);
lean_dec(v_a_71_);
lean_dec(v_startPos_73_);
v___x_75_ = lean_string_utf8_get(v_str_72_, v___x_74_);
lean_dec(v___x_74_);
lean_dec_ref(v_str_72_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_getImpl___boxed(lean_object* v_a_76_, lean_object* v_a_77_){
_start:
{
uint32_t v_res_78_; lean_object* v_r_79_; 
v_res_78_ = lean_substring_get(v_a_76_, v_a_77_);
v_r_79_ = lean_box_uint32(v_res_78_);
return v_r_79_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_next(lean_object* v_x_80_, lean_object* v_x_81_){
_start:
{
lean_object* v_str_82_; lean_object* v_startPos_83_; lean_object* v_stopPos_84_; lean_object* v_absP_85_; uint8_t v_decide_86_; 
v_str_82_ = lean_ctor_get(v_x_80_, 0);
v_startPos_83_ = lean_ctor_get(v_x_80_, 1);
v_stopPos_84_ = lean_ctor_get(v_x_80_, 2);
v_absP_85_ = lean_nat_add(v_startPos_83_, v_x_81_);
v_decide_86_ = lean_nat_dec_eq(v_absP_85_, v_stopPos_84_);
if (v_decide_86_ == 0)
{
lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_87_ = lean_string_utf8_next(v_str_82_, v_absP_85_);
lean_dec(v_absP_85_);
v___x_88_ = lean_nat_sub(v___x_87_, v_startPos_83_);
lean_dec(v___x_87_);
return v___x_88_;
}
else
{
lean_dec(v_absP_85_);
lean_inc(v_x_81_);
return v_x_81_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_next___boxed(lean_object* v_x_89_, lean_object* v_x_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l_Substring_Raw_next(v_x_89_, v_x_90_);
lean_dec(v_x_90_);
lean_dec_ref(v_x_89_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_get_match__1_splitter___redArg(lean_object* v_x_92_, lean_object* v_x_93_, lean_object* v_h__1_94_){
_start:
{
lean_object* v_str_95_; lean_object* v_startPos_96_; lean_object* v_stopPos_97_; lean_object* v___x_98_; 
v_str_95_ = lean_ctor_get(v_x_92_, 0);
lean_inc_ref(v_str_95_);
v_startPos_96_ = lean_ctor_get(v_x_92_, 1);
lean_inc(v_startPos_96_);
v_stopPos_97_ = lean_ctor_get(v_x_92_, 2);
lean_inc(v_stopPos_97_);
lean_dec_ref(v_x_92_);
v___x_98_ = lean_apply_4(v_h__1_94_, v_str_95_, v_startPos_96_, v_stopPos_97_, v_x_93_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_get_match__1_splitter(lean_object* v_motive_99_, lean_object* v_x_100_, lean_object* v_x_101_, lean_object* v_h__1_102_){
_start:
{
lean_object* v_str_103_; lean_object* v_startPos_104_; lean_object* v_stopPos_105_; lean_object* v___x_106_; 
v_str_103_ = lean_ctor_get(v_x_100_, 0);
lean_inc_ref(v_str_103_);
v_startPos_104_ = lean_ctor_get(v_x_100_, 1);
lean_inc(v_startPos_104_);
v_stopPos_105_ = lean_ctor_get(v_x_100_, 2);
lean_inc(v_stopPos_105_);
lean_dec_ref(v_x_100_);
v___x_106_ = lean_apply_4(v_h__1_102_, v_str_103_, v_startPos_104_, v_stopPos_105_, v_x_101_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_prev(lean_object* v_x_107_, lean_object* v_x_108_){
_start:
{
lean_object* v_str_109_; lean_object* v_startPos_110_; lean_object* v_absP_111_; uint8_t v_decide_112_; 
v_str_109_ = lean_ctor_get(v_x_107_, 0);
v_startPos_110_ = lean_ctor_get(v_x_107_, 1);
v_absP_111_ = lean_nat_add(v_startPos_110_, v_x_108_);
v_decide_112_ = lean_nat_dec_eq(v_absP_111_, v_startPos_110_);
if (v_decide_112_ == 0)
{
lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_113_ = lean_string_utf8_prev(v_str_109_, v_absP_111_);
lean_dec(v_absP_111_);
v___x_114_ = lean_nat_sub(v___x_113_, v_startPos_110_);
lean_dec(v___x_113_);
return v___x_114_;
}
else
{
lean_dec(v_absP_111_);
lean_inc(v_x_108_);
return v_x_108_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_prev___boxed(lean_object* v_x_115_, lean_object* v_x_116_){
_start:
{
lean_object* v_res_117_; 
v_res_117_ = l_Substring_Raw_prev(v_x_115_, v_x_116_);
lean_dec(v_x_116_);
lean_dec_ref(v_x_115_);
return v_res_117_;
}
}
LEAN_EXPORT lean_object* lean_substring_prev(lean_object* v_a_118_, lean_object* v_a_119_){
_start:
{
lean_object* v_str_120_; lean_object* v_startPos_121_; lean_object* v_absP_122_; uint8_t v_decide_123_; 
v_str_120_ = lean_ctor_get(v_a_118_, 0);
lean_inc_ref(v_str_120_);
v_startPos_121_ = lean_ctor_get(v_a_118_, 1);
lean_inc(v_startPos_121_);
lean_dec_ref(v_a_118_);
v_absP_122_ = lean_nat_add(v_startPos_121_, v_a_119_);
v_decide_123_ = lean_nat_dec_eq(v_absP_122_, v_startPos_121_);
if (v_decide_123_ == 0)
{
lean_object* v___x_124_; lean_object* v___x_125_; 
lean_dec(v_a_119_);
v___x_124_ = lean_string_utf8_prev(v_str_120_, v_absP_122_);
lean_dec(v_absP_122_);
lean_dec_ref(v_str_120_);
v___x_125_ = lean_nat_sub(v___x_124_, v_startPos_121_);
lean_dec(v_startPos_121_);
lean_dec(v___x_124_);
return v___x_125_;
}
else
{
lean_dec(v_absP_122_);
lean_dec(v_startPos_121_);
lean_dec_ref(v_str_120_);
return v_a_119_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_nextn(lean_object* v_x_126_, lean_object* v_x_127_, lean_object* v_x_128_){
_start:
{
lean_object* v_zero_129_; uint8_t v_isZero_130_; 
v_zero_129_ = lean_unsigned_to_nat(0u);
v_isZero_130_ = lean_nat_dec_eq(v_x_127_, v_zero_129_);
if (v_isZero_130_ == 1)
{
lean_dec(v_x_127_);
return v_x_128_;
}
else
{
lean_object* v_str_131_; lean_object* v_startPos_132_; lean_object* v_stopPos_133_; lean_object* v_one_134_; lean_object* v_n_135_; lean_object* v_absP_136_; uint8_t v_decide_137_; 
v_str_131_ = lean_ctor_get(v_x_126_, 0);
v_startPos_132_ = lean_ctor_get(v_x_126_, 1);
v_stopPos_133_ = lean_ctor_get(v_x_126_, 2);
v_one_134_ = lean_unsigned_to_nat(1u);
v_n_135_ = lean_nat_sub(v_x_127_, v_one_134_);
lean_dec(v_x_127_);
v_absP_136_ = lean_nat_add(v_startPos_132_, v_x_128_);
v_decide_137_ = lean_nat_dec_eq(v_absP_136_, v_stopPos_133_);
if (v_decide_137_ == 0)
{
lean_object* v___x_138_; lean_object* v___x_139_; 
lean_dec(v_x_128_);
v___x_138_ = lean_string_utf8_next(v_str_131_, v_absP_136_);
lean_dec(v_absP_136_);
v___x_139_ = lean_nat_sub(v___x_138_, v_startPos_132_);
lean_dec(v___x_138_);
v_x_127_ = v_n_135_;
v_x_128_ = v___x_139_;
goto _start;
}
else
{
lean_dec(v_absP_136_);
v_x_127_ = v_n_135_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_nextn___boxed(lean_object* v_x_142_, lean_object* v_x_143_, lean_object* v_x_144_){
_start:
{
lean_object* v_res_145_; 
v_res_145_ = l_Substring_Raw_nextn(v_x_142_, v_x_143_, v_x_144_);
lean_dec_ref(v_x_142_);
return v_res_145_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_prevn(lean_object* v_x_146_, lean_object* v_x_147_, lean_object* v_x_148_){
_start:
{
lean_object* v_zero_149_; uint8_t v_isZero_150_; 
v_zero_149_ = lean_unsigned_to_nat(0u);
v_isZero_150_ = lean_nat_dec_eq(v_x_147_, v_zero_149_);
if (v_isZero_150_ == 1)
{
lean_dec(v_x_147_);
return v_x_148_;
}
else
{
lean_object* v_str_151_; lean_object* v_startPos_152_; lean_object* v_one_153_; lean_object* v_n_154_; lean_object* v_absP_155_; uint8_t v_decide_156_; 
v_str_151_ = lean_ctor_get(v_x_146_, 0);
v_startPos_152_ = lean_ctor_get(v_x_146_, 1);
v_one_153_ = lean_unsigned_to_nat(1u);
v_n_154_ = lean_nat_sub(v_x_147_, v_one_153_);
lean_dec(v_x_147_);
v_absP_155_ = lean_nat_add(v_startPos_152_, v_x_148_);
v_decide_156_ = lean_nat_dec_eq(v_absP_155_, v_startPos_152_);
if (v_decide_156_ == 0)
{
lean_object* v___x_157_; lean_object* v___x_158_; 
lean_dec(v_x_148_);
v___x_157_ = lean_string_utf8_prev(v_str_151_, v_absP_155_);
lean_dec(v_absP_155_);
v___x_158_ = lean_nat_sub(v___x_157_, v_startPos_152_);
lean_dec(v___x_157_);
v_x_147_ = v_n_154_;
v_x_148_ = v___x_158_;
goto _start;
}
else
{
lean_dec(v_absP_155_);
v_x_147_ = v_n_154_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_prevn___boxed(lean_object* v_x_161_, lean_object* v_x_162_, lean_object* v_x_163_){
_start:
{
lean_object* v_res_164_; 
v_res_164_ = l_Substring_Raw_prevn(v_x_161_, v_x_162_, v_x_163_);
lean_dec_ref(v_x_161_);
return v_res_164_;
}
}
LEAN_EXPORT uint32_t l_Substring_Raw_front(lean_object* v_s_165_){
_start:
{
lean_object* v_str_166_; lean_object* v_startPos_167_; uint32_t v___x_168_; 
v_str_166_ = lean_ctor_get(v_s_165_, 0);
v_startPos_167_ = lean_ctor_get(v_s_165_, 1);
v___x_168_ = lean_string_utf8_get(v_str_166_, v_startPos_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_front___boxed(lean_object* v_s_169_){
_start:
{
uint32_t v_res_170_; lean_object* v_r_171_; 
v_res_170_ = l_Substring_Raw_front(v_s_169_);
lean_dec_ref(v_s_169_);
v_r_171_ = lean_box_uint32(v_res_170_);
return v_r_171_;
}
}
LEAN_EXPORT uint32_t lean_substring_front(lean_object* v_s_172_){
_start:
{
lean_object* v_str_173_; lean_object* v_startPos_174_; uint32_t v___x_175_; 
v_str_173_ = lean_ctor_get(v_s_172_, 0);
lean_inc_ref(v_str_173_);
v_startPos_174_ = lean_ctor_get(v_s_172_, 1);
lean_inc(v_startPos_174_);
lean_dec_ref(v_s_172_);
v___x_175_ = lean_string_utf8_get(v_str_173_, v_startPos_174_);
lean_dec(v_startPos_174_);
lean_dec_ref(v_str_173_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_frontImpl___boxed(lean_object* v_s_176_){
_start:
{
uint32_t v_res_177_; lean_object* v_r_178_; 
v_res_177_ = lean_substring_front(v_s_176_);
v_r_178_ = lean_box_uint32(v_res_177_);
return v_r_178_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___lam__0(lean_object* v_stopPos_179_, lean_object* v_startPos_180_, lean_object* v_str_181_, uint32_t v_c_182_, lean_object* v___x_183_, lean_object* v_it_184_, lean_object* v_acc_185_, lean_object* v_hP_186_, lean_object* v_recur_187_){
_start:
{
lean_object* v___x_188_; uint8_t v_decide_189_; 
v___x_188_ = lean_nat_sub(v_stopPos_179_, v_startPos_180_);
v_decide_189_ = lean_nat_dec_eq(v_it_184_, v___x_188_);
lean_dec(v___x_188_);
if (v_decide_189_ == 0)
{
lean_object* v___x_190_; uint32_t v___x_191_; uint8_t v___x_192_; 
v___x_190_ = lean_nat_add(v_startPos_180_, v_it_184_);
v___x_191_ = lean_string_utf8_get_fast(v_str_181_, v___x_190_);
v___x_192_ = lean_uint32_dec_eq(v___x_191_, v_c_182_);
if (v___x_192_ == 0)
{
lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
lean_dec(v_it_184_);
v___x_193_ = lean_string_utf8_next_fast(v_str_181_, v___x_190_);
lean_dec(v___x_190_);
v___x_194_ = lean_nat_sub(v___x_193_, v_startPos_180_);
v___x_195_ = lean_apply_4(v_recur_187_, v___x_194_, v___x_183_, lean_box(0), lean_box(0));
return v___x_195_;
}
else
{
lean_object* v___x_196_; 
lean_dec(v___x_190_);
lean_dec_ref(v_recur_187_);
lean_dec(v___x_183_);
v___x_196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_196_, 0, v_it_184_);
return v___x_196_;
}
}
else
{
lean_dec_ref(v_recur_187_);
lean_dec(v_it_184_);
lean_dec(v___x_183_);
lean_inc(v_acc_185_);
return v_acc_185_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___lam__0___boxed(lean_object* v_stopPos_197_, lean_object* v_startPos_198_, lean_object* v_str_199_, lean_object* v_c_200_, lean_object* v___x_201_, lean_object* v_it_202_, lean_object* v_acc_203_, lean_object* v_hP_204_, lean_object* v_recur_205_){
_start:
{
uint32_t v_c_boxed_206_; lean_object* v_res_207_; 
v_c_boxed_206_ = lean_unbox_uint32(v_c_200_);
lean_dec(v_c_200_);
v_res_207_ = l_Substring_Raw_posOf___lam__0(v_stopPos_197_, v_startPos_198_, v_str_199_, v_c_boxed_206_, v___x_201_, v_it_202_, v_acc_203_, v_hP_204_, v_recur_205_);
lean_dec(v_acc_203_);
lean_dec_ref(v_str_199_);
lean_dec(v_startPos_198_);
lean_dec(v_stopPos_197_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_posOf(lean_object* v_s_208_, uint32_t v_c_209_){
_start:
{
lean_object* v_str_210_; lean_object* v_startPos_211_; lean_object* v_stopPos_212_; uint8_t v___y_214_; uint8_t v___x_223_; 
v_str_210_ = lean_ctor_get(v_s_208_, 0);
lean_inc_ref(v_str_210_);
v_startPos_211_ = lean_ctor_get(v_s_208_, 1);
lean_inc(v_startPos_211_);
v_stopPos_212_ = lean_ctor_get(v_s_208_, 2);
lean_inc(v_stopPos_212_);
lean_dec_ref(v_s_208_);
v___x_223_ = lean_string_is_valid_pos(v_str_210_, v_startPos_211_);
if (v___x_223_ == 0)
{
v___y_214_ = v___x_223_;
goto v___jp_213_;
}
else
{
uint8_t v___x_224_; 
v___x_224_ = lean_string_is_valid_pos(v_str_210_, v_stopPos_212_);
if (v___x_224_ == 0)
{
v___y_214_ = v___x_224_;
goto v___jp_213_;
}
else
{
uint8_t v___x_225_; 
v___x_225_ = lean_nat_dec_le(v_startPos_211_, v_stopPos_212_);
v___y_214_ = v___x_225_;
goto v___jp_213_;
}
}
v___jp_213_:
{
if (v___y_214_ == 0)
{
lean_object* v___x_215_; 
lean_dec_ref(v_str_210_);
v___x_215_ = lean_nat_sub(v_stopPos_212_, v_startPos_211_);
lean_dec(v_startPos_211_);
lean_dec(v_stopPos_212_);
return v___x_215_;
}
else
{
lean_object* v_searcher_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___f_219_; lean_object* v___x_220_; 
v_searcher_216_ = lean_unsigned_to_nat(0u);
v___x_217_ = lean_box(0);
v___x_218_ = lean_box_uint32(v_c_209_);
lean_inc(v_startPos_211_);
lean_inc(v_stopPos_212_);
v___f_219_ = lean_alloc_closure((void*)(l_Substring_Raw_posOf___lam__0___boxed), 9, 5);
lean_closure_set(v___f_219_, 0, v_stopPos_212_);
lean_closure_set(v___f_219_, 1, v_startPos_211_);
lean_closure_set(v___f_219_, 2, v_str_210_);
lean_closure_set(v___f_219_, 3, v___x_218_);
lean_closure_set(v___f_219_, 4, v___x_217_);
v___x_220_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_219_, v_searcher_216_, v___x_217_, lean_box(0));
if (lean_obj_tag(v___x_220_) == 0)
{
lean_object* v___x_221_; 
v___x_221_ = lean_nat_sub(v_stopPos_212_, v_startPos_211_);
lean_dec(v_startPos_211_);
lean_dec(v_stopPos_212_);
return v___x_221_;
}
else
{
lean_object* v_val_222_; 
lean_dec(v_stopPos_212_);
lean_dec(v_startPos_211_);
v_val_222_ = lean_ctor_get(v___x_220_, 0);
lean_inc(v_val_222_);
lean_dec_ref_known(v___x_220_, 1);
return v_val_222_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___boxed(lean_object* v_s_226_, lean_object* v_c_227_){
_start:
{
uint32_t v_c_boxed_228_; lean_object* v_res_229_; 
v_c_boxed_228_ = lean_unbox_uint32(v_c_227_);
lean_dec(v_c_227_);
v_res_229_ = l_Substring_Raw_posOf(v_s_226_, v_c_boxed_228_);
return v_res_229_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_drop(lean_object* v_x_230_, lean_object* v_x_231_){
_start:
{
lean_object* v_str_232_; lean_object* v_startPos_233_; lean_object* v_stopPos_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_238_; uint8_t v_isShared_239_; uint8_t v_isSharedCheck_244_; 
v_str_232_ = lean_ctor_get(v_x_230_, 0);
lean_inc_ref(v_str_232_);
v_startPos_233_ = lean_ctor_get(v_x_230_, 1);
lean_inc(v_startPos_233_);
v_stopPos_234_ = lean_ctor_get(v_x_230_, 2);
lean_inc(v_stopPos_234_);
v___x_235_ = lean_unsigned_to_nat(0u);
v___x_236_ = l_Substring_Raw_nextn(v_x_230_, v_x_231_, v___x_235_);
v_isSharedCheck_244_ = !lean_is_exclusive(v_x_230_);
if (v_isSharedCheck_244_ == 0)
{
lean_object* v_unused_245_; lean_object* v_unused_246_; lean_object* v_unused_247_; 
v_unused_245_ = lean_ctor_get(v_x_230_, 2);
lean_dec(v_unused_245_);
v_unused_246_ = lean_ctor_get(v_x_230_, 1);
lean_dec(v_unused_246_);
v_unused_247_ = lean_ctor_get(v_x_230_, 0);
lean_dec(v_unused_247_);
v___x_238_ = v_x_230_;
v_isShared_239_ = v_isSharedCheck_244_;
goto v_resetjp_237_;
}
else
{
lean_dec(v_x_230_);
v___x_238_ = lean_box(0);
v_isShared_239_ = v_isSharedCheck_244_;
goto v_resetjp_237_;
}
v_resetjp_237_:
{
lean_object* v___x_240_; lean_object* v___x_242_; 
v___x_240_ = lean_nat_add(v_startPos_233_, v___x_236_);
lean_dec(v___x_236_);
lean_dec(v_startPos_233_);
if (v_isShared_239_ == 0)
{
lean_ctor_set(v___x_238_, 1, v___x_240_);
v___x_242_ = v___x_238_;
goto v_reusejp_241_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v_str_232_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v___x_240_);
lean_ctor_set(v_reuseFailAlloc_243_, 2, v_stopPos_234_);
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
LEAN_EXPORT lean_object* lean_substring_drop(lean_object* v_a_248_, lean_object* v_a_249_){
_start:
{
lean_object* v_str_250_; lean_object* v_startPos_251_; lean_object* v_stopPos_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_262_; 
v_str_250_ = lean_ctor_get(v_a_248_, 0);
lean_inc_ref(v_str_250_);
v_startPos_251_ = lean_ctor_get(v_a_248_, 1);
lean_inc(v_startPos_251_);
v_stopPos_252_ = lean_ctor_get(v_a_248_, 2);
lean_inc(v_stopPos_252_);
v___x_253_ = lean_unsigned_to_nat(0u);
v___x_254_ = l_Substring_Raw_nextn(v_a_248_, v_a_249_, v___x_253_);
v_isSharedCheck_262_ = !lean_is_exclusive(v_a_248_);
if (v_isSharedCheck_262_ == 0)
{
lean_object* v_unused_263_; lean_object* v_unused_264_; lean_object* v_unused_265_; 
v_unused_263_ = lean_ctor_get(v_a_248_, 2);
lean_dec(v_unused_263_);
v_unused_264_ = lean_ctor_get(v_a_248_, 1);
lean_dec(v_unused_264_);
v_unused_265_ = lean_ctor_get(v_a_248_, 0);
lean_dec(v_unused_265_);
v___x_256_ = v_a_248_;
v_isShared_257_ = v_isSharedCheck_262_;
goto v_resetjp_255_;
}
else
{
lean_dec(v_a_248_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_262_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
lean_object* v___x_258_; lean_object* v___x_260_; 
v___x_258_ = lean_nat_add(v_startPos_251_, v___x_254_);
lean_dec(v___x_254_);
lean_dec(v_startPos_251_);
if (v_isShared_257_ == 0)
{
lean_ctor_set(v___x_256_, 1, v___x_258_);
v___x_260_ = v___x_256_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v_str_250_);
lean_ctor_set(v_reuseFailAlloc_261_, 1, v___x_258_);
lean_ctor_set(v_reuseFailAlloc_261_, 2, v_stopPos_252_);
v___x_260_ = v_reuseFailAlloc_261_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
return v___x_260_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_dropRight(lean_object* v_x_266_, lean_object* v_x_267_){
_start:
{
lean_object* v_str_268_; lean_object* v_startPos_269_; lean_object* v_stopPos_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_274_; uint8_t v_isShared_275_; uint8_t v_isSharedCheck_280_; 
v_str_268_ = lean_ctor_get(v_x_266_, 0);
lean_inc_ref(v_str_268_);
v_startPos_269_ = lean_ctor_get(v_x_266_, 1);
lean_inc(v_startPos_269_);
v_stopPos_270_ = lean_ctor_get(v_x_266_, 2);
v___x_271_ = lean_nat_sub(v_stopPos_270_, v_startPos_269_);
v___x_272_ = l_Substring_Raw_prevn(v_x_266_, v_x_267_, v___x_271_);
v_isSharedCheck_280_ = !lean_is_exclusive(v_x_266_);
if (v_isSharedCheck_280_ == 0)
{
lean_object* v_unused_281_; lean_object* v_unused_282_; lean_object* v_unused_283_; 
v_unused_281_ = lean_ctor_get(v_x_266_, 2);
lean_dec(v_unused_281_);
v_unused_282_ = lean_ctor_get(v_x_266_, 1);
lean_dec(v_unused_282_);
v_unused_283_ = lean_ctor_get(v_x_266_, 0);
lean_dec(v_unused_283_);
v___x_274_ = v_x_266_;
v_isShared_275_ = v_isSharedCheck_280_;
goto v_resetjp_273_;
}
else
{
lean_dec(v_x_266_);
v___x_274_ = lean_box(0);
v_isShared_275_ = v_isSharedCheck_280_;
goto v_resetjp_273_;
}
v_resetjp_273_:
{
lean_object* v___x_276_; lean_object* v___x_278_; 
v___x_276_ = lean_nat_add(v_startPos_269_, v___x_272_);
lean_dec(v___x_272_);
if (v_isShared_275_ == 0)
{
lean_ctor_set(v___x_274_, 2, v___x_276_);
v___x_278_ = v___x_274_;
goto v_reusejp_277_;
}
else
{
lean_object* v_reuseFailAlloc_279_; 
v_reuseFailAlloc_279_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_279_, 0, v_str_268_);
lean_ctor_set(v_reuseFailAlloc_279_, 1, v_startPos_269_);
lean_ctor_set(v_reuseFailAlloc_279_, 2, v___x_276_);
v___x_278_ = v_reuseFailAlloc_279_;
goto v_reusejp_277_;
}
v_reusejp_277_:
{
return v___x_278_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_take(lean_object* v_x_284_, lean_object* v_x_285_){
_start:
{
lean_object* v_str_286_; lean_object* v_startPos_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_291_; uint8_t v_isShared_292_; uint8_t v_isSharedCheck_297_; 
v_str_286_ = lean_ctor_get(v_x_284_, 0);
lean_inc_ref(v_str_286_);
v_startPos_287_ = lean_ctor_get(v_x_284_, 1);
lean_inc(v_startPos_287_);
v___x_288_ = lean_unsigned_to_nat(0u);
v___x_289_ = l_Substring_Raw_nextn(v_x_284_, v_x_285_, v___x_288_);
v_isSharedCheck_297_ = !lean_is_exclusive(v_x_284_);
if (v_isSharedCheck_297_ == 0)
{
lean_object* v_unused_298_; lean_object* v_unused_299_; lean_object* v_unused_300_; 
v_unused_298_ = lean_ctor_get(v_x_284_, 2);
lean_dec(v_unused_298_);
v_unused_299_ = lean_ctor_get(v_x_284_, 1);
lean_dec(v_unused_299_);
v_unused_300_ = lean_ctor_get(v_x_284_, 0);
lean_dec(v_unused_300_);
v___x_291_ = v_x_284_;
v_isShared_292_ = v_isSharedCheck_297_;
goto v_resetjp_290_;
}
else
{
lean_dec(v_x_284_);
v___x_291_ = lean_box(0);
v_isShared_292_ = v_isSharedCheck_297_;
goto v_resetjp_290_;
}
v_resetjp_290_:
{
lean_object* v___x_293_; lean_object* v___x_295_; 
v___x_293_ = lean_nat_add(v_startPos_287_, v___x_289_);
lean_dec(v___x_289_);
if (v_isShared_292_ == 0)
{
lean_ctor_set(v___x_291_, 2, v___x_293_);
v___x_295_ = v___x_291_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v_str_286_);
lean_ctor_set(v_reuseFailAlloc_296_, 1, v_startPos_287_);
lean_ctor_set(v_reuseFailAlloc_296_, 2, v___x_293_);
v___x_295_ = v_reuseFailAlloc_296_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
return v___x_295_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeRight(lean_object* v_x_301_, lean_object* v_x_302_){
_start:
{
lean_object* v_str_303_; lean_object* v_startPos_304_; lean_object* v_stopPos_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_309_; uint8_t v_isShared_310_; uint8_t v_isSharedCheck_315_; 
v_str_303_ = lean_ctor_get(v_x_301_, 0);
lean_inc_ref(v_str_303_);
v_startPos_304_ = lean_ctor_get(v_x_301_, 1);
lean_inc(v_startPos_304_);
v_stopPos_305_ = lean_ctor_get(v_x_301_, 2);
lean_inc(v_stopPos_305_);
v___x_306_ = lean_nat_sub(v_stopPos_305_, v_startPos_304_);
v___x_307_ = l_Substring_Raw_prevn(v_x_301_, v_x_302_, v___x_306_);
v_isSharedCheck_315_ = !lean_is_exclusive(v_x_301_);
if (v_isSharedCheck_315_ == 0)
{
lean_object* v_unused_316_; lean_object* v_unused_317_; lean_object* v_unused_318_; 
v_unused_316_ = lean_ctor_get(v_x_301_, 2);
lean_dec(v_unused_316_);
v_unused_317_ = lean_ctor_get(v_x_301_, 1);
lean_dec(v_unused_317_);
v_unused_318_ = lean_ctor_get(v_x_301_, 0);
lean_dec(v_unused_318_);
v___x_309_ = v_x_301_;
v_isShared_310_ = v_isSharedCheck_315_;
goto v_resetjp_308_;
}
else
{
lean_dec(v_x_301_);
v___x_309_ = lean_box(0);
v_isShared_310_ = v_isSharedCheck_315_;
goto v_resetjp_308_;
}
v_resetjp_308_:
{
lean_object* v___x_311_; lean_object* v___x_313_; 
v___x_311_ = lean_nat_add(v_startPos_304_, v___x_307_);
lean_dec(v___x_307_);
lean_dec(v_startPos_304_);
if (v_isShared_310_ == 0)
{
lean_ctor_set(v___x_309_, 1, v___x_311_);
v___x_313_ = v___x_309_;
goto v_reusejp_312_;
}
else
{
lean_object* v_reuseFailAlloc_314_; 
v_reuseFailAlloc_314_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_314_, 0, v_str_303_);
lean_ctor_set(v_reuseFailAlloc_314_, 1, v___x_311_);
lean_ctor_set(v_reuseFailAlloc_314_, 2, v_stopPos_305_);
v___x_313_ = v_reuseFailAlloc_314_;
goto v_reusejp_312_;
}
v_reusejp_312_:
{
return v___x_313_;
}
}
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_atEnd(lean_object* v_x_319_, lean_object* v_x_320_){
_start:
{
lean_object* v_startPos_321_; lean_object* v_stopPos_322_; lean_object* v___x_323_; uint8_t v_decide_324_; 
v_startPos_321_ = lean_ctor_get(v_x_319_, 1);
v_stopPos_322_ = lean_ctor_get(v_x_319_, 2);
v___x_323_ = lean_nat_add(v_startPos_321_, v_x_320_);
v_decide_324_ = lean_nat_dec_eq(v___x_323_, v_stopPos_322_);
lean_dec(v___x_323_);
return v_decide_324_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_atEnd___boxed(lean_object* v_x_325_, lean_object* v_x_326_){
_start:
{
uint8_t v_res_327_; lean_object* v_r_328_; 
v_res_327_ = l_Substring_Raw_atEnd(v_x_325_, v_x_326_);
lean_dec(v_x_326_);
lean_dec_ref(v_x_325_);
v_r_328_ = lean_box(v_res_327_);
return v_r_328_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_extract(lean_object* v_x_333_, lean_object* v_x_334_, lean_object* v_x_335_){
_start:
{
lean_object* v_str_336_; lean_object* v_startPos_337_; lean_object* v_stopPos_338_; lean_object* v___x_340_; uint8_t v_isShared_341_; uint8_t v_isSharedCheck_356_; 
v_str_336_ = lean_ctor_get(v_x_333_, 0);
v_startPos_337_ = lean_ctor_get(v_x_333_, 1);
v_stopPos_338_ = lean_ctor_get(v_x_333_, 2);
v_isSharedCheck_356_ = !lean_is_exclusive(v_x_333_);
if (v_isSharedCheck_356_ == 0)
{
v___x_340_ = v_x_333_;
v_isShared_341_ = v_isSharedCheck_356_;
goto v_resetjp_339_;
}
else
{
lean_inc(v_stopPos_338_);
lean_inc(v_startPos_337_);
lean_inc(v_str_336_);
lean_dec(v_x_333_);
v___x_340_ = lean_box(0);
v_isShared_341_ = v_isSharedCheck_356_;
goto v_resetjp_339_;
}
v_resetjp_339_:
{
lean_object* v___y_343_; uint8_t v___x_352_; 
v___x_352_ = lean_nat_dec_le(v_x_335_, v_x_334_);
if (v___x_352_ == 0)
{
lean_object* v___x_353_; uint8_t v___x_354_; 
v___x_353_ = lean_nat_add(v_startPos_337_, v_x_334_);
v___x_354_ = lean_nat_dec_le(v_stopPos_338_, v___x_353_);
if (v___x_354_ == 0)
{
v___y_343_ = v___x_353_;
goto v___jp_342_;
}
else
{
lean_dec(v___x_353_);
lean_inc(v_stopPos_338_);
v___y_343_ = v_stopPos_338_;
goto v___jp_342_;
}
}
else
{
lean_object* v___x_355_; 
lean_del_object(v___x_340_);
lean_dec(v_stopPos_338_);
lean_dec(v_startPos_337_);
lean_dec_ref(v_str_336_);
v___x_355_ = ((lean_object*)(l_Substring_Raw_extract___closed__1));
return v___x_355_;
}
v___jp_342_:
{
lean_object* v___x_344_; uint8_t v___x_345_; 
v___x_344_ = lean_nat_add(v_startPos_337_, v_x_335_);
lean_dec(v_startPos_337_);
v___x_345_ = lean_nat_dec_le(v_stopPos_338_, v___x_344_);
if (v___x_345_ == 0)
{
lean_object* v___x_347_; 
lean_dec(v_stopPos_338_);
if (v_isShared_341_ == 0)
{
lean_ctor_set(v___x_340_, 2, v___x_344_);
lean_ctor_set(v___x_340_, 1, v___y_343_);
v___x_347_ = v___x_340_;
goto v_reusejp_346_;
}
else
{
lean_object* v_reuseFailAlloc_348_; 
v_reuseFailAlloc_348_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_348_, 0, v_str_336_);
lean_ctor_set(v_reuseFailAlloc_348_, 1, v___y_343_);
lean_ctor_set(v_reuseFailAlloc_348_, 2, v___x_344_);
v___x_347_ = v_reuseFailAlloc_348_;
goto v_reusejp_346_;
}
v_reusejp_346_:
{
return v___x_347_;
}
}
else
{
lean_object* v___x_350_; 
lean_dec(v___x_344_);
if (v_isShared_341_ == 0)
{
lean_ctor_set(v___x_340_, 1, v___y_343_);
v___x_350_ = v___x_340_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_351_; 
v_reuseFailAlloc_351_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_351_, 0, v_str_336_);
lean_ctor_set(v_reuseFailAlloc_351_, 1, v___y_343_);
lean_ctor_set(v_reuseFailAlloc_351_, 2, v_stopPos_338_);
v___x_350_ = v_reuseFailAlloc_351_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
return v___x_350_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_extract___boxed(lean_object* v_x_357_, lean_object* v_x_358_, lean_object* v_x_359_){
_start:
{
lean_object* v_res_360_; 
v_res_360_ = l_Substring_Raw_extract(v_x_357_, v_x_358_, v_x_359_);
lean_dec(v_x_359_);
lean_dec(v_x_358_);
return v_res_360_;
}
}
LEAN_EXPORT lean_object* lean_substring_extract(lean_object* v_a_361_, lean_object* v_a_362_, lean_object* v_a_363_){
_start:
{
lean_object* v_str_364_; lean_object* v_startPos_365_; lean_object* v_stopPos_366_; lean_object* v___x_368_; uint8_t v_isShared_369_; uint8_t v_isSharedCheck_384_; 
v_str_364_ = lean_ctor_get(v_a_361_, 0);
v_startPos_365_ = lean_ctor_get(v_a_361_, 1);
v_stopPos_366_ = lean_ctor_get(v_a_361_, 2);
v_isSharedCheck_384_ = !lean_is_exclusive(v_a_361_);
if (v_isSharedCheck_384_ == 0)
{
v___x_368_ = v_a_361_;
v_isShared_369_ = v_isSharedCheck_384_;
goto v_resetjp_367_;
}
else
{
lean_inc(v_stopPos_366_);
lean_inc(v_startPos_365_);
lean_inc(v_str_364_);
lean_dec(v_a_361_);
v___x_368_ = lean_box(0);
v_isShared_369_ = v_isSharedCheck_384_;
goto v_resetjp_367_;
}
v_resetjp_367_:
{
lean_object* v___y_371_; uint8_t v___x_380_; 
v___x_380_ = lean_nat_dec_le(v_a_363_, v_a_362_);
if (v___x_380_ == 0)
{
lean_object* v___x_381_; uint8_t v___x_382_; 
v___x_381_ = lean_nat_add(v_startPos_365_, v_a_362_);
lean_dec(v_a_362_);
v___x_382_ = lean_nat_dec_le(v_stopPos_366_, v___x_381_);
if (v___x_382_ == 0)
{
v___y_371_ = v___x_381_;
goto v___jp_370_;
}
else
{
lean_dec(v___x_381_);
lean_inc(v_stopPos_366_);
v___y_371_ = v_stopPos_366_;
goto v___jp_370_;
}
}
else
{
lean_object* v___x_383_; 
lean_del_object(v___x_368_);
lean_dec(v_stopPos_366_);
lean_dec(v_startPos_365_);
lean_dec_ref(v_str_364_);
lean_dec(v_a_363_);
lean_dec(v_a_362_);
v___x_383_ = ((lean_object*)(l_Substring_Raw_extract___closed__1));
return v___x_383_;
}
v___jp_370_:
{
lean_object* v___x_372_; uint8_t v___x_373_; 
v___x_372_ = lean_nat_add(v_startPos_365_, v_a_363_);
lean_dec(v_a_363_);
lean_dec(v_startPos_365_);
v___x_373_ = lean_nat_dec_le(v_stopPos_366_, v___x_372_);
if (v___x_373_ == 0)
{
lean_object* v___x_375_; 
lean_dec(v_stopPos_366_);
if (v_isShared_369_ == 0)
{
lean_ctor_set(v___x_368_, 2, v___x_372_);
lean_ctor_set(v___x_368_, 1, v___y_371_);
v___x_375_ = v___x_368_;
goto v_reusejp_374_;
}
else
{
lean_object* v_reuseFailAlloc_376_; 
v_reuseFailAlloc_376_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_376_, 0, v_str_364_);
lean_ctor_set(v_reuseFailAlloc_376_, 1, v___y_371_);
lean_ctor_set(v_reuseFailAlloc_376_, 2, v___x_372_);
v___x_375_ = v_reuseFailAlloc_376_;
goto v_reusejp_374_;
}
v_reusejp_374_:
{
return v___x_375_;
}
}
else
{
lean_object* v___x_378_; 
lean_dec(v___x_372_);
if (v_isShared_369_ == 0)
{
lean_ctor_set(v___x_368_, 1, v___y_371_);
v___x_378_ = v___x_368_;
goto v_reusejp_377_;
}
else
{
lean_object* v_reuseFailAlloc_379_; 
v_reuseFailAlloc_379_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_379_, 0, v_str_364_);
lean_ctor_set(v_reuseFailAlloc_379_, 1, v___y_371_);
lean_ctor_set(v_reuseFailAlloc_379_, 2, v_stopPos_366_);
v___x_378_ = v_reuseFailAlloc_379_;
goto v_reusejp_377_;
}
v_reusejp_377_:
{
return v___x_378_;
}
}
}
}
}
}
static lean_object* _init_l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__0(void){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_385_ = ((lean_object*)(l_Substring_Raw_extract___closed__0));
v___x_386_ = lean_string_utf8_byte_size(v___x_385_);
return v___x_386_;
}
}
static lean_object* _init_l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__1(void){
_start:
{
lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_387_ = lean_obj_once(&l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__0, &l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__0_once, _init_l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__0);
v___x_388_ = lean_unsigned_to_nat(0u);
v___x_389_ = ((lean_object*)(l_Substring_Raw_extract___closed__0));
v___x_390_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_390_, 0, v___x_389_);
lean_ctor_set(v___x_390_, 1, v___x_388_);
lean_ctor_set(v___x_390_, 2, v___x_387_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop(lean_object* v_s_391_, lean_object* v_sep_392_, lean_object* v_b_393_, lean_object* v_i_394_, lean_object* v_j_395_, lean_object* v_r_396_){
_start:
{
lean_object* v___y_398_; lean_object* v___y_402_; lean_object* v___y_406_; lean_object* v___y_407_; lean_object* v___y_408_; lean_object* v_str_411_; lean_object* v_startPos_412_; lean_object* v_stopPos_413_; lean_object* v___y_415_; lean_object* v___y_416_; lean_object* v___y_417_; lean_object* v___y_418_; lean_object* v___y_424_; lean_object* v___y_435_; lean_object* v___x_440_; uint8_t v___x_441_; 
v_str_411_ = lean_ctor_get(v_s_391_, 0);
v_startPos_412_ = lean_ctor_get(v_s_391_, 1);
v_stopPos_413_ = lean_ctor_get(v_s_391_, 2);
v___x_440_ = lean_nat_sub(v_stopPos_413_, v_startPos_412_);
v___x_441_ = lean_nat_dec_lt(v_i_394_, v___x_440_);
lean_dec(v___x_440_);
if (v___x_441_ == 0)
{
lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_471_; 
lean_inc(v_stopPos_413_);
lean_inc(v_startPos_412_);
lean_inc_ref(v_str_411_);
v_isSharedCheck_471_ = !lean_is_exclusive(v_s_391_);
if (v_isSharedCheck_471_ == 0)
{
lean_object* v_unused_472_; lean_object* v_unused_473_; lean_object* v_unused_474_; 
v_unused_472_ = lean_ctor_get(v_s_391_, 2);
lean_dec(v_unused_472_);
v_unused_473_ = lean_ctor_get(v_s_391_, 1);
lean_dec(v_unused_473_);
v_unused_474_ = lean_ctor_get(v_s_391_, 0);
lean_dec(v_unused_474_);
v___x_443_ = v_s_391_;
v_isShared_444_ = v_isSharedCheck_471_;
goto v_resetjp_442_;
}
else
{
lean_dec(v_s_391_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_471_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
uint8_t v___x_445_; 
v___x_445_ = lean_string_utf8_at_end(v_sep_392_, v_j_395_);
if (v___x_445_ == 0)
{
uint8_t v___x_446_; 
lean_del_object(v___x_443_);
lean_dec(v_j_395_);
v___x_446_ = lean_nat_dec_le(v_i_394_, v_b_393_);
if (v___x_446_ == 0)
{
lean_object* v___x_447_; uint8_t v___x_448_; 
v___x_447_ = lean_nat_add(v_startPos_412_, v_b_393_);
lean_dec(v_b_393_);
v___x_448_ = lean_nat_dec_le(v_stopPos_413_, v___x_447_);
if (v___x_448_ == 0)
{
v___y_435_ = v___x_447_;
goto v___jp_434_;
}
else
{
lean_dec(v___x_447_);
lean_inc(v_stopPos_413_);
v___y_435_ = v_stopPos_413_;
goto v___jp_434_;
}
}
else
{
lean_object* v___x_449_; 
lean_dec(v_stopPos_413_);
lean_dec(v_startPos_412_);
lean_dec_ref(v_str_411_);
lean_dec(v_i_394_);
lean_dec(v_b_393_);
v___x_449_ = ((lean_object*)(l_Substring_Raw_extract___closed__1));
v___y_398_ = v___x_449_;
goto v___jp_397_;
}
}
else
{
lean_object* v___x_450_; lean_object* v___y_452_; lean_object* v___x_456_; lean_object* v___y_458_; uint8_t v___x_467_; 
v___x_450_ = lean_obj_once(&l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__1, &l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__1_once, _init_l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___closed__1);
v___x_456_ = lean_nat_sub(v_i_394_, v_j_395_);
lean_dec(v_j_395_);
lean_dec(v_i_394_);
v___x_467_ = lean_nat_dec_le(v___x_456_, v_b_393_);
if (v___x_467_ == 0)
{
lean_object* v___x_468_; uint8_t v___x_469_; 
v___x_468_ = lean_nat_add(v_startPos_412_, v_b_393_);
lean_dec(v_b_393_);
v___x_469_ = lean_nat_dec_le(v_stopPos_413_, v___x_468_);
if (v___x_469_ == 0)
{
v___y_458_ = v___x_468_;
goto v___jp_457_;
}
else
{
lean_dec(v___x_468_);
lean_inc(v_stopPos_413_);
v___y_458_ = v_stopPos_413_;
goto v___jp_457_;
}
}
else
{
lean_object* v___x_470_; 
lean_dec(v___x_456_);
lean_del_object(v___x_443_);
lean_dec(v_stopPos_413_);
lean_dec(v_startPos_412_);
lean_dec_ref(v_str_411_);
lean_dec(v_b_393_);
v___x_470_ = ((lean_object*)(l_Substring_Raw_extract___closed__1));
v___y_452_ = v___x_470_;
goto v___jp_451_;
}
v___jp_451_:
{
lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; 
v___x_453_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_453_, 0, v___y_452_);
lean_ctor_set(v___x_453_, 1, v_r_396_);
v___x_454_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_454_, 0, v___x_450_);
lean_ctor_set(v___x_454_, 1, v___x_453_);
v___x_455_ = l_List_reverse___redArg(v___x_454_);
return v___x_455_;
}
v___jp_457_:
{
lean_object* v___x_459_; uint8_t v___x_460_; 
v___x_459_ = lean_nat_add(v_startPos_412_, v___x_456_);
lean_dec(v___x_456_);
lean_dec(v_startPos_412_);
v___x_460_ = lean_nat_dec_le(v_stopPos_413_, v___x_459_);
if (v___x_460_ == 0)
{
lean_object* v___x_462_; 
lean_dec(v_stopPos_413_);
if (v_isShared_444_ == 0)
{
lean_ctor_set(v___x_443_, 2, v___x_459_);
lean_ctor_set(v___x_443_, 1, v___y_458_);
v___x_462_ = v___x_443_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v_str_411_);
lean_ctor_set(v_reuseFailAlloc_463_, 1, v___y_458_);
lean_ctor_set(v_reuseFailAlloc_463_, 2, v___x_459_);
v___x_462_ = v_reuseFailAlloc_463_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
v___y_452_ = v___x_462_;
goto v___jp_451_;
}
}
else
{
lean_object* v___x_465_; 
lean_dec(v___x_459_);
if (v_isShared_444_ == 0)
{
lean_ctor_set(v___x_443_, 1, v___y_458_);
v___x_465_ = v___x_443_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v_str_411_);
lean_ctor_set(v_reuseFailAlloc_466_, 1, v___y_458_);
lean_ctor_set(v_reuseFailAlloc_466_, 2, v_stopPos_413_);
v___x_465_ = v_reuseFailAlloc_466_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
v___y_452_ = v___x_465_;
goto v___jp_451_;
}
}
}
}
}
}
else
{
lean_object* v___x_475_; uint32_t v___x_476_; uint32_t v___x_477_; uint8_t v___x_478_; 
v___x_475_ = lean_nat_add(v_startPos_412_, v_i_394_);
v___x_476_ = lean_string_utf8_get(v_str_411_, v___x_475_);
v___x_477_ = lean_string_utf8_get(v_sep_392_, v_j_395_);
v___x_478_ = lean_uint32_dec_eq(v___x_476_, v___x_477_);
if (v___x_478_ == 0)
{
uint8_t v_decide_479_; 
lean_dec(v_j_395_);
v_decide_479_ = lean_nat_dec_eq(v___x_475_, v_stopPos_413_);
if (v_decide_479_ == 0)
{
lean_object* v___x_480_; lean_object* v___x_481_; 
lean_dec(v_i_394_);
v___x_480_ = lean_string_utf8_next(v_str_411_, v___x_475_);
lean_dec(v___x_475_);
v___x_481_ = lean_nat_sub(v___x_480_, v_startPos_412_);
lean_dec(v___x_480_);
v___y_402_ = v___x_481_;
goto v___jp_401_;
}
else
{
lean_dec(v___x_475_);
v___y_402_ = v_i_394_;
goto v___jp_401_;
}
}
else
{
uint8_t v_decide_482_; 
v_decide_482_ = lean_nat_dec_eq(v___x_475_, v_stopPos_413_);
if (v_decide_482_ == 0)
{
lean_object* v___x_483_; lean_object* v___x_484_; 
lean_dec(v_i_394_);
v___x_483_ = lean_string_utf8_next(v_str_411_, v___x_475_);
lean_dec(v___x_475_);
v___x_484_ = lean_nat_sub(v___x_483_, v_startPos_412_);
lean_dec(v___x_483_);
v___y_424_ = v___x_484_;
goto v___jp_423_;
}
else
{
lean_dec(v___x_475_);
v___y_424_ = v_i_394_;
goto v___jp_423_;
}
}
}
v___jp_397_:
{
lean_object* v___x_399_; lean_object* v___x_400_; 
v___x_399_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_399_, 0, v___y_398_);
lean_ctor_set(v___x_399_, 1, v_r_396_);
v___x_400_ = l_List_reverse___redArg(v___x_399_);
return v___x_400_;
}
v___jp_401_:
{
lean_object* v___x_403_; 
v___x_403_ = lean_unsigned_to_nat(0u);
v_i_394_ = v___y_402_;
v_j_395_ = v___x_403_;
goto _start;
}
v___jp_405_:
{
lean_object* v___x_409_; 
v___x_409_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_409_, 0, v___y_408_);
lean_ctor_set(v___x_409_, 1, v_r_396_);
lean_inc(v___y_407_);
v_b_393_ = v___y_407_;
v_i_394_ = v___y_407_;
v_j_395_ = v___y_406_;
v_r_396_ = v___x_409_;
goto _start;
}
v___jp_414_:
{
lean_object* v___x_419_; uint8_t v___x_420_; 
v___x_419_ = lean_nat_add(v_startPos_412_, v___y_417_);
lean_dec(v___y_417_);
v___x_420_ = lean_nat_dec_le(v_stopPos_413_, v___x_419_);
if (v___x_420_ == 0)
{
lean_object* v___x_421_; 
lean_inc_ref(v_str_411_);
v___x_421_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_421_, 0, v_str_411_);
lean_ctor_set(v___x_421_, 1, v___y_418_);
lean_ctor_set(v___x_421_, 2, v___x_419_);
v___y_406_ = v___y_415_;
v___y_407_ = v___y_416_;
v___y_408_ = v___x_421_;
goto v___jp_405_;
}
else
{
lean_object* v___x_422_; 
lean_dec(v___x_419_);
lean_inc(v_stopPos_413_);
lean_inc_ref(v_str_411_);
v___x_422_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_422_, 0, v_str_411_);
lean_ctor_set(v___x_422_, 1, v___y_418_);
lean_ctor_set(v___x_422_, 2, v_stopPos_413_);
v___y_406_ = v___y_415_;
v___y_407_ = v___y_416_;
v___y_408_ = v___x_422_;
goto v___jp_405_;
}
}
v___jp_423_:
{
lean_object* v_j_425_; uint8_t v___x_426_; 
v_j_425_ = lean_string_utf8_next(v_sep_392_, v_j_395_);
lean_dec(v_j_395_);
v___x_426_ = lean_string_utf8_at_end(v_sep_392_, v_j_425_);
if (v___x_426_ == 0)
{
v_i_394_ = v___y_424_;
v_j_395_ = v_j_425_;
goto _start;
}
else
{
lean_object* v___x_428_; lean_object* v___x_429_; uint8_t v___x_430_; 
v___x_428_ = lean_unsigned_to_nat(0u);
v___x_429_ = lean_nat_sub(v___y_424_, v_j_425_);
lean_dec(v_j_425_);
v___x_430_ = lean_nat_dec_le(v___x_429_, v_b_393_);
if (v___x_430_ == 0)
{
lean_object* v___x_431_; uint8_t v___x_432_; 
v___x_431_ = lean_nat_add(v_startPos_412_, v_b_393_);
lean_dec(v_b_393_);
v___x_432_ = lean_nat_dec_le(v_stopPos_413_, v___x_431_);
if (v___x_432_ == 0)
{
v___y_415_ = v___x_428_;
v___y_416_ = v___y_424_;
v___y_417_ = v___x_429_;
v___y_418_ = v___x_431_;
goto v___jp_414_;
}
else
{
lean_dec(v___x_431_);
lean_inc(v_stopPos_413_);
v___y_415_ = v___x_428_;
v___y_416_ = v___y_424_;
v___y_417_ = v___x_429_;
v___y_418_ = v_stopPos_413_;
goto v___jp_414_;
}
}
else
{
lean_object* v___x_433_; 
lean_dec(v___x_429_);
lean_dec(v_b_393_);
v___x_433_ = ((lean_object*)(l_Substring_Raw_extract___closed__1));
v___y_406_ = v___x_428_;
v___y_407_ = v___y_424_;
v___y_408_ = v___x_433_;
goto v___jp_405_;
}
}
}
v___jp_434_:
{
lean_object* v___x_436_; uint8_t v___x_437_; 
v___x_436_ = lean_nat_add(v_startPos_412_, v_i_394_);
lean_dec(v_i_394_);
lean_dec(v_startPos_412_);
v___x_437_ = lean_nat_dec_le(v_stopPos_413_, v___x_436_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; 
lean_dec(v_stopPos_413_);
v___x_438_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_438_, 0, v_str_411_);
lean_ctor_set(v___x_438_, 1, v___y_435_);
lean_ctor_set(v___x_438_, 2, v___x_436_);
v___y_398_ = v___x_438_;
goto v___jp_397_;
}
else
{
lean_object* v___x_439_; 
lean_dec(v___x_436_);
v___x_439_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_439_, 0, v_str_411_);
lean_ctor_set(v___x_439_, 1, v___y_435_);
lean_ctor_set(v___x_439_, 2, v_stopPos_413_);
v___y_398_ = v___x_439_;
goto v___jp_397_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop___boxed(lean_object* v_s_485_, lean_object* v_sep_486_, lean_object* v_b_487_, lean_object* v_i_488_, lean_object* v_j_489_, lean_object* v_r_490_){
_start:
{
lean_object* v_res_491_; 
v_res_491_ = l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop(v_s_485_, v_sep_486_, v_b_487_, v_i_488_, v_j_489_, v_r_490_);
lean_dec_ref(v_sep_486_);
return v_res_491_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_splitOn(lean_object* v_s_492_, lean_object* v_sep_493_){
_start:
{
lean_object* v___x_494_; uint8_t v___x_495_; 
v___x_494_ = ((lean_object*)(l_Substring_Raw_extract___closed__0));
v___x_495_ = lean_string_dec_eq(v_sep_493_, v___x_494_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; 
v___x_496_ = lean_unsigned_to_nat(0u);
v___x_497_ = lean_box(0);
v___x_498_ = l___private_Init_Data_String_Substring_0__Substring_Raw_splitOn_loop(v_s_492_, v_sep_493_, v___x_496_, v___x_496_, v___x_496_, v___x_497_);
return v___x_498_;
}
else
{
lean_object* v___x_499_; lean_object* v___x_500_; 
v___x_499_ = lean_box(0);
v___x_500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_500_, 0, v_s_492_);
lean_ctor_set(v___x_500_, 1, v___x_499_);
return v___x_500_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_splitOn___boxed(lean_object* v_s_501_, lean_object* v_sep_502_){
_start:
{
lean_object* v_res_503_; 
v_res_503_ = l_Substring_Raw_splitOn(v_s_501_, v_sep_502_);
lean_dec_ref(v_sep_502_);
return v_res_503_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg___lam__0(lean_object* v___y_504_, lean_object* v_f_505_, lean_object* v_it_506_, lean_object* v_acc_507_, lean_object* v_hP_508_, lean_object* v_recur_509_){
_start:
{
lean_object* v_str_510_; lean_object* v_startInclusive_511_; lean_object* v_endExclusive_512_; lean_object* v___x_513_; uint8_t v_decide_514_; 
v_str_510_ = lean_ctor_get(v___y_504_, 0);
v_startInclusive_511_ = lean_ctor_get(v___y_504_, 1);
v_endExclusive_512_ = lean_ctor_get(v___y_504_, 2);
v___x_513_ = lean_nat_sub(v_endExclusive_512_, v_startInclusive_511_);
v_decide_514_ = lean_nat_dec_eq(v_it_506_, v___x_513_);
lean_dec(v___x_513_);
if (v_decide_514_ == 0)
{
lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; uint32_t v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; 
v___x_515_ = lean_nat_add(v_startInclusive_511_, v_it_506_);
v___x_516_ = lean_string_utf8_next_fast(v_str_510_, v___x_515_);
v___x_517_ = lean_nat_sub(v___x_516_, v_startInclusive_511_);
v___x_518_ = lean_string_utf8_get_fast(v_str_510_, v___x_515_);
lean_dec(v___x_515_);
v___x_519_ = lean_box_uint32(v___x_518_);
v___x_520_ = lean_apply_2(v_f_505_, v_acc_507_, v___x_519_);
v___x_521_ = lean_apply_4(v_recur_509_, v___x_517_, v___x_520_, lean_box(0), lean_box(0));
return v___x_521_;
}
else
{
lean_dec(v_recur_509_);
lean_dec(v_f_505_);
return v_acc_507_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg___lam__0___boxed(lean_object* v___y_522_, lean_object* v_f_523_, lean_object* v_it_524_, lean_object* v_acc_525_, lean_object* v_hP_526_, lean_object* v_recur_527_){
_start:
{
lean_object* v_res_528_; 
v_res_528_ = l_Substring_Raw_foldl___redArg___lam__0(v___y_522_, v_f_523_, v_it_524_, v_acc_525_, v_hP_526_, v_recur_527_);
lean_dec(v_it_524_);
lean_dec_ref(v___y_522_);
return v_res_528_;
}
}
static lean_object* _init_l_Substring_Raw_foldl___redArg___closed__3(void){
_start:
{
lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; 
v___x_532_ = ((lean_object*)(l_Substring_Raw_foldl___redArg___closed__2));
v___x_533_ = lean_unsigned_to_nat(14u);
v___x_534_ = lean_unsigned_to_nat(22u);
v___x_535_ = ((lean_object*)(l_Substring_Raw_foldl___redArg___closed__1));
v___x_536_ = ((lean_object*)(l_Substring_Raw_foldl___redArg___closed__0));
v___x_537_ = l_mkPanicMessageWithDecl(v___x_536_, v___x_535_, v___x_534_, v___x_533_, v___x_532_);
return v___x_537_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg(lean_object* v_f_538_, lean_object* v_init_539_, lean_object* v_s_540_){
_start:
{
lean_object* v___y_542_; lean_object* v_str_546_; lean_object* v_startPos_547_; lean_object* v_stopPos_548_; lean_object* v___x_550_; uint8_t v_isShared_551_; uint8_t v_isSharedCheck_563_; 
v_str_546_ = lean_ctor_get(v_s_540_, 0);
v_startPos_547_ = lean_ctor_get(v_s_540_, 1);
v_stopPos_548_ = lean_ctor_get(v_s_540_, 2);
v_isSharedCheck_563_ = !lean_is_exclusive(v_s_540_);
if (v_isSharedCheck_563_ == 0)
{
v___x_550_ = v_s_540_;
v_isShared_551_ = v_isSharedCheck_563_;
goto v_resetjp_549_;
}
else
{
lean_inc(v_stopPos_548_);
lean_inc(v_startPos_547_);
lean_inc(v_str_546_);
lean_dec(v_s_540_);
v___x_550_ = lean_box(0);
v_isShared_551_ = v_isSharedCheck_563_;
goto v_resetjp_549_;
}
v___jp_541_:
{
lean_object* v___f_543_; lean_object* v___x_544_; lean_object* v___x_545_; 
v___f_543_ = lean_alloc_closure((void*)(l_Substring_Raw_foldl___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_543_, 0, v___y_542_);
lean_closure_set(v___f_543_, 1, v_f_538_);
v___x_544_ = lean_unsigned_to_nat(0u);
v___x_545_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_543_, v___x_544_, v_init_539_, lean_box(0));
return v___x_545_;
}
v_resetjp_549_:
{
lean_object* v___x_552_; uint8_t v___y_554_; uint8_t v___x_560_; 
v___x_552_ = l_String_instInhabitedSlice;
v___x_560_ = lean_string_is_valid_pos(v_str_546_, v_startPos_547_);
if (v___x_560_ == 0)
{
v___y_554_ = v___x_560_;
goto v___jp_553_;
}
else
{
uint8_t v___x_561_; 
v___x_561_ = lean_string_is_valid_pos(v_str_546_, v_stopPos_548_);
if (v___x_561_ == 0)
{
v___y_554_ = v___x_561_;
goto v___jp_553_;
}
else
{
uint8_t v___x_562_; 
v___x_562_ = lean_nat_dec_le(v_startPos_547_, v_stopPos_548_);
v___y_554_ = v___x_562_;
goto v___jp_553_;
}
}
v___jp_553_:
{
if (v___y_554_ == 0)
{
lean_object* v___x_555_; lean_object* v___x_556_; 
lean_del_object(v___x_550_);
lean_dec(v_stopPos_548_);
lean_dec(v_startPos_547_);
lean_dec_ref(v_str_546_);
v___x_555_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_556_ = l_panic___redArg(v___x_552_, v___x_555_);
v___y_542_ = v___x_556_;
goto v___jp_541_;
}
else
{
lean_object* v___x_558_; 
if (v_isShared_551_ == 0)
{
v___x_558_ = v___x_550_;
goto v_reusejp_557_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v_str_546_);
lean_ctor_set(v_reuseFailAlloc_559_, 1, v_startPos_547_);
lean_ctor_set(v_reuseFailAlloc_559_, 2, v_stopPos_548_);
v___x_558_ = v_reuseFailAlloc_559_;
goto v_reusejp_557_;
}
v_reusejp_557_:
{
v___y_542_ = v___x_558_;
goto v___jp_541_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldl(lean_object* v_00_u03b1_564_, lean_object* v_f_565_, lean_object* v_init_566_, lean_object* v_s_567_){
_start:
{
lean_object* v___y_569_; lean_object* v_str_573_; lean_object* v_startPos_574_; lean_object* v_stopPos_575_; lean_object* v___x_577_; uint8_t v_isShared_578_; uint8_t v_isSharedCheck_590_; 
v_str_573_ = lean_ctor_get(v_s_567_, 0);
v_startPos_574_ = lean_ctor_get(v_s_567_, 1);
v_stopPos_575_ = lean_ctor_get(v_s_567_, 2);
v_isSharedCheck_590_ = !lean_is_exclusive(v_s_567_);
if (v_isSharedCheck_590_ == 0)
{
v___x_577_ = v_s_567_;
v_isShared_578_ = v_isSharedCheck_590_;
goto v_resetjp_576_;
}
else
{
lean_inc(v_stopPos_575_);
lean_inc(v_startPos_574_);
lean_inc(v_str_573_);
lean_dec(v_s_567_);
v___x_577_ = lean_box(0);
v_isShared_578_ = v_isSharedCheck_590_;
goto v_resetjp_576_;
}
v___jp_568_:
{
lean_object* v___f_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v___f_570_ = lean_alloc_closure((void*)(l_Substring_Raw_foldl___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_570_, 0, v___y_569_);
lean_closure_set(v___f_570_, 1, v_f_565_);
v___x_571_ = lean_unsigned_to_nat(0u);
v___x_572_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_570_, v___x_571_, v_init_566_, lean_box(0));
return v___x_572_;
}
v_resetjp_576_:
{
lean_object* v___x_579_; uint8_t v___y_581_; uint8_t v___x_587_; 
v___x_579_ = l_String_instInhabitedSlice;
v___x_587_ = lean_string_is_valid_pos(v_str_573_, v_startPos_574_);
if (v___x_587_ == 0)
{
v___y_581_ = v___x_587_;
goto v___jp_580_;
}
else
{
uint8_t v___x_588_; 
v___x_588_ = lean_string_is_valid_pos(v_str_573_, v_stopPos_575_);
if (v___x_588_ == 0)
{
v___y_581_ = v___x_588_;
goto v___jp_580_;
}
else
{
uint8_t v___x_589_; 
v___x_589_ = lean_nat_dec_le(v_startPos_574_, v_stopPos_575_);
v___y_581_ = v___x_589_;
goto v___jp_580_;
}
}
v___jp_580_:
{
if (v___y_581_ == 0)
{
lean_object* v___x_582_; lean_object* v___x_583_; 
lean_del_object(v___x_577_);
lean_dec(v_stopPos_575_);
lean_dec(v_startPos_574_);
lean_dec_ref(v_str_573_);
v___x_582_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_583_ = l_panic___redArg(v___x_579_, v___x_582_);
v___y_569_ = v___x_583_;
goto v___jp_568_;
}
else
{
lean_object* v___x_585_; 
if (v_isShared_578_ == 0)
{
v___x_585_ = v___x_577_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_586_; 
v_reuseFailAlloc_586_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_586_, 0, v_str_573_);
lean_ctor_set(v_reuseFailAlloc_586_, 1, v_startPos_574_);
lean_ctor_set(v_reuseFailAlloc_586_, 2, v_stopPos_575_);
v___x_585_ = v_reuseFailAlloc_586_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
v___y_569_ = v___x_585_;
goto v___jp_568_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg___lam__0(lean_object* v___y_591_, lean_object* v_f_592_, lean_object* v_it_593_, lean_object* v_acc_594_, lean_object* v_hP_595_, lean_object* v_recur_596_){
_start:
{
lean_object* v___x_597_; uint8_t v_decide_598_; 
v___x_597_ = lean_unsigned_to_nat(0u);
v_decide_598_ = lean_nat_dec_eq(v_it_593_, v___x_597_);
if (v_decide_598_ == 0)
{
lean_object* v_str_599_; lean_object* v_startInclusive_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v_prevPos_603_; lean_object* v___x_604_; uint32_t v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; 
v_str_599_ = lean_ctor_get(v___y_591_, 0);
v_startInclusive_600_ = lean_ctor_get(v___y_591_, 1);
v___x_601_ = lean_unsigned_to_nat(1u);
v___x_602_ = lean_nat_sub(v_it_593_, v___x_601_);
v_prevPos_603_ = l_String_Slice_posLE(v___y_591_, v___x_602_);
v___x_604_ = lean_nat_add(v_startInclusive_600_, v_prevPos_603_);
v___x_605_ = lean_string_utf8_get_fast(v_str_599_, v___x_604_);
lean_dec(v___x_604_);
v___x_606_ = lean_box_uint32(v___x_605_);
v___x_607_ = lean_apply_2(v_f_592_, v___x_606_, v_acc_594_);
v___x_608_ = lean_apply_4(v_recur_596_, v_prevPos_603_, v___x_607_, lean_box(0), lean_box(0));
return v___x_608_;
}
else
{
lean_dec(v_recur_596_);
lean_dec(v_f_592_);
return v_acc_594_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg___lam__0___boxed(lean_object* v___y_609_, lean_object* v_f_610_, lean_object* v_it_611_, lean_object* v_acc_612_, lean_object* v_hP_613_, lean_object* v_recur_614_){
_start:
{
lean_object* v_res_615_; 
v_res_615_ = l_Substring_Raw_foldr___redArg___lam__0(v___y_609_, v_f_610_, v_it_611_, v_acc_612_, v_hP_613_, v_recur_614_);
lean_dec(v_it_611_);
lean_dec_ref(v___y_609_);
return v_res_615_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg(lean_object* v_f_616_, lean_object* v_init_617_, lean_object* v_s_618_){
_start:
{
lean_object* v___y_620_; lean_object* v_str_624_; lean_object* v_startPos_625_; lean_object* v_stopPos_626_; lean_object* v___x_628_; uint8_t v_isShared_629_; uint8_t v_isSharedCheck_641_; 
v_str_624_ = lean_ctor_get(v_s_618_, 0);
v_startPos_625_ = lean_ctor_get(v_s_618_, 1);
v_stopPos_626_ = lean_ctor_get(v_s_618_, 2);
v_isSharedCheck_641_ = !lean_is_exclusive(v_s_618_);
if (v_isSharedCheck_641_ == 0)
{
v___x_628_ = v_s_618_;
v_isShared_629_ = v_isSharedCheck_641_;
goto v_resetjp_627_;
}
else
{
lean_inc(v_stopPos_626_);
lean_inc(v_startPos_625_);
lean_inc(v_str_624_);
lean_dec(v_s_618_);
v___x_628_ = lean_box(0);
v_isShared_629_ = v_isSharedCheck_641_;
goto v_resetjp_627_;
}
v___jp_619_:
{
lean_object* v___f_621_; lean_object* v___x_622_; lean_object* v___x_623_; 
lean_inc_ref(v___y_620_);
v___f_621_ = lean_alloc_closure((void*)(l_Substring_Raw_foldr___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_621_, 0, v___y_620_);
lean_closure_set(v___f_621_, 1, v_f_616_);
v___x_622_ = l_String_Slice_revPositions(v___y_620_);
lean_dec_ref(v___y_620_);
v___x_623_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_621_, v___x_622_, v_init_617_, lean_box(0));
return v___x_623_;
}
v_resetjp_627_:
{
lean_object* v___x_630_; uint8_t v___y_632_; uint8_t v___x_638_; 
v___x_630_ = l_String_instInhabitedSlice;
v___x_638_ = lean_string_is_valid_pos(v_str_624_, v_startPos_625_);
if (v___x_638_ == 0)
{
v___y_632_ = v___x_638_;
goto v___jp_631_;
}
else
{
uint8_t v___x_639_; 
v___x_639_ = lean_string_is_valid_pos(v_str_624_, v_stopPos_626_);
if (v___x_639_ == 0)
{
v___y_632_ = v___x_639_;
goto v___jp_631_;
}
else
{
uint8_t v___x_640_; 
v___x_640_ = lean_nat_dec_le(v_startPos_625_, v_stopPos_626_);
v___y_632_ = v___x_640_;
goto v___jp_631_;
}
}
v___jp_631_:
{
if (v___y_632_ == 0)
{
lean_object* v___x_633_; lean_object* v___x_634_; 
lean_del_object(v___x_628_);
lean_dec(v_stopPos_626_);
lean_dec(v_startPos_625_);
lean_dec_ref(v_str_624_);
v___x_633_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_634_ = l_panic___redArg(v___x_630_, v___x_633_);
v___y_620_ = v___x_634_;
goto v___jp_619_;
}
else
{
lean_object* v___x_636_; 
if (v_isShared_629_ == 0)
{
v___x_636_ = v___x_628_;
goto v_reusejp_635_;
}
else
{
lean_object* v_reuseFailAlloc_637_; 
v_reuseFailAlloc_637_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_637_, 0, v_str_624_);
lean_ctor_set(v_reuseFailAlloc_637_, 1, v_startPos_625_);
lean_ctor_set(v_reuseFailAlloc_637_, 2, v_stopPos_626_);
v___x_636_ = v_reuseFailAlloc_637_;
goto v_reusejp_635_;
}
v_reusejp_635_:
{
v___y_620_ = v___x_636_;
goto v___jp_619_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldr(lean_object* v_00_u03b1_642_, lean_object* v_f_643_, lean_object* v_init_644_, lean_object* v_s_645_){
_start:
{
lean_object* v___y_647_; lean_object* v_str_651_; lean_object* v_startPos_652_; lean_object* v_stopPos_653_; lean_object* v___x_655_; uint8_t v_isShared_656_; uint8_t v_isSharedCheck_668_; 
v_str_651_ = lean_ctor_get(v_s_645_, 0);
v_startPos_652_ = lean_ctor_get(v_s_645_, 1);
v_stopPos_653_ = lean_ctor_get(v_s_645_, 2);
v_isSharedCheck_668_ = !lean_is_exclusive(v_s_645_);
if (v_isSharedCheck_668_ == 0)
{
v___x_655_ = v_s_645_;
v_isShared_656_ = v_isSharedCheck_668_;
goto v_resetjp_654_;
}
else
{
lean_inc(v_stopPos_653_);
lean_inc(v_startPos_652_);
lean_inc(v_str_651_);
lean_dec(v_s_645_);
v___x_655_ = lean_box(0);
v_isShared_656_ = v_isSharedCheck_668_;
goto v_resetjp_654_;
}
v___jp_646_:
{
lean_object* v___f_648_; lean_object* v___x_649_; lean_object* v___x_650_; 
lean_inc_ref(v___y_647_);
v___f_648_ = lean_alloc_closure((void*)(l_Substring_Raw_foldr___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_648_, 0, v___y_647_);
lean_closure_set(v___f_648_, 1, v_f_643_);
v___x_649_ = l_String_Slice_revPositions(v___y_647_);
lean_dec_ref(v___y_647_);
v___x_650_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_648_, v___x_649_, v_init_644_, lean_box(0));
return v___x_650_;
}
v_resetjp_654_:
{
lean_object* v___x_657_; uint8_t v___y_659_; uint8_t v___x_665_; 
v___x_657_ = l_String_instInhabitedSlice;
v___x_665_ = lean_string_is_valid_pos(v_str_651_, v_startPos_652_);
if (v___x_665_ == 0)
{
v___y_659_ = v___x_665_;
goto v___jp_658_;
}
else
{
uint8_t v___x_666_; 
v___x_666_ = lean_string_is_valid_pos(v_str_651_, v_stopPos_653_);
if (v___x_666_ == 0)
{
v___y_659_ = v___x_666_;
goto v___jp_658_;
}
else
{
uint8_t v___x_667_; 
v___x_667_ = lean_nat_dec_le(v_startPos_652_, v_stopPos_653_);
v___y_659_ = v___x_667_;
goto v___jp_658_;
}
}
v___jp_658_:
{
if (v___y_659_ == 0)
{
lean_object* v___x_660_; lean_object* v___x_661_; 
lean_del_object(v___x_655_);
lean_dec(v_stopPos_653_);
lean_dec(v_startPos_652_);
lean_dec_ref(v_str_651_);
v___x_660_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_661_ = l_panic___redArg(v___x_657_, v___x_660_);
v___y_647_ = v___x_661_;
goto v___jp_646_;
}
else
{
lean_object* v___x_663_; 
if (v_isShared_656_ == 0)
{
v___x_663_ = v___x_655_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v_str_651_);
lean_ctor_set(v_reuseFailAlloc_664_, 1, v_startPos_652_);
lean_ctor_set(v_reuseFailAlloc_664_, 2, v_stopPos_653_);
v___x_663_ = v_reuseFailAlloc_664_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
v___y_647_ = v___x_663_;
goto v___jp_646_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_any___lam__0(lean_object* v___x_669_, lean_object* v_s_670_, lean_object* v___y_671_, lean_object* v___y_672_, lean_object* v___y_673_, lean_object* v___y_674_, lean_object* v___y_675_, lean_object* v___y_676_){
_start:
{
lean_object* v___x_677_; 
v___x_677_ = l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_instIteratorLoopIdSearchStep___redArg___lam__2(v_s_670_, v___x_669_, v___y_671_, lean_box(0), lean_box(0), v___y_674_, v___y_675_, v___y_676_);
return v___x_677_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_any(lean_object* v_s_678_, lean_object* v_p_679_){
_start:
{
lean_object* v___x_680_; lean_object* v_str_681_; lean_object* v_startPos_682_; lean_object* v_stopPos_683_; lean_object* v___x_685_; uint8_t v_isShared_686_; uint8_t v_isSharedCheck_702_; 
lean_inc_ref(v_p_679_);
v___x_680_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v_p_679_);
v_str_681_ = lean_ctor_get(v_s_678_, 0);
v_startPos_682_ = lean_ctor_get(v_s_678_, 1);
v_stopPos_683_ = lean_ctor_get(v_s_678_, 2);
v_isSharedCheck_702_ = !lean_is_exclusive(v_s_678_);
if (v_isSharedCheck_702_ == 0)
{
v___x_685_ = v_s_678_;
v_isShared_686_ = v_isSharedCheck_702_;
goto v_resetjp_684_;
}
else
{
lean_inc(v_stopPos_683_);
lean_inc(v_startPos_682_);
lean_inc(v_str_681_);
lean_dec(v_s_678_);
v___x_685_ = lean_box(0);
v_isShared_686_ = v_isSharedCheck_702_;
goto v_resetjp_684_;
}
v_resetjp_684_:
{
lean_object* v___x_687_; lean_object* v___f_688_; lean_object* v___x_689_; uint8_t v___y_691_; uint8_t v___x_699_; 
v___x_687_ = l_String_instInhabitedSlice;
v___f_688_ = lean_alloc_closure((void*)(l_Substring_Raw_any___lam__0), 8, 1);
lean_closure_set(v___f_688_, 0, v___x_680_);
v___x_689_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_iter___boxed), 3, 2);
lean_closure_set(v___x_689_, 0, lean_box(0));
lean_closure_set(v___x_689_, 1, v_p_679_);
v___x_699_ = lean_string_is_valid_pos(v_str_681_, v_startPos_682_);
if (v___x_699_ == 0)
{
v___y_691_ = v___x_699_;
goto v___jp_690_;
}
else
{
uint8_t v___x_700_; 
v___x_700_ = lean_string_is_valid_pos(v_str_681_, v_stopPos_683_);
if (v___x_700_ == 0)
{
v___y_691_ = v___x_700_;
goto v___jp_690_;
}
else
{
uint8_t v___x_701_; 
v___x_701_ = lean_nat_dec_le(v_startPos_682_, v_stopPos_683_);
v___y_691_ = v___x_701_;
goto v___jp_690_;
}
}
v___jp_690_:
{
if (v___y_691_ == 0)
{
lean_object* v___x_692_; lean_object* v___x_693_; uint8_t v___x_694_; 
lean_del_object(v___x_685_);
lean_dec(v_stopPos_683_);
lean_dec(v_startPos_682_);
lean_dec_ref(v_str_681_);
v___x_692_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_693_ = l_panic___redArg(v___x_687_, v___x_692_);
v___x_694_ = l_String_Slice_contains___redArg(v___f_688_, v___x_693_, v___x_689_);
return v___x_694_;
}
else
{
lean_object* v___x_696_; 
if (v_isShared_686_ == 0)
{
v___x_696_ = v___x_685_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_698_; 
v_reuseFailAlloc_698_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_698_, 0, v_str_681_);
lean_ctor_set(v_reuseFailAlloc_698_, 1, v_startPos_682_);
lean_ctor_set(v_reuseFailAlloc_698_, 2, v_stopPos_683_);
v___x_696_ = v_reuseFailAlloc_698_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
uint8_t v___x_697_; 
v___x_697_ = l_String_Slice_contains___redArg(v___f_688_, v___x_696_, v___x_689_);
return v___x_697_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_any___boxed(lean_object* v_s_703_, lean_object* v_p_704_){
_start:
{
uint8_t v_res_705_; lean_object* v_r_706_; 
v_res_705_ = l_Substring_Raw_any(v_s_703_, v_p_704_);
v_r_706_ = lean_box(v_res_705_);
return v_r_706_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_all(lean_object* v_s_707_, lean_object* v_p_708_){
_start:
{
lean_object* v___y_710_; lean_object* v_startInclusive_711_; lean_object* v_endExclusive_712_; lean_object* v_str_718_; lean_object* v_startPos_719_; lean_object* v_stopPos_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_737_; 
v_str_718_ = lean_ctor_get(v_s_707_, 0);
v_startPos_719_ = lean_ctor_get(v_s_707_, 1);
v_stopPos_720_ = lean_ctor_get(v_s_707_, 2);
v_isSharedCheck_737_ = !lean_is_exclusive(v_s_707_);
if (v_isSharedCheck_737_ == 0)
{
v___x_722_ = v_s_707_;
v_isShared_723_ = v_isSharedCheck_737_;
goto v_resetjp_721_;
}
else
{
lean_inc(v_stopPos_720_);
lean_inc(v_startPos_719_);
lean_inc(v_str_718_);
lean_dec(v_s_707_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_737_;
goto v_resetjp_721_;
}
v___jp_709_:
{
lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; uint8_t v_decide_717_; 
v___x_713_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v_p_708_);
v___x_714_ = lean_unsigned_to_nat(0u);
v___x_715_ = l_String_Slice_Pos_skipWhile___redArg(v___y_710_, v___x_714_, v___x_713_);
lean_dec_ref(v___y_710_);
v___x_716_ = lean_nat_sub(v_endExclusive_712_, v_startInclusive_711_);
lean_dec(v_startInclusive_711_);
lean_dec(v_endExclusive_712_);
v_decide_717_ = lean_nat_dec_eq(v___x_715_, v___x_716_);
lean_dec(v___x_716_);
lean_dec(v___x_715_);
return v_decide_717_;
}
v_resetjp_721_:
{
lean_object* v___x_724_; uint8_t v___y_726_; uint8_t v___x_734_; 
v___x_724_ = l_String_instInhabitedSlice;
v___x_734_ = lean_string_is_valid_pos(v_str_718_, v_startPos_719_);
if (v___x_734_ == 0)
{
v___y_726_ = v___x_734_;
goto v___jp_725_;
}
else
{
uint8_t v___x_735_; 
v___x_735_ = lean_string_is_valid_pos(v_str_718_, v_stopPos_720_);
if (v___x_735_ == 0)
{
v___y_726_ = v___x_735_;
goto v___jp_725_;
}
else
{
uint8_t v___x_736_; 
v___x_736_ = lean_nat_dec_le(v_startPos_719_, v_stopPos_720_);
v___y_726_ = v___x_736_;
goto v___jp_725_;
}
}
v___jp_725_:
{
if (v___y_726_ == 0)
{
lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v_startInclusive_729_; lean_object* v_endExclusive_730_; 
lean_del_object(v___x_722_);
lean_dec(v_stopPos_720_);
lean_dec(v_startPos_719_);
lean_dec_ref(v_str_718_);
v___x_727_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_728_ = l_panic___redArg(v___x_724_, v___x_727_);
v_startInclusive_729_ = lean_ctor_get(v___x_728_, 1);
lean_inc(v_startInclusive_729_);
v_endExclusive_730_ = lean_ctor_get(v___x_728_, 2);
lean_inc(v_endExclusive_730_);
v___y_710_ = v___x_728_;
v_startInclusive_711_ = v_startInclusive_729_;
v_endExclusive_712_ = v_endExclusive_730_;
goto v___jp_709_;
}
else
{
lean_object* v___x_732_; 
lean_inc(v_stopPos_720_);
lean_inc(v_startPos_719_);
if (v_isShared_723_ == 0)
{
v___x_732_ = v___x_722_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v_str_718_);
lean_ctor_set(v_reuseFailAlloc_733_, 1, v_startPos_719_);
lean_ctor_set(v_reuseFailAlloc_733_, 2, v_stopPos_720_);
v___x_732_ = v_reuseFailAlloc_733_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
v___y_710_ = v___x_732_;
v_startInclusive_711_ = v_startPos_719_;
v_endExclusive_712_ = v_stopPos_720_;
goto v___jp_709_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_all___boxed(lean_object* v_s_738_, lean_object* v_p_739_){
_start:
{
uint8_t v_res_740_; lean_object* v_r_741_; 
v_res_740_ = l_Substring_Raw_all(v_s_738_, v_p_739_);
v_r_741_ = lean_box(v_res_740_);
return v_r_741_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Substring_Raw_Internal_allImpl_spec__1(lean_object* v_msg_742_){
_start:
{
lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_743_ = l_String_instInhabitedSlice;
v___x_744_ = lean_panic_fn_borrowed(v___x_743_, v_msg_742_);
return v___x_744_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0(lean_object* v_p_745_, lean_object* v_s_746_, lean_object* v_pos_747_){
_start:
{
lean_object* v_str_748_; lean_object* v_startInclusive_749_; lean_object* v_endExclusive_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; uint8_t v_decide_754_; 
v_str_748_ = lean_ctor_get(v_s_746_, 0);
v_startInclusive_749_ = lean_ctor_get(v_s_746_, 1);
v_endExclusive_750_ = lean_ctor_get(v_s_746_, 2);
v___x_751_ = lean_nat_add(v_startInclusive_749_, v_pos_747_);
v___x_752_ = lean_unsigned_to_nat(0u);
v___x_753_ = lean_nat_sub(v_endExclusive_750_, v___x_751_);
v_decide_754_ = lean_nat_dec_eq(v___x_752_, v___x_753_);
lean_dec(v___x_753_);
if (v_decide_754_ == 0)
{
uint32_t v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; uint8_t v___x_758_; 
v___x_755_ = lean_string_utf8_get_fast(v_str_748_, v___x_751_);
v___x_756_ = lean_box_uint32(v___x_755_);
lean_inc_ref(v_p_745_);
v___x_757_ = lean_apply_1(v_p_745_, v___x_756_);
v___x_758_ = lean_unbox(v___x_757_);
if (v___x_758_ == 0)
{
lean_dec(v___x_751_);
lean_dec_ref(v_p_745_);
return v_pos_747_;
}
else
{
lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; uint8_t v___x_764_; 
v___x_759_ = lean_string_utf8_next_fast(v_str_748_, v___x_751_);
v___x_760_ = lean_nat_sub(v___x_759_, v___x_751_);
lean_dec(v___x_751_);
v___x_761_ = lean_nat_add(v_pos_747_, v___x_760_);
lean_dec(v___x_760_);
v___x_762_ = lean_unsigned_to_nat(1u);
v___x_763_ = lean_nat_add(v_pos_747_, v___x_762_);
v___x_764_ = lean_nat_dec_le(v___x_763_, v___x_761_);
lean_dec(v___x_763_);
if (v___x_764_ == 0)
{
lean_dec(v___x_761_);
lean_dec_ref(v_p_745_);
return v_pos_747_;
}
else
{
lean_dec(v_pos_747_);
v_pos_747_ = v___x_761_;
goto _start;
}
}
}
else
{
lean_dec(v___x_751_);
lean_dec_ref(v_p_745_);
return v_pos_747_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0___boxed(lean_object* v_p_766_, lean_object* v_s_767_, lean_object* v_pos_768_){
_start:
{
lean_object* v_res_769_; 
v_res_769_ = l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0(v_p_766_, v_s_767_, v_pos_768_);
lean_dec_ref(v_s_767_);
return v_res_769_;
}
}
LEAN_EXPORT uint8_t lean_substring_all(lean_object* v_s_770_, lean_object* v_p_771_){
_start:
{
lean_object* v___y_773_; lean_object* v_startInclusive_774_; lean_object* v_endExclusive_775_; lean_object* v_str_780_; lean_object* v_startPos_781_; lean_object* v_stopPos_782_; lean_object* v___x_784_; uint8_t v_isShared_785_; uint8_t v_isSharedCheck_798_; 
v_str_780_ = lean_ctor_get(v_s_770_, 0);
v_startPos_781_ = lean_ctor_get(v_s_770_, 1);
v_stopPos_782_ = lean_ctor_get(v_s_770_, 2);
v_isSharedCheck_798_ = !lean_is_exclusive(v_s_770_);
if (v_isSharedCheck_798_ == 0)
{
v___x_784_ = v_s_770_;
v_isShared_785_ = v_isSharedCheck_798_;
goto v_resetjp_783_;
}
else
{
lean_inc(v_stopPos_782_);
lean_inc(v_startPos_781_);
lean_inc(v_str_780_);
lean_dec(v_s_770_);
v___x_784_ = lean_box(0);
v_isShared_785_ = v_isSharedCheck_798_;
goto v_resetjp_783_;
}
v___jp_772_:
{
lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; uint8_t v_decide_779_; 
v___x_776_ = lean_unsigned_to_nat(0u);
v___x_777_ = l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0(v_p_771_, v___y_773_, v___x_776_);
lean_dec_ref(v___y_773_);
v___x_778_ = lean_nat_sub(v_endExclusive_775_, v_startInclusive_774_);
lean_dec(v_startInclusive_774_);
lean_dec(v_endExclusive_775_);
v_decide_779_ = lean_nat_dec_eq(v___x_777_, v___x_778_);
lean_dec(v___x_778_);
lean_dec(v___x_777_);
return v_decide_779_;
}
v_resetjp_783_:
{
uint8_t v___y_787_; uint8_t v___x_795_; 
v___x_795_ = lean_string_is_valid_pos(v_str_780_, v_startPos_781_);
if (v___x_795_ == 0)
{
v___y_787_ = v___x_795_;
goto v___jp_786_;
}
else
{
uint8_t v___x_796_; 
v___x_796_ = lean_string_is_valid_pos(v_str_780_, v_stopPos_782_);
if (v___x_796_ == 0)
{
v___y_787_ = v___x_796_;
goto v___jp_786_;
}
else
{
uint8_t v___x_797_; 
v___x_797_ = lean_nat_dec_le(v_startPos_781_, v_stopPos_782_);
v___y_787_ = v___x_797_;
goto v___jp_786_;
}
}
v___jp_786_:
{
if (v___y_787_ == 0)
{
lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v_startInclusive_790_; lean_object* v_endExclusive_791_; 
lean_del_object(v___x_784_);
lean_dec(v_stopPos_782_);
lean_dec(v_startPos_781_);
lean_dec_ref(v_str_780_);
v___x_788_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_789_ = l_panic___at___00Substring_Raw_Internal_allImpl_spec__1(v___x_788_);
v_startInclusive_790_ = lean_ctor_get(v___x_789_, 1);
lean_inc(v_startInclusive_790_);
v_endExclusive_791_ = lean_ctor_get(v___x_789_, 2);
lean_inc(v_endExclusive_791_);
v___y_773_ = v___x_789_;
v_startInclusive_774_ = v_startInclusive_790_;
v_endExclusive_775_ = v_endExclusive_791_;
goto v___jp_772_;
}
else
{
lean_object* v___x_793_; 
lean_inc(v_stopPos_782_);
lean_inc(v_startPos_781_);
if (v_isShared_785_ == 0)
{
v___x_793_ = v___x_784_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_794_; 
v_reuseFailAlloc_794_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_794_, 0, v_str_780_);
lean_ctor_set(v_reuseFailAlloc_794_, 1, v_startPos_781_);
lean_ctor_set(v_reuseFailAlloc_794_, 2, v_stopPos_782_);
v___x_793_ = v_reuseFailAlloc_794_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
v___y_773_ = v___x_793_;
v_startInclusive_774_ = v_startPos_781_;
v_endExclusive_775_ = v_stopPos_782_;
goto v___jp_772_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_allImpl___boxed(lean_object* v_s_799_, lean_object* v_p_800_){
_start:
{
uint8_t v_res_801_; lean_object* v_r_802_; 
v_res_801_ = lean_substring_all(v_s_799_, v_p_800_);
v_r_802_ = lean_box(v_res_801_);
return v_r_802_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_contains___lam__0(uint32_t v_c_803_, uint32_t v_a_804_){
_start:
{
uint8_t v___x_805_; 
v___x_805_ = lean_uint32_dec_eq(v_a_804_, v_c_803_);
return v___x_805_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_contains___lam__0___boxed(lean_object* v_c_806_, lean_object* v_a_807_){
_start:
{
uint32_t v_c_boxed_808_; uint32_t v_a_boxed_809_; uint8_t v_res_810_; lean_object* v_r_811_; 
v_c_boxed_808_ = lean_unbox_uint32(v_c_806_);
lean_dec(v_c_806_);
v_a_boxed_809_ = lean_unbox_uint32(v_a_807_);
lean_dec(v_a_807_);
v_res_810_ = l_Substring_Raw_contains___lam__0(v_c_boxed_808_, v_a_boxed_809_);
v_r_811_ = lean_box(v_res_810_);
return v_r_811_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_contains(lean_object* v_s_812_, uint32_t v_c_813_){
_start:
{
lean_object* v___x_814_; lean_object* v___f_815_; lean_object* v___x_816_; lean_object* v_str_817_; lean_object* v_startPos_818_; lean_object* v_stopPos_819_; lean_object* v___x_821_; uint8_t v_isShared_822_; uint8_t v_isSharedCheck_838_; 
v___x_814_ = lean_box_uint32(v_c_813_);
v___f_815_ = lean_alloc_closure((void*)(l_Substring_Raw_contains___lam__0___boxed), 2, 1);
lean_closure_set(v___f_815_, 0, v___x_814_);
lean_inc_ref(v___f_815_);
v___x_816_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___f_815_);
v_str_817_ = lean_ctor_get(v_s_812_, 0);
v_startPos_818_ = lean_ctor_get(v_s_812_, 1);
v_stopPos_819_ = lean_ctor_get(v_s_812_, 2);
v_isSharedCheck_838_ = !lean_is_exclusive(v_s_812_);
if (v_isSharedCheck_838_ == 0)
{
v___x_821_ = v_s_812_;
v_isShared_822_ = v_isSharedCheck_838_;
goto v_resetjp_820_;
}
else
{
lean_inc(v_stopPos_819_);
lean_inc(v_startPos_818_);
lean_inc(v_str_817_);
lean_dec(v_s_812_);
v___x_821_ = lean_box(0);
v_isShared_822_ = v_isSharedCheck_838_;
goto v_resetjp_820_;
}
v_resetjp_820_:
{
lean_object* v___x_823_; lean_object* v___f_824_; lean_object* v___x_825_; uint8_t v___y_827_; uint8_t v___x_835_; 
v___x_823_ = l_String_instInhabitedSlice;
v___f_824_ = lean_alloc_closure((void*)(l_Substring_Raw_any___lam__0), 8, 1);
lean_closure_set(v___f_824_, 0, v___x_816_);
v___x_825_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_iter___boxed), 3, 2);
lean_closure_set(v___x_825_, 0, lean_box(0));
lean_closure_set(v___x_825_, 1, v___f_815_);
v___x_835_ = lean_string_is_valid_pos(v_str_817_, v_startPos_818_);
if (v___x_835_ == 0)
{
v___y_827_ = v___x_835_;
goto v___jp_826_;
}
else
{
uint8_t v___x_836_; 
v___x_836_ = lean_string_is_valid_pos(v_str_817_, v_stopPos_819_);
if (v___x_836_ == 0)
{
v___y_827_ = v___x_836_;
goto v___jp_826_;
}
else
{
uint8_t v___x_837_; 
v___x_837_ = lean_nat_dec_le(v_startPos_818_, v_stopPos_819_);
v___y_827_ = v___x_837_;
goto v___jp_826_;
}
}
v___jp_826_:
{
if (v___y_827_ == 0)
{
lean_object* v___x_828_; lean_object* v___x_829_; uint8_t v___x_830_; 
lean_del_object(v___x_821_);
lean_dec(v_stopPos_819_);
lean_dec(v_startPos_818_);
lean_dec_ref(v_str_817_);
v___x_828_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_829_ = l_panic___redArg(v___x_823_, v___x_828_);
v___x_830_ = l_String_Slice_contains___redArg(v___f_824_, v___x_829_, v___x_825_);
return v___x_830_;
}
else
{
lean_object* v___x_832_; 
if (v_isShared_822_ == 0)
{
v___x_832_ = v___x_821_;
goto v_reusejp_831_;
}
else
{
lean_object* v_reuseFailAlloc_834_; 
v_reuseFailAlloc_834_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_834_, 0, v_str_817_);
lean_ctor_set(v_reuseFailAlloc_834_, 1, v_startPos_818_);
lean_ctor_set(v_reuseFailAlloc_834_, 2, v_stopPos_819_);
v___x_832_ = v_reuseFailAlloc_834_;
goto v_reusejp_831_;
}
v_reusejp_831_:
{
uint8_t v___x_833_; 
v___x_833_ = l_String_Slice_contains___redArg(v___f_824_, v___x_832_, v___x_825_);
return v___x_833_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_contains___boxed(lean_object* v_s_839_, lean_object* v_c_840_){
_start:
{
uint32_t v_c_boxed_841_; uint8_t v_res_842_; lean_object* v_r_843_; 
v_c_boxed_841_ = lean_unbox_uint32(v_c_840_);
lean_dec(v_c_840_);
v_res_842_ = l_Substring_Raw_contains(v_s_839_, v_c_boxed_841_);
v_r_843_ = lean_box(v_res_842_);
return v_r_843_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux(lean_object* v_s_844_, lean_object* v_stopPos_845_, lean_object* v_p_846_, lean_object* v_i_847_){
_start:
{
uint8_t v___y_849_; lean_object* v___x_852_; lean_object* v___x_853_; uint8_t v___x_854_; 
v___x_852_ = lean_unsigned_to_nat(1u);
v___x_853_ = lean_nat_add(v_i_847_, v___x_852_);
v___x_854_ = lean_nat_dec_le(v___x_853_, v_stopPos_845_);
lean_dec(v___x_853_);
if (v___x_854_ == 0)
{
lean_dec_ref(v_p_846_);
return v_i_847_;
}
else
{
if (v___x_854_ == 0)
{
v___y_849_ = v___x_854_;
goto v___jp_848_;
}
else
{
uint32_t v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; uint8_t v___x_858_; 
v___x_855_ = lean_string_utf8_get(v_s_844_, v_i_847_);
v___x_856_ = lean_box_uint32(v___x_855_);
lean_inc_ref(v_p_846_);
v___x_857_ = lean_apply_1(v_p_846_, v___x_856_);
v___x_858_ = lean_unbox(v___x_857_);
v___y_849_ = v___x_858_;
goto v___jp_848_;
}
}
v___jp_848_:
{
if (v___y_849_ == 0)
{
lean_dec_ref(v_p_846_);
return v_i_847_;
}
else
{
lean_object* v___x_850_; 
v___x_850_ = lean_string_utf8_next(v_s_844_, v_i_847_);
lean_dec(v_i_847_);
v_i_847_ = v___x_850_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___boxed(lean_object* v_s_859_, lean_object* v_stopPos_860_, lean_object* v_p_861_, lean_object* v_i_862_){
_start:
{
lean_object* v_res_863_; 
v_res_863_ = l_Substring_Raw_takeWhileAux(v_s_859_, v_stopPos_860_, v_p_861_, v_i_862_);
lean_dec(v_stopPos_860_);
lean_dec_ref(v_s_859_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhile(lean_object* v_x_864_, lean_object* v_x_865_){
_start:
{
lean_object* v_str_866_; lean_object* v_startPos_867_; lean_object* v_stopPos_868_; lean_object* v___x_870_; uint8_t v_isShared_871_; uint8_t v_isSharedCheck_876_; 
v_str_866_ = lean_ctor_get(v_x_864_, 0);
v_startPos_867_ = lean_ctor_get(v_x_864_, 1);
v_stopPos_868_ = lean_ctor_get(v_x_864_, 2);
v_isSharedCheck_876_ = !lean_is_exclusive(v_x_864_);
if (v_isSharedCheck_876_ == 0)
{
v___x_870_ = v_x_864_;
v_isShared_871_ = v_isSharedCheck_876_;
goto v_resetjp_869_;
}
else
{
lean_inc(v_stopPos_868_);
lean_inc(v_startPos_867_);
lean_inc(v_str_866_);
lean_dec(v_x_864_);
v___x_870_ = lean_box(0);
v_isShared_871_ = v_isSharedCheck_876_;
goto v_resetjp_869_;
}
v_resetjp_869_:
{
lean_object* v_e_872_; lean_object* v___x_874_; 
lean_inc(v_startPos_867_);
v_e_872_ = l_Substring_Raw_takeWhileAux(v_str_866_, v_stopPos_868_, v_x_865_, v_startPos_867_);
lean_dec(v_stopPos_868_);
if (v_isShared_871_ == 0)
{
lean_ctor_set(v___x_870_, 2, v_e_872_);
v___x_874_ = v___x_870_;
goto v_reusejp_873_;
}
else
{
lean_object* v_reuseFailAlloc_875_; 
v_reuseFailAlloc_875_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_875_, 0, v_str_866_);
lean_ctor_set(v_reuseFailAlloc_875_, 1, v_startPos_867_);
lean_ctor_set(v_reuseFailAlloc_875_, 2, v_e_872_);
v___x_874_ = v_reuseFailAlloc_875_;
goto v_reusejp_873_;
}
v_reusejp_873_:
{
return v___x_874_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0(lean_object* v_a_877_, lean_object* v_s_878_, lean_object* v_stopPos_879_, lean_object* v_i_880_){
_start:
{
uint8_t v___y_882_; lean_object* v___x_885_; lean_object* v___x_886_; uint8_t v___x_887_; 
v___x_885_ = lean_unsigned_to_nat(1u);
v___x_886_ = lean_nat_add(v_i_880_, v___x_885_);
v___x_887_ = lean_nat_dec_le(v___x_886_, v_stopPos_879_);
lean_dec(v___x_886_);
if (v___x_887_ == 0)
{
lean_dec_ref(v_a_877_);
return v_i_880_;
}
else
{
if (v___x_887_ == 0)
{
v___y_882_ = v___x_887_;
goto v___jp_881_;
}
else
{
uint32_t v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; uint8_t v___x_891_; 
v___x_888_ = lean_string_utf8_get(v_s_878_, v_i_880_);
v___x_889_ = lean_box_uint32(v___x_888_);
lean_inc_ref(v_a_877_);
v___x_890_ = lean_apply_1(v_a_877_, v___x_889_);
v___x_891_ = lean_unbox(v___x_890_);
v___y_882_ = v___x_891_;
goto v___jp_881_;
}
}
v___jp_881_:
{
if (v___y_882_ == 0)
{
lean_dec_ref(v_a_877_);
return v_i_880_;
}
else
{
lean_object* v___x_883_; 
v___x_883_ = lean_string_utf8_next(v_s_878_, v_i_880_);
lean_dec(v_i_880_);
v_i_880_ = v___x_883_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0___boxed(lean_object* v_a_892_, lean_object* v_s_893_, lean_object* v_stopPos_894_, lean_object* v_i_895_){
_start:
{
lean_object* v_res_896_; 
v_res_896_ = l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0(v_a_892_, v_s_893_, v_stopPos_894_, v_i_895_);
lean_dec(v_stopPos_894_);
lean_dec_ref(v_s_893_);
return v_res_896_;
}
}
LEAN_EXPORT lean_object* lean_substring_takewhile(lean_object* v_a_897_, lean_object* v_a_898_){
_start:
{
lean_object* v_str_899_; lean_object* v_startPos_900_; lean_object* v_stopPos_901_; lean_object* v___x_903_; uint8_t v_isShared_904_; uint8_t v_isSharedCheck_909_; 
v_str_899_ = lean_ctor_get(v_a_897_, 0);
v_startPos_900_ = lean_ctor_get(v_a_897_, 1);
v_stopPos_901_ = lean_ctor_get(v_a_897_, 2);
v_isSharedCheck_909_ = !lean_is_exclusive(v_a_897_);
if (v_isSharedCheck_909_ == 0)
{
v___x_903_ = v_a_897_;
v_isShared_904_ = v_isSharedCheck_909_;
goto v_resetjp_902_;
}
else
{
lean_inc(v_stopPos_901_);
lean_inc(v_startPos_900_);
lean_inc(v_str_899_);
lean_dec(v_a_897_);
v___x_903_ = lean_box(0);
v_isShared_904_ = v_isSharedCheck_909_;
goto v_resetjp_902_;
}
v_resetjp_902_:
{
lean_object* v_e_905_; lean_object* v___x_907_; 
lean_inc(v_startPos_900_);
v_e_905_ = l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0(v_a_898_, v_str_899_, v_stopPos_901_, v_startPos_900_);
lean_dec(v_stopPos_901_);
if (v_isShared_904_ == 0)
{
lean_ctor_set(v___x_903_, 2, v_e_905_);
v___x_907_ = v___x_903_;
goto v_reusejp_906_;
}
else
{
lean_object* v_reuseFailAlloc_908_; 
v_reuseFailAlloc_908_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_908_, 0, v_str_899_);
lean_ctor_set(v_reuseFailAlloc_908_, 1, v_startPos_900_);
lean_ctor_set(v_reuseFailAlloc_908_, 2, v_e_905_);
v___x_907_ = v_reuseFailAlloc_908_;
goto v_reusejp_906_;
}
v_reusejp_906_:
{
return v___x_907_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_dropWhile(lean_object* v_x_910_, lean_object* v_x_911_){
_start:
{
lean_object* v_str_912_; lean_object* v_startPos_913_; lean_object* v_stopPos_914_; lean_object* v___x_916_; uint8_t v_isShared_917_; uint8_t v_isSharedCheck_922_; 
v_str_912_ = lean_ctor_get(v_x_910_, 0);
v_startPos_913_ = lean_ctor_get(v_x_910_, 1);
v_stopPos_914_ = lean_ctor_get(v_x_910_, 2);
v_isSharedCheck_922_ = !lean_is_exclusive(v_x_910_);
if (v_isSharedCheck_922_ == 0)
{
v___x_916_ = v_x_910_;
v_isShared_917_ = v_isSharedCheck_922_;
goto v_resetjp_915_;
}
else
{
lean_inc(v_stopPos_914_);
lean_inc(v_startPos_913_);
lean_inc(v_str_912_);
lean_dec(v_x_910_);
v___x_916_ = lean_box(0);
v_isShared_917_ = v_isSharedCheck_922_;
goto v_resetjp_915_;
}
v_resetjp_915_:
{
lean_object* v_b_918_; lean_object* v___x_920_; 
v_b_918_ = l_Substring_Raw_takeWhileAux(v_str_912_, v_stopPos_914_, v_x_911_, v_startPos_913_);
if (v_isShared_917_ == 0)
{
lean_ctor_set(v___x_916_, 1, v_b_918_);
v___x_920_ = v___x_916_;
goto v_reusejp_919_;
}
else
{
lean_object* v_reuseFailAlloc_921_; 
v_reuseFailAlloc_921_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_921_, 0, v_str_912_);
lean_ctor_set(v_reuseFailAlloc_921_, 1, v_b_918_);
lean_ctor_set(v_reuseFailAlloc_921_, 2, v_stopPos_914_);
v___x_920_ = v_reuseFailAlloc_921_;
goto v_reusejp_919_;
}
v_reusejp_919_:
{
return v___x_920_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux(lean_object* v_s_923_, lean_object* v_begPos_924_, lean_object* v_p_925_, lean_object* v_i_926_){
_start:
{
lean_object* v___x_927_; lean_object* v___x_928_; uint8_t v___x_929_; 
v___x_927_ = lean_unsigned_to_nat(1u);
v___x_928_ = lean_nat_add(v_begPos_924_, v___x_927_);
v___x_929_ = lean_nat_dec_le(v___x_928_, v_i_926_);
lean_dec(v___x_928_);
if (v___x_929_ == 0)
{
lean_dec_ref(v_p_925_);
return v_i_926_;
}
else
{
lean_object* v_i_x27_930_; uint8_t v___y_932_; uint8_t v___y_935_; uint32_t v_c_936_; lean_object* v___x_937_; lean_object* v___x_938_; uint8_t v___x_939_; 
v_i_x27_930_ = lean_string_utf8_prev(v_s_923_, v_i_926_);
v_c_936_ = lean_string_utf8_get(v_s_923_, v_i_x27_930_);
v___x_937_ = lean_box_uint32(v_c_936_);
lean_inc_ref(v_p_925_);
v___x_938_ = lean_apply_1(v_p_925_, v___x_937_);
v___x_939_ = lean_unbox(v___x_938_);
if (v___x_939_ == 0)
{
v___y_935_ = v___x_929_;
goto v___jp_934_;
}
else
{
uint8_t v___x_940_; 
v___x_940_ = 0;
v___y_935_ = v___x_940_;
goto v___jp_934_;
}
v___jp_931_:
{
if (v___y_932_ == 0)
{
lean_dec(v_i_926_);
v_i_926_ = v_i_x27_930_;
goto _start;
}
else
{
lean_dec(v_i_x27_930_);
lean_dec_ref(v_p_925_);
return v_i_926_;
}
}
v___jp_934_:
{
if (v___x_929_ == 0)
{
v___y_932_ = v___x_929_;
goto v___jp_931_;
}
else
{
v___y_932_ = v___y_935_;
goto v___jp_931_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux___boxed(lean_object* v_s_941_, lean_object* v_begPos_942_, lean_object* v_p_943_, lean_object* v_i_944_){
_start:
{
lean_object* v_res_945_; 
v_res_945_ = l_Substring_Raw_takeRightWhileAux(v_s_941_, v_begPos_942_, v_p_943_, v_i_944_);
lean_dec(v_begPos_942_);
lean_dec_ref(v_s_941_);
return v_res_945_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhile(lean_object* v_x_946_, lean_object* v_x_947_){
_start:
{
lean_object* v_str_948_; lean_object* v_startPos_949_; lean_object* v_stopPos_950_; lean_object* v___x_952_; uint8_t v_isShared_953_; uint8_t v_isSharedCheck_958_; 
v_str_948_ = lean_ctor_get(v_x_946_, 0);
v_startPos_949_ = lean_ctor_get(v_x_946_, 1);
v_stopPos_950_ = lean_ctor_get(v_x_946_, 2);
v_isSharedCheck_958_ = !lean_is_exclusive(v_x_946_);
if (v_isSharedCheck_958_ == 0)
{
v___x_952_ = v_x_946_;
v_isShared_953_ = v_isSharedCheck_958_;
goto v_resetjp_951_;
}
else
{
lean_inc(v_stopPos_950_);
lean_inc(v_startPos_949_);
lean_inc(v_str_948_);
lean_dec(v_x_946_);
v___x_952_ = lean_box(0);
v_isShared_953_ = v_isSharedCheck_958_;
goto v_resetjp_951_;
}
v_resetjp_951_:
{
lean_object* v_b_954_; lean_object* v___x_956_; 
lean_inc(v_stopPos_950_);
v_b_954_ = l_Substring_Raw_takeRightWhileAux(v_str_948_, v_startPos_949_, v_x_947_, v_stopPos_950_);
lean_dec(v_startPos_949_);
if (v_isShared_953_ == 0)
{
lean_ctor_set(v___x_952_, 1, v_b_954_);
v___x_956_ = v___x_952_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_957_; 
v_reuseFailAlloc_957_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_957_, 0, v_str_948_);
lean_ctor_set(v_reuseFailAlloc_957_, 1, v_b_954_);
lean_ctor_set(v_reuseFailAlloc_957_, 2, v_stopPos_950_);
v___x_956_ = v_reuseFailAlloc_957_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
return v___x_956_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_dropRightWhile(lean_object* v_x_959_, lean_object* v_x_960_){
_start:
{
lean_object* v_str_961_; lean_object* v_startPos_962_; lean_object* v_stopPos_963_; lean_object* v___x_965_; uint8_t v_isShared_966_; uint8_t v_isSharedCheck_971_; 
v_str_961_ = lean_ctor_get(v_x_959_, 0);
v_startPos_962_ = lean_ctor_get(v_x_959_, 1);
v_stopPos_963_ = lean_ctor_get(v_x_959_, 2);
v_isSharedCheck_971_ = !lean_is_exclusive(v_x_959_);
if (v_isSharedCheck_971_ == 0)
{
v___x_965_ = v_x_959_;
v_isShared_966_ = v_isSharedCheck_971_;
goto v_resetjp_964_;
}
else
{
lean_inc(v_stopPos_963_);
lean_inc(v_startPos_962_);
lean_inc(v_str_961_);
lean_dec(v_x_959_);
v___x_965_ = lean_box(0);
v_isShared_966_ = v_isSharedCheck_971_;
goto v_resetjp_964_;
}
v_resetjp_964_:
{
lean_object* v_e_967_; lean_object* v___x_969_; 
v_e_967_ = l_Substring_Raw_takeRightWhileAux(v_str_961_, v_startPos_962_, v_x_960_, v_stopPos_963_);
if (v_isShared_966_ == 0)
{
lean_ctor_set(v___x_965_, 2, v_e_967_);
v___x_969_ = v___x_965_;
goto v_reusejp_968_;
}
else
{
lean_object* v_reuseFailAlloc_970_; 
v_reuseFailAlloc_970_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_970_, 0, v_str_961_);
lean_ctor_set(v_reuseFailAlloc_970_, 1, v_startPos_962_);
lean_ctor_set(v_reuseFailAlloc_970_, 2, v_e_967_);
v___x_969_ = v_reuseFailAlloc_970_;
goto v_reusejp_968_;
}
v_reusejp_968_:
{
return v___x_969_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_trimLeft(lean_object* v_s_973_){
_start:
{
lean_object* v_str_974_; lean_object* v_startPos_975_; lean_object* v_stopPos_976_; lean_object* v___x_978_; uint8_t v_isShared_979_; uint8_t v_isSharedCheck_985_; 
v_str_974_ = lean_ctor_get(v_s_973_, 0);
v_startPos_975_ = lean_ctor_get(v_s_973_, 1);
v_stopPos_976_ = lean_ctor_get(v_s_973_, 2);
v_isSharedCheck_985_ = !lean_is_exclusive(v_s_973_);
if (v_isSharedCheck_985_ == 0)
{
v___x_978_ = v_s_973_;
v_isShared_979_ = v_isSharedCheck_985_;
goto v_resetjp_977_;
}
else
{
lean_inc(v_stopPos_976_);
lean_inc(v_startPos_975_);
lean_inc(v_str_974_);
lean_dec(v_s_973_);
v___x_978_ = lean_box(0);
v_isShared_979_ = v_isSharedCheck_985_;
goto v_resetjp_977_;
}
v_resetjp_977_:
{
lean_object* v___x_980_; lean_object* v_b_981_; lean_object* v___x_983_; 
v___x_980_ = ((lean_object*)(l_Substring_Raw_trimLeft___closed__0));
v_b_981_ = l_Substring_Raw_takeWhileAux(v_str_974_, v_stopPos_976_, v___x_980_, v_startPos_975_);
if (v_isShared_979_ == 0)
{
lean_ctor_set(v___x_978_, 1, v_b_981_);
v___x_983_ = v___x_978_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_984_; 
v_reuseFailAlloc_984_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_984_, 0, v_str_974_);
lean_ctor_set(v_reuseFailAlloc_984_, 1, v_b_981_);
lean_ctor_set(v_reuseFailAlloc_984_, 2, v_stopPos_976_);
v___x_983_ = v_reuseFailAlloc_984_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
return v___x_983_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_trimRight(lean_object* v_s_986_){
_start:
{
lean_object* v_str_987_; lean_object* v_startPos_988_; lean_object* v_stopPos_989_; lean_object* v___x_991_; uint8_t v_isShared_992_; uint8_t v_isSharedCheck_998_; 
v_str_987_ = lean_ctor_get(v_s_986_, 0);
v_startPos_988_ = lean_ctor_get(v_s_986_, 1);
v_stopPos_989_ = lean_ctor_get(v_s_986_, 2);
v_isSharedCheck_998_ = !lean_is_exclusive(v_s_986_);
if (v_isSharedCheck_998_ == 0)
{
v___x_991_ = v_s_986_;
v_isShared_992_ = v_isSharedCheck_998_;
goto v_resetjp_990_;
}
else
{
lean_inc(v_stopPos_989_);
lean_inc(v_startPos_988_);
lean_inc(v_str_987_);
lean_dec(v_s_986_);
v___x_991_ = lean_box(0);
v_isShared_992_ = v_isSharedCheck_998_;
goto v_resetjp_990_;
}
v_resetjp_990_:
{
lean_object* v___x_993_; lean_object* v_e_994_; lean_object* v___x_996_; 
v___x_993_ = ((lean_object*)(l_Substring_Raw_trimLeft___closed__0));
v_e_994_ = l_Substring_Raw_takeRightWhileAux(v_str_987_, v_startPos_988_, v___x_993_, v_stopPos_989_);
if (v_isShared_992_ == 0)
{
lean_ctor_set(v___x_991_, 2, v_e_994_);
v___x_996_ = v___x_991_;
goto v_reusejp_995_;
}
else
{
lean_object* v_reuseFailAlloc_997_; 
v_reuseFailAlloc_997_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_997_, 0, v_str_987_);
lean_ctor_set(v_reuseFailAlloc_997_, 1, v_startPos_988_);
lean_ctor_set(v_reuseFailAlloc_997_, 2, v_e_994_);
v___x_996_ = v_reuseFailAlloc_997_;
goto v_reusejp_995_;
}
v_reusejp_995_:
{
return v___x_996_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_trim(lean_object* v_x_999_){
_start:
{
lean_object* v_str_1000_; lean_object* v_startPos_1001_; lean_object* v_stopPos_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1012_; 
v_str_1000_ = lean_ctor_get(v_x_999_, 0);
v_startPos_1001_ = lean_ctor_get(v_x_999_, 1);
v_stopPos_1002_ = lean_ctor_get(v_x_999_, 2);
v_isSharedCheck_1012_ = !lean_is_exclusive(v_x_999_);
if (v_isSharedCheck_1012_ == 0)
{
v___x_1004_ = v_x_999_;
v_isShared_1005_ = v_isSharedCheck_1012_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_stopPos_1002_);
lean_inc(v_startPos_1001_);
lean_inc(v_str_1000_);
lean_dec(v_x_999_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1012_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
lean_object* v___x_1006_; lean_object* v_b_1007_; lean_object* v_e_1008_; lean_object* v___x_1010_; 
v___x_1006_ = ((lean_object*)(l_Substring_Raw_trimLeft___closed__0));
v_b_1007_ = l_Substring_Raw_takeWhileAux(v_str_1000_, v_stopPos_1002_, v___x_1006_, v_startPos_1001_);
v_e_1008_ = l_Substring_Raw_takeRightWhileAux(v_str_1000_, v_b_1007_, v___x_1006_, v_stopPos_1002_);
if (v_isShared_1005_ == 0)
{
lean_ctor_set(v___x_1004_, 2, v_e_1008_);
lean_ctor_set(v___x_1004_, 1, v_b_1007_);
v___x_1010_ = v___x_1004_;
goto v_reusejp_1009_;
}
else
{
lean_object* v_reuseFailAlloc_1011_; 
v_reuseFailAlloc_1011_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1011_, 0, v_str_1000_);
lean_ctor_set(v_reuseFailAlloc_1011_, 1, v_b_1007_);
lean_ctor_set(v_reuseFailAlloc_1011_, 2, v_e_1008_);
v___x_1010_ = v_reuseFailAlloc_1011_;
goto v_reusejp_1009_;
}
v_reusejp_1009_:
{
return v___x_1010_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___lam__0(lean_object* v___y_1013_, uint8_t v___x_1014_, uint8_t v___x_1015_, lean_object* v_it_1016_, lean_object* v_acc_1017_, lean_object* v_hP_1018_, lean_object* v_recur_1019_){
_start:
{
lean_object* v_str_1020_; lean_object* v_startInclusive_1021_; lean_object* v_endExclusive_1022_; lean_object* v___x_1023_; uint8_t v_decide_1024_; 
v_str_1020_ = lean_ctor_get(v___y_1013_, 0);
v_startInclusive_1021_ = lean_ctor_get(v___y_1013_, 1);
v_endExclusive_1022_ = lean_ctor_get(v___y_1013_, 2);
v___x_1023_ = lean_nat_sub(v_endExclusive_1022_, v_startInclusive_1021_);
v_decide_1024_ = lean_nat_dec_eq(v_it_1016_, v___x_1023_);
lean_dec(v___x_1023_);
if (v_decide_1024_ == 0)
{
lean_object* v_snd_1025_; lean_object* v_snd_1026_; lean_object* v_fst_1027_; lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1087_; 
v_snd_1025_ = lean_ctor_get(v_acc_1017_, 1);
lean_inc(v_snd_1025_);
v_snd_1026_ = lean_ctor_get(v_snd_1025_, 1);
lean_inc(v_snd_1026_);
v_fst_1027_ = lean_ctor_get(v_acc_1017_, 0);
v_isSharedCheck_1087_ = !lean_is_exclusive(v_acc_1017_);
if (v_isSharedCheck_1087_ == 0)
{
lean_object* v_unused_1088_; 
v_unused_1088_ = lean_ctor_get(v_acc_1017_, 1);
lean_dec(v_unused_1088_);
v___x_1029_ = v_acc_1017_;
v_isShared_1030_ = v_isSharedCheck_1087_;
goto v_resetjp_1028_;
}
else
{
lean_inc(v_fst_1027_);
lean_dec(v_acc_1017_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1087_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
lean_object* v_fst_1031_; lean_object* v___x_1033_; uint8_t v_isShared_1034_; uint8_t v_isSharedCheck_1085_; 
v_fst_1031_ = lean_ctor_get(v_snd_1025_, 0);
v_isSharedCheck_1085_ = !lean_is_exclusive(v_snd_1025_);
if (v_isSharedCheck_1085_ == 0)
{
lean_object* v_unused_1086_; 
v_unused_1086_ = lean_ctor_get(v_snd_1025_, 1);
lean_dec(v_unused_1086_);
v___x_1033_ = v_snd_1025_;
v_isShared_1034_ = v_isSharedCheck_1085_;
goto v_resetjp_1032_;
}
else
{
lean_inc(v_fst_1031_);
lean_dec(v_snd_1025_);
v___x_1033_ = lean_box(0);
v_isShared_1034_ = v_isSharedCheck_1085_;
goto v_resetjp_1032_;
}
v_resetjp_1032_:
{
lean_object* v_snd_1035_; lean_object* v___x_1037_; uint8_t v_isShared_1038_; uint8_t v_isSharedCheck_1083_; 
v_snd_1035_ = lean_ctor_get(v_snd_1026_, 1);
v_isSharedCheck_1083_ = !lean_is_exclusive(v_snd_1026_);
if (v_isSharedCheck_1083_ == 0)
{
lean_object* v_unused_1084_; 
v_unused_1084_ = lean_ctor_get(v_snd_1026_, 0);
lean_dec(v_unused_1084_);
v___x_1037_ = v_snd_1026_;
v_isShared_1038_ = v_isSharedCheck_1083_;
goto v_resetjp_1036_;
}
else
{
lean_inc(v_snd_1035_);
lean_dec(v_snd_1026_);
v___x_1037_ = lean_box(0);
v_isShared_1038_ = v_isSharedCheck_1083_;
goto v_resetjp_1036_;
}
v_resetjp_1036_:
{
lean_object* v___x_1039_; uint32_t v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; uint8_t v___y_1044_; uint8_t v___y_1045_; uint8_t v___y_1063_; uint8_t v___y_1064_; uint8_t v___y_1069_; uint8_t v___y_1070_; uint8_t v___y_1075_; uint32_t v___x_1079_; uint8_t v___x_1080_; 
v___x_1039_ = lean_nat_add(v_startInclusive_1021_, v_it_1016_);
v___x_1040_ = lean_string_utf8_get_fast(v_str_1020_, v___x_1039_);
v___x_1041_ = lean_string_utf8_next_fast(v_str_1020_, v___x_1039_);
lean_dec(v___x_1039_);
v___x_1042_ = lean_nat_sub(v___x_1041_, v_startInclusive_1021_);
v___x_1079_ = 48;
v___x_1080_ = lean_uint32_dec_le(v___x_1079_, v___x_1040_);
if (v___x_1080_ == 0)
{
v___y_1075_ = v___x_1080_;
goto v___jp_1074_;
}
else
{
uint32_t v___x_1081_; uint8_t v___x_1082_; 
v___x_1081_ = 57;
v___x_1082_ = lean_uint32_dec_le(v___x_1040_, v___x_1081_);
v___y_1075_ = v___x_1082_;
goto v___jp_1074_;
}
v___jp_1043_:
{
uint32_t v___x_1046_; uint8_t v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1051_; 
v___x_1046_ = 95;
v___x_1047_ = lean_uint32_dec_eq(v___x_1040_, v___x_1046_);
v___x_1048_ = lean_box(v___y_1044_);
v___x_1049_ = lean_box(v___y_1045_);
if (v_isShared_1038_ == 0)
{
lean_ctor_set(v___x_1037_, 1, v___x_1049_);
lean_ctor_set(v___x_1037_, 0, v___x_1048_);
v___x_1051_ = v___x_1037_;
goto v_reusejp_1050_;
}
else
{
lean_object* v_reuseFailAlloc_1061_; 
v_reuseFailAlloc_1061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1061_, 0, v___x_1048_);
lean_ctor_set(v_reuseFailAlloc_1061_, 1, v___x_1049_);
v___x_1051_ = v_reuseFailAlloc_1061_;
goto v_reusejp_1050_;
}
v_reusejp_1050_:
{
lean_object* v___x_1052_; lean_object* v___x_1054_; 
v___x_1052_ = lean_box(v___x_1047_);
if (v_isShared_1034_ == 0)
{
lean_ctor_set(v___x_1033_, 1, v___x_1051_);
lean_ctor_set(v___x_1033_, 0, v___x_1052_);
v___x_1054_ = v___x_1033_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1060_; 
v_reuseFailAlloc_1060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1060_, 0, v___x_1052_);
lean_ctor_set(v_reuseFailAlloc_1060_, 1, v___x_1051_);
v___x_1054_ = v_reuseFailAlloc_1060_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
lean_object* v___x_1055_; lean_object* v___x_1057_; 
v___x_1055_ = lean_box(v___x_1014_);
if (v_isShared_1030_ == 0)
{
lean_ctor_set(v___x_1029_, 1, v___x_1054_);
lean_ctor_set(v___x_1029_, 0, v___x_1055_);
v___x_1057_ = v___x_1029_;
goto v_reusejp_1056_;
}
else
{
lean_object* v_reuseFailAlloc_1059_; 
v_reuseFailAlloc_1059_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1059_, 0, v___x_1055_);
lean_ctor_set(v_reuseFailAlloc_1059_, 1, v___x_1054_);
v___x_1057_ = v_reuseFailAlloc_1059_;
goto v_reusejp_1056_;
}
v_reusejp_1056_:
{
lean_object* v___x_1058_; 
v___x_1058_ = lean_apply_4(v_recur_1019_, v___x_1042_, v___x_1057_, lean_box(0), lean_box(0));
return v___x_1058_;
}
}
}
}
v___jp_1062_:
{
uint8_t v___x_1065_; 
v___x_1065_ = lean_unbox(v_fst_1031_);
lean_dec(v_fst_1031_);
if (v___x_1065_ == 0)
{
v___y_1044_ = v___y_1063_;
v___y_1045_ = v___y_1064_;
goto v___jp_1043_;
}
else
{
uint32_t v___x_1066_; uint8_t v___x_1067_; 
v___x_1066_ = 95;
v___x_1067_ = lean_uint32_dec_eq(v___x_1040_, v___x_1066_);
if (v___x_1067_ == 0)
{
v___y_1044_ = v___y_1063_;
v___y_1045_ = v___y_1064_;
goto v___jp_1043_;
}
else
{
v___y_1044_ = v___y_1063_;
v___y_1045_ = v___x_1014_;
goto v___jp_1043_;
}
}
}
v___jp_1068_:
{
uint8_t v___x_1071_; 
v___x_1071_ = lean_unbox(v_fst_1027_);
lean_dec(v_fst_1027_);
if (v___x_1071_ == 0)
{
v___y_1063_ = v___y_1069_;
v___y_1064_ = v___y_1070_;
goto v___jp_1062_;
}
else
{
uint32_t v___x_1072_; uint8_t v___x_1073_; 
v___x_1072_ = 95;
v___x_1073_ = lean_uint32_dec_eq(v___x_1040_, v___x_1072_);
if (v___x_1073_ == 0)
{
v___y_1063_ = v___y_1069_;
v___y_1064_ = v___y_1070_;
goto v___jp_1062_;
}
else
{
lean_dec(v_fst_1031_);
v___y_1044_ = v___y_1069_;
v___y_1045_ = v___x_1014_;
goto v___jp_1043_;
}
}
}
v___jp_1074_:
{
uint8_t v___x_1076_; 
v___x_1076_ = lean_unbox(v_snd_1035_);
lean_dec(v_snd_1035_);
if (v___x_1076_ == 0)
{
lean_dec(v_fst_1031_);
lean_dec(v_fst_1027_);
v___y_1044_ = v___y_1075_;
v___y_1045_ = v___x_1014_;
goto v___jp_1043_;
}
else
{
if (v___y_1075_ == 0)
{
uint32_t v___x_1077_; uint8_t v___x_1078_; 
v___x_1077_ = 95;
v___x_1078_ = lean_uint32_dec_eq(v___x_1040_, v___x_1077_);
if (v___x_1078_ == 0)
{
lean_dec(v_fst_1031_);
lean_dec(v_fst_1027_);
v___y_1044_ = v___y_1075_;
v___y_1045_ = v___x_1014_;
goto v___jp_1043_;
}
else
{
v___y_1069_ = v___y_1075_;
v___y_1070_ = v___x_1078_;
goto v___jp_1068_;
}
}
else
{
v___y_1069_ = v___y_1075_;
v___y_1070_ = v___x_1015_;
goto v___jp_1068_;
}
}
}
}
}
}
}
else
{
lean_dec_ref(v_recur_1019_);
return v_acc_1017_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___lam__0___boxed(lean_object* v___y_1089_, lean_object* v___x_1090_, lean_object* v___x_1091_, lean_object* v_it_1092_, lean_object* v_acc_1093_, lean_object* v_hP_1094_, lean_object* v_recur_1095_){
_start:
{
uint8_t v___x_770__boxed_1096_; uint8_t v___x_771__boxed_1097_; lean_object* v_res_1098_; 
v___x_770__boxed_1096_ = lean_unbox(v___x_1090_);
v___x_771__boxed_1097_ = lean_unbox(v___x_1091_);
v_res_1098_ = l_Substring_Raw_isNat___lam__0(v___y_1089_, v___x_770__boxed_1096_, v___x_771__boxed_1097_, v_it_1092_, v_acc_1093_, v_hP_1094_, v_recur_1095_);
lean_dec(v_it_1092_);
lean_dec_ref(v___y_1089_);
return v_res_1098_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_isNat(lean_object* v_s_1099_){
_start:
{
lean_object* v_str_1100_; lean_object* v_startPos_1101_; lean_object* v_stopPos_1102_; lean_object* v___x_1104_; uint8_t v_isShared_1105_; uint8_t v_isSharedCheck_1141_; 
v_str_1100_ = lean_ctor_get(v_s_1099_, 0);
v_startPos_1101_ = lean_ctor_get(v_s_1099_, 1);
v_stopPos_1102_ = lean_ctor_get(v_s_1099_, 2);
v_isSharedCheck_1141_ = !lean_is_exclusive(v_s_1099_);
if (v_isSharedCheck_1141_ == 0)
{
v___x_1104_ = v_s_1099_;
v_isShared_1105_ = v_isSharedCheck_1141_;
goto v_resetjp_1103_;
}
else
{
lean_inc(v_stopPos_1102_);
lean_inc(v_startPos_1101_);
lean_inc(v_str_1100_);
lean_dec(v_s_1099_);
v___x_1104_ = lean_box(0);
v_isShared_1105_ = v_isSharedCheck_1141_;
goto v_resetjp_1103_;
}
v_resetjp_1103_:
{
lean_object* v___x_1106_; lean_object* v___x_1107_; uint8_t v___x_1108_; 
v___x_1106_ = lean_nat_sub(v_stopPos_1102_, v_startPos_1101_);
v___x_1107_ = lean_unsigned_to_nat(0u);
v___x_1108_ = lean_nat_dec_eq(v___x_1106_, v___x_1107_);
lean_dec(v___x_1106_);
if (v___x_1108_ == 0)
{
uint8_t v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___y_1118_; lean_object* v___x_1129_; uint8_t v___y_1131_; uint8_t v___x_1137_; 
v___x_1109_ = 1;
v___x_1110_ = lean_box(v___x_1108_);
v___x_1111_ = lean_box(v___x_1109_);
v___x_1112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1112_, 0, v___x_1110_);
lean_ctor_set(v___x_1112_, 1, v___x_1111_);
v___x_1113_ = lean_box(v___x_1108_);
v___x_1114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1114_, 0, v___x_1113_);
lean_ctor_set(v___x_1114_, 1, v___x_1112_);
v___x_1115_ = lean_box(v___x_1109_);
v___x_1116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1116_, 0, v___x_1115_);
lean_ctor_set(v___x_1116_, 1, v___x_1114_);
v___x_1129_ = l_String_instInhabitedSlice;
v___x_1137_ = lean_string_is_valid_pos(v_str_1100_, v_startPos_1101_);
if (v___x_1137_ == 0)
{
v___y_1131_ = v___x_1137_;
goto v___jp_1130_;
}
else
{
uint8_t v___x_1138_; 
v___x_1138_ = lean_string_is_valid_pos(v_str_1100_, v_stopPos_1102_);
if (v___x_1138_ == 0)
{
v___y_1131_ = v___x_1138_;
goto v___jp_1130_;
}
else
{
uint8_t v___x_1139_; 
v___x_1139_ = lean_nat_dec_le(v_startPos_1101_, v_stopPos_1102_);
v___y_1131_ = v___x_1139_;
goto v___jp_1130_;
}
}
v___jp_1117_:
{
lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___f_1121_; lean_object* v___x_1122_; lean_object* v_snd_1123_; lean_object* v_snd_1124_; lean_object* v_snd_1125_; uint8_t v___x_1126_; 
v___x_1119_ = lean_box(v___x_1108_);
v___x_1120_ = lean_box(v___x_1109_);
v___f_1121_ = lean_alloc_closure((void*)(l_Substring_Raw_isNat___lam__0___boxed), 7, 3);
lean_closure_set(v___f_1121_, 0, v___y_1118_);
lean_closure_set(v___f_1121_, 1, v___x_1119_);
lean_closure_set(v___f_1121_, 2, v___x_1120_);
v___x_1122_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_1121_, v___x_1107_, v___x_1116_, lean_box(0));
v_snd_1123_ = lean_ctor_get(v___x_1122_, 1);
lean_inc(v_snd_1123_);
lean_dec(v___x_1122_);
v_snd_1124_ = lean_ctor_get(v_snd_1123_, 1);
lean_inc(v_snd_1124_);
lean_dec(v_snd_1123_);
v_snd_1125_ = lean_ctor_get(v_snd_1124_, 1);
v___x_1126_ = lean_unbox(v_snd_1125_);
if (v___x_1126_ == 0)
{
lean_dec(v_snd_1124_);
return v___x_1108_;
}
else
{
lean_object* v_fst_1127_; uint8_t v___x_1128_; 
v_fst_1127_ = lean_ctor_get(v_snd_1124_, 0);
lean_inc(v_fst_1127_);
lean_dec(v_snd_1124_);
v___x_1128_ = lean_unbox(v_fst_1127_);
lean_dec(v_fst_1127_);
return v___x_1128_;
}
}
v___jp_1130_:
{
if (v___y_1131_ == 0)
{
lean_object* v___x_1132_; lean_object* v___x_1133_; 
lean_del_object(v___x_1104_);
lean_dec(v_stopPos_1102_);
lean_dec(v_startPos_1101_);
lean_dec_ref(v_str_1100_);
v___x_1132_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_1133_ = l_panic___redArg(v___x_1129_, v___x_1132_);
v___y_1118_ = v___x_1133_;
goto v___jp_1117_;
}
else
{
lean_object* v___x_1135_; 
if (v_isShared_1105_ == 0)
{
v___x_1135_ = v___x_1104_;
goto v_reusejp_1134_;
}
else
{
lean_object* v_reuseFailAlloc_1136_; 
v_reuseFailAlloc_1136_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1136_, 0, v_str_1100_);
lean_ctor_set(v_reuseFailAlloc_1136_, 1, v_startPos_1101_);
lean_ctor_set(v_reuseFailAlloc_1136_, 2, v_stopPos_1102_);
v___x_1135_ = v_reuseFailAlloc_1136_;
goto v_reusejp_1134_;
}
v_reusejp_1134_:
{
v___y_1118_ = v___x_1135_;
goto v___jp_1117_;
}
}
}
}
else
{
uint8_t v___x_1140_; 
lean_del_object(v___x_1104_);
lean_dec(v_stopPos_1102_);
lean_dec(v_startPos_1101_);
lean_dec_ref(v_str_1100_);
v___x_1140_ = 0;
return v___x_1140_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___boxed(lean_object* v_s_1142_){
_start:
{
uint8_t v_res_1143_; lean_object* v_r_1144_; 
v_res_1143_ = l_Substring_Raw_isNat(v_s_1142_);
v_r_1144_ = lean_box(v_res_1143_);
return v_r_1144_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___redArg(lean_object* v___y_1145_, lean_object* v_a_1146_, lean_object* v_b_1147_){
_start:
{
lean_object* v_str_1148_; lean_object* v_startInclusive_1149_; lean_object* v_endExclusive_1150_; lean_object* v___x_1151_; uint8_t v_decide_1152_; 
v_str_1148_ = lean_ctor_get(v___y_1145_, 0);
v_startInclusive_1149_ = lean_ctor_get(v___y_1145_, 1);
v_endExclusive_1150_ = lean_ctor_get(v___y_1145_, 2);
v___x_1151_ = lean_nat_sub(v_endExclusive_1150_, v_startInclusive_1149_);
v_decide_1152_ = lean_nat_dec_eq(v_a_1146_, v___x_1151_);
lean_dec(v___x_1151_);
if (v_decide_1152_ == 0)
{
lean_object* v___x_1153_; uint32_t v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; uint32_t v___x_1157_; uint8_t v___x_1158_; 
v___x_1153_ = lean_nat_add(v_startInclusive_1149_, v_a_1146_);
lean_dec(v_a_1146_);
v___x_1154_ = lean_string_utf8_get_fast(v_str_1148_, v___x_1153_);
v___x_1155_ = lean_string_utf8_next_fast(v_str_1148_, v___x_1153_);
lean_dec(v___x_1153_);
v___x_1156_ = lean_nat_sub(v___x_1155_, v_startInclusive_1149_);
v___x_1157_ = 95;
v___x_1158_ = lean_uint32_dec_eq(v___x_1154_, v___x_1157_);
if (v___x_1158_ == 0)
{
lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; 
v___x_1159_ = lean_unsigned_to_nat(10u);
v___x_1160_ = lean_nat_mul(v_b_1147_, v___x_1159_);
lean_dec(v_b_1147_);
v___x_1161_ = lean_uint32_to_nat(v___x_1154_);
v___x_1162_ = lean_unsigned_to_nat(48u);
v___x_1163_ = lean_nat_sub(v___x_1161_, v___x_1162_);
lean_dec(v___x_1161_);
v___x_1164_ = lean_nat_add(v___x_1160_, v___x_1163_);
lean_dec(v___x_1163_);
lean_dec(v___x_1160_);
v_a_1146_ = v___x_1156_;
v_b_1147_ = v___x_1164_;
goto _start;
}
else
{
v_a_1146_ = v___x_1156_;
goto _start;
}
}
else
{
lean_dec(v_a_1146_);
return v_b_1147_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___redArg___boxed(lean_object* v___y_1167_, lean_object* v_a_1168_, lean_object* v_b_1169_){
_start:
{
lean_object* v_res_1170_; 
v_res_1170_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___redArg(v___y_1167_, v_a_1168_, v_b_1169_);
lean_dec_ref(v___y_1167_);
return v_res_1170_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___redArg(lean_object* v___x_1171_, lean_object* v___y_1172_, lean_object* v_a_1173_, lean_object* v_b_1174_){
_start:
{
lean_object* v_str_1175_; lean_object* v_startInclusive_1176_; lean_object* v_endExclusive_1177_; lean_object* v___x_1178_; uint8_t v_decide_1179_; 
v_str_1175_ = lean_ctor_get(v___y_1172_, 0);
v_startInclusive_1176_ = lean_ctor_get(v___y_1172_, 1);
v_endExclusive_1177_ = lean_ctor_get(v___y_1172_, 2);
v___x_1178_ = lean_nat_sub(v_endExclusive_1177_, v_startInclusive_1176_);
v_decide_1179_ = lean_nat_dec_eq(v_a_1173_, v___x_1178_);
lean_dec(v___x_1178_);
if (v_decide_1179_ == 0)
{
lean_object* v_snd_1180_; lean_object* v_snd_1181_; lean_object* v_fst_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1245_; 
v_snd_1180_ = lean_ctor_get(v_b_1174_, 1);
lean_inc(v_snd_1180_);
v_snd_1181_ = lean_ctor_get(v_snd_1180_, 1);
lean_inc(v_snd_1181_);
v_fst_1182_ = lean_ctor_get(v_b_1174_, 0);
v_isSharedCheck_1245_ = !lean_is_exclusive(v_b_1174_);
if (v_isSharedCheck_1245_ == 0)
{
lean_object* v_unused_1246_; 
v_unused_1246_ = lean_ctor_get(v_b_1174_, 1);
lean_dec(v_unused_1246_);
v___x_1184_ = v_b_1174_;
v_isShared_1185_ = v_isSharedCheck_1245_;
goto v_resetjp_1183_;
}
else
{
lean_inc(v_fst_1182_);
lean_dec(v_b_1174_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1245_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v_fst_1186_; lean_object* v___x_1188_; uint8_t v_isShared_1189_; uint8_t v_isSharedCheck_1243_; 
v_fst_1186_ = lean_ctor_get(v_snd_1180_, 0);
v_isSharedCheck_1243_ = !lean_is_exclusive(v_snd_1180_);
if (v_isSharedCheck_1243_ == 0)
{
lean_object* v_unused_1244_; 
v_unused_1244_ = lean_ctor_get(v_snd_1180_, 1);
lean_dec(v_unused_1244_);
v___x_1188_ = v_snd_1180_;
v_isShared_1189_ = v_isSharedCheck_1243_;
goto v_resetjp_1187_;
}
else
{
lean_inc(v_fst_1186_);
lean_dec(v_snd_1180_);
v___x_1188_ = lean_box(0);
v_isShared_1189_ = v_isSharedCheck_1243_;
goto v_resetjp_1187_;
}
v_resetjp_1187_:
{
lean_object* v_snd_1190_; lean_object* v___x_1192_; uint8_t v_isShared_1193_; uint8_t v_isSharedCheck_1241_; 
v_snd_1190_ = lean_ctor_get(v_snd_1181_, 1);
v_isSharedCheck_1241_ = !lean_is_exclusive(v_snd_1181_);
if (v_isSharedCheck_1241_ == 0)
{
lean_object* v_unused_1242_; 
v_unused_1242_ = lean_ctor_get(v_snd_1181_, 0);
lean_dec(v_unused_1242_);
v___x_1192_ = v_snd_1181_;
v_isShared_1193_ = v_isSharedCheck_1241_;
goto v_resetjp_1191_;
}
else
{
lean_inc(v_snd_1190_);
lean_dec(v_snd_1181_);
v___x_1192_ = lean_box(0);
v_isShared_1193_ = v_isSharedCheck_1241_;
goto v_resetjp_1191_;
}
v_resetjp_1191_:
{
lean_object* v___x_1194_; uint8_t v___x_1195_; uint8_t v___x_1196_; lean_object* v___x_1197_; uint32_t v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; uint8_t v___y_1202_; uint8_t v___y_1203_; uint8_t v___y_1221_; uint8_t v___y_1222_; uint8_t v___y_1227_; uint8_t v___y_1228_; uint8_t v___y_1233_; uint32_t v___x_1237_; uint8_t v___x_1238_; 
v___x_1194_ = lean_unsigned_to_nat(0u);
v___x_1195_ = lean_nat_dec_eq(v___x_1171_, v___x_1194_);
v___x_1196_ = 1;
v___x_1197_ = lean_nat_add(v_startInclusive_1176_, v_a_1173_);
lean_dec(v_a_1173_);
v___x_1198_ = lean_string_utf8_get_fast(v_str_1175_, v___x_1197_);
v___x_1199_ = lean_string_utf8_next_fast(v_str_1175_, v___x_1197_);
lean_dec(v___x_1197_);
v___x_1200_ = lean_nat_sub(v___x_1199_, v_startInclusive_1176_);
v___x_1237_ = 48;
v___x_1238_ = lean_uint32_dec_le(v___x_1237_, v___x_1198_);
if (v___x_1238_ == 0)
{
v___y_1233_ = v___x_1238_;
goto v___jp_1232_;
}
else
{
uint32_t v___x_1239_; uint8_t v___x_1240_; 
v___x_1239_ = 57;
v___x_1240_ = lean_uint32_dec_le(v___x_1198_, v___x_1239_);
v___y_1233_ = v___x_1240_;
goto v___jp_1232_;
}
v___jp_1201_:
{
uint32_t v___x_1204_; uint8_t v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1209_; 
v___x_1204_ = 95;
v___x_1205_ = lean_uint32_dec_eq(v___x_1198_, v___x_1204_);
v___x_1206_ = lean_box(v___y_1202_);
v___x_1207_ = lean_box(v___y_1203_);
if (v_isShared_1193_ == 0)
{
lean_ctor_set(v___x_1192_, 1, v___x_1207_);
lean_ctor_set(v___x_1192_, 0, v___x_1206_);
v___x_1209_ = v___x_1192_;
goto v_reusejp_1208_;
}
else
{
lean_object* v_reuseFailAlloc_1219_; 
v_reuseFailAlloc_1219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1219_, 0, v___x_1206_);
lean_ctor_set(v_reuseFailAlloc_1219_, 1, v___x_1207_);
v___x_1209_ = v_reuseFailAlloc_1219_;
goto v_reusejp_1208_;
}
v_reusejp_1208_:
{
lean_object* v___x_1210_; lean_object* v___x_1212_; 
v___x_1210_ = lean_box(v___x_1205_);
if (v_isShared_1189_ == 0)
{
lean_ctor_set(v___x_1188_, 1, v___x_1209_);
lean_ctor_set(v___x_1188_, 0, v___x_1210_);
v___x_1212_ = v___x_1188_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1218_; 
v_reuseFailAlloc_1218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1218_, 0, v___x_1210_);
lean_ctor_set(v_reuseFailAlloc_1218_, 1, v___x_1209_);
v___x_1212_ = v_reuseFailAlloc_1218_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
lean_object* v___x_1213_; lean_object* v___x_1215_; 
v___x_1213_ = lean_box(v___x_1195_);
if (v_isShared_1185_ == 0)
{
lean_ctor_set(v___x_1184_, 1, v___x_1212_);
lean_ctor_set(v___x_1184_, 0, v___x_1213_);
v___x_1215_ = v___x_1184_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1217_; 
v_reuseFailAlloc_1217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1217_, 0, v___x_1213_);
lean_ctor_set(v_reuseFailAlloc_1217_, 1, v___x_1212_);
v___x_1215_ = v_reuseFailAlloc_1217_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
v_a_1173_ = v___x_1200_;
v_b_1174_ = v___x_1215_;
goto _start;
}
}
}
}
v___jp_1220_:
{
uint8_t v___x_1223_; 
v___x_1223_ = lean_unbox(v_fst_1186_);
lean_dec(v_fst_1186_);
if (v___x_1223_ == 0)
{
v___y_1202_ = v___y_1221_;
v___y_1203_ = v___y_1222_;
goto v___jp_1201_;
}
else
{
uint32_t v___x_1224_; uint8_t v___x_1225_; 
v___x_1224_ = 95;
v___x_1225_ = lean_uint32_dec_eq(v___x_1198_, v___x_1224_);
if (v___x_1225_ == 0)
{
v___y_1202_ = v___y_1221_;
v___y_1203_ = v___y_1222_;
goto v___jp_1201_;
}
else
{
v___y_1202_ = v___y_1221_;
v___y_1203_ = v___x_1195_;
goto v___jp_1201_;
}
}
}
v___jp_1226_:
{
uint8_t v___x_1229_; 
v___x_1229_ = lean_unbox(v_fst_1182_);
lean_dec(v_fst_1182_);
if (v___x_1229_ == 0)
{
v___y_1221_ = v___y_1227_;
v___y_1222_ = v___y_1228_;
goto v___jp_1220_;
}
else
{
uint32_t v___x_1230_; uint8_t v___x_1231_; 
v___x_1230_ = 95;
v___x_1231_ = lean_uint32_dec_eq(v___x_1198_, v___x_1230_);
if (v___x_1231_ == 0)
{
v___y_1221_ = v___y_1227_;
v___y_1222_ = v___y_1228_;
goto v___jp_1220_;
}
else
{
lean_dec(v_fst_1186_);
v___y_1202_ = v___y_1227_;
v___y_1203_ = v___x_1195_;
goto v___jp_1201_;
}
}
}
v___jp_1232_:
{
uint8_t v___x_1234_; 
v___x_1234_ = lean_unbox(v_snd_1190_);
lean_dec(v_snd_1190_);
if (v___x_1234_ == 0)
{
lean_dec(v_fst_1186_);
lean_dec(v_fst_1182_);
v___y_1202_ = v___y_1233_;
v___y_1203_ = v___x_1195_;
goto v___jp_1201_;
}
else
{
if (v___y_1233_ == 0)
{
uint32_t v___x_1235_; uint8_t v___x_1236_; 
v___x_1235_ = 95;
v___x_1236_ = lean_uint32_dec_eq(v___x_1198_, v___x_1235_);
if (v___x_1236_ == 0)
{
lean_dec(v_fst_1186_);
lean_dec(v_fst_1182_);
v___y_1202_ = v___y_1233_;
v___y_1203_ = v___x_1195_;
goto v___jp_1201_;
}
else
{
v___y_1227_ = v___y_1233_;
v___y_1228_ = v___x_1236_;
goto v___jp_1226_;
}
}
else
{
v___y_1227_ = v___y_1233_;
v___y_1228_ = v___x_1196_;
goto v___jp_1226_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_1173_);
return v_b_1174_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___redArg___boxed(lean_object* v___x_1247_, lean_object* v___y_1248_, lean_object* v_a_1249_, lean_object* v_b_1250_){
_start:
{
lean_object* v_res_1251_; 
v_res_1251_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___redArg(v___x_1247_, v___y_1248_, v_a_1249_, v_b_1250_);
lean_dec_ref(v___y_1248_);
lean_dec(v___x_1247_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_toNat_x3f(lean_object* v_s_1252_){
_start:
{
lean_object* v_str_1253_; lean_object* v_startPos_1254_; lean_object* v_stopPos_1255_; lean_object* v___x_1257_; uint8_t v_isShared_1258_; uint8_t v_isSharedCheck_1304_; 
v_str_1253_ = lean_ctor_get(v_s_1252_, 0);
v_startPos_1254_ = lean_ctor_get(v_s_1252_, 1);
v_stopPos_1255_ = lean_ctor_get(v_s_1252_, 2);
v_isSharedCheck_1304_ = !lean_is_exclusive(v_s_1252_);
if (v_isSharedCheck_1304_ == 0)
{
v___x_1257_ = v_s_1252_;
v_isShared_1258_ = v_isSharedCheck_1304_;
goto v_resetjp_1256_;
}
else
{
lean_inc(v_stopPos_1255_);
lean_inc(v_startPos_1254_);
lean_inc(v_str_1253_);
lean_dec(v_s_1252_);
v___x_1257_ = lean_box(0);
v_isShared_1258_ = v_isSharedCheck_1304_;
goto v_resetjp_1256_;
}
v_resetjp_1256_:
{
lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___y_1262_; uint8_t v___y_1266_; uint8_t v___x_1272_; 
v___x_1259_ = lean_nat_sub(v_stopPos_1255_, v_startPos_1254_);
v___x_1260_ = lean_unsigned_to_nat(0u);
v___x_1272_ = lean_nat_dec_eq(v___x_1259_, v___x_1260_);
if (v___x_1272_ == 0)
{
uint8_t v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___y_1282_; uint8_t v___y_1296_; uint8_t v___x_1300_; 
v___x_1273_ = 1;
v___x_1274_ = lean_box(v___x_1272_);
v___x_1275_ = lean_box(v___x_1273_);
v___x_1276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1276_, 0, v___x_1274_);
lean_ctor_set(v___x_1276_, 1, v___x_1275_);
v___x_1277_ = lean_box(v___x_1272_);
v___x_1278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1278_, 0, v___x_1277_);
lean_ctor_set(v___x_1278_, 1, v___x_1276_);
v___x_1279_ = lean_box(v___x_1273_);
v___x_1280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1280_, 0, v___x_1279_);
lean_ctor_set(v___x_1280_, 1, v___x_1278_);
v___x_1300_ = lean_string_is_valid_pos(v_str_1253_, v_startPos_1254_);
if (v___x_1300_ == 0)
{
v___y_1296_ = v___x_1300_;
goto v___jp_1295_;
}
else
{
uint8_t v___x_1301_; 
v___x_1301_ = lean_string_is_valid_pos(v_str_1253_, v_stopPos_1255_);
if (v___x_1301_ == 0)
{
v___y_1296_ = v___x_1301_;
goto v___jp_1295_;
}
else
{
uint8_t v___x_1302_; 
v___x_1302_ = lean_nat_dec_le(v_startPos_1254_, v_stopPos_1255_);
v___y_1296_ = v___x_1302_;
goto v___jp_1295_;
}
}
v___jp_1281_:
{
lean_object* v___x_1283_; lean_object* v_snd_1284_; lean_object* v_snd_1285_; lean_object* v_snd_1286_; uint8_t v___x_1287_; 
v___x_1283_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___redArg(v___x_1259_, v___y_1282_, v___x_1260_, v___x_1280_);
lean_dec_ref(v___y_1282_);
lean_dec(v___x_1259_);
v_snd_1284_ = lean_ctor_get(v___x_1283_, 1);
lean_inc(v_snd_1284_);
lean_dec_ref(v___x_1283_);
v_snd_1285_ = lean_ctor_get(v_snd_1284_, 1);
lean_inc(v_snd_1285_);
lean_dec(v_snd_1284_);
v_snd_1286_ = lean_ctor_get(v_snd_1285_, 1);
v___x_1287_ = lean_unbox(v_snd_1286_);
if (v___x_1287_ == 0)
{
lean_object* v___x_1288_; 
lean_dec(v_snd_1285_);
lean_del_object(v___x_1257_);
lean_dec(v_stopPos_1255_);
lean_dec(v_startPos_1254_);
lean_dec_ref(v_str_1253_);
v___x_1288_ = lean_box(0);
return v___x_1288_;
}
else
{
lean_object* v_fst_1289_; uint8_t v___x_1290_; 
v_fst_1289_ = lean_ctor_get(v_snd_1285_, 0);
lean_inc(v_fst_1289_);
lean_dec(v_snd_1285_);
v___x_1290_ = lean_unbox(v_fst_1289_);
lean_dec(v_fst_1289_);
if (v___x_1290_ == 0)
{
lean_object* v___x_1291_; 
lean_del_object(v___x_1257_);
lean_dec(v_stopPos_1255_);
lean_dec(v_startPos_1254_);
lean_dec_ref(v_str_1253_);
v___x_1291_ = lean_box(0);
return v___x_1291_;
}
else
{
uint8_t v___x_1292_; 
v___x_1292_ = lean_string_is_valid_pos(v_str_1253_, v_startPos_1254_);
if (v___x_1292_ == 0)
{
v___y_1266_ = v___x_1292_;
goto v___jp_1265_;
}
else
{
uint8_t v___x_1293_; 
v___x_1293_ = lean_string_is_valid_pos(v_str_1253_, v_stopPos_1255_);
if (v___x_1293_ == 0)
{
v___y_1266_ = v___x_1293_;
goto v___jp_1265_;
}
else
{
uint8_t v___x_1294_; 
v___x_1294_ = lean_nat_dec_le(v_startPos_1254_, v_stopPos_1255_);
v___y_1266_ = v___x_1294_;
goto v___jp_1265_;
}
}
}
}
}
v___jp_1295_:
{
if (v___y_1296_ == 0)
{
lean_object* v___x_1297_; lean_object* v___x_1298_; 
v___x_1297_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_1298_ = l_panic___at___00Substring_Raw_Internal_allImpl_spec__1(v___x_1297_);
v___y_1282_ = v___x_1298_;
goto v___jp_1281_;
}
else
{
lean_object* v___x_1299_; 
lean_inc(v_stopPos_1255_);
lean_inc(v_startPos_1254_);
lean_inc_ref(v_str_1253_);
v___x_1299_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1299_, 0, v_str_1253_);
lean_ctor_set(v___x_1299_, 1, v_startPos_1254_);
lean_ctor_set(v___x_1299_, 2, v_stopPos_1255_);
v___y_1282_ = v___x_1299_;
goto v___jp_1281_;
}
}
}
else
{
lean_object* v___x_1303_; 
lean_dec(v___x_1259_);
lean_del_object(v___x_1257_);
lean_dec(v_stopPos_1255_);
lean_dec(v_startPos_1254_);
lean_dec_ref(v_str_1253_);
v___x_1303_ = lean_box(0);
return v___x_1303_;
}
v___jp_1261_:
{
lean_object* v___x_1263_; lean_object* v___x_1264_; 
v___x_1263_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___redArg(v___y_1262_, v___x_1260_, v___x_1260_);
lean_dec_ref(v___y_1262_);
v___x_1264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1264_, 0, v___x_1263_);
return v___x_1264_;
}
v___jp_1265_:
{
if (v___y_1266_ == 0)
{
lean_object* v___x_1267_; lean_object* v___x_1268_; 
lean_del_object(v___x_1257_);
lean_dec(v_stopPos_1255_);
lean_dec(v_startPos_1254_);
lean_dec_ref(v_str_1253_);
v___x_1267_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_1268_ = l_panic___at___00Substring_Raw_Internal_allImpl_spec__1(v___x_1267_);
v___y_1262_ = v___x_1268_;
goto v___jp_1261_;
}
else
{
lean_object* v___x_1270_; 
if (v_isShared_1258_ == 0)
{
v___x_1270_ = v___x_1257_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1271_; 
v_reuseFailAlloc_1271_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1271_, 0, v_str_1253_);
lean_ctor_set(v_reuseFailAlloc_1271_, 1, v_startPos_1254_);
lean_ctor_set(v_reuseFailAlloc_1271_, 2, v_stopPos_1255_);
v___x_1270_ = v_reuseFailAlloc_1271_;
goto v_reusejp_1269_;
}
v_reusejp_1269_:
{
v___y_1262_ = v___x_1270_;
goto v___jp_1261_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0(lean_object* v___x_1305_, lean_object* v___y_1306_, lean_object* v_inst_1307_, lean_object* v_R_1308_, lean_object* v_a_1309_, lean_object* v_b_1310_, lean_object* v_c_1311_){
_start:
{
lean_object* v___x_1312_; 
v___x_1312_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___redArg(v___x_1305_, v___y_1306_, v_a_1309_, v_b_1310_);
return v___x_1312_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___boxed(lean_object* v___x_1313_, lean_object* v___y_1314_, lean_object* v_inst_1315_, lean_object* v_R_1316_, lean_object* v_a_1317_, lean_object* v_b_1318_, lean_object* v_c_1319_){
_start:
{
lean_object* v_res_1320_; 
v_res_1320_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0(v___x_1313_, v___y_1314_, v_inst_1315_, v_R_1316_, v_a_1317_, v_b_1318_, v_c_1319_);
lean_dec_ref(v___y_1314_);
lean_dec(v___x_1313_);
return v_res_1320_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1(lean_object* v___y_1321_, lean_object* v_inst_1322_, lean_object* v_R_1323_, lean_object* v_a_1324_, lean_object* v_b_1325_, lean_object* v_c_1326_){
_start:
{
lean_object* v___x_1327_; 
v___x_1327_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___redArg(v___y_1321_, v_a_1324_, v_b_1325_);
return v___x_1327_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___boxed(lean_object* v___y_1328_, lean_object* v_inst_1329_, lean_object* v_R_1330_, lean_object* v_a_1331_, lean_object* v_b_1332_, lean_object* v_c_1333_){
_start:
{
lean_object* v_res_1334_; 
v_res_1334_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1(v___y_1328_, v_inst_1329_, v_R_1330_, v_a_1331_, v_b_1332_, v_c_1333_);
lean_dec_ref(v___y_1328_);
return v_res_1334_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_repair(lean_object* v_x_1335_){
_start:
{
lean_object* v_str_1336_; lean_object* v_startPos_1337_; lean_object* v_stopPos_1338_; lean_object* v___x_1340_; uint8_t v_isShared_1341_; uint8_t v_isSharedCheck_1354_; 
v_str_1336_ = lean_ctor_get(v_x_1335_, 0);
v_startPos_1337_ = lean_ctor_get(v_x_1335_, 1);
v_stopPos_1338_ = lean_ctor_get(v_x_1335_, 2);
v_isSharedCheck_1354_ = !lean_is_exclusive(v_x_1335_);
if (v_isSharedCheck_1354_ == 0)
{
v___x_1340_ = v_x_1335_;
v_isShared_1341_ = v_isSharedCheck_1354_;
goto v_resetjp_1339_;
}
else
{
lean_inc(v_stopPos_1338_);
lean_inc(v_startPos_1337_);
lean_inc(v_str_1336_);
lean_dec(v_x_1335_);
v___x_1340_ = lean_box(0);
v_isShared_1341_ = v_isSharedCheck_1354_;
goto v_resetjp_1339_;
}
v_resetjp_1339_:
{
lean_object* v___y_1343_; uint8_t v___x_1352_; 
v___x_1352_ = lean_string_is_valid_pos(v_str_1336_, v_startPos_1337_);
if (v___x_1352_ == 0)
{
lean_object* v___x_1353_; 
lean_dec(v_startPos_1337_);
v___x_1353_ = lean_string_utf8_byte_size(v_str_1336_);
v___y_1343_ = v___x_1353_;
goto v___jp_1342_;
}
else
{
v___y_1343_ = v_startPos_1337_;
goto v___jp_1342_;
}
v___jp_1342_:
{
uint8_t v___x_1344_; 
v___x_1344_ = lean_string_is_valid_pos(v_str_1336_, v_stopPos_1338_);
if (v___x_1344_ == 0)
{
lean_object* v___x_1345_; lean_object* v___x_1347_; 
lean_dec(v_stopPos_1338_);
v___x_1345_ = lean_string_utf8_byte_size(v_str_1336_);
if (v_isShared_1341_ == 0)
{
lean_ctor_set(v___x_1340_, 2, v___x_1345_);
lean_ctor_set(v___x_1340_, 1, v___y_1343_);
v___x_1347_ = v___x_1340_;
goto v_reusejp_1346_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v_str_1336_);
lean_ctor_set(v_reuseFailAlloc_1348_, 1, v___y_1343_);
lean_ctor_set(v_reuseFailAlloc_1348_, 2, v___x_1345_);
v___x_1347_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1346_;
}
v_reusejp_1346_:
{
return v___x_1347_;
}
}
else
{
lean_object* v___x_1350_; 
if (v_isShared_1341_ == 0)
{
lean_ctor_set(v___x_1340_, 1, v___y_1343_);
v___x_1350_ = v___x_1340_;
goto v_reusejp_1349_;
}
else
{
lean_object* v_reuseFailAlloc_1351_; 
v_reuseFailAlloc_1351_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1351_, 0, v_str_1336_);
lean_ctor_set(v_reuseFailAlloc_1351_, 1, v___y_1343_);
lean_ctor_set(v_reuseFailAlloc_1351_, 2, v_stopPos_1338_);
v___x_1350_ = v_reuseFailAlloc_1351_;
goto v_reusejp_1349_;
}
v_reusejp_1349_:
{
return v___x_1350_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_beq(lean_object* v_ss1_1355_, lean_object* v_ss2_1356_){
_start:
{
lean_object* v_ss1_1357_; lean_object* v_str_1358_; lean_object* v_startPos_1359_; lean_object* v_stopPos_1360_; lean_object* v_ss2_1361_; lean_object* v_str_1362_; lean_object* v_startPos_1363_; lean_object* v_stopPos_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; uint8_t v___x_1367_; 
v_ss1_1357_ = l_Substring_Raw_repair(v_ss1_1355_);
v_str_1358_ = lean_ctor_get(v_ss1_1357_, 0);
lean_inc_ref(v_str_1358_);
v_startPos_1359_ = lean_ctor_get(v_ss1_1357_, 1);
lean_inc(v_startPos_1359_);
v_stopPos_1360_ = lean_ctor_get(v_ss1_1357_, 2);
lean_inc(v_stopPos_1360_);
lean_dec_ref(v_ss1_1357_);
v_ss2_1361_ = l_Substring_Raw_repair(v_ss2_1356_);
v_str_1362_ = lean_ctor_get(v_ss2_1361_, 0);
lean_inc_ref(v_str_1362_);
v_startPos_1363_ = lean_ctor_get(v_ss2_1361_, 1);
lean_inc(v_startPos_1363_);
v_stopPos_1364_ = lean_ctor_get(v_ss2_1361_, 2);
lean_inc(v_stopPos_1364_);
lean_dec_ref(v_ss2_1361_);
v___x_1365_ = lean_nat_sub(v_stopPos_1360_, v_startPos_1359_);
lean_dec(v_stopPos_1360_);
v___x_1366_ = lean_nat_sub(v_stopPos_1364_, v_startPos_1363_);
lean_dec(v_stopPos_1364_);
v___x_1367_ = lean_nat_dec_eq(v___x_1365_, v___x_1366_);
lean_dec(v___x_1366_);
if (v___x_1367_ == 0)
{
lean_dec(v___x_1365_);
lean_dec(v_startPos_1363_);
lean_dec_ref(v_str_1362_);
lean_dec(v_startPos_1359_);
lean_dec_ref(v_str_1358_);
return v___x_1367_;
}
else
{
uint8_t v___x_1368_; 
v___x_1368_ = l_String_Pos_Raw_substrEq(v_str_1358_, v_startPos_1359_, v_str_1362_, v_startPos_1363_, v___x_1365_);
lean_dec(v___x_1365_);
lean_dec_ref(v_str_1362_);
lean_dec_ref(v_str_1358_);
return v___x_1368_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_beq___boxed(lean_object* v_ss1_1369_, lean_object* v_ss2_1370_){
_start:
{
uint8_t v_res_1371_; lean_object* v_r_1372_; 
v_res_1371_ = l_Substring_Raw_beq(v_ss1_1369_, v_ss2_1370_);
v_r_1372_ = lean_box(v_res_1371_);
return v_r_1372_;
}
}
LEAN_EXPORT uint8_t lean_substring_beq(lean_object* v_ss1_1373_, lean_object* v_ss2_1374_){
_start:
{
uint8_t v___x_1375_; 
v___x_1375_ = l_Substring_Raw_beq(v_ss1_1373_, v_ss2_1374_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_beqImpl___boxed(lean_object* v_ss1_1376_, lean_object* v_ss2_1377_){
_start:
{
uint8_t v_res_1378_; lean_object* v_r_1379_; 
v_res_1378_ = lean_substring_beq(v_ss1_1376_, v_ss2_1377_);
v_r_1379_ = lean_box(v_res_1378_);
return v_r_1379_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_sameAs(lean_object* v_ss1_1382_, lean_object* v_ss2_1383_){
_start:
{
lean_object* v_startPos_1384_; lean_object* v_startPos_1385_; uint8_t v_decide_1386_; 
v_startPos_1384_ = lean_ctor_get(v_ss1_1382_, 1);
v_startPos_1385_ = lean_ctor_get(v_ss2_1383_, 1);
v_decide_1386_ = lean_nat_dec_eq(v_startPos_1384_, v_startPos_1385_);
if (v_decide_1386_ == 0)
{
lean_dec_ref(v_ss2_1383_);
lean_dec_ref(v_ss1_1382_);
return v_decide_1386_;
}
else
{
uint8_t v___x_1387_; 
v___x_1387_ = l_Substring_Raw_beq(v_ss1_1382_, v_ss2_1383_);
return v___x_1387_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_sameAs___boxed(lean_object* v_ss1_1388_, lean_object* v_ss2_1389_){
_start:
{
uint8_t v_res_1390_; lean_object* v_r_1391_; 
v_res_1390_ = l_Substring_Raw_sameAs(v_ss1_1388_, v_ss2_1389_);
v_r_1391_ = lean_box(v_res_1390_);
return v_r_1391_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop(lean_object* v_s_1392_, lean_object* v_t_1393_, lean_object* v_spos_1394_, lean_object* v_tpos_1395_){
_start:
{
lean_object* v_str_1396_; lean_object* v_stopPos_1397_; uint8_t v___y_1399_; lean_object* v___x_1407_; lean_object* v___x_1408_; uint8_t v___x_1409_; 
v_str_1396_ = lean_ctor_get(v_s_1392_, 0);
v_stopPos_1397_ = lean_ctor_get(v_s_1392_, 2);
v___x_1407_ = lean_unsigned_to_nat(1u);
v___x_1408_ = lean_nat_add(v_spos_1394_, v___x_1407_);
v___x_1409_ = lean_nat_dec_le(v___x_1408_, v_stopPos_1397_);
lean_dec(v___x_1408_);
if (v___x_1409_ == 0)
{
v___y_1399_ = v___x_1409_;
goto v___jp_1398_;
}
else
{
lean_object* v_stopPos_1410_; lean_object* v___x_1411_; uint8_t v___x_1412_; 
v_stopPos_1410_ = lean_ctor_get(v_t_1393_, 2);
v___x_1411_ = lean_nat_add(v_tpos_1395_, v___x_1407_);
v___x_1412_ = lean_nat_dec_le(v___x_1411_, v_stopPos_1410_);
lean_dec(v___x_1411_);
v___y_1399_ = v___x_1412_;
goto v___jp_1398_;
}
v___jp_1398_:
{
if (v___y_1399_ == 0)
{
lean_dec(v_tpos_1395_);
return v_spos_1394_;
}
else
{
lean_object* v_str_1400_; uint32_t v___x_1401_; uint32_t v___x_1402_; uint8_t v___x_1403_; 
v_str_1400_ = lean_ctor_get(v_t_1393_, 0);
v___x_1401_ = lean_string_utf8_get(v_str_1396_, v_spos_1394_);
v___x_1402_ = lean_string_utf8_get(v_str_1400_, v_tpos_1395_);
v___x_1403_ = lean_uint32_dec_eq(v___x_1401_, v___x_1402_);
if (v___x_1403_ == 0)
{
lean_dec(v_tpos_1395_);
return v_spos_1394_;
}
else
{
lean_object* v___x_1404_; lean_object* v___x_1405_; 
v___x_1404_ = lean_string_utf8_next(v_str_1396_, v_spos_1394_);
lean_dec(v_spos_1394_);
v___x_1405_ = lean_string_utf8_next(v_str_1400_, v_tpos_1395_);
lean_dec(v_tpos_1395_);
v_spos_1394_ = v___x_1404_;
v_tpos_1395_ = v___x_1405_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop___boxed(lean_object* v_s_1413_, lean_object* v_t_1414_, lean_object* v_spos_1415_, lean_object* v_tpos_1416_){
_start:
{
lean_object* v_res_1417_; 
v_res_1417_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop(v_s_1413_, v_t_1414_, v_spos_1415_, v_tpos_1416_);
lean_dec_ref(v_t_1414_);
lean_dec_ref(v_s_1413_);
return v_res_1417_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_commonPrefix(lean_object* v_s_1418_, lean_object* v_t_1419_){
_start:
{
lean_object* v_str_1420_; lean_object* v_startPos_1421_; lean_object* v_startPos_1422_; lean_object* v___x_1423_; lean_object* v___x_1425_; uint8_t v_isShared_1426_; uint8_t v_isSharedCheck_1430_; 
v_str_1420_ = lean_ctor_get(v_s_1418_, 0);
lean_inc_ref(v_str_1420_);
v_startPos_1421_ = lean_ctor_get(v_s_1418_, 1);
lean_inc_n(v_startPos_1421_, 2);
v_startPos_1422_ = lean_ctor_get(v_t_1419_, 1);
lean_inc(v_startPos_1422_);
v___x_1423_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop(v_s_1418_, v_t_1419_, v_startPos_1421_, v_startPos_1422_);
lean_dec_ref(v_s_1418_);
v_isSharedCheck_1430_ = !lean_is_exclusive(v_t_1419_);
if (v_isSharedCheck_1430_ == 0)
{
lean_object* v_unused_1431_; lean_object* v_unused_1432_; lean_object* v_unused_1433_; 
v_unused_1431_ = lean_ctor_get(v_t_1419_, 2);
lean_dec(v_unused_1431_);
v_unused_1432_ = lean_ctor_get(v_t_1419_, 1);
lean_dec(v_unused_1432_);
v_unused_1433_ = lean_ctor_get(v_t_1419_, 0);
lean_dec(v_unused_1433_);
v___x_1425_ = v_t_1419_;
v_isShared_1426_ = v_isSharedCheck_1430_;
goto v_resetjp_1424_;
}
else
{
lean_dec(v_t_1419_);
v___x_1425_ = lean_box(0);
v_isShared_1426_ = v_isSharedCheck_1430_;
goto v_resetjp_1424_;
}
v_resetjp_1424_:
{
lean_object* v___x_1428_; 
if (v_isShared_1426_ == 0)
{
lean_ctor_set(v___x_1425_, 2, v___x_1423_);
lean_ctor_set(v___x_1425_, 1, v_startPos_1421_);
lean_ctor_set(v___x_1425_, 0, v_str_1420_);
v___x_1428_ = v___x_1425_;
goto v_reusejp_1427_;
}
else
{
lean_object* v_reuseFailAlloc_1429_; 
v_reuseFailAlloc_1429_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1429_, 0, v_str_1420_);
lean_ctor_set(v_reuseFailAlloc_1429_, 1, v_startPos_1421_);
lean_ctor_set(v_reuseFailAlloc_1429_, 2, v___x_1423_);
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
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop(lean_object* v_s_1434_, lean_object* v_t_1435_, lean_object* v_spos_1436_, lean_object* v_tpos_1437_){
_start:
{
lean_object* v_str_1438_; lean_object* v_startPos_1439_; uint8_t v___y_1441_; lean_object* v___x_1449_; lean_object* v___x_1450_; uint8_t v___x_1451_; 
v_str_1438_ = lean_ctor_get(v_s_1434_, 0);
v_startPos_1439_ = lean_ctor_get(v_s_1434_, 1);
v___x_1449_ = lean_unsigned_to_nat(1u);
v___x_1450_ = lean_nat_add(v_startPos_1439_, v___x_1449_);
v___x_1451_ = lean_nat_dec_le(v___x_1450_, v_spos_1436_);
lean_dec(v___x_1450_);
if (v___x_1451_ == 0)
{
v___y_1441_ = v___x_1451_;
goto v___jp_1440_;
}
else
{
lean_object* v_startPos_1452_; lean_object* v___x_1453_; uint8_t v___x_1454_; 
v_startPos_1452_ = lean_ctor_get(v_t_1435_, 1);
v___x_1453_ = lean_nat_add(v_startPos_1452_, v___x_1449_);
v___x_1454_ = lean_nat_dec_le(v___x_1453_, v_tpos_1437_);
lean_dec(v___x_1453_);
v___y_1441_ = v___x_1454_;
goto v___jp_1440_;
}
v___jp_1440_:
{
if (v___y_1441_ == 0)
{
lean_dec(v_tpos_1437_);
return v_spos_1436_;
}
else
{
lean_object* v_str_1442_; lean_object* v_spos_x27_1443_; lean_object* v_tpos_x27_1444_; uint32_t v___x_1445_; uint32_t v___x_1446_; uint8_t v___x_1447_; 
v_str_1442_ = lean_ctor_get(v_t_1435_, 0);
v_spos_x27_1443_ = lean_string_utf8_prev(v_str_1438_, v_spos_1436_);
v_tpos_x27_1444_ = lean_string_utf8_prev(v_str_1442_, v_tpos_1437_);
lean_dec(v_tpos_1437_);
v___x_1445_ = lean_string_utf8_get(v_str_1438_, v_spos_x27_1443_);
v___x_1446_ = lean_string_utf8_get(v_str_1442_, v_tpos_x27_1444_);
v___x_1447_ = lean_uint32_dec_eq(v___x_1445_, v___x_1446_);
if (v___x_1447_ == 0)
{
lean_dec(v_tpos_x27_1444_);
lean_dec(v_spos_x27_1443_);
return v_spos_1436_;
}
else
{
lean_dec(v_spos_1436_);
v_spos_1436_ = v_spos_x27_1443_;
v_tpos_1437_ = v_tpos_x27_1444_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop___boxed(lean_object* v_s_1455_, lean_object* v_t_1456_, lean_object* v_spos_1457_, lean_object* v_tpos_1458_){
_start:
{
lean_object* v_res_1459_; 
v_res_1459_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop(v_s_1455_, v_t_1456_, v_spos_1457_, v_tpos_1458_);
lean_dec_ref(v_t_1456_);
lean_dec_ref(v_s_1455_);
return v_res_1459_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_commonSuffix(lean_object* v_s_1460_, lean_object* v_t_1461_){
_start:
{
lean_object* v_str_1462_; lean_object* v_stopPos_1463_; lean_object* v_stopPos_1464_; lean_object* v___x_1465_; lean_object* v___x_1467_; uint8_t v_isShared_1468_; uint8_t v_isSharedCheck_1472_; 
v_str_1462_ = lean_ctor_get(v_s_1460_, 0);
lean_inc_ref(v_str_1462_);
v_stopPos_1463_ = lean_ctor_get(v_s_1460_, 2);
lean_inc_n(v_stopPos_1463_, 2);
v_stopPos_1464_ = lean_ctor_get(v_t_1461_, 2);
lean_inc(v_stopPos_1464_);
v___x_1465_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop(v_s_1460_, v_t_1461_, v_stopPos_1463_, v_stopPos_1464_);
lean_dec_ref(v_s_1460_);
v_isSharedCheck_1472_ = !lean_is_exclusive(v_t_1461_);
if (v_isSharedCheck_1472_ == 0)
{
lean_object* v_unused_1473_; lean_object* v_unused_1474_; lean_object* v_unused_1475_; 
v_unused_1473_ = lean_ctor_get(v_t_1461_, 2);
lean_dec(v_unused_1473_);
v_unused_1474_ = lean_ctor_get(v_t_1461_, 1);
lean_dec(v_unused_1474_);
v_unused_1475_ = lean_ctor_get(v_t_1461_, 0);
lean_dec(v_unused_1475_);
v___x_1467_ = v_t_1461_;
v_isShared_1468_ = v_isSharedCheck_1472_;
goto v_resetjp_1466_;
}
else
{
lean_dec(v_t_1461_);
v___x_1467_ = lean_box(0);
v_isShared_1468_ = v_isSharedCheck_1472_;
goto v_resetjp_1466_;
}
v_resetjp_1466_:
{
lean_object* v___x_1470_; 
if (v_isShared_1468_ == 0)
{
lean_ctor_set(v___x_1467_, 2, v_stopPos_1463_);
lean_ctor_set(v___x_1467_, 1, v___x_1465_);
lean_ctor_set(v___x_1467_, 0, v_str_1462_);
v___x_1470_ = v___x_1467_;
goto v_reusejp_1469_;
}
else
{
lean_object* v_reuseFailAlloc_1471_; 
v_reuseFailAlloc_1471_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1471_, 0, v_str_1462_);
lean_ctor_set(v_reuseFailAlloc_1471_, 1, v___x_1465_);
lean_ctor_set(v_reuseFailAlloc_1471_, 2, v_stopPos_1463_);
v___x_1470_ = v_reuseFailAlloc_1471_;
goto v_reusejp_1469_;
}
v_reusejp_1469_:
{
return v___x_1470_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_dropPrefix_x3f(lean_object* v_s_1476_, lean_object* v_pre_1477_){
_start:
{
lean_object* v_t_1478_; lean_object* v_startPos_1479_; lean_object* v_stopPos_1480_; lean_object* v_startPos_1481_; lean_object* v_stopPos_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; uint8_t v___x_1485_; 
lean_inc_ref(v_pre_1477_);
lean_inc_ref(v_s_1476_);
v_t_1478_ = l_Substring_Raw_commonPrefix(v_s_1476_, v_pre_1477_);
v_startPos_1479_ = lean_ctor_get(v_t_1478_, 1);
lean_inc(v_startPos_1479_);
v_stopPos_1480_ = lean_ctor_get(v_t_1478_, 2);
lean_inc(v_stopPos_1480_);
lean_dec_ref(v_t_1478_);
v_startPos_1481_ = lean_ctor_get(v_pre_1477_, 1);
lean_inc(v_startPos_1481_);
v_stopPos_1482_ = lean_ctor_get(v_pre_1477_, 2);
lean_inc(v_stopPos_1482_);
lean_dec_ref(v_pre_1477_);
v___x_1483_ = lean_nat_sub(v_stopPos_1480_, v_startPos_1479_);
lean_dec(v_startPos_1479_);
v___x_1484_ = lean_nat_sub(v_stopPos_1482_, v_startPos_1481_);
lean_dec(v_startPos_1481_);
lean_dec(v_stopPos_1482_);
v___x_1485_ = lean_nat_dec_eq(v___x_1483_, v___x_1484_);
lean_dec(v___x_1484_);
lean_dec(v___x_1483_);
if (v___x_1485_ == 0)
{
lean_object* v___x_1486_; 
lean_dec(v_stopPos_1480_);
lean_dec_ref(v_s_1476_);
v___x_1486_ = lean_box(0);
return v___x_1486_;
}
else
{
lean_object* v_str_1487_; lean_object* v_stopPos_1488_; lean_object* v___x_1490_; uint8_t v_isShared_1491_; uint8_t v_isSharedCheck_1496_; 
v_str_1487_ = lean_ctor_get(v_s_1476_, 0);
v_stopPos_1488_ = lean_ctor_get(v_s_1476_, 2);
v_isSharedCheck_1496_ = !lean_is_exclusive(v_s_1476_);
if (v_isSharedCheck_1496_ == 0)
{
lean_object* v_unused_1497_; 
v_unused_1497_ = lean_ctor_get(v_s_1476_, 1);
lean_dec(v_unused_1497_);
v___x_1490_ = v_s_1476_;
v_isShared_1491_ = v_isSharedCheck_1496_;
goto v_resetjp_1489_;
}
else
{
lean_inc(v_stopPos_1488_);
lean_inc(v_str_1487_);
lean_dec(v_s_1476_);
v___x_1490_ = lean_box(0);
v_isShared_1491_ = v_isSharedCheck_1496_;
goto v_resetjp_1489_;
}
v_resetjp_1489_:
{
lean_object* v___x_1493_; 
if (v_isShared_1491_ == 0)
{
lean_ctor_set(v___x_1490_, 1, v_stopPos_1480_);
v___x_1493_ = v___x_1490_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1495_; 
v_reuseFailAlloc_1495_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1495_, 0, v_str_1487_);
lean_ctor_set(v_reuseFailAlloc_1495_, 1, v_stopPos_1480_);
lean_ctor_set(v_reuseFailAlloc_1495_, 2, v_stopPos_1488_);
v___x_1493_ = v_reuseFailAlloc_1495_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
lean_object* v___x_1494_; 
v___x_1494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1494_, 0, v___x_1493_);
return v___x_1494_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_dropSuffix_x3f(lean_object* v_s_1498_, lean_object* v_suff_1499_){
_start:
{
lean_object* v_t_1500_; lean_object* v_startPos_1501_; lean_object* v_stopPos_1502_; lean_object* v_startPos_1503_; lean_object* v_stopPos_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; uint8_t v___x_1507_; 
lean_inc_ref(v_suff_1499_);
lean_inc_ref(v_s_1498_);
v_t_1500_ = l_Substring_Raw_commonSuffix(v_s_1498_, v_suff_1499_);
v_startPos_1501_ = lean_ctor_get(v_t_1500_, 1);
lean_inc(v_startPos_1501_);
v_stopPos_1502_ = lean_ctor_get(v_t_1500_, 2);
lean_inc(v_stopPos_1502_);
lean_dec_ref(v_t_1500_);
v_startPos_1503_ = lean_ctor_get(v_suff_1499_, 1);
lean_inc(v_startPos_1503_);
v_stopPos_1504_ = lean_ctor_get(v_suff_1499_, 2);
lean_inc(v_stopPos_1504_);
lean_dec_ref(v_suff_1499_);
v___x_1505_ = lean_nat_sub(v_stopPos_1502_, v_startPos_1501_);
lean_dec(v_stopPos_1502_);
v___x_1506_ = lean_nat_sub(v_stopPos_1504_, v_startPos_1503_);
lean_dec(v_startPos_1503_);
lean_dec(v_stopPos_1504_);
v___x_1507_ = lean_nat_dec_eq(v___x_1505_, v___x_1506_);
lean_dec(v___x_1506_);
lean_dec(v___x_1505_);
if (v___x_1507_ == 0)
{
lean_object* v___x_1508_; 
lean_dec(v_startPos_1501_);
lean_dec_ref(v_s_1498_);
v___x_1508_ = lean_box(0);
return v___x_1508_;
}
else
{
lean_object* v_str_1509_; lean_object* v_startPos_1510_; lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1518_; 
v_str_1509_ = lean_ctor_get(v_s_1498_, 0);
v_startPos_1510_ = lean_ctor_get(v_s_1498_, 1);
v_isSharedCheck_1518_ = !lean_is_exclusive(v_s_1498_);
if (v_isSharedCheck_1518_ == 0)
{
lean_object* v_unused_1519_; 
v_unused_1519_ = lean_ctor_get(v_s_1498_, 2);
lean_dec(v_unused_1519_);
v___x_1512_ = v_s_1498_;
v_isShared_1513_ = v_isSharedCheck_1518_;
goto v_resetjp_1511_;
}
else
{
lean_inc(v_startPos_1510_);
lean_inc(v_str_1509_);
lean_dec(v_s_1498_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1518_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___x_1515_; 
if (v_isShared_1513_ == 0)
{
lean_ctor_set(v___x_1512_, 2, v_startPos_1501_);
v___x_1515_ = v___x_1512_;
goto v_reusejp_1514_;
}
else
{
lean_object* v_reuseFailAlloc_1517_; 
v_reuseFailAlloc_1517_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1517_, 0, v_str_1509_);
lean_ctor_set(v_reuseFailAlloc_1517_, 1, v_startPos_1510_);
lean_ctor_set(v_reuseFailAlloc_1517_, 2, v_startPos_1501_);
v___x_1515_ = v_reuseFailAlloc_1517_;
goto v_reusejp_1514_;
}
v_reusejp_1514_:
{
lean_object* v___x_1516_; 
v___x_1516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1516_, 0, v___x_1515_);
return v___x_1516_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___redArg(lean_object* v_x_1520_, lean_object* v_x_1521_, lean_object* v_x_1522_, lean_object* v_h__1_1523_, lean_object* v_h__2_1524_){
_start:
{
lean_object* v_zero_1525_; uint8_t v_isZero_1526_; 
v_zero_1525_ = lean_unsigned_to_nat(0u);
v_isZero_1526_ = lean_nat_dec_eq(v_x_1521_, v_zero_1525_);
if (v_isZero_1526_ == 1)
{
lean_object* v___x_1527_; 
lean_dec(v_h__2_1524_);
v___x_1527_ = lean_apply_2(v_h__1_1523_, v_x_1520_, v_x_1522_);
return v___x_1527_;
}
else
{
lean_object* v_one_1528_; lean_object* v_n_1529_; lean_object* v___x_1530_; 
lean_dec(v_h__1_1523_);
v_one_1528_ = lean_unsigned_to_nat(1u);
v_n_1529_ = lean_nat_sub(v_x_1521_, v_one_1528_);
v___x_1530_ = lean_apply_3(v_h__2_1524_, v_x_1520_, v_n_1529_, v_x_1522_);
return v___x_1530_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___redArg___boxed(lean_object* v_x_1531_, lean_object* v_x_1532_, lean_object* v_x_1533_, lean_object* v_h__1_1534_, lean_object* v_h__2_1535_){
_start:
{
lean_object* v_res_1536_; 
v_res_1536_ = l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___redArg(v_x_1531_, v_x_1532_, v_x_1533_, v_h__1_1534_, v_h__2_1535_);
lean_dec(v_x_1532_);
return v_res_1536_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter(lean_object* v_motive_1537_, lean_object* v_x_1538_, lean_object* v_x_1539_, lean_object* v_x_1540_, lean_object* v_h__1_1541_, lean_object* v_h__2_1542_){
_start:
{
lean_object* v_zero_1543_; uint8_t v_isZero_1544_; 
v_zero_1543_ = lean_unsigned_to_nat(0u);
v_isZero_1544_ = lean_nat_dec_eq(v_x_1539_, v_zero_1543_);
if (v_isZero_1544_ == 1)
{
lean_object* v___x_1545_; 
lean_dec(v_h__2_1542_);
v___x_1545_ = lean_apply_2(v_h__1_1541_, v_x_1538_, v_x_1540_);
return v___x_1545_;
}
else
{
lean_object* v_one_1546_; lean_object* v_n_1547_; lean_object* v___x_1548_; 
lean_dec(v_h__1_1541_);
v_one_1546_ = lean_unsigned_to_nat(1u);
v_n_1547_ = lean_nat_sub(v_x_1539_, v_one_1546_);
v___x_1548_ = lean_apply_3(v_h__2_1542_, v_x_1538_, v_n_1547_, v_x_1540_);
return v___x_1548_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___boxed(lean_object* v_motive_1549_, lean_object* v_x_1550_, lean_object* v_x_1551_, lean_object* v_x_1552_, lean_object* v_h__1_1553_, lean_object* v_h__2_1554_){
_start:
{
lean_object* v_res_1555_; 
v_res_1555_ = l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter(v_motive_1549_, v_x_1550_, v_x_1551_, v_x_1552_, v_h__1_1553_, v_h__2_1554_);
lean_dec(v_x_1551_);
return v_res_1555_;
}
}
LEAN_EXPORT lean_object* l_Substring_bsize(lean_object* v_a_1556_){
_start:
{
lean_object* v_startPos_1557_; lean_object* v_stopPos_1558_; lean_object* v___x_1559_; 
v_startPos_1557_ = lean_ctor_get(v_a_1556_, 1);
v_stopPos_1558_ = lean_ctor_get(v_a_1556_, 2);
v___x_1559_ = lean_nat_sub(v_stopPos_1558_, v_startPos_1557_);
return v___x_1559_;
}
}
LEAN_EXPORT lean_object* l_Substring_bsize___boxed(lean_object* v_a_1560_){
_start:
{
lean_object* v_res_1561_; 
v_res_1561_ = l_Substring_bsize(v_a_1560_);
lean_dec_ref(v_a_1560_);
return v_res_1561_;
}
}
LEAN_EXPORT lean_object* l_Substring_toString(lean_object* v_a_1562_){
_start:
{
lean_object* v_str_1563_; lean_object* v_startPos_1564_; lean_object* v_stopPos_1565_; lean_object* v___x_1566_; 
v_str_1563_ = lean_ctor_get(v_a_1562_, 0);
v_startPos_1564_ = lean_ctor_get(v_a_1562_, 1);
v_stopPos_1565_ = lean_ctor_get(v_a_1562_, 2);
v___x_1566_ = lean_string_utf8_extract(v_str_1563_, v_startPos_1564_, v_stopPos_1565_);
return v___x_1566_;
}
}
LEAN_EXPORT lean_object* l_Substring_toString___boxed(lean_object* v_a_1567_){
_start:
{
lean_object* v_res_1568_; 
v_res_1568_ = l_Substring_toString(v_a_1567_);
lean_dec_ref(v_a_1567_);
return v_res_1568_;
}
}
LEAN_EXPORT uint8_t l_Substring_isEmpty(lean_object* v_ss_1569_){
_start:
{
lean_object* v_startPos_1570_; lean_object* v_stopPos_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; uint8_t v___x_1574_; 
v_startPos_1570_ = lean_ctor_get(v_ss_1569_, 1);
v_stopPos_1571_ = lean_ctor_get(v_ss_1569_, 2);
v___x_1572_ = lean_nat_sub(v_stopPos_1571_, v_startPos_1570_);
v___x_1573_ = lean_unsigned_to_nat(0u);
v___x_1574_ = lean_nat_dec_eq(v___x_1572_, v___x_1573_);
lean_dec(v___x_1572_);
return v___x_1574_;
}
}
LEAN_EXPORT lean_object* l_Substring_isEmpty___boxed(lean_object* v_ss_1575_){
_start:
{
uint8_t v_res_1576_; lean_object* v_r_1577_; 
v_res_1576_ = l_Substring_isEmpty(v_ss_1575_);
lean_dec_ref(v_ss_1575_);
v_r_1577_ = lean_box(v_res_1576_);
return v_r_1577_;
}
}
LEAN_EXPORT lean_object* l_Substring_next(lean_object* v_a_1578_, lean_object* v_a_1579_){
_start:
{
lean_object* v_str_1580_; lean_object* v_startPos_1581_; lean_object* v_stopPos_1582_; lean_object* v_absP_1583_; uint8_t v_decide_1584_; 
v_str_1580_ = lean_ctor_get(v_a_1578_, 0);
v_startPos_1581_ = lean_ctor_get(v_a_1578_, 1);
v_stopPos_1582_ = lean_ctor_get(v_a_1578_, 2);
v_absP_1583_ = lean_nat_add(v_startPos_1581_, v_a_1579_);
v_decide_1584_ = lean_nat_dec_eq(v_absP_1583_, v_stopPos_1582_);
if (v_decide_1584_ == 0)
{
lean_object* v___x_1585_; lean_object* v___x_1586_; 
v___x_1585_ = lean_string_utf8_next(v_str_1580_, v_absP_1583_);
lean_dec(v_absP_1583_);
v___x_1586_ = lean_nat_sub(v___x_1585_, v_startPos_1581_);
lean_dec(v___x_1585_);
return v___x_1586_;
}
else
{
lean_dec(v_absP_1583_);
lean_inc(v_a_1579_);
return v_a_1579_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_next___boxed(lean_object* v_a_1587_, lean_object* v_a_1588_){
_start:
{
lean_object* v_res_1589_; 
v_res_1589_ = l_Substring_next(v_a_1587_, v_a_1588_);
lean_dec(v_a_1588_);
lean_dec_ref(v_a_1587_);
return v_res_1589_;
}
}
LEAN_EXPORT lean_object* l_Substring_prev(lean_object* v_a_1590_, lean_object* v_a_1591_){
_start:
{
lean_object* v_str_1592_; lean_object* v_startPos_1593_; lean_object* v_absP_1594_; uint8_t v_decide_1595_; 
v_str_1592_ = lean_ctor_get(v_a_1590_, 0);
v_startPos_1593_ = lean_ctor_get(v_a_1590_, 1);
v_absP_1594_ = lean_nat_add(v_startPos_1593_, v_a_1591_);
v_decide_1595_ = lean_nat_dec_eq(v_absP_1594_, v_startPos_1593_);
if (v_decide_1595_ == 0)
{
lean_object* v___x_1596_; lean_object* v___x_1597_; 
v___x_1596_ = lean_string_utf8_prev(v_str_1592_, v_absP_1594_);
lean_dec(v_absP_1594_);
v___x_1597_ = lean_nat_sub(v___x_1596_, v_startPos_1593_);
lean_dec(v___x_1596_);
return v___x_1597_;
}
else
{
lean_dec(v_absP_1594_);
lean_inc(v_a_1591_);
return v_a_1591_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_prev___boxed(lean_object* v_a_1598_, lean_object* v_a_1599_){
_start:
{
lean_object* v_res_1600_; 
v_res_1600_ = l_Substring_prev(v_a_1598_, v_a_1599_);
lean_dec(v_a_1599_);
lean_dec_ref(v_a_1598_);
return v_res_1600_;
}
}
LEAN_EXPORT uint8_t l_Substring_atEnd(lean_object* v_a_1601_, lean_object* v_a_1602_){
_start:
{
lean_object* v_startPos_1603_; lean_object* v_stopPos_1604_; lean_object* v___x_1605_; uint8_t v_decide_1606_; 
v_startPos_1603_ = lean_ctor_get(v_a_1601_, 1);
v_stopPos_1604_ = lean_ctor_get(v_a_1601_, 2);
v___x_1605_ = lean_nat_add(v_startPos_1603_, v_a_1602_);
v_decide_1606_ = lean_nat_dec_eq(v___x_1605_, v_stopPos_1604_);
lean_dec(v___x_1605_);
return v_decide_1606_;
}
}
LEAN_EXPORT lean_object* l_Substring_atEnd___boxed(lean_object* v_a_1607_, lean_object* v_a_1608_){
_start:
{
uint8_t v_res_1609_; lean_object* v_r_1610_; 
v_res_1609_ = l_Substring_atEnd(v_a_1607_, v_a_1608_);
lean_dec(v_a_1608_);
lean_dec_ref(v_a_1607_);
v_r_1610_ = lean_box(v_res_1609_);
return v_r_1610_;
}
}
LEAN_EXPORT uint8_t l_Substring_beq(lean_object* v_ss1_1611_, lean_object* v_ss2_1612_){
_start:
{
uint8_t v___x_1613_; 
v___x_1613_ = l_Substring_Raw_beq(v_ss1_1611_, v_ss2_1612_);
return v___x_1613_;
}
}
LEAN_EXPORT lean_object* l_Substring_beq___boxed(lean_object* v_ss1_1614_, lean_object* v_ss2_1615_){
_start:
{
uint8_t v_res_1616_; lean_object* v_r_1617_; 
v_res_1616_ = l_Substring_beq(v_ss1_1614_, v_ss2_1615_);
v_r_1617_ = lean_box(v_res_1616_);
return v_r_1617_;
}
}
lean_object* runtime_initialize_Init_Data_String_Slice(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_BasicAux(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_Substring(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Slice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_Substring(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Slice(uint8_t builtin);
lean_object* initialize_Init_Data_Option_BasicAux(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_Substring(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Slice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_Substring(builtin);
}
#ifdef __cplusplus
}
#endif
