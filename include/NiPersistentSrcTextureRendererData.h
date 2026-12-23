#pragma once

#include "NiTexture.h"
#include "NiObject.h"
#include "NiPixelFormat.h"
#include "NiPalette.h"

class ViewerArray;

class NiTexture::RendererData : public NiObject
{
public:
    virtual ~RendererData();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();

    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    NiPixelFormat m_kPixelFormat;
    unsigned char DegradePriorityRange[8]; // src: XBOX_RETAIL_PDB +0x58 (old: unk58)
};

// pdb: class NiPersistentSrcTextureRendererData, size 0x94, bases: NiTexture::RendererData, 13 members
class NiPersistentSrcTextureRendererData : public NiTexture::RendererData
{
public:
    virtual ~NiPersistentSrcTextureRendererData();
    virtual const NiRTTI* GetRTTI() const;
    virtual void LoadBinary(NiStream& stream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);
    virtual void AllocateMipMap(unsigned int levels, unsigned int faces, unsigned int bytes);
    virtual void FreePixelData();

    void LinkPalette(NiStream& stream);
    void AppendToStrings(ViewerArray* pkStrings);
    bool NiPersistentSrcTextureRendererData_RegisterStreamables(NiStream& stream);
    bool NiPersistentSrcTextureRendererData_IsEqual(NiObject* object);
    void NiPersistentSrcTextureRendererData_SaveBinary(NiStream& stream);
    unsigned int GetWidth(unsigned int level = 0) const;
    unsigned int GetHeight(unsigned int level = 0) const;
    const unsigned int& GetMipmapLevels() const;
    const unsigned int& GetFaces() const;
    unsigned int GetTotalSizeInBytes() const;
    unsigned int GetFaceSizeInBytes() const;

    static NiRTTI ms_kRTTI;

    unsigned char* m_pucPixels;
    unsigned int* m_puiWidth;
    unsigned int* m_puiHeight;
    unsigned int* m_puiOffsetInBytes;
    unsigned int m_uiPadOffsetInBytes; // src: XBOX_RETAIL_PDB +0x70 (old: m_uiPixelDataSize)
    unsigned int m_uiMipmapLevels;
    unsigned int m_uiPixelStride;
    unsigned int m_uiFaces;
    int m_eTargetPlatform; // src: XBOX_RETAIL_PDB +0x80 (old: m_iPaletteFormat)
    unsigned char* m_pucPristinePixels; // src: XBOX_RETAIL_PDB +0x84 (old: m_pucPaletteData)
    unsigned int m_uiPristineMaxOffsetInBytes; // src: XBOX_RETAIL_PDB +0x88 (old: m_uiPaletteSize)
    unsigned int m_uiPristinePadOffsetInBytes; // src: XBOX_RETAIL_PDB +0x8c (old: m_uiPaletteEntryCount)
    NiPalette* m_spPalette;
};
