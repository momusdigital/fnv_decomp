#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/Pair.h"
#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkMemoryAllocator.h"

// src/havok/common/serialize/version/hkversionpatchmanager.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/version/hkversionpatchmanager.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" void* __cdecl strDup(unsigned int);
struct hkTypeInfoRegistry_getTypeInfo_Class
{
    void* GetValue(const void* a, const void* b);
};
struct hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_View
{
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(const char* key, int val);
};
struct hkVersionPatchManager_UidFromClassVersion
{
    void* __thiscall hkVersionPatchManager_UidFromClassVersion_cache(unsigned int name);
};
// @fnv 0x00db7d00
// src: XBOX_RETAIL_PDB 0x00db7d00
// pdb: hkVersionPatchManager::UidFromClassVersion::cache | hkVersionPatchManager.obj | retail, upstream name already matches, high
// pdb params: name
void* __thiscall hkVersionPatchManager_UidFromClassVersion::hkVersionPatchManager_UidFromClassVersion_cache(unsigned int name)
{
    if (name)
    {
        void* p = ((hkTypeInfoRegistry_getTypeInfo_Class*)((char*)this + 0x1c))->GetValue((const void*)name, 0);
        if (!p)
        {
            p = strDup(name);
            ((hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_View*)((char*)this + 0x1c))->hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert((const char*)p, (int)p);
        }
        return p;
    }
    return 0;
}

struct DB7DD0Inner
{
    void hkVersionPatchManager_UidFromClassVersion_get();
};

struct DB7DD0Outer
{
    int unk00;
    int unk04;
    DB7DD0Inner* m_inner;

    void hkVersionPatchManager_getUid();
};

// @fnv 0x00db7dd0
// src: XBOX_PDB 0x00db7dd0
void DB7DD0Outer::hkVersionPatchManager_getUid()
{
    m_inner->hkVersionPatchManager_UidFromClassVersion_get();
}

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

struct GraphEntry
{
    void* m_pKey;
    int m_iNext;
};

struct GraphTable
{
    GraphEntry* m_pEntries;

    int LookupWithDefault(void* apKey);
};

struct DepthLimit
{
    int unk00;
    int unk04;
    int m_iLimit;

    int FindSlot(void* apItem);
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(void* apAllocator, void* apItem, int aiFlag);
};

// @fnv 0x00db7e70
// src: GUESS 0x00db7e70 (confidence: medium)
// pdb: findPatchIndexInDependencies | hkVersionPatchManager.obj | retail, object-file run extension, low
// pdb params: indexToFind, startIndex, incoming, done
int __cdecl IsPatchReachableInDependencies(void* apTarget, void* apItem, GraphTable* apTable, DepthLimit* apDepth)
{
    if (apDepth->FindSlot(apItem) > apDepth->m_iLimit)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        void* pAllocator = pHolder->m_heap;
        apDepth->hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(pAllocator, apItem, 0);

        int iIndex = apTable->LookupWithDefault(apItem);
        while (iIndex != -1)
        {
            void* pKey = apTable->m_pEntries[iIndex].m_pKey;
            if (apTarget == pKey)
                return 1;
            if (IsPatchReachableInDependencies(apTarget, pKey, apTable, apDepth) != 0)
                return 1;
            iIndex = apTable->m_pEntries[iIndex].m_iNext;
        }
    }
    return 0;
}

namespace fnv_hkVersionPatchManager {
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

struct ByteTag
{
    char m_cValue;

    ByteTag() : m_cValue(0)
    {}

    ~ByteTag()
    {}
};

struct ArrayHeader
{
    void* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapacity;

    ArrayHeader() : m_pData(0), m_iArrayLength(0), m_uCapacity(0x80000000)
    {}
};

struct TaggedList
{
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;

    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(ByteTag ops);
};

struct CreatedObject
{
    TaggedList m_kFirst;
    ArrayHeader m_kArray;
    TaggedList m_kSecond;
};

struct PoolHolder
{
    void* m_p00;
    int m_i04;
    int m_i08;

    PoolHolder() : m_p00(0), m_i04(0), m_i08(-1)
    {}

    void ResizeToFit(hkMemoryAllocator* apAllocator, int aiFlag);
};

struct hkVersionPatchManager
{
    virtual void v00();

    short m_s04;
    unsigned short m_u06;
    CreatedObject* m_pCreated;
    ArrayHeader m_kArray;
    PoolHolder m_kEntryPool;

    hkVersionPatchManager();
};

// @fnv 0x00db8540
// src: XBOX_RETAIL_PDB 0x00db8540
// pdb: hkVersionPatchManager::hkVersionPatchManager | hkVersionPatchManager.obj | retail, object-file gap fill, high
hkVersionPatchManager::hkVersionPatchManager() : m_u06(1)
{
    hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
    m_kEntryPool.ResizeToFit(pAllocator, 0);

    hkMemoryRouter* pHolder2 = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator2 = reinterpret_cast<hkMemoryAllocator*>(pHolder2->m_heap);
    CreatedObject* pNew = (CreatedObject*)reinterpret_cast<hkMemoryAllocator*>(pAllocator2)->blockAlloc(sizeof(CreatedObject));
    if (pNew)
    {
        {
            ByteTag kTag;
            pNew->m_kFirst.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(kTag);
        }
        pNew->m_kArray.m_pData = 0;
        pNew->m_kArray.m_iArrayLength = 0;
        pNew->m_kArray.m_uCapacity = 0x80000000;
        {
            ByteTag kTag;
            pNew->m_kSecond.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(kTag);
        }
        m_pCreated = pNew;
    }
    else
    {
        m_pCreated = 0;
    }
}
}  // namespace fnv_hkVersionPatchManager

struct DBA230Entry
{
    unsigned __int64 m_key;
    int unk08;
    int unk0C;
};

struct DBA230Array
{
    DBA230Entry* m_data;
    int m_iElementCount;

    bool ContainsKey(const unsigned __int64& key);
};

// Scans the array's entries and returns true if any entry's m_key equals key, otherwise false.
// @fnv 0x00dba230
bool DBA230Array::ContainsKey(const unsigned __int64& aullKey)
{
    for (int i = 0; i < m_iElementCount; i++)
    {
        if (aullKey == m_data[i].m_key)
            return true;
    }
    return false;
}

namespace fnv_getFreeIndex {
hkMemoryRouter* hkMemoryRouter_getInstance();
void ResizeAudioStream(hkMemoryAllocator* mem, void* array, int sizeElem);

struct hkSerializeMultiMap_unsigned___int64_int_Elem
{
    int m_uiFilterValue;
    int m_next;
};

struct hkSerializeMultiMap_unsigned___int64_int
{
    hkSerializeMultiMap_unsigned___int64_int_Elem* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    int unkC;
    int unk10;
    int unk14;
    int m_firstFree;
    int AllocateSlot();
};
// Returns a free slot index from the free list, or grows the array via the router's heap and returns the next index.
// @fnv 0x00dbe710
// src: XBOX_RETAIL_PDB 0x00dbe710
// pdb: hkSerializeMultiMap<unsigned __int64,int>::getFreeIndex | hkVersionPatchManager.obj | retail, call graph (shared callers), medium
int hkSerializeMultiMap_unsigned___int64_int::AllocateSlot()
{
    int idx = m_firstFree;
    if (idx != -1)
    {
        m_firstFree = m_data[idx].m_next;
        return idx;
    }
    int n = m_iElementCount;
    hkMemoryRouter* r = hkMemoryRouter_getInstance();
    if (m_iElementCount == (m_iCapacityState & 0x3fffffff))
        ResizeAudioStream(reinterpret_cast<hkMemoryAllocator*>(r->m_heap), this, 8);
    m_iElementCount++;
    return n;
}
}  // namespace fnv_getFreeIndex

