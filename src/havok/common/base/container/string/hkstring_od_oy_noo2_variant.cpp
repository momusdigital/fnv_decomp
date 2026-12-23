
// src/havok/common/base/container/string/hkstring_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/container/string/hkstring.cpp
#include "../../../../../../include/BSAudio.h"
#include "../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../include/hkBool.h"

extern "C" void __cdecl FUN_00ecc7b0(char* dest, const char* src, int count);
void __cdecl CopyIfNonEmpty(char* dest, const char* src, int count);
void __cdecl FUN_00ec8d33(int a, int b, int c);
void __cdecl CallWithZeroMiddleArg(int a, int b);
struct UnkRet
{
    void* p;
};
struct UnkHolder
{
    UnkRet* hkMemoryRouter_getInstance();
};
extern "C" BSAudio* __cdecl hkMemoryRouter_getInstance();
extern "C" void __cdecl CallSwappedArgs(BSAudio*, int);
void __cdecl hkString_strFree(int s);
double __cdecl FUN_00ecdf2d(unsigned int value, int mode);
float __cdecl ConvertToFloat(unsigned int value);
hkBool StartsWith(const char* str, const char* prefix);
int __cdecl hkString_strLen(const char* text);
bool* __cdecl EndsWith(bool* result, const char* text, const char* suffix);
BSAudio* hkMemoryRouter_getInstance();
void __cdecl hkString_strNdup(int a, int b, int c);
void __cdecl hkString_strNdup_2(int src, int maxlen);
void __cdecl hkString_strCpy(char* dst, const char* src);
int __cdecl hkString_memCmp(const unsigned char* a, const unsigned char* b, unsigned int n);
const char* __cdecl hkString_strRchr(const char* str, int c);
int __cdecl hkString_lastIndexOf(const char* str, char c);
int __cdecl hkString_strDup(int a, int b);
void __cdecl hkString_strDup_2(int a);

struct Cls;

struct BoolGuard
{
    bool flag;
    int __thiscall Get(Cls* owner, int value);
};

struct Cls
{
    void __thiscall Other(int value);
    void hkArray_pushBack(int e);
};

// @fnv 0x00626420
// src: XBOX_DEBUG_PDB 0x82812980
// pdb: hkArray<HavokError::hkFileLine,hkContainerHeapAllocator>::pushBack | HavokStream.obj | debug, call graph, high
// pdb params: e
void Cls::hkArray_pushBack(int e)
{
    BoolGuard g = {};
    Other(g.Get(this, e));
}
