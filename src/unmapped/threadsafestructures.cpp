#include "../../include/AutoMemHelper.h"
#include "../../include/InterfacedClass.h"
#include "../../include/QueuedReference.h"
#include "../../include/RecursiveSpinLock.h"
#include "../../include/SL.h"


// @fnv 0x0044b4b0
InterfacedClass::~InterfacedClass()
{
}

int __cdecl FinishScriptRunLock(void*);
struct FUN_0044b730_Class
{
    int* p;
    void LockFreeMap_DecrementCount();
};
// @fnv 0x0044b730
// src: COMMUNITY 0x0044b730
void FUN_0044b730_Class::LockFreeMap_DecrementCount()
{
    FinishScriptRunLock((char*)this + 0x18);
}

extern int __cdecl InitScriptRunLock(void*);

struct ActorCause_View4 // src: XBOX_DEBUG_PDB 0x824e2918 (old: FUN_0044bbc0_Class)
{
    void ActorCause_IncRefCount();
};

// @fnv 0x0044bbc0
// src: COMMUNITY 0x0044bbc0
// pdb: ActorCause::IncRefCount | ExtraDataList.obj | debug, upstream name already matches, high
void ActorCause_View4::ActorCause_IncRefCount()
{
    InitScriptRunLock((char*)this + 0x18);
}

struct FUN_0044c1c0_Class
{
    bool __thiscall IsGreaterOrEqual(unsigned int a, unsigned int b);
};

// @fnv 0x0044c1c0
bool __thiscall FUN_0044c1c0_Class::IsGreaterOrEqual(unsigned int auiValue, unsigned int auiThreshold)
{
    return auiValue >= auiThreshold;
}

struct FUN_0044f200_Class
{
    int* p;
    void DrainFilteredQueue_0044f200();
    void FilterListByQueueData();
};

// @fnv 0x0044f200
// src: GUESS 0x0044f200 (confidence: low)
void FUN_0044f200_Class::DrainFilteredQueue_0044f200()
{
    while (reinterpret_cast<int*>(this)[8])
        FilterListByQueueData();
}

struct FUN_0044bd60_Class
{
    void* m;
    void* n;
    void* o;
    void* p;
    void* q;
    void* r;
    void* s;
    void* t;
    RecursiveSpinLock lock;
    void* __thiscall LockFreeMap_GetInterface_0(int* a, void* b);
    bool __thiscall LockFreeMap_T_Key_NiPointer_IOTask_GetAt_0044bd60(void* a, void* b);
};
bool __fastcall LookupBucket(void*);
// Locks the object's lock, calls FUN_00449f80 with a and b, passes the result to LookupBucket, unlocks, and returns that bool.
// @fnv 0x0044bd60
// src: COMMUNITY 0x0044bd60
bool __thiscall FUN_0044bd60_Class::LockFreeMap_T_Key_NiPointer_IOTask_GetAt_0044bd60(void* a, void* b)
{
    lock.Lock(0);
    bool r = LookupBucket(LockFreeMap_GetInterface_0((int*)a, b));
    lock.Unlock();
    return r;
}

struct CF_0081c630
{
    int v;
    CF_0081c630();
};
class bhkRigidBody;
#include "../../include/LockFreeQueue.h"
template <class T> class ThreadInterfaceManager
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    ThreadInterfaceManager(unsigned int);
};
extern const char _kThreadSafeStructuresSourceFile[];

struct LockFreeMap_View26 : InterfacedClass // src: XBOX_RETAIL_PDB 0x82299780 (old: FUN_0044c920)
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    CF_0081c630* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];
    LockFreeMap_View26(unsigned int a, unsigned int buckets, int c);
};

// Allocates bucket array, slot array and manager, and initializes the bucket count, parameter and counter fields.
// @fnv 0x0044c920
// src: XBOX_RETAIL_PDB 0x82299780
LockFreeMap_View26::LockFreeMap_View26(unsigned int auiSlotCount, unsigned int auiBucketCount, int aiParam)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper mem(6, true, _kThreadSafeStructuresSourceFile, 0x390);
    m_iArrayLength = 0;
    m_uiBuckets = auiBucketCount;
    m_pBuckets = new CF_0081c630[m_uiBuckets];
    m_pSlots = new unsigned int[auiSlotCount * 3];
    m_iParam = aiParam;
    m_pManager = new ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>(auiSlotCount);
}

