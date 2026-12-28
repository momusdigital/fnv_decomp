
// src/havok/common/base/system/io/ostream/hkostream.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/system/io/ostream/hkostream.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/NiBinaryStream.h"
#include "../../../../../../../include/NiStream.h"
#include "../../../../../../../include/HavokError.h"
#include "../../../../../../../include/bhkMoppBvTreeShape.h"
#include "../../../../../../../include/hkArray.h"
#include "../../../../../../../include/hkBaseObject.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkReferencedObject.h"

// hkMemoryRouter is the shared Havok memory-router layout: heap allocator at +0x10.
namespace HavokHeap {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();
}



__declspec(nothrow) inline void* hkReferencedObject::operator new(std::size_t nbytes)
{
    hkReferencedObject* b = static_cast<hkReferencedObject*>(
        HavokHeap::hkMemoryRouter_getInstance().heap().blockAlloc(nbytes));
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
}
inline void hkReferencedObject::operator delete(void* p)
{
    HavokHeap::hkMemoryRouter_getInstance().heap().blockFree(
        p, static_cast<hkReferencedObject*>(p)->m_memSizeAndFlags);
}

__forceinline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
    return HavokHeap::hkMemoryRouter_getInstance().heap();
}

template <class T>
__forceinline void hkArrayBase<T>::GrowArrayCapacity(hkMemoryAllocator& kHeap, int iWanted)
{
    const int iHave = getCapacity();
    if (iHave < iWanted)
    {
        int iTwice = 2 * iHave;
        int iGrowTo = (iWanted < iTwice) ? iTwice : iWanted;
        hkArrayUtil::_reserve(kHeap, this, iGrowTo, sizeof(T));
    }
}

template <class T, class Allocator>
__forceinline hkArray<T, Allocator>::~hkArray()
{
    hkMemoryAllocator& alloc = Allocator().get(this);
    this->m_iElementCount = 0;
    if ((this->m_iCapacityState & 0x80000000) == 0)
        alloc.bufFree(this->m_data, (this->m_iCapacityState & 0x3fffffff) * sizeof(T));
    this->m_data = 0;
    this->m_iCapacityState = 0x80000000;
}


extern int g_dwTlsIndex;
extern "C" __declspec(dllimport) void __stdcall free(void*);

// @fnv 0x00c85750
// src: XBOX_PDB 0x00c85750
void __cdecl hkMemoryRouter_getInstance()
{
    free((void*)g_dwTlsIndex);
}

extern char hkOstream_vtable;
extern char hkBaseObject_vtable;
struct Old
{
    void ReleaseReference();
};
struct hkOstream_View
{
    void* vtbl;
    int m_ref;
    Old* m_pStreamWriter;
    ~hkOstream_View();
};
// @fnv 0x00cc00e0
// src: XBOX_DEBUG_PDB 0x00cc00e0
// pdb: hkOstream::~hkOstream | hkOStream.obj | debug, call graph, medium
hkOstream_View::~hkOstream_View()
{
    vtbl = (void*)&hkOstream_vtable;
    if (m_pStreamWriter)
        m_pStreamWriter->ReleaseReference();
    vtbl = (void*)&hkBaseObject_vtable;
}


struct DDCC60WorldStandIn
{
    int m_uiStandInValue;
    int m_iValueAfterStandIn;
    hkReferencedObject* m_ref;
    void SetStreamWriter(hkReferencedObject* pNew);
};
// @fnv 0x00cc0480
// src: GUESS 0x00cc0480 (confidence: medium)
void DDCC60WorldStandIn::SetStreamWriter(hkReferencedObject* pNew)
{
    pNew->addReference();
    m_ref->removeReference();
    m_ref = pNew;
}

struct tell_Class
{
    int tell();
};

// @fnv 0x00cc0680
int tell_Class::tell()
{
    char* p = *(char**)(this + 8);
    int n = *(int*)(p + 0xc) - 1;
    return *(int*)(p + 4) + *(int*)(p + 0) * n;
}

extern hkMemoryRouter* _D1A0E0GetMemoryRouter();

