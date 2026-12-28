// bscore/memorymanager.cpp: MemoryManager, TESQuest, TESActorBaseData, Actor and more (21 functions)

#include "memorymanager_identity.h"
#include "../../include/MemoryManager.h"
#include "../../include/MemoryPool.h"
#include "memorymanager_memory.h"
#include "../../include/Actor.h"
#include "../../include/BSExtraData.h"
#include "../../include/BaseExtraList.h"
#include "../../include/ExtraDataList.h"
#include "../../include/ExtraHealth.h"
#include "../../include/TESActorBase.h"
#include "../../include/TESActorBaseData.h"
#include "../../include/TESFile.h"
#include "../../include/TESQuest.h"
#include "../../include/AutoMemContext.h"
#include <stdlib.h>
#include <string.h>
#include <malloc.h>

// @fnv 0x00aa4150
// src: XBOX_RETAIL_PDB 0x00aa4150
// pdb: MemoryManager::Reallocate | MemoryManager.obj | retail, upstream name already matches, medium
// pdb note: debug build links it to ourMemalignRealloc
// pdb params: apMem, aSize
// pdb locals: ioldaSize, pmem
void* MemoryManager::Reallocate(void* apBlock, unsigned int size)
{
    void* allocation = 0;
    unsigned int copySize = Size(apBlock);
    if (copySize)
    {
        allocation = Allocate(size);
        if (copySize > size)
            copySize = size;
        memmove(allocation, apBlock, copySize);
        Deallocate(apBlock);
    }
    else
    {
        void* resized = apBlock;
        resized = realloc(resized, size);
        allocation = resized;
    }
    return allocation;
}

// Returns the allocation size of a pointer by checking the owning MemoryPool, then the heap for the pointer or its physical address, falling back to _msize.
// @fnv 0x00aa44c0
// src: XBOX_RETAIL_PDB 0x00aa44c0
// pdb: MemoryManager::Size | MemoryManager.obj | retail, upstream name already matches, high
// pdb params: apPtr
// pdb locals: ppool, size, pheap
unsigned int MemoryManager::Size(const void* apPtr)
{
    unsigned int size;
    MemoryPool* pool = MemoryPool::ms_pPoolAddressMap[reinterpret_cast<size_t>(apPtr) >> kPoolAddressRegionShift];
    if (pool && pool->PointerInPool(apPtr))
        size = pool->GetBlockSize();
    else
    {
        IMemoryHeap* heap = GetHeapForPointer(apPtr);
        if (heap)
            size = heap->Size(apPtr, 0);
        else
        {
            heap = GetHeapForPhysicalPointer(apPtr);
            if (heap)
                size = heap->Size(apPtr, 0);
            else
            {
                unsigned int systemSize = 0;
                systemSize = _msize(const_cast<void*>(apPtr));
                size = systemSize;
            }
        }
    }
    return size;
}

// @fnv 0x005f5760
PerkEntryConditionSet* TESQuest::GetConditions()
{
    return &objConditions;
}

// @fnv 0x00461580
// src: XBOX_DEBUG_PDB 0x00461580
// pdb: TESForm::LoadGameDataOLD | TESForm.obj | debug, call graph, medium
// pdb params: apData, aiSize
bool TESActorBaseData::GetFlag(unsigned int flag) const
{
    return actorData.m_uiActorFlags & flag;
}

// @fnv 0x0087f4c0
// src: XBOX_DEBUG_PDB 0x0087f4c0
// pdb: Actor::GetSex | Actor.obj | debug, upstream name already matches, high
SEX Actor::GetSex()
{
    return GetActorBase()->GetSex();
}

// Sets the ExtraHealth extra data value to health, creating and adding a new ExtraHealth if none exists.
// @fnv 0x00419970
// src: XBOX_RETAIL_PDB 0x00419970
// pdb: ExtraDataList::SetHealth | ExtraDataList.obj | retail, call graph, high
// pdb params: afHealth
// pdb locals: pHealth
void ExtraDataList::SetExtraHealth(float afHealth)
{
    ExtraHealth* extra = static_cast<ExtraHealth*>(BaseExtraList::GetExtraData(0x25));
    if (extra)
        extra->fHealthPercent = afHealth;
    else
    {
        extra = new ExtraHealth(afHealth);
        AddExtra(extra);
    }
}

