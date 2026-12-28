
// src/staging/blk_00d00000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.

#include "../../include/layout_support.h"
#include "../../include/hkMemoryRouter.h"
// Exe 0x00d1b290 QueryKdTree: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;

#define FNV_VEC4_NO_SSE
#define FNV_VEC4_SIMD
#include "../../include/Vec4.h"

// @fnv 0x00d1a300
void __cdecl InitArrayEntries(int** apEntries, int count)
{
    int i = 0;
    if (count > 0)
    {
        do
        {
            int* p = apEntries[i] + 12;
            ++i;
            *(int*)p = 1;
            *(int*)((char*)p + 0x10) = 0;
        } while (i < count);
    }
}

// @fnv 0x00d081f0
int __cdecl CompareByNestedValue(int** ppLeft, int** ppRight)
{
    return *(int**)(*(ppLeft + 1) + 5) < *(int**)(*(ppRight + 1) + 5);
}

struct ClearEntryByKey_Class
{
    void ClearEntryByKey(int);
};
struct ClearEntryForOffsetKey_Class
{
    void* p0;
    void* p4;
    void* p8;
    void* pc;
    ClearEntryByKey_Class* pv;
    void ClearEntryByKey_Thunk(int ai);
};
// @fnv 0x00d0a270
// src: GUESS 0x00d0a270 (confidence: medium)
void ClearEntryForOffsetKey_Class::ClearEntryByKey_Thunk(int ai)
{
    pv->ClearEntryByKey(ai + 0x10);
}

struct D107A0RTTI;
extern D107A0RTTI g_D107A0RTTI;

// @fnv 0x00d10790
// src: GUESS 0x00d10790 (confidence: low)
D107A0RTTI* __cdecl Runtime_GetD107A0RTTIAddress()
{
    return &g_D107A0RTTI;
}

extern int hkpNullAgent_vtable;

struct ConstructNullAgent_Class
{
    void** vft;
    unsigned short a;
    unsigned short b;
    int c;
    ConstructNullAgent_Class();
};

// @fnv 0x00d107b0
// src: GUESS 0x00d107b0 (confidence: high)
ConstructNullAgent_Class::ConstructNullAgent_Class()
{
    b = 1;
    c = 0;
    vft = (void**)&hkpNullAgent_vtable;
}

struct hkpEntity_View
{
    void hkpEntity_ctor(int);
};

// @fnv 0x00d1f180
// src: HAVOK_SRC 0x00d1f180
void __cdecl finishLoadedObjecthkpEntity(hkpEntity_View* obj, int v)
{
    if (obj)
        obj->hkpEntity_ctor(v);
}

struct ResetEntries_Class
{
    int m_uiCount;
    void ResetEntries();
};
// @fnv 0x00d1fa20
void ResetEntries_Class::ResetEntries()
{
    for (int i = 0; i < *(int*)((char*)this + 0x1c); ++i)
        *(unsigned int*)((char*)*(unsigned char**)((char*)this + 0x18) + i * 4) = 1;
    *(unsigned char*)((char*)this + 0x24) = 0;
}

class Allocator
{
public:
    virtual void v0();
    virtual void* Alloc(unsigned int size);
    virtual void Free(void* p, unsigned int size);
};

hkMemoryRouter* hkMemoryRouter_getInstance();
extern "C" void __cdecl _memmove_00ec44d0(void* dst, const void* src, unsigned int size);

struct hkSmallArrayUtil
{
    char* m_pData;
    unsigned short m_usElementCount;
    unsigned short m_usCap;
};

// @fnv 0x00d06c30
// src: XBOX_RETAIL_PDB 0x00d06c30
// pdb: hkSmallArrayUtil::_reserve | hkSmallArray.obj | retail, upstream name already matches, high
// pdb params: array, numElem, sizeElem
// pdb locals: assertBuf, ostr
extern "C" void __cdecl hkSmallArrayUtil__reserve(hkSmallArrayUtil* array, unsigned int numElem, unsigned int sizeElem)
{
    hkMemoryRouter* holder = hkMemoryRouter_getInstance();
    Allocator* alloc = reinterpret_cast<Allocator*>(holder->m_heap);
    char* newBuf = (char*)alloc->Alloc(numElem * sizeElem);
    _memmove_00ec44d0(newBuf, array->m_pData, array->m_usElementCount * sizeElem);
    if ((array->m_usCap & 0x8000) == 0)
    {
        unsigned int size = (array->m_usCap & 0x3fff) * sizeElem;
        char* oldBuf = array->m_pData;
        holder = hkMemoryRouter_getInstance();
        alloc = reinterpret_cast<Allocator*>(holder->m_heap);
        alloc->Free(oldBuf, size);
    }
    array->m_pData = newBuf;
    array->m_usCap = (unsigned short)((array->m_usCap & 0x4000) | (unsigned short)numElem);
}

class NotifyElements_Class;

class NotifyElements_elem
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(NotifyElements_Class* owner);
};

class NotifyElements_Class
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    NotifyElements_elem** m_98;
    int m_9C;
    void NotifyElements();
};

// Iterates the m_98 element array backwards and calls v10(this) on each non-null element.
// @fnv 0x00d07910
// pdb: hkpPhantom::firePhantomDeleted | hkpPhantom.obj | retail, object-file run extension, low
void NotifyElements_Class::NotifyElements()
{
    for (int i = m_9C - 1; i >= 0; --i)
    {
        NotifyElements_elem** ppSlot = &m_98[i];
        if (m_98[i] != 0)
        {
            NotifyElements_elem* e = *ppSlot;
            e->v10(this);
        }
    }
}

// File-static helper with a compiler-chosen register convention.
// @fnv 0x00d10ab0
// src: GUESS 0x00d10ab0 (confidence: high)
static __declspec(noinline) unsigned int IncrementAndSetOddBit(unsigned int uiValue)
{
    if (uiValue != 0xffff)
        uiValue++;
    return uiValue | 1;
}

unsigned int D10AB0NextOdd(const unsigned int* puiValue)
{
    return IncrementAndSetOddBit(*puiValue);
}

extern int hkpEntitySmallArraySerializeOverrideTypeClass; // src: XBOX_RETAIL_PDB 0x01268838 (old: DAT_01268838/g_01268838)

// @fnv 0x00d1f110
// src: GUESS 0x00d1f110 (confidence: low)
int* __cdecl Runtime_GethkpEntitySmallArraySerializeOverrideTypeClassAddress()
{
    return &hkpEntitySmallArraySerializeOverrideTypeClass;
}

extern int hkpEntitySpuCollisionCallbackClass; // src: XBOX_RETAIL_PDB 0x01268868 (old: g_01268868/g_unk01268868)

// @fnv 0x00d1f130
// src: GUESS 0x00d1f130 (confidence: low)
void* __cdecl Runtime_GetUnkhkpEntitySpuCollisionCallbackClassAddress()
{
    return &hkpEntitySpuCollisionCallbackClass;
}

// GetEntityExtendedListenersClass : a one-line function - getter
extern int hkpEntityExtendedListenersClass; // src: XBOX_RETAIL_PDB 0x01268898 (old: g_01268898/g_target_00d1f140)
// @fnv 0x00d1f140
// src: GUESS 0x00d1f140 (confidence: high)
void* GetEntityExtendedListenersClass()
{
    return &hkpEntityExtendedListenersClass;
}

class D1F150Object
{
  public:
    virtual ~D1F150Object();
};

// @fnv 0x00d1f150
// src: HAVOK_SRC 0x00d1f150
void cleanupLoadedObjecthkpEntity(D1F150Object* pkObject)
{
    pkObject->~D1F150Object();
}

extern int g_kEntitiesClass;
// @fnv 0x00d1f160
// src: GUESS 0x00d1f160 (confidence: medium)
int* __cdecl GetEntitiesClass()
{
    return &g_kEntitiesClass;
}

struct CallTargetRun_target
{
    void Run();
};

// @fnv 0x00d1f1c0
// src: GUESS 0x00d1f1c0 (confidence: medium)
void __cdecl CallTargetRun(CallTargetRun_target* pTarget)
{
    pTarget->Run();
}