struct hkBaseObject_View
{
    // Virtual destructor for the stand-in type; does nothing.
// @fnv 0x00cc07f0
// src: EXE 0x00cc07f0
// pdb: hkArrayStreamWriter::`scalar deleting destructor' | hkOStream.obj | retail, vtable slot, high
    virtual ~hkBaseObject_View()
    {}
    void hkArrayStreamWriter_View();
    unsigned short m_nSize;

    hkBaseObject_View* ScalarDeletingDestructor(unsigned int deletingFlag);
};

hkBaseObject_View* hkBaseObject_View::ScalarDeletingDestructor(unsigned int deletingFlag)
{
    hkArrayStreamWriter_View();

    if (deletingFlag & 1)
    {
        hkMemoryRouter* memoryRouter = _D1A0E0GetMemoryRouter();
        unsigned short size = m_nSize;
        memoryRouter->heap().blockFree(this, size);
    }

    return this;
}

struct CpuInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void Invoke();
};
struct CpuObject
{
    unsigned int unk00;
    unsigned int unk04;
    CpuInterface* target;
    void CallTargetVirtual();
};
// @fnv 0x00cc0460
// src: GUESS 0x00cc0460 (confidence: low)
void CpuObject::CallTargetVirtual()
{
    target->Invoke();
}

// write : the stub family - load a sub-object out of `this` and tail-jump to
// one of its virtuals (vtable offset 0x10).
struct write_Sub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(void* a);
};

struct write_Own
{
    int u00;
    int u04;
    write_Sub* m_sub;
    void __thiscall write_00cc0470(void* a);
};

// @fnv 0x00cc0470
// src: GUESS 0x00cc0470 (confidence: low)
void __thiscall write_Own::write_00cc0470(void* a)
{
    m_sub->v10(a);
}

extern int g_iReferencedObjectGlobalStorage;

// @fnv 0x00cc04c0
// src: GUESS 0x00cc04c0 (confidence: medium)
int* __cdecl GetOstreamClass()
{
    return &g_iReferencedObjectGlobalStorage;
}

extern int hkArrayStreamWriterClass;

// @fnv 0x00cc0770
// src: GUESS 0x00cc0770 (confidence: high)
int __cdecl GetArrayStreamWriterClass()
{
    return reinterpret_cast<int>(&hkArrayStreamWriterClass);
}

// @fnv 0x00e3b490
// src: XBOX_DEBUG_PDB 0x00e3b490
// pdb: hkpBreakableConstraintData::isBuildJacobianCallbackRequired | bhkBreakableConstraint.obj | debug, vtable slot, medium
void __stdcall hkArrayStreamWriter_isOk(bool* p)
{
    *p = true;
}

struct hkpHavokSnapshot_Slots
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C(const char* name, void* value, int flags);
};
struct hkpHavokSnapshot
{
    int unk00;
    int unk04;
    void* unk08;
    void RegisterWriter(hkpHavokSnapshot_Slots* target, int unused);
};
// @fnv 0x00cc04a0
// src: XBOX_DEBUG_PDB 0x00cc04a0
// pdb: hkpHavokSnapshot::save | hkpHavokSnapshot.obj | debug, unique string literal, high
// pdb params: world, writer, binaryFormat, targetLayout, saveContactPoints
// pdb locals: assertBuf, ostr, data
void hkpHavokSnapshot::RegisterWriter(hkpHavokSnapshot_Slots* apSlots, int unused)
{
    apSlots->slot0C("writer", unk08, 0);
}

class hkArrayStreamWriter : public hkReferencedObject
{
  public:
    int unk08;
    int unk0C;
    int unk10;

    hkArrayStreamWriter(void* owner, int flag) throw();
};

class hkOstream_Class : public hkReferencedObject
{
  public:
    hkArrayStreamWriter* m_pChildAtom;

    hkOstream_Class(void* buf);
    virtual ~hkOstream_Class();
};

// @fnv 0x00cc0630
// src: XBOX_RETAIL_PDB 0x00cc0630
// pdb: hkOstream::hkOstream | hkOStream.obj | retail, call graph, high
// pdb params: sw
hkOstream_Class::hkOstream_Class(void* buf)
{
    m_pChildAtom = new hkArrayStreamWriter(buf, 1);
}

