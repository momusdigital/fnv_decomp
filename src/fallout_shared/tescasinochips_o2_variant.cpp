
// src/fallout_shared/tescasinochips_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/tescasinochips.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "tescasinochips_packet.h"
#include <malloc.h>

struct ForwardCasinoChipModelSlot4_Base1
{
    virtual void ForwardCasinoChipModelSlot4();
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
struct ForwardCasinoChipModelSlot4_Base2
{
    virtual void ForwardCasinoChipModelSlot4();
};
struct ForwardCasinoChipModelSlot4_Derived : ForwardCasinoChipModelSlot4_Base1, ForwardCasinoChipModelSlot4_Base2
{
    ForwardCasinoChipModelSlot4_Derived();
// @fnv 0x00504ff0
// src: GUESS 0x00504ff0 (confidence: low)
    virtual void ForwardCasinoChipModelSlot4();
};
ForwardCasinoChipModelSlot4_Derived::ForwardCasinoChipModelSlot4_Derived()
{}