struct hkpSimpleShapePhantom_Base
{
    hkpSimpleShapePhantom_Base(int a, int b);
    virtual void vfn00();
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
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
};

struct hkpSimpleShapePhantom_Arr
{
    int* m_data;
    int m_iElementCount;
    unsigned m_cap;
    hkpSimpleShapePhantom_Arr()
    {
        m_data = 0;
        m_iElementCount = 0;
        m_cap = 0x80000000;
    }
};

struct hkpSimpleShapePhantom_Flag
{
    char v;
    hkpSimpleShapePhantom_Flag()
    {
        v = 0;
    }
};

struct hkpSimpleShapePhantom_View : hkpSimpleShapePhantom_Base
{
    hkpSimpleShapePhantom_View(int shape, int transform, int collisionFilterInfo);
    virtual void vfn00();
    hkpSimpleShapePhantom_Arr unk160;
    hkpSimpleShapePhantom_Flag unk16c;
};

// Constructs the object from the base constructor and stores the third argument into unk2c.
// @fnv 0x00d1f730
// src: XBOX_RETAIL_PDB 0x00d1f730
// pdb: hkpSimpleShapePhantom::hkpSimpleShapePhantom | hkpSimpleShapePhantom.obj | retail, object-file gap fill, high
// pdb params: flag
hkpSimpleShapePhantom_View::hkpSimpleShapePhantom_View(int shape, int transform, int collisionFilterInfo) : hkpSimpleShapePhantom_Base(shape, transform)
{
    unk2c = collisionFilterInfo;
}

struct D01E50Node
{
    unsigned char kind;
    unsigned char unk01;
    unsigned char unk02;
    unsigned char unk03;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int payload;
};
int __cdecl integrateJob(int, void*, D01E50Node*);
int __cdecl hkCpuBuildAccumulatorsJob(int, void*, D01E50Node*);
int __cdecl hkpSingleThreadedJobsOnIsland_cpuFireJacobianSetupCallbackJob(int, void*, D01E50Node*);
int __cdecl hkCpuBuildJacobiansJob(int, void*, D01E50Node*);
int __cdecl hkCpuSolveConstraintsJob(int, void*, D01E50Node*);
int __cdecl hkCpuSolveApplyGravityJob(int, void*, D01E50Node*);
int __cdecl hkCpuSolveConstraintBatchJob(int, void*, D01E50Node*);
int __cdecl hkCpuSolveIntegrateVelocitiesJob(int, void*, D01E50Node*);
int __cdecl hkCpuSolveExportResultsJob(int, void*, D01E50Node*);
int __cdecl hkCpuIntegrateMotionJob(int, void*, D01E50Node*);
int __cdecl hkpSingleThreadedJobsOnIsland_cpuBroadPhaseJob(int, void*, D01E50Node*);
int __cdecl hkCpuAgentSectorJob(int, void*, D01E50Node*);
int __cdecl hkCpuPostCollideJob(int, void*, D01E50Node*);
int __cdecl hkCpuSplitSimulationIslandJob(int, void*, D01E50Node*);

// Dispatches on node->kind to one of several handlers, passing node->payload, ctx and node; returns 1 for unknown kinds.
// @fnv 0x00d01e50
int __cdecl DispatchNodeByKind(void* pContext, D01E50Node* node)
{
    switch (node->kind)
    {
    case 0:
        return integrateJob(node->payload, pContext, node);
    case 1:
        return hkCpuBuildAccumulatorsJob(node->payload, pContext, node);
    case 3:
        return hkpSingleThreadedJobsOnIsland_cpuFireJacobianSetupCallbackJob(node->payload, pContext, node);
    case 4:
        return hkCpuBuildJacobiansJob(node->payload, pContext, node);
    case 6:
        return hkCpuSolveConstraintsJob(node->payload, pContext, node);
    case 7:
        return hkCpuSolveApplyGravityJob(node->payload, pContext, node);
    case 8:
        return hkCpuSolveConstraintBatchJob(node->payload, pContext, node);
    case 9:
        return hkCpuSolveIntegrateVelocitiesJob(node->payload, pContext, node);
    case 10:
        return hkCpuSolveExportResultsJob(node->payload, pContext, node);
    case 11:
        return hkCpuIntegrateMotionJob(node->payload, pContext, node);
    case 5:
        return hkCpuSplitSimulationIslandJob(node->payload, pContext, node);
    case 12:
        return hkpSingleThreadedJobsOnIsland_cpuBroadPhaseJob(node->payload, pContext, node);
    case 15:
    case 13:
        return hkCpuAgentSectorJob(node->payload, pContext, node);
    case 14:
        return hkCpuPostCollideJob(node->payload, pContext, node);
    default:
        return 1;
    }
}

int __fastcall hkSemaphore_acquire(void*);
// @fnv 0x00d043b0
// src: GUESS 0x00d043b0 (confidence: high)
int __cdecl AcquireSemaphore(void* ap)
{
    return hkSemaphore_acquire(ap);
}

// @fnv 0x00d043d0
// src: XBOX_DEBUG_PDB 0x00d043d0
// pdb: hkDefaultPopJobFunc | hkJobQueue.obj | debug, upstream name already matches, high
// pdb params: queue, data, jobIn, jobOut
// pdb locals: assertBuf, ostr
int __cdecl hkDefaultPopJobFunc()
{
    return 0;
}

struct GetPointedValue_FnvCpu_FUN_CpuScalar
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    int value;
};
struct GetPointedValue_FnvCpu_FUN_CpuObject
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    GetPointedValue_FnvCpu_FUN_CpuScalar* value;
    int GetPointedValue();
};
// @fnv 0x00d04430
// src: GUESS 0x00d04430 (confidence: high)
int GetPointedValue_FnvCpu_FUN_CpuObject::GetPointedValue()
{
    return value->value;
}

struct hkJobQueue_FnvCpu_FUN_CpuScalar
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    int value;
};
struct hkJobQueue_FnvCpu_FUN_CpuObject
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    hkJobQueue_FnvCpu_FUN_CpuScalar* value;
    int hkJobQueue_getMasterThreadFinishingFlags();
};
// @fnv 0x00d04440
// src: XBOX_DEBUG_PDB 0x00d04440
// pdb: hkJobQueue::getMasterThreadFinishingFlags | hkJobQueue.obj | debug, upstream name already matches, high
// pdb locals: assertBuf, ostr
int hkJobQueue_FnvCpu_FUN_CpuObject::hkJobQueue_getMasterThreadFinishingFlags()
{
    return value->value;
}

// 0x00d05de0  bare ret
// @fnv 0x00d05de0
// src: COMMUNITY 0x00d05de0
void nullsub_9()
{}

struct InitializeReferencedObjectBase_Class
{
    void InitializeReferencedObjectBase();
};

struct hkBaseObject : InitializeReferencedObjectBase_Class
{
    int unk00;
    unsigned short unk04;

    int __thiscall ScalarDeletingDestructor(unsigned char flag);
};

// @fnv 0x00d07070
// src: EXE 0x00d07070
// pdb: hkStatisticsCollector::`scalar deleting destructor' | hkStatisticsCollector.obj | debug, vtable slot, medium
int __thiscall hkBaseObject::ScalarDeletingDestructor(unsigned char flag)
{
    this->InitializeReferencedObjectBase();

    if (flag & 1)
    {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        unsigned short value = unk04;
        holder->m_heap->blockFree(reinterpret_cast<void*>(this), value);
    }

    return reinterpret_cast<int>(this);
}

// 0x00d070b0  bare ret
// @fnv 0x00d070b0
// src: GUESS 0x00d070b0 (confidence: medium)
void nullsub_30()
{}

struct getCollisionEntriesDeterministicUnchecked_FnvCpu_FUN_CpuObject
{
    char* hkpLinkedCollidable_getCollisionEntriesDeterministicUnchecked();
};
// @fnv 0x00d081d0
// src: XBOX_PDB 0x00d081d0
char* getCollisionEntriesDeterministicUnchecked_FnvCpu_FUN_CpuObject::hkpLinkedCollidable_getCollisionEntriesDeterministicUnchecked()
{
    return reinterpret_cast<char*>(this) + 80;
}

