// bscore/scrapheap.cpp: ScrapHeapBuffer, SHStub (21 functions)

#include "../../include/MemoryManager.h"
#include "../../include/RecursiveSpinLock.h"
#include "scrapheap_decls.h"

const char kScrapHeapManagerReleaseBufferLabel[] = "ScrapHeapManager::ReleaseBuffer()";

// @fnv 0x00AA53F0
// pdb: ScrapHeap::ScrapHeap | ScrapHeap.obj | retail, call graph, medium
ScrapHeapBuffer::ScrapHeapBuffer()
{
    Init(0x10000);
}

// @fnv 0x00AA5460
// pdb: ScrapHeap::~ScrapHeap | ScrapHeap.obj | retail, call graph, high
ScrapHeapBuffer::~ScrapHeapBuffer()
{
    unsigned int unused[2];
    ScrapHeapManager::Instance().ReleaseBuffer(m_pHeapBase, static_cast<unsigned int>(m_pBufferLimit - m_pHeapBase));
    m_pHeapBase = 0;
    m_pCurrentPosition = 0;
}

// @fnv 0x00AA57B0
// pdb: ScrapHeap::Init | ScrapHeap.obj | debug, object-file gap fill, medium
// pdb params: aiInitialSize
void ScrapHeapBuffer::Init(unsigned int size)
{
    unsigned int unused[2];
    m_pHeapBase = ScrapHeapManager::Instance().RequestBuffer(size);
    m_pCurrentPosition = m_pHeapBase;
    m_pBufferLimit = m_pHeapBase + size;
    m_pBufferHeader = 0;
}

const char kScrapHeapManagerRequestBufferLabel[] = "ScrapHeapManager::RequestBuffer()";

struct ScrapHeap_Helper
{
    ScrapHeapBuffer* InitWithAlignedSize(unsigned int size);
};

// Rounds size up to a 64KB multiple when the low 16 bits are set, then calls Init(size) and returns this.
// @fnv 0x00aa5410
// src: XBOX_DEBUG_PDB 0x00aa5410
// pdb: ScrapHeap::ScrapHeap | ScrapHeap.obj | debug, object-file gap fill, medium
// pdb params: aiInitialSize
ScrapHeapBuffer* ScrapHeap_Helper::InitWithAlignedSize(unsigned int size)
{
    size = (size & 0xFFFF) ? ((size + 0x10000) & 0xFFFF0000) : size;
    reinterpret_cast<ScrapHeapBuffer*>(this)->Init(size);
    return reinterpret_cast<ScrapHeapBuffer*>(this);
}

// Zeroes the int fields at offsets 0x200, 0x204 and 0x220/0x224 of pThis and returns pThis.
// @fnv 0x00aa5860
// src: XBOX_DEBUG_PDB 0x00aa5860
// pdb: ScrapHeapManager::ScrapHeapManager | ScrapHeap.obj | debug, object-file gap fill, medium
void* __fastcall ScrapHeapManager_Construct(char* pThis)
{
    *(int*)(pThis + 0x200) = 0;
    *(int*)(pThis + 0x204) = 0;
    int* p = (int*)(pThis + 0x220);
    *p = 0;
    p[1] = 0;
    return pThis;
}

struct ScrapHeapManager_dummy
{
    void method(char* pBase, unsigned int uiTotalSize, unsigned int uiFreeSize);
};

// If FreeTailOfBlock is a free function with __fastcall, MSVC /Od spills both ecx and edx (`sub esp, 8`).
// Here only `push ecx` and `mov [ebp-4], ecx` is emitted, which means only 1 register parameter or a __thiscall method,
// OR a __stdcall function with one unreferenced local variable!
// Wait: in __stdcall, `push ecx` reserves 4 bytes of stack, and `mov [ebp-4], ecx` would NOT happen unless it's `this`.
// Wait: no! If it's a free function named FreeTailOfBlock, how can `mov [ebp-4], ecx` be emitted without `mov [ebp-8], edx`?
// In MSVC x86, `__fastcall` with ONLY ONE register parameter (and the rest... no, 2nd param goes in edx unless it's > 4 bytes, e.g. a struct of size > 4 or double/int64!).
// Wait: if parameter 1 is `void*` ( goes in ecx ), and parameter 2 is a 12-byte struct (passed on stack! Because > 4 bytes, it does not fit in edx!), then edx is not used!
// Let's check: in MSVC `__fastcall`, arguments <= 4 bytes go into ECX then EDX. If an argument is larger than 4 bytes (like a struct of 12 bytes, or 8 bytes), it is passed on the stack, and does NOT use EDX (and if a third 4-byte arg followed an 8-byte arg, THAT would go in EDX, so all remaining args must make up the 12 bytes, e.g. one 12-byte struct!).
struct Args12
{
    char* a;
    unsigned int b;
    unsigned int c;
};

