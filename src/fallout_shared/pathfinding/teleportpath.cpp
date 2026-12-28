#include "../../../include/PathingPath.h"

// src/fallout_shared/pathfinding/teleportpath.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/teleportpath.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 6
typedef char _sizecheck_TeleportPath[sizeof(PathingPath) == 56 ? 1 : -1];
#endif
#line 7
struct Clear_Class : public PathingPath
{
    void TeleportPath_Clear();
};

struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};

// @fnv 0x006f4990
// src: XBOX_RETAIL_PDB 0x006f4990
// pdb: TeleportPath::Clear | TeleportPath.obj | retail, call graph (shared callers), high
void Clear_Class::TeleportPath_Clear()
{
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
    ((ConstructNavMeshArray_GlobalObject*)((char*)this + 0x10))->Clear(true);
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

struct BSSimpleArray_ParentSpaceNode_1024_View
{
    char pad[16];
    ~BSSimpleArray_ParentSpaceNode_1024_View();
};
struct BSSimpleArray_TeleportLink_1024_View
{
    char pad[16];
    ~BSSimpleArray_TeleportLink_1024_View();
};
struct TeleportPath_View
{
    BSSimpleArray_ParentSpaceNode_1024_View m1;
    BSSimpleArray_TeleportLink_1024_View m2;
    ~TeleportPath_View();
};
// @fnv 0x006f4930
// src: XBOX_DEBUG_PDB 0x006f4930
// pdb: TeleportPath::~TeleportPath | TeleportPath.obj | debug, call graph, medium
TeleportPath_View::~TeleportPath_View()
{}

struct BSSimpleArray_ParentSpaceNode_1024 : BSSimpleArray_ParentSpaceNode_1024_View
{
    BSSimpleArray_ParentSpaceNode_1024();
};
struct ConstructTeleportLinkArray_Class : BSSimpleArray_TeleportLink_1024_View
{
    ConstructTeleportLinkArray_Class();
};
struct GetItem_Class_006815c0
{
    int unk00;
    int unk04;
    int unk08;
    GetItem_Class_006815c0();
};
struct TeleportPath
{
    BSSimpleArray_ParentSpaceNode_1024 first;
    ConstructTeleportLinkArray_Class second;
    GetItem_Class_006815c0 third;
    GetItem_Class_006815c0 fourth;
    TeleportPath();
};
// Default constructor: initialises the first, second, third and fourth members in order.
// @fnv 0x006f48b0
// src: XBOX_DEBUG_PDB 0x006f48b0
// pdb: TeleportPath::TeleportPath | TeleportPath.obj | debug, call graph, medium
TeleportPath::TeleportPath() : first(), second(), third(), fourth()
{}

#include <windows.h>
// @fnv 0x0040b460
// src: XBOX_DEBUG_PDB 0x0040b460
// pdb: NiAtomicIncrement | MagicItem.obj | debug, call graph, medium
// pdb params: i32Value
void NiAtomicIncrement_0040b460(unsigned int* aui32Value)
{
    InterlockedIncrement((volatile LONG*)aui32Value);
}