// @fnv 0x00db7cb0
// src: GUESS 0x00db7cb0 (confidence: medium)
int __cdecl IsValidPatchInfo(int* values)
{
    if (values[2] == -1)
    {
        if ((values[0] != 0 || values[3] == -1) || values[1] == 0)
        {
            return 0;
        }
    }
    else if (values[3] == -1)
    {
        if (values[0] == 0)
        {
            return 0;
        }
        if (values[1] != 0)
        {
            return 0;
        }
    }
    else if (values[0] == 0)
    {
        return 0;
    }

    return 1;
}

// FindEntry (0x00db7de0, 134 bytes)
//
// Walks a spatial index: it asks the index object (embedded at this+0x18) for
// the next candidate, looks the entry up in the table at this+0x0c, optionally
// validates it and then hands it to the owner object at this+0x08, which
// returns the key that is used to ask the index for the next candidate.
//
// NOTE: get is only DECLARED in the original translation unit, but
// the original code keeps the "key" value in EDX across the call to it (the
// original callee happens to leave the key in EDX).  To make MSVC 2008 pick
// the same register the helper is given a stand-in body that does not touch
// EDX and is marked __declspec(noinline) so that the call is not inlined.

struct Entry_t
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
};

struct Index_t
{
    unsigned int unk00;
    int __thiscall hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_getWithDefault(int a, int b, int c, int d);
};

struct Owner_t
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    int __thiscall hkVersionPatchManager_UidFromClassVersion_get(unsigned int a, unsigned int b);
};

// src: GUESS 0x00db7d60 (confidence: low)
__declspec(noinline) int __thiscall Owner_t::hkVersionPatchManager_UidFromClassVersion_get(unsigned int a, unsigned int b)
{
    return (int)a;
}

extern "C" int __cdecl hkString_strCmp(unsigned int a, unsigned int b);

struct Cls_t
{
    unsigned int unk00;
    unsigned int unk04;
    Owner_t* m08;
    Entry_t** m0C;
    unsigned int unk10;
    unsigned int unk14;
    Index_t m18;

    int FindEntry(int a, int b, int c);
};

// Searches m18 for an index whose entry has unk0C == -1 or, when c is 0, a nonzero unk04 passing hkString_strCmp; returns the index or -1.
// @fnv 0x00db7de0
// pdb: hkVersionPatchManager::findLastPatchIndexForUid | hkVersionPatchManager.obj | retail, object-file run extension, low
// pdb params: uid, allowRenames
int Cls_t::FindEntry(int a, int b, int aiFlag)
{
    Index_t* pIndex = &m18;
    int idx = pIndex->hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_getWithDefault(a, b, -1, -1);
    while (idx != -1)
    {
        Entry_t* e = m0C[idx];
        if (e->unk0C == 0xffffffff)
        {
            return idx;
        }
        if (aiFlag == 0 && e->unk04 != 0)
        {
            if (hkString_strCmp(e->unk00, e->unk04) != 0)
            {
                return idx;
            }
        }
        unsigned int key = e->unk04;
        unsigned int r = (unsigned int)m08->hkVersionPatchManager_UidFromClassVersion_get(key, e->unk0C);
        idx = pIndex->hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_getWithDefault((int)r, (int)key, -1, -1);
    }
    return -1;
}

struct HelperClass
{
    int hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_getWithDefault(int a, int b, int c, int d);
};
struct OwnerClass
{
    int unk00, unk04, unk08;
    HelperClass helper;
    int CallHelperWithDefaults(int first, int second);
};
// @fnv 0x00dba210
int OwnerClass::CallHelperWithDefaults(int first, int second)
{
    return helper.hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_getWithDefault(first, second, -1, -1);
}

void __cdecl hkArrayUtil__reserve(hkMemoryAllocator& mem, void* array, int numElem, int sizeElem);
void __cdecl hkMemUtil_memMove(void* pvDst, const void* pvSrc, int iNumBytes);

inline void* __cdecl operator new(unsigned int, void* pvWhere)
{
    return pvWhere;
}

struct BDBA270Element
{
    int m_iA;
    int m_iB;
    int m_iC;
    int m_iD;
};

typedef hkArrayBase<BDBA270Element> BDBA270Array;

// @fnv 0x00dba270
void BDBA270Array::_spliceInto(hkMemoryAllocator& kAlloc, int iIndex, int iNumToDel, const BDBA270Element* pkItems,
                          int iNumToInsert)
{
    int iNewSize = m_iElementCount - iNumToDel + iNumToInsert;
    int iNumToMove = m_iElementCount - iIndex - iNumToDel;
    if (getCapacity() < iNewSize)
    {
        int iNewCapacity = 2 * getCapacity();
        hkArrayUtil__reserve(kAlloc, this, iNewSize < iNewCapacity ? iNewCapacity : iNewSize, sizeof(BDBA270Element));
    }
    hkMemUtil_memMove(m_data + iIndex + iNumToInsert, m_data + iIndex + iNumToDel, iNumToMove * sizeof(BDBA270Element));
    BDBA270Element* pkDst = m_data + iIndex;
    for (int i = 0; i < iNumToInsert; i++)
        new (pkDst + i) BDBA270Element(pkItems[i]);
    m_iElementCount = iNewSize;
}

struct hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_sub
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(unsigned int ops);
    void reserve();
};

struct hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_subw
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(unsigned int a);
    void reserve();
};

struct hkDataWorldDict_ObjectTracker
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_subw m_10;
    int m_2c;
    hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_subw m_30;
    hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_sub m_4c;
    hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_sub m_5c;
    hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_sub m_6c;

    hkDataWorldDict_ObjectTracker* Initialize();
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(unsigned int ops);
};

// @fnv 0x00dc7fd0
// src: XBOX_RETAIL_PDB 0x00dc7fd0
// pdb: hkDataWorldDict::ObjectTracker::ObjectTracker | hkDataObjectDict.obj | retail, object-file gap fill, high
hkDataWorldDict_ObjectTracker* hkDataWorldDict_ObjectTracker::Initialize()
{
    unsigned char flag = 0;
    this->hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(*(unsigned int*)&flag);
    m_10.reserve();
    m_2c = 0;
    m_30.reserve();
    flag = 0;
    m_4c.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(*(unsigned int*)&flag);
    flag = 0;
    m_5c.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(*(unsigned int*)&flag);
    m_6c.reserve();
    return this;
}

namespace fnvc_adapt {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();
}
void __cdecl hkMemoryRouter_easyFree(hkMemoryAllocator* pkAllocator, void* pvMem) throw();