struct hkpLinkedCollidable_getCollisionEntriesDeterministicUnchecked_ret
{
    int base;
};

class hkpLinkedCollidable_getCollisionEntriesDeterministicUnchecked_Class
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    hkpLinkedCollidable_getCollisionEntriesDeterministicUnchecked_ret unk50;
    hkpLinkedCollidable_getCollisionEntriesDeterministicUnchecked_ret* hkpLinkedCollidable_getCollisionEntriesDeterministicUnchecked();
};

// @fnv 0x00d081e0
// src: XBOX_PDB 0x00d081e0
hkpLinkedCollidable_getCollisionEntriesDeterministicUnchecked_ret* hkpLinkedCollidable_getCollisionEntriesDeterministicUnchecked_Class::hkpLinkedCollidable_getCollisionEntriesDeterministicUnchecked()
{
    return &unk50;
}

// @fnv 0x00d08370
// src: COMMUNITY 0x00d08370
void __stdcall nullsub_63(int)
{}

// @fnv 0x00d0a2a0
// src: COMMUNITY 0x00d0a2a0
void __stdcall nullsub_64(int)
{}

// @fnv 0x00d10760
// src: COMMUNITY 0x00d10760
void __cdecl nullsub_11()
{}

// @fnv 0x00d10770
// src: COMMUNITY 0x00d10770
void nullsub_12()
{}

// @fnv 0x00d10780
// src: COMMUNITY 0x00d10780
void __cdecl nullsub_13()
{}

extern int Collector_vtable;
void __cdecl TESFile_FreeDecompressedBuffer(void*);
struct hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector
{
    int m_vft;
    hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector(bool fInit);
};
// @fnv 0x00d1bab0
// src: EXE 0x00d1bab0
// pdb: hkgpMeshInternals::TriangleOverlap::`scalar deleting destructor' | hkgpMesh.obj | retail, vtable slot, high
// pdb params: this
hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector::hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector(bool fInit)
{
    m_vft = (int)&Collector_vtable;
    if (fInit & 1)
        TESFile_FreeDecompressedBuffer(this);
}

// @fnv 0x00d1f100
// src: GUESS 0x00d1f100 (confidence: medium)
void __cdecl nullsub_94()
{}

// @fnv 0x00d1f120
// src: GUESS 0x00d1f120 (confidence: medium)
void __cdecl nullsub_96()
{}

// @fnv 0x00d1f170
// src: GUESS 0x00d1f170 (confidence: medium)
void nullsub_95()
{}

// @fnv 0x00d1fa10
// src: COMMUNITY 0x00d1fa10
void __cdecl nullsub_14()
{}

// @fnv 0x00d043f0
// src: GUESS 0x00d043f0 (confidence: high)
void __stdcall StubIgnoringArgument(int)
{}

inline void* operator new(unsigned int, void* address)
{
    return address;
}

struct ArrayAllocator
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* Allocate(int& bytes);
    virtual void Free(void* data, int bytes);
};
struct Holder
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ArrayAllocator* allocator;
};
Holder* __cdecl hkMemoryRouter_getInstance_00c85750();
void __cdecl hkArrayUtil__reserve(ArrayAllocator* mem, void* array, int numElem, int sizeElem);

struct IntArray
{
    int* data;
    int size;
    int capacity;

    __forceinline ~IntArray()
    {
        Holder* h = hkMemoryRouter_getInstance_00c85750();
        ArrayAllocator* allocator = h->allocator;
        int cap = capacity;
        size = 0;
        if ((cap & 0x80000000) == 0)
            allocator->Free(data, (cap & 0x3fffffff) * 4);
        data = 0;
        capacity = 0x80000000;
    }

    static __forceinline int* allocate(ArrayAllocator* allocator, int& count)
    {
        if (count)
        {
            int bytes = count * 4;
            int* p = static_cast<int*>(allocator->Allocate(bytes));
            count = bytes / 4;
            return p;
        }
        return 0;
    }

    __forceinline IntArray(const IntArray& source) : data(0), size(0), capacity(0x80000000)
    {
        int count = source.size;
        Holder* h = hkMemoryRouter_getInstance_00c85750();
        ArrayAllocator* allocator = h->allocator;
        int* buffer = allocate(allocator, count);
        int cap = count ? count : 0x80000000;
        data = buffer;
        size = count;
        capacity = cap;
        const int* input = source.data;
        for (int i = 0; i < count; ++i)
            buffer[i] = input[i];
    }

    __forceinline IntArray& operator=(const IntArray& source)
    {
        ArrayAllocator* allocator = hkMemoryRouter_getInstance_00c85750()->allocator;
        if ((capacity & 0x3fffffff) < source.size)
        {
            if ((capacity & 0x80000000) == 0)
                allocator->Free(data, (capacity & 0x3fffffff) * 4);
            int bytes = source.size * 4;
            data = static_cast<int*>(allocator->Allocate(bytes));
            capacity = bytes / 4;
        }
        int n = source.size;
        size = n;
        int* dst = data;
        const int* src = source.data;
        for (int i = 0; i < n; ++i)
            dst[i] = src[i];
        return *this;
    }
};

struct ArrayOfArrays
{
    IntArray* data;
    int size;
    int capacity;
    __forceinline ArrayOfArrays& operator=(const ArrayOfArrays& source)
    {
        Holder* h = hkMemoryRouter_getInstance_00c85750();
        ArrayAllocator* allocator = h->allocator;
        int oldSize = size;
        int newSize = source.size;
        int common = (newSize > oldSize) ? oldSize : newSize;
        int reserved = capacity & 0x3fffffff;
        if (reserved < newSize)
        {
            int grown = reserved * 2;
            if (newSize >= grown)
                grown = newSize;
            hkArrayUtil__reserve(allocator, this, grown, sizeof(IntArray));
        }
        IntArray* end = data + newSize;
        for (int i = 0; i < oldSize - newSize; ++i)
            end[i].~IntArray();
        const IntArray* input = source.data;
        IntArray* output = data;
        for (int i = 0; i < common; ++i)
            output[i] = input[i];
        input = source.data + common;
        output = data + common;
        for (int i = 0; i < newSize - common; ++i)
            new (output + i) IntArray(input[i]);
        size = newSize;
        return *this;
    }
};

struct ArrayRecord
{
    int type;
    char flag;
    int value;
    ArrayOfArrays arrays;
    ArrayRecord& AssignArrayRecord(const ArrayRecord& source);
};

// Copies type, flag, value and arrays from source into this ArrayRecord and returns a reference to this.
// @fnv 0x00d05b50
// src: GUESS 0x00d05b50 (confidence: medium)
// pdb: hkJobQueueHwSetup::operator= | hkJobQueue.obj | retail, object-file run extension, low
// pdb note: debug build links it to hkArray<hkJobQueue::CustomJobTypeSetup,hkContainerHeapAllocator>::~hkArray<hkJobQueue::CustomJobTypeSetup,hkContainerHeapAllocator>
// pdb params: __that
ArrayRecord& ArrayRecord::AssignArrayRecord(const ArrayRecord& source)
{
    type = source.type;
    flag = source.flag;
    value = source.value;
    arrays = source.arrays;
    return *this;
}

// @fnv 0x00d05dd0
// src: GUESS 0x00d05dd0 (confidence: high)
void EmptyStubRoutine()
{}

extern "C" int __cdecl hkStringBuf_printf(void* dst, const char* format, ...);

// Writes a human-readable size string (Bytes, Kb, or Mb) into dst using printf based on the value of size.
// @fnv 0x00d06eb0
// src: XBOX_RETAIL_PDB 0x00d06eb0
// pdb: hkStatisticsCollector::memorySizeToText | hkStatisticsCollector.obj | retail, string-set bridge, high
// pdb params: size, string
void __cdecl hkStatisticsCollector_memorySizeToText(int size, void* string)
{
    if (size < 0x400)
    {
        hkStringBuf_printf(string, "%i Bytes", size);
    }
    else if (size < 0x2800)
    {
        hkStringBuf_printf(string, "%.1f Kb", (double)size * (1.0 / 1024.0));
    }
    else if (size < 0x100000)
    {
        hkStringBuf_printf(string, "%i Kb", size / 1024);
    }
    else
    {
        float mb = (float)((double)size * (1.0 / 1048576.0));
        hkStringBuf_printf(string, "%.2f Mb", mb);
    }
}