struct LockFreeMap_View25 : InterfacedClass // src: XBOX_RETAIL_PDB 0x82299570 (old: FUN_0044c760_class)
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    CF_0081c630* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];

    LockFreeMap_View25(unsigned int aiMaxThreads, unsigned int aiNumBuckets, unsigned int aiDeleteBatchSize);
};

// Initializes the object: allocates bucket and slot arrays, stores the bucket count and parameter, and creates the manager.
// @fnv 0x0044c760
// src: XBOX_RETAIL_PDB 0x82299570
// pdb: LockFreeMap<BSFileEntry *,NiPointer<QueuedTexture> >::LockFreeMap<BSFileEntry *,NiPointer<QueuedTexture> > | ModelLoader.obj | retail, call graph, high
// pdb params: aiMaxThreads, aiNumBuckets, aiDeleteBatchSize
// pdb locals: tempMemContext
LockFreeMap_View25::LockFreeMap_View25(unsigned int aiMaxThreads, unsigned int aiNumBuckets, unsigned int aiDeleteBatchSize)
    : InterfacedClass()
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper autoMemHelper(6, true, _kThreadSafeStructuresSourceFile, 0x390);

    m_iArrayLength = 0;
    m_uiBuckets = aiNumBuckets;
    m_pBuckets = new CF_0081c630[m_uiBuckets];
    m_pSlots = new unsigned int[3 * aiMaxThreads];
    m_iParam = aiDeleteBatchSize;
    m_pManager = new ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>(aiMaxThreads);
}

void* __cdecl operator new(unsigned int);

struct LockFreeMap_View30 : InterfacedClass // src: XBOX_RETAIL_PDB 0x824d0468 (old: FUN_006ec660)
{
    int* m_pSlots;
    unsigned int m_uiBuckets;
    CF_0081c630* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];

    LockFreeMap_View30(unsigned int aiMaxThreads, unsigned int aiNumBuckets, int aiDeleteBatchSize);
};

// Allocates the bucket array, slot array and manager from the given sizes, storing the counts and parameter.
// @fnv 0x006ec660
// src: XBOX_RETAIL_PDB 0x824d0468
// pdb: LockFreeMap<PathingRequest *,PathingTaskData *>::LockFreeMap<PathingRequest *,PathingTaskData *> | PathManager.obj | retail, object-file run extension, high
// pdb params: aiMaxThreads, aiNumBuckets, aiDeleteBatchSize
// pdb locals: tempMemContext
LockFreeMap_View30::LockFreeMap_View30(unsigned int aiMaxThreads, unsigned int aiNumBuckets, int aiDeleteBatchSize)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper memHelper(6, true, _kThreadSafeStructuresSourceFile, 0x390);

    m_iArrayLength = 0;
    m_uiBuckets = aiNumBuckets;
    m_pBuckets = new CF_0081c630[m_uiBuckets];
    m_pSlots = new int[aiMaxThreads * 3];
    m_iParam = aiDeleteBatchSize;
    m_pManager = new ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>(aiMaxThreads);
}



typedef LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag FUN_0044b500_LockFreeQueueInterface;

template <> ThreadInterfaceManager<FUN_0044b500_LockFreeQueueInterface>::ThreadInterfaceManager(unsigned int);

struct LockFreeQueue_View12 : public InterfacedClass // src: XBOX_RETAIL_PDB 0x82298df0 (old: FUN_0044b500)
{
    LockFreeQueue<NiPointer<QueuedReference> >::LockFreeQueueNode* m_pHead;
    LockFreeQueue<NiPointer<QueuedReference> >::LockFreeQueueNode* m_pTail;
    void* m_pIntegerData;
    unsigned int* m_pSlots;
    ThreadInterfaceManager<FUN_0044b500_LockFreeQueueInterface>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];

    LockFreeQueue_View12(unsigned int numBuckets, void* value);
};