template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
        hkMemoryAllocator& alloc = fnvc_adapt::hkMemoryRouter_getInstance().heap();
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc.bufFree(m_data, getCapacity() * sizeof(T));
        m_data = 0;
        m_iCapacityState = 0x80000000;
    
}

class DB7F50Map
{
  public:
    ~DB7F50Map() throw();

    int GetFirstIterator() throw();
    void* getValue(int it) throw();
    int getNext(int it) throw();
    void isValid(bool* pbValid, int it) throw();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

class DestroyUidFromClassVersion_Class : public DB7F50Map
{
  public:
    ~DestroyUidFromClassVersion_Class() throw();

    hkArray<void*> m_kEntries;
    DB7F50Map m_kValues;
};

// @fnv 0x00db7f50
// src: GUESS 0x00db7f50 (confidence: medium)
// pdb: hkVersionPatchManager::UidFromClassVersion::~UidFromClassVersion | hkVersionPatchManager.obj | retail, object-file run extension, low
DestroyUidFromClassVersion_Class::~DestroyUidFromClassVersion_Class() throw()
{
    DB7F50Map* pkValues = &m_kValues;
    bool bValid;
    int it = pkValues->GetFirstIterator();
    pkValues->isValid(&bValid, it);
    if (bValid)
    {
        do
        {
            void* pvValue = pkValues->getValue(it);
            hkMemoryRouter_easyFree(&fnvc_adapt::hkMemoryRouter_getInstance().heap(), pvValue);
            it = pkValues->getNext(it);
            pkValues->isValid(&bValid, it);
        } while (bValid);
    }
}

class BSAudio;
namespace fnv_walkDependencies {


namespace fnvc_adapt {
__declspec(nothrow) BSAudio* __cdecl hkMemoryRouter_getInstance();
}
inline hkMemoryRouter* audio()
{
    return (hkMemoryRouter*)fnvc_adapt::hkMemoryRouter_getInstance();
}

__declspec(nothrow) void __cdecl ResizeAudioStream(void*, void*, int);

inline void constructWithCopy(int* p, int n, const int& t)
{
    for (int i = 0; i < n; ++i)
        p[i] = t;
}
typedef hkArray<int> hkIntArray;
}
__forceinline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
using namespace fnv_walkDependencies;
return reinterpret_cast<hkMemoryAllocator&>(audio()->heap());
}
template<> __forceinline void hkArrayBase<int>::_pushBack(hkMemoryAllocator& sharedAlloc, int const& e)
{
using namespace fnv_walkDependencies;
hkMemoryAllocator& alloc = reinterpret_cast<hkMemoryAllocator&>(sharedAlloc);

        if (m_iElementCount == (m_iCapacityState & 0x3fffffff))
            ResizeAudioStream(&alloc, this, sizeof(int));
        constructWithCopy(m_data + m_iElementCount, 1, e);
        m_iElementCount++;
    
}
namespace fnv_walkDependencies {


struct LocalBuf
{
    char* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    int m_kStorage[32];
    __declspec(nothrow) void hkStringBuf_ctor();
};

struct GraphEdge
{
    int target;
    int next;
};

struct Graph
{
    GraphEdge* m_kEdges;
    int m_numEdges;
    int m_iCapacityState;
    __declspec(nothrow) int LookupWithDefault(int node);
};

// @fnv 0x00db83c0
// src: XBOX_RETAIL_PDB 0x00db83c0
// pdb: walkDependencies | hkVersionPatchManager.obj | retail, object-file gap fill, high
// pdb params: curIndex, order, incoming, counter, pending, patchInfos
// pdb locals: precedingIndex, deps, assertBuf, ostr
int __cdecl walkDependencies(int curIndex, hkIntArray* order, Graph* incoming, int counter, hkIntArray* pending, int patchInfos)
{
    if (order->m_data[curIndex] == -1)
    {
        order->m_data[curIndex] = -2;
        pending->pushBack(curIndex);
        for (int e = incoming->LookupWithDefault(curIndex); e != -1; e = incoming->m_kEdges[e].next)
        {
            int other = incoming->m_kEdges[e].target;
            switch (order->m_data[other])
            {
            case -1:
                counter = walkDependencies(other, order, incoming, counter, pending, patchInfos);
                break;
            case -2: {
                pending->pushBack(other);
                LocalBuf buf;
                buf.hkStringBuf_ctor();
                pending->m_iElementCount--;
                hkMemoryAllocator& alloc = audio()->temp();
                buf.m_iElementCount = 0;
                if ((buf.m_iCapacityState & 0x80000000) == 0)
                    alloc.bufFree(buf.m_data, buf.m_iCapacityState & 0x3fffffff);
                break;
            }
            }
        }
        pending->m_iElementCount--;
        order->m_data[curIndex] = counter;
        return counter + 1;
    }
    return counter;
}
}  // namespace fnv_walkDependencies

namespace fnv_hkVersionPatchManager_00db85e0 {
namespace fnvc_adapt {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance();
}

struct DB85E0Impl
{
    ~DB85E0Impl();

    static void operator delete(void* p, unsigned int nbytes)
    {
        fnvc_adapt::hkMemoryRouter_getInstance().heap().blockFree(p, nbytes);
    }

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
};

struct DB85E0MapBase
{
    ~DB85E0MapBase();

    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;
};

struct DB85E0Map : DB85E0MapBase
{
    void ClearAndRelease(hkMemoryAllocator& alloc);
    __forceinline ~DB85E0Map()
    {
        ClearAndRelease(fnvc_adapt::hkMemoryRouter_getInstance().heap());
    }
};

typedef hkArray<int> DB85E0IntArray;

class DB85E0ReferencedObject
{
  public:
    virtual ~DB85E0ReferencedObject() throw()
    {}

    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};

class hkVersionPatchManager_View : public DB85E0ReferencedObject
{
  public:
    virtual ~hkVersionPatchManager_View() throw();

    DB85E0Impl* m_pClassImpl;
    DB85E0IntArray m_ppIndices;
    DB85E0Map m_map;
};

// @fnv 0x00db85e0
// src: XBOX_RETAIL_PDB 0x00db85e0
// pdb: hkVersionPatchManager::~hkVersionPatchManager | hkVersionPatchManager.obj | retail, object-file gap fill, high
hkVersionPatchManager_View::~hkVersionPatchManager_View() throw()
{
    if (m_pClassImpl)
        delete m_pClassImpl;
}
}  // namespace fnv_hkVersionPatchManager_00db85e0

