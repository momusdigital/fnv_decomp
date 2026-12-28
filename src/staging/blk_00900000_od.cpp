// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define InitFromGlobal BSSimpleArray_TESIdleForm_1024_Destruct


// src/staging/blk_00900000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include "../../include/layout_support.h"
// BSSpinLock_BSSpinLockUnlock_blk_od: local type (was include/BSSpinLockUnlock.h, which had no evidence of one real class); its methods are 0x0040fba0 BSSpinLock::Unlock, 0x0040fbf0 BSSpinLock::Lock
class BSSpinLock_BSSpinLockUnlock_blk_od
{
public:
    void Lock(const char*);
    void Unlock();
};
#include "../../include/PathingAvoidNode.h"

extern int BSTMessageQueue_VActorPathingMessage_vtable;

struct SetVTable_Class
{
    void __thiscall SetVTable();
};

// @fnv 0x00905670
void __thiscall SetVTable_Class::SetVTable()
{
    *(int*)this = (int)&BSTMessageQueue_VActorPathingMessage_vtable;
}

extern int BSSimpleArray_VNavMeshPtr_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    int* m_p;
    void Clear(bool);
    void InitFromGlobal();
};

void ConstructNavMeshArray_GlobalObject::Clear(bool)
{}

// @fnv 0x00905910
// src: XBOX_DEBUG_PDB 0x00905910
// pdb: BSSimpleArray<TESIdleForm *,1024>::~BSSimpleArray<TESIdleForm *,1024> | HighProcess.obj | debug, call graph (shared callers), medium
void ConstructNavMeshArray_GlobalObject::InitFromGlobal()
{
    m_p = &BSSimpleArray_VNavMeshPtr_vtable;
    Clear(true);
}

extern "C" void __cdecl BSSimpleList_ObjectstoAcquire_Destruct();
extern void* BSTCommonMessageQueue_VActorPathingMessage_vtable;

struct BSSimpleList_ObjectstoAcquire
{
    void** vtbl;
    int field_4;
    void BSSimpleList_ObjectstoAcquire_Destruct();
    BSSimpleList_ObjectstoAcquire();
};

// Calls BSSimpleList_ObjectstoAcquire_Destruct, sets the vtable pointer to BSTCommonMessageQueue_VActorPathingMessage_vtable and initializes field_4 to 0.
// @fnv 0x00905990
// src: XBOX_DEBUG_PDB 0x00905990
// pdb: BSTCommonMessageQueue<ActorPathingMessage>::BSTCommonMessageQueue<ActorPathingMessage> | HighProcess.obj | debug, object-file gap fill, medium
BSSimpleList_ObjectstoAcquire::BSSimpleList_ObjectstoAcquire()
{
    BSSimpleList_ObjectstoAcquire_Destruct();
    vtbl = &BSTCommonMessageQueue_VActorPathingMessage_vtable;
    field_4 = 0;
}

extern int BSTMessageQueue_VActorPathingMessage_vtable;

struct BSSimpleList_ObjectstoAcquire_View
{
    int* pVftable;
    BSSimpleList_ObjectstoAcquire_View();
};

// @fnv 0x009059f0
// src: XBOX_DEBUG_PDB 0x009059f0
// pdb: BSSimpleList<ObjectstoAcquire *>::~BSSimpleList<ObjectstoAcquire *> | HighProcess.obj | debug, object-file gap fill, medium
BSSimpleList_ObjectstoAcquire_View::BSSimpleList_ObjectstoAcquire_View()
{
    pVftable = (int*)&BSTMessageQueue_VActorPathingMessage_vtable;
}

namespace p07 {
struct DelStandIn
{
    void* ProjectileTarget_ScalarDtor(unsigned int);
    void* Destroy_Thunk();
};
}

// @fnv 0x00905ae0
// src: GUESS 0x00905ae0 (confidence: medium)
void* p07::DelStandIn::Destroy_Thunk()
{
    return ProjectileTarget_ScalarDtor(0);
}

extern "C" void __cdecl LockFreeMapIterator_vtable();

struct DestroyLockFreeMapIterator_Class
{
    void __thiscall DestroyLockFreeMapIterator();
};