// @fnv 0x0044b500
// src: XBOX_RETAIL_PDB 0x82298df0
// pdb: LockFreeQueue<NiPointer<AttachDistant3DTask> >::LockFreeQueue<NiPointer<AttachDistant3DTask> > | ModelLoader.obj | retail, call graph, medium
// pdb params: aiMaxThreads, aiDeleteBatchSize
// pdb locals: tempMemContext
LockFreeQueue_View12::LockFreeQueue_View12(unsigned int numBuckets, void* value)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper autoMemHelper(6, true, _kThreadSafeStructuresSourceFile, 0xfd);

    m_iArrayLength = 0;
    m_pHead = new LockFreeQueue<NiPointer<QueuedReference> >::LockFreeQueueNode;
    m_pTail = m_pHead;
    m_pIntegerData = value;
    m_pSlots = new unsigned int[numBuckets * 2];
    m_pManager = new ThreadInterfaceManager<FUN_0044b500_LockFreeQueueInterface>(numBuckets);
}

struct LockFreeMap_View31 : InterfacedClass // src: XBOX_DEBUG_PDB 0x82c8b9a0 (old: FUN_00906160)
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    CF_0081c630* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[8];

    LockFreeMap_View31(int a, unsigned int b, int c);
};

// @fnv 0x00906160
// src: XBOX_DEBUG_PDB 0x82c8b9a0
// pdb: LockFreeMap<MobileObject *,NiPointer<LipTask> >::LockFreeMap<MobileObject *,NiPointer<LipTask> > | LipSyncBackgroundManager.obj | debug, object-file run extension, low
// pdb params: aiMaxThreads, aiNumBuckets, aiDeleteBatchSize
// pdb locals: tempMemContext
LockFreeMap_View31::LockFreeMap_View31(int a, unsigned int auiBucketCount, int aiParam)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper helper(6, true, _kThreadSafeStructuresSourceFile, 0x390);

    m_iArrayLength = 0;
    m_uiBuckets = auiBucketCount;
    m_pBuckets = new CF_0081c630[m_uiBuckets];
    m_pSlots = new unsigned int[a * 3];
    m_iParam = aiParam;
    m_pManager = new ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>(a);
}

struct Item
{
    bool j_GetFirst_LockFreeMapInterface_LockFreeMap_PAVTESObjectREFR_V_NiPointer_VQueuedReference_QAE_NIAAPAVTESObjectREFR_AAV_NiPointer_VQueuedReference_Z();
    bool FindEntry();
    bool LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt();
};
struct Iteration
{
    int unk00;
    unsigned int index;
    unsigned int value;
    bool LockFreeMap_char_const_Model_LockFreeMapIterator_GetFinished();
    bool IsFlagSet();
    void FUN_0044de40(bool);
    void FUN_0044de80(bool);
};
struct ItemChange_View7 // src: XBOX_DEBUG_PDB 0x824b0950 (old: FUN_0044b8d0_Class)
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    RecursiveSpinLock lock;
    Item* LockFreeMap_GetInterface_0(unsigned int, unsigned int*, unsigned int);
    Item* LockFreeMap_GetInterface_0(unsigned int);
    unsigned int FUN_0044ddc0();
    bool ProcessIteration(Iteration*, unsigned int*, unsigned int, bool);
};
// Locks, walks the iteration to find a matching item via FUN_00449f80, stores its value in result, and returns whether the item passes FUN_00528bb0.
// @fnv 0x0044b8d0
// pdb: LockFreeMap<TESObjectREFR *,NiPointer<QueuedReference> >::GetNext | ModelLoader.obj | debug, object-file run extension, low
// pdb params: arIterator, arKey, arData, abSwitchBuckets
// pdb locals: bresult
bool ItemChange_View7::ProcessIteration(Iteration* pIteration, unsigned int* puiResult, unsigned int extra,
                                          bool retry)
{
    lock.Lock(0);
    bool success = false;
    if (pIteration->LockFreeMap_char_const_Model_LockFreeMapIterator_GetFinished())
    {
        success = false;
    }
    else
    {
        while (true)
        {
            if (!pIteration->IsFlagSet())
            {
                success = LockFreeMap_GetInterface_0(pIteration->index, &pIteration->value, extra)->j_GetFirst_LockFreeMapInterface_LockFreeMap_PAVTESObjectREFR_V_NiPointer_VQueuedReference_QAE_NIAAPAVTESObjectREFR_AAV_NiPointer_VQueuedReference_Z();
                pIteration->FUN_0044de40(true);
            }
            else
            {
                success = LockFreeMap_GetInterface_0(pIteration->index, &pIteration->value, extra)->FindEntry();
            }
            if (!success)
            {
                pIteration->index++;
                if (pIteration->index >= FUN_0044ddc0())
                {
                    pIteration->FUN_0044de80(true);
                }
                else if (retry)
                {
                    pIteration->FUN_0044de40(false);
                    continue;
                }
            }
            else
            {
                *puiResult = pIteration->value;
            }
            break;
        }
    }
    if (success)
    {
        success = LockFreeMap_GetInterface_0(*puiResult)->LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt();
    }
    lock.Unlock();
    return success;
}

