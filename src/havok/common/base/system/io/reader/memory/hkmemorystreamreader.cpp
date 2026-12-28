
// src/havok/common/base/system/io/reader/memory/hkmemorystreamreader.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/system/io/reader/memory/hkmemorystreamreader.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../../include/hkBaseObject.h"
#include "../../../../../../../../include/hkBool.h"
#include "../../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../../include/hkMemoryRouter.h"

// hkMemoryRouter is the shared router layout: TLS accessor 0x00c85750, heap at +0x10.


struct GetCurrentOffset_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int __thiscall GetCurrentOffset();
};

// @fnv 0x00e059e0
int __thiscall GetCurrentOffset_Class::GetCurrentOffset()
{
    if (m_14 >= 0)
    {
        m_0c = m_14;
        return 0;
    }
    return 1;
}

// pdb: class hkMemoryStreamReader, size 0x1c (here 0x18), bases: hkStreamReader, 5 members
struct hkMemoryStreamReader
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    unsigned char* __thiscall IsSupported(unsigned char* supported);
};

// @fnv 0x00e059c0
unsigned char* __thiscall hkMemoryStreamReader::IsSupported(unsigned char* supported)
{
    *supported = (m_10 != 0);
    return supported;
}

hkMemoryRouter* __cdecl _D1A0E0GetMemoryRouter();

struct ScalarDeletingDestructor_Class : hkMemoryStreamReader
{
    void __thiscall hkMemoryStreamReader_Destruct();
    hkMemoryStreamReader* __thiscall ScalarDeletingDestructor(int flags);
};

hkMemoryStreamReader* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(int flags)
{
    hkMemoryStreamReader_Destruct();

    if (flags & 1)
    {
        hkMemoryRouter* router = _D1A0E0GetMemoryRouter();
        router->heap().blockFree(this, (unsigned short)m_04);
    }

    return this;
}

struct hkMemoryStreamReader_setMark_Class
{
    int unk00;
    int unk04;
    int unk08;
    int m_0c;
    int unk10;
    int m_14;
    unsigned char* hkMemoryStreamReader_setMark(unsigned char* supported);
};

// @fnv 0x00e059d0
// src: HAVOK_LIB 0x00e059d0
unsigned char* hkMemoryStreamReader_setMark_Class::hkMemoryStreamReader_setMark(unsigned char* supported)
{
    m_14 = m_0c;
    return 0;
}

// hkMemoryStreamReader_seekTellSupported: sets the flag byte pointed to by the argument to 1 and returns the argument.
// @fnv 0x00e05a00
// src: HAVOK_SRC 0x00e05a00
unsigned char* __stdcall hkMemoryStreamReader_seekTellSupported(unsigned char* supported)
{
    *supported = 1;
    return supported;
}

// The stream's end/current integers are at +0x0c/+0x10; this is a stream state view.
class MemoryStreamEndState
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int m_iEnd;
    int m_iCurrent;

    hkBool IsNotAtEnd() const;
};

// @fnv 0x00e059a0
hkBool MemoryStreamEndState::IsNotAtEnd() const
{
    return m_iEnd != m_iCurrent + 1;
}

struct hkMemoryStreamReader_seek_Class : hkMemoryStreamReader
{
    int __thiscall hkMemoryStreamReader_seek(int arg4, int mode);
};
// Computes a new stream position from arg4 and mode, clamps it to [0, m_10], stores it in m_0c and returns whether clamping occurred.
// @fnv 0x00e05a10
// src: HAVOK_LIB 0x00e05a10
int __thiscall hkMemoryStreamReader_seek_Class::hkMemoryStreamReader_seek(int aiOffset, int mode)
{
    int edx = -1;
    switch (mode)
    {
    case 0:
        edx = aiOffset;
        break;
    case 1:
        edx = m_0c + aiOffset;
        break;
    case 2:
        edx = m_10 - aiOffset;
        break;
    }
    int result = 0;
    if (edx < 0)
    {
        edx = 0;
        result = edx + 1;
    }
    else
    {
        int esi = m_10;
        if (edx > esi)
        {
            edx = esi;
            result = 1;
        }
    }
    m_0c = edx;
    return result;
}

struct GetValue_FnvCpu_FUN_CpuObject
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    int value;
    int GetValue();
};
// @fnv 0x00e05a70
// src: GUESS 0x00e05a70 (confidence: low)
int GetValue_FnvCpu_FUN_CpuObject::GetValue()
{
    return value;
}

struct ArchiveFile
{
    virtual void first();
    virtual void second();
    virtual void third();
    virtual unsigned char* checkState(unsigned char* state);

    int m_04;
    unsigned char* m_08;
    int m_0c;
    int m_10;

    int __thiscall ReadFromBuffer(void* destination, int count);
};
extern "C" void __cdecl hkString_memCpy(void* destination, const void* source, int count);

