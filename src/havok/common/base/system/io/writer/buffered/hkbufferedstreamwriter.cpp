
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/system/io/writer/buffered/hkbufferedstreamwriter.cpp

#include "../../../../../../../../include/hkBaseObject.h"
#include "../../../../../../../../include/hkBool.h"
#include "../../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../../include/hkStreamWriter.h"
#include "../../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../../include/hkMemoryRouter.h"

// These constructors and destructors were inline in this unit's original Havok implementation.

// The +0x10 allocator and getter at 0x00c85750 match the shared hkMemoryRouter.

struct hkBufferedStreamWriter_View // src: XBOX_RETAIL_PDB 0x82a0c470 (old: FUN_00d27260_standin)
{
    void* m_unknown00;
    void* m_unknown04;
    void* m_unknown08;
    char* m_buffer;
    int m_vContactPosition;
    int m_kRayEnd;

    int FlushToDestination();
    int hkBufferedStreamWriter_write(const void* mem, int memSize);
};

void hkString_memCpy(void* destination, const void* source, unsigned int size);

// @fnv 0x00d27260
// src: HAVOK_LIB 0x00d27260
// pdb: hkBufferedStreamWriter::write | hkBufferedStreamWriter.obj | retail, upstream name already matches, high
// pdb params: mem, memSize
int __thiscall hkBufferedStreamWriter_View::hkBufferedStreamWriter_write(const void* mem, int memSize)
{
    int remaining = memSize;
    const char* bytes = static_cast<const char*>(mem);
    int available = m_kRayEnd - m_vContactPosition;

    while (remaining > available)
    {
        hkString_memCpy(m_buffer + m_vContactPosition, bytes, available);
        m_vContactPosition += available;

        int position = m_vContactPosition;
        bytes += available;
        remaining -= available;

        if (FlushToDestination() != position)
            return memSize - remaining;

        available = m_kRayEnd - m_vContactPosition;
    }

    hkString_memCpy(m_buffer + m_vContactPosition, bytes, remaining);
    m_vContactPosition += remaining;
    return memSize;
}

struct hkBufferedStreamWriter_View9 // src: XBOX_RETAIL_PDB 0x82a0c7e0 (old: FUN_00d27420_class)
{
    virtual void m0() = 0;
    virtual void m1() = 0;
    virtual void m2() = 0;
    virtual void m3(const char*, void*, int) = 0;
    virtual void m4() = 0;
    virtual void m5(int, const char*, void*, void*, int) = 0;

    void WriteToStream(hkBufferedStreamWriter_View9*, int);
};

// Writes the Buffer and stream members to the given stream via its virtual methods.
// @fnv 0x00d27420
// pdb: hkBufferedStreamWriter::calcContentStatistics | hkBufferedStreamWriter.obj | retail, string-set bridge, high
// pdb params: collector, cls
void hkBufferedStreamWriter_View9::WriteToStream(hkBufferedStreamWriter_View9* collector, int)
{
    collector->m5(1, "Buffer", *reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x0c),
               *reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x14), 0);

    collector->m3("stream", *reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x08), 0);
}

void __cdecl hkBufferedStreamWriter_flush();
hkMemoryRouter* __cdecl _D1A0E0GetMemoryRouter();
void __cdecl hkMemoryRouter_alignedFree(void*, void*);

extern int hkBufferedStreamWriter_vftable; // src: EXE 0x010ce448 (old: DAT_010ce448)
extern int hkBaseObject_vftable_View; // src: EXE 0x0102e388 (old: _DAT_0102e388)

struct hkBufferedStreamWriter_View11 // src: XBOX_RETAIL_PDB 0x82a0c970 (old: FUN_00d27520)
{
    void* m_vtbl;           // +0x00
    int m_04;               // +0x04
    hkReferencedObject* m_pWorld;  // +0x08
    void* m_pData;          // +0x0c
    int m_10;               // +0x10
    int m_14;               // +0x14
    char m_18;              // +0x18

    ~hkBufferedStreamWriter_View11();
};

// @fnv 0x00d27520
// src: XBOX_RETAIL_PDB 0x82a0c970
// pdb: hkBufferedStreamWriter::~hkBufferedStreamWriter | hkBufferedStreamWriter.obj | retail, call graph (shared callers), medium
hkBufferedStreamWriter_View11::~hkBufferedStreamWriter_View11()
{
    m_vtbl = &hkBufferedStreamWriter_vftable;
    hkBufferedStreamWriter_flush();
    if (m_pWorld)
        m_pWorld->removeReference();
    if (m_18)
    {
        void* pData = m_pData;
        hkMemoryRouter* router = _D1A0E0GetMemoryRouter();
        hkMemoryRouter_alignedFree(router->m_heap, pData);
    }
    m_vtbl = &hkBaseObject_vftable_View;
}

namespace fnv_00d27570 {
struct hkBufferedStreamWriter_View3 // src: XBOX_RETAIL_PDB 0x82a0c970 (old: FUN_00d27570Writer)
{
    void* vftable;
    unsigned short id;

