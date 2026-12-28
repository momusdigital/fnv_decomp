
// src/bssystem/bssearchpath_ob1_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/bssystem/bssearchpath.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/bssystem/bssearchpath.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/bssystem/bssearchpath.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../include/BSWin32FileCache.h"
#include "../../include/BSSearchPath.h"
#include "../../include/NiSearchPath.h"

struct SetByteAt45_Class
{
    void SetByteAt45(unsigned char u8);
};
struct BSWin32FileCache_ParseCachedFileList_Class
{
    int __thiscall BSWin32FileCache_ParseCachedFileList(int a, int b);
};
struct BSWin32FileCache_BeginFileCaching_Class
{
    void BSWin32FileCache_BeginFileCaching(int a1);
};
struct BSWin32FileCache_GetCachedFileName_Class
{
    void BSWin32FileCache_GetCachedFileName(int a, int b);
};
struct BSWin32FileCache_CacheFile_Class
{
    bool BSWin32FileCache_CacheFile(int arg1);
};
struct BSWin32FileCache_SetPriority_Class
{
    void __thiscall BSWin32FileCache_SetPriority(int);
};
struct BSWin32FileCache_CalculatePriority_Class
{
    void BSWin32FileCache_CalculatePriority();
};
struct BSWin32FileCache_OutputCacheDriveListing_Class
{
    void __thiscall BSWin32FileCache_OutputCacheDriveListing(int);
};
struct BSWin32FileCache_WaitForFileCachingToFinish_Class
{
    void BSWin32FileCache_WaitForFileCachingToFinish(float a, float b, float c, float d);
};
struct BSWin32FileCache_RunConsistencyCheck_Class
{
    bool __thiscall BSWin32FileCache_RunConsistencyCheck(int a);
};
struct BSWin32FileCache_Shutdown_Class
{
    void BSWin32FileCache_Shutdown();
};
struct BSWin32FileCache_WaitDuringLoadingScreen_Class
{
    void __thiscall BSWin32FileCache_WaitDuringLoadingScreen();
};
struct DestroyFileCache_MemoryManager
{
    void Deallocate(void* p);
};
extern DestroyFileCache_MemoryManager DestroyFileCache_MemoryManager_00b01d20;
int __cdecl _strcpy_s_00ec65a6(char* dst, unsigned int size, const char* src);

struct MemMgrSP
{
    void* __thiscall Allocate(unsigned int uiSize);
};
extern MemMgrSP g_memMgrSP;

inline void* BSSearchPath::operator new(unsigned int uiSize)
{
    return g_memMgrSP.Allocate(uiSize);
}

// @fnv 0x00b013f0
// src: XBOX_RETAIL_PDB 0x00b013f0
// pdb: BSSearchPath::GetBSSearchPath | BSSearchPath.obj | retail, upstream name already matches, high
void* BSSearchPath_GetBSSearchPath()
{
    return new BSSearchPath;
}
