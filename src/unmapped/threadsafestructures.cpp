#include "../../include/AutoMemHelper.h"
#include "../../include/InterfacedClass.h"
#include "../../include/QueuedReference.h"
#include "../../include/RecursiveSpinLock.h"
#include "../../include/SL.h"

// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// @fnv 0x0044b4b0
// src: GUESS 0x0044b4b0 (confidence: high)
InterfacedClass::~InterfacedClass()
{
}

int __cdecl FinishScriptRunLock(void*);
struct LockFreeMap_DecrementCount_Class
{
    int* p;
    void LockFreeMap_DecrementCount();
};
// @fnv 0x0044b730
// src: COMMUNITY 0x0044b730
void LockFreeMap_DecrementCount_Class::LockFreeMap_DecrementCount()
{
    FinishScriptRunLock((char*)this + 0x18);
}

extern int __cdecl InitScriptRunLock(void*);

struct ActorCause
{
    void ActorCause_IncRefCount();
};

// @fnv 0x0044bbc0
// src: XBOX_DEBUG_PDB 0x0044bbc0
// pdb: ActorCause::IncRefCount | ExtraDataList.obj | debug, upstream name already matches, high
void ActorCause::ActorCause_IncRefCount()
{
    InitScriptRunLock((char*)this + 0x18);
}

struct IsGreaterOrEqual_Class
{
    bool __thiscall IsGreaterOrEqual(unsigned int a, unsigned int b);
};

// @fnv 0x0044c1c0
bool __thiscall IsGreaterOrEqual_Class::IsGreaterOrEqual(unsigned int auiValue, unsigned int auiThreshold)
{
    return auiValue >= auiThreshold;
}

struct DrainFilteredQueue_Class
{
    int* p;
    void DrainFilteredQueue();
    void FilterListByQueueData();
};

// @fnv 0x0044f200
// src: GUESS 0x0044f200 (confidence: low)
void DrainFilteredQueue_Class::DrainFilteredQueue()
{
    while (reinterpret_cast<int*>(this)[8])
        FilterListByQueueData();
}

struct GetAt_Class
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
    bool __thiscall GetAt(void* a, void* b);
};
bool __fastcall LookupBucket(void*);
// Locks the object's lock, calls LockFreeMap_GetInterface_0 with a and b, passes the result to LookupBucket, unlocks, and returns that bool.
// @fnv 0x0044bd60
// src: GUESS 0x0044bd60 (confidence: high)
bool __thiscall GetAt_Class::GetAt(void* a, void* b)
{
    lock.Lock(0);
    bool r = LookupBucket(LockFreeMap_GetInterface_0((int*)a, b));
    lock.Unlock();
    return r;
}

struct ConstructMagicModelHitEffect_CF
{
    int v;
    ConstructMagicModelHitEffect_CF();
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

struct ConstructLockFreeHashMap_Class : InterfacedClass
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    ConstructMagicModelHitEffect_CF* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];
    ConstructLockFreeHashMap_Class(unsigned int a, unsigned int buckets, int c);
};

// Allocates bucket array, slot array and manager, and initializes the bucket count, parameter and counter fields.
// @fnv 0x0044c920
// src: GUESS 0x0044c920 (confidence: medium)
ConstructLockFreeHashMap_Class::ConstructLockFreeHashMap_Class(unsigned int auiSlotCount, unsigned int auiBucketCount, int aiParam)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper mem(6, true, _kThreadSafeStructuresSourceFile, 0x390);
    m_iArrayLength = 0;
    m_uiBuckets = auiBucketCount;
    m_pBuckets = new ConstructMagicModelHitEffect_CF[m_uiBuckets];
    m_pSlots = new unsigned int[auiSlotCount * 3];
    m_iParam = aiParam;
    m_pManager = new ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>(auiSlotCount);
}

struct LockFreeMap_BSFileEntry_NiPointer_QueuedTexture : InterfacedClass
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    ConstructMagicModelHitEffect_CF* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];

    LockFreeMap_BSFileEntry_NiPointer_QueuedTexture(unsigned int aiMaxThreads, unsigned int aiNumBuckets, unsigned int aiDeleteBatchSize);
};

