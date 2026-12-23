#include "../../../include/PathingPath.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/teleportpath.cpp

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 6
typedef char _sizecheck_TeleportPath[sizeof(PathingPath) == 56 ? 1 : -1];
#endif
#line 7
struct TeleportPath_View2 : public PathingPath // src: XBOX_RETAIL_PDB 0x824d8be8 (old: FUN_006f4990_shell)
{
    void TeleportPath_Clear();
};

struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool);
};

// @fnv 0x006f4990
// src: XBOX_RETAIL_PDB 0x006f4990
// pdb: TeleportPath::Clear | TeleportPath.obj | retail, call graph (shared callers), high
void TeleportPath_View2::TeleportPath_Clear()
{
    ((BSSimpleArray_View*)this)->Clear(true);
    ((BSSimpleArray_View*)((char*)this + 0x10))->Clear(true);
}

struct Elem16
{
    int a;
    int b;
    int c;
    int d;
};
struct Arr16
{
    int _0;
    Elem16* _4;
    int _8;
    int _12;
    unsigned int BSSimpleArray_TeleportLink_1024_AddUninitialized();
    void ConstructBounds(void*, int);
    unsigned int AppendElement(const Elem16* aPath);
};
// @fnv 0x006f2d20
// pdb: BSSimpleArray<PathSmoother::AvoidNode,1024>::Add | PathSmoother.obj | debug, object-file run extension, low
// pdb params: aValue
// pdb locals: iindex
unsigned int Arr16::AppendElement(const Elem16* aPath)
{
    unsigned int idx = BSSimpleArray_TeleportLink_1024_AddUninitialized();
    ConstructBounds(&_4[idx], 1);
    _4[idx] = *aPath;
    return idx;
}

struct BSSimpleArray_View142 // src: XBOX_DEBUG_PDB 0x82994278 (old: FUN_006f4b40)
{
    char pad[16];
    ~BSSimpleArray_View142();
};
struct BSSimpleArray_View144 // src: XBOX_DEBUG_PDB 0x829943b0 (old: FUN_006f4b90)
{
    char pad[16];
    ~BSSimpleArray_View144();
};
struct TeleportPath_View // src: XBOX_RETAIL_PDB 0x824d8cf8 (old: FUN_006f4930)
{
    BSSimpleArray_View142 m1;
    BSSimpleArray_View144 m2;
    ~TeleportPath_View();
};
// @fnv 0x006f4930
// src: XBOX_RETAIL_PDB 0x824d8cf8
// pdb: TeleportPath::~TeleportPath | TeleportPath.obj | debug, call graph, medium
TeleportPath_View::~TeleportPath_View()
{}

struct BSSimpleArray_View374 : BSSimpleArray_View142 // src: XBOX_DEBUG_PDB 0x82994230 (old: FUN_006f4b10)
{
    BSSimpleArray_View374();
};
struct BSSimpleArray_View376 : BSSimpleArray_View144 // src: XBOX_DEBUG_PDB 0x82994368 (confidence: medium) (old: FUN_006f4b60)
{
    BSSimpleArray_View376();
};
struct NiPoint3_View // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: FUN_006815c0)
{
    int unk00;
    int unk04;
    int unk08;
    NiPoint3_View();
};
struct TeleportPath // src: XBOX_DEBUG_PDB 0x82993e10 (old: FUN_006f48b0)
{
    BSSimpleArray_View374 first;
    BSSimpleArray_View376 second;
    NiPoint3_View third;
    NiPoint3_View fourth;
    TeleportPath();
};
// Default constructor: initialises the first, second, third and fourth members in order.
// @fnv 0x006f48b0
// src: XBOX_DEBUG_PDB 0x82993e10
// pdb: TeleportPath::TeleportPath | TeleportPath.obj | debug, call graph, medium
TeleportPath::TeleportPath() : first(), second(), third(), fourth()
{}

#include <windows.h>
// @fnv 0x0040b460
// src: XBOX_DEBUG_PDB 0x824b3358 (was COMMUNITY)
// pdb: NiAtomicIncrement | MagicItem.obj | debug, call graph, medium
// pdb params: i32Value
void Model_GetFileName(unsigned int* aui32Value)
{
    InterlockedIncrement((volatile LONG*)aui32Value);
}