namespace fnv_CreateDBA1E0Object {
namespace fnvc_adapt {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance();
}

class DBA1E0ReferencedObject
{
  public:
    static void* operator new(unsigned int nbytes)
    {
        DBA1E0ReferencedObject* b =
            static_cast<DBA1E0ReferencedObject*>(fnvc_adapt::hkMemoryRouter_getInstance().heap().blockAlloc(nbytes));
        b->m_usMemSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    static void operator delete(void* p);

    virtual ~DBA1E0ReferencedObject();

    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};

class DBA1E0Object : public DBA1E0ReferencedObject
{
  public:
    __declspec(nothrow) DBA1E0Object();

    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
};

// Allocates and constructs a DBA1E0Object via its custom operator new and returns the pointer.
// @fnv 0x00dba1e0
// pdb: hkVersionPatchManagercreate | hkVersionPatchManager.obj | retail, object-file run extension, low
DBA1E0Object* __cdecl CreateDBA1E0Object()
{
    return new DBA1E0Object();
}
}  // namespace fnv_CreateDBA1E0Object

namespace fnv_preparePatches {
// Reordered source-vector loop and allocator acquisition; official check pending.
extern "C" void* __cdecl strDup(unsigned int);
void __cdecl hkArrayUtil__reserve(hkMemoryAllocator* mem, void* array, int numElem, int sizeElem) throw();
void __cdecl ResizeAudioStream(hkMemoryAllocator* mem, void* array, int sizeElem) throw();
struct VecP
{
    void** m_pData;
    int m_iArrayLength;
    int m_iCapacity;
    void release(hkMemoryAllocator& allocator, int elementBytes)
    {
        m_iArrayLength = 0;
        if ((m_iCapacity & 0x80000000) == 0)
            allocator.bufFree(m_pData, (m_iCapacity & 0x3fffffff) * elementBytes);
    }

    ~VecP() throw()
    {
        hkMemoryAllocator& alloc = fnvc_adapt::hkMemoryRouter_getInstance().heap();
        m_iArrayLength = 0;
        if ((m_iCapacity & 0x80000000) == 0)
            alloc.bufFree(m_pData, (m_iCapacity & 0x3fffffff) * 4);
        m_pData = 0;
        m_iCapacity = (int)0x80000000;
    }
};
struct VecPair
{
    int* m_pData;
    int m_iArrayLength;
    int m_iCapacity;
    void release(hkMemoryAllocator& allocator, int elementBytes)
    {
        m_iArrayLength = 0;
        if ((m_iCapacity & 0x80000000) == 0)
            allocator.bufFree(m_pData, (m_iCapacity & 0x3fffffff) * elementBytes);
    }

    ~VecPair() throw()
    {
        hkMemoryAllocator& alloc = fnvc_adapt::hkMemoryRouter_getInstance().heap();
        m_iArrayLength = 0;
        if ((m_iCapacity & 0x80000000) == 0)
            alloc.bufFree(m_pData, (m_iCapacity & 0x3fffffff) * 8);
        m_pData = 0;
        m_iCapacity = (int)0x80000000;
    }
};
template <class T> __forceinline void constructArray(T* p, int n, const T& t) throw()
{
    for (int i = 0; i < n; i++)
        p[i] = t;
}
struct WorkRecord
{
    unsigned __int64 key;
    int index;
    int dependency;
};
struct Vec16
{
    int* m_pData;
    int m_iArrayLength;
    int m_iCapacity;
    void release(hkMemoryAllocator& allocator, int elementBytes)
    {
        m_iArrayLength = 0;
        if ((m_iCapacity & 0x80000000) == 0)
            allocator.bufFree(m_pData, (m_iCapacity & 0x3fffffff) * elementBytes);
    }

