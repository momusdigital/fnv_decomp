// bssystemutilities/console/bsdlcsystemutility_console.cpp: DownloadableContentManager, BSSystemUtility, OwnQ (11 functions)

#include <stddef.h>
#include "../../../include/BSSystemUtility.h"
#include "../../../include/BSSimpleList.h"
#include "../../../include/MemoryManager.h"

// No shared DownloadableContentManager definition is available yet.
class ContentMountRecord;
class DownloadableContentEntry;
class DownloadableContentInfo;
class DownloadableContentManager
{
  public:
    typedef void(__cdecl* MOUNT_CALLBACK)(unsigned int, unsigned int, bool, const ContentMountRecord*);
    unsigned int m_uiContentCount;
    DownloadableContentEntry* m_pFirstService;
    DownloadableContentInfo* m_pSecondService;
    BSSimpleList<ContentMountRecord*> m_kContentEntries;
    BSSimpleList<ContentMountRecord*> m_kMountedPackages;
    BSSimpleList<char*> m_kMountedPackageNames;
    static DownloadableContentManager& BSDLCSystemUtility_QInstance();
    bool IsDLCAvailable();
    bool IsContentAvailable();
    void UnmountDLC();
    unsigned int BSDLCSystemUtility_MountDLC(unsigned int anPlayerIndex, MOUNT_CALLBACK cb);
};

// @fnv 0x004c69f0
// pdb: Setting::operator char const * | InventoryChanges.obj | debug, call graph, medium
bool DownloadableContentManager::IsDLCAvailable()
{
    return IsContentAvailable();
}

// @fnv 0x005dfa10
// src: XBOX_DEBUG_PDB 0x005dfa10
// pdb: BSSystemUtility::QDLCUtility | TESDataHandler.obj | debug, upstream name already matches, high
DownloadableContentManager& BSSystemUtility::QDLCUtility()
{
    return DownloadableContentManager::BSDLCSystemUtility_QInstance();
}

// @fnv 0x00af2b10
// src: XBOX_RETAIL_PDB 0x00af2b10
// pdb: BSDLCSystemUtility::MountDLC | BSDLCSystemUtility_Xenon.obj | retail, call graph (shared callers), high
// pdb params: anPlayerIndex, cb
// pdb locals: count, plist, rv, package
unsigned int DownloadableContentManager::BSDLCSystemUtility_MountDLC(unsigned int anPlayerIndex, MOUNT_CALLBACK cb)
{
    UnmountDLC();
    struct MountProgress
    {
        BSSimpleList<ContentMountRecord*>* pkList;
        unsigned int uiIndex;
    } kProgress;
    kProgress.pkList = &m_kContentEntries;
    kProgress.uiIndex = 0;
    struct ContentCount
    {
        unsigned int ItemUpdateArray;
        BSSimpleList<ContentMountRecord*>* pkItem;
        unsigned int uiNumValid;
    } kCount;
    kCount.ItemUpdateArray = 0;
    kCount.pkItem = &m_kContentEntries;
    while (kCount.pkItem)
    {
        if (kCount.pkItem->m_item)
            ++kCount.ItemUpdateArray;
        kCount.pkItem = kCount.pkItem->m_pkNext;
    }
    kCount.uiNumValid = kCount.ItemUpdateArray;
    if (cb)
    {
        while (kProgress.pkList &&
               !static_cast<unsigned char>((kProgress.pkList->m_pkNext == 0 && kProgress.pkList->m_item == 0) ? 1 : 0))
        {
            cb(kProgress.uiIndex++, kCount.uiNumValid - 1, true, kProgress.pkList->m_item);
            kProgress.pkList = kProgress.pkList->m_pkNext;
        }
        cb(-1, -1, false, 0);
        return 0;
    }
    {
        struct ContentTotal
        {
            unsigned int uiTotal;
            BSSimpleList<ContentMountRecord*>* pkCurrent;
        } kTotal;
        kTotal.uiTotal = 0;
        kTotal.pkCurrent = &m_kContentEntries;
        while (kTotal.pkCurrent)
        {
            if (kTotal.pkCurrent->m_item)
                ++kTotal.uiTotal;
            kTotal.pkCurrent = kTotal.pkCurrent->m_pkNext;
        }
        return kTotal.uiTotal;
    }
}