struct hkpContinuousSimulation_Outer;

struct hkpContinuousSimulation_Vtable
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void Method(hkpContinuousSimulation_Outer* owner, unsigned int value);
};

struct hkpContinuousSimulation_Outer
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    hkpContinuousSimulation_Vtable* unk14;
    int unk18;
    int unk1C;
    int unk20;
    unsigned char unk24;
    unsigned char unk25;
    unsigned char unk26;
    unsigned char unk27;
};

// Sets bit 0 of object->unk27, calls the virtual Method on object->unk14, and stores the negation of bit 3 of unk27 into result.
// @fnv 0x00d0bc20
// src: XBOX_RETAIL_PDB 0x00d0bc20
// pdb: hkpContinuousSimulation::fireEarliestToiCallbacksAndCheckEnabled | hkpContinuousSimulation.obj | retail, upstream name already matches, high
// pdb params: event, rotateNormal
unsigned char* __stdcall hkpContinuousSimulation_fireEarliestToiCallbacksAndCheckEnabled(unsigned char* result, hkpContinuousSimulation_Outer* object, unsigned int value)
{
    object->unk27 |= 1;
    object->unk14->Method(object, value);
    *result = (unsigned char)(~(object->unk27 >> 3) & 1);
    return result;
}

extern int hkpBroadPhaseListener_vtable;
extern int hkpEntityEntityBroadPhaseListener_vtable;
extern int hkpEntityEntityBroadPhaseListener_vtable_010cd598;

struct ConstructEntityBroadPhaseListener_Class
{
    void* p0;
    unsigned short a;
    unsigned short b;
    union
    {
        void* volatile p8a;
        void* p8b;
    };
    int c;
    ConstructEntityBroadPhaseListener_Class* ConstructEntityBroadPhaseListener(int v);
};

// Sets b to 1, points p8a/p0/p8b at hkpBroadPhaseListener_vtable/hkpEntityEntityBroadPhaseListener_vtable_010cd598/hkpEntityEntityBroadPhaseListener_vtable, stores v in c, and returns this.
// @fnv 0x00d107d0
// src: GUESS 0x00d107d0 (confidence: high)
ConstructEntityBroadPhaseListener_Class* ConstructEntityBroadPhaseListener_Class::ConstructEntityBroadPhaseListener(int v)
{
    b = 1;
    p8a = &hkpBroadPhaseListener_vtable;
    p0 = &hkpEntityEntityBroadPhaseListener_vtable_010cd598;
    p8b = &hkpEntityEntityBroadPhaseListener_vtable;
    c = v;
    return this;
}


extern "C" LocalM128 _mm_load_ps(const float* p);
extern "C" LocalM128 _mm_sub_ps(LocalM128 a, LocalM128 b);

struct hkKdTreeAabbQueryUtils_Input
{
    int m00;
    int m04;
    int m08;
    int m0C;
    int m10;
    int m14;
    int m18;
    int m1C;
    int m20;
    int m24;
    int m28;
    int m2C;
    int m30;
    int m34;
    int m38;
    int m3C;
    int m40;
    int m44;
    int m48;
    int m4C;
};

struct hkKdTreeAabbQueryUtils_Frame
{
    int v0;
    int v1;
    int v2;
    int v3;
    LocalM128 diff;
};

extern "C" void __cdecl QueryKdTree(int a, int b, int c, const LocalM128* d, const int* e, int f, int g);

// Subtracts the vector at p+0x30 from the one at p+0x40 and calls QueryKdTree with p->m00 twice, p->m1C, the difference and the p+0x30 values.
// @fnv 0x00d1b7f0
// src: XBOX_RETAIL_PDB 0x00d1b7f0
// pdb: hkKdTreeAabbQueryUtils::queryAabbRecursive | hkKdTreeAabbQueryUtils.obj | retail, object-file gap fill, high
// pdb params: tree, aabb, hits
// pdb locals: offset, scale
void __cdecl hkKdTreeAabbQueryUtils_queryAabbRecursive(hkKdTreeAabbQueryUtils_Input* tree, int aabb, int hits)
{
    hkKdTreeAabbQueryUtils_Frame frame;

    int first = tree->m00;
    frame.v0 = tree->m30;
    frame.v1 = tree->m34;
    frame.v2 = tree->m38;
    frame.v3 = tree->m3C;

    int m1c = tree->m1C;

    frame.diff = _mm_sub_ps(*reinterpret_cast<const LocalM128*>(&tree->m40), *reinterpret_cast<const LocalM128*>(&tree->m30));

    QueryKdTree(first, first, m1c, &frame.diff, &frame.v0, aabb, hits);
}

// @fnv 0x00d043e0
// src: XBOX_DEBUG_PDB 0x00d043e0
// pdb: hkDefaultFinishJobFunc | hkJobQueue.obj | debug, upstream name already matches, high
// pdb params: queue, data, jobIn, newJobCreatedOut
// pdb locals: assertBuf, ostr
int hkDefaultFinishJobFunc()
{
    return 1;
}

struct DispatchContext;
struct DispatchNode
{
    unsigned char kind;
    unsigned char subtype;
};
typedef int(__cdecl* DispatchHandler)(DispatchContext*, int, DispatchNode*);
struct DispatchEntry
{
    void* first;
    void* second;
    void* third;
    DispatchHandler handler;
};
struct DispatchContext
{
    int unk00;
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
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    DispatchEntry handlers[256];
};
extern "C" void _ReadWriteBarrier(void);
// Computes a byte offset from the node subtype and invokes the handler pointer stored at that offset in the context's handler table.
// @fnv 0x00d04570
// src: GUESS 0x00d04570 (confidence: high)
int __cdecl DispatchBySubtype(DispatchContext* apContext, int b, DispatchNode* apNode)
{
    unsigned off = apNode->subtype << 4;

    return reinterpret_cast<DispatchEntry*>(reinterpret_cast<char*>(apContext->handlers) + off)
        ->handler(apContext, b, apNode);
}

// @fnv 0x00d05dc0
// src: GUESS 0x00d05dc0 (confidence: high)
void NoOpRoutine()
{}

// @fnv 0x00d083d0
// src: GUESS 0x00d083d0 (confidence: high)
void __cdecl EmptyCallback()
{}

struct D10E90Obj
{
    unsigned short unk00;
};

// @fnv 0x00d10e90
// src: GUESS 0x00d10e90 (confidence: low)
static __declspec(noinline) unsigned short GetLeadingWord(D10E90Obj* obj)
{
    return obj->unk00;
}

extern "C" D10E90Obj* d10e90_stub(void);
extern unsigned short d10e90_sink;

void d10e90_caller(void)
{
    d10e90_sink = GetLeadingWord(d10e90_stub());
}

class MyClass
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;

  public:
    int* GetField20();
};

// @fnv 0x00d10fe0
int* MyClass::GetField20()
{
    return &unk20;
}

extern LocalM128 g_kScaleQuadFactor;

// @fnv 0x00d1b280
// src: GUESS 0x00d1b280 (confidence: low)
LocalM128 __cdecl Object_Getg_kScaleQuadFactor_00d1b280()
{
    return g_kScaleQuadFactor;
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);

extern unsigned int g_pMonitorStream_0126835c;
extern char str_TtqueryAabb[];
extern char g_CFFCF0TimerEnd_010c41f8[];

struct HkTimer
{
    int unk00;
    char* head;
    int unk08;
    char* end;
};

struct QueryObj
{
    void* unk00;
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
    LocalM128 min;
    LocalM128 max;
};

void __cdecl hkKdTreeAabbQueryUtils_queryAabbInternal(const void* root, int projectedEntries, const Vec4* c, const Vec4* d, int aabbIn, int stackSize, int hitArray, int collector, int hitsOut, int maxHits);