// Frees the trailing portion of a memory block with VirtualFree using MEM_DECOMMIT.
// @fnv 0x00aa5e90
// src: XBOX_DEBUG_PDB 0x00aa5e90
// pdb: ScrapHeapManager::ShrinkBuffer | ScrapHeap.obj | debug, object-file gap fill, medium
// pdb params: apBuffer, aiBufferSize, aiShrinkSize
// pdb locals: bdecommitOk
void __fastcall FreeTailOfBlock(void* pThis, Args12 args)
{
    VirtualFree(args.a + args.b - args.c, args.c, 0x4000);
}

struct ScrapHeap_View
{
    struct Header
    {
        unsigned int uiSize;
        Header* pPrev;
    };
    char* pBase;
    char* pCurrent;
    char* pCommitEnd;
    Header* pLast;
    void* ScrapHeap_Allocate(unsigned int aiSize, unsigned int aAlignment);
};

// @fnv 0x00aa54a0
// src: XBOX_RETAIL_PDB 0x00aa54a0
// pdb: ScrapHeap::Allocate | ScrapHeap.obj | retail, upstream name already matches, high
// pdb params: aiSize, aAlignment
// pdb locals: pnextStackLoc, pmemLoc, uialignmentOffset, pheader, pmem, imemAllocated, itotalMemoryAfterCommit, imemNeeded, imemToCommit
void* ScrapHeap_View::ScrapHeap_Allocate(unsigned int aiSize, unsigned int aAlignment)
{
    void* pmem = 0;
    char* pmemLoc = pCurrent + 8;
    unsigned int uialignmentOffset = aAlignment ? (aAlignment - 1) & (unsigned int)pmemLoc : 0;
    Header* pheader;
    if (uialignmentOffset)
    {
        pmemLoc = aAlignment - uialignmentOffset + pmemLoc;
        pheader = (Header*)(pmemLoc - 8);
    }
    else
    {
        pheader = (Header*)pCurrent;
    }
    char* pnextStackLoc = pmemLoc + aiSize;
    if (pnextStackLoc >= pCommitEnd)
    {
        unsigned int imemAllocated = pCommitEnd - pBase;
        if (imemAllocated < 0x800000)
        {
            unsigned int imemNeeded = pnextStackLoc - pCommitEnd;
            unsigned int imemToCommit = imemAllocated;
            unsigned int itotalMemoryAfterCommit = imemAllocated + imemToCommit;
            while (imemToCommit < imemNeeded)
            {
                itotalMemoryAfterCommit <<= 1;
                imemToCommit = itotalMemoryAfterCommit - imemAllocated;
            }
            ScrapHeapManager::Instance().ReleaseBufferContents(pBase, pCommitEnd - pBase, imemToCommit);
            pCommitEnd += imemToCommit;
        }
    }
    if (pnextStackLoc < pCommitEnd)
    {
        pheader->uiSize = aiSize;
        pheader->pPrev = pLast;
        pLast = pheader;
        pCurrent = pnextStackLoc;
        pmem = pmemLoc;
        int iUnused0;
        int iUnused1;
    }
    return pmem;
}

