#include "../../include/NiPoint3.h"
#include "../../include/PathingLocation.h"
#include "../../include/BSScrapArray.h"
#include "../../include/PathingAvoidNode.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/PathingGraphNode.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiColorA.h"
#include "../../include/PathBuilder.h"
#include "../../include/CombatSearchDoor.h"

// Owner of the nested element type needed in this unit.
// pdb: class PathSmoother, size 0xb8 (here 0x1), 15 members
class PathSmoother
{
public:
    struct AvoidNode;
};

// 0x006a8500 releases pBuffer through virtual _Deallocate (slot 2), then clears it.
// Keep this ECX-only helper declaration here until the shared array declares it.
void __fastcall FreeSimpleArrayStorage(void* array);


extern int BSSimpleArray_vftable_39; // src: EXE 0x0106b8a0 (old: DAT_0106b8a0)

struct BSSimpleArray_View30 // src: XBOX_DEBUG_PDB 0x82949dc8 (old: FUN_006cf9d0)
{
    int* vfptr;
    void BSSimpleArray_WeaponData_1024_InitialSetup(unsigned int maxSize, unsigned int growBy);
    BSSimpleArray_View30(unsigned int aiReserveSize, unsigned int aiInitialSize);
};

// Initializes the object's vfptr to BSSimpleArray_vftable_39 and calls FUN_009a3d00 with maxSize and growBy.
// @fnv 0x006cf9d0
// src: XBOX_DEBUG_PDB 0x82949dc8
// pdb: BSSimpleArray<NavMeshSearchNode,1024>::BSSimpleArray<NavMeshSearchNode,1024> | PathBuilder.obj | debug, call graph, high
// pdb params: aiReserveSize, aiInitialSize
BSSimpleArray_View30::BSSimpleArray_View30(unsigned int aiReserveSize, unsigned int aiInitialSize) : vfptr(&BSSimpleArray_vftable_39)
{
    this->BSSimpleArray_WeaponData_1024_InitialSetup(aiReserveSize, aiInitialSize);
}

extern int DAT_0106b91c;
struct BSSimpleArray_View5 // src: XBOX_DEBUG_PDB 0x82948de8 (old: FUN_006cf180)
{
    void* vfptr;
    void BSSimpleArray_PathingLocation_1024__InitialSetup(int aiReserveSize, int aiInitialSize);
    BSSimpleArray_View5();
};
// Sets the vtable pointer to DAT_0106b91c and calls ResizeAndConstruct with 0, 0.
// @fnv 0x006cf180
// src: XBOX_DEBUG_PDB 0x82948de8
// pdb: BSSimpleArray<PathingLocation,1024>::BSSimpleArray<PathingLocation,1024> | PathBuilder.obj | debug, object-file gap fill, medium
BSSimpleArray_View5::BSSimpleArray_View5()
{
    vfptr = &DAT_0106b91c;
    BSSimpleArray_PathingLocation_1024__InitialSetup(0, 0);
}

struct BSSimpleArray_View315 // src: XBOX_DEBUG_PDB 0x82948f28 (confidence: medium) (old: FUN_006cf250_Class)
{
    void* __thiscall AllocateBuffer(unsigned int count);
};

// Allocates count * 0x18 bytes with operator new and returns the pointer.
// @fnv 0x006cf250
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::_Allocate | PathBuilder.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
void* __thiscall BSSimpleArray_View315::AllocateBuffer(unsigned int count)
{
    void* buffer = operator new(count * 0x18);
    return buffer;
}

extern "C" void* __cdecl _Reallocate(void* p, unsigned int size);
struct BSSimpleArray_View316 // src: XBOX_DEBUG_PDB 0x82948fa0 (old: FUN_006cf280_Class)
{
    void* __thiscall BSSimpleArray__Reallocate(void* p, unsigned int n);
};
// @fnv 0x006cf280
// src: XBOX_DEBUG_PDB 0x82948fa0
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::_Reallocate | PathBuilder.obj | debug, vtable slot, medium
// pdb params: apBuffer, aiNewSizeInItem
void* __thiscall BSSimpleArray_View316::BSSimpleArray__Reallocate(void* p, unsigned int n)
{
    return _Reallocate(p, n * 0x18);
}

// @fnv 0x006cf760
// pdb: BSSimpleArray<PathBuilder::VirtualNodeSegment,1024>::_Reallocate | PathBuilder.obj | debug, object-file run extension, low
// pdb params: apBuffer, aiNewSizeInItem
bool AreBytesEqual(const unsigned char* pucA, const unsigned char* pucB)
{
    return *pucA == *pucB;
}

extern int DAT_0106b8c8;
struct BSSimpleArray_View3 // src: XBOX_DEBUG_PDB 0x828ede38 (old: Dummy_0061bf20)
{
    void BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(int, int);
};
struct BSSimpleArray_View319 : BSSimpleArray_View3 // src: XBOX_DEBUG_PDB 0x82949d78 (old: FUN_006cf9a0)
{
    int* vfptr;
    BSSimpleArray_View319(int aiReserveSize, int aiInitialSize);
};
// Sets the vtable pointer to DAT_0106b8c8 and forwards maxSize and growBy to FUN_006b3f40.
// @fnv 0x006cf9a0
// src: XBOX_DEBUG_PDB 0x82949d78
// pdb: BSSimpleArray<NavMeshSearchLink,1024>::BSSimpleArray<NavMeshSearchLink,1024> | PathBuilder.obj | debug, call graph, high
// pdb params: aiReserveSize, aiInitialSize
BSSimpleArray_View319::BSSimpleArray_View319(int aiReserveSize, int aiInitialSize)
{
    vfptr = &DAT_0106b8c8;
    BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(aiReserveSize, aiInitialSize);
}

extern int DAT_0106c9e0;
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool);
};
struct BSSimpleArray_View320 // src: XBOX_DEBUG_PDB 0x82949ee8 (old: FUN_006cfaa0)
{
    int* vfptr;
    void BSSimpleArray_Destructor_25();
};
// @fnv 0x006cfaa0
// src: XBOX_DEBUG_PDB 0x82949ee8
// pdb: BSSimpleArray<FastNavMeshTriHandle,1024>::~BSSimpleArray<FastNavMeshTriHandle,1024> | PathBuilder.obj | debug, call graph (shared callers), medium
void BSSimpleArray_View320::BSSimpleArray_Destructor_25()
{
    vfptr = &DAT_0106c9e0;
    ((BSSimpleArray_View*)this)->Clear(true);
}

struct BSSimpleArray_View359 // src: XBOX_DEBUG_PDB 0x8297c198 (confidence: medium) (old: FUN_006e91e0_cls)
{
    void* __thiscall AllocateBlock(int count);
};

// Allocates count * 0x30 bytes with operator new and returns the pointer.
// @fnv 0x006e91e0
// pdb: BSSimpleArray<VirtualPathingNode,1024>::_Allocate | PathingSolution.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
void* __thiscall BSSimpleArray_View359::AllocateBlock(int count)
{
    void* p = operator new(count * 0x30);
    return p;
}

void* __cdecl _Reallocate(void* p, unsigned int size);

struct BSSimpleArray_View360 // src: XBOX_DEBUG_PDB 0x8297c210 (confidence: medium) (old: FUN_006e9210)
{
    void Reallocate(void* p, unsigned int size);
};

// @fnv 0x006e9210
// pdb: BSSimpleArray<VirtualPathingNode,1024>::_Reallocate | PathingSolution.obj | debug, vtable slot, medium
// pdb params: apBuffer, aiNewSizeInItem
void BSSimpleArray_View360::Reallocate(void* p, unsigned int auiCount)
{
    _Reallocate(p, auiCount * 0x30);
}

extern int DAT_0106d4e8;
struct BSSimpleArray_View129 // src: XBOX_DEBUG_PDB 0x8297c248 (old: FUN_006e9230_class)
{
    int* vfptr;
    void BSSimpleArray_PathingNode_1024_InitialSetup(int a, int b);
    BSSimpleArray_View129();
};
// Sets the vtable pointer to DAT_0106d4e8 and calls FUN_006e97a0 with 0, 0.
// @fnv 0x006e9230
// src: XBOX_DEBUG_PDB 0x8297c248
// pdb: BSSimpleArray<PathingNode,1024>::BSSimpleArray<PathingNode,1024> | PathingSolution.obj | debug, object-file gap fill, medium
BSSimpleArray_View129::BSSimpleArray_View129()
{
    vfptr = &DAT_0106d4e8;
    BSSimpleArray_PathingNode_1024_InitialSetup(0, 0);
}

extern int DAT_0106d4e8;
struct PSNodeStub
{
    int* vfptr;
    void BSSimpleArray_Clear(bool);
};
struct BSSimpleArray_View362 : PSNodeStub // src: XBOX_RETAIL_PDB 0x824ce7a0 (old: FUN_006e9260Class)
{
    void BSSimpleArray_PathingNode_1024_dtor();
};
// @fnv 0x006e9260
// src: XBOX_RETAIL_PDB 0x006e9260
// pdb: BSSimpleArray<PathingNode,1024>::~BSSimpleArray<PathingNode,1024> | PathingSolution.obj | retail, call graph (shared callers), high
void BSSimpleArray_View362::BSSimpleArray_PathingNode_1024_dtor()
{
    vfptr = (int*)&DAT_0106d4e8;
    BSSimpleArray_Clear(true);
}

// Allocates count * 0x3c bytes with operator new and returns the resulting pointer.
// @fnv 0x006e93c0
// pdb: BSSimpleArray<PathingNode,1024>::_Allocate | PathingSolution.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
template <>
PathingGraphNode* BSSimpleArray<PathingGraphNode, 1024>::_Allocate(unsigned int count)
{
    void* result = operator new(count * sizeof(PathingGraphNode));
    return static_cast<PathingGraphNode*>(result);
}

void* __cdecl Reallocate(void* p, int size);

struct FUN_006e93f0
{
    void* __thiscall Reallocate_Thunk(void* p, int n);
};

// @fnv 0x006e93f0
// src: GUESS 0x006e93f0 (confidence: medium)
// pdb: BSSimpleArray<PathingNode,1024>::_Reallocate | PathingSolution.obj | debug, vtable slot, medium
// pdb params: apBuffer, aiNewSizeInItem
void* __thiscall FUN_006e93f0::Reallocate_Thunk(void* p, int aiCount)
{
    return Reallocate(p, aiCount * 0x3c);
}

// Returns true if this point's x, y and z are all equal to the corresponding components of a.
// @fnv 0x004390c0
// src: GUESS 0x004390c0 (confidence: high)
// pdb: MultiBoundMarkerData::IsDefault | MultiBoundMarkerData.obj | debug, object-file run extension, low
bool NiPoint3::HasEqualComponents(const NiPoint3& aPoint)
{
    return x == aPoint.x && y == aPoint.y && z == aPoint.z;
}

struct BSSimpleArray_View74 // src: XBOX_DEBUG_PDB 0x828c82e8 (old: FUN_00691820_arr)
{
    int m0;
    unsigned short* pBuffer;
    unsigned int GetNextPosition();
    unsigned int Append(const unsigned short* aValue);
};
// @fnv 0x00691820
unsigned int BSSimpleArray_View74::Append(const unsigned short* aValue)
{
    unsigned int iElementIndex = GetNextPosition();
    ((BSSimpleArray<unsigned short, 1024>*)this)->InitializeItems((unsigned short*)((unsigned int)pBuffer + iElementIndex * 2), 1);
    pBuffer[iElementIndex] = *aValue;
    return iElementIndex;
}