// Records two HkTimer profiling markers around a call to queryAabbInternal with the QueryObj vertex data and bounds.
// @fnv 0x00d1b850
// src: XBOX_RETAIL_PDB 0x00d1b850
// pdb: hkKdTreeAabbQueryUtils::queryAabbIterative | hkKdTreeAabbQueryUtils.obj | retail, object-file gap fill, high
// pdb params: tree, aabbIn, hits
// pdb locals: offset, scale
void __cdecl hkKdTreeAabbQueryUtils_queryAabbIterative(QueryObj* tree, int aabbIn, int hits)
{
    HkTimer* prof = (HkTimer*)TlsGetValue(g_pMonitorStream_0126835c);
    char* cur = prof->head;
    if (cur < prof->end)
    {
        *(const char**)cur = str_TtqueryAabb;
        _ReadWriteBarrier();
        volatile unsigned int stamp = (unsigned int)__rdtsc();
        *(unsigned int*)(cur + 4) = stamp;
        prof->head = cur + 12;
    }

    void* verts = tree->unk00;
    int vcount = tree->unk1c;
    Vec4 mn = *(const Vec4*)&tree->min;
    LocalM128 dv = _mm_sub_ps(tree->max, tree->min);
    const Vec4* delta = (const Vec4*)&dv;
    int count = tree->unk0c > 0 ? tree->unk0c : 128;
    hkKdTreeAabbQueryUtils_queryAabbInternal(verts, vcount, delta, &mn, aabbIn, count, hits, 0, 0, 0);

    prof = (HkTimer*)TlsGetValue(g_pMonitorStream_0126835c);
    cur = prof->head;
    if (cur < prof->end)
    {
        *(const char**)cur = g_CFFCF0TimerEnd_010c41f8;
        _ReadWriteBarrier();
        volatile unsigned int stamp2 = (unsigned int)__rdtsc();
        *(unsigned int*)(cur + 4) = stamp2;
        prof->head = cur + 12;
    }
}

extern "C" void __cdecl hkKdTreeAabbQueryUtils_queryAabbInternal(int, int, const LocalM128*, const int*, int, int, int, int, int, int);

// Builds a frame from the vectors at p->m30 and p->m40 (start and difference) and calls queryAabbInternal with count m0C, or 128 if that is not positive.
// @fnv 0x00d1b930
// src: XBOX_RETAIL_PDB 0x00d1b930
// pdb: hkKdTreeAabbQueryUtils::queryAabbIterative | hkKdTreeAabbQueryUtils.obj | retail, call graph, high
// pdb params: tree, aabbIn, hits
// pdb locals: offset, scale
void __cdecl queryAabbIterative(hkKdTreeAabbQueryUtils_Input* p, int aabbIn, int hitsOut, int maxHits)
{
    hkKdTreeAabbQueryUtils_Frame frame;
    LocalM128 end = _mm_load_ps(reinterpret_cast<const float*>(&p->m40));
    LocalM128 start = _mm_load_ps(reinterpret_cast<const float*>(&p->m30));
    LocalM128 difference = _mm_sub_ps(end, start);
    int first = p->m00;
    int second = p->m1C;
    frame.v0 = p->m30;
    frame.v1 = p->m34;
    frame.v2 = p->m38;
    frame.v3 = p->m3C;
    frame.diff = difference;
    int count = p->m0C;
    if (count <= 0)
        count = 128;
    hkKdTreeAabbQueryUtils_queryAabbInternal(first, second, &frame.diff, &frame.v0, aabbIn, count, 0, 0, hitsOut, maxHits);
}

struct hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_TreeTreeCollector
{
    virtual ~hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_TreeTreeCollector();
};
// @fnv 0x00d1ba90
// src: EXE 0x00d1ba90
// pdb: hkgpMesh::PrismPolicy::`scalar deleting destructor' | hkgpMesh.obj | retail, vtable slot, high
// pdb params: this
hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_TreeTreeCollector::~hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_TreeTreeCollector()
{}

extern "C" void _ReadWriteBarrier();
struct D01B40_Sub
{
    virtual void v00();
    virtual int GetValueV();
    int GetValue()
    {
        _ReadWriteBarrier();
        return GetValueV();
    }
};
struct D01B40_Obj
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    D01B40_Sub kSub;
};
struct D01B40_cls
{
    D01B40_Obj* pObj;
    bool* CheckTypeValueAllowed(bool* pbResult);
};
// Writes false to pbResult if pObj is null, if unk0C is 0xF, or if unk0C is 7, 9 or 0x17 and GetValue() exceeds 100; otherwise true.
// @fnv 0x00d01b40
// src: GUESS 0x00d01b40 (confidence: low)
bool* D01B40_cls::CheckTypeValueAllowed(bool* pbResult)
{
    if (!pObj)
    {
        *pbResult = false;
        return pbResult;
    }
    bool bOk = true;
    if (pObj->unk0C == 9 && pObj->kSub.GetValue() > 100)
        bOk = false;
    if (pObj->unk0C == 0x17 && pObj->kSub.GetValue() > 100)
        bOk = false;
    if (pObj->unk0C == 7 && pObj->kSub.GetValue() > 100)
        bOk = false;
    if (pObj->unk0C == 0xF)
        bOk = false;
    *pbResult = bOk;
    return pbResult;
}

typedef union __declspec(intrin_type) __declspec(align(16)) __m128i
{
    int m128i_i32[4];
} __m128i;

extern "C"
{
    __m128i _mm_setzero_si128(void);
    __m128i _mm_unpacklo_epi16(__m128i, __m128i);
    __m128i _mm_unpackhi_epi16(__m128i, __m128i);
    __m128i _mm_slli_epi32(__m128i, int);
    __m128i _mm_srli_epi32(__m128i, int);
    LocalM128 _mm_cvtepi32_ps(__m128i);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_add_ps(LocalM128, LocalM128);
    LocalM128 _mm_cmple_ps(LocalM128, LocalM128);
    LocalM128 _mm_and_ps(LocalM128, LocalM128);
    int _mm_movemask_ps(LocalM128);
    __m128i _mm_load_si128(__m128i const*);
}

extern double kDouble_65535;
extern float kFloat_1e16;
extern LocalM128 g_kScaleQuadFactor;
extern "C" void _ReadWriteBarrier(void);

void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

struct MemSource
{
    static void* hkMemoryRouter_getInstance();
};

struct KdNode
{
    int a;
    unsigned int b;
};

struct Aabb16
{
    union
    {
        struct
        {
            unsigned short minX;
            unsigned short minY;
            unsigned short minZ;
            unsigned short key0;
            unsigned short maxX;
            unsigned short maxY;
            unsigned short maxZ;
            unsigned short key1;
        };
        struct
        {
            int d0, d1, d2, d3;
        } words;
    };
};

struct QueryAabb
{
    float min[4];
    float max[4];
};

struct PrimIds
{
    int* data;
    int size;
    int capacity;
};

struct __declspec(align(16)) ScaleSplat
{
    float x, y, z, w;
};

struct __declspec(align(16)) RawWords
{
    int d0, d1, d2, d3;
};

static __forceinline LocalM128 u32_to_f(__m128i x, const ScaleSplat& magic)
{
    __m128i hi = _mm_srli_epi32(x, 16);
    __m128i lo = _mm_srli_epi32(_mm_slli_epi32(x, 16), 16);
    return _mm_add_ps(_mm_mul_ps(_mm_cvtepi32_ps(hi), *(LocalM128*)&magic), _mm_cvtepi32_ps(lo));
}