struct SHHeader
{
    unsigned int size;
    SHHeader* prev;
};
struct SHStub
{
    char* pBase;
    char* pCur;
    char* pCommitEnd;
    SHHeader* pLast;
    void ScrapHeap_Deallocate(void* apMem);
};
// Marks the block header before apMem as freed, advances pCur past the last live block, and releases half the committed memory when free space exceeds it.
// @fnv 0x00aa5610
// src: XBOX_RETAIL_PDB 0x00aa5610
// pdb: ScrapHeap::Deallocate | ScrapHeap.obj | retail, upstream name already matches, high
// pdb params: apMem
// pdb locals: pheader, imemToFree, imemFree, imemCommited, uideallocated, pbaseLoc, pprevHeader
void SHStub::ScrapHeap_Deallocate(void* apMem)
{
    SHHeader* pheader;
    unsigned int imemFree;
    unsigned int imemCommited;
    unsigned int imemToFree;
    {
        unsigned int uideallocated;
        char* pbaseLoc;
    }
    if (apMem == 0)
        return;
    pheader = (SHHeader*)((char*)apMem - 8);
    if ((pheader->size & 0x80000000) == 0)
    {
        pheader->size |= 0x80000000;
        for (;;)
        {
            if (pLast == 0)
            {
                pCur = pBase;
                break;
            }
            else if ((pLast->size & 0x80000000) == 0)
            {
                pCur = (char*)pLast + pLast->size + 8;
                break;
            }
            else
            {
                pLast = pLast->prev;
            }
        }
        imemFree = pCommitEnd - pCur;
        imemCommited = pCommitEnd - pBase;
        imemToFree = imemCommited >> 1;
        if (imemFree > imemToFree && imemCommited > 0x10000)
        {
            ScrapHeapManager::Instance().FreeTailOfBlock(pBase, pCommitEnd - pBase, imemToFree);
            pCommitEnd -= imemToFree;
        }
    }
}

struct RequestBuffer_Class : public ScrapHeapManager
{
    char* ScrapHeapManager_RequestBuffer(unsigned int*);
};

// @fnv 0x00aa59b0
// src: XBOX_RETAIL_PDB 0x00aa59b0
// pdb: ScrapHeapManager::RequestBuffer | ScrapHeap.obj | retail, string-set bridge, high
// pdb params: ariRequestedInitialSize
// pdb locals: pbuffer, ilargestBufferIndex, ilargestBufferSize, i
char* RequestBuffer_Class::ScrapHeapManager_RequestBuffer(unsigned int* ariRequestedInitialSize)
{
    if (count == 0)
    {
        return AllocateBuffer(*ariRequestedInitialSize);
    }
    char* ilargestBufferSize;
    int ilargestBufferIndex;
    RecursiveSpinLock* pbuffer;
    RecursiveSpinLock* pbuffer1;
    char* i;
    RecursiveSpinLock* pbuffer2;
    char* iUnused0;
    unsigned int iUnused1;
    unsigned int pLockA;
    int pLockB;
    unsigned int pLockC;
    bufferLock.Lock(kScrapHeapManagerRequestBufferLabel);
    if (count == 0)
    {
        i = AllocateBuffer(*ariRequestedInitialSize);
        pbuffer2 = &bufferLock;
        pbuffer2->m_uiRecursionCount--;
        if (pbuffer2->m_uiRecursionCount == 0)
        {
            pbuffer2->m_uiOwningThreadID = 0;
        }
        return i;
    }
    pLockA = 0;
    pLockC = 0;
    for (iUnused1 = 0; iUnused1 < count; iUnused1++)
    {
        if (entries[iUnused1].size >= *ariRequestedInitialSize)
        {
            *ariRequestedInitialSize = entries[iUnused1].size;
            ilargestBufferSize = entries[iUnused1].buffer;
            RemoveEntry(iUnused1);
            pbuffer1 = &bufferLock;
            pbuffer1->m_uiRecursionCount--;
            if (pbuffer1->m_uiRecursionCount == 0)
            {
                pbuffer1->m_uiOwningThreadID = 0;
            }
            return ilargestBufferSize;
        }
        if (entries[iUnused1].size > pLockC)
        {
            pLockC = entries[iUnused1].size;
            pLockA = iUnused1;
        }
    }
    iUnused0 = entries[pLockA].buffer;
    RemoveEntry(pLockA);
    ReleaseBufferContents(iUnused0, pLockC, *ariRequestedInitialSize - pLockC);
    pbuffer = &bufferLock;
    pbuffer->m_uiRecursionCount--;
    if (pbuffer->m_uiRecursionCount == 0)
    {
        pbuffer->m_uiOwningThreadID = 0;
    }
    return iUnused0;
}

struct ReleaseBuffer_Class : public ScrapHeapManager
{
    void ScrapHeapManager_ReleaseBuffer(char*, unsigned int);
};

