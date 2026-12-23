
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/system/io/writer/array/hkarraystreamwriter.cpp

#include "../../../../../../../../include/hkArray.h"
#include "../../../../../../../../include/hkBool.h"
#include "../../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../../include/hkArrayStreamWriter.h"

// The shared router layout has its heap at +0x10; all router calls bind to 0x00c85750.
namespace HavokHeap {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();
}
__forceinline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
    return HavokHeap::hkMemoryRouter_getInstance().heap();
}
template <class T>
__forceinline void hkArrayBase<T>::GrowArrayCapacity(hkMemoryAllocator& alloc, int n)
{
    const int cap = getCapacity();
    if (cap < n)
    {
        int doubled = 2 * cap;
        hkArrayUtil::_reserve(alloc, this, n < doubled ? doubled : n, sizeof(T));
    }
}
template <class T>
__forceinline void hkArrayBase<T>::_clearAndDeallocate(hkMemoryAllocator& alloc)
{
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        alloc.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}
extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int) throw();
template <class T>
__forceinline void hkArrayBase<T>::_setSize(hkMemoryAllocator& alloc, int n, const T& fill)
{
    GrowArrayCapacity(alloc, n);
    T* dst = m_data + m_iElementCount;
    int count = n - m_iElementCount;
    if (count <= 0)
    {
        m_iElementCount = n;
        return;
    }
    fnv_zlib_memset(dst, fill, count);
    m_iElementCount = n;
}
inline void hkReferencedObject::operator delete(void* p)
{
    HavokHeap::hkMemoryRouter_getInstance().heap().blockFree(
        p, static_cast<hkReferencedObject*>(p)->m_memSizeAndFlags);
}

// Kept locally: include/hkArrayStreamWriter.h does not declare Reset or Seek.

struct hkMemoryTrack_View // src: XBOX_RETAIL_PDB 0x82a2f590 (old: FUN_00d467c0)
{
    void write(const char* data, unsigned int numBytes);
};
struct hkMemoryTrackStreamWriter_View // src: XBOX_RETAIL_PDB 0x82a2f6a0 (old: FUN_00d468a0_obj)
{
    unsigned int pad[2];
    hkMemoryTrack_View* p;
    unsigned int WriteToStream(unsigned int mem, unsigned int size);
};
// @fnv 0x00d468a0
// pdb: hkMemoryTrackStreamWriter::write | hkArrayStreamWriter.obj | retail, vtable slot, high
// pdb params: mem, size
unsigned int hkMemoryTrackStreamWriter_View::WriteToStream(unsigned int mem, unsigned int size)
{
    p->write((const char*)mem, size);
    return size;
}

struct hkMemoryTrack_View2 // src: XBOX_RETAIL_PDB 0x82a2f7d0 (old: FUN_00d469c0)
{
    int m0;
    int m1;
    int m2;
    int m3;
    int m4;
    hkMemoryTrack_View2(int v);
};
// @fnv 0x00d469c0
// src: XBOX_RETAIL_PDB 0x82a2f7d0
hkMemoryTrack_View2::hkMemoryTrack_View2(int v)
{
    m2 = 0;
    m3 = 0;
    m4 = 0x80000000;
    m1 = v;
    m0 = v;
}

struct hkMemoryTrack_View4 // src: XBOX_RETAIL_PDB 0x82a2f7f0 (old: FUN_00d46b20_inner)
{
    void Run();
};

struct hkMemoryTrackStreamWriter_View2 // src: XBOX_RETAIL_PDB 0x82a2f9c0 (old: FUN_00d46b20_cls)
{
    int unk00;
    int unk04;
    hkMemoryTrack_View4* m_08;
    void hkMemoryTrackStreamWriter_clear();
};

// @fnv 0x00d46b20
// src: HAVOK_SRC 0x00d46b20
void hkMemoryTrackStreamWriter_View2::hkMemoryTrackStreamWriter_clear()
{
    m_08->Run();
}

struct FUN_00d46c80_cls
{
    int unk00;
    int unk04;
    int unk08;
    int m_0c;

    void hkMemoryTrackStreamReader_skip(int aiDelta);
};

// @fnv 0x00d46c80
// src: HAVOK_LIB 0x00d46c80
void FUN_00d46c80_cls::hkMemoryTrackStreamReader_skip(int aiDelta)
{
    m_0c += aiDelta;
}