struct FloatPair
{
    LocalM128 lo;
    LocalM128 hi;
};
static __forceinline void convertPair(__m128i raw, __m128i zero, const ScaleSplat& c1, const ScaleSplat& c2,
                                      FloatPair& out)
{
    __m128i l = _mm_unpacklo_epi16(raw, zero);
    __m128i h = _mm_unpackhi_epi16(raw, zero);
    out.lo = u32_to_f(l, c1);
    out.hi = u32_to_f(h, c2);
}
struct ChildInfo
{
    int axis;
    KdNode* left;
    KdNode* right;
};
// @fnv 0x00d1b290
// pdb: hkKdTreeAabbQueryUtils::_queryAabbRecursive | hkKdTreeAabbQueryUtils.obj | retail, object-file run extension, low
// pdb params: root, ppuNode, projectedEntries, scale, offset, aabb, hits
// pdb locals: spuNode, primId, primAabb
void __cdecl QueryKdTree(void* tree, KdNode* node, const Aabb16* prims, const float* scale, const float* offset,
                         const QueryAabb* __restrict query, PrimIds* hits)
{
    int a = node->a;
    unsigned int b = node->b;
    while (~(a >> 31) == 0)
    {
        KdNode* __restrict cur = node;
        ChildInfo info;
        info.left = (KdNode*)((char*)cur + (cur->a & 0x7ffffffc));
        info.axis = a & 3;
        info.right = (KdNode*)((char*)cur + (cur->a & 0x7ffffffc)) + 1;
        float maxv = query->max[info.axis];
        int lo16 = (int)(unsigned short)b;
        float lo = (float)((float)lo16 / kDouble_65535 * scale[info.axis] + offset[info.axis]);
        if (maxv < lo)
        {
            node = info.left;
        }
        else
        {
            float minv = query->min[info.axis];
            int hi16 = (int)(b >> 16);
            float hi = (float)((float)hi16 / kDouble_65535 * scale[info.axis] + offset[info.axis]);
            if (minv > hi)
            {
                node = info.right;
            }
            else
            {
                QueryKdTree(tree, info.left, prims, scale, offset, query, hits);
                node = info.right;
            }
        }
        a = node->a;
        b = node->b;
    }

    if ((a ^ 0x7fffffff) == 0)
        return;
    if ((int)b <= 0)
        return;

    ScaleSplat kHi;
    ScaleSplat kLo;
    kHi.x = kFloat_1e16;
    kHi.y = kFloat_1e16;
    kHi.z = kFloat_1e16;
    kHi.w = kFloat_1e16;
    kLo.x = kFloat_1e16;
    kLo.y = kFloat_1e16;
    kLo.z = kFloat_1e16;
    kLo.w = kFloat_1e16;

    __m128i zero = _mm_setzero_si128();
    const unsigned short* prim = &prims[a & 0x7fffffff].key1;
    int count = (int)b;
    do
    {
        union
        {
            struct
            {
                unsigned short lo;
                unsigned short hi;
            } s;
            int packed;
        } key;
        key.s.lo = prim[-4];
        key.s.hi = prim[0];

        LocalM128 sc = _mm_mul_ps(_mm_load_ps(scale), g_kScaleQuadFactor);
        RawWords bits;
        bits.d0 = ((const Aabb16*)(prim - 7))->words.d0;
        bits.d1 = ((const Aabb16*)(prim - 7))->words.d1;
        bits.d2 = ((const Aabb16*)(prim - 7))->words.d2;
        bits.d3 = ((const Aabb16*)(prim - 7))->words.d3;

        LocalM128 off = _mm_load_ps(offset);
        __m128i raw = _mm_load_si128((const __m128i*)&bits);
        FloatPair decoded;
        convertPair(raw, zero, kHi, kLo, decoded);
        LocalM128 lower, upper;
        upper = off;
        lower = off;
        upper = _mm_add_ps(_mm_mul_ps(decoded.hi, sc), lower);
        lower = _mm_add_ps(_mm_mul_ps(decoded.lo, sc), off);
        LocalM128 cmp =
            _mm_and_ps(_mm_cmple_ps(lower, _mm_load_ps(query->max)), _mm_cmple_ps(_mm_load_ps(query->min), upper));
        if ((_mm_movemask_ps(cmp) & 7) == 7)
        {
            hkMemoryRouter* holder = (hkMemoryRouter*)MemSource::hkMemoryRouter_getInstance();
            if (hits->size == (hits->capacity & 0x3fffffff))
                ResizeAudioStream((void*)holder->m_temp, hits, 4);
            int* dst = hits->data + hits->size;
            for (int once = 0; once < 1; ++once)
                dst[once] = key.packed;
            hits->size++;
        }
        prim += 8;
        --count;
    } while (count);
}

extern "C" LocalM128 _mm_shuffle_ps(LocalM128 a, LocalM128 b, unsigned int imm);
extern "C" LocalM128 _mm_cmpeq_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_and_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_andnot_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_or_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_add_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_mul_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_rcp_ps(LocalM128 a);

extern LocalM128 g_vZero_01267e30;
extern LocalM128 g_rowMask_010c7170;
extern LocalM128 g_vRealMax;

static inline LocalM128 quadRecip(LocalM128 r)
{
    LocalM128 e = _mm_rcp_ps(r);
    return _mm_sub_ps(_mm_add_ps(e, e), _mm_mul_ps(_mm_mul_ps(e, r), e));
}
class HkVec4
{
  public:
    void operator=(const HkVec4& v)
    {
        m_vComponents = v.m_vComponents;
    }
    void operator=(const LocalM128& q)
    {
        m_vComponents = q;
    }
    operator LocalM128() const
    {
        return m_vComponents;
    }
    void setSub4(const HkVec4& a, const HkVec4& b)
    {
        m_vComponents = _mm_sub_ps(a.m_vComponents, b.m_vComponents);
    }
    void select32(const HkVec4& a, const HkVec4& b, const LocalM128& mask)
    {
        m_vComponents = _mm_or_ps(_mm_and_ps(mask, b.m_vComponents), _mm_andnot_ps(mask, a.m_vComponents));
    }
    LocalM128 compareEqual4(const HkVec4& a) const
    {
        return _mm_cmpeq_ps(m_vComponents, a.m_vComponents);
    }
    void setReciprocal4(const HkVec4& v)
    {
        m_vComponents = quadRecip(v.m_vComponents);
    }

  private:
    LocalM128 m_vComponents;
};
struct HkBundle
{
    HkVec4 m_data[3];
};
struct HkRayBundle
{
    __forceinline HkRayBundle(const HkBundle& from, const HkBundle& to, int mask)
    {
        const HkVec4& kOne = (const HkVec4&)g_rowMask_010c7170;
        const HkVec4& kMaxPoint = (const HkVec4&)g_vRealMax;
        const HkVec4& kZero = (const HkVec4&)g_vZero_01267e30;
        m_uiMask = mask;
        m_vFrom = from;
        HkBundle delta;
        for (int i = 0; i < 3; i++)
        {
            delta.m_data[i].setSub4(to.m_data[i], m_vFrom.m_data[i]);
            LocalM128 isZero = delta.m_data[i].compareEqual4(kZero);
            HkVec4 maskedDelta;
            maskedDelta.select32(delta.m_data[i], kOne, isZero);
            HkVec4 invDelta;
            invDelta.setReciprocal4(maskedDelta);
            m_vInverseDirection.m_data[i].select32(invDelta, kMaxPoint, isZero);
        }
    }
    HkBundle m_vFrom;
    HkBundle m_vInverseDirection;
    int m_uiMask;
};
// Transposes four from vectors and four to vectors into bundles, then returns an HkRayBundle built from them with the given mask.
// @fnv 0x00d1bb50
// src: GUESS 0x00d1bb50 (confidence: high)
// pdb: hkAabbTreeQueryUtilsData::bundleRays | hkAabbTreeQueryUtils.obj | retail, object-file run extension, low
// pdb note: debug build links it to hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::AllHitsNodeCollector::addLeaf
// pdb params: from0, to0, from1, to1, from2, to2, from3, to3, mask
HkRayBundle __cdecl BundleRays(const HkVec4& from0, const HkVec4& to0, const HkVec4& from1, const HkVec4& to1,
                                 const HkVec4& from2, const HkVec4& to2, const HkVec4& from3, const HkVec4& to3,
                                 int mask)
{
    HkBundle bundleFrom;
    HkBundle bundleTo;
    HkVec4 tmpFrom;
    HkVec4 tmpTo;
    bundleFrom.m_data[0] = from0;
    bundleFrom.m_data[1] = from1;
    bundleFrom.m_data[2] = from2;
    tmpFrom = from3;
    bundleTo.m_data[0] = to0;
    bundleTo.m_data[1] = to1;
    bundleTo.m_data[2] = to2;
    tmpTo = to3;
    {
        LocalM128 tmp3, tmp2, tmp1, tmp0;

        tmp0 = _mm_shuffle_ps((bundleFrom.m_data[0]), (bundleFrom.m_data[1]), 0x44);
        tmp2 = _mm_shuffle_ps((bundleFrom.m_data[0]), (bundleFrom.m_data[1]), 0xEE);
        tmp1 = _mm_shuffle_ps((bundleFrom.m_data[2]), (tmpFrom), 0x44);
        tmp3 = _mm_shuffle_ps((bundleFrom.m_data[2]), (tmpFrom), 0xEE);

        (bundleFrom.m_data[0]) = _mm_shuffle_ps(tmp0, tmp1, 0x88);
        (bundleFrom.m_data[1]) = _mm_shuffle_ps(tmp0, tmp1, 0xDD);
        (bundleFrom.m_data[2]) = _mm_shuffle_ps(tmp2, tmp3, 0x88);
        (tmpFrom) = _mm_shuffle_ps(tmp2, tmp3, 0xDD);
    }
    {
        LocalM128 tmp3, tmp2, tmp1, tmp0;

        tmp0 = _mm_shuffle_ps((bundleTo.m_data[0]), (bundleTo.m_data[1]), 0x44);
        tmp2 = _mm_shuffle_ps((bundleTo.m_data[0]), (bundleTo.m_data[1]), 0xEE);
        tmp1 = _mm_shuffle_ps((bundleTo.m_data[2]), (tmpTo), 0x44);
        tmp3 = _mm_shuffle_ps((bundleTo.m_data[2]), (tmpTo), 0xEE);

        (bundleTo.m_data[0]) = _mm_shuffle_ps(tmp0, tmp1, 0x88);
        (bundleTo.m_data[1]) = _mm_shuffle_ps(tmp0, tmp1, 0xDD);
        (bundleTo.m_data[2]) = _mm_shuffle_ps(tmp2, tmp3, 0x88);
        (tmpTo) = _mm_shuffle_ps(tmp2, tmp3, 0xDD);
    }
    return HkRayBundle(bundleFrom, bundleTo, mask);
}