struct PacketNodeRecord
{
    void FUN_006a8500();
};
// @fnv 0x006cefa0
// pdb: BSSimpleArray<VirtualPathingNode,1024>::_DestructItems | PathBuilder.obj | retail, call graph, low
// pdb note: debug build links it to BSSimpleArray<VirtualPathingNode,1024>::Clear
// pdb params: apFirstAddr, aiCount
// pdb locals: i
template <>
void BSSimpleArray<PacketNodeRecord, 1024>::Clear(bool abFreeMemory)
{
    if (pBuffer)
    {
        ReleaseElements(pBuffer, iSize);
        if (abFreeMemory)
        {
            FreeSimpleArrayStorage(this);
            pBuffer = 0;
            SimpleArrayStorage = 0;
        }
        iSize = 0;
    }
}

// @fnv 0x006cf120
// pdb: BSSimpleArray<PathingNode,1024>::_DestructItems | PathBuilder.obj | retail, call graph, low
// pdb note: debug build links it to BSSimpleArray<PathingNode,1024>::Clear
// pdb params: apFirstAddr, aiCount
// pdb locals: i
template <>
void BSSimpleArray<PathingGraphNode, 1024>::Clear(bool bFreeStorage)
{
    if (pBuffer)
    {
        ReleaseElements(pBuffer, iSize);
        if (bFreeStorage)
        {
            FreeSimpleArrayStorage(this);
            pBuffer = 0;
            SimpleArrayStorage = 0;
        }
        iSize = 0;
    }
}


// Appends a copy of aValue to the array at the next free index and returns that index.
// @fnv 0x006cf1b0
// pdb: BSSimpleArray<PathingLocation,1024>::Add | PathBuilder.obj | debug, call graph (shared callers), high
// pdb params: aValue
// pdb locals: iindex
template <>
unsigned int BSSimpleArray<PathingLocation, 1024>::Append(const PathingLocation& aValue)
{
    unsigned int uiIndex = ReserveIndex();
    InitializeItems((PathingLocation*)((char*)pBuffer + uiIndex * 0x28), 1);
    ((PathingLocation*)((char*)pBuffer + uiIndex * 0x28))[0] = aValue;
    return uiIndex;
}

// PolyDetailedPathInfos: unit-local; the base 0x006cf340 tears down is polymorphic (its virtual destructor), unlike the
// shared PathBuilderDetailedPathInfos: with the shared class 0x006cf340 compiles 6 bytes longer
struct PolyDetailedPathInfos
{
    int* vfptr;
    void Clear(bool);
    virtual ~PolyDetailedPathInfos();
};
struct BSScrapArray_View3 : PolyDetailedPathInfos // src: XBOX_DEBUG_PDB 0x82948fd8 (old: FUN_006cf340)
{
    virtual ~BSScrapArray_View3();
};
// Destructor that calls Clear(true) on the PolyDetailedPathInfos base.
// @fnv 0x006cf340
// src: XBOX_DEBUG_PDB 0x82949060
// pdb: BSScrapArray<NavMeshInfo const *,1024>::~BSScrapArray<NavMeshInfo const *,1024> | PathBuilder.obj | debug, call graph (shared callers), high
BSScrapArray_View3::~BSScrapArray_View3()
{
    Clear(true);
}

struct _Mem_20a4
{
    void* vfptr;
    int m_04;
    _Mem_20a4(int, int, int);
    virtual ~_Mem_20a4();
};
struct BSScrapArray_View31 : _Mem_20a4 // src: XBOX_DEBUG_PDB 0x829491b0 (old: FUN_006cf440)
{
    int m_08;
    virtual ~BSScrapArray_View31();
};
// @fnv 0x006cf440
// src: XBOX_DEBUG_PDB 0x82949238
// pdb: BSScrapArray<TESObjectREFR *,1024>::~BSScrapArray<TESObjectREFR *,1024> | PathBuilder.obj | debug, call graph (shared callers), high
BSScrapArray_View31::~BSScrapArray_View31()
{
    ((BSSimpleArray_View*)this)->Clear(true);
}

// pdb: structure ParentSpaceNode, size 0xc, 3 members
struct ParentSpaceNode
{
    bool m_bIsWorldspace;
    void* m_pContainingWorldspace;
    void* m_pReferenceCell;
};
struct ArrHelper
{
    void __thiscall ConstructParentSpaceNodes(ParentSpaceNode* p, unsigned int count);
};
struct S5460
{
    unsigned int __thiscall BSSimpleArray_NiPoint3_1024_AddUninitialized();
};
struct FUN_006cf4c0_Array
{
    ParentSpaceNode* pDummy;
    ParentSpaceNode* pBuffer;
    unsigned int iSize;
    unsigned int BSSimpleArray_ParentSpaceNode_1024_Add(const ParentSpaceNode& aValue);
};
// @fnv 0x006cf4c0
// src: XBOX_PDB 0x006cf4c0
// pdb: BSSimpleArray<PathBuilder::VirtualNodeSegment,1024>::Clear | PathBuilder.obj | debug, object-file run extension, low
// pdb params: abFreeMemory
unsigned int FUN_006cf4c0_Array::BSSimpleArray_ParentSpaceNode_1024_Add(const ParentSpaceNode& aValue)
{
    unsigned int iElementIndex = ((S5460*)this)->BSSimpleArray_NiPoint3_1024_AddUninitialized();
    ((ArrHelper*)this)->ConstructParentSpaceNodes((ParentSpaceNode*)((char*)pBuffer + iElementIndex * 12), 1);
    *(ParentSpaceNode*)((char*)pBuffer + iElementIndex * 12) = aValue;
    return iElementIndex;
}

extern int BSScrapArray_vftable_2; // src: EXE 0x0106c990 (old: DAT_0106c990)
struct BSSimpleArray_View81 // src: XBOX_DEBUG_PDB 0x828dfdc8 (confidence: medium) (old: FUN_0069b1d0)
{
    virtual ~BSSimpleArray_View81();
    void Clear(bool);
};
struct BSScrapArray_View74 : BSSimpleArray_View81 // src: XBOX_DEBUG_PDB 0x82949628 (old: FUN_006cf610)
{
    ~BSScrapArray_View74();
};
// Destructor that calls Clear(true) on the base object.
// @fnv 0x006cf610
// src: XBOX_DEBUG_PDB 0x82949628
// pdb: BSScrapArray<bool,1024>::~BSScrapArray<bool,1024> | PathBuilder.obj | debug, object-file run extension, low
BSScrapArray_View74::~BSScrapArray_View74()
{
    Clear(true);
}

// pdb: structure ScrapHeapBuffer, size 0x8 (here 0x1), 2 members
struct ScrapHeapBuffer
{
    void* Allocate(unsigned int, unsigned int);
    void Deallocate(void*);
};
// Exe 0x006cf6a0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BssimplearrayOffset08View
{
    unsigned int GetFlags();
};
extern unsigned int DAT_010a2720;
void* __cdecl __memcpy(void* dst, const void* src, unsigned int size);
// Allocates size bytes from the allocator at this+0x10, copies GetFlags() bytes from src into it, frees src, and returns the new buffer.
// @fnv 0x006cf6a0
// pdb: BSScrapArray<bool,1024>::_Reallocate | PathBuilder.obj | retail, vtable slot, high
// pdb params: apBuffer, aiNewSizeInItem
// pdb locals: pnewBuffer
template <>
unsigned char* BSScrapArray<unsigned char>::_Reallocate(unsigned char* apBuffer, unsigned int aiNewSizeInItem)
{
    void* result = m_pPoolBase->Allocate(aiNewSizeInItem, DAT_010a2720);
    __memcpy(result, apBuffer, reinterpret_cast<BssimplearrayOffset08View*>(this)->GetFlags());
    m_pPoolBase->Deallocate(apBuffer);
    return static_cast<unsigned char*>(result);
}

// Allocates count*4 bytes, copies GetFlags()*4 bytes from src, frees src, and returns the new buffer.
// @fnv 0x006cfc20
// pdb: BSScrapArray<CombatPlanNode *,1024>::_Reallocate | CombatPlanner.obj | retail, vtable slot, high
// pdb params: apBuffer, aiNewSizeInItem
// pdb locals: pnewBuffer
template <>
unsigned int* BSScrapArray<unsigned int>::_Reallocate(unsigned int* apBuffer, unsigned int aiNewSizeInItem)
{
    void* p = m_pPoolBase->Allocate(aiNewSizeInItem * 4, DAT_010a2720);
    __memcpy(p, apBuffer, ((BssimplearrayOffset08View*)this)->GetFlags() * 4);
    m_pPoolBase->Deallocate((void*)apBuffer);
    return static_cast<unsigned int*>(p);
}

void __cdecl Deallocate(void* p);

struct BSSimpleArray_View314 // src: XBOX_DEBUG_PDB 0x82948ee8 (old: FUN_006cf230_Class)
{
    void* __thiscall BSSimpleArray_Destructor_24();
};

struct BSSimpleArray_View322 // src: XBOX_RETAIL_PDB 0x824b8ef0 (old: FUN_006cfc80_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls BSSimpleArray_Destructor_24 on this, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006cfc80
// src: XBOX_RETAIL_PDB 0x824b8ef0
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_View322::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSSimpleArray_View314*)this)->BSSimpleArray_Destructor_24();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void* p);
struct BSScrapArray_View72 // src: XBOX_DEBUG_PDB 0x82949060 (old: FUN_006cf340_Class)
{
    void* __thiscall BSScrapArray_Destructor_9();
};
struct BSScrapArray_View76 // src: XBOX_RETAIL_PDB 0x824b8f58 (old: FUN_006cfcb0_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSScrapArray_View3 on this, then frees this when flags has bit 0 set, and returns this.
// @fnv 0x006cfcb0
// src: XBOX_RETAIL_PDB 0x824b8f58
// pdb: BSScrapArray<NavMeshInfo const *,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSScrapArray_View76::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSScrapArray_View72*)this)->BSScrapArray_Destructor_9();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_006cfce0 {
struct BSScrapArray_View73 // src: XBOX_DEBUG_PDB 0x82949238 (old: FUN_006cf440_class)
{
    void BSScrapArray_Destructor_10();
};
void* __cdecl Deallocate(void*);
struct BSScrapArray_View77 // src: XBOX_RETAIL_PDB 0x824b8fd8 (old: FUN_006cfce0_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006cfce0
// src: XBOX_RETAIL_PDB 0x824b8fd8
// pdb: BSScrapArray<TESObjectREFR *,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSScrapArray_View77::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSScrapArray_View73*)this)->BSScrapArray_Destructor_10();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_006cfce0

