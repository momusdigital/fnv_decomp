
// src/bssystem/bssearchpath_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/bssystem/bssearchpath.cpp
#include "../../include/BSWin32FileCache.h"
#include "../../include/BSSearchPath.h"
#include "../../include/NiSearchPath.h"

struct FUN_00b01c40_shell
{
    void SetByteAt45(unsigned char u8);
};
struct FUN_00b01c70_shell
{
    int __thiscall BSWin32FileCache_ParseCachedFileList(int a, int b);
};
struct FUN_00b01c80_shell
{
    void BSWin32FileCache_BeginFileCaching(int a1);
};
struct FUN_00b01ca0_shell
{
    void BSWin32FileCache_GetCachedFileName(int a, int b);
};
struct FUN_00b01cb0_shell
{
    bool BSWin32FileCache_CacheFile(int arg1);
};
struct FUN_00b01cc0_shell
{
    void __thiscall BSWin32FileCache_SetPriority(int);
};
struct FUN_00b01cd0_shell
{
    void BSWin32FileCache_CalculatePriority();
};
struct FUN_00b01ce0_shell
{
    void __thiscall BSWin32FileCache_OutputCacheDriveListing(int);
};
struct FUN_00b01cf0_shell
{
    void BSWin32FileCache_WaitForFileCachingToFinish(float a, float b, float c, float d);
};
struct FUN_00b01d10_shell
{
    bool __thiscall BSWin32FileCache_RunConsistencyCheck(int a);
};
struct FUN_00b01c60_shell
{
    void BSWin32FileCache_Shutdown();
};
struct FUN_00b01d00_shell
{
    void __thiscall BSWin32FileCache_WaitDuringLoadingScreen();
};
struct S_00b01d20_MemoryManager
{
    void Deallocate(void* p);
};
extern S_00b01d20_MemoryManager g_00b01d20_MemoryManager;
int __cdecl FUN_00ec65a6(char* dst, unsigned int size, const char* src);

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
// src: COMMUNITY 0x00b013f0
// pdb: BSSearchPath::GetBSSearchPath | BSSearchPath.obj | retail, upstream name already matches, high
void* BSSearchPath_GetBSSearchPath()
{
    return new BSSearchPath;
}