    ~Vec16() throw()
    {
        hkMemoryAllocator& alloc = fnvc_adapt::hkMemoryRouter_getInstance().heap();
        m_iArrayLength = 0;
        if ((m_iCapacity & 0x80000000) == 0)
            alloc.bufFree(m_pData, (m_iCapacity & 0x3fffffff) * 16);
        m_pData = 0;
        m_iCapacity = (int)0x80000000;
    }
};
struct ClassMember
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};
typedef hkArray<ClassMember> IndexedMemberArray;
struct ClassCinfo
{
    int name;
    int version;
    int parent;
    IndexedMemberArray members;
};
struct ObjCB
{
    void* m_pData;
    int m_iArrayLength;
    int m_iCapacity;
    void ResizeToFit(hkMemoryAllocator* a, int b) throw();
    int hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_findKey(unsigned __int64 key) throw();
    void InsertKeyValue(hkMemoryAllocator* a, unsigned __int64 key, __int64 value) throw();
    void hkMapBase_unsigned_int64_unsigned_int64_hkMapOperations_unsigned_int64_clearAndDeallocate(hkMemoryAllocator* a) throw();
    void Object_DoNothing() throw();
};
struct StrX
{
    int m_00;
    void SetField00(void* a) throw();
    int TestValue() throw();
    void DoNothingDataObjectStub() throw();
};
struct HelperX
{
    int m_00;
    int m_04;
    int m_08;
    void hkDataWorldDict_hkDataWorldDict() throw();
    void hkDataWorldDict_Destruct() throw();
    void* hkDataWorldDict_findClass(int a) throw();
    void wrapClass(void* klass) throw();
    void* CreateItem(void* cinfo) throw();
    void hkDataWorldDict_findAllClasses(void* a) throw();
    void RenameClassMember(StrX* klass, int oldName, int newName) throw();
    void addClassMember(StrX* a, int name, int type, int typeName, int tupleCount) throw();
    void removeClassMember(StrX* klass, int name) throw();
    void AssignRefCountedSlot(StrX* klass, StrX* parent) throw();
    void ReleaseRef(StrX* klass) throw();
    void hkDataWorldDict_renameClass(StrX* klass, int newName) throw();
    void hkDataWorldDict_setClassVersion(StrX* klass, int newVersion) throw();
};
struct MgrA
{
    int m_00;
    int m_04;
    int m_08;
    MgrA* Append(void* a) throw();
    MgrA* WriteInt(int i) throw();
    void hkErrStream_View(void* buf, int bufSize) throw();
    void hkOstream_View() throw();
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(int a) throw();
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(int a, void* b) throw();
    void* GetValue(int a, int b) throw();
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_remove(int a) throw();
    int hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator() throw();
    void SetBoolFromThreshold(void* valid, int iterator) throw();
    void* hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getValue(int a) throw();
    int FindNextUsedSlot(int a) throw();
    void FreeBuffer() throw();
};
struct MapTag
{
    char m_00;
};
struct MgrB
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(MapTag ops) throw();
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_remove(int key) throw();
    void FreeBuffer() throw();
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(int key, void* val) throw();
    void* GetValue(int a, int b) throw();
    int hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator() throw();
    void SetBoolFromThreshold(void* valid, int iterator) throw();
    void* hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getValue(int a) throw();
    int FindNextUsedSlot(int a) throw();
};
struct ErrorBuffer
{
    int words[128];
};
struct LogSink
{
    virtual void v0() throw();
    virtual void v1() throw();
    virtual void v2() throw();
    virtual void FUN_v3(int a, int b, void* c, const char* d, int e) throw();
};
extern LogSink* s_instance_01268360;
struct VerObj
{
    virtual void v0() throw();
    virtual void v1() throw();
    virtual int FUN_v2() throw();
    int GetDescribedVersion() throw();
    int getName_00d46d40() throw();
};
struct Pair5
{
    int m_00;
    int* m_04;
};
struct Elem
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Pair5* m_10;
    int m_14;
};
struct VObj
{
    virtual void v0() throw();
    virtual void v1() throw();
    virtual int FUN_v2() throw();
    virtual int FUN_v3() throw();
};
struct ArgA
{
    virtual void v0() throw();
    virtual void v1() throw();
    virtual void v2() throw();
    virtual void v3() throw();
    virtual VerObj* FUN_v4(int a) throw();
    virtual void v5() throw();
    virtual void v6() throw();
    virtual void v7() throw();
    virtual void FUN_v8(void* a) throw();
    void copyClassFromWorld(int name, HelperX* world) throw();
};
// src: GUESS 0x00db7cb0 (confidence: low)
__declspec(noinline) int __cdecl IsValidPatchInfo(int* v)
{
    if (v[2] == -1)
    {
        if (v[0] != 0 || v[3] == -1 || v[1] == 0)
            return 0;
    }
    else if (v[3] == -1)
    {
        if (v[0] == 0 || v[1] != 0)
            return 0;
    }
    else if (v[0] == 0)
        return 0;
    return 1;
}
int __cdecl setAllDependeciesToDo(Vec16* todo, int classname, int version, void* worldToUpdate, void* man, ObjCB* idxNewSrcFromUid, ObjCB* patchesDone) throw();
struct Owner8
{
    unsigned __int64 hkVersionPatchManager_UidFromClassVersion_get(int a, int b) throw();
};
struct This
{
    int m_00;
    int m_04;
    Owner8* m_08;
    Elem** m_0c;
    int m_10;
    int HkVersionPatchManager_UidFromClassVersion_getName_Thunk(int a, int b) throw();
    int ForwardToInner(int a, int b) throw();
    int hkVersionPatchManager_preparePatches(ArgA* worldToUpdate, ArgA* finalClassesReg, VecP* patchInfosOut) throw();
};
struct ClassWorld : HelperX
{
    ClassWorld() throw()
    {
        hkDataWorldDict_hkDataWorldDict();
    }
    ~ClassWorld() throw()
    {
        hkDataWorldDict_Destruct();
    }
};
struct PointerMap : ObjCB
{
    PointerMap() throw()
    {
        m_pData = 0;
        m_iArrayLength = 0;
        m_iCapacity = -1;
        hkMemoryRouter* holder = (hkMemoryRouter*)&fnvc_adapt::hkMemoryRouter_getInstance();
        ResizeToFit((hkMemoryAllocator*)holder->m_heap, 0);
    }
    ~PointerMap() throw()
    {
        hkMapBase_unsigned_int64_unsigned_int64_hkMapOperations_unsigned_int64_clearAndDeallocate((hkMemoryAllocator*)fnvc_adapt::hkMemoryRouter_getInstance().m_heap);
        Object_DoNothing();
    }
};
// Validates version patches, resolves class dependencies, and registers updated class definitions into the world.
// @fnv 0x00db95c0
// src: XBOX_RETAIL_PDB 0x00db95c0
// pdb: hkVersionPatchManager::preparePatches | hkVersionPatchManager.obj | retail, string-set bridge, high
// pdb params: worldToUpdate, finalClassesReg, patchInfosOut
// pdb locals: originalClasses, classes, patchesDone, localWorld, idxNewSrcFromUid, info, assertBuf, ostr, todo, top, patchIndex, klass, cinfo, k, oldP, calcClassFromName, calculatedClasses, doneClasses
int This::hkVersionPatchManager_preparePatches(ArgA* worldToUpdate, ArgA* finalClassesReg, VecP* patchInfosOut)
{
    VecP pSource;
    pSource.m_pData = 0;
    pSource.m_iArrayLength = 0;
    pSource.m_iCapacity = (int)0x80000000;
    worldToUpdate->FUN_v8(&pSource);
    VecPair pairs;
    pairs.m_pData = 0;
    pairs.m_iArrayLength = 0;
    pairs.m_iCapacity = (int)0x80000000;
    int initialCount = pSource.m_iArrayLength;
    hkMemoryRouter* initialHolder = ((hkMemoryRouter*)&fnvc_adapt::hkMemoryRouter_getInstance());
    if ((pairs.m_iCapacity & 0x3fffffff) < initialCount)
        hkArrayUtil__reserve(((hkMemoryAllocator*)initialHolder->m_heap), &pairs, initialCount, 8);
    int i;
    for (i = 0; i < pSource.m_iArrayLength; i++)
    {
        VObj* e = (VObj*)pSource.m_pData[i];
        int lo = ((VObj*)pSource.m_pData[i])->FUN_v2();
        int hi = ((VObj*)pSource.m_pData[i])->FUN_v3();
        int* dest = pairs.m_pData + pairs.m_iArrayLength * 2;
        if (dest)
        {
            dest[0] = lo;
            dest[1] = hi;
        }
        pairs.m_iArrayLength++;
    }
    ClassWorld world;
    PointerMap oDone;
    PointerMap oPending;
    ErrorBuffer oErr;
    int p;
    for (p = 0; p < m_10; p++)
    {
        Elem* elem = m_0c[p];
        int ok = IsValidPatchInfo((int*)elem);
        if (!ok)
            return 1;
        if (elem->m_08 != -1)
            continue;
        unsigned __int64 id = m_08->hkVersionPatchManager_UidFromClassVersion_get(elem->m_04, elem->m_0c);
        int idx = oPending.hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_findKey(id);
        if (idx <= oPending.m_iCapacity)
            return 1;
        hkMemoryRouter* mapHolder = ((hkMemoryRouter*)&fnvc_adapt::hkMemoryRouter_getInstance());
        oPending.InsertKeyValue((hkMemoryAllocator*)mapHolder->m_heap, id, (__int64)p);
    }
    patchInfosOut->m_iArrayLength = 0;
    {
        Vec16 work;
        work.m_pData = 0;
        work.m_iArrayLength = 0;
        work.m_iCapacity = (int)0x80000000;
        {
            int s;
            for (s = 0; s < pairs.m_iArrayLength; s++)
            {
                setAllDependeciesToDo(&work, pairs.m_pData[s * 2], pairs.m_pData[s * 2 + 1], worldToUpdate, this, &oPending, &oDone);
            }
        }
        while (work.m_iArrayLength != 0)
        {
            WorkRecord item = *(WorkRecord*)work.m_pData;
            unsigned __int64 uiKey = item.key;
            int iKeyLo = (int)uiKey;
            int iKeyHi = (int)(uiKey >> 32);
            int iIndex = item.index;
            work.m_iArrayLength--;
            {
                int remaining = work.m_iArrayLength * 16;
                unsigned __int64* from = (unsigned __int64*)(work.m_pData + 4);
                unsigned __int64* dst = (unsigned __int64*)work.m_pData;
                while (remaining > 0)
                {
                    *dst = *from;
                    ++from;
                    ++dst;
                    remaining -= 8;
                }
            }
            if (iIndex != -1 && m_0c[iIndex]->m_08 == -1)
            {
                hkMemoryRouter* holder = ((hkMemoryRouter*)&fnvc_adapt::hkMemoryRouter_getInstance());
                oDone.InsertKeyValue((hkMemoryAllocator*)holder->m_heap, uiKey, 1);
            }
            else
            {
                hkMemoryRouter* holder = ((hkMemoryRouter*)&fnvc_adapt::hkMemoryRouter_getInstance());
                oDone.InsertKeyValue((hkMemoryAllocator*)holder->m_heap, uiKey, 2);
            }
            if (iIndex >= 0)
            {
                Elem* pElem = m_0c[iIndex];
                hkMemoryAllocator& oAppendAlloc = fnvc_adapt::hkMemoryRouter_getInstance().heap();
                if (patchInfosOut->m_iArrayLength == (patchInfosOut->m_iCapacity & 0x3fffffff))
                    ResizeAudioStream((hkMemoryAllocator*)&oAppendAlloc, patchInfosOut, 4);
                constructArray(patchInfosOut->m_pData + patchInfosOut->m_iArrayLength, 1, (void*)pElem);
                patchInfosOut->m_iArrayLength++;
                {
                    Elem* pe = m_0c[iIndex];
                    setAllDependeciesToDo(&work, pe->m_04 ? pe->m_04 : pe->m_00, pe->m_0c, worldToUpdate, this, &oPending, &oDone);
                }
            }
            else
            {
                int q1 = HkVersionPatchManager_UidFromClassVersion_getName_Thunk(iKeyLo, iKeyHi);
                int q2 = ForwardToInner(iKeyLo, iKeyHi);
                if (q2 != -1)
                {
                    VerObj* pVerObj = finalClassesReg->FUN_v4(q1);
                    if (!pVerObj)
                        return 1;
                    if (pVerObj->GetDescribedVersion() != q2)
                    {
                        MgrA oErrorStream;
                        oErrorStream.hkErrStream_View(&oErr, 0x200);
                        oErrorStream.Append((void*)"Found class ")
                            ->Append((void*)q1)
                            ->Append((void*)" of version ")
                            ->WriteInt(pVerObj->GetDescribedVersion())
                            ->Append((void*)", but expected version ")
                            ->WriteInt(q2)
                            ->Append((void*)".\nMake sure required patches are registered to update the class ")
                            ->Append((void*)q1)
                            ->Append((void*)" from version ")
                            ->WriteInt(q2)
                            ->Append((void*)" to ")
                            ->WriteInt(pVerObj->GetDescribedVersion())
                            ->Append((void*)",\nor update the class definition with the //+version(")
                            ->WriteInt(q2)
                            ->Append((void*)") annotation.");
                        s_instance_01268360->FUN_v3(1, 0x3f79ddb1, &oErr, ".\\Version\\hkVersionPatchManager.cpp", 0x2fe);
                        oErrorStream.hkOstream_View();
                        return 1;
                    }
                    int hv = pVerObj->getName_00d46d40();
                    if (!world.hkDataWorldDict_findClass(hv))
                        world.wrapClass(pVerObj);
                }
            }
        }
    }

    {
        {
            int ii;
            for (ii = patchInfosOut->m_iArrayLength - 1; ii >= 0; ii--)
            {
                Elem* ce = (Elem*)patchInfosOut->m_pData[ii];
                int saved = ce->m_00;
                int key = ce->m_04 ? ce->m_04 : saved;
                StrX oStr;
                oStr.SetField00(world.hkDataWorldDict_findClass(key));
                if (oStr.TestValue())
                {
                    ClassCinfo oCinfo;
                    oCinfo.name = key;
                    oCinfo.version = ce->m_08;
                    oCinfo.parent = 0;
                    {
                        StrX oTmpStr;
                        oTmpStr.SetField00(world.CreateItem(&oCinfo));
                        oStr.m_00 = oTmpStr.m_00;
                        oTmpStr.DoNothingDataObjectStub();
                    }
                }
                {
                    int pi;
                    for (pi = ce->m_14 - 1; pi >= 0; pi--)
                    {
                        Pair5* pr = &ce->m_10[pi];
                        switch (pr->m_00 - 1)
                        {
                        case 2:
                            world.RenameClassMember(&oStr, pr->m_04[1], pr->m_04[0]);
                            break;
                        case 1:
                            world.addClassMember(&oStr, pr->m_04[0], pr->m_04[1], pr->m_04[2], pr->m_04[3]);
                            break;
                        case 0:
                            world.removeClassMember(&oStr, pr->m_04[0]);
                            break;
                        case 3:
                            break;
                        case 4:
                            break;
                        case 5: {
                            int* data5 = pr->m_04;
                            StrX removed;
                            removed.SetField00(world.hkDataWorldDict_findClass(data5[0]));
                            removed.DoNothingDataObjectStub();
                            break;
                        }
                        case 6: {
                            int* data6 = pr->m_04;
                            if (data6[0])
                            {
                                StrX oTmpStr;
                                oTmpStr.SetField00(world.hkDataWorldDict_findClass(data6[0]));
                                world.AssignRefCountedSlot(&oStr, &oTmpStr);
                                oTmpStr.DoNothingDataObjectStub();
                            }
                            else
                            {
                                StrX oTmpStr;
                                oTmpStr.SetField00((void*)0);
                                world.AssignRefCountedSlot(&oStr, &oTmpStr);
                                oTmpStr.DoNothingDataObjectStub();
                            }
                        }
                        break;
                        default:
                            break;
                        }
                    }
                }
                if (ce->m_08 == -1)
                {
                    world.ReleaseRef(&oStr);
                }
                else
                {
                    if (key != saved)
                        world.hkDataWorldDict_renameClass(&oStr, saved);
                    world.hkDataWorldDict_setClassVersion(&oStr, ce->m_08);
                }
                oStr.DoNothingDataObjectStub();
            }
        }
    }
    {
        VecP drain;
        drain.m_pData = 0;
        drain.m_iArrayLength = 0;
        drain.m_iCapacity = (int)0x80000000;
        world.hkDataWorldDict_findAllClasses(&drain);
        MgrB mga;
        MgrB mgb;
        mga.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(MapTag());
        mgb.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(MapTag());
        int i5;
        for (i5 = 0; i5 < drain.m_iArrayLength; i5++)
        {
            VObj* e = (VObj*)drain.m_pData[i5];
            int r = e->FUN_v2();
            mga.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(r, e);
        }
        int j5;
        for (j5 = 0; j5 < pSource.m_iArrayLength; j5++)
        {
            VObj* e = (VObj*)pSource.m_pData[j5];
            int r = e->FUN_v2();
            if (mga.GetValue(r, 0))
            {
                int r2 = ((VObj*)pSource.m_pData[j5])->FUN_v2();
                mga.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_remove(r2);
            }
        }
        int si = mga.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator();
        char bFlag;
        mga.SetBoolFromThreshold(&bFlag, si);
        while (bFlag)
        {
            VObj* cls = (VObj*)mga.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getValue(si);
            worldToUpdate->copyClassFromWorld(cls->FUN_v2(), &world);
            si = mga.FindNextUsedSlot(si);
            mga.SetBoolFromThreshold(&bFlag, si);
        }
        mgb.FreeBuffer();
        mga.FreeBuffer();
    }
    return 0;
}
}  // namespace fnv_preparePatches