// Zeroes the object's first three words and clears three list nodes at offsets 0xc, 0x14 and 0x1c, then returns self.
// @fnv 0x00af27c0
// src: XBOX_DEBUG_PDB 0x00af27c0
// pdb: BSDLCSystemUtility::BSDLCSystemUtility | BSDLCSystemUtility_Xenon.obj | debug, upstream name already matches, high
DownloadableContentManager* __fastcall BSDLCSystemUtility_BSDLCSystemUtility(DownloadableContentManager* self)
{
    *(unsigned int*)((char*)self + 0) = 0;
    *(unsigned int*)((char*)self + 4) = 0;
    *(unsigned int*)((char*)self + 8) = 0;
    BSSimpleList<void*>* a = (BSSimpleList<void*>*)((char*)self + 0xc);
    a->m_item = 0;
    a->m_pkNext = 0;
    BSSimpleList<void*>* b = (BSSimpleList<void*>*)((char*)self + 0x14);
    b->m_item = 0;
    b->m_pkNext = 0;
    BSSimpleList<void*>* c = (BSSimpleList<void*>*)((char*)self + 0x1c);
    c->m_item = 0;
    c->m_pkNext = 0;
    return self;
}

extern MemoryManager g_memoryManager;
struct DestroyDLCSystemUtility_Class
{
    ~DestroyDLCSystemUtility_Class();
    void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
    char pad[0x24];
};
extern DestroyDLCSystemUtility_Class* g_pDownloadableContentManager;
// Deletes the global object pointed to by g_pDownloadableContentManager and clears the pointer.
// @fnv 0x00af2760
// src: XBOX_DEBUG_PDB 0x00af2760
// pdb: BSDLCSystemUtility::Destroy | BSDLCSystemUtility_Xenon.obj | debug, call graph, high
void __cdecl BSDLCSystemUtility_Destroy()
{
    if (g_pDownloadableContentManager)
    {
        delete g_pDownloadableContentManager;
        g_pDownloadableContentManager = 0;
    }
}

struct S
{
    bool InvokeCallback(int, void(__cdecl*)(int, int, int), int);
};
// @fnv 0x00af28d0
bool S::InvokeCallback(int aiUnused, void(__cdecl* b)(int, int, int), int aiValue)
{
    b(0, 0, aiValue);
    return true;
}

// @fnv 0x00af2c20
// src: COMMUNITY 0x00af2c20
void __fastcall nullsub_(int ecx)
{}

namespace fnv_DestroyDLCSystemUtility {
struct DetailedActorPathHandler_List
{
    void RemoveAll();
    ~DetailedActorPathHandler_List()
    {
        RemoveAll();
    }
};

struct BSHelper
{
    char _pad[8];
    void RemoveAll();
    ~BSHelper()
    {
        RemoveAll();
    }
};

struct A60Helper
{
    void __thiscall ClearItems(int);
};

struct DestroyDLCSystemUtility_Class
{
    char _pad0[0xc];
    BSHelper m0;
    BSHelper m1;
    DetailedActorPathHandler_List m2;
    ~DestroyDLCSystemUtility_Class();
};

// @fnv 0x00af2850
// src: GUESS 0x00af2850 (confidence: medium)
// pdb: BSDLCSystemUtility::~BSDLCSystemUtility | BSDLCSystemUtility_Xenon.obj | debug, object-file run extension, low
DestroyDLCSystemUtility_Class::~DestroyDLCSystemUtility_Class()
{
    int a0;
    int a1;
    int a2;
    int a3;
    int a4;
    int a5;
    int a6;
    int a7;
    int a8;
    reinterpret_cast<A60Helper*>(this)->ClearItems(0);
}
}  // namespace fnv_DestroyDLCSystemUtility