typedef void*(__stdcall* queryAabbIterative_TlsGet)(unsigned long dwTlsIndex);

// Records a TtqueryAabb timer, calls queryAabbInternal with the query AABB and count, then records an Et timer.
// @fnv 0x00d1b9b0
// src: XBOX_PDB 0x00d1b9b0
// pdb: hkKdTreeAabbQueryUtils::queryAabbIterative | hkKdTreeAabbQueryUtils.obj | retail, object-file run extension, low
// pdb params: tree, aabbIn, hits
// pdb locals: offset, scale
void __cdecl queryAabbIterative_00d1b9b0(QueryObj* pQuery, int p1, int p2)
{
    volatile unsigned int tick;
    queryAabbIterative_TlsGet pfnTls = TlsGetValue;
    HkTimer* pBuf = (HkTimer*)pfnTls(g_pMonitorStream_0126835c);
    if (pBuf->head < pBuf->end)
    {
        char* pRec = pBuf->head;
        *(const char**)pRec = "TtqueryAabb";
        _ReadWriteBarrier();
        tick = (unsigned int)__rdtsc();
        *(unsigned int*)(pRec + 4) = tick;
        pBuf->head = pRec + 0xc;
    }

    const void* a = pQuery->unk00;
    int b = pQuery->unk1c;
    Vec4 vMin = *(const Vec4*)&pQuery->min;
    Vec4 vExtent;
    *(LocalM128*)&vExtent = _mm_sub_ps(pQuery->max, pQuery->min);
    int count = pQuery->unk0c;
    if (count <= 0)
        count = 0x80;
    hkKdTreeAabbQueryUtils_queryAabbInternal(a, b, &vExtent, &vMin, p1, count, 0, p2, 0, 0);

    pBuf = (HkTimer*)pfnTls(g_pMonitorStream_0126835c);
    if (pBuf->head < pBuf->end)
    {
        char* pRec = pBuf->head;
        *(const char**)pRec = "Et";
        _ReadWriteBarrier();
        tick = (unsigned int)__rdtsc();
        *(unsigned int*)(pRec + 4) = tick;
        pBuf->head = pRec + 0xc;
    }
}

// Today's unit (blk_00d00000_o2.cpp) declares __m128 and most SSE1 intrinsics as
// extern "C" functions instead of including <xmmintrin.h>; declare the four the
// matched code needs that the unit does not have.
extern "C" LocalM128 _mm_max_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_min_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_add_ss(LocalM128 a, LocalM128 b);
extern "C" float _mm_cvtss_f32(LocalM128 a);

// Returns the squared distance from the point at b to the box with min at a and max at a+4 floats, or 0.0f when the point is inside.
// @fnv 0x00d1bad0
// src: GUESS 0x00d1bad0 (confidence: high)
// pdb: hkgpMeshInternals::RayCaster::`scalar deleting destructor' | hkgpMesh.obj | debug, object-file run extension, low
float __cdecl GetPointAabbDistanceSquared(float* a, float* b)
{
    LocalM128 va2 = *reinterpret_cast<LocalM128*>(a + 4);
    LocalM128 vb = *reinterpret_cast<LocalM128*>(b);
    LocalM128 va = *reinterpret_cast<LocalM128*>(a);
    LocalM128 overlap = _mm_and_ps(_mm_cmple_ps(va, vb), _mm_cmple_ps(vb, va2));
    int mask = _mm_movemask_ps(overlap);
    if ((mask & 7) == 7)
        return 0.0f;
    LocalM128 clamped = _mm_max_ps(_mm_min_ps(vb, va2), va);
    LocalM128 delta = _mm_sub_ps(clamped, vb);
    LocalM128 squared = _mm_mul_ps(delta, delta);
    LocalM128 y = _mm_shuffle_ps(squared, squared, 0x55);
    LocalM128 z = _mm_shuffle_ps(squared, squared, 0xaa);
    LocalM128 sum = _mm_add_ss(y, squared);
    sum = _mm_add_ss(z, sum);
    return _mm_cvtss_f32(sum);
}

extern "C" LocalM128 _mm_setzero_ps(void);

struct ConstructPenetrationResult_Class
{
    short boneBegin;
    short boneEnd;
    LocalM128 penetrationPoint;
    LocalM128 penetrationNormal;

    ConstructPenetrationResult_Class();
};

// @fnv 0x00d1f9f0
// src: GUESS 0x00d1f9f0 (confidence: medium)
ConstructPenetrationResult_Class::ConstructPenetrationResult_Class()
{
    boneBegin = 0;
    boneEnd = 1;
    penetrationPoint = _mm_setzero_ps();
    penetrationNormal = _mm_setzero_ps();
}

struct hkKdTreeAabbQueryUtils_Node
{
    unsigned code;
    unsigned packed;
    hkKdTreeAabbQueryUtils_Node* child()
    {
        return (hkKdTreeAabbQueryUtils_Node*)((char*)this + (code & 0x7ffffffc));
    }
};
struct __declspec(align(8)) hkKdTreeAabbQueryUtils_NodeCopy
{
    unsigned code;
    unsigned packed;
    void set(const hkKdTreeAabbQueryUtils_Node* p)
    {
        code = p->code;
        packed = p->packed;
    }
};
struct hkKdTreeAabbQueryUtils_Entry
{
    union
    {
        struct
        {
            unsigned short unk00, unk02, unk04, unk06, unk08, unk0a, unk0c, unk0e;
        };
        struct
        {
            unsigned word0, word1, word2, word3;
        };
    };
};
struct hkKdTreeAabbQueryUtils_List
{
    unsigned* data;
    int size;
    unsigned capacity;
};
struct hkKdTreeAabbQueryUtils_Id
{
    unsigned short lo, hi;
};
struct hkKdTreeAabbQueryUtils_Result
{
    char m_cBooleanValue;
    operator bool() const
    {
        return m_cBooleanValue != 0;
    }
};
struct hkKdTreeAabbQueryUtils_Callback
{
    virtual void slot0();
    virtual hkKdTreeAabbQueryUtils_Result slot1(hkKdTreeAabbQueryUtils_Id id);
};
struct hkKdTreeAabbQueryUtils_Aabb
{
    LocalM128 m_kMinimumCorner;
    LocalM128 m_kMaximumCorner;
};
struct RealVec
{
    union
    {
        LocalM128 q;
        float f[4];
    };
    RealVec()
    {}
    const float& at(unsigned i) const
    {
        return f[i];
    }
};
struct hkKdTreeAabbQueryUtils_Bounds
{
    float min[4];
    float max[4];
};