namespace fnv_006cfd10 {
void* __cdecl Deallocate(void* p);

struct FUN_006cf820_Class
{
    void* __thiscall FUN_006cf820();
};

struct BSSimpleArray_View323 // src: XBOX_RETAIL_PDB 0x824b9058 (old: FUN_006cfd10_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls FUN_006cf820 on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x006cfd10
// src: XBOX_RETAIL_PDB 0x824b9058
// pdb: BSSimpleArray<PathBuilder::VirtualNodeSegment,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_View323::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<FUN_006cf820_Class*>(this)->FUN_006cf820();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_006cfd10

void __cdecl operator delete(void* p);
struct BSScrapArray_View38 // src: XBOX_DEBUG_PDB 0x82949628 (old: FUN_006cfd40_Class)
{
    void __thiscall BSScrapArray_Destructor_11();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSScrapArray_View74, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x006cfd40
// src: XBOX_RETAIL_PDB 0x824b90c0
// pdb: BSScrapArray<bool,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSScrapArray_View38::ScalarDeletingDestructor(unsigned int flags)
{
    BSScrapArray_Destructor_11();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct BSSimpleArray_View130 // src: XBOX_RETAIL_PDB 0x824ce698 (old: FUN_006e9410_shell)
{
    void BSSimpleArray_SetSize_8(int a, int b);
    void* GetElementAddress30_006e8f40(int a, void* b);
};
struct VirtualPathingNode_View3 // src: XBOX_DEBUG_PDB 0x82994cb0 (old: FUN_006e9530_shell)
{
    void VirtualPathingNode_Copy();
};
struct BSSimpleArray_View363 // src: XBOX_RETAIL_PDB 0x824ce928 (old: FUN_006e9410_class)
{
    void __thiscall BSSimpleArray_VirtualPathingNode_1024_Copy(void* arg);
};
// @fnv 0x006e9410
// src: COMMUNITY 0x006e9410
// pdb: BSSimpleArray<VirtualPathingNode,1024>::CopyTo<1024> | PathingSolution.obj | retail, object-file run extension, low
// pdb params: aDestArray
// pdb locals: i
void __thiscall BSSimpleArray_View363::BSSimpleArray_VirtualPathingNode_1024_Copy(void* arg)
{
    ((BSSimpleArray_View130*)arg)->BSSimpleArray_SetSize_8(*(int*)((char*)this + 8), 1);
    for (unsigned int i = 0; i < *(unsigned int*)((char*)this + 8); ++i)
        ((VirtualPathingNode_View3*)((BSSimpleArray_View130*)arg)->GetElementAddress30_006e8f40(i, (char*)*(void**)((char*)this + 4) + i * 0x30))
            ->VirtualPathingNode_Copy();
}

namespace fnv_007a1c30 {
struct BSStringT_View62 // src: XBOX_DEBUG_PDB 0x82a88d98 (old: FUN_007a86b0_Item)
{
    int a;
};
struct BSSimpleArray_View401 // src: XBOX_RETAIL_PDB 0x82568270 (old: FUN_007a63b0_holder)
{
    void BSSimpleArray_BSStringT_char_1024_DestructItems(BSStringT_View62*, unsigned int);
};
struct BSSimpleArray_View399 // src: XBOX_RETAIL_PDB 0x82569230 (old: FUN_007a1c30_holder)
{
    int pad;
    BSStringT_View62* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void ClearBuffer(bool freeStorage);
};
// @fnv 0x007a1c30
// pdb: BSSimpleArray<BSStringT<char>,1024>::_DestructItems | MapMenu.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to NiXenonRenderer::ClearBuffer
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void BSSimpleArray_View399::ClearBuffer(bool freeStorage)
{
    if (pBuffer)
    {
        ((BSSimpleArray_View401*)this)->BSSimpleArray_BSStringT_char_1024_DestructItems(pBuffer, iSize);
        if (freeStorage)
        {
            FreeSimpleArrayStorage(this);
            pBuffer = 0;
            SimpleArrayStorage = 0;
        }
        iSize = 0;
    }
}
}  // namespace fnv_007a1c30

namespace fnv_008454f0 {
struct FUN_0072ba80_shell
{
    void FUN_0072ba80(void* p, unsigned int n);
};
struct FUN_008454f0
{
    void* vfptr;
    void* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void Clear(bool freeStorage);
};
// @fnv 0x008454f0
// pdb: BSSimpleArray<TESObjectWEAP *,1024>::Clear | CombatState.obj | debug, call graph, medium
// pdb params: abFreeMemory
void FUN_008454f0::Clear(bool freeStorage)
{
    if (pBuffer)
    {
        ((FUN_0072ba80_shell*)this)->FUN_0072ba80(pBuffer, iSize);
        if (freeStorage)
        {
            FreeSimpleArrayStorage(this);
            pBuffer = 0;
            SimpleArrayStorage = 0;
        }
        iSize = 0;
    }
}
}  // namespace fnv_008454f0

void* __cdecl FUN_00ec7230(char* dst, const char* src, unsigned int size);

struct BSSimpleArray_View123 // src: XBOX_RETAIL_PDB 0x826fef10 (old: FUN_006dc6e0_Class)
{
    void __thiscall BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(char* apDestAddr, char* apSrcAddr, unsigned int aiCount);
};

// @fnv 0x006dc6e0
// src: XBOX_PDB 0x006dc6e0
// pdb: BSSimpleArray<CombatSearchDoor,1024>::_MoveItems | CombatGroup.obj | retail, call graph (shared callers), high
// pdb params: apDestAddr, apSrcAddr, aiCount
// pdb locals: i
void __thiscall BSSimpleArray_View123::BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(char* apDestAddr, char* apSrcAddr, unsigned int aiCount)
{
    if (aiCount <= 0)
        return;
    if (apDestAddr < apSrcAddr)
    {
        for (unsigned int i = 0; i < aiCount; ++i)
            FUN_00ec7230(apDestAddr + i * 0xc, apSrcAddr + i * 0xc, 0xc);
    }
    else
    {
        if (apDestAddr > apSrcAddr)
        {
            for (int i = (int)aiCount - 1; i >= 0; --i)
                FUN_00ec7230(apDestAddr + i * 0xc, apSrcAddr + i * 0xc, 0xc);
        }
    }
}

struct FUN_006cf820
{
    virtual ~FUN_006cf820();
};
struct BSScrapArray_View75 : FUN_006cf820 // src: XBOX_RETAIL_PDB 0x824b8d98 (old: FUN_006cf840)
{
    virtual ~BSScrapArray_View75();
};
// Destructor that calls Clear(true) on the object at this address.
// @fnv 0x006cf840
// src: XBOX_RETAIL_PDB 0x824b8d98
// pdb: BSScrapArray<PathBuilder::VirtualNodeSegment,1024>::_Reallocate | PathBuilder.obj | debug, object-file run extension, low
// pdb params: apBuffer, aiNewSizeInItem
// pdb locals: pnewBuffer
BSScrapArray_View75::~BSScrapArray_View75()
{
    reinterpret_cast<BSSimpleArray_View*>(this)->Clear(true);
}

struct TypeValueCount
{
    int a;
    float b;
};
struct BSSimpleArray_View348 // src: XBOX_RETAIL_PDB 0x826ff7a0 (old: FUN_006dc590)
{
    int* vfptr;
    TypeValueCount* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void __thiscall _ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
};
// @fnv 0x006dc590
// src: XBOX_RETAIL_PDB 0x826ff7a0
// pdb: BSSimpleArray<CombatSearchDoor,1024>::_ReallocateBuffer | CombatGroup.obj | retail, call graph (shared callers), high
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
void __thiscall BSSimpleArray_View348::_ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount)
{
    if (pBuffer)
    {
        if (aiCopyCount == SimpleArrayStorage)
        {
            pBuffer = (TypeValueCount*)((void*(__thiscall*)(void*, TypeValueCount*, unsigned int))vfptr[3])(
                this, pBuffer, aiNewSize);
        }
        else
        {
            TypeValueCount* pnewBuffer =
                (TypeValueCount*)((void*(__thiscall*)(void*, unsigned int))vfptr[1])(this, aiNewSize);
            ((BSSimpleArray_View123*)this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems((char*)pnewBuffer, (char*)pBuffer, aiCopyCount);
            FreeSimpleArrayStorage(this);
            pBuffer = pnewBuffer;
        }
    }
    else
    {
        pBuffer = (TypeValueCount*)((void*(__thiscall*)(void*, unsigned int))vfptr[1])(this, aiNewSize);
        SimpleArrayStorage = aiNewSize;
    }
}

struct FUN_0072ba80_shell
{
    void FUN_0072ba80(char* dst, unsigned int count);
};
struct FUN_006f9eb0_class
{
    void BSSimpleArray_Resize_0(unsigned int newSize, int oldSize);
};
struct BSSimpleArray_View378 // src: XBOX_RETAIL_PDB 0x821fa318 (confidence: medium) (old: FUN_006f9790_class)
{
    void* vfptr;
    char* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void BSSimpleArray_SetAllocSize(unsigned int aiReserveSize);
};
// @fnv 0x006f9790
// src: COMMUNITY 0x006f9790
// pdb: BSSimpleArray<BGSDistantTreeBlock::InstanceData,1024>::SetReservedSize | BGSDistantTreeBlock.obj | debug, object-file run extension, low
// pdb params: aiReserveSize
void BSSimpleArray_View378::BSSimpleArray_SetAllocSize(unsigned int aiReserveSize)
{
    if (aiReserveSize == SimpleArrayStorage)
    {
    }
    else
    {
        if (aiReserveSize < iSize)
        {
            ((FUN_0072ba80_shell*)this)->FUN_0072ba80(pBuffer + aiReserveSize * 32, iSize - aiReserveSize);
            iSize = aiReserveSize;
        }
        ((FUN_006f9eb0_class*)this)->BSSimpleArray_Resize_0(aiReserveSize, iSize);
        SimpleArrayStorage = aiReserveSize;
    }
}

namespace fnv_0084b5c0 {
struct BSSimpleArray_View57 // src: XBOX_RETAIL_PDB 0x825d5080 (confidence: medium) (old: FUN_0042fc00_shell)
{
    void BSSimpleArray__ReallocateBuffer(unsigned int a, unsigned int b);
};
struct FUN_0072ba80_shell
{
    void FUN_0072ba80(void* p, unsigned int n);
};

struct FUN_0084b5c0_Array
{
    void* m_00;
    void** pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void BSSimpleArray_TESObjectREFR_1024_SetReservedSize(unsigned int aiReserveSize);
};

// @fnv 0x0084b5c0
// src: XBOX_PDB 0x0084b5c0
// pdb: BSSimpleArray<Actor *,1024>::SetReservedSize | SpectatorPackage.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BSSimpleArray<BGSLoadFormBuffer *,1024>::SetReservedSize
// pdb params: aiReserveSize
void FUN_0084b5c0_Array::BSSimpleArray_TESObjectREFR_1024_SetReservedSize(unsigned int aiReserveSize)
{
    if (aiReserveSize == SimpleArrayStorage)
        return;
    if (aiReserveSize < iSize)
    {
        ((FUN_0072ba80_shell*)this)->FUN_0072ba80(pBuffer + aiReserveSize, iSize - aiReserveSize);
        iSize = aiReserveSize;
    }
    ((BSSimpleArray_View57*)this)->BSSimpleArray__ReallocateBuffer(aiReserveSize, iSize);
    SimpleArrayStorage = aiReserveSize;
}
}  // namespace fnv_0084b5c0

namespace fnv_009a4320 {
unsigned int __cdecl FUN_0042f5a0(unsigned int, unsigned int);
struct FUN_0072ba80_shell
{
    void FUN_0072ba80(void*, unsigned int);
};
struct FUN_0042fb60_shell
{
    void FUN_0042fb60(char*, char*, unsigned int);
};
struct FUN_009a4320_arr
{
    int* vfptr;
    void* pBuffer;
    unsigned int iSize;
    void FUN_0072ba80(void* p, unsigned int n);
    void FUN_0042fb60(char* a, char* b, unsigned int n);
    void BSSimpleArray_Actor_1024_RemoveFast(unsigned int aiIndex, unsigned int aiHowMany);
};
// Removes aiHowMany elements at aiIndex from the buffer, shifting the trailing elements down and shrinking iSize.
// @fnv 0x009a4320
// src: XBOX_PDB 0x009a4320
// pdb: BSSimpleArray<Actor *,1024>::RemoveFast | CombatTargetMap.obj | retail, call graph, low
// pdb note: debug build links it to BSSimpleArray<unsigned int,1024>::RemoveFast
// pdb params: aiIndex, aiHowMany
// pdb locals: iitemsToMove
void FUN_009a4320_arr::BSSimpleArray_Actor_1024_RemoveFast(unsigned int aiIndex, unsigned int aiHowMany)
{
    unsigned int iitemsToMove = FUN_0042f5a0(iSize - aiIndex - aiHowMany, aiHowMany);
    FUN_0072ba80((char*)pBuffer + aiIndex * 4, aiHowMany);
    FUN_0042fb60((char*)pBuffer + aiIndex * 4, (char*)pBuffer + iSize * 4 - iitemsToMove * 4, iitemsToMove);
    iSize -= aiHowMany;
}
}  // namespace fnv_009a4320

namespace fnv_009f6540 {
struct FUN_006c8bd0_Class
{
    void BSSimpleArray_NiColorA_1024_CopyItems(const char*, const char*, unsigned int);
};
struct BSSimpleArray_View455 // src: XBOX_RETAIL_PDB 0x8249aef0 (confidence: medium) (old: FUN_009f6540_Class)
{
    virtual void* FUN_009f6540_0();
    virtual void* FUN_009f6540_1(unsigned int);
    virtual void FUN_009f6540_2();
    virtual void* FUN_009f6540_3(unsigned int, unsigned int);
    void* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void BSSimpleArray_TeleportLink_1024_ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
};
// @fnv 0x009f6540
// src: XBOX_PDB 0x009f6540
// pdb: BSSimpleArray<SandBoxChoiceListItem,1024>::_ReallocateBuffer | SandBoxPackage.obj | retail, call graph (shared callers), medium
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
void BSSimpleArray_View455::BSSimpleArray_TeleportLink_1024_ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount)
{
    if (pBuffer)
    {
        if (aiCopyCount == SimpleArrayStorage)
        {
            pBuffer = FUN_009f6540_3((unsigned int)pBuffer, aiNewSize);
        }
        else
        {
            unsigned int pnewBuffer = (unsigned int)FUN_009f6540_1(aiNewSize);
            ((FUN_006c8bd0_Class*)this)->BSSimpleArray_NiColorA_1024_CopyItems((const char*)pnewBuffer, (const char*)pBuffer, aiCopyCount);
            FreeSimpleArrayStorage(this);
            pBuffer = (void*)pnewBuffer;
        }
    }
    else
    {
        pBuffer = FUN_009f6540_1(aiNewSize);
        SimpleArrayStorage = aiNewSize;
    }
}
}  // namespace fnv_009f6540

struct FUN_006e1280_Class
{
    void VisitPlacementAddresses(char* p, unsigned int n);
};

struct FUN_006cf520_Class
{
    int __thiscall BSScrapArray_bool_1024_Add(const unsigned char* aValue);
};

struct BSStripPSysData_View2 // src: XBOX_DEBUG_PDB 0x82f2ca68 (old: FUN_006d0450_Class)
{
    int __thiscall GetNextIndex();
};

// @fnv 0x006cf520
// src: COMMUNITY 0x006cf520
// pdb: BSSimpleArray<bool,1024>::Add | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aValue
// pdb locals: iindex
int __thiscall FUN_006cf520_Class::BSScrapArray_bool_1024_Add(const unsigned char* aValue)
{
    int iVar1;
    iVar1 = ((BSStripPSysData_View2*)this)->GetNextIndex();
    ((FUN_006e1280_Class*)this)->VisitPlacementAddresses((char*)(*(int*)((char*)this + 4) + iVar1), 1);
    *(unsigned char*)(*(int*)((char*)this + 4) + iVar1) = *aValue;
    return iVar1;
}


// @fnv 0x005eee80
// pdb: BSSimpleArray<unsigned short,1024>::SetSize | NavMesh_LoadSave.obj | retail, call graph (shared callers), medium
// pdb params: aiNewSize, abFreeMemory
template <>
void BSSimpleArray<unsigned short, 1024>::SetSize(unsigned int aiNewSize, bool abFreeMemory)
{
    if (aiNewSize == 0)
    {
        Clear(abFreeMemory);
    }
    else if (aiNewSize > SimpleArrayStorage)
    {
        if (SimpleArrayStorage == 0)
        {
            pBuffer = _Allocate(aiNewSize);
            SimpleArrayStorage = aiNewSize;
        }
        else
        {
            ReallocateStorage(aiNewSize, iSize);
            SimpleArrayStorage = aiNewSize;
        }

        InitializeItems(pBuffer + iSize, aiNewSize - iSize);
        iSize = aiNewSize;
    }
    else if (aiNewSize < iSize)
    {
        ReleaseElements(pBuffer + aiNewSize, iSize - aiNewSize);
        iSize = aiNewSize;

        if (abFreeMemory && aiNewSize <= (SimpleArrayStorage >> 2))
        {
            ReallocateStorage(aiNewSize, aiNewSize);
            SimpleArrayStorage = aiNewSize;
        }
    }
    else
    {
        InitializeItems(pBuffer + iSize, aiNewSize - iSize);
        iSize = aiNewSize;
    }
}

void* __cdecl operator new(unsigned int, void*);

// @fnv 0x005ef650
// pdb: BSSimpleArray<char const *,1024>::_ConstructItems | BGSRagdoll.obj | debug, object-file run extension, low
// pdb params: apFirstAddr, aiCount
// pdb locals: i
template <>
void BSSimpleArray<unsigned short, 1024>::InitializeItems(unsigned short* items, unsigned int growBy)
{
    unsigned int i;
    void* p2;
    for (i = 0; i < growBy; ++i)
    {
        p2 = operator new(2, (void*)((unsigned int)items + i * 2));
    }
}

struct EightByteData
{
    unsigned char m_data[8];
};

struct NavMeshEdgeReference
{
    EightByteData m_triHandle;
    int m_iEdgeIndex;
};

struct FUN_006f3170_Class
{
    bool BSSimpleArray_HasSufficientCapacity();
};

struct FUN_00869600_Class
{
    unsigned int BSSimpleArray_GetOptimalCapacity();
};

typedef BSSimpleArray<NavMeshEdgeReference, 1024> FUN_0061bf70_Class;


// @fnv 0x0061bf70
// pdb: BSSimpleArray<NavMeshEdgeHandle,1024>::Remove | NavMeshObstacleCutter.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BSSimpleList<DialogueItem *>::AddTail
// pdb params: aiIndex, abShrink
// pdb locals: inewSize, pnewBuffer
template <> void BSSimpleArray<NavMeshEdgeReference, 1024>::RemoveAt(unsigned int aiIndex, bool abShrink)
{
    unsigned int inewSize;
    NavMeshEdgeReference* pnewBuffer;

    if (abShrink && reinterpret_cast<FUN_006f3170_Class*>(this)->BSSimpleArray_HasSufficientCapacity())
    {
        inewSize = reinterpret_cast<FUN_00869600_Class*>(this)->BSSimpleArray_GetOptimalCapacity();
        pnewBuffer = this->_Allocate(inewSize);

        reinterpret_cast<BSSimpleArray_View123*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(reinterpret_cast<char*>(pnewBuffer),
                                                                  reinterpret_cast<char*>(this->pBuffer), aiIndex);

        reinterpret_cast<FUN_0072ba80_shell*>(this)->FUN_0072ba80(reinterpret_cast<char*>(this->pBuffer + aiIndex), 1);

        reinterpret_cast<BSSimpleArray_View123*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(reinterpret_cast<char*>(pnewBuffer + aiIndex),
                                                                  reinterpret_cast<char*>(this->pBuffer + aiIndex + 1),
                                                                  this->iSize - 1);

        FreeSimpleArrayStorage(this);

        this->pBuffer = pnewBuffer;
        this->SimpleArrayStorage = inewSize;
    }
    else
    {
        reinterpret_cast<FUN_0072ba80_shell*>(this)->FUN_0072ba80(reinterpret_cast<char*>(this->pBuffer + aiIndex), 1);

        reinterpret_cast<BSSimpleArray_View123*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(reinterpret_cast<char*>(this->pBuffer + aiIndex),
                                                                  reinterpret_cast<char*>(this->pBuffer + aiIndex + 1),
                                                                  this->iSize - aiIndex - 1);
    }

    --this->iSize;
}




// @fnv 0x0069cea0
// pdb: BSSimpleArray<NiPoint3,1024>::SetSize | NavMeshBounds.obj | debug, call graph, medium
// pdb params: aiNewSize, abFreeMemory
template <>
void __thiscall BSSimpleArray<CombatSearchDoor, 1024>::SetSize(unsigned int aiNewSize, bool abFreeMemory)
{
    if (aiNewSize == 0)
    {
        Clear(abFreeMemory);
    }
    else if (aiNewSize > SimpleArrayStorage)
    {
        if (SimpleArrayStorage == 0)
        {
            pBuffer = _Allocate(aiNewSize);
            SimpleArrayStorage = aiNewSize;
        }
        else
        {
            ReallocateStorage(aiNewSize, iSize);
            SimpleArrayStorage = aiNewSize;
        }

        InitializeItems((CombatSearchDoor*)((char*)pBuffer + iSize * sizeof(CombatSearchDoor)), aiNewSize - iSize);
        iSize = aiNewSize;
    }
    else if (aiNewSize < iSize)
    {
        ReleaseElements((CombatSearchDoor*)((char*)pBuffer + aiNewSize * sizeof(CombatSearchDoor)), iSize - aiNewSize);
        iSize = aiNewSize;

        if (abFreeMemory && aiNewSize <= SimpleArrayStorage / 4)
        {
            ReallocateStorage(aiNewSize, aiNewSize);
            SimpleArrayStorage = aiNewSize;
        }
    }
    else
    {
        InitializeItems((CombatSearchDoor*)((char*)pBuffer + iSize * sizeof(CombatSearchDoor)), aiNewSize - iSize);
        iSize = aiNewSize;
    }
}


// @fnv 0x006a6660
// pdb: BSSimpleArray<NiColorA,1024>::SetSize | NavMeshRender.obj | debug, object-file run extension, low
// pdb params: aiNewSize, abFreeMemory
template <>
void BSSimpleArray<NiColorA, 1024>::SetSize(unsigned int newSize, bool freeMemory)
{
    if (newSize == 0)
    {
        Clear(freeMemory);
    }
    else if (newSize > SimpleArrayStorage)
    {
        if (SimpleArrayStorage == 0)
        {
            pBuffer = _Allocate(newSize);
            SimpleArrayStorage = newSize;
        }
        else
        {
            ReallocateStorage(newSize, iSize);
            SimpleArrayStorage = newSize;
        }

        InitializeItems(pBuffer + iSize, newSize - iSize);
        iSize = newSize;
    }
    else if (newSize < iSize)
    {
        ReleaseElements(pBuffer + newSize, iSize - newSize);
        iSize = newSize;

        if (freeMemory && newSize <= SimpleArrayStorage / 4)
        {
            ReallocateStorage(newSize, newSize);
            SimpleArrayStorage = newSize;
        }
    }
    else
    {
        InitializeItems(pBuffer + iSize, newSize - iSize);
        iSize = newSize;
    }
}


extern int DAT_0106c954;
struct BSSimpleArray_View115 // src: XBOX_DEBUG_PDB 0x8294c810 (old: FUN_006d0310_Class)
{
    void BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup(unsigned int, unsigned int);
};
struct BSSimpleArray_View111 // src: XBOX_DEBUG_PDB 0x82948ea0 (old: FUN_006cf200)
{
    int* vfptr;
    BSSimpleArray_View111();
};

// @fnv 0x006cf200
// src: XBOX_DEBUG_PDB 0x82948ea0
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::BSSimpleArray<NavMeshEdgeLocation,1024> | PathBuilder.obj | debug, call graph, high
BSSimpleArray_View111::BSSimpleArray_View111()
{
    vfptr = (int*)&DAT_0106c954;
    ((BSSimpleArray_View115*)this)->BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup(0, 0);
}

// @fnv 0x006cf670
// pdb: BSScrapArray<bool,1024>::_Allocate | PathBuilder.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
template <>
// src: XBOX_PDB 0x006cf670
void* __thiscall BSScrapArray<unsigned char>::BSScrapArray_bool_1024_Allocate(unsigned int size)
{
    void* result;
    result = m_pPoolBase->Allocate(size, DAT_010a2720);
    return result;
}

// @fnv 0x006cf820
// pdb: BSScrapArray<PathBuilder::VirtualNodeSegment,1024>::_Deallocate | PathBuilder.obj | debug, object-file run extension, low
// pdb params: apBuffer
template <>
BSSimpleArray<PathBuilder::VirtualNodeSegment, 1024>::~BSSimpleArray()
{
    Clear(true);
}


struct EH
{
    int m_00;
    int m_04;
    int m_08;

