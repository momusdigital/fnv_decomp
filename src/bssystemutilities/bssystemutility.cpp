// bssystemutilities/bssystemutility.cpp: BSSystemUtility (12 functions)

#include "../../include/BSSystemUtility.h"
#include "bssystemutility_private.h"
#include "../../include/CountingSemaphore.h"
#include "../../include/MemoryManager.h"
#include <string.h>

// @fnv 0x00af3250
// pdb: BSSystemUtility::Destroy | BSSystemUtility.obj | retail, upstream name already matches, high
void BSSystemUtility::Destroy()
{
    DownloadableContentManager::BSDLCSystemUtility_QInstance();
    BSDLCSystemUtility_Destroy();
    NetworkSystemUtility::GetRandomGenerator();
    Runtime_DoNothing();
    IdleSystem::GetRandomGenerator();
    BSAwardsSystemUtility_Destroy();

    BSSysInfoSystemUtility_GetSingleton()->vfn_08();
    GetStaticSlot()->vfn_08();
    BSSaveDataSystemUtility_GetSingleton()->vfn_08();
    BSSystemUtilitiesStrings_QInstance()->vfn_08();
    BSGameDataSystemUtility_GetSingleton()->vfn_08();
    GetInitObj()->vfn_08();

    fnv_zlib_memset((char*)this + 4, 0, 0x80);
    *((unsigned char*)((char*)this + 0x94)) = 0;
    *((unsigned int*)((char*)this + 0x90)) = 0;
    *((unsigned int*)((char*)this + 0x84)) = 0;
    *((unsigned int*)((char*)this + 0x88)) = 0;
}

// Calls vfn_08, copies fileName (capped at 0x7f chars) into this+4, then invokes vfn_04 on several subsystems and runs further init calls.
// @fnv 0x00af3140
// pdb: BSSystemUtility::Initialize | BSSystemUtility.obj | retail, upstream name already matches, high
// pdb params: apcTitle, apcDefaultTitleID, auiDefaultParentalLevel
// pdb locals: uilen
void BSSystemUtility::Initialize(const char* apcTitle, const char* apcDefaultTitleID, unsigned int auiDefaultParentalLevel)
{
    unsigned int count;
    unsigned int length;

    this->Destroy();
    if (apcTitle != 0)
    {
        count = (unsigned int)strlen(apcTitle);
        if (count > 0x7f)
            length = 0x7f;
        else
            length = count;
        fnv_CopyFilePath((char*)this + 4, length + 1, apcTitle, length);
    }

    BSSysInfoSystemUtility_GetSingleton()->vfn_04();
    GetStaticSlot()->vfn_04(apcDefaultTitleID, auiDefaultParentalLevel);
    BSSaveDataSystemUtility_GetSingleton()->vfn_04();
    BSSystemUtilitiesStrings_QInstance()->vfn_04();
    BSGameDataSystemUtility_GetSingleton()->vfn_04();
    GetInitObj()->vfn_04();

    IdleSystem::GetRandomGenerator();
    FUN_00af2360();
    NetworkSystemUtility::GetRandomGenerator();
    IdleSystem::Initialize();
    DownloadableContentManager::BSDLCSystemUtility_QInstance();
    BSDLCSystemUtility_Initialize();
}

// If the byte at offset 0x49 is set, clears the byte at 0x48 and signals the object at offset 0x30.
// @fnv 0x0078d570
// pdb: BSSystemUtility::Update | BSSystemUtility.obj | retail, upstream name already matches, high
void BSSystemUtility::Update()
{
    if (*((unsigned char*)((char*)this + 0x49)) != 0)
    {
        *((unsigned char*)((char*)this + 0x48)) = 0;
        ((CountingSemaphore*)((char*)this + 0x30))->Signal();
    }
}

// Calls Idle, UpdateSteamRunningFlag and FUN_00af2c80 on the three system utility singletons.
// @fnv 0x00af3340
// src: COMMUNITY 0x00af3340
void BSSystemUtility::Update_00af3340()
{
    IdleSystem::GetRandomGenerator().Idle();
    NetworkSystemUtility::GetRandomGenerator().UpdateSteamRunningFlag();
    DownloadableContentManager::BSDLCSystemUtility_QInstance().DoNothing_00af2c80();
}

// If the new byte differs from the stored one, calls the callback at _f88 with it, then stores the byte in _f94.
// @fnv 0x00af3370
void BSSystemUtility::SetValue(unsigned char ucValue)
{
    if (ucValue != cTitle[0x90])
    {
        if (*reinterpret_cast<void(__cdecl**)(unsigned char)>(cTitle + 0x84) != 0)
        {
            (*reinterpret_cast<void(__cdecl**)(unsigned char)>(cTitle + 0x84))(ucValue);
        }
    }
    cTitle[0x90] = ucValue;
}

extern MemoryManager g_memoryManager;

