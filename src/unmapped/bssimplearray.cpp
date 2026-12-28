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

// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern int BSSimpleArray_UNavMeshSearchNode_vtable;

struct BSSimpleArray_NavMeshSearchNode_1024
{
    int* vfptr;
    void BSSimpleArray_WeaponData_1024_InitialSetup(unsigned int maxSize, unsigned int growBy);
    BSSimpleArray_NavMeshSearchNode_1024(unsigned int aiReserveSize, unsigned int aiInitialSize);
};

// Initializes the object's vfptr to BSSimpleArray_UNavMeshSearchNode_vtable and calls InitialSetup with maxSize and growBy.
// @fnv 0x006cf9d0
// src: XBOX_DEBUG_PDB 0x006cf9d0
// pdb: BSSimpleArray<NavMeshSearchNode,1024>::BSSimpleArray<NavMeshSearchNode,1024> | PathBuilder.obj | debug, call graph, high
// pdb params: aiReserveSize, aiInitialSize
BSSimpleArray_NavMeshSearchNode_1024::BSSimpleArray_NavMeshSearchNode_1024(unsigned int aiReserveSize, unsigned int aiInitialSize) : vfptr(&BSSimpleArray_UNavMeshSearchNode_vtable)
{
    this->BSSimpleArray_WeaponData_1024_InitialSetup(aiReserveSize, aiInitialSize);
}

extern int BSSimpleArray_VPathingLocation_vtable;
struct BSSimpleArray_PathingLocation_1024
{
    void* vfptr;
    void BSSimpleArray_PathingLocation_1024__InitialSetup(int aiReserveSize, int aiInitialSize);
    BSSimpleArray_PathingLocation_1024();
};
// Sets the vtable pointer to BSSimpleArray_VPathingLocation_vtable and calls ResizeAndConstruct with 0, 0.
// @fnv 0x006cf180
// src: XBOX_DEBUG_PDB 0x006cf180
// pdb: BSSimpleArray<PathingLocation,1024>::BSSimpleArray<PathingLocation,1024> | PathBuilder.obj | debug, object-file gap fill, medium
BSSimpleArray_PathingLocation_1024::BSSimpleArray_PathingLocation_1024()
{
    vfptr = &BSSimpleArray_VPathingLocation_vtable;
    BSSimpleArray_PathingLocation_1024__InitialSetup(0, 0);
}

struct Allocate_Class_006cf250
{
    void* __thiscall AllocateBuffer(unsigned int count);
};

// Allocates count * 0x18 bytes with operator new and returns the pointer.
// @fnv 0x006cf250
// src: XBOX_DEBUG_PDB 0x006cf250
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::_Allocate | PathBuilder.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
void* __thiscall Allocate_Class_006cf250::AllocateBuffer(unsigned int count)
{
    void* buffer = operator new(count * 0x18);
    return buffer;
}

extern "C" void* __cdecl _Reallocate(void* p, unsigned int size);
struct Reallocate_Class
{
    void* __thiscall Reallocate(void* p, unsigned int n);
};
// @fnv 0x006cf280
// src: XBOX_DEBUG_PDB 0x006cf280
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::_Reallocate | PathBuilder.obj | debug, vtable slot, medium
// pdb params: apBuffer, aiNewSizeInItem
void* __thiscall Reallocate_Class::Reallocate(void* p, unsigned int n)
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

extern int BSSimpleArray_UNavMeshSearchLink_vtable;
struct BSSimpleArray_NavMeshSearchLink_1024_Dummy
{
    void BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(int, int);
};
struct BSSimpleArray_NavMeshSearchLink_1024 : BSSimpleArray_NavMeshSearchLink_1024_Dummy
{
    int* vfptr;
    BSSimpleArray_NavMeshSearchLink_1024(int aiReserveSize, int aiInitialSize);
};
// Sets the vtable pointer to BSSimpleArray_UNavMeshSearchLink_vtable and forwards maxSize and growBy to InitialSetup.
// @fnv 0x006cf9a0
// src: XBOX_DEBUG_PDB 0x006cf9a0
// pdb: BSSimpleArray<NavMeshSearchLink,1024>::BSSimpleArray<NavMeshSearchLink,1024> | PathBuilder.obj | debug, call graph, high
// pdb params: aiReserveSize, aiInitialSize
BSSimpleArray_NavMeshSearchLink_1024::BSSimpleArray_NavMeshSearchLink_1024(int aiReserveSize, int aiInitialSize)
{
    vfptr = &BSSimpleArray_UNavMeshSearchLink_vtable;
    BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(aiReserveSize, aiInitialSize);
}

extern int BSSimpleArray_UFastNavMeshTriHandle_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct BSSimpleArray_FastNavMeshTriHandle_1024
{
    int* vfptr;
    void BSSimpleArray_FastNavMeshTriHandle_1024_Destruct();
};
// @fnv 0x006cfaa0
// src: XBOX_DEBUG_PDB 0x006cfaa0
// pdb: BSSimpleArray<FastNavMeshTriHandle,1024>::~BSSimpleArray<FastNavMeshTriHandle,1024> | PathBuilder.obj | debug, call graph (shared callers), medium
void BSSimpleArray_FastNavMeshTriHandle_1024::BSSimpleArray_FastNavMeshTriHandle_1024_Destruct()
{
    vfptr = &BSSimpleArray_UFastNavMeshTriHandle_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}

struct Allocate_Class
{
    void* __thiscall AllocateBlock(int count);
};

// Allocates count * 0x30 bytes with operator new and returns the pointer.
// @fnv 0x006e91e0
// src: XBOX_DEBUG_PDB 0x006e91e0
// pdb: BSSimpleArray<VirtualPathingNode,1024>::_Allocate | PathingSolution.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
void* __thiscall Allocate_Class::AllocateBlock(int count)
{
    void* p = operator new(count * 0x30);
    return p;
}

void* __cdecl _Reallocate(void* p, unsigned int size);

struct BSSimpleArray_VirtualPathingNode_1024_View
{
    void Reallocate(void* p, unsigned int size);
};

// @fnv 0x006e9210
// src: XBOX_DEBUG_PDB 0x006e9210
// pdb: BSSimpleArray<VirtualPathingNode,1024>::_Reallocate | PathingSolution.obj | debug, vtable slot, medium
// pdb params: apBuffer, aiNewSizeInItem
void BSSimpleArray_VirtualPathingNode_1024_View::Reallocate(void* p, unsigned int auiCount)
{
    _Reallocate(p, auiCount * 0x30);
}

extern int BSSimpleArray_VPathingNode_vtable;
struct BSSimpleArray_PathingNode_1024_Class
{
    int* vfptr;
    void BSSimpleArray_PathingNode_1024_InitialSetup(int a, int b);
    BSSimpleArray_PathingNode_1024_Class();
};
// Sets the vtable pointer to BSSimpleArray_VPathingNode_vtable and calls BSSimpleArray_PathingNode_1024_InitialSetup with 0, 0.
// @fnv 0x006e9230
// src: XBOX_DEBUG_PDB 0x006e9230
// pdb: BSSimpleArray<PathingNode,1024>::BSSimpleArray<PathingNode,1024> | PathingSolution.obj | debug, object-file gap fill, medium
BSSimpleArray_PathingNode_1024_Class::BSSimpleArray_PathingNode_1024_Class()
{
    vfptr = &BSSimpleArray_VPathingNode_vtable;
    BSSimpleArray_PathingNode_1024_InitialSetup(0, 0);
}

extern int BSSimpleArray_VPathingNode_vtable;
struct PSNodeStub
{
    int* vfptr;
    void Clear(bool);
};
struct BSSimpleArray_PathingNode_1024_View : PSNodeStub
{
    void BSSimpleArray_PathingNode_1024_dtor();
};
// @fnv 0x006e9260
// src: XBOX_RETAIL_PDB 0x006e9260
// pdb: BSSimpleArray<PathingNode,1024>::~BSSimpleArray<PathingNode,1024> | PathingSolution.obj | retail, call graph (shared callers), high
void BSSimpleArray_PathingNode_1024_View::BSSimpleArray_PathingNode_1024_dtor()
{
    vfptr = (int*)&BSSimpleArray_VPathingNode_vtable;
    Clear(true);
}

// Allocates count * 0x3c bytes with operator new and returns the resulting pointer.
// @fnv 0x006e93c0
// src: XBOX_DEBUG_PDB 0x006e93c0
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