// @fnv 0x00906110
// src: GUESS 0x00906110 (confidence: medium)
void __thiscall DestroyLockFreeMapIterator_Class::DestroyLockFreeMapIterator()
{
    *reinterpret_cast<void**>(this) = &LockFreeMapIterator_vtable;
}

extern int _NiTMap_PAVLowProcess_vtable;
struct ConstructLowProcessLockMap_Class_00913810
{
    void ConstructLowProcessLockMap_Class(int a);
};
struct Construct_Class
{
    int* m;
    Construct_Class* Construct(int a);
};
// Calls ConstructLowProcessLockMap_Class with a, sets m to point at _NiTMap_PAVLowProcess_vtable, and returns this.
// @fnv 0x009137b0
// pdb: NiTMap<LowProcess *,LP_LOCK_DATA>::NiTMap<LowProcess *,LP_LOCK_DATA> | LowProcess.obj | debug, object-file run extension, low
// pdb params: uiHashSize
Construct_Class* Construct_Class::Construct(int a)
{
    ((ConstructLowProcessLockMap_Class_00913810*)this)->ConstructLowProcessLockMap_Class(a);
    m = &_NiTMap_PAVLowProcess_vtable;
    return this;
}

struct NiTMapBase_DFALL_NiTMapItem_LowProcess_LP_LOCK_DATA_LowProcess_LP_LOCK_DATA
{
    void DestroyLowProcessLockMap();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyLowProcessLockMap, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x00913980
// src: EXE 0x00913980
// pdb: NiTMapBase<DFALL<NiTMapItem<LowProcess *,LP_LOCK_DATA> >,LowProcess *,LP_LOCK_DATA>::`scalar deleting destructor' | LowProcess.obj | retail, vtable slot, high
void* NiTMapBase_DFALL_NiTMapItem_LowProcess_LP_LOCK_DATA_LowProcess_LP_LOCK_DATA::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyLowProcessLockMap();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct QHeadPtr
{
    void dtor();
};
struct DestroyQueuedHeadPointer_Class
{
    QHeadPtr m;
    void Method();
};
// @fnv 0x009157c0
// src: GUESS 0x009157c0 (confidence: low)
// pdb: QueuedItem::~QueuedItem | MiddleHighProcess.obj | debug, object-file run extension, low
void DestroyQueuedHeadPointer_Class::Method()
{
    ((QHeadPtr*)((char*)this + 0x14))->dtor();
}

struct AddUninitialized_Class
{
    unsigned int GetNextIndex();
};
struct BSSimpleArray_PathingAvoidNode_1024
{
    void InitializeItems(PathingAvoidNode* pDest, unsigned int count);
};
struct BSSimpleArray_PathingAvoidNode_1024_View
{
    int m_iArrayLength;
    PathingAvoidNode* m_pData;
    unsigned int GetNextIndex();
    unsigned int AppendNode(PathingAvoidNode* pSrc);
};
// Appends a copy of the given node to the array and returns the index it was stored at.
// @fnv 0x00905450
// pdb: BSTCommonLLMessageQueue<ActorPathingMessage>::~BSTCommonLLMessageQueue<ActorPathingMessage> | HighProcess.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSSimpleArray<PathingAvoidNode,1024>::Add
// pdb locals: dummyMessage
unsigned int BSSimpleArray_PathingAvoidNode_1024_View::AppendNode(PathingAvoidNode* apNode)
{
    unsigned int count = GetNextIndex();
    ((BSSimpleArray_PathingAvoidNode_1024*)this)->InitializeItems(&m_pData[count], 1);
    *(PathingAvoidNode*)&m_pData[count] = *apNode;
    return count;
}

int __cdecl BSAtomicCompareExchange(long volatile*, long, long);
// Exe 0x00905510: unit-local Interface view; declarations and layout are preserved.
struct BlkInterfaceView
{
    static void __cdecl PrintDebugMessage(void);
};
struct BSTCommonMessageQueue_ActorPathingMessage
{
    void** vtbl;
    char LockAndCall(int aMessage);
};
// Spins until the lock at this+1 is acquired, calls the virtual method at vtbl[6] with a, then releases the lock and returns its result.
// @fnv 0x00905510
// src: XBOX_RETAIL_PDB 0x00905510
// pdb: BSTCommonMessageQueue<ActorPathingMessage>::Pop | HighProcess.obj | retail, vtable slot, high
// pdb params: aMessage
// pdb locals: bResult
char BSTCommonMessageQueue_ActorPathingMessage::LockAndCall(int aMessage)
{
    char r;
    while (true)
    {
        if (BSAtomicCompareExchange((long volatile*)(this + 1), 0, 1) == 0)
        {
            BlkInterfaceView::PrintDebugMessage();
            r = ((char(__thiscall*)(void*, int))vtbl[6])(this, aMessage);
            BlkInterfaceView::PrintDebugMessage();
            BSAtomicCompareExchange((long volatile*)(this + 1), 1, 0);
            break;
        }
    }
    return r;
}

struct BSTCommonMessageQueue_ActorPathingMessage_View
{
    void __thiscall BSTCommonMessageQueue_ActorPathingMessage_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00905690
// src: EXE 0x00905690
// pdb: BSTCommonMessageQueue<ActorPathingMessage>::`scalar deleting destructor' | HighProcess.obj | debug, vtable slot, medium
void* BSTCommonMessageQueue_ActorPathingMessage_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSTCommonMessageQueue_ActorPathingMessage_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);

struct BSTMessageQueue_ActorPathingMessage
{
    void __thiscall SetVTable();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x009056c0
// src: EXE 0x009056c0
// pdb: BSTMessageQueue<ActorPathingMessage>::`scalar deleting destructor' | HighProcess.obj | retail, vtable slot, high
void* __thiscall BSTMessageQueue_ActorPathingMessage::ScalarDeletingDestructor(unsigned int flags)
{
    SetVTable();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl _Deallocate(void*);
struct BSTCommonLLMessageQueue_ActorPathingMessage_View
{
    void __thiscall BSTCommonLLMessageQueue_ActorPathingMessage();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00905930
// src: EXE 0x00905930
// pdb: BSTCommonLLMessageQueue<ActorPathingMessage>::`scalar deleting destructor' | HighProcess.obj | retail, vtable slot, high
void* __thiscall BSTCommonLLMessageQueue_ActorPathingMessage_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSTCommonLLMessageQueue_ActorPathingMessage();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BSSimpleArray_TESIdleForm_1024
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00905960
// src: EXE 0x00905960
// pdb: BSSimpleArray<TESIdleForm *,1024>::`scalar deleting destructor' | HighProcess.obj | retail, vtable slot, high
void* BSSimpleArray_TESIdleForm_1024::ScalarDeletingDestructor(unsigned int flags)
{
    ((ConstructNavMeshArray_GlobalObject*)this)->InitFromGlobal();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern void __cdecl Deallocate(void*);
struct LockFreeMap_MobileObject_NiPointer_LipTask_LockFreeMapIterator
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyLockFreeMapIterator on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00906130
// src: EXE 0x00906130
// pdb: LockFreeMap<MobileObject *,NiPointer<LipTask> >::LockFreeMapIterator::`scalar deleting destructor' | LipSyncBackgroundManager.obj | retail, vtable slot, high
void* LockFreeMap_MobileObject_NiPointer_LipTask_LockFreeMapIterator::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<DestroyLockFreeMapIterator_Class*>(this)->DestroyLockFreeMapIterator();
    if (flags & 1)
        Deallocate(this);
    return this;
}

#include "../../include/RecursiveSpinLock.h"
struct LockFreeMap_GetInterface_0_Class
{
    void* LockFreeMap_GetInterface_0(void* a, void* b, void* c, bool d);
};
struct InsertOrReplace_Class
{
    bool InsertOrReplace();
};
struct LockedCall_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    RecursiveSpinLock m_20;
    bool LockedCall(void* a, void* b, void* c, bool d);
};
// Locks m_20, calls LockFreeMap_GetInterface_0 with the arguments, calls InsertOrReplace on the result, unlocks m_20 and returns its bool.
// @fnv 0x009063b0
bool LockedCall_Class::LockedCall(void* apArg1, void* apArg2, void* apArg3, bool d)
{
    m_20.Lock(0);
    bool r = reinterpret_cast<InsertOrReplace_Class*>(
                 reinterpret_cast<LockFreeMap_GetInterface_0_Class*>(this)->LockFreeMap_GetInterface_0(apArg1, apArg2, apArg3, d))
                 ->InsertOrReplace();
    m_20.Unlock();
    return r;
}

struct S5460
{
    virtual void v0();
    virtual void* v1(unsigned int);
    virtual void* v2(unsigned int);
    virtual void v3();
    virtual void v4();
    bool BSSimpleArray_NavMeshInfo_1024_ShouldGrow();
    unsigned int BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
    void* BSSimpleArray_PathingAvoidNode_1024_ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
    void* m_iWordAt04;
    unsigned int m_8;
    unsigned int m_iThirdValue;
    unsigned int GetNextIndex();
};
// @fnv 0x00905a10
// src: XBOX_DEBUG_PDB 0x00905a10
// pdb: BSSimpleArray<PathingAvoidNode,1024>::AddUninitialized | HighProcess.obj | debug, call graph, medium
// pdb locals: inewSize
unsigned int S5460::GetNextIndex()
{
    if (BSSimpleArray_NavMeshInfo_1024_ShouldGrow())
    {
        if (m_iThirdValue == 0)
        {
            unsigned int count = 4;
            m_iWordAt04 = v1(count);
            m_iThirdValue = count;
        }
        else
        {
            unsigned int idx = BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
            BSSimpleArray_PathingAvoidNode_1024_ReallocateBuffer(idx, m_8);
            m_iThirdValue = idx;
        }
    }
    ++m_8;
    return m_8 - 1;
}

struct QueuedFileLoad_Base
{
    ~QueuedFileLoad_Base();
};
struct DestroyLipTask_Class : QueuedFileLoad_Base
{
    ~DestroyLipTask_Class();
};
// @fnv 0x00905c30
// src: GUESS 0x00905c30 (confidence: medium)
// pdb: LipTask::~LipTask | LipSyncBackgroundManager.obj | debug, object-file run extension, low
DestroyLipTask_Class::~DestroyLipTask_Class()
{}

struct ConstructLockFreeMapIterator_Class
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    char m_iThirdValue;
    ConstructLockFreeMapIterator_Class();
};
// @fnv 0x00906690
// src: GUESS 0x00906690 (confidence: medium)
// pdb: NiPointer<LipTask>::NiPointer<LipTask> | LipSyncBackgroundManager.obj | debug, object-file run extension, low
// pdb params: pObject
ConstructLockFreeMapIterator_Class::ConstructLockFreeMapIterator_Class()
{
    m_iWordAt00 = (void*)&LockFreeMapIterator_vtable;
    m_iWordAt04 = 0;
    m_8 = 0;
    m_iThirdValue = 0;
}

struct InterfacedClass
{
    void DestroyThreadInterfaceManager_Class();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x009067f0
// src: EXE 0x009067f0
void* InterfacedClass::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyThreadInterfaceManager_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct NiTMapBase_DFALL_NiTMapItem_LowProcess_LP_LOCK_DATA_LowProcess_LP_LOCK_DATA_GlobalObject
{
    ~NiTMapBase_DFALL_NiTMapItem_LowProcess_LP_LOCK_DATA_LowProcess_LP_LOCK_DATA_GlobalObject();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Runs the destructor, then frees the object with _Deallocate when flags has bit 0 set, and returns the object pointer.
// @fnv 0x009137e0
// src: EXE 0x009137e0
// pdb: NiTMap<LowProcess *,LP_LOCK_DATA>::`scalar deleting destructor' | LowProcess.obj | retail, vtable slot, high
void* NiTMapBase_DFALL_NiTMapItem_LowProcess_LP_LOCK_DATA_LowProcess_LP_LOCK_DATA_GlobalObject::ScalarDeletingDestructor(unsigned int flags)
{
    this->NiTMapBase_DFALL_NiTMapItem_LowProcess_LP_LOCK_DATA_LowProcess_LP_LOCK_DATA_GlobalObject::~NiTMapBase_DFALL_NiTMapItem_LowProcess_LP_LOCK_DATA_LowProcess_LP_LOCK_DATA_GlobalObject();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern void __cdecl NiFree(void*);
extern int _NiTMapBase_V_DFALL_V_NiTMapItem_PAVLowProcess_vtable;
struct DestroyLowProcessLockMap_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void DestroyLowProcessLockMap();
    void NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap();
};
// @fnv 0x009138e0
// src: GUESS 0x009138e0 (confidence: medium)
// pdb: NiTMapBase<DFALL<NiTMapItem<LowProcess *,LP_LOCK_DATA> >,LowProcess *,LP_LOCK_DATA>::~NiTMapBase<DFALL<NiTMapItem<LowProcess *,LP_LOCK_DATA> >,LowProcess *,LP_LOCK_DATA> | LowProcess.obj | debug, object-file run extension, low
void DestroyLowProcessLockMap_Class::DestroyLowProcessLockMap()
{
    m_iWordAt00 = (void*)&_NiTMapBase_V_DFALL_V_NiTMapItem_PAVLowProcess_vtable;
    NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap();
    NiFree(m_8);
}

struct ClearTwoFields_Class
{
    void* __thiscall ClearTwoFields(int a);
};

// @fnv 0x00913950
// src: GUESS 0x00913950 (confidence: low)
void* ClearTwoFields_Class::ClearTwoFields(int a)
{
    ((int*)this)[0] = 0;
    ((int*)this)[1] = 0;
    return this;
}

extern void* BSTCommonMessageQueue_VActorPathingMessage_vtable;

// @fnv 0x00905650
// src: XBOX_DEBUG_PDB 0x00905650
// pdb: BSTCommonMessageQueue<ActorPathingMessage>::~BSTCommonMessageQueue<ActorPathingMessage> | HighProcess.obj | debug, call graph, medium
void BSTCommonMessageQueue_ActorPathingMessage_View::BSTCommonMessageQueue_ActorPathingMessage_Destruct()
{
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&BSTCommonMessageQueue_VActorPathingMessage_vtable);
    reinterpret_cast<SetVTable_Class*>(this)->SetVTable();
}

void* __cdecl Memory_ReturnPlacementAddress(unsigned int size, void* heap);

struct SpawnedObject_b9530
{
    char m00[8];
    SpawnedObject_b9530(int a);
    static void* operator new(unsigned int size, void* heap)
    {
        return Memory_ReturnPlacementAddress(size, heap);
    }
    static void operator delete(void* p, void* heap)
    {}
};

struct TutorialMenu
{
    char m00[0x14];
    void DoIdle_Class();
    void ConstructSpawnedObject(int a);
};

// Calls DoIdle_Class, then placement-constructs a SpawnedObject_b9530 at this from a.
// @fnv 0x00905b00
void TutorialMenu::ConstructSpawnedObject(int a)
{
    DoIdle_Class();
    new (this) SpawnedObject_b9530(a);
}

struct AllocateMapInterface_Guard
{
    int m_iWordAt00;
    AllocateMapInterface_Guard(int memContext, int overridable, const char* file, int aiLine);
    ~AllocateMapInterface_Guard();
};

struct AllocateMapInterface_Sub
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    AllocateMapInterface_Sub(void* owner, int* p0, int* p1, int* p2);
};

struct AllocateMapInterface_Owner
{
    int m_iWordAt00;
    int* m_iWordAt04;
    AllocateMapInterface_Sub* LockFreeMap_AllocateInterface(int a);
};

// @fnv 0x00906400
// src: GUESS 0x00906400 (confidence: high)
// pdb: LockFreeMap<MobileObject *,NiPointer<LipTask> >::LockFreeMapInterface::GetNext | LipSyncBackgroundManager.obj | retail, object-file run extension, low
// pdb params: aiBucket, arKey, arData
// pdb locals: bresult
AllocateMapInterface_Sub* AllocateMapInterface_Owner::LockFreeMap_AllocateInterface(int aiIndex)
{
    AllocateMapInterface_Guard guard(6, 1, "d:\\_fallout3\\platforms\\common\\code\\bsmain\\ThreadSafeStructures.h", 0x18e);
    return new AllocateMapInterface_Sub(this, &m_iWordAt04[aiIndex * 3], &m_iWordAt04[aiIndex * 3 + 1],
                                &m_iWordAt04[aiIndex * 3 + 2]);
}

struct Request9065
{
    int unk00;
    unsigned int index;
    void* element;
    bool LockFreeMap_char_const_Model_LockFreeMapIterator_GetFinished();
    bool IsFlagSet();
    void SetVisible(bool);
    void SetTravelLocation(bool);
};
struct Iterator9065
{
    bool ProcessEntry();
    bool GetNextIteratorEntry();
};
struct LockFreeMap_MobileObject_NiPointer_LipTask
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    RecursiveSpinLock lock;
    Iterator9065* LockFreeMap_GetInterface_0(unsigned int, void**, void*);
    unsigned int GetFlags_0044ddc0_2();
    bool AdvanceRequest(Request9065*, void**, void*, bool);
};
// @fnv 0x00906570
// src: XBOX_RETAIL_PDB 0x00906570
// pdb: LockFreeMap<MobileObject *,NiPointer<LipTask> >::GetNext | LipSyncBackgroundManager.obj | retail, call graph (shared callers), high
// pdb params: arIterator, arKey, arData, abSwitchBuckets
// pdb locals: bresult
bool LockFreeMap_MobileObject_NiPointer_LipTask::AdvanceRequest(Request9065* arIterator, void** arKey, void* arData, bool abSwitchBuckets)
{
    lock.Lock(0);
    bool success = false;
    if (arIterator->LockFreeMap_char_const_Model_LockFreeMapIterator_GetFinished())
    {
        success = false;
    }
    else
    {
        while (true)
        {
            if (!arIterator->IsFlagSet())
            {
                success = LockFreeMap_GetInterface_0(arIterator->index, &arIterator->element, arData)->ProcessEntry();
                arIterator->SetVisible(true);
            }
            else
            {
                success = LockFreeMap_GetInterface_0(arIterator->index, &arIterator->element, arData)->GetNextIteratorEntry();
            }
            if (!success)
            {
                arIterator->index = arIterator->index + 1;
                if (arIterator->index >= GetFlags_0044ddc0_2())
                    arIterator->SetTravelLocation(true);
                else if (abSwitchBuckets)
                {
                    arIterator->SetVisible(false);
                    continue;
                }
            }
            else
            {
                *arKey = arIterator->element;
            }
            break;
        }
    }
    lock.Unlock();
    return success;
}

extern "C" void* __cdecl memset(void* pvDest, int iValue, unsigned int ItemUpdateArray);
void* NiMalloc(unsigned int uiSize);

class NiTMapItem913;

class ConstructLowProcessLockMap_Class
{
  public:
    ConstructLowProcessLockMap_Class(unsigned int uiHashSize);
    virtual ~ConstructLowProcessLockMap_Class();