    EH& operator=(const EH&);
};

struct NavMeshEdgeLocation_View : EH // src: XBOX_DEBUG_PDB 0x82949c80 (old: FUN_006cf900_Class)
{
    struct Location
    {
        int m_00;
        int m_04;
        int m_08;
    } m_Location;

    NavMeshEdgeLocation_View& NavMeshEdgeLocation_OperatorAssign(const NavMeshEdgeLocation_View* aLocation);
};

// Copies the base EH part and the m_Location sub-object from aLocation into this object and returns *this.
// @fnv 0x006cf900
// src: XBOX_DEBUG_PDB 0x82949c80
// pdb: FastNavMeshEdgeLocation::operator= | NavMeshPOVSearch.obj | debug, call graph, medium
// pdb params: aLocation
NavMeshEdgeLocation_View& NavMeshEdgeLocation_View::NavMeshEdgeLocation_OperatorAssign(const NavMeshEdgeLocation_View* aLocation)
{
    EH::operator=(*aLocation);
    m_Location = aLocation->m_Location;
    return *this;
}

struct PSClearStub
{
    void __thiscall Clear(bool abFreeMemory);
};

struct SaveGameSizeState
{
    void __thiscall BSSimpleArray_VirtualPathingNode_1024_ConstructItems(unsigned int apFirstAddr, unsigned int aiCount);
};

struct S5460Helper
{
    void __thiscall BSSimpleArray_VirtualPathingNode_1024_ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
};

typedef BSSimpleArray<PacketNodeRecord, 1024> FUN_006e90a0_class;


// @fnv 0x006e90a0
// pdb: BSSimpleArray<VirtualPathingNode,1024>::SetSize | PathingSolution.obj | retail, object-file run extension, high
// pdb params: aiNewSize, abFreeMemory
template <> void BSSimpleArray<PacketNodeRecord, 1024>::SetSize(unsigned int aiNewSize, bool abFreeMemory)
{
    if (aiNewSize == 0)
    {
        reinterpret_cast<PSClearStub*>(this)->Clear(abFreeMemory);
    }
    else if (aiNewSize > this->SimpleArrayStorage)
    {
        if (this->SimpleArrayStorage == 0)
        {
            this->pBuffer = this->_Allocate(aiNewSize);
            this->SimpleArrayStorage = aiNewSize;
        }
        else
        {
            reinterpret_cast<S5460Helper*>(this)->BSSimpleArray_VirtualPathingNode_1024_ReallocateBuffer(aiNewSize, this->iSize);
            this->SimpleArrayStorage = aiNewSize;
        }

        reinterpret_cast<SaveGameSizeState*>(this)->BSSimpleArray_VirtualPathingNode_1024_ConstructItems(
            reinterpret_cast<unsigned int>(this->pBuffer + this->iSize * 0x30), aiNewSize - this->iSize);
        this->iSize = aiNewSize;
    }
    else if (aiNewSize < this->iSize)
    {
        reinterpret_cast<BSSimpleArray<PacketNodeRecord, 1024>*>(this)->ReleaseElements(this->pBuffer + aiNewSize * 0x30,
                                                                         this->iSize - aiNewSize);
        this->iSize = aiNewSize;

        if (abFreeMemory && aiNewSize <= this->SimpleArrayStorage / 4)
        {
            reinterpret_cast<S5460Helper*>(this)->BSSimpleArray_VirtualPathingNode_1024_ReallocateBuffer(aiNewSize, aiNewSize);
            this->SimpleArrayStorage = aiNewSize;
        }
    }
    else
    {
        reinterpret_cast<SaveGameSizeState*>(this)->BSSimpleArray_VirtualPathingNode_1024_ConstructItems(
            reinterpret_cast<unsigned int>(this->pBuffer + this->iSize * 0x30), aiNewSize - this->iSize);
        this->iSize = aiNewSize;
    }
}

struct BSSimpleArray_View358 // src: XBOX_RETAIL_PDB 0x824ce628 (old: FUN_006e9080)
{
    virtual ~BSSimpleArray_View358();
};
struct BSSimpleArray_View365 : BSSimpleArray_View358 // src: XBOX_RETAIL_PDB 0x824cea40 (old: FUN_006e94d0)
{
    void* BSSimpleArray_ScalarDeletingDestructor_64(unsigned int flags);
};
// @fnv 0x006e94d0
// src: XBOX_RETAIL_PDB 0x824cea40
// pdb: BSSimpleArray<VirtualPathingNode,1024>::`scalar deleting destructor' | PathingSolution.obj | retail, vtable slot, high
void* BSSimpleArray_View365::BSSimpleArray_ScalarDeletingDestructor_64(unsigned int flags)
{
    this->BSSimpleArray_View358::~BSSimpleArray_View358();
    if (flags & 1)
        operator delete(this);
    return this;
}

class NavMeshInfo;

// @fnv 0x006f2290
// pdb: BSSimpleArray<unsigned int,1024>::SetSize | ExtraDataList.obj | debug, call graph, medium
// pdb params: aiNewSize, abFreeMemory
template <>
void BSSimpleArray<NavMeshInfo*, 1024>::SetSize(unsigned int aiNewSize, bool abFreeMemory)
{
    if (aiNewSize == 0)
    {
        Clear(abFreeMemory);
    }
    else if (aiNewSize > SimpleArrayStorage)
    {
        if (SimpleArrayStorage == 0)
        {
            pBuffer = _Allocate(aiNewSize);
            SimpleArrayStorage = aiNewSize;
        }
        else
        {
            ReallocateStorage(aiNewSize, iSize);
            SimpleArrayStorage = aiNewSize;
        }

        InitializeItems(pBuffer + iSize, aiNewSize - iSize);
        iSize = aiNewSize;
    }
    else if (aiNewSize < iSize)
    {
        ReleaseElements(pBuffer + aiNewSize, iSize - aiNewSize);
        iSize = aiNewSize;

        if (abFreeMemory && aiNewSize <= SimpleArrayStorage / 4)
        {
            ReallocateStorage(aiNewSize, aiNewSize);
            SimpleArrayStorage = aiNewSize;
        }
    }
    else
    {
        InitializeItems(pBuffer + iSize, aiNewSize - iSize);
        iSize = aiNewSize;
    }
}


// Resizes the array to count elements: clears when count is 0, grows the buffer when needed, shrinks and optionally frees excess capacity.
// @fnv 0x006f4480
template <>
void BSSimpleArray<PathSmoother::AvoidNode, 1024>::SetSize(unsigned int count, bool freeMemory)
{
    if (count == 0)
    {
        Clear(freeMemory);
    }
    else if (count > SimpleArrayStorage)
    {
        if (SimpleArrayStorage == 0)
        {
            pBuffer = _Allocate(count);
            SimpleArrayStorage = count;
        }
        else
        {
            ReallocateStorage(count, iSize);
            SimpleArrayStorage = count;
        }

        InitializeItems(
            reinterpret_cast<PathSmoother::AvoidNode*>(reinterpret_cast<char*>(pBuffer) + iSize * 16), count - iSize);
        iSize = count;
    }
    else if (count < iSize)
    {
        ReleaseElements(reinterpret_cast<PathSmoother::AvoidNode*>(reinterpret_cast<char*>(pBuffer) + count * 16),
                        iSize - count);
        iSize = count;

        if (freeMemory && count <= SimpleArrayStorage / 4)
        {
            ReallocateStorage(count, count);
            SimpleArrayStorage = count;
        }
    }
    else
    {
        InitializeItems(
            reinterpret_cast<PathSmoother::AvoidNode*>(reinterpret_cast<char*>(pBuffer) + iSize * 16), count - iSize);
        iSize = count;
    }
}


struct FUN_0042fb60_shell
{
    void __thiscall FUN_0042fb60(char* dst, char* src, unsigned int count);
};

struct BSSimpleArray_View298 // src: XBOX_RETAIL_PDB 0x824b0310 (confidence: medium) (old: FUN_006bf8f0_Class)
{
    virtual void FUN_006bf8f0_slot0() = 0;
    virtual char* FUN_006bf8f0_reallocate(unsigned int size) = 0;