struct BSSimpleArray_PathingNode_1024
{
    void* __thiscall Reallocate_Thunk(void* p, int n);
};

// @fnv 0x006e93f0
// src: XBOX_DEBUG_PDB 0x006e93f0
// pdb: BSSimpleArray<PathingNode,1024>::_Reallocate | PathingSolution.obj | debug, vtable slot, medium
// pdb params: apBuffer, aiNewSizeInItem
void* __thiscall BSSimpleArray_PathingNode_1024::Reallocate_Thunk(void* p, int aiCount)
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

struct Append_arr
{
    int m0;
    unsigned short* pBuffer;
    unsigned int GetNextPosition();
    unsigned int Append(const unsigned short* aValue);
};
// @fnv 0x00691820
unsigned int Append_arr::Append(const unsigned short* aValue)
{
    unsigned int iElementIndex = GetNextPosition();
    ((BSSimpleArray<unsigned short, 1024>*)this)->InitializeItems((unsigned short*)((unsigned int)pBuffer + iElementIndex * 2), 1);
    pBuffer[iElementIndex] = *aValue;
    return iElementIndex;
}

struct PacketNodeRecord
{
    void DeallocateBuffer();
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
// src: XBOX_DEBUG_PDB 0x006cf1b0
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
struct BSSimpleArray_NavMeshInfo_const_1024 : PolyDetailedPathInfos
{
    virtual ~BSSimpleArray_NavMeshInfo_const_1024();
};
// Destructor that calls Clear(true) on the PolyDetailedPathInfos base.
// @fnv 0x006cf340
// src: XBOX_DEBUG_PDB 0x006cf340
// pdb: BSScrapArray<NavMeshInfo const *,1024>::~BSScrapArray<NavMeshInfo const *,1024> | PathBuilder.obj | debug, call graph (shared callers), high
BSSimpleArray_NavMeshInfo_const_1024::~BSSimpleArray_NavMeshInfo_const_1024()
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
struct BSScrapArray_TESObjectREFR_1024_View : _Mem_20a4
{
    int m_08;
    virtual ~BSScrapArray_TESObjectREFR_1024_View();
};
// @fnv 0x006cf440
// src: XBOX_DEBUG_PDB 0x006cf440
// pdb: BSScrapArray<TESObjectREFR *,1024>::~BSScrapArray<TESObjectREFR *,1024> | PathBuilder.obj | debug, call graph (shared callers), high
BSScrapArray_TESObjectREFR_1024_View::~BSScrapArray_TESObjectREFR_1024_View()
{
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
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
struct BSSimpleArray_ParentSpaceNode_1024_Add_Array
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
unsigned int BSSimpleArray_ParentSpaceNode_1024_Add_Array::BSSimpleArray_ParentSpaceNode_1024_Add(const ParentSpaceNode& aValue)
{
    unsigned int iElementIndex = ((S5460*)this)->BSSimpleArray_NiPoint3_1024_AddUninitialized();
    ((ArrHelper*)this)->ConstructParentSpaceNodes((ParentSpaceNode*)((char*)pBuffer + iElementIndex * 12), 1);
    *(ParentSpaceNode*)((char*)pBuffer + iElementIndex * 12) = aValue;
    return iElementIndex;
}

extern int _BSScrapArray__N_0EAA_vtable;
struct BSSimpleArray_TESObjectWEAP_1024
{
    virtual ~BSSimpleArray_TESObjectWEAP_1024();
    void Clear(bool);
};
struct DestroyScrapBoolArray_Class : BSSimpleArray_TESObjectWEAP_1024
{
    ~DestroyScrapBoolArray_Class();
};
// Destructor that calls Clear(true) on the base object.
// @fnv 0x006cf610
// src: GUESS 0x006cf610 (confidence: medium)
// pdb: BSScrapArray<bool,1024>::~BSScrapArray<bool,1024> | PathBuilder.obj | debug, object-file run extension, low
DestroyScrapBoolArray_Class::~DestroyScrapBoolArray_Class()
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
extern unsigned int g_navTag_010a2720;
void* __cdecl __memcpy(void* dst, const void* src, unsigned int size);
// Allocates size bytes from the allocator at this+0x10, copies GetFlags() bytes from src into it, frees src, and returns the new buffer.
// @fnv 0x006cf6a0
// src: XBOX_RETAIL_PDB 0x006cf6a0
// pdb: BSScrapArray<bool,1024>::_Reallocate | PathBuilder.obj | retail, vtable slot, high
// pdb params: apBuffer, aiNewSizeInItem
// pdb locals: pnewBuffer
template <>
unsigned char* BSScrapArray<unsigned char>::_Reallocate(unsigned char* apBuffer, unsigned int aiNewSizeInItem)
{
    void* result = m_pPoolBase->Allocate(aiNewSizeInItem, g_navTag_010a2720);
    __memcpy(result, apBuffer, reinterpret_cast<BssimplearrayOffset08View*>(this)->GetFlags());
    m_pPoolBase->Deallocate(apBuffer);
    return static_cast<unsigned char*>(result);
}

// Allocates count*4 bytes, copies GetFlags()*4 bytes from src, frees src, and returns the new buffer.
// @fnv 0x006cfc20
// src: XBOX_RETAIL_PDB 0x006cfc20
// pdb: BSScrapArray<CombatPlanNode *,1024>::_Reallocate | CombatPlanner.obj | retail, vtable slot, high
// pdb params: apBuffer, aiNewSizeInItem
// pdb locals: pnewBuffer
template <>
unsigned int* BSScrapArray<unsigned int>::_Reallocate(unsigned int* apBuffer, unsigned int aiNewSizeInItem)
{
    void* p = m_pPoolBase->Allocate(aiNewSizeInItem * 4, g_navTag_010a2720);
    __memcpy(p, apBuffer, ((BssimplearrayOffset08View*)this)->GetFlags() * 4);
    m_pPoolBase->Deallocate((void*)apBuffer);
    return static_cast<unsigned int*>(p);
}

void __cdecl Deallocate(void* p);

struct BSSimpleArray_NavMeshEdgeLocation_1024_Class
{
    void* __thiscall BSSimpleArray_TESObjectWEAP_1024_View();
};

struct ScalarDeletingDestructor_Class_006cfc80
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls BSSimpleArray_TESObjectWEAP_1024_View on this, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006cfc80
// src: EXE 0x006cfc80
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_006cfc80::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSSimpleArray_NavMeshEdgeLocation_1024_Class*)this)->BSSimpleArray_TESObjectWEAP_1024_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void* p);
struct BSScrapArray_NavMeshInfo_const_1024_View
{
    void* __thiscall BSSimpleArray_NavMeshInfo_const_1024();
};
struct BSSimpleArray_NavMeshInfo_const_1024_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSSimpleArray_NavMeshInfo_const_1024 on this, then frees this when flags has bit 0 set, and returns this.
// @fnv 0x006cfcb0
// src: EXE 0x006cfcb0
// pdb: BSScrapArray<NavMeshInfo const *,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_NavMeshInfo_const_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSScrapArray_NavMeshInfo_const_1024_View*)this)->BSSimpleArray_NavMeshInfo_const_1024();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {
struct BSScrapArray_TESObjectREFR_1024_Class
{
    void BSScrapArray_TESObjectREFR_1024_View();
};
void* __cdecl Deallocate(void*);
struct BSSimpleArray_TESObjectREFR_1024_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006cfce0
// src: EXE 0x006cfce0
// pdb: BSScrapArray<TESObjectREFR *,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_TESObjectREFR_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSScrapArray_TESObjectREFR_1024_Class*)this)->BSScrapArray_TESObjectREFR_1024_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_ScalarDeletingDestructor_006cfd10 {
void* __cdecl Deallocate(void* p);

struct DestroyVirtualNodeSegmentArray_Class_006cf820
{
    void* __thiscall DestroyVirtualNodeSegmentArray_Class();
};

struct BSSimpleArray_PathBuilder_VirtualNodeSegment_1024
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyVirtualNodeSegmentArray_Class on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x006cfd10
// src: EXE 0x006cfd10
// pdb: BSSimpleArray<PathBuilder::VirtualNodeSegment,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_PathBuilder_VirtualNodeSegment_1024::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<DestroyVirtualNodeSegmentArray_Class_006cf820*>(this)->DestroyVirtualNodeSegmentArray_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_006cfd10

