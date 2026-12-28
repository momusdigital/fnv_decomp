#include "../../include/NiPointer.h"
// bsshader/shadowlightshader.cpp: ShadowLightShader, ShaderS, ShaderAdapter, ObjectArray and more (59 functions)

#include <stdlib.h>
#include <stdio.h>
#include "../../include/NiPointer.h"
#include "../../include/NiPoint2.h"
#include "../../include/NiTransform.h"
// NiRefObj_shadowlightshader: local type (was include/NiRefObj.h, which had no evidence of one real class); no method of it is bound to a named game function
#include <windows.h>

class NiRefObj_shadowlightshader
{
public:
    unsigned int unk00;
    union
    {
        unsigned int m_uiRefCount;
        long m_iObjectReferenceCount;
        long m_ref;
    };

    ~NiRefObj_shadowlightshader();
    void vfn_00();
    void v00();
    void v04();
    void v0();
    void DeleteThis() throw();

    void IncRefCount() throw()
    {
        InterlockedIncrement((volatile long*)&m_uiRefCount);
    }

    void DecRefCount() throw()
    {
        if (InterlockedDecrement((volatile long*)&m_uiRefCount) == 0)
            DeleteThis();
    }
};
// The legacy declarations below use these shared base and container definitions.
#define FNV_LAYOUT_SUPPORT_H
#define FNV_NIREFOBJECT_H
#define FNV_JOIN_IMPL(a, b) a##b
#define FNV_JOIN(a, b) FNV_JOIN_IMPL(a, b)
#define FNV_STATIC_ASSERT(condition) typedef char FNV_JOIN(fnv_static_assert_, __LINE__)[(condition) ? 1 : -1]
#include "../../include/NiAVObject.h"
#include "NiMemObject.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

inline unsigned int NiAtomicIncrement(unsigned int& value)
{
    return InterlockedIncrement(reinterpret_cast<volatile long*>(&value));
}
inline unsigned int NiAtomicSubtract(unsigned int& value)
{
    return InterlockedDecrement(reinterpret_cast<volatile long*>(&value));
}
inline void NiRefObject::IncRefCount()
{
    NiAtomicIncrement(m_uiRefCount);
}
inline void NiRefObject::DecRefCount()
{
    if (NiAtomicSubtract(m_uiRefCount) == 0)
        DeleteThis();
}
inline NiRefObject::NiRefObject() : m_uiRefCount(0)
{
    NiAtomicIncrement(ms_lObjectCount);
}

template <class T> inline NiPointer<T>::NiPointer()
{
    m_pObject = 0;
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}
template <class T> inline NiPointer<T>::NiPointer(T* pkNew)
{
    m_pObject = pkNew;
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}
template <class T> inline NiPointer<T>::NiPointer(const NiPointer& kSrc)
{
    m_pObject = kSrc.m_pObject;
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}
template <class T> inline NiPointer<T>::~NiPointer()
{
    if (m_pObject != 0)
        m_pObject->DecRefCount();
}
template <class T> inline NiPointer<T>& NiPointer<T>::operator=(T* pkNew)
{
    if (m_pObject != pkNew)
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
        m_pObject = pkNew;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    return *this;
}
template <class T> inline NiPointer<T>& NiPointer<T>::operator=(const NiPointer& kSrc)
{
    if (m_pObject != kSrc.m_pObject)
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
        m_pObject = kSrc.m_pObject;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    return *this;
}
template <class T> inline NiPointer<T>::operator T*() const { return m_pObject; }
template <class T> inline T* NiPointer<T>::operator->() const { return m_pObject; }

#include "shadowlightshader_decls.h"

// These shared declarations use the same reference-count operations as NiRefObject.
inline void NiD3DShaderConstantMap::IncRefCount() { NiRefObject::IncRefCount(); }
inline void NiD3DShaderConstantMap::DecRefCount() { NiRefObject::DecRefCount(); }
inline void NiShaderConstantMapEntry::IncRefCount() { NiRefObject::IncRefCount(); }
inline void NiShaderConstantMapEntry::DecRefCount() { NiRefObject::DecRefCount(); }
#include "../../include/BSFaceGenMorphData.h"
#include "../../include/BSShader.h"
#include "../../include/BSShaderAccumulator.h"
#include "../../include/GO.h"
#include "../../include/NiD3DPass.h"
#include "../../include/NiD3DPixelShader.h"
#include "../../include/NiD3DVertexShader.h"
#include "../../include/NiShaderConstantMapEntry.h"
#include "../../include/Vec4.h"
class D3DRenderStateGroup
{
public:
    static D3DRenderStateGroup* GetCurrentRenderStateGroup();
    void SetRenderState(unsigned int state, unsigned int value, bool save);
};

inline void NiD3DPass::IncRefCount() { ++m_uiRefCount; }
inline void NiD3DPass::DecRefCount()
{
    if (--m_uiRefCount == 0)
        DestroyPass();
}
inline D3DRenderStateGroup* NiD3DPass::GetRenderStateGroup()
{
    if (!m_pkRenderStateGroup)
        m_pkRenderStateGroup = D3DRenderStateGroup::GetCurrentRenderStateGroup();
    return m_pkRenderStateGroup;
}
#include "../../include/MemoryManager.h"
#include "../../include/NiBound.h"
#include "../../include/NiPoint3.h"

// The shared GetEntry overloads currently place the string overload at 0x74.
// This unit calls the game's string lookup at vtable offset 0x70.
inline NiShaderConstantMapEntry* GetConstantMapEntry(NiD3DShaderConstantMap* map, const char* name)
{
    typedef NiShaderConstantMapEntry* (__thiscall* LookupFunction)(NiD3DShaderConstantMap*, const char*);
    return (*reinterpret_cast<LookupFunction**>(map))[0x70 / sizeof(void*)](map, name);
}

// Lazily creates the four NiD3DShaderConstantMap objects, registers their shader constants and caches the resulting handles in globals.
// @fnv 0x00b7e430
// src: XBOX_RETAIL_PDB 0x00b7e430
// pdb: ShadowLightShader::CreateConstantMaps | ShadowLightShader.obj | retail, string-set bridge, high
// pdb locals: uiDefinedMatrixFlags, uiConstantPoint4Flags, uiConstantMatrixFlags, uiConstantPoint1Flags
void ShadowLightShader::CreateConstantMaps()
{
    if (!m_spSecondShaderConstantMap.m_pObject)
    {
        m_spSecondShaderConstantMap = new NiD3DShaderConstantMap(m_pShaderObject, 0u);
        m_spSecondShaderConstantMap.m_pObject->AddConstant8(kDistantLODConstantName, 0x20000009, 0, g_emptyTopicInfoPrompt_01011584, 0x0, 0, 0, false);
        m_spSecondShaderConstantMap.m_pObject->AddConstant8("SkinWorldViewProjTranspose", 0x20000009, 1, g_emptyTopicInfoPrompt_01011584, 0x0, 0,
                                                      0, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("ShadowProj", 0x10000009, 0, 18, 4, g_emptyTopicInfoPrompt_01011584, 0x40, 4,
                                                        g_kShadowLightMatrixConstant, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("SkinWorldTranspose", 0x10000009, 0, 9, 4, g_emptyTopicInfoPrompt_01011584, 0x40,
                                                        4, g_afShadowLightTransformData, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("WorldTranspose", 0x10000009, 0, 8, 4, g_emptyTopicInfoPrompt_01011584, 0x40, 4,
                                                        g_kShadowLightTransposedMatrix, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("ShadowProjData", 0x10000007, 0, 22, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                        g_kShadowLightFogColor, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("ShadowProjTransform", 0x10000007, 0, 23, 1, g_emptyTopicInfoPrompt_01011584, 0x10,
                                                        4, g_afShadowProjTransform, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("HighDetailRange", 0x10000007, 0, 12, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                        g_afHighDetailRange, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("LightData", 0x10000009, 0, 25, 10, g_emptyTopicInfoPrompt_01011584, 0xa0, 4,
                                                        g_afLightPositionRadiusArray, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant(kShadowLightConstantNameRegister14, 0x10000007, 0, 14, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                        g_kFogParamConstant, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant(kShadowLightConstantNameRegister15, 0x10000007, 0, 15, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                        g_kFogColorConstant, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("EyePosition", 0x10000007, 0, 16, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                        g_afEyePositionConstant, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("BoundCenter", 0x10000007, 0, 24, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                        g_fWorldBoundCenterX, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("LODLandParams", 0x10000007, 0, 19, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                        g_afLODLandParams, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("DepthData", 0x10000007, 0, 17, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                        shaderConstant_011fd954, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("PrevWorldViewPT", 0x10000009, 0, 35, 4, g_emptyTopicInfoPrompt_01011584, 0x40, 4,
                                                        g_afPrevWorldViewPT, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("PrevWorldViewT", 0x10000009, 0, 39, 4, g_emptyTopicInfoPrompt_01011584, 0x40, 4,
                                                        g_afPrevWorldViewT, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("BoneMatrix3", 0x20000009, 1179648, 44, 54, 0, 0x0, 0, 0,
                                                        false);
        m_spSecondShaderConstantMap.m_pObject->AddConstant8("WorldViewTranspose", 0x20000009, 4, g_emptyTopicInfoPrompt_01011584, 0x0, 0, 0,
                                                      false);
        m_spSecondShaderConstantMap.m_pObject->AddConstant8("SkinWorldViewTranspose", 0x20000009, 5, g_emptyTopicInfoPrompt_01011584, 0x0, 0, 0,
                                                      false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("Time", 0x10000004, 0, 13, 1, g_emptyTopicInfoPrompt_01011584, 0x4, 4,
                                                        g_afTimeScrollAngleConstant, false);
        m_spSecondShaderConstantMap.m_pObject->SetConstant("PrevBoneMatrix3", 0x10000009, 0, 98, 54, g_emptyTopicInfoPrompt_01011584, 0x360,
                                                        4, g_afPrevBoneMatrix3, false);
        g_aspSecondMapConstantEntries = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, kDistantLODConstantName);
        g_spWorldTransposeConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "WorldTranspose");
        g_spSkinWorldTransposeConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "SkinWorldTranspose");
        g_spSkinWorldViewProjTransposeConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "SkinWorldViewProjTranspose");
        g_spShadowProjConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "ShadowProj");
        g_spShadowProjDataConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "ShadowProjData");
        g_spShadowProjTransformConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "ShadowProjTransform");
        g_spHighDetailRangeConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "HighDetailRange");
        g_spLightDataConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "LightData");
        g_spShadowLightNamedConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, kShadowLightConstantNameRegister14);
        g_spSecondMapNamedConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, kShadowLightConstantNameRegister15);
        g_spEyePositionConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "EyePosition");
        g_spBoneMatrix3ConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "BoneMatrix3");
        g_spWorldViewTransposeConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "WorldViewTranspose");
        g_spSkinWorldViewTransposeConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "SkinWorldViewTranspose");
        g_spTimeConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "Time");
        g_spBoundCenterConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "BoundCenter");
        g_spLODLandParamsConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "LODLandParams");
        g_spDepthDataConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "DepthData");
        g_spPrevWorldViewPTConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "PrevWorldViewPT");
        g_spPrevWorldViewTConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "PrevWorldViewT");
        g_spPrevBoneMatrix3ConstantEntry = GetConstantMapEntry(m_spSecondShaderConstantMap.m_pObject, "PrevBoneMatrix3");
        spDefaultVertexConstantMap = m_spSecondShaderConstantMap;
    }
    if (!m_spFirstShaderConstantMap.m_pObject)
    {
        m_spFirstShaderConstantMap = new NiD3DShaderConstantMap(m_pShaderObject, 2u);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("eye dir", 0x10000007, 0, 0, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_afEyeDirectionConstant, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant(kShadowLightConstantNameRegister1, 0x10000007, 0, 1, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_akTintColorConstants, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("LightColors", 0x10000009, 0, 3, 10, g_emptyTopicInfoPrompt_01011584, 0xa0, 4,
                                                       g_akShaderTintColors, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("Light Direction", 0x10000007, 0, 18, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_afLightPositionRadiusArray, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("Light Position0", 0x10000007, 0, 19, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_kShadowLightDefaultColor_0, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("Light Position1", 0x10000007, 0, 20, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_kShadowLightDefaultColor_1, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("Light Position2", 0x10000007, 0, 21, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_kShadowLightDefaultColor_2, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("Light Position3", 0x10000007, 0, 22, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_afVertexConstantAfterLightArray, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("Emittance Color", 0x10000007, 0, 2, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_kShadowLightColorConstant, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("EyePosition", 0x10000007, 0, 17, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_afEyePositionConstant, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("Toggles", 0x10000007, 0, 27, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_kShadowLightFogColorConstant, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("HairTint", 0x10000007, 0, 28, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_kShadowLightDefaultColor, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("STBBColorConstants", 0x10000007, 0, 30, 1, g_emptyTopicInfoPrompt_01011584, 0x10,
                                                       4, g_kShadowLightPassConstant, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("LODTEXPARAMS", 0x10000007, 0, 31, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                       g_afLODTexParams, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("RefractionParams", 0x10000004, 0, 29, 1, g_emptyTopicInfoPrompt_01011584, 0x4, 4,
                                                       g_afRefractionPowerConstant, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("FogParams", 0x10000004, 0, 14, 1, g_emptyTopicInfoPrompt_01011584, 0x4, 4,
                                                       g_afEffectPlaneConstant, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("FogColor", 0x10000004, 0, 15, 1, g_emptyTopicInfoPrompt_01011584, 0x4, 4,
                                                       g_afVertexConstantAfterEffectPlane, false);
        m_spFirstShaderConstantMap.m_pObject->SetConstant("FogPlane", 0x10000004, 0, 16, 1, g_emptyTopicInfoPrompt_01011584, 0x4, 4,
                                                       g_afTransformedPlaneConstant, false);
        g_spHairTintConstant = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "HairTint");
        g_aspFirstMapConstantEntries = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "eye dir");
        g_spFirstMapLeadConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, kShadowLightConstantNameRegister1);
        g_spLightColorsConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "LightColors");
        g_spLightDirectionConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "Light Direction");
        g_spLightPosition0ConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "Light Position0");
        g_spLightPosition1ConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "Light Position1");
        g_spLightPosition2ConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "Light Position2");
        g_spLightPosition3ConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "Light Position3");
        g_spEmittanceColorConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "Emittance Color");
        g_spEyePositionConstant = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "EyePosition");
        g_spTogglesConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "Toggles");
        g_spRefractionParamsConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "RefractionParams");
        g_spFogParamsConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "FogParams");
        g_spFogColorConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "FogColor");
        g_spFogPlaneConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "FogPlane");
        g_spLODTexParamsConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "LODTEXPARAMS");
        g_spSTBBColorConstantsConstantEntry = GetConstantMapEntry(m_spFirstShaderConstantMap.m_pObject, "STBBColorConstants");
        spDefaultPixelConstantMap = m_spFirstShaderConstantMap;
    }
    if (!spTexEffectVConstantMap.m_pObject)
    {
        spTexEffectVConstantMap = new NiD3DShaderConstantMap(m_pShaderObject, 0u);
        spTexEffectVConstantMap.m_pObject->AddConstant8(kDistantLODConstantName, 0x20000009, 0, g_emptyTopicInfoPrompt_01011584, 0x0, 0, 0, false);
        spTexEffectVConstantMap.m_pObject->AddConstant8("SkinWorldViewProjTranspose", 0x20000009, 4, g_emptyTopicInfoPrompt_01011584, 0x0, 0, 0,
                                             false);
        spTexEffectVConstantMap.m_pObject->SetConstant("BoneMatrix3", 0x20000009, 1179648, 14, 54, 0, 0x0, 0, 0, false);
        spTexEffectVConstantMap.m_pObject->SetConstant("EyePosition", 0x10000007, 0, 8, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4, g_afEyePositionConstant,
                                               false);
        spTexEffectVConstantMap.m_pObject->SetConstant("U Offset", 0x10000004, 0, 9, 1, g_emptyTopicInfoPrompt_01011584, 0x4, 4, g_fTexEffectUOffset,
                                               false);
        spTexEffectVConstantMap.m_pObject->SetConstant("V Offset", 0x10000004, 0, 10, 1, g_emptyTopicInfoPrompt_01011584, 0x4, 4, g_fTexEffectVOffset,
                                               false);
        spTexEffectVConstantMap.m_pObject->SetConstant("Z scaler", 0x10000004, 0, 11, 1, g_emptyTopicInfoPrompt_01011584, 0x4, 4, g_afZScalerConstant,
                                               false);
        spTexEffectVConstantMap.m_pObject->SetConstant("FogParam", 0x10000007, 0, 12, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4, g_kTexEffectFogParam,
                                               false);
        spTexEffectVConstantMap.m_pObject->SetConstant("FogColor", 0x10000007, 0, 13, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4, g_kTexEffectFogColor,
                                               false);
    }
    if (!m_spFillColorConstantMap.m_pObject)
    {
        m_spFillColorConstantMap = new NiD3DShaderConstantMap(m_pShaderObject, 2u);
        m_spFillColorConstantMap.m_pObject->SetConstant("Fill Color", 0x10000007, 0, 0, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                     g_kShadowLightFirstDataVector, false);
        m_spFillColorConstantMap.m_pObject->SetConstant("Rim Color", 0x10000007, 0, 1, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                                                     g_kShadowLightSecondDataVector, false);
        m_spFillColorConstantMap.m_pObject->SetConstant("fVars", 0x10000007, 0, 2, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4, g_fFillColorVarsConstant,
                                                     false);
    }
}

void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma function(memcpy)

struct __declspec(align(16)) Mat16
{
    float m[4][4];
};

// If the global at g_spSkinWorldTransposeConstantEntry has a nonzero byte at offset 8 and param_1 is nonzero, copies an identity 4x4 matrix into g_afShadowLightTransformData.
// @fnv 0x00b79050
// pdb: ShadowLightShader::SetupGeometryConstants_SkinToCube | ShadowLightShader.obj | debug, call graph, low
// pdb params: apSkin
// pdb locals: kD3DMat
void __stdcall ResetTransform(int param_1)
{
    if ((*(char**)&g_spSkinWorldTransposeConstantEntry)[8] != 0 && param_1 != 0)
    {
        Mat16 identityMat;
        identityMat.m[0][1] = identityMat.m[0][2] = identityMat.m[0][3] = identityMat.m[1][0] = identityMat.m[1][2] =
            identityMat.m[1][3] = identityMat.m[2][0] = identityMat.m[2][1] = identityMat.m[2][3] =
                identityMat.m[3][0] = identityMat.m[3][1] = identityMat.m[3][2] = 0.0f;
        identityMat.m[0][0] = identityMat.m[1][1] = identityMat.m[2][2] = identityMat.m[3][3] = 1.0f;
        memcpy((void*)g_afShadowLightTransformData, &identityMat, 0x40);
    }
}

extern float g_fShaderTimeSeconds_011f940c;
extern const double kDouble_3600;
extern const double kDouble_6p28318;

// If the byte at offset 8 of g_spTimeConstantEntry.m_pObject is non-zero, writes a scaled value derived from param_1's int at offset 0xe4 to g_afTimeScrollAngleConstant.
// @fnv 0x00b790d0
// pdb: ShadowLightShader::SetupGeometryConstants_RefractionTime | ShadowLightShader.obj | debug, call graph, low
// pdb params: pprop
void __stdcall UpdateScaledValue(const char* param_1)
{
    if (*((const char*)g_spTimeConstantEntry.m_pObject + 8) != 0)
    {
        *(float*)g_afTimeScrollAngleConstant = (g_fShaderTimeSeconds_011f940c / kDouble_3600) * kDouble_6p28318 * *(const int*)(param_1 + 0xe4);
    }
}


inline Vec4::Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}

extern Vec4 g_akTintColorConstants_011fa0c0_2[];

// For message 0x93/0x1f1-0x1f5 sets an object field from param_2[9]+2, then writes two Vec4 flag vectors into g_akTintColorConstants_011fa0c0_2 based on param_2[11].
// @fnv 0x00b79410
// src: XBOX_DEBUG_PDB 0x00b79410
// pdb: ShadowLightShader::SetupGeometryConstants_LandTextureMask | ShadowLightShader.obj | debug, upstream name already matches, high
// pdb params: epass, apRenderPass
// pdb locals: ic0, bset, ic1, itexture, kmask
void __stdcall ShadowLightShader_SetupGeometryConstants_LandTextureMask(unsigned int epass, unsigned char* apRenderPass)
{
    int iSlotA;
    int iSlotB;

    switch (epass)
    {
    case 0x93:
    case 0x1f1:
    case 0x1f2:
    case 0x1f3:
    case 0x1f4:
    case 0x1f5: {
        iSlotA = 2;
        iSlotB = 3;
        int iValue = apRenderPass[9] + 2;
        if (iValue <= 3)
            iValue = 3;
        *(int*)((char*)g_spLightColorsConstantEntry.m_pObject + 0x20) = iValue;
        break;
    }
    case 0x1f6:
        iSlotA = 0;
        iSlotB = 27;
        break;
    default:
        return;
    }

    int c = apRenderPass[11];
    g_akTintColorConstants_011fa0c0_2[iSlotA] =
        Vec4(c == 1 ? 1.0f : 0.0f, c == 2 ? 1.0f : 0.0f, c == 3 ? 1.0f : 0.0f, c == 4 ? 1.0f : 0.0f);
    g_akTintColorConstants_011fa0c0_2[iSlotB] =
        Vec4(c == 5 ? 1.0f : 0.0f, c == 6 ? 1.0f : 0.0f, c == 7 ? 1.0f : 0.0f, c == 8 ? 1.0f : 0.0f);
}

extern const float fLODFadeOutPercent_default;
extern float g_fRefractionFadeFactor;

// @fnv 0x00b796f0
// src: XBOX_DEBUG_PDB 0x00b796f0
// pdb: ShadowLightShader::SetupGeometryConstants_RefractionPower | ShadowLightShader.obj | debug, upstream name already matches, high
// pdb params: pprop
void __stdcall ShadowLightShader_SetupGeometryConstants_RefractionPower(const char* pprop)
{
    if (*((const char*)g_spRefractionParamsConstantEntry.m_pObject + 8) != 0)
    {
        *const_cast<float*>(g_afRefractionPowerConstant) = *(const float*)(pprop + 0xe0);
        if ((*(const unsigned int*)(pprop + 0x24) & 0x10) > 0)
            g_fRefractionFadeFactor = fLODFadeOutPercent_default;
        else
            g_fRefractionFadeFactor = 1.0f;
    }
}

extern float g_fLODTexParamsY;
extern float g_fLODTexParamsZ;
extern float g_fLODTexParamsW;

struct Float4
{
    float x, y, z, w;
};

// If the byte at offset 8 of g_spLODTexParamsConstantEntry.m_pObject is non-zero, copies four floats from param_1[0x3c..0x3f] into g_afLODTexParams as a Float4.
// @fnv 0x00b798c0
// src: XBOX_DEBUG_PDB 0x00b798c0
// pdb: ShadowLightShader::SetupGeometryConstants_LODTexParams | ShadowLightShader.obj | debug, upstream name already matches, high
// pdb params: pprop
// pdb locals: texparams
void __stdcall ShadowLightShader_SetupGeometryConstants_LODTexParams(const float* pprop)
{
    if (*reinterpret_cast<const char*>(reinterpret_cast<const char*>(g_spLODTexParamsConstantEntry.m_pObject) + 8) != 0)
    {
        Float4 v;
        v.x = pprop[0x3c];
        v.y = pprop[0x3d];
        v.w = pprop[0x3e];
        v.z = pprop[0x3f];

        *reinterpret_cast<Float4*>(const_cast<float*>(g_afLODTexParams)) = v;
    }
}

// Assigns pObj to the NiPointer at pThis+0x5c, releasing the old object and incrementing the new one's reference count.
// @fnv 0x00b79950
// src: XBOX_DEBUG_PDB 0x00b79950
// pdb: NiD3DPass::SetVertexShader | NiXenonErrorShader.obj | debug, upstream name already matches, high
// pdb params: pkVertexShader
void __fastcall NiD3DPass_SetVertexShader(char* pkVertexShader, int, NiRefObject* pObj)
{
    NiPointer<NiRefObject>& spMember = *(NiPointer<NiRefObject>*)(pkVertexShader + 0x5c);
    if (spMember.m_pObject != pObj)
    {
        if (spMember.m_pObject)
            spMember.m_pObject->DecRefCount();

        spMember.m_pObject = pObj;

        if (spMember.m_pObject)
            spMember.m_pObject->IncRefCount();
    }
}

class NiMatrix3;
class NiPoint3;

void __cdecl BuildTransformMatrix(float*, NiMatrix3 const&, NiPoint3 const&, float);

// @fnv 0x00b799a0
// src: COMMUNITY 0x00b799a0
void __cdecl NiD3DUtility_GetD3DFromNi_(float* pDest, const char* pTransform)
{
    BuildTransformMatrix(pDest, *(const NiMatrix3*)pTransform, *(const NiPoint3*)(pTransform + 0x24),
                         *(const float*)(pTransform + 0x30));
}

// @fnv 0x00b79db0
void __fastcall SetField60And64(char* thisPtr, int, int aiValue, char b)
{
    *(int*)(thisPtr + 0x60) = aiValue;
    *(thisPtr + 0x64) = b;
}

// @fnv 0x00b7a6f0
// src: COMMUNITY 0x00b7a6f0
int __fastcall ShadowLightShader_GetShaderDeclaration(unsigned char* _this, int, unsigned char* a1, unsigned char* pFlagsSource)
{
    if (*reinterpret_cast<int*>(a1 + 0xbc) != 0)
        return *reinterpret_cast<int*>(_this + 0x70);
    if (pFlagsSource && (*reinterpret_cast<unsigned int*>(pFlagsSource + 0x20) & 0x1000) > 0)
        return *reinterpret_cast<int*>(_this + 0x74);
    if ((*reinterpret_cast<unsigned int*>(pFlagsSource + 0x20) & 0x4000) > 0)
        return *reinterpret_cast<int*>(_this + 0x78);
    return *reinterpret_cast<int*>(_this + 0x6c);
}

extern int g_passTable_011fdff8[];
extern int g_ShadowLightPassStageArrayEnd;

typedef void(__thiscall* Fn128)(void*, int);

// Calls the virtual function at offset 0x128 on self for each int in g_passTable_011fdff8 up to &g_ShadowLightPassStageArrayEnd.
// @fnv 0x00b78a40
// src: XBOX_RETAIL_PDB 0x00b78a40
// pdb: ShadowLightShader::ClearPassStages | ShadowLightShader.obj | retail, upstream name already matches, high
// pdb locals: i
void __fastcall ShadowLightShader_ClearPassStages(void** self)
{
    int* p = g_passTable_011fdff8;
    do
    {
        reinterpret_cast<Fn128*>(*self)[0x128 / 4](self, *p);
        ++p;
    } while (reinterpret_cast<int>(p) < reinterpret_cast<int>(&g_ShadowLightPassStageArrayEnd));
}

extern float g_fShaderRangeDivisor;
extern float g_fFarNearResetValue;

// @fnv 0x00b78a70
// src: XBOX_DEBUG_PDB 0x00b78a70
// pdb: ShadowLightShader::UpdateFarNear | ShadowLightShader.obj | debug, upstream name already matches, high
void ShadowLightShader_UpdateFarNear()
{
    const_cast<float*>(shaderConstant_011fd954)[0] = 1.0f / g_fShaderRangeDivisor;
    g_fFarNearResetValue = 0.0f;
}

extern const double kDouble_15_01015a38;
extern float g_kWorldPositionOffset;
extern float g_fPosAdjustY;
extern float g_fRectCenterX;
extern float g_fRectCenterY;
extern float g_fRectHalfWidth;
extern float g_fRectHalfHeight;



// @fnv 0x00b79100
// src: XBOX_DEBUG_PDB 0x00b79100
// pdb: ShadowLightShader::SetupGeometryConstants_HighDetailRange | ShadowLightShader.obj | debug, upstream name already matches, high
// pdb params: apGeometry
// pdb locals: adjustedLoadedRange, ploadedRange
void __stdcall ShadowLightShader_SetupGeometryConstants_HighDetailRange(int apGeometry)
{
    if ((*reinterpret_cast<char**>(&g_spHighDetailRangeConstantEntry))[8])
    {
        Vec4 v;
        v.x = g_fRectCenterX - g_kWorldPositionOffset;
        v.y = g_fRectCenterY - g_fPosAdjustY;
        v.z = g_fRectHalfWidth - kDouble_15_01015a38;
        v.w = g_fRectHalfHeight - kDouble_15_01015a38;
        *reinterpret_cast<Vec4*>(const_cast<float*>(g_afHighDetailRange)) = v;
    }
}

extern NiBound g_defaultBound;
extern float g_kWorldPositionOffset;
extern float g_fPosAdjustY;
extern float g_fPosAdjustZ;
extern float g_fWorldBoundCenterY;
extern float g_fWorldBoundCenterZ;

// @fnv 0x00b79180
// src: COMMUNITY 0x00b79180
// pdb: ShadowLightShader::PostGeometry | ShadowLightShader.obj | retail, object-file run extension, low
// pdb note: debug build links it to ShadowLightShader::SetupGeometryConstants_WorldBoundCenter
// pdb params: apState
// pdb locals: auiCurrentPass, pprop
void __stdcall ShadowLightShader_SetupGeometryConstants_WorldBoundCenter(void* param_1)
{
    NiShaderConstantMapEntry* p = *(NiShaderConstantMapEntry**)(void*)&g_spBoundCenterConstantEntry;
    if (*(unsigned char*)((unsigned char*)p + 8) != 0)
    {
        float* pFloats = *(float**)((unsigned char*)param_1 + 0x20);
        if (pFloats == 0)
            pFloats = (float*)&g_defaultBound;

        float vals[3];
        vals[0] = pFloats[0] - g_kWorldPositionOffset;
        vals[1] = pFloats[1] - g_fPosAdjustY;
        vals[2] = pFloats[2] - g_fPosAdjustZ;
        *(float*)g_fWorldBoundCenterX = vals[0];
        g_fWorldBoundCenterY = vals[1];
        g_fWorldBoundCenterZ = vals[2];
    }
}


// @fnv 0x00b79930
// src: GUESS 0x00b79930 (confidence: high)
void __fastcall NiD3DPass_ReleasePassReference(NiD3DPass** slot)
{
    NiD3DPass* p = *slot;
    if (p && --p->m_uiRefCount == 0)
        p->DestroyPass();
}

extern MemoryManager g_memoryManager;
inline void* GO::operator new[](std::size_t size)
{
    return g_memoryManager.Allocate(size);
}


// Allocates an array of count GO objects via GO::operator new[] and returns the pointer.
// @fnv 0x00b79a60
GO* __cdecl AllocateGOArray(unsigned int count)
{
    return new GO[count];
}

struct NiD3DShader_SetUsesNiRenderState_Class
{
    char pad[0x24];
    bool flag;
};

// @fnv 0x00b79d80
// src: COMMUNITY 0x00b79d80
bool __fastcall NiD3DShader_SetUsesNiRenderState(NiD3DShader_SetUsesNiRenderState_Class* self, int edx, bool value)
{
    self->flag = value;
    return true;
}

struct NiD3DShaderInterface_SetIsBestImplementation_Class
{
    char pad[0x20];
    bool flag;
};

// Stores the given boolean value into the flag field of the object.
// @fnv 0x00b79da0
// src: XBOX_PDB 0x00b79da0
void __fastcall NiD3DShaderInterface_SetIsBestImplementation(NiD3DShaderInterface_SetIsBestImplementation_Class* self, int edx, bool value)
{
    self->flag = value;
}

extern const char ParallaxShader_ms_RTTI_base[];

// @fnv 0x00b79dd0
// src: COMMUNITY 0x00b79dd0
const char* __cdecl ShadowLightShader_GetRTTI()
{
    return ParallaxShader_ms_RTTI_base;
}

extern int _fnv_particle_shader_renderer_level;

struct ReloadShaders_Class
{
    void __thiscall ShadowLightShader_PresetZOnlyPasses_1x();
    void __thiscall ShadowLightShader_PresetAmbientPasses_1x();
    void __thiscall ConfigureRenderPasses();
    void __thiscall InitGraphicsResources();
    void __thiscall ShadowLightShader_PresetDiffuseDirPasses_1x();
    void __thiscall ShadowLightShader_PresetTexturePasses_1x();
    void __thiscall ShadowLightShader_PresetSpecularPasses_1x();
    void __thiscall ShadowLightShader_PresetEnvMapPasses_1x();
    void __thiscall ShadowLightShader_PresetFogPasses_1x();
    void __thiscall ConfigureBeamPasses();
    void __thiscall ShadowLightShader_PresetLandscape_1x();
    void __thiscall ShadowLightShader_PresetADTPasses_2x();
    void __thiscall ShadowLightShader_PresetADTSPasses_2x();
    void __thiscall ShadowLightShader_PresetADPasses_2x();
    void __thiscall ShadowLightShader_PresetDiffusePasses_2x();
    void __thiscall ShadowLightShader_PresetSpecularPasses_2x();
    void __thiscall ShadowLightShader_PresetEnvMapPasses_2x();
    void __thiscall ShadowLightShader_PresetLandscape_2x();
    void __thiscall ShadowLightShader_PresetTextureEffectPasses_2x();
    void __thiscall ShadowLightShader_PresetRenderNormalsPasses_2x();
    void __thiscall ShadowLightShader_PresetDepthPasses_2x();
    void __thiscall ShadowLightShader_PresetVelocityPasses_2x();
    void __thiscall ShadowLightShader_PresetLocalMapPasses_2x();
    void __thiscall ShadowLightShader_PresetWaterFogPasses_2x();
    void __thiscall ShadowLightShader_ReloadShaders();
};

// @fnv 0x00b78980
// src: XBOX_RETAIL_PDB 0x00b78980
// pdb: ShadowLightShader::ReloadShaders | ShadowLightShader.obj | retail, object-file gap fill, high
void __thiscall ReloadShaders_Class::ShadowLightShader_ReloadShaders()
{
    ((void(__thiscall*)(void*))(*(void***)this)[0x51])(this);
    ShadowLightShader_PresetZOnlyPasses_1x();
    ShadowLightShader_PresetAmbientPasses_1x();
    ConfigureRenderPasses();
    InitGraphicsResources();
    ShadowLightShader_PresetDiffuseDirPasses_1x();
    ShadowLightShader_PresetTexturePasses_1x();
    ShadowLightShader_PresetSpecularPasses_1x();
    ShadowLightShader_PresetEnvMapPasses_1x();
    ShadowLightShader_PresetFogPasses_1x();
    ConfigureBeamPasses();
    if (_fnv_particle_shader_renderer_level >= 2)
    {
        ShadowLightShader_PresetADPasses_2x();
        ShadowLightShader_PresetADTPasses_2x();
        ShadowLightShader_PresetADTSPasses_2x();
        ShadowLightShader_PresetDiffusePasses_2x();
        ShadowLightShader_PresetSpecularPasses_2x();
        ShadowLightShader_PresetEnvMapPasses_2x();
        ShadowLightShader_PresetLandscape_2x();
        ShadowLightShader_PresetRenderNormalsPasses_2x();
        ShadowLightShader_PresetDepthPasses_2x();
        ShadowLightShader_PresetVelocityPasses_2x();
        ShadowLightShader_PresetLocalMapPasses_2x();
        ShadowLightShader_PresetTextureEffectPasses_2x();
        ShadowLightShader_PresetWaterFogPasses_2x();
    }
    else
    {
        ShadowLightShader_PresetLandscape_1x();
    }
}

namespace fnv_UpdateEyePosition {
struct UpdateEyePosition_Matrix
{
    float m[16];
};
void* __stdcall BSTransformCoord_00ee6df8(NiPoint3* out, const NiPoint3* v, const UpdateEyePosition_Matrix* m);
extern float g_kWorldPositionOffset;
extern float g_fPosAdjustY;
extern float g_fPosAdjustZ;
extern float g_kBSOrigin_011fa2a0;
extern float g_fEyePosOverrideY;
extern float g_fEyePosOverrideZ;

// @fnv 0x00b78ef0
// pdb: ShadowLightShader::SetupGeometryConstants_EyePos | ShadowLightShader.obj | debug, call graph, low
// pdb params: epass, aWorld, d3dInvWorld
// pdb locals: eyepos, vEyeObjectPos, vEyePos, vEyeDir
void __stdcall UpdateEyePosition(unsigned int type, char* geom, UpdateEyePosition_Matrix matrix)
{
    if ((*(char**)&g_spEyePositionConstantEntry)[8] || (*(char**)&g_spEyePositionConstant)[8])
    {
        float* eyePos = (float*)g_afEyePositionConstant;
        float* eyeDir = (float*)g_afEyeDirectionConstant;
        switch (type)
        {
        case 0x244:
        case 0x245:
        case 0x246:
        case 0x247:
        case 0x248:
        case 0x249:
        case 0x24a:
        case 0x24b: {
            NiPoint3& pos = *(NiPoint3*)matrix.m;
            pos.x = g_kBSOrigin_011fa2a0;
            pos.y = g_fEyePosOverrideY;
            pos.z = g_fEyePosOverrideZ;
            NiPoint3 dir;
            dir.x = pos.x - *(float*)(geom + 0x24);
            dir.y = pos.y - *(float*)(geom + 0x28);
            dir.z = pos.z - *(float*)(geom + 0x2c);
            dir.ComputeMagnitude();
            eyeDir[0] = dir.x;
            eyeDir[1] = dir.y;
            eyeDir[2] = dir.z;
            eyeDir[3] = 0.0f;
            pos.x -= g_kWorldPositionOffset;
            pos.y -= g_fPosAdjustY;
            pos.z -= g_fPosAdjustZ;
            eyePos[0] = pos.x;
            eyePos[1] = pos.y;
            eyePos[2] = pos.z;
            eyePos[3] = 1.0f;
            break;
        }
        default: {
            NiPoint3 out;
            NiPoint3 pos;
            pos.x = g_kBSOrigin_011fa2a0;
            pos.y = g_fEyePosOverrideY;
            pos.z = g_fEyePosOverrideZ;
            BSTransformCoord_00ee6df8(&out, &pos, &matrix);
            eyePos[0] = out.x;
            eyePos[1] = out.y;
            eyePos[2] = out.z;
            eyePos[3] = *(float*)(geom + 0x30);
            break;
        }
        }
    }
}
}  // namespace fnv_UpdateEyePosition

struct BSFogProperty;
BSFogProperty* __cdecl BSShaderManager_GetFogProperty(int);
extern unsigned char g_ucCurrentSceneGraphIndex;
extern float kFloat_0p00390625;
extern float g_fShaderToggleConstantY;
extern float g_fShaderGeometryAlpha;
extern float g_fShaderAlphaConstant;
struct GeomS
{
    virtual void Gb0();
    virtual void Gb1();
    virtual void Gb2();
    virtual void Gb3();
    virtual void Gb4();
    virtual void Gb5();
    virtual void Gb6();
    virtual void Gb7();
    virtual void Gb8();
    virtual void Gb9();
    virtual void Gb10();
    virtual void Gb11();
    virtual void Gb12();
    virtual void Gb13();
    virtual void Gb14();
    virtual void Gb15();
    virtual void Gb16();
    virtual void Gb17();
    virtual void Gb18();
    virtual void Gb19();
    virtual void Gb20();
    virtual void Gb21();
    virtual void Gb22();
    virtual void Gb23();
    virtual void Gb24();
    virtual void Gb25();
    virtual void Gb26();
    virtual void Gb27();
    virtual void Gb28();
    virtual void Gb29();
    virtual void Gb30();
    virtual void Gb31();
    virtual void Gb32();
    virtual void Gb33();
    virtual void Gb34();
    virtual void Gb35();
    virtual void Gb36();
    virtual void Gb37();
    virtual void Gb38();
    virtual void Gb39();
    virtual void Gb40();
    virtual void Gb41();
    virtual void Gb42();
    virtual void Gb43();
    virtual void Gb44();
    virtual void Gb45();
    virtual void Gb46();
    virtual void Gb47();
    virtual void Gb48();
    virtual void Gb49();
    virtual void Gb50();
    virtual void Gb51();
    virtual void Gb52();
    virtual void Gb53();
    virtual void Gb54();
    virtual void Gb55();
    virtual void Gb56();
    virtual void Gb57();
    virtual void Gb58();
    virtual void Gb59();
    virtual void Gb60();
    virtual int GetFlag(int, int);
};
struct GeomData
{
    char pad[0x20];
    unsigned int uiFlags;
    char pad24[0xc];
    float fAlpha;
};
struct PropS
{
    char pad[8];
    unsigned char bFlag;
};
struct MatS
{
    char pad[0x18];
    unsigned short usFlags;
    unsigned char ucAlpha;
    unsigned short GetField(unsigned short usMask, unsigned short usPos) const
    {
        return (unsigned short)((usFlags & usMask) >> usPos);
    }
    bool GetBit(unsigned short usMask) const
    {
        return (usFlags & usMask) != 0;
    }
};
struct ShaderS
{
    virtual void Va0();
    virtual void Va1();
    virtual void Va2();
    virtual void Va3();
    virtual void Va4();
    virtual void Va5();
    virtual void Va6();
    virtual void Va7();
    virtual void Va8();
    virtual void Va9();
    virtual void Va10();
    virtual void Va11();
    virtual void Va12();
    virtual void Va13();
    virtual void Va14();
    virtual void Va15();
    virtual void Va16();
    virtual void Va17();
    virtual void Va18();
    virtual void Va19();
    virtual void Va20();
    virtual void Va21();
    virtual void Va22();
    virtual void Va23();
    virtual void Va24();
    virtual void Va25();
    virtual void Va26();
    virtual void Va27();
    virtual void Va28();
    virtual void Va29();
    virtual void Va30();
    virtual void Va31();
    virtual void Va32();
    virtual void Va33();
    virtual void Va34();
    virtual void Va35();
    virtual void Va36();
    virtual void Va37();
    virtual void Va38();
    virtual void Va39();
    virtual void Va40();
    virtual void Va41();
    virtual void Va42();
    virtual void Va43();
    virtual void Va44();
    virtual void Va45();
    virtual void Va46();
    virtual void Va47();
    virtual void Va48();
    virtual void Va49();
    virtual void Va50();
    virtual void Va51();
    virtual void Va52();
    virtual void Va53();
    virtual void Va54();
    virtual void Va55();
    virtual void Va56();
    virtual void Va57();
    virtual void Va58();
    virtual void Va59();
    virtual void Va60();
    virtual void Va61();
    virtual void Va62();
    virtual void Va63();
    virtual void Va64();
    virtual void Va65();
    virtual void Va66();
    virtual void Va67();
    virtual void Va68();
    virtual void Va69();
    virtual void Va70();
    virtual void Va71();
    virtual void Va72();
    virtual void Va73();
    virtual void Va74();
    virtual void Va75();
    virtual void Va76();
    virtual void Va77();
    virtual void Va78();
    virtual void Va79();
    virtual void Va80();
    virtual void Va81();
    virtual void Va82();
    virtual void Va83();
    virtual void Va84();
    virtual void SetFog(void*, BSFogProperty*, void*);
    void ShadowLightShader_UpdateTogglesConstantLand(void*, int, GeomS*, int);
    void ApplyFogAndAlpha(unsigned int uiPass, void* pArg2, GeomS* pGeom, void* pArg4, PropS* pProp, MatS* pMatrix);
};

// Sets fog or pass-specific state, then updates g_fShaderAlphaConstant/g_fShaderGeometryAlpha alpha values from the geometry and material flags.
// @fnv 0x00b795b0
// pdb: ShadowLightShader::SetupGeometryConstants_Toggles | ShadowLightShader.obj | debug, call graph, low
// pdb params: epass, pgeometry, pprop, pmaterialProperty, apRenderPass, palphaProp
// pdb locals: pmasktex
void ShaderS::ApplyFogAndAlpha(unsigned int uiPass, void* pArg2, GeomS* pGeom, void* pArg4, PropS* pProp, MatS* pMatrix)
{
    if (!(*(char**)&g_spTogglesConstantEntry)[8])
        return;
    if (uiPass - 0x1f7 <= 0x37)
        ShadowLightShader_UpdateTogglesConstantLand(pArg2, 0, pGeom, 0);
    else
        SetFog(pArg2, BSShaderManager_GetFogProperty(g_ucCurrentSceneGraphIndex), pArg4);
    if (pProp && !pProp->bFlag)
        g_fShaderToggleConstantY = 0.0f;
    if (!((((GeomData*)pGeom)->uiFlags & 0x4000) > 0) && (uiPass < 0x248 || uiPass > 0x24b))
    {
        if ((unsigned char)(pMatrix->usFlags >> 9) & 1)
        {
            float fRef = pMatrix->ucAlpha;
            float fAlpha = 1.0 > fRef ? 1.0f : fRef;
            g_fShaderAlphaConstant = fAlpha / 255.0;
        }
        else
        {
            g_fShaderAlphaConstant = pMatrix->GetBit(1) ? kFloat_0p00390625 : 0.0f;
        }
        return;
    }
    if (uiPass - 0x248 <= 3)
    {
        g_fShaderAlphaConstant = pGeom->GetFlag(5, 0) ? 1.0f : 0.0f;
        g_fShaderGeometryAlpha = ((GeomData*)pGeom)->fAlpha;
    }
}

namespace fnv_ResetShaderState {
void* _fnv_zlib_memset(void*, int, unsigned int);
extern NiPointer<NiShaderConstantMapEntry> g_aspShadowLightVertexShaders[156];
extern NiPointer<NiShaderConstantMapEntry> shaderModel1Programs_011fda48[208];
extern NiD3DPass* g_passTable_011fdff8[759];
extern int g_auiShaderPassEnableMasks[759];
extern int g_auiShaderPassEnableTable[759];
extern int g_aiShaderPassMaskTable[759];
extern int g_aiShaderPassCacheTable[759];

// Initializes the shader system, clears constant map entries and pass arrays, releases stored passes, and zeroes the shader state buffers.
// @fnv 0x00b7a170
// pdb: ShadowLightShader::Initialize | ShadowLightShader.obj | retail, object-file run extension, low
// pdb locals: i
bool __fastcall ResetShaderState(BSShader* shader)
{
    shader->BSShader::Initialize();
    int i;
    for (i = 0; i < 156; i++)
        g_aspShadowLightVertexShaders[i] = 0;
    for (i = 0; i < 208; i++)
        shaderModel1Programs_011fda48[i] = 0;
    for (i = 0; i < 759; i++)
    {
        NiD3DPass* pPass = g_passTable_011fdff8[i];
        if (pPass)
        {
            if (--pPass->m_uiRefCount == 0)
                pPass->DestroyPass();
            g_passTable_011fdff8[i] = 0;
        }
    }
    for (i = 0; i < 22; i++)
        (&g_aspSecondMapConstantEntries)[i] = 0;
    for (i = 0; i < 22; i++)
        (&g_aspFirstMapConstantEntries)[i] = 0;
    _fnv_zlib_memset(g_auiShaderPassEnableMasks, 0, 0xbdc);
    _fnv_zlib_memset(g_auiShaderPassEnableTable, 0, 0xbdc);
    _fnv_zlib_memset(g_aiShaderPassMaskTable, 0, 0xbdc);
    _fnv_zlib_memset(g_aiShaderPassCacheTable, 0, 0xbdc);
    return true;
}
}  // namespace fnv_ResetShaderState

namespace fnv_InitializePasses {
extern NiPointer<NiD3DPass> g_passTable_011fdff8[0x2f7];
extern NiD3DVertexShader* g_aspShadowLightVertexShaders;
extern int _fnv_particle_shader_renderer_level;
struct ReloadShaders_Class
{
    void ShadowLightShader_PresetAmbientPasses_1x();
    void ConfigureRenderPasses();
    void InitGraphicsResources();
    void ShadowLightShader_PresetDiffuseDirPasses_1x();
    void ShadowLightShader_PresetTexturePasses_1x();
    void ShadowLightShader_PresetSpecularPasses_1x();
    void ShadowLightShader_PresetEnvMapPasses_1x();
    void ShadowLightShader_PresetFogPasses_1x();
    void ShadowLightShader_PresetLandscape_1x();
    void ConfigureBeamPasses();
    void ShadowLightShader_PresetZOnlyPasses_1x();
    void ShadowLightShader_PresetConstAlphaPasses_1x();
    void ShadowLightShader_PresetADTPasses_2x();
    void ShadowLightShader_PresetADTSPasses_2x();
    void ShadowLightShader_PresetADPasses_2x();
    void ShadowLightShader_PresetDiffusePasses_2x();
    void ShadowLightShader_PresetSpecularPasses_2x();
    void ShadowLightShader_PresetEnvMapPasses_2x();
    void ShadowLightShader_PresetLandscape_2x();
    void ShadowLightShader_PresetTextureEffectPasses_2x();
    void ShadowLightShader_PresetRenderNormalsPasses_2x();
    void ShadowLightShader_PresetDepthPasses_2x();
    void ShadowLightShader_PresetVelocityPasses_2x();
    void ShadowLightShader_PresetLocalMapPasses_2x();
    void ShadowLightShader_PresetWaterFogPasses_2x();
    bool InitializePasses();
};

// Resets all 0x2f7 NiD3DPass entries to g_aspShadowLightVertexShaders, then runs the base pass setup and, at particle shader level >= 2, the extra setup routines; returns true.
// @fnv 0x00b7a730
bool ReloadShaders_Class::InitializePasses()
{
    for (unsigned int i = 0; i < 0x2f7; i++)
    {
        NiD3DPass::CreateD3DPass(g_passTable_011fdff8[i]);
        g_passTable_011fdff8[i]->m_spVertexShader = g_aspShadowLightVertexShaders;
    }
    ShadowLightShader_PresetZOnlyPasses_1x();
    ShadowLightShader_PresetConstAlphaPasses_1x();
    ShadowLightShader_PresetAmbientPasses_1x();
    ConfigureRenderPasses();
    InitGraphicsResources();
    ShadowLightShader_PresetDiffuseDirPasses_1x();
    ShadowLightShader_PresetTexturePasses_1x();
    ShadowLightShader_PresetSpecularPasses_1x();
    ShadowLightShader_PresetEnvMapPasses_1x();
    ShadowLightShader_PresetFogPasses_1x();
    ConfigureBeamPasses();
    if (_fnv_particle_shader_renderer_level >= 2)
    {
        ShadowLightShader_PresetADPasses_2x();
        ShadowLightShader_PresetADTPasses_2x();
        ShadowLightShader_PresetADTSPasses_2x();
        ShadowLightShader_PresetDiffusePasses_2x();
        ShadowLightShader_PresetSpecularPasses_2x();
        ShadowLightShader_PresetEnvMapPasses_2x();
        ShadowLightShader_PresetLandscape_2x();
        ShadowLightShader_PresetRenderNormalsPasses_2x();
        ShadowLightShader_PresetDepthPasses_2x();
        ShadowLightShader_PresetVelocityPasses_2x();
        ShadowLightShader_PresetLocalMapPasses_2x();
        ShadowLightShader_PresetTextureEffectPasses_2x();
        ShadowLightShader_PresetWaterFogPasses_2x();
    }
    else
    {
        ShadowLightShader_PresetLandscape_1x();
    }
    return true;
}
}  // namespace fnv_InitializePasses

extern "C" void* _fnv_zlib_memset(void*, int, unsigned int);
void __cdecl MakePath(const char* param_1, char* param_2);
int __cdecl sprintf_s(char* buf, unsigned int size, const char* fmt, ...);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* value);
struct RefObj
{
    virtual void Va0();
    virtual void Release();
    long refCount;
};
extern RefObj* g_aspShadowLightVertexShaders[];
extern RefObj* g_aspShadowLightVertexShadersFrom31[];
extern RefObj* g_aspShadowLightVertexShadersFrom53[];
extern int _fnv_particle_shader_renderer_level_011f91c0;
struct ShaderEntry
{
    const char* f00;
    const char* f01;
    const char* f02;
    const char* f03;
    const char* f04;
    const char* f05;
    const char* f06;
    const char* f07;
    const char* f08;
    const char* f09;
    const char* f10;
    const char* f11;
    const char* f12;
    const char* f13;
    const char* f14;
    const char* f15;
    const char* f16;
    const char* f17;
    const char* f18;
};
struct B71
{
    void ShadowLightShader_LoadVertexShaders();
    void* CompileVertexShaderHLSL(char* apFilename, const char** apMacro, const char* apTarget, char* apCacheName);
};
// Fills a shader-entry table and creates/refreshes the vertex shader objects in three global arrays, releasing replaced ones.
// @fnv 0x00b71bf0
// src: XBOX_RETAIL_PDB 0x00b71bf0
// pdb: ShadowLightShader::LoadVertexShaders | ShadowLightShader.obj | retail, unique string literal, high
// pdb locals: pvs1sShader, pvs1Shader, ptempFName, pcacheFName, i, pvs2Filename
void B71::ShadowLightShader_LoadVertexShaders()
{
    ShaderEntry shaderEntries[156];
    char pathBuffers[2][260];
    shaderEntries[125].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[125].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[125].f02, 0, 0x44);
    shaderEntries[126].f00 = 0;
    shaderEntries[126].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[126].f02, 0, 0x44);
    shaderEntries[127].f00 = 0;
    shaderEntries[127].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[127].f02, 0, 0x44);
    shaderEntries[128].f00 = "lighting\\1x\\v\\diffusePt.v.hlsl";
    shaderEntries[128].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[128].f02, 0, 0x44);
    shaderEntries[129].f00 = "lighting\\1x\\v\\diffuseDir.v.hlsl";
    shaderEntries[129].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[129].f02, 0, 0x44);
    shaderEntries[130].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[130].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[130].f02, 0, 0x44);
    shaderEntries[131].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[131].f01 = "VC";
    shaderEntries[131].f02 = "";
    shaderEntries[131].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[131].f04, 0, 0x3c);
    shaderEntries[132].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[132].f01 = "FACEGENBLEND";
    shaderEntries[132].f02 = "";
    shaderEntries[132].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[132].f04, 0, 0x3c);
    shaderEntries[133].f00 = "lighting\\1x\\v\\specularPt.v.hlsl";
    shaderEntries[133].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[133].f02, 0, 0x44);
    shaderEntries[134].f00 = "lighting\\1x\\v\\specularDir.v.hlsl";
    shaderEntries[134].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[134].f02, 0, 0x44);
    shaderEntries[135].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[135].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[135].f02, 0, 0x44);
    shaderEntries[136].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[136].f01 = "FOG";
    shaderEntries[136].f02 = "";
    shaderEntries[136].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[136].f04, 0, 0x3c);
    shaderEntries[137].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[137].f01 = "VC";
    shaderEntries[137].f02 = "";
    shaderEntries[137].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[137].f04, 0, 0x3c);
    shaderEntries[138].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[138].f01 = "FOG";
    shaderEntries[138].f02 = "";
    shaderEntries[138].f03 = "VC";
    shaderEntries[138].f04 = "";
    shaderEntries[138].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[138].f06, 0, 0x34);
    shaderEntries[139].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[139].f01 = "FACEGENBLEND";
    shaderEntries[139].f02 = "";
    shaderEntries[139].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[139].f04, 0, 0x3c);
    shaderEntries[140].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[140].f01 = "FACEGENBLEND";
    shaderEntries[140].f02 = "";
    shaderEntries[140].f03 = "FOG";
    shaderEntries[140].f04 = "";
    shaderEntries[140].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[140].f06, 0, 0x34);
    shaderEntries[141].f00 = "lighting\\1x\\v\\ambDiffuseDirAndPt.v.hlsl";
    shaderEntries[141].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[141].f02, 0, 0x44);
    shaderEntries[142].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[142].f01 = "FOG";
    shaderEntries[142].f02 = "";
    shaderEntries[142].f03 = "NO_TEX";
    shaderEntries[142].f04 = "";
    shaderEntries[142].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[142].f06, 0, 0x34);
    shaderEntries[143].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[143].f01 = "FOG";
    shaderEntries[143].f02 = "";
    shaderEntries[143].f03 = "TEX";
    shaderEntries[143].f04 = "";
    shaderEntries[143].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[143].f06, 0, 0x34);
    shaderEntries[144].f00 = "lighting\\1x\\v\\envmap.v.hlsl";
    shaderEntries[144].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[144].f02, 0, 0x44);
    shaderEntries[145].f00 = "lighting\\1x\\v\\vertDir.v.hlsl";
    shaderEntries[145].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[145].f02, 0, 0x44);
    shaderEntries[146].f00 = "lighting\\1x\\v\\vertDir.v.hlsl";
    shaderEntries[146].f01 = "VC";
    shaderEntries[146].f02 = "";
    shaderEntries[146].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[146].f04, 0, 0x3c);
    shaderEntries[147].f00 = "lighting\\1x\\v\\vertDirAndPt.v.hlsl";
    shaderEntries[147].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[147].f02, 0, 0x44);
    shaderEntries[148].f00 = "lighting\\1x\\v\\vertDirAndPt.v.hlsl";
    shaderEntries[148].f01 = "VC";
    shaderEntries[148].f02 = "";
    shaderEntries[148].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[148].f04, 0, 0x3c);
    shaderEntries[149].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[149].f01 = "SI";
    shaderEntries[149].f02 = "";
    shaderEntries[149].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[149].f04, 0, 0x3c);
    shaderEntries[150].f00 = "lighting\\1x\\v\\land.v.hlsl";
    shaderEntries[150].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[150].f02, 0, 0x44);
    shaderEntries[151].f00 = "lighting\\1x\\v\\land.v.hlsl";
    shaderEntries[151].f01 = "LANDALPHA";
    shaderEntries[151].f02 = "";
    shaderEntries[151].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[151].f04, 0, 0x3c);
    shaderEntries[152].f00 = "lighting\\1x\\v\\land.v.hlsl";
    shaderEntries[152].f01 = "LANDALPHA";
    shaderEntries[152].f02 = "";
    shaderEntries[152].f03 = "SI";
    shaderEntries[152].f04 = "";
    shaderEntries[152].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[152].f06, 0, 0x34);
    shaderEntries[153].f00 = "lighting\\1x\\v\\land.v.hlsl";
    shaderEntries[153].f01 = "PTLIGHT";
    shaderEntries[153].f02 = "";
    shaderEntries[153].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[153].f04, 0, 0x3c);
    shaderEntries[154].f00 = "lighting\\1x\\v\\land.v.hlsl";
    shaderEntries[154].f01 = "LANDALPHA";
    shaderEntries[154].f02 = "";
    shaderEntries[154].f03 = "PTLIGHT";
    shaderEntries[154].f04 = "";
    shaderEntries[154].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[154].f06, 0, 0x34);
    shaderEntries[155].f00 = 0;
    shaderEntries[155].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[155].f02, 0, 0x44);
    shaderEntries[103].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[103].f01 = "SKIN";
    shaderEntries[103].f02 = "";
    shaderEntries[103].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[103].f04, 0, 0x3c);
    shaderEntries[104].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[104].f01 = "SKIN";
    shaderEntries[104].f02 = "";
    shaderEntries[104].f03 = "FOG";
    shaderEntries[104].f04 = "";
    shaderEntries[104].f05 = "NO_TEX";
    shaderEntries[104].f06 = "";
    shaderEntries[104].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[104].f08, 0, 0x2c);
    shaderEntries[105].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[105].f01 = "SKIN";
    shaderEntries[105].f02 = "";
    shaderEntries[105].f03 = "FOG";
    shaderEntries[105].f04 = "";
    shaderEntries[105].f05 = "TEX";
    shaderEntries[105].f06 = "";
    shaderEntries[105].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[105].f08, 0, 0x2c);
    shaderEntries[106].f00 = "lighting\\1x\\v\\diffusePt.v.hlsl";
    shaderEntries[106].f01 = "SKIN";
    shaderEntries[106].f02 = "";
    shaderEntries[106].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[106].f04, 0, 0x3c);
    shaderEntries[107].f00 = "lighting\\1x\\v\\diffuseDir.v.hlsl";
    shaderEntries[107].f01 = "SKIN";
    shaderEntries[107].f02 = "";
    shaderEntries[107].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[107].f04, 0, 0x3c);
    shaderEntries[108].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[108].f01 = "SKIN";
    shaderEntries[108].f02 = "";
    shaderEntries[108].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[108].f04, 0, 0x3c);
    shaderEntries[109].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[109].f01 = "SKIN";
    shaderEntries[109].f02 = "";
    shaderEntries[109].f03 = "VC";
    shaderEntries[109].f04 = "";
    shaderEntries[109].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[109].f06, 0, 0x34);
    shaderEntries[110].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[110].f01 = "SKIN";
    shaderEntries[110].f02 = "";
    shaderEntries[110].f03 = "FACEGENBLEND";
    shaderEntries[110].f04 = "";
    shaderEntries[110].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[110].f06, 0, 0x34);
    shaderEntries[111].f00 = "lighting\\1x\\v\\specularPt.v.hlsl";
    shaderEntries[111].f01 = "SKIN";
    shaderEntries[111].f02 = "";
    shaderEntries[111].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[111].f04, 0, 0x3c);
    shaderEntries[112].f00 = "lighting\\1x\\v\\specularDir.v.hlsl";
    shaderEntries[112].f01 = "SKIN";
    shaderEntries[112].f02 = "";
    shaderEntries[112].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[112].f04, 0, 0x3c);
    shaderEntries[113].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[113].f01 = "SKIN";
    shaderEntries[113].f02 = "";
    shaderEntries[113].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[113].f04, 0, 0x3c);
    shaderEntries[114].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[114].f01 = "SKIN";
    shaderEntries[114].f02 = "";
    shaderEntries[114].f03 = "VC";
    shaderEntries[114].f04 = "";
    shaderEntries[114].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[114].f06, 0, 0x34);
    shaderEntries[115].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[115].f01 = "SKIN";
    shaderEntries[115].f02 = "";
    shaderEntries[115].f03 = "FOG";
    shaderEntries[115].f04 = "";
    shaderEntries[115].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[115].f06, 0, 0x34);
    shaderEntries[116].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[116].f01 = "SKIN";
    shaderEntries[116].f02 = "";
    shaderEntries[116].f03 = "FOG";
    shaderEntries[116].f04 = "";
    shaderEntries[116].f05 = "VC";
    shaderEntries[116].f06 = "";
    shaderEntries[116].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[116].f08, 0, 0x2c);
    shaderEntries[117].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[117].f01 = "SKIN";
    shaderEntries[117].f02 = "";
    shaderEntries[117].f03 = "FACEGENBLEND";
    shaderEntries[117].f04 = "";
    shaderEntries[117].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[117].f06, 0, 0x34);
    shaderEntries[118].f00 = "lighting\\1x\\v\\ambDiffuseDirTexture.v.hlsl";
    shaderEntries[118].f01 = "SKIN";
    shaderEntries[118].f02 = "";
    shaderEntries[118].f03 = "FACEGENBLEND";
    shaderEntries[118].f04 = "";
    shaderEntries[118].f05 = "FOG";
    shaderEntries[118].f06 = "";
    shaderEntries[118].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[118].f08, 0, 0x2c);
    shaderEntries[119].f00 = "lighting\\1x\\v\\ambDiffuseDirAndPt.v.hlsl";
    shaderEntries[119].f01 = "SKIN";
    shaderEntries[119].f02 = "";
    shaderEntries[119].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[119].f04, 0, 0x3c);
    shaderEntries[120].f00 = "lighting\\1x\\v\\envmap.v.hlsl";
    shaderEntries[120].f01 = "SKIN";
    shaderEntries[120].f02 = "";
    shaderEntries[120].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[120].f04, 0, 0x3c);
    shaderEntries[121].f00 = 0;
    shaderEntries[121].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[121].f02, 0, 0x44);
    shaderEntries[122].f00 = 0;
    shaderEntries[122].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[122].f02, 0, 0x44);
    shaderEntries[123].f00 = "lighting\\1x\\v\\base.v.hlsl";
    shaderEntries[123].f01 = "SKIN";
    shaderEntries[123].f02 = "";
    shaderEntries[123].f03 = "SI";
    shaderEntries[123].f04 = "";
    shaderEntries[123].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[123].f06, 0, 0x34);
    shaderEntries[124].f00 = 0;
    shaderEntries[124].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[124].f02, 0, 0x44);
    shaderEntries[0].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[0].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[0].f02, 0, 0x44);
    shaderEntries[1].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[1].f01 = "LOD";
    shaderEntries[1].f02 = "";
    shaderEntries[1].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[1].f04, 0, 0x3c);
    shaderEntries[2].f00 = "lighting\\2x\\v\\landlod.v.hlsl";
    shaderEntries[2].f01 = "MODELSPACENORM";
    shaderEntries[2].f02 = "";
    shaderEntries[2].f03 = "LODLANDCLIP";
    shaderEntries[2].f04 = "";
    shaderEntries[2].f05 = "GEOMORPH";
    shaderEntries[2].f06 = "";
    shaderEntries[2].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[2].f08, 0, 0x2c);
    shaderEntries[3].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[3].f01 = "SKIN";
    shaderEntries[3].f02 = "";
    shaderEntries[3].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[3].f04, 0, 0x3c);
    shaderEntries[4].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[4].f01 = "PROJ_SHADOW";
    shaderEntries[4].f02 = "";
    shaderEntries[4].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[4].f04, 0, 0x3c);
    shaderEntries[5].f00 = "lighting\\2x\\v\\landlod.v.hlsl";
    shaderEntries[5].f01 = "MODELSPACENORM";
    shaderEntries[5].f02 = "";
    shaderEntries[5].f03 = "PROJ_SHADOW";
    shaderEntries[5].f04 = "";
    shaderEntries[5].f05 = "LODLANDCLIP";
    shaderEntries[5].f06 = "";
    shaderEntries[5].f07 = "GEOMORPH";
    shaderEntries[5].f08 = "";
    shaderEntries[5].f09 = 0;
    shaderEntries[5].f10 = 0;
    shaderEntries[5].f11 = 0;
    shaderEntries[5].f12 = 0;
    shaderEntries[5].f13 = 0;
    shaderEntries[5].f14 = 0;
    shaderEntries[5].f15 = 0;
    shaderEntries[5].f16 = 0;
    shaderEntries[5].f17 = 0;
    shaderEntries[5].f18 = 0;
    shaderEntries[6].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[6].f01 = "SKIN";
    shaderEntries[6].f02 = "";
    shaderEntries[6].f03 = "PROJ_SHADOW";
    shaderEntries[6].f04 = "";
    shaderEntries[6].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[6].f06, 0, 0x34);
    shaderEntries[7].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[7].f01 = "STBB";
    shaderEntries[7].f02 = "";
    shaderEntries[7].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[7].f04, 0, 0x3c);
    shaderEntries[8].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[8].f01 = "LIGHTS";
    shaderEntries[8].f02 = "2";
    shaderEntries[8].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[8].f04, 0, 0x3c);
    shaderEntries[9].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[9].f01 = "LIGHTS";
    shaderEntries[9].f02 = "2";
    shaderEntries[9].f03 = "SKIN";
    shaderEntries[9].f04 = "";
    shaderEntries[9].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[9].f06, 0, 0x34);
    shaderEntries[10].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[10].f01 = "LIGHTS";
    shaderEntries[10].f02 = "2";
    shaderEntries[10].f03 = "PROJ_SHADOW";
    shaderEntries[10].f04 = "";
    shaderEntries[10].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[10].f06, 0, 0x34);
    shaderEntries[11].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[11].f01 = "LIGHTS";
    shaderEntries[11].f02 = "2";
    shaderEntries[11].f03 = "SKIN";
    shaderEntries[11].f04 = "";
    shaderEntries[11].f05 = "PROJ_SHADOW";
    shaderEntries[11].f06 = "";
    shaderEntries[11].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[11].f08, 0, 0x2c);
    shaderEntries[12].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[12].f01 = "SPECULAR";
    shaderEntries[12].f02 = "";
    shaderEntries[12].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[12].f04, 0, 0x3c);
    shaderEntries[13].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[13].f01 = "SPECULAR";
    shaderEntries[13].f02 = "";
    shaderEntries[13].f03 = "SKIN";
    shaderEntries[13].f04 = "";
    shaderEntries[13].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[13].f06, 0, 0x34);
    shaderEntries[14].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[14].f01 = "SPECULAR";
    shaderEntries[14].f02 = "";
    shaderEntries[14].f03 = "PROJ_SHADOW";
    shaderEntries[14].f04 = "";
    shaderEntries[14].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[14].f06, 0, 0x34);
    shaderEntries[15].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[15].f01 = "SPECULAR";
    shaderEntries[15].f02 = "";
    shaderEntries[15].f03 = "SKIN";
    shaderEntries[15].f04 = "";
    shaderEntries[15].f05 = "PROJ_SHADOW";
    shaderEntries[15].f06 = "";
    shaderEntries[15].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[15].f08, 0, 0x2c);
    shaderEntries[16].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[16].f01 = "SPECULAR";
    shaderEntries[16].f02 = "";
    shaderEntries[16].f03 = "LIGHTS";
    shaderEntries[16].f04 = "2";
    shaderEntries[16].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[16].f06, 0, 0x34);
    shaderEntries[17].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[17].f01 = "SPECULAR";
    shaderEntries[17].f02 = "";
    shaderEntries[17].f03 = "LIGHTS";
    shaderEntries[17].f04 = "2";
    shaderEntries[17].f05 = "SKIN";
    shaderEntries[17].f06 = "";
    shaderEntries[17].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[17].f08, 0, 0x2c);
    shaderEntries[18].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[18].f01 = "SPECULAR";
    shaderEntries[18].f02 = "";
    shaderEntries[18].f03 = "LIGHTS";
    shaderEntries[18].f04 = "2";
    shaderEntries[18].f05 = "PROJ_SHADOW";
    shaderEntries[18].f06 = "";
    shaderEntries[18].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[18].f08, 0, 0x2c);
    shaderEntries[19].f00 = "lighting\\2x\\v\\ADTS.v.hlsl";
    shaderEntries[19].f01 = "SPECULAR";
    shaderEntries[19].f02 = "";
    shaderEntries[19].f03 = "LIGHTS";
    shaderEntries[19].f04 = "2";
    shaderEntries[19].f05 = "SKIN";
    shaderEntries[19].f06 = "";
    shaderEntries[19].f07 = "PROJ_SHADOW";
    shaderEntries[19].f08 = "";
    shaderEntries[19].f09 = 0;
    shaderEntries[19].f10 = 0;
    shaderEntries[19].f11 = 0;
    shaderEntries[19].f12 = 0;
    shaderEntries[19].f13 = 0;
    shaderEntries[19].f14 = 0;
    shaderEntries[19].f15 = 0;
    shaderEntries[19].f16 = 0;
    shaderEntries[19].f17 = 0;
    shaderEntries[19].f18 = 0;
    shaderEntries[20].f00 = "lighting\\2x\\v\\ADTS10.v.hlsl";
    shaderEntries[20].f01 = "LIGHTS";
    shaderEntries[20].f02 = "9";
    shaderEntries[20].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[20].f04, 0, 0x3c);
    shaderEntries[21].f00 = "lighting\\2x\\v\\ADTS10.v.hlsl";
    shaderEntries[21].f01 = "LIGHTS";
    shaderEntries[21].f02 = "9";
    shaderEntries[21].f03 = "SKIN";
    shaderEntries[21].f04 = "";
    shaderEntries[21].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[21].f06, 0, 0x34);
    shaderEntries[22].f00 = "lighting\\2x\\v\\ADTS10.v.hlsl";
    shaderEntries[22].f01 = "LIGHTS";
    shaderEntries[22].f02 = "4";
    shaderEntries[22].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[22].f04, 0, 0x3c);
    shaderEntries[23].f00 = "lighting\\2x\\v\\ADTS10.v.hlsl";
    shaderEntries[23].f01 = "OPT";
    shaderEntries[23].f02 = "";
    shaderEntries[23].f03 = "LIGHTS";
    shaderEntries[23].f04 = "4";
    shaderEntries[23].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[23].f06, 0, 0x34);
    shaderEntries[24].f00 = "lighting\\2x\\v\\ADTS10.v.hlsl";
    shaderEntries[24].f01 = "LIGHTS";
    shaderEntries[24].f02 = "4";
    shaderEntries[24].f03 = "SKIN";
    shaderEntries[24].f04 = "";
    shaderEntries[24].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[24].f06, 0, 0x34);
    shaderEntries[25].f00 = "lighting\\2x\\v\\ADTS10.v.hlsl";
    shaderEntries[25].f01 = "SPECULAR";
    shaderEntries[25].f02 = "";
    shaderEntries[25].f03 = "LIGHTS";
    shaderEntries[25].f04 = "4";
    shaderEntries[25].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[25].f06, 0, 0x34);
    shaderEntries[26].f00 = "lighting\\2x\\v\\ADTS10.v.hlsl";
    shaderEntries[26].f01 = "OPT";
    shaderEntries[26].f02 = "";
    shaderEntries[26].f03 = "SPECULAR";
    shaderEntries[26].f04 = "";
    shaderEntries[26].f05 = "LIGHTS";
    shaderEntries[26].f06 = "4";
    shaderEntries[26].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[26].f08, 0, 0x2c);
    shaderEntries[27].f00 = "lighting\\2x\\v\\ADTS10.v.hlsl";
    shaderEntries[27].f01 = "SPECULAR";
    shaderEntries[27].f02 = "";
    shaderEntries[27].f03 = "LIGHTS";
    shaderEntries[27].f04 = "4";
    shaderEntries[27].f05 = "SKIN";
    shaderEntries[27].f06 = "";
    shaderEntries[27].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[27].f08, 0, 0x2c);
    shaderEntries[28].f00 = "lighting\\2x\\v\\AD.v.hlsl";
    shaderEntries[28].f01 = "LIGHTS";
    shaderEntries[28].f02 = "2";
    shaderEntries[28].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[28].f04, 0, 0x3c);
    shaderEntries[29].f00 = "lighting\\2x\\v\\AD.v.hlsl";
    shaderEntries[29].f01 = "LIGHTS";
    shaderEntries[29].f02 = "2";
    shaderEntries[29].f03 = "SKIN";
    shaderEntries[29].f04 = "";
    shaderEntries[29].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[29].f06, 0, 0x34);
    shaderEntries[30].f00 = "lighting\\2x\\v\\AD.v.hlsl";
    shaderEntries[30].f01 = "LIGHTS";
    shaderEntries[30].f02 = "2";
    shaderEntries[30].f03 = "PROJ_SHADOW";
    shaderEntries[30].f04 = "";
    shaderEntries[30].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[30].f06, 0, 0x34);
    shaderEntries[31].f00 = "lighting\\2x\\v\\AD.v.hlsl";
    shaderEntries[31].f01 = "LIGHTS";
    shaderEntries[31].f02 = "2";
    shaderEntries[31].f03 = "SKIN";
    shaderEntries[31].f04 = "";
    shaderEntries[31].f05 = "PROJ_SHADOW";
    shaderEntries[31].f06 = "";
    shaderEntries[31].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[31].f08, 0, 0x2c);
    shaderEntries[32].f00 = "lighting\\2x\\v\\AD.v.hlsl";
    shaderEntries[32].f01 = "LIGHTS";
    shaderEntries[32].f02 = "3";
    shaderEntries[32].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[32].f04, 0, 0x3c);
    shaderEntries[33].f00 = "lighting\\2x\\v\\AD.v.hlsl";
    shaderEntries[33].f01 = "LIGHTS";
    shaderEntries[33].f02 = "3";
    shaderEntries[33].f03 = "SKIN";
    shaderEntries[33].f04 = "";
    shaderEntries[33].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[33].f06, 0, 0x34);
    shaderEntries[34].f00 = "lighting\\2x\\v\\AD.v.hlsl";
    shaderEntries[34].f01 = "LIGHTS";
    shaderEntries[34].f02 = "3";
    shaderEntries[34].f03 = "PROJ_SHADOW";
    shaderEntries[34].f04 = "";
    shaderEntries[34].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[34].f06, 0, 0x34);
    shaderEntries[35].f00 = "lighting\\2x\\v\\AD.v.hlsl";
    shaderEntries[35].f01 = "LIGHTS";
    shaderEntries[35].f02 = "3";
    shaderEntries[35].f03 = "SKIN";
    shaderEntries[35].f04 = "";
    shaderEntries[35].f05 = "PROJ_SHADOW";
    shaderEntries[35].f06 = "";
    shaderEntries[35].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[35].f08, 0, 0x2c);
    shaderEntries[36].f00 = "lighting\\2x\\v\\DiffusePt.v.hlsl";
    shaderEntries[36].f01 = "LIGHTS";
    shaderEntries[36].f02 = "2";
    shaderEntries[36].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[36].f04, 0, 0x3c);
    shaderEntries[37].f00 = "lighting\\2x\\v\\DiffusePt.v.hlsl";
    shaderEntries[37].f01 = "LIGHTS";
    shaderEntries[37].f02 = "2";
    shaderEntries[37].f03 = "SKIN";
    shaderEntries[37].f04 = "";
    shaderEntries[37].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[37].f06, 0, 0x34);
    shaderEntries[38].f00 = "lighting\\2x\\v\\DiffusePt.v.hlsl";
    shaderEntries[38].f01 = "LIGHTS";
    shaderEntries[38].f02 = "3";
    shaderEntries[38].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[38].f04, 0, 0x3c);
    shaderEntries[39].f00 = "lighting\\2x\\v\\DiffusePt.v.hlsl";
    shaderEntries[39].f01 = "LIGHTS";
    shaderEntries[39].f02 = "3";
    shaderEntries[39].f03 = "SKIN";
    shaderEntries[39].f04 = "";
    shaderEntries[39].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[39].f06, 0, 0x34);
    shaderEntries[40].f00 = "lighting\\2x\\v\\Specular.v.hlsl";
    shaderEntries[40].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[40].f02, 0, 0x44);
    shaderEntries[41].f00 = "lighting\\2x\\v\\Specular.v.hlsl";
    shaderEntries[41].f01 = "SKIN";
    shaderEntries[41].f02 = "";
    shaderEntries[41].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[41].f04, 0, 0x3c);
    shaderEntries[42].f00 = "lighting\\2x\\v\\Specular.v.hlsl";
    shaderEntries[42].f01 = "PROJ_SHADOW";
    shaderEntries[42].f02 = "";
    shaderEntries[42].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[42].f04, 0, 0x3c);
    shaderEntries[43].f00 = "lighting\\2x\\v\\Specular.v.hlsl";
    shaderEntries[43].f01 = "SKIN";
    shaderEntries[43].f02 = "";
    shaderEntries[43].f03 = "PROJ_SHADOW";
    shaderEntries[43].f04 = "";
    shaderEntries[43].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[43].f06, 0, 0x34);
    shaderEntries[44].f00 = "lighting\\2x\\v\\Specular.v.hlsl";
    shaderEntries[44].f01 = "POINT";
    shaderEntries[44].f02 = "";
    shaderEntries[44].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[44].f04, 0, 0x3c);
    shaderEntries[45].f00 = "lighting\\2x\\v\\Specular.v.hlsl";
    shaderEntries[45].f01 = "SKIN";
    shaderEntries[45].f02 = "";
    shaderEntries[45].f03 = "POINT";
    shaderEntries[45].f04 = "";
    shaderEntries[45].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[45].f06, 0, 0x34);
    shaderEntries[46].f00 = "lighting\\2x\\v\\Specular.v.hlsl";
    shaderEntries[46].f01 = "NUM_PT_LIGHTS";
    shaderEntries[46].f02 = "2";
    shaderEntries[46].f03 = "POINT";
    shaderEntries[46].f04 = "";
    shaderEntries[46].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[46].f06, 0, 0x34);
    shaderEntries[47].f00 = "lighting\\2x\\v\\Specular.v.hlsl";
    shaderEntries[47].f01 = "NUM_PT_LIGHTS";
    shaderEntries[47].f02 = "2";
    shaderEntries[47].f03 = "SKIN";
    shaderEntries[47].f04 = "";
    shaderEntries[47].f05 = "POINT";
    shaderEntries[47].f06 = "";
    shaderEntries[47].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[47].f08, 0, 0x2c);
    shaderEntries[48].f00 = "lighting\\2x\\v\\Specular.v.hlsl";
    shaderEntries[48].f01 = "NUM_PT_LIGHTS";
    shaderEntries[48].f02 = "3";
    shaderEntries[48].f03 = "POINT";
    shaderEntries[48].f04 = "";
    shaderEntries[48].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[48].f06, 0, 0x34);
    shaderEntries[49].f00 = "lighting\\2x\\v\\Specular.v.hlsl";
    shaderEntries[49].f01 = "NUM_PT_LIGHTS";
    shaderEntries[49].f02 = "3";
    shaderEntries[49].f03 = "SKIN";
    shaderEntries[49].f04 = "";
    shaderEntries[49].f05 = "POINT";
    shaderEntries[49].f06 = "";
    shaderEntries[49].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[49].f08, 0, 0x2c);
    shaderEntries[50].f00 = "lighting\\2x\\v\\EnvMap.v.hlsl";
    shaderEntries[50].f01 = "ENVMAP";
    shaderEntries[50].f02 = "";
    shaderEntries[50].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[50].f04, 0, 0x3c);
    shaderEntries[51].f00 = "lighting\\2x\\v\\EnvMap.v.hlsl";
    shaderEntries[51].f01 = "SKIN";
    shaderEntries[51].f02 = "";
    shaderEntries[51].f03 = "ENVMAP";
    shaderEntries[51].f04 = "";
    shaderEntries[51].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[51].f06, 0, 0x34);
    shaderEntries[52].f00 = "lighting\\2x\\v\\EnvMap.v.hlsl";
    shaderEntries[52].f01 = "ENVMAP";
    shaderEntries[52].f02 = "";
    shaderEntries[52].f03 = "EYE";
    shaderEntries[52].f04 = 0;
    shaderEntries[52].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[52].f06, 0, 0x34);
    shaderEntries[53].f00 = "lighting\\2x\\v\\land.v.hlsl";
    shaderEntries[53].f01 = "PROJ_SHADOW";
    shaderEntries[53].f02 = "";
    shaderEntries[53].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[53].f04, 0, 0x3c);
    shaderEntries[54].f00 = "lighting\\2x\\v\\land.v.hlsl";
    shaderEntries[54].f01 = "LANDALPHA";
    shaderEntries[54].f02 = "";
    shaderEntries[54].f03 = "PROJ_SHADOW";
    shaderEntries[54].f04 = "";
    shaderEntries[54].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[54].f06, 0, 0x34);
    shaderEntries[55].f00 = "lighting\\2x\\v\\landlighting.v.hlsl";
    shaderEntries[55].f01 = "DIFF";
    shaderEntries[55].f02 = "";
    shaderEntries[55].f03 = "PTLIGHT";
    shaderEntries[55].f04 = "";
    shaderEntries[55].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[55].f06, 0, 0x34);
    shaderEntries[56].f00 = "lighting\\2x\\v\\landlighting.v.hlsl";
    shaderEntries[56].f01 = "SPECULAR";
    shaderEntries[56].f02 = "";
    shaderEntries[56].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[56].f04, 0, 0x3c);
    shaderEntries[57].f00 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[57].f01, 0, 0x48);
    shaderEntries[58].f00 = "lighting\\2x\\v\\landlighting.v.hlsl";
    shaderEntries[58].f01 = "LANDALPHA";
    shaderEntries[58].f02 = "";
    shaderEntries[58].f03 = "DIFF";
    shaderEntries[58].f04 = "";
    shaderEntries[58].f05 = "PTLIGHT";
    shaderEntries[58].f06 = "";
    shaderEntries[58].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[58].f08, 0, 0x2c);
    shaderEntries[59].f00 = "lighting\\2x\\v\\landlighting.v.hlsl";
    shaderEntries[59].f01 = "LANDALPHA";
    shaderEntries[59].f02 = "";
    shaderEntries[59].f03 = "SPECULAR";
    shaderEntries[59].f04 = "";
    shaderEntries[59].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[59].f06, 0, 0x34);
    shaderEntries[60].f00 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[60].f01, 0, 0x48);
    shaderEntries[61].f00 = "lighting\\2x\\v\\landlighting.v.hlsl";
    shaderEntries[61].f01 = "SPECULAR";
    shaderEntries[61].f02 = "";
    shaderEntries[61].f03 = "PROJ_SHADOW";
    shaderEntries[61].f04 = "";
    shaderEntries[61].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[61].f06, 0, 0x34);
    shaderEntries[62].f00 = "lighting\\2x\\v\\landlighting.v.hlsl";
    shaderEntries[62].f01 = "LANDALPHA";
    shaderEntries[62].f02 = "";
    shaderEntries[62].f03 = "SPECULAR";
    shaderEntries[62].f04 = "";
    shaderEntries[62].f05 = "PROJ_SHADOW";
    shaderEntries[62].f06 = "";
    shaderEntries[62].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[62].f08, 0, 0x2c);
    shaderEntries[63].f00 = "lighting\\2x\\v\\depthmap.v.hlsl";
    shaderEntries[63].f01 = "DEPTHMAP";
    shaderEntries[63].f02 = "";
    shaderEntries[63].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[63].f04, 0, 0x3c);
    shaderEntries[64].f00 = "lighting\\2x\\v\\depthmap.v.hlsl";
    shaderEntries[64].f01 = "DEPTHMAP";
    shaderEntries[64].f02 = "";
    shaderEntries[64].f03 = "ALPHATEST";
    shaderEntries[64].f04 = "";
    shaderEntries[64].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[64].f06, 0, 0x34);
    shaderEntries[65].f00 = "lighting\\2x\\v\\depthmap.v.hlsl";
    shaderEntries[65].f01 = "DEPTHMAP";
    shaderEntries[65].f02 = "";
    shaderEntries[65].f03 = "SKIN";
    shaderEntries[65].f04 = "";
    shaderEntries[65].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[65].f06, 0, 0x34);
    shaderEntries[66].f00 = "lighting\\2x\\v\\depthmap.v.hlsl";
    shaderEntries[66].f01 = "DEPTHMAP";
    shaderEntries[66].f02 = "";
    shaderEntries[66].f03 = "SKIN";
    shaderEntries[66].f04 = "";
    shaderEntries[66].f05 = "ALPHATEST";
    shaderEntries[66].f06 = "";
    shaderEntries[66].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[66].f08, 0, 0x2c);
    shaderEntries[67].f00 = "lighting\\2x\\v\\depthmap.v.hlsl";
    shaderEntries[67].f01 = "DEPTHMAP";
    shaderEntries[67].f02 = "";
    shaderEntries[67].f03 = "WATERDEPTH";
    shaderEntries[67].f04 = "";
    shaderEntries[67].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[67].f06, 0, 0x34);
    shaderEntries[68].f00 = "lighting\\2x\\v\\renderNormals.v.hlsl";
    shaderEntries[68].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[68].f02, 0, 0x44);
    shaderEntries[69].f00 = "lighting\\2x\\v\\renderNormals.v.hlsl";
    shaderEntries[69].f01 = "SKIN";
    shaderEntries[69].f02 = "";
    shaderEntries[69].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[69].f04, 0, 0x3c);
    shaderEntries[70].f00 = "lighting\\2x\\v\\renderNormals.v.hlsl";
    shaderEntries[70].f01 = "FIRE";
    shaderEntries[70].f02 = "";
    shaderEntries[70].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[70].f04, 0, 0x3c);
    shaderEntries[71].f00 = "lighting\\2x\\v\\renderNormals.v.hlsl";
    shaderEntries[71].f01 = "CLEAR";
    shaderEntries[71].f02 = "";
    shaderEntries[71].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[71].f04, 0, 0x3c);
    shaderEntries[72].f00 = "lighting\\2x\\v\\renderNormals.v.hlsl";
    shaderEntries[72].f01 = "CLEAR";
    shaderEntries[72].f02 = "";
    shaderEntries[72].f03 = "SKIN";
    shaderEntries[72].f04 = "";
    shaderEntries[72].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[72].f06, 0, 0x34);
    shaderEntries[73].f00 = "lighting\\2x\\v\\renderDepth.v.hlsl";
    shaderEntries[73].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[73].f02, 0, 0x44);
    shaderEntries[74].f00 = "lighting\\2x\\v\\renderDepth.v.hlsl";
    shaderEntries[74].f01 = "SKIN";
    shaderEntries[74].f02 = "";
    shaderEntries[74].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[74].f04, 0, 0x3c);
    shaderEntries[75].f00 = "lighting\\2x\\v\\renderDepth.v.hlsl";
    shaderEntries[75].f01 = "MODELSPACENORM";
    shaderEntries[75].f02 = "";
    shaderEntries[75].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[75].f04, 0, 0x3c);
    shaderEntries[76].f00 = "lighting\\2x\\v\\renderVelocity.v.hlsl";
    shaderEntries[76].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[76].f02, 0, 0x44);
    shaderEntries[77].f00 = "lighting\\2x\\v\\renderVelocity.v.hlsl";
    shaderEntries[77].f01 = "SKIN";
    shaderEntries[77].f02 = "";
    shaderEntries[77].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[77].f04, 0, 0x3c);
    shaderEntries[78].f00 = "lighting\\2x\\v\\land.v.hlsl";
    shaderEntries[78].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[78].f02, 0, 0x44);
    shaderEntries[79].f00 = "lighting\\2x\\v\\land.v.hlsl";
    shaderEntries[79].f01 = "LANDALPHA";
    shaderEntries[79].f02 = "";
    shaderEntries[79].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[79].f04, 0, 0x3c);
    shaderEntries[80].f00 = "lighting\\2x\\v\\land.v.hlsl";
    shaderEntries[80].f01 = "LANDLO";
    shaderEntries[80].f02 = "";
    shaderEntries[80].f03 = "FOG";
    shaderEntries[80].f04 = "";
    shaderEntries[80].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[80].f06, 0, 0x34);
    shaderEntries[81].f00 = "lighting\\2x\\v\\land.v.hlsl";
    shaderEntries[81].f01 = "LANDALPHA";
    shaderEntries[81].f02 = "";
    shaderEntries[81].f03 = "SI";
    shaderEntries[81].f04 = "";
    shaderEntries[81].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[81].f06, 0, 0x34);
    shaderEntries[82].f00 = "lighting\\2x\\v\\land.v.hlsl";
    shaderEntries[82].f01 = "PTLIGHT";
    shaderEntries[82].f02 = "";
    shaderEntries[82].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[82].f04, 0, 0x3c);
    shaderEntries[83].f00 = "lighting\\2x\\v\\land.v.hlsl";
    shaderEntries[83].f01 = "LANDALPHA";
    shaderEntries[83].f02 = "";
    shaderEntries[83].f03 = "PTLIGHT";
    shaderEntries[83].f04 = "";
    shaderEntries[83].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[83].f06, 0, 0x34);
    shaderEntries[84].f00 = "lighting\\2x\\v\\localMap.v.hlsl";
    shaderEntries[84].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[84].f02, 0, 0x44);
    shaderEntries[85].f00 = "lighting\\2x\\v\\localMap.v.hlsl";
    shaderEntries[85].f01 = "SKIN";
    shaderEntries[85].f02 = "";
    shaderEntries[85].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[85].f04, 0, 0x3c);
    shaderEntries[86].f00 = "lighting\\2x\\v\\localMap.v.hlsl";
    shaderEntries[86].f01 = "CLEAR";
    shaderEntries[86].f02 = "";
    shaderEntries[86].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[86].f04, 0, 0x3c);
    shaderEntries[87].f00 = "lighting\\1x\\v\\texEffect.v.hlsl";
    shaderEntries[87].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[87].f02, 0, 0x44);
    shaderEntries[88].f00 = "lighting\\1x\\v\\texEffect.v.hlsl";
    shaderEntries[88].f01 = "SKIN";
    shaderEntries[88].f02 = "";
    shaderEntries[88].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[88].f04, 0, 0x3c);
    shaderEntries[89].f00 = "lighting\\2x\\v\\SimpleShadow.v.hlsl";
    shaderEntries[89].f01 = "SHADOWMAP";
    shaderEntries[89].f02 = "";
    shaderEntries[89].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[89].f04, 0, 0x3c);
    shaderEntries[90].f00 = "lighting\\2x\\v\\SimpleShadow.v.hlsl";
    shaderEntries[90].f01 = "SHADOWMAP";
    shaderEntries[90].f02 = "";
    shaderEntries[90].f03 = "SKIN";
    shaderEntries[90].f04 = "";
    shaderEntries[90].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[90].f06, 0, 0x34);
    shaderEntries[91].f00 = "lighting\\2x\\v\\SimpleShadow.v.hlsl";
    shaderEntries[91].f01 = "SHADOWMAP";
    shaderEntries[91].f02 = "";
    shaderEntries[91].f03 = "LAND";
    shaderEntries[91].f04 = "";
    shaderEntries[91].f05 = "VC";
    shaderEntries[91].f06 = "";
    shaderEntries[91].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[91].f08, 0, 0x2c);
    shaderEntries[92].f00 = "lighting\\2x\\v\\WaterFog.v.hlsl";
    shaderEntries[92].f01 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[92].f02, 0, 0x44);
    shaderEntries[93].f00 = "lighting\\2x\\v\\WaterFog.v.hlsl";
    shaderEntries[93].f01 = "SKIN";
    shaderEntries[93].f02 = "";
    shaderEntries[93].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[93].f04, 0, 0x3c);
    shaderEntries[94].f00 = "lighting\\2x\\v\\WaterFog.v.hlsl";
    shaderEntries[94].f01 = "TEXCOORD";
    shaderEntries[94].f02 = "";
    shaderEntries[94].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[94].f04, 0, 0x3c);
    shaderEntries[95].f00 = "lighting\\2x\\v\\WaterFog.v.hlsl";
    shaderEntries[95].f01 = "SKIN";
    shaderEntries[95].f02 = "";
    shaderEntries[95].f03 = "TEXCOORD";
    shaderEntries[95].f04 = "";
    shaderEntries[95].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[95].f06, 0, 0x34);
    shaderEntries[96].f00 = "lighting\\2x\\v\\WaterFog.v.hlsl";
    shaderEntries[96].f01 = "VC";
    shaderEntries[96].f02 = "";
    shaderEntries[96].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[96].f04, 0, 0x3c);
    shaderEntries[97].f00 = "lighting\\2x\\v\\WaterFog.v.hlsl";
    shaderEntries[97].f01 = "VC";
    shaderEntries[97].f02 = "";
    shaderEntries[97].f03 = "SKIN";
    shaderEntries[97].f04 = "";
    shaderEntries[97].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[97].f06, 0, 0x34);
    shaderEntries[98].f00 = "lighting\\2x\\v\\WaterFog.v.hlsl";
    shaderEntries[98].f01 = "VC";
    shaderEntries[98].f02 = "";
    shaderEntries[98].f03 = "TEXCOORD";
    shaderEntries[98].f04 = "";
    shaderEntries[98].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[98].f06, 0, 0x34);
    shaderEntries[99].f00 = "lighting\\2x\\v\\WaterFog.v.hlsl";
    shaderEntries[99].f01 = "VC";
    shaderEntries[99].f02 = "";
    shaderEntries[99].f03 = "SKIN";
    shaderEntries[99].f04 = "";
    shaderEntries[99].f05 = "TEXCOORD";
    shaderEntries[99].f06 = "";
    shaderEntries[99].f07 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[99].f08, 0, 0x2c);
    shaderEntries[100].f00 = "lighting\\2x\\v\\LandO.v.hlsl";
    shaderEntries[100].f01 = "FOG";
    shaderEntries[100].f02 = "";
    shaderEntries[100].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[100].f04, 0, 0x3c);
    shaderEntries[101].f00 = "lighting\\2x\\v\\LandO.v.hlsl";
    shaderEntries[101].f01 = "FOG";
    shaderEntries[101].f02 = "";
    shaderEntries[101].f03 = "PROJ_SHADOW";
    shaderEntries[101].f04 = "";
    shaderEntries[101].f05 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[101].f06, 0, 0x34);
    shaderEntries[102].f00 = "lighting\\2x\\v\\adts.v.hlsl";
    shaderEntries[102].f01 = "LIGHTS";
    shaderEntries[102].f02 = "0";
    shaderEntries[102].f03 = 0;
    _fnv_zlib_memset((void*)&shaderEntries[102].f04, 0, 0x3c);
    {
        int i = 0;
        ShaderEntry* e = &shaderEntries[125];
        for (; i < 31; i++, e++)
        {
            if (e->f00 != 0)
            {
                MakePath(e->f00, pathBuffers[0]);
                sprintf_s(pathBuffers[1], 0x104, "SLS1%03i.vso", i);
                RefObj* pNewShader = (RefObj*)CompileVertexShaderHLSL(pathBuffers[0], &e->f01, "vs_2_0", pathBuffers[1]);
                RefObj* pOldShader = g_aspShadowLightVertexShaders[i];
                if (pOldShader != pNewShader)
                {
                    if (pOldShader != 0)
                    {
                        if (InterlockedDecrement(&pOldShader->refCount) == 0)
                            pOldShader->Release();
                    }
                    g_aspShadowLightVertexShaders[i] = pNewShader;
                    if (pNewShader != 0)
                        InterlockedIncrement(&pNewShader->refCount);
                }
            }
        }
    }
    {
        int i = 0;
        ShaderEntry* e = &shaderEntries[103];
        for (; i < 22; i++, e++)
        {
            if (e->f00 != 0)
            {
                MakePath(e->f00, pathBuffers[0]);
                sprintf_s(pathBuffers[1], 0x104, "SLS1S%03i.vso", i);
                RefObj* pNewShader = (RefObj*)CompileVertexShaderHLSL(pathBuffers[0], &e->f01, "vs_2_0", pathBuffers[1]);
                RefObj* pOldShader = g_aspShadowLightVertexShadersFrom31[i];
                if (pOldShader != pNewShader)
                {
                    if (pOldShader != 0)
                    {
                        if (InterlockedDecrement(&pOldShader->refCount) == 0)
                            pOldShader->Release();
                    }
                    g_aspShadowLightVertexShadersFrom31[i] = pNewShader;
                    if (pNewShader != 0)
                        InterlockedIncrement(&pNewShader->refCount);
                }
            }
        }
    }
    if (_fnv_particle_shader_renderer_level_011f91c0 >= 2)
    {
        {
            int i = 0;
            ShaderEntry* e = &shaderEntries[0];
            for (; i < 103; i++, e++)
            {
                if (e->f00 == 0)
                {
                    RefObj* pOldShader = g_aspShadowLightVertexShadersFrom53[i];
                    if (pOldShader != 0)
                    {
                        if (InterlockedDecrement(&pOldShader->refCount) == 0)
                            pOldShader->Release();
                        g_aspShadowLightVertexShadersFrom53[i] = 0;
                    }
                }
                else
                {
                    MakePath(e->f00, pathBuffers[0]);
                    sprintf_s(pathBuffers[1], 0x104, "SLS2%03i.vso", i);
                    RefObj* pNewShader = (RefObj*)CompileVertexShaderHLSL(pathBuffers[0], &e->f01, "vs_2_0", pathBuffers[1]);
                    RefObj* pOldShader = g_aspShadowLightVertexShadersFrom53[i];
                    if (pOldShader != pNewShader)
                    {
                        if (pOldShader != 0)
                        {
                            if (InterlockedDecrement(&pOldShader->refCount) == 0)
                                pOldShader->Release();
                        }
                        g_aspShadowLightVertexShadersFrom53[i] = pNewShader;
                        if (pNewShader != 0)
                            InterlockedIncrement(&pNewShader->refCount);
                    }
                }
            }
        }
    }
}

inline void NiD3DPixelShader::IncRefCount()
{
    NiAtomicIncrement(m_uiRefCount);
}
inline void NiD3DPixelShader::DecRefCount()
{
    if (NiAtomicSubtract(m_uiRefCount) == 0)
        DeleteThis();
}
inline void NiD3DVertexShader::IncRefCount()
{
    NiAtomicIncrement(m_uiRefCount);
}
inline void NiD3DVertexShader::DecRefCount()
{
    if (NiAtomicSubtract(m_uiRefCount) == 0)
        DeleteThis();
}

inline unsigned int NiD3DPass::GetStageCount() const
{
    return m_uiStageCount;
}
inline void NiD3DPass::AppendStage(BeamStage* stage)
{
    NiD3DPass_SetStage(m_uiCurrentStage, stage);
}
inline void NiD3DPass::SetRenderState(unsigned int state, unsigned int value, bool save)
{
    GetRenderStateGroup()->SetRenderState(state, value, save);
}
inline void NiD3DPass::SetVertexShader(NiD3DVertexShader* pkVertexShader)
{
    m_spVertexShader = pkVertexShader;
}
inline void NiD3DPass::SetPixelShader(NiD3DPixelShader* pkPixelShader)
{
    m_spPixelShader = pkPixelShader;
}

namespace fnv_PresetADTPasses_2x {
typedef bool SAVETYPE;

class NiD3DBaseTexture;

class D3DRenderStateGroup
{
  public:
    static D3DRenderStateGroup* GetCurrentRenderStateGroup();
    void SetRenderState(unsigned int uiState, unsigned int uiValue, SAVETYPE bSave);
};

class BeamStage
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    NiD3DBaseTexture* m_pkTexture;
    unsigned int m_uiTextureFormat;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int m_uiRefCount;

    static void CreateNewStage(NiPointer<BeamStage>& spNewStage);
    void ReturnStageToPool();
    void SetTexture(NiD3DBaseTexture* pkTexture)
    {
        m_pkTexture = pkTexture;
    }
    void SetTextureFlags(unsigned int uiFlags)
    {
        m_uiTextureFormat = uiFlags;
    }
    bool SetClampMode(unsigned int eMode);
    void IncRefCount()
    {
        m_uiRefCount++;
    }
    void DecRefCount()
    {
        m_uiRefCount--;
        if (m_uiRefCount == 0)
            ReturnStageToPool();
    }
};

class D3DPassObj
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int m_uiStageMask;
    unsigned int m_uiNumberOfStages;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    D3DRenderStateGroup* m_pRenderStateGroup;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    NiPointer<NiD3DVertexShader> m_spVertexShaderObject;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    NiPointer<NiD3DPixelShader> m_spPixelShaderObject;
    unsigned int unk60;
    unsigned int m_uiRefCount;

    void DestroyPass();
    unsigned int GetStageCount() const
    {
        return m_uiNumberOfStages;
    }
    unsigned int GetStageMask() const
    {
        return m_uiStageMask;
    }
    bool SetStage(unsigned int uiStageNum, BeamStage* pkStage);
    void IncRefCount()
    {
        m_uiRefCount++;
    }
    void DecRefCount()
    {
        if (--m_uiRefCount == 0)
            DestroyPass();
    }
    void SetPixelShader(NiD3DPixelShader* pkVertexShader)
    {
        m_spPixelShaderObject = pkVertexShader;
    }
    void SetVertexShader(NiD3DVertexShader* pkPixelShader)
    {
        m_spVertexShaderObject = pkPixelShader;
    }
    void SetRenderState(unsigned int uiState, unsigned int uiValue, SAVETYPE bSave)
    {
        if (!m_pRenderStateGroup)
            m_pRenderStateGroup = D3DRenderStateGroup::GetCurrentRenderStateGroup();
        m_pRenderStateGroup->SetRenderState(uiState, uiValue, bSave);
    }
    D3DRenderStateGroup* GetRSGroup()
    {
        if (!m_pRenderStateGroup)
            m_pRenderStateGroup = D3DRenderStateGroup::GetCurrentRenderStateGroup();
        return m_pRenderStateGroup;
    }
    void SetRenderState3(unsigned int uiState, unsigned int uiValue, SAVETYPE bSave)
    {
        SetRenderState(uiState, uiValue, bSave);
    }
    bool SetDestructibleData(unsigned int uiStageNum, BeamStage* pkStage)
    {
        return SetStage(uiStageNum, pkStage);
    }
    void SetPS2(NiD3DPixelShader* pkShader)
    {
        SetPixelShader(pkShader);
    }
    void SetVS2(NiD3DVertexShader* pkShader)
    {
        SetVertexShader(pkShader);
    }
    void SetRenderState2(unsigned int uiState, unsigned int uiValue, SAVETYPE bSave)
    {
        GetRSGroup()->SetRenderState(uiState, uiValue, bSave);
    }
};

void SetupStage(BeamStage* apStage, unsigned int aiStageNum, unsigned int aiAddressValue, unsigned int aiMipFilter, unsigned int abAniso);

inline void CreateStage(NiPointer<BeamStage>& spStage, unsigned int uiStage, unsigned int a, unsigned int b,
                        unsigned int c)
{
    BeamStage::CreateNewStage(spStage);
    SetupStage(spStage, uiStage, a, b, c);
}
inline void SetFlag(unsigned int& ruiFlag, unsigned int uiValue)
{
    ruiFlag = uiValue;
}
inline void SetFlag2(unsigned int& ruiFlag, unsigned int uiValue)
{
    SetFlag(ruiFlag, uiValue);
}

extern NiD3DBaseTexture* g_spAttenuationTexture;
extern unsigned int g_uiADTPassFlags_0;
extern unsigned int g_uiADTPassFlags_1;
extern unsigned int g_uiADTPassFlags_2;
extern unsigned int g_uiADTPassFlags_3;
extern unsigned int g_uiADTPassFlags_4;
extern unsigned int g_uiADTPassFlags_5;
extern unsigned int g_uiADTPassFlags_6;
extern unsigned int g_uiShadowPresetFlags_0;
extern unsigned int g_uiShadowPresetFlags_1;
extern unsigned int g_uiShadowPresetFlags_2;
extern unsigned int g_uiShadowPresetFlags_3;
extern unsigned int g_uiShadowPresetFlags_4;
extern unsigned int g_uiShadowPresetFlags_5;
extern unsigned int g_uiShadowPresetFlags_6;
extern unsigned int g_uiShadowPresetFlags_7;
extern unsigned int g_uiShadowPresetFlags_8;
extern unsigned int g_uiShadowPresetFlags_9;
extern unsigned int g_uiShadowPresetFlags_10;
extern unsigned int g_uiShadowPresetFlags_11;
extern unsigned int g_uiShadowPresetFlags_12;
extern unsigned int g_uiShadowPresetFlags_13;
extern unsigned int g_uiShadowPresetFlags_14;
extern unsigned int g_uiShadowPresetFlags_15;
extern unsigned int g_uiShadowPresetFlags_16;
extern unsigned int g_uiShadowPresetFlags_17;
extern unsigned int g_uiShadowPresetFlags_18;
extern unsigned int g_uiADTPassValue_0;
extern unsigned int g_uiADTPassFlags_0_011fb8ac;
extern unsigned int g_uiADTPassFlags_1_011fb8b0;
extern unsigned int g_uiADTPassFlags_2_011fb8b4;
extern unsigned int g_uiADTPassFlags_3_011fb8b8;
extern unsigned int g_uiADTPassFlags_4_011fb8bc;
extern unsigned int g_uiADTPassFlags_9;
extern unsigned int g_uiADTPassFlags_10;
extern unsigned int g_uiADTPassFlags_11;
extern unsigned int g_uiADTPassFlags_14;
extern unsigned int g_uiADTPassFlags_15;
extern unsigned int g_uiADTPassFlags_16;
extern unsigned int g_uiADTPassFlags_17;
extern unsigned int g_uiADTPassFlags_21;
extern unsigned int g_uiADTPassFlags_22;
extern unsigned int g_uiADTPassFlags_23;
extern unsigned int g_uiADTPassFlags_26;
extern unsigned int g_uiADTPassFlags_27;
extern unsigned int g_uiADTPassFlags_28;
extern unsigned int g_uiADTPassFlags_32;
extern unsigned int g_uiADTPassFlags_33;
extern unsigned int g_uiADTPassFlags_34;
extern unsigned int g_uiADTPassFlags_37;
extern unsigned int g_uiADTPassFlags_38;
extern unsigned int g_uiADTPassFlags_39;
extern unsigned int g_uiADTPassFlags_43;
extern unsigned int g_uiADTPassFlags_44;
extern unsigned int g_uiADTPassFlags_45;
extern unsigned int g_uiShadowPassFlags_4;
extern unsigned int g_uiShadowPassMode_15;
extern unsigned int g_uiShadowPassMode_16;
extern unsigned int g_uiShadowPassMode_17;
extern unsigned int g_uiShadowPassMode_18;
extern unsigned int g_uiShadowADT2xPassFlags_0;
extern unsigned int g_uiShadowADT2xPassFlags_1;
extern unsigned int g_uiShadowADT2xPassFlags_2;
extern unsigned int g_uiShadowADT2xPassFlags_3;
extern unsigned int g_uiShadowADT2xPassFlags_4;
extern unsigned int g_uiShadowADT2xPassFlags_9;
extern unsigned int g_uiShadowADT2xPassFlags_10;
extern unsigned int g_uiShadowADT2xPassFlags_11;
extern unsigned int g_uiShadowADT2xPassFlags_14;
extern unsigned int g_uiShadowADT2xPassFlags_15;
extern unsigned int g_uiShadowADT2xPassFlags_16;
extern unsigned int g_uiShadowADT2xPassFlags_17;
extern unsigned int g_uiShadowADT2xPassFlags_21;
extern unsigned int g_uiShadowADT2xPassFlags_22;
extern unsigned int g_uiShadowADT2xPassFlags_23;
extern unsigned int g_uiShadowADT2xPassFlags_26;
extern unsigned int g_uiShadowADT2xPassFlags_27;
extern unsigned int g_uiShadowADT2xPassFlags_28;
extern unsigned int g_uiShadowADT2xPassFlags_32;
extern unsigned int g_uiShadowADT2xPassFlags_33;
extern unsigned int g_uiShadowADT2xPassFlags_34;
extern unsigned int g_uiShadowADT2xPassFlags_37;
extern unsigned int g_uiShadowADT2xPassFlags_38;
extern unsigned int g_uiShadowADT2xPassFlags_39;
extern unsigned int g_uiShadowADT2xPassFlags_43;
extern unsigned int g_uiShadowADT2xPassFlags_44;
extern unsigned int g_uiShadowADT2xPassFlags_45;
extern unsigned int g_uiADTPassFlags_2x_0;
extern unsigned int g_uiSetBitsPassFlags_0;
extern unsigned int g_uiSetBitsPassFlags_1;
extern unsigned int g_uiSetBitsPassFlags_2;
extern unsigned int g_uiSetBitsPassFlags_3;
extern unsigned int g_uiADT2xPassFlags_0;
extern unsigned int g_uiADT2xPassFlags_1;
extern unsigned int g_uiADT2xPassFlags_2;
extern unsigned int g_uiADT2xPassFlags_3;
extern unsigned int g_uiADT2xPassFlags_4;
extern unsigned int g_uiADT2xPassFlags_5;
extern unsigned int g_uiADT2xPassFlags_6;
extern unsigned int g_uiADT2xPassFlags_7;
extern unsigned int g_uiADT2xPassFlags_8;
extern unsigned int g_uiADT2xPassFlags_9;
extern unsigned int g_uiADT2xPassFlags_10;
extern unsigned int g_uiADT2xPassFlags_11;
extern unsigned int g_uiADT2xPassFlags_12;
extern unsigned int g_uiADT2xPassFlags_13;
extern unsigned int g_uiADT2xPassFlags_14;
extern unsigned int g_uiADT2xPassFlags_15;
extern unsigned int g_uiADT2xPassFlags_16;
extern unsigned int g_uiADT2xPassFlags_17;
extern unsigned int g_uiADT2xPassFlags_18;
extern unsigned int g_uiADT2xPassFlags_19;
extern unsigned int g_uiADT2xPassFlags_20;
extern unsigned int g_uiADT2xPassFlags_21;
extern unsigned int g_uiADT2xPassFlags_22;
extern unsigned int g_uiADT2xPassFlags_23;
extern unsigned int g_uiADT2xPassFlags_24;
extern unsigned int g_uiADT2xPassFlags_25;
extern unsigned int g_uiADT2xPassFlags_26;
extern unsigned int g_uiADTPassFlags2x;
extern NiPointer<NiD3DVertexShader> shaderModel2Programs_011fdb08;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_0;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_1;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_2;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_3;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_4;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_5;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_6;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_7;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_8;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_9;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_10;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_11;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_12;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_13;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_14;
extern NiPointer<NiD3DVertexShader> g_aspADTPassVertexShader_15;
extern NiPointer<NiD3DVertexShader> g_spShadowLightShader_0;
extern NiPointer<NiD3DVertexShader> g_spShadowLightShader_1;
extern NiPointer<NiD3DVertexShader> g_spShadowLightShader_2;
extern NiPointer<NiD3DVertexShader> g_spShadowLightShader_3;
extern NiPointer<NiD3DPixelShader> g_aspShadowLightVertexShadersFrom53;
extern NiPointer<NiD3DPixelShader> g_spADT2xVertexShader_54;
extern NiPointer<NiD3DPixelShader> g_spADTPixelShader_0;
extern NiPointer<NiD3DPixelShader> g_spADTPixelShader_1;
extern NiPointer<NiD3DPixelShader> g_spADTPixelShader_2;
extern NiPointer<NiD3DPixelShader> g_spADTPixelShader_3;
extern NiPointer<NiD3DPixelShader> g_spADTPixelShader_4;
extern NiPointer<NiD3DPixelShader> g_spADTPixelShader_5;
extern NiPointer<NiD3DPixelShader> g_spADTPixelShader_6;
extern NiPointer<NiD3DPixelShader> g_spADTPixelShader_7;
extern NiPointer<NiD3DPixelShader> g_spADTPixelShader_8;
extern NiPointer<NiD3DPixelShader> g_spADTPixelShader_9;
extern NiPointer<NiD3DPixelShader> g_spExtraPassPixelShader_0;
extern NiPointer<NiD3DPixelShader> g_spExtraPassPixelShader_1;
extern NiPointer<NiD3DPixelShader> g_spExtraPassPixelShader_2;
extern NiPointer<NiD3DPixelShader> g_spExtraPassPixelShader_3;
extern NiPointer<D3DPassObj> g_spShadowLightPass_0;
extern NiPointer<D3DPassObj> g_spShadowLightPass_1;
extern NiPointer<D3DPassObj> g_spShadowLightPass_2;
extern NiPointer<D3DPassObj> g_spShadowLightPass_3;
extern NiPointer<D3DPassObj> g_spADTPass2x_0;
extern NiPointer<D3DPassObj> g_spADTPass2x_1;
extern NiPointer<D3DPassObj> g_spADTPass2x_2;
extern NiPointer<D3DPassObj> g_spADTPass2x_3;
extern NiPointer<D3DPassObj> g_spADTPass2x_4;
extern NiPointer<D3DPassObj> g_spADTPass2x_5;
extern NiPointer<D3DPassObj> g_spADTPass2x_6;
extern NiPointer<D3DPassObj> g_spADTPass2x_7;
extern NiPointer<D3DPassObj> g_spADTPass2x_8;
extern NiPointer<D3DPassObj> g_spADTPass2x_9;
extern NiPointer<D3DPassObj> g_spADTPass2x_10;
extern NiPointer<D3DPassObj> g_spADTPass2x_11;
extern NiPointer<D3DPassObj> g_spADTPass2x_12;
extern NiPointer<D3DPassObj> g_spADTPass2x_13;
extern NiPointer<D3DPassObj> g_spADTPass2x_14;
extern NiPointer<D3DPassObj> g_spADTPass2x_15;
extern NiPointer<D3DPassObj> g_spADTPass2x_16;
extern NiPointer<D3DPassObj> g_spADTPass2x_17;
extern NiPointer<D3DPassObj> g_spADTPass2x_18;
extern NiPointer<D3DPassObj> g_spADTPass2x_19;
extern NiPointer<D3DPassObj> g_spADTPass2x_20;
extern NiPointer<D3DPassObj> g_spADTPass2x_21;
extern NiPointer<D3DPassObj> g_spADTPass2x_22;
extern NiPointer<D3DPassObj> g_spADTPass2x_23;
extern NiPointer<D3DPassObj> g_spADTPass2x_24;
extern NiPointer<D3DPassObj> g_spADTPass2x_25;
extern NiPointer<D3DPassObj> g_spADTPass2x_26;
extern NiPointer<D3DPassObj> g_spADTPass2x;

// For each global D3DPassObj, creates up to 8 stages via SetupStage, assigns shaders and render states, and sets render flags.
// @fnv 0x00bebd20
// src: XBOX_RETAIL_PDB 0x00bebd20
// pdb: ShadowLightShader::PresetADTPasses_2x | ShadowLightShader_Preset_2x.obj | retail, upstream name already matches, high
// pdb locals: sppass, spstage
void ShadowLightShader_PresetADTPasses_2x()
{
    NiPointer<D3DPassObj> spRenderPass;
    NiPointer<BeamStage> spStage;
    spRenderPass = g_spADTPass2x_0;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_aspShadowLightVertexShadersFrom53);
    spRenderPass->SetVertexShader(shaderModel2Programs_011fdb08);
    spRenderPass->SetRenderState(0x1b, 0, true);
    spRenderPass->SetRenderState(0xf, 0, true);
    spRenderPass->SetRenderState(7, 1, true);
    spRenderPass->SetRenderState(0x17, 4, true);
    spRenderPass->SetRenderState(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_0, 0x380);
    SetFlag(g_uiShadowADT2xPassFlags_0, 0x2c);
    SetFlag(g_uiADTPassFlags_0_011fb8ac, 0x300);
    SetFlag(g_uiADTPassFlags_0, 0);
    spRenderPass = g_spADTPass2x_1;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_aspShadowLightVertexShadersFrom53);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_0);
    SetFlag(g_uiADT2xPassFlags_1, 0x380);
    SetFlag(g_uiShadowADT2xPassFlags_1, 0x2c);
    SetFlag(g_uiADTPassFlags_1_011fb8b0, 0x300);
    SetFlag(g_uiADTPassFlags_1, 0x24);
    spRenderPass = g_spADTPass2x_2;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADT2xVertexShader_54);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_1);
    SetFlag(g_uiADT2xPassFlags_2, 0x380);
    SetFlag(g_uiShadowADT2xPassFlags_2, 0x2c);
    SetFlag(g_uiADTPassFlags_2_011fb8b4, 0x300);
    SetFlag(g_uiADTPassFlags_2, 0x24);
    spRenderPass = g_spADTPass2x;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 3, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 3, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_5);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_7);
    spRenderPass->SetRenderState(0x1b, 0, true);
    spRenderPass->SetRenderState(7, 1, true);
    spRenderPass->SetRenderState(0x17, 4, true);
    spRenderPass->SetRenderState(0xe, 1, true);
    SetFlag(g_uiADTPassFlags2x, 0x380);
    SetFlag(g_uiADTPassFlags_2x_0, 0x40002c);
    SetFlag(g_uiShadowPassFlags_4, 0x300);
    SetFlag(g_uiADTPassValue_0, 0x400028);
    spRenderPass = g_spADTPass2x_3;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spStage->SetClampMode(0);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spStage->SetClampMode(0);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 1, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_0);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_2);
    spRenderPass->SetRenderState(0x1b, 0, true);
    spRenderPass->SetRenderState(0xf, 0, true);
    spRenderPass->SetRenderState(7, 1, true);
    spRenderPass->SetRenderState(0x17, 4, true);
    spRenderPass->SetRenderState(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_3, 0x420384);
    SetFlag(g_uiShadowADT2xPassFlags_3, 0x20002c);
    SetFlag(g_uiADTPassFlags_3_011fb8b8, 0x20380);
    SetFlag(g_uiADTPassFlags_3, 0x2c);
    spRenderPass = g_spADTPass2x_4;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_aspShadowLightVertexShadersFrom53);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_3);
    spRenderPass->SetRenderState(0x1b, 0, true);
    spRenderPass->SetRenderState(0xf, 0, true);
    spRenderPass->SetRenderState(7, 1, true);
    spRenderPass->SetRenderState(0x17, 4, true);
    spRenderPass->SetRenderState(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_4, 0x380);
    SetFlag(g_uiShadowADT2xPassFlags_4, 0x3c);
    SetFlag(g_uiADTPassFlags_4_011fb8bc, 0x300);
    SetFlag(g_uiADTPassFlags_4, 0xc);
    spRenderPass = g_spADTPass2x_5;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_aspShadowLightVertexShadersFrom53);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_8);
    spRenderPass->SetRenderState(0x1b, 0, true);
    spRenderPass->SetRenderState(0xf, 0, true);
    spRenderPass->SetRenderState(7, 1, true);
    spRenderPass->SetRenderState(0x17, 4, true);
    spRenderPass->SetRenderState(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_5, 0x380);
    SetFlag(g_uiShadowADT2xPassFlags_9, 0x3c);
    SetFlag(g_uiADTPassFlags_9, 0x300);
    SetFlag(g_uiADTPassFlags_5, 0xc);
    spRenderPass = g_spADTPass2x_6;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_1);
    spRenderPass->SetVertexShader(shaderModel2Programs_011fdb08);
    spRenderPass->SetRenderState(0x1b, 0, true);
    spRenderPass->SetRenderState(0xf, 0, true);
    spRenderPass->SetRenderState(7, 1, true);
    spRenderPass->SetRenderState(0x17, 4, true);
    spRenderPass->SetRenderState(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_6, 0xb80);
    SetFlag(g_uiShadowADT2xPassFlags_10, 0x2c);
    SetFlag(g_uiADTPassFlags_10, 0x308);
    spRenderPass = g_spADTPass2x_7;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_1);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_3);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_7, 0xb80);
    SetFlag(g_uiShadowADT2xPassFlags_11, 0x3c);
    SetFlag(g_uiADTPassFlags_11, 0x300);
    SetFlag(g_uiADTPassFlags_6, 0xc);
    spRenderPass = g_spADTPass2x_8;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_1);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_8);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_8, 0xb80);
    SetFlag(g_uiShadowADT2xPassFlags_14, 0x3c);
    SetFlag(g_uiADTPassFlags_14, 0x300);
    SetFlag(g_uiShadowPresetFlags_0, 0xc);
    spRenderPass = g_spADTPass2x_9;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_2);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_4);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_9, 0x3f0);
    SetFlag(g_uiShadowADT2xPassFlags_15, 0x2c);
    SetFlag(g_uiADTPassFlags_15, 0x360);
    SetFlag(g_uiShadowPresetFlags_1, 8);
    spRenderPass = g_spADTPass2x_10;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_3);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_5);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_10, 0x4203f0);
    SetFlag(g_uiShadowADT2xPassFlags_16, 0x2c);
    SetFlag(g_uiADTPassFlags_16, 0x20360);
    SetFlag(g_uiShadowPresetFlags_2, 8);
    spRenderPass = g_spADTPass2x_11;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_2);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_6);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_11, 0x3f0);
    SetFlag(g_uiShadowADT2xPassFlags_17, 0x3c);
    SetFlag(g_uiADTPassFlags_17, 0x360);
    SetFlag(g_uiShadowPresetFlags_3, 0xc);
    spRenderPass = g_spADTPass2x_12;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_2);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_9);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_12, 0x3f0);
    SetFlag(g_uiShadowADT2xPassFlags_21, 0x3c);
    SetFlag(g_uiADTPassFlags_21, 0x360);
    SetFlag(g_uiShadowPresetFlags_4, 0xc);
    spRenderPass = g_spADTPass2x_13;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_4);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_4);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_13, 0xbf0);
    SetFlag(g_uiShadowADT2xPassFlags_22, 0x2c);
    SetFlag(g_uiADTPassFlags_22, 0x360);
    SetFlag(g_uiShadowPresetFlags_5, 8);
    spRenderPass = g_spADTPass2x_14;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_4);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_6);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_14, 0xbf0);
    SetFlag(g_uiShadowADT2xPassFlags_23, 0x3c);
    SetFlag(g_uiADTPassFlags_23, 0x360);
    SetFlag(g_uiShadowPresetFlags_6, 0xc);
    spRenderPass = g_spADTPass2x_15;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_4);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_9);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_15, 0xbf0);
    SetFlag(g_uiShadowADT2xPassFlags_26, 0x3c);
    SetFlag(g_uiADTPassFlags_26, 0x360);
    SetFlag(g_uiShadowPresetFlags_7, 0xc);
    spRenderPass = g_spADTPass2x_16;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_6);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_10);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_16, 0x380);
    SetFlag(g_uiShadowADT2xPassFlags_27, 0x2c);
    SetFlag(g_uiADTPassFlags_27, 0x300);
    SetFlag(g_uiShadowPresetFlags_8, 0);
    spRenderPass = g_spADTPass2x_17;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_6);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_11);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_17, 0x380);
    SetFlag(g_uiShadowADT2xPassFlags_28, 0x3c);
    SetFlag(g_uiADTPassFlags_28, 0x300);
    SetFlag(g_uiShadowPresetFlags_9, 4);
    spRenderPass = g_spADTPass2x_18;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_6);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_12);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_18, 0x380);
    SetFlag(g_uiShadowADT2xPassFlags_32, 0x3c);
    SetFlag(g_uiADTPassFlags_32, 0x300);
    SetFlag(g_uiShadowPresetFlags_10, 4);
    spRenderPass = g_spADTPass2x_19;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_7);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_10);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_19, 0xb80);
    SetFlag(g_uiShadowADT2xPassFlags_33, 0x2c);
    SetFlag(g_uiADTPassFlags_33, 0x300);
    SetFlag(g_uiShadowPresetFlags_11, 0);
    spRenderPass = g_spADTPass2x_20;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_7);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_11);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_20, 0xb80);
    SetFlag(g_uiShadowADT2xPassFlags_34, 0x3c);
    SetFlag(g_uiADTPassFlags_34, 0x300);
    SetFlag(g_uiShadowPresetFlags_12, 4);
    spRenderPass = g_spADTPass2x_21;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_7);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_12);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_21, 0xb80);
    SetFlag(g_uiShadowADT2xPassFlags_37, 0x3c);
    SetFlag(g_uiADTPassFlags_37, 0x300);
    SetFlag(g_uiShadowPresetFlags_13, 4);
    spRenderPass = g_spADTPass2x_22;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_8);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_13);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_22, 0x3f0);
    SetFlag(g_uiShadowADT2xPassFlags_38, 0x2c);
    SetFlag(g_uiADTPassFlags_38, 0x360);
    SetFlag(g_uiShadowPresetFlags_14, 0);
    spRenderPass = g_spADTPass2x_23;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_8);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_14);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_23, 0x3f0);
    SetFlag(g_uiShadowADT2xPassFlags_39, 0x3c);
    SetFlag(g_uiADTPassFlags_39, 0x360);
    SetFlag(g_uiShadowPresetFlags_15, 4);
    spRenderPass = g_spADTPass2x_24;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_8);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_15);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_24, 0x3f0);
    SetFlag(g_uiShadowADT2xPassFlags_43, 0x3c);
    SetFlag(g_uiADTPassFlags_43, 0x360);
    SetFlag(g_uiShadowPresetFlags_16, 4);
    spRenderPass = g_spADTPass2x_25;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_9);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_13);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_25, 0xbf0);
    SetFlag(g_uiShadowADT2xPassFlags_44, 0x2c);
    SetFlag(g_uiADTPassFlags_44, 0x360);
    SetFlag(g_uiShadowPresetFlags_17, 0);
    spRenderPass = g_spADTPass2x_26;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_9);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_14);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_26, 0xbf0);
    SetFlag(g_uiShadowADT2xPassFlags_45, 0x3c);
    SetFlag(g_uiADTPassFlags_45, 0x360);
    SetFlag(g_uiShadowPresetFlags_18, 4);
    spRenderPass = g_spADTPass2x_26;
    if (spRenderPass->GetStageCount() < 8)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 5, 3, 0, 1);
        spStage->m_pkTexture = g_spAttenuationTexture;
        spStage->m_uiTextureFormat = 1;
        spRenderPass->SetStage(5, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage);
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage);
    }
    spRenderPass->SetPixelShader(g_spADTPixelShader_9);
    spRenderPass->SetVertexShader(g_aspADTPassVertexShader_14);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiADT2xPassFlags_26, 0xbf0);
    SetFlag(g_uiShadowADT2xPassFlags_45, 0x3c);
    SetFlag(g_uiADTPassFlags_45, 0x360);
    SetFlag(g_uiShadowPresetFlags_18, 4);
    spRenderPass = g_spShadowLightPass_0;
    if (spRenderPass->GetStageCount() < 1)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(spRenderPass->m_uiStageMask, spStage);
    }
    spRenderPass->SetPixelShader(g_spExtraPassPixelShader_0);
    spRenderPass->SetVertexShader(g_spShadowLightShader_0);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiSetBitsPassFlags_0, 0x4080);
    SetFlag(g_uiShadowPassMode_15, 0);
    spRenderPass = g_spShadowLightPass_1;
    if (spRenderPass->GetStageCount() < 1)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(spRenderPass->m_uiStageMask, spStage);
    }
    spRenderPass->SetPixelShader(g_spExtraPassPixelShader_1);
    spRenderPass->SetVertexShader(g_spShadowLightShader_1);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 1, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiSetBitsPassFlags_1, 0x4080);
    SetFlag(g_uiShadowPassMode_16, 0);
    spRenderPass = g_spShadowLightPass_2;
    if (spRenderPass->GetStageCount() < 1)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(spRenderPass->m_uiStageMask, spStage);
    }
    spRenderPass->SetPixelShader(g_spExtraPassPixelShader_2);
    spRenderPass->SetVertexShader(g_spShadowLightShader_2);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 0, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiSetBitsPassFlags_2, 0x8880);
    SetFlag(g_uiShadowPassMode_17, 0);
    spRenderPass = g_spShadowLightPass_3;
    if (spRenderPass->GetStageCount() < 1)
    {
        BeamStage::CreateNewStage(spStage);
        SetupStage(spStage, 0, 1, 2, 1);
        spRenderPass->SetStage(spRenderPass->m_uiStageMask, spStage);
    }
    spRenderPass->SetPixelShader(g_spExtraPassPixelShader_3);
    spRenderPass->SetVertexShader(g_spShadowLightShader_3);
    spRenderPass->SetRenderState2(0x1b, 0, true);
    spRenderPass->SetRenderState2(0xf, 1, true);
    spRenderPass->SetRenderState2(7, 1, true);
    spRenderPass->SetRenderState2(0x17, 4, true);
    spRenderPass->SetRenderState2(0xe, 1, true);
    SetFlag(g_uiSetBitsPassFlags_3, 0x8880);
    SetFlag(g_uiShadowPassMode_18, 0);
}
}  // namespace fnv_PresetADTPasses_2x

struct GraphicsResource
{
    virtual void UnknownMethod();
    virtual void ReleaseSelf();
    volatile long refCount;
    void IncRefCount()
    {
        InterlockedIncrement(&refCount);
    }
    void DecRefCount()
    {
        if (InterlockedDecrement(&refCount) == 0)
            ReleaseSelf();
    }
};
struct GraphicsManager
{
    void SetNodeValue(unsigned int setting, unsigned int mode, unsigned int enabled);
};
struct RefSlot
{
    GraphicsResource* m_pObject;
    RefSlot& operator=(GraphicsResource* object)
    {
        if (m_pObject != object)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = object;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
};
struct GraphicsSystem
{
    unsigned int unk00, unk04, unk08, unk0c, unk10;
    unsigned int device14;
    unsigned int version18;
    unsigned int GetVersion() const
    {
        return version18;
    }
    unsigned int unk1c, unk20, unk24, unk28, unk2c;
    GraphicsManager* manager30;
    unsigned int unk34, unk38, unk3c, unk40;
    RefSlot material44;
    unsigned int unk48, unk4c, unk50, unk54, unk58;
    RefSlot material5c;
    unsigned int unk60;
    unsigned int strongCount64;
    void NiD3DPass_SetStage(unsigned int device, unsigned int value);
    void ReturnPassToPool();
};
struct TemporaryResource
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    unsigned int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    unsigned int unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    unsigned int strongCount60;
    void NiD3DTextureStage_ReturnStageToPool();
    void DecRefCount()
    {
        if (--strongCount60 == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
struct ScopedSystem
{
    GraphicsSystem* ptr;
    ScopedSystem() : ptr(0)
    {}
    explicit ScopedSystem(GraphicsSystem* p) : ptr(p)
    {
        if (ptr)
            ++ptr->strongCount64;
    }
    ~ScopedSystem()
    {
        if (ptr && --ptr->strongCount64 == 0)
            ptr->ReturnPassToPool();
    }
    void reset(GraphicsSystem* p)
    {
        if (p != ptr)
        {
            if (ptr && --ptr->strongCount64 == 0)
                ptr->ReturnPassToPool();
            ptr = p;
            if (ptr)
                ++ptr->strongCount64;
        }
    }
    void resetFromGlobal(GraphicsSystem* const& p)
    {
        if (ptr != p)
        {
            if (ptr && --ptr->strongCount64 == 0)
                ptr->ReturnPassToPool();
            ptr = p;
            if (ptr)
                ++ptr->strongCount64;
        }
    }
    GraphicsSystem* operator->() const
    {
        return ptr;
    }
};
struct ScopedTemporary
{
    TemporaryResource* ptr;
    ScopedTemporary() : ptr(0)
    {}
    ~ScopedTemporary()
    {
        if (ptr)
            ptr->DecRefCount();
    }
};
extern GraphicsSystem* g_pTextureEffectPass2x_0;
extern GraphicsSystem* g_pTextureEffectPass2x_1;
extern GraphicsResource* g_spTextureEffectShader_0;
extern GraphicsResource* g_spTextureEffectShader_1;
extern GraphicsResource* g_spTextureEffect2xPixelShader_0;
extern int g_auiTextureEffectPassFlags2x_0, g_uiTextureEffectPassFlags_2x_0, g_auiTextureEffectPassFlags2x_1, g_uiTextureEffectPassFlags_2x_1;
extern "C" void __cdecl AssignStageFromPool(ScopedTemporary* out);
extern "C" void __cdecl ConfigureBeamStage(TemporaryResource* apStage, unsigned int aiStageNum, unsigned int aiAddressValue, unsigned int aiMipFilter,
                                           unsigned int abAniso);
extern "C" GraphicsManager* __cdecl GetFreeRenderStateGroup();
// For each of two global graphics systems, creates temporary resources when version < 2, assigns materials, and applies a fixed list of manager settings.
// @fnv 0x00c00be0
// src: XBOX_RETAIL_PDB 0x00c00be0
// pdb: ShadowLightShader::PresetTextureEffectPasses_2x | ShadowLightShader_Preset_2x.obj | retail, object-file gap fill, high
// pdb locals: sppass, spstage
void __cdecl ShadowLightShader_PresetTextureEffectPasses_2x()
{
    ScopedSystem systemScope;
    ScopedTemporary temporary;
    systemScope.reset(g_pTextureEffectPass2x_0);
    if (systemScope->GetVersion() < 2)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        systemScope->NiD3DPass_SetStage(systemScope->device14, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        systemScope->NiD3DPass_SetStage(systemScope->device14, (unsigned int)temporary.ptr);
    }
    systemScope->material5c = g_spTextureEffectShader_0;
    systemScope->material44 = g_spTextureEffect2xPixelShader_0;
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0x1b, 1, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0x13, 5, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0x14, 6, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0xab, 1, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0xf, 0, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(7, 1, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0x17, 3, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0xe, 0, 1);
    g_auiTextureEffectPassFlags2x_0 = g_uiTextureEffectPassFlags_2x_0 = 0;
    systemScope.resetFromGlobal(g_pTextureEffectPass2x_1);
    if (systemScope->GetVersion() < 2)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        systemScope->NiD3DPass_SetStage(systemScope->device14, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        systemScope->NiD3DPass_SetStage(systemScope->device14, (unsigned int)temporary.ptr);
    }
    systemScope->material5c = g_spTextureEffectShader_1;
    systemScope->material44 = g_spTextureEffect2xPixelShader_0;
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0x1b, 1, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0x13, 5, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0x14, 6, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0xab, 1, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0xf, 0, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(7, 1, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0x17, 3, 1);
    if (!systemScope->manager30)
        systemScope->manager30 = GetFreeRenderStateGroup();
    systemScope->manager30->SetNodeValue(0xe, 0, 1);
    g_auiTextureEffectPassFlags2x_1 = g_uiTextureEffectPassFlags_2x_1 = 0;
}

inline NiPoint2 NiPoint2::operator-(const NiPoint2& b) const
{
    NiPoint2 r = *this;
    r.x -= b.x;
    r.y -= b.y;
    return r;
}
inline NiPoint2 NiPoint2::operator*(float s) const
{
    NiPoint2 r = *this;
    r.x *= s;
    r.y *= s;
    return r;
}
inline NiPoint2 NiPoint2::operator+(const NiPoint2& b) const
{
    NiPoint2 r = b;
    r.x += x;
    r.y += y;
    return r;
}
// Exe 0x00b791f0: unit-local Vector4f view; declarations and layout are preserved.
struct ShadowlightshaderVector4fView
{
    float x, y, z, w;
    ShadowlightshaderVector4fView(float a, float b, float c, float d) : x(a), y(b), z(c), w(d)
    {}
};
struct Params
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    int unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c;
    float value80, value84, value88, x, y, z, w, a, b;
};
struct Gate
{
    int unk00, unk04;
    bool enabled;
};

extern float g_fShaderTimeSeconds, reloadHeight;
extern float g_fLandLODFadeSeconds;
extern const float g_fLODLandDropAmount;
extern NiPoint2 reloadCurrent, reloadPrevious;
extern bool reloadFlagB;
float __cdecl PrjMax_00404010(float, float);
float __cdecl BSMIN(float, float);
// @fnv 0x00b791f0
// src: XBOX_RETAIL_PDB 0x00b791f0
// pdb: ShadowLightShader::SetupGeometryConstants_LODLandParams | ShadowLightShader.obj | retail, upstream name already matches, high
// pdb params: epass, pprop, pgeometry
// pdb locals: lerpedcenter, translate, fcurrenttime, flerpval
void __stdcall ShadowLightShader_SetupGeometryConstants_LODLandParams(unsigned int epass, Params* pprop, Params* pgeometry)
{
    if (!reinterpret_cast<Gate*>(g_spLODLandParamsConstantEntry.m_pObject)->enabled)
        return;
    if (epass == 254)
    {
        (*reinterpret_cast<ShadowlightshaderVector4fView*>(const_cast<float*>(g_afLODLandParams))) =
            ShadowlightshaderVector4fView(pprop->value80, g_fLODLandDropAmount, 0.0f, 0.0f);
        return;
    }
    if (epass == 97)
    {
        (*reinterpret_cast<ShadowlightshaderVector4fView*>(const_cast<float*>(g_afLODLandParams))) = ShadowlightshaderVector4fView(1.0f, 0.0f, 0.0f, 0.0f);
        return;
    }
    if (epass == 560)
    {
        struct Triple
        {
            float x, y, z;
        };
        Triple pos = *reinterpret_cast<Triple*>(&pgeometry->x);
        float ratio = (g_fShaderTimeSeconds - reloadHeight) / (g_fLandLODFadeSeconds * 5.0);
        ratio = BSMIN(1.0f, PrjMax_00404010(0.0f, ratio));
        NiPoint2 uv = (reloadCurrent - reloadPrevious) * ratio + reloadPrevious;
        if (ratio == 1.0f)
            reloadFlagB = false;
        (*reinterpret_cast<ShadowlightshaderVector4fView*>(const_cast<float*>(g_afLODLandParams))) = *reinterpret_cast<ShadowlightshaderVector4fView*>(&pprop->z);
        reinterpret_cast<ShadowlightshaderVector4fView*>(const_cast<float*>(g_afLODLandParams))->z = uv.x - pos.x;
        reinterpret_cast<ShadowlightshaderVector4fView*>(const_cast<float*>(g_afLODLandParams))->w = uv.y - pos.y;
    }
}

struct NLPt3
{
    float x, y, z;
    NLPt3()
    {}
    NLPt3(float a, float b, float c) : x(a), y(b), z(c)
    {}
    float Dot(const NLPt3& p) const
    {
        const float& rz = z;
        return x * p.x + y * p.y + rz * p.z;
    }
};

struct NLPlane
{
    NLPt3 normal;
    float constant;
    NLPlane()
    {}
    NLPlane(float a, float b, float c, float d) : normal(a, b, c), constant(d)
    {}
};

extern NLPt3 g_kBSOrigin_011fa2a0;
extern NLPlane g_kWaterFogPlane;
extern float g_kWaterCameraDimensions;
extern float g_fWaterFogEndDistance;

// @fnv 0x00b79730
// pdb: ShadowLightShader::SetupGeometryConstants_WaterFog | ShadowLightShader.obj | debug, object-file run extension, low
// pdb locals: knear, waterplane, eyepos, waterplanenormal, feyetoplanedist, kfar
void __cdecl UpdatePlaneFromPoint()
{
    if (reinterpret_cast<char*>(g_spFogPlaneConstantEntry.m_pObject)[8])
    {

        NLPt3 pt(g_kBSOrigin_011fa2a0.x, g_kBSOrigin_011fa2a0.y, g_kBSOrigin_011fa2a0.z);
        NLPlane plane;
        plane = g_kWaterFogPlane;
        NLPt3 normal = g_kWaterFogPlane.normal;
        float i = plane.normal.Dot(pt);
        NLPlane outPlane(normal.x, normal.y, normal.z, i - plane.constant);
        *(NLPlane*)g_afTransformedPlaneConstant = outPlane;

        float m_fEndValue = g_fWaterFogEndDistance;
        float dot = g_kWaterCameraDimensions;
        if (m_fEndValue == 0.0f && dot == 0.0f)
        {
            *(NLPlane*)g_afEffectPlaneConstant = NLPlane(0.0f, 0.0f, -1.0f, 0.0f);
        }
        else
        {
            *(NLPlane*)g_afEffectPlaneConstant = NLPlane(m_fEndValue, m_fEndValue - dot, 1.0f, 1.0f);
        }
    }
}

struct ShaderBase
{
    ShaderBase();
    virtual ~ShaderBase();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    NiPointer<NiRefObject> resource28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
};
struct ShaderVector
{
    float x, y, z, w;
    ShaderVector(float a, float b, float c, float d) : x(a), y(b), z(c), w(d)
    {}
};
extern ShaderVector shaderConstant;
extern float g_fShaderRangeDivisor;
struct ShadowLightShader_View : ShaderBase
{
    int mode;
    NiPointer<NiRefObject> resource6c, resource70, resource74, resource78;
    NiPointer<NiRefObject> resource7c, resource80, resource84, resource88;
    virtual ~ShadowLightShader_View();
    ShadowLightShader_View(NiRefObject*, NiRefObject*, NiRefObject*, NiRefObject*);
};
// @fnv 0x00b79b00
// src: XBOX_RETAIL_PDB 0x00b79b00
// pdb: ShadowLightShader::ShadowLightShader | ShadowLightShader.obj | retail, call graph, medium
// pdb params: apShaderDecl, apSkinnedShaderDecl, apModelSpaceNormShaderDecl, apSplatTexturingShaderDecl
ShadowLightShader_View::ShadowLightShader_View(NiRefObject* apResourceA, NiRefObject* apResourceB, NiRefObject* apResourceC,
                           NiRefObject* apResourceD)
{
    mode = 1;
    resource28 = apResourceA;
    resource6c = apResourceA;
    resource70 = apResourceB;
    resource74 = apResourceC;
    resource78 = apResourceD;
    resource80 = 0;
    resource7c = 0;
    resource88 = 0;
    resource84 = 0;
    shaderConstant = ShaderVector(1.0f / g_fShaderRangeDivisor, 0, 0, 0);
    unk60 = 0;
}

namespace fnv_CreateShader {

struct NiXenonShaderDeclaration_desc
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035(int a0, int a1, int a2, int a3, int a4);
    virtual void v036();
    virtual void v037(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
};
extern void* g_pkRenderer_011f9508;
NiXenonShaderDeclaration_desc* __cdecl NiDX9ShaderDeclaration_Create(void* apRenderer, int aiType, int aiFlag);

class ShadowLightShader_View
{
  public:
    static void operator delete(void* memory, unsigned int size);

  private:
  public:
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048(NiXenonShaderDeclaration_desc* apDesc);
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    static void* operator new(unsigned int size)
    {
        return BSFaceGenMorphData::operator new(size);
    }
    ShadowLightShader_View(NiXenonShaderDeclaration_desc* ap0, NiXenonShaderDeclaration_desc* ap1, NiXenonShaderDeclaration_desc* ap2, NiXenonShaderDeclaration_desc* ap3);
    char pad[0x88];
};

// Builds four morph descriptors via Create, fills them with v035/v037 entries, creates a ShadowLightShader_View from them, runs its setup calls and returns it.
// @fnv 0x00b7a380
// src: XBOX_RETAIL_PDB 0x00b7a380
// pdb: ShadowLightShader::CreateShader | ShadowLightShader.obj | retail, upstream name already matches, high
// pdb locals: pModelSpaceNormShaderDecl, pSplatTexturingShaderDecl, spShaderDecl, eInput, pshader, pSkinnedShaderDecl
ShadowLightShader_View* __cdecl ShadowLightShader_CreateShader()
{
    NiXenonShaderDeclaration_desc* pDesc0 = NiDX9ShaderDeclaration_Create(g_pkRenderer_011f9508, 6, 1);
    NiXenonShaderDeclaration_desc* pDesc1 = NiDX9ShaderDeclaration_Create(g_pkRenderer_011f9508, 8, 1);
    NiXenonShaderDeclaration_desc* pDesc2 = NiDX9ShaderDeclaration_Create(g_pkRenderer_011f9508, 3, 1);
    NiXenonShaderDeclaration_desc* pDesc3 = NiDX9ShaderDeclaration_Create(g_pkRenderer_011f9508, 8, 1);
    pDesc0->v035(0, 0, 0, 2, 0);
    pDesc0->v035(1, 3, 3, 2, 0);
    pDesc0->v035(2, 5, 4, 3, 0);
    pDesc0->v035(3, 7, 5, 1, 0);
    pDesc0->v035(4, 14, 13, 2, 0);
    pDesc0->v035(5, 15, 14, 2, 0);
    pDesc0->v045();
    pDesc1->v035(0, 0, 0, 2, 0);
    pDesc1->v035(1, 1, 1, 3, 0);
    pDesc1->v035(2, 2, 2, 4, 0);
    pDesc1->v035(3, 3, 3, 2, 0);
    pDesc1->v035(4, 5, 4, 3, 0);
    pDesc1->v035(5, 7, 5, 1, 0);
    pDesc1->v035(6, 14, 13, 2, 0);
    pDesc1->v035(7, 15, 14, 2, 0);
    pDesc1->v045();
    pDesc2->v035(0, 0, 0, 2, 0);
    pDesc2->v035(1, 3, 5, 1, 0);
    pDesc2->v037(0, 2, 5, (int)0x80000000, 0, 5, 1, 0);
    pDesc2->v045();
    pDesc3->v035(0, 0, 0, 2, 0);
    pDesc3->v035(1, 3, 3, 2, 0);
    pDesc3->v035(2, 5, 4, 3, 0);
    pDesc3->v035(3, 7, 5, 1, 0);
    pDesc3->v035(4, 14, 13, 2, 0);
    pDesc3->v035(5, 15, 14, 2, 0);
    pDesc3->v037(0, 6, 8, (int)0x80000000, 3, 5, 1, 0);
    pDesc3->v037(0, 7, 9, (int)0x80000001, 3, 5, 2, 0);
    pDesc3->v045();
    ShadowLightShader_View* pShader = new ShadowLightShader_View(pDesc0, pDesc1, pDesc2, pDesc3);
    pShader->v019();
    pShader->v081();
    pShader->v084();
    pShader->v071();
    pShader->v048(pDesc0);
    return pShader;
}
}  // namespace fnv_CreateShader

inline void NiRefObj_shadowlightshader::DeleteThis() throw()
{
    typedef void (__thiscall* DeleteFunction)(NiRefObj_shadowlightshader*);
    (*reinterpret_cast<DeleteFunction**>(this))[1](this);
}
struct Counter
{
    unsigned int v;
    Counter& operator--()
    {
        --v;
        return *this;
    }
    operator unsigned int() const
    {
        return v;
    }
};
struct TmpA
{
    int unk00[24];
};
struct Tmp : TmpA, Counter
{
    void NiD3DTextureStage_ReturnStageToPool();
    void DecRef()
    {
        if (--*(Counter*)this == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
struct State
{
    void SetNodeValue(int s, int v, int f);
};
struct Pass
{
    int unk00[5];
    int m_14;
    unsigned int m_18;
    int unk1c[5];
    State* m_30;
    int unk34[4];
    NiRefObj_shadowlightshader* m_44;
    int unk48[5];
    NiRefObj_shadowlightshader* m_5c;
    int unk60;
    unsigned int m_ref;
    __forceinline void IncRefCount() { ++m_ref; }
    __forceinline void DecRefCount() { if (--m_ref == 0) ReturnPassToPool(); }
    void ReturnPassToPool();
    void NiD3DPass_SetStage(int a, Tmp* t);
    State* GetState()
    {
        if (!m_30)
            m_30 = (State*)GetFreeRenderStateGroup();
        return m_30;
    }
    static void Assign(NiRefObj_shadowlightshader*& d, NiRefObj_shadowlightshader* s)
    {
        NiRefObj_shadowlightshader* old = d;
        if (old != s)
        {
            if (old && InterlockedDecrement(&old->m_ref) == 0)
                old->DeleteThis();
            d = s;
            if (s)
                InterlockedIncrement(&s->m_ref);
        }
    }
    void SetTex0x5c(NiRefObj_shadowlightshader* p)
    {
        Assign(m_5c, p);
    }
    void SetTex0x44(NiRefObj_shadowlightshader* p)
    {
        Assign(m_44, p);
    }
};
using ::NiPointer;
template <class T> struct NiPtr2
{
    T* p;
    NiPtr2() : p(0)
    {}
    ~NiPtr2()
    {
        if (p)
            p->DecRef();
    }
    operator T*()
    {
        return p;
    }
};
void AssignStageFromPool(NiPtr2<Tmp>* out);
void ConfigureBeamStage(Tmp* apStage, bool aiStageNum, bool aiAddressValue, int aiMipFilter, bool abAniso);
extern NiPointer<Pass> g_spAmbientPass_0;
extern NiPointer<Pass> g_spAmbientPass_1;
extern NiPointer<Pass> g_spAmbientPass_2;
extern NiPointer<Pass> g_spAmbientPass_3;
extern NiPointer<Pass> g_spAmbientPass_4;
extern NiPointer<Pass> g_spAmbientPass_5;
extern NiPointer<Pass> g_spAmbientPass_6;
extern NiPointer<Pass> g_spAmbientPass_7;
extern NiPointer<Pass> g_spAmbientPass_8;
extern NiPointer<Pass> g_spAmbientPass_9;
extern NiPointer<Pass> g_spAmbientPass_10;
extern NiPointer<Pass> g_spAmbientPass_11;
extern NiPointer<Pass> g_spAmbientPass_12;
extern NiPointer<Pass> g_spAmbientPass_13;
extern NiPointer<Pass> g_spAmbientPass1x_0;
extern NiPointer<Pass> g_spAmbientPass1x_1;
extern NiRefObj_shadowlightshader* shaderModel1Programs_011fda48;
extern NiRefObj_shadowlightshader* g_spAmbientPassShader_0;
extern NiRefObj_shadowlightshader* g_spAmbientPassShader_1;
extern NiRefObj_shadowlightshader* g_spAmbientPassShader_2;
extern NiRefObj_shadowlightshader* g_spAmbient1xPixelShader_0;
extern NiRefObj_shadowlightshader* g_spAmbient1xPixelShader_1;
extern NiRefObj_shadowlightshader* g_spAmbient1xPixelShader_2;
extern NiRefObj_shadowlightshader* g_spAmbient1xVertexShader_17;
extern NiRefObj_shadowlightshader* g_spAmbient1xVertexShader_24;
extern NiRefObj_shadowlightshader* g_spAmbient1xVertexShader_51;
extern NiRefObj_shadowlightshader* g_spADTPixelShader_0;
extern NiRefObj_shadowlightshader* g_spAmbientShader_0;
extern unsigned int g_uiAmbientPassSetting_0;
extern unsigned int g_uiAmbientPassSetting_1;
extern unsigned int g_uiAmbientPassSetting_2;
extern unsigned int g_uiAmbientPassSetting_3;
extern unsigned int g_uiAmbientPassSetting_4;
extern unsigned int g_uiAmbientPassSetting_5;
extern unsigned int g_uiAmbientPassValue_0;
extern unsigned int g_uiAmbientPassValue_1;
extern unsigned int g_uiAmbientPassMask_0;
extern unsigned int g_uiShadowPassMode_8;
extern unsigned int g_uiShadowPassMode_19;
extern unsigned int g_uiShadowPassMode_20;
extern unsigned int g_uiShadowPassMode_87;
extern unsigned int g_uiShadowPassMode_88;
extern unsigned int g_uiShadowPassMode_89;
extern unsigned int g_uiShadowAmbient1xPassFlags_0;
extern unsigned int g_uiShadowAmbient1xPassFlags_1;
extern unsigned int g_uiShadowAmbient1xPassFlags_2;
extern unsigned int g_uiShadowAmbient1xPassFlags_3;
extern unsigned int g_uiShadowAmbient1xPassFlags_4;
extern unsigned int g_uiShadowAmbient1xPassFlags_6;
extern unsigned int g_uiShadowAmbient1xPassFlags_7;
extern unsigned int g_uiShadowAmbient1xPassFlags_8;
extern unsigned int g_uiAmbientPassFlags_1x_0;
extern unsigned int g_uiAmbientPassFlags_1x_1;
extern unsigned int g_uiAmbientPassFlags_1x_2;
extern unsigned int g_uiAmbientPassFlags_1x_3;
extern unsigned int g_uiAmbientPassFlags_1x_4;
extern unsigned int g_uiAmbientPassFlags_1x_5;
extern unsigned int g_uiAmbientPassFlags_1x_6;
extern unsigned int g_uiAmbientPassFlags_1x_7;
extern unsigned int g_uiAmbientPassFlags_1x_8;
extern unsigned int g_uiAmbientPassFlags_1x_9;
extern unsigned int g_uiAmbientPassFlags_1x_10;
extern unsigned int g_uiAmbientPassFlags_1x_11;
extern unsigned int g_uiAmbientPassFlags_1x_12;
extern unsigned int g_uiAmbientPassFlags_1x_13;
extern unsigned int g_uiAmbientPassFlags_1x_14;
extern unsigned int g_uiAmbientPassFlags_1x_15;
extern unsigned int g_auiAmbientPassFlags1x_0;
extern unsigned int g_auiAmbientPassFlags1x_1;

// @fnv 0x00be22b0
// src: XBOX_RETAIL_PDB 0x00be22b0
// pdb: ShadowLightShader::PresetAmbientPasses_1x | ShadowLightShader_Preset_1x.obj | retail, upstream name already matches, high
// pdb locals: sppass, spstage
void ShadowLightShader_PresetAmbientPasses_1x()
{
    NiPointer<Pass> pass;
    NiPtr2<Tmp> tmp;
    pass = g_spAmbientPass_0;
    unsigned int n = pass->m_18;
    if (n < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c((NiRefObj_shadowlightshader*)g_aspShadowLightVertexShaders[0]);
    pass->SetTex0x44(shaderModel1Programs_011fda48);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 2, 1);
    pass->GetState()->SetNodeValue(0xe, 0, 1);
    pass->GetState()->SetNodeValue(0x16, 1, 1);
    g_uiAmbientPassFlags_1x_2 = 0x800;
    g_uiShadowPassMode_8 = 4;
    pass = g_spAmbientPass_3;
    if (pass->m_18 < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c((NiRefObj_shadowlightshader*)g_aspShadowLightVertexShaders[0]);
    pass->SetTex0x44(shaderModel1Programs_011fda48);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 1, 1);
    g_uiAmbientPassFlags_1x_5 = 0;
    g_uiShadowPassMode_87 = 4;
    pass = g_spAmbientPass_11;
    if (pass->m_18 < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c(g_spADTPixelShader_0);
    pass->SetTex0x44(g_spAmbient1xPixelShader_0);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 1, 1);
    g_uiAmbientPassFlags_1x_13 = 0x420304;
    g_uiShadowAmbient1xPassFlags_6 = 4;
    g_uiAmbientPassMask_0 = 0x20304;
    pass = g_spAmbientPass_12;
    if (pass->m_18 < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c(g_spAmbient1xVertexShader_17);
    pass->SetTex0x44(g_spAmbient1xPixelShader_1);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 1, 1);
    g_uiAmbientPassFlags_1x_14 = 0x300;
    g_uiShadowAmbient1xPassFlags_7 = 4;
    pass = g_spAmbientPass_13;
    if (pass->m_18 < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c(g_spAmbientShader_0);
    pass->SetTex0x44(g_spAmbient1xPixelShader_2);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 1, 1);
    g_uiAmbientPassFlags_1x_15 = 0x300;
    g_uiShadowAmbient1xPassFlags_8 = 4;
    pass = g_spAmbientPass_4;
    if (pass->m_18 < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 1, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c(g_spAmbient1xVertexShader_24);
    pass->SetTex0x44(g_spAmbientPassShader_0);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 1, 1);
    g_uiAmbientPassFlags_1x_6 = 0;
    g_uiShadowPassMode_88 = 0x14;
    g_uiAmbientPassSetting_2 = 4;
    pass = g_spAmbientPass_5;
    if (pass->m_18 < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c((NiRefObj_shadowlightshader*)g_aspShadowLightVertexShaders[0]);
    pass->SetTex0x44(shaderModel1Programs_011fda48);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 1, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 1, 1);
    g_uiAmbientPassFlags_1x_7 = 0;
    g_uiShadowPassMode_89 = 4;
    pass = g_spAmbientPass_6;
    if (pass->m_18 < 2)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 1, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c(g_spAmbient1xVertexShader_24);
    pass->SetTex0x44(g_spAmbientPassShader_0);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 1, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 1, 1);
    g_uiAmbientPassFlags_1x_8 = 0;
    g_uiShadowAmbient1xPassFlags_0 = 0x14;
    g_uiAmbientPassSetting_3 = 4;
    pass = g_spAmbientPass_7;
    if (pass->m_18 < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c((NiRefObj_shadowlightshader*)g_aspShadowLightVertexShadersFrom31[0]);
    pass->SetTex0x44(shaderModel1Programs_011fda48);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 1, 1);
    g_uiAmbientPassFlags_1x_9 = 0x800;
    g_uiShadowAmbient1xPassFlags_1 = 4;
    pass = g_spAmbientPass_8;
    if (pass->m_18 < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 1, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c(g_spAmbient1xVertexShader_51);
    pass->SetTex0x44(g_spAmbientPassShader_0);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 1, 1);
    g_uiAmbientPassFlags_1x_10 = 0x800;
    g_uiShadowAmbient1xPassFlags_2 = 0x14;
    g_uiAmbientPassSetting_4 = 4;
    pass = g_spAmbientPass_9;
    if (pass->m_18 < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c((NiRefObj_shadowlightshader*)g_aspShadowLightVertexShadersFrom31[0]);
    pass->SetTex0x44(shaderModel1Programs_011fda48);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 1, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 1, 1);
    g_uiAmbientPassFlags_1x_11 = 0x800;
    g_uiShadowAmbient1xPassFlags_3 = 4;
    pass = g_spAmbientPass_10;
    if (pass->m_18 < 2)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 1, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c(g_spAmbient1xVertexShader_51);
    pass->SetTex0x44(g_spAmbientPassShader_0);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 1, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 1, 1);
    g_uiAmbientPassFlags_1x_12 = 0x800;
    g_uiShadowAmbient1xPassFlags_4 = 0x14;
    g_uiAmbientPassSetting_5 = 4;
    pass = g_spAmbientPass1x_0;
    if (pass->m_18 < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c(g_spAmbient1xVertexShader_24);
    pass->SetTex0x44(g_spAmbientPassShader_1);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 1, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 0, 1);
    g_auiAmbientPassFlags1x_0 = 0;
    g_uiAmbientPassFlags_1x_0 = 0x14;
    g_uiAmbientPassValue_0 = 4;
    pass = g_spAmbientPass1x_1;
    if (pass->m_18 < 1)
    {
        AssignStageFromPool(&tmp);
        ConfigureBeamStage(tmp, 0, 1, 2, 1);
        pass->NiD3DPass_SetStage(pass->m_14, tmp);
    }
    pass->SetTex0x5c(g_spAmbient1xVertexShader_51);
    pass->SetTex0x44(g_spAmbientPassShader_1);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 1, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 0, 1);
    g_auiAmbientPassFlags1x_1 = 0x800;
    g_uiAmbientPassFlags_1x_1 = 0x14;
    g_uiAmbientPassValue_1 = 4;
    pass = g_spAmbientPass_1;
    pass->SetTex0x5c(g_spAmbient1xVertexShader_24);
    pass->SetTex0x44(g_spAmbientPassShader_2);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 1, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 0, 1);
    g_uiAmbientPassFlags_1x_3 = 0;
    g_uiShadowPassMode_19 = 0x14;
    g_uiAmbientPassSetting_0 = 4;
    pass = g_spAmbientPass_2;
    pass->SetTex0x5c(g_spAmbient1xVertexShader_51);
    pass->SetTex0x44(g_spAmbientPassShader_2);
    pass->GetState()->SetNodeValue(0x1b, 0, 1);
    pass->GetState()->SetNodeValue(0xf, 1, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(0x17, 4, 1);
    pass->GetState()->SetNodeValue(0xe, 0, 1);
    g_uiAmbientPassFlags_1x_4 = 0x800;
    g_uiShadowPassMode_20 = 0x14;
    g_uiAmbientPassSetting_1 = 4;
}

extern GraphicsSystem* g_pInitGraphicsResource_0;
extern GraphicsSystem* g_pInitGraphicsResource_1;
extern GraphicsResource* g_spResourceInitVertexShader_16;
extern GraphicsResource* g_spInitResourcePassShader;
extern GraphicsResource* g_spResourceInitVertexShader_47;
extern unsigned int g_spAttenuationTexture;
extern unsigned int g_spAttenuationTextureAlias;
extern unsigned int g_spDefaultStageTexture;
extern unsigned int g_uiInitGraphicsPassFlags_0, g_uiRenderPassFlags_24, g_uiInitGraphicsPassFlags_1, g_uiRenderPassFlags_25;

// Configures two graphics systems: sets materials and manager entries, and for version < 4 creates and registers four temporary resources per system.
// @fnv 0x00be7420
// src: XBOX_DEBUG_PDB 0x00be7420
// pdb: ShadowLightShader::PresetAmbDiffDirAndPtPasses_1x | ShadowLightShader_Preset_1x.obj | debug, object-file gap fill, medium
// pdb locals: sppass, spstage
void __cdecl InitGraphicsResources()
{
    ScopedSystem system;
    ScopedTemporary temporary;
    system.reset(g_pInitGraphicsResource_0);

    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temporary.ptr);

        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 3, 2, 1);
        *(unsigned int*)((char*)temporary.ptr + 8) = g_spAttenuationTexture;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temporary.ptr);

        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 3, 2, 1);
        *(unsigned int*)((char*)temporary.ptr + 8) = g_spAttenuationTextureAlias;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temporary.ptr);

        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        *(unsigned int*)((char*)temporary.ptr + 8) = g_spDefaultStageTexture;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spResourceInitVertexShader_16;
    system->material44 = g_spInitResourcePassShader;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiInitGraphicsPassFlags_0 = 128;
    g_uiRenderPassFlags_24 = 12;

    system.resetFromGlobal(g_pInitGraphicsResource_1);
    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 3, 2, 1);
        *(unsigned int*)((char*)temporary.ptr + 8) = g_spAttenuationTexture;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 3, 2, 1);
        *(unsigned int*)((char*)temporary.ptr + 8) = g_spAttenuationTextureAlias;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        *(unsigned int*)((char*)temporary.ptr + 8) = g_spDefaultStageTexture;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spResourceInitVertexShader_47;
    system->material44 = g_spInitResourcePassShader;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiInitGraphicsPassFlags_1 = 0x880;
    g_uiRenderPassFlags_25 = 12;
}

extern GraphicsSystem* g_spDiffuseDirPass1x_0;
extern GraphicsSystem* g_spDiffuseDirPass1x_2;
extern GraphicsSystem* g_spDiffuseDirPass1x_1;
extern GraphicsSystem* g_spDiffuseDirPass1x_3;
extern GraphicsResource* g_spDiffuseDir1xVertexShader_4;
extern GraphicsResource* g_spDiffuseDir1xVertexShader_35;
extern GraphicsResource* g_spDiffuseDir1xVertexShader_3;
extern GraphicsResource* g_spDiffuseDir1xVertexShader_34;
extern GraphicsResource* g_spDiffuseDirPassShader_1;
extern GraphicsResource* g_spDiffuseDirPassShader_0;
extern unsigned int g_uiDiffuseDir1xPassFlags_0;
extern unsigned int g_uiDiffuseDir1xPassFlags_2;
extern unsigned int g_uiDiffuseDir1xPassFlags_1;
extern unsigned int g_uiDiffuseDir1xPassFlags_3;
extern unsigned int g_uiShadowDiffuseDir1xPassFlags_0;
extern unsigned int g_uiShadowDiffuseDir1xPassFlags_2;
extern unsigned int g_uiShadowDiffuseDir1xPassFlags_1;
extern unsigned int g_uiShadowDiffuseDir1xPassFlags_3;
extern unsigned int g_uiDiffuseDirPassFlags_0;
extern unsigned int g_uiDiffuseDirPassFlags_2;
extern unsigned int g_uiDiffuseDirPassFlags_1;
extern unsigned int g_uiDiffuseDirPassFlags_3;
extern unsigned int g_spAttenuationTexture;
extern unsigned int g_spAttenuationTextureAlias;
extern unsigned int g_spDefaultStageTexture;
// @fnv 0x00be78e0
// src: XBOX_DEBUG_PDB 0x00be78e0
// pdb: ShadowLightShader::PresetDiffuseLightPasses_1x | ShadowLightShader_Preset_1x.obj | debug, object-file gap fill, medium
// pdb locals: sppass, spstage
void __cdecl ShadowLightShader_PresetDiffuseDirPasses_1x()
{
    ScopedSystem system;
    ScopedTemporary temp;
    system.resetFromGlobal(g_spDiffuseDirPass1x_0);
    if (system->GetVersion() < 1)
    {
        AssignStageFromPool(&temp);
        ConfigureBeamStage(temp.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temp.ptr);
    }
    system->material5c = g_spDiffuseDir1xVertexShader_4;
    system->material44 = g_spDiffuseDirPassShader_1;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    g_uiDiffuseDir1xPassFlags_0 = 128;
    g_uiShadowDiffuseDir1xPassFlags_0 = 8;
    g_uiDiffuseDirPassFlags_0 = 8;
    system.resetFromGlobal(g_spDiffuseDirPass1x_2);
    if (system->GetVersion() < 1)
    {
        AssignStageFromPool(&temp);
        ConfigureBeamStage(temp.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temp.ptr);
    }
    system->material5c = g_spDiffuseDir1xVertexShader_35;
    system->material44 = g_spDiffuseDirPassShader_1;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    g_uiDiffuseDir1xPassFlags_2 = 2176;
    g_uiShadowDiffuseDir1xPassFlags_2 = 8;
    g_uiDiffuseDirPassFlags_2 = 8;
    system.resetFromGlobal(g_spDiffuseDirPass1x_1);
    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temp);
        ConfigureBeamStage(temp.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temp.ptr);
        AssignStageFromPool(&temp);
        ConfigureBeamStage(temp.ptr, 1, 3, 2, 1);
        temp.ptr->unk08 = g_spAttenuationTexture;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temp.ptr);
        AssignStageFromPool(&temp);
        ConfigureBeamStage(temp.ptr, 2, 3, 2, 1);
        temp.ptr->unk08 = g_spAttenuationTextureAlias;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temp.ptr);
        AssignStageFromPool(&temp);
        ConfigureBeamStage(temp.ptr, 3, 1, 2, 1);
        temp.ptr->unk08 = g_spDefaultStageTexture;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temp.ptr);
    }
    system->material5c = g_spDiffuseDir1xVertexShader_3;
    system->material44 = g_spDiffuseDirPassShader_0;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    g_uiDiffuseDir1xPassFlags_1 = 128;
    g_uiShadowDiffuseDir1xPassFlags_1 = 8;
    g_uiDiffuseDirPassFlags_1 = 8;
    system.resetFromGlobal(g_spDiffuseDirPass1x_3);
    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temp);
        ConfigureBeamStage(temp.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temp.ptr);
        AssignStageFromPool(&temp);
        ConfigureBeamStage(temp.ptr, 1, 3, 2, 1);
        temp.ptr->unk08 = g_spAttenuationTexture;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temp.ptr);
        AssignStageFromPool(&temp);
        ConfigureBeamStage(temp.ptr, 2, 3, 2, 1);
        temp.ptr->unk08 = g_spAttenuationTextureAlias;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temp.ptr);
        AssignStageFromPool(&temp);
        ConfigureBeamStage(temp.ptr, 3, 1, 2, 1);
        temp.ptr->unk08 = g_spDefaultStageTexture;
        system->NiD3DPass_SetStage(system->device14, (unsigned int)temp.ptr);
    }
    system->material5c = g_spDiffuseDir1xVertexShader_34;
    system->material44 = g_spDiffuseDirPassShader_0;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    g_uiDiffuseDir1xPassFlags_3 = 2176;
    g_uiShadowDiffuseDir1xPassFlags_3 = 8;
    g_uiDiffuseDirPassFlags_3 = 8;
}

namespace ShaderVariants {
struct RefObject
{
    virtual void slot0();
    virtual void DeleteThis();
    long m_iObjectReferenceCount;
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct ShaderRefPointer
{
    RefObject* object;
    __forceinline void operator=(RefObject* value)
    {
        RefObject* old = object;
        if (old != value)
        {
            if (old && InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                old->DeleteThis();
            object = value;
            if (value)
                InterlockedIncrement(&value->m_iObjectReferenceCount);
        }
    }
};
struct RenderStateBlock
{
    void SetNodeValue(unsigned int, unsigned int, bool);
};
RenderStateBlock* GetFreeRenderStateGroup();
struct ShaderStage
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int texture;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    int references;
    void NiD3DTextureStage_ReturnStageToPool();
    __forceinline void Release()
    {
        --references;
        if (references == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
struct ShaderStagePointer
{
    ShaderStage* object;
    ShaderStagePointer() : object(0)
    {}
    ~ShaderStagePointer()
    {
        if (object)
            object->Release();
    }
};
void AssignStageFromPool(ShaderStagePointer*);
void ConfigureBeamStage(ShaderStage*, unsigned int, unsigned int, unsigned int, bool);
extern unsigned int g_spAttenuationTexture;
struct ShaderPass
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int stageCount;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    RenderStateBlock* state;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    ShaderRefPointer pixelShader;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    ShaderRefPointer vertexShader;
    unsigned int unk60;
    int references;
    __forceinline unsigned int Count()
    {
        return stageCount;
    }
    void ReturnPassToPool();
    void NiD3DPass_SetStage(unsigned int, ShaderStage*);
    __forceinline RenderStateBlock* GetState()
    {
        if (!state)
            state = GetFreeRenderStateGroup();
        return state;
    }
};
struct ShaderPassPointer
{
    ShaderPass* object;
    ShaderPassPointer() : object(0)
    {}
    ~ShaderPassPointer()
    {
        if (object && --object->references == 0)
            object->ReturnPassToPool();
    }
    __forceinline void operator=(ShaderPass* const& value)
    {
        if (object != value)
        {
            if (object && --object->references == 0)
                object->ReturnPassToPool();
            object = value;
            if (object)
                ++object->references;
        }
    }
    __forceinline ShaderPass* operator->()
    {
        return object;
    }
};
extern RefObject* g_spTexturePassPixelShader_0;
extern RefObject* g_spTexturePassPixelShader_1;
extern RefObject* g_spTexturePassPixelShader_2;
extern RefObject* g_spTexturePassPixelShader_3;
extern RefObject* g_spTexture1xVertexShader_5;
extern RefObject* g_spTexture1xVertexShader_6;
extern RefObject* g_spTexture1xVertexShader_7;
extern RefObject* g_spTexture1xVertexShader_36;
extern RefObject* g_spTexture1xVertexShader_37;
extern RefObject* g_spTexture1xVertexShader_38;
extern ShaderPass* g_spTexturePass1x_0;
extern ShaderPass* g_spTexturePass1x_1;
extern ShaderPass* g_spTexturePass1x_2;
extern ShaderPass* g_spTexturePass1x_3;
extern ShaderPass* g_spTexturePass1x_4;
extern ShaderPass* g_spTexturePass1x_5;
extern ShaderPass* g_spTexturePass1x_6;
extern ShaderPass* g_spTexturePass1x_7;
extern unsigned int g_uiShadowTexture1xPassFlags_0;
extern unsigned int g_uiShadowTexture1xPassFlags_1;
extern unsigned int g_uiShadowTexture1xPassFlags_2;
extern unsigned int g_uiShadowTexture1xPassFlags_3;
extern unsigned int g_uiShadowTexture1xPassFlags_4;
extern unsigned int g_uiShadowTexture1xPassFlags_5;
extern unsigned int g_uiShadowTexture1xPassFlags_6;
extern unsigned int g_uiShadowTexture1xPassFlags_8;
extern unsigned int g_uiTexture1xPassFlags_0;
extern unsigned int g_uiTexture1xPassFlags_1;
extern unsigned int g_uiTexture1xPassFlags_2;
extern unsigned int g_uiTexture1xPassFlags_3;
extern unsigned int g_uiTexture1xPassFlags_4;
extern unsigned int g_uiTexture1xPassFlags_5;
extern unsigned int g_uiTexture1xPassFlags_6;
extern unsigned int g_uiTexture1xPassFlags_7;
// @fnv 0x00be7f40
// src: XBOX_RETAIL_PDB 0x00be7f40
// pdb: ShadowLightShader::PresetTexturePasses_1x | ShadowLightShader_Preset_1x.obj | retail, upstream name already matches, high
// pdb locals: sppass, spstage
void ShadowLightShader_PresetTexturePasses_1x()
{
    ShaderPassPointer pass;
    ShaderStagePointer stage;
    pass = g_spTexturePass1x_0;
    if (pass->Count() < 1)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spTexture1xVertexShader_5;
    pass->pixelShader = g_spTexturePassPixelShader_0;
    pass->GetState()->SetNodeValue(19, 9, 1);
    pass->GetState()->SetNodeValue(20, 1, 1);
    g_uiTexture1xPassFlags_0 = 0;
    g_uiShadowTexture1xPassFlags_0 = 0;
    pass = g_spTexturePass1x_1;
    if (pass->Count() < 3)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spTexture1xVertexShader_7;
    pass->pixelShader = g_spTexturePassPixelShader_2;
    pass->GetState()->SetNodeValue(19, 9, 1);
    pass->GetState()->SetNodeValue(20, 1, 1);
    g_uiTexture1xPassFlags_1 = 0;
    g_uiShadowTexture1xPassFlags_1 = 0;
    pass = g_spTexturePass1x_2;
    if (pass->Count() < 2)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spTexture1xVertexShader_6;
    pass->pixelShader = g_spTexturePassPixelShader_3;
    pass->GetState()->SetNodeValue(19, 9, 1);
    pass->GetState()->SetNodeValue(20, 1, 1);
    g_uiTexture1xPassFlags_2 = 0;
    g_uiShadowTexture1xPassFlags_2 = 16;
    pass = g_spTexturePass1x_3;
    if (pass->Count() < 1)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spTexture1xVertexShader_36;
    pass->pixelShader = g_spTexturePassPixelShader_0;
    pass->GetState()->SetNodeValue(19, 9, 1);
    pass->GetState()->SetNodeValue(20, 1, 1);
    g_uiTexture1xPassFlags_3 = 2048;
    g_uiShadowTexture1xPassFlags_3 = 0;
    pass = g_spTexturePass1x_4;
    if (pass->Count() < 1)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spTexture1xVertexShader_6;
    pass->pixelShader = g_spTexturePassPixelShader_1;
    pass->GetState()->SetNodeValue(19, 9, 1);
    pass->GetState()->SetNodeValue(20, 1, 1);
    g_uiTexture1xPassFlags_4 = 0;
    g_uiShadowTexture1xPassFlags_4 = 0;
    pass = g_spTexturePass1x_5;
    if (pass->Count() < 1)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spTexture1xVertexShader_37;
    pass->pixelShader = g_spTexturePassPixelShader_1;
    pass->GetState()->SetNodeValue(19, 9, 1);
    pass->GetState()->SetNodeValue(20, 1, 1);
    g_uiTexture1xPassFlags_5 = 2048;
    g_uiShadowTexture1xPassFlags_5 = 0;
    pass = g_spTexturePass1x_6;
    if (pass->Count() < 3)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spTexture1xVertexShader_38;
    pass->pixelShader = g_spTexturePassPixelShader_2;
    pass->GetState()->SetNodeValue(19, 9, 1);
    pass->GetState()->SetNodeValue(20, 1, 1);
    g_uiTexture1xPassFlags_6 = 2048;
    g_uiShadowTexture1xPassFlags_6 = 0;
    pass = g_spTexturePass1x_7;
    if (pass->Count() < 2)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spTexture1xVertexShader_37;
    pass->pixelShader = g_spTexturePassPixelShader_3;
    pass->GetState()->SetNodeValue(19, 9, 1);
    pass->GetState()->SetNodeValue(20, 1, 1);
    g_uiTexture1xPassFlags_7 = 2048;
    g_uiShadowTexture1xPassFlags_8 = 16;
}

}

namespace fnv_PresetSpecularPasses_1x {
struct RefObject
{
    virtual void slot0();
    virtual void DeleteThis();
    long m_iObjectReferenceCount;
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct ShaderRefPointer
{
    RefObject* object;
    __forceinline void operator=(RefObject* value)
    {
        RefObject* old = object;
        if (old != value)
        {
            if (old && InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                old->DeleteThis();
            object = value;
            if (value)
                InterlockedIncrement(&value->m_iObjectReferenceCount);
        }
    }
};
struct RenderStateBlock
{
    void SetNodeValue(unsigned int, unsigned int, bool);
};
RenderStateBlock* GetFreeRenderStateGroup();
struct ShaderStage
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int texture;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    int references;
    void NiD3DTextureStage_ReturnStageToPool();
    __forceinline void Release()
    {
        --references;
        if (references == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
struct ShaderStagePointer
{
    ShaderStage* object;
    ShaderStagePointer() : object(0)
    {}
    ~ShaderStagePointer()
    {
        if (object)
            object->Release();
    }
};
void AssignStageFromPool(ShaderStagePointer*);
void ConfigureBeamStage(ShaderStage*, unsigned int, unsigned int, unsigned int, bool);
extern unsigned int g_spAttenuationTexture;
struct ShaderPass
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int stageCount;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    RenderStateBlock* state;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    ShaderRefPointer pixelShader;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    ShaderRefPointer vertexShader;
    unsigned int unk60;
    int references;
    __forceinline unsigned int Count()
    {
        return stageCount;
    }
    void ReturnPassToPool();
    void NiD3DPass_SetStage(unsigned int, ShaderStage*);
    __forceinline RenderStateBlock* GetState()
    {
        if (!state)
            state = GetFreeRenderStateGroup();
        return state;
    }
};
struct ShaderPassPointer
{
    ShaderPass* object;
    ShaderPassPointer() : object(0)
    {}
    ~ShaderPassPointer()
    {
        if (object && --object->references == 0)
            object->ReturnPassToPool();
    }
    __forceinline void operator=(ShaderPass* const& value)
    {
        if (object != value)
        {
            if (object && --object->references == 0)
                object->ReturnPassToPool();
            object = value;
            if (object)
                ++object->references;
        }
    }
    __forceinline ShaderPass* operator->()
    {
        return object;
    }
};
extern ShaderPass* g_spSpecularPass1x_0;
extern ShaderPass* g_spSpecularPass1x_1;
extern ShaderPass* g_spSpecularPass1x_2;
extern ShaderPass* g_spSpecularPass1x_3;
extern RefObject* g_spSpecular1xVertexShader_9;
extern RefObject* g_spSpecularPassPixelShader_1;
extern RefObject* g_spSpecular1xVertexShader_8;
extern RefObject* g_spSpecularPassPixelShader_0;
extern RefObject* g_spSpecular1xVertexShader_40;
extern RefObject* g_spSpecular1xVertexShader_39;
extern unsigned int g_spAttenuationTextureAlias;
extern unsigned int g_spDefaultStageTexture;
extern unsigned int g_uiSpecular1xPassFlags_0;
extern unsigned int g_uiShadowSpecular1xPassFlags_0;
extern unsigned int g_uiSpecular1xPassFlags_1;
extern unsigned int g_uiShadowSpecular1xPassFlags_1;
extern unsigned int g_uiSpecular1xPassFlags_2;
extern unsigned int g_uiShadowSpecular1xPassFlags_2;
extern unsigned int g_uiSpecular1xPassFlags_3;
extern unsigned int g_uiShadowSpecular1xPassFlags_3;
// @fnv 0x00be8960
// src: XBOX_DEBUG_PDB 0x00be8960
// pdb: ShadowLightShader::PresetSpecularPasses_1x | ShadowLightShader_Preset_1x.obj | debug, upstream name already matches, high
// pdb locals: sppass, spstage
void ShadowLightShader_PresetSpecularPasses_1x()
{
    ShaderPassPointer pass;
    ShaderStagePointer stage;
    pass = g_spSpecularPass1x_0;
    if (pass->Count() < 1)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spSpecular1xVertexShader_9;
    pass->pixelShader = g_spSpecularPassPixelShader_1;
    pass->GetState()->SetNodeValue(19, 2, 1);
    pass->GetState()->SetNodeValue(20, 2, 1);
    g_uiSpecular1xPassFlags_0 = 0x480;
    g_uiShadowSpecular1xPassFlags_0 = 8;
    pass = g_spSpecularPass1x_1;
    if (pass->Count() < 4)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 3, 2, true);
        stage.object->texture = g_spAttenuationTexture;
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 3, 2, true);
        stage.object->texture = g_spAttenuationTextureAlias;
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 3, 1, 2, true);
        stage.object->texture = g_spDefaultStageTexture;
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spSpecular1xVertexShader_8;
    pass->pixelShader = g_spSpecularPassPixelShader_0;
    pass->GetState()->SetNodeValue(19, 2, 1);
    pass->GetState()->SetNodeValue(20, 2, 1);
    g_uiSpecular1xPassFlags_1 = 0x480;
    g_uiShadowSpecular1xPassFlags_1 = 8;
    pass = g_spSpecularPass1x_2;
    if (pass->Count() < 1)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spSpecular1xVertexShader_40;
    pass->pixelShader = g_spSpecularPassPixelShader_1;
    pass->GetState()->SetNodeValue(19, 2, 1);
    pass->GetState()->SetNodeValue(20, 2, 1);
    g_uiSpecular1xPassFlags_2 = 0xc80;
    g_uiShadowSpecular1xPassFlags_2 = 8;
    pass = g_spSpecularPass1x_3;
    if (pass->Count() < 4)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 3, 2, true);
        stage.object->texture = g_spAttenuationTexture;
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 3, 2, true);
        stage.object->texture = g_spAttenuationTextureAlias;
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 3, 1, 2, true);
        stage.object->texture = g_spDefaultStageTexture;
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_spSpecular1xVertexShader_39;
    pass->pixelShader = g_spSpecularPassPixelShader_0;
    pass->GetState()->SetNodeValue(19, 2, 1);
    pass->GetState()->SetNodeValue(20, 2, 1);
    g_uiSpecular1xPassFlags_3 = 0xc80;
    g_uiShadowSpecular1xPassFlags_3 = 8;
}
}  // namespace fnv_PresetSpecularPasses_1x

extern GraphicsSystem* g_pEnvMapPass1x_0;
extern GraphicsSystem* g_pEnvMapPass1x_1;
extern GraphicsSystem* g_pEnvMapPass1x_2;
extern GraphicsSystem* g_pEnvMapPass1x_3;
extern GraphicsResource* g_spEnvMap1xVertexShader_19;
extern GraphicsResource* g_spEnvMap1xVertexShader_48;
extern GraphicsResource* g_spEnvMapPassShader_0;
extern GraphicsResource* g_spEnvMapPassShader_1;
extern unsigned int g_auiEnvMapPassFlags1x_0;
extern unsigned int g_auiEnvMapPassFlags1x_1;
extern unsigned int g_auiEnvMapPassFlags1x_2;
extern unsigned int g_auiEnvMapPassFlags1x_3;
extern unsigned int g_uiEnvMapPassFlags_1x_0;
extern unsigned int g_uiEnvMapPassFlags_1x_1;
extern unsigned int g_uiEnvMapPassFlags_1x_2;
extern unsigned int g_uiEnvMapPassFlags_1x_3;
extern unsigned int g_uiEnvMapPassValue_0;
extern unsigned int g_uiEnvMapPassValue_1;
extern unsigned int g_uiEnvMapPassValue_2;
extern unsigned int g_uiEnvMapPassValue_3;

// @fnv 0x00be8fb0
// src: XBOX_DEBUG_PDB 0x00be8fb0
// pdb: ShadowLightShader::PresetEnvMapPasses_1x | ShadowLightShader_Preset_1x.obj | debug, upstream name already matches, high
// pdb locals: sppass, spstage
void __cdecl ShadowLightShader_PresetEnvMapPasses_1x()
{
    ScopedSystem system;
    ScopedTemporary temporary;

    system.resetFromGlobal(g_pEnvMapPass1x_0);
    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
    }
    system->material5c = g_spEnvMap1xVertexShader_19;
    system->material44 = g_spEnvMapPassShader_0;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 3, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 0, 1);
    g_auiEnvMapPassFlags1x_0 = 1028;
    g_uiEnvMapPassFlags_1x_0 = 36;
    g_uiEnvMapPassValue_0 = 4;

    system.resetFromGlobal(g_pEnvMapPass1x_1);
    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
    }
    system->material5c = g_spEnvMap1xVertexShader_19;
    system->material44 = g_spEnvMapPassShader_1;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 3, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 0, 1);
    g_auiEnvMapPassFlags1x_1 = 1028;
    g_uiEnvMapPassFlags_1x_1 = 36;
    g_uiEnvMapPassValue_1 = 4;

    system.resetFromGlobal(g_pEnvMapPass1x_2);
    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
    }
    system->material5c = g_spEnvMap1xVertexShader_48;
    system->material44 = g_spEnvMapPassShader_0;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 3, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 0, 1);
    g_auiEnvMapPassFlags1x_2 = 3076;
    g_uiEnvMapPassFlags_1x_2 = 36;
    g_uiEnvMapPassValue_2 = 4;

    system.resetFromGlobal(g_pEnvMapPass1x_3);
    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(system->device14, reinterpret_cast<unsigned int>(temporary.ptr));
    }
    system->material5c = g_spEnvMap1xVertexShader_48;
    system->material44 = g_spEnvMapPassShader_1;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 3, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 0, 1);
    g_auiEnvMapPassFlags1x_3 = 3076;
    g_uiEnvMapPassFlags_1x_3 = 36;
    g_uiEnvMapPassValue_3 = 4;
}

namespace fnv_PresetZOnlyPasses_1x {
struct RefObject
{
    virtual void slot0();
    virtual void DeleteThis();
    long m_iObjectReferenceCount;
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct ShaderRefPointer
{
    RefObject* object;
    __forceinline void operator=(RefObject* value)
    {
        RefObject* old = object;
        if (old != value)
        {
            if (old && InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                old->DeleteThis();
            object = value;
            if (value)
                InterlockedIncrement(&value->m_iObjectReferenceCount);
        }
    }
};
struct RenderStateBlock
{
    void SetNodeValue(unsigned int, unsigned int, bool);
};
RenderStateBlock* GetFreeRenderStateGroup();
struct ShaderStage
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int texture;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    int references;
    void NiD3DTextureStage_ReturnStageToPool();
    __forceinline void Release()
    {
        --references;
        if (references == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
struct ShaderStagePointer
{
    ShaderStage* object;
    ShaderStagePointer() : object(0)
    {}
    ~ShaderStagePointer()
    {
        if (object)
            object->Release();
    }
};
void AssignStageFromPool(ShaderStagePointer*);
void ConfigureBeamStage(ShaderStage*, unsigned int, unsigned int, unsigned int, bool);
extern unsigned int g_spAttenuationTexture;
struct ShaderPass
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int stageCount;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    RenderStateBlock* state;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    ShaderRefPointer pixelShader;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    ShaderRefPointer vertexShader;
    unsigned int unk60;
    int references;
    __forceinline unsigned int Count()
    {
        return stageCount;
    }
    void ReturnPassToPool();
    void NiD3DPass_SetStage(unsigned int, ShaderStage*);
    __forceinline void SetState(unsigned int key, unsigned int value, bool save)
    {
        if (!state)
            state = GetFreeRenderStateGroup();
        state->SetNodeValue(key, value, save);
    }
    __forceinline RenderStateBlock* GetState()
    {
        if (!state)
            state = GetFreeRenderStateGroup();
        return state;
    }
};
struct ShaderPassPointer
{
    ShaderPass* object;
    ShaderPassPointer() : object(0)
    {}
    ~ShaderPassPointer()
    {
        if (object && --object->references == 0)
            object->ReturnPassToPool();
    }
    __forceinline void operator=(ShaderPass* const& value)
    {
        if (object != value)
        {
            if (object && --object->references == 0)
                object->ReturnPassToPool();
            object = value;
            if (object)
                ++object->references;
        }
    }
    __forceinline ShaderPass* operator->()
    {
        return object;
    }
};
extern ShaderPass* g_spZOnlyPass_0;
extern ShaderPass* g_spZOnlyPass_1;
extern ShaderPass* g_spZOnlyPass_2;
extern ShaderPass* g_spZOnlyPass_3;
extern ShaderPass* g_spZOnlyPass_4;
extern RefObject* g_aspShadowLightVertexShaders;
extern RefObject* g_aspShadowLightVertexShadersFrom31;
extern RefObject* shaderModel1Programs_011fda48;
extern float g_fDecalDepthBias;
extern unsigned int g_uiZOnlyPassFlags_1x_3;
extern unsigned int g_uiZOnlyPassFlags_1x_4;
extern unsigned int g_uiZOnlyPassFlags_1x_5;
extern unsigned int g_uiZOnlyPassFlags_1x_6;
extern unsigned int g_uiZOnlyPassFlags_1x_7;
extern unsigned int g_uiShadowPassMode_0;
extern unsigned int g_uiShadowPassMode_1;
extern unsigned int g_uiShadowPassMode_2;
extern unsigned int g_uiShadowPassMode_3;
extern unsigned int g_uiShadowPassMode_4;
// @fnv 0x00beb070
// src: XBOX_RETAIL_PDB 0x00beb070
// pdb: ShadowLightShader::PresetZOnlyPasses_1x | ShadowLightShader_Preset_1x.obj | retail, upstream name already matches, high
// pdb locals: sppass, spstage
void ShadowLightShader_PresetZOnlyPasses_1x()
{
    ShaderPassPointer pass;
    ShaderStagePointer stage;
    pass = g_spZOnlyPass_0;
    pass->vertexShader = g_aspShadowLightVertexShaders;
    pass->pixelShader = shaderModel1Programs_011fda48;
    pass->GetState()->SetNodeValue(27, 0, 1);
    pass->GetState()->SetNodeValue(15, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(23, 4, 1);
    pass->GetState()->SetNodeValue(14, 1, 1);
    pass->GetState()->SetNodeValue(168, 0, 1);
    g_uiZOnlyPassFlags_1x_3 = 0;
    g_uiShadowPassMode_0 = 0;
    pass = g_spZOnlyPass_1;
    pass->vertexShader = g_aspShadowLightVertexShaders;
    pass->pixelShader = shaderModel1Programs_011fda48;
    AssignStageFromPool(&stage);
    ConfigureBeamStage(stage.object, 0, 1, 2, true);
    pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    pass->GetState()->SetNodeValue(27, 0, 1);
    pass->GetState()->SetNodeValue(15, 1, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(23, 4, 1);
    pass->GetState()->SetNodeValue(14, 1, 1);
    pass->GetState()->SetNodeValue(168, 0, 1);
    g_uiZOnlyPassFlags_1x_4 = 0;
    g_uiShadowPassMode_1 = 0;
    pass = g_spZOnlyPass_2;
    pass->vertexShader = g_aspShadowLightVertexShadersFrom31;
    pass->pixelShader = shaderModel1Programs_011fda48;
    pass->GetState()->SetNodeValue(27, 0, 1);
    pass->GetState()->SetNodeValue(15, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(23, 4, 1);
    pass->GetState()->SetNodeValue(14, 1, 1);
    pass->GetState()->SetNodeValue(168, 0, 1);
    g_uiZOnlyPassFlags_1x_5 = 2048;
    g_uiShadowPassMode_2 = 0;
    pass = g_spZOnlyPass_3;
    if (pass->Count() < 1)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_aspShadowLightVertexShaders;
    pass->pixelShader = shaderModel1Programs_011fda48;
    pass->GetState()->SetNodeValue(27, 0, 1);
    pass->GetState()->SetNodeValue(15, 1, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(23, 4, 1);
    pass->GetState()->SetNodeValue(14, 1, 1);
    pass->GetState()->SetNodeValue(168, 0, 1);
    {
        float bias = g_fDecalDepthBias;
        pass->SetState(195, *(unsigned int*)&bias, 1);
    }
    g_uiZOnlyPassFlags_1x_6 = 0;
    g_uiShadowPassMode_3 = 0;
    pass = g_spZOnlyPass_4;
    if (pass->Count() < 1)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    }
    pass->vertexShader = g_aspShadowLightVertexShadersFrom31;
    pass->pixelShader = shaderModel1Programs_011fda48;
    pass->GetState()->SetNodeValue(27, 0, 1);
    pass->GetState()->SetNodeValue(15, 1, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(23, 4, 1);
    pass->GetState()->SetNodeValue(14, 1, 1);
    pass->GetState()->SetNodeValue(168, 0, 1);
    {
        float bias = g_fDecalDepthBias;
        pass->SetState(195, *(unsigned int*)&bias, 1);
    }
    g_uiZOnlyPassFlags_1x_7 = 2048;
    g_uiShadowPassMode_4 = 0;
}
}  // namespace fnv_PresetZOnlyPasses_1x

struct BfPass : GraphicsSystem
{
    void NiD3DPass_SetVertexShader(GraphicsResource*);
    void NiD3DPass_SetPixelShader(GraphicsResource*);
    __forceinline GraphicsManager* Manager()
    {
        if (!manager30)
            manager30 = GetFreeRenderStateGroup();
        return manager30;
    }
};
struct BfTemp : TemporaryResource
{
    void ApplyPairToState(unsigned int);
};
struct BfRenderState
{
    void NiD3DTextureStage_SetFilterMode(unsigned int);
};
struct BfRenderer
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14;
    BfRenderState* state18;
};
struct BfResourcePair
{
    GraphicsResource* first;
    GraphicsResource* second;
    GraphicsResource* First() const
    {
        return first;
    }
};
extern BfResourcePair g_aShadowLightPixelShaderPairs[];
extern unsigned int shaderPassCount_011f91b0, g_uiPixelShaderModelOffset, g_spAttenuationTexture;
extern float g_fDecalDepthBias;
extern GraphicsSystem *g_spADTSPass_0, *g_spADTSPass_1, *g_spADTSPass_2, *g_spADTSPass_3, *g_spADTSPass_4, *g_spADTSPass_5,
    *g_spADTSPass_6, *g_spADTSPass_7, *g_spADTSPass2x_0, *g_spADTSPass2x_1, *g_spADTSPass2x_2, *g_spADTSPass2x_3, *g_spADTSPass2x_4,
    *g_spADTSPass2x_5, *g_spADTSPass2x_6, *g_spADTSPass2x_7, *g_spADTSPass2x_8, *g_spADTSPass2x_9, *g_spADTSPass2x_10, *g_spADTSPass2x_11,
    *g_spADTSPass2x_12, *g_spADTSPass2x_13, *g_spADTSPass2x_14, *g_spADTSPass2x_15, *g_spADTSPass2x_16, *g_spADTSPass2x_17, *g_spADTSPass2x_18,
    *g_spADTSPass2x_19, *g_spADTSPass2x_20, *g_spADTSPass2x_21, *g_spADTSPass2x_22, *g_spADTSPass2x_23, *g_spADTSPass2x_24, *g_spADTSPass2x_25,
    *g_spADTSPass2x_26, *g_spADTSPass2x_27, *g_spADTSPass2x_28, *g_spADTSPass2x_29, *g_spZOnlyPass1x_0, *g_spZOnlyPass1x_1, *g_spZOnlyPass1x_2;
extern GraphicsResource *g_spADTSVertexShader_0, *g_aspADTSPassPixelShader_0, *g_aspADTSPassPixelShader_1, *g_aspADTSPassPixelShader_2, *g_spADTSVertexShader_1, *g_spADTSVertexShader_2,
    *g_aspADTSPassPixelShader_3, *g_aspADTSPassPixelShader_4, *g_aspADTSPassPixelShader_5, *g_spZOnlyVertexShader_0, *g_spZOnlyVertexShader_1, *g_aspADTSPassPixelShader_6, *g_aspADTSPassPixelShader_7,
    *g_aspADTSPassPixelShader_8, *g_spZOnlyVertexShader_2, *g_spZOnlyVertexShader_3, *g_aspADTSPassPixelShader_9, *g_aspADTSPassPixelShader_10, *g_aspADTSPassPixelShader_11, *g_spZOnlyVertexShader_4,
    *g_spZOnlyVertexShader_5, *g_aspADTSPassPixelShader_12, *g_spZOnly1xPixelShader_0, *g_spZOnlyVertexShader_6, *g_spZOnlyVertexShader_7, *g_spZOnly1xPixelShader_1, *g_spZOnlyVertexShader_8,
    *g_spZOnly1xPixelShader_2, *g_spZOnly1xPixelShader_3, *g_spZOnlyVertexShader_9, *g_spZOnlyVertexShader_10, *g_spZOnly1xPixelShader_4, *g_spZOnlyVertexShader_11, *g_spZOnly1xPixelShader_5,
    *g_spZOnly1xPixelShader_6, *g_spZOnlyVertexShader_12, *g_spZOnlyExtraVertexShader_0, *g_spZOnlyExtraVertexShader_1, *g_spZOnlyExtraVertexShader_2;
extern unsigned int g_uiADTS2xPassFlags_0, g_uiShadowADTS2xPassFlags_0, g_uiADTSPassValue_0, g_uiADTSPassSetting_0, g_uiADTS2xPassFlags_1, g_uiShadowADTS2xPassFlags_1, g_uiADTSPassValue_1,
    g_uiADTSPassSetting_1, g_uiADTS2xPassFlags_2, g_uiShadowADTS2xPassFlags_2, g_uiADTSPassValue_2, g_uiADTSPassSetting_2, g_uiADTS2xPassFlags_3, g_uiShadowADTS2xPassFlags_6, g_uiADTSPassValue_3,
    g_uiADTSPassSetting_3, g_uiADTS2xPassFlags_4, g_uiShadowADTS2xPassFlags_7, g_uiADTSPassValue_4, g_uiADTSPassSetting_4, g_uiADTS2xPassFlags_5, g_uiShadowADTS2xPassFlags_8, g_uiADTSPassValue_5,
    g_uiADTSPassSetting_5, g_uiADTS2xPassFlags_6, g_uiShadowADTS2xPassFlags_11, g_uiADTSPassValue_6, g_uiADTSPassSetting_6, g_uiADTS2xPassFlags_7, g_uiShadowADTS2xPassFlags_12, g_uiADTSPassFlags_0,
    g_uiADTSPassSetting_7, g_uiADTS2xPassFlags_8, g_uiShadowADTS2xPassFlags_13, g_uiADTSPassFlags_1, g_uiADTSPassSetting_8, g_uiADTS2xPassFlags_9, g_uiShadowADTS2xPassFlags_17, g_uiADTSPassFlags_5,
    g_uiADTSPassSetting_9, g_uiADTS2xPassFlags_10, g_uiShadowADTS2xPassFlags_18, g_uiADTSPassFlags_6, g_uiADTSPassSetting_10, g_uiADTS2xPassFlags_11, g_uiShadowADTS2xPassFlags_19, g_uiADTSPassFlags_7,
    g_uiADTSPassSetting_11, g_uiADTS2xPassFlags_12, g_uiShadowADTS2xPassFlags_22, g_uiADTSPassFlags_10, g_uiADTSPassSetting_12, g_uiADTS2xPassFlags_13, g_uiShadowADTS2xPassFlags_23, g_uiADTSPassFlags_11,
    g_uiADTSPassSetting_13, g_uiADTS2xPassFlags_14, g_uiShadowADTS2xPassFlags_24, g_uiADTSPassFlags_12, g_uiADTSPassSetting_14, g_uiADTS2xPassFlags_15, g_uiShadowADTS2xPassFlags_28, g_uiADTSPassFlags_16,
    g_uiADTSPassSetting_15, g_uiADTS2xPassFlags_16, g_uiShadowADTS2xPassFlags_29, g_uiADTSPassFlags_17, g_uiADTSPassSetting_16, g_uiADTS2xPassFlags_17, g_uiShadowADTS2xPassFlags_30, g_uiADTSPassFlags_18,
    g_uiADTSPassSetting_17, g_uiADTS2xPassFlags_18, g_uiShadowADTS2xPassFlags_33, g_uiADTSPassFlags_21, g_uiADTSPassSetting_18, g_uiADTS2xPassFlags_19, g_uiShadowADTS2xPassFlags_34, g_uiADTSPassFlags_22,
    g_uiADTSPassSetting_19, g_uiADTS2xPassFlags_20, g_uiShadowADTS2xPassFlags_35, g_uiADTSPassFlags_23, g_uiADTSPassSetting_20, g_uiADTS2xPassFlags_21, g_uiShadowADTS2xPassFlags_39, g_uiADTSPassFlags_27,
    g_uiADTSPassSetting_21, g_uiADTS2xPassFlags_22, g_uiShadowADTS2xPassFlags_40, g_uiADTSPassFlags_28, g_uiADTSPassSetting_22, g_uiADTS2xPassFlags_23, g_uiShadowADTS2xPassFlags_41, g_uiADTSPassFlags_29,
    g_uiZOnlyPassFlags_0, g_uiADTS2xPassFlags_24, g_uiShadowADTS2xPassFlags_46, g_uiADTSPassFlags_34, g_uiZOnlyPassFlags_1, g_uiADTS2xPassFlags_25, g_uiShadowADTS2xPassFlags_47, g_uiADTSPassFlags_35,
    g_uiZOnlyPassFlags_2, g_uiADTS2xPassFlags_26, g_uiShadowADTS2xPassFlags_49, g_uiADTSPassFlags_37, g_uiZOnlyPassFlags_3, g_uiADTS2xPassFlags_27, g_uiShadowADTS2xPassFlags_50, g_uiADTSPassFlags_38,
    g_uiZOnlyPassFlags_4, g_uiADTS2xPassFlags_28, g_uiShadowADTS2xPassFlags_52, g_uiADTSPassFlags_40, g_uiZOnlyPassFlags_5, g_uiADTS2xPassFlags_29, g_uiShadowADTS2xPassFlags_53, g_uiADTSPassFlags_41,
    g_uiZOnlyPassFlags_6, g_uiADTS2xPassFlags_30, g_uiShadowADTS2xPassFlags_54, g_uiADTSPassFlags_42, g_uiZOnlyPassFlags_7, g_uiADTS2xPassFlags_31, g_uiShadowADTS2xPassFlags_56, g_uiADTSPassFlags_44,
    g_uiZOnlyPassFlags_8, g_uiADTS2xPassFlags_32, g_uiShadowADTS2xPassFlags_57, g_uiADTSPassFlags_45, g_uiZOnlyPassFlags_9, g_uiADTS2xPassFlags_33, g_uiShadowADTS2xPassFlags_59, g_uiADTSPassFlags_47,
    g_uiZOnlyPassFlags_10, g_uiADTS2xPassFlags_34, g_uiShadowADTS2xPassFlags_60, g_uiADTSPassFlags_48, g_uiZOnlyPassFlags_11, g_uiADTS2xPassFlags_35, g_uiShadowADTS2xPassFlags_61, g_uiADTSPassFlags_49,
    g_uiZOnlyPassFlags_12, g_uiADTS2xPassFlags_36, g_uiShadowADTS2xPassFlags_63, g_uiADTSPassFlags_51, g_uiZOnlyPassFlags_13, g_uiADTS2xPassFlags_37, g_uiShadowADTS2xPassFlags_64, g_uiADTSPassFlags_52,
    g_uiZOnlyPassFlags_14, g_auiZOnlyPassFlags1x_0, g_uiZOnlyPassFlags_1x_0, g_uiShadowPassFlags_0, g_auiZOnlyPassFlags1x_1, g_uiZOnlyPassFlags_1x_1, g_uiShadowPassFlags_1, g_auiZOnlyPassFlags1x_2,
    g_uiZOnlyPassFlags_1x_2, g_uiShadowPassFlags_2;
struct BfRef
{
    GraphicsSystem* ptr;
    BfRef() : ptr(0)
    {}
    ~BfRef()
    {
        if (ptr && --ptr->strongCount64 == 0)
            ptr->ReturnPassToPool();
    }
    GraphicsSystem* operator->() const
    {
        return ptr;
    }
    __declspec(noinline) BfRef& AssignNiD3DPass(GraphicsSystem* const& other)
    {
        if (ptr != other)
        {
            if (ptr && --ptr->strongCount64 == 0)
                ptr->ReturnPassToPool();
            ptr = other;
            if (ptr)
                ++ptr->strongCount64;
        }
        return *this;
    }
    __forceinline BfRef& Reset(GraphicsSystem* const& other)
    {
        if (ptr != other)
        {
            if (ptr && --ptr->strongCount64 == 0)
                ptr->ReturnPassToPool();
            ptr = other;
            if (ptr)
                ++ptr->strongCount64;
        }
        return *this;
    }
};
// @fnv 0x00bf0720
// src: XBOX_RETAIL_PDB 0x00bf0720
// pdb: ShadowLightShader::PresetADTSPasses_2x | ShadowLightShader_Preset_2x.obj | retail, object-file gap fill, high
// pdb locals: sppass, spstage
void __cdecl ShadowLightShader_PresetADTSPasses_2x()
{
    BfRef p;
    ScopedTemporary t;
    p.Reset(g_spADTSPass_0);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spADTSVertexShader_0);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_0);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_0 = 0x780;
    g_uiShadowADTS2xPassFlags_0 = 0x2c;
    g_uiADTSPassValue_0 = 0x300;
    g_uiADTSPassSetting_0 = 0x8;
    p.Reset(g_spADTSPass_1);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spADTSVertexShader_0);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_1 = 0x780;
    g_uiShadowADTS2xPassFlags_1 = 0x3c;
    g_uiADTSPassValue_1 = 0x300;
    g_uiADTSPassSetting_1 = 0xc;
    p.Reset(g_spADTSPass_2);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spADTSVertexShader_0);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_2);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_2 = 0x780;
    g_uiShadowADTS2xPassFlags_2 = 0x3c;
    g_uiADTSPassValue_2 = 0x300;
    g_uiADTSPassSetting_2 = 0xc;
    p.Reset(g_spADTSPass_3);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spADTSVertexShader_1);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_0);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_3 = 0xf80;
    g_uiShadowADTS2xPassFlags_6 = 0x2c;
    g_uiADTSPassValue_3 = 0x300;
    g_uiADTSPassSetting_3 = 0x8;
    p.Reset(g_spADTSPass_4);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spADTSVertexShader_1);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_4 = 0xf80;
    g_uiShadowADTS2xPassFlags_7 = 0x3c;
    g_uiADTSPassValue_4 = 0x300;
    g_uiADTSPassSetting_4 = 0xc;
    p.Reset(g_spADTSPass_5);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spADTSVertexShader_1);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_2);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_5 = 0xf80;
    g_uiShadowADTS2xPassFlags_8 = 0x3c;
    g_uiADTSPassValue_5 = 0x300;
    g_uiADTSPassSetting_5 = 0xc;
    p.Reset(g_spADTSPass_6);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spADTSVertexShader_2);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_3);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_6 = 0x7f0;
    g_uiShadowADTS2xPassFlags_11 = 0x2c;
    g_uiADTSPassValue_6 = 0x360;
    g_uiADTSPassSetting_6 = 0x8;
    p.Reset(g_spADTSPass_7);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spADTSVertexShader_2);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_4);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_7 = 0x7f0;
    g_uiShadowADTS2xPassFlags_12 = 0x3c;
    g_uiADTSPassFlags_0 = 0x360;
    g_uiADTSPassSetting_7 = 0xc;
    p.Reset(g_spADTSPass2x_0);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spADTSVertexShader_2);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_5);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_8 = 0x7f0;
    g_uiShadowADTS2xPassFlags_13 = 0x3c;
    g_uiADTSPassFlags_1 = 0x360;
    g_uiADTSPassSetting_8 = 0xc;
    p.Reset(g_spADTSPass2x_1);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_0);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_3);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_9 = 0xff0;
    g_uiShadowADTS2xPassFlags_17 = 0x2c;
    g_uiADTSPassFlags_5 = 0x360;
    g_uiADTSPassSetting_9 = 0x8;
    p.Reset(g_spADTSPass2x_2);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_0);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_4);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_10 = 0xff0;
    g_uiShadowADTS2xPassFlags_18 = 0x3c;
    g_uiADTSPassFlags_6 = 0x360;
    g_uiADTSPassSetting_10 = 0xc;
    p.Reset(g_spADTSPass2x_3);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_0);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_5);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_11 = 0xff0;
    g_uiShadowADTS2xPassFlags_19 = 0x3c;
    g_uiADTSPassFlags_7 = 0x360;
    g_uiADTSPassSetting_11 = 0xc;
    p.Reset(g_spADTSPass2x_4);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_1);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_6);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_12 = 0x780;
    g_uiShadowADTS2xPassFlags_22 = 0x2c;
    g_uiADTSPassFlags_10 = 0x300;
    g_uiADTSPassSetting_12 = 0x0;
    p.Reset(g_spADTSPass2x_5);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_1);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_7);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_13 = 0x780;
    g_uiShadowADTS2xPassFlags_23 = 0x3c;
    g_uiADTSPassFlags_11 = 0x300;
    g_uiADTSPassSetting_13 = 0x4;
    p.Reset(g_spADTSPass2x_6);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_1);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_8);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_14 = 0x780;
    g_uiShadowADTS2xPassFlags_24 = 0x3c;
    g_uiADTSPassFlags_12 = 0x300;
    g_uiADTSPassSetting_14 = 0x4;
    p.Reset(g_spADTSPass2x_7);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_2);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_6);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_15 = 0xf80;
    g_uiShadowADTS2xPassFlags_28 = 0x2c;
    g_uiADTSPassFlags_16 = 0x300;
    g_uiADTSPassSetting_15 = 0x0;
    p.Reset(g_spADTSPass2x_8);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_2);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_7);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_16 = 0xf80;
    g_uiShadowADTS2xPassFlags_29 = 0x3c;
    g_uiADTSPassFlags_17 = 0x300;
    g_uiADTSPassSetting_16 = 0x4;
    p.Reset(g_spADTSPass2x_9);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_2);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_8);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_17 = 0xf80;
    g_uiShadowADTS2xPassFlags_30 = 0x3c;
    g_uiADTSPassFlags_18 = 0x300;
    g_uiADTSPassSetting_17 = 0x4;
    p.Reset(g_spADTSPass2x_10);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_3);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_9);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_18 = 0x7f0;
    g_uiShadowADTS2xPassFlags_33 = 0x2c;
    g_uiADTSPassFlags_21 = 0x360;
    g_uiADTSPassSetting_18 = 0x8;
    p.Reset(g_spADTSPass2x_11);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_3);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_10);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_19 = 0x7f0;
    g_uiShadowADTS2xPassFlags_34 = 0x3c;
    g_uiADTSPassFlags_22 = 0x360;
    g_uiADTSPassSetting_19 = 0xc;
    p.Reset(g_spADTSPass2x_12);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_3);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_11);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_20 = 0x7f0;
    g_uiShadowADTS2xPassFlags_35 = 0x3c;
    g_uiADTSPassFlags_23 = 0x360;
    g_uiADTSPassSetting_20 = 0xc;
    p.Reset(g_spADTSPass2x_13);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_4);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_9);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_21 = 0xff0;
    g_uiShadowADTS2xPassFlags_39 = 0x2c;
    g_uiADTSPassFlags_27 = 0x360;
    g_uiADTSPassSetting_21 = 0x8;
    p.Reset(g_spADTSPass2x_14);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_4);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_10);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_22 = 0xff0;
    g_uiShadowADTS2xPassFlags_40 = 0x3c;
    g_uiADTSPassFlags_28 = 0x360;
    g_uiADTSPassSetting_22 = 0xc;
    p.Reset(g_spADTSPass2x_15);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_4);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_11);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_23 = 0xff0;
    g_uiShadowADTS2xPassFlags_41 = 0x3c;
    g_uiADTSPassFlags_29 = 0x360;
    g_uiZOnlyPassFlags_0 = 0xc;
    p.AssignNiD3DPass(g_spADTSPass2x_16);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_5);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_12);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_24 = 0x80380;
    g_uiShadowADTS2xPassFlags_46 = 0x13c;
    g_uiADTSPassFlags_34 = 0x300;
    g_uiZOnlyPassFlags_1 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_17);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_5);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_0);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_25 = 0x80380;
    g_uiShadowADTS2xPassFlags_47 = 0x13c;
    g_uiADTSPassFlags_35 = 0x300;
    g_uiZOnlyPassFlags_2 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_18);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_6);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aspADTSPassPixelShader_12);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_26 = 0x80b80;
    g_uiShadowADTS2xPassFlags_49 = 0x13c;
    g_uiADTSPassFlags_37 = 0x300;
    g_uiZOnlyPassFlags_3 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_19);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_6);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_0);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_27 = 0x80b80;
    g_uiShadowADTS2xPassFlags_50 = 0x13c;
    g_uiADTSPassFlags_38 = 0x300;
    g_uiZOnlyPassFlags_4 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_20);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_7);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_28 = 0x80380;
    g_uiShadowADTS2xPassFlags_52 = 0x13c;
    g_uiADTSPassFlags_40 = 0x300;
    g_uiZOnlyPassFlags_5 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_21);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_8);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_2);
    g_uiADTS2xPassFlags_29 = 0x80380;
    g_uiShadowADTS2xPassFlags_53 = 0x13c;
    g_uiADTSPassFlags_41 = 0x300;
    g_uiZOnlyPassFlags_6 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_22);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_7);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_3);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_30 = 0x80380;
    g_uiShadowADTS2xPassFlags_54 = 0x13c;
    g_uiADTSPassFlags_42 = 0x300;
    g_uiZOnlyPassFlags_7 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_23);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_9);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_31 = 0x80b80;
    g_uiShadowADTS2xPassFlags_56 = 0x13c;
    g_uiADTSPassFlags_44 = 0x300;
    g_uiZOnlyPassFlags_8 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_24);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_9);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_3);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_32 = 0x80b80;
    g_uiShadowADTS2xPassFlags_57 = 0x13c;
    g_uiADTSPassFlags_45 = 0x300;
    g_uiZOnlyPassFlags_9 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_25);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_10);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_4);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_33 = 0x80780;
    g_uiShadowADTS2xPassFlags_59 = 0x13c;
    g_uiADTSPassFlags_47 = 0x300;
    g_uiZOnlyPassFlags_10 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_26);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_11);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_5);
    g_uiADTS2xPassFlags_34 = 0x80780;
    g_uiShadowADTS2xPassFlags_60 = 0x13c;
    g_uiADTSPassFlags_48 = 0x300;
    g_uiZOnlyPassFlags_11 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_27);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_10);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_6);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_35 = 0x80780;
    g_uiShadowADTS2xPassFlags_61 = 0x13c;
    g_uiADTSPassFlags_49 = 0x300;
    g_uiZOnlyPassFlags_12 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_28);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_12);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_4);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_36 = 0x80f80;
    g_uiShadowADTS2xPassFlags_63 = 0x13c;
    g_uiADTSPassFlags_51 = 0x300;
    g_uiZOnlyPassFlags_13 = 0x0;
    p.AssignNiD3DPass(g_spADTSPass2x_29);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyVertexShader_12);
    ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_spZOnly1xPixelShader_6);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(15, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(7, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(23, 4, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 1, 1);
    g_uiADTS2xPassFlags_37 = 0x80f80;
    g_uiShadowADTS2xPassFlags_64 = 0x13c;
    g_uiADTSPassFlags_52 = 0x300;
    g_uiZOnlyPassFlags_14 = 0x0;
    p.AssignNiD3DPass(g_spZOnlyPass1x_0);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    if (shaderPassCount_011f91b0 == 1 || shaderPassCount_011f91b0 == 2)
        ((BfRenderer*)p->unk24)->state18->NiD3DTextureStage_SetFilterMode(0);
    else
        ((BfRenderer*)p->unk24)->state18->NiD3DTextureStage_SetFilterMode(1);
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyExtraVertexShader_0);
    if (shaderPassCount_011f91b0 == 3)
        ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aShadowLightPixelShaderPairs[g_uiPixelShaderModelOffset].First());
    else
        ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aShadowLightPixelShaderPairs[0].First());
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(19, 9, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(20, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 0, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(152, 63, 1);
    {
        union
        {
            float f;
            unsigned int u;
        } value;
        value.f = g_fDecalDepthBias;
        ((BfPass*)p.ptr)->Manager()->SetNodeValue(195, value.u, 1);
    }
    g_auiZOnlyPassFlags1x_0 = 0x184;
    g_uiZOnlyPassFlags_1x_0 = 0x8;
    g_uiShadowPassFlags_0 = 0x100;
    p.AssignNiD3DPass(g_spZOnlyPass1x_1);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    if (shaderPassCount_011f91b0 == 1 || shaderPassCount_011f91b0 == 2)
        ((BfRenderer*)p->unk24)->state18->NiD3DTextureStage_SetFilterMode(0);
    else
        ((BfRenderer*)p->unk24)->state18->NiD3DTextureStage_SetFilterMode(1);
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyExtraVertexShader_1);
    if (shaderPassCount_011f91b0 == 3)
        ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aShadowLightPixelShaderPairs[g_uiPixelShaderModelOffset].First());
    else
        ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aShadowLightPixelShaderPairs[0].First());
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(19, 9, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(20, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 0, 1);
    {
        union
        {
            float f;
            unsigned int u;
        } value;
        value.f = g_fDecalDepthBias;
        ((BfPass*)p.ptr)->Manager()->SetNodeValue(195, value.u, 1);
    }
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(152, 63, 1);
    g_auiZOnlyPassFlags1x_1 = 0x984;
    g_uiZOnlyPassFlags_1x_1 = 0x8;
    g_uiShadowPassFlags_1 = 0x100;
    p.AssignNiD3DPass(g_spZOnlyPass1x_2);
    if (p->GetVersion() < 8)
    {
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 0, 1, 2, 1);
        p->NiD3DPass_SetStage(0, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 1, 1, 2, 1);
        p->NiD3DPass_SetStage(1, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 2, 1, 2, 1);
        p->NiD3DPass_SetStage(2, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 3, 1, 2, 1);
        p->NiD3DPass_SetStage(3, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 4, 1, 2, 1);
        p->NiD3DPass_SetStage(4, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 5, 3, 0, 1);
        t.ptr->unk08 = g_spAttenuationTexture;
        t.ptr->unk0c = 1;
        p->NiD3DPass_SetStage(5, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 6, 1, 2, 1);
        ((BfTemp*)t.ptr)->ApplyPairToState(0);
        p->NiD3DPass_SetStage(6, (unsigned int)t.ptr);
        AssignStageFromPool(&t);
        ConfigureBeamStage(t.ptr, 7, 3, 0, 1);
        p->NiD3DPass_SetStage(7, (unsigned int)t.ptr);
    }
    if (shaderPassCount_011f91b0 == 1 || shaderPassCount_011f91b0 == 2)
        ((BfRenderer*)p->unk24)->state18->NiD3DTextureStage_SetFilterMode(0);
    else
        ((BfRenderer*)p->unk24)->state18->NiD3DTextureStage_SetFilterMode(1);
    ((BfPass*)p.ptr)->NiD3DPass_SetVertexShader(g_spZOnlyExtraVertexShader_2);
    if (shaderPassCount_011f91b0 == 3)
        ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aShadowLightPixelShaderPairs[g_uiPixelShaderModelOffset].First());
    else
        ((BfPass*)p.ptr)->NiD3DPass_SetPixelShader(g_aShadowLightPixelShaderPairs[0].First());
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(27, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(19, 9, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(20, 1, 1);
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(14, 0, 1);
    {
        union
        {
            float f;
            unsigned int u;
        } value;
        value.f = g_fDecalDepthBias;
        ((BfPass*)p.ptr)->Manager()->SetNodeValue(195, value.u, 1);
    }
    ((BfPass*)p.ptr)->Manager()->SetNodeValue(152, 63, 1);
    g_auiZOnlyPassFlags1x_2 = 0x184;
    g_uiZOnlyPassFlags_1x_2 = 0x8;
    g_uiShadowPassFlags_2 = 0x100;
}

extern unsigned int g_spAttenuationTexture;
extern unsigned int g_uiADPassFlags_0;
extern unsigned int g_uiADPassFlags_1;
extern unsigned int g_uiADPassFlags_2;
extern unsigned int g_uiADPassFlags_3;
extern unsigned int g_uiADPassFlags_4;
extern unsigned int g_uiADPassFlags_5;
extern unsigned int g_uiADPassFlags_6;
extern unsigned int g_uiADPassFlags_7;
extern unsigned int g_uiADPassFlags_8;
extern unsigned int g_uiADPassFlags_9;
extern unsigned int g_uiADPassFlags_10;
extern unsigned int g_uiADPassFlags_11;
extern unsigned int g_uiADPassFlags_12;
extern unsigned int g_uiADPassFlags_13;
extern unsigned int g_uiADPassFlags_14;
extern unsigned int g_uiADPassFlags_0_011fb840;
extern unsigned int g_uiADPassFlags_1_011fb844;
extern unsigned int g_uiADPassFlags_6_011fb858;
extern unsigned int g_uiADPassFlags_18;
extern unsigned int g_uiADPassFlags_19;
extern unsigned int g_uiADPassFlags_23;
extern unsigned int g_uiADPassFlags_24;
extern unsigned int g_uiShadowAD2xPassFlags_0;
extern unsigned int g_uiShadowAD2xPassFlags_1;
extern unsigned int g_uiShadowAD2xPassFlags_5;
extern unsigned int g_uiShadowAD2xPassFlags_6;
extern unsigned int g_uiShadowAD2xPassFlags_9;
extern unsigned int g_uiShadowAD2xPassFlags_10;
extern unsigned int g_uiShadowAD2xPassFlags_15;
extern unsigned int g_uiShadowAD2xPassFlags_18;
extern unsigned int g_uiShadowAD2xPassFlags_19;
extern unsigned int g_uiShadowAD2xPassFlags_23;
extern unsigned int g_uiShadowAD2xPassFlags_24;
extern unsigned int g_uiShadowAD2xPassFlags_27;
extern unsigned int g_uiShadowAD2xPassFlags_28;
extern unsigned int g_uiShadowAD2xPassFlags_32;
extern unsigned int g_uiShadowAD2xPassFlags_33;
extern unsigned int g_uiAD2xPassFlags_0;
extern unsigned int g_uiAD2xPassFlags_1;
extern unsigned int g_uiAD2xPassFlags_2;
extern unsigned int g_uiAD2xPassFlags_3;
extern unsigned int g_uiAD2xPassFlags_4;
extern unsigned int g_uiAD2xPassFlags_5;
extern unsigned int g_uiAD2xPassFlags_6;
extern unsigned int g_uiAD2xPassFlags_7;
extern unsigned int g_uiAD2xPassFlags_8;
extern unsigned int g_uiAD2xPassFlags_9;
extern unsigned int g_uiAD2xPassFlags_10;
extern unsigned int g_uiAD2xPassFlags_11;
extern unsigned int g_uiAD2xPassFlags_12;
extern unsigned int g_uiAD2xPassFlags_13;
extern unsigned int g_uiAD2xPassFlags_14;
extern unsigned int g_uiAD2xPassFlags_15;
extern GraphicsResource* g_spAD2xPixelShader_0;
extern GraphicsResource* g_spAD2xPixelShader_1;
extern GraphicsResource* g_spAD2xPixelShader_2;
extern GraphicsResource* g_spAD2xPixelShader_3;
extern GraphicsResource* g_spShadowLightPixelShader_0;
extern GraphicsResource* g_spShadowLightPixelShader_1;
extern GraphicsResource* g_spShadowLightPixelShader_2;
extern GraphicsResource* g_spShadowLightPixelShader_3;
extern GraphicsResource* g_spADPassShader_0;
extern GraphicsResource* g_spADPassShader_1;
extern GraphicsResource* g_spADPassShader_2;
extern GraphicsResource* g_spADPassShader_3;
extern GraphicsResource* g_spADPassShader_4;
extern GraphicsResource* g_spADPassShader_5;
extern GraphicsResource* g_spADPassShader_6;
extern GraphicsResource* g_spADPassShader_7;
extern GraphicsSystem* g_spADPass2x_0;
extern GraphicsSystem* g_spADPass2x_1;
extern GraphicsSystem* g_spADPass2x_2;
extern GraphicsSystem* g_spADPass2x_3;
extern GraphicsSystem* g_spADPass2x_4;
extern GraphicsSystem* g_spADPass2x_5;
extern GraphicsSystem* g_spADPass2x_6;
extern GraphicsSystem* g_spADPass2x_7;
extern GraphicsSystem* g_spADPass2x_8;
extern GraphicsSystem* g_spADPass2x_9;
extern GraphicsSystem* g_spADPass2x_10;
extern GraphicsSystem* g_spADPass2x_11;
extern GraphicsSystem* g_spADPass2x_12;
extern GraphicsSystem* g_spADPass2x_13;
extern GraphicsSystem* g_spADPass2x_14;
extern GraphicsSystem* g_spADPass2x_15;

// @fnv 0x00bf66c0
// src: XBOX_RETAIL_PDB 0x00bf66c0
// pdb: ShadowLightShader::PresetADPasses_2x | ShadowLightShader_Preset_2x.obj | retail, upstream name already matches, high
// pdb locals: sppass, spstage
void ShadowLightShader_PresetADPasses_2x()
{
    ScopedSystem system;
    ScopedTemporary temporary;
    system.resetFromGlobal(g_spADPass2x_0);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_0;
    system->material44 = g_spAD2xPixelShader_0;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_0 = 0x480;
    g_uiShadowAD2xPassFlags_0 = 0xc;
    g_uiADPassFlags_0 = 0;

    system.resetFromGlobal(g_spADPass2x_1);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_0;
    system->material44 = g_spAD2xPixelShader_1;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_1 = 0x480;
    g_uiShadowAD2xPassFlags_1 = 0x1c;
    g_uiADPassFlags_1 = 4;

    system.resetFromGlobal(g_spADPass2x_2);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_1;
    system->material44 = g_spAD2xPixelShader_0;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_2 = 0xc80;
    g_uiShadowAD2xPassFlags_5 = 0xc;
    g_uiADPassFlags_2 = 0;

    system.resetFromGlobal(g_spADPass2x_3);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_1;
    system->material44 = g_spAD2xPixelShader_1;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_3 = 0xc80;
    g_uiShadowAD2xPassFlags_6 = 0x1c;
    g_uiADPassFlags_3 = 4;

    system.resetFromGlobal(g_spADPass2x_4);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_2;
    system->material44 = g_spAD2xPixelShader_2;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_4 = 0x4f0;
    g_uiShadowAD2xPassFlags_9 = 0xc;
    g_uiADPassFlags_0_011fb840 = 0x60;
    g_uiADPassFlags_4 = 0;

    system.resetFromGlobal(g_spADPass2x_5);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_2;
    system->material44 = g_spAD2xPixelShader_3;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_5 = 0x4f0;
    g_uiShadowAD2xPassFlags_10 = 0x1c;
    g_uiADPassFlags_1_011fb844 = 0x60;
    g_uiADPassFlags_5 = 4;

    system.resetFromGlobal(g_spADPass2x_6);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_3;
    system->material44 = g_spAD2xPixelShader_2;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_6 = 0xcf0;
    g_uiShadowAD2xPassFlags_10 = 0xc;
    g_uiADPassFlags_1_011fb844 = 0x60;
    g_uiADPassFlags_5 = 0;

    system.resetFromGlobal(g_spADPass2x_7);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_3;
    system->material44 = g_spAD2xPixelShader_3;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_7 = 0xcf0;
    g_uiShadowAD2xPassFlags_15 = 0x1c;
    g_uiADPassFlags_6_011fb858 = 0x60;
    g_uiADPassFlags_6 = 4;

    system.resetFromGlobal(g_spADPass2x_8);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_4;
    system->material44 = g_spShadowLightPixelShader_0;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_8 = 0x480;
    g_uiShadowAD2xPassFlags_18 = 0xc;
    g_uiADPassFlags_7 = 0;

    system.resetFromGlobal(g_spADPass2x_9);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_4;
    system->material44 = g_spShadowLightPixelShader_1;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_9 = 0x480;
    g_uiShadowAD2xPassFlags_19 = 0x1c;
    g_uiADPassFlags_8 = 4;

    system.resetFromGlobal(g_spADPass2x_10);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_5;
    system->material44 = g_spShadowLightPixelShader_0;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_10 = 0xc80;
    g_uiShadowAD2xPassFlags_23 = 0xc;
    g_uiADPassFlags_9 = 0;

    system.resetFromGlobal(g_spADPass2x_11);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_5;
    system->material44 = g_spShadowLightPixelShader_1;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_11 = 0xc80;
    g_uiShadowAD2xPassFlags_24 = 0x1c;
    g_uiADPassFlags_10 = 4;

    system.resetFromGlobal(g_spADPass2x_12);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_6;
    system->material44 = g_spShadowLightPixelShader_2;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_12 = 0x4f0;
    g_uiShadowAD2xPassFlags_27 = 0xc;
    g_uiADPassFlags_18 = 0x60;
    g_uiADPassFlags_11 = 0;

    system.resetFromGlobal(g_spADPass2x_13);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_6;
    system->material44 = g_spShadowLightPixelShader_3;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_13 = 0x4f0;
    g_uiShadowAD2xPassFlags_28 = 0x1c;
    g_uiADPassFlags_19 = 0x60;
    g_uiADPassFlags_12 = 4;

    system.resetFromGlobal(g_spADPass2x_14);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_7;
    system->material44 = g_spShadowLightPixelShader_2;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_14 = 0xcf0;
    g_uiShadowAD2xPassFlags_32 = 0xc;
    g_uiADPassFlags_23 = 0x60;
    g_uiADPassFlags_13 = 0;

    system.resetFromGlobal(g_spADPass2x_15);
    if (system->GetVersion() < 7)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 3, 1, 2, 1);
        system->NiD3DPass_SetStage(3, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 4, 3, 0, 1);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        system->NiD3DPass_SetStage(4, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 5, 1, 2, 1);
        system->NiD3DPass_SetStage(5, (unsigned int)temporary.ptr);
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 6, 3, 0, 1);
        system->NiD3DPass_SetStage(6, (unsigned int)temporary.ptr);
    }
    system->material5c = g_spADPassShader_7;
    system->material44 = g_spShadowLightPixelShader_3;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(27, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(15, 0, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(7, 1, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(23, 4, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(14, 1, 1);
    g_uiAD2xPassFlags_15 = 0xcf0;
    g_uiShadowAD2xPassFlags_33 = 0x1c;
    g_uiADPassFlags_24 = 0x60;
    g_uiADPassFlags_14 = 4;
}

extern GraphicsSystem* g_spDiffusePass2x_0;
extern GraphicsSystem* g_spDiffusePass2x_1;
extern GraphicsSystem* g_spDiffusePass2x_2;
extern GraphicsSystem* g_spDiffusePass2x_3;
extern GraphicsResource* g_spDiffusePassShader_0;
extern GraphicsResource* g_spDiffusePassShader_1;
extern GraphicsResource* g_spDiffusePassShader_2;
extern GraphicsResource* g_spDiffusePassShader_3;
extern GraphicsResource* g_spDiffuse2xPixelShader_0;
extern GraphicsResource* g_spDiffuse2xPixelShader_1;
extern unsigned int g_spAttenuationTexture;
extern unsigned int g_uiDiffuse2xPassFlags_0, g_uiShadowDiffuse2xPassFlags_0;
extern unsigned int g_uiDiffuse2xPassFlags_1, g_uiShadowDiffuse2xPassFlags_3;
extern unsigned int g_uiDiffuse2xPassFlags_2, g_uiShadowDiffuse2xPassFlags_12;
extern unsigned int g_uiDiffuse2xPassFlags_3, g_uiShadowDiffuse2xPassFlags_15;
// @fnv 0x00bf8f70
// src: XBOX_RETAIL_PDB 0x00bf8f70
// pdb: ShadowLightShader::PresetDiffusePtPasses_2x | ShadowLightShader_Preset_2x.obj | retail, object-file gap fill, high
// pdb locals: sppass, spstage
void ReloadShaders_Class::ShadowLightShader_PresetDiffusePasses_2x()
{
    ScopedSystem system;
    ScopedTemporary temporary;
    system.resetFromGlobal(g_spDiffusePass2x_0);
    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        ConfigureBeamStage(temporary.ptr, 3, 3, 0, 1);
        system->NiD3DPass_SetStage(3, reinterpret_cast<unsigned int>(temporary.ptr));
    }
    system->material5c = g_spDiffusePassShader_0;
    system->material44 = g_spDiffuse2xPixelShader_0;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    g_uiDiffuse2xPassFlags_0 = 128;
    g_uiShadowDiffuse2xPassFlags_0 = 8;
    system.resetFromGlobal(g_spDiffusePass2x_1);
    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        ConfigureBeamStage(temporary.ptr, 3, 3, 0, 1);
        system->NiD3DPass_SetStage(3, reinterpret_cast<unsigned int>(temporary.ptr));
    }
    system->material5c = g_spDiffusePassShader_1;
    system->material44 = g_spDiffuse2xPixelShader_0;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    g_uiDiffuse2xPassFlags_1 = 2176;
    g_uiShadowDiffuse2xPassFlags_3 = 8;
    system.resetFromGlobal(g_spDiffusePass2x_2);
    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        temporary.ptr->unk0c = 1;
        ConfigureBeamStage(temporary.ptr, 3, 3, 0, 1);
        system->NiD3DPass_SetStage(3, reinterpret_cast<unsigned int>(temporary.ptr));
    }
    system->material5c = g_spDiffusePassShader_2;
    system->material44 = g_spDiffuse2xPixelShader_1;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    g_uiDiffuse2xPassFlags_2 = 128;
    g_uiShadowDiffuse2xPassFlags_12 = 8;
    system.resetFromGlobal(g_spDiffusePass2x_3);
    if (system->GetVersion() < 4)
    {
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 0, 1, 2, 1);
        system->NiD3DPass_SetStage(0, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 1, 1, 2, 1);
        system->NiD3DPass_SetStage(1, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        ConfigureBeamStage(temporary.ptr, 2, 1, 2, 1);
        system->NiD3DPass_SetStage(2, reinterpret_cast<unsigned int>(temporary.ptr));
        AssignStageFromPool(&temporary);
        temporary.ptr->unk08 = g_spAttenuationTexture;
        ConfigureBeamStage(temporary.ptr, 3, 3, 0, 1);
        system->NiD3DPass_SetStage(3, reinterpret_cast<unsigned int>(temporary.ptr));
    }
    system->material5c = g_spDiffusePassShader_3;
    system->material44 = g_spDiffuse2xPixelShader_1;
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(19, 2, 1);
    if (!system->manager30)
        system->manager30 = GetFreeRenderStateGroup();
    system->manager30->SetNodeValue(20, 2, 1);
    g_uiDiffuse2xPassFlags_3 = 2176;
    g_uiShadowDiffuse2xPassFlags_15 = 8;
}

namespace fnv_PresetSpecularPasses_2x {
struct RefObject
{
    virtual void slot0();
    virtual void DeleteThis();
    long m_iObjectReferenceCount;
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct ShaderRefPointer
{
    RefObject* object;
    __forceinline void operator=(RefObject* value)
    {
        RefObject* old = object;
        if (old != value)
        {
            if (old && InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                old->DeleteThis();
            object = value;
            if (value)
                InterlockedIncrement(&value->m_iObjectReferenceCount);
        }
    }
};
struct RenderStateBlock
{
    void SetNodeValue(unsigned int, unsigned int, bool);
};
RenderStateBlock* GetFreeRenderStateGroup();
struct ShaderStage
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int texture;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    int references;
    void NiD3DTextureStage_ReturnStageToPool();
    __forceinline void Release()
    {
        --references;
        if (references == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
struct ShaderStagePointer
{
    ShaderStage* object;
    ShaderStagePointer() : object(0)
    {}
    ~ShaderStagePointer()
    {
        if (object)
            object->Release();
    }
};
void AssignStageFromPool(ShaderStagePointer*);
void ConfigureBeamStage(ShaderStage*, unsigned int, unsigned int, unsigned int, bool);
extern unsigned int g_spAttenuationTexture;
struct ShaderPass
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int stageCount;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    RenderStateBlock* state;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    ShaderRefPointer pixelShader;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    ShaderRefPointer vertexShader;
    unsigned int unk60;
    int references;
    __forceinline unsigned int Count()
    {
        return stageCount;
    }
    void ReturnPassToPool();
    void NiD3DPass_SetVertexShader(RefObject*);
    void NiD3DPass_SetPixelShader(RefObject*);
    void NiD3DPass_SetStage(unsigned int, ShaderStage*);
    __forceinline RenderStateBlock* GetState()
    {
        if (!state)
            state = GetFreeRenderStateGroup();
        return state;
    }
};
struct ShaderPassPointer
{
    ShaderPass* object;
    ShaderPassPointer() : object(0)
    {}
    ~ShaderPassPointer()
    {
        if (object && --object->references == 0)
            object->ReturnPassToPool();
    }
    __forceinline void operator=(ShaderPass* const& value)
    {
        if (object != value)
        {
            if (object && --object->references == 0)
                object->ReturnPassToPool();
            object = value;
            if (object)
                ++object->references;
        }
    }
    __forceinline ShaderPass* operator->()
    {
        return object;
    }
};
extern ShaderPass* g_spSpecularPass2x_0;
extern RefObject* g_spSpecularVertexShader_0;
extern RefObject* g_spSpecular2xPixelShader_0;
extern unsigned int g_uiSpecular2xPassFlags_0;
extern unsigned int g_uiShadowSpecular2xPassFlags_0;
extern ShaderPass* g_spSpecularPass2x_1;
extern RefObject* g_spSpecular2xPixelShader_1;
extern unsigned int g_uiSpecular2xPassFlags_1;
extern unsigned int g_uiShadowSpecular2xPassFlags_1;
extern ShaderPass* g_spSpecularPass2x_2;
extern RefObject* g_spSpecularVertexShader_1;
extern unsigned int g_uiSpecular2xPassFlags_2;
extern unsigned int g_uiShadowSpecular2xPassFlags_3;
extern ShaderPass* g_spSpecularPass2x_3;
extern unsigned int g_uiSpecular2xPassFlags_3;
extern unsigned int g_uiShadowSpecular2xPassFlags_4;
extern ShaderPass* g_spSpecularPass2x_4;
extern RefObject* g_spSpecularVertexShader_2;
extern RefObject* g_spSpecular2xPixelShader_2;
extern unsigned int g_uiSpecular2xPassFlags_4;
extern unsigned int g_uiShadowSpecular2xPassFlags_6;
extern unsigned int g_uiSpecularPassFlags_0;
extern ShaderPass* g_spSpecularPass2x_5;
extern RefObject* g_spSpecular2xPixelShader_3;
extern unsigned int g_uiSpecular2xPassFlags_5;
extern unsigned int g_uiShadowSpecular2xPassFlags_7;
extern ShaderPass* g_spSpecularPass2x_6;
extern RefObject* g_spSpecularVertexShader_3;
extern unsigned int g_uiSpecular2xPassFlags_6;
extern unsigned int g_uiShadowSpecular2xPassFlags_9;
extern unsigned int g_uiSpecularPassFlags_3;
extern ShaderPass* g_spSpecularPass2x_7;
extern unsigned int g_uiSpecular2xPassFlags_7;
extern unsigned int g_uiShadowSpecular2xPassFlags_10;
extern ShaderPass* g_spSpecularPass2x_8;
extern RefObject* g_spSpecularVertexShader_4;
extern RefObject* g_spSpecular2xPixelShader_4;
extern unsigned int g_uiSpecular2xPassFlags_8;
extern unsigned int g_uiShadowSpecular2xPassFlags_12;
extern ShaderPass* g_spSpecularPass2x_9;
extern RefObject* g_spSpecular2xPixelShader_5;
extern unsigned int g_uiSpecular2xPassFlags_9;
extern unsigned int g_uiShadowSpecular2xPassFlags_13;
extern ShaderPass* g_spSpecularPass2x_10;
extern RefObject* g_spSpecularVertexShader_5;
extern unsigned int g_uiSpecular2xPassFlags_10;
extern unsigned int g_uiShadowSpecular2xPassFlags_15;
extern ShaderPass* g_spSpecularPass2x_11;
extern unsigned int g_uiSpecular2xPassFlags_11;
extern unsigned int g_uiShadowSpecular2xPassFlags_16;
extern ShaderPass* g_spSpecularPass2x_12;
extern RefObject* g_spSpecularVertexShader_6;
extern RefObject* g_spSpecular2xPixelShader_6;
extern unsigned int g_uiSpecular2xPassFlags_12;
extern unsigned int g_uiShadowSpecular2xPassFlags_18;
extern ShaderPass* g_spSpecularPass2x_13;
extern RefObject* g_spShadowLightPixelShader_4;
extern unsigned int g_uiSpecular2xPassFlags_13;
extern unsigned int g_uiShadowSpecular2xPassFlags_19;
extern ShaderPass* g_spSpecularPass2x_14;
extern RefObject* g_spSpecularVertexShader_7;
extern unsigned int g_uiSpecular2xPassFlags_14;
extern unsigned int g_uiPresetPassFlags40_0;
extern ShaderPass* g_spSpecularPass2x_15;
extern unsigned int g_uiSpecular2xPassFlags_15;
extern unsigned int g_uiPresetPassFlags40_1;
extern ShaderPass* g_spSpecularPass2x_16;
extern RefObject* g_spSpecularVertexShader_8;
extern RefObject* g_spShadowLightPixelShader_5;
extern unsigned int g_uiSpecular2xPassFlags_16;
extern unsigned int g_uiPresetPassFlags40_2;
extern ShaderPass* g_spSpecularPass2x_17;
extern RefObject* g_spShadowLightPixelShader_6;
extern unsigned int g_uiSpecular2xPassFlags_17;
extern unsigned int g_uiPresetPassFlags40_3;
extern ShaderPass* g_spSpecularPass2x_18;
extern RefObject* g_spSpecularVertexShader_9;
extern unsigned int g_uiSpecular2xPassFlags_18;
extern unsigned int g_uiPresetPassFlags40_4;
extern ShaderPass* g_spSpecularPass2x_19;
extern unsigned int g_uiSpecular2xPassFlags_19;
extern unsigned int g_uiPresetPassFlags40_5;
// @fnv 0x00bf96b0
// src: XBOX_RETAIL_PDB 0x00bf96b0
// pdb: ShadowLightShader::PresetSpecularPasses_2x | ShadowLightShader_Preset_2x.obj | retail, upstream name already matches, high
// pdb locals: sppass, spstage
void ShadowLightShader_PresetSpecularPasses_2x()
{
    ShaderPassPointer pass;
    ShaderStagePointer stage;
    pass = g_spSpecularPass2x_0;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 3, 0, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_0;
    pass->pixelShader = g_spSpecular2xPixelShader_0;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_0 = 0x480;
    g_uiShadowSpecular2xPassFlags_0 = 0x28;
    pass = g_spSpecularPass2x_1;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 3, 0, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_0;
    pass->pixelShader = g_spSpecular2xPixelShader_1;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_1 = 0x480;
    g_uiShadowSpecular2xPassFlags_1 = 0x28;
    pass = g_spSpecularPass2x_2;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 3, 0, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_1;
    pass->pixelShader = g_spSpecular2xPixelShader_0;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_2 = 0xc80;
    g_uiShadowSpecular2xPassFlags_3 = 0x28;
    pass = g_spSpecularPass2x_3;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 3, 0, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_1;
    pass->pixelShader = g_spSpecular2xPixelShader_1;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_3 = 0xc80;
    g_uiShadowSpecular2xPassFlags_4 = 0x28;
    pass = g_spSpecularPass2x_4;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 3, 0, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_2;
    pass->pixelShader = g_spSpecular2xPixelShader_2;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_4 = 0x4f0;
    g_uiShadowSpecular2xPassFlags_6 = 0x28;
    g_uiSpecularPassFlags_0 = 0x60;
    pass = g_spSpecularPass2x_5;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 3, 0, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_2;
    pass->pixelShader = g_spSpecular2xPixelShader_3;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_5 = 0x4f0;
    g_uiShadowSpecular2xPassFlags_7 = 0x28;
    g_uiSpecularPassFlags_0 = 0x60;
    pass = g_spSpecularPass2x_6;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 3, 0, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_3;
    pass->pixelShader = g_spSpecular2xPixelShader_2;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_6 = 0xcf0;
    g_uiShadowSpecular2xPassFlags_9 = 0x28;
    g_uiSpecularPassFlags_3 = 0x60;
    pass = g_spSpecularPass2x_7;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 3, 0, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_3;
    pass->pixelShader = g_spSpecular2xPixelShader_3;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_7 = 0xcf0;
    g_uiShadowSpecular2xPassFlags_10 = 0x28;
    g_uiSpecularPassFlags_3 = 0x60;
    pass = g_spSpecularPass2x_8;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_4;
    pass->pixelShader = g_spSpecular2xPixelShader_4;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_8 = 0x480;
    g_uiShadowSpecular2xPassFlags_12 = 0x28;
    pass = g_spSpecularPass2x_9;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_4;
    pass->pixelShader = g_spSpecular2xPixelShader_5;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_9 = 0x480;
    g_uiShadowSpecular2xPassFlags_13 = 0x28;
    pass = g_spSpecularPass2x_10;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_5;
    pass->pixelShader = g_spSpecular2xPixelShader_4;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_10 = 0xc80;
    g_uiShadowSpecular2xPassFlags_15 = 0x28;
    pass = g_spSpecularPass2x_11;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_5;
    pass->pixelShader = g_spSpecular2xPixelShader_5;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_11 = 0xc80;
    g_uiShadowSpecular2xPassFlags_16 = 0x28;
    pass = g_spSpecularPass2x_12;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_6;
    pass->pixelShader = g_spSpecular2xPixelShader_6;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_12 = 0x480;
    g_uiShadowSpecular2xPassFlags_18 = 0x28;
    pass = g_spSpecularPass2x_13;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_6;
    pass->pixelShader = g_spShadowLightPixelShader_4;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_13 = 0x480;
    g_uiShadowSpecular2xPassFlags_19 = 0x28;
    pass = g_spSpecularPass2x_14;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_7;
    pass->pixelShader = g_spSpecular2xPixelShader_6;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_14 = 0xc80;
    g_uiPresetPassFlags40_0 = 0x28;
    pass = g_spSpecularPass2x_15;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_7;
    pass->pixelShader = g_spShadowLightPixelShader_4;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_15 = 0xc80;
    g_uiPresetPassFlags40_1 = 0x28;
    pass = g_spSpecularPass2x_16;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_8;
    pass->pixelShader = g_spShadowLightPixelShader_5;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_16 = 0x480;
    g_uiPresetPassFlags40_2 = 0x28;
    pass = g_spSpecularPass2x_17;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_8;
    pass->pixelShader = g_spShadowLightPixelShader_6;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_17 = 0x480;
    g_uiPresetPassFlags40_3 = 0x28;
    pass = g_spSpecularPass2x_18;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->vertexShader = g_spSpecularVertexShader_9;
    pass->pixelShader = g_spShadowLightPixelShader_5;
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_18 = 0xc80;
    g_uiPresetPassFlags40_4 = 0x28;
    pass = g_spSpecularPass2x_19;
    if (pass->Count() < 6)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        pass->NiD3DPass_SetStage(pass->unk14, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        pass->NiD3DPass_SetStage(1, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 2, 1, 2, true);
        pass->NiD3DPass_SetStage(2, stage.object);
        AssignStageFromPool(&stage);
        stage.object->texture = g_spAttenuationTexture;
        stage.object->unk0c = 1;
        ConfigureBeamStage(stage.object, 3, 3, 0, true);
        pass->NiD3DPass_SetStage(3, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 4, 1, 2, true);
        pass->NiD3DPass_SetStage(4, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 5, 1, 2, true);
        pass->NiD3DPass_SetStage(5, stage.object);
    }
    pass->NiD3DPass_SetVertexShader(g_spSpecularVertexShader_9);
    pass->NiD3DPass_SetPixelShader(g_spShadowLightPixelShader_6);
    pass->GetState()->SetNodeValue(19, 2, true);
    pass->GetState()->SetNodeValue(20, 2, true);
    g_uiSpecular2xPassFlags_19 = 0xc80;
    g_uiPresetPassFlags40_5 = 0x28;
}
}  // namespace fnv_PresetSpecularPasses_2x

namespace fnv_PresetAmbDiffTexPasses_1x {
struct StageReturn
{
    int unk00;
    long unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int refs;
    void __thiscall ReturnToPool();
    __forceinline void IncRefCount()
    {
        ++refs;
    }
    __forceinline void DecRefCount()
    {
        --refs;
        if (refs == 0)
            ReturnToPool();
    }
};
void __cdecl AssignStageFromPool(StageReturn*&);
typedef NiPointer<StageReturn> StagePtr;
int __cdecl ConfigureBeamStage(void* apStage, int aiStageNum, int aiAddressValue, int aiMipFilter, int abAniso);
struct RendObj;
struct StageSub
{
    void __thiscall SetNodeValue(int a, int b, int c);
};
void* __cdecl GetFreeRenderStateGroup();
struct RendVtbl
{
    void* f0;
    void(__thiscall* release)(RendObj*);
};
typedef long(__stdcall* ImpFn)(volatile long*);
struct RendObj
{
    RendVtbl* vtbl;
    long unk04;
    int unk08;
    int unk0c;
    int unk10;
    void* f14;
    int f18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    StageSub* f30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    RendObj* f44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    RendObj* f5c;
    int unk60;
    int refs;
    __forceinline void SetPixelShader(RendObj* replacement, ImpFn decrement)
    {
        RendObj* old = f5c;
        if (old != replacement)
        {
            if (old && !decrement(&old->unk04))
                old->vtbl->release(old);
            f5c = replacement;
            if (replacement)
                InterlockedIncrement(&replacement->unk04);
        }
    }
    __forceinline void SetVertexShader(RendObj* replacement, ImpFn decrement)
    {
        RendObj* old = f44;
        if (old != replacement)
        {
            if (old && !decrement(&old->unk04))
                old->vtbl->release(old);
            f44 = replacement;
            if (replacement)
                InterlockedIncrement(&replacement->unk04);
        }
    }
    void ReturnPassToPool();
    __forceinline void IncRefCount()
    {
        ++refs;
    }
    __forceinline void DecRefCount()
    {
        if (--refs == 0)
            ReturnPassToPool();
    }
    __forceinline unsigned int GetStageCount() const
    {
        return f18;
    }
    __forceinline void SetState(int state, int value, int enabled)
    {
        if (!f30)
            f30 = (StageSub*)GetFreeRenderStateGroup();
        f30->SetNodeValue(state, value, enabled);
    }
};

struct RendObj2
{
    void __thiscall NiD3DPass_SetStage(void* a, void* b);
    void __thiscall ReturnPassToPool();
    void __thiscall NiD3DPass_SetPixelShader(RendObj* pkPixelShader);
    void __thiscall NiD3DPass_SetVertexShader(RendObj* pkVertexShader);
};
typedef NiPointer<RendObj> SPtr;
struct PassObj : RendObj
{
    __forceinline void DecRefCount()
    {
        int& r = refs;
        if (--r == 0)
            ReturnPassToPool();
    }
};
typedef NiPointer<PassObj> PassPtr;

extern SPtr g_spConfiguredPass_0;
extern SPtr g_spConfiguredPass_1;
extern RendObj* g_spRenderVertexShader_10;
extern RendObj* g_spReloadPassShader_0;
extern int g_uiRenderPassFlags80_0;
extern int g_uiRenderPassFlags_0;
extern SPtr g_spConfiguredPassExtra_0;
extern RendObj* g_spRenderVertexShader_12;
extern RendObj* g_spReloadPassShader_2;
extern RendObj* g_spRenderVertexShader_11;
extern RendObj* g_spReloadPassShader_1;
extern int g_uiRenderPassFlags80_1;
extern int g_uiRenderPassFlags_1;
extern int g_uiConfiguredDefaultPassFlags_0;
extern int g_uiRenderPassFlags_27;
extern int g_uiConfigurePassValue_0;
extern SPtr g_spConfiguredPassExtra_1;
extern RendObj* g_spRenderVertexShader_13;
extern RendObj* g_spReloadPassShader_3;
extern int g_uiConfiguredDefaultPassFlags_1;
extern int g_uiRenderPassFlags_28;
extern int g_uiConfigurePassValue_1;
extern SPtr g_spConfiguredPass_2;
extern RendObj* g_spReloadPassShader_5;
extern int g_uiRenderPassFlags80_2;
extern int g_uiRenderPassFlags_2;
extern int g_uiRenderPassSetting_0;
extern SPtr g_spConfiguredPass_3;
extern RendObj* g_spReloadPassShader_7;
extern int g_uiRenderPassFlags80_3;
extern int g_uiRenderPassFlags_3;
extern int g_uiRenderPassSetting_1;
extern SPtr g_spConfiguredPassExtra_2;
extern RendObj* g_spReloadPassShader_6;
extern int g_uiConfiguredDefaultPassFlags_2;
extern int g_uiRenderPassFlags_29;
extern int g_uiConfigurePassValue_2;
extern SPtr g_spConfiguredPassExtra_3;
extern SPtr g_spConfiguredPass_4;
extern SPtr g_spConfiguredPass_5;
extern SPtr g_spConfiguredPass_6;
extern SPtr g_spConfiguredPass_7;
extern RendObj* g_spPassPixelShader_6;
extern int g_uiRenderPassFlags80_7;
extern int g_uiRenderPassFlags_7;
extern int g_uiRenderPassSetting_2;
extern RendObj* g_spPassPixelShader_2;
extern int g_uiRenderPassFlags80_6;
extern int g_uiRenderPassFlags_6;
extern SPtr g_spConfiguredPassExtra_4;
extern RendObj* g_spPassPixelShader_1;
extern int g_uiShadowLightGroup380PassFlags_0;
extern int g_uiRenderPassFlags_31;
extern int g_uiConfigurePassValue_4;
extern SPtr g_spConfiguredPassExtra_5;
extern RendObj* g_spPassPixelShader_3;
extern int g_uiShadowLightGroup380PassFlags_1;
extern int g_uiRenderPassFlags_32;
extern int g_uiConfigurePassValue_5;
extern RendObj* g_spPassPixelShader_0;
extern int g_uiRenderPassFlags80_5;
extern int g_uiRenderPassFlags_5;
extern RendObj* g_spRenderVertexShader_14;
extern SPtr g_spConfiguredPass_13;
extern int g_uiRenderPassFlags880_2;
extern int g_uiRenderPassFlags_13;
extern int g_uiRenderPassSetting_4;
extern SPtr g_spConfiguredPassExtra_10;
extern SPtr g_spConfiguredPassExtra_11;
extern SPtr g_spConfiguredPass_14;
extern RendObj* g_spPassVertexShader_4;
extern int g_uiRenderPassFlags880_3;
extern int g_uiRenderPassFlags_15;
extern int g_uiShadowLightGroupB80PassFlags_2;
extern int g_uiRenderPassFlags_39;
extern int g_uiConfigurePassValue_9;
extern int g_uiRenderPassSetting_5;
extern SPtr g_spConfiguredPass_11;
extern RendObj* g_spPassVertexShader_0;
extern int g_uiRenderPassFlags880_0;
extern int g_uiRenderPassFlags_11;
extern SPtr g_spConfiguredPass_12;
extern RendObj* g_spPassVertexShader_1;
extern int g_uiRenderPassFlags880_1;
extern int g_uiRenderPassFlags_12;
extern SPtr g_spConfiguredPassExtra_8;
extern RendObj* g_spPassVertexShader_2;
extern int g_uiShadowLightGroupB80PassFlags_0;
extern int g_uiRenderPassFlags_37;
extern int g_uiConfigurePassValue_7;
extern SPtr g_spConfiguredPassExtra_9;
extern RendObj* g_spPassVertexShader_3;
extern int g_uiShadowLightGroupB80PassFlags_1;
extern int g_uiRenderPassFlags_38;
extern int g_uiConfigurePassValue_8;
extern SPtr g_spConfiguredPass_8;
extern RendObj* g_spPassPixelShader_8;
extern int g_uiRenderPassFlags80_8;
extern int g_uiRenderPassFlags_8;
extern int g_uiRenderPassSetting_3;
extern SPtr g_spConfiguredPassExtra_6;
extern RendObj* g_spShadowLightVertexShader_15;
extern RendObj* g_spPassPixelShader_4;
extern int g_uiShadowLightGroup380PassFlags_2;
extern int g_uiRenderPassFlags_33;
extern int g_uiConfigurePassValue_6;
extern SPtr g_spConfiguredPass_9;
extern RendObj* g_spPassPixelShader_5;
extern int g_uiRenderPassFlags80_9;
extern int g_uiRenderPassFlags_9;
extern PassPtr g_spConfiguredPass_10;
extern PassPtr g_spConfiguredPassExtra_7;
extern RendObj* g_spReloadPassShader_4;
extern int g_uiRenderPassFlags80_4;
extern int g_uiRenderPassFlags_4;
extern RendObj* g_spReloadPassShader_8;
extern int g_uiConfiguredDefaultPassFlags_3;
extern int g_uiRenderPassFlags_30;
extern int g_uiConfigurePassValue_3;
extern ImpFn LocalDecrement_ptr;
extern ImpFn g_pfnInterlockedIncrement_ptr;
extern SPtr g_spShaderRenderPass_7;
extern RendObj* g_spPassVertexShader_5;
extern RendObj* g_spPassPixelShader_4_011fda90;
extern int g_auiShaderSetupValue2944_2;
extern int g_auiShaderSetupByteSize_7;
extern int g_auiShaderSetupValue768_2;
extern SPtr g_spShaderRenderPass_0;
extern RendObj* g_spPassVertexShader_0_011fde2c;
extern RendObj* g_spPassPixelShader_0_011fda74;
extern int g_auiShaderSetupValue2176_0;
extern int g_auiShaderSetupByteSize_0;
extern SPtr g_spShaderRenderPass_1;
extern RendObj* g_spPassVertexShader_1_011fde30;
extern RendObj* g_spPassPixelShader_2_011fda84;
extern int g_auiShaderSetupValue2176_1;
extern int g_auiShaderSetupByteSize_1;
extern SPtr g_spShaderRenderPass_5;
extern RendObj* g_spPassVertexShader_2_011fde34;
extern RendObj* g_spPassPixelShader_1_011fda78;
extern int g_auiShaderSetupValue2944_0;
extern int g_auiShaderSetupByteSize_5;
extern int g_auiShaderSetupValue768_0;
extern SPtr g_spShaderRenderPass_6;
extern RendObj* g_spPassVertexShader_3_011fde38;
extern RendObj* g_spPassPixelShader_3_011fda88;
extern int g_auiShaderSetupValue2944_1;
extern int g_auiShaderSetupByteSize_6;
extern int g_auiShaderSetupValue768_1;
extern SPtr g_spShaderRenderPass_2;
extern RendObj* g_spPassPixelShader_6_011fdaa4;
extern int g_auiShaderSetupValue2176_2;
extern int g_auiShaderSetupByteSize_2;
extern int g_auiShaderSetupCountFour_0;
extern SPtr g_spShaderRenderPass_3;
extern RendObj* g_spPassPixelShader_8_011fdab4;
extern int g_auiShaderSetupValue2176_3;
extern int g_auiShaderSetupByteSize_3;
extern int g_auiShaderSetupCountFour_1;
extern SPtr g_spShaderRenderPass_4;
extern RendObj* g_spPassVertexShader_4_011fde3c;
extern RendObj* g_spPassPixelShader_5_011fda94;
extern int g_auiShaderSetupValue2176_4;
extern int g_auiShaderSetupByteSize_4;
extern int g_auiShaderSetupCountFour_2;
extern SPtr g_spShaderRenderPass_8;
extern RendObj* g_spPassPixelShader_7;
extern int g_auiShaderSetupValue2944_3;
extern int g_auiShaderSetupByteSize_8;
extern int g_auiShaderSetupValue768_3;
extern int g_auiShaderSetupCountFour_3;
extern SPtr g_spShaderRenderPass_9;
extern RendObj* g_spPassPixelShader_9;
extern int g_auiShaderSetupCountFour_4;
extern int g_auiShaderSetupValue2944_4;
extern int g_auiShaderSetupByteSize_9;
extern int g_auiShaderSetupValue768_4;
extern PassPtr g_spConfiguredPass_15;
extern PassPtr g_spConfiguredPassExtra_12;
struct ReloadShaders_Class
{
    void __thiscall ConfigureRenderPasses();
};
// Configures each render pass: builds missing stages, assigns shaders and render objects, sets render states, and writes per-pass constants.
// @fnv 0x00be39e0
// src: XBOX_DEBUG_PDB 0x00be39e0
// pdb: ShadowLightShader::PresetAmbDiffTexPasses_1x | ShadowLightShader_Preset_1x.obj | debug, object-file gap fill, medium
// pdb locals: sppass, spstage
void __thiscall ReloadShaders_Class::ConfigureRenderPasses()
{
    SPtr pPass;
    StagePtr aLocal;
    pPass = g_spConfiguredPass_0;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ImpFn imp4 = InterlockedDecrement;
    pPass->SetPixelShader(g_spRenderVertexShader_10, imp4);
    pPass->SetVertexShader(g_spReloadPassShader_0, imp4);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags80_0 = 0x80;
    g_uiRenderPassFlags_0 = 0xc;
    pPass = g_spConfiguredPass_1;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    RendObj* pNewObj = g_spRenderVertexShader_12;
    RendObj* pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spReloadPassShader_2;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags80_1 = 0x80;
    g_uiRenderPassFlags_1 = 0xc;
    pPass = g_spConfiguredPassExtra_0;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_11;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spReloadPassShader_1;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    int g380 = 0x380;
    g_uiConfiguredDefaultPassFlags_0 = g380;
    g_uiRenderPassFlags_27 = 0xc;
    g_uiConfigurePassValue_0 = 0x300;
    pPass = g_spConfiguredPassExtra_1;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_13;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spReloadPassShader_3;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiConfiguredDefaultPassFlags_1 = g380;
    g_uiRenderPassFlags_28 = 0xc;
    g_uiConfigurePassValue_1 = 0x300;
    pPass = g_spConfiguredPass_2;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_10;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spReloadPassShader_5;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags80_2 = 0x80;
    g_uiRenderPassFlags_2 = 0x1c;
    g_uiRenderPassSetting_0 = 4;
    pPass = g_spConfiguredPass_3;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_12;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spReloadPassShader_7;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags80_3 = 0x80;
    g_uiRenderPassFlags_3 = 0x1c;
    g_uiRenderPassSetting_1 = 4;
    pPass = g_spConfiguredPassExtra_2;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_11;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spReloadPassShader_6;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiConfiguredDefaultPassFlags_2 = g380;
    g_uiRenderPassFlags_29 = 0xc;
    g_uiConfigurePassValue_2 = 0x300;
    pPass = g_spConfiguredPassExtra_3;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_13;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spReloadPassShader_8;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiConfiguredDefaultPassFlags_3 = g380;
    g_uiRenderPassFlags_30 = 0xc;
    g_uiConfigurePassValue_3 = 0x300;
    pPass = g_spConfiguredPass_4;
    if (pPass->GetStageCount() < 4)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 3, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_14;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spReloadPassShader_4;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags80_4 = 0x80;
    g_uiRenderPassFlags_4 = 0xc;
    pPass = g_spConfiguredPass_5;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_10;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spPassPixelShader_0;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags80_5 = 0x80;
    g_uiRenderPassFlags_5 = 0xc;
    pPass = g_spConfiguredPass_6;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_12;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spPassPixelShader_2;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags80_6 = 0x80;
    g_uiRenderPassFlags_6 = 0xc;
    pPass = g_spConfiguredPassExtra_4;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_11;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spPassPixelShader_1;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiShadowLightGroup380PassFlags_0 = g380;
    g_uiRenderPassFlags_31 = 0xc;
    g_uiConfigurePassValue_4 = 0x300;
    pPass = g_spConfiguredPassExtra_5;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_13;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spPassPixelShader_3;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiShadowLightGroup380PassFlags_1 = g380;
    g_uiRenderPassFlags_32 = 0xc;
    g_uiConfigurePassValue_5 = 0x300;
    pPass = g_spConfiguredPass_7;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_10;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pNewObj = g_spPassPixelShader_6;
    pOldObj = pPass->f44;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f44 = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags80_7 = 0x80;
    g_uiRenderPassFlags_7 = 0x1c;
    g_uiRenderPassSetting_2 = 4;
    pPass = g_spConfiguredPass_8;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    pNewObj = g_spRenderVertexShader_12;
    pOldObj = pPass->f5c;
    if (pOldObj != pNewObj)
    {
        if (pOldObj != 0)
        {
            if (!InterlockedDecrement(&pOldObj->unk04))
                pOldObj->vtbl->release(pOldObj);
        }
        pPass->f5c = pNewObj;
        if (pNewObj != 0)
            InterlockedIncrement(&pNewObj->unk04);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_8);
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags80_8 = 0x80;
    g_uiRenderPassFlags_8 = 0x1c;
    g_uiRenderPassSetting_3 = 4;
    pPass = g_spConfiguredPassExtra_6;
    if (pPass->GetStageCount() < 4)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 3, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spShadowLightVertexShader_15);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_4);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiShadowLightGroup380PassFlags_2 = g380;
    g_uiRenderPassFlags_33 = 0xc;
    g_uiConfigurePassValue_6 = 0x300;
    pPass = g_spConfiguredPass_9;
    if (pPass->GetStageCount() < 4)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 3, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spRenderVertexShader_14);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_5);
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags80_9 = 0x80;
    g_uiRenderPassFlags_9 = 0xc;
    {
        g_spConfiguredPass_10 = (PassObj*)0;
        g_spConfiguredPassExtra_7 = (PassObj*)0;
    }
    pPass = g_spConfiguredPass_11;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_0);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spReloadPassShader_0);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags880_0 = 0x880;
    g_uiRenderPassFlags_11 = 0xc;
    pPass = g_spConfiguredPass_12;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_1);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spReloadPassShader_2);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags880_1 = 0x880;
    g_uiRenderPassFlags_12 = 0xc;
    pPass = g_spConfiguredPassExtra_8;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_2);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spReloadPassShader_1);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiShadowLightGroupB80PassFlags_0 = 0xb80;
    g_uiRenderPassFlags_37 = 0xc;
    g_uiConfigurePassValue_7 = 0x300;
    pPass = g_spConfiguredPassExtra_9;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_3);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spReloadPassShader_3);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiShadowLightGroupB80PassFlags_1 = 0xb80;
    g_uiRenderPassFlags_38 = 0xc;
    g_uiConfigurePassValue_8 = 0x300;
    pPass = g_spConfiguredPass_13;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_0);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spReloadPassShader_5);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags880_2 = 0x880;
    g_uiRenderPassFlags_13 = 0x1c;
    g_uiRenderPassSetting_4 = 4;
    pPass = g_spConfiguredPassExtra_10;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_2);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spReloadPassShader_6);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiShadowLightGroupB80PassFlags_2 = 0xb80;
    g_uiRenderPassFlags_39 = 0x1c;
    g_uiConfigurePassValue_9 = 0x300;
    g_uiRenderPassSetting_5 = 0x4;
    pPass = g_spConfiguredPassExtra_11;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_3);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spReloadPassShader_8);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiShadowLightGroupB80PassFlags_2 = 0xb80;
    g_uiRenderPassFlags_39 = 0x1c;
    g_uiConfigurePassValue_9 = 0x300;
    g_uiRenderPassSetting_5 = 0x4;
    pPass = g_spConfiguredPass_14;
    if (pPass->GetStageCount() < 4)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 3, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_4);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spReloadPassShader_4);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_uiRenderPassFlags880_3 = 0x880;
    g_uiRenderPassFlags_15 = 0xc;
    pPass = g_spShaderRenderPass_7;
    if (pPass->GetStageCount() < 4)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 3, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_5);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_4_011fda90);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0xf, 0x0, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_auiShaderSetupValue2944_2 = 0xb80;
    g_auiShaderSetupByteSize_7 = 0xc;
    g_auiShaderSetupValue768_2 = 0x300;
    pPass = g_spShaderRenderPass_0;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_0_011fde2c);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_0_011fda74);
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_auiShaderSetupValue2176_0 = 0x880;
    g_auiShaderSetupByteSize_0 = 0xc;
    pPass = g_spShaderRenderPass_1;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_1_011fde30);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_2_011fda84);
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_auiShaderSetupValue2176_1 = 0x880;
    g_auiShaderSetupByteSize_1 = 0xc;
    pPass = g_spShaderRenderPass_5;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_2_011fde34);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_1_011fda78);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_auiShaderSetupValue2944_0 = 0xb80;
    g_auiShaderSetupByteSize_5 = 0xc;
    g_auiShaderSetupValue768_0 = 0x300;
    pPass = g_spShaderRenderPass_6;
    if (pPass->GetStageCount() < 2)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_3_011fde38);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_3_011fda88);
    pPass->SetState(0x1b, 0x0, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_auiShaderSetupValue2944_1 = 0xb80;
    g_auiShaderSetupByteSize_6 = 0xc;
    g_auiShaderSetupValue768_1 = 0x300;
    pPass = g_spShaderRenderPass_2;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_0_011fde2c);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_6_011fdaa4);
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_auiShaderSetupValue2176_2 = 0x880;
    g_auiShaderSetupByteSize_2 = 0x1c;
    g_auiShaderSetupCountFour_0 = 4;
    pPass = g_spShaderRenderPass_3;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_1_011fde30);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_8_011fdab4);
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_auiShaderSetupValue2176_3 = 0x880;
    g_auiShaderSetupByteSize_3 = 0x1c;
    g_auiShaderSetupCountFour_1 = 4;
    pPass = g_spShaderRenderPass_4;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 3, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_4_011fde3c);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_5_011fda94);
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_auiShaderSetupValue2176_4 = 0x880;
    g_auiShaderSetupByteSize_4 = 0xc;
    g_auiShaderSetupCountFour_2 = 4;
    pPass = g_spShaderRenderPass_8;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_2_011fde34);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_7);
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_auiShaderSetupValue2944_3 = 0xb80;
    g_auiShaderSetupByteSize_8 = 0x1c;
    g_auiShaderSetupValue768_3 = 0x300;
    g_auiShaderSetupCountFour_3 = 4;
    pPass = g_spShaderRenderPass_9;
    if (pPass->GetStageCount() < 3)
    {
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 1, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
        AssignStageFromPool(aLocal.m_pObject);
        ConfigureBeamStage(aLocal.m_pObject, 2, 1, 2, 1);
        ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetStage(pPass->f14, aLocal.m_pObject);
    }
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetVertexShader(g_spPassVertexShader_3_011fde38);
    ((RendObj2*)pPass.m_pObject)->NiD3DPass_SetPixelShader(g_spPassPixelShader_9);
    pPass->SetState(0x1b, 0x1, 0x1);
    pPass->SetState(0x13, 0x5, 0x1);
    pPass->SetState(0x14, 0x6, 0x1);
    pPass->SetState(0xf, 0x1, 0x1);
    pPass->SetState(0x7, 0x1, 0x1);
    pPass->SetState(0x17, 0x4, 0x1);
    pPass->SetState(0xe, 0x1, 0x1);
    g_auiShaderSetupCountFour_4 = 4;
    g_auiShaderSetupValue2944_4 = 0xb80;
    g_auiShaderSetupByteSize_9 = 0x1c;
    g_auiShaderSetupValue768_4 = 0x300;
    {
        g_spConfiguredPass_15 = (PassObj*)0;
        g_spConfiguredPassExtra_12 = (PassObj*)0;
    }
}
}  // namespace fnv_PresetAmbDiffTexPasses_1x

namespace fnv_PresetRenderNormalsPasses_2x {
struct StageReturn
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    void ReturnToPool();
    void Release60()
    {
        if (--m_60 == 0)
            ReturnToPool();
    }
};
void AssignStageFromPool(StageReturn*& sr);
class Sub30
{
  public:
    void SetNodeValue(int a, int b, int c);
};
Sub30* GetFreeRenderStateGroup();
void ConfigureBeamStage(StageReturn* apStage, int aiStageNum, int aiAddressValue, int aiMipFilter, int abAniso);
class NIPtr
{
  public:
    NiRefObject* m_pObject;
    NIPtr() : m_pObject(0)
    {}
    NIPtr& operator=(NiRefObject* p)
    {
        if (m_pObject != p)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = p;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
};
class ObjC
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    unsigned int m_18;
    unsigned int GetM18()
    {
        return m_18;
    }
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    Sub30* m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    NIPtr m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    NIPtr m_5c;
    int m_60;
    int m_64;
    void ReturnPassToPool();
    inline void IncRefCount() { m_64++; }
    inline void DecRefCount() { if (--m_64 == 0) ReturnPassToPool(); }
    void NiD3DPass_SetStage(int a, StageReturn* sr);
};
// Exe ObjC ownership uses its reference counter at +0x64.
typedef NiPointer<ObjC> ObjPtr;
class SRPtr
{
  public:
    StageReturn* m_pObject;
    SRPtr() : m_pObject(0)
    {}
    ~SRPtr()
    {
        if (m_pObject)
            m_pObject->Release60();
    }
};

extern ObjC* g_spRenderNormalsPass2x_0;
extern ObjC* g_spRenderNormalsPass2x_1;
extern ObjC* g_spRenderNormalsPass2x_2;
extern ObjC* g_spRenderNormalsPass2x_3;
extern ObjC* g_spRenderNormalsPass2x_4;
extern NiRefObject* g_spRenderNormalsShader_0;
extern NiRefObject* g_spRenderNormalsShader_1;
extern NiRefObject* g_spRenderNormalsShader_2;
extern NiRefObject* g_spRenderNormalsShader_3;
extern NiRefObject* g_spRenderNormalsShader_4;
extern NiRefObject* g_spRenderNormals2xPixelShader_0;
extern NiRefObject* g_spRenderNormals2xPixelShader_1;
extern NiRefObject* g_spRenderNormals2xPixelShader_2;
extern int g_uiRenderNormals2xPassFlags_0;
extern int g_uiRenderNormalsPassFlags_2x_0;
extern int g_uiRenderNormals2xPassFlags_1;
extern int g_uiRenderNormalsPassFlags_2x_1;
extern int g_uiRenderNormals2xPassFlags_2;
extern int g_uiRenderNormalsPassFlags_2x_2;
extern int g_uiRenderNormals2xPassFlags_3;
extern int g_uiRenderNormalsPassFlags_2x_3;
extern int g_uiRenderNormals2xPassFlags_4;
extern int g_uiRenderNormalsPassFlags_2x_4;

class ReloadShaders_Class
{
  public:
    void ShadowLightShader_PresetRenderNormalsPasses_2x();
};
// @fnv 0x00c01020
// src: XBOX_RETAIL_PDB 0x00c01020
// pdb: ShadowLightShader::PresetRenderNormalsPasses_2x | ShadowLightShader_Preset_2x.obj | retail, object-file gap fill, high
// pdb locals: sppass, spstage
void ReloadShaders_Class::ShadowLightShader_PresetRenderNormalsPasses_2x()
{
    ObjPtr pObj;
    SRPtr sr;

    if (pObj.m_pObject != g_spRenderNormalsPass2x_0)
    {
        if (pObj.m_pObject)
        {
            if (--pObj.m_pObject->m_64 == 0)
                pObj.m_pObject->ReturnPassToPool();
        }
        pObj.m_pObject = g_spRenderNormalsPass2x_0;
        if (pObj.m_pObject)
            pObj.m_pObject->m_64++;
    }
    if (pObj->GetM18() < 1)
    {
        AssignStageFromPool(sr.m_pObject);
        ConfigureBeamStage(sr.m_pObject, 0, 1, 2, 1);
        pObj->NiD3DPass_SetStage(pObj->m_14, sr.m_pObject);
    }
    pObj->m_5c = g_spRenderNormalsShader_0;
    pObj->m_44 = g_spRenderNormals2xPixelShader_0;
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(27, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(15, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(7, 1, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(23, 4, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(14, 1, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(168, 15, 1);
    g_uiRenderNormals2xPassFlags_0 = 16384;
    g_uiRenderNormalsPassFlags_2x_0 = 131072;
    if (pObj.m_pObject != g_spRenderNormalsPass2x_1)
    {
        if (pObj.m_pObject)
        {
            if (--pObj.m_pObject->m_64 == 0)
                pObj.m_pObject->ReturnPassToPool();
        }
        pObj.m_pObject = g_spRenderNormalsPass2x_1;
        if (pObj.m_pObject)
            pObj.m_pObject->m_64++;
    }
    if (pObj->GetM18() < 1)
    {
        AssignStageFromPool(sr.m_pObject);
        ConfigureBeamStage(sr.m_pObject, 0, 1, 2, 1);
        pObj->NiD3DPass_SetStage(pObj->m_14, sr.m_pObject);
    }
    pObj->m_5c = g_spRenderNormalsShader_1;
    pObj->m_44 = g_spRenderNormals2xPixelShader_0;
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(27, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(15, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(7, 1, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(23, 4, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(14, 1, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(168, 15, 1);
    g_uiRenderNormals2xPassFlags_1 = 34816;
    g_uiRenderNormalsPassFlags_2x_1 = 131072;
    if (pObj.m_pObject != g_spRenderNormalsPass2x_2)
    {
        if (pObj.m_pObject)
        {
            if (--pObj.m_pObject->m_64 == 0)
                pObj.m_pObject->ReturnPassToPool();
        }
        pObj.m_pObject = g_spRenderNormalsPass2x_2;
        if (pObj.m_pObject)
            pObj.m_pObject->m_64++;
    }
    if (pObj->GetM18() < 1)
    {
        AssignStageFromPool(sr.m_pObject);
        ConfigureBeamStage(sr.m_pObject, 0, 1, 2, 1);
        pObj->NiD3DPass_SetStage(pObj->m_14, sr.m_pObject);
    }
    pObj->m_5c = g_spRenderNormalsShader_2;
    pObj->m_44 = g_spRenderNormals2xPixelShader_1;
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(27, 1, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(19, 5, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(20, 6, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(15, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(7, 1, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(23, 4, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(14, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(168, 15, 1);
    g_uiRenderNormals2xPassFlags_2 = 82944;
    g_uiRenderNormalsPassFlags_2x_2 = 131072;
    if (pObj.m_pObject != g_spRenderNormalsPass2x_3)
    {
        if (pObj.m_pObject)
        {
            if (--pObj.m_pObject->m_64 == 0)
                pObj.m_pObject->ReturnPassToPool();
        }
        pObj.m_pObject = g_spRenderNormalsPass2x_3;
        if (pObj.m_pObject)
            pObj.m_pObject->m_64++;
    }
    pObj->m_5c = g_spRenderNormalsShader_3;
    pObj->m_44 = g_spRenderNormals2xPixelShader_2;
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(27, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(15, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(7, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(14, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(168, 15, 1);
    g_uiRenderNormals2xPassFlags_3 = 0;
    g_uiRenderNormalsPassFlags_2x_3 = 0;
    if (pObj.m_pObject != g_spRenderNormalsPass2x_4)
    {
        if (pObj.m_pObject)
        {
            if (--pObj.m_pObject->m_64 == 0)
                pObj.m_pObject->ReturnPassToPool();
        }
        pObj.m_pObject = g_spRenderNormalsPass2x_4;
        if (pObj.m_pObject)
            pObj.m_pObject->m_64++;
    }
    pObj->m_5c = g_spRenderNormalsShader_4;
    pObj->m_44 = g_spRenderNormals2xPixelShader_2;
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(27, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(15, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(7, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(14, 0, 1);
    if (pObj->m_30 == 0)
        pObj->m_30 = GetFreeRenderStateGroup();
    pObj->m_30->SetNodeValue(168, 15, 1);
    g_uiRenderNormals2xPassFlags_4 = 2048;
    g_uiRenderNormalsPassFlags_2x_4 = 0;
}
}  // namespace fnv_PresetRenderNormalsPasses_2x

struct UpdateTransformedPosition_P3
{
    float x, y, z;
};
struct UpdateTransformedPosition_M
{
    float m[4][4];
};
struct Quad119
{
    float x, y, z, w;
    Quad119& operator*=(float f)
    {
        x *= f;
        y *= f;
        z *= f;
        w *= f;
        return *this;
    }
};
struct Light119
{
    unsigned int unk0;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkc;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned int unke4;
    unsigned int unke8;
    unsigned int unkec;
    unsigned int unkf0;
    unsigned char kind;
};
struct Property119
{
    unsigned int unk0;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkc;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int flags;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    float time;
    Light119* __thiscall GetFirstActiveLight(void*&);
};
struct Pass119
{
    unsigned int unk0;
    unsigned short type;
    unsigned short unk6;
    unsigned char unk8;
    unsigned char count;
    unsigned short unka;
    Light119** lights;
};
struct Scale119
{
    unsigned int unk0;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkc;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    float scale;
};
struct Scene119
{
    unsigned int unk0;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkc;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned int unke4;
    unsigned int unke8;
    unsigned int unkec;
    unsigned int unkf0;
    unsigned int unkf4;
    unsigned int unkf8;
    unsigned int unkfc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12c;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13c;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14c;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15c;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16c;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17c;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18c;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19c;
    unsigned int unk1a0;
    unsigned int unk1a4;
    unsigned int unk1a8;
    unsigned int unk1ac;
    unsigned int unk1b0;
    unsigned int unk1b4;
    unsigned int unk1b8;
    unsigned int unk1bc;
    unsigned int unk1c0;
    unsigned int unk1c4;
    unsigned int unk1c8;
    unsigned int unk1cc;
    unsigned int unk1d0;
    unsigned int unk1d4;
    unsigned int unk1d8;
    unsigned int unk1dc;
    unsigned int unk1e0;
    UpdateTransformedPosition_P3 position;
};

extern unsigned int g_uiShaderRenderMode;
extern Scene119* g_apShadowSceneNodes;
extern bool g_bNoSky_011f941e_2;
extern float g_fImageSpaceLightDimmer;
extern const float kFloat_0p5_01016248;
extern Quad119 g_akLightPositionTable[];
extern float g_akWaterTintColors[];
// 0x00b4f5d0 returns g_spCurrentAccumulator_011f95f0; its +0x154 color is BSShaderAccumulator::kSilhouetteColor.
BSShaderAccumulator* __cdecl BSShaderManager_GetCurrentAccumulator();
void __cdecl UpdateWaterTint(unsigned int, Light119*, float);
UpdateTransformedPosition_P3* __stdcall BSTransformCoord_00ee6df8(UpdateTransformedPosition_P3*, const UpdateTransformedPosition_P3*, const UpdateTransformedPosition_M*);
UpdateTransformedPosition_P3* __stdcall D3DXVec3TransformCoord_00ee6df2(UpdateTransformedPosition_P3*, const UpdateTransformedPosition_P3*, const UpdateTransformedPosition_M*);
UpdateTransformedPosition_P3* __stdcall D3DXVec3Normalize_00ee6dec(UpdateTransformedPosition_P3*, const UpdateTransformedPosition_P3*);
static inline void Scl(UpdateTransformedPosition_P3& v, float f)
{
    v.x *= f;
    v.y *= f;
    v.z *= f;
}
static inline Quad119 QMul(const Quad119& v, float f)
{
    Quad119 r = v;
    r *= f;
    return r;
}
// Updates shader light constants for a pass: writes light positions/radii or directions, adjusts diffuse color, and handles the id 0x24b case.
// @fnv 0x00b78a90
// pdb: ShadowLightShader::InitPass | ShadowLightShader.obj | debug, object-file run extension, low
// pdb params: auiCurrentPass
void __stdcall UpdateLightPass(Property119* pProperty, Pass119* pass, UpdateTransformedPosition_M matrix, Scale119* scale, unsigned int id,
                               unsigned int world)
{
    float time = pProperty->time;
    if (g_uiShaderRenderMode == 15)
    {
        BSShaderAccumulator* renderer = BSShaderManager_GetCurrentAccumulator();
        unsigned int* color = reinterpret_cast<unsigned int*>(const_cast<unsigned char*>(g_akTintColorConstants));
        color[0] = reinterpret_cast<const unsigned int*>(&renderer->kSilhouetteColor)[0];
        color[1] = reinterpret_cast<const unsigned int*>(&renderer->kSilhouetteColor)[1];
        color[2] = reinterpret_cast<const unsigned int*>(&renderer->kSilhouetteColor)[2];
        color[3] = reinterpret_cast<const unsigned int*>(&renderer->kSilhouetteColor)[3];
        return;
    }
    if (*reinterpret_cast<unsigned char*>(&g_spLightDataConstantEntry.m_pObject->m_bEnabled))
    {
        if (pass->type >= 16 && pass->type <= 19)
            g_spLightDataConstantEntry.m_pObject->m_uiRegisterCount = 1;
        else
            g_spLightDataConstantEntry.m_pObject->m_uiRegisterCount = pass->count;
    }
    if (*reinterpret_cast<unsigned char*>(&g_spLightColorsConstantEntry.m_pObject->m_bEnabled))
        g_spLightColorsConstantEntry.m_pObject->m_uiRegisterCount = pass->count;
    if (*reinterpret_cast<unsigned char*>(&g_spLightPosition0ConstantEntry.m_pObject->m_bEnabled))
        g_spLightPosition0ConstantEntry.m_pObject->m_uiRegisterCount = pass->count - 1;
    for (unsigned char i = 0; i < pass->count; ++i)
    {
        if (i >= 10)
            break;
        Light119* light = pass->lights[i];
        UpdateWaterTint(i, light, time);
        unsigned int index = i;
        if (pass->type >= 16 && pass->type <= 19)
        {
            reinterpret_cast<Quad119*>(const_cast<float*>(g_afLightPositionRadiusArray))[index] = g_akLightPositionTable[index];
            reinterpret_cast<Quad119*>(const_cast<float*>(g_afLightPositionRadiusArray))[index].w =
                reinterpret_cast<const Quad119*>(g_akWaterTintColors)[index].x;
        }
        else if (light)
        {
            if (light->kind)
            {
                UpdateTransformedPosition_P3 position;
                position.x = g_akLightPositionTable[index].x;
                position.y = g_akLightPositionTable[index].y;
                position.z = g_akLightPositionTable[index].z;
                UpdateTransformedPosition_P3 sceneOffset = g_apShadowSceneNodes->position;
                position.x = sceneOffset.x + position.x;
                position.y = sceneOffset.y + position.y;
                position.z = sceneOffset.z + position.z;
                UpdateTransformedPosition_P3 transformedPos;
                BSTransformCoord_00ee6df8(&transformedPos, &position, &matrix);
                float radius = reinterpret_cast<const Quad119*>(g_akWaterTintColors)[index].x;
                if (!world)
                {
                    if (pass->type >= 0x231 && pass->type <= 0x233)
                    {
                        Scl(transformedPos, scale->scale);
                    }
                    else
                        radius /= scale->scale;
                }
                reinterpret_cast<Quad119*>(const_cast<float*>(g_afLightPositionRadiusArray))[index].x = transformedPos.x;
                reinterpret_cast<Quad119*>(const_cast<float*>(g_afLightPositionRadiusArray))[index].y = transformedPos.y;
                reinterpret_cast<Quad119*>(const_cast<float*>(g_afLightPositionRadiusArray))[index].z = transformedPos.z;
                reinterpret_cast<Quad119*>(const_cast<float*>(g_afLightPositionRadiusArray))[index].w = radius;
            }
            else
            {
                UpdateTransformedPosition_P3 lightDirection;
                lightDirection.x = -reinterpret_cast<const Quad119*>(g_akWaterTintColors)[index].x;
                lightDirection.y = -reinterpret_cast<const Quad119*>(g_akWaterTintColors)[index].y;
                lightDirection.z = -reinterpret_cast<const Quad119*>(g_akWaterTintColors)[index].z;
                UpdateTransformedPosition_P3 transformedPos;
                D3DXVec3TransformCoord_00ee6df2(&transformedPos, &lightDirection, &matrix);
                D3DXVec3Normalize_00ee6dec(&lightDirection, &transformedPos);
                reinterpret_cast<Quad119*>(const_cast<float*>(g_afLightPositionRadiusArray))[index].x = lightDirection.x;
                reinterpret_cast<Quad119*>(const_cast<float*>(g_afLightPositionRadiusArray))[index].y = lightDirection.y;
                reinterpret_cast<Quad119*>(const_cast<float*>(g_afLightPositionRadiusArray))[index].z = lightDirection.z;
                reinterpret_cast<Quad119*>(const_cast<float*>(g_afLightPositionRadiusArray))[index].w =
                    reinterpret_cast<const Quad119*>(g_akWaterTintColors)[index].w;
            }
        }
    }
    Quad119& diffuseColor = *reinterpret_cast<Quad119*>(const_cast<unsigned char*>(g_akShaderTintColors));
    if (g_bNoSky_011f941e_2 && (pProperty->flags & 0x400) > 0 && pass->count > 0 && !pass->lights[0]->kind)
    {
        diffuseColor = QMul(diffuseColor, g_fImageSpaceLightDimmer);
    }
    if (id == 0x24b)
    {
        scale = 0;
        if (g_uiShaderRenderMode != 10)
        {
            Light119* light = pProperty->GetFirstActiveLight(reinterpret_cast<void*&>(scale));
            if (!light || !light->kind)
                diffuseColor = *reinterpret_cast<const Quad119*>(g_akTintColorConstants);
        }
        else
        {
            Light119* light = pProperty->GetFirstActiveLight(reinterpret_cast<void*&>(scale));
            if (!light || !light->kind)
            {
                Quad119 color;
                color.x = kFloat_0p5_01016248;
                color.y = kFloat_0p5_01016248;
                color.z = kFloat_0p5_01016248;
                color.w = 1.0f;
                diffuseColor = color;
            }
        }
    }
}

// 0x00b79d70  mov al,[ecx+0x10]; ret
struct IsShaderInitialized_Class
{
    char pad00[0x10];
    unsigned char m10;
    unsigned char NiShader_IsInitialized();
};

// @fnv 0x00b79d70
// src: GUESS 0x00b79d70 (confidence: medium)
unsigned char IsShaderInitialized_Class::NiShader_IsInitialized()
{
    return m10;
}

// 0x00b79d90  mov al,[ecx+0x20]; ret
struct NiD3DShaderInterface_GetIsBestImplementation_Class
{
    char pad00[0x20];
    unsigned char m20;
    unsigned char NiD3DShaderInterface_GetIsBestImplementation();
};

// @fnv 0x00b79d90
// src: COMMUNITY 0x00b79d90
unsigned char NiD3DShaderInterface_GetIsBestImplementation_Class::NiD3DShaderInterface_GetIsBestImplementation()
{
    return m20;
}

namespace fnv_PresetEnvMapPasses_2x {
struct StageReturn
{
    char m_acPad00[0x8];
    unsigned int m_uiUnk08;
    unsigned int m_uiUnk0c;
    char m_acPad10[0x50];
    unsigned int m_uiRefCount;
    void ReturnToPool();
    void DecRefCount()
    {
        --m_uiRefCount;
        if (m_uiRefCount == 0)
            ReturnToPool();
    }
};
void AssignStageFromPool(StageReturn*& rpkStage);
void ConfigureBeamStage(StageReturn* apStage, unsigned int aiStageNum, unsigned int aiAddressValue, unsigned int aiMipFilter,
                        unsigned int abAniso);

struct ShadowLightShader_StagePtr
{
    StageReturn* m_pObject;
    ShadowLightShader_StagePtr() : m_pObject(0)
    {}
    ~ShadowLightShader_StagePtr()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
};

extern NiPointer<NiD3DPass> g_spEnvMapPass2x_0;
extern NiPointer<NiD3DPass> g_spEnvMapPass2x_1;
extern NiPointer<NiD3DPass> g_spEnvMapPass2x_2;
extern NiPointer<NiD3DPass> g_spEnvMapPass2x_3;
extern NiD3DVertexShader* g_spEnvMapVertexShader_0;
extern NiD3DVertexShader* g_spEnvMapVertexShader_1;
extern NiD3DVertexShader* g_spEnvMapVertexShader_2;
extern NiD3DPixelShader* g_spEnvMap2xPixelShader_0;
extern NiD3DPixelShader* g_spEnvMap2xPixelShader_1;
extern NiD3DPixelShader* g_spEnvMap2xPixelShader_2;
extern unsigned int g_auiEnvMapPassFlags2x_0;
extern unsigned int g_auiEnvMapPassFlags2x_1;
extern unsigned int g_auiEnvMapPassFlags2x_2;
extern unsigned int g_auiEnvMapPassFlags2x_3;
extern unsigned int g_uiEnvMapPassFlags_2x_0;
extern unsigned int g_uiEnvMapPassFlags_2x_1;
extern unsigned int g_uiEnvMapPassFlags_2x_2;
extern unsigned int g_uiEnvMapPassFlags_2x_3;
extern unsigned int g_spDefaultCubeMap;

// For each of four global passes, fills missing stages, assigns shader programs, sets render states and writes per-pass constants.
// @fnv 0x00bfbf60
// src: XBOX_RETAIL_PDB 0x00bfbf60
// pdb: ShadowLightShader::PresetEnvMapPasses_2x | ShadowLightShader_Preset_2x.obj | retail, upstream name already matches, high
// pdb locals: sppass, spstage
void ShadowLightShader_PresetEnvMapPasses_2x()
{
    NiPointer<NiD3DPass> spRenderPass;
    ShadowLightShader_StagePtr spStage;

    spRenderPass = g_spEnvMapPass2x_0;
    unsigned int uiStageCount = spRenderPass->m_uiStageCount;
    if (uiStageCount < 4)
    {
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 0, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 1, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 2, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 3, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
    }
    spRenderPass->m_spVertexShader = g_spEnvMapVertexShader_0;
    spRenderPass->m_spPixelShader = g_spEnvMap2xPixelShader_0;
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x1b, 1, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x13, 2, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x14, 2, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xf, 0, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(7, 1, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x17, 3, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xe, 0, true);
    g_auiEnvMapPassFlags2x_0 = 0x704;
    g_uiEnvMapPassFlags_2x_0 = 0x24;

    spRenderPass = g_spEnvMapPass2x_1;
    if (spRenderPass->m_uiStageCount < 4)
    {
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 0, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 1, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 2, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 3, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
    }
    spRenderPass->m_spVertexShader = g_spEnvMapVertexShader_1;
    spRenderPass->m_spPixelShader = g_spEnvMap2xPixelShader_0;
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x1b, 1, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x13, 2, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x14, 2, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xf, 0, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(7, 1, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x17, 3, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xe, 0, true);
    g_auiEnvMapPassFlags2x_1 = 0x2f00;
    g_uiEnvMapPassFlags_2x_1 = 0x24;

    spRenderPass = g_spEnvMapPass2x_2;
    if (spRenderPass->m_uiStageCount < 4)
    {
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 0, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 1, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 2, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 3, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
    }
    spRenderPass->m_spVertexShader = g_spEnvMapVertexShader_0;
    spRenderPass->m_spPixelShader = g_spEnvMap2xPixelShader_1;
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x1b, 1, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x13, 2, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x14, 2, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xf, 0, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(7, 1, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x17, 3, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xe, 0, true);
    g_auiEnvMapPassFlags2x_2 = 0x704;
    g_uiEnvMapPassFlags_2x_2 = 0x24;

    spRenderPass = g_spEnvMapPass2x_3;
    if (spRenderPass->m_uiStageCount < 2)
    {
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 0, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage.m_pObject, 1, 1, 2, 1);
        spStage.m_pObject->m_uiUnk08 = g_spDefaultCubeMap;
        spStage.m_pObject->m_uiUnk0c = 1;
        spRenderPass->NiD3DPass_SetStage(spRenderPass->m_uiCurrentStage, reinterpret_cast<::BeamStage*>(spStage.m_pObject));
    }
    spRenderPass->m_spVertexShader = g_spEnvMapVertexShader_2;
    spRenderPass->m_spPixelShader = g_spEnvMap2xPixelShader_2;
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x1b, 1, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x13, 2, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x14, 2, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xf, 0, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(7, 1, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x17, 3, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xe, 0, true);
    g_auiEnvMapPassFlags2x_3 = 0x40704;
    g_uiEnvMapPassFlags_2x_3 = 0x2c;
}
}  // namespace fnv_PresetEnvMapPasses_2x

namespace fnv_PresetVelocityPasses_2x {
class FNVConfigMap
{
  public:
    void SetNodeValue(unsigned int id, unsigned int value, unsigned int enabled);
};
FNVConfigMap* __cdecl GetFreeRenderStateGroup();
struct FNVConfigObject
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    FNVConfigMap* m_pConfig;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    NiPointer<NiD3DShaderConstantMap> m_spAlpha;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    NiPointer<NiD3DShaderConstantMap> m_spBeta;
    unsigned int unk60;
    unsigned int m_uiReferences;
    void ReturnPassToPool();
    void IncRefCount()
    {
        ++m_uiReferences;
    }
    void DecRefCount()
    {
        if (--m_uiReferences == 0)
            ReturnPassToPool();
    }
};
extern NiPointer<FNVConfigObject> g_spVelocityPass2x_0;
extern NiPointer<FNVConfigObject> g_spVelocityPass2x_1;
extern NiD3DShaderConstantMap* g_spVelocityConstantMap_0;
extern NiD3DShaderConstantMap* g_spVelocityConstantMap_1;
extern NiD3DShaderConstantMap* g_spVelocity2xPixelShader_0;
extern unsigned int g_uiVelocity2xPassFlags_0;
extern unsigned int g_uiVelocity2xPassFlags_1;
extern unsigned int g_uiVelocityPassFlags_2x_0;
extern unsigned int g_uiVelocityPassFlags_2x_1;
extern const float g_fDecalDepthBias;

// Assigns shader constant maps and config values to two FNVConfigObject instances and sets four global constants.
// @fnv 0x00c01c20
// src: XBOX_RETAIL_PDB 0x00c01c20
// pdb: ShadowLightShader::PresetVelocityPasses_2x | ShadowLightShader_Preset_2x.obj | retail, object-file gap fill, high
// pdb locals: sppass, spstage
void __cdecl ShadowLightShader_PresetVelocityPasses_2x()
{
    NiPointer<FNVConfigObject> p;
    NiPointer<FNVConfigObject> unused;
    p = g_spVelocityPass2x_0;
    p->m_spBeta = g_spVelocityConstantMap_0;
    p->m_spAlpha = g_spVelocity2xPixelShader_0;
    if (!p->m_pConfig)
        p->m_pConfig = GetFreeRenderStateGroup();
    p->m_pConfig->SetNodeValue(27, 0, 1);
    if (!p->m_pConfig)
        p->m_pConfig = GetFreeRenderStateGroup();
    p->m_pConfig->SetNodeValue(15, 0, 1);
    if (!p->m_pConfig)
        p->m_pConfig = GetFreeRenderStateGroup();
    p->m_pConfig->SetNodeValue(7, 1, 1);
    if (!p->m_pConfig)
        p->m_pConfig = GetFreeRenderStateGroup();
    p->m_pConfig->SetNodeValue(23, 4, 1);
    if (!p->m_pConfig)
        p->m_pConfig = GetFreeRenderStateGroup();
    p->m_pConfig->SetNodeValue(14, 1, 1);
    union FNVBits
    {
        float f;
        unsigned int u;
    } floatBits;
    floatBits.f = g_fDecalDepthBias;
    if (!p->m_pConfig)
        p->m_pConfig = GetFreeRenderStateGroup();
    p->m_pConfig->SetNodeValue(195, floatBits.u, 1);
    if (!p->m_pConfig)
        p->m_pConfig = GetFreeRenderStateGroup();
    p->m_pConfig->SetNodeValue(22, 1, 1);
    g_uiVelocity2xPassFlags_0 = 0x384000;
    g_uiVelocityPassFlags_2x_0 = 0;
    p = g_spVelocityPass2x_1;
    {
        p->m_spBeta = g_spVelocityConstantMap_1;
        p->m_spAlpha = g_spVelocity2xPixelShader_0;
        if (!p->m_pConfig)
            p->m_pConfig = GetFreeRenderStateGroup();
        p->m_pConfig->SetNodeValue(27, 0, 1);
        if (!p->m_pConfig)
            p->m_pConfig = GetFreeRenderStateGroup();
        p->m_pConfig->SetNodeValue(15, 0, 1);
        if (!p->m_pConfig)
            p->m_pConfig = GetFreeRenderStateGroup();
        p->m_pConfig->SetNodeValue(7, 1, 1);
        if (!p->m_pConfig)
            p->m_pConfig = GetFreeRenderStateGroup();
        p->m_pConfig->SetNodeValue(23, 4, 1);
        if (!p->m_pConfig)
            p->m_pConfig = GetFreeRenderStateGroup();
        p->m_pConfig->SetNodeValue(14, 1, 1);
        union FNVBits
        {
            float f;
            unsigned int u;
        } floatBits;
        floatBits.f = g_fDecalDepthBias;
        if (!p->m_pConfig)
            p->m_pConfig = GetFreeRenderStateGroup();
        p->m_pConfig->SetNodeValue(195, floatBits.u, 1);
        if (!p->m_pConfig)
            p->m_pConfig = GetFreeRenderStateGroup();
        p->m_pConfig->SetNodeValue(22, 1, 1);
    }
    g_uiVelocity2xPassFlags_1 = 0x389800;
    g_uiVelocityPassFlags_2x_1 = 0;
}
}  // namespace fnv_PresetVelocityPasses_2x

namespace fnv_PresetLocalMapPasses_2x {





class StageReturn
{
  public:
    int unk00;
    void ReturnToPool();
};

class DummyStage
{
  public:
    StageReturn* m_pObject;
    DummyStage() : m_pObject(0)
    {}
    __forceinline ~DummyStage()
    {
        if (m_pObject)
        {
            m_pObject->ReturnToPool();
        }
    }
};

extern NiPointer<NiD3DPass> g_spLocalMapPass2x_0;
extern NiPointer<NiD3DPass> g_spLocalMapPass2x_1;
extern NiPointer<NiD3DPass> g_spLocalMapPass2x_2;

extern NiD3DVertexShader* g_spLocalMapVertexShader_0;
extern NiD3DVertexShader* g_spLocalMapVertexShader_1;
extern NiD3DVertexShader* g_spLocalMapVertexShader_2;

extern NiD3DPixelShader* g_spLocalMap2xPixelShader_0;
extern NiD3DPixelShader* g_spLocalMap2xPixelShader_1;

extern unsigned int g_uiLocalMap2xPassFlags_0;
extern unsigned int g_uiLocalMap2xPassFlags_1;
extern unsigned int g_uiLocalMap2xPassFlags_2;

extern unsigned int g_uiLocalMapPassFlags_2x_0;
extern unsigned int g_uiLocalMapPassFlags_2x_1;
extern unsigned int g_uiLocalMapPassFlags_2x_2;

// @fnv 0x00c01f60
// src: XBOX_RETAIL_PDB 0x00c01f60
// pdb: ShadowLightShader::PresetLocalMapPasses_2x | ShadowLightShader_Preset_2x.obj | retail, upstream name already matches, high
// pdb locals: sppass, spstage
void ShadowLightShader_PresetLocalMapPasses_2x()
{
    NiPointer<NiD3DPass> spRenderPass;
    DummyStage spStage;

    spRenderPass = g_spLocalMapPass2x_0;
    spRenderPass->m_spVertexShader = g_spLocalMapVertexShader_0;
    spRenderPass->m_spPixelShader = g_spLocalMap2xPixelShader_0;
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x1b, 0, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xf, 0, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(7, 1, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x17, 4, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xe, 1, true);
    g_uiLocalMap2xPassFlags_0 = 0x4000;
    g_uiLocalMapPassFlags_2x_0 = 0;

    spRenderPass = g_spLocalMapPass2x_1;
    spRenderPass->m_spVertexShader = g_spLocalMapVertexShader_1;
    spRenderPass->m_spPixelShader = g_spLocalMap2xPixelShader_0;
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x1b, 0, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xf, 0, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(7, 1, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x17, 4, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xe, 1, true);
    g_uiLocalMap2xPassFlags_1 = 0x8800;
    g_uiLocalMapPassFlags_2x_1 = 0;

    spRenderPass = g_spLocalMapPass2x_2;
    spRenderPass->m_spVertexShader = g_spLocalMapVertexShader_2;
    spRenderPass->m_spPixelShader = g_spLocalMap2xPixelShader_1;
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x1b, 0, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xf, 0, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(7, 1, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0x17, 8, true);
    spRenderPass->GetRenderStateGroup()->SetRenderState(0xe, 1, true);
    g_uiLocalMap2xPassFlags_2 = 0;
    g_uiLocalMapPassFlags_2x_2 = 0;
}
}  // namespace fnv_PresetLocalMapPasses_2x

struct LightManager
{
    void NiDX9Renderer_CalculateBoneMatrices(void* geometry, int transform, int flag0, int pass, int enabled);
};
extern LightManager* g_pkRenderer_011f9508;
extern void* g_pCurrentShaderObject_0126f74c;
extern "C" const char kBoneMatrix3[];

struct ShaderVirtualObject
{
    void** vtable;
};
typedef void*(__thiscall* FindConstantFn)(void*, const char*, void*, unsigned short, int, void*);
typedef void(__thiscall* ApplyConstantFn)(void*, void*);
typedef void(__thiscall* ApplyConstantDataFn)(void*, void*, void*, unsigned short, int, void*);

struct ShaderAdapter : ShadowLightShader
{
    int ApplyShaderConstants(int a1, void* geometry, void* constantData, int a4, int a5, int a6, int transform, int a8);
};

// Applies shader constants to a geometry pass using fog or second shader constant maps when specific layout and object conditions are met.
// @fnv 0x00b7a2c0
// pdb: ShadowLightShader::SetupBoneMatrices | ShadowLightShader.obj | retail, object-file run extension, low
// pdb note: debug build links it to ShadowLightShader::RecomputeProjectedShadowMatrix
// pdb params: apGeometry, apSkin, apPartition, apBuffData, apState, apEffects, aWorld, aWorldBound
// pdb locals: pfBoneMatrices
int ShaderAdapter::ApplyShaderConstants(int a1, void* geometry, void* constantData, int a4, int a5, int a6,
                                        int transform, int a8)
{
    if ((constantData && *reinterpret_cast<int*>(layoutPadding38) == 0 && g_spBoneMatrix3ConstantEntry.m_pObject &&
         *reinterpret_cast<char*>(reinterpret_cast<char*>(g_spBoneMatrix3ConstantEntry.m_pObject) + 8)) ||
        m_spSecondShaderConstantMap.m_pObject == spTexEffectVConstantMap.m_pObject)
    {
        g_pkRenderer_011f9508->NiDX9Renderer_CalculateBoneMatrices(geometry, transform, 0, 3, 1);
        void* geometryData = *reinterpret_cast<void**>(reinterpret_cast<char*>(geometry) + 0x28);
        if (m_spSecondShaderConstantMap.m_pObject == spTexEffectVConstantMap.m_pObject)
        {
            ShaderVirtualObject* pass =
                *reinterpret_cast<ShaderVirtualObject**>(reinterpret_cast<char*>(g_pCurrentShaderObject_0126f74c) + 0x5c);
            ShaderVirtualObject* map = reinterpret_cast<ShaderVirtualObject*>(spTexEffectVConstantMap.m_pObject);
            void** applySlot = pass->vtable + 30;
            void* result = reinterpret_cast<FindConstantFn>(reinterpret_cast<void* volatile*>(map->vtable)[28])(
                map, kBoneMatrix3, geometryData,
                *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(constantData) + 0x20), 3,
                *reinterpret_cast<void**>(reinterpret_cast<char*>(constantData) + 4));
            reinterpret_cast<ApplyConstantFn>(*applySlot)(pass, result);
        }
        else
        {
            ShaderVirtualObject* pass =
                *reinterpret_cast<ShaderVirtualObject**>(reinterpret_cast<char*>(g_pCurrentShaderObject_0126f74c) + 0x5c);
            reinterpret_cast<ApplyConstantDataFn>(pass->vtable[30])(
                pass, g_spBoneMatrix3ConstantEntry.m_pObject, geometryData,
                *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(constantData) + 0x20), 3,
                *reinterpret_cast<void**>(reinterpret_cast<char*>(constantData) + 4));
        }
    }
    return 0;
}

namespace fnv_PresetTextureEffectPasses_1x {
struct StageReturn : public NiMemObject
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int m_uiRefCount;
    void ReturnToPool();
    void DecRefCount()
    {
        if (--m_uiRefCount == 0)
        {
            ReturnToPool();
        }
    }
};

class StageReturnHolder
{
  public:
    StageReturn* m_pObject;
    StageReturnHolder() : m_pObject(0)
    {}
    ~StageReturnHolder()
    {
        if (m_pObject)
        {
            m_pObject->DecRefCount();
        }
    }
};

class PassSubObject
{
  public:
    void SetNodeValue(unsigned int a, unsigned int b, unsigned int c);
};

class Pass : public NiMemObject
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    void* unk14;
    unsigned int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    PassSubObject* unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    NiPointer<NiD3DShaderConstantMap> unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    NiPointer<NiD3DShaderConstantMap> unk5c;
    int unk60;
    unsigned int m_uiRefCount;

    void NiD3DPass_SetStage(void* a, StageReturn* b);
    void Release();
};

class PassPointer
{
  public:
    Pass* m_pObject;
    PassPointer() : m_pObject(0)
    {}
    ~PassPointer()
    {
        if (m_pObject)
        {
            if (--m_pObject->m_uiRefCount == 0)
            {
                m_pObject->Release();
            }
        }
    }
    PassPointer& operator=(const PassPointer& other)
    {
        if (m_pObject != other.m_pObject)
        {
            if (m_pObject)
            {
                if (--m_pObject->m_uiRefCount == 0)
                {
                    m_pObject->Release();
                }
            }
            m_pObject = other.m_pObject;
            if (m_pObject)
            {
                ++m_pObject->m_uiRefCount;
            }
        }
        return *this;
    }
    operator Pass*() const
    {
        return m_pObject;
    }
    Pass* operator->() const
    {
        return m_pObject;
    }
};

extern PassPointer g_spBeamPass_0;
extern PassPointer g_spBeamPass_1;
extern NiD3DShaderConstantMap* g_spBeamVertexShader_30;
extern NiD3DShaderConstantMap* g_spBeamVertexShader_52;
extern NiD3DShaderConstantMap* g_spBeamPassShader;
extern int g_auiBeamPassFlags_0;
extern int g_auiBeamPassFlags_1;
extern int g_uiBeamPassFlags_0;
extern int g_uiBeamPassFlags_1;

extern void AssignStageFromPool(StageReturn*&);
extern int ConfigureBeamStage(void*, int, int, int, int);
extern PassSubObject* GetFreeRenderStateGroup();

// Configures two beam render passes by assigning stages, setting shader constant maps, and updating sub-object node values.
// @fnv 0x00beac70
// src: XBOX_DEBUG_PDB 0x00beac70
// pdb: ShadowLightShader::PresetTextureEffectPasses_1x | ShadowLightShader_Preset_1x.obj | debug, object-file gap fill, medium
// pdb locals: sppass, spstage
void ConfigureBeamPasses()
{
    PassPointer spRenderPass;
    StageReturnHolder stageReturn;

    spRenderPass = g_spBeamPass_0;

    unsigned int type = spRenderPass->unk18;
    if (type < 2)
    {
        AssignStageFromPool(stageReturn.m_pObject);
        ConfigureBeamStage(stageReturn.m_pObject, 0, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->unk14, stageReturn.m_pObject);
        AssignStageFromPool(stageReturn.m_pObject);
        ConfigureBeamStage(stageReturn.m_pObject, 1, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->unk14, stageReturn.m_pObject);
    }

    spRenderPass->unk5c = g_spBeamVertexShader_30;
    spRenderPass->unk44 = g_spBeamPassShader;

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0x1b, 1, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0x13, 5, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0x14, 6, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0xf, 0, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(7, 1, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0x17, 3, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0xe, 0, 1);

    g_auiBeamPassFlags_0 = 0;
    g_uiBeamPassFlags_0 = 0;

    spRenderPass = g_spBeamPass_1;

    if (spRenderPass->unk18 < 2)
    {
        AssignStageFromPool(stageReturn.m_pObject);
        ConfigureBeamStage(stageReturn.m_pObject, 0, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->unk14, stageReturn.m_pObject);
        AssignStageFromPool(stageReturn.m_pObject);
        ConfigureBeamStage(stageReturn.m_pObject, 1, 1, 2, 1);
        spRenderPass->NiD3DPass_SetStage(spRenderPass->unk14, stageReturn.m_pObject);
    }

    spRenderPass->unk5c = g_spBeamVertexShader_52;
    spRenderPass->unk44 = g_spBeamPassShader;

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0x1b, 1, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0x13, 5, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0x14, 6, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0xf, 0, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(7, 1, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0x17, 3, 1);

    if (!spRenderPass->unk30)
    {
        spRenderPass->unk30 = GetFreeRenderStateGroup();
    }
    spRenderPass->unk30->SetNodeValue(0xe, 0, 1);

    g_auiBeamPassFlags_1 = 0;
    g_uiBeamPassFlags_1 = 0;
}
}  // namespace fnv_PresetTextureEffectPasses_1x

namespace fnv_PresetLandscape_2x {
class BeamStage
{
  public:
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    unsigned int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    unsigned int unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    unsigned int m_uiRefCount;
    void NiD3DTextureStage_ReturnStageToPool();
    void ApplyPairToState(unsigned int mode);
    void IncRefCount()
    {
        ++m_uiRefCount;
    }
    void DecRefCount()
    {
        if (--m_uiRefCount == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
extern "C" void __cdecl AssignStageFromPool(NiPointer<BeamStage>& stage);
extern "C" void __cdecl ConfigureBeamStage(BeamStage* apStage, unsigned int aiStageNum, unsigned char aiAddressValue, unsigned int aiMipFilter,
                                           unsigned char abAniso);
extern unsigned char g_bUseNoiseMap;
extern unsigned int g_spNoiseTexturePrimary, g_spNoiseTextureAlternate, g_spAttenuationTexture;
extern unsigned int g_uiLandscapePassSetting_0;
extern unsigned int g_uiLandscapePassSetting_1;
extern unsigned int g_uiLandscapePassValue_0;
extern unsigned int g_uiLandscapePassValue_1;
extern unsigned int g_uiLandscapePassValue_2;
extern unsigned int g_uiLandscapePassValue_3;
extern unsigned int g_uiLandscapePassValue_4;
extern unsigned int g_uiLandscapePassValue_5;
extern unsigned int g_uiLandscapePassValue_6;
extern unsigned int g_uiLandscapePassValue_7;
extern unsigned int g_uiLandscapePassValue_8;
extern unsigned int g_uiLandscapePassValue_9;
extern unsigned int g_uiLandscapePassValue_10;
extern unsigned int g_uiLandscapePassValue_11;
extern unsigned int g_uiLandscapePassValue_12;
extern unsigned int g_uiLandscapePassValue_13;
extern unsigned int g_uiLandscapePassValue_14;
extern unsigned int g_uiLandscapePassValue_15;
extern unsigned int g_uiLandscapePassValue_16;
extern unsigned int g_uiLandscapePassValue_17;
extern unsigned int g_uiLandscapePassValue_18;
extern unsigned int g_uiLandscapePassValue_19;
extern unsigned int g_uiLandscapePassValue_20;
extern unsigned int g_uiLandscapePassValue_21;
extern unsigned int g_uiLandscapePassValue_22;
extern unsigned int g_uiLandscapePassValue_23;
extern unsigned int g_uiLandscapePassValue_24;
extern unsigned int g_uiLandscapePassValue_25;
extern unsigned int g_uiLandscapePassValue_26;
extern unsigned int g_uiLandscapePassValue_27;
extern unsigned int g_uiLandscapePassValue_28;
extern unsigned int g_uiLandscapePassValue_29;
extern unsigned int g_uiLandscapePassValue_30;
extern unsigned int g_uiLandscapePassValue_31;
extern unsigned int g_uiLandscapePassValue_32;
extern unsigned int g_uiLandscapePassValue_33;
extern unsigned int g_uiLandscapePassValue_34;
extern unsigned int g_uiLandscapePassValue_35;
extern unsigned int g_uiLandscapePassValue_36;
extern unsigned int g_uiLandscapePassValue_37;
extern unsigned int g_uiLandscapePassValue_38;
extern unsigned int g_uiLandscapePassValue_39;
extern unsigned int g_uiLandscapePassValue_40;
extern unsigned int g_uiLandscapePassValue_41;
extern unsigned int g_uiLandscapePassValue_42;
extern unsigned int g_uiLandscapePassValue_43;
extern unsigned int g_uiLandscapePassValue_44;
extern unsigned int g_uiLandscapePassValue_45;
extern unsigned int g_uiLandscapePassValue_46;
extern unsigned int g_uiLandscapePassValue_47;
extern unsigned int g_uiLandscapePassValue_48;
extern unsigned int g_uiLandscapePassValue_49;
extern unsigned int g_uiLandscapePassValue_50;
extern unsigned int g_uiLandscapePassValue_51;
extern unsigned int g_uiLandscapePassValue_52;
extern unsigned int g_uiLandscapePassValue_53;
extern unsigned int g_uiLandscapePassValue_54;
extern unsigned int g_uiLandscapePassValue_55;
extern unsigned int g_uiLandscapePassValue_56;
extern unsigned int g_uiLandscapePassValue_57;
extern unsigned int g_uiLandscapePassValue_58;
extern unsigned int g_uiLandscapePassValue_59;
extern unsigned int g_uiLandscapePassValue_60;
extern unsigned int g_uiLandscapePassValue_61;
extern unsigned int g_uiLandscapePassValue_62;
extern unsigned int g_uiLandscapePassValue_63;
extern unsigned int g_uiLandscape2xPresetValue;
extern unsigned int g_uiLandscapePassMask_0;
extern unsigned int g_uiLandscapePassFlags_0;
extern unsigned int g_uiLandscapePassFlags_1;
extern unsigned int g_uiLandscapePassFlags_5;
extern unsigned int g_uiLandscapePassFlags_6;
extern unsigned int g_uiLandscapePassFlags_7;
extern unsigned int g_uiLandscapePassFlags_8;
extern unsigned int g_uiLandscapePassFlags_9;
extern unsigned int g_uiLandscapePassFlags_10;
extern unsigned int g_uiLandscapePassFlags_11;
extern unsigned int g_uiLandscapePassFlags_12;
extern unsigned int g_uiLandscapePassFlags_13;
extern unsigned int g_uiLandscapePassFlags_14;
extern unsigned int g_uiLandscapePassFlags_15;
extern unsigned int g_uiLandscapePassFlags_16;
extern unsigned int g_uiLandscapePassFlags_17;
extern unsigned int g_uiLandscapePassFlags_18;
extern unsigned int g_uiLandscapePassFlags_19;
extern unsigned int g_uiLandscapePassFlags_20;
extern unsigned int g_uiLandscapePassFlags_21;
extern unsigned int g_uiLandscapePassFlags_22;
extern unsigned int g_uiLandscapePassFlags_23;
extern unsigned int g_uiLandscapePassFlags_24;
extern unsigned int g_uiLandscapePassFlags_25;
extern unsigned int g_uiLandscapePassFlags_26;
extern unsigned int g_uiLandscapePassFlags_27;
extern unsigned int g_uiLandscapePassFlags_28;
extern unsigned int g_uiLandscapePassFlags_29;
extern unsigned int g_uiLandscapePassFlags_30;
extern unsigned int g_uiLandscapePassFlags_31;
extern unsigned int g_uiLandscapePassFlags_32;
extern unsigned int g_uiLandscapePassFlags_33;
extern unsigned int g_uiLandscapePassFlags_34;
extern unsigned int g_uiLandscapePassFlags_35;
extern unsigned int g_uiLandscapePassFlags_36;
extern unsigned int g_uiLandscapePassFlags_37;
extern unsigned int g_uiLandscapePassFlags_38;
extern unsigned int g_uiLandscapePassFlags_39;
extern unsigned int g_uiLandscapePassFlags_40;
extern unsigned int g_uiLandscapePassFlags_41;
extern unsigned int g_uiLandscapePassFlags_42;
extern unsigned int g_uiLandscapePassFlags_43;
extern unsigned int g_uiLandscapePassFlags_44;
extern unsigned int g_uiLandscapePassFlags_45;
extern unsigned int g_uiLandscapePassFlags_46;
extern unsigned int g_uiLandscapePassFlags_47;
extern unsigned int g_uiLandscapePassFlags_48;
extern unsigned int g_uiLandscapePassFlags_49;
extern unsigned int g_uiLandscapePassFlags_50;
extern unsigned int g_uiLandscapePassFlags_51;
extern unsigned int g_uiLandscapePassFlags_52;
extern unsigned int g_uiLandscapePassFlags_53;
extern unsigned int g_uiLandscapePassFlags_54;
extern unsigned int g_uiLandscapePassFlags_55;
extern unsigned int g_uiLandscapePassFlags_56;
extern unsigned int g_uiLandscapePassFlags_57;
extern unsigned int g_uiLandscapePassFlags_58;
extern unsigned int g_uiLandscapePassFlags_59;
extern unsigned int g_uiLandscapePassFlags_60;
extern unsigned int g_uiLandscapePassFlags_61;
extern unsigned int g_uiLandscapePassFlags_62;
extern unsigned int g_uiShadowLandscape2xPassFlags_0;
extern unsigned int g_uiShadowLandscape2xPassFlags_1;
extern unsigned int g_uiLandscapePassFlags_0_011fc85c;
extern unsigned int g_uiLandscapePassFlags_1_011fc860;
extern unsigned int g_uiLandscapePassFlags_2;
extern unsigned int g_uiLandscapePassFlags_3;
extern unsigned int g_uiLandscapePassFlags_4;
extern unsigned int g_uiLandscapePassFlags_5_011fc870;
extern unsigned int g_uiLandscapePassFlags_6_011fc874;
extern unsigned int g_uiLandscapePassFlags_7_011fc878;
extern unsigned int g_uiLandscapePassFlags_8_011fc87c;
extern unsigned int g_uiLandscapePassFlags_9_011fc880;
extern unsigned int g_uiLandscapePassFlags_10_011fc884;
extern unsigned int g_uiLandscapePassFlags_11_011fc888;
extern unsigned int g_uiLandscapePassFlags_12_011fc88c;
extern unsigned int g_uiLandscapePassFlags_13_011fc890;
extern unsigned int g_uiLandscapePassFlags_14_011fc894;
extern unsigned int g_uiLandscapePassFlags_15_011fc898;
extern unsigned int g_uiLandscapePassFlags_16_011fc89c;
extern unsigned int g_uiLandscapePassFlags_17_011fc8a0;
extern unsigned int g_uiLandscapePassFlags_18_011fc8a4;
extern unsigned int g_uiLandscapePassFlags_19_011fc8a8;
extern unsigned int g_uiLandscapePassFlags_20_011fc8ac;
extern unsigned int g_uiLandscapePassFlags_21_011fc8b0;
extern unsigned int g_uiLandscapePassFlags_22_011fc8b4;
extern unsigned int g_uiLandscapePassFlags_23_011fc8b8;
extern unsigned int g_uiLandscapePassFlags_24_011fc8bc;
extern unsigned int g_uiLandscapePassFlags_25_011fc8c0;
extern unsigned int g_uiLandscapePassFlags_26_011fc8c4;
extern unsigned int g_uiLandscapePassFlags_27_011fc8c8;
extern unsigned int g_uiLandscapePassFlags_28_011fc8cc;
extern unsigned int g_uiLandscapePassFlags_29_011fc8d0;
extern unsigned int g_uiLandscapePassFlags_30_011fc8d4;
extern unsigned int g_uiLandscapePassFlags_31_011fc8d8;
extern unsigned int g_uiLandscapePassFlags_32_011fc8dc;
extern unsigned int g_uiLandscapePassFlags_33_011fc8e0;
extern unsigned int g_uiLandscapePassFlags_34_011fc8e4;
extern unsigned int g_uiLandscapePassFlags_35_011fc8e8;
extern unsigned int g_uiLandscapePassFlags_36_011fc8ec;
extern unsigned int g_uiLandscapePassFlags_37_011fc8f0;
extern unsigned int g_uiLandscapePassFlags_38_011fc8f4;
extern unsigned int g_uiLandscapePassFlags_39_011fc8f8;
extern unsigned int g_uiLandscapePassFlags_40_011fc8fc;
extern unsigned int g_uiLandscapePassFlags_41_011fc900;
extern unsigned int g_uiLandscapePassFlags_42_011fc904;
extern unsigned int g_uiLandscapePassFlags_43_011fc908;
extern unsigned int g_uiLandscapePassFlags_44_011fc90c;
extern unsigned int g_uiLandscapePassFlags_45_011fc910;
extern unsigned int g_uiLandscapePassFlags_46_011fc914;
extern unsigned int g_uiLandscapePassFlags_47_011fc918;
extern unsigned int g_uiLandscapePassFlags_48_011fc91c;
extern unsigned int g_uiLandscapePassFlags_49_011fc920;
extern unsigned int g_uiLandscapePassFlags_50_011fc924;
extern unsigned int g_uiLandscapePassFlags_51_011fc928;
extern unsigned int g_uiLandscapePassFlags_52_011fc92c;
extern unsigned int g_uiLandscapePassFlags_53_011fc930;
extern unsigned int g_uiLandscapePassFlags_54_011fc934;
extern unsigned int g_uiLandscapePassFlags_55_011fc938;
extern unsigned int g_uiLandscapePassFlags_56_011fc93c;
extern unsigned int g_uiLandscapePassFlags_57_011fc940;
extern unsigned int g_uiLandscapePassFlags_58_011fc944;
extern unsigned int g_uiLandscapePassFlags_59_011fc948;
extern unsigned int g_uiLandscapePassFlags_60_011fc94c;
extern unsigned int g_uiLandscapePassFlags_61_011fc950;
extern unsigned int g_uiLandscapePassFlags_62_011fc954;
extern unsigned int g_uiLandscapePassFlags_63;
extern unsigned int g_uiLandscapePassFlags_64;
extern unsigned int g_uiLandscapePassFlags_65;
extern unsigned int g_uiLandscape2xLeadPassFlags_0;
extern unsigned int g_uiLandscape2xLeadPassFlags_1;
extern unsigned int g_uiLandscape2xPassFlags_0;
extern unsigned int g_uiLandscape2xPassFlags_1;
extern unsigned int g_uiLandscape2xPassFlags_2;
extern unsigned int g_uiLandscape2xPassFlags_3;
extern unsigned int g_uiLandscape2xPassFlags_4;
extern unsigned int g_uiLandscape2xPassFlags_5;
extern unsigned int g_uiLandscape2xPassFlags_6;
extern unsigned int g_uiLandscape2xPassFlags_7;
extern unsigned int g_auiLandscapePassFlags2x_0;
extern unsigned int g_auiLandscapePassFlags2x_1;
extern unsigned int g_auiLandscapePassFlags2x_2;
extern unsigned int g_auiLandscapePassFlags2x_3;
extern unsigned int g_auiLandscapePassFlags2x_4;
extern unsigned int g_auiLandscapePassFlags2x_5;
extern unsigned int g_auiLandscapePassFlags2x_6;
extern unsigned int g_auiLandscapePassFlags2x_7;
extern unsigned int g_auiLandscapePassFlags2x_8;
extern unsigned int g_auiLandscapePassFlags2x_9;
extern unsigned int g_auiLandscapePassFlags2x_10;
extern unsigned int g_auiLandscapePassFlags2x_11;
extern unsigned int g_auiLandscapePassFlags2x_12;
extern unsigned int g_auiLandscapePassFlags2x_13;
extern unsigned int g_auiLandscapePassFlags2x_14;
extern unsigned int g_auiLandscapePassFlags2x_15;
extern unsigned int g_auiLandscapePassFlags2x_16;
extern unsigned int g_auiLandscapePassFlags2x_17;
extern unsigned int g_auiLandscapePassFlags2x_18;
extern unsigned int g_auiLandscapePassFlags2x_19;
extern unsigned int g_auiLandscapePassFlags2x_20;
extern unsigned int g_auiLandscapePassFlags2x_21;
extern unsigned int g_auiLandscapePassFlags2x_22;
extern unsigned int g_auiLandscapePassFlags2x_23;
extern unsigned int g_auiLandscapePassFlags2x_24;
extern unsigned int g_auiLandscapePassFlags2x_25;
extern unsigned int g_auiLandscapePassFlags2x_26;
extern unsigned int g_auiLandscapePassFlags2x_27;
extern unsigned int g_auiLandscapePassFlags2x_28;
extern unsigned int g_auiLandscapePassFlags2x_29;
extern unsigned int g_auiLandscapePassFlags2x_30;
extern unsigned int g_auiLandscapePassFlags2x_31;
extern unsigned int g_auiLandscapePassFlags2x_32;
extern unsigned int g_auiLandscapePassFlags2x_33;
extern unsigned int g_auiLandscapePassFlags2x_34;
extern unsigned int g_auiLandscapePassFlags2x_35;
extern unsigned int g_auiLandscapePassFlags2x_36;
extern unsigned int g_auiLandscapePassFlags2x_37;
extern unsigned int g_auiLandscapePassFlags2x_38;
extern unsigned int g_auiLandscapePassFlags2x_39;
extern unsigned int g_auiLandscapePassFlags2x_40;
extern unsigned int g_auiLandscapePassFlags2x_41;
extern unsigned int g_auiLandscapePassFlags2x_42;
extern unsigned int g_auiLandscapePassFlags2x_43;
extern unsigned int g_auiLandscapePassFlags2x_44;
extern unsigned int g_auiLandscapePassFlags2x_45;
extern unsigned int g_auiLandscapePassFlags2x_46;
extern unsigned int g_auiLandscapePassFlags2x_47;
extern unsigned int g_auiLandscapePassFlags2x_48;
extern unsigned int g_auiLandscapePassFlags2x_49;
extern unsigned int g_auiLandscapePassFlags2x_50;
extern unsigned int g_auiLandscapePassFlags2x_51;
extern unsigned int g_auiLandscapePassFlags2x_52;
extern unsigned int g_auiLandscapePassFlags2x_53;
extern unsigned int g_auiLandscapePassFlags2x_54;
extern unsigned int g_auiLandscapePassFlags2x_55;
extern unsigned int g_auiLandscapePassFlags2x_56;
extern unsigned int g_auiLandscapePassFlags2x_57;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_0;
extern NiD3DPixelShader* g_spShadowLightPixelShader_7;
extern NiD3DPixelShader* g_spShadowLightPixelShader_8;
extern NiD3DPixelShader* g_spShadowLightPixelShader_9;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_1;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_2;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_3;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_4;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_5;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_6;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_7;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_8;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_9;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_10;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_11;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_12;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_13;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_14;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_15;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_16;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_17;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_18;
extern NiD3DPixelShader* g_spLandscape2xPixelShader_19;
extern NiD3DPixelShader* g_spShadowLightPixelShader_10;
extern NiD3DPixelShader* g_spShadowLightPixelShader_11;
extern NiD3DPixelShader* g_spShadowLightPixelShader_12;
extern NiD3DPixelShader* g_spShadowLightPixelShader_13;
extern NiD3DPixelShader* g_spShadowLightPixelShader_14;
extern NiD3DPixelShader* g_spShadowLightPixelShader_15;
extern NiD3DPixelShader* g_spShadowLightPixelShader_16;
extern NiD3DPixelShader* g_spShadowLightPixelShader_17;
extern NiD3DPixelShader* g_spShadowLightPixelShader_18;
extern NiD3DPixelShader* g_spShadowLightPixelShader_19;
extern NiD3DPixelShader* g_spShadowLightPixelShader_20;
extern NiD3DPixelShader* g_spShadowLightPixelShader_21;
extern NiD3DPixelShader* g_spShadowLightPixelShader_22;
extern NiD3DPixelShader* g_spShadowLightPixelShader_23;
extern NiD3DPixelShader* g_spShadowLightPixelShader_24;
extern NiD3DPixelShader* g_spShadowLightPixelShader_25;
extern NiD3DPixelShader* g_spShadowLightPixelShader_26;
extern NiD3DPixelShader* g_spShadowLightPixelShader_27;
extern NiD3DPixelShader* g_spShadowLightPixelShader_28;
extern NiD3DPixelShader* g_spShadowLightPixelShader_29;
extern NiD3DPixelShader* g_spShadowLightPixelShader_30;
extern NiD3DPixelShader* g_spShadowLightPixelShader_31;
extern NiD3DPixelShader* g_spShadowLightPixelShader_32;
extern NiD3DPixelShader* g_spShadowLightPixelShader_33;
extern NiD3DPixelShader* g_spShadowLightPixelShader_34;
extern NiD3DPixelShader* g_spShadowLightPixelShader_35;
extern NiD3DPixelShader* g_spShadowLightPixelShader_36;
extern NiD3DPixelShader* g_spShadowLightPixelShader_37;
extern NiD3DPixelShader* g_spShadowLightPixelShader_38;
extern NiD3DPixelShader* g_spShadowLightPixelShader_39;
extern NiD3DPixelShader* g_spShadowLightPixelShader_40;
extern NiD3DPixelShader* g_spShadowLightPixelShader_41;
extern NiD3DPixelShader* g_spShadowLightPixelShader_42;
extern NiD3DPixelShader* g_spShadowLightPixelShader_43;
extern NiD3DPixelShader* g_spShadowLightPixelShader_44;
extern NiD3DPixelShader* g_spShadowLightPixelShader_45;
extern NiD3DPixelShader* g_spShadowLightPixelShader_46;
extern NiD3DPixelShader* g_spShadowLightPixelShader_47;
extern NiD3DPixelShader* g_spShadowLightPixelShader_48;
extern NiD3DPixelShader* g_spShadowLightPixelShader_49;
extern NiD3DPixelShader* g_spShadowLightPixelShader_50;
extern NiD3DPixelShader* g_spShadowLightPixelShader_51;
extern NiD3DPixelShader* g_spShadowLightPixelShader_52;
extern NiD3DPixelShader* g_spShadowLightPixelShader_53;
extern NiD3DPixelShader* g_spShadowLightPixelShader_54;
extern NiD3DVertexShader* g_spLandscapeBaseVertexShader_0;
extern NiD3DVertexShader* g_spLandscapeBaseVertexShader_1;
extern NiD3DVertexShader* g_spLandscapeBaseVertexShader_2;
extern NiD3DVertexShader* g_spLandscapeBaseVertexShader_3;
extern NiD3DVertexShader* g_spLandscapeVertexShader_0;
extern NiD3DVertexShader* g_spLandscapeVertexShader_1;
extern NiD3DVertexShader* g_spLandscapeVertexShader_2;
extern NiD3DVertexShader* g_spLandscapeVertexShader_3;
extern NiD3DVertexShader* g_spLandscapeVertexShader_4;
extern NiD3DVertexShader* g_spLandscapeVertexShader_5;
extern NiD3DVertexShader* g_spLandscapeExtraVertexShader_0;
extern NiD3DVertexShader* g_spLandscapeExtraVertexShader_1;
extern NiPointer<NiD3DPass> g_spLandscapePass_0;
extern NiPointer<NiD3DPass> g_spLandscapePass_1;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_0;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_1;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_2;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_3;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_4;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_5;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_6;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_7;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_8;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_9;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_10;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_11;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_12;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_13;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_14;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_15;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_16;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_17;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_18;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_19;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_20;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_21;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_22;
extern NiPointer<NiD3DPass> g_spLandscapePass2x_23;
extern NiPointer<NiD3DPass> g_spShadowLightPass_0_011fe814;
extern NiPointer<NiD3DPass> g_spShadowLightPass_1_011fe818;
extern NiPointer<NiD3DPass> g_spShadowLightPass_2_011fe81c;
extern NiPointer<NiD3DPass> g_spShadowLightPass_3_011fe820;
extern NiPointer<NiD3DPass> g_spShadowLightPass_4;
extern NiPointer<NiD3DPass> g_spShadowLightPass_5;
extern NiPointer<NiD3DPass> g_spShadowLightPass_6;
extern NiPointer<NiD3DPass> g_spShadowLightPass_7;
extern NiPointer<NiD3DPass> g_spShadowLightPass_8;
extern NiPointer<NiD3DPass> g_spShadowLightPass_9;
extern NiPointer<NiD3DPass> g_spShadowLightPass_10;
extern NiPointer<NiD3DPass> g_spShadowLightPass_11;
extern NiPointer<NiD3DPass> g_spShadowLightPass_12;
extern NiPointer<NiD3DPass> g_spShadowLightPass_13;
extern NiPointer<NiD3DPass> g_spShadowLightPass_14;
extern NiPointer<NiD3DPass> g_spShadowLightPass_15;
extern NiPointer<NiD3DPass> g_spShadowLightPass_16;
extern NiPointer<NiD3DPass> g_spShadowLightPass_17;
extern NiPointer<NiD3DPass> g_spShadowLightPass_18;
extern NiPointer<NiD3DPass> g_spShadowLightPass_19;
extern NiPointer<NiD3DPass> g_spShadowLightPass_20;
extern NiPointer<NiD3DPass> g_spShadowLightPass_21;
extern NiPointer<NiD3DPass> g_spShadowLightPass_22;
extern NiPointer<NiD3DPass> g_spShadowLightPass_23;
extern NiPointer<NiD3DPass> g_spShadowLightPass_24;
extern NiPointer<NiD3DPass> g_spShadowLightPass_25;
extern NiPointer<NiD3DPass> g_spShadowLightPass_26;
extern NiPointer<NiD3DPass> g_spShadowLightPass_27;
extern NiPointer<NiD3DPass> g_spShadowLightPass_28;
extern NiPointer<NiD3DPass> g_spShadowLightPass_29;
extern NiPointer<NiD3DPass> g_spShadowLightPass_30;
extern NiPointer<NiD3DPass> g_spShadowLightPass_31;
extern NiPointer<NiD3DPass> g_spShadowLightPass_32;
extern NiPointer<NiD3DPass> g_spShadowLightPass_33;
extern NiPointer<NiD3DPass> g_spShadowLightPass_34;
extern NiPointer<NiD3DPass> g_spShadowLightPass_35;
extern NiPointer<NiD3DPass> g_spShadowLightPass_36;
extern NiPointer<NiD3DPass> g_spShadowLightPass_37;
extern NiPointer<NiD3DPass> g_spShadowLightPass_38;
extern NiPointer<NiD3DPass> g_spShadowLightPass_39;
extern NiPointer<NiD3DPass> g_spLandscapePass2x;
// Ensures stage counts, configures beam stages and render states on many pass objects, and assigns global values.
// @fnv 0x00bfc860
// src: XBOX_RETAIL_PDB 0x00bfc860
// pdb: ShadowLightShader::PresetLandscape_2x | ShadowLightShader_Preset_2x.obj | retail, object-file gap fill, high
// pdb locals: sppass, spstage, i
void ShadowLightShader_PresetLandscape_2x()
{
    NiPointer<NiD3DPass> system;
    NiPointer<BeamStage> temporary;
    system = g_spLandscapePass_0;
    if (system->GetStageCount() < 2)
    {
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 0, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 1, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
    }
    system->SetVertexShader(g_spLandscapeVertexShader_0);
    system->SetPixelShader(g_spLandscape2xPixelShader_1);
    system->SetRenderState(27, 0, true);
    system->SetRenderState(15, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 1, true);
    g_uiLandscape2xLeadPassFlags_0 = 128;
    g_uiShadowLandscape2xPassFlags_0 = 12;
    g_uiLandscape2xPresetValue = 128;
    g_uiLandscapePassSetting_0 = 4;
    system = g_spLandscapePass2x_3;
    if (system->GetStageCount() < 2)
    {
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 0, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 1, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
    }
    system->SetVertexShader(g_spLandscapeVertexShader_1);
    system->SetPixelShader(g_spLandscape2xPixelShader_2);
    system->SetRenderState(27, 1, true);
    system->SetRenderState(19, 5, true);
    system->SetRenderState(20, 6, true);
    system->SetRenderState(15, 1, true);
    system->SetRenderState(25, 5, true);
    system->SetRenderState(24, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 0, true);
    g_uiLandscape2xPassFlags_3 = 128;
    g_uiLandscapePassFlags_3 = 12;
    g_uiLandscapePassFlags_0 = 128;
    g_uiLandscapePassValue_2 = 4;
    system = g_spLandscapePass2x;
    if (system->GetStageCount() < 2)
    {
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 0, 1, 2, 1);
        temporary->ApplyPairToState(0);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 1, 1, 2, 1);
        temporary->ApplyPairToState(0);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 2, 1, 2, 1);
        unsigned int source = *(g_bUseNoiseMap ? &g_spNoiseTexturePrimary : &g_spNoiseTextureAlternate);
        temporary->unk08 = source;
        temporary->unk0c = 1;
        temporary->ApplyPairToState(3);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
    }
    system->SetVertexShader(g_spLandscapeVertexShader_2);
    system->SetPixelShader(g_spLandscape2xPixelShader_3);
    system->SetRenderState(27, 1, true);
    system->SetRenderState(19, 5, true);
    system->SetRenderState(20, 6, true);
    system->SetRenderState(15, 1, true);
    system->SetRenderState(25, 5, true);
    system->SetRenderState(24, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 0, true);
    g_auiLandscapePassFlags2x_57 = 4195200;
    g_uiLandscapePassFlags_65 = 12;
    g_uiLandscapePassFlags_62 = 128;
    g_uiLandscapePassValue_63 = 772;
    system = g_spLandscapePass2x_2;
    if (system->GetStageCount() < 2)
    {
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 0, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 1, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
    }
    system->SetVertexShader(g_spLandscapeVertexShader_3);
    system->SetPixelShader(g_spLandscape2xPixelShader_4);
    system->SetRenderState(19, 5, true);
    system->SetRenderState(20, 2, true);
    system->SetRenderState(15, 1, true);
    system->SetRenderState(25, 5, true);
    system->SetRenderState(24, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 0, true);
    g_uiLandscape2xPassFlags_2 = 0;
    g_uiLandscapePassFlags_2 = 8;
    system = g_spLandscapePass2x_5;
    if (system->GetStageCount() < 2)
    {
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 0, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 1, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
    }
    system->SetVertexShader(g_spLandscapeVertexShader_3);
    system->SetPixelShader(g_spLandscape2xPixelShader_5);
    system->SetRenderState(27, 1, true);
    system->SetRenderState(19, 5, true);
    system->SetRenderState(20, 2, true);
    system->SetRenderState(15, 1, true);
    system->SetRenderState(25, 5, true);
    system->SetRenderState(24, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 0, true);
    g_uiLandscape2xPassFlags_5 = 0;
    g_uiLandscapePassFlags_5_011fc870 = 8;
    system = g_spLandscapePass2x_0;
    if (system->GetStageCount() < 2)
    {
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 0, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 1, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
    }
    system->SetVertexShader(g_spLandscapeVertexShader_4);
    system->SetPixelShader(g_spLandscape2xPixelShader_6);
    system->SetRenderState(19, 5, true);
    system->SetRenderState(20, 2, true);
    system->SetRenderState(15, 1, true);
    system->SetRenderState(25, 5, true);
    system->SetRenderState(24, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 0, true);
    g_uiLandscape2xPassFlags_0 = 128;
    g_uiLandscapePassFlags_0_011fc85c = 8;
    g_uiLandscapePassValue_0 = 0;
    system = g_spLandscapePass2x_6;
    if (system->GetStageCount() < 2)
    {
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 0, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 1, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
    }
    system->SetVertexShader(g_spLandscapeVertexShader_5);
    system->SetPixelShader(g_spLandscape2xPixelShader_7);
    system->SetRenderState(27, 1, true);
    system->SetRenderState(19, 5, true);
    system->SetRenderState(20, 2, true);
    system->SetRenderState(15, 1, true);
    system->SetRenderState(25, 5, true);
    system->SetRenderState(24, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 0, true);
    g_uiLandscape2xPassFlags_6 = 128;
    g_uiLandscapePassFlags_6_011fc874 = 28;
    g_uiLandscapePassValue_4 = 0;
    system = g_spLandscapePass_1;
    if (system->GetStageCount() < 4)
    {
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 0, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 1, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 2, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 3, 3, 0, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
    }
    system->SetVertexShader(g_spLandscapeBaseVertexShader_0);
    system->SetPixelShader(g_spLandscape2xPixelShader_0);
    system->SetRenderState(27, 0, true);
    system->SetRenderState(15, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 1, true);
    g_uiLandscape2xLeadPassFlags_1 = 240;
    g_uiShadowLandscape2xPassFlags_1 = 12;
    g_uiLandscapePassMask_0 = 224;
    g_uiLandscapePassSetting_1 = 4;
    system = g_spLandscapePass2x_8;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spLandscape2xPixelShader_8);
    g_auiLandscapePassFlags2x_0 = 768;
    g_uiLandscapePassFlags_8_011fc87c = 172;
    g_uiLandscapePassFlags_5 = 768;
    g_uiLandscapePassValue_6 = 132;
    system = g_spLandscapePass2x_10;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spLandscape2xPixelShader_10);
    g_auiLandscapePassFlags2x_2 = 768;
    g_uiLandscapePassFlags_10_011fc884 = 172;
    g_uiLandscapePassFlags_7 = 768;
    g_uiLandscapePassValue_8 = 132;
    system = g_spLandscapePass2x_9;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spLandscape2xPixelShader_9);
    g_auiLandscapePassFlags2x_1 = 880;
    g_uiLandscapePassFlags_9_011fc880 = 172;
    g_uiLandscapePassFlags_6 = 864;
    g_uiLandscapePassValue_7 = 132;
    system = g_spLandscapePass2x_11;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spLandscape2xPixelShader_11);
    g_auiLandscapePassFlags2x_3 = 880;
    g_uiLandscapePassFlags_11_011fc888 = 172;
    g_uiLandscapePassFlags_8 = 864;
    g_uiLandscapePassValue_9 = 132;
    system = g_spLandscapePass2x_12;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spLandscape2xPixelShader_12);
    g_auiLandscapePassFlags2x_4 = 768;
    g_uiLandscapePassFlags_12_011fc88c = 4012;
    g_uiLandscapePassFlags_9 = 768;
    g_uiLandscapePassValue_10 = 132;
    system = g_spLandscapePass2x_14;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spLandscape2xPixelShader_14);
    g_auiLandscapePassFlags2x_6 = 768;
    g_uiLandscapePassFlags_14_011fc894 = 4012;
    g_uiLandscapePassFlags_11 = 768;
    g_uiLandscapePassValue_12 = 132;
    system = g_spLandscapePass2x_13;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spLandscape2xPixelShader_13);
    g_auiLandscapePassFlags2x_5 = 880;
    g_uiLandscapePassFlags_13_011fc890 = 1964;
    g_uiLandscapePassFlags_10 = 864;
    g_uiLandscapePassValue_11 = 132;
    system = g_spLandscapePass2x_15;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spLandscape2xPixelShader_15);
    g_auiLandscapePassFlags2x_7 = 880;
    g_uiLandscapePassFlags_15_011fc898 = 1964;
    g_uiLandscapePassFlags_12 = 864;
    g_uiLandscapePassValue_13 = 132;
    system = g_spLandscapePass2x_16;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spLandscape2xPixelShader_16);
    g_auiLandscapePassFlags2x_8 = 768;
    g_uiLandscapePassFlags_16_011fc89c = 172;
    g_uiLandscapePassFlags_13 = 768;
    g_uiLandscapePassValue_14 = 132;
    system = g_spLandscapePass2x_18;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spLandscape2xPixelShader_18);
    g_auiLandscapePassFlags2x_10 = 768;
    g_uiLandscapePassFlags_18_011fc8a4 = 172;
    g_uiLandscapePassFlags_15 = 768;
    g_uiLandscapePassValue_16 = 132;
    system = g_spLandscapePass2x_17;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spLandscape2xPixelShader_17);
    g_auiLandscapePassFlags2x_9 = 880;
    g_uiLandscapePassFlags_17_011fc8a0 = 172;
    g_uiLandscapePassFlags_14 = 864;
    g_uiLandscapePassValue_15 = 132;
    system = g_spLandscapePass2x_19;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spLandscape2xPixelShader_19);
    g_auiLandscapePassFlags2x_11 = 880;
    g_uiLandscapePassFlags_19_011fc8a8 = 172;
    g_uiLandscapePassFlags_16 = 864;
    g_uiLandscapePassValue_17 = 132;
    system = g_spLandscapePass2x_20;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spShadowLightPixelShader_10);
    g_auiLandscapePassFlags2x_12 = 768;
    g_uiLandscapePassFlags_20_011fc8ac = 4012;
    g_uiLandscapePassFlags_17 = 768;
    g_uiLandscapePassValue_18 = 132;
    system = g_spLandscapePass2x_22;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spShadowLightPixelShader_12);
    g_auiLandscapePassFlags2x_14 = 768;
    g_uiLandscapePassFlags_22_011fc8b4 = 4012;
    g_uiLandscapePassFlags_19 = 768;
    g_uiLandscapePassValue_20 = 132;
    system = g_spLandscapePass2x_21;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spShadowLightPixelShader_11);
    g_auiLandscapePassFlags2x_13 = 880;
    g_uiLandscapePassFlags_21_011fc8b0 = 1964;
    g_uiLandscapePassFlags_18 = 864;
    g_uiLandscapePassValue_19 = 132;
    system = g_spLandscapePass2x_23;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spShadowLightPixelShader_13);
    g_auiLandscapePassFlags2x_15 = 880;
    g_uiLandscapePassFlags_23_011fc8b8 = 1964;
    g_uiLandscapePassFlags_20 = 864;
    g_uiLandscapePassValue_21 = 132;
    system = g_spShadowLightPass_0_011fe814;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spShadowLightPixelShader_14);
    g_auiLandscapePassFlags2x_16 = 768;
    g_uiLandscapePassFlags_24_011fc8bc = 172;
    g_uiLandscapePassFlags_21 = 768;
    g_uiLandscapePassValue_22 = 132;
    system = g_spShadowLightPass_2_011fe81c;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spShadowLightPixelShader_16);
    g_auiLandscapePassFlags2x_18 = 768;
    g_uiLandscapePassFlags_26_011fc8c4 = 172;
    g_uiLandscapePassFlags_23 = 768;
    g_uiLandscapePassValue_24 = 132;
    system = g_spShadowLightPass_1_011fe818;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spShadowLightPixelShader_15);
    g_auiLandscapePassFlags2x_17 = 880;
    g_uiLandscapePassFlags_25_011fc8c0 = 172;
    g_uiLandscapePassFlags_22 = 864;
    g_uiLandscapePassValue_23 = 132;
    system = g_spShadowLightPass_3_011fe820;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spShadowLightPixelShader_17);
    g_auiLandscapePassFlags2x_19 = 880;
    g_uiLandscapePassFlags_27_011fc8c8 = 172;
    g_uiLandscapePassFlags_24 = 864;
    g_uiLandscapePassValue_25 = 132;
    system = g_spShadowLightPass_4;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spShadowLightPixelShader_18);
    g_auiLandscapePassFlags2x_20 = 768;
    g_uiLandscapePassFlags_28_011fc8cc = 4012;
    g_uiLandscapePassFlags_25 = 768;
    g_uiLandscapePassValue_26 = 132;
    system = g_spShadowLightPass_6;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spShadowLightPixelShader_20);
    g_auiLandscapePassFlags2x_22 = 768;
    g_uiLandscapePassFlags_30_011fc8d4 = 4012;
    g_uiLandscapePassFlags_27 = 768;
    g_uiLandscapePassValue_28 = 132;
    system = g_spShadowLightPass_5;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spShadowLightPixelShader_19);
    g_auiLandscapePassFlags2x_21 = 880;
    g_uiLandscapePassFlags_29_011fc8d0 = 1964;
    g_uiLandscapePassFlags_26 = 864;
    g_uiLandscapePassValue_27 = 132;
    system = g_spShadowLightPass_7;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    system->SetPixelShader(g_spShadowLightPixelShader_21);
    g_auiLandscapePassFlags2x_23 = 880;
    g_uiLandscapePassFlags_31_011fc8d8 = 1964;
    g_uiLandscapePassFlags_28 = 864;
    g_uiLandscapePassValue_29 = 132;
    system = g_spShadowLightPass_8;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spShadowLightPixelShader_22);
    g_auiLandscapePassFlags2x_24 = 768;
    g_uiLandscapePassFlags_32_011fc8dc = 172;
    g_uiLandscapePassFlags_29 = 768;
    g_uiLandscapePassValue_30 = 132;
    system = g_spShadowLightPass_10;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_0);
    system->SetPixelShader(g_spShadowLightPixelShader_24);
    g_auiLandscapePassFlags2x_26 = 768;
    g_uiLandscapePassFlags_34_011fc8e4 = 172;
    g_uiLandscapePassFlags_31 = 768;
    g_uiLandscapePassValue_32 = 132;
    system = g_spShadowLightPass_9;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->SetVertexShader(g_spLandscapeExtraVertexShader_1);
    // These shader setters remain calls, as in the original pass initialization.
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_23));
    g_auiLandscapePassFlags2x_25 = 880;
    g_uiLandscapePassFlags_33_011fc8e0 = 172;
    g_uiLandscapePassFlags_30 = 864;
    g_uiLandscapePassValue_31 = 132;
    system = g_spShadowLightPass_11;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_25));
    g_auiLandscapePassFlags2x_27 = 880;
    g_uiLandscapePassFlags_35_011fc8e8 = 172;
    g_uiLandscapePassFlags_32 = 864;
    g_uiLandscapePassValue_33 = 132;
    system = g_spShadowLightPass_12;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_26));
    g_auiLandscapePassFlags2x_28 = 768;
    g_uiLandscapePassFlags_36_011fc8ec = 4012;
    g_uiLandscapePassFlags_33 = 768;
    g_uiLandscapePassValue_34 = 132;
    system = g_spShadowLightPass_14;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_28));
    g_auiLandscapePassFlags2x_30 = 768;
    g_uiLandscapePassFlags_38_011fc8f4 = 4012;
    g_uiLandscapePassFlags_35 = 768;
    g_uiLandscapePassValue_36 = 132;
    system = g_spShadowLightPass_13;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_27));
    g_auiLandscapePassFlags2x_29 = 880;
    g_uiLandscapePassFlags_37_011fc8f0 = 1964;
    g_uiLandscapePassFlags_34 = 864;
    g_uiLandscapePassValue_35 = 132;
    system = g_spShadowLightPass_15;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_29));
    g_auiLandscapePassFlags2x_31 = 880;
    g_uiLandscapePassFlags_39_011fc8f8 = 1964;
    g_uiLandscapePassFlags_36 = 864;
    g_uiLandscapePassValue_37 = 132;
    system = g_spShadowLightPass_16;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_30));
    g_auiLandscapePassFlags2x_32 = 768;
    g_uiLandscapePassFlags_40_011fc8fc = 172;
    g_uiLandscapePassFlags_37 = 768;
    g_uiLandscapePassValue_38 = 132;
    system = g_spShadowLightPass_18;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_32));
    g_auiLandscapePassFlags2x_34 = 768;
    g_uiLandscapePassFlags_42_011fc904 = 172;
    g_uiLandscapePassFlags_39 = 768;
    g_uiLandscapePassValue_40 = 132;
    system = g_spShadowLightPass_17;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_31));
    g_auiLandscapePassFlags2x_33 = 880;
    g_uiLandscapePassFlags_41_011fc900 = 172;
    g_uiLandscapePassFlags_38 = 864;
    g_uiLandscapePassValue_39 = 132;
    system = g_spShadowLightPass_19;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_33));
    g_auiLandscapePassFlags2x_35 = 880;
    g_uiLandscapePassFlags_43_011fc908 = 172;
    g_uiLandscapePassFlags_40 = 864;
    g_uiLandscapePassValue_41 = 132;
    system = g_spShadowLightPass_20;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_34));
    g_auiLandscapePassFlags2x_36 = 768;
    g_uiLandscapePassFlags_44_011fc90c = 4012;
    g_uiLandscapePassFlags_41 = 768;
    g_uiLandscapePassValue_42 = 132;
    system = g_spShadowLightPass_22;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_36));
    g_auiLandscapePassFlags2x_38 = 768;
    g_uiLandscapePassFlags_46_011fc914 = 4012;
    g_uiLandscapePassFlags_43 = 768;
    g_uiLandscapePassValue_44 = 132;
    system = g_spShadowLightPass_21;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_35));
    g_auiLandscapePassFlags2x_37 = 880;
    g_uiLandscapePassFlags_45_011fc910 = 1964;
    g_uiLandscapePassFlags_42 = 864;
    g_uiLandscapePassValue_43 = 132;
    system = g_spShadowLightPass_23;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_37));
    g_auiLandscapePassFlags2x_39 = 880;
    g_uiLandscapePassFlags_47_011fc918 = 1964;
    g_uiLandscapePassFlags_44 = 864;
    g_uiLandscapePassValue_45 = 132;
    system = g_spShadowLightPass_24;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_38));
    g_auiLandscapePassFlags2x_40 = 768;
    g_uiLandscapePassFlags_48_011fc91c = 172;
    g_uiLandscapePassFlags_45 = 768;
    g_uiLandscapePassValue_46 = 132;
    system = g_spShadowLightPass_26;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_40));
    g_auiLandscapePassFlags2x_42 = 768;
    g_uiLandscapePassFlags_50_011fc924 = 172;
    g_uiLandscapePassFlags_47 = 768;
    g_uiLandscapePassValue_48 = 132;
    system = g_spShadowLightPass_25;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_39));
    g_auiLandscapePassFlags2x_41 = 880;
    g_uiLandscapePassFlags_49_011fc920 = 172;
    g_uiLandscapePassFlags_46 = 864;
    g_uiLandscapePassValue_47 = 132;
    system = g_spShadowLightPass_27;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_41));
    g_auiLandscapePassFlags2x_43 = 880;
    g_uiLandscapePassFlags_51_011fc928 = 172;
    g_uiLandscapePassFlags_48 = 864;
    g_uiLandscapePassValue_49 = 132;
    system = g_spShadowLightPass_28;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_42));
    g_auiLandscapePassFlags2x_44 = 768;
    g_uiLandscapePassFlags_52_011fc92c = 4012;
    g_uiLandscapePassFlags_49 = 768;
    g_uiLandscapePassValue_50 = 132;
    system = g_spShadowLightPass_30;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_44));
    g_auiLandscapePassFlags2x_46 = 768;
    g_uiLandscapePassFlags_54_011fc934 = 4012;
    g_uiLandscapePassFlags_51 = 768;
    g_uiLandscapePassValue_52 = 132;
    system = g_spShadowLightPass_29;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_43));
    g_auiLandscapePassFlags2x_45 = 880;
    g_uiLandscapePassFlags_53_011fc930 = 1964;
    g_uiLandscapePassFlags_50 = 864;
    g_uiLandscapePassValue_51 = 132;
    system = g_spShadowLightPass_29;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_45));
    g_auiLandscapePassFlags2x_47 = 880;
    g_uiLandscapePassFlags_55_011fc938 = 1964;
    g_uiLandscapePassFlags_52 = 864;
    g_uiLandscapePassValue_53 = 132;
    system = g_spShadowLightPass_31;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_46));
    g_auiLandscapePassFlags2x_48 = 768;
    g_uiLandscapePassFlags_56_011fc93c = 172;
    g_uiLandscapePassFlags_53 = 768;
    g_uiLandscapePassValue_54 = 132;
    system = g_spShadowLightPass_33;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_48));
    g_auiLandscapePassFlags2x_50 = 768;
    g_uiLandscapePassFlags_58_011fc944 = 172;
    g_uiLandscapePassFlags_55 = 768;
    g_uiLandscapePassValue_56 = 132;
    system = g_spShadowLightPass_32;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_47));
    g_auiLandscapePassFlags2x_49 = 880;
    g_uiLandscapePassFlags_57_011fc940 = 172;
    g_uiLandscapePassFlags_54 = 864;
    g_uiLandscapePassValue_55 = 132;
    system = g_spShadowLightPass_34;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_49));
    g_auiLandscapePassFlags2x_51 = 880;
    g_uiLandscapePassFlags_59_011fc948 = 172;
    g_uiLandscapePassFlags_56 = 864;
    g_uiLandscapePassValue_57 = 132;
    system = g_spShadowLightPass_35;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_50));
    g_auiLandscapePassFlags2x_52 = 768;
    g_uiLandscapePassFlags_60_011fc94c = 4012;
    g_uiLandscapePassFlags_57 = 768;
    g_uiLandscapePassValue_58 = 132;
    system = g_spShadowLightPass_37;
    if (system->GetStageCount() < 14)
    {
        for (int stage = 0; stage < 14; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_52));
    g_auiLandscapePassFlags2x_54 = 768;
    g_uiLandscapePassFlags_62_011fc954 = 4012;
    g_uiLandscapePassFlags_59 = 768;
    g_uiLandscapePassValue_60 = 132;
    system = g_spShadowLightPass_36;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_51));
    g_auiLandscapePassFlags2x_53 = 880;
    g_uiLandscapePassFlags_61_011fc950 = 1964;
    g_uiLandscapePassFlags_58 = 864;
    g_uiLandscapePassValue_59 = 132;
    system = g_spShadowLightPass_38;
    if (system->GetStageCount() < 16)
    {
        for (int stage = 0; stage < 16; ++stage)
        {
            AssignStageFromPool(temporary);
            ConfigureBeamStage(temporary, stage, 1, 2, 1);
            system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        }
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_53));
    g_auiLandscapePassFlags2x_55 = 880;
    g_uiLandscapePassFlags_63 = 1964;
    g_uiLandscapePassFlags_60 = 864;
    g_uiLandscapePassValue_61 = 132;
    system = g_spShadowLightPass_39;
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeExtraVertexShader_0));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_54));
    system->SetRenderState(27, 0, true);
    system->SetRenderState(15, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 1, true);
    g_auiLandscapePassFlags2x_56 = 768;
    g_uiLandscapePassFlags_64 = 4;
    g_uiLandscapePassFlags_61 = 768;
    g_uiLandscapePassValue_62 = 4;
    system = g_spLandscapePass2x_4;
    if (system->GetStageCount() < 4)
    {
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 0, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 1, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 2, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 3, 3, 0, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeBaseVertexShader_1));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_7));
    system->SetRenderState(27, 1, true);
    system->SetRenderState(19, 5, true);
    system->SetRenderState(20, 6, true);
    system->SetRenderState(15, 1, true);
    system->SetRenderState(25, 5, true);
    system->SetRenderState(24, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 0, true);
    g_uiLandscape2xPassFlags_4 = 240;
    g_uiLandscapePassFlags_4 = 12;
    g_uiLandscapePassFlags_1 = 224;
    g_uiLandscapePassValue_3 = 4;
    system = g_spLandscapePass2x_1;
    if (system->GetStageCount() < 3)
    {
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 0, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 1, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 2, 3, 0, 1);
        temporary->unk08 = g_spAttenuationTexture;
        temporary->unk0c = 1;
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeBaseVertexShader_2));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_8));
    system->SetRenderState(19, 5, true);
    system->SetRenderState(20, 2, true);
    system->SetRenderState(15, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 0, true);
    g_uiLandscape2xPassFlags_1 = 128;
    g_uiLandscapePassFlags_1_011fc860 = 12;
    g_uiLandscapePassValue_1 = 4;
    system = g_spLandscapePass2x_7;
    if (system->GetStageCount() < 3)
    {
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 0, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 1, 1, 2, 1);
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
        AssignStageFromPool(temporary);
        ConfigureBeamStage(temporary, 2, 3, 0, 1);
        temporary->unk08 = g_spAttenuationTexture;
        temporary->unk0c = 1;
        system->AppendStage(reinterpret_cast<::BeamStage*>(temporary.m_pObject));
    }
    system->NiD3DPass_SetVertexShader(reinterpret_cast<NiD3DPixelShader*>(g_spLandscapeBaseVertexShader_3));
    system->NiD3DPass_SetPixelShader(reinterpret_cast<NiD3DVertexShader*>(g_spShadowLightPixelShader_9));
    system->SetRenderState(27, 1, true);
    system->SetRenderState(19, 5, true);
    system->SetRenderState(20, 2, true);
    system->SetRenderState(15, 1, true);
    system->SetRenderState(25, 5, true);
    system->SetRenderState(24, 0, true);
    system->SetRenderState(7, 1, true);
    system->SetRenderState(23, 4, true);
    system->SetRenderState(14, 0, true);
    g_uiLandscape2xPassFlags_7 = 128;
    g_uiLandscapePassFlags_7_011fc878 = 28;
    g_uiLandscapePassValue_5 = 0;
}
}  // namespace fnv_PresetLandscape_2x

class ObjectArray : public NiTObjectArray<NiPointer<NiRefObject> >
{
  public:
    void NiTObjectArray_NiPointer_NiShaderConstantMapEntry_RemoveAll();
};

// Clears each active pointer entry, then sets the array's size and ESize fields to zero.
// @fnv 0x00b799c0
// src: COMMUNITY 0x00b799c0
void ObjectArray::NiTObjectArray_NiPointer_NiShaderConstantMapEntry_RemoveAll()
{
    for (unsigned short i = 0; i < m_usSize; i++)
    {
        m_pBase[i] = NiPointer<NiRefObject>();
    }
    m_usSize = 0;
    m_usESize = 0;
}

namespace fnv_DestroyShadowLightShader {
struct BSShader_View
{
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    NiPointer<NiRefObject> resource28;
    int unk2c, unk30, unk34, unk38, unk3c, unk40, unk44, unk48;
    int unk4c, unk50, unk54, unk58, unk5c, unk60, unk64;
    virtual ~BSShader_View();
};
struct RendObj;
struct RendVtbl
{
    void* f0;
    void(__thiscall* release)(RendObj*);
};
struct RendObj
{
    RendVtbl* vtbl;
    long unk04;
    int unk08, unk0c, unk10;
    void* f14;
    int f18, unk1c, unk20, unk24, unk28, unk2c;
    void* f30;
    int unk34, unk38, unk3c, unk40;
    RendObj* f44;
    int unk48, unk4c, unk50, unk54, unk58;
    RendObj* f5c;
    int unk60;
    int refs;
    void ReturnPassToPool();
    void IncRefCount()
    {
        ++refs;
    }
    void DecRefCount()
    {
        if (--refs == 0)
            ReturnPassToPool();
    }
};
extern void* ShadowLightShader_vtable;
extern NiPointer<NiRefObject> g_aspShadowLightVertexShaders[156];
extern NiPointer<NiRefObject> shaderModel1Programs_011fda48[208];
extern NiPointer<RendObj> g_passTable_011fdff8[759];
struct DestroyShadowLightShader_Class : BSShader_View
{
    int mode;
    NiPointer<NiRefObject> resource6c, resource70, resource74, resource78;
    NiPointer<NiRefObject> resource7c, resource80, resource84, resource88;
    ~DestroyShadowLightShader_Class();
};
// Destructor that zeroes global NiPointer arrays and member resource pointers.
// @fnv 0x00b79de0
// src: GUESS 0x00b79de0 (confidence: medium)
// pdb: ShadowLightShader::~ShadowLightShader | ShadowLightShader.obj | retail, object-file run extension, low
// pdb locals: i
DestroyShadowLightShader_Class::~DestroyShadowLightShader_Class()
{
    for (int i = 0; i < 156; ++i)
        g_aspShadowLightVertexShaders[i] = 0;
    for (int i = 0; i < 208; ++i)
        shaderModel1Programs_011fda48[i] = 0;
    for (int i = 0; i < 759; ++i)
        g_passTable_011fdff8[i] = 0;
    for (int i = 0; i < 22; ++i)
        reinterpret_cast<NiPointer<NiRefObject>*>(&g_aspSecondMapConstantEntries)[i] = 0;
    for (int i = 0; i < 22; ++i)
        reinterpret_cast<NiPointer<NiRefObject>*>(&g_aspFirstMapConstantEntries)[i] = 0;
    resource28 = 0;
    resource6c = 0;
    resource70 = 0;
    resource74 = 0;
    resource78 = 0;
    resource80 = 0;
    resource7c = 0;
    resource88 = 0;
    resource84 = 0;
}
}  // namespace fnv_DestroyShadowLightShader

namespace ShaderBias {
struct RefObject
{
    virtual void slot0();
    virtual void DeleteThis();
    long m_iObjectReferenceCount;
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct ShaderRefPointer
{
    RefObject* object;
    __forceinline void operator=(RefObject* value)
    {
        RefObject* old = object;
        if (old != value)
        {
            if (old && InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                old->DeleteThis();
            object = value;
            if (value)
                InterlockedIncrement(&value->m_iObjectReferenceCount);
        }
    }
};
struct RenderStateBlock
{
    void SetNodeValue(unsigned int, unsigned int, bool);
};
RenderStateBlock* GetFreeRenderStateGroup();
struct ShaderStage
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int texture;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    int references;
    void NiD3DTextureStage_ReturnStageToPool();
    __forceinline void Release()
    {
        --references;
        if (references == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
struct ShaderStagePointer
{
    ShaderStage* object;
    ShaderStagePointer() : object(0)
    {}
    ~ShaderStagePointer()
    {
        if (object)
            object->Release();
    }
};
void AssignStageFromPool(ShaderStagePointer*);
void ConfigureBeamStage(ShaderStage*, unsigned int, unsigned int, unsigned int, bool);
extern unsigned int g_spAttenuationTexture;
struct ShaderPass
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int stageCount;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    RenderStateBlock* state;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    ShaderRefPointer pixelShader;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    ShaderRefPointer vertexShader;
    unsigned int unk60;
    int references;
    __forceinline unsigned int Count()
    {
        return stageCount;
    }
    void ReturnPassToPool();
    void NiD3DPass_SetStage(unsigned int, ShaderStage*);
    __forceinline RenderStateBlock* const& GetState()
    {
        if (!state)
            state = GetFreeRenderStateGroup();
        return state;
    }
};
struct ShaderPassPointer
{
    ShaderPass* object;
    ShaderPassPointer() : object(0)
    {}
    ~ShaderPassPointer()
    {
        if (object && --object->references == 0)
            object->ReturnPassToPool();
    }
    __forceinline void operator=(ShaderPass* const& value)
    {
        if (object != value)
        {
            if (object && --object->references == 0)
                object->ReturnPassToPool();
            object = value;
            if (object)
                ++object->references;
        }
    }
    __forceinline ShaderPass* operator->()
    {
        return object;
    }
};
extern float g_fDecalDepthBias;
extern RefObject* g_spDepth2xPixelShader_0;
extern ShaderPass* g_spDepthPass2x_0;
extern RefObject* g_spDepthVertexShader_0;
extern unsigned int g_uiDepth2xPassFlags_0, g_uiDepthPassFlags_2x_0;
extern ShaderPass* g_spDepthPass2x_1;
extern RefObject* g_spDepthVertexShader_1;
extern unsigned int g_uiDepth2xPassFlags_1, g_uiDepthPassFlags_2x_1;
extern ShaderPass* g_spDepthPass2x_2;
extern RefObject* g_spDepthVertexShader_2;
extern unsigned int g_uiDepth2xPassFlags_2, g_uiDepthPassFlags_2x_2;
// Returns the 32-bit value read from the address of the float parameter as an unsigned integer.
inline unsigned int FloatBits(float value)
{
    return *(unsigned int*)&value;
}
// @fnv 0x00c017c0
// src: XBOX_RETAIL_PDB 0x00c017c0
// pdb: ShadowLightShader::PresetDepthPasses_2x | ShadowLightShader_Preset_2x.obj | retail, upstream name already matches, high
// pdb locals: sppass, spstage
// src: COMMUNITY 0x00c017c0
void ShadowLightShader_PresetDepthPasses_2x()
{
    ShaderPassPointer pass;
    ShaderStagePointer stage;
    pass = g_spDepthPass2x_0;
    pass->vertexShader = g_spDepthVertexShader_0;
    pass->pixelShader = g_spDepth2xPixelShader_0;
    pass->GetState()->SetNodeValue(27, 0, 1);
    pass->GetState()->SetNodeValue(15, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(23, 4, 1);
    pass->GetState()->SetNodeValue(14, 1, 1);
    pass->GetState()->SetNodeValue(195, FloatBits(g_fDecalDepthBias), 1);
    g_uiDepth2xPassFlags_0 = 540672;
    g_uiDepthPassFlags_2x_0 = 0;
    pass = g_spDepthPass2x_1;
    pass->vertexShader = g_spDepthVertexShader_1;
    pass->pixelShader = g_spDepth2xPixelShader_0;
    pass->GetState()->SetNodeValue(27, 0, 1);
    pass->GetState()->SetNodeValue(15, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(23, 4, 1);
    pass->GetState()->SetNodeValue(14, 1, 1);
    pass->GetState()->SetNodeValue(195, FloatBits(g_fDecalDepthBias), 1);
    g_uiDepth2xPassFlags_1 = 559104;
    g_uiDepthPassFlags_2x_1 = 0;
    pass = g_spDepthPass2x_2;
    pass->vertexShader = g_spDepthVertexShader_2;
    pass->pixelShader = g_spDepth2xPixelShader_0;
    pass->GetState()->SetNodeValue(27, 0, 1);
    pass->GetState()->SetNodeValue(15, 0, 1);
    pass->GetState()->SetNodeValue(7, 1, 1);
    pass->GetState()->SetNodeValue(23, 4, 1);
    pass->GetState()->SetNodeValue(14, 1, 1);
    pass->GetState()->SetNodeValue(195, FloatBits(g_fDecalDepthBias), 1);
    g_uiDepth2xPassFlags_2 = 540672;
    g_uiDepthPassFlags_2x_2 = 0;
}
}

struct CompileShaderObject
{
    virtual void v0();
    virtual void DeleteThis();
    volatile long refs;
    void AddRef()
    {
        InterlockedIncrement(&refs);
    }
    void Release()
    {
        if (!InterlockedDecrement(&refs))
            DeleteThis();
    }
};

struct CompileShaderPointer
{
    CompileShaderObject* object;
    CompileShaderPointer& operator=(CompileShaderObject* value)
    {
        if (object != value)
        {
            if (object)
                object->Release();
            object = value;
            if (object)
                object->AddRef();
        }
        return *this;
    }
};

extern CompileShaderPointer shaderModel1Programs[48], shaderModel2Programs[160];

extern float shaderToneA, shaderToneB;

extern int shaderModel, shaderMode, shaderPassCount;

void ResolveShaderPath(const char*, char*);

struct ShaderCompiler
{
    CompileShaderObject* Compile(const char*, const char* const*, const char*, const char*);
    void ShadowLightShader_LoadPixelShaders();
};

extern const char shader_lighting_2x_p_ADTS_p_hlsl[];  // "lighting\\2x\\p\\ADTS.p.hlsl"

extern const char shader_OPT[];  // "OPT"

extern const char shader_empty[];  // ""

extern const char shader_LOD[];  // "LOD"

extern const char shader_lighting_2x_p_landlod_p_hlsl[];  // "lighting\\2x\\p\\landlod.p.hlsl"

extern const char shader_MODELSPACENORM[];  // "MODELSPACENORM"

extern const char shader_LODLANDCLIP[];  // "LODLANDCLIP"

extern const char shader_LODLANDNOISE[];  // "LODLANDNOISE"

extern const char shader_SI[];  // "SI"

extern const char shader_PROJ_SHADOW[];  // "PROJ_SHADOW"

extern const char shader_STBB[];  // "STBB"

extern const char shader_HAIR[];  // "HAIR"

extern const char shader_LIGHTS[];  // "LIGHTS"

extern const char shader_2[];  // "2"

extern const char shader_SPECULAR[];  // "SPECULAR"

extern const char shader_lighting_2x_p_ADTS10_p_hlsl[];  // "lighting\\2x\\p\\ADTS10.p.hlsl"

extern const char shader_9[];  // "9"

extern const char shader_4[];  // "4"

extern const char shader_lighting_2x_p_AD_p_hlsl[];  // "lighting\\2x\\p\\AD.p.hlsl"

extern const char shader_3[];  // "3"

extern const char shader_lighting_2x_p_DiffusePt_p_hlsl[];  // "lighting\\2x\\p\\DiffusePt.p.hlsl"

extern const char shader_lighting_2x_p_Specular_p_hlsl[];  // "lighting\\2x\\p\\Specular.p.hlsl"

extern const char shader_POINT[];  // "POINT"

extern const char shader_NUM_PT_LIGHTS[];  // "NUM_PT_LIGHTS"

extern const char shader_lighting_2x_p_EnvMap_p_hlsl[];  // "lighting\\2x\\p\\EnvMap.p.hlsl"

extern const char shader_WINDOW[];  // "WINDOW"

extern const char shader_EYE[];  // "EYE"

extern const char shader_lighting_2x_p_land_p_hlsl[];  // "lighting\\2x\\p\\land.p.hlsl"

extern const char shader_LANDALPHA[];  // "LANDALPHA"

extern const char shader_lighting_2x_p_landlighting_p_hlsl[];  // "lighting\\2x\\p\\landlighting.p.hlsl"

extern const char shader_DIFF[];  // "DIFF"

extern const char shader_PTLIGHT[];  // "PTLIGHT"

extern const char shader_lighting_2x_p_depthmap_p_hlsl[];  // "lighting\\2x\\p\\depthmap.p.hlsl"

extern const char shader_DEPTHMAP[];  // "DEPTHMAP"

extern const char shader_SHADOWMODE[];  // "SHADOWMODE"

extern const char shader_ALPHATEST[];  // "ALPHATEST"

extern const char shader_SKIN[];  // "SKIN"

extern const char shader_WATERDEPTH[];  // "WATERDEPTH"

extern const char shader_lighting_2x_p_renderNormals_p_hlsl[];  // "lighting\\2x\\p\\renderNormals.p.hlsl"

extern const char shader_FIRE[];  // "FIRE"

extern const char shader_CLEAR[];  // "CLEAR"

extern const char shader_lighting_2x_p_renderDepth_p_hlsl[];  // "lighting\\2x\\p\\renderDepth.p.hlsl"

extern const char shader_lighting_2x_p_renderVelocity_p_hlsl[];  // "lighting\\2x\\p\\renderVelocity.p.hlsl"

extern const char shader_LANDLO[];  // "LANDLO"

extern const char shader_FOG[];  // "FOG"

extern const char shader_lighting_2x_p_localMap_p_hlsl[];  // "lighting\\2x\\p\\localMap.p.hlsl"

extern const char shader_lighting_1x_p_texEffect_p_hlsl[];  // "lighting\\1x\\p\\texEffect.p.hlsl"

extern const char shader_HQ[];  // "HQ"

extern const char shader_lighting_2x_p_WaterFog_p_hlsl[];  // "lighting\\2x\\p\\WaterFog.p.hlsl"

extern const char shader_ALPHATESTING[];  // "ALPHATESTING"

extern const char shader_lighting_2x_p_LandO_p_hlsl[];  // "lighting\\2x\\p\\LandO.p.hlsl"

extern const char shader_TEXCOUNT[];  // "TEXCOUNT"

extern const char shader_1[];  // "1"

extern const char shader_HIGHQUAL[];  // "HIGHQUAL"

extern const char shader_IGNORE_NORMALS[];  // "IGNORE_NORMALS"

extern const char shader_PTLIGHTS[];  // "PTLIGHTS"

extern const char shader_5[];  // "5"

extern const char shader_6[];  // "6"

extern const char shader_7[];  // "7"

extern const char shader_lighting_2x_p_Lando_p_hlsl[];  // "lighting\\2x\\p\\Lando.p.hlsl"

extern const char shader_SILHOUETTE[];  // "SILHOUETTE"

extern const char shader_lighting_1x_p_base_p_hlsl[];  // "lighting\\1x\\p\\base.p.hlsl"

extern const char shader_FOGANDAMBIENT[];  // "FOGANDAMBIENT"

extern const char shader_lighting_2x_p_adts_p_hlsl[];  // "lighting\\2x\\p\\adts.p.hlsl"

extern const char shader_0[];  // "0"

extern const char shader_lighting_2x_p_SimpleShadow_p_hlsl[];  // "lighting\\2x\\p\\SimpleShadow.p.hlsl"

extern const char shader_SHADOWMAP[];  // "SHADOWMAP"

extern const char shader_DEPTHBIAS[];  // "DEPTHBIAS"

extern const char shader_0_1[];  // "-0.1"

extern const char shader_SAMPLE[];  // "SAMPLE"

extern const char shader_PASSES[];  // "PASSES"

extern const char shader_SRT_EYE[];  // "SRT_EYE"

extern const char shader_SRT_HEIGHT[];  // "SRT_HEIGHT"

extern const char shader_lighting_1x_p_diffusePt_p_hlsl[];  // "lighting\\1x\\p\\diffusePt.p.hlsl"

extern const char shader_lighting_1x_p_diffuseDir_p_hlsl[];  // "lighting\\1x\\p\\diffuseDir.p.hlsl"

extern const char shader_TEX[];  // "TEX"

extern const char shader_VC[];  // "VC"

extern const char shader_FACEGENBLEND[];  // "FACEGENBLEND"

extern const char shader_lighting_1x_p_specularPt_p_hlsl[];  // "lighting\\1x\\p\\specularPt.p.hlsl"

extern const char shader_SPECMULT[];  // "SPECMULT"

extern const char shader_lighting_1x_p_specularDir_p_hlsl[];  // "lighting\\1x\\p\\specularDir.p.hlsl"

extern const char shader_lighting_1x_p_ambDiffDirTexture_p_hlsl[];  // "lighting\\1x\\p\\ambDiffDirTexture.p.hlsl"

extern const char shader_ALPHA[];  // "ALPHA"

extern const char shader_lighting_1x_p_ambDiffDirAndPt_p_hlsl[];  // "lighting\\1x\\p\\ambDiffDirAndPt.p.hlsl"

extern const char shader_lighting_1x_p_envmap_p_hlsl[];  // "lighting\\1x\\p\\envmap.p.hlsl"

extern const char shader_lighting_1x_p_vertDir_p_hlsl[];  // "lighting\\1x\\p\\vertDir.p.hlsl"

extern const char shader_lighting_1x_p_vertDirAndPt_p_hlsl[];  // "lighting\\1x\\p\\vertDirAndPt.p.hlsl"

extern const char shader_lighting_1x_p_SI_p_hlsl[];  // "lighting\\1x\\p\\SI.p.hlsl"

extern const char shader_AMBIENT[];  // "AMBIENT"

extern const char shader_EMMITMULT[];  // "EMMITMULT"

extern const char shader_SIBLOCK[];  // "SIBLOCK"

extern const char shader_lighting_1x_p_land_p_hlsl[];  // "lighting\\1x\\p\\land.p.hlsl"

extern const char shader_CONSTALPHA[];  // "CONSTALPHA"

// Builds shader definition tables, resolves source paths, and calls Compile with index-based .pso filenames for selected entries.
// @fnv 0x00b74210
// src: XBOX_RETAIL_PDB 0x00b74210
// pdb: ShadowLightShader::LoadPixelShaders | ShadowLightShader.obj | retail, upstream name already matches, high
// pdb locals: emitMult, ptempFName, specMult, elevel, pps2Filename, pcacheFName, i, pps1Shader, pc5, cpShadowMode, pc2, shadowbiasX
void ShaderCompiler::ShadowLightShader_LoadPixelShaders()

{

    char toneA[349];
    char toneB[349];

    _gcvt(shaderToneA, 12, toneA);

    _gcvt(shaderToneB, 12, toneB);

    const char* shaderModel1Defs[48][19] = {

        {shader_lighting_1x_p_base_p_hlsl, 0},

        {shader_lighting_1x_p_diffusePt_p_hlsl, 0},

        {shader_lighting_1x_p_diffuseDir_p_hlsl, 0},

        {shader_lighting_1x_p_base_p_hlsl, shader_TEX, shader_empty, 0},

        {shader_lighting_1x_p_base_p_hlsl, shader_TEX, shader_empty, shader_VC, shader_empty, 0},

        {shader_lighting_1x_p_base_p_hlsl, shader_TEX, shader_empty, shader_FACEGENBLEND, shader_empty, 0},

        {shader_lighting_1x_p_base_p_hlsl, shader_TEX, shader_empty, shader_HAIR, shader_empty, 0},

        {shader_lighting_1x_p_specularPt_p_hlsl, shader_SPECMULT, toneA, 0},

        {shader_lighting_1x_p_specularDir_p_hlsl, shader_SPECMULT, toneA, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_FOG, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_ALPHA, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_ALPHA, shader_empty, shader_FOG, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_VC, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_VC, shader_empty, shader_FOG, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_VC, shader_empty, shader_ALPHA, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_VC, shader_empty, shader_ALPHA, shader_empty, shader_FOG,
         shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_FACEGENBLEND, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_FACEGENBLEND, shader_empty, shader_FOG, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_FACEGENBLEND, shader_empty, shader_ALPHA, shader_empty,
         0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_FACEGENBLEND, shader_empty, shader_FOG, shader_empty,
         shader_ALPHA, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_SI, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_SI, shader_empty, shader_FOG, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_SI, shader_empty, shader_ALPHA, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_SI, shader_empty, shader_ALPHA, shader_empty, shader_FOG,
         shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_SI, shader_empty, shader_VC, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_SI, shader_empty, shader_VC, shader_empty, shader_FOG,
         shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_SI, shader_empty, shader_VC, shader_empty, shader_ALPHA,
         shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirTexture_p_hlsl, shader_SI, shader_empty, shader_VC, shader_empty, shader_ALPHA,
         shader_empty, shader_FOG, shader_empty, 0},

        {shader_lighting_1x_p_ambDiffDirAndPt_p_hlsl, 0},

        {shader_lighting_1x_p_base_p_hlsl, shader_FOG, shader_empty, 0},

        {shader_lighting_1x_p_base_p_hlsl, shader_FOG, shader_empty, shader_TEX, shader_empty, 0},

        {shader_lighting_1x_p_envmap_p_hlsl, 0},

        {shader_lighting_1x_p_envmap_p_hlsl, shader_VC, shader_empty, 0},

        {shader_lighting_1x_p_vertDir_p_hlsl, 0},

        {shader_lighting_1x_p_vertDirAndPt_p_hlsl, 0},

        {shader_lighting_1x_p_SI_p_hlsl, shader_AMBIENT, shader_empty, shader_EMMITMULT, toneB, 0},

        {shader_lighting_1x_p_SI_p_hlsl, shader_EMMITMULT, toneB, 0},

        {shader_lighting_1x_p_SI_p_hlsl, shader_SIBLOCK, 0, 0},

        {shader_lighting_1x_p_base_p_hlsl, 0},

        {shader_lighting_1x_p_land_p_hlsl, 0},

        {shader_lighting_1x_p_land_p_hlsl, shader_LANDALPHA, shader_empty, 0},

        {shader_lighting_1x_p_land_p_hlsl, shader_SI, shader_empty, 0},

        {shader_lighting_1x_p_land_p_hlsl, shader_LANDALPHA, shader_empty, shader_SI, shader_empty, 0},

        {shader_lighting_1x_p_land_p_hlsl, shader_PTLIGHT, shader_empty, 0},

        {shader_lighting_1x_p_land_p_hlsl, shader_LANDALPHA, shader_empty, shader_PTLIGHT, shader_empty, 0},

        {0},

        {shader_lighting_1x_p_base_p_hlsl, shader_CONSTALPHA, shader_empty, 0},

    };

    const char* shaderModel2Defs[160][19] = {

        {shader_lighting_2x_p_ADTS_p_hlsl, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_OPT, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_OPT, shader_empty, shader_LOD, shader_empty, 0},

        {shader_lighting_2x_p_landlod_p_hlsl, shader_MODELSPACENORM, shader_empty, shader_LODLANDCLIP, shader_empty,
         shader_LODLANDNOISE, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SI, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_landlod_p_hlsl, shader_MODELSPACENORM, shader_empty, shader_PROJ_SHADOW, shader_empty,
         shader_LODLANDCLIP, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SI, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_STBB, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_HAIR, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_HAIR, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_LIGHTS, shader_2, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_LIGHTS, shader_2, shader_SI, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_LIGHTS, shader_2, shader_HAIR, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_LIGHTS, shader_2, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_LIGHTS, shader_2, shader_SI, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_LIGHTS, shader_2, shader_HAIR, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SPECULAR, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SPECULAR, shader_empty, shader_SI, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SPECULAR, shader_empty, shader_HAIR, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SPECULAR, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SPECULAR, shader_empty, shader_SI, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SPECULAR, shader_empty, shader_HAIR, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SPECULAR, shader_empty, shader_LIGHTS, shader_2, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SPECULAR, shader_empty, shader_LIGHTS, shader_2, shader_SI,
         shader_empty, 0},

        {0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SPECULAR, shader_empty, shader_LIGHTS, shader_2, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_ADTS_p_hlsl, shader_SPECULAR, shader_empty, shader_LIGHTS, shader_2, shader_SI,
         shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {0},

        {shader_lighting_2x_p_ADTS10_p_hlsl, shader_LIGHTS, shader_9, 0},

        {shader_lighting_2x_p_ADTS10_p_hlsl, shader_LIGHTS, shader_9, shader_SI, 0, 0},

        {shader_lighting_2x_p_ADTS10_p_hlsl, shader_LIGHTS, shader_4, 0},

        {shader_lighting_2x_p_ADTS10_p_hlsl, shader_OPT, shader_empty, shader_LIGHTS, shader_4, 0},

        {shader_lighting_2x_p_ADTS10_p_hlsl, shader_LIGHTS, shader_4, shader_SI, 0, 0},

        {shader_lighting_2x_p_ADTS10_p_hlsl, shader_SPECULAR, shader_empty, shader_LIGHTS, shader_4, 0},

        {shader_lighting_2x_p_ADTS10_p_hlsl, shader_OPT, shader_empty, shader_SPECULAR, shader_empty, shader_LIGHTS,
         shader_4, 0},

        {shader_lighting_2x_p_ADTS10_p_hlsl, shader_SPECULAR, shader_empty, shader_LIGHTS, shader_4, shader_SI, 0, 0},

        {shader_lighting_2x_p_AD_p_hlsl, shader_LIGHTS, shader_2, 0},

        {shader_lighting_2x_p_AD_p_hlsl, shader_LIGHTS, shader_2, shader_SI, shader_empty, 0},

        {shader_lighting_2x_p_AD_p_hlsl, shader_LIGHTS, shader_2, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_AD_p_hlsl, shader_LIGHTS, shader_2, shader_SI, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_AD_p_hlsl, shader_LIGHTS, shader_3, 0},

        {shader_lighting_2x_p_AD_p_hlsl, shader_LIGHTS, shader_3, shader_SI, shader_empty, 0},

        {shader_lighting_2x_p_AD_p_hlsl, shader_LIGHTS, shader_3, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_AD_p_hlsl, shader_LIGHTS, shader_3, shader_SI, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_DiffusePt_p_hlsl, shader_LIGHTS, shader_2, 0},

        {shader_lighting_2x_p_DiffusePt_p_hlsl, shader_LIGHTS, shader_3, 0},

        {shader_lighting_2x_p_Specular_p_hlsl, 0},

        {shader_lighting_2x_p_Specular_p_hlsl, shader_HAIR, shader_empty, 0},

        {shader_lighting_2x_p_Specular_p_hlsl, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_Specular_p_hlsl, shader_PROJ_SHADOW, shader_empty, shader_HAIR, shader_empty, 0},

        {shader_lighting_2x_p_Specular_p_hlsl, shader_POINT, shader_empty, 0},

        {shader_lighting_2x_p_Specular_p_hlsl, shader_POINT, shader_empty, shader_HAIR, shader_empty, 0},

        {shader_lighting_2x_p_Specular_p_hlsl, shader_NUM_PT_LIGHTS, shader_2, shader_POINT, shader_empty, 0},

        {shader_lighting_2x_p_Specular_p_hlsl, shader_NUM_PT_LIGHTS, shader_2, shader_POINT, shader_empty, shader_HAIR,
         shader_empty, 0},

        {shader_lighting_2x_p_Specular_p_hlsl, shader_NUM_PT_LIGHTS, shader_3, shader_POINT, shader_empty, 0},

        {shader_lighting_2x_p_Specular_p_hlsl, shader_NUM_PT_LIGHTS, shader_3, shader_POINT, shader_empty, shader_HAIR,
         shader_empty, 0},

        {shader_lighting_2x_p_EnvMap_p_hlsl, 0},

        {shader_lighting_2x_p_EnvMap_p_hlsl, shader_WINDOW, shader_empty, 0},

        {shader_lighting_2x_p_EnvMap_p_hlsl, shader_EYE, shader_empty, 0},

        {shader_lighting_2x_p_land_p_hlsl, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_land_p_hlsl, shader_PROJ_SHADOW, shader_empty, shader_LANDALPHA, shader_empty, 0},

        {shader_lighting_2x_p_landlighting_p_hlsl, shader_DIFF, shader_empty, shader_PTLIGHT, shader_empty, 0},

        {shader_lighting_2x_p_landlighting_p_hlsl, shader_SPECULAR, shader_empty, 0},

        {0},

        {shader_lighting_2x_p_landlighting_p_hlsl, shader_LANDALPHA, shader_empty, shader_DIFF, shader_empty,
         shader_PTLIGHT, shader_empty, 0},

        {shader_lighting_2x_p_landlighting_p_hlsl, shader_LANDALPHA, shader_empty, shader_SPECULAR, shader_empty, 0},

        {0},

        {shader_lighting_2x_p_landlighting_p_hlsl, shader_SPECULAR, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_landlighting_p_hlsl, shader_LANDALPHA, shader_empty, shader_SPECULAR, shader_empty,
         shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_depthmap_p_hlsl, shader_DEPTHMAP, shader_empty, shader_SHADOWMODE, shader_3, 0},

        {shader_lighting_2x_p_depthmap_p_hlsl, shader_DEPTHMAP, shader_empty, shader_SHADOWMODE, shader_3,
         shader_ALPHATEST, shader_empty, 0},

        {shader_lighting_2x_p_depthmap_p_hlsl, shader_DEPTHMAP, shader_empty, shader_SHADOWMODE, shader_3, shader_SKIN,
         shader_empty, 0},

        {shader_lighting_2x_p_depthmap_p_hlsl, shader_DEPTHMAP, shader_empty, shader_SHADOWMODE, shader_3, shader_SKIN,
         shader_empty, shader_ALPHATEST, shader_empty, 0},

        {shader_lighting_2x_p_depthmap_p_hlsl, shader_DEPTHMAP, shader_empty, shader_WATERDEPTH, shader_empty, 0},

        {shader_lighting_2x_p_renderNormals_p_hlsl, 0},

        {shader_lighting_2x_p_renderNormals_p_hlsl, shader_FIRE, shader_empty, 0},

        {shader_lighting_2x_p_renderNormals_p_hlsl, shader_CLEAR, shader_empty, 0},

        {shader_lighting_2x_p_renderDepth_p_hlsl, 0},

        {shader_lighting_2x_p_renderVelocity_p_hlsl, 0},

        {shader_lighting_2x_p_land_p_hlsl, 0},

        {shader_lighting_2x_p_land_p_hlsl, shader_LANDALPHA, shader_empty, 0},

        {shader_lighting_2x_p_land_p_hlsl, shader_LANDLO, shader_empty, shader_FOG, shader_empty, 0},

        {shader_lighting_2x_p_land_p_hlsl, shader_SI, shader_empty, 0},

        {shader_lighting_2x_p_land_p_hlsl, shader_LANDALPHA, shader_empty, shader_SI, shader_empty, 0},

        {shader_lighting_2x_p_land_p_hlsl, shader_PTLIGHT, shader_empty, 0},

        {shader_lighting_2x_p_land_p_hlsl, shader_LANDALPHA, shader_empty, shader_PTLIGHT, shader_empty, 0},

        {shader_lighting_2x_p_localMap_p_hlsl, 0},

        {shader_lighting_2x_p_localMap_p_hlsl, shader_CLEAR, shader_empty, 0},

        {shader_lighting_1x_p_texEffect_p_hlsl, shader_HQ, shader_empty, 0},

        {shader_lighting_2x_p_WaterFog_p_hlsl, 0},

        {shader_lighting_2x_p_WaterFog_p_hlsl, shader_ALPHATESTING, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_1, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_1, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_1, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_1, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_1, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_1, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_1, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_1, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_2, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_2, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_2, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_2, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_2, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_2, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_2, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_2, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_3, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_3, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_3, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_3, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_3, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_3, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_3, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_3, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_4, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_4, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_4, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_4, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_4, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_4, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_4, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_4, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_5, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_5, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_5, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_5, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_5, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_5, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_5, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_5, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_6, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_6, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_6, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_6, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_6, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_6, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_6, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_6, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_7, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_7, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_7, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_7, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_7, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_7, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_PROJ_SHADOW, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_7, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, 0},

        {shader_lighting_2x_p_LandO_p_hlsl, shader_TEXCOUNT, shader_7, shader_FOG, shader_empty, shader_HIGHQUAL,
         shader_empty, shader_PTLIGHTS, shader_empty, shader_IGNORE_NORMALS, shader_empty, shader_PROJ_SHADOW,
         shader_empty, 0},

        {shader_lighting_2x_p_Lando_p_hlsl, shader_FOG, shader_empty, shader_SILHOUETTE, shader_empty},

        {shader_lighting_2x_p_landlod_p_hlsl, shader_MODELSPACENORM, shader_empty, shader_LODLANDCLIP, shader_empty,
         shader_LODLANDNOISE, shader_empty, shader_SILHOUETTE, shader_empty, 0},

        {shader_lighting_1x_p_base_p_hlsl, shader_FOG, shader_empty, shader_FOGANDAMBIENT, shader_empty, 0},

        {shader_lighting_2x_p_adts_p_hlsl, shader_LIGHTS, shader_0, shader_SILHOUETTE, shader_empty, 0},

        {shader_lighting_2x_p_SimpleShadow_p_hlsl, shader_SHADOWMAP, shader_empty, shader_DEPTHBIAS, shader_0_1,
         shader_SAMPLE, shader_1, shader_PASSES, shader_1, shader_SHADOWMODE, shader_3, 0},

        {shader_lighting_2x_p_SimpleShadow_p_hlsl, shader_SHADOWMAP, shader_empty, shader_DEPTHBIAS, shader_0_1,
         shader_SAMPLE, shader_1, shader_PASSES, shader_1, shader_ALPHATEST, shader_empty, shader_SHADOWMODE, shader_3,
         0},

        {shader_lighting_2x_p_SimpleShadow_p_hlsl, shader_SHADOWMAP, shader_empty, shader_DEPTHBIAS, shader_0_1,
         shader_SAMPLE, shader_4, shader_PASSES, shader_1, shader_SHADOWMODE, shader_3, 0},

        {shader_lighting_2x_p_SimpleShadow_p_hlsl, shader_SHADOWMAP, shader_empty, shader_DEPTHBIAS, shader_0_1,
         shader_SAMPLE, shader_4, shader_PASSES, shader_1, shader_ALPHATEST, shader_empty, shader_SHADOWMODE, shader_3,
         0},

        {shader_lighting_2x_p_SimpleShadow_p_hlsl, shader_SHADOWMAP, shader_empty, shader_DEPTHBIAS, shader_0_1,
         shader_SAMPLE, shader_4, shader_PASSES, shader_2, shader_SHADOWMODE, shader_3, 0},

        {shader_lighting_2x_p_SimpleShadow_p_hlsl, shader_SHADOWMAP, shader_empty, shader_DEPTHBIAS, shader_0_1,
         shader_SAMPLE, shader_4, shader_PASSES, shader_2, shader_ALPHATEST, shader_empty, shader_SHADOWMODE, shader_3,
         0},

        {shader_lighting_2x_p_WaterFog_p_hlsl, shader_SRT_EYE, shader_empty, 0},

        {shader_lighting_2x_p_WaterFog_p_hlsl, shader_SRT_HEIGHT, shader_empty, 0},

    };

    char fileName[260];
    char sourcePath[260];

    for (int i = 0; i < 48; ++i)
    {

        if (shaderModel1Defs[i][0])
        {

            ResolveShaderPath(shaderModel1Defs[i][0], sourcePath);

            sprintf_s(fileName, 260, "SLS1%03i.pso", i);

            shaderModel1Programs[i] = Compile(sourcePath, &shaderModel1Defs[i][1], "ps_2_0", fileName);
        }
    }

    int iShaderModel = shaderModel;

    if (iShaderModel >= 2)
    {

        char depthBias[] = "-0.6";

        if (shaderMode == 6 || shaderMode == 4)
        {

            shaderModel2Defs[152][4] = depthBias;
            shaderModel2Defs[153][4] = depthBias;
            shaderModel2Defs[154][4] = depthBias;

            shaderModel2Defs[155][4] = depthBias;
            shaderModel2Defs[156][4] = depthBias;
            shaderModel2Defs[157][4] = depthBias;
        }

        char passes[4];
        sprintf(passes, "%i", shaderPassCount);

        shaderModel2Defs[152][10] = passes;
        shaderModel2Defs[153][12] = passes;

        shaderModel2Defs[70][4] = passes;
        shaderModel2Defs[71][4] = passes;
        shaderModel2Defs[72][4] = passes;
        shaderModel2Defs[73][4] = passes;

        for (int i = 0; i < 160; ++i)
        {

            if (!shaderModel2Defs[i][0])
                shaderModel2Programs[i] = 0;

            else if (i <= 153 || iShaderModel >= 5)
            {

                ResolveShaderPath(shaderModel2Defs[i][0], sourcePath);

                sprintf_s(fileName, 260, "SLS2%03i.pso", i);

                if ((i >= 152 && i <= 152) || (i >= 70 && i <= 73))
                    sprintf_s(fileName, 260, "SLS2%03is%01i.pso", i, shaderPassCount);

                shaderModel2Programs[i] = Compile(sourcePath, &shaderModel2Defs[i][1], "ps_2_0", fileName);
            }
        }
    }
}

namespace fnv_UpdateRenderPass {
struct MatX
{
    float _11, _12, _13, _14, _21, _22, _23, _24, _31, _32, _33, _34, _41, _42, _43, _44;
};
struct Flg
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    unsigned char f;
};
struct PropX
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    unsigned int m20;
};
struct ArgX
{
    Flg* m0;
    int m4;
    int m8;
    PropX* mC;
    Flg* m10;
};
struct Sub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int m34;
};

struct GeoX
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    void* m20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    NiTransform m68;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    Sub* mB8;
    void* mBC;
};
struct StX
{
    GeoX* m0;
};
extern StX* g_pkSh651Pass;
extern int g_iSh651Pass;
extern char g_defaultBound;
struct GX
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    void* m44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    void* m5c;
};
extern GX* g_pCurrentShaderObject_0126f74c;
class LstX
{
  public:
    virtual void a0(), a1(), a2(), a3(), a4(), a5(), a6(), a7(), a8(), a9(), a10(), a11(), a12(), a13(), a14(), a15(),
        a16(), a17(), a18(), a19(), a20(), a21(), a22(), a23(), a24(), a25(), a26(), a27(), a28(), a29();
    virtual void Fn(void* p, GeoX* g, void* q, int z0, int c, ArgX* a, int z1, void* t, void* n, int z2, int one);
};
class OutX
{
  public:
    virtual void b0(), b1(), b2(), b3(), b4(), b5(), b6(), b7(), b8();
    virtual void Fn(Flg* f);
};
void __cdecl BSUtilities_GetInverseWorldMatrix(void* aWorld, void* apSkin, MatX* aOut);
void __cdecl BSRenderState_SetZWriteEnable(int abEnabled, int aeLock);
void __cdecl SetColorWriteEnable(int auiMask, int aeLock);
void __cdecl UpdatePlaneFromPoint();
class RX
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    OutX* m1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    LstX* m30;
    LstX* m34;
    void ShadowLightShader_SetupGeometryOpt_WorldViewProj(GeoX* apGeometry, void* aWorld);
    void SetupPass(GeoX* g, PropX* p, StX* s);
    void ShadowLightShader_UpdatePipelineZOnlyTexEffect(GeoX* apGeometry, PropX* apBSSProp, StX* apPass);
    void UpdateLightPass(PropX* p, StX* s, MatX m, void* t, int type, void* q);
    void ShadowLightShader_SetupGeometryConstants_AmbientEmittance(PropX* pprop, StX* apRenderPass, GeoX* pgeometry, int pmat);
    void ShadowLightShader_SetupGeometryConstants_ObjToCube(StX* apRenderPass, int epass, void* apSkin, void* aWorld);
    void UpdateWorldMatrix(ArgX* a, void* q, void* t);
    void UpdateEyePosition(int type, void* t, MatX m);
    void ResetTransform(void* q);
    void UpdateScaledValue(PropX* p);
    void ShadowLightShader_SetupGeometryConstants_WorldBoundCenter(GeoX* g);
    void ShadowLightShader_SetupGeometryConstants_HighDetailRange(GeoX* apGeometry);
    void ShadowLightShader_SetupGeometryConstants_LODLandParams(int epass, PropX* pprop, GeoX* pgeometry);
    void ShadowLightShader_SetupGeometryConstants_LandTextureMask(int epass, StX* apRenderPass);
    void ApplyFogAndAlpha(int type, GeoX* g, PropX* p, int c, StX* s, Flg* f);
    void ShadowLightShader_SetupGeometryConstants_RefractionPower(PropX* pprop);
    void ShadowLightShader_SetupGeometryConstants_SimpleShadowClipPlanes(int epass);
    void ShadowLightShader_SetupGeometryConstants_LODTexParams(PropX* pprop);
    void UpdateRenderPass(ArgX* a);
};
// @fnv 0x00b7dab0
// pdb: ShadowLightShader::SetupGeometryConstants | ShadowLightShader.obj | debug, object-file run extension, low
// pdb params: apState
// pdb locals: pgeometry, apSkin, epass, d3dInvWorld, pmaterialProperty, palphaProp, apRenderPass, aWorld, worldBound, pprop, pbufferData
void RX::UpdateRenderPass(ArgX* apArg)
{
    StX* s = g_pkSh651Pass;
    GeoX* g = s->m0;
    int type = g_iSh651Pass;
    NiTransform* t = &g->m68;
    void* n = g->m20;
    if (!n)
        n = &g_defaultBound;
    int c18 = g->mB8->m34;
    void* q = g->mBC;
    PropX* p = apArg->mC;
    int c = apArg->m8;
    Flg* f = apArg->m0;
    if ((type == 6 || type == 8) && (p->m20 & 0x40000) > 0 && (f->f & 1))
    {
        BSRenderState_SetZWriteEnable(0, 1);
        SetColorWriteEnable(0, 1);
    }
    MatX m;
    BSUtilities_GetInverseWorldMatrix(t, q, &m);
    if (!q)
        ShadowLightShader_SetupGeometryOpt_WorldViewProj(g, t);
    if (type == 0x250 || type == 0x251)
    {
        SetupPass(g, p, s);
    }
    else if (type == 4 || type == 5)
    {
        ShadowLightShader_UpdatePipelineZOnlyTexEffect(g, p, s);
    }
    else
    {
        UpdateLightPass(p, s, m, t, type, q);
        ShadowLightShader_SetupGeometryConstants_AmbientEmittance(p, s, g, c);
        ShadowLightShader_SetupGeometryConstants_ObjToCube(s, type, q, t);
        UpdateWorldMatrix(apArg, q, t);
        UpdateEyePosition(type, t, m);
        ResetTransform(q);
        UpdateScaledValue(p);
        ShadowLightShader_SetupGeometryConstants_WorldBoundCenter(g);
        ShadowLightShader_SetupGeometryConstants_HighDetailRange(g);
        ShadowLightShader_SetupGeometryConstants_LODLandParams(type, p, g);
        ShadowLightShader_SetupGeometryConstants_LandTextureMask(type, s);
        ApplyFogAndAlpha(type, g, p, c, s, f);
        ShadowLightShader_SetupGeometryConstants_RefractionPower(p);
        UpdatePlaneFromPoint();
        ShadowLightShader_SetupGeometryConstants_SimpleShadowClipPlanes(type);
        ShadowLightShader_SetupGeometryConstants_LODTexParams(p);
    }
    LstX* l30 = m30;
    if (l30)
    {
        void* d = g_pCurrentShaderObject_0126f74c->m44;
        if (d)
            l30->Fn(d, g, q, 0, c18, apArg, 0, t, n, 0, 1);
    }
    LstX* l34 = m34;
    if (l34)
    {
        void* d = g_pCurrentShaderObject_0126f74c->m5c;
        if (d)
            l34->Fn(d, g, q, 0, c18, apArg, 0, t, n, 0, 1);
    }
    if (apArg->m10 && (apArg->m10->f & 1))
        m1c->Fn(apArg->m10);
}
}  // namespace fnv_UpdateRenderPass

namespace fnv_PresetFogPasses_1x {
struct StageReturn
{
    int unk00;
    long unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int refs;
    void __thiscall ReturnToPool();
    __forceinline void IncRefCount()
    {
        ++refs;
    }
    __forceinline void DecRefCount()
    {
        --refs;
        if (refs == 0)
            ReturnToPool();
    }
};
void __cdecl AssignStageFromPool(StageReturn*&);
typedef NiPointer<StageReturn> StagePtr;
int __cdecl ConfigureBeamStage(void* apStage, int aiStageNum, int aiAddressValue, int aiMipFilter, int abAniso);
struct RendObj;
struct StageSub
{
    void __thiscall SetNodeValue(int a, int b, int c);
};
void* __cdecl GetFreeRenderStateGroup();
struct RendVtbl
{
    void* f0;
    void(__thiscall* release)(RendObj*);
};
typedef long(__stdcall* ImpFn)(volatile long*);
struct RendObj
{
    RendVtbl* vtbl;
    long unk04;
    int unk08;
    int unk0c;
    int unk10;
    void* f14;
    int f18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    StageSub* f30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    RendObj* f44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    RendObj* f5c;
    int unk60;
    int refs;
    __forceinline void SetPixelShader(RendObj* replacement, ImpFn decrement)
    {
        RendObj* old = f5c;
        if (old != replacement)
        {
            if (old && !decrement(&old->unk04))
                old->vtbl->release(old);
            f5c = replacement;
            if (replacement)
                InterlockedIncrement(&replacement->unk04);
        }
    }
    __forceinline void SetVertexShader(RendObj* replacement, ImpFn decrement)
    {
        RendObj* old = f44;
        if (old != replacement)
        {
            if (old && !decrement(&old->unk04))
                old->vtbl->release(old);
            f44 = replacement;
            if (replacement)
                InterlockedIncrement(&replacement->unk04);
        }
    }
    void ReturnPassToPool();
    __forceinline void IncRefCount()
    {
        ++refs;
    }
    __forceinline void DecRefCount()
    {
        if (--refs == 0)
            ReturnPassToPool();
    }
    __forceinline unsigned int GetStageCount() const
    {
        return f18;
    }
    __forceinline void SetState(int state, int value, int enabled)
    {
        if (!f30)
            f30 = (StageSub*)GetFreeRenderStateGroup();
        f30->SetNodeValue(state, value, enabled);
    }
};

struct RendObj2
{
    void __thiscall NiD3DPass_SetStage(void* a, void* b);
    void __thiscall ReturnPassToPool();
    void __thiscall NiD3DPass_SetPixelShader(RendObj* a);
    void __thiscall NiD3DPass_SetVertexShader(RendObj* a);
};
typedef NiPointer<RendObj> SPtr;
struct PassObj : RendObj
{
    __forceinline void DecRefCount()
    {
        int& r = refs;
        if (--r == 0)
            ReturnPassToPool();
    }
};
typedef NiPointer<PassObj> PassPtr;

extern SPtr g_spFogPass1x_0;
extern SPtr g_spFogPass1x_1;
extern SPtr g_spFogPass1x_2;
extern SPtr g_spFogPass1x_3;
extern RendObj* g_spAmbient1xVertexShader_17;
extern RendObj* g_spFog1xVertexShader_18;
extern RendObj* g_spFog1xVertexShader_32;
extern RendObj* g_spFog1xVertexShader_33;
extern RendObj* g_spFogPassVertexShader_0;
extern RendObj* g_spFogPassVertexShader_1;
extern int g_auiFogPassFlags1x_0, g_uiFogPassFlags_1x_0, g_uiFogPassFlags_0;
extern int g_auiFogPassFlags1x_1, g_uiFogPassFlags_1x_1, g_uiFogPassFlags_1;
extern int g_auiFogPassFlags1x_2, g_uiFogPassFlags_1x_2, g_uiFogPassFlags_2;
extern int g_auiFogPassFlags1x_3, g_uiFogPassFlags_1x_3, g_uiFogPassFlags_3;

// Configures four global render objects by adding a stage if needed, setting pixel/vertex shaders, render states, and associated global values.
// @fnv 0x00be9920
// src: XBOX_RETAIL_PDB 0x00be9920
// pdb: ShadowLightShader::PresetFogPasses_1x | ShadowLightShader_Preset_1x.obj | retail, upstream name already matches, high
// pdb locals: sppass, spstage
void __cdecl ShadowLightShader_PresetFogPasses_1x()
{
    SPtr pRendObj;
    StagePtr stage;
    pRendObj = g_spFogPass1x_0;
    if (pRendObj->GetStageCount() < 1)
    {
        AssignStageFromPool(stage.m_pObject);
        ConfigureBeamStage(stage.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pRendObj.m_pObject)->NiD3DPass_SetStage(pRendObj->f14, stage.m_pObject);
    }
    pRendObj->SetPixelShader(g_spAmbient1xVertexShader_17, InterlockedDecrement);
    pRendObj->SetVertexShader(g_spFogPassVertexShader_0, InterlockedDecrement);
    pRendObj->SetState(27, 1, 1);
    pRendObj->SetState(19, 5, 1);
    pRendObj->SetState(20, 6, 1);
    pRendObj->SetState(15, 0, 1);
    pRendObj->SetState(7, 1, 1);
    pRendObj->SetState(23, 3, 1);
    pRendObj->SetState(14, 0, 1);
    g_auiFogPassFlags1x_0 = 768;
    g_uiFogPassFlags_1x_0 = 0;
    g_uiFogPassFlags_0 = 0x300;

    pRendObj = g_spFogPass1x_1;
    if (pRendObj->GetStageCount() < 1)
    {
        AssignStageFromPool(stage.m_pObject);
        ConfigureBeamStage(stage.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pRendObj.m_pObject)->NiD3DPass_SetStage(pRendObj->f14, stage.m_pObject);
    }
    pRendObj->SetPixelShader(g_spFog1xVertexShader_18, InterlockedDecrement);
    pRendObj->SetVertexShader(g_spFogPassVertexShader_1, InterlockedDecrement);
    pRendObj->SetState(27, 1, 1);
    pRendObj->SetState(19, 5, 1);
    pRendObj->SetState(20, 6, 1);
    pRendObj->SetState(15, 0, 1);
    pRendObj->SetState(7, 1, 1);
    pRendObj->SetState(23, 3, 1);
    pRendObj->SetState(14, 0, 1);
    g_auiFogPassFlags1x_1 = 768;
    g_uiFogPassFlags_1x_1 = 0;
    g_uiFogPassFlags_1 = 0x300;

    pRendObj = g_spFogPass1x_2;
    if (pRendObj->GetStageCount() < 1)
    {
        AssignStageFromPool(stage.m_pObject);
        ConfigureBeamStage(stage.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pRendObj.m_pObject)->NiD3DPass_SetStage(pRendObj->f14, stage.m_pObject);
    }
    pRendObj->SetPixelShader(g_spFog1xVertexShader_32, InterlockedDecrement);
    pRendObj->SetVertexShader(g_spFogPassVertexShader_0, InterlockedDecrement);
    pRendObj->SetState(27, 1, 1);
    pRendObj->SetState(19, 5, 1);
    pRendObj->SetState(20, 6, 1);
    pRendObj->SetState(15, 0, 1);
    pRendObj->SetState(7, 1, 1);
    pRendObj->SetState(23, 3, 1);
    pRendObj->SetState(14, 0, 1);
    g_auiFogPassFlags1x_2 = 2816;
    g_uiFogPassFlags_1x_2 = 0;
    g_uiFogPassFlags_2 = 0x300;

    pRendObj = g_spFogPass1x_3;
    if (pRendObj->GetStageCount() < 1)
    {
        AssignStageFromPool(stage.m_pObject);
        ConfigureBeamStage(stage.m_pObject, 0, 1, 2, 1);
        ((RendObj2*)pRendObj.m_pObject)->NiD3DPass_SetStage(pRendObj->f14, stage.m_pObject);
    }
    pRendObj->SetPixelShader(g_spFog1xVertexShader_33, InterlockedDecrement);
    pRendObj->SetVertexShader(g_spFogPassVertexShader_1, InterlockedDecrement);
    pRendObj->SetState(27, 1, 1);
    pRendObj->SetState(19, 5, 1);
    pRendObj->SetState(20, 6, 1);
    pRendObj->SetState(15, 0, 1);
    pRendObj->SetState(7, 1, 1);
    pRendObj->SetState(23, 3, 1);
    pRendObj->SetState(14, 0, 1);
    g_auiFogPassFlags1x_3 = 2816;
    g_uiFogPassFlags_1x_3 = 0;
    g_uiFogPassFlags_3 = 0x300;
}
}  // namespace fnv_PresetFogPasses_1x