    char* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;

    void __thiscall BSSimpleArray_HUDMainMenu_SubtitleData_1024_Remove(unsigned int aiIndex, bool abShrink);
};

// Removes the element at aiIndex from the buffer, optionally reallocating to a smaller size and shifting the remaining elements down.
// @fnv 0x006bf8f0
// src: XBOX_PDB 0x006bf8f0
// pdb: BSSimpleArray<ItemChange *,1024>::Remove | PlayerCharacter.obj | retail, call graph, medium
// pdb params: aiIndex, abShrink
// pdb locals: inewSize, pnewBuffer
void __thiscall BSSimpleArray_View298::BSSimpleArray_HUDMainMenu_SubtitleData_1024_Remove(unsigned int aiIndex, bool abShrink)
{
    unsigned int inewSize;
    char* pnewBuffer;

    if (abShrink && reinterpret_cast<FUN_006f3170_Class*>(this)->BSSimpleArray_HasSufficientCapacity())
    {
        inewSize = reinterpret_cast<FUN_00869600_Class*>(this)->BSSimpleArray_GetOptimalCapacity();
        pnewBuffer = FUN_006bf8f0_reallocate(inewSize);

        reinterpret_cast<FUN_0042fb60_shell*>(this)->FUN_0042fb60(pnewBuffer, pBuffer, aiIndex);

        reinterpret_cast<FUN_0072ba80_shell*>(this)->FUN_0072ba80(pBuffer + aiIndex * 4, 1);

        reinterpret_cast<FUN_0042fb60_shell*>(this)->FUN_0042fb60(pnewBuffer + aiIndex * 4, pBuffer + aiIndex * 4 + 4,
                                                                  iSize - 1);

        FreeSimpleArrayStorage(this);

        pBuffer = pnewBuffer;
        SimpleArrayStorage = inewSize;
    }
    else
    {
        reinterpret_cast<FUN_0072ba80_shell*>(this)->FUN_0072ba80(pBuffer + aiIndex * 4, 1);

        reinterpret_cast<FUN_0042fb60_shell*>(this)->FUN_0042fb60(pBuffer + aiIndex * 4, pBuffer + aiIndex * 4 + 4,
                                                                  iSize - aiIndex - 1);
    }

    iSize--;
}

struct BSSimpleArray_View283 // src: XBOX_DEBUG_PDB 0x828f06b0 (old: FUN_006a2270_class)
{
    void BSSimpleArray_PathingNode_1024_CopyItems(char* apDestAddr, char* apSrcAddr, unsigned int aiCount);
};

// @fnv 0x006cf000
// pdb: BSSimpleArray<PathingNode,1024>::Remove | PathBuilder.obj | debug, call graph (shared callers), high
// pdb params: aiIndex, abShrink
// pdb locals: inewSize, pnewBuffer
template <>
void BSSimpleArray<PathingGraphNode, 1024>::RemoveAt(unsigned int aiIndex, bool abShrink)
{
    PathingGraphNode* newBuffer;

    if (abShrink && reinterpret_cast<FUN_006f3170_Class*>(this)->BSSimpleArray_HasSufficientCapacity())
    {
        unsigned int newSize = reinterpret_cast<FUN_00869600_Class*>(this)->BSSimpleArray_GetOptimalCapacity();
        newBuffer = this->_Allocate(newSize);

        reinterpret_cast<BSSimpleArray_View283*>(this)->BSSimpleArray_PathingNode_1024_CopyItems(reinterpret_cast<char*>(newBuffer),
                                                                  reinterpret_cast<char*>(this->pBuffer), aiIndex);

        ReleaseElements(this->pBuffer + aiIndex, 1);

        reinterpret_cast<BSSimpleArray_View283*>(this)->BSSimpleArray_PathingNode_1024_CopyItems(reinterpret_cast<char*>(newBuffer + aiIndex),
                                                                  reinterpret_cast<char*>(this->pBuffer + aiIndex + 1),
                                                                  this->iSize - 1);

        FreeSimpleArrayStorage(this);

        this->pBuffer = newBuffer;
        this->SimpleArrayStorage = newSize;
    }
    else
    {
        ReleaseElements(this->pBuffer + aiIndex, 1);

        reinterpret_cast<BSSimpleArray_View283*>(this)->BSSimpleArray_PathingNode_1024_CopyItems(reinterpret_cast<char*>(this->pBuffer + aiIndex),
                                                                  reinterpret_cast<char*>(this->pBuffer + aiIndex + 1),
                                                                  this->iSize - aiIndex - 1);
    }

    this->iSize = this->iSize - 1;
}

struct BSSimpleArray_View498 // src: XBOX_DEBUG_PDB 0x829748f8 (old: S5460_FUN_006e3d30_Helper)
{
    void* __thiscall BSSimpleArray_PathingAvoidNode_1024_ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
};

struct BSSimpleArray_PathingAvoidNode_1024
{
    virtual void* Dummy();
    virtual void* Allocate(unsigned int newSize);

