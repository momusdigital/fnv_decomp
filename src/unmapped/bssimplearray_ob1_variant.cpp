#include "../../include/BSSimpleArray.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiPoint3.h"
#include "../../include/PathingLocation.h"
#include "../../include/BSScrapArray.h"
#include "../../include/PathingAvoidNode.h"
#include "../../include/PathBuilderDetailedPathInfos.h"
#include "../../include/PathingGraphNode.h"

// src/unmapped/bssimplearray_ob1_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/unmapped/bssimplearray.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
extern int BSSimpleArray_UNavMeshSearchNode_vtable;
struct BSSimpleArray_NavMeshSearchNode_1024
{
    int* vfptr;
    void BSSimpleArray_WeaponData_1024_InitialSetup(unsigned int maxSize, unsigned int growBy);
    BSSimpleArray_NavMeshSearchNode_1024(unsigned int aiReserveSize, unsigned int aiInitialSize);
};
extern int BSSimpleArray_VPathingLocation_vtable;
struct BSSimpleArray_PathingLocation_1024
{
    void* vfptr;
    void BSSimpleArray_PathingLocation_1024__InitialSetup(int aiReserveSize, int aiInitialSize);
    BSSimpleArray_PathingLocation_1024();
};
struct Allocate_Class_006cf250
{
    void* __thiscall AllocateBuffer(unsigned int count);
};
extern "C" void* __cdecl _Reallocate(void* p, unsigned int size);
struct Reallocate_Class
{
    void* __thiscall Reallocate(void* p, unsigned int n);
};
bool AreBytesEqual(const unsigned char* a, const unsigned char* b);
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
struct Allocate_Class
{
    void* __thiscall AllocateBlock(int count);
};
void* __cdecl _Reallocate(void* p, unsigned int size);
struct BSSimpleArray_VirtualPathingNode_1024_View
{
    void Reallocate(void* p, unsigned int size);
};
extern int BSSimpleArray_VPathingNode_vtable;
struct BSSimpleArray_PathingNode_1024_Class
{
    int* vfptr;
    void BSSimpleArray_PathingNode_1024_InitialSetup(int a, int b);
    BSSimpleArray_PathingNode_1024_Class();
};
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
void* __cdecl Reallocate(void* p, int size);
struct BSSimpleArray_PathingNode_1024
{
    void* __thiscall Reallocate_Thunk(void* p, int n);
};
struct PacketNodeRecord
{
    void DeallocateBuffer();
};
struct PathingLocationArray
{
    void* m_pBase;
    void* m_pItems;
    unsigned int m_uiCount;
    void ConstructItems(PathingLocation* apFirstAddr, unsigned int aiCount);
    unsigned int AppendSlot();
    unsigned int BSSimpleArray_PathingLocation_1024_Add(const PathingLocation& aValue);
};
struct BSSimpleArray_NavMeshInfo_const_1024 : PathBuilderDetailedPathInfos
{
    virtual ~BSSimpleArray_NavMeshInfo_const_1024();
};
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
// pdb: structure ScrapHeapBuffer, size 0x8 (here 0x1), 2 members
struct ScrapHeapBuffer
{
    void* Allocate(unsigned int, unsigned int);
    void Deallocate(void*);
};
// Exe 0x00a0d0c0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BssimplearrayOffset08View
{
    unsigned int GetFlags();
};
extern unsigned int g_navTag_010a2720;
void* __cdecl __memcpy(void* dst, const void* src, unsigned int size);
struct BSScrapArray_bool_1024
{
    void* __thiscall CopyAndFreeBuffer(void* src, unsigned int size);
};
void __cdecl Deallocate(void* p);
struct BSSimpleArray_NavMeshEdgeLocation_1024_Class
{
    void* __thiscall BSSimpleArray_TESObjectWEAP_1024_View();
};
struct ScalarDeletingDestructor_Class_006cfc80
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl Deallocate(void* p);
struct BSScrapArray_NavMeshInfo_const_1024_View
{
    void* __thiscall BSSimpleArray_NavMeshInfo_const_1024();
};
struct BSSimpleArray_NavMeshInfo_const_1024_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void* p);
struct BSSimpleArray_bool_1024
{
    void __thiscall DestroyScrapBoolArray_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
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
void* __cdecl CopyMemoryBlock(char* dst, const char* src, unsigned int size);
struct BSSimpleArray_CombatSearchDoor_1024_View
{
    void __thiscall BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(char* apDestAddr, char* apSrcAddr, unsigned int aiCount);
};
struct DestroyVirtualNodeSegmentArray_Class
{
    virtual ~DestroyVirtualNodeSegmentArray_Class();
};
struct DestroyScrapSegmentArray_Class : DestroyVirtualNodeSegmentArray_Class
{
    virtual ~DestroyScrapSegmentArray_Class();
};
struct TypeValueCount
{
    int a;
    float b;
};
struct BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class
{
    void DeallocateBuffer();
};
struct BSSimpleArray_CombatSearchDoor_1024
{
    int* vfptr;
    TypeValueCount* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void __thiscall ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
};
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
void* __cdecl operator new(unsigned int, void*);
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
struct RemoveAt_Class
{
    virtual void RemoveAt_vtable0();
    virtual NavMeshEdgeReference* RemoveAt_alloc(unsigned int count);

