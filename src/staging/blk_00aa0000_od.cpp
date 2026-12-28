extern "C" unsigned char g_abWarningContextDisabled[];


// src/staging/blk_00aa0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include "../../include/layout_support.h"
#include "../../include/MemoryManager.h"
#include "../../include/IMemoryHeap.h"
#include "../../include/AbstractHeap.h"
#include "../../include/BSThread.h"
#include "../../include/MemoryPool.h"

extern "C" void* __cdecl _malloc(unsigned int);

// Allocates size bytes with _malloc and returns the resulting pointer.
// @fnv 0x00aa4290
// src: XBOX_DEBUG_PDB 0x00aa4290
// pdb: MemoryManager::DoSystemAllocation | MemoryManager.obj | debug, upstream name already matches, high
// pdb params: aSize, abLog
// pdb locals: pmem
void* __thiscall MemoryManager::DoSystemAllocation(unsigned int aSize, bool abLog)
{
    void* buffer = _malloc(aSize);
    void* result = buffer;
    return result;
}

extern "C" void __cdecl free(void*);

// @fnv 0x00aa42c0
// pdb: free | free.obj | retail, call graph, low
// pdb note: debug build links it to MemoryManager::DoSystemDeallocation
// pdb params: pUserData
void __thiscall MemoryManager::DoSystemDeallocation(void* p, bool aligned)
{
    free(p);
}

struct GetDefaultHeapStats_Class
{
    void __thiscall MemoryManager_GetHeapStats(int, unsigned char, int);
    void __thiscall MemoryManager_GetDefaultHeapStats(int aiDefaultHeapIndex, int abFullBlockInfo, int apStats);
};

// Calls GetHeapStats with a, the low byte of b, and c.
// @fnv 0x00aa4790
// src: XBOX_DEBUG_PDB 0x00aa4790
// pdb: MemoryManager::GetDefaultHeapStats | MemoryManager.obj | debug, upstream name already matches, high
// pdb params: aiDefaultHeapIndex, abFullBlockInfo, apStats
void __thiscall GetDefaultHeapStats_Class::MemoryManager_GetDefaultHeapStats(int aiDefaultHeapIndex, int abFullBlockInfo, int apStats)
{
    MemoryManager_GetHeapStats(aiDefaultHeapIndex, (unsigned char)abFullBlockInfo, apStats);
}

// @fnv 0x00aa4bf0
// src: XBOX_DEBUG_PDB 0x00aa4bf0
// pdb: BSCoreMessage::SetWarningDisabled | BSCoreMessage.obj | debug, object-file gap fill, medium
// pdb params: aWarningContext, abValue
void SetByteAtOffset(char* p, char c)
{
    p[(int)g_abWarningContextDisabled] = c;
}

struct BSCoreMessage
{
    void __thiscall CheckWarningDisabled(int arg);
};

extern "C" void __cdecl BSCoreMessage_IsWarningDisabled(int);

// Passes arg to IsWarningDisabled via a local copy.
// @fnv 0x00aa4c10
// src: XBOX_DEBUG_PDB 0x00aa4c10
// pdb: BSCoreMessage::CheckWarningContexts | BSCoreMessage.obj | debug, object-file gap fill, medium
// pdb params: aWarningContext
// pdb locals: i
void __thiscall BSCoreMessage::CheckWarningDisabled(int arg)
{
    int local = arg;
    BSCoreMessage_IsWarningDisabled(local);
}

extern "C" void __cdecl SetByteAtOffset(int, int);

struct BSCoreMessage_View
{
    void __thiscall BSCoreMessage_DisableContextMessages(int aWarningContext);
};

// @fnv 0x00aa4c40
// src: XBOX_DEBUG_PDB 0x00aa4c40
// pdb: BSCoreMessage::DisableContextMessages | BSCoreMessage.obj | debug, upstream name already matches, high
// pdb params: aWarningContext
void __thiscall BSCoreMessage_View::BSCoreMessage_DisableContextMessages(int aWarningContext)
{
    SetByteAtOffset(aWarningContext, 1);
}

extern "C" void* BSCoreMessage_vtable;

struct BSCoreMessage_Class
{
    void* m_p;
    void* BSCoreMessage_BSCoreMessage();
};

// @fnv 0x00aa4c60
// src: XBOX_DEBUG_PDB 0x00aa4c60
// pdb: BSCoreMessage::BSCoreMessage | BSCoreMessage.obj | debug, upstream name already matches, high
void* BSCoreMessage_Class::BSCoreMessage_BSCoreMessage()
{
    m_p = &BSCoreMessage_vtable;
    return this;
}

namespace fnv_BSCoreMessage {
extern int BSCoreMessage_vtable;

struct BSCoreMessage_Class_00aa4c80
{
    int* m_p;
    void BSCoreMessage_Destruct();
};

// @fnv 0x00aa4c80
// src: XBOX_DEBUG_PDB 0x00aa4c80
// pdb: BSCoreMessage::~BSCoreMessage | BSCoreMessage.obj | debug, call graph, medium
void BSCoreMessage_Class_00aa4c80::BSCoreMessage_Destruct()
{
    m_p = &BSCoreMessage_vtable;
}
}  // namespace fnv_BSCoreMessage

struct AbstractHeapLogger
{
    void StatusOff();
};
extern AbstractHeapLogger* g_pHeapLogger;
// @fnv 0x00aa4ce0
// src: GUESS 0x00aa4ce0 (confidence: medium)
// pdb: BSCoreMessage::StatusOff | BSCoreMessage.obj | debug, object-file run extension, low
void AbstractHeapLogger::StatusOff()
{
    if (g_pHeapLogger)
        g_pHeapLogger->StatusOff();
}

extern MemoryPool* g_apMemoryPools[];

struct RemovePoolAsBlockSize_Class
{
    void __thiscall ClearPoolSlot(unsigned int a);
};

// Clears the entry at index a >> 2 in the g_apMemoryPools pool array.
// @fnv 0x00aa6950
// src: XBOX_DEBUG_PDB 0x00aa6950
// pdb: MemoryPool::RemovePoolAsBlockSize | MemoryPool.obj | debug, object-file gap fill, medium
// pdb params: aiSize
// pdb locals: isizeIndex
void __thiscall RemovePoolAsBlockSize_Class::ClearPoolSlot(unsigned int uiIndex)
{
    unsigned int idx = uiIndex >> 2;
    g_apMemoryPools[idx] = 0;
}

// @fnv 0x00aa7e50
// src: XBOX_DEBUG_PDB 0x00aa7e50
// pdb: AbstractHeap::GetName | MemoryHeap.obj | debug, upstream name already matches, high
const char* AbstractHeap::GetName()
{
    return pName;
}

extern int IO_Thread_vtable;


struct OEI_IO_IO_Thread : BSThread
{
    OEI_IO_IO_Thread();
};

// @fnv 0x00aa8410
// src: XBOX_DEBUG_PDB 0x00aa8410
// pdb: OEI::IO::IO_Thread::IO_Thread | oei_io_thread.obj | debug, object-file gap fill, medium
OEI_IO_IO_Thread::OEI_IO_IO_Thread()
{}

extern int RequestListRoot_vtable;

struct DestroyRequestListRoot_Class
{
    int* m;
    void DestroyRequestListRoot();
};

// @fnv 0x00aa8a00
// src: GUESS 0x00aa8a00 (confidence: medium)
void DestroyRequestListRoot_Class::DestroyRequestListRoot()
{
    m = &RequestListRoot_vtable;
}

extern int S00aa8950_Root_vtable;

struct DestroyRootBaseObject_Class
{
    void DestroyRootBaseObject();
};

// @fnv 0x00aa8a20
// src: GUESS 0x00aa8a20 (confidence: low)
void DestroyRootBaseObject_Class::DestroyRootBaseObject()
{
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&S00aa8950_Root_vtable);
}

extern MemoryManager g_memoryManager;

struct BSMap_unsigned_int_ScrapHeap_NewItem_Class
{
    void* __thiscall BSMap_unsigned_int_ScrapHeap_NewItem();
};

// @fnv 0x00aa8b00
// src: COMMUNITY 0x00aa8b00
void* __thiscall BSMap_unsigned_int_ScrapHeap_NewItem_Class::BSMap_unsigned_int_ScrapHeap_NewItem()
{
    void* result = g_memoryManager.Allocate(0xc);
    return result;
}

void __cdecl FNV_Warning(const char* fmt, ...);

// @fnv 0x00aafbb0
// src: XBOX_DEBUG_PDB 0x00aafbb0
// pdb: fr2Error | assert.obj | debug, unique string literal, high
// pdb params: fname, line, msg
void __cdecl ReportFr2Error(const char* fname, int line, const char* msg)
{
    FNV_Warning("DEFAULT: FR2 ERROR in %s line %i : '%s'. Code may crash.", fname, line, msg);
}

// @fnv 0x00aa41e0
// src: XBOX_RETAIL_PDB 0x00aa41e0
// pdb: MemoryManager::AllocatePhysical | MemoryManager.obj | retail, upstream name already matches, high
// pdb params: aSize, aiAttributes
// pdb locals: imemoryPass, pheap, econtext, attributes, bmemFromSystem, ballowSystemAlloc, pmem, ptr
void* __thiscall MemoryManager::AllocatePhysical(unsigned int aSize, unsigned long aiAttributes)
{
    return 0;
}

// @fnv 0x00aa41f0
// src: XBOX_RETAIL_PDB 0x00aa41f0
// pdb: MemoryManager::DeallocatePhysical | MemoryManager.obj | retail, upstream name already matches, high
// pdb params: apMem, aiAttributes, aiSize
// pdb locals: pheap, pattributes, found, i
void MemoryManager::DeallocatePhysical(void* apMem, unsigned long aiAttributes, unsigned long aiSize)
{}

// @fnv 0x00aa45a0
// src: XBOX_RETAIL_PDB 0x00aa45a0
// pdb: MemoryManager::GetHeapForPointer | MemoryManager.obj | retail, upstream name already matches, high
// pdb params: apMem
// pdb locals: i, pm
IMemoryHeap* MemoryManager::GetHeapForPointer(void* apMem)
{
    for (unsigned short i = 0; i < iNumHeaps; ++i)
    {
        IMemoryHeap* item = ppHeaps[i];
        if (item->ContainsBlockImpl(apMem))
            return item;
    }
    return 0;
}