struct FUN_0044c000_Target
{
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual int v09(unsigned int a, unsigned int b, unsigned int c, unsigned int d) = 0;
};

struct FUN_0044c000_cls
{
    FUN_0044c000_Target* m_00;

    void InsertOrReplace(int x);
    void LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_SetAt(unsigned int a, unsigned int b, unsigned char c);
};

// Calls v09 on m_00 with a, a, b, c and passes the result to InsertOrReplace.
// @fnv 0x0044c000
// src: COMMUNITY 0x0044c000
// pdb: LockFreeMap<TESObjectREFR *,NiPointer<QueuedHelmet> >::GetAt | ModelLoader.obj | debug, object-file run extension, low
// pdb params: aKey, arData
// pdb locals: bResult
void FUN_0044c000_cls::LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_SetAt(unsigned int uiValue, unsigned int b, unsigned char c)
{
    InsertOrReplace(m_00->v09(uiValue, uiValue, b, c));
}

struct LockFreeMap_View23 : InterfacedClass // src: XBOX_RETAIL_PDB 0x82299458 (confidence: medium) (old: FUN_0044c270)
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    CF_0081c630* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];

    LockFreeMap_View23(unsigned int a, unsigned int buckets, int c);
};

// Initializes the object: allocates bucket and slot arrays, stores the bucket count and parameter, and creates the manager.
// @fnv 0x0044c270
// src: XBOX_RETAIL_PDB 0x82299458 (confidence: medium)
LockFreeMap_View23::LockFreeMap_View23(unsigned int a, unsigned int auiBucketCount, int aiParam)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper mem(6, true, _kThreadSafeStructuresSourceFile, 0x390);
    m_iArrayLength = 0;
    m_uiBuckets = auiBucketCount;
    m_pBuckets = new CF_0081c630[m_uiBuckets];
    m_pSlots = new unsigned int[a * 3];
    m_iParam = aiParam;
    m_pManager = new ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>(a);
}

struct LockFreeMap_View3 : InterfacedClass // src: XBOX_RETAIL_PDB 0x822a0e80 (confidence: medium) (old: FUN_0044c3f0)
{
    void* first;
    void* unused;
    void* second;
    void ClearBucketsAndRecreateManager(int flag);
    ~LockFreeMap_View3();
};
// Calls FUN_0044c480(1), then frees the second and first pointers with operator delete.
// @fnv 0x0044c3f0
// src: XBOX_RETAIL_PDB 0x822a0e80 (confidence: medium)
// pdb: LockFreeMap<PathingRequest *,PathingTaskData *>::~LockFreeMap<PathingRequest *,PathingTaskData *> | PathManager.obj | debug, object-file run extension, low
LockFreeMap_View3::~LockFreeMap_View3()
{
    ClearBucketsAndRecreateManager(1);
    void* savedSecond = second;
    ::operator delete(savedSecond);
    void* savedFirst = first;
    ::operator delete(savedFirst);
}

extern const char _kThreadSafeStructuresSourceFile[];

struct TSNode;
struct TSNodePtr
{
    TSNode* p;
    TSNode* Get();
    void Clear();
};
struct TSNode
{
    int unk00;
    int unk04;
    TSNodePtr m_next;
};
struct TSManager
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    TSManager(unsigned int);
    ~TSManager();
    unsigned int GetParam();
};

struct TSHashTable
{
    void* vtbl;
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    TSNodePtr* m_pBuckets;
    int m_iParam;
    TSManager* m_pManager;
    int m_iArrayLength;
    int unk1C;
    RecursiveSpinLock m_lock;