// @fnv 0x00e05a80
// src: XBOX_RETAIL_PDB 0x00e05a80
// pdb: ArchiveFile::ReadFromBuffer | Archive_Xenon.obj | retail, upstream name already matches, high; only the method name matches, on a class other than the PDB class, so its parameter names are not applied
// pdb params (unverified): apReadBuffer, aiByteCount
// pdb locals (unverified): uiAvailBufferBytes, uiRead, ioffset, iarchivePos, ialignedArchivePos, iamountRead, isizeToRead
int __thiscall ArchiveFile::ReadFromBuffer(void* destination, int count)
{
    unsigned char state;
    if (*checkState(&state))
    {
        int remaining = m_10 - m_0c;
        int copied = count < remaining ? count : remaining;
        hkString_memCpy(destination, m_08 + m_0c, copied);
        m_0c += copied;
        if (copied == 0 && count != 0)
            m_0c = m_10 + 1;
        return copied;
    }
    return 0;
}

struct skip_Class : hkMemoryStreamReader
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual unsigned char* IsNotAtEnd(unsigned char* value);
    virtual void vf10();
    virtual int ReadBytes(int nbytes);
};

// @fnv 0x00e05af0
// src: XBOX_RETAIL_PDB 0x00e05af0
// pdb: hkMemoryStreamReader::skip | hkMemoryStreamReader.obj | retail, vtable slot, high
// pdb params: nbytes
int __thiscall skip_Class::ReadBytes(int nbytes)
{
    int local;
    unsigned char* result = IsNotAtEnd(((unsigned char*)&local) + 3);

    if (*result != 0)
    {
        int count = m_0c - m_08;

        if (nbytes < count)
            count = nbytes;

        m_08 += count;

        if (count == 0 && nbytes != 0)
            m_08 = m_0c + 1;

        return count;
    }

    return 0;
}

namespace hkRouterE05B {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();
}
void* __cdecl AllocateWithHeader(hkMemoryAllocator& kAlloc, int iNumBytes) throw();
void __cdecl hkString_memCpy(void* pvDst, const void* pvSrc, int iNumBytes) throw();

class hkMemoryStreamReader_View : public hkReferencedObject
{
  public:
    void* m_data;
    int unk0C;
    int m_iElementCount;
    int unk14;
    int m_external;

    hkMemoryStreamReader_View(void* mem, int memSize, int mt) throw();
    virtual ~hkMemoryStreamReader_View() throw();
};

// Stores size and external flag; if not external, allocates size bytes from the router heap and copies data into it, otherwise keeps the data pointer.
// @fnv 0x00e05b40
// src: XBOX_RETAIL_PDB 0x00e05b40
// pdb: hkMemoryStreamReader::hkMemoryStreamReader | hkMemoryStreamReader.obj | retail, object-file gap fill, high
// pdb params: mem, memSize, mt
hkMemoryStreamReader_View::hkMemoryStreamReader_View(void* mem, int memSize, int mt) throw()
{
    unk0C = 0;
    m_iElementCount = memSize;
    unk14 = -1;
    m_external = mt;
    if (!mt)
    {
        m_data = AllocateWithHeader(hkRouterE05B::hkMemoryRouter_getInstance().heap(), memSize);
        hkString_memCpy(m_data, mem, memSize);
    }
    else
    {
        m_data = mem;
    }
}

namespace fnv_hkMemoryStreamReader {
extern "C" hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();
void __cdecl hkMemoryRouter_easyFree(hkMemoryAllocator* pAllocator, void* p) throw();

inline void hkDeallocateE05B(void* p)
{
    hkMemoryRouter* r = hkMemoryRouter_getInstance();
    hkMemoryRouter_easyFree(r->m_heap, p);
}

// The data pointer at +0x08 and ownership flag at +0x18 belong to the memory stream.
class MemoryStreamStorage : public hkReferencedObject
{
  public:
    void* m_data;
    int unk0C;
    int unk10;
    int unk14;
    int m_iValueAfterFlags;

    virtual ~MemoryStreamStorage() throw()
    {
        if (m_iValueAfterFlags == 0 || m_iValueAfterFlags == 1)
            hkDeallocateE05B(m_data);
    }

    void hkMemoryStreamReader_Destruct();
};

// @fnv 0x00e05bb0
// src: XBOX_RETAIL_PDB 0x00e05bb0
// pdb: hkMemoryStreamReader::~hkMemoryStreamReader | hkMemoryStreamReader.obj | retail, object-file gap fill, high
void MemoryStreamStorage::hkMemoryStreamReader_Destruct()
{
    this->MemoryStreamStorage::~MemoryStreamStorage();
}
}  // namespace fnv_hkMemoryStreamReader
