
// src/havok/common/visualize/process/hkinspectprocess.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/visualize/process/hkinspectprocess.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/MemoryManager.h"
#include "../../../../../include/ProcessContext.h"
#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkArrayStreamWriter.h"
#include "../../../../../include/hkMemoryAllocator.h"
// hkMemoryRouterQ_hkinspectprocess: local type (was include/hkMemoryRouterQ.h, which had no evidence of one real class); no method of it is bound to a named game function
class hkMemoryRouterQ_hkinspectprocess
{
public:
    int unk00;
    int unk04;
    int unk08;
    union
    {
        int unk0C;
        int unk0c;
    };
    hkMemoryAllocator* m_pStreamAllocator;

    hkMemoryAllocator& heap()
    {
        return *m_pStreamAllocator;
    }

    hkMemoryAllocator& debug();
};
#include "../../../../../include/hkBool.h"
#include "../../../../../include/hkClass.h"
#include "../../../../../include/hkClassMember.h"
#include "../../../../../include/hkOArchive.h"
#include "../../../../../include/hkProcessFactory.h"
#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/hkVtableClassRegistry.h"
#include "../../../../../include/hkInspectProcess.h"
#include <new>

// These small Havok operations are inlined by this unit in the original build.

inline hkProcess::hkProcess(hkBool selectable)
{
    *reinterpret_cast<hkBool*>(&m_selectable) = selectable;
}
inline hkProcess::~hkProcess() throw()
{}

// @fnv 0x00ddb2f0
// pdb: hkIArchive::read32u | hkInspectProcess.obj | debug, object-file run extension, low
// pdb locals: t
void __stdcall GetPunctuationChars(char** apOutString, int* apiLength)
{
    *apOutString = "!\"#$%";
    *apiLength = 5;
}

extern hkProcess* hkProcessFactory_registerProcess_01269cd0;
extern hkInspectProcess* hkInspectProcess_m_tag; // src: XBOX_RETAIL_PDB 0x01269cd4 (old: DAT_01269cd4)
void __cdecl hkInspectProcess_create(hkProcess*);
extern hkProcessFactory* hkProcessFactory_registerProcess;
// @fnv 0x00ddb750
// src: XBOX_RETAIL_PDB 0x00ddb750
// pdb: hkInspectProcess::registerProcess | hkInspectProcess.obj | retail, string-set bridge, high
void __cdecl hkInspectProcess_registerProcess()
{
    hkInspectProcess_m_tag = hkProcessFactory_registerProcess->RegisterProcess("ObjectInspection", hkInspectProcess_create);
}



// If addObject is set, calls WriteObjectHeader with object, type and flags; otherwise calls RemovePair with object.
// @fnv 0x00ddb5d0
// src: XBOX_DEBUG_PDB 0x00ddb5d0
// pdb: myTrackedObjectCallback | hkInspectProcess.obj | debug, upstream name already matches, high
// pdb params: ptr, klass, wasAdded, tagId, userCallbackHandle
void __cdecl myTrackedObjectCallback(void* ptr, int klass, char wasAdded, int tagId, hkInspectProcess* userCallbackHandle)
{
    if (wasAdded)
    {
        userCallbackHandle->addTopLevelObject(ptr, reinterpret_cast<const hkClass*>(klass), tagId);
    }
    else
    {
        userCallbackHandle->RemovePair(ptr);
    }
}

void __cdecl CreateImpl(hkProcess*);
extern hkInspectProcess* hkStatisticsProcess_m_tag; // src: XBOX_RETAIL_PDB 0x01269cd8 (old: DAT_01269cd8)

// @fnv 0x00ddc1a0
// src: XBOX_RETAIL_PDB 0x00ddc1a0
// pdb: hkStatisticsProcess::registerProcess | hkStatisticsProcess.obj | retail, string-set bridge, high
hkInspectProcess* __cdecl hkStatisticsProcess_registerProcess()
{
    return hkStatisticsProcess_m_tag = ((hkProcessFactory*)hkProcessFactory_registerProcess_01269cd0)->RegisterProcess("Statistics", CreateImpl);
}