extern int hkMemoryTrackStreamReader_vftable; // src: EXE 0x010cf734 (old: DAT_010cf734)
struct hkMemoryTrackStreamReader_View // src: XBOX_RETAIL_PDB 0x82a2f438 (old: FUN_00d466e0)
{
    void* unk00;
    short unk04;
    short unk06;
    int unk08;
    int unk0C;
    int unk10;
    hkMemoryTrackStreamReader_View(int a, int b);
};
// Initializes the object: sets unk06 to 1, points unk00 at hkMemoryTrackStreamReader_vftable, stores b in unk10 and a in unk08, and clears unk0C.
// @fnv 0x00d466e0
// src: XBOX_RETAIL_PDB 0x82a2f438
hkMemoryTrackStreamReader_View::hkMemoryTrackStreamReader_View(int a, int b)
{
    unk06 = 1;
    unk00 = &hkMemoryTrackStreamReader_vftable;
    unk10 = b;
    unk08 = a;
    unk0C = 0;
}

struct FNVWriter
{
    virtual void method00();
    virtual void method04();
    virtual void method08();
    virtual void method0c();
    virtual void method10();
    virtual void method14(int operation, const void* globalData, void* bytes, unsigned int count, unsigned int limit);
    int unk04;
    int unk08;
    int unk0c;
    unsigned char allowRestricted;
};
extern int DAT_010cc460;
extern unsigned int __cdecl hkStatisticsCollector_getAllocatedSize(void*, unsigned int);
struct hkArrayStreamWriter_View4 // src: XBOX_RETAIL_PDB 0x82a2f500 (old: FUN_00d46770_cls)
{
    int unk00;
    int unk04;
    hkArray<char>* buffer;
    void calcContentStatistics(FNVWriter* collector, int cls);
};
// If buffer is set and either unrestricted or the writer allows restricted data, passes its data, used size and computed limit to writer->method14.
// @fnv 0x00d46770
// src: XBOX_RETAIL_PDB 0x82a2f500
// pdb: hkArrayStreamWriter::calcContentStatistics | hkArrayStreamWriter.obj | retail, vtable slot, high
// pdb params: collector, cls
void hkArrayStreamWriter_View4::calcContentStatistics(FNVWriter* collector, int cls)
{
    hkArray<char>* b = buffer;
    if (b != 0)
    {
        unsigned int flags = b->m_iCapacityState;
        if ((flags & 0x80000000u) == 0 || collector->allowRestricted)
        {
            void* data = b->m_data;
            unsigned int limit = hkStatisticsCollector_getAllocatedSize(data, flags & 0x3fffffff);
            collector->method14(3, &DAT_010cc460, b->m_data, b->m_iElementCount, limit);
        }
    }
}

inline void hkDeallocateChunkD469(void* p, int iNumBytes)
{
    HavokHeap::hkMemoryRouter_getInstance().heap().blockFree(p, iNumBytes);
}

class hkBlockPoolD469
{
  public:
    int m_iDofCount;
    int m_pTileTemplate;
    hkArray<void*> m_kBlocks;

    void hkMemoryTrack_clear();
};

// @fnv 0x00d469e0
// src: XBOX_RETAIL_PDB 0x82a2f7f0
// pdb: hkMemoryTrack::clear | hkArrayStreamWriter.obj | retail, object-file run extension, low
void hkBlockPoolD469::hkMemoryTrack_clear()
{
    for (int i = 0; i < m_kBlocks.m_iElementCount; i++)
        hkDeallocateChunkD469(m_kBlocks.m_data[i], m_iDofCount);
    m_kBlocks.clearAndDeallocate();
    m_pTileTemplate = m_iDofCount;
}

struct hkMemoryTrack_View3 // src: XBOX_RETAIL_PDB 0x82a2f7f0 (old: FUN_00d469e0_Obj)
{
    void hkMemoryTrack_clear();
};
struct hkMemoryTrack_View5 // src: XBOX_RETAIL_PDB 0x82a2fab8 (old: FUN_00d46be0_Cls)
{
    int m00;
    int m04;
    int* m08;
    int m0c;
    int m10;
    void hkMemoryTrack_Destructor();
};
// @fnv 0x00d46be0
// src: XBOX_RETAIL_PDB 0x82a2fab8
// pdb: hkMemoryTrack::~hkMemoryTrack | hkArrayStreamWriter.obj | retail, object-file run extension, low
void hkMemoryTrack_View5::hkMemoryTrack_Destructor()
{
    reinterpret_cast<hkMemoryTrack_View3*>(this)->hkMemoryTrack_clear();
    hkMemoryRouter* res = &HavokHeap::hkMemoryRouter_getInstance();
    hkMemoryAllocator* pInner = res->m_heap;
    int v = m10;
    m0c = 0;
    if (v & 0x80000000)
        goto done;
    pInner->bufFree(m08, (v & 0x3fffffff) * 4);
done:
    m08 = 0;
    m10 = 0x80000000;
}

