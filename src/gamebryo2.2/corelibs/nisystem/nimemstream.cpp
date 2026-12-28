
// src/gamebryo2.2/corelibs/nisystem/nimemstream.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nisystem/nimemstream.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiMemStream.h"

// @fnv 0x00aa2d70
// src: EXE 0x00aa2d70
void __thiscall NiMemStream::ScalarDeletingDestructor(int iNumBytes)
{
    int iValue = m_uiPos + iNumBytes;
    if (iValue >= 0 && iValue < m_uiSize)
    {
        m_uiPos = (unsigned int)iValue;
        m_uiAbsoluteCurrentPos = (unsigned int)iValue;
    }
}

void* __cdecl _NiMalloc(unsigned int size);
void __cdecl _NiFreeAlias(void* p);
void* __cdecl _memmove(void* dst, const void* src, unsigned int count);

// @fnv 0x00aa2dd0
// src: XBOX_RETAIL_PDB 0x00aa2dd0
// pdb: NiMemStream::MemWrite | NiMemStream.obj | retail, upstream name already matches, high
// pdb params: pBuffer, uiBytes
// pdb locals: uiUnwrittenBytes, pNewBuffer, uiNewSize
unsigned int __thiscall NiMemStream::MemWrite(const void* pBuffer, unsigned int uiBytes)
{
    if (m_bFlag20)
        return 0;

    unsigned int freeSpace = m_uiSize - m_uiPos;
    if (uiBytes > freeSpace)
    {
        unsigned int oldEnd = m_uiSize;
        unsigned int newSize;
        if (uiBytes <= oldEnd + freeSpace)
            newSize = oldEnd * 2;
        else
            newSize = (oldEnd - freeSpace) + uiBytes;

        void* newBuffer = _NiMalloc(newSize);
        _memmove(newBuffer, m_pBuffer, m_kRayEnd);
        _NiFreeAlias(m_pBuffer);
        m_pBuffer = (char*)newBuffer;
        m_uiSize = newSize;
    }

    _memmove(m_pBuffer + m_uiPos, pBuffer, uiBytes);
    m_uiPos += uiBytes;
    if (m_uiPos > m_kRayEnd)
        m_kRayEnd = m_uiPos;

    return uiBytes;
}

namespace fnv_ReadNoSwap {
extern "C" void* __cdecl _memmove(void* dest, const void* src, unsigned int size);

// Copies up to count bytes from the stream's buffer at m_pos into dest, advances m_pos, and returns the number of bytes copied.
// @fnv 0x00aa2e60
// src: XBOX_DEBUG_PDB 0x00aa2e60
// pdb: NiMemStream::ReadNoSwap | NiMemStream.obj | debug, upstream name already matches, high
// pdb params: pkThis, pvBuffer, uiBytes, __formal, __formal
unsigned int NiMemStream_ReadNoSwap(NiMemStream* stream, void* dest, unsigned int count)
{
    unsigned int available = stream->m_kRayEnd - stream->m_uiPos;
    if (count > available)
        count = available;
    _memmove(dest, stream->m_pBuffer + stream->m_uiPos, count);
    stream->m_uiPos += count;
    return count;
}
}  // namespace fnv_ReadNoSwap

int __cdecl NiBinaryStream_DoByteSwap(void*, unsigned int, void*, void*);
// Copies up to uLen bytes from the stream's buffer at its current position into pData, advances the position, and calls SwapBufferBySizes on the data.
// @fnv 0x00aa2ec0
// src: XBOX_RETAIL_PDB 0x00aa2ec0
// pdb: NiMemStream::ReadAndSwap | NiMemStream.obj | retail, upstream name already matches, high
// pdb params: pkThis, pvBuffer, uiBytes, puiComponentSizes, uiNumComponents
// pdb locals: uiBytesRead
unsigned int __cdecl NiMemStream_ReadAndSwap(NiMemStream* pkThis, void* pvBuffer, unsigned int uiBytes, void* puiComponentSizes,
                                  void* uiNumComponents)
{
    if (uiBytes <= 0)
        return 0;
    unsigned int uiPosition = pkThis->m_uiPos;
    unsigned int uiAvailable = pkThis->m_kRayEnd - uiPosition;
    unsigned int uiCopied = uiBytes;
    if (uiCopied > uiAvailable)
        uiCopied = uiAvailable;
    char* pBufferBase = pkThis->m_pBuffer;
    _memmove(pvBuffer, pBufferBase + uiPosition, uiCopied);
    pkThis->m_uiPos += uiCopied;
    NiBinaryStream_DoByteSwap(pvBuffer, uiBytes, puiComponentSizes, uiNumComponents);
    return uiCopied;
}