MemoryManager* MemoryManager_Instance();
// @fnv 0x0042f5d0
// src: XBOX_DEBUG_PDB 0x0042f5d0
// pdb: ourRealloc | ExtraDataList.obj | debug, call graph, medium
// pdb params: apPtr, aSize
void* Reallocate(void* pointer, unsigned int size)
{
    return MemoryManager_Instance()->Reallocate(pointer, size);
}

// Looks up the scrap heap for the current thread ID, creating and storing a new one if none exists, and returns it.
// @fnv 0x00aa42e0
// src: XBOX_RETAIL_PDB 0x00aa42e0
// pdb: MemoryManager::GetThreadScrapHeap | MemoryManager.obj | retail, call graph, high
// pdb locals: pscrapHeap, threadid
ScrapHeapBuffer* MemoryManager::GetGeneralAllocator()
{
    unsigned long threadID = GetCurrentThreadId();
    ScrapHeapBuffer* heap = 0;
    reinterpret_cast<BSMapBase<unsigned long, ScrapHeapBuffer*>*>(&kThreadScrapHeapMap)->GetAt(threadID, heap);
    if (!heap)
    {
        heap = new ScrapHeapBuffer;
        reinterpret_cast<BSMapBase<unsigned long, ScrapHeapBuffer*>*>(&kThreadScrapHeapMap)->SetAt(threadID, heap);
    }
    return heap;
}

void __cdecl Deallocate(void*);

// If the pointer at offset 0x420 is non-null, deallocates it and clears the pointer and the count at offset 0x424.
// @fnv 0x00473960
// src: XBOX_DEBUG_PDB 0x00473960
// pdb: TESFile::FreeDecompressedBuffer | TESFile.obj | debug, call graph, high
void TESFile::ClearDecompressedFormBuffer()
{
    if (pDecompressedFormBuffer != 0)
    {
        Deallocate(pDecompressedFormBuffer);
        pDecompressedFormBuffer = 0;
        iDecompressedFormBufferSize = 0;
    }
}

extern __declspec(thread) int g_tlsMemContext;
struct MemCtxGuard
{
    int iOld;
    static int GetCtx()
    {
        return g_tlsMemContext;
    }
    static void SetCtx(int c)
    {
        g_tlsMemContext = c;
    }
    MemCtxGuard(int c)
    {
        iOld = GetCtx();
        SetCtx(c);
    }
    ~MemCtxGuard()
    {
        SetCtx(iOld);
    }
};
// Creates a MemoryPool with the given block and pool sizes and description, deleting it if it has no memory; returns early when aiBlockSize is below 8.
// @fnv 0x00aa3cc0
// src: XBOX_DEBUG_PDB 0x00aa3cc0
// pdb: MemoryManager::AddPool | MemoryManager.obj | debug, object-file gap fill, medium
// pdb params: aiBlockSize, aiPoolSize, apDesc
// pdb locals: pnewPool, tempMemContext
void MemoryManager::CreateMemoryPool(unsigned int aiBlockSize, unsigned int aiPoolSize, const char* apDesc)
{
    MemCtxGuard tempMemContext(3);
    if (aiBlockSize < 8)
        return;
    m_bPoolAllocationEnabled = false;
    MemoryPool* pnewPool = new MemoryPool(aiBlockSize, aiPoolSize, apDesc);
    if (!pnewPool->IsHeapValid())
    {
        delete pnewPool;
    }
    m_bPoolAllocationEnabled = true;
}

struct MemoryManager_tls_struct
{
    unsigned char pad[0x2b4];
    unsigned int flag;
};

__declspec(thread) MemoryManager_tls_struct g_fun_tls;

// Clears the TLS flag and sets the first byte of this object to 1.
// @fnv 0x00aa3a10
// src: XBOX_DEBUG_PDB 0x00aa3a10
// pdb: MemoryManager::InitializeStandard | MemoryManager.obj | debug, upstream name already matches, high
void MemoryManager::InitializeStandard()
{
    g_fun_tls.flag = 0;
    bInitialized = true;
}

// These APIs use this unit's alternate import slots in the game image.
namespace memorymanager_imports {
__declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
}
extern _RTL_CRITICAL_SECTION g_kDelayedFreeLock;
// @fnv 0x00aa4460
// src: XBOX_DEBUG_PDB 0x00aa4460
// pdb: MemoryManager::EnableDelayedFree | MemoryManager.obj | debug, upstream name already matches, high
void MemoryManager_EnableDelayedFree()
{
    memorymanager_imports::EnterCriticalSection(&g_kDelayedFreeLock);
}