    PathingAvoidNode* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;

    void InitializeItems(PathingAvoidNode* pItems, unsigned int ItemUpdateArray);
    void BSSimpleArray_PathingAvoidNode_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory);
};

// @fnv 0x006e3ad0
// src: XBOX_RETAIL_PDB 0x006e3ad0
// pdb: BSSimpleArray<PathingAvoidNode,1024>::SetSize | PathingRequest.obj | retail, call graph (shared callers), high
// pdb params: aiNewSize, abFreeMemory
void BSSimpleArray_PathingAvoidNode_1024::BSSimpleArray_PathingAvoidNode_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory)
{
    if (aiNewSize == 0)
    {
        ((BSSimpleArray<PathingAvoidNode, 1024>*)this)->Clear(abFreeMemory);
        return;
    }

    if (aiNewSize > SimpleArrayStorage)
    {
        if (SimpleArrayStorage == 0)
        {
            pBuffer = (PathingAvoidNode*)Allocate(aiNewSize);
            SimpleArrayStorage = aiNewSize;
        }
        else
        {
            ((BSSimpleArray_View498*)this)->BSSimpleArray_PathingAvoidNode_1024_ReallocateBuffer(aiNewSize, iSize);
            SimpleArrayStorage = aiNewSize;
        }

        InitializeItems(pBuffer + iSize, aiNewSize - iSize);
        iSize = aiNewSize;
    }
    else
    {
        if (aiNewSize < iSize)
        {
            ((FUN_0072ba80_shell*)this)->FUN_0072ba80((char*)(pBuffer + aiNewSize), iSize - aiNewSize);
            iSize = aiNewSize;

            if (abFreeMemory && aiNewSize <= SimpleArrayStorage / 4)
            {
                ((BSSimpleArray_View498*)this)->BSSimpleArray_PathingAvoidNode_1024_ReallocateBuffer(aiNewSize, aiNewSize);
                SimpleArrayStorage = aiNewSize;
            }
        }
        else
        {
            InitializeItems(pBuffer + iSize, aiNewSize - iSize);
            iSize = aiNewSize;
        }
    }
}

class SandBoxChoiceListItem;

struct BSSimpleArray_View456 // src: XBOX_RETAIL_PDB 0x8249aef0 (confidence: medium) (old: FUN_009f6540_Helper)
{
    void __thiscall BSSimpleArray_TeleportLink_1024_ReallocateBuffer(unsigned int, unsigned int);
};

struct BSSimpleArray_View47 // src: XBOX_DEBUG_PDB 0x82ddd788 (old: Host9f6340)
{
    void __thiscall BSSimpleArray_SandBoxChoiceListItem_1024_ConstructItems(int, int);
};

struct BSSimpleArray_View454 // src: XBOX_DEBUG_PDB 0x82ddd598 (old: FUN_009f6200_Class)
{
    virtual void FUN_009f6200_v0();
    virtual void* FUN_009f6200_v1(unsigned int);

    char* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;

    void BSSimpleArray_SandBoxChoiceListItem_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory);
};

// @fnv 0x009f6200
// src: XBOX_PDB 0x009f6200
// pdb: BSSimpleArray<SandBoxChoiceListItem,1024>::SetSize | SandBoxPackage.obj | debug, call graph, high
// pdb params: aiNewSize, abFreeMemory
void BSSimpleArray_View454::BSSimpleArray_SandBoxChoiceListItem_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory)
{
    if (aiNewSize == 0)
    {
        reinterpret_cast<BSSimpleArray<SandBoxChoiceListItem, 1024>*>(this)->Clear(abFreeMemory);
        return;
    }

    if (aiNewSize > SimpleArrayStorage)
    {
        if (SimpleArrayStorage == 0)
        {
            pBuffer = static_cast<char*>(FUN_009f6200_v1(aiNewSize));
            SimpleArrayStorage = aiNewSize;
        }
        else
        {
            reinterpret_cast<BSSimpleArray_View456*>(this)->BSSimpleArray_TeleportLink_1024_ReallocateBuffer(aiNewSize, iSize);
            SimpleArrayStorage = aiNewSize;
        }

        reinterpret_cast<BSSimpleArray_View47*>(this)->BSSimpleArray_SandBoxChoiceListItem_1024_ConstructItems(reinterpret_cast<int>(pBuffer + iSize * 16),
                                                          static_cast<int>(aiNewSize - iSize));
        iSize = aiNewSize;
    }
    else if (aiNewSize < iSize)
    {
        reinterpret_cast<FUN_0072ba80_shell*>(this)->FUN_0072ba80(pBuffer + aiNewSize * 16, iSize - aiNewSize);
        iSize = aiNewSize;

        if (abFreeMemory && aiNewSize <= (SimpleArrayStorage >> 2))
        {
            reinterpret_cast<BSSimpleArray_View456*>(this)->BSSimpleArray_TeleportLink_1024_ReallocateBuffer(aiNewSize, aiNewSize);
            SimpleArrayStorage = aiNewSize;
        }
    }
    else
    {
        reinterpret_cast<BSSimpleArray_View47*>(this)->BSSimpleArray_SandBoxChoiceListItem_1024_ConstructItems(reinterpret_cast<int>(pBuffer + iSize * 16),
                                                          static_cast<int>(aiNewSize - iSize));
        iSize = aiNewSize;
    }
}

struct FUN_0069cfe0_Elem
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
};

struct BSSimpleArray_View86 // src: XBOX_DEBUG_PDB 0x828e5768 (confidence: medium) (old: FUN_0069cfe0_Dst)
{
    void BSSimpleArray_SetSize_3(unsigned int count, int flag);
    FUN_0069cfe0_Elem* Object_GetIndexedValue_006a1440(unsigned int index);
};

struct BSSimpleArray_View273 // src: XBOX_RETAIL_PDB 0x8248ee28 (old: FUN_0069cfe0_cls)
{
    int m_00;
    FUN_0069cfe0_Elem* m_04;
    unsigned int m_08;

    void CopyElementsTo(BSSimpleArray_View86* aDestArray);
};

// @fnv 0x0069cfe0
// pdb: BSSimpleArray<NiPoint3,1024>::CopyTo<1024> | NavMeshBounds.obj | retail, call graph (shared callers), high
// pdb params: aDestArray
// pdb locals: i
void BSSimpleArray_View273::CopyElementsTo(BSSimpleArray_View86* aDestArray)
{
    aDestArray->BSSimpleArray_SetSize_3(this->m_08, 1);
    for (unsigned int i = 0; i < this->m_08; i++)
    {
        *aDestArray->Object_GetIndexedValue_006a1440(i) = *(this->m_04 + i);
    }
}

struct BSSimpleArray_View24 // src: XBOX_DEBUG_PDB 0x827a3dd0 (old: FUN_005e0510)
{
    void* m_vftable;
    unsigned int m_uiItemCount;
    unsigned int m_pRayCursor;
    unsigned int m_flags;
    BSSimpleArray_View24();
    ~BSSimpleArray_View24();
};

extern int g_BSScrapArray_vftable; // src: EXE 0x0106c968 (old: DAT_0106c968)

struct HeapProvider
{
    void* MemoryManager_GetThreadScrapHeap();
};

HeapProvider* __cdecl MemoryManager_Instance();

struct BSScrapArray_View29 : BSSimpleArray_View24 // src: XBOX_DEBUG_PDB 0x82948fd8 (old: FUN_006cf2a0)
{
    void* m_pStreamAllocator;
    BSScrapArray_View29(int aiReserveSize, int aiInitialSize, void* apHeap);
    void BSSimpleArray_float_1024_InitialSetup(int first, int second);
};

// Sets the vtable, stores heap or a default heap from FUN_00401020, then calls FUN_006b3eb0 with first and second.
// @fnv 0x006cf2a0
// src: XBOX_DEBUG_PDB 0x82948fd8
// pdb: BSScrapArray<NavMeshInfo const *,1024>::BSScrapArray<NavMeshInfo const *,1024> | PathBuilder.obj | debug, call graph, high
// pdb params: aiReserveSize, aiInitialSize, apHeap
BSScrapArray_View29::BSScrapArray_View29(int aiReserveSize, int aiInitialSize, void* apHeap)
{
    m_vftable = &g_BSScrapArray_vftable;
    m_pStreamAllocator = apHeap ? apHeap : MemoryManager_Instance()->MemoryManager_GetThreadScrapHeap();
    BSSimpleArray_float_1024_InitialSetup(aiReserveSize, aiInitialSize);
}

namespace fnv_006cf3a0 {
struct DefaultPathSource
{
    void* MemoryManager_GetThreadScrapHeap();
};
DefaultPathSource* __cdecl MemoryManager_Instance();
struct FUN_005e04c0
{
    FUN_005e04c0();
    virtual ~FUN_005e04c0();
};
struct BSScrapArray_View30 : FUN_005e04c0 // src: XBOX_DEBUG_PDB 0x829491b0 (old: FUN_006cf3a0)
{
    int unk04;
    int unk08;
    int unk0c;
    void* unk10;
    BSScrapArray_View30(int aiReserveSize, int aiInitialSize, void* apHeap);
    virtual ~BSScrapArray_View30();
    void BSSimpleArray_float_1024_InitialSetup(int arg1, int arg2);
};
// @fnv 0x006cf3a0
// src: XBOX_DEBUG_PDB 0x829491b0
// pdb: BSScrapArray<TESObjectREFR *,1024>::BSScrapArray<TESObjectREFR *,1024> | PathBuilder.obj | debug, call graph, high
// pdb params: aiReserveSize, aiInitialSize, apHeap
BSScrapArray_View30::BSScrapArray_View30(int aiReserveSize, int aiInitialSize, void* apHeap) : FUN_005e04c0()
{
    unk10 = apHeap ? apHeap : MemoryManager_Instance()->MemoryManager_GetThreadScrapHeap();
    BSSimpleArray_float_1024_InitialSetup(aiReserveSize, aiInitialSize);
}
}  // namespace fnv_006cf3a0