// Copies uSize bytes from pSrc into a temporary buffer, passes it to SwapBufferBySizes, writes it to pStream, frees the buffer and returns the write result.
// @fnv 0x00aa2f20
// src: XBOX_RETAIL_PDB 0x00aa2f20
// pdb: NiMemStream::WriteAndSwap | NiMemStream.obj | retail, upstream name already matches, high
// pdb params: pkThis, pvBuffer, uiBytes, puiComponentSizes, uiNumComponents
// pdb locals: uiBytesWritten, pucTmpArray
unsigned int __cdecl NiMemStream_WriteAndSwap(NiMemStream* pkThis, const void* pvBuffer, unsigned int uiBytes, void* puiComponentSizes, void* uiNumComponents)
{
    if (uiBytes <= 0)
        return 0;
    void* pBuffer = _NiMalloc(uiBytes);
    _memmove(pBuffer, pvBuffer, uiBytes);
    NiBinaryStream_DoByteSwap(pBuffer, uiBytes, puiComponentSizes, uiNumComponents);
    unsigned int uRet = pkThis->MemWrite(pBuffer, uiBytes);
    _NiFreeAlias(pBuffer);
    return uRet;
}

namespace fnv_SetSwapMode {
extern "C" void __cdecl NiMemStream_ReadNoSwap(void*);
extern "C" void __cdecl NiMemStream_WriteNoSwap(void*);
extern "C" void __cdecl NiMemStream_ReadAndSwap(void*);
extern "C" void __cdecl NiMemStream_WriteAndSwap(void*);

}  // namespace fnv_SetSwapMode

// Assigns the read and write function pointers based on bDoSwap, choosing one pair of handlers or the other.
// @fnv 0x00aa2f80
void NiMemStream::SetSwapMode(bool bDoSwap)
{
    using namespace fnv_SetSwapMode;
    if (bDoSwap)
    {
        m_pfnRead = (NIBINARYSTREAM_READFN)(void(__cdecl*)(void*))NiMemStream_ReadAndSwap;
        m_pfnWrite = (NIBINARYSTREAM_WRITEFN)(void(__cdecl*)(void*))NiMemStream_WriteAndSwap;
    }
    else
    {
        m_pfnRead = (NIBINARYSTREAM_READFN)(void(__cdecl*)(void*))NiMemStream_ReadNoSwap;
        m_pfnWrite = (NIBINARYSTREAM_WRITEFN)(void(__cdecl*)(void*))NiMemStream_WriteNoSwap;
    }
}

// @fnv 0x00aa2ea0
// src: XBOX_DEBUG_PDB 0x00aa2ea0
// pdb: NiMemStream::WriteNoSwap | NiMemStream.obj | debug, upstream name already matches, high
// pdb params: pkThis, pvBuffer, uiBytes, __formal, __formal
void __cdecl NiMemStream_WriteNoSwap(NiMemStream* pThis, const void* pData, unsigned int uLen)
{
    pThis->MemWrite(pData, uLen);
}

struct NiAlloc
{
    void __thiscall MemoryManager_Deallocate(void* apMem);
};
extern NiAlloc g_memoryManager_011f6238_2;
void __cdecl NiFree_00aa10f0(void* ptr);

extern void* NiMemStream_vftable[];

// Scalar deleting destructor: release the owned buffer, destroy the base, and optionally free the stream.
// @fnv 0x00aa2d90
// pdb: NiMemStream::MemRead | NiMemStream.obj | retail, object-file run extension, low
// pdb params: pBuffer, uiBytes
// pdb locals: uiUnreadBytes
void* __fastcall DestroyNiMemStream(NiMemStream* stream, void*, unsigned int flags)
{
    *(void***)stream = NiMemStream_vftable;
    if (!stream->m_bFlag20 && !stream->m_bFlag21)
    {
        NiFree_00aa10f0(stream->m_pBuffer);
    }
    stream->NiBinaryStream::~NiBinaryStream();
    if (flags & 1)
        g_memoryManager_011f6238_2.MemoryManager_Deallocate(stream);
    return stream;
}
