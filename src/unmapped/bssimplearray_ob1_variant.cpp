#include "../../include/BSSimpleArray.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiPoint3.h"
#include "../../include/PathingLocation.h"
#include "../../include/BSScrapArray.h"
#include "../../include/PathingAvoidNode.h"
#include "../../include/PathBuilderDetailedPathInfos.h"
#include "../../include/PathingGraphNode.h"

// src/unmapped/bssimplearray_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

extern int BSSimpleArray_vftable_39; // src: EXE 0x0106b8a0 (old: DAT_0106b8a0)
struct BSSimpleArray_View30 // src: XBOX_DEBUG_PDB 0x82949dc8 (old: FUN_006cf9d0)
{
    int* vfptr;
    void BSSimpleArray_WeaponData_1024_InitialSetup(unsigned int maxSize, unsigned int growBy);
    BSSimpleArray_View30(unsigned int aiReserveSize, unsigned int aiInitialSize);
};
extern int DAT_0106b91c;
struct BSSimpleArray_View5 // src: XBOX_DEBUG_PDB 0x82948de8 (old: FUN_006cf180)
{
    void* vfptr;
    void BSSimpleArray_PathingLocation_1024__InitialSetup(int aiReserveSize, int aiInitialSize);
    BSSimpleArray_View5();
};
struct BSSimpleArray_View315 // src: XBOX_DEBUG_PDB 0x82948f28 (confidence: medium) (old: FUN_006cf250_Class)
{
    void* __thiscall AllocateBuffer(unsigned int count);
};
extern "C" void* __cdecl _Reallocate(void* p, unsigned int size);
struct BSSimpleArray_View316 // src: XBOX_DEBUG_PDB 0x82948fa0 (old: FUN_006cf280_Class)
{
    void* __thiscall BSSimpleArray__Reallocate(void* p, unsigned int n);
};
bool AreBytesEqual(const unsigned char* a, const unsigned char* b);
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
struct BSSimpleArray_View359 // src: XBOX_DEBUG_PDB 0x8297c198 (confidence: medium) (old: FUN_006e91e0_cls)
{
    void* __thiscall AllocateBlock(int count);
};
void* __cdecl _Reallocate(void* p, unsigned int size);
struct BSSimpleArray_View360 // src: XBOX_DEBUG_PDB 0x8297c210 (confidence: medium) (old: FUN_006e9210)
{
    void Reallocate(void* p, unsigned int size);
};
extern int DAT_0106d4e8;
struct BSSimpleArray_View129 // src: XBOX_DEBUG_PDB 0x8297c248 (old: FUN_006e9230_class)
{
    int* vfptr;
    void BSSimpleArray_PathingNode_1024_InitialSetup(int a, int b);
    BSSimpleArray_View129();
};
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
void* __cdecl Reallocate(void* p, int size);
struct FUN_006e93f0
{
    void* __thiscall Reallocate_Thunk(void* p, int n);
};
struct PacketNodeRecord
{
    void FUN_006a8500();
};
struct PathingLocationArray
{
    void* m_pBase;
    void* m_pItems;
    unsigned int m_uiCount;
    void ConstructItems(PathingLocation* apFirstAddr, unsigned int aiCount);
    unsigned int AppendSlot();
    unsigned int BSSimpleArray_Add_3(const PathingLocation& aValue);
};
struct BSScrapArray_View3 : PathBuilderDetailedPathInfos // src: XBOX_DEBUG_PDB 0x82948fd8 (old: FUN_006cf340)
{
    virtual ~BSScrapArray_View3();
};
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
extern unsigned int DAT_010a2720;
void* __cdecl __memcpy(void* dst, const void* src, unsigned int size);
struct FUN_006cf6a0_Class
{
    void* __thiscall CopyAndFreeBuffer(void* src, unsigned int size);
};
void __cdecl Deallocate(void* p);
struct BSSimpleArray_View314 // src: XBOX_DEBUG_PDB 0x82948ee8 (old: FUN_006cf230_Class)
{
    void* __thiscall BSSimpleArray_Destructor_24();
};
struct BSSimpleArray_View322 // src: XBOX_RETAIL_PDB 0x824b8ef0 (old: FUN_006cfc80_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl Deallocate(void* p);
struct BSScrapArray_View72 // src: XBOX_DEBUG_PDB 0x82949060 (old: FUN_006cf340_Class)
{
    void* __thiscall BSScrapArray_Destructor_9();
};
struct BSScrapArray_View76 // src: XBOX_RETAIL_PDB 0x824b8f58 (old: FUN_006cfcb0_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void* p);
struct BSScrapArray_View38 // src: XBOX_DEBUG_PDB 0x82949628 (old: FUN_006cfd40_Class)
{
    void __thiscall BSScrapArray_Destructor_11();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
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
void* __cdecl FUN_00ec7230(char* dst, const char* src, unsigned int size);
struct BSSimpleArray_View123 // src: XBOX_RETAIL_PDB 0x826fef10 (old: FUN_006dc6e0_Class)
{
    void __thiscall BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(char* apDestAddr, char* apSrcAddr, unsigned int aiCount);
};
struct FUN_006cf820
{
    virtual ~FUN_006cf820();
};
struct BSScrapArray_View75 : FUN_006cf820 // src: XBOX_RETAIL_PDB 0x824b8d98 (old: FUN_006cf840)
{
    virtual ~BSScrapArray_View75();
};
struct TypeValueCount
{
    int a;
    float b;
};
struct FUN_006c8a30_Class
{
    void FUN_006a8500();
};
struct BSSimpleArray_View348 // src: XBOX_RETAIL_PDB 0x826ff7a0 (old: FUN_006dc590)
{
    int* vfptr;
    TypeValueCount* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    void __thiscall _ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
};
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
struct FUN_006f3170_Class
{
    bool BSSimpleArray_HasSufficientCapacity();
};
struct FUN_00869600_Class
{
    unsigned int BSSimpleArray_GetOptimalCapacity();
};
struct FUN_0061bf70_Class
{
    virtual void FUN_0061bf70_vtable0();
    virtual NavMeshEdgeReference* FUN_0061bf70_alloc(unsigned int count);