// Initializes the object: allocates bucket and slot arrays, stores the bucket count and parameter, and creates the manager.
// @fnv 0x0044c760
// src: XBOX_RETAIL_PDB 0x0044c760
// pdb: LockFreeMap<BSFileEntry *,NiPointer<QueuedTexture> >::LockFreeMap<BSFileEntry *,NiPointer<QueuedTexture> > | ModelLoader.obj | retail, call graph, high
// pdb params: aiMaxThreads, aiNumBuckets, aiDeleteBatchSize
// pdb locals: tempMemContext
LockFreeMap_BSFileEntry_NiPointer_QueuedTexture::LockFreeMap_BSFileEntry_NiPointer_QueuedTexture(unsigned int aiMaxThreads, unsigned int aiNumBuckets, unsigned int aiDeleteBatchSize)
    : InterfacedClass()
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper autoMemHelper(6, true, _kThreadSafeStructuresSourceFile, 0x390);

    m_iArrayLength = 0;
    m_uiBuckets = aiNumBuckets;
    m_pBuckets = new ConstructMagicModelHitEffect_CF[m_uiBuckets];
    m_pSlots = new unsigned int[3 * aiMaxThreads];
    m_iParam = aiDeleteBatchSize;
    m_pManager = new ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>(aiMaxThreads);
}

void* __cdecl operator new(unsigned int);

struct LockFreeMap_PathingRequest_PathingTaskData : InterfacedClass
{
    int* m_pSlots;
    unsigned int m_uiBuckets;
    ConstructMagicModelHitEffect_CF* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];

    LockFreeMap_PathingRequest_PathingTaskData(unsigned int aiMaxThreads, unsigned int aiNumBuckets, int aiDeleteBatchSize);
};

// Allocates the bucket array, slot array and manager from the given sizes, storing the counts and parameter.
// @fnv 0x006ec660
// src: XBOX_RETAIL_PDB 0x006ec660
// pdb: LockFreeMap<PathingRequest *,PathingTaskData *>::LockFreeMap<PathingRequest *,PathingTaskData *> | PathManager.obj | retail, object-file run extension, high
// pdb params: aiMaxThreads, aiNumBuckets, aiDeleteBatchSize
// pdb locals: tempMemContext
LockFreeMap_PathingRequest_PathingTaskData::LockFreeMap_PathingRequest_PathingTaskData(unsigned int aiMaxThreads, unsigned int aiNumBuckets, int aiDeleteBatchSize)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper memHelper(6, true, _kThreadSafeStructuresSourceFile, 0x390);

    m_iArrayLength = 0;
    m_uiBuckets = aiNumBuckets;
    m_pBuckets = new ConstructMagicModelHitEffect_CF[m_uiBuckets];
    m_pSlots = new int[aiMaxThreads * 3];
    m_iParam = aiDeleteBatchSize;
    m_pManager = new ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>(aiMaxThreads);
}



typedef LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag LockFreeQueue_NiPointer_AttachDistant3DTask_LockFreeQueueInterface;

template <> ThreadInterfaceManager<LockFreeQueue_NiPointer_AttachDistant3DTask_LockFreeQueueInterface>::ThreadInterfaceManager(unsigned int);

struct LockFreeQueue_NiPointer_AttachDistant3DTask : public InterfacedClass
{
    LockFreeQueue<NiPointer<QueuedReference> >::LockFreeQueueNode* m_pHead;
    LockFreeQueue<NiPointer<QueuedReference> >::LockFreeQueueNode* m_pTail;
    void* m_pIntegerData;
    unsigned int* m_pSlots;
    ThreadInterfaceManager<LockFreeQueue_NiPointer_AttachDistant3DTask_LockFreeQueueInterface>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];

    LockFreeQueue_NiPointer_AttachDistant3DTask(unsigned int numBuckets, void* value);
};

// @fnv 0x0044b500
// src: XBOX_RETAIL_PDB 0x0044b500
// pdb: LockFreeQueue<NiPointer<AttachDistant3DTask> >::LockFreeQueue<NiPointer<AttachDistant3DTask> > | ModelLoader.obj | retail, call graph, medium
// pdb params: aiMaxThreads, aiDeleteBatchSize
// pdb locals: tempMemContext
LockFreeQueue_NiPointer_AttachDistant3DTask::LockFreeQueue_NiPointer_AttachDistant3DTask(unsigned int numBuckets, void* value)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper autoMemHelper(6, true, _kThreadSafeStructuresSourceFile, 0xfd);

    m_iArrayLength = 0;
    m_pHead = new LockFreeQueue<NiPointer<QueuedReference> >::LockFreeQueueNode;
    m_pTail = m_pHead;
    m_pIntegerData = value;
    m_pSlots = new unsigned int[numBuckets * 2];
    m_pManager = new ThreadInterfaceManager<LockFreeQueue_NiPointer_AttachDistant3DTask_LockFreeQueueInterface>(numBuckets);
}

struct ConstructLipTaskMap_Class : InterfacedClass
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    ConstructMagicModelHitEffect_CF* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[8];

    ConstructLipTaskMap_Class(int a, unsigned int b, int c);
};

