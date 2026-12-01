// Lean compiler output
// Module: Lake.Build.Context
// Imports: public import Lake.Config.Cache public import Lake.Config.Context public import Lake.Build.Job.Basic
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
lean_object* l_Lake_Verbosity_ctorIdx(uint8_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
static lean_once_cell_t l_Lake_BuildConfig_showProgress___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuildConfig_showProgress___closed__0;
static lean_once_cell_t l_Lake_BuildConfig_showProgress___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuildConfig_showProgress___closed__1;
LEAN_EXPORT uint8_t l_Lake_BuildConfig_showProgress(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildConfig_showProgress___boxed(lean_object*);
static const lean_array_object l_Lake_mkJobQueue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_mkJobQueue___closed__0 = (const lean_object*)&l_Lake_mkJobQueue___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_mkJobQueue();
LEAN_EXPORT lean_object* l_Lake_mkJobQueue___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildContext___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildContext___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildContext(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildContext___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getLeanTrace___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getLeanTrace___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getLeanTrace___redArg___closed__0 = (const lean_object*)&l_Lake_getLeanTrace___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanTrace(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getBuildConfig___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getBuildConfig___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getBuildConfig___redArg___closed__0 = (const lean_object*)&l_Lake_getBuildConfig___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getIsOldMode___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getIsOldMode___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getIsOldMode___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getIsOldMode___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getIsOldMode___redArg___closed__0 = (const lean_object*)&l_Lake_getIsOldMode___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getIsOldMode___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getIsOldMode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getTrustHash___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getTrustHash___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getTrustHash___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getTrustHash___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getTrustHash___redArg___closed__0 = (const lean_object*)&l_Lake_getTrustHash___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getTrustHash___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getTrustHash(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getNoBuild___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getNoBuild___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getNoBuild___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getNoBuild___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getNoBuild___redArg___closed__0 = (const lean_object*)&l_Lake_getNoBuild___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getNoBuild___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getNoBuild(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getVerbosity___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getVerbosity___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getVerbosity___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getVerbosity___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getVerbosity___redArg___closed__0 = (const lean_object*)&l_Lake_getVerbosity___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getVerbosity___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getVerbosity(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getIsVerbose___redArg___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lake_getIsVerbose___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getIsVerbose___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getIsVerbose___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getIsVerbose___redArg___closed__0 = (const lean_object*)&l_Lake_getIsVerbose___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getIsVerbose___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getIsVerbose(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getIsQuiet___redArg___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lake_getIsQuiet___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getIsQuiet___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getIsQuiet___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getIsQuiet___redArg___closed__0 = (const lean_object*)&l_Lake_getIsQuiet___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getIsQuiet___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getIsQuiet(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getLeanOptOverrides___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getLeanOptOverrides___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getLeanOptOverrides___redArg___closed__0 = (const lean_object*)&l_Lake_getLeanOptOverrides___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0 = (const lean_object*)&l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lake_BuildConfig_showProgress___closed__0(void){
_start:
{
uint8_t v___x_1_; lean_object* v___x_2_; 
v___x_1_ = 0;
v___x_2_ = l_Lake_Verbosity_ctorIdx(v___x_1_);
return v___x_2_;
}
}
static lean_object* _init_l_Lake_BuildConfig_showProgress___closed__1(void){
_start:
{
uint8_t v___x_3_; lean_object* v___x_4_; 
v___x_3_ = 2;
v___x_4_ = l_Lake_Verbosity_ctorIdx(v___x_3_);
return v___x_4_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuildConfig_showProgress(lean_object* v_cfg_5_){
_start:
{
uint8_t v_noBuild_6_; uint8_t v_verbosity_7_; 
v_noBuild_6_ = lean_ctor_get_uint8(v_cfg_5_, sizeof(void*)*5 + 2);
v_verbosity_7_ = lean_ctor_get_uint8(v_cfg_5_, sizeof(void*)*5 + 4);
if (v_noBuild_6_ == 0)
{
goto v___jp_8_;
}
else
{
lean_object* v___x_14_; lean_object* v___x_15_; uint8_t v___x_16_; 
v___x_14_ = l_Lake_Verbosity_ctorIdx(v_verbosity_7_);
v___x_15_ = lean_obj_once(&l_Lake_BuildConfig_showProgress___closed__1, &l_Lake_BuildConfig_showProgress___closed__1_once, _init_l_Lake_BuildConfig_showProgress___closed__1);
v___x_16_ = lean_nat_dec_eq(v___x_14_, v___x_15_);
lean_dec(v___x_14_);
if (v___x_16_ == 0)
{
goto v___jp_8_;
}
else
{
return v___x_16_;
}
}
v___jp_8_:
{
lean_object* v___x_9_; lean_object* v___x_10_; uint8_t v___x_11_; 
v___x_9_ = l_Lake_Verbosity_ctorIdx(v_verbosity_7_);
v___x_10_ = lean_obj_once(&l_Lake_BuildConfig_showProgress___closed__0, &l_Lake_BuildConfig_showProgress___closed__0_once, _init_l_Lake_BuildConfig_showProgress___closed__0);
v___x_11_ = lean_nat_dec_eq(v___x_9_, v___x_10_);
lean_dec(v___x_9_);
if (v___x_11_ == 0)
{
uint8_t v___x_12_; 
v___x_12_ = 1;
return v___x_12_;
}
else
{
uint8_t v___x_13_; 
v___x_13_ = 0;
return v___x_13_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildConfig_showProgress___boxed(lean_object* v_cfg_17_){
_start:
{
uint8_t v_res_18_; lean_object* v_r_19_; 
v_res_18_ = l_Lake_BuildConfig_showProgress(v_cfg_17_);
lean_dec_ref(v_cfg_17_);
v_r_19_ = lean_box(v_res_18_);
return v_r_19_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkJobQueue(){
_start:
{
lean_object* v___x_23_; lean_object* v___x_24_; 
v___x_23_ = ((lean_object*)(l_Lake_mkJobQueue___closed__0));
v___x_24_ = lean_st_mk_ref(v___x_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkJobQueue___boxed(lean_object* v_a_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l_Lake_mkJobQueue();
return v_res_26_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure___redArg___lam__0(lean_object* v_inst_27_, lean_object* v_00_u03b1_28_, lean_object* v_x_29_, lean_object* v_ctx_30_){
_start:
{
lean_object* v_toContext_31_; lean_object* v___x_32_; lean_object* v___x_33_; 
v_toContext_31_ = lean_ctor_get(v_ctx_30_, 1);
lean_inc(v_toContext_31_);
lean_dec_ref(v_ctx_30_);
v___x_32_ = lean_apply_1(v_x_29_, v_toContext_31_);
v___x_33_ = lean_apply_2(v_inst_27_, lean_box(0), v___x_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure___redArg(lean_object* v_inst_34_){
_start:
{
lean_object* v___f_35_; 
v___f_35_ = lean_alloc_closure((void*)(l_Lake_instMonadLiftLakeMBuildTOfPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_35_, 0, v_inst_34_);
return v___f_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure(lean_object* v_m_36_, lean_object* v_inst_37_){
_start:
{
lean_object* v___f_38_; 
v___f_38_ = lean_alloc_closure((void*)(l_Lake_instMonadLiftLakeMBuildTOfPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_38_, 0, v_inst_37_);
return v___f_38_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext___redArg(lean_object* v_inst_39_){
_start:
{
lean_inc(v_inst_39_);
return v_inst_39_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext___redArg___boxed(lean_object* v_inst_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l_Lake_getBuildContext___redArg(v_inst_40_);
lean_dec(v_inst_40_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext(lean_object* v_m_42_, lean_object* v_inst_43_){
_start:
{
lean_inc(v_inst_43_);
return v_inst_43_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext___boxed(lean_object* v_m_44_, lean_object* v_inst_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Lake_getBuildContext(v_m_44_, v_inst_45_);
lean_dec(v_inst_45_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg___lam__0(lean_object* v_x_47_){
_start:
{
lean_object* v_leanTrace_48_; 
v_leanTrace_48_ = lean_ctor_get(v_x_47_, 2);
lean_inc_ref(v_leanTrace_48_);
return v_leanTrace_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg___lam__0___boxed(lean_object* v_x_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lake_getLeanTrace___redArg___lam__0(v_x_49_);
lean_dec_ref(v_x_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg(lean_object* v_inst_52_, lean_object* v_inst_53_){
_start:
{
lean_object* v_map_54_; lean_object* v___f_55_; lean_object* v___x_56_; 
v_map_54_ = lean_ctor_get(v_inst_52_, 0);
lean_inc(v_map_54_);
lean_dec_ref(v_inst_52_);
v___f_55_ = ((lean_object*)(l_Lake_getLeanTrace___redArg___closed__0));
v___x_56_ = lean_apply_4(v_map_54_, lean_box(0), lean_box(0), v___f_55_, v_inst_53_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace(lean_object* v_m_57_, lean_object* v_inst_58_, lean_object* v_inst_59_){
_start:
{
lean_object* v_map_60_; lean_object* v___f_61_; lean_object* v___x_62_; 
v_map_60_ = lean_ctor_get(v_inst_58_, 0);
lean_inc(v_map_60_);
lean_dec_ref(v_inst_58_);
v___f_61_ = ((lean_object*)(l_Lake_getLeanTrace___redArg___closed__0));
v___x_62_ = lean_apply_4(v_map_60_, lean_box(0), lean_box(0), v___f_61_, v_inst_59_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg___lam__0(lean_object* v_x_63_){
_start:
{
lean_object* v_toBuildConfig_64_; 
v_toBuildConfig_64_ = lean_ctor_get(v_x_63_, 0);
lean_inc_ref(v_toBuildConfig_64_);
return v_toBuildConfig_64_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg___lam__0___boxed(lean_object* v_x_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l_Lake_getBuildConfig___redArg___lam__0(v_x_65_);
lean_dec_ref(v_x_65_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg(lean_object* v_inst_68_, lean_object* v_inst_69_){
_start:
{
lean_object* v_map_70_; lean_object* v___f_71_; lean_object* v___x_72_; 
v_map_70_ = lean_ctor_get(v_inst_68_, 0);
lean_inc(v_map_70_);
lean_dec_ref(v_inst_68_);
v___f_71_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_72_ = lean_apply_4(v_map_70_, lean_box(0), lean_box(0), v___f_71_, v_inst_69_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig(lean_object* v_m_73_, lean_object* v_inst_74_, lean_object* v_inst_75_){
_start:
{
lean_object* v_map_76_; lean_object* v___f_77_; lean_object* v___x_78_; 
v_map_76_ = lean_ctor_get(v_inst_74_, 0);
lean_inc(v_map_76_);
lean_dec_ref(v_inst_74_);
v___f_77_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_78_ = lean_apply_4(v_map_76_, lean_box(0), lean_box(0), v___f_77_, v_inst_75_);
return v___x_78_;
}
}
LEAN_EXPORT uint8_t l_Lake_getIsOldMode___redArg___lam__0(lean_object* v_x_79_){
_start:
{
uint8_t v_oldMode_80_; 
v_oldMode_80_ = lean_ctor_get_uint8(v_x_79_, sizeof(void*)*5);
return v_oldMode_80_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsOldMode___redArg___lam__0___boxed(lean_object* v_x_81_){
_start:
{
uint8_t v_res_82_; lean_object* v_r_83_; 
v_res_82_ = l_Lake_getIsOldMode___redArg___lam__0(v_x_81_);
lean_dec_ref(v_x_81_);
v_r_83_ = lean_box(v_res_82_);
return v_r_83_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsOldMode___redArg(lean_object* v_inst_85_, lean_object* v_inst_86_){
_start:
{
lean_object* v_map_87_; lean_object* v___f_88_; lean_object* v___f_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v_map_87_ = lean_ctor_get(v_inst_85_, 0);
lean_inc_n(v_map_87_, 2);
lean_dec_ref(v_inst_85_);
v___f_88_ = ((lean_object*)(l_Lake_getIsOldMode___redArg___closed__0));
v___f_89_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_90_ = lean_apply_4(v_map_87_, lean_box(0), lean_box(0), v___f_89_, v_inst_86_);
v___x_91_ = lean_apply_4(v_map_87_, lean_box(0), lean_box(0), v___f_88_, v___x_90_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsOldMode(lean_object* v_m_92_, lean_object* v_inst_93_, lean_object* v_inst_94_){
_start:
{
lean_object* v_map_95_; lean_object* v___f_96_; lean_object* v___f_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v_map_95_ = lean_ctor_get(v_inst_93_, 0);
lean_inc_n(v_map_95_, 2);
lean_dec_ref(v_inst_93_);
v___f_96_ = ((lean_object*)(l_Lake_getIsOldMode___redArg___closed__0));
v___f_97_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_98_ = lean_apply_4(v_map_95_, lean_box(0), lean_box(0), v___f_97_, v_inst_94_);
v___x_99_ = lean_apply_4(v_map_95_, lean_box(0), lean_box(0), v___f_96_, v___x_98_);
return v___x_99_;
}
}
LEAN_EXPORT uint8_t l_Lake_getTrustHash___redArg___lam__0(lean_object* v_x_100_){
_start:
{
uint8_t v_trustHash_101_; 
v_trustHash_101_ = lean_ctor_get_uint8(v_x_100_, sizeof(void*)*5 + 1);
return v_trustHash_101_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrustHash___redArg___lam__0___boxed(lean_object* v_x_102_){
_start:
{
uint8_t v_res_103_; lean_object* v_r_104_; 
v_res_103_ = l_Lake_getTrustHash___redArg___lam__0(v_x_102_);
lean_dec_ref(v_x_102_);
v_r_104_ = lean_box(v_res_103_);
return v_r_104_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrustHash___redArg(lean_object* v_inst_106_, lean_object* v_inst_107_){
_start:
{
lean_object* v_map_108_; lean_object* v___f_109_; lean_object* v___f_110_; lean_object* v___x_111_; lean_object* v___x_112_; 
v_map_108_ = lean_ctor_get(v_inst_106_, 0);
lean_inc_n(v_map_108_, 2);
lean_dec_ref(v_inst_106_);
v___f_109_ = ((lean_object*)(l_Lake_getTrustHash___redArg___closed__0));
v___f_110_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_111_ = lean_apply_4(v_map_108_, lean_box(0), lean_box(0), v___f_110_, v_inst_107_);
v___x_112_ = lean_apply_4(v_map_108_, lean_box(0), lean_box(0), v___f_109_, v___x_111_);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrustHash(lean_object* v_m_113_, lean_object* v_inst_114_, lean_object* v_inst_115_){
_start:
{
lean_object* v_map_116_; lean_object* v___f_117_; lean_object* v___f_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
v_map_116_ = lean_ctor_get(v_inst_114_, 0);
lean_inc_n(v_map_116_, 2);
lean_dec_ref(v_inst_114_);
v___f_117_ = ((lean_object*)(l_Lake_getTrustHash___redArg___closed__0));
v___f_118_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_119_ = lean_apply_4(v_map_116_, lean_box(0), lean_box(0), v___f_118_, v_inst_115_);
v___x_120_ = lean_apply_4(v_map_116_, lean_box(0), lean_box(0), v___f_117_, v___x_119_);
return v___x_120_;
}
}
LEAN_EXPORT uint8_t l_Lake_getNoBuild___redArg___lam__0(lean_object* v_x_121_){
_start:
{
uint8_t v_noBuild_122_; 
v_noBuild_122_ = lean_ctor_get_uint8(v_x_121_, sizeof(void*)*5 + 2);
return v_noBuild_122_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoBuild___redArg___lam__0___boxed(lean_object* v_x_123_){
_start:
{
uint8_t v_res_124_; lean_object* v_r_125_; 
v_res_124_ = l_Lake_getNoBuild___redArg___lam__0(v_x_123_);
lean_dec_ref(v_x_123_);
v_r_125_ = lean_box(v_res_124_);
return v_r_125_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoBuild___redArg(lean_object* v_inst_127_, lean_object* v_inst_128_){
_start:
{
lean_object* v_map_129_; lean_object* v___f_130_; lean_object* v___f_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
v_map_129_ = lean_ctor_get(v_inst_127_, 0);
lean_inc_n(v_map_129_, 2);
lean_dec_ref(v_inst_127_);
v___f_130_ = ((lean_object*)(l_Lake_getNoBuild___redArg___closed__0));
v___f_131_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_132_ = lean_apply_4(v_map_129_, lean_box(0), lean_box(0), v___f_131_, v_inst_128_);
v___x_133_ = lean_apply_4(v_map_129_, lean_box(0), lean_box(0), v___f_130_, v___x_132_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoBuild(lean_object* v_m_134_, lean_object* v_inst_135_, lean_object* v_inst_136_){
_start:
{
lean_object* v_map_137_; lean_object* v___f_138_; lean_object* v___f_139_; lean_object* v___x_140_; lean_object* v___x_141_; 
v_map_137_ = lean_ctor_get(v_inst_135_, 0);
lean_inc_n(v_map_137_, 2);
lean_dec_ref(v_inst_135_);
v___f_138_ = ((lean_object*)(l_Lake_getNoBuild___redArg___closed__0));
v___f_139_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_140_ = lean_apply_4(v_map_137_, lean_box(0), lean_box(0), v___f_139_, v_inst_136_);
v___x_141_ = lean_apply_4(v_map_137_, lean_box(0), lean_box(0), v___f_138_, v___x_140_);
return v___x_141_;
}
}
LEAN_EXPORT uint8_t l_Lake_getVerbosity___redArg___lam__0(lean_object* v_x_142_){
_start:
{
uint8_t v_verbosity_143_; 
v_verbosity_143_ = lean_ctor_get_uint8(v_x_142_, sizeof(void*)*5 + 4);
return v_verbosity_143_;
}
}
LEAN_EXPORT lean_object* l_Lake_getVerbosity___redArg___lam__0___boxed(lean_object* v_x_144_){
_start:
{
uint8_t v_res_145_; lean_object* v_r_146_; 
v_res_145_ = l_Lake_getVerbosity___redArg___lam__0(v_x_144_);
lean_dec_ref(v_x_144_);
v_r_146_ = lean_box(v_res_145_);
return v_r_146_;
}
}
LEAN_EXPORT lean_object* l_Lake_getVerbosity___redArg(lean_object* v_inst_148_, lean_object* v_inst_149_){
_start:
{
lean_object* v_map_150_; lean_object* v___f_151_; lean_object* v___f_152_; lean_object* v___x_153_; lean_object* v___x_154_; 
v_map_150_ = lean_ctor_get(v_inst_148_, 0);
lean_inc_n(v_map_150_, 2);
lean_dec_ref(v_inst_148_);
v___f_151_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_152_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_153_ = lean_apply_4(v_map_150_, lean_box(0), lean_box(0), v___f_152_, v_inst_149_);
v___x_154_ = lean_apply_4(v_map_150_, lean_box(0), lean_box(0), v___f_151_, v___x_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l_Lake_getVerbosity(lean_object* v_m_155_, lean_object* v_inst_156_, lean_object* v_inst_157_){
_start:
{
lean_object* v_map_158_; lean_object* v___f_159_; lean_object* v___f_160_; lean_object* v___x_161_; lean_object* v___x_162_; 
v_map_158_ = lean_ctor_get(v_inst_156_, 0);
lean_inc_n(v_map_158_, 2);
lean_dec_ref(v_inst_156_);
v___f_159_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_160_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_161_ = lean_apply_4(v_map_158_, lean_box(0), lean_box(0), v___f_160_, v_inst_157_);
v___x_162_ = lean_apply_4(v_map_158_, lean_box(0), lean_box(0), v___f_159_, v___x_161_);
return v___x_162_;
}
}
LEAN_EXPORT uint8_t l_Lake_getIsVerbose___redArg___lam__0(uint8_t v_x_163_){
_start:
{
lean_object* v___x_164_; lean_object* v___x_165_; uint8_t v___x_166_; 
v___x_164_ = l_Lake_Verbosity_ctorIdx(v_x_163_);
v___x_165_ = lean_obj_once(&l_Lake_BuildConfig_showProgress___closed__1, &l_Lake_BuildConfig_showProgress___closed__1_once, _init_l_Lake_BuildConfig_showProgress___closed__1);
v___x_166_ = lean_nat_dec_eq(v___x_164_, v___x_165_);
lean_dec(v___x_164_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsVerbose___redArg___lam__0___boxed(lean_object* v_x_167_){
_start:
{
uint8_t v_x_71__boxed_168_; uint8_t v_res_169_; lean_object* v_r_170_; 
v_x_71__boxed_168_ = lean_unbox(v_x_167_);
v_res_169_ = l_Lake_getIsVerbose___redArg___lam__0(v_x_71__boxed_168_);
v_r_170_ = lean_box(v_res_169_);
return v_r_170_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsVerbose___redArg(lean_object* v_inst_172_, lean_object* v_inst_173_){
_start:
{
lean_object* v_map_174_; lean_object* v___f_175_; lean_object* v___f_176_; lean_object* v___f_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; 
v_map_174_ = lean_ctor_get(v_inst_172_, 0);
lean_inc_n(v_map_174_, 3);
lean_dec_ref(v_inst_172_);
v___f_175_ = ((lean_object*)(l_Lake_getIsVerbose___redArg___closed__0));
v___f_176_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_177_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_178_ = lean_apply_4(v_map_174_, lean_box(0), lean_box(0), v___f_177_, v_inst_173_);
v___x_179_ = lean_apply_4(v_map_174_, lean_box(0), lean_box(0), v___f_176_, v___x_178_);
v___x_180_ = lean_apply_4(v_map_174_, lean_box(0), lean_box(0), v___f_175_, v___x_179_);
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsVerbose(lean_object* v_m_181_, lean_object* v_inst_182_, lean_object* v_inst_183_){
_start:
{
lean_object* v_map_184_; lean_object* v___f_185_; lean_object* v___f_186_; lean_object* v___f_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; 
v_map_184_ = lean_ctor_get(v_inst_182_, 0);
lean_inc_n(v_map_184_, 3);
lean_dec_ref(v_inst_182_);
v___f_185_ = ((lean_object*)(l_Lake_getIsVerbose___redArg___closed__0));
v___f_186_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_187_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_188_ = lean_apply_4(v_map_184_, lean_box(0), lean_box(0), v___f_187_, v_inst_183_);
v___x_189_ = lean_apply_4(v_map_184_, lean_box(0), lean_box(0), v___f_186_, v___x_188_);
v___x_190_ = lean_apply_4(v_map_184_, lean_box(0), lean_box(0), v___f_185_, v___x_189_);
return v___x_190_;
}
}
LEAN_EXPORT uint8_t l_Lake_getIsQuiet___redArg___lam__0(uint8_t v_x_191_){
_start:
{
lean_object* v___x_192_; lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_192_ = l_Lake_Verbosity_ctorIdx(v_x_191_);
v___x_193_ = lean_obj_once(&l_Lake_BuildConfig_showProgress___closed__0, &l_Lake_BuildConfig_showProgress___closed__0_once, _init_l_Lake_BuildConfig_showProgress___closed__0);
v___x_194_ = lean_nat_dec_eq(v___x_192_, v___x_193_);
lean_dec(v___x_192_);
return v___x_194_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsQuiet___redArg___lam__0___boxed(lean_object* v_x_195_){
_start:
{
uint8_t v_x_71__boxed_196_; uint8_t v_res_197_; lean_object* v_r_198_; 
v_x_71__boxed_196_ = lean_unbox(v_x_195_);
v_res_197_ = l_Lake_getIsQuiet___redArg___lam__0(v_x_71__boxed_196_);
v_r_198_ = lean_box(v_res_197_);
return v_r_198_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsQuiet___redArg(lean_object* v_inst_200_, lean_object* v_inst_201_){
_start:
{
lean_object* v_map_202_; lean_object* v___f_203_; lean_object* v___f_204_; lean_object* v___f_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
v_map_202_ = lean_ctor_get(v_inst_200_, 0);
lean_inc_n(v_map_202_, 3);
lean_dec_ref(v_inst_200_);
v___f_203_ = ((lean_object*)(l_Lake_getIsQuiet___redArg___closed__0));
v___f_204_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_205_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_206_ = lean_apply_4(v_map_202_, lean_box(0), lean_box(0), v___f_205_, v_inst_201_);
v___x_207_ = lean_apply_4(v_map_202_, lean_box(0), lean_box(0), v___f_204_, v___x_206_);
v___x_208_ = lean_apply_4(v_map_202_, lean_box(0), lean_box(0), v___f_203_, v___x_207_);
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsQuiet(lean_object* v_m_209_, lean_object* v_inst_210_, lean_object* v_inst_211_){
_start:
{
lean_object* v_map_212_; lean_object* v___f_213_; lean_object* v___f_214_; lean_object* v___f_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; 
v_map_212_ = lean_ctor_get(v_inst_210_, 0);
lean_inc_n(v_map_212_, 3);
lean_dec_ref(v_inst_210_);
v___f_213_ = ((lean_object*)(l_Lake_getIsQuiet___redArg___closed__0));
v___f_214_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_215_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_216_ = lean_apply_4(v_map_212_, lean_box(0), lean_box(0), v___f_215_, v_inst_211_);
v___x_217_ = lean_apply_4(v_map_212_, lean_box(0), lean_box(0), v___f_214_, v___x_216_);
v___x_218_ = lean_apply_4(v_map_212_, lean_box(0), lean_box(0), v___f_213_, v___x_217_);
return v___x_218_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg___lam__0(lean_object* v_x_219_){
_start:
{
lean_object* v_leanOptOverrides_220_; 
v_leanOptOverrides_220_ = lean_ctor_get(v_x_219_, 3);
lean_inc(v_leanOptOverrides_220_);
return v_leanOptOverrides_220_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg___lam__0___boxed(lean_object* v_x_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Lake_getLeanOptOverrides___redArg___lam__0(v_x_221_);
lean_dec_ref(v_x_221_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg(lean_object* v_inst_224_, lean_object* v_inst_225_){
_start:
{
lean_object* v_map_226_; lean_object* v___f_227_; lean_object* v___f_228_; lean_object* v___x_229_; lean_object* v___x_230_; 
v_map_226_ = lean_ctor_get(v_inst_224_, 0);
lean_inc_n(v_map_226_, 2);
lean_dec_ref(v_inst_224_);
v___f_227_ = ((lean_object*)(l_Lake_getLeanOptOverrides___redArg___closed__0));
v___f_228_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_229_ = lean_apply_4(v_map_226_, lean_box(0), lean_box(0), v___f_228_, v_inst_225_);
v___x_230_ = lean_apply_4(v_map_226_, lean_box(0), lean_box(0), v___f_227_, v___x_229_);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides(lean_object* v_m_231_, lean_object* v_inst_232_, lean_object* v_inst_233_){
_start:
{
lean_object* v_map_234_; lean_object* v___f_235_; lean_object* v___f_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v_map_234_ = lean_ctor_get(v_inst_232_, 0);
lean_inc_n(v_map_234_, 2);
lean_dec_ref(v_inst_232_);
v___f_235_ = ((lean_object*)(l_Lake_getLeanOptOverrides___redArg___closed__0));
v___f_236_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_237_ = lean_apply_4(v_map_234_, lean_box(0), lean_box(0), v___f_236_, v_inst_233_);
v___x_238_ = lean_apply_4(v_map_234_, lean_box(0), lean_box(0), v___f_235_, v___x_237_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0(lean_object* v_x_239_){
_start:
{
lean_object* v_macosxDeploymentTarget_x3f_240_; 
v_macosxDeploymentTarget_x3f_240_ = lean_ctor_get(v_x_239_, 4);
lean_inc(v_macosxDeploymentTarget_x3f_240_);
return v_macosxDeploymentTarget_x3f_240_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0___boxed(lean_object* v_x_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0(v_x_241_);
lean_dec_ref(v_x_241_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg(lean_object* v_inst_244_, lean_object* v_inst_245_){
_start:
{
lean_object* v_map_246_; lean_object* v___f_247_; lean_object* v___f_248_; lean_object* v___x_249_; lean_object* v___x_250_; 
v_map_246_ = lean_ctor_get(v_inst_244_, 0);
lean_inc_n(v_map_246_, 2);
lean_dec_ref(v_inst_244_);
v___f_247_ = ((lean_object*)(l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0));
v___f_248_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_249_ = lean_apply_4(v_map_246_, lean_box(0), lean_box(0), v___f_248_, v_inst_245_);
v___x_250_ = lean_apply_4(v_map_246_, lean_box(0), lean_box(0), v___f_247_, v___x_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f(lean_object* v_m_251_, lean_object* v_inst_252_, lean_object* v_inst_253_){
_start:
{
lean_object* v_map_254_; lean_object* v___f_255_; lean_object* v___f_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v_map_254_ = lean_ctor_get(v_inst_252_, 0);
lean_inc_n(v_map_254_, 2);
lean_dec_ref(v_inst_252_);
v___f_255_ = ((lean_object*)(l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0));
v___f_256_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_257_ = lean_apply_4(v_map_254_, lean_box(0), lean_box(0), v___f_256_, v_inst_253_);
v___x_258_ = lean_apply_4(v_map_254_, lean_box(0), lean_box(0), v___f_255_, v___x_257_);
return v___x_258_;
}
}
lean_object* runtime_initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Context(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Basic(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Context(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Context(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Context(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* initialize_Lake_Config_Context(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Context(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Context(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Context(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Context(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Context(builtin);
}
#ifdef __cplusplus
}
#endif