void __cdecl operator delete(void* p);
struct BSSimpleArray_bool_1024
{
    void __thiscall DestroyScrapBoolArray_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyScrapBoolArray_Class, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x006cfd40
// src: EXE 0x006cfd40
// pdb: BSScrapArray<bool,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_bool_1024::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyScrapBoolArray_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct BSSimpleArray_VirtualPathingNode_1024_Copy_Class_006e9410
{
    void SetSize(int a, int b);
    void* GetB(int a, void* b);
};
struct VirtualPathingNode
{
    void VirtualPathingNode_Copy();
};
struct BSSimpleArray_VirtualPathingNode_1024_Copy_Class
{
    void __thiscall BSSimpleArray_VirtualPathingNode_1024_Copy(void* arg);
};
// @fnv 0x006e9410
// src: COMMUNITY 0x006e9410
// pdb: BSSimpleArray<VirtualPathingNode,1024>::CopyTo<1024> | PathingSolution.obj | retail, object-file run extension, low
// pdb params: aDestArray
// pdb locals: i
void __thiscall BSSimpleArray_VirtualPathingNode_1024_Copy_Class::BSSimpleArray_VirtualPathingNode_1024_Copy(void* arg)
{
    ((BSSimpleArray_VirtualPathingNode_1024_Copy_Class_006e9410*)arg)->SetSize(*(int*)((char*)this + 8), 1);
    for (unsigned int i = 0; i < *(unsigned int*)((char*)this + 8); ++i)
        ((VirtualPathingNode*)((BSSimpleArray_VirtualPathingNode_1024_Copy_Class_006e9410*)arg)->GetB(i, (char*)*(void**)((char*)this + 4) + i * 0x30))
            ->VirtualPathingNode_Copy();
}

namespace fnv_Clear {
struct DeleteString_Item
{
    int a;
};
struct BSSimpleArray_BSStringT_char_1024_DestructItems_holder
{
    void BSSimpleArray_BSStringT_char_1024_DestructItems(DeleteString_Item*, unsigned int);
};
struct Clear_holder
{
    int pad;
    DeleteString_Item* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void ClearBuffer(bool freeStorage);
};
// @fnv 0x007a1c30
// pdb: BSSimpleArray<BSStringT<char>,1024>::_DestructItems | MapMenu.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to NiXenonRenderer::ClearBuffer
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void Clear_holder::ClearBuffer(bool freeStorage)
{
    if (pBuffer)
    {
        ((BSSimpleArray_BSStringT_char_1024_DestructItems_holder*)this)->BSSimpleArray_BSStringT_char_1024_DestructItems(pBuffer, iSize);
        if (freeStorage)
        {
            FreeSimpleArrayStorage(this);
            pBuffer = 0;
            SimpleArrayStorage = 0;
        }
        iSize = 0;
    }
}
}  // namespace fnv_Clear

namespace fnv_Clear_008454f0 {
struct DestructItems_Class
{
    void DestructItems(void* p, unsigned int n);
};
struct Clear_Class_008454f0
{
    void* vfptr;
    void* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void Clear(bool freeStorage);
};
// @fnv 0x008454f0
// src: XBOX_DEBUG_PDB 0x008454f0
// pdb: BSSimpleArray<TESObjectWEAP *,1024>::Clear | CombatState.obj | debug, call graph, medium
// pdb params: abFreeMemory
void Clear_Class_008454f0::Clear(bool freeStorage)
{
    if (pBuffer)
    {
        ((DestructItems_Class*)this)->DestructItems(pBuffer, iSize);
        if (freeStorage)
        {
            FreeSimpleArrayStorage(this);
            pBuffer = 0;
            SimpleArrayStorage = 0;
        }
        iSize = 0;
    }
}
}  // namespace fnv_Clear_008454f0

void* __cdecl CopyMemoryBlock(char* dst, const char* src, unsigned int size);

struct BSSimpleArray_CombatSearchDoor_1024_View
{
    void __thiscall BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(char* apDestAddr, char* apSrcAddr, unsigned int aiCount);
};

// @fnv 0x006dc6e0
// src: XBOX_RETAIL_PDB 0x006dc6e0
// pdb: BSSimpleArray<CombatSearchDoor,1024>::_MoveItems | CombatGroup.obj | retail, call graph (shared callers), high
// pdb params: apDestAddr, apSrcAddr, aiCount
// pdb locals: i
void __thiscall BSSimpleArray_CombatSearchDoor_1024_View::BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(char* apDestAddr, char* apSrcAddr, unsigned int aiCount)
{
    if (aiCount <= 0)
        return;
    if (apDestAddr < apSrcAddr)
    {
        for (unsigned int i = 0; i < aiCount; ++i)
            CopyMemoryBlock(apDestAddr + i * 0xc, apSrcAddr + i * 0xc, 0xc);
    }
    else
    {
        if (apDestAddr > apSrcAddr)
        {
            for (int i = (int)aiCount - 1; i >= 0; --i)
                CopyMemoryBlock(apDestAddr + i * 0xc, apSrcAddr + i * 0xc, 0xc);
        }
    }
}

struct DestroyVirtualNodeSegmentArray_Class
{
    virtual ~DestroyVirtualNodeSegmentArray_Class();
};
struct DestroyScrapSegmentArray_Class : DestroyVirtualNodeSegmentArray_Class
{
    virtual ~DestroyScrapSegmentArray_Class();
};
// Destructor that calls Clear(true) on the object at this address.
// @fnv 0x006cf840
// src: GUESS 0x006cf840 (confidence: medium)
// pdb: BSScrapArray<PathBuilder::VirtualNodeSegment,1024>::_Reallocate | PathBuilder.obj | debug, object-file run extension, low
// pdb params: apBuffer, aiNewSizeInItem
// pdb locals: pnewBuffer
DestroyScrapSegmentArray_Class::~DestroyScrapSegmentArray_Class()
{
    reinterpret_cast<ConstructNavMeshArray_GlobalObject*>(this)->Clear(true);
}

struct TypeValueCount
{
    int a;
    float b;
};
struct BSSimpleArray_CombatSearchDoor_1024
{
    int* vfptr;
    TypeValueCount* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void __thiscall ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
};
// @fnv 0x006dc590
// src: XBOX_RETAIL_PDB 0x006dc590
// pdb: BSSimpleArray<CombatSearchDoor,1024>::_ReallocateBuffer | CombatGroup.obj | retail, call graph (shared callers), high
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
void __thiscall BSSimpleArray_CombatSearchDoor_1024::ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount)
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
            ((BSSimpleArray_CombatSearchDoor_1024_View*)this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems((char*)pnewBuffer, (char*)pBuffer, aiCopyCount);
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

struct DestructItems_Class
{
    void DestructItems(char* dst, unsigned int count);
};
struct BSSimpleArray_Resize_0_Class
{
    void BSSimpleArray_Resize_0(unsigned int newSize, int oldSize);
};
struct SetCapacity_Class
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
void SetCapacity_Class::BSSimpleArray_SetAllocSize(unsigned int aiReserveSize)
{
    if (aiReserveSize == SimpleArrayStorage)
    {
    }
    else
    {
        if (aiReserveSize < iSize)
        {
            ((DestructItems_Class*)this)->DestructItems(pBuffer + aiReserveSize * 32, iSize - aiReserveSize);
            iSize = aiReserveSize;
        }
        ((BSSimpleArray_Resize_0_Class*)this)->BSSimpleArray_Resize_0(aiReserveSize, iSize);
        SimpleArrayStorage = aiReserveSize;
    }
}

namespace fnv_GrowCapacity {
struct ReallocateBuffer_Class
{
    void ReallocateBuffer(unsigned int a, unsigned int b);
};
struct DestructItems_Class
{
    void DestructItems(void* p, unsigned int n);
};

struct GrowCapacity_Array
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
void GrowCapacity_Array::BSSimpleArray_TESObjectREFR_1024_SetReservedSize(unsigned int aiReserveSize)
{
    if (aiReserveSize == SimpleArrayStorage)
        return;
    if (aiReserveSize < iSize)
    {
        ((DestructItems_Class*)this)->DestructItems(pBuffer + aiReserveSize, iSize - aiReserveSize);
        iSize = aiReserveSize;
    }
    ((ReallocateBuffer_Class*)this)->ReallocateBuffer(aiReserveSize, iSize);
    SimpleArrayStorage = aiReserveSize;
}
}  // namespace fnv_GrowCapacity

namespace fnv_BSSimpleArray_Actor_1024_RemoveFast {
unsigned int __cdecl SpanIndex_0042f5a0(unsigned int, unsigned int);
struct DestructItems_Class
{
    void DestructItems(void*, unsigned int);
};
struct BSSimpleArray_BGSBodyPart_1024_View
{
    void MoveItems(char*, char*, unsigned int);
};
struct BSSimpleArray_BGSBodyPart_1024_arr
{
    int* vfptr;
    void* pBuffer;
    unsigned int iSize;
    void DestructItems(void* p, unsigned int n);
    void MoveItems(char* a, char* b, unsigned int n);
    void BSSimpleArray_Actor_1024_RemoveFast(unsigned int aiIndex, unsigned int aiHowMany);
};
// Removes aiHowMany elements at aiIndex from the buffer, shifting the trailing elements down and shrinking iSize.
// @fnv 0x009a4320
// src: XBOX_PDB 0x009a4320
// pdb: BSSimpleArray<Actor *,1024>::RemoveFast | CombatTargetMap.obj | retail, call graph, low
// pdb note: debug build links it to BSSimpleArray<unsigned int,1024>::RemoveFast
// pdb params: aiIndex, aiHowMany
// pdb locals: iitemsToMove
void BSSimpleArray_BGSBodyPart_1024_arr::BSSimpleArray_Actor_1024_RemoveFast(unsigned int aiIndex, unsigned int aiHowMany)
{
    unsigned int iitemsToMove = SpanIndex_0042f5a0(iSize - aiIndex - aiHowMany, aiHowMany);
    DestructItems((char*)pBuffer + aiIndex * 4, aiHowMany);
    MoveItems((char*)pBuffer + aiIndex * 4, (char*)pBuffer + iSize * 4 - iitemsToMove * 4, iitemsToMove);
    iSize -= aiHowMany;
}
}  // namespace fnv_BSSimpleArray_Actor_1024_RemoveFast

namespace fnv_ReallocateBuffer {
struct BSSimpleArray_NiColorA_1024_CopyItems_Class
{
    void BSSimpleArray_NiColorA_1024_CopyItems(const char*, const char*, unsigned int);
};
struct ReallocateBuffer_Class_009f6540
{
    virtual void* ReallocateBuffer_0();
    virtual void* ReallocateBuffer_1(unsigned int);
    virtual void ReallocateBuffer_2();
    virtual void* ReallocateBuffer_3(unsigned int, unsigned int);
    void* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void BSSimpleArray_TeleportLink_1024_ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
};
// @fnv 0x009f6540
// src: XBOX_RETAIL_PDB 0x009f6540
// pdb: BSSimpleArray<SandBoxChoiceListItem,1024>::_ReallocateBuffer | SandBoxPackage.obj | retail, call graph (shared callers), medium
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
void ReallocateBuffer_Class_009f6540::BSSimpleArray_TeleportLink_1024_ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount)
{
    if (pBuffer)
    {
        if (aiCopyCount == SimpleArrayStorage)
        {
            pBuffer = ReallocateBuffer_3((unsigned int)pBuffer, aiNewSize);
        }
        else
        {
            unsigned int pnewBuffer = (unsigned int)ReallocateBuffer_1(aiNewSize);
            ((BSSimpleArray_NiColorA_1024_CopyItems_Class*)this)->BSSimpleArray_NiColorA_1024_CopyItems((const char*)pnewBuffer, (const char*)pBuffer, aiCopyCount);
            FreeSimpleArrayStorage(this);
            pBuffer = (void*)pnewBuffer;
        }
    }
    else
    {
        pBuffer = ReallocateBuffer_1(aiNewSize);
        SimpleArrayStorage = aiNewSize;
    }
}
}  // namespace fnv_ReallocateBuffer