// @fnv 0x00906160
// src: GUESS 0x00906160 (confidence: medium)
// pdb: LockFreeMap<MobileObject *,NiPointer<LipTask> >::LockFreeMap<MobileObject *,NiPointer<LipTask> > | LipSyncBackgroundManager.obj | debug, object-file run extension, low
// pdb params: aiMaxThreads, aiNumBuckets, aiDeleteBatchSize
// pdb locals: tempMemContext
ConstructLipTaskMap_Class::ConstructLipTaskMap_Class(int a, unsigned int auiBucketCount, int aiParam)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper helper(6, true, _kThreadSafeStructuresSourceFile, 0x390);

    m_iArrayLength = 0;
    m_uiBuckets = auiBucketCount;
    m_pBuckets = new ConstructMagicModelHitEffect_CF[m_uiBuckets];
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
    void SetVisible(bool);
    void SetTravelLocation(bool);
};
struct ProcessIteration_Class
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    RecursiveSpinLock lock;
    Item* LockFreeMap_GetInterface_0(unsigned int, unsigned int*, unsigned int);
    Item* LockFreeMap_GetInterface_0(unsigned int);
    unsigned int GetFlags_0044ddc0_2();
    bool ProcessIteration(Iteration*, unsigned int*, unsigned int, bool);
};
// Locks, walks the iteration to find a matching item via LockFreeMap_GetInterface_0, stores its value in result, and returns whether the item passes LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt.
// @fnv 0x0044b8d0
// pdb: LockFreeMap<TESObjectREFR *,NiPointer<QueuedReference> >::GetNext | ModelLoader.obj | debug, object-file run extension, low
// pdb params: arIterator, arKey, arData, abSwitchBuckets
// pdb locals: bresult
bool ProcessIteration_Class::ProcessIteration(Iteration* pIteration, unsigned int* puiResult, unsigned int extra,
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
                pIteration->SetVisible(true);
            }
            else
            {
                success = LockFreeMap_GetInterface_0(pIteration->index, &pIteration->value, extra)->FindEntry();
            }
            if (!success)
            {
                pIteration->index++;
                if (pIteration->index >= GetFlags_0044ddc0_2())
                {
                    pIteration->SetTravelLocation(true);
                }
                else if (retry)
                {
                    pIteration->SetVisible(false);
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

struct LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_SetAt_Target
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

struct LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_SetAt_Class
{
    LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_SetAt_Target* m_00;

    void InsertOrReplace(int x);
    void LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_SetAt(unsigned int a, unsigned int b, unsigned char c);
};

// Calls v09 on m_00 with a, a, b, c and passes the result to InsertOrReplace.
// @fnv 0x0044c000
// src: COMMUNITY 0x0044c000
// pdb: LockFreeMap<TESObjectREFR *,NiPointer<QueuedHelmet> >::GetAt | ModelLoader.obj | debug, object-file run extension, low
// pdb params: aKey, arData
// pdb locals: bResult
void LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_SetAt_Class::LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_SetAt(unsigned int uiValue, unsigned int b, unsigned char c)
{
    InsertOrReplace(m_00->v09(uiValue, uiValue, b, c));
}

struct ConstructLockFreeMap_Class : InterfacedClass
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    ConstructMagicModelHitEffect_CF* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];

    ConstructLockFreeMap_Class(unsigned int a, unsigned int buckets, int c);
};

// Initializes the object: allocates bucket and slot arrays, stores the bucket count and parameter, and creates the manager.
// @fnv 0x0044c270
// src: GUESS 0x0044c270 (confidence: medium)
ConstructLockFreeMap_Class::ConstructLockFreeMap_Class(unsigned int a, unsigned int auiBucketCount, int aiParam)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper mem(6, true, _kThreadSafeStructuresSourceFile, 0x390);
    m_iArrayLength = 0;
    m_uiBuckets = auiBucketCount;
    m_pBuckets = new ConstructMagicModelHitEffect_CF[m_uiBuckets];
    m_pSlots = new unsigned int[a * 3];
    m_iParam = aiParam;
    m_pManager = new ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>(a);
}

struct DestroyLockFreeMap_Class : InterfacedClass
{
    void* first;
    void* unused;
    void* second;
    void ClearBucketsAndRecreateManager(int flag);
    ~DestroyLockFreeMap_Class();
};
// Calls ClearBucketsAndRecreateManager_Class(1), then frees the second and first pointers with operator delete.
// @fnv 0x0044c3f0
// src: GUESS 0x0044c3f0 (confidence: medium)
// pdb: LockFreeMap<PathingRequest *,PathingTaskData *>::~LockFreeMap<PathingRequest *,PathingTaskData *> | PathManager.obj | debug, object-file run extension, low
DestroyLockFreeMap_Class::~DestroyLockFreeMap_Class()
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

