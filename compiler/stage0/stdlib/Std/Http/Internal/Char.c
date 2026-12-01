// Lean compiler output
// Module: Std.Http.Internal.Char
// Imports: public import Init.Data.Char public import Init.Data.String.Basic public import Init.Data.Int.Basic public import Init.Grind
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
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAscii(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAscii___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAsciiByte(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAsciiByte___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Internal_Char_isDigitByte___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isDigitByte___closed__0;
static lean_once_cell_t l_Std_Http_Internal_Char_isDigitByte___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isDigitByte___closed__1;
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isDigitByte(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isDigitByte___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Internal_Char_isAlphaByte___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isAlphaByte___closed__0;
static lean_once_cell_t l_Std_Http_Internal_Char_isAlphaByte___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isAlphaByte___closed__1;
static lean_once_cell_t l_Std_Http_Internal_Char_isAlphaByte___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isAlphaByte___closed__2;
static lean_once_cell_t l_Std_Http_Internal_Char_isAlphaByte___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isAlphaByte___closed__3;
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAlphaByte(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAlphaByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_tchar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_tchar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_vchar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_vchar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_qdtext(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_qdtext___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_quotedPairChar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_quotedPairChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_quotedStringChar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_quotedStringChar___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___redArg(uint32_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___redArg(uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_fieldVchar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_fieldVchar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_fieldContent(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_fieldContent___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_ctext(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_ctext___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_etagc(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_etagc___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_ows(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_ows___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_bws(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_bws___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_rws(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_rws___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_obsText(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_obsText___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_reasonPhraseChar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_reasonPhraseChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isHexDigit(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isHexDigit___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Internal_Char_isHexDigitByte___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isHexDigitByte___closed__0;
static lean_once_cell_t l_Std_Http_Internal_Char_isHexDigitByte___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isHexDigitByte___closed__1;
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isHexDigitByte(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isHexDigitByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAlphaNum(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAlphaNum___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAsciiAlphaNumChar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAsciiAlphaNumChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isValidSchemeChar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isValidSchemeChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isValidDomainNameChar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isValidDomainNameChar___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Internal_Char_isUnreserved___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isUnreserved___closed__0;
static lean_once_cell_t l_Std_Http_Internal_Char_isUnreserved___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isUnreserved___closed__1;
static lean_once_cell_t l_Std_Http_Internal_Char_isUnreserved___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isUnreserved___closed__2;
static lean_once_cell_t l_Std_Http_Internal_Char_isUnreserved___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isUnreserved___closed__3;
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isUnreserved(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isUnreserved___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Internal_Char_isSubDelims___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isSubDelims___closed__0;
static lean_once_cell_t l_Std_Http_Internal_Char_isSubDelims___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isSubDelims___closed__1;
static lean_once_cell_t l_Std_Http_Internal_Char_isSubDelims___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isSubDelims___closed__2;
static lean_once_cell_t l_Std_Http_Internal_Char_isSubDelims___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isSubDelims___closed__3;
static lean_once_cell_t l_Std_Http_Internal_Char_isSubDelims___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isSubDelims___closed__4;
static lean_once_cell_t l_Std_Http_Internal_Char_isSubDelims___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isSubDelims___closed__5;
static lean_once_cell_t l_Std_Http_Internal_Char_isSubDelims___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isSubDelims___closed__6;
static lean_once_cell_t l_Std_Http_Internal_Char_isSubDelims___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isSubDelims___closed__7;
static lean_once_cell_t l_Std_Http_Internal_Char_isSubDelims___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isSubDelims___closed__8;
static lean_once_cell_t l_Std_Http_Internal_Char_isSubDelims___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isSubDelims___closed__9;
static lean_once_cell_t l_Std_Http_Internal_Char_isSubDelims___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isSubDelims___closed__10;
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isSubDelims(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isSubDelims___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Internal_Char_isPChar___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isPChar___closed__0;
static lean_once_cell_t l_Std_Http_Internal_Char_isPChar___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isPChar___closed__1;
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isPChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isPChar___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Internal_Char_isQueryChar___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isQueryChar___closed__0;
static lean_once_cell_t l_Std_Http_Internal_Char_isQueryChar___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_Http_Internal_Char_isQueryChar___closed__1;
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isQueryChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isQueryChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isFragmentChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isFragmentChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isUserInfoChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isUserInfoChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isQueryDataChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isQueryDataChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAscii(uint32_t v_c_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; uint8_t v___x_4_; 
v___x_2_ = lean_uint32_to_nat(v_c_1_);
v___x_3_ = lean_unsigned_to_nat(128u);
v___x_4_ = lean_nat_dec_lt(v___x_2_, v___x_3_);
lean_dec(v___x_2_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAscii___boxed(lean_object* v_c_5_){
_start:
{
uint32_t v_c_boxed_6_; uint8_t v_res_7_; lean_object* v_r_8_; 
v_c_boxed_6_ = lean_unbox_uint32(v_c_5_);
lean_dec(v_c_5_);
v_res_7_ = l_Std_Http_Internal_Char_isAscii(v_c_boxed_6_);
v_r_8_ = lean_box(v_res_7_);
return v_r_8_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAsciiByte(uint8_t v_c_9_){
_start:
{
uint8_t v___x_10_; uint8_t v___x_11_; 
v___x_10_ = 128;
v___x_11_ = lean_uint8_dec_lt(v_c_9_, v___x_10_);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAsciiByte___boxed(lean_object* v_c_12_){
_start:
{
uint8_t v_c_boxed_13_; uint8_t v_res_14_; lean_object* v_r_15_; 
v_c_boxed_13_ = lean_unbox(v_c_12_);
v_res_14_ = l_Std_Http_Internal_Char_isAsciiByte(v_c_boxed_13_);
v_r_15_ = lean_box(v_res_14_);
return v_r_15_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isDigitByte___closed__0(void){
_start:
{
uint32_t v___x_16_; uint8_t v___x_17_; 
v___x_16_ = 48;
v___x_17_ = lean_uint32_to_uint8(v___x_16_);
return v___x_17_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isDigitByte___closed__1(void){
_start:
{
uint32_t v___x_18_; uint8_t v___x_19_; 
v___x_18_ = 57;
v___x_19_ = lean_uint32_to_uint8(v___x_18_);
return v___x_19_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isDigitByte(uint8_t v_c_20_){
_start:
{
uint8_t v___x_21_; uint8_t v___x_22_; 
v___x_21_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__0, &l_Std_Http_Internal_Char_isDigitByte___closed__0_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__0);
v___x_22_ = lean_uint8_dec_le(v___x_21_, v_c_20_);
if (v___x_22_ == 0)
{
return v___x_22_;
}
else
{
uint8_t v___x_23_; uint8_t v___x_24_; 
v___x_23_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__1, &l_Std_Http_Internal_Char_isDigitByte___closed__1_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__1);
v___x_24_ = lean_uint8_dec_le(v_c_20_, v___x_23_);
return v___x_24_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isDigitByte___boxed(lean_object* v_c_25_){
_start:
{
uint8_t v_c_boxed_26_; uint8_t v_res_27_; lean_object* v_r_28_; 
v_c_boxed_26_ = lean_unbox(v_c_25_);
v_res_27_ = l_Std_Http_Internal_Char_isDigitByte(v_c_boxed_26_);
v_r_28_ = lean_box(v_res_27_);
return v_r_28_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isAlphaByte___closed__0(void){
_start:
{
uint32_t v___x_29_; uint8_t v___x_30_; 
v___x_29_ = 97;
v___x_30_ = lean_uint32_to_uint8(v___x_29_);
return v___x_30_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isAlphaByte___closed__1(void){
_start:
{
uint32_t v___x_31_; uint8_t v___x_32_; 
v___x_31_ = 122;
v___x_32_ = lean_uint32_to_uint8(v___x_31_);
return v___x_32_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isAlphaByte___closed__2(void){
_start:
{
uint32_t v___x_33_; uint8_t v___x_34_; 
v___x_33_ = 65;
v___x_34_ = lean_uint32_to_uint8(v___x_33_);
return v___x_34_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isAlphaByte___closed__3(void){
_start:
{
uint32_t v___x_35_; uint8_t v___x_36_; 
v___x_35_ = 90;
v___x_36_ = lean_uint32_to_uint8(v___x_35_);
return v___x_36_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAlphaByte(uint8_t v_c_37_){
_start:
{
uint8_t v___x_43_; uint8_t v___x_44_; 
v___x_43_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__2, &l_Std_Http_Internal_Char_isAlphaByte___closed__2_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__2);
v___x_44_ = lean_uint8_dec_le(v___x_43_, v_c_37_);
if (v___x_44_ == 0)
{
goto v___jp_38_;
}
else
{
uint8_t v___x_45_; uint8_t v___x_46_; 
v___x_45_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__3, &l_Std_Http_Internal_Char_isAlphaByte___closed__3_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__3);
v___x_46_ = lean_uint8_dec_le(v_c_37_, v___x_45_);
if (v___x_46_ == 0)
{
goto v___jp_38_;
}
else
{
return v___x_46_;
}
}
v___jp_38_:
{
uint8_t v___x_39_; uint8_t v___x_40_; 
v___x_39_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__0, &l_Std_Http_Internal_Char_isAlphaByte___closed__0_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__0);
v___x_40_ = lean_uint8_dec_le(v___x_39_, v_c_37_);
if (v___x_40_ == 0)
{
return v___x_40_;
}
else
{
uint8_t v___x_41_; uint8_t v___x_42_; 
v___x_41_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__1, &l_Std_Http_Internal_Char_isAlphaByte___closed__1_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__1);
v___x_42_ = lean_uint8_dec_le(v_c_37_, v___x_41_);
return v___x_42_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAlphaByte___boxed(lean_object* v_c_47_){
_start:
{
uint8_t v_c_boxed_48_; uint8_t v_res_49_; lean_object* v_r_50_; 
v_c_boxed_48_ = lean_unbox(v_c_47_);
v_res_49_ = l_Std_Http_Internal_Char_isAlphaByte(v_c_boxed_48_);
v_r_50_ = lean_box(v_res_49_);
return v_r_50_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_tchar(uint32_t v_c_51_){
_start:
{
uint32_t v___x_62_; uint8_t v___x_63_; 
v___x_62_ = 33;
v___x_63_ = lean_uint32_dec_eq(v_c_51_, v___x_62_);
if (v___x_63_ == 0)
{
uint32_t v___x_64_; uint8_t v___x_65_; 
v___x_64_ = 35;
v___x_65_ = lean_uint32_dec_eq(v_c_51_, v___x_64_);
if (v___x_65_ == 0)
{
uint32_t v___x_66_; uint8_t v___x_67_; 
v___x_66_ = 36;
v___x_67_ = lean_uint32_dec_eq(v_c_51_, v___x_66_);
if (v___x_67_ == 0)
{
uint32_t v___x_68_; uint8_t v___x_69_; 
v___x_68_ = 37;
v___x_69_ = lean_uint32_dec_eq(v_c_51_, v___x_68_);
if (v___x_69_ == 0)
{
uint32_t v___x_70_; uint8_t v___x_71_; 
v___x_70_ = 38;
v___x_71_ = lean_uint32_dec_eq(v_c_51_, v___x_70_);
if (v___x_71_ == 0)
{
uint32_t v___x_72_; uint8_t v___x_73_; 
v___x_72_ = 39;
v___x_73_ = lean_uint32_dec_eq(v_c_51_, v___x_72_);
if (v___x_73_ == 0)
{
uint32_t v___x_74_; uint8_t v___x_75_; 
v___x_74_ = 42;
v___x_75_ = lean_uint32_dec_eq(v_c_51_, v___x_74_);
if (v___x_75_ == 0)
{
uint32_t v___x_76_; uint8_t v___x_77_; 
v___x_76_ = 43;
v___x_77_ = lean_uint32_dec_eq(v_c_51_, v___x_76_);
if (v___x_77_ == 0)
{
uint32_t v___x_78_; uint8_t v___x_79_; 
v___x_78_ = 45;
v___x_79_ = lean_uint32_dec_eq(v_c_51_, v___x_78_);
if (v___x_79_ == 0)
{
uint32_t v___x_80_; uint8_t v___x_81_; 
v___x_80_ = 46;
v___x_81_ = lean_uint32_dec_eq(v_c_51_, v___x_80_);
if (v___x_81_ == 0)
{
uint32_t v___x_82_; uint8_t v___x_83_; 
v___x_82_ = 94;
v___x_83_ = lean_uint32_dec_eq(v_c_51_, v___x_82_);
if (v___x_83_ == 0)
{
uint32_t v___x_84_; uint8_t v___x_85_; 
v___x_84_ = 95;
v___x_85_ = lean_uint32_dec_eq(v_c_51_, v___x_84_);
if (v___x_85_ == 0)
{
uint32_t v___x_86_; uint8_t v___x_87_; 
v___x_86_ = 96;
v___x_87_ = lean_uint32_dec_eq(v_c_51_, v___x_86_);
if (v___x_87_ == 0)
{
uint32_t v___x_88_; uint8_t v___x_89_; 
v___x_88_ = 124;
v___x_89_ = lean_uint32_dec_eq(v_c_51_, v___x_88_);
if (v___x_89_ == 0)
{
uint32_t v___x_90_; uint8_t v___x_91_; 
v___x_90_ = 126;
v___x_91_ = lean_uint32_dec_eq(v_c_51_, v___x_90_);
if (v___x_91_ == 0)
{
uint32_t v___x_92_; uint8_t v___x_93_; 
v___x_92_ = 48;
v___x_93_ = lean_uint32_dec_le(v___x_92_, v_c_51_);
if (v___x_93_ == 0)
{
goto v___jp_57_;
}
else
{
uint32_t v___x_94_; uint8_t v___x_95_; 
v___x_94_ = 57;
v___x_95_ = lean_uint32_dec_le(v_c_51_, v___x_94_);
if (v___x_95_ == 0)
{
goto v___jp_57_;
}
else
{
return v___x_95_;
}
}
}
else
{
return v___x_91_;
}
}
else
{
return v___x_89_;
}
}
else
{
return v___x_87_;
}
}
else
{
return v___x_85_;
}
}
else
{
return v___x_83_;
}
}
else
{
return v___x_81_;
}
}
else
{
return v___x_79_;
}
}
else
{
return v___x_77_;
}
}
else
{
return v___x_75_;
}
}
else
{
return v___x_73_;
}
}
else
{
return v___x_71_;
}
}
else
{
return v___x_69_;
}
}
else
{
return v___x_67_;
}
}
else
{
return v___x_65_;
}
}
else
{
return v___x_63_;
}
v___jp_52_:
{
uint32_t v___x_53_; uint8_t v___x_54_; 
v___x_53_ = 97;
v___x_54_ = lean_uint32_dec_le(v___x_53_, v_c_51_);
if (v___x_54_ == 0)
{
return v___x_54_;
}
else
{
uint32_t v___x_55_; uint8_t v___x_56_; 
v___x_55_ = 122;
v___x_56_ = lean_uint32_dec_le(v_c_51_, v___x_55_);
return v___x_56_;
}
}
v___jp_57_:
{
uint32_t v___x_58_; uint8_t v___x_59_; 
v___x_58_ = 65;
v___x_59_ = lean_uint32_dec_le(v___x_58_, v_c_51_);
if (v___x_59_ == 0)
{
goto v___jp_52_;
}
else
{
uint32_t v___x_60_; uint8_t v___x_61_; 
v___x_60_ = 90;
v___x_61_ = lean_uint32_dec_le(v_c_51_, v___x_60_);
if (v___x_61_ == 0)
{
goto v___jp_52_;
}
else
{
return v___x_61_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_tchar___boxed(lean_object* v_c_96_){
_start:
{
uint32_t v_c_boxed_97_; uint8_t v_res_98_; lean_object* v_r_99_; 
v_c_boxed_97_ = lean_unbox_uint32(v_c_96_);
lean_dec(v_c_96_);
v_res_98_ = l_Std_Http_Internal_Char_tchar(v_c_boxed_97_);
v_r_99_ = lean_box(v_res_98_);
return v_r_99_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_vchar(uint32_t v_c_100_){
_start:
{
uint32_t v___x_101_; uint8_t v___x_102_; 
v___x_101_ = 33;
v___x_102_ = lean_uint32_dec_le(v___x_101_, v_c_100_);
if (v___x_102_ == 0)
{
return v___x_102_;
}
else
{
uint32_t v___x_103_; uint8_t v___x_104_; 
v___x_103_ = 126;
v___x_104_ = lean_uint32_dec_le(v_c_100_, v___x_103_);
return v___x_104_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_vchar___boxed(lean_object* v_c_105_){
_start:
{
uint32_t v_c_boxed_106_; uint8_t v_res_107_; lean_object* v_r_108_; 
v_c_boxed_106_ = lean_unbox_uint32(v_c_105_);
lean_dec(v_c_105_);
v_res_107_ = l_Std_Http_Internal_Char_vchar(v_c_boxed_106_);
v_r_108_ = lean_box(v_res_107_);
return v_r_108_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_qdtext(uint32_t v_c_109_){
_start:
{
uint32_t v___x_115_; uint8_t v___x_116_; 
v___x_115_ = 9;
v___x_116_ = lean_uint32_dec_eq(v_c_109_, v___x_115_);
if (v___x_116_ == 0)
{
uint32_t v___x_117_; uint8_t v___x_118_; 
v___x_117_ = 32;
v___x_118_ = lean_uint32_dec_eq(v_c_109_, v___x_117_);
if (v___x_118_ == 0)
{
uint32_t v___x_119_; uint8_t v___x_120_; 
v___x_119_ = 33;
v___x_120_ = lean_uint32_dec_eq(v_c_109_, v___x_119_);
if (v___x_120_ == 0)
{
uint32_t v___x_121_; uint8_t v___x_122_; 
v___x_121_ = 35;
v___x_122_ = lean_uint32_dec_le(v___x_121_, v_c_109_);
if (v___x_122_ == 0)
{
goto v___jp_110_;
}
else
{
uint32_t v___x_123_; uint8_t v___x_124_; 
v___x_123_ = 91;
v___x_124_ = lean_uint32_dec_le(v_c_109_, v___x_123_);
if (v___x_124_ == 0)
{
goto v___jp_110_;
}
else
{
return v___x_124_;
}
}
}
else
{
return v___x_120_;
}
}
else
{
return v___x_118_;
}
}
else
{
return v___x_116_;
}
v___jp_110_:
{
uint32_t v___x_111_; uint8_t v___x_112_; 
v___x_111_ = 93;
v___x_112_ = lean_uint32_dec_le(v___x_111_, v_c_109_);
if (v___x_112_ == 0)
{
return v___x_112_;
}
else
{
uint32_t v___x_113_; uint8_t v___x_114_; 
v___x_113_ = 126;
v___x_114_ = lean_uint32_dec_le(v_c_109_, v___x_113_);
return v___x_114_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_qdtext___boxed(lean_object* v_c_125_){
_start:
{
uint32_t v_c_boxed_126_; uint8_t v_res_127_; lean_object* v_r_128_; 
v_c_boxed_126_ = lean_unbox_uint32(v_c_125_);
lean_dec(v_c_125_);
v_res_127_ = l_Std_Http_Internal_Char_qdtext(v_c_boxed_126_);
v_r_128_ = lean_box(v_res_127_);
return v_r_128_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_quotedPairChar(uint32_t v_c_129_){
_start:
{
uint32_t v___x_130_; uint8_t v___x_131_; 
v___x_130_ = 9;
v___x_131_ = lean_uint32_dec_eq(v_c_129_, v___x_130_);
if (v___x_131_ == 0)
{
uint32_t v___x_132_; uint8_t v___x_133_; 
v___x_132_ = 32;
v___x_133_ = lean_uint32_dec_eq(v_c_129_, v___x_132_);
if (v___x_133_ == 0)
{
uint32_t v___x_134_; uint8_t v___x_135_; 
v___x_134_ = 33;
v___x_135_ = lean_uint32_dec_le(v___x_134_, v_c_129_);
if (v___x_135_ == 0)
{
return v___x_135_;
}
else
{
uint32_t v___x_136_; uint8_t v___x_137_; 
v___x_136_ = 126;
v___x_137_ = lean_uint32_dec_le(v_c_129_, v___x_136_);
return v___x_137_;
}
}
else
{
return v___x_133_;
}
}
else
{
return v___x_131_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_quotedPairChar___boxed(lean_object* v_c_138_){
_start:
{
uint32_t v_c_boxed_139_; uint8_t v_res_140_; lean_object* v_r_141_; 
v_c_boxed_139_ = lean_unbox_uint32(v_c_138_);
lean_dec(v_c_138_);
v_res_140_ = l_Std_Http_Internal_Char_quotedPairChar(v_c_boxed_139_);
v_r_141_ = lean_box(v_res_140_);
return v_r_141_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_quotedStringChar(uint32_t v_c_142_){
_start:
{
uint32_t v___x_157_; uint8_t v___x_158_; 
v___x_157_ = 9;
v___x_158_ = lean_uint32_dec_eq(v_c_142_, v___x_157_);
if (v___x_158_ == 0)
{
uint32_t v___x_159_; uint8_t v___x_160_; 
v___x_159_ = 32;
v___x_160_ = lean_uint32_dec_eq(v_c_142_, v___x_159_);
if (v___x_160_ == 0)
{
uint32_t v___x_161_; uint8_t v___x_162_; 
v___x_161_ = 33;
v___x_162_ = lean_uint32_dec_eq(v_c_142_, v___x_161_);
if (v___x_162_ == 0)
{
uint32_t v___x_163_; uint8_t v___x_164_; 
v___x_163_ = 35;
v___x_164_ = lean_uint32_dec_le(v___x_163_, v_c_142_);
if (v___x_164_ == 0)
{
goto v___jp_152_;
}
else
{
uint32_t v___x_165_; uint8_t v___x_166_; 
v___x_165_ = 91;
v___x_166_ = lean_uint32_dec_le(v_c_142_, v___x_165_);
if (v___x_166_ == 0)
{
goto v___jp_152_;
}
else
{
return v___x_166_;
}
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
v___jp_143_:
{
uint32_t v___x_144_; uint8_t v___x_145_; 
v___x_144_ = 9;
v___x_145_ = lean_uint32_dec_eq(v_c_142_, v___x_144_);
if (v___x_145_ == 0)
{
uint32_t v___x_146_; uint8_t v___x_147_; 
v___x_146_ = 32;
v___x_147_ = lean_uint32_dec_eq(v_c_142_, v___x_146_);
if (v___x_147_ == 0)
{
uint32_t v___x_148_; uint8_t v___x_149_; 
v___x_148_ = 33;
v___x_149_ = lean_uint32_dec_le(v___x_148_, v_c_142_);
if (v___x_149_ == 0)
{
return v___x_149_;
}
else
{
uint32_t v___x_150_; uint8_t v___x_151_; 
v___x_150_ = 126;
v___x_151_ = lean_uint32_dec_le(v_c_142_, v___x_150_);
return v___x_151_;
}
}
else
{
return v___x_147_;
}
}
else
{
return v___x_145_;
}
}
v___jp_152_:
{
uint32_t v___x_153_; uint8_t v___x_154_; 
v___x_153_ = 93;
v___x_154_ = lean_uint32_dec_le(v___x_153_, v_c_142_);
if (v___x_154_ == 0)
{
goto v___jp_143_;
}
else
{
uint32_t v___x_155_; uint8_t v___x_156_; 
v___x_155_ = 126;
v___x_156_ = lean_uint32_dec_le(v_c_142_, v___x_155_);
if (v___x_156_ == 0)
{
goto v___jp_143_;
}
else
{
return v___x_156_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_quotedStringChar___boxed(lean_object* v_c_167_){
_start:
{
uint32_t v_c_boxed_168_; uint8_t v_res_169_; lean_object* v_r_170_; 
v_c_boxed_168_ = lean_unbox_uint32(v_c_167_);
lean_dec(v_c_167_);
v_res_169_ = l_Std_Http_Internal_Char_quotedStringChar(v_c_boxed_168_);
v_r_170_ = lean_box(v_res_169_);
return v_r_170_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___redArg(uint32_t v_c_171_, lean_object* v_h__1_172_, lean_object* v_h__2_173_, lean_object* v_h__3_174_, lean_object* v_h__4_175_){
_start:
{
uint32_t v___x_176_; uint8_t v___x_177_; 
v___x_176_ = 9;
v___x_177_ = lean_uint32_dec_eq(v_c_171_, v___x_176_);
if (v___x_177_ == 0)
{
uint32_t v___x_178_; uint8_t v___x_179_; 
lean_dec(v_h__1_172_);
v___x_178_ = 32;
v___x_179_ = lean_uint32_dec_eq(v_c_171_, v___x_178_);
if (v___x_179_ == 0)
{
uint32_t v___x_180_; uint8_t v___x_181_; 
lean_dec(v_h__2_173_);
v___x_180_ = 33;
v___x_181_ = lean_uint32_dec_eq(v_c_171_, v___x_180_);
if (v___x_181_ == 0)
{
lean_object* v___x_182_; lean_object* v___x_183_; 
lean_dec(v_h__3_174_);
v___x_182_ = lean_box_uint32(v_c_171_);
v___x_183_ = lean_apply_4(v_h__4_175_, v___x_182_, lean_box(0), lean_box(0), lean_box(0));
return v___x_183_;
}
else
{
lean_object* v___x_184_; lean_object* v___x_185_; 
lean_dec(v_h__4_175_);
v___x_184_ = lean_box(0);
v___x_185_ = lean_apply_1(v_h__3_174_, v___x_184_);
return v___x_185_;
}
}
else
{
lean_object* v___x_186_; lean_object* v___x_187_; 
lean_dec(v_h__4_175_);
lean_dec(v_h__3_174_);
v___x_186_ = lean_box(0);
v___x_187_ = lean_apply_1(v_h__2_173_, v___x_186_);
return v___x_187_;
}
}
else
{
lean_object* v___x_188_; lean_object* v___x_189_; 
lean_dec(v_h__4_175_);
lean_dec(v_h__3_174_);
lean_dec(v_h__2_173_);
v___x_188_ = lean_box(0);
v___x_189_ = lean_apply_1(v_h__1_172_, v___x_188_);
return v___x_189_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___redArg___boxed(lean_object* v_c_190_, lean_object* v_h__1_191_, lean_object* v_h__2_192_, lean_object* v_h__3_193_, lean_object* v_h__4_194_){
_start:
{
uint32_t v_c_73__boxed_195_; lean_object* v_res_196_; 
v_c_73__boxed_195_ = lean_unbox_uint32(v_c_190_);
lean_dec(v_c_190_);
v_res_196_ = l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___redArg(v_c_73__boxed_195_, v_h__1_191_, v_h__2_192_, v_h__3_193_, v_h__4_194_);
return v_res_196_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter(lean_object* v_motive_197_, uint32_t v_c_198_, lean_object* v_h__1_199_, lean_object* v_h__2_200_, lean_object* v_h__3_201_, lean_object* v_h__4_202_){
_start:
{
uint32_t v___x_203_; uint8_t v___x_204_; 
v___x_203_ = 9;
v___x_204_ = lean_uint32_dec_eq(v_c_198_, v___x_203_);
if (v___x_204_ == 0)
{
uint32_t v___x_205_; uint8_t v___x_206_; 
lean_dec(v_h__1_199_);
v___x_205_ = 32;
v___x_206_ = lean_uint32_dec_eq(v_c_198_, v___x_205_);
if (v___x_206_ == 0)
{
uint32_t v___x_207_; uint8_t v___x_208_; 
lean_dec(v_h__2_200_);
v___x_207_ = 33;
v___x_208_ = lean_uint32_dec_eq(v_c_198_, v___x_207_);
if (v___x_208_ == 0)
{
lean_object* v___x_209_; lean_object* v___x_210_; 
lean_dec(v_h__3_201_);
v___x_209_ = lean_box_uint32(v_c_198_);
v___x_210_ = lean_apply_4(v_h__4_202_, v___x_209_, lean_box(0), lean_box(0), lean_box(0));
return v___x_210_;
}
else
{
lean_object* v___x_211_; lean_object* v___x_212_; 
lean_dec(v_h__4_202_);
v___x_211_ = lean_box(0);
v___x_212_ = lean_apply_1(v_h__3_201_, v___x_211_);
return v___x_212_;
}
}
else
{
lean_object* v___x_213_; lean_object* v___x_214_; 
lean_dec(v_h__4_202_);
lean_dec(v_h__3_201_);
v___x_213_ = lean_box(0);
v___x_214_ = lean_apply_1(v_h__2_200_, v___x_213_);
return v___x_214_;
}
}
else
{
lean_object* v___x_215_; lean_object* v___x_216_; 
lean_dec(v_h__4_202_);
lean_dec(v_h__3_201_);
lean_dec(v_h__2_200_);
v___x_215_ = lean_box(0);
v___x_216_ = lean_apply_1(v_h__1_199_, v___x_215_);
return v___x_216_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___boxed(lean_object* v_motive_217_, lean_object* v_c_218_, lean_object* v_h__1_219_, lean_object* v_h__2_220_, lean_object* v_h__3_221_, lean_object* v_h__4_222_){
_start:
{
uint32_t v_c_104__boxed_223_; lean_object* v_res_224_; 
v_c_104__boxed_223_ = lean_unbox_uint32(v_c_218_);
lean_dec(v_c_218_);
v_res_224_ = l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter(v_motive_217_, v_c_104__boxed_223_, v_h__1_219_, v_h__2_220_, v_h__3_221_, v_h__4_222_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___redArg(uint32_t v_c_225_, lean_object* v_h__1_226_, lean_object* v_h__2_227_, lean_object* v_h__3_228_){
_start:
{
uint32_t v___x_229_; uint8_t v___x_230_; 
v___x_229_ = 9;
v___x_230_ = lean_uint32_dec_eq(v_c_225_, v___x_229_);
if (v___x_230_ == 0)
{
uint32_t v___x_231_; uint8_t v___x_232_; 
lean_dec(v_h__1_226_);
v___x_231_ = 32;
v___x_232_ = lean_uint32_dec_eq(v_c_225_, v___x_231_);
if (v___x_232_ == 0)
{
lean_object* v___x_233_; lean_object* v___x_234_; 
lean_dec(v_h__2_227_);
v___x_233_ = lean_box_uint32(v_c_225_);
v___x_234_ = lean_apply_3(v_h__3_228_, v___x_233_, lean_box(0), lean_box(0));
return v___x_234_;
}
else
{
lean_object* v___x_235_; lean_object* v___x_236_; 
lean_dec(v_h__3_228_);
v___x_235_ = lean_box(0);
v___x_236_ = lean_apply_1(v_h__2_227_, v___x_235_);
return v___x_236_;
}
}
else
{
lean_object* v___x_237_; lean_object* v___x_238_; 
lean_dec(v_h__3_228_);
lean_dec(v_h__2_227_);
v___x_237_ = lean_box(0);
v___x_238_ = lean_apply_1(v_h__1_226_, v___x_237_);
return v___x_238_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___redArg___boxed(lean_object* v_c_239_, lean_object* v_h__1_240_, lean_object* v_h__2_241_, lean_object* v_h__3_242_){
_start:
{
uint32_t v_c_51__boxed_243_; lean_object* v_res_244_; 
v_c_51__boxed_243_ = lean_unbox_uint32(v_c_239_);
lean_dec(v_c_239_);
v_res_244_ = l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___redArg(v_c_51__boxed_243_, v_h__1_240_, v_h__2_241_, v_h__3_242_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter(lean_object* v_motive_245_, uint32_t v_c_246_, lean_object* v_h__1_247_, lean_object* v_h__2_248_, lean_object* v_h__3_249_){
_start:
{
uint32_t v___x_250_; uint8_t v___x_251_; 
v___x_250_ = 9;
v___x_251_ = lean_uint32_dec_eq(v_c_246_, v___x_250_);
if (v___x_251_ == 0)
{
uint32_t v___x_252_; uint8_t v___x_253_; 
lean_dec(v_h__1_247_);
v___x_252_ = 32;
v___x_253_ = lean_uint32_dec_eq(v_c_246_, v___x_252_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; lean_object* v___x_255_; 
lean_dec(v_h__2_248_);
v___x_254_ = lean_box_uint32(v_c_246_);
v___x_255_ = lean_apply_3(v_h__3_249_, v___x_254_, lean_box(0), lean_box(0));
return v___x_255_;
}
else
{
lean_object* v___x_256_; lean_object* v___x_257_; 
lean_dec(v_h__3_249_);
v___x_256_ = lean_box(0);
v___x_257_ = lean_apply_1(v_h__2_248_, v___x_256_);
return v___x_257_;
}
}
else
{
lean_object* v___x_258_; lean_object* v___x_259_; 
lean_dec(v_h__3_249_);
lean_dec(v_h__2_248_);
v___x_258_ = lean_box(0);
v___x_259_ = lean_apply_1(v_h__1_247_, v___x_258_);
return v___x_259_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___boxed(lean_object* v_motive_260_, lean_object* v_c_261_, lean_object* v_h__1_262_, lean_object* v_h__2_263_, lean_object* v_h__3_264_){
_start:
{
uint32_t v_c_74__boxed_265_; lean_object* v_res_266_; 
v_c_74__boxed_265_ = lean_unbox_uint32(v_c_261_);
lean_dec(v_c_261_);
v_res_266_ = l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter(v_motive_260_, v_c_74__boxed_265_, v_h__1_262_, v_h__2_263_, v_h__3_264_);
return v_res_266_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_fieldVchar(uint32_t v_c_267_){
_start:
{
uint32_t v___x_268_; uint8_t v___x_269_; 
v___x_268_ = 33;
v___x_269_ = lean_uint32_dec_le(v___x_268_, v_c_267_);
if (v___x_269_ == 0)
{
return v___x_269_;
}
else
{
uint32_t v___x_270_; uint8_t v___x_271_; 
v___x_270_ = 126;
v___x_271_ = lean_uint32_dec_le(v_c_267_, v___x_270_);
return v___x_271_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_fieldVchar___boxed(lean_object* v_c_272_){
_start:
{
uint32_t v_c_boxed_273_; uint8_t v_res_274_; lean_object* v_r_275_; 
v_c_boxed_273_ = lean_unbox_uint32(v_c_272_);
lean_dec(v_c_272_);
v_res_274_ = l_Std_Http_Internal_Char_fieldVchar(v_c_boxed_273_);
v_r_275_ = lean_box(v_res_274_);
return v_r_275_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_fieldContent(uint32_t v_c_276_){
_start:
{
uint32_t v___x_282_; uint8_t v___x_283_; 
v___x_282_ = 33;
v___x_283_ = lean_uint32_dec_le(v___x_282_, v_c_276_);
if (v___x_283_ == 0)
{
goto v___jp_277_;
}
else
{
uint32_t v___x_284_; uint8_t v___x_285_; 
v___x_284_ = 126;
v___x_285_ = lean_uint32_dec_le(v_c_276_, v___x_284_);
if (v___x_285_ == 0)
{
goto v___jp_277_;
}
else
{
return v___x_285_;
}
}
v___jp_277_:
{
uint32_t v___x_278_; uint8_t v___x_279_; 
v___x_278_ = 32;
v___x_279_ = lean_uint32_dec_eq(v_c_276_, v___x_278_);
if (v___x_279_ == 0)
{
uint32_t v___x_280_; uint8_t v___x_281_; 
v___x_280_ = 9;
v___x_281_ = lean_uint32_dec_eq(v_c_276_, v___x_280_);
return v___x_281_;
}
else
{
return v___x_279_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_fieldContent___boxed(lean_object* v_c_286_){
_start:
{
uint32_t v_c_boxed_287_; uint8_t v_res_288_; lean_object* v_r_289_; 
v_c_boxed_287_ = lean_unbox_uint32(v_c_286_);
lean_dec(v_c_286_);
v_res_288_ = l_Std_Http_Internal_Char_fieldContent(v_c_boxed_287_);
v_r_289_ = lean_box(v_res_288_);
return v_r_289_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_ctext(uint32_t v_c_290_){
_start:
{
uint32_t v___x_301_; uint8_t v___x_302_; 
v___x_301_ = 9;
v___x_302_ = lean_uint32_dec_eq(v_c_290_, v___x_301_);
if (v___x_302_ == 0)
{
uint32_t v___x_303_; uint8_t v___x_304_; 
v___x_303_ = 32;
v___x_304_ = lean_uint32_dec_eq(v_c_290_, v___x_303_);
if (v___x_304_ == 0)
{
uint32_t v___x_305_; uint8_t v___x_306_; 
v___x_305_ = 33;
v___x_306_ = lean_uint32_dec_le(v___x_305_, v_c_290_);
if (v___x_306_ == 0)
{
goto v___jp_296_;
}
else
{
uint32_t v___x_307_; uint8_t v___x_308_; 
v___x_307_ = 39;
v___x_308_ = lean_uint32_dec_le(v_c_290_, v___x_307_);
if (v___x_308_ == 0)
{
goto v___jp_296_;
}
else
{
return v___x_308_;
}
}
}
else
{
return v___x_304_;
}
}
else
{
return v___x_302_;
}
v___jp_291_:
{
uint32_t v___x_292_; uint8_t v___x_293_; 
v___x_292_ = 93;
v___x_293_ = lean_uint32_dec_le(v___x_292_, v_c_290_);
if (v___x_293_ == 0)
{
return v___x_293_;
}
else
{
uint32_t v___x_294_; uint8_t v___x_295_; 
v___x_294_ = 126;
v___x_295_ = lean_uint32_dec_le(v_c_290_, v___x_294_);
return v___x_295_;
}
}
v___jp_296_:
{
uint32_t v___x_297_; uint8_t v___x_298_; 
v___x_297_ = 42;
v___x_298_ = lean_uint32_dec_le(v___x_297_, v_c_290_);
if (v___x_298_ == 0)
{
goto v___jp_291_;
}
else
{
uint32_t v___x_299_; uint8_t v___x_300_; 
v___x_299_ = 91;
v___x_300_ = lean_uint32_dec_le(v_c_290_, v___x_299_);
if (v___x_300_ == 0)
{
goto v___jp_291_;
}
else
{
return v___x_300_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_ctext___boxed(lean_object* v_c_309_){
_start:
{
uint32_t v_c_boxed_310_; uint8_t v_res_311_; lean_object* v_r_312_; 
v_c_boxed_310_ = lean_unbox_uint32(v_c_309_);
lean_dec(v_c_309_);
v_res_311_ = l_Std_Http_Internal_Char_ctext(v_c_boxed_310_);
v_r_312_ = lean_box(v_res_311_);
return v_r_312_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_etagc(uint32_t v_c_313_){
_start:
{
uint32_t v___x_314_; uint8_t v___x_315_; 
v___x_314_ = 33;
v___x_315_ = lean_uint32_dec_eq(v_c_313_, v___x_314_);
if (v___x_315_ == 0)
{
uint32_t v___x_316_; uint8_t v___x_317_; 
v___x_316_ = 35;
v___x_317_ = lean_uint32_dec_le(v___x_316_, v_c_313_);
if (v___x_317_ == 0)
{
return v___x_317_;
}
else
{
uint32_t v___x_318_; uint8_t v___x_319_; 
v___x_318_ = 126;
v___x_319_ = lean_uint32_dec_le(v_c_313_, v___x_318_);
return v___x_319_;
}
}
else
{
return v___x_315_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_etagc___boxed(lean_object* v_c_320_){
_start:
{
uint32_t v_c_boxed_321_; uint8_t v_res_322_; lean_object* v_r_323_; 
v_c_boxed_321_ = lean_unbox_uint32(v_c_320_);
lean_dec(v_c_320_);
v_res_322_ = l_Std_Http_Internal_Char_etagc(v_c_boxed_321_);
v_r_323_ = lean_box(v_res_322_);
return v_r_323_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_ows(uint32_t v_c_324_){
_start:
{
uint32_t v___x_325_; uint8_t v___x_326_; 
v___x_325_ = 32;
v___x_326_ = lean_uint32_dec_eq(v_c_324_, v___x_325_);
if (v___x_326_ == 0)
{
uint32_t v___x_327_; uint8_t v___x_328_; 
v___x_327_ = 9;
v___x_328_ = lean_uint32_dec_eq(v_c_324_, v___x_327_);
return v___x_328_;
}
else
{
return v___x_326_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_ows___boxed(lean_object* v_c_329_){
_start:
{
uint32_t v_c_boxed_330_; uint8_t v_res_331_; lean_object* v_r_332_; 
v_c_boxed_330_ = lean_unbox_uint32(v_c_329_);
lean_dec(v_c_329_);
v_res_331_ = l_Std_Http_Internal_Char_ows(v_c_boxed_330_);
v_r_332_ = lean_box(v_res_331_);
return v_r_332_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_bws(uint32_t v_c_333_){
_start:
{
uint32_t v___x_334_; uint8_t v___x_335_; 
v___x_334_ = 32;
v___x_335_ = lean_uint32_dec_eq(v_c_333_, v___x_334_);
if (v___x_335_ == 0)
{
uint32_t v___x_336_; uint8_t v___x_337_; 
v___x_336_ = 9;
v___x_337_ = lean_uint32_dec_eq(v_c_333_, v___x_336_);
return v___x_337_;
}
else
{
return v___x_335_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_bws___boxed(lean_object* v_c_338_){
_start:
{
uint32_t v_c_boxed_339_; uint8_t v_res_340_; lean_object* v_r_341_; 
v_c_boxed_339_ = lean_unbox_uint32(v_c_338_);
lean_dec(v_c_338_);
v_res_340_ = l_Std_Http_Internal_Char_bws(v_c_boxed_339_);
v_r_341_ = lean_box(v_res_340_);
return v_r_341_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_rws(uint32_t v_c_342_){
_start:
{
uint32_t v___x_343_; uint8_t v___x_344_; 
v___x_343_ = 32;
v___x_344_ = lean_uint32_dec_eq(v_c_342_, v___x_343_);
if (v___x_344_ == 0)
{
uint32_t v___x_345_; uint8_t v___x_346_; 
v___x_345_ = 9;
v___x_346_ = lean_uint32_dec_eq(v_c_342_, v___x_345_);
return v___x_346_;
}
else
{
return v___x_344_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_rws___boxed(lean_object* v_c_347_){
_start:
{
uint32_t v_c_boxed_348_; uint8_t v_res_349_; lean_object* v_r_350_; 
v_c_boxed_348_ = lean_unbox_uint32(v_c_347_);
lean_dec(v_c_347_);
v_res_349_ = l_Std_Http_Internal_Char_rws(v_c_boxed_348_);
v_r_350_ = lean_box(v_res_349_);
return v_r_350_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_obsText(uint32_t v_c_351_){
_start:
{
lean_object* v___x_352_; lean_object* v___x_353_; uint8_t v___x_354_; 
v___x_352_ = lean_unsigned_to_nat(128u);
v___x_353_ = lean_uint32_to_nat(v_c_351_);
v___x_354_ = lean_nat_dec_le(v___x_352_, v___x_353_);
lean_dec(v___x_353_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_obsText___boxed(lean_object* v_c_355_){
_start:
{
uint32_t v_c_boxed_356_; uint8_t v_res_357_; lean_object* v_r_358_; 
v_c_boxed_356_ = lean_unbox_uint32(v_c_355_);
lean_dec(v_c_355_);
v_res_357_ = l_Std_Http_Internal_Char_obsText(v_c_boxed_356_);
v_r_358_ = lean_box(v_res_357_);
return v_r_358_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_reasonPhraseChar(uint32_t v_c_359_){
_start:
{
uint32_t v___x_360_; uint8_t v___x_361_; 
v___x_360_ = 9;
v___x_361_ = lean_uint32_dec_eq(v_c_359_, v___x_360_);
if (v___x_361_ == 0)
{
uint32_t v___x_362_; uint8_t v___x_363_; 
v___x_362_ = 32;
v___x_363_ = lean_uint32_dec_eq(v_c_359_, v___x_362_);
if (v___x_363_ == 0)
{
uint32_t v___x_364_; uint8_t v___x_365_; 
v___x_364_ = 33;
v___x_365_ = lean_uint32_dec_le(v___x_364_, v_c_359_);
if (v___x_365_ == 0)
{
return v___x_365_;
}
else
{
uint32_t v___x_366_; uint8_t v___x_367_; 
v___x_366_ = 126;
v___x_367_ = lean_uint32_dec_le(v_c_359_, v___x_366_);
return v___x_367_;
}
}
else
{
return v___x_363_;
}
}
else
{
return v___x_361_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_reasonPhraseChar___boxed(lean_object* v_c_368_){
_start:
{
uint32_t v_c_boxed_369_; uint8_t v_res_370_; lean_object* v_r_371_; 
v_c_boxed_369_ = lean_unbox_uint32(v_c_368_);
lean_dec(v_c_368_);
v_res_370_ = l_Std_Http_Internal_Char_reasonPhraseChar(v_c_boxed_369_);
v_r_371_ = lean_box(v_res_370_);
return v_r_371_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isHexDigit(uint32_t v_c_372_){
_start:
{
uint32_t v___x_373_; uint8_t v___x_374_; 
v___x_373_ = 97;
v___x_374_ = lean_uint32_dec_eq(v_c_372_, v___x_373_);
if (v___x_374_ == 0)
{
uint32_t v___x_375_; uint8_t v___x_376_; 
v___x_375_ = 98;
v___x_376_ = lean_uint32_dec_eq(v_c_372_, v___x_375_);
if (v___x_376_ == 0)
{
uint32_t v___x_377_; uint8_t v___x_378_; 
v___x_377_ = 99;
v___x_378_ = lean_uint32_dec_eq(v_c_372_, v___x_377_);
if (v___x_378_ == 0)
{
uint32_t v___x_379_; uint8_t v___x_380_; 
v___x_379_ = 100;
v___x_380_ = lean_uint32_dec_eq(v_c_372_, v___x_379_);
if (v___x_380_ == 0)
{
uint32_t v___x_381_; uint8_t v___x_382_; 
v___x_381_ = 101;
v___x_382_ = lean_uint32_dec_eq(v_c_372_, v___x_381_);
if (v___x_382_ == 0)
{
uint32_t v___x_383_; uint8_t v___x_384_; 
v___x_383_ = 102;
v___x_384_ = lean_uint32_dec_eq(v_c_372_, v___x_383_);
if (v___x_384_ == 0)
{
uint32_t v___x_385_; uint8_t v___x_386_; 
v___x_385_ = 65;
v___x_386_ = lean_uint32_dec_eq(v_c_372_, v___x_385_);
if (v___x_386_ == 0)
{
uint32_t v___x_387_; uint8_t v___x_388_; 
v___x_387_ = 66;
v___x_388_ = lean_uint32_dec_eq(v_c_372_, v___x_387_);
if (v___x_388_ == 0)
{
uint32_t v___x_389_; uint8_t v___x_390_; 
v___x_389_ = 67;
v___x_390_ = lean_uint32_dec_eq(v_c_372_, v___x_389_);
if (v___x_390_ == 0)
{
uint32_t v___x_391_; uint8_t v___x_392_; 
v___x_391_ = 68;
v___x_392_ = lean_uint32_dec_eq(v_c_372_, v___x_391_);
if (v___x_392_ == 0)
{
uint32_t v___x_393_; uint8_t v___x_394_; 
v___x_393_ = 69;
v___x_394_ = lean_uint32_dec_eq(v_c_372_, v___x_393_);
if (v___x_394_ == 0)
{
uint32_t v___x_395_; uint8_t v___x_396_; 
v___x_395_ = 70;
v___x_396_ = lean_uint32_dec_eq(v_c_372_, v___x_395_);
if (v___x_396_ == 0)
{
uint32_t v___x_397_; uint8_t v___x_398_; 
v___x_397_ = 48;
v___x_398_ = lean_uint32_dec_le(v___x_397_, v_c_372_);
if (v___x_398_ == 0)
{
return v___x_398_;
}
else
{
uint32_t v___x_399_; uint8_t v___x_400_; 
v___x_399_ = 57;
v___x_400_ = lean_uint32_dec_le(v_c_372_, v___x_399_);
return v___x_400_;
}
}
else
{
return v___x_396_;
}
}
else
{
return v___x_394_;
}
}
else
{
return v___x_392_;
}
}
else
{
return v___x_390_;
}
}
else
{
return v___x_388_;
}
}
else
{
return v___x_386_;
}
}
else
{
return v___x_384_;
}
}
else
{
return v___x_382_;
}
}
else
{
return v___x_380_;
}
}
else
{
return v___x_378_;
}
}
else
{
return v___x_376_;
}
}
else
{
return v___x_374_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isHexDigit___boxed(lean_object* v_c_401_){
_start:
{
uint32_t v_c_boxed_402_; uint8_t v_res_403_; lean_object* v_r_404_; 
v_c_boxed_402_ = lean_unbox_uint32(v_c_401_);
lean_dec(v_c_401_);
v_res_403_ = l_Std_Http_Internal_Char_isHexDigit(v_c_boxed_402_);
v_r_404_ = lean_box(v_res_403_);
return v_r_404_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isHexDigitByte___closed__0(void){
_start:
{
uint32_t v___x_405_; uint8_t v___x_406_; 
v___x_405_ = 70;
v___x_406_ = lean_uint32_to_uint8(v___x_405_);
return v___x_406_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isHexDigitByte___closed__1(void){
_start:
{
uint32_t v___x_407_; uint8_t v___x_408_; 
v___x_407_ = 102;
v___x_408_ = lean_uint32_to_uint8(v___x_407_);
return v___x_408_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isHexDigitByte(uint8_t v_c_409_){
_start:
{
uint8_t v___x_420_; uint8_t v___x_421_; 
v___x_420_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__0, &l_Std_Http_Internal_Char_isDigitByte___closed__0_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__0);
v___x_421_ = lean_uint8_dec_le(v___x_420_, v_c_409_);
if (v___x_421_ == 0)
{
goto v___jp_415_;
}
else
{
uint8_t v___x_422_; uint8_t v___x_423_; 
v___x_422_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__1, &l_Std_Http_Internal_Char_isDigitByte___closed__1_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__1);
v___x_423_ = lean_uint8_dec_le(v_c_409_, v___x_422_);
if (v___x_423_ == 0)
{
goto v___jp_415_;
}
else
{
return v___x_423_;
}
}
v___jp_410_:
{
uint8_t v___x_411_; uint8_t v___x_412_; 
v___x_411_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__2, &l_Std_Http_Internal_Char_isAlphaByte___closed__2_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__2);
v___x_412_ = lean_uint8_dec_le(v___x_411_, v_c_409_);
if (v___x_412_ == 0)
{
return v___x_412_;
}
else
{
uint8_t v___x_413_; uint8_t v___x_414_; 
v___x_413_ = lean_uint8_once(&l_Std_Http_Internal_Char_isHexDigitByte___closed__0, &l_Std_Http_Internal_Char_isHexDigitByte___closed__0_once, _init_l_Std_Http_Internal_Char_isHexDigitByte___closed__0);
v___x_414_ = lean_uint8_dec_le(v_c_409_, v___x_413_);
return v___x_414_;
}
}
v___jp_415_:
{
uint8_t v___x_416_; uint8_t v___x_417_; 
v___x_416_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__0, &l_Std_Http_Internal_Char_isAlphaByte___closed__0_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__0);
v___x_417_ = lean_uint8_dec_le(v___x_416_, v_c_409_);
if (v___x_417_ == 0)
{
goto v___jp_410_;
}
else
{
uint8_t v___x_418_; uint8_t v___x_419_; 
v___x_418_ = lean_uint8_once(&l_Std_Http_Internal_Char_isHexDigitByte___closed__1, &l_Std_Http_Internal_Char_isHexDigitByte___closed__1_once, _init_l_Std_Http_Internal_Char_isHexDigitByte___closed__1);
v___x_419_ = lean_uint8_dec_le(v_c_409_, v___x_418_);
if (v___x_419_ == 0)
{
goto v___jp_410_;
}
else
{
return v___x_419_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isHexDigitByte___boxed(lean_object* v_c_424_){
_start:
{
uint8_t v_c_boxed_425_; uint8_t v_res_426_; lean_object* v_r_427_; 
v_c_boxed_425_ = lean_unbox(v_c_424_);
v_res_426_ = l_Std_Http_Internal_Char_isHexDigitByte(v_c_boxed_425_);
v_r_427_ = lean_box(v_res_426_);
return v_r_427_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAlphaNum(uint8_t v_c_428_){
_start:
{
uint8_t v___x_439_; uint8_t v___x_440_; 
v___x_439_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__0, &l_Std_Http_Internal_Char_isDigitByte___closed__0_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__0);
v___x_440_ = lean_uint8_dec_le(v___x_439_, v_c_428_);
if (v___x_440_ == 0)
{
goto v___jp_434_;
}
else
{
uint8_t v___x_441_; uint8_t v___x_442_; 
v___x_441_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__1, &l_Std_Http_Internal_Char_isDigitByte___closed__1_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__1);
v___x_442_ = lean_uint8_dec_le(v_c_428_, v___x_441_);
if (v___x_442_ == 0)
{
goto v___jp_434_;
}
else
{
return v___x_442_;
}
}
v___jp_429_:
{
uint8_t v___x_430_; uint8_t v___x_431_; 
v___x_430_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__2, &l_Std_Http_Internal_Char_isAlphaByte___closed__2_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__2);
v___x_431_ = lean_uint8_dec_le(v___x_430_, v_c_428_);
if (v___x_431_ == 0)
{
return v___x_431_;
}
else
{
uint8_t v___x_432_; uint8_t v___x_433_; 
v___x_432_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__3, &l_Std_Http_Internal_Char_isAlphaByte___closed__3_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__3);
v___x_433_ = lean_uint8_dec_le(v_c_428_, v___x_432_);
return v___x_433_;
}
}
v___jp_434_:
{
uint8_t v___x_435_; uint8_t v___x_436_; 
v___x_435_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__0, &l_Std_Http_Internal_Char_isAlphaByte___closed__0_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__0);
v___x_436_ = lean_uint8_dec_le(v___x_435_, v_c_428_);
if (v___x_436_ == 0)
{
goto v___jp_429_;
}
else
{
uint8_t v___x_437_; uint8_t v___x_438_; 
v___x_437_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__1, &l_Std_Http_Internal_Char_isAlphaByte___closed__1_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__1);
v___x_438_ = lean_uint8_dec_le(v_c_428_, v___x_437_);
if (v___x_438_ == 0)
{
goto v___jp_429_;
}
else
{
return v___x_438_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAlphaNum___boxed(lean_object* v_c_443_){
_start:
{
uint8_t v_c_boxed_444_; uint8_t v_res_445_; lean_object* v_r_446_; 
v_c_boxed_444_ = lean_unbox(v_c_443_);
v_res_445_ = l_Std_Http_Internal_Char_isAlphaNum(v_c_boxed_444_);
v_r_446_ = lean_box(v_res_445_);
return v_r_446_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAsciiAlphaNumChar(uint32_t v_c_447_){
_start:
{
lean_object* v___x_458_; lean_object* v___x_459_; uint8_t v___x_460_; 
v___x_458_ = lean_uint32_to_nat(v_c_447_);
v___x_459_ = lean_unsigned_to_nat(128u);
v___x_460_ = lean_nat_dec_lt(v___x_458_, v___x_459_);
lean_dec(v___x_458_);
if (v___x_460_ == 0)
{
return v___x_460_;
}
else
{
uint32_t v___x_461_; uint8_t v___x_462_; 
v___x_461_ = 48;
v___x_462_ = lean_uint32_dec_le(v___x_461_, v_c_447_);
if (v___x_462_ == 0)
{
goto v___jp_453_;
}
else
{
uint32_t v___x_463_; uint8_t v___x_464_; 
v___x_463_ = 57;
v___x_464_ = lean_uint32_dec_le(v_c_447_, v___x_463_);
if (v___x_464_ == 0)
{
goto v___jp_453_;
}
else
{
return v___x_464_;
}
}
}
v___jp_448_:
{
uint32_t v___x_449_; uint8_t v___x_450_; 
v___x_449_ = 97;
v___x_450_ = lean_uint32_dec_le(v___x_449_, v_c_447_);
if (v___x_450_ == 0)
{
return v___x_450_;
}
else
{
uint32_t v___x_451_; uint8_t v___x_452_; 
v___x_451_ = 122;
v___x_452_ = lean_uint32_dec_le(v_c_447_, v___x_451_);
return v___x_452_;
}
}
v___jp_453_:
{
uint32_t v___x_454_; uint8_t v___x_455_; 
v___x_454_ = 65;
v___x_455_ = lean_uint32_dec_le(v___x_454_, v_c_447_);
if (v___x_455_ == 0)
{
goto v___jp_448_;
}
else
{
uint32_t v___x_456_; uint8_t v___x_457_; 
v___x_456_ = 90;
v___x_457_ = lean_uint32_dec_le(v_c_447_, v___x_456_);
if (v___x_457_ == 0)
{
goto v___jp_448_;
}
else
{
return v___x_457_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAsciiAlphaNumChar___boxed(lean_object* v_c_465_){
_start:
{
uint32_t v_c_boxed_466_; uint8_t v_res_467_; lean_object* v_r_468_; 
v_c_boxed_466_ = lean_unbox_uint32(v_c_465_);
lean_dec(v_c_465_);
v_res_467_ = l_Std_Http_Internal_Char_isAsciiAlphaNumChar(v_c_boxed_466_);
v_r_468_ = lean_box(v_res_467_);
return v_r_468_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isValidSchemeChar(uint32_t v_c_469_){
_start:
{
lean_object* v___x_487_; lean_object* v___x_488_; uint8_t v___x_489_; 
v___x_487_ = lean_uint32_to_nat(v_c_469_);
v___x_488_ = lean_unsigned_to_nat(128u);
v___x_489_ = lean_nat_dec_lt(v___x_487_, v___x_488_);
lean_dec(v___x_487_);
if (v___x_489_ == 0)
{
goto v___jp_470_;
}
else
{
uint32_t v___x_490_; uint8_t v___x_491_; 
v___x_490_ = 48;
v___x_491_ = lean_uint32_dec_le(v___x_490_, v_c_469_);
if (v___x_491_ == 0)
{
goto v___jp_482_;
}
else
{
uint32_t v___x_492_; uint8_t v___x_493_; 
v___x_492_ = 57;
v___x_493_ = lean_uint32_dec_le(v_c_469_, v___x_492_);
if (v___x_493_ == 0)
{
goto v___jp_482_;
}
else
{
return v___x_493_;
}
}
}
v___jp_470_:
{
uint32_t v___x_471_; uint8_t v___x_472_; 
v___x_471_ = 43;
v___x_472_ = lean_uint32_dec_eq(v_c_469_, v___x_471_);
if (v___x_472_ == 0)
{
uint32_t v___x_473_; uint8_t v___x_474_; 
v___x_473_ = 45;
v___x_474_ = lean_uint32_dec_eq(v_c_469_, v___x_473_);
if (v___x_474_ == 0)
{
uint32_t v___x_475_; uint8_t v___x_476_; 
v___x_475_ = 46;
v___x_476_ = lean_uint32_dec_eq(v_c_469_, v___x_475_);
return v___x_476_;
}
else
{
return v___x_474_;
}
}
else
{
return v___x_472_;
}
}
v___jp_477_:
{
uint32_t v___x_478_; uint8_t v___x_479_; 
v___x_478_ = 97;
v___x_479_ = lean_uint32_dec_le(v___x_478_, v_c_469_);
if (v___x_479_ == 0)
{
goto v___jp_470_;
}
else
{
uint32_t v___x_480_; uint8_t v___x_481_; 
v___x_480_ = 122;
v___x_481_ = lean_uint32_dec_le(v_c_469_, v___x_480_);
if (v___x_481_ == 0)
{
goto v___jp_470_;
}
else
{
return v___x_481_;
}
}
}
v___jp_482_:
{
uint32_t v___x_483_; uint8_t v___x_484_; 
v___x_483_ = 65;
v___x_484_ = lean_uint32_dec_le(v___x_483_, v_c_469_);
if (v___x_484_ == 0)
{
goto v___jp_477_;
}
else
{
uint32_t v___x_485_; uint8_t v___x_486_; 
v___x_485_ = 90;
v___x_486_ = lean_uint32_dec_le(v_c_469_, v___x_485_);
if (v___x_486_ == 0)
{
goto v___jp_477_;
}
else
{
return v___x_486_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isValidSchemeChar___boxed(lean_object* v_c_494_){
_start:
{
uint32_t v_c_boxed_495_; uint8_t v_res_496_; lean_object* v_r_497_; 
v_c_boxed_495_ = lean_unbox_uint32(v_c_494_);
lean_dec(v_c_494_);
v_res_496_ = l_Std_Http_Internal_Char_isValidSchemeChar(v_c_boxed_495_);
v_r_497_ = lean_box(v_res_496_);
return v_r_497_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isValidDomainNameChar(uint32_t v_c_498_){
_start:
{
lean_object* v___x_514_; lean_object* v___x_515_; uint8_t v___x_516_; 
v___x_514_ = lean_uint32_to_nat(v_c_498_);
v___x_515_ = lean_unsigned_to_nat(128u);
v___x_516_ = lean_nat_dec_lt(v___x_514_, v___x_515_);
lean_dec(v___x_514_);
if (v___x_516_ == 0)
{
goto v___jp_499_;
}
else
{
uint32_t v___x_517_; uint8_t v___x_518_; 
v___x_517_ = 48;
v___x_518_ = lean_uint32_dec_le(v___x_517_, v_c_498_);
if (v___x_518_ == 0)
{
goto v___jp_509_;
}
else
{
uint32_t v___x_519_; uint8_t v___x_520_; 
v___x_519_ = 57;
v___x_520_ = lean_uint32_dec_le(v_c_498_, v___x_519_);
if (v___x_520_ == 0)
{
goto v___jp_509_;
}
else
{
return v___x_520_;
}
}
}
v___jp_499_:
{
uint32_t v___x_500_; uint8_t v___x_501_; 
v___x_500_ = 45;
v___x_501_ = lean_uint32_dec_eq(v_c_498_, v___x_500_);
if (v___x_501_ == 0)
{
uint32_t v___x_502_; uint8_t v___x_503_; 
v___x_502_ = 46;
v___x_503_ = lean_uint32_dec_eq(v_c_498_, v___x_502_);
return v___x_503_;
}
else
{
return v___x_501_;
}
}
v___jp_504_:
{
uint32_t v___x_505_; uint8_t v___x_506_; 
v___x_505_ = 97;
v___x_506_ = lean_uint32_dec_le(v___x_505_, v_c_498_);
if (v___x_506_ == 0)
{
goto v___jp_499_;
}
else
{
uint32_t v___x_507_; uint8_t v___x_508_; 
v___x_507_ = 122;
v___x_508_ = lean_uint32_dec_le(v_c_498_, v___x_507_);
if (v___x_508_ == 0)
{
goto v___jp_499_;
}
else
{
return v___x_508_;
}
}
}
v___jp_509_:
{
uint32_t v___x_510_; uint8_t v___x_511_; 
v___x_510_ = 65;
v___x_511_ = lean_uint32_dec_le(v___x_510_, v_c_498_);
if (v___x_511_ == 0)
{
goto v___jp_504_;
}
else
{
uint32_t v___x_512_; uint8_t v___x_513_; 
v___x_512_ = 90;
v___x_513_ = lean_uint32_dec_le(v_c_498_, v___x_512_);
if (v___x_513_ == 0)
{
goto v___jp_504_;
}
else
{
return v___x_513_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isValidDomainNameChar___boxed(lean_object* v_c_521_){
_start:
{
uint32_t v_c_boxed_522_; uint8_t v_res_523_; lean_object* v_r_524_; 
v_c_boxed_522_ = lean_unbox_uint32(v_c_521_);
lean_dec(v_c_521_);
v_res_523_ = l_Std_Http_Internal_Char_isValidDomainNameChar(v_c_boxed_522_);
v_r_524_ = lean_box(v_res_523_);
return v_r_524_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isUnreserved___closed__0(void){
_start:
{
uint32_t v___x_525_; uint8_t v___x_526_; 
v___x_525_ = 45;
v___x_526_ = lean_uint32_to_uint8(v___x_525_);
return v___x_526_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isUnreserved___closed__1(void){
_start:
{
uint32_t v___x_527_; uint8_t v___x_528_; 
v___x_527_ = 46;
v___x_528_ = lean_uint32_to_uint8(v___x_527_);
return v___x_528_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isUnreserved___closed__2(void){
_start:
{
uint32_t v___x_529_; uint8_t v___x_530_; 
v___x_529_ = 95;
v___x_530_ = lean_uint32_to_uint8(v___x_529_);
return v___x_530_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isUnreserved___closed__3(void){
_start:
{
uint32_t v___x_531_; uint8_t v___x_532_; 
v___x_531_ = 126;
v___x_532_ = lean_uint32_to_uint8(v___x_531_);
return v___x_532_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isUnreserved(uint8_t v_c_533_){
_start:
{
uint8_t v___x_553_; uint8_t v___x_554_; 
v___x_553_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__0, &l_Std_Http_Internal_Char_isDigitByte___closed__0_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__0);
v___x_554_ = lean_uint8_dec_le(v___x_553_, v_c_533_);
if (v___x_554_ == 0)
{
goto v___jp_548_;
}
else
{
uint8_t v___x_555_; uint8_t v___x_556_; 
v___x_555_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__1, &l_Std_Http_Internal_Char_isDigitByte___closed__1_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__1);
v___x_556_ = lean_uint8_dec_le(v_c_533_, v___x_555_);
if (v___x_556_ == 0)
{
goto v___jp_548_;
}
else
{
return v___x_556_;
}
}
v___jp_534_:
{
uint8_t v___x_535_; uint8_t v___x_536_; 
v___x_535_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__0, &l_Std_Http_Internal_Char_isUnreserved___closed__0_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__0);
v___x_536_ = lean_uint8_dec_eq(v_c_533_, v___x_535_);
if (v___x_536_ == 0)
{
uint8_t v___x_537_; uint8_t v___x_538_; 
v___x_537_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__1, &l_Std_Http_Internal_Char_isUnreserved___closed__1_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__1);
v___x_538_ = lean_uint8_dec_eq(v_c_533_, v___x_537_);
if (v___x_538_ == 0)
{
uint8_t v___x_539_; uint8_t v___x_540_; 
v___x_539_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__2, &l_Std_Http_Internal_Char_isUnreserved___closed__2_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__2);
v___x_540_ = lean_uint8_dec_eq(v_c_533_, v___x_539_);
if (v___x_540_ == 0)
{
uint8_t v___x_541_; uint8_t v___x_542_; 
v___x_541_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__3, &l_Std_Http_Internal_Char_isUnreserved___closed__3_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__3);
v___x_542_ = lean_uint8_dec_eq(v_c_533_, v___x_541_);
return v___x_542_;
}
else
{
return v___x_540_;
}
}
else
{
return v___x_538_;
}
}
else
{
return v___x_536_;
}
}
v___jp_543_:
{
uint8_t v___x_544_; uint8_t v___x_545_; 
v___x_544_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__2, &l_Std_Http_Internal_Char_isAlphaByte___closed__2_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__2);
v___x_545_ = lean_uint8_dec_le(v___x_544_, v_c_533_);
if (v___x_545_ == 0)
{
goto v___jp_534_;
}
else
{
uint8_t v___x_546_; uint8_t v___x_547_; 
v___x_546_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__3, &l_Std_Http_Internal_Char_isAlphaByte___closed__3_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__3);
v___x_547_ = lean_uint8_dec_le(v_c_533_, v___x_546_);
if (v___x_547_ == 0)
{
goto v___jp_534_;
}
else
{
return v___x_547_;
}
}
}
v___jp_548_:
{
uint8_t v___x_549_; uint8_t v___x_550_; 
v___x_549_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__0, &l_Std_Http_Internal_Char_isAlphaByte___closed__0_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__0);
v___x_550_ = lean_uint8_dec_le(v___x_549_, v_c_533_);
if (v___x_550_ == 0)
{
goto v___jp_543_;
}
else
{
uint8_t v___x_551_; uint8_t v___x_552_; 
v___x_551_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__1, &l_Std_Http_Internal_Char_isAlphaByte___closed__1_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__1);
v___x_552_ = lean_uint8_dec_le(v_c_533_, v___x_551_);
if (v___x_552_ == 0)
{
goto v___jp_543_;
}
else
{
return v___x_552_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isUnreserved___boxed(lean_object* v_c_557_){
_start:
{
uint8_t v_c_boxed_558_; uint8_t v_res_559_; lean_object* v_r_560_; 
v_c_boxed_558_ = lean_unbox(v_c_557_);
v_res_559_ = l_Std_Http_Internal_Char_isUnreserved(v_c_boxed_558_);
v_r_560_ = lean_box(v_res_559_);
return v_r_560_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isSubDelims___closed__0(void){
_start:
{
uint32_t v___x_561_; uint8_t v___x_562_; 
v___x_561_ = 33;
v___x_562_ = lean_uint32_to_uint8(v___x_561_);
return v___x_562_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isSubDelims___closed__1(void){
_start:
{
uint32_t v___x_563_; uint8_t v___x_564_; 
v___x_563_ = 36;
v___x_564_ = lean_uint32_to_uint8(v___x_563_);
return v___x_564_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isSubDelims___closed__2(void){
_start:
{
uint32_t v___x_565_; uint8_t v___x_566_; 
v___x_565_ = 38;
v___x_566_ = lean_uint32_to_uint8(v___x_565_);
return v___x_566_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isSubDelims___closed__3(void){
_start:
{
uint32_t v___x_567_; uint8_t v___x_568_; 
v___x_567_ = 39;
v___x_568_ = lean_uint32_to_uint8(v___x_567_);
return v___x_568_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isSubDelims___closed__4(void){
_start:
{
uint32_t v___x_569_; uint8_t v___x_570_; 
v___x_569_ = 40;
v___x_570_ = lean_uint32_to_uint8(v___x_569_);
return v___x_570_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isSubDelims___closed__5(void){
_start:
{
uint32_t v___x_571_; uint8_t v___x_572_; 
v___x_571_ = 41;
v___x_572_ = lean_uint32_to_uint8(v___x_571_);
return v___x_572_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isSubDelims___closed__6(void){
_start:
{
uint32_t v___x_573_; uint8_t v___x_574_; 
v___x_573_ = 42;
v___x_574_ = lean_uint32_to_uint8(v___x_573_);
return v___x_574_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isSubDelims___closed__7(void){
_start:
{
uint32_t v___x_575_; uint8_t v___x_576_; 
v___x_575_ = 43;
v___x_576_ = lean_uint32_to_uint8(v___x_575_);
return v___x_576_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isSubDelims___closed__8(void){
_start:
{
uint32_t v___x_577_; uint8_t v___x_578_; 
v___x_577_ = 44;
v___x_578_ = lean_uint32_to_uint8(v___x_577_);
return v___x_578_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isSubDelims___closed__9(void){
_start:
{
uint32_t v___x_579_; uint8_t v___x_580_; 
v___x_579_ = 59;
v___x_580_ = lean_uint32_to_uint8(v___x_579_);
return v___x_580_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isSubDelims___closed__10(void){
_start:
{
uint32_t v___x_581_; uint8_t v___x_582_; 
v___x_581_ = 61;
v___x_582_ = lean_uint32_to_uint8(v___x_581_);
return v___x_582_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isSubDelims(uint8_t v_c_583_){
_start:
{
uint8_t v___x_584_; uint8_t v___x_585_; 
v___x_584_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__0, &l_Std_Http_Internal_Char_isSubDelims___closed__0_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__0);
v___x_585_ = lean_uint8_dec_eq(v_c_583_, v___x_584_);
if (v___x_585_ == 0)
{
uint8_t v___x_586_; uint8_t v___x_587_; 
v___x_586_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__1, &l_Std_Http_Internal_Char_isSubDelims___closed__1_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__1);
v___x_587_ = lean_uint8_dec_eq(v_c_583_, v___x_586_);
if (v___x_587_ == 0)
{
uint8_t v___x_588_; uint8_t v___x_589_; 
v___x_588_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__2, &l_Std_Http_Internal_Char_isSubDelims___closed__2_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__2);
v___x_589_ = lean_uint8_dec_eq(v_c_583_, v___x_588_);
if (v___x_589_ == 0)
{
uint8_t v___x_590_; uint8_t v___x_591_; 
v___x_590_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__3, &l_Std_Http_Internal_Char_isSubDelims___closed__3_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__3);
v___x_591_ = lean_uint8_dec_eq(v_c_583_, v___x_590_);
if (v___x_591_ == 0)
{
uint8_t v___x_592_; uint8_t v___x_593_; 
v___x_592_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__4, &l_Std_Http_Internal_Char_isSubDelims___closed__4_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__4);
v___x_593_ = lean_uint8_dec_eq(v_c_583_, v___x_592_);
if (v___x_593_ == 0)
{
uint8_t v___x_594_; uint8_t v___x_595_; 
v___x_594_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__5, &l_Std_Http_Internal_Char_isSubDelims___closed__5_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__5);
v___x_595_ = lean_uint8_dec_eq(v_c_583_, v___x_594_);
if (v___x_595_ == 0)
{
uint8_t v___x_596_; uint8_t v___x_597_; 
v___x_596_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__6, &l_Std_Http_Internal_Char_isSubDelims___closed__6_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__6);
v___x_597_ = lean_uint8_dec_eq(v_c_583_, v___x_596_);
if (v___x_597_ == 0)
{
uint8_t v___x_598_; uint8_t v___x_599_; 
v___x_598_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__7, &l_Std_Http_Internal_Char_isSubDelims___closed__7_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__7);
v___x_599_ = lean_uint8_dec_eq(v_c_583_, v___x_598_);
if (v___x_599_ == 0)
{
uint8_t v___x_600_; uint8_t v___x_601_; 
v___x_600_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__8, &l_Std_Http_Internal_Char_isSubDelims___closed__8_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__8);
v___x_601_ = lean_uint8_dec_eq(v_c_583_, v___x_600_);
if (v___x_601_ == 0)
{
uint8_t v___x_602_; uint8_t v___x_603_; 
v___x_602_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__9, &l_Std_Http_Internal_Char_isSubDelims___closed__9_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__9);
v___x_603_ = lean_uint8_dec_eq(v_c_583_, v___x_602_);
if (v___x_603_ == 0)
{
uint8_t v___x_604_; uint8_t v___x_605_; 
v___x_604_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__10, &l_Std_Http_Internal_Char_isSubDelims___closed__10_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__10);
v___x_605_ = lean_uint8_dec_eq(v_c_583_, v___x_604_);
return v___x_605_;
}
else
{
return v___x_603_;
}
}
else
{
return v___x_601_;
}
}
else
{
return v___x_599_;
}
}
else
{
return v___x_597_;
}
}
else
{
return v___x_595_;
}
}
else
{
return v___x_593_;
}
}
else
{
return v___x_591_;
}
}
else
{
return v___x_589_;
}
}
else
{
return v___x_587_;
}
}
else
{
return v___x_585_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isSubDelims___boxed(lean_object* v_c_606_){
_start:
{
uint8_t v_c_boxed_607_; uint8_t v_res_608_; lean_object* v_r_609_; 
v_c_boxed_607_ = lean_unbox(v_c_606_);
v_res_608_ = l_Std_Http_Internal_Char_isSubDelims(v_c_boxed_607_);
v_r_609_ = lean_box(v_res_608_);
return v_r_609_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isPChar___closed__0(void){
_start:
{
uint32_t v___x_610_; uint8_t v___x_611_; 
v___x_610_ = 58;
v___x_611_ = lean_uint32_to_uint8(v___x_610_);
return v___x_611_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isPChar___closed__1(void){
_start:
{
uint32_t v___x_612_; uint8_t v___x_613_; 
v___x_612_ = 64;
v___x_613_ = lean_uint32_to_uint8(v___x_612_);
return v___x_613_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isPChar(uint8_t v_c_614_){
_start:
{
uint8_t v___x_660_; uint8_t v___x_661_; 
v___x_660_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__0, &l_Std_Http_Internal_Char_isDigitByte___closed__0_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__0);
v___x_661_ = lean_uint8_dec_le(v___x_660_, v_c_614_);
if (v___x_661_ == 0)
{
goto v___jp_655_;
}
else
{
uint8_t v___x_662_; uint8_t v___x_663_; 
v___x_662_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__1, &l_Std_Http_Internal_Char_isDigitByte___closed__1_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__1);
v___x_663_ = lean_uint8_dec_le(v_c_614_, v___x_662_);
if (v___x_663_ == 0)
{
goto v___jp_655_;
}
else
{
return v___x_663_;
}
}
v___jp_615_:
{
uint8_t v___x_616_; uint8_t v___x_617_; 
v___x_616_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__0, &l_Std_Http_Internal_Char_isUnreserved___closed__0_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__0);
v___x_617_ = lean_uint8_dec_eq(v_c_614_, v___x_616_);
if (v___x_617_ == 0)
{
uint8_t v___x_618_; uint8_t v___x_619_; 
v___x_618_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__1, &l_Std_Http_Internal_Char_isUnreserved___closed__1_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__1);
v___x_619_ = lean_uint8_dec_eq(v_c_614_, v___x_618_);
if (v___x_619_ == 0)
{
uint8_t v___x_620_; uint8_t v___x_621_; 
v___x_620_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__2, &l_Std_Http_Internal_Char_isUnreserved___closed__2_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__2);
v___x_621_ = lean_uint8_dec_eq(v_c_614_, v___x_620_);
if (v___x_621_ == 0)
{
uint8_t v___x_622_; uint8_t v___x_623_; 
v___x_622_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__3, &l_Std_Http_Internal_Char_isUnreserved___closed__3_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__3);
v___x_623_ = lean_uint8_dec_eq(v_c_614_, v___x_622_);
if (v___x_623_ == 0)
{
uint8_t v___x_624_; uint8_t v___x_625_; 
v___x_624_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__0, &l_Std_Http_Internal_Char_isSubDelims___closed__0_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__0);
v___x_625_ = lean_uint8_dec_eq(v_c_614_, v___x_624_);
if (v___x_625_ == 0)
{
uint8_t v___x_626_; uint8_t v___x_627_; 
v___x_626_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__1, &l_Std_Http_Internal_Char_isSubDelims___closed__1_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__1);
v___x_627_ = lean_uint8_dec_eq(v_c_614_, v___x_626_);
if (v___x_627_ == 0)
{
uint8_t v___x_628_; uint8_t v___x_629_; 
v___x_628_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__2, &l_Std_Http_Internal_Char_isSubDelims___closed__2_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__2);
v___x_629_ = lean_uint8_dec_eq(v_c_614_, v___x_628_);
if (v___x_629_ == 0)
{
uint8_t v___x_630_; uint8_t v___x_631_; 
v___x_630_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__3, &l_Std_Http_Internal_Char_isSubDelims___closed__3_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__3);
v___x_631_ = lean_uint8_dec_eq(v_c_614_, v___x_630_);
if (v___x_631_ == 0)
{
uint8_t v___x_632_; uint8_t v___x_633_; 
v___x_632_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__4, &l_Std_Http_Internal_Char_isSubDelims___closed__4_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__4);
v___x_633_ = lean_uint8_dec_eq(v_c_614_, v___x_632_);
if (v___x_633_ == 0)
{
uint8_t v___x_634_; uint8_t v___x_635_; 
v___x_634_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__5, &l_Std_Http_Internal_Char_isSubDelims___closed__5_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__5);
v___x_635_ = lean_uint8_dec_eq(v_c_614_, v___x_634_);
if (v___x_635_ == 0)
{
uint8_t v___x_636_; uint8_t v___x_637_; 
v___x_636_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__6, &l_Std_Http_Internal_Char_isSubDelims___closed__6_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__6);
v___x_637_ = lean_uint8_dec_eq(v_c_614_, v___x_636_);
if (v___x_637_ == 0)
{
uint8_t v___x_638_; uint8_t v___x_639_; 
v___x_638_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__7, &l_Std_Http_Internal_Char_isSubDelims___closed__7_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__7);
v___x_639_ = lean_uint8_dec_eq(v_c_614_, v___x_638_);
if (v___x_639_ == 0)
{
uint8_t v___x_640_; uint8_t v___x_641_; 
v___x_640_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__8, &l_Std_Http_Internal_Char_isSubDelims___closed__8_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__8);
v___x_641_ = lean_uint8_dec_eq(v_c_614_, v___x_640_);
if (v___x_641_ == 0)
{
uint8_t v___x_642_; uint8_t v___x_643_; 
v___x_642_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__9, &l_Std_Http_Internal_Char_isSubDelims___closed__9_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__9);
v___x_643_ = lean_uint8_dec_eq(v_c_614_, v___x_642_);
if (v___x_643_ == 0)
{
uint8_t v___x_644_; uint8_t v___x_645_; 
v___x_644_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__10, &l_Std_Http_Internal_Char_isSubDelims___closed__10_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__10);
v___x_645_ = lean_uint8_dec_eq(v_c_614_, v___x_644_);
if (v___x_645_ == 0)
{
uint8_t v___x_646_; uint8_t v___x_647_; 
v___x_646_ = lean_uint8_once(&l_Std_Http_Internal_Char_isPChar___closed__0, &l_Std_Http_Internal_Char_isPChar___closed__0_once, _init_l_Std_Http_Internal_Char_isPChar___closed__0);
v___x_647_ = lean_uint8_dec_eq(v_c_614_, v___x_646_);
if (v___x_647_ == 0)
{
uint8_t v___x_648_; uint8_t v___x_649_; 
v___x_648_ = lean_uint8_once(&l_Std_Http_Internal_Char_isPChar___closed__1, &l_Std_Http_Internal_Char_isPChar___closed__1_once, _init_l_Std_Http_Internal_Char_isPChar___closed__1);
v___x_649_ = lean_uint8_dec_eq(v_c_614_, v___x_648_);
return v___x_649_;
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
}
else
{
return v___x_643_;
}
}
else
{
return v___x_641_;
}
}
else
{
return v___x_639_;
}
}
else
{
return v___x_637_;
}
}
else
{
return v___x_635_;
}
}
else
{
return v___x_633_;
}
}
else
{
return v___x_631_;
}
}
else
{
return v___x_629_;
}
}
else
{
return v___x_627_;
}
}
else
{
return v___x_625_;
}
}
else
{
return v___x_623_;
}
}
else
{
return v___x_621_;
}
}
else
{
return v___x_619_;
}
}
else
{
return v___x_617_;
}
}
v___jp_650_:
{
uint8_t v___x_651_; uint8_t v___x_652_; 
v___x_651_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__2, &l_Std_Http_Internal_Char_isAlphaByte___closed__2_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__2);
v___x_652_ = lean_uint8_dec_le(v___x_651_, v_c_614_);
if (v___x_652_ == 0)
{
goto v___jp_615_;
}
else
{
uint8_t v___x_653_; uint8_t v___x_654_; 
v___x_653_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__3, &l_Std_Http_Internal_Char_isAlphaByte___closed__3_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__3);
v___x_654_ = lean_uint8_dec_le(v_c_614_, v___x_653_);
if (v___x_654_ == 0)
{
goto v___jp_615_;
}
else
{
return v___x_654_;
}
}
}
v___jp_655_:
{
uint8_t v___x_656_; uint8_t v___x_657_; 
v___x_656_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__0, &l_Std_Http_Internal_Char_isAlphaByte___closed__0_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__0);
v___x_657_ = lean_uint8_dec_le(v___x_656_, v_c_614_);
if (v___x_657_ == 0)
{
goto v___jp_650_;
}
else
{
uint8_t v___x_658_; uint8_t v___x_659_; 
v___x_658_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__1, &l_Std_Http_Internal_Char_isAlphaByte___closed__1_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__1);
v___x_659_ = lean_uint8_dec_le(v_c_614_, v___x_658_);
if (v___x_659_ == 0)
{
goto v___jp_650_;
}
else
{
return v___x_659_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isPChar___boxed(lean_object* v_c_664_){
_start:
{
uint8_t v_c_boxed_665_; uint8_t v_res_666_; lean_object* v_r_667_; 
v_c_boxed_665_ = lean_unbox(v_c_664_);
v_res_666_ = l_Std_Http_Internal_Char_isPChar(v_c_boxed_665_);
v_r_667_ = lean_box(v_res_666_);
return v_r_667_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isQueryChar___closed__0(void){
_start:
{
uint32_t v___x_668_; uint8_t v___x_669_; 
v___x_668_ = 47;
v___x_669_ = lean_uint32_to_uint8(v___x_668_);
return v___x_669_;
}
}
static uint8_t _init_l_Std_Http_Internal_Char_isQueryChar___closed__1(void){
_start:
{
uint32_t v___x_670_; uint8_t v___x_671_; 
v___x_670_ = 63;
v___x_671_ = lean_uint32_to_uint8(v___x_670_);
return v___x_671_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isQueryChar(uint8_t v_c_672_){
_start:
{
uint8_t v___x_722_; uint8_t v___x_723_; 
v___x_722_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__0, &l_Std_Http_Internal_Char_isDigitByte___closed__0_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__0);
v___x_723_ = lean_uint8_dec_le(v___x_722_, v_c_672_);
if (v___x_723_ == 0)
{
goto v___jp_717_;
}
else
{
uint8_t v___x_724_; uint8_t v___x_725_; 
v___x_724_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__1, &l_Std_Http_Internal_Char_isDigitByte___closed__1_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__1);
v___x_725_ = lean_uint8_dec_le(v_c_672_, v___x_724_);
if (v___x_725_ == 0)
{
goto v___jp_717_;
}
else
{
return v___x_725_;
}
}
v___jp_673_:
{
uint8_t v___x_674_; uint8_t v___x_675_; 
v___x_674_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__0, &l_Std_Http_Internal_Char_isUnreserved___closed__0_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__0);
v___x_675_ = lean_uint8_dec_eq(v_c_672_, v___x_674_);
if (v___x_675_ == 0)
{
uint8_t v___x_676_; uint8_t v___x_677_; 
v___x_676_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__1, &l_Std_Http_Internal_Char_isUnreserved___closed__1_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__1);
v___x_677_ = lean_uint8_dec_eq(v_c_672_, v___x_676_);
if (v___x_677_ == 0)
{
uint8_t v___x_678_; uint8_t v___x_679_; 
v___x_678_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__2, &l_Std_Http_Internal_Char_isUnreserved___closed__2_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__2);
v___x_679_ = lean_uint8_dec_eq(v_c_672_, v___x_678_);
if (v___x_679_ == 0)
{
uint8_t v___x_680_; uint8_t v___x_681_; 
v___x_680_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__3, &l_Std_Http_Internal_Char_isUnreserved___closed__3_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__3);
v___x_681_ = lean_uint8_dec_eq(v_c_672_, v___x_680_);
if (v___x_681_ == 0)
{
uint8_t v___x_682_; uint8_t v___x_683_; 
v___x_682_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__0, &l_Std_Http_Internal_Char_isSubDelims___closed__0_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__0);
v___x_683_ = lean_uint8_dec_eq(v_c_672_, v___x_682_);
if (v___x_683_ == 0)
{
uint8_t v___x_684_; uint8_t v___x_685_; 
v___x_684_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__1, &l_Std_Http_Internal_Char_isSubDelims___closed__1_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__1);
v___x_685_ = lean_uint8_dec_eq(v_c_672_, v___x_684_);
if (v___x_685_ == 0)
{
uint8_t v___x_686_; uint8_t v___x_687_; 
v___x_686_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__2, &l_Std_Http_Internal_Char_isSubDelims___closed__2_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__2);
v___x_687_ = lean_uint8_dec_eq(v_c_672_, v___x_686_);
if (v___x_687_ == 0)
{
uint8_t v___x_688_; uint8_t v___x_689_; 
v___x_688_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__3, &l_Std_Http_Internal_Char_isSubDelims___closed__3_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__3);
v___x_689_ = lean_uint8_dec_eq(v_c_672_, v___x_688_);
if (v___x_689_ == 0)
{
uint8_t v___x_690_; uint8_t v___x_691_; 
v___x_690_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__4, &l_Std_Http_Internal_Char_isSubDelims___closed__4_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__4);
v___x_691_ = lean_uint8_dec_eq(v_c_672_, v___x_690_);
if (v___x_691_ == 0)
{
uint8_t v___x_692_; uint8_t v___x_693_; 
v___x_692_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__5, &l_Std_Http_Internal_Char_isSubDelims___closed__5_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__5);
v___x_693_ = lean_uint8_dec_eq(v_c_672_, v___x_692_);
if (v___x_693_ == 0)
{
uint8_t v___x_694_; uint8_t v___x_695_; 
v___x_694_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__6, &l_Std_Http_Internal_Char_isSubDelims___closed__6_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__6);
v___x_695_ = lean_uint8_dec_eq(v_c_672_, v___x_694_);
if (v___x_695_ == 0)
{
uint8_t v___x_696_; uint8_t v___x_697_; 
v___x_696_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__7, &l_Std_Http_Internal_Char_isSubDelims___closed__7_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__7);
v___x_697_ = lean_uint8_dec_eq(v_c_672_, v___x_696_);
if (v___x_697_ == 0)
{
uint8_t v___x_698_; uint8_t v___x_699_; 
v___x_698_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__8, &l_Std_Http_Internal_Char_isSubDelims___closed__8_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__8);
v___x_699_ = lean_uint8_dec_eq(v_c_672_, v___x_698_);
if (v___x_699_ == 0)
{
uint8_t v___x_700_; uint8_t v___x_701_; 
v___x_700_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__9, &l_Std_Http_Internal_Char_isSubDelims___closed__9_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__9);
v___x_701_ = lean_uint8_dec_eq(v_c_672_, v___x_700_);
if (v___x_701_ == 0)
{
uint8_t v___x_702_; uint8_t v___x_703_; 
v___x_702_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__10, &l_Std_Http_Internal_Char_isSubDelims___closed__10_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__10);
v___x_703_ = lean_uint8_dec_eq(v_c_672_, v___x_702_);
if (v___x_703_ == 0)
{
uint8_t v___x_704_; uint8_t v___x_705_; 
v___x_704_ = lean_uint8_once(&l_Std_Http_Internal_Char_isPChar___closed__0, &l_Std_Http_Internal_Char_isPChar___closed__0_once, _init_l_Std_Http_Internal_Char_isPChar___closed__0);
v___x_705_ = lean_uint8_dec_eq(v_c_672_, v___x_704_);
if (v___x_705_ == 0)
{
uint8_t v___x_706_; uint8_t v___x_707_; 
v___x_706_ = lean_uint8_once(&l_Std_Http_Internal_Char_isPChar___closed__1, &l_Std_Http_Internal_Char_isPChar___closed__1_once, _init_l_Std_Http_Internal_Char_isPChar___closed__1);
v___x_707_ = lean_uint8_dec_eq(v_c_672_, v___x_706_);
if (v___x_707_ == 0)
{
uint8_t v___x_708_; uint8_t v___x_709_; 
v___x_708_ = lean_uint8_once(&l_Std_Http_Internal_Char_isQueryChar___closed__0, &l_Std_Http_Internal_Char_isQueryChar___closed__0_once, _init_l_Std_Http_Internal_Char_isQueryChar___closed__0);
v___x_709_ = lean_uint8_dec_eq(v_c_672_, v___x_708_);
if (v___x_709_ == 0)
{
uint8_t v___x_710_; uint8_t v___x_711_; 
v___x_710_ = lean_uint8_once(&l_Std_Http_Internal_Char_isQueryChar___closed__1, &l_Std_Http_Internal_Char_isQueryChar___closed__1_once, _init_l_Std_Http_Internal_Char_isQueryChar___closed__1);
v___x_711_ = lean_uint8_dec_eq(v_c_672_, v___x_710_);
return v___x_711_;
}
else
{
return v___x_709_;
}
}
else
{
return v___x_707_;
}
}
else
{
return v___x_705_;
}
}
else
{
return v___x_703_;
}
}
else
{
return v___x_701_;
}
}
else
{
return v___x_699_;
}
}
else
{
return v___x_697_;
}
}
else
{
return v___x_695_;
}
}
else
{
return v___x_693_;
}
}
else
{
return v___x_691_;
}
}
else
{
return v___x_689_;
}
}
else
{
return v___x_687_;
}
}
else
{
return v___x_685_;
}
}
else
{
return v___x_683_;
}
}
else
{
return v___x_681_;
}
}
else
{
return v___x_679_;
}
}
else
{
return v___x_677_;
}
}
else
{
return v___x_675_;
}
}
v___jp_712_:
{
uint8_t v___x_713_; uint8_t v___x_714_; 
v___x_713_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__2, &l_Std_Http_Internal_Char_isAlphaByte___closed__2_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__2);
v___x_714_ = lean_uint8_dec_le(v___x_713_, v_c_672_);
if (v___x_714_ == 0)
{
goto v___jp_673_;
}
else
{
uint8_t v___x_715_; uint8_t v___x_716_; 
v___x_715_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__3, &l_Std_Http_Internal_Char_isAlphaByte___closed__3_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__3);
v___x_716_ = lean_uint8_dec_le(v_c_672_, v___x_715_);
if (v___x_716_ == 0)
{
goto v___jp_673_;
}
else
{
return v___x_716_;
}
}
}
v___jp_717_:
{
uint8_t v___x_718_; uint8_t v___x_719_; 
v___x_718_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__0, &l_Std_Http_Internal_Char_isAlphaByte___closed__0_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__0);
v___x_719_ = lean_uint8_dec_le(v___x_718_, v_c_672_);
if (v___x_719_ == 0)
{
goto v___jp_712_;
}
else
{
uint8_t v___x_720_; uint8_t v___x_721_; 
v___x_720_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__1, &l_Std_Http_Internal_Char_isAlphaByte___closed__1_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__1);
v___x_721_ = lean_uint8_dec_le(v_c_672_, v___x_720_);
if (v___x_721_ == 0)
{
goto v___jp_712_;
}
else
{
return v___x_721_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isQueryChar___boxed(lean_object* v_c_726_){
_start:
{
uint8_t v_c_boxed_727_; uint8_t v_res_728_; lean_object* v_r_729_; 
v_c_boxed_727_ = lean_unbox(v_c_726_);
v_res_728_ = l_Std_Http_Internal_Char_isQueryChar(v_c_boxed_727_);
v_r_729_ = lean_box(v_res_728_);
return v_r_729_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isFragmentChar(uint8_t v_c_730_){
_start:
{
uint8_t v___x_780_; uint8_t v___x_781_; 
v___x_780_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__0, &l_Std_Http_Internal_Char_isDigitByte___closed__0_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__0);
v___x_781_ = lean_uint8_dec_le(v___x_780_, v_c_730_);
if (v___x_781_ == 0)
{
goto v___jp_775_;
}
else
{
uint8_t v___x_782_; uint8_t v___x_783_; 
v___x_782_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__1, &l_Std_Http_Internal_Char_isDigitByte___closed__1_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__1);
v___x_783_ = lean_uint8_dec_le(v_c_730_, v___x_782_);
if (v___x_783_ == 0)
{
goto v___jp_775_;
}
else
{
return v___x_783_;
}
}
v___jp_731_:
{
uint8_t v___x_732_; uint8_t v___x_733_; 
v___x_732_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__0, &l_Std_Http_Internal_Char_isUnreserved___closed__0_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__0);
v___x_733_ = lean_uint8_dec_eq(v_c_730_, v___x_732_);
if (v___x_733_ == 0)
{
uint8_t v___x_734_; uint8_t v___x_735_; 
v___x_734_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__1, &l_Std_Http_Internal_Char_isUnreserved___closed__1_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__1);
v___x_735_ = lean_uint8_dec_eq(v_c_730_, v___x_734_);
if (v___x_735_ == 0)
{
uint8_t v___x_736_; uint8_t v___x_737_; 
v___x_736_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__2, &l_Std_Http_Internal_Char_isUnreserved___closed__2_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__2);
v___x_737_ = lean_uint8_dec_eq(v_c_730_, v___x_736_);
if (v___x_737_ == 0)
{
uint8_t v___x_738_; uint8_t v___x_739_; 
v___x_738_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__3, &l_Std_Http_Internal_Char_isUnreserved___closed__3_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__3);
v___x_739_ = lean_uint8_dec_eq(v_c_730_, v___x_738_);
if (v___x_739_ == 0)
{
uint8_t v___x_740_; uint8_t v___x_741_; 
v___x_740_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__0, &l_Std_Http_Internal_Char_isSubDelims___closed__0_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__0);
v___x_741_ = lean_uint8_dec_eq(v_c_730_, v___x_740_);
if (v___x_741_ == 0)
{
uint8_t v___x_742_; uint8_t v___x_743_; 
v___x_742_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__1, &l_Std_Http_Internal_Char_isSubDelims___closed__1_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__1);
v___x_743_ = lean_uint8_dec_eq(v_c_730_, v___x_742_);
if (v___x_743_ == 0)
{
uint8_t v___x_744_; uint8_t v___x_745_; 
v___x_744_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__2, &l_Std_Http_Internal_Char_isSubDelims___closed__2_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__2);
v___x_745_ = lean_uint8_dec_eq(v_c_730_, v___x_744_);
if (v___x_745_ == 0)
{
uint8_t v___x_746_; uint8_t v___x_747_; 
v___x_746_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__3, &l_Std_Http_Internal_Char_isSubDelims___closed__3_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__3);
v___x_747_ = lean_uint8_dec_eq(v_c_730_, v___x_746_);
if (v___x_747_ == 0)
{
uint8_t v___x_748_; uint8_t v___x_749_; 
v___x_748_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__4, &l_Std_Http_Internal_Char_isSubDelims___closed__4_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__4);
v___x_749_ = lean_uint8_dec_eq(v_c_730_, v___x_748_);
if (v___x_749_ == 0)
{
uint8_t v___x_750_; uint8_t v___x_751_; 
v___x_750_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__5, &l_Std_Http_Internal_Char_isSubDelims___closed__5_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__5);
v___x_751_ = lean_uint8_dec_eq(v_c_730_, v___x_750_);
if (v___x_751_ == 0)
{
uint8_t v___x_752_; uint8_t v___x_753_; 
v___x_752_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__6, &l_Std_Http_Internal_Char_isSubDelims___closed__6_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__6);
v___x_753_ = lean_uint8_dec_eq(v_c_730_, v___x_752_);
if (v___x_753_ == 0)
{
uint8_t v___x_754_; uint8_t v___x_755_; 
v___x_754_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__7, &l_Std_Http_Internal_Char_isSubDelims___closed__7_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__7);
v___x_755_ = lean_uint8_dec_eq(v_c_730_, v___x_754_);
if (v___x_755_ == 0)
{
uint8_t v___x_756_; uint8_t v___x_757_; 
v___x_756_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__8, &l_Std_Http_Internal_Char_isSubDelims___closed__8_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__8);
v___x_757_ = lean_uint8_dec_eq(v_c_730_, v___x_756_);
if (v___x_757_ == 0)
{
uint8_t v___x_758_; uint8_t v___x_759_; 
v___x_758_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__9, &l_Std_Http_Internal_Char_isSubDelims___closed__9_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__9);
v___x_759_ = lean_uint8_dec_eq(v_c_730_, v___x_758_);
if (v___x_759_ == 0)
{
uint8_t v___x_760_; uint8_t v___x_761_; 
v___x_760_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__10, &l_Std_Http_Internal_Char_isSubDelims___closed__10_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__10);
v___x_761_ = lean_uint8_dec_eq(v_c_730_, v___x_760_);
if (v___x_761_ == 0)
{
uint8_t v___x_762_; uint8_t v___x_763_; 
v___x_762_ = lean_uint8_once(&l_Std_Http_Internal_Char_isPChar___closed__0, &l_Std_Http_Internal_Char_isPChar___closed__0_once, _init_l_Std_Http_Internal_Char_isPChar___closed__0);
v___x_763_ = lean_uint8_dec_eq(v_c_730_, v___x_762_);
if (v___x_763_ == 0)
{
uint8_t v___x_764_; uint8_t v___x_765_; 
v___x_764_ = lean_uint8_once(&l_Std_Http_Internal_Char_isPChar___closed__1, &l_Std_Http_Internal_Char_isPChar___closed__1_once, _init_l_Std_Http_Internal_Char_isPChar___closed__1);
v___x_765_ = lean_uint8_dec_eq(v_c_730_, v___x_764_);
if (v___x_765_ == 0)
{
uint8_t v___x_766_; uint8_t v___x_767_; 
v___x_766_ = lean_uint8_once(&l_Std_Http_Internal_Char_isQueryChar___closed__0, &l_Std_Http_Internal_Char_isQueryChar___closed__0_once, _init_l_Std_Http_Internal_Char_isQueryChar___closed__0);
v___x_767_ = lean_uint8_dec_eq(v_c_730_, v___x_766_);
if (v___x_767_ == 0)
{
uint8_t v___x_768_; uint8_t v___x_769_; 
v___x_768_ = lean_uint8_once(&l_Std_Http_Internal_Char_isQueryChar___closed__1, &l_Std_Http_Internal_Char_isQueryChar___closed__1_once, _init_l_Std_Http_Internal_Char_isQueryChar___closed__1);
v___x_769_ = lean_uint8_dec_eq(v_c_730_, v___x_768_);
return v___x_769_;
}
else
{
return v___x_767_;
}
}
else
{
return v___x_765_;
}
}
else
{
return v___x_763_;
}
}
else
{
return v___x_761_;
}
}
else
{
return v___x_759_;
}
}
else
{
return v___x_757_;
}
}
else
{
return v___x_755_;
}
}
else
{
return v___x_753_;
}
}
else
{
return v___x_751_;
}
}
else
{
return v___x_749_;
}
}
else
{
return v___x_747_;
}
}
else
{
return v___x_745_;
}
}
else
{
return v___x_743_;
}
}
else
{
return v___x_741_;
}
}
else
{
return v___x_739_;
}
}
else
{
return v___x_737_;
}
}
else
{
return v___x_735_;
}
}
else
{
return v___x_733_;
}
}
v___jp_770_:
{
uint8_t v___x_771_; uint8_t v___x_772_; 
v___x_771_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__2, &l_Std_Http_Internal_Char_isAlphaByte___closed__2_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__2);
v___x_772_ = lean_uint8_dec_le(v___x_771_, v_c_730_);
if (v___x_772_ == 0)
{
goto v___jp_731_;
}
else
{
uint8_t v___x_773_; uint8_t v___x_774_; 
v___x_773_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__3, &l_Std_Http_Internal_Char_isAlphaByte___closed__3_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__3);
v___x_774_ = lean_uint8_dec_le(v_c_730_, v___x_773_);
if (v___x_774_ == 0)
{
goto v___jp_731_;
}
else
{
return v___x_774_;
}
}
}
v___jp_775_:
{
uint8_t v___x_776_; uint8_t v___x_777_; 
v___x_776_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__0, &l_Std_Http_Internal_Char_isAlphaByte___closed__0_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__0);
v___x_777_ = lean_uint8_dec_le(v___x_776_, v_c_730_);
if (v___x_777_ == 0)
{
goto v___jp_770_;
}
else
{
uint8_t v___x_778_; uint8_t v___x_779_; 
v___x_778_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__1, &l_Std_Http_Internal_Char_isAlphaByte___closed__1_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__1);
v___x_779_ = lean_uint8_dec_le(v_c_730_, v___x_778_);
if (v___x_779_ == 0)
{
goto v___jp_770_;
}
else
{
return v___x_779_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isFragmentChar___boxed(lean_object* v_c_784_){
_start:
{
uint8_t v_c_boxed_785_; uint8_t v_res_786_; lean_object* v_r_787_; 
v_c_boxed_785_ = lean_unbox(v_c_784_);
v_res_786_ = l_Std_Http_Internal_Char_isFragmentChar(v_c_boxed_785_);
v_r_787_ = lean_box(v_res_786_);
return v_r_787_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isUserInfoChar(uint8_t v_c_788_){
_start:
{
uint8_t v___x_832_; uint8_t v___x_833_; 
v___x_832_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__0, &l_Std_Http_Internal_Char_isDigitByte___closed__0_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__0);
v___x_833_ = lean_uint8_dec_le(v___x_832_, v_c_788_);
if (v___x_833_ == 0)
{
goto v___jp_827_;
}
else
{
uint8_t v___x_834_; uint8_t v___x_835_; 
v___x_834_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__1, &l_Std_Http_Internal_Char_isDigitByte___closed__1_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__1);
v___x_835_ = lean_uint8_dec_le(v_c_788_, v___x_834_);
if (v___x_835_ == 0)
{
goto v___jp_827_;
}
else
{
return v___x_835_;
}
}
v___jp_789_:
{
uint8_t v___x_790_; uint8_t v___x_791_; 
v___x_790_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__0, &l_Std_Http_Internal_Char_isUnreserved___closed__0_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__0);
v___x_791_ = lean_uint8_dec_eq(v_c_788_, v___x_790_);
if (v___x_791_ == 0)
{
uint8_t v___x_792_; uint8_t v___x_793_; 
v___x_792_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__1, &l_Std_Http_Internal_Char_isUnreserved___closed__1_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__1);
v___x_793_ = lean_uint8_dec_eq(v_c_788_, v___x_792_);
if (v___x_793_ == 0)
{
uint8_t v___x_794_; uint8_t v___x_795_; 
v___x_794_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__2, &l_Std_Http_Internal_Char_isUnreserved___closed__2_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__2);
v___x_795_ = lean_uint8_dec_eq(v_c_788_, v___x_794_);
if (v___x_795_ == 0)
{
uint8_t v___x_796_; uint8_t v___x_797_; 
v___x_796_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__3, &l_Std_Http_Internal_Char_isUnreserved___closed__3_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__3);
v___x_797_ = lean_uint8_dec_eq(v_c_788_, v___x_796_);
if (v___x_797_ == 0)
{
uint8_t v___x_798_; uint8_t v___x_799_; 
v___x_798_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__0, &l_Std_Http_Internal_Char_isSubDelims___closed__0_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__0);
v___x_799_ = lean_uint8_dec_eq(v_c_788_, v___x_798_);
if (v___x_799_ == 0)
{
uint8_t v___x_800_; uint8_t v___x_801_; 
v___x_800_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__1, &l_Std_Http_Internal_Char_isSubDelims___closed__1_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__1);
v___x_801_ = lean_uint8_dec_eq(v_c_788_, v___x_800_);
if (v___x_801_ == 0)
{
uint8_t v___x_802_; uint8_t v___x_803_; 
v___x_802_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__2, &l_Std_Http_Internal_Char_isSubDelims___closed__2_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__2);
v___x_803_ = lean_uint8_dec_eq(v_c_788_, v___x_802_);
if (v___x_803_ == 0)
{
uint8_t v___x_804_; uint8_t v___x_805_; 
v___x_804_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__3, &l_Std_Http_Internal_Char_isSubDelims___closed__3_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__3);
v___x_805_ = lean_uint8_dec_eq(v_c_788_, v___x_804_);
if (v___x_805_ == 0)
{
uint8_t v___x_806_; uint8_t v___x_807_; 
v___x_806_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__4, &l_Std_Http_Internal_Char_isSubDelims___closed__4_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__4);
v___x_807_ = lean_uint8_dec_eq(v_c_788_, v___x_806_);
if (v___x_807_ == 0)
{
uint8_t v___x_808_; uint8_t v___x_809_; 
v___x_808_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__5, &l_Std_Http_Internal_Char_isSubDelims___closed__5_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__5);
v___x_809_ = lean_uint8_dec_eq(v_c_788_, v___x_808_);
if (v___x_809_ == 0)
{
uint8_t v___x_810_; uint8_t v___x_811_; 
v___x_810_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__6, &l_Std_Http_Internal_Char_isSubDelims___closed__6_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__6);
v___x_811_ = lean_uint8_dec_eq(v_c_788_, v___x_810_);
if (v___x_811_ == 0)
{
uint8_t v___x_812_; uint8_t v___x_813_; 
v___x_812_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__7, &l_Std_Http_Internal_Char_isSubDelims___closed__7_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__7);
v___x_813_ = lean_uint8_dec_eq(v_c_788_, v___x_812_);
if (v___x_813_ == 0)
{
uint8_t v___x_814_; uint8_t v___x_815_; 
v___x_814_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__8, &l_Std_Http_Internal_Char_isSubDelims___closed__8_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__8);
v___x_815_ = lean_uint8_dec_eq(v_c_788_, v___x_814_);
if (v___x_815_ == 0)
{
uint8_t v___x_816_; uint8_t v___x_817_; 
v___x_816_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__9, &l_Std_Http_Internal_Char_isSubDelims___closed__9_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__9);
v___x_817_ = lean_uint8_dec_eq(v_c_788_, v___x_816_);
if (v___x_817_ == 0)
{
uint8_t v___x_818_; uint8_t v___x_819_; 
v___x_818_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__10, &l_Std_Http_Internal_Char_isSubDelims___closed__10_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__10);
v___x_819_ = lean_uint8_dec_eq(v_c_788_, v___x_818_);
if (v___x_819_ == 0)
{
uint8_t v___x_820_; uint8_t v___x_821_; 
v___x_820_ = lean_uint8_once(&l_Std_Http_Internal_Char_isPChar___closed__0, &l_Std_Http_Internal_Char_isPChar___closed__0_once, _init_l_Std_Http_Internal_Char_isPChar___closed__0);
v___x_821_ = lean_uint8_dec_eq(v_c_788_, v___x_820_);
return v___x_821_;
}
else
{
return v___x_819_;
}
}
else
{
return v___x_817_;
}
}
else
{
return v___x_815_;
}
}
else
{
return v___x_813_;
}
}
else
{
return v___x_811_;
}
}
else
{
return v___x_809_;
}
}
else
{
return v___x_807_;
}
}
else
{
return v___x_805_;
}
}
else
{
return v___x_803_;
}
}
else
{
return v___x_801_;
}
}
else
{
return v___x_799_;
}
}
else
{
return v___x_797_;
}
}
else
{
return v___x_795_;
}
}
else
{
return v___x_793_;
}
}
else
{
return v___x_791_;
}
}
v___jp_822_:
{
uint8_t v___x_823_; uint8_t v___x_824_; 
v___x_823_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__2, &l_Std_Http_Internal_Char_isAlphaByte___closed__2_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__2);
v___x_824_ = lean_uint8_dec_le(v___x_823_, v_c_788_);
if (v___x_824_ == 0)
{
goto v___jp_789_;
}
else
{
uint8_t v___x_825_; uint8_t v___x_826_; 
v___x_825_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__3, &l_Std_Http_Internal_Char_isAlphaByte___closed__3_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__3);
v___x_826_ = lean_uint8_dec_le(v_c_788_, v___x_825_);
if (v___x_826_ == 0)
{
goto v___jp_789_;
}
else
{
return v___x_826_;
}
}
}
v___jp_827_:
{
uint8_t v___x_828_; uint8_t v___x_829_; 
v___x_828_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__0, &l_Std_Http_Internal_Char_isAlphaByte___closed__0_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__0);
v___x_829_ = lean_uint8_dec_le(v___x_828_, v_c_788_);
if (v___x_829_ == 0)
{
goto v___jp_822_;
}
else
{
uint8_t v___x_830_; uint8_t v___x_831_; 
v___x_830_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__1, &l_Std_Http_Internal_Char_isAlphaByte___closed__1_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__1);
v___x_831_ = lean_uint8_dec_le(v_c_788_, v___x_830_);
if (v___x_831_ == 0)
{
goto v___jp_822_;
}
else
{
return v___x_831_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isUserInfoChar___boxed(lean_object* v_c_836_){
_start:
{
uint8_t v_c_boxed_837_; uint8_t v_res_838_; lean_object* v_r_839_; 
v_c_boxed_837_ = lean_unbox(v_c_836_);
v_res_838_ = l_Std_Http_Internal_Char_isUserInfoChar(v_c_boxed_837_);
v_r_839_ = lean_box(v_res_838_);
return v_r_839_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isQueryDataChar(uint8_t v_c_840_){
_start:
{
uint8_t v___x_897_; uint8_t v___x_898_; 
v___x_897_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__0, &l_Std_Http_Internal_Char_isDigitByte___closed__0_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__0);
v___x_898_ = lean_uint8_dec_le(v___x_897_, v_c_840_);
if (v___x_898_ == 0)
{
goto v___jp_892_;
}
else
{
uint8_t v___x_899_; uint8_t v___x_900_; 
v___x_899_ = lean_uint8_once(&l_Std_Http_Internal_Char_isDigitByte___closed__1, &l_Std_Http_Internal_Char_isDigitByte___closed__1_once, _init_l_Std_Http_Internal_Char_isDigitByte___closed__1);
v___x_900_ = lean_uint8_dec_le(v_c_840_, v___x_899_);
if (v___x_900_ == 0)
{
goto v___jp_892_;
}
else
{
goto v___jp_841_;
}
}
v___jp_841_:
{
uint8_t v___x_842_; uint8_t v___x_843_; 
v___x_842_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__2, &l_Std_Http_Internal_Char_isSubDelims___closed__2_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__2);
v___x_843_ = lean_uint8_dec_eq(v_c_840_, v___x_842_);
if (v___x_843_ == 0)
{
uint8_t v___x_844_; uint8_t v___x_845_; 
v___x_844_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__10, &l_Std_Http_Internal_Char_isSubDelims___closed__10_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__10);
v___x_845_ = lean_uint8_dec_eq(v_c_840_, v___x_844_);
if (v___x_845_ == 0)
{
uint8_t v___x_846_; 
v___x_846_ = 1;
return v___x_846_;
}
else
{
return v___x_843_;
}
}
else
{
uint8_t v___x_847_; 
v___x_847_ = 0;
return v___x_847_;
}
}
v___jp_848_:
{
uint8_t v___x_849_; uint8_t v___x_850_; 
v___x_849_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__0, &l_Std_Http_Internal_Char_isUnreserved___closed__0_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__0);
v___x_850_ = lean_uint8_dec_eq(v_c_840_, v___x_849_);
if (v___x_850_ == 0)
{
uint8_t v___x_851_; uint8_t v___x_852_; 
v___x_851_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__1, &l_Std_Http_Internal_Char_isUnreserved___closed__1_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__1);
v___x_852_ = lean_uint8_dec_eq(v_c_840_, v___x_851_);
if (v___x_852_ == 0)
{
uint8_t v___x_853_; uint8_t v___x_854_; 
v___x_853_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__2, &l_Std_Http_Internal_Char_isUnreserved___closed__2_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__2);
v___x_854_ = lean_uint8_dec_eq(v_c_840_, v___x_853_);
if (v___x_854_ == 0)
{
uint8_t v___x_855_; uint8_t v___x_856_; 
v___x_855_ = lean_uint8_once(&l_Std_Http_Internal_Char_isUnreserved___closed__3, &l_Std_Http_Internal_Char_isUnreserved___closed__3_once, _init_l_Std_Http_Internal_Char_isUnreserved___closed__3);
v___x_856_ = lean_uint8_dec_eq(v_c_840_, v___x_855_);
if (v___x_856_ == 0)
{
uint8_t v___x_857_; uint8_t v___x_858_; 
v___x_857_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__0, &l_Std_Http_Internal_Char_isSubDelims___closed__0_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__0);
v___x_858_ = lean_uint8_dec_eq(v_c_840_, v___x_857_);
if (v___x_858_ == 0)
{
uint8_t v___x_859_; uint8_t v___x_860_; 
v___x_859_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__1, &l_Std_Http_Internal_Char_isSubDelims___closed__1_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__1);
v___x_860_ = lean_uint8_dec_eq(v_c_840_, v___x_859_);
if (v___x_860_ == 0)
{
uint8_t v___x_861_; uint8_t v___x_862_; 
v___x_861_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__2, &l_Std_Http_Internal_Char_isSubDelims___closed__2_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__2);
v___x_862_ = lean_uint8_dec_eq(v_c_840_, v___x_861_);
if (v___x_862_ == 0)
{
uint8_t v___x_863_; uint8_t v___x_864_; 
v___x_863_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__3, &l_Std_Http_Internal_Char_isSubDelims___closed__3_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__3);
v___x_864_ = lean_uint8_dec_eq(v_c_840_, v___x_863_);
if (v___x_864_ == 0)
{
uint8_t v___x_865_; uint8_t v___x_866_; 
v___x_865_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__4, &l_Std_Http_Internal_Char_isSubDelims___closed__4_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__4);
v___x_866_ = lean_uint8_dec_eq(v_c_840_, v___x_865_);
if (v___x_866_ == 0)
{
uint8_t v___x_867_; uint8_t v___x_868_; 
v___x_867_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__5, &l_Std_Http_Internal_Char_isSubDelims___closed__5_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__5);
v___x_868_ = lean_uint8_dec_eq(v_c_840_, v___x_867_);
if (v___x_868_ == 0)
{
uint8_t v___x_869_; uint8_t v___x_870_; 
v___x_869_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__6, &l_Std_Http_Internal_Char_isSubDelims___closed__6_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__6);
v___x_870_ = lean_uint8_dec_eq(v_c_840_, v___x_869_);
if (v___x_870_ == 0)
{
uint8_t v___x_871_; uint8_t v___x_872_; 
v___x_871_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__7, &l_Std_Http_Internal_Char_isSubDelims___closed__7_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__7);
v___x_872_ = lean_uint8_dec_eq(v_c_840_, v___x_871_);
if (v___x_872_ == 0)
{
uint8_t v___x_873_; uint8_t v___x_874_; 
v___x_873_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__8, &l_Std_Http_Internal_Char_isSubDelims___closed__8_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__8);
v___x_874_ = lean_uint8_dec_eq(v_c_840_, v___x_873_);
if (v___x_874_ == 0)
{
uint8_t v___x_875_; uint8_t v___x_876_; 
v___x_875_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__9, &l_Std_Http_Internal_Char_isSubDelims___closed__9_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__9);
v___x_876_ = lean_uint8_dec_eq(v_c_840_, v___x_875_);
if (v___x_876_ == 0)
{
uint8_t v___x_877_; uint8_t v___x_878_; 
v___x_877_ = lean_uint8_once(&l_Std_Http_Internal_Char_isSubDelims___closed__10, &l_Std_Http_Internal_Char_isSubDelims___closed__10_once, _init_l_Std_Http_Internal_Char_isSubDelims___closed__10);
v___x_878_ = lean_uint8_dec_eq(v_c_840_, v___x_877_);
if (v___x_878_ == 0)
{
uint8_t v___x_879_; uint8_t v___x_880_; 
v___x_879_ = lean_uint8_once(&l_Std_Http_Internal_Char_isPChar___closed__0, &l_Std_Http_Internal_Char_isPChar___closed__0_once, _init_l_Std_Http_Internal_Char_isPChar___closed__0);
v___x_880_ = lean_uint8_dec_eq(v_c_840_, v___x_879_);
if (v___x_880_ == 0)
{
uint8_t v___x_881_; uint8_t v___x_882_; 
v___x_881_ = lean_uint8_once(&l_Std_Http_Internal_Char_isPChar___closed__1, &l_Std_Http_Internal_Char_isPChar___closed__1_once, _init_l_Std_Http_Internal_Char_isPChar___closed__1);
v___x_882_ = lean_uint8_dec_eq(v_c_840_, v___x_881_);
if (v___x_882_ == 0)
{
uint8_t v___x_883_; uint8_t v___x_884_; 
v___x_883_ = lean_uint8_once(&l_Std_Http_Internal_Char_isQueryChar___closed__0, &l_Std_Http_Internal_Char_isQueryChar___closed__0_once, _init_l_Std_Http_Internal_Char_isQueryChar___closed__0);
v___x_884_ = lean_uint8_dec_eq(v_c_840_, v___x_883_);
if (v___x_884_ == 0)
{
uint8_t v___x_885_; uint8_t v___x_886_; 
v___x_885_ = lean_uint8_once(&l_Std_Http_Internal_Char_isQueryChar___closed__1, &l_Std_Http_Internal_Char_isQueryChar___closed__1_once, _init_l_Std_Http_Internal_Char_isQueryChar___closed__1);
v___x_886_ = lean_uint8_dec_eq(v_c_840_, v___x_885_);
if (v___x_886_ == 0)
{
return v___x_886_;
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
else
{
goto v___jp_841_;
}
}
v___jp_887_:
{
uint8_t v___x_888_; uint8_t v___x_889_; 
v___x_888_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__2, &l_Std_Http_Internal_Char_isAlphaByte___closed__2_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__2);
v___x_889_ = lean_uint8_dec_le(v___x_888_, v_c_840_);
if (v___x_889_ == 0)
{
goto v___jp_848_;
}
else
{
uint8_t v___x_890_; uint8_t v___x_891_; 
v___x_890_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__3, &l_Std_Http_Internal_Char_isAlphaByte___closed__3_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__3);
v___x_891_ = lean_uint8_dec_le(v_c_840_, v___x_890_);
if (v___x_891_ == 0)
{
goto v___jp_848_;
}
else
{
goto v___jp_841_;
}
}
}
v___jp_892_:
{
uint8_t v___x_893_; uint8_t v___x_894_; 
v___x_893_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__0, &l_Std_Http_Internal_Char_isAlphaByte___closed__0_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__0);
v___x_894_ = lean_uint8_dec_le(v___x_893_, v_c_840_);
if (v___x_894_ == 0)
{
goto v___jp_887_;
}
else
{
uint8_t v___x_895_; uint8_t v___x_896_; 
v___x_895_ = lean_uint8_once(&l_Std_Http_Internal_Char_isAlphaByte___closed__1, &l_Std_Http_Internal_Char_isAlphaByte___closed__1_once, _init_l_Std_Http_Internal_Char_isAlphaByte___closed__1);
v___x_896_ = lean_uint8_dec_le(v_c_840_, v___x_895_);
if (v___x_896_ == 0)
{
goto v___jp_887_;
}
else
{
goto v___jp_841_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isQueryDataChar___boxed(lean_object* v_c_901_){
_start:
{
uint8_t v_c_boxed_902_; uint8_t v_res_903_; lean_object* v_r_904_; 
v_c_boxed_902_ = lean_unbox(v_c_901_);
v_res_903_ = l_Std_Http_Internal_Char_isQueryDataChar(v_c_boxed_902_);
v_r_904_ = lean_box(v_res_903_);
return v_r_904_;
}
}
lean_object* runtime_initialize_Init_Data_Char(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Internal_Char(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Internal_Char(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Char(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Int_Basic(uint8_t builtin);
lean_object* initialize_Init_Grind(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Internal_Char(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Internal_Char(builtin);
}
#ifdef __cplusplus
}
#endif