struct VisitPlacementAddresses_Class
{
    void VisitPlacementAddresses(char* p, unsigned int n);
};

struct BSScrapArray_bool_1024_Add_Class
{
    int __thiscall BSScrapArray_bool_1024_Add(const unsigned char* aValue);
};

struct BSStripPSysData
{
    int __thiscall GetNextIndex();
};

// @fnv 0x006cf520
// src: COMMUNITY 0x006cf520
// pdb: BSSimpleArray<bool,1024>::Add | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aValue
// pdb locals: iindex
int __thiscall BSScrapArray_bool_1024_Add_Class::BSScrapArray_bool_1024_Add(const unsigned char* aValue)
{
    int iVar1;
    iVar1 = ((BSStripPSysData*)this)->GetNextIndex();
    ((VisitPlacementAddresses_Class*)this)->VisitPlacementAddresses((char*)(*(int*)((char*)this + 4) + iVar1), 1);
    *(unsigned char*)(*(int*)((char*)this + 4) + iVar1) = *aValue;
    return iVar1;
}


// @fnv 0x005eee80
// src: XBOX_RETAIL_PDB 0x005eee80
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

struct BSSimpleArray_HasSufficientCapacity_Class
{
    bool BSSimpleArray_HasSufficientCapacity();
};

struct BSSimpleArray_GetOptimalCapacity_Class
{
    unsigned int BSSimpleArray_GetOptimalCapacity();
};

typedef BSSimpleArray<NavMeshEdgeReference, 1024> RemoveAt_Class;


// @fnv 0x0061bf70
// pdb: BSSimpleArray<NavMeshEdgeHandle,1024>::Remove | NavMeshObstacleCutter.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BSSimpleList<DialogueItem *>::AddTail
// pdb params: aiIndex, abShrink
// pdb locals: inewSize, pnewBuffer
template <> void BSSimpleArray<NavMeshEdgeReference, 1024>::RemoveAt(unsigned int aiIndex, bool abShrink)
{
    unsigned int inewSize;
    NavMeshEdgeReference* pnewBuffer;

    if (abShrink && reinterpret_cast<BSSimpleArray_HasSufficientCapacity_Class*>(this)->BSSimpleArray_HasSufficientCapacity())
    {
        inewSize = reinterpret_cast<BSSimpleArray_GetOptimalCapacity_Class*>(this)->BSSimpleArray_GetOptimalCapacity();
        pnewBuffer = this->_Allocate(inewSize);

        reinterpret_cast<BSSimpleArray_CombatSearchDoor_1024_View*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(reinterpret_cast<char*>(pnewBuffer),
                                                                  reinterpret_cast<char*>(this->pBuffer), aiIndex);

        reinterpret_cast<DestructItems_Class*>(this)->DestructItems(reinterpret_cast<char*>(this->pBuffer + aiIndex), 1);

        reinterpret_cast<BSSimpleArray_CombatSearchDoor_1024_View*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(reinterpret_cast<char*>(pnewBuffer + aiIndex),
                                                                  reinterpret_cast<char*>(this->pBuffer + aiIndex + 1),
                                                                  this->iSize - 1);

        FreeSimpleArrayStorage(this);

        this->pBuffer = pnewBuffer;
        this->SimpleArrayStorage = inewSize;
    }
    else
    {
        reinterpret_cast<DestructItems_Class*>(this)->DestructItems(reinterpret_cast<char*>(this->pBuffer + aiIndex), 1);

        reinterpret_cast<BSSimpleArray_CombatSearchDoor_1024_View*>(this)->BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(reinterpret_cast<char*>(this->pBuffer + aiIndex),
                                                                  reinterpret_cast<char*>(this->pBuffer + aiIndex + 1),
                                                                  this->iSize - aiIndex - 1);
    }

    --this->iSize;
}




// @fnv 0x0069cea0
// src: XBOX_DEBUG_PDB 0x0069cea0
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


extern int _BSSimpleArray_UNavMeshEdgeLocation_vtable;
struct BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup_Class
{
    void BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup(unsigned int, unsigned int);
};
struct BSSimpleArray_NavMeshEdgeLocation_1024
{
    int* vfptr;
    BSSimpleArray_NavMeshEdgeLocation_1024();
};

// @fnv 0x006cf200
// src: XBOX_DEBUG_PDB 0x006cf200
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::BSSimpleArray<NavMeshEdgeLocation,1024> | PathBuilder.obj | debug, call graph, high
BSSimpleArray_NavMeshEdgeLocation_1024::BSSimpleArray_NavMeshEdgeLocation_1024()
{
    vfptr = (int*)&_BSSimpleArray_UNavMeshEdgeLocation_vtable;
    ((BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup_Class*)this)->BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup(0, 0);
}