    unsigned int m_uiHashSize;
    NiTMapItem913** m_ppkHashTable;
    unsigned int m_uiCount;
};

// Initializes the hash table: stores the hash size, zeroes the count, allocates the bucket array and clears it.
// @fnv 0x00913810
// src: GUESS 0x00913810 (confidence: high)
// pdb: NiTMapBase<DFALL<NiTMapItem<LowProcess *,LP_LOCK_DATA> >,LowProcess *,LP_LOCK_DATA>::NiTMapBase<DFALL<NiTMapItem<LowProcess *,LP_LOCK_DATA> >,LowProcess *,LP_LOCK_DATA> | LowProcess.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
ConstructLowProcessLockMap_Class::ConstructLowProcessLockMap_Class(unsigned int uiHashSize)
{
    m_uiHashSize = uiHashSize;
    m_uiCount = 0;

    unsigned int uiSize = sizeof(NiTMapItem913*) * m_uiHashSize;
    m_ppkHashTable = (NiTMapItem913**)NiMalloc(uiSize);
    memset(m_ppkHashTable, 0, m_uiHashSize * sizeof(NiTMapItem913*));
}

// DeleteItem : thiscall, 1 stack argument (a pointer to an out-record).
// Builds a small two-dword local with an external constructor, copies it into
// the record and then hands the record to a helper that lives in the
// sub-object at offset 0x0c of this.

struct LocalPair
{
    int m_kPointA;
    int m_kPointB;
    void __thiscall ClearTwoFields(int a);
};

struct OutRecord
{
    int unk00;
    int unk04;
    LocalPair m_pair;
};

struct SubObject
{
    void __thiscall FreeMemory(OutRecord* pOut);
};

class NiTMap_LowProcess_LP_LOCK_DATA
{
  public:
    int unk00;
    int unk04;
    int unk08;
    SubObject m_sub;
    void ResetPairAndFreeEntry(OutRecord* pOut);
};

// Initializes a LocalPair with 0, copies it into pOut->m_pair, then calls m_sub.FreeMemory(pOut).
// @fnv 0x00913910
// src: XBOX_DEBUG_PDB 0x00913910
// pdb: NiTMap<LowProcess *,LP_LOCK_DATA>::DeleteItem | LowProcess.obj | debug, vtable slot, medium
// pdb params: pkItem
void NiTMap_LowProcess_LP_LOCK_DATA::ResetPairAndFreeEntry(OutRecord* pOut)
{
    LocalPair local;
    local.ClearTwoFields(0);
    pOut->m_pair = local;
    m_sub.FreeMemory(pOut);
}

struct QHeadPtrDest
{
    QHeadPtrDest& Assign(const QHeadPtr&);
    void* AssignTaskReference(void*);
};

struct SubItem
{
    void* unk0;
    QHeadPtr headPtr;
    bool IsOccupied_Class();
};

struct Member14_18
{
    int unk;
    int ClearLowBit();
    SubItem* ClearLowBit_Thunk();
};

struct OwnerClass
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12(void*, void**);
};

