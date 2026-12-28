// bsshader/imagespaceeffectvatsscan.cpp: free functions (3 functions)
#define FNV64_NIPOINTER_INLINE_BODIES
#include "NiRefObject_inline.h"
#include "../../include/BSShaderManager.h"
#include "../../include/NiColorA.h"
#include "../../include/ImageSpaceTexture.h"

#include "imagespaceeffectvatsscan_decls.h"
#include <new>

inline NiColorA::NiColorA(float fR, float fG, float fB, float fA)
{
    r = fR;
    g = fG;
    b = fB;
    a = fA;
}

// @fnv 0x00bc06c0
void ImageSpaceEffectMultiTexture::Setup(ImageSpaceManager* manager, VatsScanEffectParamLocalForm* params)
{
    SetTextureArrayCount(1);
    pTextures.NiTArray<ImageSpaceTexture*, NiTMallocInterface<ImageSpaceTexture*> >::SetSize(5);
    BSShaderManager::GetTexture("Data\\Textures\\Pipboy3000\\PipboyScanlines.dds", true, g_ISTex0_01201f40, false, false);
    NiTexture* pScanTexture = g_ISTex0_01201f40.m_pObject;
    BSShaderManager::GetTexture("Data\\Textures\\Pipboy3000\\PipboyDistortEffectMap.dds", true, g_ISTex2_01201f48, false,
                                false);
    NiTexture* pDistortTexture = g_ISTex2_01201f48.m_pObject;
    ImageSpaceTexture* pTexture = new ImageSpaceTexture;
    pTextures.SetAt(3, pTexture);
    pTextures.m_pBase[3]->SetTexture(pScanTexture);
    pTextures.m_pBase[3]->NiShader_SetImplementation(3);
    pTexture = new ImageSpaceTexture;
    pTextures.SetAt(4, pTexture);
    pTextures.m_pBase[4]->SetTexture(pDistortTexture);
    pDistortTexture = (NiTexture*)new ImageSpaceTexture;
    pTextures.SetAt(2, (ImageSpaceTexture*&)pDistortTexture);
    pTextures.m_pBase[2]->SetTexture(0);
    char* effect = *(char**)(*(char**)((char*)manager + 8) + 0x12c);
    char* pAdjustedEffect = effect ? effect - 0x6c : 0;
    ImageSpaceShaderParam* pShaderParam = new ImageSpaceShaderParam;
    pShaderParam->AllocateShaderConstants(0, 3);
    pShaderParam->m_eClearFlags = (NiRenderer::ClearFlags)1;
    pShaderParam->SetShaderConstantVector4(1, g_fScanModeVerticalScale, g_fVatsScanParam, g_fScanModeScanlineFrequency, 0.0f);
    pShaderParam->SetShaderConstantVector4(2, g_kVatsScanColor, g_fVatsScanColor_1, g_fVatsScanColor_2, g_fVatsScanColor_3);
    pEffectParamList.SetAt(0, pShaderParam);
    SetEntryRanges(0, 1, 2, 3, 4, 0, 0, 0, 0);
    SetEffectAt(0, (ImageSpaceEffect*)(pAdjustedEffect ? pAdjustedEffect + 0x6c : 0), pShaderParam, 0);
}

struct Unknown
{
    void DestroyThreeTextureEffect_Class();
    void* DestroyIfFlagged(unsigned int);
};
// @fnv 0x00bc06a0
void* Unknown::DestroyIfFlagged(unsigned int flags)
{
    DestroyThreeTextureEffect_Class();
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

class ConstructImageSpaceEffectVatsScan_Class : public ImageSpaceEffect
{
  public:
    ConstructImageSpaceEffectVatsScan_Class();
};

// @fnv 0x00bc0600
// src: GUESS 0x00bc0600 (confidence: medium)
ConstructImageSpaceEffectVatsScan_Class::ConstructImageSpaceEffectVatsScan_Class()
{
    NiColorA kWhiteColor;
    m_ppVirtualMethodTable = (void**)&ThreeTextureEffect_vtable;
    pTextures.SetSize(5);
    kWhiteColor.r = 1.0f;
    bIsActive = false;
    kWhiteColor.g = kWhiteColor.r;
    kWhiteColor.b = kWhiteColor.g;
    kWhiteColor.a = kWhiteColor.b;
    *(NiColorA*)&g_kVatsScanColor = kWhiteColor;
}