namespace fnv_DestroyStream {

class ClearAllChunks_Class_00d46be0
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;

    void ClearAllChunks() throw();
    ~ClearAllChunks_Class_00d46be0() throw()
    {
        ClearAllChunks();
    }
    static void operator delete(void* p) throw()
    {
        HavokHeap::hkMemoryRouter_getInstance().heap().blockFree(p, sizeof(ClearAllChunks_Class_00d46be0));
    }
};

class hkStreamCC06 : public hkReferencedObject
{
  public:
    ClearAllChunks_Class_00d46be0* m_stream;
    void* m_external;

    virtual ~hkStreamCC06() throw()
    {
        if (m_external == 0)
            delete m_stream;
    }
    hkStreamCC06* DestroyStream(unsigned int uiFlags) throw();
};

// Destroys the stream object and, when bit 0 of uiFlags is set, frees its memory via operator delete; returns this.
// @fnv 0x00cc0690
// pdb: hkMemoryTrackStreamWriter::`scalar deleting destructor' | hkOStream.obj | retail, vtable slot, high
hkStreamCC06* hkStreamCC06::DestroyStream(unsigned int uiFlags) throw()
{
    this->hkStreamCC06::~hkStreamCC06();
    if (uiFlags & 1)
        hkStreamCC06::operator delete(this);
    return this;
}
}  // namespace fnv_DestroyStream

namespace fnv_nullTerminate {

class hkArrayStreamWriter : public hkReferencedObject
{
  public:
    hkArray<char>* m_buffer;
    int m_kRayStart;
    int m_flags;

    hkArrayStreamWriter(hkArray<char>* buffer, int flags) throw();
    virtual ~hkArrayStreamWriter() throw();
};

// Stores the buffer and its size, reserves one extra char, and appends a terminating null byte.
// @fnv 0x00cc06f0
// src: XBOX_RETAIL_PDB 0x00cc06f0
// pdb: hkArrayStreamWriter::nullTerminate | hkOStream.obj | retail, call graph, high
hkArrayStreamWriter::hkArrayStreamWriter(hkArray<char>* buffer, int flags) throw()
    : m_buffer(buffer), m_kRayStart(buffer->m_iElementCount), m_flags(flags)
{
    buffer->reserve(buffer->m_iElementCount + 1);
    m_buffer->m_data[m_buffer->m_iElementCount] = 0;
}
}  // namespace fnv_nullTerminate

class hkArrayStreamWriter_View : public hkReferencedObject
{
  public:
    hkArray<unsigned char>* m_buffer;
    int unk0C;
    int m_external;

    virtual ~hkArrayStreamWriter_View() throw();
};

// Destructor that deletes m_buffer unless m_external is set.
// @fnv 0x00cc0780
// src: GUESS 0x00cc0780 (confidence: medium)
// pdb: hkArray<char,hkContainerHeapAllocator>::`scalar deleting destructor' | hkOStream.obj | retail, object-file run extension, low
// pdb note: debug build links it to hkArrayStreamWriter::~hkArrayStreamWriter
hkArrayStreamWriter_View::~hkArrayStreamWriter_View() throw()
{
    if (!m_external)
    {
        hkArray<unsigned char>* buffer = m_buffer;
        if (buffer)
        {
            buffer->~hkArray();
            HavokHeap::hkMemoryRouter_getInstance().heap().blockFree(buffer, sizeof(*buffer));
        }
    }
}

struct ConstructIntSetting_GlobalObject
{
    ~ConstructIntSetting_GlobalObject();
    int unk00;
};

class bhkMultithreadedSystem : public ConstructIntSetting_GlobalObject
{
  public:
    ~bhkMultithreadedSystem();
    void bhkMultithreadedSystem_QuitMTSystem();
};