void ProgramFlow();

struct TargetClass
{
    OwnerClass* field_0;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    Member14_18 m_14;
    Member14_18 m_18;

    bool ProcessNode(int a, void* b);
    void LockFreeMap_LockFreeMapInterface_ClearReferencedNodes();

    bool GetNextIteratorEntry(int a, void** b, QHeadPtrDest* c);
};

// @fnv 0x00906c10
// src: GUESS 0x00906c10 (confidence: medium)
bool TargetClass::GetNextIteratorEntry(int a, void** b, QHeadPtrDest* apHeadDest)
{
    bool bResult = false;
    while (true)
    {
        bResult = this->ProcessNode(a, *b);
        if (bResult)
        {
            if (this->m_18.ClearLowBit())
            {
                if (this->m_18.ClearLowBit_Thunk()->IsOccupied_Class())
                {
                    continue;
                }
                this->field_0->v12(this->m_18.ClearLowBit_Thunk()->unk0, b);
                apHeadDest->Assign(this->m_18.ClearLowBit_Thunk()->headPtr);
                bResult = true;
                ProgramFlow();
                if (this->m_18.ClearLowBit_Thunk()->IsOccupied_Class())
                {
                    apHeadDest->AssignTaskReference(0);
                    continue;
                }
                break;
            }
            else
            {
                bResult = false;
                break;
            }
        }
        else
        {
            if (this->m_14.ClearLowBit())
            {
                if (this->m_14.ClearLowBit_Thunk()->IsOccupied_Class())
                {
                    continue;
                }
                this->field_0->v12(this->m_14.ClearLowBit_Thunk()->unk0, b);
                apHeadDest->Assign(this->m_14.ClearLowBit_Thunk()->headPtr);
                bResult = true;
                ProgramFlow();
                if (this->m_14.ClearLowBit_Thunk()->IsOccupied_Class())
                {
                    apHeadDest->AssignTaskReference(0);
                    continue;
                }
                break;
            }
            else
            {
                bResult = false;
                break;
            }
        }
    }
    this->LockFreeMap_LockFreeMapInterface_ClearReferencedNodes();
    return bResult;
}

