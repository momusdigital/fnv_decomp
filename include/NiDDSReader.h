#pragma once

#include "NiImageReader.h"
#include "NiPixelFormat.h"
class NiBinaryStream;

// pdb: class NiDDSReader, size 0x180 (here 0x154), bases: NiImageReader, 5 members
class NiDDSReader : public NiImageReader
{
public:
    unsigned int m_uiImageHeight;
    unsigned int m_uiImageWidth;
    unsigned int m_uiMipMapLevels;
    bool m_bCubeMap;
    NiPixelFormat m_eFormat;

    void Lock();
    void Unlock();

    __declspec(noinline) bool NiDDSReader_ValidateRGBABitmasks(unsigned int uiRedMask, unsigned int uiGreenMask,
                                            unsigned int uiBlueMask, unsigned int uiAlphaMask,
                                            unsigned int uiBitsPerPixel);
    NiPixelFormat NormalizePixelFormat(NiPixelFormat kFormat);
    bool NiDDSReader_ReadHeader(NiBinaryStream& kIst, unsigned int& uiWidth, unsigned int& uiHeight,
                      NiPixelFormat& kFormat, bool& bMipmap, unsigned int& uiFaces);
};