    NavMeshEdgeReference* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;

    void RemoveAt(unsigned int aiIndex, bool abShrink);
};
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
struct SetSize_Class
{
    virtual ~SetSize_Class();
    virtual PacketNodeRecord* Allocate(unsigned int size);

    PacketNodeRecord* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;

    void SetSize(unsigned int aiNewSize, bool abFreeMemory);
};
struct BSSimpleArray_VirtualPathingNode_1024
{
    virtual ~BSSimpleArray_VirtualPathingNode_1024();
};
struct ScalarDeletingDestructor_Class : BSSimpleArray_VirtualPathingNode_1024
{
    void* ScalarDeletingDestructor_006e94d0(unsigned int flags);
};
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
struct MoveItems_Class
{
    void BSSimpleArray_PathingNode_1024_CopyItems(char* apDestAddr, char* apSrcAddr, unsigned int aiCount);
};
struct Remove_Class
{
    virtual void Remove_Dummy() = 0;
    virtual PathingGraphNode* Remove_Reallocate(unsigned int uiSize) = 0;

    PathingGraphNode* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;

    void RemoveAt(unsigned int uiIndex, bool bCondition);
};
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
struct Find_Class
{
    int m_00;
    int m_04;
    unsigned int m_08;
    int FindIndexIf(int a, unsigned int start, bool (*pred)(int, int));
};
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
    void __thiscall DeallocateBuffer();
};
struct ReallocateBuffer_Class_006cfe70 : public CopyOverlappingElements30_Class
{
    void __thiscall BSSimpleArray_VirtualPathingNode_1024_ReallocateBuffer(int aiNewSize, int aiCopyCount);
};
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
struct ReserveIndex_Class
{
    virtual unsigned int ReserveSlotAndIncrementSize();
    virtual void* AllocateBuffer_00a0d010(unsigned int size);

    void* pBuffer;
    unsigned int m_uiSize;
    unsigned int m_uiReservedSize;

    void ReallocateStorage(unsigned int newCapacity, unsigned int copyCount);
};
struct BSSimpleArray_TESObjectWEAP_1024_View
{
    virtual ~BSSimpleArray_TESObjectWEAP_1024_View();
    void Clear(bool abFree);
};
class Allocator6CF;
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
    BSSimpleArray_NavMeshSearchLink_1024_Pool(int iCapacity, int iGrowBy, Allocator6CF* pkAllocator);
    virtual ~BSSimpleArray_NavMeshSearchLink_1024_Pool();

    void Initialize(int iCapacity, int iGrowBy);

    Allocator6CF* m_pHeapAllocator;
};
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

struct ArrayStub
{
    virtual void vf0()
    {}
    virtual void* vf1(void* value)
    {
        return value;
    }
    virtual void vf2(void* value)
    {}
    virtual void* vf3(void* first, void* second)
    {
        return first;
    }

    void* unk04;
    unsigned int unk08;
    void* unk0C;

    void UpdateEntryValue(char* dest, char* src, unsigned int count)
    {
        if (count == 0)
            return;
        if (dest < src)
        {
            for (unsigned int i = 0; i < count; i++)
                copyOne(dest + i * 4, src + i * 4);
        }
        else if (dest > src)
        {
            for (int j = (int)count - 1; j >= 0; j--)
                copyOne(dest + j * 4, src + j * 4);
        }
    }
    void copyOne(char* dest, char* src);

    void ReallocateStorage(void* newValue, void* key);
};