    void FreeNode(TSNode* node);
    void ClearBucketsAndRecreateManager(bool bNoRecreate);
};

// Locks the table, deletes m_pManager, frees every bucket node, and unless bNoRecreate recreates m_pManager with the saved param, then unlocks.
// @fnv 0x0044c480
// src: GUESS 0x0044c480 (confidence: medium)
// pdb: LockFreeMap<PathingRequest *,PathingTaskData *>::LockFreeMapInterface::GetNext | PathManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to LockFreeMap<PathingRequest *,PathingTaskData *>::RemoveAll
// pdb params: aiBucket, arKey, arData
// pdb locals: bresult
void TSHashTable::ClearBucketsAndRecreateManager(bool bNoRecreate)
{
    AutoMemHelper memContext2(6, true, _kThreadSafeStructuresSourceFile, 0x42c);
    if (m_pManager == 0)
        return;
    m_lock.Lock(0);
    unsigned int aParam = m_pManager->GetParam();
    delete m_pManager;
    m_pManager = 0;
    m_iArrayLength = 0;
    for (unsigned int i = 0; i < m_uiBuckets; i++)
    {
        TSNode* pNode = m_pBuckets[i].Get();
        m_pBuckets[i].Clear();
        while (pNode)
        {
            TSNode* next = pNode->m_next.Get();
            pNode->m_next.Clear();
            pNode->unk04 = 0;
            FreeNode(pNode);
            pNode = next;
        }
    }
    if (!bNoRecreate)
        m_pManager = new TSManager(aParam);
    m_lock.Unlock();
}

struct QueueEntry44c640
{
    bool TryA();
    bool TryB();
};
struct QueueIter44c640
{
    int unk00;
    unsigned int uiIndex;
    void* pItem;
    bool IsDone();
    bool IsAlt();
    void SetVisible(bool);
    void SetFinished(bool);
};
struct Queue44c640
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0C;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1C;
    RecursiveSpinLock lock;
    QueueEntry44c640* GetEntry(unsigned int idx, void** item, int param);
    unsigned int GetCount();
    bool LockFreeMap_PathingRequest_PathingTaskData_GetNext(QueueIter44c640* arIterator, void** arKey, int arData, bool abSwitchBuckets);
};

// @fnv 0x0044c640
// src: XBOX_RETAIL_PDB 0x0044c640
// pdb: LockFreeMap<PathingRequest *,PathingTaskData *>::GetNext | PathManager.obj | retail, call graph (shared callers), high
// pdb params: arIterator, arKey, arData, abSwitchBuckets
// pdb locals: bresult
bool Queue44c640::LockFreeMap_PathingRequest_PathingTaskData_GetNext(QueueIter44c640* arIterator, void** arKey, int arData, bool abSwitchBuckets)
{
    lock.Lock(0);
    bool result = false;
    if (arIterator->IsDone())
    {
        result = false;
    }
    else
    {
        while (1)
        {
            if (!arIterator->IsAlt())
            {
                result = GetEntry(arIterator->uiIndex, &arIterator->pItem, arData)->TryA();
                arIterator->SetVisible(true);
            }
            else
            {
                result = GetEntry(arIterator->uiIndex, &arIterator->pItem, arData)->TryB();
            }
            if (!result)
            {
                arIterator->uiIndex++;
                if (arIterator->uiIndex >= GetCount())
                {
                    arIterator->SetFinished(true);
                }
                else if (abSwitchBuckets)
                {
                    arIterator->SetVisible(false);
                    continue;
                }
            }
            else
            {
                *arKey = arIterator->pItem;
            }
            break;
        }
    }
    lock.Unlock();
    return result;
}

class C44C8E0Hasher
{
  public:
    virtual void vfunc00();
    virtual void vfunc01();
    virtual void vfunc02();
    virtual void vfunc03();
    virtual void vfunc04();
    virtual void vfunc05();
    virtual void vfunc06();
    virtual void vfunc07();
    virtual void vfunc08();
    virtual unsigned int Hash(int iKey, int iKeyAgain, int iSize);
};

class C44C8E0Map
{
  public:
    C44C8E0Hasher* m_pkHasher;

    int GetBucket(unsigned int uiHash);
    int LookupBucket(int iKey, int iSize);
};