struct MemoryManager_holder
{
    void* __thiscall GetEntryAt(unsigned int a);
};
struct GetHeapStats_Class
{
    char __thiscall MemoryManager_GetHeapStats(int aiIndex, unsigned char abFullBlockInfo, int apStats);
};
// @fnv 0x00aa4710
// src: XBOX_RETAIL_PDB 0x00aa4710
// pdb: MemoryManager::GetHeapStats | MemoryManager.obj | retail, upstream name already matches, high
// pdb params: aiIndex, abFullBlockInfo, apStats
// pdb locals: pheap, bstatus
char __thiscall GetHeapStats_Class::MemoryManager_GetHeapStats(int aiIndex, unsigned char abFullBlockInfo, int apStats)
{
    char flag_ = 0;
    void* p2 = ((MemoryManager_holder*)this)->GetEntryAt((unsigned int)aiIndex);
    if (p2)
    {
        flag_ = 1;
        ((void(__thiscall*)(void*, int, unsigned char))(*(void***)p2)[6])(p2, apStats, abFullBlockInfo);
    }
    return flag_;
}

struct ClearAndDeallocate_Class
{
    void __thiscall ClearAndDeallocate(void* p);
};

// Sets the third int of p to zero, then passes p to MemoryManager::Deallocate.
// @fnv 0x00aa4b20
void __thiscall ClearAndDeallocate_Class::ClearAndDeallocate(void* p)
{
    ((int*)p)[2] = 0;
    void* arg = p;
    g_memoryManager.Deallocate(arg);
}

namespace fnv_Destroy {
extern int _BSMapBase_IPAVScrapHeap_vtable;
extern MemoryManager _g_memoryManager;
struct Destroy_Class
{
    int* vtbl;
    int pad;
    void* p;
    void* __thiscall Destroy(unsigned int flags);
};
// Sets the vtable, deallocates p if set, and frees this when flags has bit 0 set; returns this.
// @fnv 0x00aa4b50
void* __thiscall Destroy_Class::Destroy(unsigned int flags)
{
    vtbl = (int*)&_BSMapBase_IPAVScrapHeap_vtable;
    if (p)
    {
        void* tmp = p;
        _g_memoryManager.Deallocate(tmp);
    }
    if (flags & 1)
        _g_memoryManager.Deallocate(this);
    return this;
}
}  // namespace fnv_Destroy

struct BSTimer
{
    void __thiscall BSTimer_Init(unsigned int aiTime);
};
// Zeroes the object's byte, floats and int fields, stores the given value at offset 24, and clears the bytes at offsets 28 and 29.
// @fnv 0x00aa50f0
// src: XBOX_DEBUG_PDB 0x00aa50f0
// pdb: BSTimer::Init | BSTimer.obj | debug, upstream name already matches, high
// pdb params: aiTime
void __thiscall BSTimer::BSTimer_Init(unsigned int aiTime)
{
    *(unsigned char*)this = 0;
    *(float*)(this + 4) = 0.0f;
    *(float*)(this + 8) = 0.0f;
    *(float*)(this + 12) = 0.0f;
    *(int*)(this + 20) = 0;
    *(unsigned int*)(this + 24) = aiTime;
    *(unsigned char*)(this + 29) = 0;
    *(unsigned char*)(this + 28) = 0;
}