// @fnv 0x006cf670
// src: XBOX_DEBUG_PDB 0x006cf670
// pdb: BSScrapArray<bool,1024>::_Allocate | PathBuilder.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
template <>
// src: XBOX_PDB 0x006cf670
void* __thiscall BSScrapArray<unsigned char>::BSScrapArray_bool_1024_Allocate(unsigned int size)
{
    void* result;
    result = m_pPoolBase->Allocate(size, g_navTag_010a2720);
    return result;
}

// @fnv 0x006cf820
// src: GUESS 0x006cf820 (confidence: high)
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

struct CopyFields_Class : EH
{
    struct Location
    {
        int m_00;
        int m_04;
        int m_08;
    } m_Location;

    CopyFields_Class& CopyFields(const CopyFields_Class* aLocation);
};

// Copies the base EH part and the m_Location sub-object from aLocation into this object and returns *this.
// @fnv 0x006cf900
// src: GUESS 0x006cf900 (confidence: medium)
// pdb: FastNavMeshEdgeLocation::operator= | NavMeshPOVSearch.obj | debug, call graph, medium
// pdb params: aLocation
CopyFields_Class& CopyFields_Class::CopyFields(const CopyFields_Class* aLocation)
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

typedef BSSimpleArray<PacketNodeRecord, 1024> SetSize_Class;


// @fnv 0x006e90a0
// src: XBOX_RETAIL_PDB 0x006e90a0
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

struct BSSimpleArray_VirtualPathingNode_1024
{
    virtual ~BSSimpleArray_VirtualPathingNode_1024();
};
struct ScalarDeletingDestructor_Class : BSSimpleArray_VirtualPathingNode_1024
{
    void* ScalarDeletingDestructor_006e94d0(unsigned int flags);
};
// @fnv 0x006e94d0
// src: EXE 0x006e94d0
// pdb: BSSimpleArray<VirtualPathingNode,1024>::`scalar deleting destructor' | PathingSolution.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor_006e94d0(unsigned int flags)
{
    this->BSSimpleArray_VirtualPathingNode_1024::~BSSimpleArray_VirtualPathingNode_1024();
    if (flags & 1)
        operator delete(this);
    return this;
}

class NavMeshInfo;

// @fnv 0x006f2290
// src: XBOX_DEBUG_PDB 0x006f2290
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


struct BSSimpleArray_BGSBodyPart_1024_View
{
    void __thiscall MoveItems(char* dst, char* src, unsigned int count);
};

struct BSSimpleArray_ItemChange_1024
{
    virtual void Remove_slot0() = 0;
    virtual char* Remove_reallocate(unsigned int size) = 0;

    char* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;

    void __thiscall BSSimpleArray_HUDMainMenu_SubtitleData_1024_Remove(unsigned int aiIndex, bool abShrink);
};

// Removes the element at aiIndex from the buffer, optionally reallocating to a smaller size and shifting the remaining elements down.
// @fnv 0x006bf8f0
// src: XBOX_RETAIL_PDB 0x006bf8f0
// pdb: BSSimpleArray<ItemChange *,1024>::Remove | PlayerCharacter.obj | retail, call graph, medium
// pdb params: aiIndex, abShrink
// pdb locals: inewSize, pnewBuffer
void __thiscall BSSimpleArray_ItemChange_1024::BSSimpleArray_HUDMainMenu_SubtitleData_1024_Remove(unsigned int aiIndex, bool abShrink)
{
    unsigned int inewSize;
    char* pnewBuffer;

    if (abShrink && reinterpret_cast<BSSimpleArray_HasSufficientCapacity_Class*>(this)->BSSimpleArray_HasSufficientCapacity())
    {
        inewSize = reinterpret_cast<BSSimpleArray_GetOptimalCapacity_Class*>(this)->BSSimpleArray_GetOptimalCapacity();
        pnewBuffer = Remove_reallocate(inewSize);

        reinterpret_cast<BSSimpleArray_BGSBodyPart_1024_View*>(this)->MoveItems(pnewBuffer, pBuffer, aiIndex);

        reinterpret_cast<DestructItems_Class*>(this)->DestructItems(pBuffer + aiIndex * 4, 1);

        reinterpret_cast<BSSimpleArray_BGSBodyPart_1024_View*>(this)->MoveItems(pnewBuffer + aiIndex * 4, pBuffer + aiIndex * 4 + 4,
                                                                  iSize - 1);

        FreeSimpleArrayStorage(this);

        pBuffer = pnewBuffer;
        SimpleArrayStorage = inewSize;
    }
    else
    {
        reinterpret_cast<DestructItems_Class*>(this)->DestructItems(pBuffer + aiIndex * 4, 1);

        reinterpret_cast<BSSimpleArray_BGSBodyPart_1024_View*>(this)->MoveItems(pBuffer + aiIndex * 4, pBuffer + aiIndex * 4 + 4,
                                                                  iSize - aiIndex - 1);
    }

    iSize--;
}

struct MoveItems_Class
{
    void BSSimpleArray_PathingNode_1024_CopyItems(char* apDestAddr, char* apSrcAddr, unsigned int aiCount);
};

// @fnv 0x006cf000
// src: XBOX_DEBUG_PDB 0x006cf000
// pdb: BSSimpleArray<PathingNode,1024>::Remove | PathBuilder.obj | debug, call graph (shared callers), high
// pdb params: aiIndex, abShrink
// pdb locals: inewSize, pnewBuffer
template <>
void BSSimpleArray<PathingGraphNode, 1024>::RemoveAt(unsigned int aiIndex, bool abShrink)
{
    PathingGraphNode* newBuffer;

    if (abShrink && reinterpret_cast<BSSimpleArray_HasSufficientCapacity_Class*>(this)->BSSimpleArray_HasSufficientCapacity())
    {
        unsigned int newSize = reinterpret_cast<BSSimpleArray_GetOptimalCapacity_Class*>(this)->BSSimpleArray_GetOptimalCapacity();
        newBuffer = this->_Allocate(newSize);

        reinterpret_cast<MoveItems_Class*>(this)->BSSimpleArray_PathingNode_1024_CopyItems(reinterpret_cast<char*>(newBuffer),
                                                                  reinterpret_cast<char*>(this->pBuffer), aiIndex);

        ReleaseElements(this->pBuffer + aiIndex, 1);

        reinterpret_cast<MoveItems_Class*>(this)->BSSimpleArray_PathingNode_1024_CopyItems(reinterpret_cast<char*>(newBuffer + aiIndex),
                                                                  reinterpret_cast<char*>(this->pBuffer + aiIndex + 1),
                                                                  this->iSize - 1);

        FreeSimpleArrayStorage(this);

        this->pBuffer = newBuffer;
        this->SimpleArrayStorage = newSize;
    }
    else
    {
        ReleaseElements(this->pBuffer + aiIndex, 1);

        reinterpret_cast<MoveItems_Class*>(this)->BSSimpleArray_PathingNode_1024_CopyItems(reinterpret_cast<char*>(this->pBuffer + aiIndex),
                                                                  reinterpret_cast<char*>(this->pBuffer + aiIndex + 1),
                                                                  this->iSize - aiIndex - 1);
    }

    this->iSize = this->iSize - 1;
}