// @fnv 0x00aa5b70
// src: XBOX_RETAIL_PDB 0x00aa5b70
// pdb: ScrapHeapManager::ReleaseBuffer | ScrapHeap.obj | retail, string-set bridge, high
// pdb params: apBuffer, aiCommittedSize
void ReleaseBuffer_Class::ScrapHeapManager_ReleaseBuffer(char* apBuffer, unsigned int aiCommittedSize)
{
    int iUnused0;
    int iUnused1;
    if (count >= 64)
    {
        FreeBuffer(apBuffer, aiCommittedSize);
    }
    bufferLock.Lock(kScrapHeapManagerReleaseBufferLabel);
    if (count >= 64)
    {
        FreeBuffer(apBuffer, aiCommittedSize);
        RecursiveSpinLock* pLock = &bufferLock;
        pLock->m_uiRecursionCount--;
        if (pLock->m_uiRecursionCount == 0)
        {
            pLock->m_uiOwningThreadID = 0;
        }
    }
    else
    {
        entries[count].buffer = apBuffer;
        entries[count].size = aiCommittedSize;
        count++;
        totalSize += aiCommittedSize;
        RecursiveSpinLock* pLock2 = &bufferLock;
        pLock2->m_uiRecursionCount--;
        if (pLock2->m_uiRecursionCount == 0)
        {
            pLock2->m_uiOwningThreadID = 0;
        }
    }
}

struct ExpandBuffer_Class : public ScrapHeapManager
{
    void CommitMemory(char*, unsigned int, unsigned int);
};

__declspec(dllimport) void* __stdcall VirtualAlloc(void*, unsigned long, unsigned long, unsigned long);

// @fnv 0x00aa5e30
// src: XBOX_RETAIL_PDB 0x00aa5e30
// pdb: ScrapHeapManager::ExpandBuffer | ScrapHeap.obj | retail, call graph, high
// pdb params: apBuffer, aiBufferSize, aiAdditionalSize
// pdb locals: imemoryPass, ballowSystemAlloc
void ExpandBuffer_Class::CommitMemory(char* apBuffer, unsigned int aiBufferSize, unsigned int aiAdditionalSize)
{
    int imemoryPass = 0;
    while (!(bool)(int)(VirtualAlloc(apBuffer + aiBufferSize, aiAdditionalSize, 0x1000, 4) != 0))
    {
        bool ballowSystemAlloc = true;
        imemoryPass = g_memoryManager.ProcessMemoryProblem(0, imemoryPass, &ballowSystemAlloc);
    }
}

namespace fnv_Init {
struct ScrapHeapManager_View
{
    char data[0x240];
    ScrapHeapManager_View();
    // Overloaded operator new that forwards the requested size to the memory manager's Allocate method and returns the allocated pointer.
    void* operator new(unsigned int uiSize)
    {
        return g_memoryManager.Allocate(uiSize);
    }
    void operator delete(void*);
};

extern ScrapHeapManager_View* g_pScrapHeapManager;

// @fnv 0x00aa58d0
// src: XBOX_RETAIL_PDB 0x00aa58d0
// pdb: ScrapHeapManager::Init | ScrapHeap.obj | retail, upstream name already matches, high
// src: COMMUNITY 0x00aa58d0
void ScrapHeapManager_Init()
{
    g_pScrapHeapManager = new ScrapHeapManager_View;
}
}  // namespace fnv_Init

