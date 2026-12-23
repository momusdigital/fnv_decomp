
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/system/hkbasesystem.cpp

#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkMemoryAllocator.h"

extern "C" unsigned char hkBaseSystemIsInitialized; // src: XBOX_RETAIL_PDB 0x830febd0 (old: DAT_01268414)

// @fnv 0x00cbb950
// src: GUESS 0x00cbb950 (confidence: medium)
void __cdecl Hkbasesystem_CopyGlobalValueToOutput(unsigned char* out)
{
    *out = hkBaseSystemIsInitialized;
}

struct hkReferencedObject_View30 // src: XBOX_RETAIL_PDB 0x8295ee00 (confidence: medium) (old: FUN_00c903b0_Class)
{
    void ReleaseReference();
};
extern int hkSingleton_s_instance_2; // src: XBOX_RETAIL_PDB 0x830feb14 (old: DAT_01268360)
extern int hkSingleton_s_instance_3; // src: XBOX_RETAIL_PDB 0x830feb18 (old: DAT_01268364)
extern unsigned char hkSocket_s_platformNetInitialized; // src: XBOX_RETAIL_PDB 0x830ff0c4 (old: DAT_01268a44)
extern unsigned char hkBaseSystemIsInitialized; // src: XBOX_RETAIL_PDB 0x830febd0 (old: DAT_01268414)
extern int hkSocket_s_platformNetQuit; // src: XBOX_RETAIL_PDB 0x830385c0 (old: DAT_011b3dec)
extern "C" void __cdecl hkReferencedObject_setLockMode(int);
extern "C" void __cdecl hkBaseSystem_quitThread();
extern "C" void __cdecl hkBaseSystem_quitSingletons();
// @fnv 0x00cbbcb0
// pdb: hkBaseSystem::quit | hkBaseSystem.obj | retail, object-file run extension, low
int __cdecl ShutdownIfInitialized()
{
    if (hkBaseSystemIsInitialized)
    {
        hkReferencedObject_setLockMode(0);
        hkBaseSystem_quitSingletons();
        if (hkSocket_s_platformNetInitialized && hkSocket_s_platformNetQuit)
        {
            ((void(__cdecl*)())hkSocket_s_platformNetQuit)();
            hkSocket_s_platformNetInitialized = 0;
        }
        if (hkSingleton_s_instance_2)
            ((hkReferencedObject_View30*)hkSingleton_s_instance_2)->ReleaseReference();
        hkSingleton_s_instance_2 = 0;
        if (hkSingleton_s_instance_3)
            ((hkReferencedObject_View30*)hkSingleton_s_instance_3)->ReleaseReference();
        hkSingleton_s_instance_3 = 0;
        hkBaseSystem_quitThread();
        hkBaseSystemIsInitialized = 0;
    }
    return 0;
}

extern "C" void __cdecl SetThreadLocalValue(void* value);
extern "C" void __cdecl hkMonitorStream_init();

