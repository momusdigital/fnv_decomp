
// src/fallout_shared/tesmodel_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/tesmodel.cpp
#include "../../include/FileEntryList.h"

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 9
typedef char _sizecheck_TESTextureList[sizeof(FileEntryList) == 8 ? 1 : -1];
#endif
#line 10
struct bhkTTNode_View7 // src: XBOX_DEBUG_PDB 0x82c2e9d0 (confidence: medium) (old: FUN_008c1be0_shell)
{
    void bhkTTNode_TESObjectREFR_GetFlags(int param_1);
};
struct FUN_004898c0_shell
{
    void BSArchive_GetFlag_(int param_1);
};
extern bool ArchiveManager_bUseArchives; // src: XBOX_RETAIL_PDB 0x83032fc8 (old: DAT_011acdf8)
bool ArchiveManager_ArchivesEnabled();
struct TESModel_View10 // src: XBOX_RETAIL_PDB 0x822d01e8 (old: FUN_004890e0_shell)
{
    void ForwardToMember();
};
struct FUN_00489860_shell
{
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
    int i4;
    unsigned char* __thiscall BSHash_BSHash_0(unsigned char a, unsigned char b, unsigned char c, unsigned char d, int e);
};

// sub ecx,0x30; jmp FUN_004029f0  ==  MSVC adjustor thunk (multiple inheritance,
// primary base occupies 0x30 bytes; both bases declare the same virtual, the derived
// class only defines its constructor so the compiler emits the this-adjusting thunk).
struct PrimaryBase
{
    virtual void AdjustThisAndForward_00403a40();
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
    virtual void AdjustThisAndForward_00403a40();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00403a40
// src: GUESS 0x00403a40 (confidence: low)
    virtual void AdjustThisAndForward_00403a40();
};

Derived::Derived()
{}

namespace fnv_0040a110 {
// sub ecx,0x30; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x30).
struct PrimaryBase
{
    virtual void FUN_0040a110();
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

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 88
typedef char _sizecheck_PrimaryBase[sizeof(PrimaryBase) == 0x30 ? 1 : -1];
#endif
#line 89

struct SecondaryBase
{
    virtual void FUN_0040a110();
};

struct DerivedThunkHost : PrimaryBase, SecondaryBase
{
    DerivedThunkHost();
// @fnv 0x0040a110
    virtual void FUN_0040a110();
};

DerivedThunkHost::DerivedThunkHost()
{}
}  // namespace fnv_0040a110