    NavMeshEdgeReference* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;

    void FUN_0061bf70(unsigned int aiIndex, bool abShrink);
};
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
struct FUN_006e90a0_class
{
    virtual ~FUN_006e90a0_class();
    virtual PacketNodeRecord* Allocate(unsigned int size);

    PacketNodeRecord* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;

    void BSSimpleArray_SetSize_8(unsigned int aiNewSize, bool abFreeMemory);
};
struct BSSimpleArray_View358 // src: XBOX_RETAIL_PDB 0x824ce628 (old: FUN_006e9080)
{
    virtual ~BSSimpleArray_View358();
};
struct BSSimpleArray_View365 : BSSimpleArray_View358 // src: XBOX_RETAIL_PDB 0x824cea40 (old: FUN_006e94d0)
{
    void* BSSimpleArray_ScalarDeletingDestructor_64(unsigned int flags);
};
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
struct BSSimpleArray_View283 // src: XBOX_DEBUG_PDB 0x828f06b0 (old: FUN_006a2270_class)
{
    void BSSimpleArray_PathingNode_1024_CopyItems(char* apDestAddr, char* apSrcAddr, unsigned int aiCount);
};
struct FUN_006cf000_Class
{
    virtual void FUN_006cf000_Dummy() = 0;
    virtual PathingGraphNode* FUN_006cf000_Reallocate(unsigned int uiSize) = 0;

    PathingGraphNode* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;

    void RemoveAt(unsigned int uiIndex, bool bCondition);
};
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
struct FUN_006cf700_cls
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
    void NavMeshEdgeLocation_OperatorAssign();
};
struct BSSimpleArray_View317 // src: XBOX_DEBUG_PDB 0x82949be8 (old: FUN_006cf8a0_cls)
{
    int unk00;
    ItemRaw* pItems;
    unsigned int iCount;