// @fnv 0x00a0d0c0
// src: GUESS 0x00a0d0c0 (confidence: low)
void ArrayStub::ReallocateStorage(void* newValue, void* key)
{
    if (unk04 != 0)
    {
        if (key == unk0C)
        {
            unk04 = vf3(unk04, newValue);
        }
        else
        {
            void* tmp = vf1(newValue);
            UpdateEntryValue((char*)tmp, (char*)unk04, (unsigned int)key);
            vf2(unk04);
            unk04 = 0;
            unk04 = tmp;
        }
    }
    else
    {
        unk04 = vf1(newValue);
        unk0C = newValue;
    }
}

inline void DeadQ1()
{
    int a[1];
}
inline void DeadQ2()
{
    int a[2];
}
inline void DeadQ3()
{
    int a[3];
}
inline void DeadQ4()
{
    int a[4];
}
inline void DeadQ5()
{
    int a[5];
}
inline void DeadQ6()
{
    int a[6];
}
struct PNQ0cd50
{
};
inline void* __cdecl operator new(unsigned int, void* p, PNQ0cd50*)
{
    return p;
}
struct ArrQ0cd50
{
    virtual ~ArrQ0cd50();
    virtual void** Allocate(unsigned int count);
    virtual void Free(void** p);
    void** m_pBuffer;
    unsigned int m_iElementCount;
    unsigned int m_alloc;
    void AddItem(void* const& item);
    void UpdateEntryValue(void** dst, void** src, unsigned int count);
    bool IsFull()
    {
        if (m_iElementCount == m_alloc)
            return true;
        return false;
    }
    unsigned int GetNewSize()
    {
        return m_alloc > 8 ? m_alloc + 8 : m_alloc * 2;
    }
    void ConstructItems(void** p, unsigned int n)
    {
        for (unsigned int i = 0; i < n; i++)
            new (&p[i], (PNQ0cd50*)0) void*;
    }
    void Insert(unsigned int index, void* const& item);
};
// @fnv 0x00a0cd50
// src: GUESS 0x00a0cd50 (confidence: low)
void ArrQ0cd50::Insert(unsigned int index, void* const& item)
{
    DeadQ3();
    if (index == m_iElementCount)
    {
        AddItem(item);
        return;
    }
    if (IsFull())
    {
        DeadQ2();
        unsigned int newSize = GetNewSize();
        void** p = Allocate(newSize);
        UpdateEntryValue(p, m_pBuffer, index);
        ConstructItems(p + index, 1);
        UpdateEntryValue(p + index + 1, m_pBuffer + index, m_iElementCount - index);
        Free(m_pBuffer);
        m_pBuffer = 0;
        m_pBuffer = p;
        m_alloc = newSize;
    }
    else
    {
        DeadQ4();
        UpdateEntryValue(m_pBuffer + index + 1, m_pBuffer + index, m_iElementCount - index);
        ConstructItems(m_pBuffer + index, 1);
    }
    m_iElementCount++;
    m_pBuffer[index] = item;
}

extern int BSSimpleArray_UButtonIcon_vtable;
inline void* __cdecl operator new(unsigned int, void* memory)
{
    return memory;
}
inline void __cdecl operator delete(void*, void*)
{}

struct ArrayVector
{
    float x, y, z, w;
    ArrayVector() : x(0), y(0), z(0), w(0)
    {}
};

struct ArrayElement
{
    unsigned int unk00, unk04, unk08, unk0c;
    ArrayVector value;
};

struct ArrayConstructor;
typedef void*(__thiscall* ArrayAllocate)(ArrayConstructor*, unsigned int);

struct ArrayConstructor
{
    int* vfptr;
    ArrayElement* data;
    unsigned int size;
    unsigned int capacity;

    void ConstructElements(ArrayElement* items, unsigned int count)
    {
        for (unsigned int i = 0; i < count; ++i)
            new (items + i) ArrayElement;
    }

    __forceinline void Initialize(unsigned int count, unsigned int initial)
    {
        data = 0;
        size = 0;
        capacity = 0;
        if (count < initial)
            count = initial;
        if (count > 0)
        {
            data = (ArrayElement*)((ArrayAllocate)(void*)vfptr[1])(this, count);
            capacity = count;
        }
        if (initial > 0)
        {
            ConstructElements(data, initial);
            size = initial;
        }
    }

    ArrayConstructor* BSSimpleArray_ButtonIcon_1024_BSSimpleArray_ButtonIcon_1024();
};

// @fnv 0x00a1bef0
// src: COMMUNITY 0x00a1bef0
ArrayConstructor* ArrayConstructor::BSSimpleArray_ButtonIcon_1024_BSSimpleArray_ButtonIcon_1024()
{
    vfptr = &BSSimpleArray_UButtonIcon_vtable;
    Initialize(0, 0);
    return this;
}
