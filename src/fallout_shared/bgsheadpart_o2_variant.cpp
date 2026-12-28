
// src/fallout_shared/bgsheadpart_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/bgsheadpart.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "../../include/BGSHeadPart.h"

extern "C" void IsFormInitialized_004013e0();
extern "C" void TESModelTextureSwap_InitItem();
extern "C" void GetExtraPartList_00624700();
extern "C" void IsEmpty();
extern "C" void GetItem_ref();
extern "C" void GetFile_00484e60();
extern "C" void AddCompileIndex();
extern "C" void GetFormByNumericID();
extern "C" void FNV_DynamicCast();
extern "C" void GetFormID_ref();
extern "C" void Warning();
extern "C" void BSSimpleList_VATS_COMMAND_Remove();
extern "C" void BSstrcat();
extern "C" void RemoveHead_0063f7b0();
extern "C" void SetItem_00726c60();
extern "C" void SetInitializationState_00484ab0();
extern "C" void GetTESForm_00472660();
extern "C" void LoadForm_00485110();
extern "C" void GetTESChunk();
extern "C" void GetChunkSize_00401660();
extern "C" void ReferencedRoutineNoArgs();
extern "C" void GetChunkData_00472890();
extern "C" void TESFullName_LoadFullNameChunk();
extern "C" void LoadModelData_004892d0();
extern "C" void GetFormVersion_00403570();
extern "C" void TESModelTextureSwap_UnpackTextureSwapChunkData();
extern "C" void GetChunkData_004727f0();
extern "C" void AddExtraPart_005e7790();
extern "C" void NextChunk_004726f0();
extern "C" void CheckSecurityCookie();
extern "C" unsigned char RTTI_BGSHeadPart[];
extern "C" unsigned char FNV_RTTI_TESForm[];
extern "C" unsigned char str_UnableToFindExtraPartForHeadPart[];
extern "C" unsigned char g_uiSharedDword[];
#include "../../include/ENUM_FORM_ID.h"
// sub ecx,0x24; jmp target == MSVC adjustor thunk: Derived overrides a virtual that both of its
// bases declare, so the second base's vtable gets a thunk that moves `this` back by the size of
// the first base (vptr + 8 ints = 0x24).
struct PrimaryBase
{
    virtual void ForwardHeadPartModelSlot4();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
};

struct SecondaryBase
{
    virtual void ForwardHeadPartModelSlot4();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x005e7a80
// src: GUESS 0x005e7a80 (confidence: low)
    virtual void ForwardHeadPartModelSlot4();
};

Derived::Derived()
{}