// @fnv 0x00aa4470
// src: XBOX_DEBUG_PDB 0x00aa4470
// pdb: MemoryManager::DisableDelayedFree | MemoryManager.obj | debug, upstream name already matches, high
void MemoryManager_DisableDelayedFree()
{
    memorymanager_imports::LeaveCriticalSection(&g_kDelayedFreeLock);
}

extern char g_bCheckMemOnFree;

// @fnv 0x00aa4480
// src: XBOX_DEBUG_PDB 0x00aa4480
// pdb: MemoryManager::SetCheckMemOnFree | MemoryManager.obj | debug, upstream name already matches, high
// pdb params: abVal
void MemoryManager_SetCheckMemOnFree(unsigned char abVal)
{
    g_bCheckMemOnFree = abVal;
}

namespace fnv_MemoryManager_GetDelayedFreeEnabled {
extern unsigned int g_kDelayedFreeLock;

// @fnv 0x00aa4490
// src: COMMUNITY 0x00aa4490
bool MemoryManager_GetDelayedFreeEnabled()
{
    if (g_kDelayedFreeLock > 0)
        return true;
    return false;
}
}  // namespace fnv_MemoryManager_GetDelayedFreeEnabled

extern char g_bCheckMemOnFree;

// @fnv 0x00aa44b0
// src: COMMUNITY 0x00aa44b0
char __cdecl MemoryManager_GetCheckMemOnFree()
{
    return g_bCheckMemOnFree;
}

// Returns the entry at index from tableA if index < iNumHeaps, otherwise from tableB at index - countA when that offset is < countB; returns 0 otherwise.
// @fnv 0x00aa46a0
// src: XBOX_DEBUG_PDB 0x00aa46a0
// pdb: MemoryManager::GetHeapByIndex | MemoryManager.obj | debug, object-file gap fill, medium
// pdb params: aiIndex
// pdb locals: pheap
void* MemoryManager::GetEntryAt(unsigned int index)
{
    void* pEntry = 0;
    if (index < iNumHeaps)
    {
        pEntry = ppHeaps[index];
    }
    else if (index - iNumHeaps < iNumPhysicalHeaps)
    {
        pEntry = ppPhysicalHeaps[index - iNumHeaps];
    }
    return pEntry;
}

extern "C" int _tls_index;
struct MemoryManager_tls
{
    unsigned char unk0000[0x2b4];
    unsigned int m_2b4;
};
extern __declspec(thread) MemoryManager_tls g_tls;

void ClearMemoryPoolTables();

// Calls ClearMemoryPoolTables, InitializeHeaps, SpecifyPools and DoIdle_Class, sets m_00 to 1 and clears g_tls.m_2b4.
// @fnv 0x00aa39c0
// src: XBOX_DEBUG_PDB 0x00aa39c0
// pdb: MemoryManager::Initialize | MemoryManager.obj | debug, upstream name already matches, high
void MemoryManager::Initialize()
{
    ClearMemoryPoolTables();
    SpecifyMemoryLayout();
    bInitialized = true;
    SpecifyPools();
    DoIdle_Class();
    g_tls.m_2b4 = 0;
}

extern MemoryManager g_memoryManager_011f6238_2;
extern unsigned short g_usElementCount_0;
extern unsigned short g_usElementCount_1;
struct MemoryManager_View
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
};
inline int S_Sum(int a, int b)
{
    return a + b;
}
inline int S_Sum(unsigned short a, unsigned short b)
{
    return a + b;
}
// Sums g_usElementCount_0 and g_usElementCount_1, then for each index up to that sum fetches an object from g_memoryManager_011f6238_2 and calls its v0b virtual method.
// @fnv 0x00aa4400
// src: XBOX_DEBUG_PDB 0x00aa4400
// pdb: MemoryManager::CheckDelayedFreeBlocks | MemoryManager.obj | debug, object-file gap fill, medium
// pdb locals: pheap, inumHeaps, i
void CallVirtualOnEachElement()
{
    int iTotal = S_Sum(g_usElementCount_0, g_usElementCount_1);
    MemoryManager_View* pElement;
    for (int i = 0; i < iTotal; i++)
    {
        pElement = (MemoryManager_View*)g_memoryManager_011f6238_2.GetEntryAt(i);
        pElement->v0b();
    }
}