    void ProcessItems(ParamHost* aDestArray);
};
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
    void __thiscall FUN_006a8500();
};
struct BSSimpleArray_View325 : public FUN_006d0540_shell // src: XBOX_DEBUG_PDB 0x8294acb0 (old: FUN_006cfe70_Class)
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
struct FUN_006e3c90_cls
{
    void ConstructSpawnedObjects(char* base, unsigned int count);
};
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
struct BSSimpleArray_View207 // src: XBOX_RETAIL_PDB 0x827e6908 (old: S_00a0d000_Class)
{
    virtual unsigned int ReserveSlotAndIncrementSize();
    virtual void* FUN_00a0d010(unsigned int size);

    void* pBuffer;
    unsigned int m_uiSize;
    unsigned int m_uiReservedSize;

    void BSSimpleArray_AddUninitialized_3(unsigned int newCapacity, unsigned int copyCount);
};
struct BSSimpleArray_View112 // src: XBOX_DEBUG_PDB 0x82948ee8 (old: FUN_006cf230)
{
    virtual ~BSSimpleArray_View112();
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
class BSScrapArray_View33 : public ContainerBase6CF // src: XBOX_RETAIL_PDB 0x824b8c88 (old: FUN_006cf780_Pool)
{
  public:
    BSScrapArray_View33(int iCapacity, int iGrowBy, Allocator6CF* pkAllocator);
    virtual ~BSScrapArray_View33();

    void Initialize(int iCapacity, int iGrowBy);

    Allocator6CF* m_pHeapAllocator;
};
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

    void FUN_00a0cf60(char* dest, char* src, unsigned int count)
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

    void BSSimpleArray_AddUninitialized_3(void* newValue, void* key);
};

// @fnv 0x00a0d0c0
// src: XBOX_RETAIL_PDB 0x827e6908
void ArrayStub::BSSimpleArray_AddUninitialized_3(void* newValue, void* key)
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
            FUN_00a0cf60((char*)tmp, (char*)unk04, (unsigned int)key);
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
struct BSSimpleArray_View21 // src: XBOX_RETAIL_PDB 0x827e9668 (old: ArrQ0cd50)
{
    virtual ~BSSimpleArray_View21();
    virtual void** Allocate(unsigned int count);
    virtual void Free(void** p);
    void** m_pBuffer;
    unsigned int m_iElementCount;
    unsigned int m_alloc;
    void FUN_00a0cf00(void* const& item);
    void FUN_00a0cf60(void** dst, void** src, unsigned int count);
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
    void BSSimpleArray_Insert_2(unsigned int index, void* const& item);
};
// @fnv 0x00a0cd50
// src: XBOX_RETAIL_PDB 0x827e9668
void BSSimpleArray_View21::BSSimpleArray_Insert_2(unsigned int index, void* const& item)
{
    DeadQ3();
    if (index == m_iElementCount)
    {
        FUN_00a0cf00(item);
        return;
    }
    if (IsFull())
    {
        DeadQ2();
        unsigned int newSize = GetNewSize();
        void** p = Allocate(newSize);
        FUN_00a0cf60(p, m_pBuffer, index);
        ConstructItems(p + index, 1);
        FUN_00a0cf60(p + index + 1, m_pBuffer + index, m_iElementCount - index);
        Free(m_pBuffer);
        m_pBuffer = 0;
        m_pBuffer = p;
        m_alloc = newSize;
    }
    else
    {
        DeadQ4();
        FUN_00a0cf60(m_pBuffer + index + 1, m_pBuffer + index, m_iElementCount - index);
        ConstructItems(m_pBuffer + index, 1);
    }
    m_iElementCount++;
    m_pBuffer[index] = item;
}

extern int DAT_0109527c;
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
    vfptr = &DAT_0109527c;
    Initialize(0, 0);
    return this;
}