extern "C" void* __cdecl strDup(unsigned int);

struct PatchFactory
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual int vf10();
};

extern PatchFactory* g_pkBuiltinTypeRegistryN;

struct hkReferencedObject
{
    void hkReferencedObject_addReference();
};

struct hkReferencedObject_View
{
    void hkReferencedObject_removeReference();
};

struct PatchArray
{
    int unk00;
    int unk04;
    int unk08;
};

extern "C" int __cdecl applyPatchOperations(int patch, int object);
struct PatchWorld
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual int GetClassFromName(int name);
};
// src: XBOX_PDB 0x00db8000
static __declspec(noinline) int applyPatchesFinally(PatchArray* worldToUpdate, PatchWorld* patchInfos)
{
    if (!patchInfos)
        return 1;
    int object = patchInfos->GetClassFromName(0);
    return applyPatchOperations(worldToUpdate->unk00, patchInfos->GetClassFromName(object));
}

struct PatchManager
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;

    int hkVersionPatchManager_recomputePatchDependencies();
    int hkVersionPatchManager_preparePatches(int worldToUpdate, int finalClassesReg, PatchArray* patchInfosOut);
    int hkVersionPatchManager_applyPatches(int worldToUpdate, int finalClassesReg);
};

// Applies a patch to a world object, resolving the allocator, running patch operations, and releasing the allocated patch data.
// @fnv 0x00dba0d0
// src: XBOX_RETAIL_PDB 0x00dba0d0
// pdb: hkVersionPatchManager::applyPatches | hkVersionPatchManager.obj | retail, upstream name already matches, high
// pdb params: worldToUpdate, finalClassesReg
// pdb locals: patchInfos
int __thiscall PatchManager::hkVersionPatchManager_applyPatches(int worldToUpdate, int finalClassesReg)
{
    if (finalClassesReg == 0)
    {
        finalClassesReg = g_pkBuiltinTypeRegistryN->vf10();
    }

    reinterpret_cast<hkReferencedObject*>(finalClassesReg)->hkReferencedObject_addReference();

    if ((unk1C & 0x7FFFFFFF) == 0 && unk10 != 0)
    {
        if (hkVersionPatchManager_recomputePatchDependencies() == 1)
        {
            return 1;
        }
    }

    PatchArray patchResult;
    patchResult.unk00 = 0;
    patchResult.unk04 = 0;
    patchResult.unk08 = 0x80000000;

    int found = hkVersionPatchManager_preparePatches(worldToUpdate, finalClassesReg, &patchResult);
    if (found == 0)
    {
        found = applyPatchesFinally(&patchResult, reinterpret_cast<PatchWorld*>(worldToUpdate));
    }

    reinterpret_cast<hkReferencedObject_View*>(finalClassesReg)->hkReferencedObject_removeReference();

    hkMemoryRouter* holder = hkMemoryRouter_getInstance();
    hkMemoryAllocator* audio = reinterpret_cast<hkMemoryAllocator*>(holder->m_heap);

    patchResult.unk04 = 0;
    if ((patchResult.unk08 & 0x80000000) == 0)
    {
        audio->bufFree(reinterpret_cast<void*>(patchResult.unk00), (patchResult.unk08 & 0x3FFFFFFF) * 4);
    }

    return found;
}