// @fnv 0x00cbf430
// src: XBOX_RETAIL_PDB 0x00cbf430
// pdb: bhkMultithreadedSystem::~bhkMultithreadedSystem | bhkMultithreadedSystem.obj | retail, call graph, high
bhkMultithreadedSystem::~bhkMultithreadedSystem()
{
    bhkMultithreadedSystem_QuitMTSystem();
}

class ConstructArrayStreamOwner_Class : public hkReferencedObject
{
  public:
    hkArrayStreamWriter* m_pChildAtom;
    char m_flag;

    ConstructArrayStreamOwner_Class(void* owner, char flag) throw();
    virtual ~ConstructArrayStreamOwner_Class();
};

// Sets m_flag and assigns m_pChildAtom to a new hkArrayStreamWriter constructed with owner and 1.
// @fnv 0x00d60b40
// src: GUESS 0x00d60b40 (confidence: medium)
ConstructArrayStreamOwner_Class::ConstructArrayStreamOwner_Class(void* owner, char flag) throw()
{
    m_flag = flag;
    m_pChildAtom = new hkArrayStreamWriter(owner, 1);
}


extern HavokError* s_instance_01268360;

struct BoolType
{
    char m_cBooleanValue;
    BoolType(bool b) : m_cBooleanValue(b)
    {}
    BoolType(const BoolType& o) : m_cBooleanValue(o.m_cBooleanValue)
    {}
};

namespace MoppLoadStream {
struct hkOstream_View
{
    void* vtbl;
    int m_ref;
    Old* m_pStreamWriter;
    __declspec(noinline) ~hkOstream_View();
};
}

struct OStream : public MoppLoadStream::hkOstream_View
{
    OStream(void* mem, int GetAllocationSize, BoolType isArray);
    OStream& operator<<(const char* s);
};

struct MoppCodeHeader
{
    int unk00;
    int unk04;
    int unk08;
    unsigned long m_data;
};


extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);

// Gets a size and buffer, reads binary data and warns for versions below 6, otherwise calls LoadCInfo and may byte-swap m_data.
// @fnv 0x00cc9f60
// src: XBOX_RETAIL_PDB 0x00cc9f60
// pdb: bhkMoppBvTreeShape::LoadCInfo | bhkMoppBvTreeShape.obj | retail, string-set bridge, high
// pdb params: arStream
// pdb locals: isize, cinfo, pdude, pname, assertBuf, ostr
unsigned int bhkMoppBvTreeShape::LoadCInfo(NiStream& arStream)
{
    unsigned int size = slotA8();
    char allocated;
    MoppCodeHeader* buffer = slotB4(&allocated);

    // NiStream keeps these fields opaque in the shared header.
    if (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(&arStream) + 4) < 6)
    {
        NiBinaryStream* pBinaryStream =
            *reinterpret_cast<NiBinaryStream**>(reinterpret_cast<char*>(&arStream) + 0x24c);
        // The shared header does not yet declare the position counter or read callback.
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(pBinaryStream) + 4) +=
            (*reinterpret_cast<NiBinaryStream::NIBINARYSTREAM_READFN*>(reinterpret_cast<char*>(pBinaryStream) + 8))(
                pBinaryStream, buffer, size -= 4, 0, 0);

        const char* pcFileName = (reinterpret_cast<char*>(&arStream) + 0xe0);
        const char* pcAuthor = (reinterpret_cast<char*>(&arStream) + 8);
        if (!*pcAuthor)
        {
            pcAuthor = "Please";
        }

        char szWarning[512];
        OStream s(szWarning, sizeof(szWarning), true);
        s << "File " << pcFileName << " contains an old bhkMoppBvTreeShape! " << pcAuthor << " re-export\n";
        s_instance_01268360->message(1, 0x234f2250, szWarning,
                              "D:\\_Fallout3\\Platforms\\Common\\Code\\BSHavok\\bhkMoppBvTreeShape.cpp", 187);
    }
    else
    {
        bhkSerializable_LoadCInfo(arStream);
        if (*reinterpret_cast<char*>(reinterpret_cast<char*>(&arStream) + 0x1e5) != 1)
        {
            buffer->m_data = _byteswap_ulong(buffer->m_data);
        }
    }

    return size;
}