// Calls FUN_00af3120, then deallocates this via g_memoryManager._DeallocateAlias when flags has bit 1 set, and returns this.
// @fnv 0x00af33c0
void* BSSystemUtility::DestroyIfFlagged(unsigned int flags)
{
    SetVirtualTable_00af3120();
    if (flags & 1)
        g_memoryManager._DeallocateAlias(this);
    return this;
}

struct BSSaveDataSystemUtility_View2 : FNVVTableSlot8 // src: XBOX_DEBUG_PDB 0x8303f640 (old: FUN_00af2ed0_T)
{
    BSSaveDataSystemUtility_View2();
    ~BSSaveDataSystemUtility_View2();
};
// @fnv 0x00af2e50
// src: COMMUNITY 0x00af2e50
// pdb: BSDiscBootSystemUtility::QInstance | BSDiscBootSystemUtility_Xenon.obj | retail, call graph, low
// pdb note: debug build links it to BSSaveDataSystemUtility::QInstance
FNVVTableSlot8* BSSaveDataSystemUtility_GetSingleton()
{
    static BSSaveDataSystemUtility_View2 s_instance;
    return &s_instance;
}

struct _InitObj
{
    _InitObj();
    ~_InitObj();
};

// Returns the address of the static _InitObj instance as an FNVVTableSlot8 pointer.
// @fnv 0x00af3470
// pdb: BSGameDataSystemUtility::QInstance | BSGameDataSystemUtility_Xenon.obj | retail, call graph, low
// pdb note: debug build links it to BSCacheDriveSystemUtility::QInstance
FNVVTableSlot8* GetInitObj()
{
    static _InitObj s_obj;
    return (FNVVTableSlot8*)&s_obj;
}

struct BSGameDataSystemUtility_View2 : FNVVTableSlot8 // src: XBOX_RETAIL_PDB 0x828263f8 (old: FUN_00af3980)
{
    BSGameDataSystemUtility_View2();
    ~BSGameDataSystemUtility_View2();
};

// Returns the address of a function-local static object.
// @fnv 0x00af34f0
// src: COMMUNITY 0x00af34f0
// pdb: BSSystemUtilitiesStrings::QInstance | BSSystemUtilitiesStrings.obj | retail, call graph, low
// pdb note: debug build links it to BSGameDataSystemUtility::QInstance
FNVVTableSlot8* BSGameDataSystemUtility_GetSingleton()
{
    static BSGameDataSystemUtility_View2 instance;
    return &instance;
}

struct BSSystemUtilitiesStrings_View2 // src: XBOX_DEBUG_PDB 0x83040368 (old: _obj_00af35e0)
{
    BSSystemUtilitiesStrings_View2();
    ~BSSystemUtilitiesStrings_View2();
};

// Returns a pointer to a static BSSystemUtilitiesStrings_View2 instance cast to FNVVTableSlot8.
// @fnv 0x00af35e0
// src: XBOX_RETAIL_PDB 0x82826178
// pdb: BSSaveDataSystemUtility::QInstance | BSSaveDataSystemUtility_Xenon.obj | retail, call graph, low
// pdb note: debug build links it to BSSystemUtilitiesStrings::QInstance
FNVVTableSlot8* BSSystemUtilitiesStrings_QInstance()
{
    static BSSystemUtilitiesStrings_View2 s_obj;
    return (FNVVTableSlot8*)&s_obj;
}

struct FUN_00af37d0_obj
{
    FUN_00af37d0_obj();
    ~FUN_00af37d0_obj();
};

// Returns a pointer to a static FUN_00af37d0_obj instance cast as FNVVTableSlot8Args.
// @fnv 0x00af37d0
// pdb: BSSysInfoSystemUtility::QInstance | BSSysInfoSystemUtility_Xenon.obj | retail, call graph, low
// pdb note: debug build links it to BSDiscBootSystemUtility::QInstance
FNVVTableSlot8Args* GetStaticSlot()
{
    static FUN_00af37d0_obj s_obj;
    return (FNVVTableSlot8Args*)&s_obj;
}

int _atexit(void(__cdecl*)());

struct BSSysInfoSystemUtility_View // src: XBOX_DEBUG_PDB 0x83040740 (old: FUN_00af3850_Stat)
{
    BSSysInfoSystemUtility_View();
    ~BSSysInfoSystemUtility_View();
};

// Returns a pointer to a function-local static object cast to FNVVTableSlot8.
// @fnv 0x00af3850
// src: COMMUNITY 0x00af3850
// pdb: strncpy_s | strncpy_s.obj | retail, call graph, low
// pdb note: debug build links it to BSSysInfoSystemUtility::QInstance
// pdb params: _Dst, _SizeInBytes, _Src, _Count
// pdb locals: available, p, _Expr_val
FNVVTableSlot8* BSSysInfoSystemUtility_GetSingleton(void)
{
    static BSSysInfoSystemUtility_View s_obj;
    return reinterpret_cast<FNVVTableSlot8*>(&s_obj);
}