struct LockFreeMap_PathingRequest_PathingTaskData_QueueEntry
{
    bool TryA();
    bool TryB();
};
struct LockFreeMap_PathingRequest_PathingTaskData_QueueIter
{
    int unk00;
    unsigned int uiIndex;
    void* pItem;
    bool IsDone();
    bool IsAlt();
    void SetVisible(bool);
    void SetFinished(bool);
};
struct LockFreeMap_PathingRequest_PathingTaskData_Queue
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
    LockFreeMap_PathingRequest_PathingTaskData_QueueEntry* GetEntry(unsigned int idx, void** item, int param);
    unsigned int GetCount();
    bool LockFreeMap_PathingRequest_PathingTaskData_GetNext(LockFreeMap_PathingRequest_PathingTaskData_QueueIter* arIterator, void** arKey, int arData, bool abSwitchBuckets);
};

// @fnv 0x0044c640
// src: XBOX_RETAIL_PDB 0x0044c640
// pdb: LockFreeMap<PathingRequest *,PathingTaskData *>::GetNext | PathManager.obj | retail, call graph (shared callers), high
// pdb params: arIterator, arKey, arData, abSwitchBuckets
// pdb locals: bresult
bool LockFreeMap_PathingRequest_PathingTaskData_Queue::LockFreeMap_PathingRequest_PathingTaskData_GetNext(LockFreeMap_PathingRequest_PathingTaskData_QueueIter* arIterator, void** arKey, int arData, bool abSwitchBuckets)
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

void __cdecl TESFile_FreeDecompressedBuffer(void* apMemory);

struct DestroyLockFreeContainer_Class : InterfacedClass
{
    int m_04;
    int unk08;
    int m_0c;

    void Shutdown(int aFlag);

    ~DestroyLockFreeContainer_Class();
};

// @fnv 0x0044cae0
// src: GUESS 0x0044cae0 (confidence: medium)
DestroyLockFreeContainer_Class::~DestroyLockFreeContainer_Class()
{
    Shutdown(1);
    void* pC_ = (void*)m_0c;
    TESFile_FreeDecompressedBuffer(pC_);
    void* p4 = (void*)m_04;
    TESFile_FreeDecompressedBuffer(p4);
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
void __cdecl TESFile_FreeDecompressedBuffer(void* object);
// Calls Slot0A with the value pointed to by argument, then passes argument to FreeDecompressedBuffer.
// @fnv 0x0044dde0
// src: COMMUNITY 0x0044dde0
void Dispatch::LockFreeMap_DeleteNode(unsigned int* puiValue)
{
    Slot0A(*puiValue);
    void* target = puiValue;
    TESFile_FreeDecompressedBuffer(target);
}

struct IsFlagSet_Class
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned char unk0C;
    bool IsFlagSet();
};
// @fnv 0x0044de20
bool IsFlagSet_Class::IsFlagSet()
{
    return (this->unk0C & 1) ? true : false;
}

struct DestroyRefrTreeNodeMap_Class : InterfacedClass
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    ConstructMagicModelHitEffect_CF* m_pBuckets;
    int m_iParam;
    void ClearBucketsAndRecreateManager(int flag);
    ~DestroyRefrTreeNodeMap_Class();
};
// Calls ClearBucketsAndRecreateManager_Class(1), then deletes m_pBuckets and m_pSlots.
// @fnv 0x006661e0
// src: GUESS 0x006661e0 (confidence: medium)
// pdb: LockFreeMap<TESObjectREFR *,BSTreeNode *>::~LockFreeMap<TESObjectREFR *,BSTreeNode *> | BSTreeManager.obj | debug, object-file run extension, low
DestroyRefrTreeNodeMap_Class::~DestroyRefrTreeNodeMap_Class()
{
    ClearBucketsAndRecreateManager(1);
    delete m_pBuckets;
    delete m_pSlots;
}

struct DestroyLockFreeHashTable_Class : InterfacedClass
{
    int* m_pSlots;
    unsigned int m_uiBuckets;
    ConstructMagicModelHitEffect_CF* m_pBuckets;
    int m_iParam;

    void __thiscall ClearBucketsAndRecreateManager(int value);
    ~DestroyLockFreeHashTable_Class();
};

// @fnv 0x006ec870
// src: GUESS 0x006ec870 (confidence: medium)
DestroyLockFreeHashTable_Class::~DestroyLockFreeHashTable_Class()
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

