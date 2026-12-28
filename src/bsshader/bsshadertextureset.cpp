// bsshader/bsshadertextureset.cpp: BipedAnim, BSShaderTextureSet (8 functions)
#include "NiRefObject_inline.h"

#include "../../include/BIPED_BONE.h"
#include "bsshadertextureset_types_BipedAnim.h"
#include "../../include/NiTexture.h"
#include "../../include/NiPointer.h"
#include "bsshadertextureset_decls.h"
#include "../../include/BSShaderManager.h"
#include "../../include/BSShaderTextureSet.h"
#include "../../include/BSTextureSet.h"
#include "../../include/NiBinaryStream.h"
#include "../../include/NiStream.h"

// @fnv 0x004ab230
#pragma optimize("", off)
#pragma optimize("y", off)
NiNode* BipedAnim::GetBoneNode(BIPED_BONE boneIndex)
{
    return bone[boneIndex].pParent;
}
#pragma optimize("y", on)
#pragma optimize("", on)

// Looks up the texture name for a texture type, resolves it via BSShaderManager::GetTexture, and assigns it to textureOut with refcount handling.
// @fnv 0x00ba87f0
void BSShaderTextureSet::GetTexture(BSShaderProperty::TextureTypeEnum textureType, NiPointer<NiTexture>& textureOut)
{
    NiPointer<NiTexture> texture;
    register const char* textureName = GetTexture(textureType);
    if (textureName)
        BSShaderManager::GetTexture(textureName, true, texture, true, textureType == BSShaderProperty::TEXTYPE_ENV);
    if (textureOut.m_pObject != texture.m_pObject)
    {
        NiTexture* previous = textureOut.m_pObject;
        if (previous && InterlockedDecrement(reinterpret_cast<volatile long*>(&previous->m_uiRefCount)) == 0)
            previous->DeleteThis();
        textureOut.m_pObject = texture.m_pObject;
        if (texture.m_pObject)
            InterlockedIncrement(reinterpret_cast<volatile long*>(&texture.m_pObject->m_uiRefCount));
    }
}

// @fnv 0x00ba88d0
// src: XBOX_RETAIL_PDB 0x00ba88d0
// pdb: BSShaderTextureSet::LoadBinary | BSShaderTextureSet.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: index, pcstring, count, i
void BSShaderTextureSet::LoadBinary(NiStream& kStream)
{
    NiObject::LoadBinary(kStream);
    int count = 0;
    char* pcstring = 0;
    NiBinaryStream* pkStream = kStream.m_pkIstr;
    {
        unsigned int uiBytesRead = 4;
        pkStream->m_uiAbsoluteCurrentPos += pkStream->m_pfnRead(pkStream, &count, 4, &uiBytesRead, 1);
    }
    for (int i = 0; i < count; ++i)
    {
        kStream.ReadStreamString(pcstring);
        if (i >= 0)
        {
            reinterpret_cast<BSStringT<char>*>(names)[i].Set(pcstring, 0);
        }
        NiFree(pcstring);
        pcstring = 0;
    }
}

// @fnv 0x00ba89e0
// src: XBOX_DEBUG_PDB 0x00ba89e0
// pdb: BSShaderTextureSet::SetTextureFilename | BSShaderTextureSet.obj | debug, vtable slot, medium
// pdb params: aiType, apFilename
void BSShaderTextureSet::SetTexture(BSShaderProperty::TextureTypeEnum aiType, const char* apFilename)
{
    reinterpret_cast<BSStringT<char>*>(names)[aiType].Set(apFilename, 0);
}

// @fnv 0x00ba87e0
// src: XBOX_RETAIL_PDB 0x00ba87e0
// pdb: BSShaderTextureSet::GetTexture | BSShaderTextureSet.obj | retail, upstream name already matches, high
// pdb params: aiType, aspTexture
// pdb locals: sptexture, pcfilename
const char* BSShaderTextureSet::GetTexture(BSShaderProperty::TextureTypeEnum textureType)
{
    return reinterpret_cast<BSStringT<char>*>(names)[textureType].pString;
}

void __cdecl NiObject_RegisterStreamables(int a);
// @fnv 0x00a81fe0
// src: XBOX_DEBUG_PDB 0x00a81fe0
// pdb: BSTextureSet::RegisterStreamables | BSShaderTextureSet.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl BSTextureSet_RegisterStreamables(int kStream)
{
    NiObject_RegisterStreamables(kStream);
}

void nullsub_3();

// @fnv 0x00a724d0
// src: XBOX_DEBUG_PDB 0x00a724d0
// pdb: NiInterpolator::LinkObject | NiInterpolator.obj | debug, upstream name already matches, high
// pdb params: kStream
void NiInterpolator_LinkObject()
{
    nullsub_3();
}

template <class T> inline void NiStreamSaveBinaryBA89(NiBinaryStream* pkStream, const T& value)
{
    unsigned int uiSize = sizeof(T);
    pkStream->m_uiAbsoluteCurrentPos += pkStream->m_pfnWrite(pkStream, &value, sizeof(T), &uiSize, 1);
}

// Links the object into the stream, writes the texture count 6, and writes each of the six texture name strings to the stream.
// @fnv 0x00ba8970
// src: XBOX_RETAIL_PDB 0x00ba8970
// pdb: BSShaderTextureSet::SaveBinary | BSShaderTextureSet.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: i
void BSShaderTextureSet::SaveBinary(NiStream& kStream)
{
    NiObject::SaveBinary(kStream);

    unsigned int uiTextureCount = 6;
    NiStreamSaveBinaryBA89(kStream.m_pkOstr, uiTextureCount);

    for (int i = 0; i < 6; i++)
        kStream.WriteStreamString(reinterpret_cast<BSStringT<char>*>(names)[i].pString);
}