struct BSSimpleArray_PathingAvoidNode_1024_S5460_FUN_Helper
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
            ((BSSimpleArray_PathingAvoidNode_1024_S5460_FUN_Helper*)this)->BSSimpleArray_PathingAvoidNode_1024_ReallocateBuffer(aiNewSize, iSize);
            SimpleArrayStorage = aiNewSize;
        }

        InitializeItems(pBuffer + iSize, aiNewSize - iSize);
        iSize = aiNewSize;
    }
    else
    {
        if (aiNewSize < iSize)
        {
            ((DestructItems_Class*)this)->DestructItems((char*)(pBuffer + aiNewSize), iSize - aiNewSize);
            iSize = aiNewSize;

            if (abFreeMemory && aiNewSize <= SimpleArrayStorage / 4)
            {
                ((BSSimpleArray_PathingAvoidNode_1024_S5460_FUN_Helper*)this)->BSSimpleArray_PathingAvoidNode_1024_ReallocateBuffer(aiNewSize, aiNewSize);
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

struct BSSimpleArray_SandBoxChoiceListItem_1024_Helper
{
    void __thiscall BSSimpleArray_TeleportLink_1024_ReallocateBuffer(unsigned int, unsigned int);
};

struct BSSimpleArray_SandBoxChoiceListItem_1024_View
{
    void __thiscall BSSimpleArray_SandBoxChoiceListItem_1024_ConstructItems(int, int);
};

struct BSSimpleArray_SandBoxChoiceListItem_1024
{
    virtual void SetSize_v0();
    virtual void* SetSize_v1(unsigned int);

    char* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;

    void BSSimpleArray_SandBoxChoiceListItem_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory);
};

// @fnv 0x009f6200
// src: XBOX_DEBUG_PDB 0x009f6200
// pdb: BSSimpleArray<SandBoxChoiceListItem,1024>::SetSize | SandBoxPackage.obj | debug, call graph, high
// pdb params: aiNewSize, abFreeMemory
void BSSimpleArray_SandBoxChoiceListItem_1024::BSSimpleArray_SandBoxChoiceListItem_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory)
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
            pBuffer = static_cast<char*>(SetSize_v1(aiNewSize));
            SimpleArrayStorage = aiNewSize;
        }
        else
        {
            reinterpret_cast<BSSimpleArray_SandBoxChoiceListItem_1024_Helper*>(this)->BSSimpleArray_TeleportLink_1024_ReallocateBuffer(aiNewSize, iSize);
            SimpleArrayStorage = aiNewSize;
        }

        reinterpret_cast<BSSimpleArray_SandBoxChoiceListItem_1024_View*>(this)->BSSimpleArray_SandBoxChoiceListItem_1024_ConstructItems(reinterpret_cast<int>(pBuffer + iSize * 16),
                                                          static_cast<int>(aiNewSize - iSize));
        iSize = aiNewSize;
    }
    else if (aiNewSize < iSize)
    {
        reinterpret_cast<DestructItems_Class*>(this)->DestructItems(pBuffer + aiNewSize * 16, iSize - aiNewSize);
        iSize = aiNewSize;

        if (abFreeMemory && aiNewSize <= (SimpleArrayStorage >> 2))
        {
            reinterpret_cast<BSSimpleArray_SandBoxChoiceListItem_1024_Helper*>(this)->BSSimpleArray_TeleportLink_1024_ReallocateBuffer(aiNewSize, aiNewSize);
            SimpleArrayStorage = aiNewSize;
        }
    }
    else
    {
        reinterpret_cast<BSSimpleArray_SandBoxChoiceListItem_1024_View*>(this)->BSSimpleArray_SandBoxChoiceListItem_1024_ConstructItems(reinterpret_cast<int>(pBuffer + iSize * 16),
                                                          static_cast<int>(aiNewSize - iSize));
        iSize = aiNewSize;
    }
}

struct BSSimpleArray_NiPoint3_1024_Elem
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
};

struct BSSimpleArray_NiPoint3_1024_Dst
{
    void SetSize(unsigned int count, int flag);
    BSSimpleArray_NiPoint3_1024_Elem* GetAt_006a1440(unsigned int index);
};

struct BSSimpleArray_NiPoint3_1024
{
    int m_00;
    BSSimpleArray_NiPoint3_1024_Elem* m_04;
    unsigned int m_08;

    void CopyElementsTo(BSSimpleArray_NiPoint3_1024_Dst* aDestArray);
};

// @fnv 0x0069cfe0
// src: XBOX_RETAIL_PDB 0x0069cfe0
// pdb: BSSimpleArray<NiPoint3,1024>::CopyTo<1024> | NavMeshBounds.obj | retail, call graph (shared callers), high
// pdb params: aDestArray
// pdb locals: i
void BSSimpleArray_NiPoint3_1024::CopyElementsTo(BSSimpleArray_NiPoint3_1024_Dst* aDestArray)
{
    aDestArray->SetSize(this->m_08, 1);
    for (unsigned int i = 0; i < this->m_08; i++)
    {
        *aDestArray->GetAt_006a1440(i) = *(this->m_04 + i);
    }
}

struct BSSimpleArray_BGSBodyPart_1024
{
    void* m_vftable;
    unsigned int m_uiItemCount;
    unsigned int m_pRayCursor;
    unsigned int m_flags;
    BSSimpleArray_BGSBodyPart_1024();
    ~BSSimpleArray_BGSBodyPart_1024();
};

extern int _BSScrapArray_PBVNavMeshInfo_vtable;

struct HeapProvider
{
    void* GetThreadScrapHeap();
};

HeapProvider* __cdecl MemoryManager_Instance();

struct BSScrapArray_NavMeshInfo_const_1024 : BSSimpleArray_BGSBodyPart_1024
{
    void* m_pStreamAllocator;
    BSScrapArray_NavMeshInfo_const_1024(int aiReserveSize, int aiInitialSize, void* apHeap);
    void BSSimpleArray_float_1024_InitialSetup(int first, int second);
};

// Sets the vtable, stores heap or a default heap from MemoryManager_Instance, then calls BSSimpleArray_float_1024_InitialSetup with first and second.
// @fnv 0x006cf2a0
// src: XBOX_DEBUG_PDB 0x006cf2a0
// pdb: BSScrapArray<NavMeshInfo const *,1024>::BSScrapArray<NavMeshInfo const *,1024> | PathBuilder.obj | debug, call graph, high
// pdb params: aiReserveSize, aiInitialSize, apHeap
BSScrapArray_NavMeshInfo_const_1024::BSScrapArray_NavMeshInfo_const_1024(int aiReserveSize, int aiInitialSize, void* apHeap)
{
    m_vftable = &_BSScrapArray_PBVNavMeshInfo_vtable;
    m_pStreamAllocator = apHeap ? apHeap : MemoryManager_Instance()->GetThreadScrapHeap();
    BSSimpleArray_float_1024_InitialSetup(aiReserveSize, aiInitialSize);
}

namespace fnv_BSScrapArray_TESObjectREFR_1024 {
struct DefaultPathSource
{
    void* GetThreadScrapHeap();
};
DefaultPathSource* __cdecl MemoryManager_Instance();
struct BSSimpleArray_TESObjectREFR_1024
{
    BSSimpleArray_TESObjectREFR_1024();
    virtual ~BSSimpleArray_TESObjectREFR_1024();
};
struct BSScrapArray_TESObjectREFR_1024 : BSSimpleArray_TESObjectREFR_1024
{
    int unk04;
    int unk08;
    int unk0c;
    void* unk10;
    BSScrapArray_TESObjectREFR_1024(int aiReserveSize, int aiInitialSize, void* apHeap);
    virtual ~BSScrapArray_TESObjectREFR_1024();
    void BSSimpleArray_float_1024_InitialSetup(int arg1, int arg2);
};
// @fnv 0x006cf3a0
// src: XBOX_DEBUG_PDB 0x006cf3a0
// pdb: BSScrapArray<TESObjectREFR *,1024>::BSScrapArray<TESObjectREFR *,1024> | PathBuilder.obj | debug, call graph, high
// pdb params: aiReserveSize, aiInitialSize, apHeap
BSScrapArray_TESObjectREFR_1024::BSScrapArray_TESObjectREFR_1024(int aiReserveSize, int aiInitialSize, void* apHeap) : BSSimpleArray_TESObjectREFR_1024()
{
    unk10 = apHeap ? apHeap : MemoryManager_Instance()->GetThreadScrapHeap();
    BSSimpleArray_float_1024_InitialSetup(aiReserveSize, aiInitialSize);
}
}  // namespace fnv_BSScrapArray_TESObjectREFR_1024

struct Find_Class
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
int Find_Class::FindIndexIf(int aiValue, unsigned int start, bool (*pred)(int, int))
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
    void CopyFields();
};

struct BSSimpleArray_NavMeshEdgeLocation_1024_View
{
    int unk00;
    ItemRaw* pItems;
    unsigned int iCount;

    void ProcessItems(ParamHost* aDestArray);
};

// Calls Prepare with iCount and 1, then for each item calls ProcessItem and invokes CopyFields on the result.
// @fnv 0x006cf8a0
// src: XBOX_DEBUG_PDB 0x006cf8a0
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::CopyTo<1024> | PathBuilder.obj | debug, call graph (shared callers), high
// pdb params: aDestArray
// pdb locals: i
void BSSimpleArray_NavMeshEdgeLocation_1024_View::ProcessItems(ParamHost* aDestArray)
{
    aDestArray->Prepare(iCount, 1);
    for (unsigned int i = 0; i < iCount; i++)
    {
        ((ItemFinish*)aDestArray->ProcessItem(i, &pItems[i]))->CopyFields();
    }
}

struct BSSimpleArray_PathingLocation_1024_Item
{
    void Apply();
};