namespace fnv_ScalarDeletingDestructor {
extern MemoryManager _g_memoryManager;
struct BSListBase_OEI_IO_IO_Request
{
    int* p;
    void* __thiscall ScalarDeletingDestructor(int flag);
};
// @fnv 0x00aa8b20
// src: EXE 0x00aa8b20
void* __thiscall BSListBase_OEI_IO_IO_Request::ScalarDeletingDestructor(int flag)
{
    p = &RequestListRoot_vtable;
    if (flag & 1)
        _g_memoryManager.Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_ScalarDeletingDestructor_00aa8b50 {
struct BSListBase_BSSemaphore
{
    int* m;
    void* __thiscall ScalarDeletingDestructor(int a);
};
// Sets m to &S00aa8950_Root_vtable and, when bit 0 of a is set, deallocates this via g_memoryManager; returns this.
// @fnv 0x00aa8b50
// src: EXE 0x00aa8b50
void* __thiscall BSListBase_BSSemaphore::ScalarDeletingDestructor(int aiFlags)
{
    m = &S00aa8950_Root_vtable;
    if (aiFlags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_00aa8b50

struct AppendBlock_Class
{
    void* m0;
    void* m4;
    void* m8;
    int mC;
    void __thiscall AppendBlock(void* block);
};
// Links block into the list after m8, sets its first two words, updates m4/m8 and increments mC.
// @fnv 0x00aa8b80
void __thiscall AppendBlock_Class::AppendBlock(void* block)
{
    *(void**)block = 0;
    ((void**)block)[1] = m8;
    if (m8)
        *(void**)m8 = block;
    else
        m4 = block;
    m8 = block;
    ++mC;
}

struct PushFront_N
{
    PushFront_N* next;
    PushFront_N* prev;
};
struct PushFront_H
{
    int pad0;
    PushFront_N* head;
    PushFront_N* tail;
    unsigned int count;
    void PushFront(PushFront_N* n);
};
// Inserts node n at the head of the doubly linked list, updating prev/next links, tail when empty, and incrementing count.
// @fnv 0x00aa8c40
void PushFront_H::PushFront(PushFront_N* pNode)
{
    pNode->prev = 0;
    pNode->next = head;
    if (head)
        head->prev = pNode;
    else
        tail = pNode;
    head = pNode;
    ++count;
}

struct AddDelayedFreeBlock_Class
{
    void __thiscall nullsub_317(int arg);
};

// @fnv 0x00aa9d20
// src: XBOX_DEBUG_PDB 0x00aa9d20
// pdb: AbstractHeap::AddDelayedFreeBlock | AbstractHeap.obj | debug, object-file gap fill, medium
// pdb params: apBlock
void AddDelayedFreeBlock_Class::nullsub_317(int arg)
{}

struct return_this_Class
{
    void* __thiscall return_this();
};
// @fnv 0x00aaa6d0
// src: COMMUNITY 0x00aaa6d0
void* __thiscall return_this_Class::return_this()
{
    return this;
}

struct HeapBlock
{
    int m0;
    int m4;
    void __thiscall SetFlags(unsigned int flags, int unused);
};
// @fnv 0x00aaa6e0
// src: XBOX_DEBUG_PDB 0x00aaa6e0
// pdb: HeapBlock::Init | HeapBlocks.obj | debug, call graph, medium
// pdb params: aiSize, apLogItem
void __thiscall HeapBlock::SetFlags(unsigned int flags, int unused)
{
    m4 = 0;
    m4 = (m4 & 0xf0000000) | flags;
    m0 = 0;
    unused = 0;
}

extern int _BSMapBase_IPAVScrapHeap_vtable;
void* __cdecl _fnv_zlib_memset(void* dst, int val, unsigned int len);
struct BSMapBase_unsigned_int_ScrapHeap_BSMapBase_unsigned_int_ScrapHeap_Class
{
    int m0;
    int m4;
    void* m8;
    int mC;
    BSMapBase_unsigned_int_ScrapHeap_BSMapBase_unsigned_int_ScrapHeap_Class* __thiscall BSMapBase_unsigned_int_ScrapHeap_BSMapBase_unsigned_int_ScrapHeap(unsigned int count);
};
// Initializes the object with a count, allocates count*4 bytes zeroed into m8, and returns this.
// @fnv 0x00aa47e0
// src: COMMUNITY 0x00aa47e0
// pdb: BSMapBase<unsigned long,ScrapHeap *>::BSMapBase<unsigned long,ScrapHeap *> | MemoryManager.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
BSMapBase_unsigned_int_ScrapHeap_BSMapBase_unsigned_int_ScrapHeap_Class* BSMapBase_unsigned_int_ScrapHeap_BSMapBase_unsigned_int_ScrapHeap_Class::BSMapBase_unsigned_int_ScrapHeap_BSMapBase_unsigned_int_ScrapHeap(unsigned int count)
{
    unsigned int bytes;
    void* p5;
    m0 = (int)&_BSMapBase_IPAVScrapHeap_vtable;
    m4 = count;
    mC = 0;
    if (count)
    {
        bytes = m4 * 4;
        p5 = g_memoryManager.Allocate(bytes);
        m8 = p5;
        _fnv_zlib_memset(m8, 0, m4 * 4);
    }
    return this;
}

struct std_basic_string_char_std_char_traits_char_std_allocator_char
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    void __thiscall EraseRange(unsigned int a, unsigned int b);
    void __thiscall AppendChars(unsigned int _Count, unsigned char _Ch);
    void __thiscall ResizeStringRange(unsigned int pos, unsigned char b);
};
extern unsigned int npos_010173f0_2;
// If pos is within m_14, calls EraseRange with pos and npos_010173f0_2; otherwise calls AppendChars with pos - m_14 and b.
// @fnv 0x00aba370
// src: GUESS 0x00aba370 (confidence: medium)
void std_basic_string_char_std_char_traits_char_std_allocator_char::ResizeStringRange(unsigned int pos, unsigned char ucValue)
{
    unsigned int v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, va, vb, vc, vd;
    if (pos <= m_14)
        EraseRange(pos, npos_010173f0_2);
    else
        AppendChars(pos - m_14, ucValue);
}

void __cdecl InvalidParameterNoInfoS_00ec7c56();

struct SetCheckedRangeSize_Class
{
    int m0;
    int m4;
    int m8;
    unsigned int mC;
    unsigned int m10;
    SetCheckedRangeSize_Class* SetCheckedRangeSize(unsigned int size, SetCheckedRangeSize_Class* p);
};

// Validates that p is non-null and size lies within p->mC..p->m10, otherwise calls InvalidParameterNoInfoS_00ec7c56, then copies p->m0 into m0 and stores size in m4.
// @fnv 0x00abbeb0
// src: GUESS 0x00abbeb0 (confidence: medium)
SetCheckedRangeSize_Class* SetCheckedRangeSize_Class::SetCheckedRangeSize(unsigned int size, SetCheckedRangeSize_Class* p)
{
    m0 = 0;
    if (!(p && p->mC <= size && size <= p->m10))
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    m0 = p->m0;
    m4 = size;
    return this;
}

void InvalidParameterNoInfoS_00ec7c56();

struct TESRegionPointList_ScaleResult_View
{
    int m0;
    int m4;
    char Matches(TESRegionPointList_ScaleResult_View* other);
};

// Calls InvalidParameterNoInfoS_00ec7c56 unless m0 is nonzero and equal to other's m0, then returns whether m4 equals other's m4.
// @fnv 0x00abbf00
// src: XBOX_RETAIL_PDB 0x00abbf00
// pdb: TESRegionPointList::ScaleResult::Matches | TESRegionPointList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: apPoint, afDistance
char TESRegionPointList_ScaleResult_View::Matches(TESRegionPointList_ScaleResult_View* other)
{
    if (!static_cast<bool>(static_cast<int>(this->m0 != 0)) ||
        !static_cast<bool>(static_cast<int>(this->m0 == other->m0)))
        InvalidParameterNoInfoS_00ec7c56();
    return static_cast<char>(static_cast<int>(this->m4 == other->m4));
}

struct GetPhysicalHeapStats_Class : public GetHeapStats_Class
{
    char CallBaseWithOffset(int a, unsigned char b, int c);
};
// Calls the base-class method with the first argument offset by the 16-bit value at this+2, passing b and c through.
// @fnv 0x00aa4760
// src: XBOX_DEBUG_PDB 0x00aa4760
// pdb: MemoryManager::GetPhysicalHeapStats | MemoryManager.obj | debug, object-file gap fill, medium
// pdb params: aiPhysicalHeapIndex, abFullBlockInfo, apStats
char GetPhysicalHeapStats_Class::CallBaseWithOffset(int aiValue, unsigned char b, int c)
{
    return MemoryManager_GetHeapStats(aiValue + *(unsigned short*)((char*)this + 2), b, c);
}

// @fnv 0x00aa4be0
// src: XBOX_DEBUG_PDB 0x00aa4be0
// pdb: BSCoreMessage::IsWarningDisabled | BSCoreMessage.obj | debug, upstream name already matches, high
// pdb params: aWarningContext
unsigned char __cdecl BSCoreMessage_IsWarningDisabled(char* aWarningContext)
{
    return aWarningContext[(int)g_abWarningContextDisabled];
}

struct StatusOn_Class
{
    void __thiscall StatusOn(unsigned int a, unsigned int b, float c, unsigned int d, unsigned int e);
};

// @fnv 0x00aa4ca0
// src: GUESS 0x00aa4ca0 (confidence: medium)
// pdb: BSCoreMessage::StatusOn | BSCoreMessage.obj | debug, object-file run extension, low
// pdb params: apcText, apcCaption, afMinTime, auiTextID, auiCaptionID
void __thiscall StatusOn_Class::StatusOn(unsigned int a, unsigned int b, float c, unsigned int d,
                                                 unsigned int e)
{
    if (g_pHeapLogger)
    {
        ((StatusOn_Class*)g_pHeapLogger)->StatusOn(a, b, c, d, e);
    }
}

struct BSReadWriteLock
{
    int __thiscall ClearFields();
};
// Sets the two int fields at offsets 0 and 4 of this object to zero and returns this.
// @fnv 0x00aa5fc0
// src: XBOX_DEBUG_PDB 0x00aa5fc0
// pdb: BSReadWriteLock::BSReadWriteLock | BSReadWriteLock.obj | debug, call graph, medium
int BSReadWriteLock::ClearFields()
{
    *(int*)this = 0;
    *(int*)((char*)this + 4) = 0;
    return (int)this;
}

struct AddPoolAsBlockSize_Class
{
    void __thiscall RegisterInPool(unsigned int index);
};
// Stores this object into the g_apMemoryPools pool array at slot index >> 2.
// @fnv 0x00aa6920
// src: XBOX_DEBUG_PDB 0x00aa6920
// pdb: MemoryPool::AddPoolAsBlockSize | MemoryPool.obj | debug, object-file gap fill, medium
// pdb params: aiSize
// pdb locals: isizeIndex
void __thiscall AddPoolAsBlockSize_Class::RegisterInPool(unsigned int index)
{
    unsigned int i = index >> 2;
    g_apMemoryPools[i] = (MemoryPool*)this;
}

struct BSList_BSSemaphore_AddHead_vt
{
    virtual void v0();
    virtual void* v1();
};
struct BSList_BSSemaphore_AddHead_Node
{
    int pad0;
    int pad4;
    int pad8;
};
struct BSList_BSSemaphore_AddHead_Class
{
    PushFront_H m_kNode;
    void __thiscall BSList_BSSemaphore_AddHead(BSList_BSSemaphore_AddHead_Node* node);
};

// Calls v1 to get an object, stores node->pad0 at offset 8, then passes it to PushFront.
// @fnv 0x00aa8a40
// src: COMMUNITY 0x00aa8a40
void __thiscall BSList_BSSemaphore_AddHead_Class::BSList_BSSemaphore_AddHead(BSList_BSSemaphore_AddHead_Node* node)
{
    PushFront_N* n = (PushFront_N*)((BSList_BSSemaphore_AddHead_vt*)this)->v1();
    *(int*)((char*)n + 8) = node->pad0;
    m_kNode.PushFront(n);
}

// @fnv 0x00aa8ea0
// pdb: AbstractHeap::DeleteHeap | AbstractHeap.obj | debug, object-file run extension, low
// pdb locals: icnt, plist
void AbstractHeap::Clear()
{
    for (int i = 0; i < 0x400; ++i)
    {
        HeapFreeList* list = &pSmallFreeList[i];

        while (list->pTail != 0)
        {
            this->AbstractHeap_RemoveBlockFromFreeList(list, list->pTail);
        }
    }

    while (LargeFreeList.pTail != 0)
    {
        this->AbstractHeap_RemoveBlockFromFreeList(&LargeFreeList, LargeFreeList.pTail);
    }

    FreeHeapMemory(pMemHeap);

    pMemHeap = 0;
    MemHeapSize = 0;
}

struct FutBinaryFileC_Class_00aaaa80
{
    void* __thiscall FutBinaryFileC_Class();
    void* __thiscall DestroyWithFlags(unsigned int flags);
};

// @fnv 0x00aaab00
// pdb: FutBinaryFileC::`scalar deleting destructor' | FanCtlFile.obj | retail, vtable slot, high
void* FutBinaryFileC_Class_00aaaa80::DestroyWithFlags(unsigned int flags)
{
    int a, b, c, d, e, f, g, h, i, j;
    FutBinaryFileC_Class();
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

struct ConstructCharVector_Class
{
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    ConstructCharVector_Class();
    ~ConstructCharVector_Class();
};
struct ConstructImageRecord_Class
{
    int m0;
    int m4;
    int m8;
    int mC;
    ConstructCharVector_Class m10[3];
    ConstructImageRecord_Class();
};
// @fnv 0x00ab2e40
// src: GUESS 0x00ab2e40 (confidence: medium)
ConstructImageRecord_Class::ConstructImageRecord_Class()
{}

// Scans the pool array and returns the first pool whose Contains check accepts pvMem, or null if none does.
// @fnv 0x00aa4610
// src: XBOX_RETAIL_PDB 0x00aa4610
// pdb: MemoryManager::GetHeapForPhysicalPointer | MemoryManager.obj | retail, upstream name already matches, high
// pdb params: apMem
// pdb locals: pheap, i
IMemoryHeap* MemoryManager::GetHeapForPhysicalPointer(void* apMem)
{
    IMemoryHeap* pkFound = 0;
    for (unsigned short i = 0; i < iNumPhysicalHeaps && !pkFound; i++)
    {
        if (ppPhysicalHeaps[i]->ContainsBlockImpl(apMem))
            pkFound = ppPhysicalHeaps[i];
    }
    return pkFound;
}

extern unsigned int g_uiPoolSizeLookupFirst;

// @fnv 0x00aa4960
// src: XBOX_DEBUG_PDB 0x00aa4960
// pdb: MemoryPool::GetPoolForSize | MemoryManager.obj | debug, call graph, medium
// pdb params: aiBlockSize
void* MemoryPool_GetClosestPoolForSize(unsigned int size)
{
    unsigned int result = 0;

    if (size < 0x12c)
    {
        result = (size <= 0x3fc) ? (unsigned int)g_apMemoryPools[((size + 15) & 0xfffffff0) >> 2] : 0;
    }
    else if (size < 0x200)
    {
        result = (size <= 0x3fc) ? (unsigned int)g_apMemoryPools[((size + 15) & 0xfffffff0) >> 2] : 0;
        if (result == 0)
        {
            result = (size <= 0x3fc) ? (unsigned int)g_apMemoryPools[((size + 0x1f) & 0xffffffe0) >> 2] : 0;
        }
    }
    else if (size < 0x240)
    {
        result = (size <= 0x3fc) ? g_uiPoolSizeLookupFirst : 0;
    }

    if (result != 0 && 1)
    {
        return (void*)result;
    }
    else
    {
        return 0;
    }
}

struct ResetAndFree_Class
{
    int* unk00;
    int unk04;
    void* unk08;
    void ResetAndFree();
};

extern int _BSMapBase_IPAVScrapHeap_vtable;
extern MemoryManager g_memoryManager_011f6238_2;

// Points unk00 at _BSMapBase_IPAVScrapHeap_vtable and, if unk08 is non-null, deallocates it through g_memoryManager_011f6238_2.
// @fnv 0x00aa4ae0
void __thiscall ResetAndFree_Class::ResetAndFree()
{
    this->unk00 = &_BSMapBase_IPAVScrapHeap_vtable;
    if (this->unk08 != 0)
    {
        void* p = this->unk08;
        g_memoryManager_011f6238_2.Deallocate(p);
    }
}

extern MemoryManager g_memoryManager_011f6238_2;

struct BSMapBase_unsigned_int_ScrapHeap
{
    void DestroyMap_Class();
    int __thiscall ScalarDeletingDestructor(int arg);
};

struct BSMapBase_unsigned_int_ScrapHeap_Local
{
    int unk00;
    int unk04;
    int unk08;
};

// Calls DestroyMap_Class, then deallocates this via g_memoryManager_011f6238_2 when bit 0 of arg is set, and returns this.
// @fnv 0x00aa4bb0
// src: EXE 0x00aa4bb0
int __thiscall BSMapBase_unsigned_int_ScrapHeap::ScalarDeletingDestructor(int aiFlags)
{
    BSMapBase_unsigned_int_ScrapHeap_Local local;

    this->DestroyMap_Class();

    if ((aiFlags & 1) != 0)
    {
        g_memoryManager_011f6238_2.Deallocate(this);
    }

    return reinterpret_cast<int>(this);
}

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(__int64* frequency);
extern double kDouble_1000;
extern float g_fTimerTicksPerMillisecond;

// Queries the performance counter frequency and stores it divided by kDouble_1000 as a float in g_fTimerTicksPerMillisecond.
// @fnv 0x00aa4d50
// pdb: BSPrecisionTimer::Initialize | BSPrecisionTimer.obj | debug, object-file run extension, low
// pdb locals: iperformanceCounterFrequency
void __cdecl InitPerformanceFrequency(void)
{
    __int64 frequency;
    QueryPerformanceFrequency(&frequency);
    g_fTimerTicksPerMillisecond = static_cast<float>(frequency / kDouble_1000);
}

struct ScrapHeapEntry
{
    void* m_pBuffer;
    unsigned int m_iElementCount;
};

// pdb: class ScrapHeapManager, size 0x210 (here 0x208), 4 members
struct ScrapHeapManager
{
    ScrapHeapEntry m_entries[64];
    unsigned int m_uiItemCount;
    unsigned int m_totalSize;
    void RemoveEntry(unsigned int index);
};

// Decrements the entry count, subtracts the removed entry's size from m_totalSize, and moves the last entry into the freed slot if it is not the last one.
// @fnv 0x00aa5f50
// pdb: ScrapHeapManager::RemoveBuffer | ScrapHeap.obj | debug, object-file run extension, low
// pdb params: aiIndex
void ScrapHeapManager::RemoveEntry(unsigned int index)
{
    m_uiItemCount = m_uiItemCount - 1;
    m_totalSize = m_totalSize - m_entries[index].m_iElementCount;
    if (index < m_uiItemCount)
    {
        m_entries[index] = m_entries[m_uiItemCount];
    }
}

struct BSReadWriteLock_View
{
    unsigned int m_uiItemCount;
    unsigned int m_uiThreadId;

    void __thiscall BSReadWriteLock_LockForRead();
};

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long* destination, long exchange,
                                                                           long comparand);

// @fnv 0x00aa5ff0
// src: XBOX_RETAIL_PDB 0x00aa5ff0
// pdb: BSReadWriteLock::LockForRead | BSReadWriteLock.obj | retail, upstream name already matches, high
// pdb locals: uicurrentThread, uioldLockCount
void __thiscall BSReadWriteLock_View::BSReadWriteLock_LockForRead()
{
    unsigned long threadId = GetCurrentThreadId();

    if (m_uiThreadId == threadId)
    {
        m_uiItemCount = m_uiItemCount + 1;
    }
    else
    {
        unsigned int count = m_uiItemCount & 0x0fffffff;

        while (InterlockedCompareExchange(reinterpret_cast<volatile long*>(&m_uiItemCount),
                                          static_cast<long>(count + 1),
                                          static_cast<long>(count)) != static_cast<long>(count))
        {
            Sleep(0);
            count = m_uiItemCount & 0x0fffffff;
        }
    }
}

struct IsCurrentThread_Class
{
    int unk0;
    unsigned int unk4;
    bool IsCurrentThread();
};

// Returns whether the current thread's id equals the stored thread id in unk4.
// @fnv 0x00aa6330
bool IsCurrentThread_Class::IsCurrentThread()
{
    unsigned int threadId = GetCurrentThreadId();
    return threadId == unk4;
}

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void*, unsigned int, unsigned int);
struct PlatformReleaseHeap_Class
{
    unsigned int unk00;
    void* allocation;
    void __thiscall FreeAllocation();
};
// @fnv 0x00aa6680
// src: XBOX_DEBUG_PDB 0x00aa6680
// pdb: MemoryPool::PlatformReleaseHeap | MemoryPool.obj | debug, object-file gap fill, medium
void PlatformReleaseHeap_Class::FreeAllocation()
{
    VirtualFree(allocation, 0, 0x8000);
}

struct LinkedNode
{
    LinkedNode* previous;
    LinkedNode* next;
};
struct NodeSorter
{
    LinkedNode* SortList(LinkedNode* head);
};
// Bottom-up merge sort of a doubly linked list by node address, relinking previous/next pointers and returning the new head.
// @fnv 0x00aa70c0
// pdb: MemoryPool::MergeSortList | MemoryPool.obj | debug, object-file run extension, low
// pdb params: apList
// pdb locals: ptail, pfirstList, isecondListSize, ifirstListSize, psecondList, imergeSize, inumMerges, pelement, i
LinkedNode* NodeSorter::SortList(LinkedNode* head)
{
    LinkedNode *left, *tail, *p, *tailPtr;
    unsigned int insize;
    int i, q, nmerges;
    unsigned int e;
    i = 0;
    if (head == 0)
        return 0;
    insize = 1;
    while (i != 1)
    {
        left = head;
        head = 0;
        tailPtr = 0;
        i = 0;
        while (left != 0)
        {
            ++i;
            tail = left;
            nmerges = 0;
            for (e = 0; e < insize; ++e)
            {
                ++nmerges;
                tail = tail->next;
                if (tail == 0)
                    break;
            }
            q = insize;
            while (nmerges > 0 || (q > 0 && tail != 0))
            {

                if (nmerges == 0)
                {
                    p = tail;
                    tail = tail->next;
                    --q;
                }
                else if (q == 0 || tail == 0)
                {
                    p = left;
                    left = left->next;
                    --nmerges;
                }
                else if (tail >= left)
                {
                    p = left;
                    left = left->next;
                    --nmerges;
                }
                else
                {
                    p = tail;
                    tail = tail->next;
                    --q;
                }
                if (tailPtr != 0)
                    tailPtr->next = p;
                else
                    head = p;
                p->previous = tailPtr;
                tailPtr = p;
            }
            left = tail;
        }
        tailPtr->next = 0;
        insize *= 2;
    }
    return head;
}


extern MemoryPool* g_apMemoryPools[];
extern char str_SortFreeBlocks;

// @fnv 0x00aa7290
// src: COMMUNITY 0x00aa7290
void MemoryPool_SortFreeBlocks(int aiIndex)
{
    int pad0;
    int pad1;
    RecursiveSpinLock* pool;
    if (g_apMemoryPools[aiIndex])
    {
        g_apMemoryPools[aiIndex]->m_kCriticalSection.BSSpinLock_Lock(&str_SortFreeBlocks);
        g_apMemoryPools[aiIndex]->MemoryPool_SortFreeBlockList();
        pool = &g_apMemoryPools[aiIndex]->m_kCriticalSection;
        pool->m_uiRecursionCount = pool->m_uiRecursionCount - 1;
        if (pool->m_uiRecursionCount == 0)
        {
            pool->m_uiOwningThreadID = 0;
        }
    }
}

extern int g_iPoolCheckLockInitFlags;
extern int g_kPoolCheckCriticalSection;

typedef void(__stdcall* g_pfnEntryInit_t)(void*);
typedef void(__stdcall* g_pEnterCriticalSection_t)(void*);
typedef void(__stdcall* __imp__LeaveCriticalSection_t)(void*);

extern g_pfnEntryInit_t g_pfnEntryInit;
extern g_pEnterCriticalSection_t g_pEnterCriticalSection;
extern __imp__LeaveCriticalSection_t __imp__LeaveCriticalSection_00fdf100;

int __cdecl _atexit(void(__cdecl*)(void));
void __cdecl DestroyPoolCheckLockAtExit(void);

struct MemoryPool_View
{
    void MemoryPool_CheckFreeBlocks();
};

// @fnv 0x00aa7370
// src: XBOX_DEBUG_PDB 0x00aa7370
// pdb: MemoryPool::CheckPools | MemoryPool.obj | debug, upstream name already matches, high
// pdb locals: i, pcurrentPool
void MemoryPool_CheckPools(void)
{
    if ((g_iPoolCheckLockInitFlags & 1) == 0)
    {
        g_iPoolCheckLockInitFlags = g_iPoolCheckLockInitFlags | 1;
        g_pfnEntryInit(&g_kPoolCheckCriticalSection);
        _atexit(DestroyPoolCheckLockAtExit);
    }

    g_pEnterCriticalSection(&g_kPoolCheckCriticalSection);

    for (int index = 0; index < 0x100; index = index + 1)
    {
        MemoryPool* pool = g_apMemoryPools[index];
        if (pool != 0)
        {
            reinterpret_cast<MemoryPool_View*>(pool)->MemoryPool_CheckFreeBlocks();
        }
    }

    __imp__LeaveCriticalSection_00fdf100(&g_kPoolCheckCriticalSection);
}

#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" void(__stdcall* g_pEnterCriticalSection)(void*);
#else
extern "C" void(__stdcall* g_pEnterCriticalSection)(void*);
#endif
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" void(__stdcall* __imp__LeaveCriticalSection_00fdf100)(void*);
#else
extern "C" void(__stdcall* __imp__LeaveCriticalSection_00fdf100)(void*);
#endif
extern "C" void(__stdcall* g_pfnReleaseSemaphore)(void*, int, int);
extern "C" void(__stdcall* g_pfnInterlockedIncrement)(void*);
extern "C" void* g_pRequestQueueLock;
extern "C" void* g_pRequestAvailableSemaphore;

struct BlockSource
{
    virtual void v0();
    virtual void* v1();
};
extern "C" BlockSource* g_pIORequestQueue;

struct BlockHolder
{
    void* m0;
    void* m4;
};

struct AllocBlock
{
    void* m0;
    void* m4;
    int m8;
    int mC;
};

struct AppendBlock_Class;

// @fnv 0x00aa86b0
// pdb: BSListBase<OEI::IO::IO_Request *>::`scalar deleting destructor' | oei_io_thread.obj | retail, object-file run extension, low
// pdb note: debug build links it to OEI::IO::fread
// pdb params: this
void __cdecl SetBlockValue(int aiValue)
{
    void* lock = g_pRequestQueueLock;
    g_pEnterCriticalSection(lock);
    int a = aiValue;
    BlockSource* src2 = g_pIORequestQueue;
    AllocBlock* aBlock = (AllocBlock*)src2->v1();
    aBlock->m8 = a;
    ((AppendBlock_Class*)src2)->AppendBlock(aBlock);
    void* unlock2 = g_pRequestQueueLock;
    __imp__LeaveCriticalSection_00fdf100(unlock2);
    BlockHolder* holder5 = (BlockHolder*)g_pRequestAvailableSemaphore;
    g_pfnReleaseSemaphore(holder5->m4, 1, 0);
    g_pfnInterlockedIncrement(holder5);
}

struct ClearList_Class
{
    virtual void v0();
    virtual void v1();
    virtual void v2(void* item);
    void* m_04;
    void* m_08;
    void* m_0c;
    void __thiscall ClearList();
};

// Walks the linked list from m_04, calling v2 on each node, then resets m_0c, m_04 and m_08 to null.
// @fnv 0x00aa8be0
void __thiscall ClearList_Class::ClearList()
{
    void* node = m_04;
    while (node != 0)
    {
        void* cur = node;
        node = *(void**)node;
        v2(cur);
    }
    m_0c = 0;
    m_04 = 0;
    m_08 = 0;
}

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

extern "C" char Heap_vtable;
extern "C" char AbstractHeap_vtable;

// The shared class has no constructor overload for these four arguments. Keep
// its initialization and teardown helpers here, using the shared layout.
struct AbstractHeapLifecycle : AbstractHeap
{
    AbstractHeap* Initialize(int a1, int a2, int a3, int a4);
    void Destroy();
};

// Sets the vtable and initializes fields from the four arguments, zeroes counters, initializes a critical section and returns this.
// @fnv 0x00aa8ca0
AbstractHeap* AbstractHeapLifecycle::Initialize(int a1, int a2, int a3, int a4)
{
    *(void**)this = &Heap_vtable;
    *(void**)this = &AbstractHeap_vtable;
    pName = (const char*)a3;
    iDefaultAlignment = 4;
    iPageSize = a4;
    MemHeapSize = a1;
    iInitialSize = a2;
    iCurrentSize = a2;
    iWastedMemory = 0;
    iMemAllocated = 0;
    iMemAllocatedHigh = 0;
    iBlockMemAllocated = 0;
    pMemHeap = 0;
    iNumBlocks = 0;
    pBlockHead = 0;
    pBlockTail = 0;
    iNumFreeBlocks = 0;
    void* cs = CriticalSectionO;
    InitializeCriticalSection(cs);
    MinFreeBlockSize = (int)((char*)0 + 8) + 8;
    pDelayedFreeBlocksA = 0;
    iNextDelayedFreeIndex = 0;
    return this;
}

extern "C" void __cdecl _fnv_zlib_memset_00ec61c0(void* p, int value, unsigned int size);
extern "C" void __stdcall CallWithStatusCode(int code);

// @fnv 0x00aa8dd0
// pdb: AbstractHeap::InitHeap | AbstractHeap.obj | debug, object-file run extension, low
// pdb locals: ibucketsPerSubBucket, icnt
void AbstractHeap::ResetHeap()
{
    pMemHeap = (char*)AllocateHeapMemory(MemHeapSize, iCurrentSize);
    if (pMemHeap == 0)
        CallWithStatusCode(0);
    pLastSmallList = &pSmallFreeList[1023];
    int stride3 = 0x40;
    int i;
    for (i = 0; i < 0x10; i++)
    {
        pSubBuckets[i].iCount = 0;
        pSubBuckets[i].pFirst = (HeapFreeList*)((char*)pSmallFreeList + i * stride3 * 8);
    }
    _fnv_zlib_memset_00ec61c0(pSmallFreeList, 0, 0x2000);
    _fnv_zlib_memset_00ec61c0(&LargeFreeList, 0, 8);
}

struct AbstractHeap_View
{
    int unk00;
    void nullsub_318();
};

// @fnv 0x00aa9d00
// src: XBOX_DEBUG_PDB 0x00aa9d00
// pdb: AbstractHeap::FreeDelayedFreeBlocks | AbstractHeap.obj | debug, object-file gap fill, medium
void AbstractHeap_View::nullsub_318()
{}

struct DoNothing9_Class
{
    int unk00;
    void nullsub_321();
};

// @fnv 0x00aaa720
// src: GUESS 0x00aaa720 (confidence: low)
void DoNothing9_Class::nullsub_321()
{}

struct FrameBlock40
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
};

struct FutBinaryFileC_base
{
    virtual ~FutBinaryFileC_base();
};

struct BSFaceGenBinaryFile_View : FutBinaryFileC_base
{
    void unk04();
    virtual ~BSFaceGenBinaryFile_View();
};

// Destructor that calls unk04() on the object.
// @fnv 0x00aaab30
// src: XBOX_DEBUG_PDB 0x00aaab30
// pdb: BSFaceGenBinaryFile::~BSFaceGenBinaryFile | FanCtlFile.obj | debug, object-file gap fill, medium
BSFaceGenBinaryFile_View::~BSFaceGenBinaryFile_View()
{
    FrameBlock40 blk;
    this->unk04();
}

struct futMatInverse_Vector
{
    float x;
    float y;
    float z;
    float w;
};

// @fnv 0x00aadd20
// src: XBOX_DEBUG_PDB 0x00aadd20
// pdb: futMatInverse | FanControls.obj | debug, call graph, medium
// pdb params: m
futMatInverse_Vector* __cdecl futMatInverse(futMatInverse_Vector* out, futMatInverse_Vector* in)
{
    float v = in->x * in->w - in->y * in->z;
    futMatInverse_Vector r7;

    v = 1.0f / v;
    r7.x = in->w * v;
    r7.y = -in->y * v;
    r7.z = -in->z * v;
    r7.w = in->x * v;

    *out = r7;
    return out;
}

struct BuildReciprocalScaledValues_Class
{
    void __thiscall BuildScaledValues(int d, float b);
    int __thiscall BuildReciprocalScaledValues(int a, float b);
};

// Calls BuildScaledValues with the reciprocal of b, sets bit 0 of flags, and returns a.
// @fnv 0x00aadda0
// src: GUESS 0x00aadda0 (confidence: medium)
// pdb: FR2MatrixVTC<float>::operator/ | FanControls.obj | debug, call graph, medium
// pdb params: v
int BuildReciprocalScaledValues_Class::BuildReciprocalScaledValues(int a, float b)
{
    int flags = 0;
    BuildScaledValues(a, 1.0f / b);
    flags |= 1;
    return a;
}

// Candidate: CopyPrefix
struct FlagBox
{
    unsigned char v;
};
void __cdecl UninitializedCopyElements(int a0, int a1, int a2, int a3, unsigned char f4, unsigned char f5);

// @fnv 0x00aafa30
// src: GUESS 0x00aafa30 (confidence: low)
void __cdecl CopyPrefix_00aafa30(int a0, int a1, int a2, int a3)
{
    FlagBox b0 = {};
    unsigned char qq;
    unsigned char cc = qq;
    int dd = a1;
    int n6 = a0;
    int n8;
    UninitializedCopyElements(n6, dd, a2, a3, cc, b0.v);
}

struct DoNothing10_Class
{
    int unk00;
    void __thiscall nullsub_320();
};
// @fnv 0x00aafbd0
// src: GUESS 0x00aafbd0 (confidence: low)
void DoNothing10_Class::nullsub_320()
{}

struct DoNothing11_Class
{
    int unk00;
    void nullsub_322();
};

// @fnv 0x00ab2630
// src: GUESS 0x00ab2630 (confidence: low)
void DoNothing11_Class::nullsub_322()
{}

struct DoNothing12_Class
{
    int unk00;
    void nullsub_323();
};

// @fnv 0x00ab46e0
// src: GUESS 0x00ab46e0 (confidence: low)
void DoNothing12_Class::nullsub_323()
{}

// ---------------------------------------------------------------------------
// EraseElementRange - pick one of two range handles out of a container.
//
// The container keeps a base pointer (m_pBase) and the byte offsets of the
// first and of the one-past-the-last element of an array of eight byte
// elements (m_i0c / m_i10).  A range handle is a pair of that base pointer
// and the byte offset of an element inside the array.
//
// The function gets two such handles (a and b) and copies the first one out
// through pOut.  Both handles are checked against the range of the container
// and are compared with each other; only when the two offsets are equal the
// new end of the container is computed and stored back.
//
// The build is unoptimised (/Od), so every value lives in its own frame slot.
// The names of the locals below are chosen so that the frame slots land on
// the offsets of the original (the compiler sorts the locals of an /Od frame
// by a hash of their name).
// ---------------------------------------------------------------------------

// A range handle: the base of the array and the byte offset of an element.
struct FnvAbaf60Iter
{
    void* m_pBase;
    unsigned int m_uiPosition;
    bool __thiscall Compare_00ac0460(FnvAbaf60Iter* pOther);
};

// A scratch block of 48 bytes.  Only its first two bytes are touched.
struct FnvAbaf60Block
{
    unsigned char unk00;
    unsigned char unk01;
    unsigned char unk02;
    unsigned char unk03;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
};

// The container the range handles belong to.
struct FnvAbaf60Owner
{
    void* m_pBase;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    FnvAbaf60Iter* __thiscall EraseElementRange(FnvAbaf60Iter* pOut, FnvAbaf60Iter a, FnvAbaf60Iter b);
};

// The helper that turns two offsets into the offset of the element behind the
// last one of the range.
int __cdecl CopyOffsetElementRange(int nFirst, int nLast, int nExtra);

// @fnv 0x00abaf60
// src: GUESS 0x00abaf60 (confidence: high)
FnvAbaf60Iter* FnvAbaf60Owner::EraseElementRange(FnvAbaf60Iter* pOut, FnvAbaf60Iter aBegin, FnvAbaf60Iter aEnd)
{
    FnvAbaf60Iter itA;
    itA.m_pBase = 0;
    if (!this || this->m_i0c > aBegin.m_uiPosition || aBegin.m_uiPosition > this->m_i10)
        InvalidParameterNoInfoS_00ec7c56();
    itA.m_pBase = this->m_pBase;
    itA.m_uiPosition = aBegin.m_uiPosition;

    FnvAbaf60Iter itB;
    itB.m_pBase = 0;
    if (!this || this->m_i0c > aEnd.m_uiPosition || aEnd.m_uiPosition > this->m_i10)
        InvalidParameterNoInfoS_00ec7c56();
    itB.m_pBase = this->m_pBase;
    itB.m_uiPosition = aEnd.m_uiPosition;

    if (itA.Compare_00ac0460(&itB))
    {
        int nNew4 = CopyOffsetElementRange(itB.m_uiPosition, this->m_i10, itA.m_uiPosition);
        int nEnd4 = this->m_i10;
        int nLimit6 = nEnd4;
        int nBegin2 = nNew4;
        FnvAbaf60Block blockVal;
        blockVal.unk01 = blockVal.unk00;
        int bPCur = nBegin2;
        for (; bPCur != nLimit6; bPCur += 8)
        {
        }
        this->m_i10 = nNew4;
    }

    *pOut = itA;
    return pOut;
}

namespace fnv_std_vector_char_std_allocator_char_Tidy {
extern MemoryManager g_memoryManager_011f6238_2;

struct std_vector_char_std_allocator_char_Tidy_pair
{
    unsigned int unk00;
    unsigned int unk04;
};

struct std_vector_char_std_allocator_char_Tidy_small
{
    unsigned char unk00;
    unsigned char unk01;
    unsigned char unk02;
    unsigned char unk03;
};

struct std_vector_char_std_allocator_char_Tidy_Class
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    void std_vector_char_std_allocator_char_Tidy();
};

// @fnv 0x00abc0a0
// src: COMMUNITY 0x00abc0a0
void std_vector_char_std_allocator_char_Tidy_Class::std_vector_char_std_allocator_char_Tidy()
{
    if (m_0c != 0)
    {
        std_vector_char_std_allocator_char_Tidy_pair a;
        a.unk00 = m_10;
        a.unk04 = m_0c;
        std_vector_char_std_allocator_char_Tidy_pair b_2 = a;
        std_vector_char_std_allocator_char_Tidy_small s3;
        s3.unk03 = s3.unk02;
        unsigned int size = m_14 - m_0c;
        unsigned int p2 = m_0c;
        g_memoryManager_011f6238_2.Deallocate((void*)p2);
    }
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
}
}  // namespace fnv_std_vector_char_std_allocator_char_Tidy

unsigned int __cdecl CopyIntRange(unsigned int b, unsigned int end, unsigned int a);

struct erase_Pair
{
    void* p;
    unsigned int i;
    bool Compare(erase_Pair* other);
};

struct erase_Tmp
{
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned char fC;
    unsigned char fD;
};

struct erase_Pad
{
    unsigned int g00, g04, g08, g0C, g10, g14, g18, g1C;
};

struct erase_Class_00abc180
{
    void* m0;
    unsigned int m4;
    unsigned int m8;
    unsigned int mC;
    unsigned int m10;
    erase_Pair erase_00abc180(unsigned int x, unsigned int a, unsigned int y, unsigned int b);
};

// Validates indices a and b against mC/m10, builds two pairs from m0, and if they compare, updates m10 via CopyIntRange and returns the first pair.
// @fnv 0x00abc180
// src: GUESS 0x00abc180 (confidence: low)
erase_Pair erase_Class_00abc180::erase_00abc180(unsigned int auiUnused, unsigned int auiIndexA,
                                                 unsigned int auiUnused2, unsigned int auiIndexB)
{
    erase_Pair p9;
    erase_Pair p2;
    unsigned int res4;
    erase_Pad pad;

    p9.p = 0;
    if (this == 0 || mC > auiIndexA || auiIndexA > m10)
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    p9.p = m0;
    p9.i = auiIndexA;
    p2.p = 0;
    if (this == 0 || mC > auiIndexB || auiIndexB > m10)
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    p2.p = m0;
    p2.i = auiIndexB;
    if (p9.Compare(&p2))
    {
        res4 = CopyIntRange(p2.i, m10, p9.i);
        erase_Tmp t;
        t.f0 = m10;
        t.f4 = t.f0;
        t.f8 = res4;
        t.fD = t.fC;
        m10 = res4;
    }
    return p9;
}

extern "C" void __cdecl Object_Length_error_Thunk(void);
extern "C" unsigned int* __cdecl Object_AllocateCheckedWords(unsigned int count, unsigned int zero);
struct AllocateZeroedElementStorage_frame
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
};
struct AllocateZeroedElementStorage_Class
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int* m_0c;
    unsigned int* m_10;
    unsigned int* m_14;
    bool AllocateZeroedElementStorage(unsigned int count);
};