struct FUN_006cf700_cls
{
    int m_00;
    int m_04;
    unsigned int m_08;
    int FindIndexIf(int a, unsigned int start, bool (*pred)(int, int));
};

// Scans indices from start up to m_08 and returns the first i where pred(m_04 + i, a) is true, or -1 if none match.
// @fnv 0x006cf700
// pdb: BSScrapArray<PathBuilder::VirtualNodeSegment,1024>::BSScrapArray<PathBuilder::VirtualNodeSegment,1024> | PathBuilder.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSSimpleArray<bool,1024>::Find<bool>
// pdb params: aiReserveSize, aiInitialSize, apHeap
int FUN_006cf700_cls::FindIndexIf(int aiValue, unsigned int start, bool (*pred)(int, int))
{
    unsigned int i;
    for (i = start; i < m_08; i++)
    {
        if (m_04 != 0)
        {
            if (pred(m_04 + i, aiValue))
            {
                return i;
            }
        }
    }
    return -1;
}

struct ItemRaw
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct ParamHost
{
    void Prepare(unsigned int count, int flags);
    void* ProcessItem(unsigned int index, ItemRaw* item);
};

struct ItemFinish
{
    void NavMeshEdgeLocation_OperatorAssign();
};

struct BSSimpleArray_View317 // src: XBOX_DEBUG_PDB 0x82949be8 (old: FUN_006cf8a0_cls)
{
    int unk00;
    ItemRaw* pItems;
    unsigned int iCount;

    void ProcessItems(ParamHost* aDestArray);
};

// Calls Prepare with iCount and 1, then for each item calls ProcessItem and invokes FUN_006cf900 on the result.
// @fnv 0x006cf8a0
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::CopyTo<1024> | PathBuilder.obj | debug, call graph (shared callers), high
// pdb params: aDestArray
// pdb locals: i
void BSSimpleArray_View317::ProcessItems(ParamHost* aDestArray)
{
    aDestArray->Prepare(iCount, 1);
    for (unsigned int i = 0; i < iCount; i++)
    {
        ((ItemFinish*)aDestArray->ProcessItem(i, &pItems[i]))->NavMeshEdgeLocation_OperatorAssign();
    }
}

struct PathingLocation_View12 // src: XBOX_RETAIL_PDB 0x824c48d0 (old: FUN_006cf940_Item)
{
    void PathingLocation_OperatorAssign();
};

struct BSSimpleArray_View113 // src: XBOX_RETAIL_PDB 0x824b9328 (old: FUN_006cf940_Owner)
{
    void ResizeArrayStorage(unsigned int count, int flag);
    PathingLocation_View12* FUN_00691750(unsigned int index, char* pItem);
};

struct BSSimpleArray_View318 // src: XBOX_DEBUG_PDB 0x82949ce0 (old: FUN_006cf940_cls)
{
    int unk00;
    char* m_04;
    unsigned int m_08;

    void BSSimpleArray_CopyTo_0(BSSimpleArray_View113* aDestArray);
};

// @fnv 0x006cf940
// src: COMMUNITY 0x006cf940
// pdb: BSSimpleArray<PathingLocation,1024>::CopyTo<1024> | PathBuilder.obj | debug, call graph, high
// pdb params: aDestArray
// pdb locals: i
void BSSimpleArray_View318::BSSimpleArray_CopyTo_0(BSSimpleArray_View113* aDestArray)
{
    aDestArray->ResizeArrayStorage(this->m_08, 1);
    for (unsigned int i = 0; i < this->m_08; ++i)
    {
        aDestArray->FUN_00691750(i, this->m_04 + i * 0x28)->PathingLocation_OperatorAssign();
    }
}

namespace fnv_006cfa00 {
extern int BSScrapArray_vftable_3; // src: EXE 0x0106c9cc (old: DAT_0106c9cc)

class FUN_006cfa00_base
{
  public:
    virtual void v00();
    int m_04;
    int m_08;
    int m_0c;

    FUN_006cfa00_base();
    ~FUN_006cfa00_base();
};

struct MemoryManager_View40 // src: XBOX_RETAIL_PDB 0x8220af80 (old: FUN_00aa42e0_cls)
{
    int MemoryManager_GetThreadScrapHeap();
};

void* __cdecl MemoryManager_Instance();

class BSScrapArray_View34 : public FUN_006cfa00_base // src: XBOX_RETAIL_PDB 0x824b8df0 (old: FUN_006cfa00)
{
  public:
    int m_10;

    void BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(int a, int b);

    BSScrapArray_View34(int a1, int a2, int a3);
};

// Sets m_10 to a3, or to the result of MemoryManager_GetThreadScrapHeap when a3 is zero, then calls FUN_006dc440 with a1 and a2.
// @fnv 0x006cfa00
// src: XBOX_RETAIL_PDB 0x824b8df0
// pdb: BSScrapArray<FastNavMeshTriHandle,1024>::BSScrapArray<FastNavMeshTriHandle,1024> | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aiReserveSize, aiInitialSize, apHeap
BSScrapArray_View34::BSScrapArray_View34(int aiFirst, int aiSecond, int aiValue)
{
    m_10 = (aiValue != 0) ? aiValue : ((MemoryManager_View40*)MemoryManager_Instance())->MemoryManager_GetThreadScrapHeap();
    BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(aiFirst, aiSecond);
}
}  // namespace fnv_006cfa00

struct BSSimpleArray_View321 // src: XBOX_DEBUG_PDB 0x82949ee8 (old: FUN_006cfac0_base)
{
    int* vfptr;
    virtual ~BSSimpleArray_View321();
};

struct BSScrapArray_View35 : BSSimpleArray_View321 // src: XBOX_DEBUG_PDB 0x82949ea0 (old: FUN_006cfac0_cls)
{
    virtual ~BSScrapArray_View35();
    void FUN_008454f0(int flag);
};

// Destructor that calls FUN_008454f0 with flag 1.
// @fnv 0x006cfac0
// src: XBOX_DEBUG_PDB 0x82949ea0
// pdb: BSScrapArray<FastNavMeshTriHandle,1024>::~BSScrapArray<FastNavMeshTriHandle,1024> | PathBuilder.obj | debug, call graph (shared callers), medium
BSScrapArray_View35::~BSScrapArray_View35()
{
    this->FUN_008454f0(1);
}

namespace fnv_006cfb20 {
extern int BSScrapArray_vftable_4; // src: EXE 0x0106c9f4 (old: DAT_0106c9f4)

struct BSSimpleArray_View261 // src: XBOX_DEBUG_PDB 0x828d1510 (old: FUN_00694de0_base)
{
    BSSimpleArray_View261();
    ~BSSimpleArray_View261();
};

struct MemoryManager_View41 // src: XBOX_RETAIL_PDB 0x8220af80 (old: FUN_00aa42e0_obj)
{
    void* __thiscall MemoryManager_GetThreadScrapHeap();
};

MemoryManager_View41* __cdecl MemoryManager_Instance();

struct BSScrapArray_View36 : BSSimpleArray_View261 // src: XBOX_RETAIL_PDB 0x824b9e60 (old: FUN_006cfb20_cls)
{
    int* vfptr;
    int unk04;
    int unk08;
    int unk0c;
    void* m_10;

    void BSSimpleArray_float_1024_InitialSetup(int a, int b);
    BSScrapArray_View36(int a, int b, void* c);
};

// Constructor: sets vfptr, stores c (or a default from FUN_00401020) in m_10, then calls FUN_006b3eb0(a, b).
// @fnv 0x006cfb20
// src: XBOX_RETAIL_PDB 0x824b9e60
// pdb: BSScrapArray<int,1024>::BSScrapArray<int,1024> | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aiReserveSize, aiInitialSize, apHeap
BSScrapArray_View36::BSScrapArray_View36(int aiArg1, int aiArg2, void* apData)
{
    vfptr = (int*)&BSScrapArray_vftable_4;
    m_10 = apData != 0 ? apData : MemoryManager_Instance()->MemoryManager_GetThreadScrapHeap();
    BSSimpleArray_float_1024_InitialSetup(aiArg1, aiArg2);
}
}  // namespace fnv_006cfb20

struct FUN_006d0540_shell
{
    virtual void vf00();
    virtual void* vf04(int value);
    virtual void vf08();
    virtual void* vf0c(void* current, int value);

    void* unk04;
    int unk08;
    int unk0c;

    void __thiscall CopyOverlappingElements30(void* newItem, void* oldItem, unsigned int count);
};

struct BSSimpleArray_View325 : public FUN_006d0540_shell // src: XBOX_DEBUG_PDB 0x8294acb0 (old: FUN_006cfe70_Class)
{
    void __thiscall BSSimpleArray_VirtualPathingNode_1024_ReallocateBuffer(int aiNewSize, int aiCopyCount);
};

// @fnv 0x006cfe70
// src: COMMUNITY 0x006cfe70
// pdb: BSSimpleArray<VirtualPathingNode,1024>::_ReallocateBuffer | PathBuilder.obj | debug, call graph, high
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
void __thiscall BSSimpleArray_View325::BSSimpleArray_VirtualPathingNode_1024_ReallocateBuffer(int aiNewSize, int aiCopyCount)
{
    if (this->unk04 != 0)
    {
        if (aiCopyCount == this->unk0c)
        {
            this->unk04 = this->vf0c(this->unk04, aiNewSize);
        }
        else
        {
            void* newItem = this->vf04(aiNewSize);
            this->CopyOverlappingElements30(newItem, this->unk04, aiCopyCount);
            FreeSimpleArrayStorage(this);
            this->unk04 = newItem;
        }
    }
    else
    {
        this->unk04 = this->vf04(aiNewSize);
        this->unk0c = aiNewSize;
    }
}

void* __cdecl operator new(unsigned int size, void* place);
void __cdecl operator delete(void* p, void* place);

struct SpawnedObject9
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;

    SpawnedObject9();
};

struct FUN_006e3c90_cls
{
    void ConstructSpawnedObjects(char* base, unsigned int count);
};

// Placement-constructs count SpawnedObject9 instances at 0x24-byte strides starting at base.
// @fnv 0x006e3c90
// pdb: BSSimpleArrayRefCounted<PathingAvoidNode,1024>::~BSSimpleArrayRefCounted<PathingAvoidNode,1024> | PathingRequest.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSSimpleArray<PathingAvoidNode,1024>::_ConstructItems
void FUN_006e3c90_cls::ConstructSpawnedObjects(char* base, unsigned int count)
{
    for (unsigned int i = 0; i < count; i++)
    {
        new (base + i * 0x24) SpawnedObject9();
    }
}

struct BSSimpleArray_View131 // src: XBOX_RETAIL_PDB 0x824ce810 (old: FUN_006e9470_Helper)
{
    void BSSimpleArray_PathingNode_1024_SetSize(unsigned int aiNewSize, int abFreeMemory);
    void* GetPathingGraphNodeAddress(int index, void* item);
};