struct BSSimpleArray_PathingLocation_1024_Owner
{
    void ResizeArrayStorage(unsigned int count, int flag);
    BSSimpleArray_PathingLocation_1024_Item* GetAt_00691750(unsigned int index, char* pItem);
};

struct BSSimpleArray_PathingLocation_1024_View
{
    int unk00;
    char* m_04;
    unsigned int m_08;

    void BSSimpleArray_CopyTo_0(BSSimpleArray_PathingLocation_1024_Owner* aDestArray);
};

// @fnv 0x006cf940
// src: XBOX_DEBUG_PDB 0x006cf940
// pdb: BSSimpleArray<PathingLocation,1024>::CopyTo<1024> | PathBuilder.obj | debug, call graph, high
// pdb params: aDestArray
// pdb locals: i
void BSSimpleArray_PathingLocation_1024_View::BSSimpleArray_CopyTo_0(BSSimpleArray_PathingLocation_1024_Owner* aDestArray)
{
    aDestArray->ResizeArrayStorage(this->m_08, 1);
    for (unsigned int i = 0; i < this->m_08; ++i)
    {
        aDestArray->GetAt_00691750(i, this->m_04 + i * 0x28)->Apply();
    }
}

namespace fnv_ConstructScrapTriHandleArray {
extern int _BSScrapArray_UFastNavMeshTriHandle_vtable;

class ConstructScrapTriHandleArray_base
{
  public:
    virtual void v00();
    int m_04;
    int m_08;
    int m_0c;

    ConstructScrapTriHandleArray_base();
    ~ConstructScrapTriHandleArray_base();
};

struct MemoryManager_View
{
    int GetThreadScrapHeap();
};

void* __cdecl MemoryManager_Instance();

class ConstructScrapTriHandleArray_Class : public ConstructScrapTriHandleArray_base
{
  public:
    int m_10;

    void BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(int a, int b);

    ConstructScrapTriHandleArray_Class(int a1, int a2, int a3);
};

// Sets m_10 to a3, or to the result of GetThreadScrapHeap when a3 is zero, then calls BSSimpleArray_NavMeshTriHandle_1024_InitialSetup with a1 and a2.
// @fnv 0x006cfa00
// src: GUESS 0x006cfa00 (confidence: high)
// pdb: BSScrapArray<FastNavMeshTriHandle,1024>::BSScrapArray<FastNavMeshTriHandle,1024> | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aiReserveSize, aiInitialSize, apHeap
ConstructScrapTriHandleArray_Class::ConstructScrapTriHandleArray_Class(int aiFirst, int aiSecond, int aiValue)
{
    m_10 = (aiValue != 0) ? aiValue : ((MemoryManager_View*)MemoryManager_Instance())->GetThreadScrapHeap();
    BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(aiFirst, aiSecond);
}
}  // namespace fnv_ConstructScrapTriHandleArray

struct BSScrapArray_FastNavMeshTriHandle_1024_base
{
    int* vfptr;
    virtual ~BSScrapArray_FastNavMeshTriHandle_1024_base();
};

struct BSScrapArray_FastNavMeshTriHandle_1024_Class : BSScrapArray_FastNavMeshTriHandle_1024_base
{
    virtual ~BSScrapArray_FastNavMeshTriHandle_1024_Class();
    void Clear_Class_008454f0(int flag);
};

// Destructor that calls Clear_Class_008454f0 with flag 1.
// @fnv 0x006cfac0
// src: XBOX_DEBUG_PDB 0x006cfac0
// pdb: BSScrapArray<FastNavMeshTriHandle,1024>::~BSScrapArray<FastNavMeshTriHandle,1024> | PathBuilder.obj | debug, call graph (shared callers), medium
BSScrapArray_FastNavMeshTriHandle_1024_Class::~BSScrapArray_FastNavMeshTriHandle_1024_Class()
{
    this->Clear_Class_008454f0(1);
}

namespace fnv_ConstructScrapIntArray {
extern int _BSScrapArray_H_0EAA_vtable;

struct BSSimpleArray_int_1024_base
{
    BSSimpleArray_int_1024_base();
    ~BSSimpleArray_int_1024_base();
};

struct GetThreadScrapHeap_Class
{
    void* __thiscall GetThreadScrapHeap();
};

GetThreadScrapHeap_Class* __cdecl MemoryManager_Instance();

struct ConstructScrapIntArray_Class : BSSimpleArray_int_1024_base
{
    int* vfptr;
    int unk04;
    int unk08;
    int unk0c;
    void* m_10;

    void BSSimpleArray_float_1024_InitialSetup(int a, int b);
    ConstructScrapIntArray_Class(int a, int b, void* c);
};

// Constructor: sets vfptr, stores c (or a default from MemoryManager_Instance) in m_10, then calls BSSimpleArray_float_1024_InitialSetup(a, b).
// @fnv 0x006cfb20
// src: GUESS 0x006cfb20 (confidence: high)
// pdb: BSScrapArray<int,1024>::BSScrapArray<int,1024> | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aiReserveSize, aiInitialSize, apHeap
ConstructScrapIntArray_Class::ConstructScrapIntArray_Class(int aiArg1, int aiArg2, void* apData)
{
    vfptr = (int*)&_BSScrapArray_H_0EAA_vtable;
    m_10 = apData != 0 ? apData : MemoryManager_Instance()->GetThreadScrapHeap();
    BSSimpleArray_float_1024_InitialSetup(aiArg1, aiArg2);
}
}  // namespace fnv_ConstructScrapIntArray

struct CopyOverlappingElements30_Class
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

struct ReallocateBuffer_Class_006cfe70 : public CopyOverlappingElements30_Class
{
    void __thiscall BSSimpleArray_VirtualPathingNode_1024_ReallocateBuffer(int aiNewSize, int aiCopyCount);
};

// @fnv 0x006cfe70
// src: XBOX_DEBUG_PDB 0x006cfe70
// pdb: BSSimpleArray<VirtualPathingNode,1024>::_ReallocateBuffer | PathBuilder.obj | debug, call graph, high
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
void __thiscall ReallocateBuffer_Class_006cfe70::BSSimpleArray_VirtualPathingNode_1024_ReallocateBuffer(int aiNewSize, int aiCopyCount)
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

struct InitializeItems_Class
{
    void ConstructSpawnedObjects(char* base, unsigned int count);
};

// Placement-constructs count SpawnedObject9 instances at 0x24-byte strides starting at base.
// @fnv 0x006e3c90
// pdb: BSSimpleArrayRefCounted<PathingAvoidNode,1024>::~BSSimpleArrayRefCounted<PathingAvoidNode,1024> | PathingRequest.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSSimpleArray<PathingAvoidNode,1024>::_ConstructItems
void InitializeItems_Class::ConstructSpawnedObjects(char* base, unsigned int count)
{
    for (unsigned int i = 0; i < count; i++)
    {
        new (base + i * 0x24) SpawnedObject9();
    }
}

struct BSSimpleArray_PathingNode_1024_Helper
{
    void BSSimpleArray_PathingNode_1024_SetSize(unsigned int aiNewSize, int abFreeMemory);
    void* GetPathingGraphNodeAddress(int index, void* item);
};

struct BSSimpleArray_PathingNode_1024_Copy_Class
{
    void CopyAssignPathingNode();
};

struct BSSimpleArray_PathingNode_1024_Copy_Class_006e9470
{
    int m_00;
    char* m_04;
    unsigned int m_08;

    void BSSimpleArray_PathingNode_1024_Copy(BSSimpleArray_PathingNode_1024_Helper* pHelper);
};

// @fnv 0x006e9470
// src: COMMUNITY 0x006e9470
// pdb: BSSimpleArray<PathingNode,1024>::CopyTo<1024> | PathingSolution.obj | retail, object-file run extension, low
// pdb params: aDestArray
// pdb locals: i
void BSSimpleArray_PathingNode_1024_Copy_Class_006e9470::BSSimpleArray_PathingNode_1024_Copy(BSSimpleArray_PathingNode_1024_Helper* pHelper)
{
    pHelper->BSSimpleArray_PathingNode_1024_SetSize(m_08, 1);
    for (unsigned int i = 0; i < m_08; i++)
    {
        ((BSSimpleArray_PathingNode_1024_Copy_Class*)pHelper->GetPathingGraphNodeAddress(i, m_04 + i * 60))->CopyAssignPathingNode();
    }
}