// Clears the three pointers, then allocates count zeroed elements and sets m_0c/m_10/m_14 to begin/begin/end; returns false when count is 0.
// @fnv 0x00abc260
// src: GUESS 0x00abc260 (confidence: medium)
bool AllocateZeroedElementStorage_Class::AllocateZeroedElementStorage(unsigned int count)
{
    unsigned int cap;
    AllocateZeroedElementStorage_frame buf;
    this->m_0c = 0;
    this->m_10 = 0;
    this->m_14 = 0;
    if (count == 0)
    {
        return false;
    }
    else
    {
        cap = 0x3fffffff;
        if ((cap > 0 ? cap : 1) < count)
        {
            Object_Length_error_Thunk();
        }
        else
        {
            this->m_0c = Object_AllocateCheckedWords(count, 0);
            this->m_10 = this->m_0c;
            this->m_14 = this->m_0c + count;
        }
    }
    return true;
}

struct PlatformDecommitPage_Class
{
    bool __thiscall FreeMemory(unsigned int size, void* p);
};
// Releases the memory block at p with VirtualFree using MEM_DECOMMIT and returns whether the call succeeded.
// @fnv 0x00aa6650
// src: XBOX_DEBUG_PDB 0x00aa6650
// pdb: MemoryPool::PlatformDecommitPage | MemoryPool.obj | debug, object-file gap fill, medium
// pdb params: auiPageIndex, apPageAddress
bool PlatformDecommitPage_Class::FreeMemory(unsigned int size, void* pMemory)
{
    return VirtualFree(pMemory, 0x1000, 0x4000) != 0;
}