class hkMemoryTrack_View6 // src: XBOX_RETAIL_PDB 0x82a2fab8 (old: FUN_00d46be0_class)
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;

    void hkMemoryTrack_Destructor() throw();
    ~hkMemoryTrack_View6() throw()
    {
        hkMemoryTrack_Destructor();
    }
    static void operator delete(void* p) throw()
    {
        HavokHeap::hkMemoryRouter_getInstance().heap().blockFree(p, sizeof(hkMemoryTrack_View6));
    }
};

class hkMemoryTrackStreamReader_View2 : public hkReferencedObject // src: EXE 0x010cf734 (old: FUN_00d46c30)
{
  public:
    hkMemoryTrack_View6* m_track; // src: XBOX_RETAIL_PDB +0x8 (old: m_stream)
    int m_offset; // src: XBOX_RETAIL_PDB +0xc (old: m_0c)
    int m_memType; // src: XBOX_RETAIL_PDB +0x10 (old: m_ownership)

    virtual ~hkMemoryTrackStreamReader_View2() throw();
};

// Destructor that deletes m_stream when m_ownership equals 1.
// @fnv 0x00d46c30
// src: XBOX_RETAIL_PDB 0x82a2fb38
// pdb: hkMemoryTrackStreamReader::~hkMemoryTrackStreamReader | hkArrayStreamWriter.obj | retail, object-file run extension, low
hkMemoryTrackStreamReader_View2::~hkMemoryTrackStreamReader_View2() throw()
{
    if (m_memType == 1)
        delete m_track;
}

struct State
{
    bool status;
    State()
    {}
};
struct Counters
{
    int step;
    int base;
    int misc;
    int length;
};
struct FUN_00d46ca0_Class
{
    int unk00, unk04;
    Counters* counters;
    int position;
    State hkMemoryTrackStreamReader_isOk();
};
// @fnv 0x00d46ca0
// src: HAVOK_LIB 0x00d46ca0
State FUN_00d46ca0_Class::hkMemoryTrackStreamReader_isOk()
{
    State result;
    result.status = position <= (counters->length - 1) * counters->step + counters->base;
    return result;
}

namespace fnv_00d46cc0 {
struct hkMemoryTrackStreamReader // src: XBOX_RETAIL_PDB 0x82a2fb38 (old: FnvCpu_FUN_00d46cc0_CpuObject)
{
    unsigned int unk00;
    unsigned short size;
    void hkMemoryTrackStreamReader_Destructor();
    hkMemoryTrackStreamReader* Destroy(unsigned int flags);
};
// @fnv 0x00d46cc0
// pdb: hkMemoryTrackStreamReader::`scalar deleting destructor' | hkArrayStreamWriter.obj | retail, vtable slot, high
hkMemoryTrackStreamReader* hkMemoryTrackStreamReader::Destroy(unsigned int flags)
{
    hkMemoryTrackStreamReader_Destructor();
    if (flags & 1)
    {
        hkMemoryRouter* holder = &HavokHeap::hkMemoryRouter_getInstance();
        holder->m_heap->blockFree(this, size);
    }
    return this;
}
}  // namespace fnv_00d46cc0

void __cdecl hkString_memCpy(void* dst, const void* src, int nbytes);

class hkBlockStreamD466
{
  public:
    int m_iDofCount;
    int m_iLastBlockSize;
    char** m_kBlocks;
    int m_iBlockCount;

    void Read(void* buf, int nbytes, int offset);
};