struct LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt_Class
{
    bool LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt();
};

struct LockFreeMap_T_Key_NiPointer_IOTask_RemoveAt_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    BSSpinLock_BSSpinLockUnlock_blk_od lock;
    void* LockFreeMap_GetInterface_0(void*);
    bool LockFreeMap_T_Key_NiPointer_IOTask_RemoveAt(void* a);
};

// Locks the spin lock, calls LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt on the object returned by LockFreeMap_GetInterface_0(a), unlocks, and returns the result.
// @fnv 0x009062e0
// src: COMMUNITY 0x009062e0
// pdb: LockFreeMap<MobileObject *,NiPointer<LipTask> >::GetAt | LipSyncBackgroundManager.obj | debug, object-file run extension, low
// pdb params: aKey, arData
// pdb locals: bResult
bool LockFreeMap_T_Key_NiPointer_IOTask_RemoveAt_Class::LockFreeMap_T_Key_NiPointer_IOTask_RemoveAt(void* a)
{
    lock.Lock(0);
    bool r = ((LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt_Class*)LockFreeMap_GetInterface_0(a))->LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt();
    lock.Unlock();
    return r;
}

struct ImageSpaceManager_Guard
{
    int value;
    ImageSpaceManager_Guard(int value);
    ~ImageSpaceManager_Guard();
    unsigned int Modelloader_GetReferencedThis(int flag);
};
struct BSTaskManager___int64_Service
{
    void __thiscall BSTaskManager_CancelTask(unsigned int apTask);
};
extern BSTaskManager___int64_Service* reloadAudio_01202d98;
struct LipSyncBackgroundManager
{
    virtual void v0();
    virtual void v1();
    virtual unsigned char v2(int value, ImageSpaceManager_Guard* guard);
    void __thiscall CallVirtual5(int value);
    void __thiscall LipSyncBackgroundManager_CancelLipFile(int apActor);
};
// Creates a guard, calls v2 with the value and guard; if it succeeds, calls CallVirtual5 and passes the guard's flag result to reloadAudio_01202d98.
// @fnv 0x00906050
// src: XBOX_RETAIL_PDB 0x00906050
// pdb: LipSyncBackgroundManager::CancelLipFile | LipSyncBackgroundManager.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: sptask
void LipSyncBackgroundManager::LipSyncBackgroundManager_CancelLipFile(int apActor)
{
    ImageSpaceManager_Guard guard(0);
    if (v2(apActor, &guard))
    {
        CallVirtual5(apActor);
        reloadAudio_01202d98->BSTaskManager_CancelTask(guard.Modelloader_GetReferencedThis(0));
    }
}

