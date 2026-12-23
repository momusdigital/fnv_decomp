
// src/fallout_shared/tescasinochips_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "tescasinochips_packet.h"
#include <malloc.h>

struct S_00504ff0_Base1
{
    virtual void FUN_00504ff0();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
};
struct S_00504ff0_Base2
{
    virtual void FUN_00504ff0();
};
struct TESCasinoChips_View2 : S_00504ff0_Base1, S_00504ff0_Base2 // src: XBOX_RETAIL_PDB 0x8232de10 (old: S_00504ff0_Derived)
{
    TESCasinoChips_View2();
// @fnv 0x00504ff0
    virtual void FUN_00504ff0();
};
TESCasinoChips_View2::TESCasinoChips_View2()
{}
