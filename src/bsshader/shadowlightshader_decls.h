// bsshader/shadowlightshader_decls.h: declares ShadowLightShader
#ifndef SHADOWLIGHTSHADER_DECLS_H
#define SHADOWLIGHTSHADER_DECLS_H

#include "layout_support.h"
#include "NiRefObject.h"
#include "../../include/NiPointer.h"
#include "../../include/NiD3DShaderConstantMap.h"
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 9
FNV_STATIC_ASSERT(sizeof(NiD3DShaderConstantMap) == 0x44);
#endif
#line 10
// pdb: class ShadowLightShader, size 0x8c, bases: BSShader, 8 members
class ShadowLightShader
{
  public:
    unsigned char layoutPadding0[0x18];
    GraphicsRenderer* m_pShaderObject;
    unsigned char layoutPadding1c[0x14];
    NiPointer<NiD3DShaderConstantMap> m_spFirstShaderConstantMap;
    NiPointer<NiD3DShaderConstantMap> m_spSecondShaderConstantMap;
    unsigned char layoutPadding38[0x44];
    NiPointer<NiD3DShaderConstantMap> m_spFillColorConstantMap;
    NiPointer<NiD3DShaderConstantMap> spTexEffectVConstantMap; // src: XBOX_RETAIL_PDB +0x80 (old: m_spFogConstantMap)
    NiPointer<NiD3DShaderConstantMap> spDefaultPixelConstantMap; // src: XBOX_RETAIL_PDB +0x84 (old: m_spFirstPassConstantMap)
    NiPointer<NiD3DShaderConstantMap> spDefaultVertexConstantMap; // src: XBOX_RETAIL_PDB +0x88 (old: m_spSecondPassConstantMap)
    void CreateConstantMaps();
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 26
FNV_STATIC_ASSERT(sizeof(ShadowLightShader) == 0x8c);
#endif
#line 27
FNV_STATIC_ASSERT(offsetof(ShadowLightShader, m_spSecondShaderConstantMap) == 0x34);
FNV_STATIC_ASSERT(offsetof(ShadowLightShader, m_spFillColorConstantMap) == 0x7c);
extern "C" const char g_emptyTopicInfoPrompt_01011584[];
extern "C" const char kDistantLODConstantName[];
extern "C" const char kShadowLightConstantNameRegister1[];
extern "C" const char kShadowLightConstantNameRegister15[];
extern "C" const char kShadowLightConstantNameRegister14[];
extern const float g_kShadowLightDefaultColor[];
extern const float g_afLODLandParams[];
extern "C" const unsigned char g_akTintColorConstants[];
extern "C" const unsigned char g_akShaderTintColors[];
extern const float g_kShadowLightColorConstant[];
extern "C" const unsigned char g_kFogParamConstant[];
extern "C" const unsigned char g_kFogColorConstant[];
extern const float g_kShadowLightFogColorConstant[];
extern const float g_afHighDetailRange[];
extern const float g_kShadowLightPassConstant[];
extern const float g_afLODTexParams[];
extern const float g_afPrevBoneMatrix3[];
extern const float g_fTexEffectUOffset[];
extern const float g_fTexEffectVOffset[];
extern const float g_afZScalerConstant[];
extern const float g_afTimeScrollAngleConstant[];
extern const float g_kShadowLightFogColor[];
extern const float g_afShadowProjTransform[];
extern const float g_afEyePositionConstant[];
extern const float g_afEyeDirectionConstant[];
extern const float g_fWorldBoundCenterX[];
extern const float g_afEffectPlaneConstant[];
extern const float g_afVertexConstantAfterEffectPlane[];
extern const float g_afTransformedPlaneConstant[];
extern const float g_kShadowLightFirstDataVector[];
extern const float g_kShadowLightSecondDataVector[];
extern const float g_fFillColorVarsConstant[];
extern const float g_kTexEffectFogColor[];
extern const float g_kTexEffectFogParam[];
extern const float g_afRefractionPowerConstant[];
extern const float shaderConstant_011fd954[];
extern const float g_kShadowLightMatrixConstant[];
extern const float g_afLightPositionRadiusArray[];
extern const float g_kShadowLightDefaultColor_0[];
extern const float g_kShadowLightDefaultColor_1[];
extern const float g_kShadowLightDefaultColor_2[];
extern const float g_afVertexConstantAfterLightArray[];
extern const float g_afShadowLightTransformData[];
extern const float g_kShadowLightTransposedMatrix[];
extern const float g_afPrevWorldViewPT[];
extern const float g_afPrevWorldViewT[];
extern NiPointer<NiShaderConstantMapEntry> g_aspSecondMapConstantEntries;
extern NiPointer<NiShaderConstantMapEntry> g_spWorldTransposeConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spSkinWorldViewProjTransposeConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spShadowProjConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spShadowProjDataConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spShadowProjTransformConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spLightDataConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spShadowLightNamedConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spSecondMapNamedConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spEyePositionConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spBoneMatrix3ConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spPrevBoneMatrix3ConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spSkinWorldTransposeConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spWorldViewTransposeConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spSkinWorldViewTransposeConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spTimeConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spHighDetailRangeConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spBoundCenterConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spDepthDataConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spPrevWorldViewPTConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spPrevWorldViewTConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spLODLandParamsConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_aspFirstMapConstantEntries;
extern NiPointer<NiShaderConstantMapEntry> g_spFirstMapLeadConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spLightColorsConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spEmittanceColorConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spTogglesConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spEyePositionConstant;
extern NiPointer<NiShaderConstantMapEntry> g_spLightDirectionConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spLightPosition0ConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spLightPosition1ConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spLightPosition2ConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spLightPosition3ConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spHairTintConstant;
extern NiPointer<NiShaderConstantMapEntry> g_spRefractionParamsConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spFogParamsConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spFogColorConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spFogPlaneConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spLODTexParamsConstantEntry;
extern NiPointer<NiShaderConstantMapEntry> g_spSTBBColorConstantsConstantEntry;
#endif