struct Allocate_Class : ScrapHeapBuffer
{
    void* AllocateWithSize(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
};

// Allocates a block using the first and fourth arguments and returns the resulting pointer.
// @fnv 0x00aa55e0
// src: XBOX_DEBUG_PDB 0x00aa55e0
// pdb: ScrapHeap::Allocate | ScrapHeap.obj | debug, object-file gap fill, medium
// pdb params: aiSize, pcFile, aiLine, aAlignment
// pdb locals: pmem
void* Allocate_Class::AllocateWithSize(unsigned int a, unsigned int uiUnused2, unsigned int uiUnused3, unsigned int d)
{
    void* result = Allocate(a, d);
    return result;
}

struct Size_Class
{
    int __thiscall ScrapHeap_Size(int apMem);
};

// @fnv 0x00aa5710
// src: XBOX_DEBUG_PDB 0x00aa5710
// pdb: ScrapHeap::Size | ScrapHeap.obj | debug, upstream name already matches, high
// pdb params: apMem
// pdb locals: pheader
int __thiscall Size_Class::ScrapHeap_Size(int apMem)
{
    if (apMem == 0)
        return 0;
    int* p = (int*)(apMem - 8);
    return *p & 0x7fffffff;
}

struct ScrapHeap_holder
{
    char* start;
    char* cur;
    unsigned int pad8;
    unsigned int used;
    void Reset(unsigned int size);
};

// Resets the holder by pointing cur at start and clearing used.
// @fnv 0x00aa5740
// src: XBOX_DEBUG_PDB 0x00aa5740
// pdb: ScrapHeap::Clean | ScrapHeap.obj | debug, object-file gap fill, medium
// pdb params: abCheck
void ScrapHeap_holder::Reset(unsigned int size)
{
    cur = start;
    used = 0;
}

struct ScrapBlock
{
    unsigned int flags;
    ScrapBlock* next;
};

struct GetAllocationCount_Class : ScrapHeapBuffer
{
    unsigned int ScrapHeap_GetAllocationCount();
};

// @fnv 0x00aa5800
// src: XBOX_DEBUG_PDB 0x00aa5800
// pdb: ScrapHeap::GetAllocationCount | ScrapHeap.obj | debug, upstream name already matches, high
// pdb locals: icount, pheader
unsigned int GetAllocationCount_Class::ScrapHeap_GetAllocationCount()
{
    unsigned int count = 0;
    if (m_pCurrentPosition != m_pHeapBase)
    {
        ScrapBlock* block = (ScrapBlock*)m_pBufferHeader;
        while (block)
        {
            if (!(block->flags & 0x80000000))
                count++;
            block = block->next;
        }
    }
    return count;
}

struct ScrapHeapManager_holder
{
    void ScrapHeapManager_FreeAllBuffers();
    void ScrapHeapManager_FreeAllBuffers_Thunk();
};

// @fnv 0x00aa58b0
// src: XBOX_DEBUG_PDB 0x00aa58b0
// pdb: ScrapHeapManager::~ScrapHeapManager | ScrapHeap.obj | debug, object-file gap fill, medium
void ScrapHeapManager_holder::ScrapHeapManager_FreeAllBuffers_Thunk()
{
    ScrapHeapManager_FreeAllBuffers();
}

struct FreeBuffer_holder
{
    void ScrapHeapManager_FreeBuffer(char* apBuffer, unsigned int aiCommittedSize);
};

// @fnv 0x00aa5f30
// src: XBOX_PDB 0x00aa5f30
// pdb: VirtualFree | virtualfree.obj | retail, call graph, low
// pdb note: debug build links it to ScrapHeapManager::FreeBuffer
// pdb params: lpAddress, dwSize, dwFreeType
void FreeBuffer_holder::ScrapHeapManager_FreeBuffer(char* apBuffer, unsigned int aiCommittedSize)
{
    VirtualFree(apBuffer, 0, 0x8000);
}

struct Shutdown_Class
{
    ~Shutdown_Class();
    static void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
};
extern Shutdown_Class* g_pScrapHeapManager;
// Deletes the object pointed to by g_pScrapHeapManager and sets the pointer to null.
// @fnv 0x00aa5950
// src: XBOX_RETAIL_PDB 0x00aa5950
// pdb: ScrapHeapManager::Shutdown | ScrapHeap.obj | retail, upstream name already matches, high
void ScrapHeapManager_Shutdown()
{
    delete g_pScrapHeapManager;
    g_pScrapHeapManager = 0;
}

namespace fnv_Instance {
struct ScrapHeapManager_View : public ScrapHeapManager
{
    ScrapHeapManager_View();
};
extern ScrapHeapManager* g_pScrapHeapManager;
// Returns the global ScrapHeapManager singleton, allocating a ScrapHeapManager_View instance on first call if g_pScrapHeapManager is null.
// @fnv 0x00866d10
// src: XBOX_RETAIL_PDB 0x00866d10
// pdb: ScrapHeapManager::Instance | AppMemory.obj | retail, call graph, high
ScrapHeapManager* GetScrapHeapManager()
{
    if (g_pScrapHeapManager == 0)
        g_pScrapHeapManager = new ScrapHeapManager_View;
    return g_pScrapHeapManager;
}
}  // namespace fnv_Instance

struct FreeAllBuffers_Class : ScrapHeapManager
{
    void ScrapHeapManager_FreeAllBuffers();
};

// Frees every buffer in the entries array, then resets count and totalSize to zero and unlocks bufferLock.
// @fnv 0x00aa5c80
// src: XBOX_RETAIL_PDB 0x00aa5c80
// pdb: ScrapHeapManager::FreeAllBuffers | ScrapHeap.obj | retail, string-set bridge, high
// pdb locals: i
void FreeAllBuffers_Class::ScrapHeapManager_FreeAllBuffers()
{
    if (!count)
        return;

    unsigned int i;
    Entry entry;

    bufferLock.Lock("ScrapHeapManager::FreeAllBuffers()");

    for (i = 0; i < count; i++)
    {
        FreeBuffer(entries[i].buffer, entries[i].size);
    }

    count = 0;
    totalSize = 0;
    bufferLock.Unlock();
}

namespace fnv_FreeBuffers {
struct TwoPointerRecord
{
    void* p1;
    void* p2;
};

struct FreeBuffers_Class : ScrapHeapManager
{
    unsigned int ScrapHeapManager_FreeBuffers(unsigned int aiSize);
};

// Frees buffers from the end of the entry list until at least aiSize bytes are freed, updating count and totalSize, and returns the freed size.
// @fnv 0x00aa5d40
// src: XBOX_RETAIL_PDB 0x00aa5d40
// pdb: ScrapHeapManager::FreeBuffers | ScrapHeap.obj | retail, upstream name already matches, high
// pdb params: aiSize
// pdb locals: ifreedSize, tempAutoEvent, iindex
unsigned int FreeBuffers_Class::ScrapHeapManager_FreeBuffers(unsigned int aiSize)
{
    if (!count)
        return 0;

    bufferLock.Lock("ScrapHeapManager::FreeBuffers()");

    unsigned int ifreedSize = 0;
    unsigned int iElementIndex;

    {
        TwoPointerRecord tempAutoEvent;
    }

    while (count && ifreedSize < aiSize)
    {
        iElementIndex = count - 1;
        ifreedSize += entries[iElementIndex].size;
        FreeBuffer(entries[iElementIndex].buffer, entries[iElementIndex].size);
        count--;
    }

    totalSize -= ifreedSize;
    bufferLock.Unlock();
    return ifreedSize;
}
}  // namespace fnv_FreeBuffers

// ScrapHeap has this five-field, 0x14-byte layout; the shared header is not available yet.
// pdb: class ScrapHeap, size 0x10 (here 0x14), 4 members
class ScrapHeap
{
public:
    char* m_pHeapBase;
    char* m_pCurrentPosition;
    char* m_pBufferLimit;
    void* m_pBufferHeader;
    unsigned int m_uiBufferSize;