struct DBA1A0Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* unk10;
    int unk14;
    int unk18;
    int unk1C;

    int hkVersionPatchManager_recomputePatchDependencies();
    int __thiscall ApplyPatchesWithDependencies(int a1);
};

extern "C" int fnv_unknown_clobber(int a) throw();

// src: XBOX_PDB 0x00db8000
static __declspec(noinline) int applyPatchesFinally(int* worldToUpdate, int patchInfos)
{
    if (patchInfos == -1)
        return -1;
    int t = fnv_unknown_clobber(0);
    return worldToUpdate[patchInfos] + t;
}

// Returns 1 when the field checks pass; otherwise calls applyPatchesFinally with this+0xC and a1.
// @fnv 0x00dba1a0
// src: GUESS 0x00dba1a0 (confidence: medium)
// pdb: hkVersionPatchManager::applyPatchesDebug | hkVersionPatchManager.obj | retail, object-file run extension, low
// pdb params: worldToUpdate
int __thiscall DBA1A0Class::ApplyPatchesWithDependencies(int aiKey)
{
    if ((unk1C & 0x7FFFFFFF) == 0 && unk10 != 0 && hkVersionPatchManager_recomputePatchDependencies() == 1)
        return 1;
    return applyPatchesFinally((int*)((char*)this + 0xC), aiKey);
}

// @fnv 0x00db7d40
struct C
{
    void __thiscall hkVersionPatchManager_UidFromClassVersion_getName(int, int);
};
struct W
{
    int x, y;
    C* inner;
    void __thiscall HkVersionPatchManager_UidFromClassVersion_getName_Thunk(Pair);
};
// src: GUESS 0x00db7d40 (confidence: medium)
void W::HkVersionPatchManager_UidFromClassVersion_getName_Thunk(Pair pair)
{
    inner->hkVersionPatchManager_UidFromClassVersion_getName(pair.a, pair.b);
}

namespace fnv_insert {

struct SortedEntry
{
    int m_kPointA;
    int m_kPointB;
    int m_key;
    int m_iFourthElementInteger;
};

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
void __cdecl ResizeAudioStream(void* mem, void* array, unsigned int sizeElem);

struct HeapArray_UidItem
{
    SortedEntry* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapBits;

    void InsertSingleElement(void* allocator, int index, const SortedEntry* value);
    void HeapArray_UidItem_insert(const SortedEntry* e);
};

// @fnv 0x00dba4d0
// src: XBOX_RETAIL_PDB 0x00dba4d0
// pdb: HeapArray<UidItem>::insert | hkVersionPatchManager.obj | retail, object-file gap fill, high
// pdb params: e
void HeapArray_UidItem::HeapArray_UidItem_insert(const SortedEntry* e)
{
    for (int i = 0; i < m_iArrayLength; ++i)
    {
        SortedEntry cur = m_pData[i];
        if (e->m_key < cur.m_key)
        {
            hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
            InsertSingleElement(pHolder->m_heap, i, e);
            return;
        }
    }

    hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
    if (m_iArrayLength == (int)(m_uCapBits & 0x3fffffffu))
    {
        ResizeAudioStream(pHolder->m_heap, this, sizeof(SortedEntry));
    }

    SortedEntry* pDst = m_pData + m_iArrayLength;
    if (pDst != 0)
    {
        pDst->m_kPointA = e->m_kPointA;
        pDst->m_kPointB = e->m_kPointB;
        pDst->m_key = e->m_key;
        pDst->m_iFourthElementInteger = e->m_iFourthElementInteger;
    }
    m_iArrayLength++;
}
}  // namespace fnv_insert