    void hkBufferedStreamWriter_Destructor();
    void* DestroyWriter(unsigned char deletingFlag);
};

// Calls hkBufferedStreamWriter_View11, then if deletingFlag has bit 0 set, deallocates this through the memory router using id, and returns this.
// @fnv 0x00d27570
// pdb: hkBufferedStreamWriter::`scalar deleting destructor' | hkBufferedStreamWriter.obj | retail, vtable slot, high
void* hkBufferedStreamWriter_View3::DestroyWriter(unsigned char deletingFlag)
{
    hkBufferedStreamWriter_Destructor();

    if (deletingFlag & 1)
    {
        hkMemoryRouter* memoryRouter = _D1A0E0GetMemoryRouter();
        reinterpret_cast<hkMemoryAllocator*>(memoryRouter->m_heap)->blockFree(this, id);
    }

    return this;
}
}  // namespace fnv_00d27570

extern int hkBufferedStreamWriterClass; // src: XBOX_RETAIL_PDB 0x830ff064 (old: DAT_012689e4)

// @fnv 0x00d27560
// src: XBOX_RETAIL_PDB 0x82a0ca08
void* __cdecl hkBufferedStreamWriter_getClassType()
{
    return &hkBufferedStreamWriterClass;
}

struct StreamBufferD27210
{
    void* unk00;
    void* unk04;
    hkStreamWriter* m_destination;
    char* m_buffer;
    int m_vContactPosition;
    int m_kRayEnd;
    int FlushToDestination();
};
// @fnv 0x00d27210
// pdb: hkBufferedStreamWriter::flushBuffer | hkBufferedStreamWriter.obj | retail, object-file run extension, low
int StreamBufferD27210::FlushToDestination()
{
    if (m_destination != 0)
    {
        int written = 0;
        int remaining = m_vContactPosition;
        while (written < remaining)
        {
            int count = m_destination->write(m_buffer + written, remaining - written);
            written += count;
            if (count == 0)
                return written;
        }
        m_vContactPosition = 0;
        return written;
    }
    return 0;
}

// Compatibility view: hkStreamWriter.h lacks the void flush() signature at slot 5.
struct StreamWriterFlushView
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void flush();
};

struct hkBufferedStreamWriter_View6 // src: XBOX_RETAIL_PDB 0x82a0c578 (old: FUN_00d272e0_class)
{
    virtual void vf00()
    {}
    virtual void vf04()
    {}
    virtual void vf08()
    {}
    virtual void vf0C()
    {}
    virtual void vf10()
    {}

    int unk04;
    StreamWriterFlushView* unk08;

    void hkBufferedStreamWriter_flush();
};

// @fnv 0x00d272e0
// src: HAVOK_LIB 0x00d272e0
// pdb: hkBufferedStreamWriter::flush | hkBufferedStreamWriter.obj | retail, upstream name already matches, high
void hkBufferedStreamWriter_View6::hkBufferedStreamWriter_flush()
{
    reinterpret_cast<hkBufferedStreamWriter_View*>(this)->FlushToDestination();

    if (unk08 != 0)
    {
        return unk08->flush();
    }
}

// Compatibility view: hkStreamWriter.h lacks the hkBool isOk() signature at slot 3.
class StreamWriterStatusView
{
  public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual hkBool isOk();
};

class hkObjD273
{
  public:
    int unk00;
    int unk04;
    StreamWriterStatusView* m_pObservedSource;
    int unk0C;
    int m_10;
    int m_14;

    hkBool GetBool();
};

// @fnv 0x00d27300
// pdb: hkBufferedStreamWriter::isOk | hkBufferedStreamWriter.obj | retail, vtable slot, high
hkBool hkObjD273::GetBool()
{
    return m_pObservedSource ? m_pObservedSource->isOk() : hkBool(m_10 != m_14);
}

enum hkResultD273
{
    HK_SUCCESS_D273 = 0,
    HK_FAILURE_D273 = 1
};

// Compatibility view: hkStreamWriter.h lacks seek(int, SeekWhence) at slot 7.
class StreamWriterSeekView
{
  public:
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual hkResultD273 seek(int offset, int whence);
};

class hkBufferedStreamD273
{
  public:
    int unk00;
    int unk04;
    StreamWriterSeekView* m_pChildAtom;
    int unk0C;
    int m_pos;
    int m_iElementCount;

    void FlushToDestination();
    hkResultD273 hkBufferedStreamWriter_seek(int relOffset, int whence);
};

// @fnv 0x00d27380
// src: HAVOK_LIB 0x00d27380
// pdb: hkBufferedStreamWriter::seek | hkBufferedStreamWriter.obj | retail, upstream name already matches, high
// pdb params: relOffset, whence
hkResultD273 hkBufferedStreamD273::hkBufferedStreamWriter_seek(int relOffset, int whence)
{
    if (m_pChildAtom)
    {
        FlushToDestination();
        return m_pChildAtom->seek(relOffset, whence);
    }
    int pos = -1;
    switch (whence)
    {
    case 0:
        pos = relOffset;
        break;
    case 1:
        pos = m_pos + relOffset;
        break;
    case 2:
        pos = m_pos - relOffset;
        break;
    }
    hkResultD273 res = HK_SUCCESS_D273;
    if (pos < 0)
    {
        pos = 0;
        res = HK_FAILURE_D273;
    }
    else if (pos > m_iElementCount)
    {
        pos = m_iElementCount;
        res = HK_FAILURE_D273;
    }
    m_pos = pos;
    return res;
}

