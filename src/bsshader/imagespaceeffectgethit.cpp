// bsshader/imagespaceeffectgethit.cpp: Standin (4 functions)

#include "imagespaceeffectgethit_types_ImageSpaceEffectGetHit.h"
#include "imagespaceeffectgethit_types_ImageSpaceShaderParam.h"
#include "../../include/MemoryManager.h"
#include "../../include/ImageSpaceManager.h"
#include "imagespaceeffectgethit_decls.h"
extern MemoryManager g_memoryManager;

// The original out-of-line SetAt (0x00ba3aa0) does not alias other effect arrays.
template <>
__declspec(noalias) void NiTArray<GetHitEffectParamLocalForm*, NiTMallocInterface<GetHitEffectParamLocalForm*> >::SetAt(
    unsigned int index, GetHitEffectParamLocalForm* const& element);

// Updates two shader parameters from global constants using a computed angle, sets g_fBlurBase, and returns true.
// @fnv 0x00c03740
bool ImageSpaceEffectWithTwoTextures::UpdateParams(GetHitEffectParamLocalForm* param)
{
    ImageSpaceShaderParam* shader = reinterpret_cast<ImageSpaceShaderParam*>(pEffectParamList.m_pBase[3]);
    float angle = static_cast<float>(g_fShaderTimeSeconds / kDouble_3600 * kDouble_6p28318);
    shader->SetShaderConstantVector4(0, 0.0f, 0.0f, g_fGetHitEffectIntensity * g_fHitEffectBlurScale, g_fGetHitEffectIntensity);
    float cosine = static_cast<float>(cos(angle));
    float sine = static_cast<float>(sin(angle));
    shader->SetShaderConstantVector4(1, sine * g_fHighestDoubleVisionValue, cosine * g_fHighestDoubleVisionValue, 1.0f, 1.0f);
    g_fBlurBase = kFloat_2_010162c0;
    return true;
}

// @fnv 0x00c03810
ImageSpaceEffectWithTwoTextures::ImageSpaceEffectWithTwoTextures()
{
    pTextures.SetSize(4);  // 0x00a90180: the folded NiTArray<T>::SetSize
}

struct Standin
{
    void DestroyTextureAndReferenceMaps_Class();
    void* ReleaseIfFlagged(unsigned int);
};
// Calls DestroyTextureAndReferenceMaps_Class, then if bit 0 of flags is set deallocates this via g_memoryManager, and returns this.
// @fnv 0x00c03890
void* Standin::ReleaseIfFlagged(unsigned int flags)
{
    DestroyTextureAndReferenceMaps_Class();
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

inline ImageSpaceEffect* ImageSpaceManager::GetEffect(int index)
{
    return reinterpret_cast<NiTPrimitiveArray<ImageSpaceEffect*>*>(pEffectList)->m_pBase[index];
}

// Sets texture and parameter arrays, configures four effect slots, and creates shader constants for the fourth slot.
// @fnv 0x00c038b0
void ImageSpaceEffectWithTwoTextures::Setup(ImageSpaceManager* manager, GetHitEffectParamLocalForm* param)
{
    SetTextureArrayCount(4);
    pTextures.SetSize(4);
    pEffectParamList.SetAt(0, 0);
    SetEffectParamAt(0, 1, 0);
    SetEffectAt(0, manager->GetEffect(34), 0, 2);
    pEffectParamList.SetAt(1, 0);
    SetEffectAt(1, 2, 3, 0, 0);
    SetEffectAt(1, manager->GetEffect(17), 0, 2);
    pEffectParamList.SetAt(2, 0);
    SetEffectAt(2, 2, 3, 0, 0);
    SetEffectAt(2, manager->GetEffect(17), 0, 2);
    ImageSpaceShaderParam* shaderParam = new ImageSpaceShaderParam;
    shaderParam->AllocateShaderConstants(0, 2);
    shaderParam->m_bTextureFlags[2] = false;
    pEffectParamList.SetAt(3, shaderParam);
    SetEffectAt(3, 1, 2, 0, 0);
    SetEffectAt(3, manager->GetEffect(44), shaderParam, 0);
}