// @fnv 0x00ddbeb0
// src: EXE 0x00ddbeb0
hkInspectProcess* hkInspectProcess_GethkInspectProcess_m_tag()
{
    return hkInspectProcess_m_tag;
}

class hkSourceDDB6
{
  public:
    int unk00;
    void* m_target;

};

struct hkSourceListDDB6
{
    hkSourceDDB6** m_data;
    int m_iElementCount;
};

// The shared unk20/unk24/unk28 fields hold the inspection-pair array.
struct hkInspectArray
{
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void initialize() throw()
    {
        m_data = 0;
        m_size = 0;
        m_capacityAndFlags = 0x80000000;
    }
};

void __cdecl myTrackedObjectCallback(void* ptr);

// These callbacks are not yet declared by ProcessContext's shared layout.
extern "C" void addTrackedObjectCallback();
extern "C" void removeTrackedObjectCallback();
typedef void (__thiscall* AddInspectCallback)(ProcessContext*, void(__cdecl*)(void*), void*);
typedef void (__thiscall* RemoveInspectCallback)(ProcessContext*,
    void(__cdecl*)(void*, int, char, int, hkInspectProcess*));

// @fnv 0x00ddb600
// src: XBOX_RETAIL_PDB 0x00ddb600
// pdb: hkInspectProcess::hkInspectProcess | hkInspectProcess.obj | retail, upstream name already matches, high
// pdb params: contexts
hkInspectProcess::hkInspectProcess(const hkSourceListDDB6& contexts) throw()
    : hkProcess(true)
{
    reinterpret_cast<hkInspectArray*>(&m_autoUpdateList)->initialize();
    m_vdb = contexts.m_iElementCount > 0 ? (ProcessContext*)contexts.m_data[0]->m_target : 0;
    if (m_vdb)
    {
        reinterpret_cast<hkReferencedObject*>(m_vdb)->addReference();
        reinterpret_cast<AddInspectCallback>(addTrackedObjectCallback)(m_vdb, myTrackedObjectCallback, this);
    }
}

namespace fnv_hkInspectProcess {
extern "C" hkMemoryRouterQ_hkinspectprocess& __cdecl hkMemoryRouter_getInstance();

template <class T> __forceinline void destructDDB6(T* t, int n)
{
    for (int i = 0; i < n; i++)
        t[i].~T();
}

struct hkProcessObjectDDB6
{
    void* m_object;
    int unk04;
    int unk08;
};

struct hkInspectEntryDDB6
{
    int unk00;
    int unk04;
};

}  // namespace fnv_hkInspectProcess

template <typename T>
__forceinline void hkArrayBase<T>::clear()
{
    fnv_hkInspectProcess::destructDDB6(m_data, m_iElementCount);
    m_iElementCount = 0;
}