struct MemoryPool_node
{
    int m_00;
    MemoryPool_node* m_04;
};

struct BSSpinLock_pool
{
    int m_00;
    int m_04;
    void BSSpinLock_Lock(const char* name);
};

class CheckFreeBlocks_Class
{
  public:
    int m_00;
    int m_04;
    MemoryPool_node* m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    BSSpinLock_pool m_20;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    unsigned int m_40;

    void MemoryPool_CheckFreeBlocks();
};

// @fnv 0x00aa7300
// src: XBOX_DEBUG_PDB 0x00aa7300
// pdb: MemoryPool::CheckFreeBlocks | MemoryPool.obj | debug, upstream name already matches, high
// pdb locals: pcurrentBlock
void CheckFreeBlocks_Class::MemoryPool_CheckFreeBlocks()
{
    int scratch0;
    int scratch1;
    MemoryPool_node* cur;
    m_20.BSSpinLock_Lock((const char*)"CheckFreeBlocks");
    if (m_40 > 8)
    {
        cur = m_08;
        while (cur != 0)
        {
            cur = cur->m_04;
        }
    }
    {
        BSSpinLock_pool* pool = &m_20;
        pool->m_04 = pool->m_04 - 1;
        if (pool->m_04 == 0)
        {
            pool->m_00 = 0;
        }
    }
}