struct PathingNode_View6 // src: XBOX_DEBUG_PDB 0x8297c990 (old: FUN_006e9470_Obj)
{
    void OperatorAssign();
};

struct BSSimpleArray_View364 // src: XBOX_RETAIL_PDB 0x824ce9a8 (old: FUN_006e9470_cls)
{
    int m_00;
    char* m_04;
    unsigned int m_08;

    void BSSimpleArray_PathingNode_1024_Copy(BSSimpleArray_View131* pHelper);
};

// @fnv 0x006e9470
// src: COMMUNITY 0x006e9470
// pdb: BSSimpleArray<PathingNode,1024>::CopyTo<1024> | PathingSolution.obj | retail, object-file run extension, low
// pdb params: aDestArray
// pdb locals: i
void BSSimpleArray_View364::BSSimpleArray_PathingNode_1024_Copy(BSSimpleArray_View131* pHelper)
{
    pHelper->BSSimpleArray_PathingNode_1024_SetSize(m_08, 1);
    for (unsigned int i = 0; i < m_08; i++)
    {
        ((PathingNode_View6*)pHelper->GetPathingGraphNodeAddress(i, m_04 + i * 60))->OperatorAssign();
    }
}

struct BSSimpleArray_View207 // src: XBOX_RETAIL_PDB 0x827e6908 (old: S_00a0d000_Class)
{
    virtual unsigned int ReserveSlotAndIncrementSize();
    virtual void* FUN_00a0d010(unsigned int size);

    void* pBuffer;
    unsigned int m_uiSize;
    unsigned int m_uiReservedSize;

    void BSSimpleArray_AddUninitialized_3(unsigned int newCapacity, unsigned int copyCount);
};

// Grows the buffer when size equals reserved size, then increments m_uiSize and returns the index of the newly added slot.
// @fnv 0x00a0d000
// src: GUESS 0x00a0d000 (confidence: medium)
unsigned int BSSimpleArray_View207::ReserveSlotAndIncrementSize()
{
    unsigned int allocationSize;
    unsigned int newCapacity;
    bool bFull2;
    struct FramePad
    {
        unsigned int unk00;
        unsigned int unk04;
        unsigned int unk08;
    };
    FramePad framePad;
    if (this->m_uiSize == this->m_uiReservedSize)
        bFull2 = true;
    else
        bFull2 = false;

    if (bFull2)
    {
        if (this->m_uiReservedSize == 0)
        {
            allocationSize = 4;
            this->pBuffer = this->FUN_00a0d010(allocationSize);
            this->m_uiReservedSize = allocationSize;
        }
        else
        {
            newCapacity = (this->m_uiReservedSize > 8) ? this->m_uiReservedSize + 8 : this->m_uiReservedSize << 1;
            this->BSSimpleArray_AddUninitialized_3(newCapacity, this->m_uiSize);
            this->m_uiReservedSize = newCapacity;
        }
    }

    this->m_uiSize++;
    return this->m_uiSize - 1;
}

struct BSSimpleArray_View112 // src: XBOX_DEBUG_PDB 0x82948ee8 (old: FUN_006cf230)
{
    virtual ~BSSimpleArray_View112();
    void Clear(bool abFree);
};

// @fnv 0x006cf230
// src: XBOX_DEBUG_PDB 0x82948ee8
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::~BSSimpleArray<NavMeshEdgeLocation,1024> | PathBuilder.obj | debug, call graph (shared callers), high
BSSimpleArray_View112::~BSSimpleArray_View112()
{
    Clear(true);
}

class ContainerBase6CF
{
  public:
    ContainerBase6CF();
    virtual ~ContainerBase6CF();

    int unk04;
    int unk08;
    int unk0C;
};

class BSScrapArray_View33 : public ContainerBase6CF // src: XBOX_RETAIL_PDB 0x824b8c88 (old: FUN_006cf780_Pool)
{
  public:
    BSScrapArray_View33(int iCapacity, int iGrowBy, ScrapHeapBuffer* pkAllocator);
    virtual ~BSScrapArray_View33();

    void Initialize(int iCapacity, int iGrowBy);

    ScrapHeapBuffer* m_pHeapAllocator;
};

// Stores the given allocator, or the memory manager's default allocator when none is given, then initializes the pool with the capacity and grow-by values.
// @fnv 0x006cf780
// src: XBOX_RETAIL_PDB 0x824b8c88
// pdb: BSScrapArray<PathBuilder::VirtualNodeSegment,1024>::_Allocate | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
BSScrapArray_View33::BSScrapArray_View33(int iCapacity, int iGrowBy, ScrapHeapBuffer* pkAllocator)
{
    m_pHeapAllocator = pkAllocator ? pkAllocator : MemoryManager::GetSingleton().GetGeneralAllocator();
    Initialize(iCapacity, iGrowBy);
}

// Destructor: clear the detailed path infos; the base list is destroyed afterwards.

class BSSimpleArray_View222 // src: XBOX_DEBUG_PDB 0x828d1558 (old: CFBC0Base)
{
  public:
    virtual ~BSSimpleArray_View222();
    int unk04;
};

class BSScrapArray_View37 : public BSSimpleArray_View222 // src: XBOX_DEBUG_PDB 0x8294a168 (old: FUN_006cfbc0)
{
  public:
    virtual ~BSScrapArray_View37();
    void Clear(bool bFree);
};

// Destructor that calls Clear(true) to free the object's resources.
// @fnv 0x006cfbc0
// src: XBOX_DEBUG_PDB 0x8294a168
// pdb: BSScrapArray<int,1024>::~BSScrapArray<int,1024> | PathBuilder.obj | debug, call graph, high
BSScrapArray_View37::~BSScrapArray_View37()
{
    Clear(true);
}

struct FUN_006e9280_Item
{
    char data[0x3c];
};
struct BSSimpleArray_View9 // src: XBOX_DEBUG_PDB 0x828f0588 (old: FUN_006e9280_shell)
{
    virtual void Unk_00();
    virtual FUN_006e9280_Item* Allocate(unsigned int ItemUpdateArray);
    FUN_006e9280_Item* m_pBuffer;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
    void BSSimpleArray_PathingNode_1024_ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
    void BSSimpleArray_PathingNode_1024__ConstructItems(FUN_006e9280_Item* apFirstAddr, unsigned int aiCount);
    void _DestructItems(FUN_006e9280_Item* apFirstAddr, unsigned int aiCount);
    void BSSimpleArray_PathingNode_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory);
};

// @fnv 0x006e9280
// src: XBOX_PDB 0x006e9280
// pdb: BSSimpleArray<PathingNode,1024>::SetSize | PathingSolution.obj | retail, object-file run extension, high
// pdb params: aiNewSize, abFreeMemory
void BSSimpleArray_View9::BSSimpleArray_PathingNode_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory)
{
    if (aiNewSize == 0)
    {
        ((PSNodeStub*)this)->BSSimpleArray_Clear(abFreeMemory);
    }
    else if (aiNewSize > m_uiCapacity)
    {
        if (m_uiCapacity == 0)
        {
            m_pBuffer = Allocate(aiNewSize);
            m_uiCapacity = aiNewSize;
        }
        else
        {
            BSSimpleArray_PathingNode_1024_ReallocateBuffer(aiNewSize, m_uiSize);
            m_uiCapacity = aiNewSize;
        }
        BSSimpleArray_PathingNode_1024__ConstructItems(&m_pBuffer[m_uiSize], aiNewSize - m_uiSize);
        m_uiSize = aiNewSize;
    }
    else if (aiNewSize < m_uiSize)
    {
        _DestructItems(&m_pBuffer[aiNewSize], m_uiSize - aiNewSize);
        m_uiSize = aiNewSize;
        if (abFreeMemory && aiNewSize <= m_uiCapacity >> 2)
        {
            BSSimpleArray_PathingNode_1024_ReallocateBuffer(aiNewSize, aiNewSize);
            m_uiCapacity = aiNewSize;
        }
    }
    else
    {
        BSSimpleArray_PathingNode_1024__ConstructItems(&m_pBuffer[m_uiSize], aiNewSize - m_uiSize);
        m_uiSize = aiNewSize;
    }
}

struct FUN_006d0420_Base
{
    virtual ~FUN_006d0420_Base();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    FUN_006d0420_Base();
};
struct BSScrapArray_View32 : FUN_006d0420_Base // src: XBOX_DEBUG_PDB 0x829495a0 (old: FUN_006cf570)
{
    void* m_pThreadAllocator;
    BSScrapArray_View32(unsigned int initialSize, unsigned int growth, void* allocator);
    virtual ~BSScrapArray_View32();
    void __thiscall BSSimpleArray_char_1024_InitialSetup(unsigned int initialSize, unsigned int growth);
};
// @fnv 0x006cf570
// src: XBOX_DEBUG_PDB 0x829495a0
// pdb: BSScrapArray<bool,1024>::BSScrapArray<bool,1024> | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aiReserveSize, aiInitialSize, apHeap
BSScrapArray_View32::BSScrapArray_View32(unsigned int initialSize, unsigned int growth, void* allocator) : FUN_006d0420_Base()
{
    m_pThreadAllocator = allocator ? allocator : MemoryManager_Instance()->MemoryManager_GetThreadScrapHeap();
    BSSimpleArray_char_1024_InitialSetup(initialSize, growth);
}

struct BSSimpleArray_View88 // src: XBOX_DEBUG_PDB 0x828ee258 (old: FUN_0069f920_Sub)
{
    void* __thiscall BSSimpleArray_PathingNode_1024_AddUninitialized();
    void* __thiscall GetPathingGraphNodeAddress(unsigned int);
};
struct PathingNode_View // src: XBOX_RETAIL_PDB 0x824c8ef0 (old: FUN_006e2280)
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38;
    PathingNode_View(int, int);
};
void* __cdecl operator new(unsigned int, void*);
void __cdecl operator delete(void*, void*);
struct PathingSolution_View2 // src: XBOX_DEBUG_PDB 0x828ea478 (old: FUN_0069f920_cls)
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    BSSimpleArray_View88 unk20;
    void* __thiscall PathingSolution_AddPathingNode(int, int);
};
// Calls unk20.FUN_006a1920 for a node, constructs PathingNode_Constructor(a, b) at the address FUN_006e8f80 returns for it, and returns the node.
// @fnv 0x0069f920
// src: COMMUNITY 0x0069f920
// pdb: PathingSolution::AddPathingNode | NavMeshPOVSearch.obj | debug, upstream name already matches, high
// pdb params: aLocation, aTangent
// pdb locals: pnode, inewNodeIndex
void* __thiscall PathingSolution_View2::PathingSolution_AddPathingNode(int aLocation, int aTangent)
{
    void* pNode = unk20.BSSimpleArray_PathingNode_1024_AddUninitialized();
    void* pPlace = unk20.GetPathingGraphNodeAddress((unsigned int)pNode);
    new (pPlace) PathingNode_View(aLocation, aTangent);
    return pNode;
}

struct FUN_009f6500
{
    char data[16];
    FUN_009f6500();
};

// Calls the FUN_009f6500 placement constructor on each 16-byte element of the arr array, count times.
// @fnv 0x009f6460
// src: XBOX_PDB 0x009f6460
// pdb: BSSimpleArray<SandBoxChoiceListItem,1024>::_ConstructItems | SandBoxPackage.obj | debug, call graph (shared callers), high
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void BSSimpleArray_View47::BSSimpleArray_SandBoxChoiceListItem_1024_ConstructItems(int apFirstAddr, int aiCount)
{
    for (unsigned int i = 0; i < (unsigned int)aiCount; ++i)
    {
        new ((void*)(apFirstAddr + i * 16)) FUN_009f6500();
    }
}