template <typename T>
__forceinline void hkArrayBase<T>::_clearAndDeallocate(hkMemoryAllocator& alloc)
{
    clear();
    if ((m_iCapacityState & 0x80000000) == 0)
        alloc.bufFree(m_data, getCapacity() * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

template <typename T>
__forceinline void hkArrayBase<T>::removeAt(int index)
{
    m_iElementCount--;
    if (m_iElementCount != index)
    {
        unsigned int* src = reinterpret_cast<unsigned int*>(m_data + m_iElementCount);
        unsigned int* dst = reinterpret_cast<unsigned int*>(m_data + index);
        int k = 0;
        do
        {
            dst[k] = src[k];
        } while (++k < (int)(sizeof(T) / 4));
    }
}

// @fnv 0x00ddb670
// src: XBOX_RETAIL_PDB 0x00ddb670
// pdb: hkInspectProcess::~hkInspectProcess | hkInspectProcess.obj | retail, upstream name already matches, high
hkInspectProcess::~hkInspectProcess() throw()
{
    using namespace fnv_hkInspectProcess;
    ProcessContext* pkContext = m_vdb;
    if (pkContext)
    {
        for (int i = 0; i < pkContext->unk2c; i++)
            RemovePair(reinterpret_cast<hkProcessObjectDDB6*>(pkContext->unk28)[i].m_object);
        reinterpret_cast<RemoveInspectCallback>(removeTrackedObjectCallback)(m_vdb, myTrackedObjectCallback);
        reinterpret_cast<hkReferencedObject*>(m_vdb)->removeReference();
    }
    reinterpret_cast<hkArray<hkInspectEntryDDB6>*>(&m_autoUpdateList)->_clearAndDeallocate(fnv_hkInspectProcess::hkMemoryRouter_getInstance().heap());
}

void* __cdecl hkMemoryRouter_getInstance();
// @fnv 0x00ddb710
// src: XBOX_RETAIL_PDB 0x00ddb710
// pdb: hkInspectProcess::create | hkInspectProcess.obj | retail, upstream name already matches, high
// pdb params: contexts
void* __cdecl hkInspectProcess_create(unsigned int contexts)
{
    hkMemoryRouterQ_hkinspectprocess* pCpuHolder = static_cast<hkMemoryRouterQ_hkinspectprocess*>(hkMemoryRouter_getInstance());
    hkInspectProcess* pCpuBlock =
        static_cast<hkInspectProcess*>(pCpuHolder->heap().blockAlloc(48));
    pCpuBlock->m_memSizeAndFlags = 48;
    pCpuBlock = ::new (pCpuBlock) hkInspectProcess(*reinterpret_cast<const hkSourceListDDB6*>(contexts));
    if (pCpuBlock)
        return reinterpret_cast<char*>(pCpuBlock) + 8;
    return 0;
}

inline void hkReferencedObject::operator delete(void* p)
{
    hkMemoryRouterQ_hkinspectprocess* mem = static_cast<hkMemoryRouterQ_hkinspectprocess*>(hkMemoryRouter_getInstance());
    mem->heap().blockFree(p, static_cast<hkReferencedObject*>(p)->m_memSizeAndFlags);
}

// Writes a 25-byte object header to the archive, resolving the actual class via the vtable registry when available.
// @fnv 0x00ddb310
// src: XBOX_RETAIL_PDB 0x00ddb310
// pdb: hkInspectProcess::addTopLevelObject | hkInspectProcess.obj | retail, call graph, high
// pdb params: ptr, klass, tag
int hkInspectProcess::addTopLevelObject(void* ptr, const hkClass* klass, unsigned int tag)
{
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint32(25);
    const hkClass* pActualClass = klass;
    if (m_vdb->registry && klass->GetLastNodeFlag())
    {
        pActualClass = m_vdb->registry->GetClassFromVirtualInstance(ptr);
        if (!pActualClass)
            pActualClass = klass;
    }
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint8(33);
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint64(reinterpret_cast<unsigned int>(ptr));
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint64(reinterpret_cast<unsigned int>(pActualClass));
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint64(tag);
    return 25;
}

struct LayoutRulesDDB3
{
    unsigned char m_ucBytesInPointer;
    unsigned char m_bLittleEndian;
    unsigned char m_bReusePaddingOptimization;
    unsigned char m_bEmptyBaseClassOptimization;
};
extern const LayoutRulesDDB3 g_kHostLayoutRules;

class hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 g_kClassCE4D;

struct TrackedObjectDDB3
{
    void* m_pvObject;
    int m_iType;
    int m_iFlags;
};

// Writes layout rules and each tracked object entry to the output archive.
// @fnv 0x00ddb3a0
// src: XBOX_RETAIL_PDB 0x00ddb3a0
// pdb: hkInspectProcess::init | hkInspectProcess.obj | retail, upstream name already matches, high
void hkInspectProcess::init()
{
    if (!m_vdb)
        return;
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint32(0xd);
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint8(0x20);
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteInt64(reinterpret_cast<int>(&g_kClassCE4D), 0);
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint8(g_kHostLayoutRules.m_ucBytesInPointer);
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint8(g_kHostLayoutRules.m_bLittleEndian);
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint8(g_kHostLayoutRules.m_bReusePaddingOptimization);
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint8(g_kHostLayoutRules.m_bEmptyBaseClassOptimization);
    hkArray<TrackedObjectDDB3>& kObjects = *reinterpret_cast<hkArray<TrackedObjectDDB3>*>(&m_vdb->unk28);
    for (int i = 0; i < kObjects.GetLogicalSize(); i++)
    {
        TrackedObjectDDB3& kEntry = kObjects[i];
        addTopLevelObject(kEntry.m_pvObject, kEntry.m_iType, kEntry.m_iFlags);
    }
}

namespace fnv_RemovePair {
struct hkPairDDB5
{
    int m_key;
    int m_uiFilterValue;
};

}  // namespace fnv_RemovePair

// Writes a removal header and key, removes the matching inspection pair, and returns 9.
// @fnv 0x00ddb550
// pdb: hkInspectProcess::removeTopLevelObject | hkInspectProcess.obj | retail, object-file run extension, low
// pdb params: ptr
int hkInspectProcess::RemovePair(int iKey)
{
    using namespace fnv_RemovePair;
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint32(9);
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint8(0x22);
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteInt64(iKey, 0);
    for (int i = 0; i < unk24; i++)
    {
        if (reinterpret_cast<hkPairDDB5*>(m_autoUpdateList)[i].m_key == iKey)
        {
            reinterpret_cast<hkArray<hkPairDDB5>*>(&m_autoUpdateList)->removeAt(i);
            break;
        }
    }
    return 9;
}


void __cdecl ResizeAudioStream(hkMemoryAllocator* mem, void* array, int sizeElem) throw();

template <typename T> struct hkArrQLocalForm
{ // local form of hkArray: 0x00ddb770 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    hkArrQLocalForm() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {}
    ~hkArrQLocalForm()
    {
        ClearAndRelease();
    }

    int GetLogicalSize() const
    {
        return m_iElementCount;
    }
    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }
    T& operator[](int i)
    {
        return m_data[i];
    }

    void _clearAndDeallocate(hkMemoryAllocator& alloc)
    {
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
        {
            alloc.bufFree(m_data, getCapacity() * sizeof(T));
        }
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
    void ClearAndRelease()
    {
        _clearAndDeallocate(static_cast<hkMemoryRouterQ_hkinspectprocess*>(hkMemoryRouter_getInstance())->heap());
    }

    void _pushBack(hkMemoryAllocator& alloc, const T& t)
    {
        if (m_iElementCount == getCapacity())
        {
            ResizeAudioStream(&alloc, this, sizeof(T));
        }
        T* p = m_data + m_iElementCount;
        m_iElementCount++;
        *p = t;
    }
    void AddBack(const T& t)
    {
        _pushBack(static_cast<hkMemoryRouterQ_hkinspectprocess*>(hkMemoryRouter_getInstance())->heap(), t);
    }
};

struct hkLayoutRulesQ
{
    unsigned char m_ucBytesInPointer;
    unsigned char m_bLittleEndian;
    unsigned char m_bReusePaddingOptimization;
    unsigned char m_bEmptyBaseClassOptimization;
};

extern hkLayoutRulesQ g_kPCLayoutRules;

// Constructor at 0x00dc1680 is hkStructureLayout; no shared header is available yet.
// pdb: class hkStructureLayout, size 0x4, 1 members
struct hkStructureLayout
{
    hkLayoutRulesQ m_rules; // src: XBOX_RETAIL_PDB +0x0 (old: m_kLayoutRules)
    hkStructureLayout(const hkLayoutRulesQ& rules) throw();
};

struct hkObjectPatchQ
{
    int unk00;
    int unk04;
    const void* m_object;
    int unk0C;
    const hkClass* m_class;
    int unk14;
};

struct hkWrittenObjectQ
{
    const void* m_object;
    const hkClass* m_class;
};

int __cdecl hkObjectSerialize_writeObject(hkArrayStreamWriter* writer, hkStructureLayout* layout, const void* object, int flags,
                         const void* original, const hkClass* pClassInfo, hkArrQLocalForm<hkObjectPatchQ>* patches) throw();

__forceinline int hkInspectProcess::sendRecursiveQ(const void* object, const hkClass* pClassInfo,
                                                   hkArrQLocalForm<hkWrittenObjectQ>* written) throw()
{
    return writeObject(object, pClassInfo, true, written);
}

// @fnv 0x00ddb770
// src: XBOX_RETAIL_PDB 0x00ddb770
// pdb: hkInspectProcess::writeObject | hkInspectProcess.obj | retail, upstream name already matches, high
// pdb params: ptr, klass, recurse, recursionStack
// pdb locals: refs, buffer, pcLayout, asw
int hkInspectProcess::writeObject(const void* ptr, const hkClass* klass, hkBool recurse,
                                    hkArrQLocalForm<hkWrittenObjectQ>* recursionStack) throw()
{
    hkStructureLayout layout(g_kPCLayoutRules);
    hkArrQLocalForm<hkObjectPatchQ> patches;

    const hkClass* realClass = klass;
    if (m_vdb->registry && klass->GetLastNodeFlag())
    {
        realClass = m_vdb->registry->GetClassFromVirtualInstance(ptr);
        if (!realClass)
        {
            realClass = klass;
        }
    }

    if (recurse)
    {
        int i;
        for (i = 0; i < recursionStack->GetLogicalSize(); i++)
        {
            if ((*recursionStack)[i].m_object == ptr)
            {
                break;
            }
        }
        if (i < recursionStack->GetLogicalSize())
        {
            return 0;
        }
        hkWrittenObjectQ w;
        w.m_object = ptr;
        w.m_class = realClass;
        recursionStack->AddBack(w);
    }

    hkArrQLocalForm<char> buffer;
    hkArrayStreamWriter writer(reinterpret_cast<hkCharArray*>(&buffer), 1);
    int size = hkObjectSerialize_writeObject(&writer, &layout, ptr, 0, ptr, realClass, &patches);
    if (size != buffer.GetLogicalSize() || size < 1)
    {
        return -1;
    }

    int total = size + 1;
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint32(total);
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteUint8(0x24);
    reinterpret_cast<hkOArchive*>(m_outStream)->WriteRaw(buffer.m_data, buffer.GetLogicalSize());
    if (recurse)
    {
        for (int i = 0; i < patches.GetLogicalSize(); i++)
        {
            const void* obj = patches[i].m_object;
            const hkClass* cls = patches[i].m_class;
            total += sendRecursiveQ(obj, cls, recursionStack);
        }
    }
    return total;
}

namespace fnv_FindMemberItem {
struct hkPathArray
{
    unsigned short* unk00;
};
static __forceinline int nextIndex(const hkPathArray* path, int i)
{
    return path->unk00[i + 1];
}
// Walks a hkPathArray through hkClassMember types to compute and return the pointer to a nested member within data.
// @fnv 0x00ddb450
// src: XBOX_RETAIL_PDB 0x00ddb450
// pdb: _FindMemberItem | hkInspectProcess.obj | retail, upstream name already matches, high
// pdb params: memberPtr, memberPath, curMemberIndex, t, subType, member
static __declspec(noinline) void* __cdecl _FindMemberItem(const hkClassMember* member, char* data, const hkPathArray* path,
                                                       int type, int aiIndex)
{
    char* p = data;
    for (;;)
    {
        switch (type)
        {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 24:
        case 30:
        case 31:
        case 32:
            return p;
        case 14:
        case 15:
        case 16:
        case 17:
        case 18: {
            char* next = p + path->unk00[aiIndex + 1] * 16;
            type = 12;
            ++aiIndex;
            p = next;
        }
            continue;
        case 22:
        case 26: {
            int iIndex = path->unk00[aiIndex + 1];
            {
                char* next = *(char**)p + member->GetTagValue() * iIndex;
                type = member->m_subtype;
                ++aiIndex;
                p = next;
            }
            continue;
        }
        case 25: {
            if (!member)
                return 0;
            if (!member->m_class)
                return 0;
            const hkClass* k = member->GetClass();
            if (!k)
                return 0;
            member = &k->getMember(nextIndex(path, aiIndex));
            {
                char* next = p + member->m_offset;
                type = member->m_type;
                ++aiIndex;
                p = next;
            }
            continue;
        }
        case 20:
            return 0;
        default:
            return 0;
        }
    }
}

void* FindMemberItem_Call(int type, char* data, const hkPathArray* path, int i, const hkClassMember* member)
{
    return _FindMemberItem(member, data, path, type, i);
}
}  // namespace fnv_FindMemberItem