struct CounterA
{
    long count;
    void* event;
};
struct NodeA
{
    NodeA* next;
    NodeA* prev;
    void* value;
};
struct JobA
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    CounterA* completion;
};
struct QueueA
{
    virtual void v0();
    virtual NodeA* Allocate();
    void AppendBlock(NodeA* node);
};
struct PoolA
{
    virtual void v0();
    virtual NodeA* Allocate();
    virtual void FreeNode(NodeA* node);
    CounterA* RemoveHead();
    void PushFront(NodeA* node);
};
extern "C" void(__stdcall* LocalDecrement_00fdf1c4)(void*);
extern "C" void(__stdcall* g_pfnWaitForSingleObject)(void*, int);
extern PoolA* g_pIOFreeQueue;

// @fnv 0x00aa8740
// pdb: OEI::IO::add_work_item_to_queue_and_wait | oei_io_thread.obj | retail, object-file run extension, low
// pdb params: new_request
void __cdecl CompleteJob(JobA* job)
{
    JobA* value;
    {
        void* lock = g_pRequestQueueLock;
        g_pEnterCriticalSection(lock);
        job->completion = g_pIOFreeQueue->RemoveHead();
        value = job;
        {
            QueueA* queue = (QueueA*)g_pIORequestQueue;
            NodeA* tail = queue->Allocate();
            int p;
            int ptr;
            tail->value = value;
            queue->AppendBlock(tail);
        }
    }
    {
        void* unlock = g_pRequestQueueLock;
        __imp__LeaveCriticalSection_00fdf100(unlock);
    }
    {
        CounterA* semaphore = (CounterA*)g_pRequestAvailableSemaphore;
        g_pfnReleaseSemaphore(semaphore->event, 1, 0);
        g_pfnInterlockedIncrement(semaphore);
    }
    {
        CounterA* completion = job->completion;
        g_pfnWaitForSingleObject(completion->event, -1);
        LocalDecrement_00fdf1c4(completion);
    }
    {
        void* lock2 = g_pRequestQueueLock;
        g_pEnterCriticalSection(lock2);
        {
            PoolA* pool = g_pIOFreeQueue;
            NodeA* freeNode = pool->Allocate();
            freeNode->value = job->completion;
            pool->PushFront(freeNode);
        }
    }
    {
        void* unlock2 = g_pRequestQueueLock;
        __imp__LeaveCriticalSection_00fdf100(unlock2);
    }
}

struct _Tidy_Class
{
    void _Tidy_0044a730(int a, int b);
};

struct ConstructVectorAndString_Class_00aba220
{
    int unk00;
    float unk04;
    float unk08;
    float unk0c;
    _Tidy_Class unk10;

    ConstructVectorAndString_Class_00aba220* ConstructVectorAndString();
};

// Clears the three floats at unk04 and calls _Tidy(0, 0) on the embedded object at offset 0x10, then returns this.
// @fnv 0x00aba220
// src: GUESS 0x00aba220 (confidence: low)
ConstructVectorAndString_Class_00aba220* ConstructVectorAndString_Class_00aba220::ConstructVectorAndString()
{
    long child;
    unsigned int tmp;
    unsigned int s;
    int v;
    int c;
    int unk14;

    float* p;
    p = &this->unk04;

    p[0] = 0.0f;
    p[1] = 0.0f;
    p[2] = 0.0f;

    _Tidy_Class* unk0c = reinterpret_cast<_Tidy_Class*>(reinterpret_cast<char*>(this) + 0x10);

    char i;
    char* unk08;
    unk08 = &i;

    unk0c->_Tidy_0044a730(0, 0);

    return this;
}

struct MemoryPool_Class_00aa6800
{
    void __thiscall MemoryPool_Class();
};

// @fnv 0x00aa68a0
// src: XBOX_DEBUG_PDB 0x00aa68a0
// pdb: MemoryPool::DeletePools | MemoryPool.obj | debug, object-file gap fill, medium
// pdb locals: i
void __cdecl DestroyMemoryPools()
{
    unsigned int i;

    for (i = 0; i < 0x100; i++)
    {
        MemoryPool* _pool;
        MemoryPool* tmp;
        MemoryPool* result;

        tmp = g_apMemoryPools[i];
        _pool = tmp;
        if (_pool != 0)
        {
            reinterpret_cast<MemoryPool_Class_00aa6800*>(_pool)->MemoryPool_Class();
            // Inlined bool-policy helper from the original (unit is really /Ob1): the flag survives as an int temp.
            if ((_pool, 1) & 1)
            {
                g_memoryManager_011f6238_2.Deallocate(_pool);
            }
            result = _pool;
        }
        else
        {
            result = 0;
        }
        g_apMemoryPools[i] = 0;
    }
}

extern unsigned int npos_010173f0_2;
extern "C" void __cdecl _Xlen(void);

class append_Class
{
  public:
    unsigned int m_00;
    char* m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;

    append_Class* AppendChars(unsigned int _Count, unsigned char _Ch);
};

struct WriteBufferValue_Class_00aae180
{
    void __thiscall WriteBufferValue(unsigned int pos, unsigned int count, unsigned char ch);
};

struct std_basic_string_char_std_char_traits_char_std_allocator_char_View
{
    bool __thiscall std_basic_string_char_std_char_traits_char_std_allocator_char_Grow(unsigned int newSize, int reserve);
};

struct std_basic_string_char_std_char_traits_char_std_allocator_char_pad
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
};

