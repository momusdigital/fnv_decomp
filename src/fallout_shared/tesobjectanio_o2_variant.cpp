
// src/fallout_shared/tesobjectanio_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/tesobjectanio.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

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
struct TESObjectANIO_View : public TESForm, public B2_4fe
{
    int pAnim;
    TESObjectANIO_View();
    virtual ~TESObjectANIO_View();
};
void operator delete(void*);
struct Destroy_Class
{
    void TESObjectANIO_Destruct();
    void* Destroy(unsigned int flags);
};
struct StartForm_Class
{
    void __thiscall M();
};
struct CloseForm_Class
{
    void __thiscall M();
};
struct TESModelTextureSwap_View
{
    void __thiscall ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct GetFormID_ref_t
{
    unsigned int __thiscall GetFormID_0084e3a0();
};
unsigned int __cdecl AddChunk(unsigned int, unsigned int);
struct Save_Class
{
    void __thiscall TESObjectANIO_Save();
};

// sub ecx,0x18; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x18).
struct PrimaryBase
{
    virtual void ForwardAnimObjectModelVirtual4();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct SecondaryBase
{
    virtual void ForwardAnimObjectModelVirtual4();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00511e30
// src: GUESS 0x00511e30 (confidence: low)
    virtual void ForwardAnimObjectModelVirtual4();
};

Derived::Derived()
{}