// Copies nbytes from the block stream into buf, starting at byte offset, spanning blocks as needed.
// @fnv 0x00d46660
void hkBlockStreamD466::Read(void* apDest, int aiByteCount, int offset)
{
    int block = offset / m_iDofCount;
    int blockOffset = offset - block * m_iDofCount;
    while (aiByteCount > 0)
    {
        int size = (block < m_iBlockCount - 1) ? m_iDofCount : m_iLastBlockSize;
        char* src = m_kBlocks[block] + blockOffset;
        int avail = size - blockOffset;
        if (aiByteCount <= avail)
        {
            hkString_memCpy(apDest, src, aiByteCount);
            return;
        }
        hkString_memCpy(apDest, src, avail);
        apDest = (char*)apDest + avail;
        aiByteCount -= avail;
        block++;
        blockOffset = 0;
    }
}

class hkBufferD467
{
  public:
    int m_iFirstIndex;
    int m_last;
    int unk08;
    int m_iCapacity;

    void Read(void* dst, int n, int offset) throw();
};

class hkStreamD467
{
  public:
    virtual ~hkStreamD467();
    virtual int read(void* dst, int n);
    virtual int skip(int n);
    virtual hkBool IsStreamValid();

    int unk04;
    hkBufferD467* m_buffer;
    int m_offset;

    int hkMemoryTrackStreamReader_read(void* buf, int nbytes);
};

// Reads up to n bytes from the stream buffer into dst, advancing m_offset, and returns the number of bytes actually read.
// @fnv 0x00d46710
// src: HAVOK_LIB 0x00d46710
// pdb: hkMemoryTrackStreamReader::read | hkArrayStreamWriter.obj | retail, upstream name already matches, high
// pdb params: buf, nbytes
int hkStreamD467::hkMemoryTrackStreamReader_read(void* buf, int nbytes)
{
    if (IsStreamValid())
    {
        int avail = (m_buffer->m_iCapacity - 1) * m_buffer->m_iFirstIndex + m_buffer->m_last - m_offset;
        int k = nbytes < avail ? nbytes : avail;
        m_buffer->Read(buf, k, m_offset);
        m_offset += nbytes;
        return k;
    }
    return 0;
}

// Resets the buffer writer by clearing the size and position, reserving one byte, and null-terminating the buffer.
// @fnv 0x00d468c0
void hkArrayStreamWriter::Reset()
{
    m_arr->m_iElementCount = 0;
    m_offset = 0;
    m_arr->reserve(m_arr->m_iElementCount + 1);
    m_arr->m_data[m_arr->m_iElementCount] = 0;
}
// Seeks m_offset to iRelOffset relative to eWhence, growing m_aiIndexedValues if needed, and returns 1 on negative offset.
// @fnv 0x00d46b30
// pdb: hkArrayStreamWriter::seek | hkArrayStreamWriter.obj | retail, vtable slot, high
// pdb params: offset, whence
// pdb locals: assertBuf, ostr
int hkArrayStreamWriter::Seek(int offset, int whence)
{
    int iAbsOffset = m_offset;
    switch (whence)
    {
    case 0:
        iAbsOffset = offset;
        break;
    case 1:
        iAbsOffset = m_offset + offset;
        break;
    case 2:
        iAbsOffset = m_arr->GetLogicalSize() - offset;
        break;
    }
    if (iAbsOffset >= 0)
    {
        if (iAbsOffset > m_arr->GetLogicalSize())
        {
            m_arr->setSize(iAbsOffset + 1, 0);
            m_arr->m_iElementCount = iAbsOffset;
        }
        m_offset = iAbsOffset;
        return 0;
    }
    return 1;
}

class Stream_d467
{
  public:
    int m_iDofCount;
    int m_offset;
    hkArray<const char*> m_kBlocks;

    void WriteBytesToBlocks(const char* data, int numBytes);
};

void __cdecl ResizeAudioStream(void*, void*, int);
void __cdecl hkString_memCpy(void* dst, const void* src, int count);