// Appends count copies of ch to the string, growing the buffer and null-terminating it, and returns this.
// @fnv 0x00aadeb0
// src: XBOX_RETAIL_PDB 0x00aadeb0
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::append | FanControls.obj | retail, call graph, high
// pdb params: _Ptr
append_Class* append_Class::AppendChars(unsigned int _Count, unsigned char _Ch)
{
    std_basic_string_char_std_char_traits_char_std_allocator_char_pad pad;
    unsigned int newsize;
    __declspec(align(4)) unsigned char zero;

    if (npos_010173f0_2 - m_14 <= _Count)
        _Xlen();
    if (_Count > 0)
    {
        newsize = m_14 + _Count;
        if (((std_basic_string_char_std_char_traits_char_std_allocator_char_View*)this)->std_basic_string_char_std_char_traits_char_std_allocator_char_Grow(newsize, 0))
        {
            ((WriteBufferValue_Class_00aae180*)this)->WriteBufferValue(m_14, _Count, _Ch);
            zero = 0;
            m_14 = newsize;
            (m_18 >= 16 ? m_04 : (char*)this + 4)[newsize] = zero;
        }
    }
    return this;
}

extern double kDouble_1p5_01016ff0;

double GenerateGaussianRandom();

struct FaceGenCoordinateValue
{
    float* data;
    void* owner;
};

struct FaceGenCoordinateBasis
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned int m_uiRowCount;
    unsigned int m_uiColumnCount;
    FaceGenCoordinateValue* GetRowCoordinates(FaceGenCoordinateValue* out, int index);
    void resize_0060b410(unsigned int count, float value);
};

struct FaceGenBasisOwner
{
    void GenerateGeneticRandom(float scale, FaceGenCoordinateBasis (*src)[2], FaceGenCoordinateBasis (*dst)[2]);
};

// @fnv 0x00aad500
// src: GUESS 0x00aad500 (confidence: medium)
// pdb: FanGenCtlsGrpC::geneticRandom | FanControls.obj | debug, object-file run extension, low
// pdb params: randomness, currCoord, outCoord
// pdb locals: type, symm, rr, cc, delta
void FaceGenBasisOwner::GenerateGeneticRandom(float scale, FaceGenCoordinateBasis (*src)[2], FaceGenCoordinateBasis (*dst)[2])
{
    int pad2;
    int i8;
    int jB;
    int k4;
    int m6;
    double deltaDM;
    unsigned int colsK8;
    FaceGenCoordinateValue basisOut;
    FaceGenCoordinateValue dstValueY4;
    unsigned int rowsKG;
    FaceGenCoordinateBasis* nRows6;
    unsigned int basisPtrD;
    unsigned int colCountA;
    int tmpA;
    FaceGenCoordinateValue* basisIn;
    int pad1;
    float* from;
    FaceGenCoordinateValue* dstPtrULen;
    int tmpD;

    for (i8 = 0; i8 < 2; i8++)
    {
        for (jB = 0; jB < 2; jB++)
        {
            colsK8 = ((FaceGenCoordinateBasis*)((char*)src + ((jB << 5) + (i8 << 6))))->m_uiColumnCount;
            rowsKG = ((FaceGenCoordinateBasis*)((char*)src + ((jB << 5) + (i8 << 6))))->m_uiRowCount;
            nRows6 = ((FaceGenCoordinateBasis*)((char*)dst + ((jB << 5) + (i8 << 6))));
            nRows6->m_uiRowCount = rowsKG;
            nRows6->m_uiColumnCount = colsK8;
            nRows6->resize_0060b410(rowsKG * colsK8, 0.0f);
            for (k4 = 0;
                 k4 < (basisPtrD = ((FaceGenCoordinateBasis*)((char*)src + ((jB << 5) + (i8 << 6))))->m_uiRowCount);
                 k4++)
            {
                for (m6 = 0;
                     m6 <
                     (colCountA = ((FaceGenCoordinateBasis*)((char*)src + ((jB << 5) + (i8 << 6))))->m_uiColumnCount);
                     m6++)
                {
                    deltaDM = GenerateGaussianRandom() * scale * kDouble_1p5_01016ff0;
                    basisIn =
                        ((FaceGenCoordinateBasis*)((char*)src + ((jB << 5) + (i8 << 6))))->GetRowCoordinates(&basisOut, k4);
                    from = &basisIn->data[m6];
                    dstPtrULen = ((FaceGenCoordinateBasis*)((char*)dst + ((jB << 5) + (i8 << 6))))
                                     ->GetRowCoordinates(&dstValueY4, k4);
                    dstPtrULen->data[m6] = *from + deltaDM;
                }
            }
        }
    }
}

// UninitializedFillShortPoints: fills a run of 6-byte elements, rolling back on exception
struct FillElem6
{
    unsigned short m_00;
    unsigned short m_02;
    unsigned short m_04;
};

// @fnv 0x00ab23c0
// src: GUESS 0x00ab23c0 (confidence: high)
void __cdecl UninitializedFillShortPoints(char* first, unsigned int count, const FillElem6* val)
{
    char* start = first;
    try
    {
        for (; 0 < count; --count, first += 6)
        {
            char* p = first;
            char* q = p;
            char* r;
            if (q != 0)
            {
                *(FillElem6*)q = *val;
                r = q;
            }
            else
            {
                r = 0;
            }
        }
    }
    catch (...)
    {
        for (; start != first; start += 6)
        {
        }
        throw;
    }
}

struct erase_pair
{
    unsigned int a;
    unsigned int b;
    bool Compare_00ac0460(erase_pair* other);
};

struct __declspec(align(4)) erase_iter
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned char m_10;
    unsigned char m_11;
    unsigned short unk12;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
};

struct erase_Class
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    erase_pair* erase_00aba9a0(erase_pair* out, unsigned int unk0c, unsigned int a, unsigned int unk14,
                                    unsigned int b);
};

extern "C" unsigned int __cdecl CopyRecordRange(unsigned int, unsigned int, unsigned int);

// @fnv 0x00aba9a0
// src: GUESS 0x00aba9a0 (confidence: low)
erase_pair* erase_Class::erase_00aba9a0(erase_pair* out, unsigned int unk0c, unsigned int a,
                                                  unsigned int uiUnused, unsigned int b)
{
    erase_pair p9;
    erase_pair p2;
    unsigned int r;
    erase_iter it9;

    p9.a = 0;
    if (this == 0 || this->m_0c > a || a > this->m_10)
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    p9.a = this->m_00;
    p9.b = a;
    p2.a = 0;
    if (this == 0 || this->m_0c > b || b > this->m_10)
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    p2.a = this->m_00;
    p2.b = b;
    if (p9.Compare_00ac0460(&p2))
    {
        r = CopyRecordRange(p2.b, this->m_10, p9.b);
        it9.m_00 = this->m_10;
        it9.m_04 = it9.m_00;
        it9.m_08 = r;
        it9.m_11 = it9.m_10;
        for (it9.m_0c = it9.m_08; it9.m_0c != it9.m_04; it9.m_0c += 12)
        {
        }
        this->m_10 = r;
    }
    *out = p9;
    return out;
}

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* handle);

extern MemoryManager g_memoryManager_011f6238_2;
void* __stdcall DestroyArrayElements(void* base, unsigned int size, unsigned int count, void(__cdecl* destructor)(void*));
void __cdecl BSSemaphore_Destruct(void* element);

struct VectorOwnedItem
{
    void* vtable;
    void* handle;
    void* other;
    void* __thiscall DeleteSemaphore(unsigned int flags);
};

// If flags & 2 runs DestroyArrayElements over the array elements, else closes handle; with flags & 1 deallocates the block via g_memoryManager_011f6238_2; returns the block pointer.
// @fnv 0x00aa8850
// src: GUESS 0x00aa8850 (confidence: medium)
// pdb: CloseHandle | closehandle.obj | retail, call graph, low
// pdb note: debug build links it to BSSemaphore::`vector deleting destructor'
// pdb params: hObject
void* VectorOwnedItem::DeleteSemaphore(unsigned int flags)
{
    if (flags & 2)
    {
        DestroyArrayElements(this, 12, ((unsigned int*)this)[-1], BSSemaphore_Destruct);
        if (flags & 1)
            g_memoryManager_011f6238_2.Deallocate((char*)this - 4);
        return (char*)this - 4;
    }
    CloseHandle(handle);
    if (flags & 1)
        g_memoryManager_011f6238_2.Deallocate(this);
    return this;
}

void __cdecl _fnv_zlib_memset_00ec61c0(char* dst, int value, int size);

class WriteBufferValue_Class
{
  public:
    int m_00;
    char* m_04;
    int m_08;
    int m_0C;
    int m_10;
    int m_14;
    unsigned int m_18;

    void WriteBufferValue(int offset, int flag, char value);
};

// Writes value at offset in the buffer (inline below 0x10 else m_04): one byte if flag is 1, otherwise flag bytes via _fnv_zlib_memset_00ec61c0.
// @fnv 0x00aae180
// src: GUESS 0x00aae180 (confidence: medium)
void WriteBufferValue_Class::WriteBufferValue(int offset, int aiSize, char value)
{
    if (aiSize == 1)
    {
        *((m_18 >= 0x10 ? m_04 : (char*)this + 4) + offset) = value;
    }
    else
    {
        char tmp;
        _fnv_zlib_memset_00ec61c0((m_18 >= 0x10 ? m_04 : (char*)this + 4) + offset, tmp = value, aiSize);
    }
}

void __cdecl CopyElementsBackwardReturnBegin(int, int, int, FlagBox, FlagBox, FlagBox);

// Zero-initializes f3, copies an uninitialized FlagBox into f2, and calls CopyElementsBackwardReturnBegin with a1, a2, a3, a4, f2 and f3.
// @fnv 0x00aaf860
// src: GUESS 0x00aaf860 (confidence: low)
void __cdecl moveBackwardDispatch(int a1, int a2, int a3, FlagBox a4)
{
    FlagBox f3 = {};
    FlagBox f2;
    FlagBox f1;
    f2 = f1;
    int CNVal;
    int CN_;
    int Diff2;
    int Diff_;
    int EndLoc_2;
    int EntryLoc;
    int EntryLocA;
    int EntryLocTmp;
    int LeftB;
    int PN4;
    int PNA;
    int StartLoc2;
    int StartLoc7;
    int _AngleYawB;
    int _Dest5;
    int _DestVal;
    int _Dest_;
    int _Diff2;
    int _Dir;
    int _DirZNew;
    int _DirZVal;
    int _DirZ_;
    int _FYaw6;
    int _FYaw9;
    int _FuturePhase6;
    int _FuturePhaseTmp;
    CopyElementsBackwardReturnBegin(a1, a2, a3, a4, f2, f3);
}

extern "C" void __cdecl CopyEgmElementsBackward(int a, int b, int c, unsigned char d, bool e, bool f);

