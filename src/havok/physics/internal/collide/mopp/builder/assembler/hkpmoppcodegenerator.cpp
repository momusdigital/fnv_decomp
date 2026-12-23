#include "../../../../../../../../include/hkArray.h"
#include "../../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../../include/hkThreadMemory.h"

// Xbox 360 source path: d:/build/20091222_000100_aianbecldeph/source/physics/internal/collide/mopp/builder/assembler/hkpmoppcodegenerator.cpp

extern "C"
{
    void* __cdecl hkMemoryRouter_getInstance(void);
    void __cdecl hkMemoryRouter_easyFree(void*, void*);
}
extern int hkBaseObject_vftable; // src: EXE 0x0102e388 (old: DAT_0102e388)
extern void* hkpMoppCodeGenerator_vftable; // src: EXE 0x010ea5b4 (old: DAT_010ea5b4)
inline hkThreadMemory& GetMoppMemoryRouter()
{
    return *static_cast<hkThreadMemory*>(hkMemoryRouter_getInstance());
}

__forceinline hkMemoryAllocator& hkThreadMemory::heap()
{
    return *reinterpret_cast<hkMemoryAllocator*>(m_pMemoryAllocator);
}

template <typename T>
__forceinline void hkArrayBase<T>::_clearAndDeallocate(hkMemoryAllocator& allocator)
{
    unsigned int flags = m_iCapacityState;
    m_iElementCount = 0;
    if ((flags & 0x80000000u) == 0)
        allocator.bufFree(m_data, (flags & 0x3fffffffu) * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000u;
}

struct SomeClass
{
    void* vtable;
    int unk04;
    int unk08;
    int unk0c;
    void* unk10;
    hkArray<unsigned __int64> buffer;
    void hkpMoppCodeGenerator_dtor();
};
// Resets the vtable, frees unk10 through the allocator if set, clears buffer, then sets the vtable to hkBaseObject_vftable.
// @fnv 0x00e06650
// src: XBOX_RETAIL_PDB 0x00e06650
// pdb: hkpMoppCodeGenerator::~hkpMoppCodeGenerator | hkpMoppCodeGenerator.obj | retail, call graph (shared callers), high
void SomeClass::hkpMoppCodeGenerator_dtor()
{
    void* p = unk10;
    vtable = &hkpMoppCodeGenerator_vftable;
    if (p)
    {
        void* q = hkMemoryRouter_getInstance();
        hkMemoryRouter_easyFree(*(void**)((char*)q + 0x10), p);
    }
    void* s = hkMemoryRouter_getInstance();
    void* t = *(void**)((char*)s + 0x10);
    buffer._clearAndDeallocate(*static_cast<hkMemoryAllocator*>(t));
    vtable = &hkBaseObject_vftable;
}

char* __cdecl AllocateWithHeader(hkMemoryAllocator* alloc, int numBytes);
void __cdecl hkMemoryRouter_easyFree(hkMemoryAllocator* alloc, void* p);
extern "C" void __cdecl hkString_memSet(void* dst, int c, int n);
extern "C" void __cdecl hkString_memCpy(void* dst, const void* src, int nbytes);

struct hkpMoppCodeGenerator_View8 // src: XBOX_RETAIL_PDB 0x82b0ed38 (old: E06490Stack)
{
    int unk00;
    int unk04;
    int m_pRayCursor;
    int unk0C;
    char* m_buffer;

    void GrowBuffer();
};

// @fnv 0x00e06490
// pdb: hkpMoppCodeGenerator::resize | hkpMoppCodeGenerator.obj | retail, call graph, high
void hkpMoppCodeGenerator_View8::GrowBuffer()
{
    int newCapacity = m_pRayCursor * 2;
    char* newBuffer = AllocateWithHeader(&GetMoppMemoryRouter().heap(), newCapacity);
    hkString_memSet(newBuffer, 0xcd, m_pRayCursor);
    hkString_memCpy(newBuffer + m_pRayCursor, m_buffer, m_pRayCursor);
    char* oldBuffer = m_buffer;
    m_pRayCursor *= 2;
    hkMemoryRouter_easyFree(&GetMoppMemoryRouter().heap(), oldBuffer);
    m_buffer = newBuffer;
}


void* __cdecl hkAllocateE06(hkMemory* pkHeap, int iNumBytes) throw();

class hkpMoppCodeGenerator_View : public hkReferencedObject // src: EXE 0x010ea5b4 (old: FUN_00e065f0)
{
  public:
    hkpMoppCodeGenerator_View(int size);
    virtual ~hkpMoppCodeGenerator_View();

    int m_uiLogicalSize;
    int m_iUsed;
    void* m_pData;
    hkArray<int> m_kArray;
};

// @fnv 0x00e065f0
// src: XBOX_RETAIL_PDB 0x82b0eee0
// pdb: hkpMoppCodeGenerator::hkpMoppCodeGenerator | hkpMoppCodeGenerator.obj | retail, call graph, high
// pdb params: size
hkpMoppCodeGenerator_View::hkpMoppCodeGenerator_View(int size)
{
    hkMemory* pkHeap = hkThreadMemory::GetMonitorStream()->m_pMemoryAllocator;
    m_pData = hkAllocateE06(pkHeap, size);
    m_uiLogicalSize = size;
    m_iUsed = 0;
}

// @fnv 0x00e06480
// src: COMMUNITY 0x00e06480
extern "C" void __cdecl nullsub_26()
{}

#include <xmmintrin.h>
extern "C" void __cdecl hkArrayUtil__reserve(void* mem, void* array, int numElem, int sizeElem);
extern "C" void __cdecl hkString_memCpy(void* dst, const void* src, int n);

__forceinline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
    return hkThreadMemory::GetMonitorStream()->heap();
}