// Copies iSize bytes from pcData into the stream's block array, allocating new blocks from the heap when the current block is full.
// @fnv 0x00d467c0
// src: GUESS 0x00d467c0 (confidence: medium)
// pdb: hkMemoryTrack::write | hkArrayStreamWriter.obj | retail, call graph (shared callers), high
// pdb params: data, numBytes
// pdb locals: newSector
void Stream_d467::WriteBytesToBlocks(const char* data, int numBytes)
{
    int blockIndex = m_kBlocks.m_iElementCount - 1;

    if (numBytes > 0)
    {
        hkArray<const char*>* blocks = &m_kBlocks;
        do
        {
            int blockSize = m_iDofCount;
            int available = blockSize - m_offset;

            if (available == 0)
            {
                hkMemoryAllocator& heap = HavokHeap::hkMemoryRouter_getInstance().heap();
                char* block = (char*)heap.blockAlloc(blockSize);

                hkMemoryRouter* router = &HavokHeap::hkMemoryRouter_getInstance();
                if (blocks->m_iElementCount == (blocks->m_iCapacityState & 0x3fffffff))
                {
                    ResizeAudioStream(router->m_heap, blocks, 4);
                }

                const char** pSlot = &blocks->m_data[blocks->m_iElementCount];
                pSlot[0] = block;
                pSlot[0] = block;
                blocks->m_iElementCount++;
                blockIndex++;
                m_offset = 0;
                available = m_iDofCount;
            }

            char* destination = (char*)m_kBlocks.m_data[blockIndex] + m_offset;

            if (numBytes > available)
            {
                hkString_memCpy(destination, data, available);
                data += available;
                numBytes -= available;
                m_offset = m_iDofCount;
            }
            else
            {
                hkString_memCpy(destination, data, numBytes);
                m_offset += numBytes;
                return;
            }
        } while (numBytes > 0);
    }
}

// Copies size bytes from mem into the indexed values array at m_offset, growing the array if needed, then advances m_offset and returns size.
// @fnv 0x00d46920
// pdb: hkArrayStreamWriter::write | hkArrayStreamWriter.obj | retail, upstream name already matches, high
// pdb params: mem, size
// pdb locals: assertBuf, ostr
int hkArrayStreamWriter::write(const void* mem, int size)
{
    int spaceLeft = m_arr->GetLogicalSize() - m_offset;
    if (size > spaceLeft)
    {
        int newSize = m_arr->GetLogicalSize() - spaceLeft + size;
        m_arr->reserve(newSize + 1);
        m_arr->m_iElementCount = newSize;
        (*m_arr)[newSize] = 0;
    }
    else if (m_arr->getCapacity() > m_arr->GetLogicalSize())
    {
        (*m_arr)[m_arr->GetLogicalSize()] = 0;
    }
    hkString_memCpy(m_arr->m_data + m_offset, mem, size);
    m_offset += size;
    return size;
}

namespace fnv_00d46a50 {
struct V46a50Elem
{
};
struct hkMemoryTrack // src: XBOX_RETAIL_PDB 0x82a2f590 (old: V46a50Owner)
{
    void doElem(V46a50Elem* data, int numBytes);
    void hkMemoryTrack_appendByMove(struct hkMemoryTrack_View7* other);
};
struct hkMemoryTrack_View7 // src: XBOX_RETAIL_PDB 0x82a2f7f0 (old: V46a50List)
{
    int m0;
    int m4;
    V46a50Elem** m_data;
    int m_iElementCount;
    int m_capFlags;
    void hkMemoryTrack_clear();
};

// Processes each stored element with doElem and heap v08, then releases the array buffer and resets the list.
// @fnv 0x00d46a50
// src: HAVOK_LIB 0x00d46a50
// pdb: hkMemoryTrack::appendByMove | hkArrayStreamWriter.obj | retail, upstream name already matches, high
// pdb params: other
void hkMemoryTrack::hkMemoryTrack_appendByMove(hkMemoryTrack_View7* other)
{
    int n = other->m_iElementCount;
    for (int i = 0; i < n - 1; i++)
    {
        V46a50Elem* e = other->m_data[i];
        doElem(e, other->m0);
        int k = other->m0;
        HavokHeap::hkMemoryRouter_getInstance().heap().blockFree(e, k);
    }
    if (n != 0)
    {
        V46a50Elem* e = other->m_data[n - 1];
        doElem(e, other->m4);
        int k = other->m0;
        HavokHeap::hkMemoryRouter_getInstance().heap().blockFree(e, k);
    }
    hkMemoryAllocator& a = HavokHeap::hkMemoryRouter_getInstance().heap();
    other->m_iElementCount = 0;
    if ((other->m_capFlags & 0x80000000) == 0)
        a.bufFree(other->m_data, (other->m_capFlags & 0x3fffffff) * sizeof(V46a50Elem*));
    other->m_data = 0;
    other->m_capFlags = 0x80000000;
    other->hkMemoryTrack_clear();
}
}  // namespace fnv_00d46a50