class DestroyLockDataMap_MapBase
{
  public:
    virtual ~DestroyLockDataMap_MapBase();
    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
    void RemoveAll();
};
class DestroyLockDataMap_Class : public DestroyLockDataMap_MapBase
{
  public:
    virtual ~DestroyLockDataMap_Class();
};

// Removes all entries from the hash table before the object is destroyed.
// @fnv 0x00913880
// src: GUESS 0x00913880 (confidence: medium)
// pdb: NiTMap<LowProcess *,LP_LOCK_DATA>::~NiTMap<LowProcess *,LP_LOCK_DATA> | LowProcess.obj | debug, object-file run extension, low
DestroyLockDataMap_Class::~DestroyLockDataMap_Class()
{
    RemoveAll();
}

void __cdecl TESFile_FreeDecompressedBuffer(void* p);

struct InterfacedClass_Base
{
    virtual void unk00();
    ~InterfacedClass_Base();
};

struct DestroyThreadInterfaceManager_Class : InterfacedClass_Base
{
    void unk04(int flag);
    void* m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    ~DestroyThreadInterfaceManager_Class();
};

// @fnv 0x009064e0
// src: GUESS 0x009064e0 (confidence: medium)
// pdb: ThreadSpecificInterfaceManager<LockFreeMap<MobileObject *,NiPointer<LipTask> >::LockFreeMapInterface>::~ThreadSpecificInterfaceManager<LockFreeMap<MobileObject *,NiPointer<LipTask> >::LockFreeMapInterface> | LipSyncBackgroundManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to LockFreeMap<MobileObject *,NiPointer<LipTask> >::Remove
// pdb locals: i
DestroyThreadInterfaceManager_Class::~DestroyThreadInterfaceManager_Class()
{
    unk04(1);
    void* a = m_iThirdValue;
    TESFile_FreeDecompressedBuffer(a);
    void* b = m_iWordAt04;
    TESFile_FreeDecompressedBuffer(b);
}