// @fnv 0x00cbb930
// src: XBOX_PDB 0x00cbb930
// pdb: hkBaseSystem::initThread | hkBaseSystem.obj | retail, upstream name already matches, high
// pdb params: memoryRouter
int __cdecl hkBaseSystem_initThread(void* memoryRouter)
{
    SetThreadLocalValue(memoryRouter);
    hkMonitorStream_init();
    return 0;
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0126835c;
void __cdecl hkMonitorStream_quit(void*);
int __cdecl hkMemoryRouter_getInstancePtr();
void __cdecl SetThreadLocalValue(int);

namespace impl {
// @fnv 0x00cbb990
// src: HAVOK_LIB 0x00cbb990
// pdb: hkBaseSystem::quitThread | hkBaseSystem.obj | retail, upstream name already matches, high
extern "C" int __cdecl hkBaseSystem_quitThread()
{
    void* p = TlsGetValue(DAT_0126835c);
    if (p)
        hkMonitorStream_quit(p);
    if (hkMemoryRouter_getInstancePtr())
        SetThreadLocalValue(0);
    return 0;
}
}

extern "C" void* DAT_011b3dbc;
typedef void(__cdecl* Callback)(int, int);
// @fnv 0x00cbbd20
void __stdcall InvokeCallback(int first, int second)
{
    ((Callback)DAT_011b3dbc)(first, second);
}

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
inline hkMemoryRouter* audio()
{
    return hkMemoryRouter_getInstance();
}

struct LocalBuf
{
    char* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    int m_kStorage[32];
    void hkStringBuf_ctor();
};

extern "C" int(__cdecl* hkNativeFileSystem_s_havokToPlatformConvert)(int, LocalBuf*);

struct RefObj
{
    void* vtbl;
    short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    void hkReferencedObject_removeReference();
};

struct ObjA : RefObj
{
    int unk08, unk0c;
    ObjA* OpenFile(int);
};

struct ObjB : RefObj
{
    int pad[5];
    ObjB* hkBufferedStreamWriter_Constructor(ObjA*, int);
};

inline void* hkAlloc(int n)
{
    RefObj* p = (RefObj*)audio()->heap().blockAlloc(n);
    p->m_usMemSizeAndFlags = (short)n;
    return p;
}

// @fnv 0x00cbbee0
// src: HAVOK_LIB 0x00cbbee0
// pdb: hkNativeFileSystem::openWriter | hkBaseSystem.obj | retail, upstream name already matches, high
// pdb params: name
// pdb locals: buffer
ObjB* __stdcall hkNativeFileSystem_openWriter(int name)
{
    LocalBuf localBuf;
    localBuf.hkStringBuf_ctor();
    ObjA* objA = (ObjA*)hkAlloc(sizeof(ObjA));
    ObjA* src = objA->OpenFile(hkNativeFileSystem_s_havokToPlatformConvert(name, &localBuf));
    ObjB* objB = (ObjB*)hkAlloc(sizeof(ObjB));
    ObjB* result = objB->hkBufferedStreamWriter_Constructor(src, 0x1000);
    src->hkReferencedObject_removeReference();
    hkMemoryAllocator& alloc = audio()->temp();
    localBuf.m_iElementCount = 0;
    if ((localBuf.m_iCapacityState & 0x80000000) == 0)
        alloc.bufFree(localBuf.m_data, localBuf.m_iCapacityState & 0x3fffffff);
    return result;
}

struct NiTMapBase_View71;

struct MemoryManager_View36 // src: XBOX_RETAIL_PDB 0x82219368 (old: FUN_00aa4060_cls)
{
    void MemoryManager_Deallocate(NiTMapBase_View71* apMem);
};

extern MemoryManager_View36 DAT_011f6238;

struct NiTMapBase_View71 // src: XBOX_DEBUG_PDB 0x833778c8 (old: FUN_00cbc810_cls)
{
    unsigned int m_key;
    NiTMapBase_View71* m_next;

    void BSFadeNode_FreeLinkedNodesRecursively();
    void NiTMapBase_DFALL_NiTMapItem_NiAVObject_BSSimpleList_bhkLiquidAction_NiAVObject_BSSimpleList_bhkLiquidAction_GetAt(unsigned int* pKey);
};

// @fnv 0x00cbc810
// src: XBOX_DEBUG_PDB 0x00cbc810
// pdb: NiTMapBase<DFALL<NiTMapItem<NiAVObject *,BSSimpleList<bhkLiquidAction *> *> >,NiAVObject *,BSSimpleList<bhkLiquidAction *> *>::GetAt | bhkLiquidAction.obj | debug, call graph, high
// pdb params: key, val
// pdb locals: pkItem, uiIndex
void NiTMapBase_View71::NiTMapBase_DFALL_NiTMapItem_NiAVObject_BSSimpleList_bhkLiquidAction_NiAVObject_BSSimpleList_bhkLiquidAction_GetAt(unsigned int* puiKey)
{
    unsigned int key = *puiKey;
    if (key == 0)
    {
        return;
    }
    NiTMapBase_View71* head_next = m_next;
    if (head_next == 0 && m_key == 0)
    {
        return;
    }
    NiTMapBase_View71* cur = this;
    NiTMapBase_View71* prev = this;
    do
    {
        if (cur->m_key == key)
        {
            goto found;
        }
        prev = cur;
        cur = cur->m_next;
    } while (cur != 0);
    return;

found:
    if (cur == this)
    {
        if (head_next != 0)
        {
            m_next = head_next->m_next;
            m_key = head_next->m_key;
            head_next->m_next = 0;
            head_next->BSFadeNode_FreeLinkedNodesRecursively();
            DAT_011f6238.MemoryManager_Deallocate(head_next);
            return;
        }
        m_key = 0;
        return;
    }
    prev->m_next = cur->m_next;
    cur->m_next = 0;
    cur->BSFadeNode_FreeLinkedNodesRecursively();
    DAT_011f6238.MemoryManager_Deallocate(cur);
}

extern int hkSingletonInitList; // src: XBOX_RETAIL_PDB 0x01268790 (old: DAT_01268790)
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

struct SoundNode
{
    int unk00;
    int unk04;
    SoundNode* m_next;
    hkReferencedObject_View30** m_handle;
};

struct PendingArray
{
    SoundNode** m_data;
    int m_iElementCount;
    int m_iCapacityState;
    SoundNode* m_kStorage[128];
};

// @fnv 0x00cbbbd0
// src: HAVOK_LIB 0x00cbbbd0
// pdb: hkBaseSystem::quitSingletons | hkBaseSystem.obj | retail, upstream name already matches, high
// pdb locals: nodes, cur
extern "C" void __cdecl hkBaseSystem_quitSingletons()
{
    SoundNode* node = (SoundNode*)hkSingletonInitList;
    PendingArray pendingList;
    pendingList.m_data = pendingList.m_kStorage;
    pendingList.m_iElementCount = 0;
    pendingList.m_iCapacityState = 0x80000080;

    while (node)
    {
        hkMemoryRouter* pAudioMgr = audio();
        if (pendingList.m_iElementCount == (pendingList.m_iCapacityState & 0x3fffffff))
            ResizeAudioStream(&pAudioMgr->heap(), &pendingList, 4);
        pendingList.m_data[pendingList.m_iElementCount++] = node;
        node = node->m_next;
    }

    for (int i = pendingList.m_iElementCount - 1; i >= 0; --i)
    {
        hkReferencedObject_View30* pHandleObj = *pendingList.m_data[i]->m_handle;
        if (pHandleObj)
        {
            pHandleObj->ReleaseReference();
            *pendingList.m_data[i]->m_handle = 0;
        }
    }

    hkMemoryAllocator& heap = audio()->heap();
    pendingList.m_iElementCount = 0;
    if (!(pendingList.m_iCapacityState & 0x80000000))
        heap.bufFree(pendingList.m_data, (pendingList.m_iCapacityState & 0x3fffffff) * 4);
}

extern int hkSingletonInitList; // src: XBOX_RETAIL_PDB 0x01268790 (old: DAT_01268790)
struct SpawnedListNode
{
    int m_00;
    int(__cdecl* m_04)();
    SpawnedListNode* m_08;
    int* m_0c;
};

void __cdecl ResizeAudioStream(void* mem, void* array, unsigned int sizeElem);

#include "../../../../../include/hkArray.h"
// hkArray::pushBack (_pushBack through the audio manager's heap at +0x0c).
template <typename T> __forceinline void hkArrayBase<T>::_pushBack(hkMemoryAllocator& alloc, const T& e)
{
    if (m_iElementCount == (m_iCapacityState & 0x3fffffff))
    {
        ResizeAudioStream(&alloc, this, sizeof(T));
    }
    m_data[m_iElementCount++] = e;
}
// _clearAndDeallocate through the audio manager's heap at +0x0c. The local below is an hkArrayBase (Havok builds
// without EH; an hkArray local with its dtor would add an EH frame in this /EHsc unit), released by hand.
template <typename T> __forceinline void hkArrayBase<T>::_clearAndDeallocate(hkMemoryAllocator& alloc)
{
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
    {
        alloc.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
    }
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

// Walks the chain, calls m_04 for nodes with zero m_0c, and retries deferred nodes until their calls return nonzero.
// @fnv 0x00cbb9f0
// src: HAVOK_LIB 0x00cbb9f0
// pdb: hkBaseSystem::initSingletons | hkBaseSystem.obj | retail, upstream name already matches, high
// pdb locals: again, cur, assertBuf, ostr
void __cdecl hkBaseSystem_initSingletons()
{
    SpawnedListNode** link = (SpawnedListNode**)&hkSingletonInitList;
    SpawnedListNode* node = *link;

    hkArrayBase<SpawnedListNode*> pendingNodes;

    while (node != 0)
    {
        if (*node->m_0c == 0 && node->m_04 != 0)
        {
            int r = node->m_04();
            if (r != 0)
            {
                *node->m_0c = r;
                link = &node->m_08;
                node = *link;
                continue;
            }
            else
            {
                pendingNodes._pushBack(*audio()->m_temp, node);
                SpawnedListNode* linked = *link;
                node = node->m_08;
                linked->m_08 = 0;
                *link = node;
                continue;
            }
        }
        link = &node->m_08;
        node = *link;
    }

    if (pendingNodes.m_iElementCount != 0)
    {
        do
        {
            for (int i = pendingNodes.m_iElementCount - 1; i >= 0; --i)
            {
                SpawnedListNode* item = pendingNodes.m_data[i];
                int r = item->m_04();
                if (r != 0)
                {
                    *item->m_0c = r;
                    *link = item;
                    link = &item->m_08;
                    if (--pendingNodes.m_iElementCount != i)
                    {
                        pendingNodes.m_data[i] = pendingNodes.m_data[pendingNodes.m_iElementCount];
                    }
                    else
                    {
                        link = &item->m_08;
                    }
                }
            }
        } while (pendingNodes.m_iElementCount != 0);
    }

    pendingNodes._clearAndDeallocate(*audio()->m_temp);
}

#include <windows.h>
// Queries the system processor count via GetSystemInfo and stores the minimum of that count and 4 into apiOut.
// @fnv 0x00cbb960
void __cdecl GetProcessorCount(int* piProcessorCount)
{
    SYSTEM_INFO kInfo;
    GetSystemInfo(&kInfo);

    int iProcessorCount = (int)kInfo.dwNumberOfProcessors;
    *piProcessorCount = iProcessorCount < 4 ? iProcessorCount : 4;
}

namespace fnv_00cbb9c0 {
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

struct SpawnedObject
{
    virtual void v00();
    unsigned short m_w04;
    unsigned short m_w06;

    SpawnedObject()
    {}

    static void* operator new(unsigned int, void* apMemory)
    {
        return apMemory;
    }
};

// Allocates 8 bytes through the holder's allocator, sets m_w04 and m_w06, then placement-constructs a SpawnedObject there.
// @fnv 0x00cbb9c0
// src: XBOX_PDB 0x00cbb9c0
// pdb: hkDummySingletoncreate | hkBaseSystem.obj | retail, upstream name already matches, high
void __cdecl hkDummySingletoncreate()
{
    hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
    SpawnedObject* pSpawnedObject = (SpawnedObject*)pAllocator->blockAlloc(8);
    pSpawnedObject->m_w04 = 8;
    pSpawnedObject->m_w06 = 1;
    new (pSpawnedObject) SpawnedObject();
}
}  // namespace fnv_00cbb9c0

namespace fnv_00cbbb10 {
extern "C" void __cdecl hkBaseSystem_initThread(int memoryRouter);
extern "C" void __cdecl hkBaseSystem_initSingletons();
extern "C" unsigned char hkNativeFileSystem_vftable; // src: EXE 0x010c8eb8 (old: DAT_010c8eb8)
extern int hkSingleton_s_instance_4; // src: XBOX_RETAIL_PDB 0x830febcc (old: DAT_01268410)

struct SpawnedObject8
{
    void* m_vtbl;
    unsigned short m_size04;
    unsigned short m_flags06;
};

struct SpawnedObject28
{
    unsigned int unk00;
    unsigned short m_size04;
    SpawnedObject28* hkDefaultError_ctor(unsigned int errorReportFunction, unsigned int errorReportObject);
};

struct VirtualIface
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

// Allocates and initializes two spawned objects, stores them in global pointers, and sets the initialization flag.
// @fnv 0x00cbbb10
// src: HAVOK_LIB 0x00cbbb10
// pdb: hkBaseSystem::init | hkBaseSystem.obj | retail, upstream name already matches, high
// pdb params: memoryRouter, errorReportFunction, errorReportObject
int __cdecl hkBaseSystem_init(int memoryRouter, unsigned int errorReportFunction, unsigned int errorReportObject)
{
    if (hkBaseSystemIsInitialized != 0)
    {
        return 0;
    }
    hkBaseSystem_initThread(memoryRouter);
    hkMemoryRouter* holder = hkMemoryRouter_getInstance();
    SpawnedObject8* obj8 = (SpawnedObject8*)reinterpret_cast<hkMemoryAllocator*>(holder->m_heap)->blockAlloc(8);
    obj8->m_size04 = 8;
    obj8->m_flags06 = 1;
    obj8->m_vtbl = &hkNativeFileSystem_vftable;
    if (hkSingleton_s_instance_3 != 0)
    {
        ((hkReferencedObject_View30*)hkSingleton_s_instance_3)->ReleaseReference();
    }
    hkSingleton_s_instance_3 = (int)obj8;

    holder = hkMemoryRouter_getInstance();
    SpawnedObject28* obj28 = (SpawnedObject28*)reinterpret_cast<hkMemoryAllocator*>(holder->m_heap)->blockAlloc(0x28);
    obj28->m_size04 = 0x28;
    obj28 = obj28->hkDefaultError_ctor(errorReportFunction, errorReportObject);
    if (hkSingleton_s_instance_2 != 0)
    {
        ((hkReferencedObject_View30*)hkSingleton_s_instance_2)->ReleaseReference();
    }
    hkSingleton_s_instance_2 = (int)obj28;
    hkBaseSystem_initSingletons();
    ((VirtualIface*)hkSingleton_s_instance_4)->v3();
    hkBaseSystemIsInitialized = 1;
    return 0;
}
}  // namespace fnv_00cbbb10

namespace fnv_00cbbde0 {
hkMemoryRouter* hkMemoryRouter_getInstance() throw();

struct S_00cbbde0_Bool
{
    char m_cBooleanValue;
    S_00cbbde0_Bool()
    {}
    operator bool() const
    {
        return m_cBooleanValue != 0;
    }
};

struct hkStringBuf_View6 // src: XBOX_RETAIL_PDB 0x82992670 (old: S_00cbbde0_StringBuf)
{
    char* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    // inline storage for 128 chars; declared as ints because the original has no /GS cookie
    unsigned int m_kStorage[32];

    hkStringBuf_View6() throw();
    ~hkStringBuf_View6() throw()
    {
        hkMemoryAllocator& a = hkMemoryRouter_getInstance()->temp();
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            a.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(char));
    }
};

struct hkReferencedObject_View54 // src: XBOX_RETAIL_PDB 0x8295f080 (old: S_00cbbde0_RefObject)
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    virtual ~hkReferencedObject_View54() throw();
    void* operator new(unsigned int n)
    {
        hkReferencedObject_View54* b = static_cast<hkReferencedObject_View54*>(hkMemoryRouter_getInstance()->heap().blockAlloc(n));
        b->m_usMemSizeAndFlags = (unsigned short)n;
        return b;
    }
    void operator delete(void*)
    {}
    void hkReferencedObject_removeReference() throw();
};

struct S_00cbbde0_Reader : hkReferencedObject_View54
{
    virtual void vfn4();
    virtual void vfn8();
    virtual void vfnc();
    virtual void vfn10();
    virtual void vfn14();
    virtual S_00cbbde0_Bool vfn18();
};

struct hkStdioStreamReader_View : S_00cbbde0_Reader // src: XBOX_RETAIL_PDB 0x82a12470 (old: S_00cbbde0_StdioReader)
{
    int unk8;
    int unkc;
    int unk10;
    hkStdioStreamReader_View(const char* name) throw();
};

struct hkBufferedStreamReader_View5 : S_00cbbde0_Reader // src: XBOX_RETAIL_PDB 0x82a12248 (old: S_00cbbde0_BufferedReader)
{
    int unk8;
    int unkc;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    hkBufferedStreamReader_View5(S_00cbbde0_Reader* s, int bufSize) throw();
};

extern const char*(__cdecl* hkNativeFileSystem_s_havokToPlatformConvert)(const char* name, hkStringBuf_View6& buf);

// Creates a StdioReader from the resolved path, wraps it in a 4096-byte BufferedReader when vfn18() is false, and returns the resulting reader.
// @fnv 0x00cbbde0
// src: HAVOK_LIB 0x00cbbde0
// pdb: hkNativeFileSystem::openReader | hkBaseSystem.obj | retail, upstream name already matches, high
// pdb params: name
// pdb locals: buffer
S_00cbbde0_Reader* __stdcall hkNativeFileSystem_openReader(const char* name) throw()
{
    hkStringBuf_View6 buf;
    S_00cbbde0_Reader* reader = new hkStdioStreamReader_View(hkNativeFileSystem_s_havokToPlatformConvert(name, buf));
    if (!reader->vfn18())
    {
        S_00cbbde0_Reader* pBufferedReader = new hkBufferedStreamReader_View5(reader, 0x1000);
        reader->hkReferencedObject_removeReference();
        return pBufferedReader;
    }
    return reader;
}
}  // namespace fnv_00cbbde0