__forceinline void operator delete[](void* p)
{
    g_memoryManager.Deallocate(p);
}
struct ScrapView
{
    ~ScrapView();
    static __forceinline void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
};
struct HeapView
{
    virtual ~HeapView();
};
struct WeightedMapNode
{
    WeightedMapNode* unk00;
};
struct MapView
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(WeightedMapNode*);
    virtual void slot5();
    virtual void slot6(WeightedMapNode*);
    unsigned int unk04;
    WeightedMapNode** unk08;
    void* unk0C;
    ~MapView();
    __forceinline WeightedMapNode* First()
    {
        for (unsigned int i = 0; i < unk04; ++i)
        {
            if (unk08[i])
                return unk08[i];
        }
        return 0;
    }
    void NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(WeightedMapNode*&, unsigned long&, ScrapView*&);
    inline void ClearAll()
    {
        for (unsigned int bucket = 0; bucket < unk04; ++bucket)
        {
            while (unk08[bucket])
            {
                WeightedMapNode* node = unk08[bucket];
                unk08[bucket] = unk08[bucket]->unk00;
                slot4(node);
                slot6(node);
            }
        }
        unk0C = 0;
    }
};
inline void FreeArray(void* p)
{
    g_memoryManager.Deallocate(p);
}
struct Shutdown_Class
{
    ~Shutdown_Class();
    static __forceinline void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
};
extern Shutdown_Class* g_pScrapHeapManager;
// src: COMMUNITY 0x00aa5950
inline void ScrapHeapManager_Shutdown()
{
    delete g_pScrapHeapManager;
    g_pScrapHeapManager = 0;
}
extern MemoryPool* g_apMemoryPools[256];
inline void DestroyMemoryPools()
{
    for (unsigned int i = 0; i < 256; ++i)
    {
        delete g_apMemoryPools[i];
        g_apMemoryPools[i] = 0;
    }
}
extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
// @fnv 0x00aa3a40
// src: XBOX_RETAIL_PDB 0x00aa3a40
// pdb: MemoryManager::~MemoryManager | MemoryManager.obj | retail, upstream name already matches, high
// pdb locals: pscrapHeap, threadId, itr, i
MemoryManager::~MemoryManager()
{
    WeightedMapNode* position = reinterpret_cast<MapView*>(&kThreadScrapHeapMap)->First();
    unsigned long key;
    ScrapView* heap;
    while (position)
    {
        reinterpret_cast<MapView*>(&kThreadScrapHeapMap)->NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(position, key, heap);
        delete heap;
    }
    reinterpret_cast<MapView*>(&kThreadScrapHeapMap)->ClearAll();
    ScrapHeapManager_Shutdown();
    DoIdle_Class();
    DestroyMemoryPools();
    fnv_zlib_memset(pHeapsByContextA, 0, 0x108);
    bInitialized = false;
    if (ppHeaps)
    {
        for (unsigned short i = 0; i < iNumHeaps; ++i)
        {
            delete ppHeaps[i];
            ppHeaps[i] = 0;
        }
        delete[] ppHeaps;
    }
    if (ppPhysicalHeaps)
    {
        for (unsigned short j = 0; j < iNumPhysicalHeaps; ++j)
        {
            delete ppPhysicalHeaps[j];
            ppPhysicalHeaps[j] = 0;
        }
        delete[] ppPhysicalHeaps;
    }
}

namespace fnv_CheckMemoryIntegrity {
void __cdecl MemoryPool_CheckPools();

class ItemAA43
{
  public:
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void Update();
};

}  // namespace fnv_CheckMemoryIntegrity

// Calls CheckPools, then iterates over all entries and calls Update on each ItemAA43.
// @fnv 0x00aa43a0
// src: XBOX_DEBUG_PDB 0x00aa43a0
// pdb: MemoryManager::CheckMemoryIntegrity | MemoryManager.obj | debug, object-file gap fill, medium
// pdb params: abThreaded
// pdb locals: pheap, inumHeaps, i
void MemoryManager::MemoryManager_CheckMemoryIntegrity(int unused)
{
    fnv_CheckMemoryIntegrity::MemoryPool_CheckPools();
    fnv_CheckMemoryIntegrity::ItemAA43* pkItem;
    int ItemUpdateArray = GetCount();
    for (int i = 0; i < ItemUpdateArray; i++)
    {
        pkItem = (fnv_CheckMemoryIntegrity::ItemAA43*)GetEntryAt(i);
        pkItem->Update();
    }
}
