
// src/fallout_shared/bgsplaceablewater_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/bgsplaceablewater.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "bgsplaceablewater_decls.h"
#include "bgsplaceablewater_types_BGSPlaceableWater.h"
#include <malloc.h>
struct SetReflectsLand_Class : public BGSPlaceableWater
{
    void BGSPlaceableWater_SetReflectsLand(bool);
};
struct BGSPlaceableWater_View
{
    void __thiscall BGSPlaceableWater_SetFlag(int, bool);
};
struct Reset_Class
{
    unsigned short m0;
    unsigned int m4;
    Reset_Class* Reset();
};
struct EnableUnderwaterFoggingPass_Class : public BGSPlaceableWater
{
    void BGSPlaceableWater_SetUnderwaterFog(bool);
};
struct Copy_Class_005e78f0
{
    void __thiscall TESForm_CopyAllComponents(TESForm*);
};
void* __cdecl __memcpy(void*, const void*, unsigned int);
struct Copy_Class : public BGSPlaceableWater
{
    void BGSPlaceableWater_Copy(TESForm* apCopy);
};

// sub ecx,0x30; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x30).
struct PrimaryBase
{
    virtual void ForwardPlaceableWaterModelSlot4();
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
};

struct SecondaryBase
{
    virtual void ForwardPlaceableWaterModelSlot4();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x004fcbf0
// src: GUESS 0x004fcbf0 (confidence: low)
    virtual void ForwardPlaceableWaterModelSlot4();
};

Derived::Derived()
{}