namespace fnv_LoadDLC {
struct SaveContentDescriptor
{
    unsigned long DeviceID;
    unsigned long dwContentType;
    char szDisplayName[256];
    char szFileName[42];
    char _pad_132[2];
};
typedef char _sizecheck__XCONTENT_DATA[sizeof(SaveContentDescriptor) == 308 ? 1 : -1];
struct ContentMountRecord
{
    bool IsMounted();
    void SetMounted(bool);
    void* DisplayName();
    char* FileName();
    char* RootName();
    unsigned int DeviceID();
    void* GetContentData();
    void* __vecDelDtor(unsigned int);
    SaveContentDescriptor m_kContentData;
    char* m_pRootName;
    bool m_bMounted;
    char _pad_139[3];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 239
typedef char _sizecheck_BSContentPackage[sizeof(ContentMountRecord) == 316 ? 1 : -1];
#endif
#line 240
struct LoadDLC_Class : public DownloadableContentManager
{
    unsigned int AddInstalledDlcPackages(unsigned int, unsigned int);
};

class ISteamApps
{
  public:
    virtual bool v00();
    virtual bool v04();
    virtual bool v08();
    virtual bool v0c();
    virtual bool v10();
    virtual bool v14();
    virtual bool v18();
    virtual bool BIsDlcInstalled(unsigned int);
};
extern "C" __declspec(dllimport) ISteamApps* __cdecl SteamApps();
struct BSDLCSystemUtility_DLCEntry
{
    unsigned int appId;
    unsigned int name;
};
extern BSDLCSystemUtility_DLCEntry g_akDlcPackageTable[];
struct SetM0_Class
{
    __forceinline static void* operator new(unsigned int s)
    {
        return g_memoryManager.Allocate(s);
    }
    __forceinline static void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
    SetM0_Class(unsigned int);
    int a;
    int b;
};
struct BSAwardsSystemUtility
{
    void* item;
    BSAwardsSystemUtility* next;
    void AddTail(void** apItem)
    {
        BSAwardsSystemUtility* pnode = this;
        BSAwardsSystemUtility* plast = 0;
        while (pnode)
        {
            plast = pnode;
            pnode = pnode->next;
        }
        if (plast->item)
        {
            plast->next = new BSAwardsSystemUtility;
            plast->next->item = *apItem;
            plast->next->next = 0;
        }
        else
            plast->item = *apItem;
    }
};
struct BSDLCSystemUtility_View
{
    void ClearItems(int);
};
// @fnv 0x00af2940
// src: XBOX_RETAIL_PDB 0x00af2940
// pdb: BSDLCSystemUtility::LoadDLC | BSDLCSystemUtility_Xenon.obj | retail, call graph, medium
// pdb params: anPlayerIndex, anDevice
// pdb locals: hFiles, rv, MAX_CONTENT_PACKAGES, space, num, packages, ok, DOWNLOADED_CONTENT_PATH, rootEnd, rootSz, root, i, list, package
unsigned int LoadDLC_Class::AddInstalledDlcPackages(unsigned int anPlayerIndex, unsigned int anDevice)
{
    ((BSDLCSystemUtility_View*)this)->ClearItems(1);
    unsigned int uiInstalledCount = 0;
    if (SteamApps())
    {
        for (unsigned long uiIndex = 0; g_akDlcPackageTable[uiIndex].appId != -1; uiIndex++)
        {
            if (SteamApps()->BIsDlcInstalled(g_akDlcPackageTable[uiIndex].appId))
            {
                uiInstalledCount++;
                void* package = new SetM0_Class(g_akDlcPackageTable[uiIndex].name);
                ((BSAwardsSystemUtility*)((char*)this + 0xc))->AddTail(&package);
            }
        }
    }
    return uiInstalledCount;
}
}  // namespace fnv_LoadDLC

extern "C" __declspec(dllimport) void* __cdecl SteamFriends();
extern "C" __declspec(dllimport) void* __cdecl SteamUtils();

struct SteamUtilsObj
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
    virtual int v9();
};

struct SteamFriendsObj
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual int v22(int);
};

struct BSDLCSystemUtility
{
    int BSDLCSystemUtility_ShowMarketplace(int anPlayerIndex);
};

// If both SteamFriends and SteamUtils are available, returns the friends interface's v22 called with the utils interface's v9 value.
// @fnv 0x00af28f0
// src: XBOX_DEBUG_PDB 0x00af28f0
// pdb: BSDLCSystemUtility::ShowMarketplace | BSDLCSystemUtility_Xenon.obj | debug, upstream name already matches, high
// pdb params: anPlayerIndex
// pdb locals: result
int BSDLCSystemUtility::BSDLCSystemUtility_ShowMarketplace(int anPlayerIndex)
{
    if (SteamFriends() != 0)
    {
        if (SteamUtils() != 0)
        {
            return ((SteamFriendsObj*)SteamFriends())->v22(((SteamUtilsObj*)SteamUtils())->v9());
        }
    }
}

struct ItmQ
{
    ~ItmQ();
    void operator delete(void* p)
    {
        int aiD[3];
        g_memoryManager.Deallocate(p);
    }
};
struct NodQ
{
    ItmQ* pItem;
    NodQ* pNext;
    bool IsEmpty()
    {
        return !pNext && !pItem;
    }
};
struct LstQ
{
    NodQ kHead;
    void RemoveAll();
};
struct OwnQ
{
    int unk00, unk04, unk08;
    LstQ kList;
    void nullsub_();
    void ClearItems(bool bFlag);
};
// Optionally calls nullsub_ when bFlag is set, then deletes every item in kList and resets the list via RemoveAll_Class_00ae83e0.
// @fnv 0x00af2a60
// src: XBOX_DEBUG_PDB 0x00af2a60
// pdb: BSDLCSystemUtility::UnloadDLC | BSDLCSystemUtility_Xenon.obj | debug, object-file gap fill, medium
// pdb params: unmount
// pdb locals: pList
void OwnQ::ClearItems(bool bFlag)
{
    if (bFlag)
        nullsub_();
    NodQ* pNode = &kList.kHead;
    while (pNode && !pNode->IsEmpty())
    {
        delete pNode->pItem;
        pNode = pNode->pNext;
    }
    kList.RemoveAll();
}