struct ReserveIndex_Class
{
    virtual unsigned int ReserveSlotAndIncrementSize();
    virtual void* AllocateBuffer_00a0d010(unsigned int size);

    void* pBuffer;
    unsigned int m_uiSize;
    unsigned int m_uiReservedSize;

    void ReallocateStorage(unsigned int newCapacity, unsigned int copyCount);
};

// Grows the buffer when size equals reserved size, then increments m_uiSize and returns the index of the newly added slot.
// @fnv 0x00a0d000
// src: GUESS 0x00a0d000 (confidence: medium)
unsigned int ReserveIndex_Class::ReserveSlotAndIncrementSize()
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
            this->pBuffer = this->AllocateBuffer_00a0d010(allocationSize);
            this->m_uiReservedSize = allocationSize;
        }
        else
        {
            newCapacity = (this->m_uiReservedSize > 8) ? this->m_uiReservedSize + 8 : this->m_uiReservedSize << 1;
            this->ReallocateStorage(newCapacity, this->m_uiSize);
            this->m_uiReservedSize = newCapacity;
        }
    }

    this->m_uiSize++;
    return this->m_uiSize - 1;
}

struct BSSimpleArray_TESObjectWEAP_1024_View
{
    virtual ~BSSimpleArray_TESObjectWEAP_1024_View();
    void Clear(bool abFree);
};

// @fnv 0x006cf230
// src: XBOX_DEBUG_PDB 0x006cf230
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::~BSSimpleArray<NavMeshEdgeLocation,1024> | PathBuilder.obj | debug, call graph (shared callers), high
BSSimpleArray_TESObjectWEAP_1024_View::~BSSimpleArray_TESObjectWEAP_1024_View()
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

class BSSimpleArray_NavMeshSearchLink_1024_Pool : public ContainerBase6CF
{
  public:
    BSSimpleArray_NavMeshSearchLink_1024_Pool(int iCapacity, int iGrowBy, ScrapHeapBuffer* pkAllocator);
    virtual ~BSSimpleArray_NavMeshSearchLink_1024_Pool();

    void Initialize(int iCapacity, int iGrowBy);

    ScrapHeapBuffer* m_pHeapAllocator;
};

// Stores the given allocator, or the memory manager's default allocator when none is given, then initializes the pool with the capacity and grow-by values.
// @fnv 0x006cf780
// src: GUESS 0x006cf780 (confidence: medium)
// pdb: BSScrapArray<PathBuilder::VirtualNodeSegment,1024>::_Allocate | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
BSSimpleArray_NavMeshSearchLink_1024_Pool::BSSimpleArray_NavMeshSearchLink_1024_Pool(int iCapacity, int iGrowBy, ScrapHeapBuffer* pkAllocator)
{
    m_pHeapAllocator = pkAllocator ? pkAllocator : MemoryManager::GetSingleton().GetGeneralAllocator();
    Initialize(iCapacity, iGrowBy);
}

// Destructor: clear the detailed path infos; the base list is destroyed afterwards.

class CFBC0Base
{
  public:
    virtual ~CFBC0Base();
    int unk04;
};

class BSScrapArray_int_1024_Class : public CFBC0Base
{
  public:
    virtual ~BSScrapArray_int_1024_Class();
    void Clear(bool bFree);
};

// Destructor that calls Clear(true) to free the object's resources.
// @fnv 0x006cfbc0
// src: XBOX_DEBUG_PDB 0x006cfbc0
// pdb: BSScrapArray<int,1024>::~BSScrapArray<int,1024> | PathBuilder.obj | debug, call graph, high
BSScrapArray_int_1024_Class::~BSScrapArray_int_1024_Class()
{
    Clear(true);
}

struct BSSimpleArray_PathingNode_1024_Item
{
    char data[0x3c];
};
struct SetSize_Class_006e9280
{
    virtual void Unk_00();
    virtual BSSimpleArray_PathingNode_1024_Item* Allocate(unsigned int ItemUpdateArray);
    BSSimpleArray_PathingNode_1024_Item* m_pBuffer;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
    void BSSimpleArray_PathingNode_1024_ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
    void BSSimpleArray_PathingNode_1024__ConstructItems(BSSimpleArray_PathingNode_1024_Item* apFirstAddr, unsigned int aiCount);
    void DestructItems(BSSimpleArray_PathingNode_1024_Item* apFirstAddr, unsigned int aiCount);
    void BSSimpleArray_PathingNode_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory);
};

// @fnv 0x006e9280
// src: XBOX_RETAIL_PDB 0x006e9280
// pdb: BSSimpleArray<PathingNode,1024>::SetSize | PathingSolution.obj | retail, object-file run extension, high
// pdb params: aiNewSize, abFreeMemory
void SetSize_Class_006e9280::BSSimpleArray_PathingNode_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory)
{
    if (aiNewSize == 0)
    {
        ((PSNodeStub*)this)->Clear(abFreeMemory);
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
        DestructItems(&m_pBuffer[aiNewSize], m_uiSize - aiNewSize);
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

struct ConstructByteArray_Base
{
    virtual ~ConstructByteArray_Base();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    ConstructByteArray_Base();
};
struct ConstructScrapBoolArray_Class : ConstructByteArray_Base
{
    void* m_pThreadAllocator;
    ConstructScrapBoolArray_Class(unsigned int initialSize, unsigned int growth, void* allocator);
    virtual ~ConstructScrapBoolArray_Class();
    void __thiscall BSSimpleArray_char_1024_InitialSetup(unsigned int initialSize, unsigned int growth);
};
// @fnv 0x006cf570
// src: GUESS 0x006cf570 (confidence: high)
// pdb: BSScrapArray<bool,1024>::BSScrapArray<bool,1024> | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aiReserveSize, aiInitialSize, apHeap
ConstructScrapBoolArray_Class::ConstructScrapBoolArray_Class(unsigned int initialSize, unsigned int growth, void* allocator) : ConstructByteArray_Base()
{
    m_pThreadAllocator = allocator ? allocator : MemoryManager_Instance()->GetThreadScrapHeap();
    BSSimpleArray_char_1024_InitialSetup(initialSize, growth);
}

struct BSSimpleArray_PathingNode_1024_Sub
{
    void* __thiscall BSSimpleArray_PathingNode_1024_AddUninitialized();
    void* __thiscall GetPathingGraphNodeAddress(unsigned int);
};
struct ConstructLocationWithPoint_Class
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38;
    ConstructLocationWithPoint_Class(int, int);
};
void* __cdecl operator new(unsigned int, void*);
void __cdecl operator delete(void*, void*);
struct PathingSolution_View
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    BSSimpleArray_PathingNode_1024_Sub unk20;
    void* __thiscall PathingSolution_AddPathingNode(int, int);
};
// Calls unk20.AddUninitialized for a node, constructs ConstructLocationWithPoint_Class(a, b) at the address GetPathingGraphNodeAddress returns for it, and returns the node.
// @fnv 0x0069f920
// src: XBOX_DEBUG_PDB 0x0069f920
// pdb: PathingSolution::AddPathingNode | NavMeshPOVSearch.obj | debug, upstream name already matches, high
// pdb params: aLocation, aTangent
// pdb locals: pnode, inewNodeIndex
void* __thiscall PathingSolution_View::PathingSolution_AddPathingNode(int aLocation, int aTangent)
{
    void* pNode = unk20.BSSimpleArray_PathingNode_1024_AddUninitialized();
    void* pPlace = unk20.GetPathingGraphNodeAddress((unsigned int)pNode);
    new (pPlace) ConstructLocationWithPoint_Class(aLocation, aTangent);
    return pNode;
}

struct ConstructSandBoxChoiceItem_Class
{
    char data[16];
    ConstructSandBoxChoiceItem_Class();
};

// Calls the ConstructSandBoxChoiceItem_Class placement constructor on each 16-byte element of the arr array, count times.
// @fnv 0x009f6460
// src: XBOX_DEBUG_PDB 0x009f6460
// pdb: BSSimpleArray<SandBoxChoiceListItem,1024>::_ConstructItems | SandBoxPackage.obj | debug, call graph (shared callers), high
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void BSSimpleArray_SandBoxChoiceListItem_1024_View::BSSimpleArray_SandBoxChoiceListItem_1024_ConstructItems(int apFirstAddr, int aiCount)
{
    for (unsigned int i = 0; i < (unsigned int)aiCount; ++i)
    {
        new ((void*)(apFirstAddr + i * 16)) ConstructSandBoxChoiceItem_Class();
    }
}
