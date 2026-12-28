#ifndef SPEEDTREELEAFSHADER_DECLS_H
#define SPEEDTREELEAFSHADER_DECLS_H

extern "C" void* __cdecl fnv_zlib_memset(void* destination, int value, unsigned int size);

extern "C"
{
    extern float g_fLeafScaleValue_3;
    extern float g_fLeafScaleAdjustment_4;
    extern float g_fLeafScaleValue_5;
    extern float g_fLeafScaleValue_4;
    extern float g_fLeafScaleValue_0;
    extern float g_fLeafScaleAdjustment_1;
    extern float g_fLeafScaleAdjust;
    extern float g_fLeafScaleAdjustPad;
    extern float g_fLeafShaderColorParam1;
    extern float g_fScaledMaterialTextureU;
    extern float g_fTreeShaderAmbient;
    extern float g_fShaderScalar_0;
    extern float g_fLeafShaderColorParam2;
    extern float g_fScaledMaterialTextureV;
    extern float g_fTreeShaderEmissive;
    extern float g_fShaderScalar_1;

    extern const char kDistantLODConstantName[];
    extern const char g_emptyTopicInfoPrompt_01011584[];
    extern const char kShadowLightConstantNameRegister1[];
    extern const char kShadowLightConstantNameRegister15[];
    extern const char kShadowLightConstantNameRegister14[];
    extern const char str_GroupedConstants[];
    extern const char str_LeafData[];
    extern const char kSpeedTreeDimmerConstantName[];
    extern const char kSpeedTreeConstantNameRegister7[];
    extern const char kSpeedTreeConstantNameRegister6[];
    extern unsigned char g_bNoSky;
    extern const unsigned char g_fTreeDimmer[];
    extern const unsigned char g_akTintColorConstants[];
    extern const unsigned char g_akShaderTintColors[];
    extern const unsigned char g_kSpeedTreeColorRegister7[];
    extern const unsigned char g_kFogParamConstant[];
    extern const unsigned char g_kFogColorConstant[];
    extern const unsigned char g_kLeafLightDirection[];

    void NiD3DPass_ReleasePassReference();
}

#endif
