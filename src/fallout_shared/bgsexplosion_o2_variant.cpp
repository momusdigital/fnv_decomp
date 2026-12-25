
// src/fallout_shared/bgsexplosion_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "bgsexplosion_types_BGSExplosion.h"
#include "bgsexplosion_decls.h"

// sub ecx,0x3c; jmp FUN_004facf0  ==  MSVC adjustor thunk (multiple inheritance, primary base size 0x3c)
struct PrimaryBase
{
    virtual void FUN_004fb9f0();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
};

struct SecondaryBase
{
    virtual void FUN_004fb9f0();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x004fb9f0
    virtual void FUN_004fb9f0();
};

Derived::Derived()
{}