// Computes the hash of iKey with the map's hasher and returns the bucket index for that hash.
// @fnv 0x0044c8e0
// pdb: LockFreeMap<BSFileEntry *,NiPointer<QueuedTexture> >::GetAt | ModelLoader.obj | debug, object-file run extension, low
// pdb params: aKey, arData
// pdb locals: bResult
int C44C8E0Map::LookupBucket(int iKey, int iSize)
{
    return GetBucket(m_pkHasher->Hash(iKey, iKey, iSize));
}

void __cdecl OperatorDelete(void* apMemory);

struct LockFreeMap_View4 : InterfacedClass // src: XBOX_RETAIL_PDB 0x822a0f70 (confidence: medium) (old: FUN_0044cae0_cls)
{
    int m_04;
    int unk08;
    int m_0c;

    void Shutdown(int aFlag);

    ~LockFreeMap_View4();
};

// @fnv 0x0044cae0
// src: XBOX_RETAIL_PDB 0x822a0f70 (confidence: medium)
LockFreeMap_View4::~LockFreeMap_View4()
{
    Shutdown(1);
    void* pC_ = (void*)m_0c;
    OperatorDelete(pC_);
    void* p4 = (void*)m_04;
    OperatorDelete(p4);
}

struct Dispatch
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A(unsigned int value);
    void LockFreeMap_DeleteNode(unsigned int* argument);
};
void __cdecl OperatorDelete(void* object);
// Calls Slot0A with the value pointed to by argument, then passes argument to FUN_00401030.
// @fnv 0x0044dde0
// src: COMMUNITY 0x0044dde0
void Dispatch::LockFreeMap_DeleteNode(unsigned int* puiValue)
{
    Slot0A(*puiValue);
    void* target = puiValue;
    OperatorDelete(target);
}

struct FUN_0044de20_cls
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned char unk0C;
    bool IsFlagSet();
};
// @fnv 0x0044de20
bool FUN_0044de20_cls::IsFlagSet()
{
    return (this->unk0C & 1) ? true : false;
}

struct LockFreeMap_View9 : InterfacedClass // src: XBOX_DEBUG_PDB 0x82889018 (old: FUN_006661e0)
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    CF_0081c630* m_pBuckets;
    int m_iParam;
    void ClearBucketsAndRecreateManager(int flag);
    ~LockFreeMap_View9();
};
// Calls FUN_0044c480(1), then deletes m_pBuckets and m_pSlots.
// @fnv 0x006661e0
// src: XBOX_DEBUG_PDB 0x82889018
// pdb: LockFreeMap<TESObjectREFR *,BSTreeNode *>::~LockFreeMap<TESObjectREFR *,BSTreeNode *> | BSTreeManager.obj | debug, object-file run extension, low
LockFreeMap_View9::~LockFreeMap_View9()
{
    ClearBucketsAndRecreateManager(1);
    delete m_pBuckets;
    delete m_pSlots;
}

struct LockFreeMap_View10 : InterfacedClass // src: XBOX_RETAIL_PDB 0x824d1f98 (old: FUN_006ec870)
{
    int* m_pSlots;
    unsigned int m_uiBuckets;
    CF_0081c630* m_pBuckets;
    int m_iParam;

    void __thiscall ClearBucketsAndRecreateManager(int value);
    ~LockFreeMap_View10();
};

// @fnv 0x006ec870
// src: XBOX_RETAIL_PDB 0x824d1f98
LockFreeMap_View10::~LockFreeMap_View10()
{
    ClearBucketsAndRecreateManager(1);
    delete m_pBuckets;
    delete m_pSlots;
}

extern const char g_pcFile44B[];

class Container44B;

class Iterator44B
{
  public:
    Iterator44B(Container44B* pkContainer, void** ppvFirst, void** ppvLast);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

class Container44B
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void** m_ppvBuckets;

    Iterator44B* CreateBucketIterator(int iSubBucketIndex);
};

// @fnv 0x0044b660
Iterator44B* Container44B::CreateBucketIterator(int iBucketIndex)
{
    AutoMemHelper kHelper(6, true, g_pcFile44B, 0x95);
    return new Iterator44B(this, &m_ppvBuckets[iBucketIndex * 2], &m_ppvBuckets[iBucketIndex * 2 + 1]);
}