template <typename T>
__forceinline void hkArrayBase<T>::_reserveExactly(hkMemoryAllocator& a, int n)
{
    if ((m_iCapacityState & 0x3fffffff) < n)
        hkArrayUtil__reserve(&a, this, n, sizeof(T));
}

template <typename T>
__forceinline void hkArrayBase<T>::GrowArrayCapacity(hkMemoryAllocator& a, int n)
{
    int c = m_iCapacityState & 0x3fffffff;
    if (c < n)
    {
        int dbl = c * 2;
        hkArrayUtil__reserve(&a, this, (n < dbl) ? dbl : n, sizeof(T));
    }
}

template <typename T>
__forceinline void hkArrayBase<T>::_setSize(hkMemoryAllocator& a, int n)
{
    GrowArrayCapacity(a, n);
    m_iElementCount = n;
}

__forceinline void* __cdecl hkReferencedObject::operator new(std::size_t n)
{
    char* p = (char*)hkThreadMemory::GetMonitorStream()->heap().blockAlloc(n);
    *(short*)(p + 4) = (short)n;
    return p;
}

__forceinline void hkReferencedObject::operator delete(void*) {}

struct hkpMoppCode_View5 : hkReferencedObject // src: EXE 0x0102e368 (old: S_00e064f0_Obj)
{
    int unk08, unk0C;
    __m128 m10;
    hkArray<char> m_aiIndexedValues;
    char m2c;
    hkpMoppCode_View5() throw()
    {
        m10 = _mm_setzero_ps();
        m2c = 2;
    }
    virtual ~hkpMoppCode_View5() throw();
};

struct hkpMoppCodeGenerator_View11 // src: XBOX_RETAIL_PDB 0x82b0edb0 (old: FUN_00e064f0_class)
{
    int unk00, unk04, unk08, unk0C, unk10;
    hkpMoppCode_View5* hkpMoppCodeGenerator_compileCode();
};

// Allocates an hkpMoppCode_View5, copies unk0C bytes from unk08+(unk10-unk0C) into its array, frees unk10, clears unk10 and unk0C, and sets unk08 to the old count.
// @fnv 0x00e064f0
// src: XBOX_RETAIL_PDB 0x00e064f0
// pdb: hkpMoppCodeGenerator::compileCode | hkpMoppCodeGenerator.obj | retail, object-file gap fill, high
hkpMoppCode_View5* hkpMoppCodeGenerator_View11::hkpMoppCodeGenerator_compileCode()
{
    int n = unk0C;
    hkpMoppCode_View5* pNewObj = new hkpMoppCode_View5;
    pNewObj->m_aiIndexedValues.reserveExactly(n);
    pNewObj->m_aiIndexedValues.setSize(n);
    hkString_memCpy(pNewObj->m_aiIndexedValues.m_data, (char*)unk08 + (unk10 - unk0C), n);
    void* pOldBuffer = (void*)unk10;
    hkMemoryRouter_easyFree(GetMoppMemoryRouter().m_pMemoryAllocator, pOldBuffer);
    unk10 = 0;
    unk0C = 0;
    unk08 = n;
    return pNewObj;
}

namespace fnv_00e066c0 {
struct CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void hkpMoppCodeGenerator_dtor();
    CpuObject* hkpMoppCodeGenerator_ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00e06650, then if the low bit of flags is set, invokes the global CpuAllocator with this and size, and returns this.
// @fnv 0x00e066c0
// src: XBOX_RETAIL_PDB 0x82b0efe0
// pdb: hkpMoppCodeGenerator::`scalar deleting destructor' | hkpMoppCodeGenerator.obj | retail, vtable slot, high
CpuObject* CpuObject::hkpMoppCodeGenerator_ScalarDeletingDestructor(unsigned int flags)
{
    hkpMoppCodeGenerator_dtor();
    if (flags & 1)
    {
        hkThreadMemory& holder = GetMoppMemoryRouter();
        reinterpret_cast<hkMemoryAllocator*>(holder.m_pMemoryAllocator)->blockFree(this, size);
    }
    return this;
}
}  // namespace fnv_00e066c0
