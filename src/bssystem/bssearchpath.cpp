
// src/bssystem/bssearchpath.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/bssystem/bssearchpath.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/BSSearchPath.h"
#include "../../include/BSWin32FileCache.h"
#include "../../include/MemoryManager.h"

// @fnv 0x00b013e0
// src: GUESS 0x00b013e0 (confidence: medium)
bool BSSearchPath::CheckFileAccess(char* apFile)
{
    return true;
}

extern MemoryManager g_memoryManager;

// Calls SetVptr00, then deallocates this via g_memoryManager._DeallocateAlias when flags has bit 1 set, and returns this.
// @fnv 0x00b01480
// src: EXE 0x00b01480
// pdb: BSSearchPath::`scalar deleting destructor' | BSSearchPath.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSSearchPath::BSSearchPath
void* BSSearchPath::ScalarDeletingDestructor(unsigned int flags)
{
    this->SetVptr00();
    if (flags & 1)
        g_memoryManager._DeallocateAlias(this);
    return this;
}

struct SetByteAt45_Class
{
    void SetByteAt45(unsigned char u8);
};

// @fnv 0x00b01c40
void SetByteAt45_Class::SetByteAt45(unsigned char u8)
{
    *reinterpret_cast<unsigned char*>(this + 0x45) = u8;
}

struct BSWin32FileCache_ParseCachedFileList_Class
{
    int __thiscall BSWin32FileCache_ParseCachedFileList(int a, int b);
};

// @fnv 0x00b01c70
// src: COMMUNITY 0x00b01c70
int __thiscall BSWin32FileCache_ParseCachedFileList_Class::BSWin32FileCache_ParseCachedFileList(int a, int b)
{
    return 0;
}

struct BSWin32FileCache_BeginFileCaching_Class
{
    void BSWin32FileCache_BeginFileCaching(int a1);
};

// @fnv 0x00b01c80
// src: COMMUNITY 0x00b01c80
void BSWin32FileCache_BeginFileCaching_Class::BSWin32FileCache_BeginFileCaching(int a1)
{}

// @fnv 0x00b01c90
int BSWin32FileCache::vf05(int arg)
{
    return 0;
}

struct BSWin32FileCache_GetCachedFileName_Class
{
    void BSWin32FileCache_GetCachedFileName(int a, int b);
};

// @fnv 0x00b01ca0
// src: COMMUNITY 0x00b01ca0
void BSWin32FileCache_GetCachedFileName_Class::BSWin32FileCache_GetCachedFileName(int a, int b)
{}

struct BSWin32FileCache_CacheFile_Class
{
    bool BSWin32FileCache_CacheFile(int arg1);
};

// @fnv 0x00b01cb0
// src: COMMUNITY 0x00b01cb0
bool BSWin32FileCache_CacheFile_Class::BSWin32FileCache_CacheFile(int arg1)
{
    return false;
}

struct BSWin32FileCache_SetPriority_Class
{
    void __thiscall BSWin32FileCache_SetPriority(int);
};

// @fnv 0x00b01cc0
// src: COMMUNITY 0x00b01cc0
void __thiscall BSWin32FileCache_SetPriority_Class::BSWin32FileCache_SetPriority(int)
{}

struct BSWin32FileCache_CalculatePriority_Class
{
    void BSWin32FileCache_CalculatePriority();
};

// @fnv 0x00b01cd0
// src: COMMUNITY 0x00b01cd0
void BSWin32FileCache_CalculatePriority_Class::BSWin32FileCache_CalculatePriority()
{}

struct BSWin32FileCache_OutputCacheDriveListing_Class
{
    void __thiscall BSWin32FileCache_OutputCacheDriveListing(int);
};

// @fnv 0x00b01ce0
// src: COMMUNITY 0x00b01ce0
void __thiscall BSWin32FileCache_OutputCacheDriveListing_Class::BSWin32FileCache_OutputCacheDriveListing(int)
{}

struct BSWin32FileCache_WaitForFileCachingToFinish_Class
{
    void BSWin32FileCache_WaitForFileCachingToFinish(float a, float b, float c, float d);
};

// @fnv 0x00b01cf0
// src: COMMUNITY 0x00b01cf0
void BSWin32FileCache_WaitForFileCachingToFinish_Class::BSWin32FileCache_WaitForFileCachingToFinish(float a, float b, float c, float d)
{}

struct BSWin32FileCache_RunConsistencyCheck_Class
{
    bool __thiscall BSWin32FileCache_RunConsistencyCheck(int a);
};

// @fnv 0x00b01d10
// src: COMMUNITY 0x00b01d10
bool __thiscall BSWin32FileCache_RunConsistencyCheck_Class::BSWin32FileCache_RunConsistencyCheck(int a)
{
    return 0;
}

struct BSWin32FileCache_Shutdown_Class
{
    void BSWin32FileCache_Shutdown();
};
// @fnv 0x00b01c60
// src: COMMUNITY 0x00b01c60
void BSWin32FileCache_Shutdown_Class::BSWin32FileCache_Shutdown()
{}

struct BSWin32FileCache_WaitDuringLoadingScreen_Class
{
    void __thiscall BSWin32FileCache_WaitDuringLoadingScreen();
};

// @fnv 0x00b01d00
// src: COMMUNITY 0x00b01d00
void __thiscall BSWin32FileCache_WaitDuringLoadingScreen_Class::BSWin32FileCache_WaitDuringLoadingScreen()
{}

extern MemoryManager DestroyFileCache_MemoryManager_00b01d20;
struct DestroyFileCache_FileCache
{
    virtual ~DestroyFileCache_FileCache();
    DestroyFileCache_FileCache* DestroyFileCache(unsigned int uiFlags);
};
// Destructs the object and, when bit 0 of uiFlags is set, deallocates it through DestroyFileCache_MemoryManager_00b01d20, returning this.
// @fnv 0x00b01d20
DestroyFileCache_FileCache* DestroyFileCache_FileCache::DestroyFileCache(unsigned int uiFlags)
{
    this->DestroyFileCache_FileCache::~DestroyFileCache_FileCache();
    if (uiFlags & 1)
        DestroyFileCache_MemoryManager_00b01d20.Deallocate(this);
    return this;
}

int __cdecl _strcpy_s_00ec65a6(char* dst, unsigned int size, const char* src);

// @fnv 0x00b01390
// pdb: BSFileCache::RunConsistencyCheck | BSFileCache.obj | debug, object-file run extension, low
// pdb params: apCachedFile
bool BSSearchPath::ResolveSearchPath(char* out, unsigned int unused)
{
    switch (m_uiNextPath)
    {
    case 0:
        _strcpy_s_00ec65a6(out, 0x104, m_acFilePath);
        m_uiNextPath = m_uiNextPath + 1;
        return true;
    }
    return false;
}