void* __cdecl FUN_00401460(void*, const void*, unsigned int);

struct FUN_0044f220_Queue
{
    void* vtable;
    void* m_pData;
    int __thiscall LockFreeMap_GetMaxThreads();
    void __thiscall LockFreeMap_DeleteNode(void*);
};

struct FUN_0044f220_Node
{
    int unk00;
    int unk04;
    FUN_0044f220_Node* __thiscall FUN_00726070();
    void __thiscall FUN_006ecd40(void*);
};

struct FUN_0044f220_Class : FUN_0044f200_Class
{
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    FUN_0044f220_Node* m_pHead;
    int m_iArrayLength;
};

// Copies the queue's data into a temporary array, keeps only list nodes whose address appears in it, relinks them, and stores the kept count.
// @fnv 0x0044f220
void FUN_0044f200_Class::FilterListByQueueData()
{
    AutoMemHelper guard5(6, true, _kThreadSafeStructuresSourceFile, 0x362);
    int numSlots = ((FUN_0044f220_Queue*)p)->LockFreeMap_GetMaxThreads() * 3;
    unsigned int* pArray = new unsigned int[numSlots];
    FUN_00401460(pArray, ((FUN_0044f220_Queue*)p)->m_pData, numSlots * 4);
    FUN_0044f220_Node* pTail = 0;
    int iCount2 = 0;
    while (((FUN_0044f220_Class*)this)->m_pHead != 0)
    {
        FUN_0044f220_Node* pEntry2 = ((FUN_0044f220_Class*)this)->m_pHead;
        ((FUN_0044f220_Class*)this)->m_pHead = ((FUN_0044f220_Class*)this)->m_pHead->FUN_00726070();
        bool found4 = false;
        for (unsigned int i2 = 0; i2 < (unsigned int)numSlots; ++i2)
        {
            if ((unsigned int)pEntry2 == pArray[i2])
            {
                found4 = true;
                break;
            }
        }
        if (found4)
        {
            pEntry2->FUN_006ecd40(pTail);
            pTail = pEntry2;
            ++iCount2;
        }
        else
        {
            pEntry2->FUN_006ecd40(0);
            ((FUN_0044f220_Queue*)p)->LockFreeMap_DeleteNode(pEntry2);
        }
    }
    delete[] pArray;
    ((FUN_0044f220_Class*)this)->m_pHead = pTail;
    ((FUN_0044f220_Class*)this)->m_iArrayLength = iCount2;
}

struct LockFreeMap_View29 : InterfacedClass // src: XBOX_RETAIL_PDB 0x824697d0 (old: FUN_00665cb0)
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    CF_0081c630* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];

    LockFreeMap_View29(unsigned int a, unsigned int buckets, int c);
};

// Allocates bucket array, slot array and manager, and stores the bucket count and parameter.
// @fnv 0x00665cb0
// src: XBOX_RETAIL_PDB 0x824697d0
// pdb: LockFreeMap<TESObjectREFR *,BSTreeNode *>::LockFreeMap<TESObjectREFR *,BSTreeNode *> | BSTreeManager.obj | retail, object-file run extension, low
// pdb params: aiMaxThreads, aiNumBuckets, aiDeleteBatchSize
// pdb locals: tempMemContext
LockFreeMap_View29::LockFreeMap_View29(unsigned int a, unsigned int uiBucketCount, int iParam)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper mem(6, true, _kThreadSafeStructuresSourceFile, 0x390);
    m_iArrayLength = 0;
    m_uiBuckets = uiBucketCount;
    m_pBuckets = new CF_0081c630[m_uiBuckets];
    m_pSlots = new unsigned int[a * 3];
    m_iParam = iParam;
    m_pManager = new ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>(a);
}

struct HashMap44c1e0 : InterfacedClass
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    CF_0081c630* m_pBuckets;
    int m_iParam;
    void ClearBucketsAndRecreateManager(int flag);
    ~HashMap44c1e0();
};
// Destructor that calls FUN_0044c480(1) and deletes m_pBuckets and m_pSlots.
// @fnv 0x0044c1e0
HashMap44c1e0::~HashMap44c1e0()
{
    ClearBucketsAndRecreateManager(1);
    delete m_pBuckets;
    delete m_pSlots;
}
