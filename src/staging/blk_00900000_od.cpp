// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define InitFromGlobal BSSimpleArray_Destructor_42


// src/staging/blk_00900000_od.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
// BSSpinLock_View2: local type (was include/BSSpinLockUnlock.h, which had no evidence of one real class); its methods are 0x0040fba0 BSSpinLock::Unlock, 0x0040fbf0 BSSpinLock::Lock
class BSSpinLock_View2 // src: XBOX_DEBUG_PDB 0x824ba590 (old: BSSpinLockUnlock_blk_00900000_od)
{
public:
    void Lock(const char*);
    void Unlock();
};
#include "../../include/PathingAvoidNode.h"

extern int BSTMessageQueue_vftable_4; // src: EXE 0x01088438 (old: DAT_01088438)

struct BSTMessageQueue_View8 // src: XBOX_DEBUG_PDB 0x82c89c50 (confidence: medium) (old: FUN_00905670_Class)
{
    void __thiscall SetVTable();
};

// @fnv 0x00905670
void __thiscall BSTMessageQueue_View8::SetVTable()
{
    *(int*)this = (int)&BSTMessageQueue_vftable_4;
}

extern int DAT_010159d4;

struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    int* m_p;
    void Clear(bool);
    void InitFromGlobal();
};

void BSSimpleArray_View::Clear(bool)
{}

// @fnv 0x00905910
// src: XBOX_DEBUG_PDB 0x82c8a828
// pdb: BSSimpleArray<TESIdleForm *,1024>::~BSSimpleArray<TESIdleForm *,1024> | HighProcess.obj | debug, call graph (shared callers), medium
void BSSimpleArray_View::InitFromGlobal()
{
    m_p = &DAT_010159d4;
    Clear(true);
}

extern "C" void __cdecl FUN_009059f0();
extern void* BSTCommonMessageQueue_vftable_4; // src: EXE 0x01088418 (old: DAT_01088418)

struct BSTCommonMessageQueue_View7 // src: XBOX_DEBUG_PDB 0x82c8aa68 (old: FUN_00905990_Class)
{
    void** vtbl;
    int field_4;
    void FUN_009059f0();
    BSTCommonMessageQueue_View7();
};

// Calls FUN_009059f0, sets the vtable pointer to BSTCommonMessageQueue_vftable_4 and initializes field_4 to 0.
// @fnv 0x00905990
// src: XBOX_DEBUG_PDB 0x82c8aa68
// pdb: BSTCommonMessageQueue<ActorPathingMessage>::BSTCommonMessageQueue<ActorPathingMessage> | HighProcess.obj | debug, object-file gap fill, medium
BSTCommonMessageQueue_View7::BSTCommonMessageQueue_View7()
{
    FUN_009059f0();
    vtbl = &BSTCommonMessageQueue_vftable_4;
    field_4 = 0;
}

extern int BSTMessageQueue_vftable_4; // src: EXE 0x01088438 (old: DAT_01088438)

struct FUN_009059f0_Class
{
    int* pVftable;
    FUN_009059f0_Class();
};