void* __cdecl __memcpy_00401460(void*, const void*, unsigned int);

struct FilterListByQueueData_Queue
{
    void* vtable;
    void* m_pData;
    int __thiscall LockFreeMap_GetMaxThreads();
    void __thiscall LockFreeMap_DeleteNode(void*);
};

struct FilterListByQueueData_Node
{
    int unk00;
    int unk04;
    FilterListByQueueData_Node* __thiscall BSstrcat_00726070();
    void __thiscall Initialize_006ecd40(void*);
};

struct FilterListByQueueData_Class : DrainFilteredQueue_Class
{
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    FilterListByQueueData_Node* m_pHead;
    int m_iArrayLength;
};

// Copies the queue's data into a temporary array, keeps only list nodes whose address appears in it, relinks them, and stores the kept count.
// @fnv 0x0044f220
void DrainFilteredQueue_Class::FilterListByQueueData()
{
    AutoMemHelper guard5(6, true, _kThreadSafeStructuresSourceFile, 0x362);
    int numSlots = ((FilterListByQueueData_Queue*)p)->LockFreeMap_GetMaxThreads() * 3;
    unsigned int* pArray = new unsigned int[numSlots];
    __memcpy_00401460(pArray, ((FilterListByQueueData_Queue*)p)->m_pData, numSlots * 4);
    FilterListByQueueData_Node* pTail = 0;
    int iCount2 = 0;
    while (((FilterListByQueueData_Class*)this)->m_pHead != 0)
    {
        FilterListByQueueData_Node* pEntry2 = ((FilterListByQueueData_Class*)this)->m_pHead;
        ((FilterListByQueueData_Class*)this)->m_pHead = ((FilterListByQueueData_Class*)this)->m_pHead->BSstrcat_00726070();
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
            pEntry2->Initialize_006ecd40(pTail);
            pTail = pEntry2;
            ++iCount2;
        }
        else
        {
            pEntry2->Initialize_006ecd40(0);
            ((FilterListByQueueData_Queue*)p)->LockFreeMap_DeleteNode(pEntry2);
        }
    }
    delete[] pArray;
    ((FilterListByQueueData_Class*)this)->m_pHead = pTail;
    ((FilterListByQueueData_Class*)this)->m_iArrayLength = iCount2;
}

struct ConstructRefrTreeNodeMap_Class : InterfacedClass
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    ConstructMagicModelHitEffect_CF* m_pBuckets;
    int m_iParam;
    ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>* m_pManager;
    int m_iArrayLength;
    int unk1C;
    unsigned char m_kNode[sizeof(SL)];

    ConstructRefrTreeNodeMap_Class(unsigned int a, unsigned int buckets, int c);
};

// Allocates bucket array, slot array and manager, and stores the bucket count and parameter.
// @fnv 0x00665cb0
// src: GUESS 0x00665cb0 (confidence: medium)
// pdb: LockFreeMap<TESObjectREFR *,BSTreeNode *>::LockFreeMap<TESObjectREFR *,BSTreeNode *> | BSTreeManager.obj | retail, object-file run extension, low
// pdb params: aiMaxThreads, aiNumBuckets, aiDeleteBatchSize
// pdb locals: tempMemContext
ConstructRefrTreeNodeMap_Class::ConstructRefrTreeNodeMap_Class(unsigned int a, unsigned int uiBucketCount, int iParam)
{
    reinterpret_cast<SL*>(m_kNode)->SL::SL();

    AutoMemHelper mem(6, true, _kThreadSafeStructuresSourceFile, 0x390);
    m_iArrayLength = 0;
    m_uiBuckets = uiBucketCount;
    m_pBuckets = new ConstructMagicModelHitEffect_CF[m_uiBuckets];
    m_pSlots = new unsigned int[a * 3];
    m_iParam = iParam;
    m_pManager = new ThreadInterfaceManager<LockFreeQueue<bhkRigidBody*>::QueueDeleteManagerTag>(a);
}

struct HashMap_HashMap : InterfacedClass
{
    unsigned int* m_pSlots;
    unsigned int m_uiBuckets;
    ConstructMagicModelHitEffect_CF* m_pBuckets;
    int m_iParam;
    void ClearBucketsAndRecreateManager(int flag);
    ~HashMap_HashMap();
};
// Destructor that calls ClearBucketsAndRecreateManager_Class(1) and deletes m_pBuckets and m_pSlots.
// @fnv 0x0044c1e0
HashMap_HashMap::~HashMap_HashMap()
{
    ClearBucketsAndRecreateManager(1);
    delete m_pBuckets;
    delete m_pSlots;
}
