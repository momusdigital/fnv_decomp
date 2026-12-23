
// src/fallout_shared/tesobjectanio_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "tesobjectanio_decls.h"
struct SFTX
{
    void SetFormType(int);
};
struct B2_4fe
{
    B2_4fe();
    virtual ~B2_4fe();
    unsigned char pad[0x1c];
};
struct TESObjectANIO_View3 : public TESForm, public B2_4fe // src: XBOX_RETAIL_PDB 0x823388c0 (old: FUN_00511950)
{
    int pAnim;
    TESObjectANIO_View3();
    virtual ~TESObjectANIO_View3();
};
void operator delete(void*);
struct TESObjectANIO_View // src: XBOX_RETAIL_PDB 0x82338d18 (old: FUN_005119e0_obj)
{
    void TESObjectANIO_Destructor();
    void* Destroy(unsigned int flags);
};
struct TESForm_View70 // src: XBOX_RETAIL_PDB 0x822cbdd8 (old: FUN_004855a0)
{
    void __thiscall M();
};
struct TESForm_View71 // src: XBOX_RETAIL_PDB 0x822cbea8 (old: FUN_00485680)
{
    void __thiscall M();
};
struct TESModelTextureSwap_View7 // src: XBOX_RETAIL_PDB 0x822d1968 (old: S_0048a520)
{
    void __thiscall ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESForm_View126 // src: XBOX_DEBUG_PDB 0x824a09f0 (old: _ref_0084e3a0_t)
{
    unsigned int __thiscall _ref_0084e3a0();
};
unsigned int __cdecl _FUN_00485910(unsigned int, unsigned int);
struct TESObjectANIO_View4 // src: XBOX_RETAIL_PDB 0x82338bb0 (old: FUN_00511d10_shell)
{
    void __thiscall TESObjectANIO_Save();
};

// sub ecx,0x18; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x18).
struct PrimaryBase
{
    virtual void FUN_00511e30();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct SecondaryBase
{
    virtual void FUN_00511e30();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00511e30
    virtual void FUN_00511e30();
};

Derived::Derived()
{}