    void CheckForLeaks();
};

// Walks the m_pBufferHeader linked list of ScrapBlock entries when m_pCurrentPosition differs from m_pHeapBase.
// @fnv 0x00aa5770
// src: XBOX_DEBUG_PDB 0x00aa5770
// pdb: ScrapHeap::CheckForLeaks | ScrapHeap.obj | debug, object-file gap fill, medium
// pdb locals: pheader
void ScrapHeap::CheckForLeaks()
{
    if (this->m_pCurrentPosition != this->m_pHeapBase)
    {
        ScrapBlock* block = (ScrapBlock*)this->m_pBufferHeader;
        if (0)
        {
        }
        if (0)
        {
        }
        while (block)
        {
            block = block->next;
        }
    }
}

struct AllocateBuffer_Class : public ScrapHeapManager
{
    char* ScrapHeapManager_AllocateBuffer(unsigned int);
};

// Allocates a 8MB buffer via VirtualAlloc, then retries with aiInitialSize on failure, calling g_memoryManager.HandleAllocationFailure each time.
// @fnv 0x00aa5ec0
// src: XBOX_RETAIL_PDB 0x00aa5ec0
// pdb: ScrapHeapManager::AllocateBuffer | ScrapHeap.obj | retail, upstream name already matches, high
// pdb params: aiInitialSize
// pdb locals: imemoryPass, pbuffer, ballowSystemAlloc
char* AllocateBuffer_Class::ScrapHeapManager_AllocateBuffer(unsigned int aiInitialSize)
{
    char* pbuffer = (char*)VirtualAlloc(0, 0x800000u, 0x2000u, 4);
    int imemoryPass = 0;
    while (!(bool)(int)(VirtualAlloc(pbuffer, aiInitialSize, 0x1000u, 4) != 0))
    {
        bool ballowSystemAlloc = true;
        imemoryPass = g_memoryManager.ProcessMemoryProblem(0, imemoryPass, &ballowSystemAlloc);
    }
    return pbuffer;
}