namespace fnv_ScalarDeletingDestructor {
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
struct CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void hkVersionPatchManager_View();
    CpuObject* ScalarDeletingDestructor(unsigned int flags);
};
// Calls hkVersionPatchManager_View, then if flags has bit 0 set, releases this object through the allocator with its size, and returns this.
// @fnv 0x00dba580
// src: EXE 0x00dba580
// pdb: hkVersionPatchManager::`scalar deleting destructor' | hkVersionPatchManager.obj | retail, vtable slot, high
CpuObject* CpuObject::ScalarDeletingDestructor(unsigned int flags)
{
    hkVersionPatchManager_View();
    if (flags & 1)
    {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        reinterpret_cast<hkMemoryAllocator*>(holder->m_heap)->blockFree(this, size);
    }
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

extern "C" void _ReadWriteBarrier(void);
void __cdecl ResizeAudioStream(hkMemoryAllocator* mem, void* array, unsigned int sizeElem);
int __cdecl IsValidPatchInfo(unsigned int auiValue);

struct AddPatch_sub
{
    int unk00;
    int unk04;
    void savegprlr();
};

struct AddPatch_list
{
    unsigned int* m_data;
    int m_uiItemCount;
    unsigned int m_capFlags;
};

struct AddPatch_Class
{
    int unk00;
    int unk04;
    int unk08;
    AddPatch_list m_kNode;
    AddPatch_sub m_sub;

    void AddPatch(unsigned int auiValue);
};

// @fnv 0x00db7ef0
// src: GUESS 0x00db7ef0 (confidence: medium)
// pdb: hkVersionPatchManager::addPatch | hkVersionPatchManager.obj | retail, object-file run extension, low
// pdb params: p
void AddPatch_Class::AddPatch(unsigned int auiValue)
{
    if (IsValidPatchInfo(auiValue) == 0)
    {
        return;
    }

    AddPatch_list* pList = &m_kNode;
    hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
    unsigned int uCap = pList->m_capFlags & 0x3fffffffu;
    if (pList->m_uiItemCount == (int)uCap)
    {
        ResizeAudioStream(reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap), pList, 4);
    }

    unsigned int* pSlot = pList->m_data + pList->m_uiItemCount;
    _ReadWriteBarrier();
    *pSlot = auiValue;
    pList->m_uiItemCount++;

    m_sub.savegprlr();
}

struct setAllDependeciesToDo_Ref_s
{
    int unk00;
    int unk04;
};

struct setAllDependeciesToDo_Entry_s
{
    int type;
    setAllDependeciesToDo_Ref_s* ref;
};

struct setAllDependeciesToDo_Item_s
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    setAllDependeciesToDo_Entry_s* entries;
    int count;
};

struct setAllDependeciesToDo_Node_s
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual setAllDependeciesToDo_Node_s* v9(int a);
};

struct setAllDependeciesToDo_Sub_s
{
    int hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_getWithDefault(unsigned __int64 key, __int64 val);
};

struct setAllDependeciesToDo_Owner_s
{
    int unk00;
    int unk04;
    int unk08;
    setAllDependeciesToDo_Item_s** items;
    int unk10;
    int unk14;
    setAllDependeciesToDo_Sub_s sub;

    unsigned __int64 hkVersionPatchManager_getUid(int a, int b);
};

struct HeapArray_UidItem_Array_s : DBA230Array
{
    bool ContainsKey(const unsigned __int64& key);
    void HeapArray_UidItem_insert(const unsigned __int64& e);
};

// Builds a key, calls two array methods when t is not 2, and recurses for entries whose type is 6.
// @fnv 0x00db94b0
// src: XBOX_RETAIL_PDB 0x00db94b0
// pdb: setAllDependeciesToDo | hkVersionPatchManager.obj | retail, upstream name already matches, high
// pdb params: todo, classname, version, worldToUpdate, man, idxNewSrcFromUid, patchesDone
// pdb locals: p
extern "C" void __cdecl setAllDependeciesToDo(HeapArray_UidItem_Array_s* todo, int classname, int version, setAllDependeciesToDo_Node_s* worldToUpdate,
                                     setAllDependeciesToDo_Owner_s* man, setAllDependeciesToDo_Sub_s* idxNewSrcFromUid, setAllDependeciesToDo_Sub_s* patchesDone)
{
    unsigned __int64 key = man->hkVersionPatchManager_getUid(classname, version);

    setAllDependeciesToDo_Node_s* node = worldToUpdate->v9(classname);
    int idx = -1;
    if (node == 0 || node->v3() != version)
    {
        idx = idxNewSrcFromUid->hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_getWithDefault(key, -1LL);
    }

    int t = patchesDone->hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_getWithDefault(key, 0LL);
    if (idx == -1 || t == 1)
    {
        idx = man->sub.hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_getWithDefault(key, -1LL);
    }

    DBA230Entry s;
    s.m_key = key;
    s.unk08 = idx;
    if (t != 2)
    {
        if (!todo->ContainsKey(s.m_key))
        {
            todo->HeapArray_UidItem_insert(s.m_key);
        }
    }

    if (idx < 0)
    {
        return;
    }

    setAllDependeciesToDo_Item_s* item = man->items[idx];
    for (int i = item->count - 1; i >= 0; i--)
    {
        setAllDependeciesToDo_Entry_s* e = &item->entries[i];
        if (e->type == 6)
        {
            setAllDependeciesToDo_Ref_s* ref = e->ref;
            setAllDependeciesToDo(todo, ref->unk00, ref->unk04, worldToUpdate, man, idxNewSrcFromUid, patchesDone);
        }
    }
}

struct DB7D00_Shell
{
    void* __thiscall hkVersionPatchManager_UidFromClassVersion_cache(unsigned int name);
};

struct VersionUidCache
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    struct ItemVec
    {
        unsigned int* m_data;
        unsigned int m_uiItemCount;
        unsigned int m_cap;
    } m_vec;

    unsigned int __thiscall GetOrSetInt(unsigned int a, unsigned int b);
    unsigned __int64 hkVersionPatchManager_UidFromClassVersion_get(unsigned int a1, int a2);
};

extern "C" void _ReadWriteBarrier(void);
extern "C" void __cdecl ResizeAudioStream(void* mem, void* array, unsigned int sizeElem);
// Finds item in m_vec via GetOrSetInt; if not found, grows capacity if needed, appends item, and returns index with a2 in high 32 bits.
// @fnv 0x00db7d60
// src: XBOX_RETAIL_PDB 0x00db7d60
// pdb: hkVersionPatchManager::UidFromClassVersion::get | hkVersionPatchManager.obj | retail, call graph, medium
// pdb params: name, ver
// pdb locals: cachedName
unsigned __int64 VersionUidCache::hkVersionPatchManager_UidFromClassVersion_get(unsigned int a1, int a2)
{
    unsigned int item = reinterpret_cast<unsigned int>(reinterpret_cast<DB7D00_Shell*>(this)->hkVersionPatchManager_UidFromClassVersion_cache(a1));
    unsigned int uiSize = m_vec.m_uiItemCount;
    unsigned int r = GetOrSetInt(item, uiSize);
    if (r == m_vec.m_uiItemCount)
    {
        ItemVec* v = &m_vec;
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        if (v->m_uiItemCount == (v->m_cap & 0x3fffffffu))
        {
            ResizeAudioStream(holder->m_heap, v, 4);
        }
        unsigned int* slot = v->m_data + v->m_uiItemCount;
        _ReadWriteBarrier();
        *slot = item;
        v->m_uiItemCount++;
    }
    return (unsigned __int64)r | ((unsigned __int64)(__int64)a2 << 32);
}
