
// src/fallout_shared/pathfinding/pathingrequest_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "pathingrequest_types_PathingRequest.h"
#include "pathingrequest_types_TESPackage.h"
#include "TESObjectREFR.h"
#include "pathingrequest_decls.h"

// sub ecx,0x10; jmp FUN_006e3880  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x10).
struct PrimaryBase
{
    virtual void AdjustThisAndForward_006e3f20();
    int unk04;
    int unk08;
    int unk0C;
};

struct SecondaryBase
{
    virtual void AdjustThisAndForward_006e3f20();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x006e3f20
// src: GUESS 0x006e3f20 (confidence: low)
    virtual void AdjustThisAndForward_006e3f20();
};

Derived::Derived()
{}
