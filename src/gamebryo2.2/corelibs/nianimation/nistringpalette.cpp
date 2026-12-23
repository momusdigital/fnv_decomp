
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/nistringpalette.cpp

#include "../../../../include/NiObject.h"
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiStream.h"

extern "C" void* NiStringPalette_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83105548 (old: g_011f3f30)

// Returns the address of the global NiStringPalette_ms_RTTI.
// @fnv 0x00a47140
// src: COMMUNITY 0x00a47140
void* __cdecl NiStringPalette_GetRTTI()
{
    return &NiStringPalette_ms_RTTI;
}

void __cdecl _NiFreeAlias(void*);
void __cdecl _delete(void*, unsigned int);
extern int NiStringPalette_vftable; // src: EXE 0x0109832c (old: DAT_0109832c)
struct NiStringPalette_View2 : NiObject // src: XBOX_RETAIL_PDB 0x82bb12a8 (old: S_00a47190)
{
    void* m_08;
    int m_0C;
    int m_10;
    void* DestroyAndFree(unsigned int);
};
// Frees m_08, destroys the NiRefObject base, and deletes this with size 0x14 when flag bit 0 is set.
// @fnv 0x00a47190
// pdb: NiStringPalette::`scalar deleting destructor' | NiStringPalette.obj | retail, object-file gap fill, high
void* NiStringPalette_View2::DestroyAndFree(unsigned int auiFlags)
{
    void* p = m_08;
    *(void**)this = (void*)&NiStringPalette_vftable;
    _NiFreeAlias(p);
    this->NiRefObject::~NiRefObject();
    if (auiFlags & 1)
        _delete(this, 0x14);
    return this;
}

inline unsigned int NiBinaryStream::BinaryRead(void* pvBuffer, unsigned int uiBytes,
                                              unsigned int* puiComponentSize, unsigned int uiNumComponents)
{
    unsigned int uiRead = (*reinterpret_cast<ReadFunction*>(reinterpret_cast<char*>(this) + 8))(
        this, pvBuffer, uiBytes, puiComponentSize, uiNumComponents);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 4) += uiRead;
    return uiRead;
}

inline NiBinaryStream& NiStream::Istr()
{
    return **reinterpret_cast<NiBinaryStream**>(reinterpret_cast<char*>(this) + 0x24c);
}
// Reads uiNumEls bytes into pValue through the stream's input reader and advances the input position by the bytes read.
// @fnv 0x00a471d0
// src: XBOX_PDB 0x00a471d0
// pdb: NiStreamLoadBinary<char> | NiStringPalette.obj | retail, call graph (shared callers), high
// pdb params: binstream, value, uiNumEls
void NiStreamLoadBinary_char(NiStream* kStream, unsigned char* pValue, unsigned int uiNumEls)
{
    NiBinaryStream* __restrict input = &kStream->Istr();
    unsigned int size = 1;
    input->BinaryRead(pValue, uiNumEls, &size, 1);
}

inline unsigned int NiBinaryStream::Write(const void* pvBuffer, unsigned int uiBytes,
                                         unsigned int* puiComponentSize, unsigned int uiNumComponents)
{
    unsigned int uiWritten = (*reinterpret_cast<WriteFunction*>(reinterpret_cast<char*>(this) + 12))(
        this, pvBuffer, uiBytes, puiComponentSize, uiNumComponents);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 4) += uiWritten;
    return uiWritten;
}
inline NiBinaryStream* NiStream::GetBinaryStream()
{
    return *reinterpret_cast<NiBinaryStream**>(reinterpret_cast<char*>(this) + 0x250);
}
template <class T> inline void WriteBinaryArray(NiBinaryStream& kStream, const T* pkValue, unsigned int uiNumEls)
{
    unsigned int uiSize = sizeof(T);
    kStream.Write(pkValue, uiNumEls * sizeof(T), &uiSize, 1);
}
template <class T> inline void SerializeValue(NiStream& kStream, const T& kValue)
{
    WriteBinaryArray(*kStream.GetBinaryStream(), &kValue, 1);
}
template <class T> inline void SerializeValue(NiStream& kStream, const T* pkValue, unsigned int uiNumEls)
{
    WriteBinaryArray(*kStream.GetBinaryStream(), pkValue, uiNumEls);
}
struct S_00a47210 : NiObject
{
    char* m_pcData;
    int unk0C;
    unsigned int m_uiSize;
    void WriteToStream(NiStream& kStream);
};
// Links the object to the stream, writes m_uiSize, then writes m_pcData bytes if the size is nonzero, and writes m_uiSize again.
// @fnv 0x00a47210
// pdb: NiStringPalette::SaveBinary | NiStringPalette.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiStringPalette::NiStringPalette
// pdb params: kStream
// pdb locals: uiStreamedSize
void S_00a47210::WriteToStream(NiStream& kStream)
{
    NiObject::LinkObject(kStream);
    unsigned int uiSize = m_uiSize;
    SerializeValue(kStream, uiSize);
    if (uiSize > 0)
        SerializeValue(kStream, m_pcData, uiSize);
    SerializeValue(kStream, m_uiSize);
}

