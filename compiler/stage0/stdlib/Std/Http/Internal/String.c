// Lean compiler output
// Module: Std.Http.Internal.String
// Imports: import Init.Grind public import Init.Data.String.TakeDrop public import Std.Http.Internal.Char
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
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_data(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
static const lean_string_object l_Std_Http_Internal_quoteCore___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Http_Internal_quoteCore___redArg___closed__0 = (const lean_object*)&l_Std_Http_Internal_quoteCore___redArg___closed__0_value;
static const lean_string_object l_Std_Http_Internal_quoteCore___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\\"};
static const lean_object* l_Std_Http_Internal_quoteCore___redArg___closed__1 = (const lean_object*)&l_Std_Http_Internal_quoteCore___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___redArg(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1___boxed(lean_object*);
static const lean_string_object l_Std_Http_Internal_quoteHttpString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l_Std_Http_Internal_quoteHttpString___redArg___closed__0 = (const lean_object*)&l_Std_Http_Internal_quoteHttpString___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_Internal_quoteHttpString_x21_spec__0(lean_object*);
static const lean_string_object l_Std_Http_Internal_quoteHttpString_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Std.Http.Internal.String"};
static const lean_object* l_Std_Http_Internal_quoteHttpString_x21___closed__0 = (const lean_object*)&l_Std_Http_Internal_quoteHttpString_x21___closed__0_value;
static const lean_string_object l_Std_Http_Internal_quoteHttpString_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.Http.Internal.quoteHttpString!"};
static const lean_object* l_Std_Http_Internal_quoteHttpString_x21___closed__1 = (const lean_object*)&l_Std_Http_Internal_quoteHttpString_x21___closed__1_value;
static const lean_string_object l_Std_Http_Internal_quoteHttpString_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "invalid HTTP quoted-string content"};
static const lean_object* l_Std_Http_Internal_quoteHttpString_x21___closed__2 = (const lean_object*)&l_Std_Http_Internal_quoteHttpString_x21___closed__2_value;
static lean_once_cell_t l_Std_Http_Internal_quoteHttpString_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Internal_quoteHttpString_x21___closed__3;
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString_x21(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_start_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_start_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_valid_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_valid_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_done_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_done_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_invalid_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_invalid_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg(lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_unquoteHttpString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_Internal_isToken_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_Internal_isToken_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_isToken(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_isToken___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___redArg(uint32_t v_c_3_){
_start:
{
uint32_t v___x_22_; uint8_t v___x_23_; 
v___x_22_ = 9;
v___x_23_ = lean_uint32_dec_eq(v_c_3_, v___x_22_);
if (v___x_23_ == 0)
{
uint32_t v___x_24_; uint8_t v___x_25_; 
v___x_24_ = 32;
v___x_25_ = lean_uint32_dec_eq(v_c_3_, v___x_24_);
if (v___x_25_ == 0)
{
uint32_t v___x_26_; uint8_t v___x_27_; 
v___x_26_ = 33;
v___x_27_ = lean_uint32_dec_eq(v_c_3_, v___x_26_);
if (v___x_27_ == 0)
{
uint32_t v___x_28_; uint8_t v___x_29_; 
v___x_28_ = 35;
v___x_29_ = lean_uint32_dec_le(v___x_28_, v_c_3_);
if (v___x_29_ == 0)
{
goto v___jp_17_;
}
else
{
uint32_t v___x_30_; uint8_t v___x_31_; 
v___x_30_ = 91;
v___x_31_ = lean_uint32_dec_le(v_c_3_, v___x_30_);
if (v___x_31_ == 0)
{
goto v___jp_17_;
}
else
{
goto v___jp_4_;
}
}
}
else
{
goto v___jp_4_;
}
}
else
{
goto v___jp_4_;
}
}
else
{
goto v___jp_4_;
}
v___jp_4_:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = ((lean_object*)(l_Std_Http_Internal_quoteCore___redArg___closed__0));
v___x_6_ = lean_string_push(v___x_5_, v_c_3_);
return v___x_6_;
}
v___jp_7_:
{
lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_8_ = ((lean_object*)(l_Std_Http_Internal_quoteCore___redArg___closed__1));
v___x_9_ = ((lean_object*)(l_Std_Http_Internal_quoteCore___redArg___closed__0));
v___x_10_ = lean_string_push(v___x_9_, v_c_3_);
v___x_11_ = lean_string_append(v___x_8_, v___x_10_);
lean_dec_ref(v___x_10_);
return v___x_11_;
}
v___jp_12_:
{
uint32_t v___x_13_; uint8_t v___x_14_; 
v___x_13_ = 34;
v___x_14_ = lean_uint32_dec_eq(v_c_3_, v___x_13_);
if (v___x_14_ == 0)
{
uint32_t v___x_15_; uint8_t v___x_16_; 
v___x_15_ = 92;
v___x_16_ = lean_uint32_dec_eq(v_c_3_, v___x_15_);
goto v___jp_7_;
}
else
{
goto v___jp_7_;
}
}
v___jp_17_:
{
uint32_t v___x_18_; uint8_t v___x_19_; 
v___x_18_ = 93;
v___x_19_ = lean_uint32_dec_le(v___x_18_, v_c_3_);
if (v___x_19_ == 0)
{
goto v___jp_12_;
}
else
{
uint32_t v___x_20_; uint8_t v___x_21_; 
v___x_20_ = 126;
v___x_21_ = lean_uint32_dec_le(v_c_3_, v___x_20_);
if (v___x_21_ == 0)
{
goto v___jp_12_;
}
else
{
goto v___jp_4_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___redArg___boxed(lean_object* v_c_32_){
_start:
{
uint32_t v_c_boxed_33_; lean_object* v_res_34_; 
v_c_boxed_33_ = lean_unbox_uint32(v_c_32_);
lean_dec(v_c_32_);
v_res_34_ = l_Std_Http_Internal_quoteCore___redArg(v_c_boxed_33_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore(uint32_t v_c_35_, lean_object* v_h_u2080_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = l_Std_Http_Internal_quoteCore___redArg(v_c_35_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___boxed(lean_object* v_c_38_, lean_object* v_h_u2080_39_){
_start:
{
uint32_t v_c_boxed_40_; lean_object* v_res_41_; 
v_c_boxed_40_ = lean_unbox_uint32(v_c_38_);
lean_dec(v_c_38_);
v_res_41_ = l_Std_Http_Internal_quoteCore(v_c_boxed_40_, v_h_u2080_39_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0(lean_object* v_x_42_, lean_object* v_x_43_){
_start:
{
if (lean_obj_tag(v_x_43_) == 0)
{
return v_x_42_;
}
else
{
lean_object* v_head_44_; lean_object* v_tail_45_; uint32_t v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v_head_44_ = lean_ctor_get(v_x_43_, 0);
v_tail_45_ = lean_ctor_get(v_x_43_, 1);
v___x_46_ = lean_unbox_uint32(v_head_44_);
v___x_47_ = l_Std_Http_Internal_quoteCore___redArg(v___x_46_);
v___x_48_ = lean_string_append(v_x_42_, v___x_47_);
lean_dec_ref(v___x_47_);
v_x_42_ = v___x_48_;
v_x_43_ = v_tail_45_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0___boxed(lean_object* v_x_50_, lean_object* v_x_51_){
_start:
{
lean_object* v_res_52_; 
v_res_52_ = l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0(v_x_50_, v_x_51_);
lean_dec(v_x_51_);
return v_res_52_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1(lean_object* v_x_53_){
_start:
{
if (lean_obj_tag(v_x_53_) == 0)
{
uint8_t v___x_54_; 
v___x_54_ = 1;
return v___x_54_;
}
else
{
lean_object* v_head_55_; lean_object* v_tail_56_; uint32_t v___x_73_; uint32_t v___x_74_; uint8_t v___x_75_; 
v_head_55_ = lean_ctor_get(v_x_53_, 0);
v_tail_56_ = lean_ctor_get(v_x_53_, 1);
v___x_73_ = 33;
v___x_74_ = lean_unbox_uint32(v_head_55_);
v___x_75_ = lean_uint32_dec_eq(v___x_74_, v___x_73_);
if (v___x_75_ == 0)
{
uint32_t v___x_76_; uint32_t v___x_77_; uint8_t v___x_78_; 
v___x_76_ = 35;
v___x_77_ = lean_unbox_uint32(v_head_55_);
v___x_78_ = lean_uint32_dec_eq(v___x_77_, v___x_76_);
if (v___x_78_ == 0)
{
uint32_t v___x_79_; uint32_t v___x_80_; uint8_t v___x_81_; 
v___x_79_ = 36;
v___x_80_ = lean_unbox_uint32(v_head_55_);
v___x_81_ = lean_uint32_dec_eq(v___x_80_, v___x_79_);
if (v___x_81_ == 0)
{
uint32_t v___x_82_; uint32_t v___x_83_; uint8_t v___x_84_; 
v___x_82_ = 37;
v___x_83_ = lean_unbox_uint32(v_head_55_);
v___x_84_ = lean_uint32_dec_eq(v___x_83_, v___x_82_);
if (v___x_84_ == 0)
{
uint32_t v___x_85_; uint32_t v___x_86_; uint8_t v___x_87_; 
v___x_85_ = 38;
v___x_86_ = lean_unbox_uint32(v_head_55_);
v___x_87_ = lean_uint32_dec_eq(v___x_86_, v___x_85_);
if (v___x_87_ == 0)
{
uint32_t v___x_88_; uint32_t v___x_89_; uint8_t v___x_90_; 
v___x_88_ = 39;
v___x_89_ = lean_unbox_uint32(v_head_55_);
v___x_90_ = lean_uint32_dec_eq(v___x_89_, v___x_88_);
if (v___x_90_ == 0)
{
uint32_t v___x_91_; uint32_t v___x_92_; uint8_t v___x_93_; 
v___x_91_ = 42;
v___x_92_ = lean_unbox_uint32(v_head_55_);
v___x_93_ = lean_uint32_dec_eq(v___x_92_, v___x_91_);
if (v___x_93_ == 0)
{
uint32_t v___x_94_; uint32_t v___x_95_; uint8_t v___x_96_; 
v___x_94_ = 43;
v___x_95_ = lean_unbox_uint32(v_head_55_);
v___x_96_ = lean_uint32_dec_eq(v___x_95_, v___x_94_);
if (v___x_96_ == 0)
{
uint32_t v___x_97_; uint32_t v___x_98_; uint8_t v___x_99_; 
v___x_97_ = 45;
v___x_98_ = lean_unbox_uint32(v_head_55_);
v___x_99_ = lean_uint32_dec_eq(v___x_98_, v___x_97_);
if (v___x_99_ == 0)
{
uint32_t v___x_100_; uint32_t v___x_101_; uint8_t v___x_102_; 
v___x_100_ = 46;
v___x_101_ = lean_unbox_uint32(v_head_55_);
v___x_102_ = lean_uint32_dec_eq(v___x_101_, v___x_100_);
if (v___x_102_ == 0)
{
uint32_t v___x_103_; uint32_t v___x_104_; uint8_t v___x_105_; 
v___x_103_ = 94;
v___x_104_ = lean_unbox_uint32(v_head_55_);
v___x_105_ = lean_uint32_dec_eq(v___x_104_, v___x_103_);
if (v___x_105_ == 0)
{
uint32_t v___x_106_; uint32_t v___x_107_; uint8_t v___x_108_; 
v___x_106_ = 95;
v___x_107_ = lean_unbox_uint32(v_head_55_);
v___x_108_ = lean_uint32_dec_eq(v___x_107_, v___x_106_);
if (v___x_108_ == 0)
{
uint32_t v___x_109_; uint32_t v___x_110_; uint8_t v___x_111_; 
v___x_109_ = 96;
v___x_110_ = lean_unbox_uint32(v_head_55_);
v___x_111_ = lean_uint32_dec_eq(v___x_110_, v___x_109_);
if (v___x_111_ == 0)
{
uint32_t v___x_112_; uint32_t v___x_113_; uint8_t v___x_114_; 
v___x_112_ = 124;
v___x_113_ = lean_unbox_uint32(v_head_55_);
v___x_114_ = lean_uint32_dec_eq(v___x_113_, v___x_112_);
if (v___x_114_ == 0)
{
uint32_t v___x_115_; uint32_t v___x_116_; uint8_t v___x_117_; 
v___x_115_ = 126;
v___x_116_ = lean_unbox_uint32(v_head_55_);
v___x_117_ = lean_uint32_dec_eq(v___x_116_, v___x_115_);
if (v___x_117_ == 0)
{
uint32_t v___x_118_; uint32_t v___x_119_; uint8_t v___x_120_; 
v___x_118_ = 48;
v___x_119_ = lean_unbox_uint32(v_head_55_);
v___x_120_ = lean_uint32_dec_le(v___x_118_, v___x_119_);
if (v___x_120_ == 0)
{
goto v___jp_65_;
}
else
{
uint32_t v___x_121_; uint32_t v___x_122_; uint8_t v___x_123_; 
v___x_121_ = 57;
v___x_122_ = lean_unbox_uint32(v_head_55_);
v___x_123_ = lean_uint32_dec_le(v___x_122_, v___x_121_);
if (v___x_123_ == 0)
{
goto v___jp_65_;
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
v___jp_57_:
{
uint32_t v___x_58_; uint32_t v___x_59_; uint8_t v___x_60_; 
v___x_58_ = 97;
v___x_59_ = lean_unbox_uint32(v_head_55_);
v___x_60_ = lean_uint32_dec_le(v___x_58_, v___x_59_);
if (v___x_60_ == 0)
{
return v___x_60_;
}
else
{
uint32_t v___x_61_; uint32_t v___x_62_; uint8_t v___x_63_; 
v___x_61_ = 122;
v___x_62_ = lean_unbox_uint32(v_head_55_);
v___x_63_ = lean_uint32_dec_le(v___x_62_, v___x_61_);
if (v___x_63_ == 0)
{
return v___x_63_;
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
}
v___jp_65_:
{
uint32_t v___x_66_; uint32_t v___x_67_; uint8_t v___x_68_; 
v___x_66_ = 65;
v___x_67_ = lean_unbox_uint32(v_head_55_);
v___x_68_ = lean_uint32_dec_le(v___x_66_, v___x_67_);
if (v___x_68_ == 0)
{
goto v___jp_57_;
}
else
{
uint32_t v___x_69_; uint32_t v___x_70_; uint8_t v___x_71_; 
v___x_69_ = 90;
v___x_70_ = lean_unbox_uint32(v_head_55_);
v___x_71_ = lean_uint32_dec_le(v___x_70_, v___x_69_);
if (v___x_71_ == 0)
{
goto v___jp_57_;
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1___boxed(lean_object* v_x_140_){
_start:
{
uint8_t v_res_141_; lean_object* v_r_142_; 
v_res_141_ = l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1(v_x_140_);
lean_dec(v_x_140_);
v_r_142_ = lean_box(v_res_141_);
return v_r_142_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString___redArg(lean_object* v_s_144_){
_start:
{
lean_object* v_sl_145_; uint8_t v___y_151_; uint8_t v___x_152_; 
lean_inc_ref(v_s_144_);
v_sl_145_ = lean_string_data(v_s_144_);
v___x_152_ = l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1(v_sl_145_);
if (v___x_152_ == 0)
{
v___y_151_ = v___x_152_;
goto v___jp_150_;
}
else
{
uint8_t v___x_153_; 
v___x_153_ = l_List_isEmpty___redArg(v_sl_145_);
if (v___x_153_ == 0)
{
v___y_151_ = v___x_152_;
goto v___jp_150_;
}
else
{
lean_dec_ref(v_s_144_);
goto v___jp_146_;
}
}
v___jp_146_:
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_147_ = ((lean_object*)(l_Std_Http_Internal_quoteHttpString___redArg___closed__0));
v___x_148_ = l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0(v___x_147_, v_sl_145_);
lean_dec(v_sl_145_);
v___x_149_ = lean_string_append(v___x_148_, v___x_147_);
return v___x_149_;
}
v___jp_150_:
{
if (v___y_151_ == 0)
{
lean_dec_ref(v_s_144_);
goto v___jp_146_;
}
else
{
lean_dec(v_sl_145_);
return v_s_144_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString(lean_object* v_s_154_, lean_object* v_h_155_){
_start:
{
lean_object* v___x_156_; 
v___x_156_ = l_Std_Http_Internal_quoteHttpString___redArg(v_s_154_);
return v___x_156_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0(lean_object* v_x_157_){
_start:
{
if (lean_obj_tag(v_x_157_) == 0)
{
uint8_t v___x_158_; 
v___x_158_ = 1;
return v___x_158_;
}
else
{
lean_object* v_head_159_; lean_object* v_tail_160_; uint32_t v___x_185_; uint32_t v___x_186_; uint8_t v___x_187_; 
v_head_159_ = lean_ctor_get(v_x_157_, 0);
v_tail_160_ = lean_ctor_get(v_x_157_, 1);
v___x_185_ = 9;
v___x_186_ = lean_unbox_uint32(v_head_159_);
v___x_187_ = lean_uint32_dec_eq(v___x_186_, v___x_185_);
if (v___x_187_ == 0)
{
uint32_t v___x_188_; uint32_t v___x_189_; uint8_t v___x_190_; 
v___x_188_ = 32;
v___x_189_ = lean_unbox_uint32(v_head_159_);
v___x_190_ = lean_uint32_dec_eq(v___x_189_, v___x_188_);
if (v___x_190_ == 0)
{
uint32_t v___x_191_; uint32_t v___x_192_; uint8_t v___x_193_; 
v___x_191_ = 33;
v___x_192_ = lean_unbox_uint32(v_head_159_);
v___x_193_ = lean_uint32_dec_eq(v___x_192_, v___x_191_);
if (v___x_193_ == 0)
{
uint32_t v___x_194_; uint32_t v___x_195_; uint8_t v___x_196_; 
v___x_194_ = 35;
v___x_195_ = lean_unbox_uint32(v_head_159_);
v___x_196_ = lean_uint32_dec_le(v___x_194_, v___x_195_);
if (v___x_196_ == 0)
{
goto v___jp_177_;
}
else
{
uint32_t v___x_197_; uint32_t v___x_198_; uint8_t v___x_199_; 
v___x_197_ = 91;
v___x_198_ = lean_unbox_uint32(v_head_159_);
v___x_199_ = lean_uint32_dec_le(v___x_198_, v___x_197_);
if (v___x_199_ == 0)
{
goto v___jp_177_;
}
else
{
v_x_157_ = v_tail_160_;
goto _start;
}
}
}
else
{
v_x_157_ = v_tail_160_;
goto _start;
}
}
else
{
v_x_157_ = v_tail_160_;
goto _start;
}
}
else
{
v_x_157_ = v_tail_160_;
goto _start;
}
v___jp_161_:
{
uint32_t v___x_162_; uint32_t v___x_163_; uint8_t v___x_164_; 
v___x_162_ = 9;
v___x_163_ = lean_unbox_uint32(v_head_159_);
v___x_164_ = lean_uint32_dec_eq(v___x_163_, v___x_162_);
if (v___x_164_ == 0)
{
uint32_t v___x_165_; uint32_t v___x_166_; uint8_t v___x_167_; 
v___x_165_ = 32;
v___x_166_ = lean_unbox_uint32(v_head_159_);
v___x_167_ = lean_uint32_dec_eq(v___x_166_, v___x_165_);
if (v___x_167_ == 0)
{
uint32_t v___x_168_; uint32_t v___x_169_; uint8_t v___x_170_; 
v___x_168_ = 33;
v___x_169_ = lean_unbox_uint32(v_head_159_);
v___x_170_ = lean_uint32_dec_le(v___x_168_, v___x_169_);
if (v___x_170_ == 0)
{
return v___x_170_;
}
else
{
uint32_t v___x_171_; uint32_t v___x_172_; uint8_t v___x_173_; 
v___x_171_ = 126;
v___x_172_ = lean_unbox_uint32(v_head_159_);
v___x_173_ = lean_uint32_dec_le(v___x_172_, v___x_171_);
if (v___x_173_ == 0)
{
return v___x_173_;
}
else
{
v_x_157_ = v_tail_160_;
goto _start;
}
}
}
else
{
v_x_157_ = v_tail_160_;
goto _start;
}
}
else
{
v_x_157_ = v_tail_160_;
goto _start;
}
}
v___jp_177_:
{
uint32_t v___x_178_; uint32_t v___x_179_; uint8_t v___x_180_; 
v___x_178_ = 93;
v___x_179_ = lean_unbox_uint32(v_head_159_);
v___x_180_ = lean_uint32_dec_le(v___x_178_, v___x_179_);
if (v___x_180_ == 0)
{
goto v___jp_161_;
}
else
{
uint32_t v___x_181_; uint32_t v___x_182_; uint8_t v___x_183_; 
v___x_181_ = 126;
v___x_182_ = lean_unbox_uint32(v_head_159_);
v___x_183_ = lean_uint32_dec_le(v___x_182_, v___x_181_);
if (v___x_183_ == 0)
{
goto v___jp_161_;
}
else
{
v_x_157_ = v_tail_160_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0___boxed(lean_object* v_x_204_){
_start:
{
uint8_t v_res_205_; lean_object* v_r_206_; 
v_res_205_ = l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0(v_x_204_);
lean_dec(v_x_204_);
v_r_206_ = lean_box(v_res_205_);
return v_r_206_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString_x3f(lean_object* v_s_207_){
_start:
{
lean_object* v___x_208_; uint8_t v___x_209_; 
lean_inc_ref(v_s_207_);
v___x_208_ = lean_string_data(v_s_207_);
v___x_209_ = l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0(v___x_208_);
lean_dec(v___x_208_);
if (v___x_209_ == 0)
{
lean_object* v___x_210_; 
lean_dec_ref(v_s_207_);
v___x_210_ = lean_box(0);
return v___x_210_;
}
else
{
lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_211_ = l_Std_Http_Internal_quoteHttpString___redArg(v_s_207_);
v___x_212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_212_, 0, v___x_211_);
return v___x_212_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_Internal_quoteHttpString_x21_spec__0(lean_object* v_msg_213_){
_start:
{
lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_214_ = ((lean_object*)(l_Std_Http_Internal_quoteCore___redArg___closed__0));
v___x_215_ = lean_panic_fn_borrowed(v___x_214_, v_msg_213_);
return v___x_215_;
}
}
static lean_object* _init_l_Std_Http_Internal_quoteHttpString_x21___closed__3(void){
_start:
{
lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_219_ = ((lean_object*)(l_Std_Http_Internal_quoteHttpString_x21___closed__2));
v___x_220_ = lean_unsigned_to_nat(12u);
v___x_221_ = lean_unsigned_to_nat(83u);
v___x_222_ = ((lean_object*)(l_Std_Http_Internal_quoteHttpString_x21___closed__1));
v___x_223_ = ((lean_object*)(l_Std_Http_Internal_quoteHttpString_x21___closed__0));
v___x_224_ = l_mkPanicMessageWithDecl(v___x_223_, v___x_222_, v___x_221_, v___x_220_, v___x_219_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString_x21(lean_object* v_s_225_){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = l_Std_Http_Internal_quoteHttpString_x3f(v_s_225_);
if (lean_obj_tag(v___x_226_) == 0)
{
lean_object* v___x_227_; lean_object* v___x_228_; 
v___x_227_ = lean_obj_once(&l_Std_Http_Internal_quoteHttpString_x21___closed__3, &l_Std_Http_Internal_quoteHttpString_x21___closed__3_once, _init_l_Std_Http_Internal_quoteHttpString_x21___closed__3);
v___x_228_ = l_panic___at___00Std_Http_Internal_quoteHttpString_x21_spec__0(v___x_227_);
return v___x_228_;
}
else
{
lean_object* v_val_229_; 
v_val_229_ = lean_ctor_get(v___x_226_, 0);
lean_inc(v_val_229_);
lean_dec_ref_known(v___x_226_, 1);
return v_val_229_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorIdx(lean_object* v_x_230_){
_start:
{
switch(lean_obj_tag(v_x_230_))
{
case 0:
{
lean_object* v___x_231_; 
v___x_231_ = lean_unsigned_to_nat(0u);
return v___x_231_;
}
case 1:
{
lean_object* v___x_232_; 
v___x_232_ = lean_unsigned_to_nat(1u);
return v___x_232_;
}
case 2:
{
lean_object* v___x_233_; 
v___x_233_ = lean_unsigned_to_nat(2u);
return v___x_233_;
}
default: 
{
lean_object* v___x_234_; 
v___x_234_ = lean_unsigned_to_nat(3u);
return v___x_234_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorIdx___boxed(lean_object* v_x_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorIdx(v_x_235_);
lean_dec(v_x_235_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(lean_object* v_t_237_, lean_object* v_k_238_){
_start:
{
switch(lean_obj_tag(v_t_237_))
{
case 1:
{
uint8_t v_escaped_239_; lean_object* v_acc_240_; lean_object* v___x_241_; lean_object* v___x_242_; 
v_escaped_239_ = lean_ctor_get_uint8(v_t_237_, sizeof(void*)*1);
v_acc_240_ = lean_ctor_get(v_t_237_, 0);
lean_inc_ref(v_acc_240_);
lean_dec_ref_known(v_t_237_, 1);
v___x_241_ = lean_box(v_escaped_239_);
v___x_242_ = lean_apply_2(v_k_238_, v___x_241_, v_acc_240_);
return v___x_242_;
}
case 2:
{
lean_object* v_result_243_; lean_object* v___x_244_; 
v_result_243_ = lean_ctor_get(v_t_237_, 0);
lean_inc_ref(v_result_243_);
lean_dec_ref_known(v_t_237_, 1);
v___x_244_ = lean_apply_1(v_k_238_, v_result_243_);
return v___x_244_;
}
default: 
{
lean_dec(v_t_237_);
return v_k_238_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim(lean_object* v_motive_245_, lean_object* v_ctorIdx_246_, lean_object* v_t_247_, lean_object* v_h_248_, lean_object* v_k_249_){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_247_, v_k_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___boxed(lean_object* v_motive_251_, lean_object* v_ctorIdx_252_, lean_object* v_t_253_, lean_object* v_h_254_, lean_object* v_k_255_){
_start:
{
lean_object* v_res_256_; 
v_res_256_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim(v_motive_251_, v_ctorIdx_252_, v_t_253_, v_h_254_, v_k_255_);
lean_dec(v_ctorIdx_252_);
return v_res_256_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_start_elim___redArg(lean_object* v_t_257_, lean_object* v_start_258_){
_start:
{
lean_object* v___x_259_; 
v___x_259_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_257_, v_start_258_);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_start_elim(lean_object* v_motive_260_, lean_object* v_t_261_, lean_object* v_h_262_, lean_object* v_start_263_){
_start:
{
lean_object* v___x_264_; 
v___x_264_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_261_, v_start_263_);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_valid_elim___redArg(lean_object* v_t_265_, lean_object* v_valid_266_){
_start:
{
lean_object* v___x_267_; 
v___x_267_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_265_, v_valid_266_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_valid_elim(lean_object* v_motive_268_, lean_object* v_t_269_, lean_object* v_h_270_, lean_object* v_valid_271_){
_start:
{
lean_object* v___x_272_; 
v___x_272_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_269_, v_valid_271_);
return v___x_272_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_done_elim___redArg(lean_object* v_t_273_, lean_object* v_done_274_){
_start:
{
lean_object* v___x_275_; 
v___x_275_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_273_, v_done_274_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_done_elim(lean_object* v_motive_276_, lean_object* v_t_277_, lean_object* v_h_278_, lean_object* v_done_279_){
_start:
{
lean_object* v___x_280_; 
v___x_280_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_277_, v_done_279_);
return v___x_280_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_invalid_elim___redArg(lean_object* v_t_281_, lean_object* v_invalid_282_){
_start:
{
lean_object* v___x_283_; 
v___x_283_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_281_, v_invalid_282_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_invalid_elim(lean_object* v_motive_284_, lean_object* v_t_285_, lean_object* v_h_286_, lean_object* v_invalid_287_){
_start:
{
lean_object* v___x_288_; 
v___x_288_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_285_, v_invalid_287_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0(lean_object* v_s_289_, lean_object* v_pos_290_){
_start:
{
lean_object* v_str_291_; lean_object* v_startInclusive_292_; lean_object* v_endExclusive_293_; lean_object* v___x_294_; lean_object* v___x_303_; lean_object* v___x_304_; uint8_t v_decide_305_; 
v_str_291_ = lean_ctor_get(v_s_289_, 0);
v_startInclusive_292_ = lean_ctor_get(v_s_289_, 1);
v_endExclusive_293_ = lean_ctor_get(v_s_289_, 2);
v___x_294_ = lean_nat_add(v_startInclusive_292_, v_pos_290_);
v___x_303_ = lean_unsigned_to_nat(0u);
v___x_304_ = lean_nat_sub(v_endExclusive_293_, v___x_294_);
v_decide_305_ = lean_nat_dec_eq(v___x_303_, v___x_304_);
lean_dec(v___x_304_);
if (v_decide_305_ == 0)
{
uint32_t v___x_306_; uint32_t v___x_317_; uint8_t v___x_318_; 
v___x_306_ = lean_string_utf8_get_fast(v_str_291_, v___x_294_);
v___x_317_ = 33;
v___x_318_ = lean_uint32_dec_eq(v___x_306_, v___x_317_);
if (v___x_318_ == 0)
{
uint32_t v___x_319_; uint8_t v___x_320_; 
v___x_319_ = 35;
v___x_320_ = lean_uint32_dec_eq(v___x_306_, v___x_319_);
if (v___x_320_ == 0)
{
uint32_t v___x_321_; uint8_t v___x_322_; 
v___x_321_ = 36;
v___x_322_ = lean_uint32_dec_eq(v___x_306_, v___x_321_);
if (v___x_322_ == 0)
{
uint32_t v___x_323_; uint8_t v___x_324_; 
v___x_323_ = 37;
v___x_324_ = lean_uint32_dec_eq(v___x_306_, v___x_323_);
if (v___x_324_ == 0)
{
uint32_t v___x_325_; uint8_t v___x_326_; 
v___x_325_ = 38;
v___x_326_ = lean_uint32_dec_eq(v___x_306_, v___x_325_);
if (v___x_326_ == 0)
{
uint32_t v___x_327_; uint8_t v___x_328_; 
v___x_327_ = 39;
v___x_328_ = lean_uint32_dec_eq(v___x_306_, v___x_327_);
if (v___x_328_ == 0)
{
uint32_t v___x_329_; uint8_t v___x_330_; 
v___x_329_ = 42;
v___x_330_ = lean_uint32_dec_eq(v___x_306_, v___x_329_);
if (v___x_330_ == 0)
{
uint32_t v___x_331_; uint8_t v___x_332_; 
v___x_331_ = 43;
v___x_332_ = lean_uint32_dec_eq(v___x_306_, v___x_331_);
if (v___x_332_ == 0)
{
uint32_t v___x_333_; uint8_t v___x_334_; 
v___x_333_ = 45;
v___x_334_ = lean_uint32_dec_eq(v___x_306_, v___x_333_);
if (v___x_334_ == 0)
{
uint32_t v___x_335_; uint8_t v___x_336_; 
v___x_335_ = 46;
v___x_336_ = lean_uint32_dec_eq(v___x_306_, v___x_335_);
if (v___x_336_ == 0)
{
uint32_t v___x_337_; uint8_t v___x_338_; 
v___x_337_ = 94;
v___x_338_ = lean_uint32_dec_eq(v___x_306_, v___x_337_);
if (v___x_338_ == 0)
{
uint32_t v___x_339_; uint8_t v___x_340_; 
v___x_339_ = 95;
v___x_340_ = lean_uint32_dec_eq(v___x_306_, v___x_339_);
if (v___x_340_ == 0)
{
uint32_t v___x_341_; uint8_t v___x_342_; 
v___x_341_ = 96;
v___x_342_ = lean_uint32_dec_eq(v___x_306_, v___x_341_);
if (v___x_342_ == 0)
{
uint32_t v___x_343_; uint8_t v___x_344_; 
v___x_343_ = 124;
v___x_344_ = lean_uint32_dec_eq(v___x_306_, v___x_343_);
if (v___x_344_ == 0)
{
uint32_t v___x_345_; uint8_t v___x_346_; 
v___x_345_ = 126;
v___x_346_ = lean_uint32_dec_eq(v___x_306_, v___x_345_);
if (v___x_346_ == 0)
{
uint32_t v___x_347_; uint8_t v___x_348_; 
v___x_347_ = 48;
v___x_348_ = lean_uint32_dec_le(v___x_347_, v___x_306_);
if (v___x_348_ == 0)
{
goto v___jp_312_;
}
else
{
uint32_t v___x_349_; uint8_t v___x_350_; 
v___x_349_ = 57;
v___x_350_ = lean_uint32_dec_le(v___x_306_, v___x_349_);
if (v___x_350_ == 0)
{
goto v___jp_312_;
}
else
{
goto v___jp_295_;
}
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
}
else
{
goto v___jp_295_;
}
v___jp_307_:
{
uint32_t v___x_308_; uint8_t v___x_309_; 
v___x_308_ = 97;
v___x_309_ = lean_uint32_dec_le(v___x_308_, v___x_306_);
if (v___x_309_ == 0)
{
lean_dec(v___x_294_);
return v_pos_290_;
}
else
{
uint32_t v___x_310_; uint8_t v___x_311_; 
v___x_310_ = 122;
v___x_311_ = lean_uint32_dec_le(v___x_306_, v___x_310_);
if (v___x_311_ == 0)
{
lean_dec(v___x_294_);
return v_pos_290_;
}
else
{
goto v___jp_295_;
}
}
}
v___jp_312_:
{
uint32_t v___x_313_; uint8_t v___x_314_; 
v___x_313_ = 65;
v___x_314_ = lean_uint32_dec_le(v___x_313_, v___x_306_);
if (v___x_314_ == 0)
{
goto v___jp_307_;
}
else
{
uint32_t v___x_315_; uint8_t v___x_316_; 
v___x_315_ = 90;
v___x_316_ = lean_uint32_dec_le(v___x_306_, v___x_315_);
if (v___x_316_ == 0)
{
goto v___jp_307_;
}
else
{
goto v___jp_295_;
}
}
}
}
else
{
lean_dec(v___x_294_);
return v_pos_290_;
}
v___jp_295_:
{
lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_296_ = lean_string_utf8_next_fast(v_str_291_, v___x_294_);
v___x_297_ = lean_nat_sub(v___x_296_, v___x_294_);
lean_dec(v___x_294_);
v___x_298_ = lean_nat_add(v_pos_290_, v___x_297_);
lean_dec(v___x_297_);
v___x_299_ = lean_unsigned_to_nat(1u);
v___x_300_ = lean_nat_add(v_pos_290_, v___x_299_);
v___x_301_ = lean_nat_dec_le(v___x_300_, v___x_298_);
lean_dec(v___x_300_);
if (v___x_301_ == 0)
{
lean_dec(v___x_298_);
return v_pos_290_;
}
else
{
lean_dec(v_pos_290_);
v_pos_290_ = v___x_298_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___boxed(lean_object* v_s_351_, lean_object* v_pos_352_){
_start:
{
lean_object* v_res_353_; 
v_res_353_ = l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0(v_s_351_, v_pos_352_);
lean_dec_ref(v_s_351_);
return v_res_353_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg(lean_object* v___x_354_, lean_object* v___x_355_, uint32_t v___x_356_, lean_object* v___x_357_, lean_object* v_s_358_, lean_object* v_a_359_, lean_object* v_b_360_){
_start:
{
uint8_t v_decide_361_; 
v_decide_361_ = lean_nat_dec_eq(v_a_359_, v___x_357_);
if (v_decide_361_ == 0)
{
uint32_t v___x_362_; uint8_t v_decide_363_; uint32_t v___x_364_; lean_object* v___x_365_; 
v___x_362_ = 34;
v_decide_363_ = lean_nat_dec_eq(v___x_354_, v___x_355_);
v___x_364_ = lean_string_utf8_get_fast(v_s_358_, v_a_359_);
v___x_365_ = lean_string_utf8_next_fast(v_s_358_, v_a_359_);
lean_dec(v_a_359_);
switch(lean_obj_tag(v_b_360_))
{
case 0:
{
uint8_t v___x_366_; 
v___x_366_ = lean_uint32_dec_eq(v___x_364_, v___x_362_);
if (v___x_366_ == 0)
{
lean_object* v___x_367_; 
v___x_367_ = lean_box(3);
v_a_359_ = v___x_365_;
v_b_360_ = v___x_367_;
goto _start;
}
else
{
lean_object* v___x_369_; lean_object* v___x_370_; 
v___x_369_ = ((lean_object*)(l_Std_Http_Internal_quoteCore___redArg___closed__0));
v___x_370_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_370_, 0, v___x_369_);
lean_ctor_set_uint8(v___x_370_, sizeof(void*)*1, v_decide_363_);
v_a_359_ = v___x_365_;
v_b_360_ = v___x_370_;
goto _start;
}
}
case 1:
{
uint8_t v_escaped_372_; lean_object* v_acc_373_; lean_object* v___x_375_; uint8_t v_isShared_376_; uint8_t v_isSharedCheck_426_; 
v_escaped_372_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1);
v_acc_373_ = lean_ctor_get(v_b_360_, 0);
v_isSharedCheck_426_ = !lean_is_exclusive(v_b_360_);
if (v_isSharedCheck_426_ == 0)
{
v___x_375_ = v_b_360_;
v_isShared_376_ = v_isSharedCheck_426_;
goto v_resetjp_374_;
}
else
{
lean_inc(v_acc_373_);
lean_dec(v_b_360_);
v___x_375_ = lean_box(0);
v_isShared_376_ = v_isSharedCheck_426_;
goto v_resetjp_374_;
}
v_resetjp_374_:
{
if (v_escaped_372_ == 0)
{
uint32_t v___x_383_; uint8_t v___x_384_; 
lean_del_object(v___x_375_);
v___x_383_ = 92;
v___x_384_ = lean_uint32_dec_eq(v___x_364_, v___x_383_);
if (v___x_384_ == 0)
{
uint8_t v___x_385_; 
v___x_385_ = lean_uint32_dec_eq(v___x_364_, v___x_362_);
if (v___x_385_ == 0)
{
uint32_t v___x_399_; uint8_t v___x_400_; 
v___x_399_ = 9;
v___x_400_ = lean_uint32_dec_eq(v___x_364_, v___x_399_);
if (v___x_400_ == 0)
{
uint32_t v___x_401_; uint8_t v___x_402_; 
v___x_401_ = 32;
v___x_402_ = lean_uint32_dec_eq(v___x_364_, v___x_401_);
if (v___x_402_ == 0)
{
uint32_t v___x_403_; uint8_t v___x_404_; 
v___x_403_ = 33;
v___x_404_ = lean_uint32_dec_eq(v___x_364_, v___x_403_);
if (v___x_404_ == 0)
{
uint32_t v___x_405_; uint8_t v___x_406_; 
v___x_405_ = 35;
v___x_406_ = lean_uint32_dec_le(v___x_405_, v___x_364_);
if (v___x_406_ == 0)
{
goto v___jp_390_;
}
else
{
uint32_t v___x_407_; uint8_t v___x_408_; 
v___x_407_ = 91;
v___x_408_ = lean_uint32_dec_le(v___x_364_, v___x_407_);
if (v___x_408_ == 0)
{
goto v___jp_390_;
}
else
{
goto v___jp_386_;
}
}
}
else
{
goto v___jp_386_;
}
}
else
{
goto v___jp_386_;
}
}
else
{
goto v___jp_386_;
}
}
else
{
lean_object* v___x_409_; 
v___x_409_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_409_, 0, v_acc_373_);
v_a_359_ = v___x_365_;
v_b_360_ = v___x_409_;
goto _start;
}
v___jp_386_:
{
lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_387_ = lean_string_push(v_acc_373_, v___x_364_);
v___x_388_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_388_, 0, v___x_387_);
lean_ctor_set_uint8(v___x_388_, sizeof(void*)*1, v___x_385_);
v_a_359_ = v___x_365_;
v_b_360_ = v___x_388_;
goto _start;
}
v___jp_390_:
{
uint32_t v___x_391_; uint8_t v___x_392_; 
v___x_391_ = 93;
v___x_392_ = lean_uint32_dec_le(v___x_391_, v___x_364_);
if (v___x_392_ == 0)
{
lean_object* v___x_393_; 
lean_dec_ref(v_acc_373_);
v___x_393_ = lean_box(3);
v_a_359_ = v___x_365_;
v_b_360_ = v___x_393_;
goto _start;
}
else
{
uint32_t v___x_395_; uint8_t v___x_396_; 
v___x_395_ = 126;
v___x_396_ = lean_uint32_dec_le(v___x_364_, v___x_395_);
if (v___x_396_ == 0)
{
lean_object* v___x_397_; 
lean_dec_ref(v_acc_373_);
v___x_397_ = lean_box(3);
v_a_359_ = v___x_365_;
v_b_360_ = v___x_397_;
goto _start;
}
else
{
goto v___jp_386_;
}
}
}
}
else
{
uint8_t v___x_411_; lean_object* v___x_412_; 
v___x_411_ = lean_uint32_dec_eq(v___x_356_, v___x_362_);
v___x_412_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_412_, 0, v_acc_373_);
lean_ctor_set_uint8(v___x_412_, sizeof(void*)*1, v___x_411_);
v_a_359_ = v___x_365_;
v_b_360_ = v___x_412_;
goto _start;
}
}
else
{
uint32_t v___x_414_; uint8_t v___x_415_; 
v___x_414_ = 9;
v___x_415_ = lean_uint32_dec_eq(v___x_364_, v___x_414_);
if (v___x_415_ == 0)
{
uint32_t v___x_416_; uint8_t v___x_417_; 
v___x_416_ = 32;
v___x_417_ = lean_uint32_dec_eq(v___x_364_, v___x_416_);
if (v___x_417_ == 0)
{
uint32_t v___x_418_; uint8_t v___x_419_; 
v___x_418_ = 33;
v___x_419_ = lean_uint32_dec_le(v___x_418_, v___x_364_);
if (v___x_419_ == 0)
{
lean_object* v___x_420_; 
lean_del_object(v___x_375_);
lean_dec_ref(v_acc_373_);
v___x_420_ = lean_box(3);
v_a_359_ = v___x_365_;
v_b_360_ = v___x_420_;
goto _start;
}
else
{
uint32_t v___x_422_; uint8_t v___x_423_; 
v___x_422_ = 126;
v___x_423_ = lean_uint32_dec_le(v___x_364_, v___x_422_);
if (v___x_423_ == 0)
{
lean_object* v___x_424_; 
lean_del_object(v___x_375_);
lean_dec_ref(v_acc_373_);
v___x_424_ = lean_box(3);
v_a_359_ = v___x_365_;
v_b_360_ = v___x_424_;
goto _start;
}
else
{
goto v___jp_377_;
}
}
}
else
{
goto v___jp_377_;
}
}
else
{
goto v___jp_377_;
}
}
v___jp_377_:
{
lean_object* v___x_378_; lean_object* v___x_380_; 
v___x_378_ = lean_string_push(v_acc_373_, v___x_364_);
if (v_isShared_376_ == 0)
{
lean_ctor_set(v___x_375_, 0, v___x_378_);
v___x_380_ = v___x_375_;
goto v_reusejp_379_;
}
else
{
lean_object* v_reuseFailAlloc_382_; 
v_reuseFailAlloc_382_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_382_, 0, v___x_378_);
v___x_380_ = v_reuseFailAlloc_382_;
goto v_reusejp_379_;
}
v_reusejp_379_:
{
lean_ctor_set_uint8(v___x_380_, sizeof(void*)*1, v_decide_363_);
v_a_359_ = v___x_365_;
v_b_360_ = v___x_380_;
goto _start;
}
}
}
}
case 2:
{
lean_object* v___x_427_; 
lean_dec_ref_known(v_b_360_, 1);
v___x_427_ = lean_box(3);
v_a_359_ = v___x_365_;
v_b_360_ = v___x_427_;
goto _start;
}
default: 
{
v_a_359_ = v___x_365_;
goto _start;
}
}
}
else
{
lean_dec(v_a_359_);
return v_b_360_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg___boxed(lean_object* v___x_430_, lean_object* v___x_431_, lean_object* v___x_432_, lean_object* v___x_433_, lean_object* v_s_434_, lean_object* v_a_435_, lean_object* v_b_436_){
_start:
{
uint32_t v___x_2424__boxed_437_; lean_object* v_res_438_; 
v___x_2424__boxed_437_ = lean_unbox_uint32(v___x_432_);
lean_dec(v___x_432_);
v_res_438_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg(v___x_430_, v___x_431_, v___x_2424__boxed_437_, v___x_433_, v_s_434_, v_a_435_, v_b_436_);
lean_dec_ref(v_s_434_);
lean_dec(v___x_433_);
lean_dec(v___x_431_);
lean_dec(v___x_430_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_unquoteHttpString_x3f(lean_object* v_s_439_){
_start:
{
lean_object* v___x_448_; lean_object* v___x_449_; uint8_t v_decide_450_; 
v___x_448_ = lean_unsigned_to_nat(0u);
v___x_449_ = lean_string_utf8_byte_size(v_s_439_);
v_decide_450_ = lean_nat_dec_eq(v___x_448_, v___x_449_);
if (v_decide_450_ == 0)
{
uint32_t v___x_451_; uint32_t v___x_452_; uint8_t v___x_453_; 
v___x_451_ = 34;
v___x_452_ = lean_string_utf8_get_fast(v_s_439_, v___x_448_);
v___x_453_ = lean_uint32_dec_eq(v___x_452_, v___x_451_);
if (v___x_453_ == 0)
{
goto v___jp_440_;
}
else
{
lean_object* v___x_454_; lean_object* v___x_455_; 
v___x_454_ = lean_box(0);
v___x_455_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg(v___x_448_, v___x_449_, v___x_452_, v___x_449_, v_s_439_, v___x_448_, v___x_454_);
lean_dec_ref(v_s_439_);
if (lean_obj_tag(v___x_455_) == 2)
{
lean_object* v_result_456_; lean_object* v___x_458_; uint8_t v_isShared_459_; uint8_t v_isSharedCheck_463_; 
v_result_456_ = lean_ctor_get(v___x_455_, 0);
v_isSharedCheck_463_ = !lean_is_exclusive(v___x_455_);
if (v_isSharedCheck_463_ == 0)
{
v___x_458_ = v___x_455_;
v_isShared_459_ = v_isSharedCheck_463_;
goto v_resetjp_457_;
}
else
{
lean_inc(v_result_456_);
lean_dec(v___x_455_);
v___x_458_ = lean_box(0);
v_isShared_459_ = v_isSharedCheck_463_;
goto v_resetjp_457_;
}
v_resetjp_457_:
{
lean_object* v___x_461_; 
if (v_isShared_459_ == 0)
{
lean_ctor_set_tag(v___x_458_, 1);
v___x_461_ = v___x_458_;
goto v_reusejp_460_;
}
else
{
lean_object* v_reuseFailAlloc_462_; 
v_reuseFailAlloc_462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_462_, 0, v_result_456_);
v___x_461_ = v_reuseFailAlloc_462_;
goto v_reusejp_460_;
}
v_reusejp_460_:
{
return v___x_461_;
}
}
}
else
{
lean_object* v___x_464_; 
lean_dec(v___x_455_);
v___x_464_ = lean_box(0);
return v___x_464_;
}
}
}
else
{
goto v___jp_440_;
}
v___jp_440_:
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; uint8_t v_decide_445_; 
v___x_441_ = lean_unsigned_to_nat(0u);
v___x_442_ = lean_string_utf8_byte_size(v_s_439_);
lean_inc_ref(v_s_439_);
v___x_443_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_443_, 0, v_s_439_);
lean_ctor_set(v___x_443_, 1, v___x_441_);
lean_ctor_set(v___x_443_, 2, v___x_442_);
v___x_444_ = l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0(v___x_443_, v___x_441_);
lean_dec_ref_known(v___x_443_, 3);
v_decide_445_ = lean_nat_dec_eq(v___x_444_, v___x_442_);
lean_dec(v___x_444_);
if (v_decide_445_ == 0)
{
lean_object* v___x_446_; 
lean_dec_ref(v_s_439_);
v___x_446_ = lean_box(0);
return v___x_446_;
}
else
{
lean_object* v___x_447_; 
v___x_447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_447_, 0, v_s_439_);
return v___x_447_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1(lean_object* v___x_465_, lean_object* v___x_466_, lean_object* v___x_467_, uint32_t v___x_468_, lean_object* v___x_469_, lean_object* v___x_470_, lean_object* v_s_471_, lean_object* v_inst_472_, lean_object* v_R_473_, lean_object* v_a_474_, lean_object* v_b_475_, lean_object* v_c_476_){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg(v___x_466_, v___x_467_, v___x_468_, v___x_470_, v_s_471_, v_a_474_, v_b_475_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___boxed(lean_object* v___x_478_, lean_object* v___x_479_, lean_object* v___x_480_, lean_object* v___x_481_, lean_object* v___x_482_, lean_object* v___x_483_, lean_object* v_s_484_, lean_object* v_inst_485_, lean_object* v_R_486_, lean_object* v_a_487_, lean_object* v_b_488_, lean_object* v_c_489_){
_start:
{
uint32_t v___x_2626__boxed_490_; lean_object* v_res_491_; 
v___x_2626__boxed_490_ = lean_unbox_uint32(v___x_481_);
lean_dec(v___x_481_);
v_res_491_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1(v___x_478_, v___x_479_, v___x_480_, v___x_2626__boxed_490_, v___x_482_, v___x_483_, v_s_484_, v_inst_485_, v_R_486_, v_a_487_, v_b_488_, v_c_489_);
lean_dec_ref(v_s_484_);
lean_dec(v___x_483_);
lean_dec_ref(v___x_482_);
lean_dec(v___x_480_);
lean_dec(v___x_479_);
lean_dec_ref(v___x_478_);
return v_res_491_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_Internal_isToken_spec__0(lean_object* v_x_492_){
_start:
{
if (lean_obj_tag(v_x_492_) == 0)
{
uint8_t v___x_493_; 
v___x_493_ = 1;
return v___x_493_;
}
else
{
lean_object* v_head_494_; lean_object* v_tail_495_; uint32_t v___x_512_; uint32_t v___x_513_; uint8_t v___x_514_; 
v_head_494_ = lean_ctor_get(v_x_492_, 0);
v_tail_495_ = lean_ctor_get(v_x_492_, 1);
v___x_512_ = 33;
v___x_513_ = lean_unbox_uint32(v_head_494_);
v___x_514_ = lean_uint32_dec_eq(v___x_513_, v___x_512_);
if (v___x_514_ == 0)
{
uint32_t v___x_515_; uint32_t v___x_516_; uint8_t v___x_517_; 
v___x_515_ = 35;
v___x_516_ = lean_unbox_uint32(v_head_494_);
v___x_517_ = lean_uint32_dec_eq(v___x_516_, v___x_515_);
if (v___x_517_ == 0)
{
uint32_t v___x_518_; uint32_t v___x_519_; uint8_t v___x_520_; 
v___x_518_ = 36;
v___x_519_ = lean_unbox_uint32(v_head_494_);
v___x_520_ = lean_uint32_dec_eq(v___x_519_, v___x_518_);
if (v___x_520_ == 0)
{
uint32_t v___x_521_; uint32_t v___x_522_; uint8_t v___x_523_; 
v___x_521_ = 37;
v___x_522_ = lean_unbox_uint32(v_head_494_);
v___x_523_ = lean_uint32_dec_eq(v___x_522_, v___x_521_);
if (v___x_523_ == 0)
{
uint32_t v___x_524_; uint32_t v___x_525_; uint8_t v___x_526_; 
v___x_524_ = 38;
v___x_525_ = lean_unbox_uint32(v_head_494_);
v___x_526_ = lean_uint32_dec_eq(v___x_525_, v___x_524_);
if (v___x_526_ == 0)
{
uint32_t v___x_527_; uint32_t v___x_528_; uint8_t v___x_529_; 
v___x_527_ = 39;
v___x_528_ = lean_unbox_uint32(v_head_494_);
v___x_529_ = lean_uint32_dec_eq(v___x_528_, v___x_527_);
if (v___x_529_ == 0)
{
uint32_t v___x_530_; uint32_t v___x_531_; uint8_t v___x_532_; 
v___x_530_ = 42;
v___x_531_ = lean_unbox_uint32(v_head_494_);
v___x_532_ = lean_uint32_dec_eq(v___x_531_, v___x_530_);
if (v___x_532_ == 0)
{
uint32_t v___x_533_; uint32_t v___x_534_; uint8_t v___x_535_; 
v___x_533_ = 43;
v___x_534_ = lean_unbox_uint32(v_head_494_);
v___x_535_ = lean_uint32_dec_eq(v___x_534_, v___x_533_);
if (v___x_535_ == 0)
{
uint32_t v___x_536_; uint32_t v___x_537_; uint8_t v___x_538_; 
v___x_536_ = 45;
v___x_537_ = lean_unbox_uint32(v_head_494_);
v___x_538_ = lean_uint32_dec_eq(v___x_537_, v___x_536_);
if (v___x_538_ == 0)
{
uint32_t v___x_539_; uint32_t v___x_540_; uint8_t v___x_541_; 
v___x_539_ = 46;
v___x_540_ = lean_unbox_uint32(v_head_494_);
v___x_541_ = lean_uint32_dec_eq(v___x_540_, v___x_539_);
if (v___x_541_ == 0)
{
uint32_t v___x_542_; uint32_t v___x_543_; uint8_t v___x_544_; 
v___x_542_ = 94;
v___x_543_ = lean_unbox_uint32(v_head_494_);
v___x_544_ = lean_uint32_dec_eq(v___x_543_, v___x_542_);
if (v___x_544_ == 0)
{
uint32_t v___x_545_; uint32_t v___x_546_; uint8_t v___x_547_; 
v___x_545_ = 95;
v___x_546_ = lean_unbox_uint32(v_head_494_);
v___x_547_ = lean_uint32_dec_eq(v___x_546_, v___x_545_);
if (v___x_547_ == 0)
{
uint32_t v___x_548_; uint32_t v___x_549_; uint8_t v___x_550_; 
v___x_548_ = 96;
v___x_549_ = lean_unbox_uint32(v_head_494_);
v___x_550_ = lean_uint32_dec_eq(v___x_549_, v___x_548_);
if (v___x_550_ == 0)
{
uint32_t v___x_551_; uint32_t v___x_552_; uint8_t v___x_553_; 
v___x_551_ = 124;
v___x_552_ = lean_unbox_uint32(v_head_494_);
v___x_553_ = lean_uint32_dec_eq(v___x_552_, v___x_551_);
if (v___x_553_ == 0)
{
uint32_t v___x_554_; uint32_t v___x_555_; uint8_t v___x_556_; 
v___x_554_ = 126;
v___x_555_ = lean_unbox_uint32(v_head_494_);
v___x_556_ = lean_uint32_dec_eq(v___x_555_, v___x_554_);
if (v___x_556_ == 0)
{
uint32_t v___x_557_; uint32_t v___x_558_; uint8_t v___x_559_; 
v___x_557_ = 48;
v___x_558_ = lean_unbox_uint32(v_head_494_);
v___x_559_ = lean_uint32_dec_le(v___x_557_, v___x_558_);
if (v___x_559_ == 0)
{
goto v___jp_504_;
}
else
{
uint32_t v___x_560_; uint32_t v___x_561_; uint8_t v___x_562_; 
v___x_560_ = 57;
v___x_561_ = lean_unbox_uint32(v_head_494_);
v___x_562_ = lean_uint32_dec_le(v___x_561_, v___x_560_);
if (v___x_562_ == 0)
{
goto v___jp_504_;
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
v___jp_496_:
{
uint32_t v___x_497_; uint32_t v___x_498_; uint8_t v___x_499_; 
v___x_497_ = 97;
v___x_498_ = lean_unbox_uint32(v_head_494_);
v___x_499_ = lean_uint32_dec_le(v___x_497_, v___x_498_);
if (v___x_499_ == 0)
{
return v___x_499_;
}
else
{
uint32_t v___x_500_; uint32_t v___x_501_; uint8_t v___x_502_; 
v___x_500_ = 122;
v___x_501_ = lean_unbox_uint32(v_head_494_);
v___x_502_ = lean_uint32_dec_le(v___x_501_, v___x_500_);
if (v___x_502_ == 0)
{
return v___x_502_;
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
}
v___jp_504_:
{
uint32_t v___x_505_; uint32_t v___x_506_; uint8_t v___x_507_; 
v___x_505_ = 65;
v___x_506_ = lean_unbox_uint32(v_head_494_);
v___x_507_ = lean_uint32_dec_le(v___x_505_, v___x_506_);
if (v___x_507_ == 0)
{
goto v___jp_496_;
}
else
{
uint32_t v___x_508_; uint32_t v___x_509_; uint8_t v___x_510_; 
v___x_508_ = 90;
v___x_509_ = lean_unbox_uint32(v_head_494_);
v___x_510_ = lean_uint32_dec_le(v___x_509_, v___x_508_);
if (v___x_510_ == 0)
{
goto v___jp_496_;
}
else
{
v_x_492_ = v_tail_495_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_Internal_isToken_spec__0___boxed(lean_object* v_x_579_){
_start:
{
uint8_t v_res_580_; lean_object* v_r_581_; 
v_res_580_ = l_List_all___at___00Std_Http_Internal_isToken_spec__0(v_x_579_);
lean_dec(v_x_579_);
v_r_581_ = lean_box(v_res_580_);
return v_r_581_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_isToken(lean_object* v_s_582_){
_start:
{
lean_object* v_s_583_; uint8_t v___x_584_; 
v_s_583_ = lean_string_data(v_s_582_);
v___x_584_ = l_List_isEmpty___redArg(v_s_583_);
if (v___x_584_ == 0)
{
uint8_t v___x_585_; 
v___x_585_ = l_List_all___at___00Std_Http_Internal_isToken_spec__0(v_s_583_);
lean_dec(v_s_583_);
return v___x_585_;
}
else
{
uint8_t v___x_586_; 
lean_dec(v_s_583_);
v___x_586_ = 0;
return v___x_586_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_isToken___boxed(lean_object* v_s_587_){
_start:
{
uint8_t v_res_588_; lean_object* v_r_589_; 
v_res_588_ = l_Std_Http_Internal_isToken(v_s_587_);
v_r_589_ = lean_box(v_res_588_);
return v_r_589_;
}
}
lean_object* runtime_initialize_Init_Grind(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Internal_Char(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Internal_String(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Internal_String(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Grind(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Std_Http_Internal_Char(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Internal_String(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Internal_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Internal_String(builtin);
}
#ifdef __cplusplus
}
#endif