// @fnv 0x009059f0
// pdb: BSSimpleList<ObjectstoAcquire *>::~BSSimpleList<ObjectstoAcquire *> | HighProcess.obj | debug, object-file gap fill, medium
FUN_009059f0_Class::FUN_009059f0_Class()
{
    pVftable = (int*)&BSTMessageQueue_vftable_4;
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

extern "C" void __cdecl DAT_01088640();

struct LockFreeMap_LockFreeMapIterator_View13 // src: XBOX_DEBUG_PDB 0x82c8b908 (confidence: medium) (old: FUN_00906110_Class)
{
    void __thiscall LockFreeMap_LockFreeMapIterator_Destructor_5();
};

// @fnv 0x00906110
// src: XBOX_DEBUG_PDB 0x82c8b908 (confidence: medium)
void __thiscall LockFreeMap_LockFreeMapIterator_View13::LockFreeMap_LockFreeMapIterator_Destructor_5()
{
    *reinterpret_cast<void**>(this) = &DAT_01088640;
}

extern int DAT_01088fd4;
struct NiTMapBase_View232 // src: XBOX_DEBUG_PDB 0x82c9f4c8 (old: FUN_00913810_t)
{
    void NiTMapBase_Constructor_16(int a);
};
struct FUN_009137b0_t
{
    int* m;
    FUN_009137b0_t* Construct(int a);
};
// Calls NiTMapBase_Constructor_16 with a, sets m to point at DAT_01088fd4, and returns this.
// @fnv 0x009137b0
// pdb: NiTMap<LowProcess *,LP_LOCK_DATA>::NiTMap<LowProcess *,LP_LOCK_DATA> | LowProcess.obj | debug, object-file run extension, low
// pdb params: uiHashSize
FUN_009137b0_t* FUN_009137b0_t::Construct(int a)
{
    ((NiTMapBase_View232*)this)->NiTMapBase_Constructor_16(a);
    m = &DAT_01088fd4;
    return this;
}

struct NiTMapBase_View64 // src: XBOX_DEBUG_PDB 0x82c9f658 (old: FUN_00913980_StandIn)
{
    void NiTMapBase_Destructor_31();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls FUN_009138e0, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x00913980
// src: XBOX_RETAIL_PDB 0x826987f8
// pdb: NiTMapBase<DFALL<NiTMapItem<LowProcess *,LP_LOCK_DATA> >,LowProcess *,LP_LOCK_DATA>::`scalar deleting destructor' | LowProcess.obj | retail, vtable slot, high
void* NiTMapBase_View64::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_Destructor_31();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct QHeadPtr
{
    void dtor();
};
struct QueuedItem_View3 // src: XBOX_DEBUG_PDB 0x82ca1bd8 (old: FUN_009157c0)
{
    QHeadPtr m;
    void Method();
};
// @fnv 0x009157c0
// pdb: QueuedItem::~QueuedItem | MiddleHighProcess.obj | debug, object-file run extension, low
void QueuedItem_View3::Method()
{
    ((QHeadPtr*)((char*)this + 0x14))->dtor();
}

struct FUN_00905a10_StandIn
{
    unsigned int GetNextIndex();
};
struct BSSimpleArray_PathingAvoidNode_1024
{
    void InitializeItems(PathingAvoidNode* pDest, unsigned int count);
};
struct FUN_00905450_StandIn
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
unsigned int FUN_00905450_StandIn::AppendNode(PathingAvoidNode* apNode)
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
struct BSTCommonMessageQueue_View15 // src: XBOX_RETAIL_PDB 0x824d0108 (old: FUN_00905510_Class)
{
    void** vtbl;
    char Pop(int aMessage);
};
// Spins until the lock at this+1 is acquired, calls the virtual method at vtbl[6] with a, then releases the lock and returns its result.
// @fnv 0x00905510
// src: XBOX_RETAIL_PDB 0x824d0108
// pdb: BSTCommonMessageQueue<ActorPathingMessage>::Pop | HighProcess.obj | retail, vtable slot, high
// pdb params: aMessage
// pdb locals: bResult
char BSTCommonMessageQueue_View15::Pop(int aMessage)
{
    char r;
    while (true)
    {
        if (BSAtomicCompareExchange((long*)(this + 1), 0, 1) == 0)
        {
            BlkInterfaceView::PrintDebugMessage();
            r = ((char(__thiscall*)(void*, int))vtbl[6])(this, aMessage);
            BlkInterfaceView::PrintDebugMessage();
            BSAtomicCompareExchange((long*)(this + 1), 1, 0);
            break;
        }
    }
    return r;
}

struct BSTCommonMessageQueue_View6 // src: XBOX_DEBUG_PDB 0x82c89bf8 (old: FUN_00905690_Class)
{
    void __thiscall BSTCommonMessageQueue_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00905690
// src: XBOX_DEBUG_PDB 0x82c89c68
// pdb: BSTCommonMessageQueue<ActorPathingMessage>::`scalar deleting destructor' | HighProcess.obj | debug, vtable slot, medium
void* BSTCommonMessageQueue_View6::ScalarDeletingDestructor(unsigned int flags)
{
    BSTCommonMessageQueue_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);

struct BSTMessageQueue_View4 // src: XBOX_RETAIL_PDB 0x826735f8 (old: FUN_009056c0_Class)
{
    void __thiscall SetVTable();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x009056c0
// src: XBOX_RETAIL_PDB 0x826735f8
// pdb: BSTMessageQueue<ActorPathingMessage>::`scalar deleting destructor' | HighProcess.obj | retail, vtable slot, high
void* __thiscall BSTMessageQueue_View4::ScalarDeletingDestructor(unsigned int flags)
{
    SetVTable();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl _Deallocate(void*);
struct BSTCommonLLMessageQueue_View5 // src: XBOX_DEBUG_PDB 0x82c89b90 (old: FUN_009055c0_Class)
{
    void __thiscall BSTCommonLLMessageQueue_Destructor_3();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00905930
// src: XBOX_RETAIL_PDB 0x8267f1f8
// pdb: BSTCommonLLMessageQueue<ActorPathingMessage>::`scalar deleting destructor' | HighProcess.obj | retail, vtable slot, high
void* __thiscall BSTCommonLLMessageQueue_View5::ScalarDeletingDestructor(unsigned int flags)
{
    BSTCommonLLMessageQueue_Destructor_3();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BSSimpleArray_View415 // src: XBOX_RETAIL_PDB 0x8268a228 (old: FUN_00905960_Class)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00905960
// src: XBOX_RETAIL_PDB 0x8268a228
// pdb: BSSimpleArray<TESIdleForm *,1024>::`scalar deleting destructor' | HighProcess.obj | retail, vtable slot, high
void* BSSimpleArray_View415::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSSimpleArray_View*)this)->InitFromGlobal();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern void __cdecl Deallocate(void*);
struct LockFreeMap_LockFreeMapIterator_View14 // src: XBOX_RETAIL_PDB 0x826915a8 (old: FUN_00906130_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00906110 on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00906130
// src: XBOX_RETAIL_PDB 0x826915a8
// pdb: LockFreeMap<MobileObject *,NiPointer<LipTask> >::LockFreeMapIterator::`scalar deleting destructor' | LipSyncBackgroundManager.obj | retail, vtable slot, high
void* LockFreeMap_LockFreeMapIterator_View14::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<LockFreeMap_LockFreeMapIterator_View13*>(this)->LockFreeMap_LockFreeMapIterator_Destructor_5();
    if (flags & 1)
        Deallocate(this);
    return this;
}

#include "../../include/RecursiveSpinLock.h"
struct FUN_00449f80_Class
{
    void* LockFreeMap_GetInterface_0(void* a, void* b, void* c, bool d);
};
struct FUN_0044d070_Class
{
    bool InsertOrReplace();
};
struct FUN_009063b0_Class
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
// Locks m_20, calls FUN_00449f80 with the arguments, calls InsertOrReplace on the result, unlocks m_20 and returns its bool.
// @fnv 0x009063b0
bool FUN_009063b0_Class::LockedCall(void* apArg1, void* apArg2, void* apArg3, bool d)
{
    m_20.Lock(0);
    bool r = reinterpret_cast<FUN_0044d070_Class*>(
                 reinterpret_cast<FUN_00449f80_Class*>(this)->LockFreeMap_GetInterface_0(apArg1, apArg2, apArg3, d))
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

struct QueuedFileEntry_View6 // src: XBOX_RETAIL_PDB 0x8284f5b8 (old: _Base_00441d20)
{
    ~QueuedFileEntry_View6();
};
struct LipTask_View4 : QueuedFileEntry_View6 // src: XBOX_DEBUG_PDB 0x82c8b368 (old: FUN_00905c30)
{
    ~LipTask_View4();
};
// @fnv 0x00905c30
// src: XBOX_DEBUG_PDB 0x82c8b368
// pdb: LipTask::~LipTask | LipSyncBackgroundManager.obj | debug, object-file run extension, low
LipTask_View4::~LipTask_View4()
{}

struct FUN_00906690_t
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    char m_iThirdValue;
    FUN_00906690_t();
};
// @fnv 0x00906690
// pdb: NiPointer<LipTask>::NiPointer<LipTask> | LipSyncBackgroundManager.obj | debug, object-file run extension, low
// pdb params: pObject
FUN_00906690_t::FUN_00906690_t()
{
    m_iWordAt00 = (void*)&DAT_01088640;
    m_iWordAt04 = 0;
    m_8 = 0;
    m_iThirdValue = 0;
}

struct LockFreeMap_View13 // src: XBOX_RETAIL_PDB 0x82692018 (confidence: medium) (old: FUN_009064e0_Class)
{
    void LockFreeMap_Destructor_5();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x009067f0
// src: XBOX_RETAIL_PDB 0x82692090 (confidence: medium)
void* LockFreeMap_View13::ScalarDeletingDestructor(unsigned int flags)
{
    LockFreeMap_Destructor_5();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct NiTMap_View7 // src: XBOX_RETAIL_PDB 0x8269ae40 (old: GlobalObject_009137b0)
{
    ~NiTMap_View7();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Runs the destructor, then frees the object with _Deallocate when flags has bit 0 set, and returns the object pointer.
// @fnv 0x009137e0
// src: XBOX_RETAIL_PDB 0x8269ae40
// pdb: NiTMap<LowProcess *,LP_LOCK_DATA>::`scalar deleting destructor' | LowProcess.obj | retail, vtable slot, high
void* NiTMap_View7::ScalarDeletingDestructor(unsigned int flags)
{
    this->NiTMap_View7::~NiTMap_View7();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern void __cdecl NiFree(void*);
extern int DAT_01088ff4;
struct NiTMapBase_View63 // src: XBOX_DEBUG_PDB 0x82c9f658 (old: FUN_009138e0_Class)
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void NiTMapBase_Destructor_31();
    void FUN_008448e0();
};
// @fnv 0x009138e0
// src: XBOX_DEBUG_PDB 0x82c9f658
// pdb: NiTMapBase<DFALL<NiTMapItem<LowProcess *,LP_LOCK_DATA> >,LowProcess *,LP_LOCK_DATA>::~NiTMapBase<DFALL<NiTMapItem<LowProcess *,LP_LOCK_DATA> >,LowProcess *,LP_LOCK_DATA> | LowProcess.obj | debug, object-file run extension, low
void NiTMapBase_View63::NiTMapBase_Destructor_31()
{
    m_iWordAt00 = (void*)&DAT_01088ff4;
    FUN_008448e0();
    NiFree(m_8);
}

struct LP_LOCK_DATA // src: XBOX_DEBUG_PDB 0x82c93ab0 (old: FUN_00913950_Class)
{
    void* __thiscall LP_LOCK_DATA_Constructor(int a);
};

// @fnv 0x00913950
// src: XBOX_DEBUG_PDB 0x82c93ab0
void* LP_LOCK_DATA::LP_LOCK_DATA_Constructor(int a)
{
    ((int*)this)[0] = 0;
    ((int*)this)[1] = 0;
    return this;
}

extern void* BSTCommonMessageQueue_vftable_4; // src: EXE 0x01088418 (old: DAT_01088418)

// @fnv 0x00905650
// src: XBOX_DEBUG_PDB 0x82c89bf8
// pdb: BSTCommonMessageQueue<ActorPathingMessage>::~BSTCommonMessageQueue<ActorPathingMessage> | HighProcess.obj | debug, call graph, medium
void BSTCommonMessageQueue_View6::BSTCommonMessageQueue_Destructor()
{
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&BSTCommonMessageQueue_vftable_4);
    reinterpret_cast<BSTMessageQueue_View8*>(this)->SetVTable();
}

void* __cdecl Memory_ReturnPlacementAddress(unsigned int size, void* heap);

struct ActorPathingMessage_View5 // src: XBOX_DEBUG_PDB 0x8297de30 (confidence: medium) (old: SpawnedObject_b9530)
{
    char m00[8];
    ActorPathingMessage_View5(int a);
    static void* operator new(unsigned int size, void* heap)
    {
        return Memory_ReturnPlacementAddress(size, heap);
    }
    static void operator delete(void* p, void* heap)
    {}
};

struct TutorialMenu_View3 // src: XBOX_RETAIL_PDB 0x825a58c0 (old: FUN_00905b00_cls)
{
    char m00[0x14];
    void FUN_00483710();
    void ConstructSpawnedObject(int a);
};

// Calls FUN_00483710, then placement-constructs a ActorPathingMessage_View5 at this from a.
// @fnv 0x00905b00
void TutorialMenu_View3::ConstructSpawnedObject(int a)
{
    FUN_00483710();
    new (this) ActorPathingMessage_View5(a);
}

struct AutoMemContext_View4 // src: XBOX_DEBUG_PDB 0x824a7ff8 (old: FUN_00906400_Guard)
{
    int m_iWordAt00;
    AutoMemContext_View4(int memContext, int overridable, const char* file, int aiLine);
    ~AutoMemContext_View4();
};

struct FUN_00906400_Sub
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    FUN_00906400_Sub(void* owner, int* p0, int* p1, int* p2);
};

struct LockFreeMap_View33 // src: XBOX_DEBUG_PDB 0x82c8bd18 (old: FUN_00906400_Owner)
{
    int m_iWordAt00;
    int* m_iWordAt04;
    FUN_00906400_Sub* LockFreeMap_AllocateInterface(int a);
};

// @fnv 0x00906400
// src: COMMUNITY 0x00906400
// pdb: LockFreeMap<MobileObject *,NiPointer<LipTask> >::LockFreeMapInterface::GetNext | LipSyncBackgroundManager.obj | retail, object-file run extension, low
// pdb params: aiBucket, arKey, arData
// pdb locals: bresult
FUN_00906400_Sub* LockFreeMap_View33::LockFreeMap_AllocateInterface(int aiIndex)
{
    AutoMemContext_View4 guard(6, 1, "d:\\_fallout3\\platforms\\common\\code\\bsmain\\ThreadSafeStructures.h", 0x18e);
    return new FUN_00906400_Sub(this, &m_iWordAt04[aiIndex * 3], &m_iWordAt04[aiIndex * 3 + 1],
                                &m_iWordAt04[aiIndex * 3 + 2]);
}

struct Request9065
{
    int unk00;
    unsigned int index;
    void* element;
    bool LockFreeMap_char_const_Model_LockFreeMapIterator_GetFinished();
    bool IsFlagSet();
    void FUN_0044de40(bool);
    void FUN_0044de80(bool);
};
struct Iterator9065
{
    bool ProcessEntry();
    bool LockFreeMap_LockFreeMapInterface_GetNext();
};
struct FUN_00906570_Class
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
    unsigned int FUN_0044ddc0();
    bool LockFreeMap_GetNext(Request9065*, void**, void*, bool);
};
// @fnv 0x00906570
// src: XBOX_RETAIL_PDB 0x82691ef8
// pdb: LockFreeMap<MobileObject *,NiPointer<LipTask> >::GetNext | LipSyncBackgroundManager.obj | retail, call graph (shared callers), high
// pdb params: arIterator, arKey, arData, abSwitchBuckets
// pdb locals: bresult
bool FUN_00906570_Class::LockFreeMap_GetNext(Request9065* arIterator, void** arKey, void* arData, bool abSwitchBuckets)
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
                arIterator->FUN_0044de40(true);
            }
            else
            {
                success = LockFreeMap_GetInterface_0(arIterator->index, &arIterator->element, arData)->LockFreeMap_LockFreeMapInterface_GetNext();
            }
            if (!success)
            {
                arIterator->index = arIterator->index + 1;
                if (arIterator->index >= FUN_0044ddc0())
                    arIterator->FUN_0044de80(true);
                else if (abSwitchBuckets)
                {
                    arIterator->FUN_0044de40(false);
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

class NiTMapBase_View231 // src: XBOX_DEBUG_PDB 0x82c9f4c8 (old: FUN_00913810)
{
  public:
    NiTMapBase_View231(unsigned int uiHashSize);
    virtual ~NiTMapBase_View231();

    unsigned int m_uiHashSize;
    NiTMapItem913** m_ppkHashTable;
    unsigned int m_uiCount;
};

// Initializes the hash table: stores the hash size, zeroes the count, allocates the bucket array and clears it.
// @fnv 0x00913810
// src: XBOX_DEBUG_PDB 0x82c9f4c8
// pdb: NiTMapBase<DFALL<NiTMapItem<LowProcess *,LP_LOCK_DATA> >,LowProcess *,LP_LOCK_DATA>::NiTMapBase<DFALL<NiTMapItem<LowProcess *,LP_LOCK_DATA> >,LowProcess *,LP_LOCK_DATA> | LowProcess.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
NiTMapBase_View231::NiTMapBase_View231(unsigned int uiHashSize)
{
    m_uiHashSize = uiHashSize;
    m_uiCount = 0;

    unsigned int uiSize = sizeof(NiTMapItem913*) * m_uiHashSize;
    m_ppkHashTable = (NiTMapItem913**)NiMalloc(uiSize);
    memset(m_ppkHashTable, 0, m_uiHashSize * sizeof(NiTMapItem913*));
}

// FUN_00913910 : thiscall, 1 stack argument (a pointer to an out-record).
// Builds a small two-dword local with an external constructor, copies it into
// the record and then hands the record to a helper that lives in the
// sub-object at offset 0x0c of this.

struct LocalPair
{
    int m_kPointA;
    int m_kPointB;
    void __thiscall LP_LOCK_DATA_Constructor(int a);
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

class FUN_00913910_cls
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
// src: GUESS 0x00913910 (confidence: medium)
// pdb: NiTMap<LowProcess *,LP_LOCK_DATA>::DeleteItem | LowProcess.obj | debug, vtable slot, medium
// pdb params: pkItem
void FUN_00913910_cls::ResetPairAndFreeEntry(OutRecord* pOut)
{
    LocalPair local;
    local.LP_LOCK_DATA_Constructor(0);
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
    bool FUN_0044df20();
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

    bool LockFreeMap_LockFreeMapInterface_GetNext(int a, void** b, QHeadPtrDest* c);
};

// @fnv 0x00906c10
// src: XBOX_RETAIL_PDB 0x82691cd0
bool TargetClass::LockFreeMap_LockFreeMapInterface_GetNext(int a, void** b, QHeadPtrDest* apHeadDest)
{
    bool bResult = false;
    while (true)
    {
        bResult = this->ProcessNode(a, *b);
        if (bResult)
        {
            if (this->m_18.ClearLowBit())
            {
                if (this->m_18.ClearLowBit_Thunk()->FUN_0044df20())
                {
                    continue;
                }
                this->field_0->v12(this->m_18.ClearLowBit_Thunk()->unk0, b);
                apHeadDest->Assign(this->m_18.ClearLowBit_Thunk()->headPtr);
                bResult = true;
                ProgramFlow();
                if (this->m_18.ClearLowBit_Thunk()->FUN_0044df20())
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
                if (this->m_14.ClearLowBit_Thunk()->FUN_0044df20())
                {
                    continue;
                }
                this->field_0->v12(this->m_14.ClearLowBit_Thunk()->unk0, b);
                apHeadDest->Assign(this->m_14.ClearLowBit_Thunk()->headPtr);
                bResult = true;
                ProgramFlow();
                if (this->m_14.ClearLowBit_Thunk()->FUN_0044df20())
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

struct FUN_00528bb0_Class
{
    bool LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt();
};

struct FUN_009062e0_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    BSSpinLock_View2 lock;
    void* LockFreeMap_GetInterface_0(void*);
    bool LockFreeMap_T_Key_NiPointer_IOTask_RemoveAt(void* a);
};

// Locks the spin lock, calls FUN_00528bb0 on the object returned by FUN_00449f80(a), unlocks, and returns the result.
// @fnv 0x009062e0
// src: COMMUNITY 0x009062e0
// pdb: LockFreeMap<MobileObject *,NiPointer<LipTask> >::GetAt | LipSyncBackgroundManager.obj | debug, object-file run extension, low
// pdb params: aKey, arData
// pdb locals: bResult
bool FUN_009062e0_Class::LockFreeMap_T_Key_NiPointer_IOTask_RemoveAt(void* a)
{
    lock.Lock(0);
    bool r = ((FUN_00528bb0_Class*)LockFreeMap_GetInterface_0(a))->LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt();
    lock.Unlock();
    return r;
}

struct BSStringT_View10 // src: XBOX_DEBUG_PDB 0x824a1420 (old: FUN_00528cb0_Guard)
{
    int value;
    BSStringT_View10(int value);
    ~BSStringT_View10();
    unsigned int Modelloader_GetReferencedThis(int flag);
};
struct BSTaskManager_View6 // src: XBOX_RETAIL_PDB 0x82295188 (old: FUN_0044ac40_Service)
{
    void __thiscall BSTaskManager_CancelTask(unsigned int apTask);
};
extern BSTaskManager_View6* pIOManager; // src: XBOX_RETAIL_PDB 0x8308f788 (old: DAT_01202d98)
struct LipSyncBackgroundManager_View2 // src: XBOX_RETAIL_PDB 0x82691790 (old: FUN_00906050_Class)
{
    virtual void v0();
    virtual void v1();
    virtual unsigned char v2(int value, BSStringT_View10* guard);
    void __thiscall RemoveTask(int value);
    void __thiscall LipSyncBackgroundManager_CancelLipFile(int apActor);
};
// Creates a guard, calls v2 with the value and guard; if it succeeds, calls RemoveTask and passes the guard's flag result to pIOManager.
// @fnv 0x00906050
// src: COMMUNITY 0x00906050
// pdb: LipSyncBackgroundManager::CancelLipFile | LipSyncBackgroundManager.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: sptask
void LipSyncBackgroundManager_View2::LipSyncBackgroundManager_CancelLipFile(int apActor)
{
    BSStringT_View10 guard(0);
    if (v2(apActor, &guard))
    {
        RemoveTask(apActor);
        pIOManager->BSTaskManager_CancelTask(guard.Modelloader_GetReferencedThis(0));
    }
}

class NiTMapBase_View76 // src: XBOX_DEBUG_PDB 0x82c9f658 (old: MapBase913880)
{
  public:
    virtual ~NiTMapBase_View76();
    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
    void RemoveAll();
};
class NiTMap_View166 : public NiTMapBase_View76 // src: XBOX_DEBUG_PDB 0x82c9f618 (old: FUN_00913880)
{
  public:
    virtual ~NiTMap_View166();
};

// Removes all entries from the hash table before the object is destroyed.
// @fnv 0x00913880
// src: XBOX_DEBUG_PDB 0x82c9f618
// pdb: NiTMap<LowProcess *,LP_LOCK_DATA>::~NiTMap<LowProcess *,LP_LOCK_DATA> | LowProcess.obj | debug, object-file run extension, low
NiTMap_View166::~NiTMap_View166()
{
    RemoveAll();
}

void __cdecl OperatorDelete(void* p);

struct _Base_009064e0
{
    virtual void unk00();
    ~_Base_009064e0();
};

struct LockFreeMap_View12 : _Base_009064e0 // src: XBOX_RETAIL_PDB 0x82692018 (confidence: medium) (old: FUN_009064e0)
{
    void unk04(int flag);
    void* m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    ~LockFreeMap_View12();
};

// @fnv 0x009064e0
// src: XBOX_RETAIL_PDB 0x82692018 (confidence: medium)
// pdb: ThreadSpecificInterfaceManager<LockFreeMap<MobileObject *,NiPointer<LipTask> >::LockFreeMapInterface>::~ThreadSpecificInterfaceManager<LockFreeMap<MobileObject *,NiPointer<LipTask> >::LockFreeMapInterface> | LipSyncBackgroundManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to LockFreeMap<MobileObject *,NiPointer<LipTask> >::Remove
// pdb locals: i
LockFreeMap_View12::~LockFreeMap_View12()
{
    unk04(1);
    void* a = m_iThirdValue;
    OperatorDelete(a);
    void* b = m_iWordAt04;
    OperatorDelete(b);
}