void __cdecl ResizeAudioStream(void*, void*, int);

static __forceinline float queryAabbInternal_decode(int v, const RealVec& scale, const RealVec& offset, unsigned axis)
{
    return (float)(v / 65535.0 * scale.at(axis) + offset.at(axis));
}

struct IVector
{
    __m128i q;
    void unpackLo(const IVector& a, const IVector& b)
    {
        q = _mm_unpacklo_epi16(a.q, b.q);
    }
    void unpackHi(const IVector& a, const IVector& b)
    {
        q = _mm_unpackhi_epi16(a.q, b.q);
    }
};
struct FVector
{
    LocalM128 q;
    void convert(const IVector& a, LocalM128 bias)
    {
        __m128i hi = _mm_srli_epi32(a.q, 16);
        __m128i lo = _mm_srli_epi32(_mm_slli_epi32(a.q, 16), 16);
        q = _mm_add_ps(_mm_mul_ps(_mm_cvtepi32_ps(hi), bias), _mm_cvtepi32_ps(lo));
    }
    void mul(const FVector& a, LocalM128 b)
    {
        q = _mm_mul_ps(a.q, b);
    }
    void add(const FVector& a, LocalM128 b)
    {
        q = _mm_add_ps(a.q, b);
    }
};
static __forceinline void copyResult(unsigned* target, int count, const unsigned& value)
{
    for (int i = 0; i < count; ++i)
        target[i] = value;
}
// @fnv 0x00d1b4d0
// src: XBOX_RETAIL_PDB 0x00d1b4d0
// pdb: hkKdTreeAabbQueryUtils::queryAabbInternal | hkKdTreeAabbQueryUtils.obj | retail, upstream name already matches, high
// pdb params: root, projectedEntries, scale, offset, aabbIn, stackSize, hitArray, collector, hitsOut, maxHits
// pdb locals: aabb, stackPtr, currentHits, spuNode, primId, primAabb
int __cdecl hkKdTreeAabbQueryUtils_queryAabbInternal(hkKdTreeAabbQueryUtils_Node* root, hkKdTreeAabbQueryUtils_Entry* projectedEntries, const RealVec& scale, const RealVec& offset,
                         hkKdTreeAabbQueryUtils_Bounds* aabbIn, int stackSize, hkKdTreeAabbQueryUtils_List* hitArray, hkKdTreeAabbQueryUtils_Callback* collector,
                         unsigned** hitsOut, int maxHits)
{
    hkKdTreeAabbQueryUtils_Node* cur = root;
    hkKdTreeAabbQueryUtils_Id id;
    __declspec(align(16)) hkKdTreeAabbQueryUtils_NodeCopy n;
    n.set(cur);
    hkMemoryRouter* alloc = hkMemoryRouter_getInstance();
    hkKdTreeAabbQueryUtils_Node** base = (hkKdTreeAabbQueryUtils_Node**)alloc->m_stack.m_next.m_storage;
    hkKdTreeAabbQueryUtils_Node** top = base;
    int bytes = (stackSize * 4 + 127) & ~127;
    alloc->m_stack.m_next.m_storage = (void*)((int)((char*)base + bytes));
    hkKdTreeAabbQueryUtils_Bounds bounds = *aabbIn;
    int found = 0;
    for (;;)
    {
        while (n.code & 0x80000000)
        {
            hkKdTreeAabbQueryUtils_Node* child = cur->child();
            n.code &= 3;
            unsigned axis = n.code;
            n.code = n.packed;
            hkKdTreeAabbQueryUtils_Node* other = cur->child() + 1;
            if (!(bounds.max[axis] < queryAabbInternal_decode((unsigned short)n.code, scale, offset, axis)))
            {
                if (bounds.min[axis] > queryAabbInternal_decode((int)(n.code >> 16), scale, offset, axis))
                    cur = other;
                else
                {
                    *top++ = other;
                    cur = child;
                }
            }
            else
                cur = child;
            n.set(*(hkKdTreeAabbQueryUtils_Node* volatile*)&cur);
        }
        if ((n.code ^ 0x7fffffffu) != 0)
        {
            int count = (int)n.packed;
            int i = 0;
            if (count > i)
            {
                __m128i packedData;
                LocalM128 biasLo;
                LocalM128 biasHi;
                __m128i zeroData;
                biasLo.m128_f32[0] = 1e16f;
                biasLo.m128_f32[1] = 1e16f;
                biasLo.m128_f32[2] = 1e16f;
                biasLo.m128_f32[3] = 1e16f;
                biasHi.m128_f32[0] = 1e16f;
                biasHi.m128_f32[1] = 1e16f;
                biasHi.m128_f32[2] = 1e16f;
                biasHi.m128_f32[3] = 1e16f;
                zeroData = _mm_setzero_si128();
                unsigned short* p = &projectedEntries[n.code & 0x7fffffff].unk0e;
                do
                {
                    id.lo = p[-4];
                    id.hi = p[0];
                    LocalM128 factor = _mm_mul_ps(g_kScaleQuadFactor, scale.q);
                    packedData.m128i_i32[0] =
                        ((const hkKdTreeAabbQueryUtils_Entry*)((const char*)p - offsetof(hkKdTreeAabbQueryUtils_Entry, unk0e)))->word0;
                    packedData.m128i_i32[1] =
                        ((const hkKdTreeAabbQueryUtils_Entry*)((const char*)p - offsetof(hkKdTreeAabbQueryUtils_Entry, unk0e)))->word1;
                    packedData.m128i_i32[2] =
                        ((const hkKdTreeAabbQueryUtils_Entry*)((const char*)p - offsetof(hkKdTreeAabbQueryUtils_Entry, unk0e)))->word2;
                    packedData.m128i_i32[3] =
                        ((const hkKdTreeAabbQueryUtils_Entry*)((const char*)p - offsetof(hkKdTreeAabbQueryUtils_Entry, unk0e)))->word3;
                    LocalM128 off = offset.q;
                    IVector data = {packedData}, zero = {zeroData};
                    IVector lo, hi;
                    lo.unpackLo(data, zero);
                    hi.unpackHi(data, zero);
                    FVector vmin, vmax;
                    vmin.convert(lo, biasLo);
                    vmax.convert(hi, biasHi);
                    vmax.mul(vmax, factor);
                    vmax.add(vmax, off);
                    vmin.mul(vmin, factor);
                    vmin.add(vmin, off);
                    hkKdTreeAabbQueryUtils_Aabb box;
                    box.m_kMinimumCorner = vmin.q;
                    box.m_kMaximumCorner = vmax.q;
                    LocalM128 mincomp = _mm_cmple_ps(box.m_kMinimumCorner, *(const LocalM128*)aabbIn->max);
                    LocalM128 maxcomp = _mm_cmple_ps(*(const LocalM128*)aabbIn->min, box.m_kMaximumCorner);
                    if ((_mm_movemask_ps(_mm_and_ps(mincomp, maxcomp)) & 7) == 7)
                    {
                        if (collector)
                        {
                            if (collector->slot1(id))
                                goto done;
                        }
                        else if (hitArray)
                        {
                            hkMemoryRouter* grow = hkMemoryRouter_getInstance();
                            if (hitArray->size == (int)(hitArray->capacity & 0x3fffffff))
                                ResizeAudioStream((void*)grow->m_temp, hitArray, 4);
                            copyResult(hitArray->data + hitArray->size, 1, *(unsigned*)&id);
                            hitArray->size++;
                        }
                        else if (hitsOut)
                        {
                            *(*hitsOut)++ = *(unsigned*)&id;
                            if (++found >= maxHits)
                                goto done;
                        }
                    }
                    p += 8;
                    ++i;
                } while (i < count);
            }
        }
        if (top == base)
            break;
        cur = *--top;
        n.set(cur);
    }
done:
    hkMemoryRouter_getInstance()->m_stack.m_next.m_storage = (void*)((int)base);
    return found;
}
