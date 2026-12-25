
// src/staging/blk_00900000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"

// sub ecx,0x14; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x14).
struct PrimaryBase
{
    virtual void FUN_00905b90();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

struct SecondaryBase
{
    virtual void FUN_00905b90();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00905b90
    virtual void FUN_00905b90();
};

Derived::Derived()
{}