extern "C" void __cdecl hkString_memSet(void* pvDest, int iValue, int iCount) throw();

class hkBufferedStreamWriter_View2 : public hkReferencedObject // src: EXE 0x010ce448 (old: FUN_00d274c0)
{
  public:
    int m_offset;
    char* m_buf;
    int m_curSize;
    int m_iCapacity;
    char m_overflowed;

    hkBufferedStreamWriter_View2(void* pvMem, int m_uiSizeAndFlags, char bMemoryIsString) throw();
    virtual ~hkBufferedStreamWriter_View2() throw();
};

// @fnv 0x00d274c0
// src: XBOX_RETAIL_PDB 0x82a0c868
// pdb: hkBufferedStreamWriter::hkBufferedStreamWriter | hkBufferedStreamWriter.obj | retail, call graph (shared callers), medium
// pdb params: mem, memSize, memoryIsString
hkBufferedStreamWriter_View2::hkBufferedStreamWriter_View2(void* pvMem, int aiSize, char bMemoryIsString) throw()
{
    m_offset = 0;
    m_buf = (char*)pvMem;
    m_curSize = 0;
    m_iCapacity = bMemoryIsString ? aiSize - 1 : aiSize;
    m_overflowed = false;
    if (bMemoryIsString)
        hkString_memSet(pvMem, 0, aiSize);
}

// Compatibility view: hkStreamWriter.h lacks hkBool seekTellSupported() const at slot 6.
class StreamWriterSeekSupportView
{
  public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual hkBool seekTellSupported() const;
};

class hkBufferedStreamWriter_View7 // src: XBOX_RETAIL_PDB 0x82a0c640 (old: FUN_00d27340_cls)
{
  public:
    int unk00, unk04;
    StreamWriterSeekSupportView* m_inner;

    hkBool IsValid() const;
};

// Returns StreamWriterSeekTellSupported(m_inner) when m_inner is non-null, otherwise true.
// @fnv 0x00d27340
// pdb: hkBufferedStreamWriter::seekTellSupported | hkBufferedStreamWriter.obj | retail, vtable slot, high
hkBool hkBufferedStreamWriter_View7::IsValid() const
{
    return m_inner ? m_inner->seekTellSupported() : hkBool(true);
}

// Compatibility view: hkStreamWriter.h lacks int tell() const at slot 8.
class StreamWriterPositionView
{
  public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual int tell() const;
};

class hkBufferedStreamWriter_View8 // src: XBOX_RETAIL_PDB 0x82a0c768 (old: FUN_00d273f0_cls)
{
  public:
    int unk00, unk04;
    StreamWriterPositionView* m_inner;
    int unk0C;
    int m_base;

    int hkBufferedStreamWriter_tell() const;
};

// Returns the wrapped stream position plus buffered bytes, or -1 for an invalid position.
// @fnv 0x00d273f0
// src: HAVOK_LIB 0x00d273f0
// pdb: hkBufferedStreamWriter::tell | hkBufferedStreamWriter.obj | retail, upstream name already matches, high
int hkBufferedStreamWriter_View8::hkBufferedStreamWriter_tell() const
{
    int n = m_inner ? m_inner->tell() : 0;
    if (n >= 0)
        return m_base + n;
    return -1;
}

namespace hkRouterD274 {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();
}
void* __cdecl hkMemoryRouter_alignedAlloc(hkMemoryAllocator& b, int nbytes, int alignment) throw();
class hkBufStreamWriterD274 : public hkStreamWriter
{
  public:
    hkBufStreamWriterD274(hkStreamWriter* s, int bufSize) throw();
    virtual ~hkBufStreamWriterD274() throw();
    hkStreamWriter* m_stream;
    char* m_buf;
    int m_iBufferPosition;
    int m_bufSize;
    hkBool m_bIsOk;
};
// Stores s, allocates bufSize bytes with alignment argument 0x40, and initializes the buffer size and position.
// @fnv 0x00d27460
// pdb: hkBufferedStreamWriter::hkBufferedStreamWriter | hkBufferedStreamWriter.obj | debug, call graph, medium
// pdb params: s, bufSize
// pdb locals: assertBuf, ostr
hkBufStreamWriterD274::hkBufStreamWriterD274(hkStreamWriter* apStream, int aiBufferSize) throw()
    : m_stream(apStream), m_bIsOk(true)
{
    if (m_stream)
        m_stream->addReference();
    m_buf = (char*)hkMemoryRouter_alignedAlloc(hkRouterD274::hkMemoryRouter_getInstance().heap(), aiBufferSize, 0x40);
    m_bufSize = aiBufferSize;
    m_iBufferPosition = 0;
}