struct NiStringPalette_View : NiStringPalette_View2 // src: XBOX_RETAIL_PDB 0x82bb1170 (old: S_00a470c0)
{
    bool NiStringPalette_IsEqual(NiStringPalette_View* pkObject);
};

// Compares this object with another: checks the base comparison, matching m_0C and m_10, then byte-compares m_0C bytes at m_08; returns true if all match.
// @fnv 0x00a470c0
// src: GAMEBRYO_LIB 0x00a470c0
// pdb: NiStringPalette::IsEqual | NiStringPalette.obj | retail, upstream name already matches, high
// pdb params: pkObject
// pdb locals: pkDest
bool NiStringPalette_View::NiStringPalette_IsEqual(NiStringPalette_View* pkObject)
{
    if (IsSameAs(pkObject) && pkObject->m_0C == m_0C && pkObject->m_10 == m_10)
    {
        unsigned int size = (unsigned int)m_0C;
        if (size <= 0)
            goto pass;
        unsigned char* p1 = (unsigned char*)m_08;
        unsigned char* p2 = (unsigned char*)pkObject->m_08;
        while (size >= 4)
        {
            if (*(unsigned int*)p2 != *(unsigned int*)p1)
                goto fail;
            size -= 4;
            p1 += 4;
            p2 += 4;
        }
        if (size == 0)
            goto pass;
        if (*p1 != *p2)
            goto fail;
        if (size <= 1)
            goto pass;
        if (p1[1] != p2[1])
            goto fail;
        if (size <= 2)
            goto pass;
        if (p1[2] != p2[2])
            goto fail;
    pass:
        return true;
    }
fail:
    return false;
}

struct NiStringPalette_View3 : NiObject // src: EXE 0x0109832c (old: S_00a47150_Obj)
{
    void* m_08;
    int m_0C;
    int m_10;
    NiStringPalette_View3() throw()
    {
        m_08 = 0;
        m_0C = 0;
        m_10 = 0;
    }
    virtual ~NiStringPalette_View3() throw();
};
// Allocates and constructs a new NiStringPalette_View3 via its operator new and returns the pointer.
// @fnv 0x00a47150
// src: EXE 0x00a47150
// pdb: NiStringPalette::CreateObject | NiStringPalette.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiStringPalette_View3* __cdecl NiStringPalette_CreateObject()
{
    return new NiStringPalette_View3;
}

void* __cdecl _NiMalloc_2(unsigned int size);
__forceinline void NiBinaryStream::ReadComp(void* data, unsigned int byteCount, unsigned int componentSize)
{
    unsigned int elementSize = componentSize;
    BinaryRead(data, byteCount, &elementSize, 1);
}
class FUN_00a472b0_cls : public NiObject
{
  public:
    void* m_pBuf08;
    unsigned int m_uiCount0C, m_uiExtra10;
    void ReadFromStream(NiStream* stream);
};
// Reads a count and extra value from the stream, allocates a buffer of that count and reads it in.
// @fnv 0x00a472b0
// pdb: NiStringPalette::LoadBinary | NiStringPalette.obj | retail, object-file run extension, low
// pdb params: kStream
void FUN_00a472b0_cls::ReadFromStream(NiStream* stream)
{
    NiObject::LoadBinary(*stream);
    stream->Istr().ReadComp(&m_uiCount0C, 4, 4);
    if (m_uiCount0C > 0)
    {
        m_pBuf08 = _NiMalloc_2(m_uiCount0C);
        stream->Istr().ReadComp(m_pBuf08, m_uiCount0C, 1);
    }
    stream->Istr().ReadComp(&m_uiExtra10, 4, 4);
}
