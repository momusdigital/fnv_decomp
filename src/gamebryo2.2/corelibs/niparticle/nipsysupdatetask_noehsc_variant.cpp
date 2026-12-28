
// src/gamebryo2.2/corelibs/niparticle/nipsysupdatetask_noehsc_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /Gy (unit src/gamebryo2.2/corelibs/niparticle/nipsysupdatetask.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/gamebryo2.2/corelibs/niparticle/nipsysupdatetask.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysupdatetask.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../../../include/NiPSysUpdateTask.h"
#include "../../../../include/NiRefObject.h"

extern "C" void* NiPSysUpdateTask_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01202580 (old: g_01202580)
void* __cdecl NiPSysUpdateTask_GetRTTI();
extern int NiPSysUpdateTask_vtable;
extern int NiTask_vtable;
extern int(__stdcall* LocalDecrement_00fdf1c4)(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern unsigned char g_bDeferUpdateTaskRelease;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct PoolHelper
{
    void __thiscall AppendRecords(int);
};
extern void* g_pParticleUpdateTaskPool;
extern int g_C25AC0Count_011aeba0;
extern int g_C25AC0Current_011aeba8;
extern int g_kParticleUpdateTaskLock;
NiPSysUpdateTask* PopNiPSysUpdateTask();
typedef unsigned int C25AC0size_t;
struct C25AC0MemoryManager
{
    void Deallocate(void* apMem);
};
extern C25AC0MemoryManager g_C25AC0MemoryManager;
inline void __cdecl operator delete(void* pvMem)
{
    g_C25AC0MemoryManager.Deallocate(pvMem);
}
inline void __cdecl operator delete[](void* pvMem)
{
    g_C25AC0MemoryManager.Deallocate(pvMem);
}
struct C25AC0MemObject
{
};
struct C25AC0Entry : C25AC0MemObject
{
    virtual ~C25AC0Entry();
};
struct C25AC0Helper : C25AC0MemObject
{
    void DeleteThis(int iFlags);
};
struct C25AC0Manager : C25AC0MemObject
{
    C25AC0Entry* m_pkEntryArray;
    int unk04;
    C25AC0Helper* m_pkHelper;

    ~C25AC0Manager()
    {
        delete[] m_pkEntryArray;
        if (m_pkHelper)
            m_pkHelper->DeleteThis(1);
    }
};
extern C25AC0Manager* g_C25AC0Instance;
extern int g_C25AC0Count;
extern int g_C25AC0Current;
extern int g_C25AC0Default;
void __cdecl DestroyManager();
// The per-count link record the game allocates: { data, count, next }.
struct AppendRecords_LinkRec
{
    unsigned char* m_data;
    unsigned int m_uiItemCount;
    AppendRecords_LinkRec* m_next;
};
// The game's global memory manager object.
struct MemoryManager_PoolAlloc
{
    void* Alloc(unsigned int size);
};
extern MemoryManager_PoolAlloc g_memoryManager_011f6238_2;
// Builds the array of 20-byte link records (lives in another unit of the game).
void* __cdecl NiTNewInterface_NiPSysUpdateTask_Allocate(unsigned int count);
// The link-id set: { items, capacity, size, head }.
struct NiTSet_NiGeometryGroup_NiTMallocInterface_NiGeometryGroup_LinkIDSet
{
    void** m_items;
    unsigned int m_cap;
    unsigned int m_iElementCount;
    AppendRecords_LinkRec* m_pFirstNode;

    void Grow(unsigned int newCapacity);
    void AppendRecords(unsigned int count);
};
struct NiControllerManager_View
{
    void __thiscall FindOrAdd(void*);
};
extern void(__stdcall* g_pEnterCriticalSection)(void*);
extern void(__stdcall* __imp__LeaveCriticalSection_00fdf100)(void*);
void __cdecl operator delete(void* pv, int iSize);
void __cdecl FreeNiAlignedBlock_00aa1490(void* pv, unsigned int uiSize);

extern "C" void* __cdecl AllocateObjectArray(unsigned int size);
// MSVC uses scalar allocation for the cookie of an empty polymorphic array.
inline void* __cdecl operator new(unsigned int size)
{
    return g_memoryManager_011f6238_2.Alloc(size);
}

inline void* NiPSysUpdateTask::operator new[](unsigned int size, unsigned int count)
{
    if (count == 0)
        return g_memoryManager_011f6238_2.Alloc(4);
    return AllocateObjectArray(size);
}

// @fnv 0x00c25990
// src: XBOX_PDB 0x00c25990
void* __cdecl NiTNewInterface_NiPSysUpdateTask_Allocate(unsigned int count)
{
    return new (count) NiPSysUpdateTask[count];
}