struct ZeroTag
{
    bool v;
};

// Zero-initializes tagB, copies an uninitialized bool into tagA, and calls CopyEgmElementsBackward with a, b, c, d, tagA and tagB.v.
// @fnv 0x00ab2380
// src: GUESS 0x00ab2380 (confidence: low)
void __cdecl CopyElementRange(int a, int b, int c, unsigned char d)
{
    ZeroTag tagB = {};
    bool tagA;
    bool src;
    tagA = src;
    unsigned int a0;
    unsigned int a6;
    unsigned int aa2;
    unsigned int act2;
    unsigned int act6;
    unsigned int adj1;
    unsigned int adj5;
    unsigned int adj51;
    unsigned int adj53;
    unsigned int adj64;
    unsigned int adj9;
    unsigned int ae2;
    unsigned int af5;
    unsigned int age2;
    unsigned int age6;
    unsigned int all3;
    unsigned int all7;
    unsigned int an4;
    unsigned int an7;
    unsigned int arr57;
    unsigned int arr84;
    unsigned int aux4;
    unsigned int aux8;
    unsigned int b1;
    unsigned int b141;
    unsigned int b145;
    unsigned int b149;
    unsigned int b49;
    unsigned int bip2;
    unsigned int bip6;
    unsigned int blk5;
    unsigned int blk9;
    unsigned int box4;
    unsigned int box8;
    unsigned int bp1;
    unsigned int bs2;
    unsigned int buf1;
    unsigned int buf16;
    unsigned int buf18;
    unsigned int buf43;
    unsigned int buf45;
    unsigned int buf48;
    unsigned int buf5;
    unsigned int buf9;
    unsigned int cat2;
    unsigned int cat6;
    unsigned int cb2;
    unsigned int cf7;
    unsigned int ch3;
    unsigned int ch8;
    unsigned int cj2;
    unsigned int cnt140;
    unsigned int cnt27;
    unsigned int cnt29;
    unsigned int cnt52;
    unsigned int cs2;
    unsigned int ctx19;
    unsigned int ctx28;
    unsigned int ctx40;
    unsigned int ctx50;
    unsigned int ctx61;
    unsigned int cx7;
    unsigned int cx9;
    unsigned int cy6;
    unsigned int d1;
    unsigned int d7;
    unsigned int dbc10;
    unsigned int dbc17;
    unsigned int dbc46;
    unsigned int dbc48;
    unsigned int dbc57;
    unsigned int dd1;
    unsigned int dev511;
    unsigned int dev538;
    unsigned int dev551;
    unsigned int dev59;
    unsigned int df1;
    unsigned int dh1;
    unsigned int dn9;
    unsigned int dp2;
    unsigned int dq2;
    CopyEgmElementsBackward(a, b, c, d, tagA, tagB.v);
}

struct ContainerAux;
struct Aux
{
    const ContainerAux* container;
};
struct ContainerAux
{
    Aux* proxy;
};
template <class T> struct GameAllocator
{
    GameAllocator()
    {}
    template <class U> GameAllocator(const GameAllocator<U>&)
    {}
    void deallocate(T* p, unsigned int);
};
template <class T> struct ProxyBase : ContainerAux
{
    GameAllocator<Aux> auxAllocator;
};
template <class T> struct VectorVal : ProxyBase<T>
{
    GameAllocator<T> allocator;
};
void __cdecl UninitializedFillCharsTagged(char* ptr, unsigned int count, const char& val, GameAllocator<char>& al);
struct std_vector_signed_char_std_allocator_signed_char : VectorVal<char>
{
    char* first;
    char* last;
    char* limit;
    bool AllocateVectorStorage(unsigned int count);
    void std_vector_char_std_allocator_char_Tidy();
    void InitializeFilledElements(unsigned int count, const char& val);
};
// If AllocateVectorStorage(count) succeeds, fills count copies of val from first and sets last to first + count; on exception calls std_vector_char_std_allocator_char_Tidy and rethrows.
// @fnv 0x00abbfc0
// src: GUESS 0x00abbfc0 (confidence: medium)
void std_vector_signed_char_std_allocator_signed_char::InitializeFilledElements(unsigned int count, const char& val)
{
    if (AllocateVectorStorage(count))
    {
        try
        {
            unsigned int a0, a114, a1c5, a1c9, a2, a3, a6;
            unsigned int a148, aa, aabb5, ab4, ab9, above8, action40, action44, action48, action70, action74, action78,
                active8, actor15, actor20, actor22, actor23, actor30, actor41, actor57, actor59, actor66, actor85,
                actor90, adj30, af4, ah6, ai7, aim5, aim9, aimed1, aimed100, aimed104, aimed108, aimed17, aimed28,
                aimed49, aimed59;
            char* filled = first;
            UninitializedFillCharsTagged(filled, count, val, allocator);
            last = filled + count;
        }
        catch (...)
        {
            std_vector_char_std_allocator_char_Tidy();
            throw;
        }
    }
}

struct AssignMatrix_Basis
{
    int unk00[8];
    void AssignMatrix(const AssignMatrix_Basis* other);
};

struct assign_String
{
    int unk00[7];
    void AssignSubstring(const assign_String* other, unsigned int pos, unsigned int count);
};

struct Runtime_AssignRangeElementStrings_Element
{
    AssignMatrix_Basis m00;
    assign_String m20;
};

extern unsigned int npos_010173f0_2;

// For each element in [first, last), applies AssignMatrix with val's m00 and assigns a substring of val's m20 (from 0, npos_010173f0_2 chars).
// @fnv 0x00aaf6f0
// src: GUESS 0x00aaf6f0 (confidence: medium)
// pdb: std::_Uninitialized_default_fill_n<FanLinCtlS *,unsigned int,FanLinCtlS,std::allocator<FanLinCtlS> > | FanControls.obj | debug, object-file run extension, low
// pdb params: _First, _Count, _Pval, _Al
void Runtime_AssignRangeElementStrings(Runtime_AssignRangeElementStrings_Element* first, Runtime_AssignRangeElementStrings_Element* last, const Runtime_AssignRangeElementStrings_Element* val)
{
    char pad[73];
    int a;
    Runtime_AssignRangeElementStrings_Element* end = last;
    for (Runtime_AssignRangeElementStrings_Element* cur = first; cur != end; ++cur)
    {
        cur->m00.AssignMatrix(&val->m00);
        cur->m20.AssignSubstring(&val->m20, 0, npos_010173f0_2);
    }
}

namespace fnv_ExitCurrentThread {
#include <windows.h>

// Wrapper that hands the caller's exit code to the Win32 ExitThread import.
struct ExitCurrentThread_Class
{
    int unk00;
    void __thiscall ExitCurrentThread(unsigned int exitCode, int unused);
};

// @fnv 0x00aa6590
// src: GUESS 0x00aa6590 (confidence: high)
void __thiscall ExitCurrentThread_Class::ExitCurrentThread(unsigned int exitCode, int unused)
{
    ExitThread(exitCode);
}
}  // namespace fnv_ExitCurrentThread

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern "C" char Heap_vtable;
extern "C" char AbstractHeap_vtable;

// @fnv 0x00aa8da0
void AbstractHeapLifecycle::Destroy()
{
    *(void**)this = &AbstractHeap_vtable;
    DeleteCriticalSection(CriticalSectionO);
    *(void**)this = &Heap_vtable;
}

extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, size_t, unsigned long, unsigned long);

class VirtualReservationSearch
{
  public:
    unsigned int m_00;
    void* m_04;
    unsigned int m_08;
    unsigned int m_0C;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1C;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;
    unsigned int m_2C;
    unsigned int m_30;
    unsigned int m_34;
    unsigned int m_38;
    unsigned int m_3C;
    unsigned int m_40;
    unsigned int m_44;
    unsigned int m_48;
    unsigned int m_4C;
    unsigned int m_50;
    void MemoryPool_PlatformReserveHeap();
};

// @fnv 0x00aa65b0
// src: XBOX_RETAIL_PDB 0x00aa65b0
// pdb: MemoryPool::PlatformReserveHeap | MemoryPool.obj | retail, upstream name already matches, high
// pdb locals: iaddressIndex
void VirtualReservationSearch::MemoryPool_PlatformReserveHeap()
{
    unsigned int i = 1;
    while (m_04 == 0)
    {
        m_04 = VirtualAlloc((void*)(i << 24), m_50, 0x2000, 4);
        if (i < 0xff)
        {
            i++;
        }
        else
        {
            break;
        }
    }
}

extern unsigned int g_uiHeapCleanUpLockInitFlags;
extern _RTL_CRITICAL_SECTION g_kHeapCleanUpCriticalSection;

void __fastcall MemoryPool_FreeUnusedPagesForAllPools(MemoryPool* pPool);
void __cdecl DestroyHeapLockAtExit();
int _atexit(void(__cdecl* fn)());

// Initializes the lock on first call, then under the lock calls FreeUnusedPagesForAllPools on each non-null entry of the 256-entry table g_apMemoryPools.
// @fnv 0x00aa7030
// src: XBOX_RETAIL_PDB 0x00aa7030
// pdb: MemoryLevelManager::CleanUpHeaps | MemoryLevelManager.obj | retail, call graph, medium
// pdb locals: pmip1heap_0, ptexheap, bfreed, psoundheap, tempAutoEvent, idefaultcount, pmip1heap_4
void CleanUpHeaps()
{
    if ((g_uiHeapCleanUpLockInitFlags & 1) == 0)
    {
        g_uiHeapCleanUpLockInitFlags |= 1;
        InitializeCriticalSection(&g_kHeapCleanUpCriticalSection);
        _atexit(DestroyHeapLockAtExit);
    }
    g_pEnterCriticalSection(&g_kHeapCleanUpCriticalSection);
    for (unsigned int i = 0; i < 0x100; i++)
    {
        if (g_apMemoryPools[i] != 0)
        {
            MemoryPool_FreeUnusedPagesForAllPools(g_apMemoryPools[i]);
        }
    }
    __imp__LeaveCriticalSection_00fdf100(&g_kHeapCleanUpCriticalSection);
}

__declspec(dllimport) int __stdcall QueryPerformanceCounter(FNVInt64* counter);

// Reads the high-resolution performance counter via QueryPerformanceCounter and returns the raw tick value.
// @fnv 0x00aa4d80
// src: XBOX_RETAIL_PDB 0x00aa4d80
// pdb: BSPrecisionTimer::GetTimer | BSPrecisionTimer.obj | retail, upstream name already matches, high
// pdb locals: itimer
unsigned long long BSPrecisionTimer_GetTimer()
{
    FNVInt64 counter = 0;
    QueryPerformanceCounter(&counter);
    return counter;
}
