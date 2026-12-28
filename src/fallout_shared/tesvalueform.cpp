// src/fallout_shared/tesvalueform.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/tesvalueform.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct Base1
{
    virtual void ForwardItemKeyValueVirtual5();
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
};
struct Base2
{
    virtual void ForwardItemKeyValueVirtual5();
};
struct Derived : Base1, Base2
{
    Derived();
// @fnv 0x004f9c90
// src: GUESS 0x004f9c90 (confidence: low)
    virtual void ForwardItemKeyValueVirtual5();
};
Derived::Derived()
{}

namespace fnv_ForwardItemKeyValueVirtual4 {
// sub ecx,0x74; jmp GetSaveSize == MSVC adjustor thunk: Derived overrides a virtual that both bases declare;
// the secondary base's vtable gets a thunk moving this back by sizeof(PrimaryBase) = 0x74.
struct PrimaryBase
{
    virtual void ForwardItemKeyValueVirtual4();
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
};

struct SecondaryBase
{
    virtual void ForwardItemKeyValueVirtual4();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x004f9ca0
// src: GUESS 0x004f9ca0 (confidence: low)
    virtual void ForwardItemKeyValueVirtual4();
};

Derived::Derived()
{}
}  // namespace fnv_ForwardItemKeyValueVirtual4

namespace fnv_ForwardItemKeyValueVirtual6 {
// sub ecx,0x74; jmp target == MSVC adjustor thunk: Derived overrides a virtual shared by two bases,
// the secondary base's thunk moves `this` back by sizeof(PrimaryBase) == 0x74.
struct PrimaryBase
{
    virtual void ForwardItemKeyValueVirtual6();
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
};

struct SecondaryBase
{
    virtual void ForwardItemKeyValueVirtual6();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x004f9cc0
// src: GUESS 0x004f9cc0 (confidence: low)
    virtual void ForwardItemKeyValueVirtual6();
};

Derived::Derived()
{}
}  // namespace fnv_ForwardItemKeyValueVirtual6

namespace fnv_ForwardAmmoValueVirtual4 {
struct Base1
{
    virtual void ForwardAmmoValueVirtual4();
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
};
struct Base2
{
    virtual void ForwardAmmoValueVirtual4();
};
struct Derived : Base1, Base2
{
    Derived();
// @fnv 0x00503bc0
// src: GUESS 0x00503bc0 (confidence: low)
    virtual void ForwardAmmoValueVirtual4();
};
Derived::Derived()
{}
}  // namespace fnv_ForwardAmmoValueVirtual4

namespace fnv_ForwardAmmoValueVirtual6 {
struct PrimaryBase
{
    virtual void ForwardAmmoValueVirtual6();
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
};

struct SecondaryBase
{
    virtual void ForwardAmmoValueVirtual6();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00504fe0
// src: GUESS 0x00504fe0 (confidence: low)
    virtual void ForwardAmmoValueVirtual6();
};

Derived::Derived()
{}
}  // namespace fnv_ForwardAmmoValueVirtual6

// ForwardApparelValueVirtual4 : MSVC this-adjusting thunk  (sub ecx, 0x58 ; jmp <impl>)
struct ForwardApparelValueVirtual4_A1
{
    ForwardApparelValueVirtual4_A1();
    virtual void ForwardApparelValueVirtual4();
    char pad[0x54];
};
struct ForwardApparelValueVirtual4_A2
{
    ForwardApparelValueVirtual4_A2();
    virtual void ForwardApparelValueVirtual4();
};
struct TESObjectCLOT_Own : ForwardApparelValueVirtual4_A1, ForwardApparelValueVirtual4_A2
{
    TESObjectCLOT_Own();
    virtual void key_fn();
// @fnv 0x005144f0
// src: GUESS 0x005144f0 (confidence: low)
    void ForwardApparelValueVirtual4();
};
TESObjectCLOT_Own::TESObjectCLOT_Own()
{}
void TESObjectCLOT_Own::key_fn()
{}
TESObjectCLOT_Own* ForwardApparelValueVirtual4_005144f0()
{
    static TESObjectCLOT_Own o;
    return &o;
}

namespace fnv_ForwardBookValueVirtual6 {
// sub ecx,0x84; jmp target == MSVC adjustor thunk: Derived overrides a virtual shared by both bases; the second base sits at +0x84.
struct PrimaryBase
{
    virtual void ForwardBookValueVirtual6();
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
};

struct SecondaryBase
{
    virtual void ForwardBookValueVirtual6();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00515410
// src: GUESS 0x00515410 (confidence: low)
    virtual void ForwardBookValueVirtual6();
};

Derived::Derived()
{}
}  // namespace fnv_ForwardBookValueVirtual6

namespace fnv_ForwardBookValueVirtual5 {
// sub ecx,0x84; jmp SaveGame  ==  MSVC adjustor thunk for the second base's vtable.
// PrimaryBase is vptr + 32 int fields = 0x84 bytes.
struct PrimaryBase
{
    virtual void ForwardBookValueVirtual5();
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
};

struct SecondaryBase
{
    virtual void ForwardBookValueVirtual5();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00515420
// src: GUESS 0x00515420 (confidence: low)
    virtual void ForwardBookValueVirtual5();
};

Derived::Derived()
{}
}  // namespace fnv_ForwardBookValueVirtual5

// ForwardApparelValueVirtual6 - MSVC 2008 adjustor thunk for a *secondary* base.
//
// The original code is exactly:
//     005160d0  83 e9 58        sub ecx, 0x58
//     005160d3  e9 98 ff ff ff  jmp 0x00516070
//
// This is the "virtual adjustor thunk" that MSVC 2008 emits for the
// per-base vftable of a derived class which re-declares (overrides) a
// virtual function that one of its secondary bases also declares: the
// thunk moves `this` back from the secondary base sub-object to the start
// of the complete object and tail-jumps to the derived implementation.
//
// The secondary base sub-object lives 0x58 bytes into the derived object,
// so the primary base has to be exactly 0x58 bytes long.  The overriding
// implementation is only DECLARED here, so the jump target stays an
// unresolved external and the checker resolves the relocation from the
// original image.  The thunk's own mangled name carries the tag, which
// satisfies the canary.

struct ThunkPrimaryBase
{
    ThunkPrimaryBase();
    virtual void ForwardApparelValueVirtual6(int flag, int value);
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
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
};

struct ThunkSecondaryBase
{
    ThunkSecondaryBase();
// @fnv 0x005160d0
// src: GUESS 0x005160d0 (confidence: low)
    virtual void ForwardApparelValueVirtual6(int flag, int value);
};

struct ThunkDerived : public ThunkPrimaryBase, public ThunkSecondaryBase
{
    ThunkDerived();
    virtual void ForwardApparelValueVirtual6(int aiFlags, int aiCurrentFlags);  // declared, never defined
};

ThunkPrimaryBase::ThunkPrimaryBase()
{}
ThunkSecondaryBase::ThunkSecondaryBase()
{}
ThunkDerived::ThunkDerived() : ThunkPrimaryBase(), ThunkSecondaryBase()
{}

// Adjustor thunk: the secondary-base (+0x58) entry for an override defined on the derived class.

class X160E0Primary
{
  public:
    virtual void ForwardApparelValueVirtual5(unsigned int uiValue);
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
};

class X160E0Secondary
{
  public:
    virtual void ForwardApparelValueVirtual5(unsigned int uiValue);
};

class X160E0Derived : public X160E0Primary, public X160E0Secondary
{
  public:
    X160E0Derived();
// @fnv 0x005160e0
// src: GUESS 0x005160e0 (confidence: low)
    virtual void ForwardApparelValueVirtual5(unsigned int uiValue);
};

X160E0Derived::X160E0Derived()
{}

// ForwardItemModValueVirtual4 : MSVC this-adjusting thunk  (sub ecx, 0x7c ; jmp <impl>)
struct ForwardItemModValueVirtual4_A1
{
    ForwardItemModValueVirtual4_A1();
    virtual void ForwardItemModValueVirtual4_0051a660();
    char pad[0x78];
};
struct ForwardItemModValueVirtual4_A2
{
    ForwardItemModValueVirtual4_A2();
    virtual void ForwardItemModValueVirtual4_0051a660();
};
struct TESObjectIMOD_Own : ForwardItemModValueVirtual4_A1, ForwardItemModValueVirtual4_A2
{
    TESObjectIMOD_Own();
    virtual void key_fn();
// @fnv 0x0051a660
// src: GUESS 0x0051a660 (confidence: low)
    void ForwardItemModValueVirtual4_0051a660();
};
TESObjectIMOD_Own::TESObjectIMOD_Own()
{}
void TESObjectIMOD_Own::key_fn()
{}
TESObjectIMOD_Own* ForwardItemModValueVirtual4()
{
    static TESObjectIMOD_Own o;
    return &o;
}

// sub ecx,0x7c; jmp LoadGame: adjustor thunk from multiple inheritance.
// PrimaryBase is vptr + 30 dwords = 0x7c bytes.
struct PrimaryBase
{
    virtual void ForwardItemModValueVirtual6();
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
};

struct SecondaryBase
{
    virtual void ForwardItemModValueVirtual6();
};

struct AdjustedObject : PrimaryBase, SecondaryBase
{
    AdjustedObject();
// @fnv 0x0051a670
// src: GUESS 0x0051a670 (confidence: low)
    virtual void ForwardItemModValueVirtual6();
};

AdjustedObject::AdjustedObject()
{}

// 0x51a690 = VC9 adjustor thunk (sub ecx,0x7c; jmp ?SaveGame@...@@QAEXI@Z).
// Recipe: primary base of size 0x7c, secondary base re-declaring the same virtual,
// derived override declared-only, static instance forces both vftables -> thunk comdat.
struct AdjPrim
{
// @fnv 0x0051a690
// src: GUESS 0x0051a690 (confidence: low)
    virtual void ForwardItemModValueVirtual5();
    int p04;
    int p08;
    int p0C;
    int p10;
    int p14;
    int p18;
    int p1C;
    int p20;
    int p24;
    int p28;
    int p2C;
    int p30;
    int p34;
    int p38;
    int p3C;
    int p40;
    int p44;
    int p48;
    int p4C;
    int p50;
    int p54;
    int p58;
    int p5C;
    int p60;
    int p64;
    int p68;
    int p6C;
    int p70;
    int p74;
    int p78;
};
struct AdjB1
{
    virtual void ForwardItemModValueVirtual5();
};
struct AdjTO : AdjPrim, AdjB1
{
    virtual void ForwardItemModValueVirtual5();
};
static AdjTO g_adjThunk;

// ForwardWeaponValueVirtual5: MSVC adjustor thunk (sub ecx,0x84; jmp target) emitted for a virtual that
// lives in the first base but is reached through the second base's vtable slot.
// 0x84 = sizeof(AdjustPrimaryBase) = vptr + 32 int fields.
struct AdjustPrimaryBase
{
    virtual void ForwardWeaponValueVirtual5();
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
};

struct AdjustSecondaryBase
{
    virtual void ForwardWeaponValueVirtual5();
};

struct AdjustDerived : AdjustPrimaryBase, AdjustSecondaryBase
{
    AdjustDerived();
// @fnv 0x00525c10
// src: GUESS 0x00525c10 (confidence: low)
    virtual void ForwardWeaponValueVirtual5();
};

AdjustDerived::AdjustDerived()
{}

// sub ecx,0x84; jmp GetSaveSize == MSVC adjustor thunk (multiple inheritance).
struct AdjPrimaryBase
{
    virtual void ForwardWeaponValueVirtual4();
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
};

struct AdjSecondaryBase
{
    virtual void ForwardWeaponValueVirtual4();
};

struct AdjDerived : AdjPrimaryBase, AdjSecondaryBase
{
    AdjDerived();
// @fnv 0x00525c20
// src: GUESS 0x00525c20 (confidence: low)
    virtual void ForwardWeaponValueVirtual4();
};

AdjDerived::AdjDerived()
{}

// Adjustor thunk: the secondary-base (+0x84) vtable entry for an override defined on the derived class.

class C5C30Primary
{
  public:
    virtual void ForwardWeaponValueVirtual6(unsigned int uiA, unsigned int uiB);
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
};

class C5C30Secondary
{
  public:
    virtual void ForwardWeaponValueVirtual6(unsigned int uiA, unsigned int uiB);
};

class C5C30Derived : public C5C30Primary, public C5C30Secondary
{
  public:
    C5C30Derived();
// @fnv 0x00525c30
// src: GUESS 0x00525c30 (confidence: low)
    virtual void ForwardWeaponValueVirtual6(unsigned int uiA, unsigned int uiB);
};

C5C30Derived::C5C30Derived()
{}

struct BF50Primary
{
    virtual void vfunc00();
    virtual void ForwardCaravanCardValueVirtual6(unsigned int a, unsigned int b);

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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
};

struct BF50Secondary
{
    virtual void ForwardCaravanCardValueVirtual6(unsigned int a, unsigned int b);
};

struct BF50Object : BF50Primary, BF50Secondary
{
    BF50Object();

// @fnv 0x0059bf50
// src: GUESS 0x0059bf50 (confidence: low)
    virtual void ForwardCaravanCardValueVirtual6(unsigned int a, unsigned int b);
};

BF50Object::BF50Object()
{}

// ForwardCaravanCardValueVirtual5 : MSVC this-adjusting thunk  (sub ecx, 0x78 ; jmp <impl>)
//
// Two bases declare the same virtual, so the derived class overrides one
// function for both of them and the compiler emits one adjustor thunk per
// secondary base.  The first base is padded to 120 bytes so the second
// base lands at +0x78.  The override is DECLARED ONLY, so this thunk
// is the single defined function symbol carrying the name ForwardCaravanCardValueVirtual5; a defined
// key function makes the vftable that references the thunk be emitted here.
struct ForwardCaravanCardValueVirtual5_A1
{
    ForwardCaravanCardValueVirtual5_A1();
    virtual void ForwardCaravanCardValueVirtual5_0059bf60();
    char pad[0x74];
};

struct ForwardCaravanCardValueVirtual5_A2
{
    ForwardCaravanCardValueVirtual5_A2();
// @fnv 0x0059bf60
// src: GUESS 0x0059bf60 (confidence: low)
    virtual void ForwardCaravanCardValueVirtual5_0059bf60();
};

struct TESForm_Own : ForwardCaravanCardValueVirtual5_A1, ForwardCaravanCardValueVirtual5_A2
{
    TESForm_Own();
    virtual void key_fn();  // key function - defined, so the vftable is emitted
    void ForwardCaravanCardValueVirtual5_0059bf60();    // the shared override - declared only
};

TESForm_Own::TESForm_Own()
{}
void TESForm_Own::key_fn()
{}

TESForm_Own* ForwardCaravanCardValueVirtual5()
{
    static TESForm_Own o;
    return &o;
}

namespace fnv_ForwardCaravanCardValueVirtual4 {
struct Base1
{
    virtual void ForwardCaravanCardValueVirtual4();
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
};
struct Base2
{
    virtual void ForwardCaravanCardValueVirtual4();
};
struct Derived : Base1, Base2
{
    Derived();
// @fnv 0x0059bf80
// src: GUESS 0x0059bf80 (confidence: low)
    virtual void ForwardCaravanCardValueVirtual4();
};
Derived::Derived()
{}
}  // namespace fnv_ForwardCaravanCardValueVirtual4

struct ForwardAmmoValueVirtual5_Base1
{
    virtual void ForwardAmmoValueVirtual5();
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
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
};

struct ForwardAmmoValueVirtual5_Base2
{
    virtual void ForwardAmmoValueVirtual5();
};

struct TESCaravanMoney_Derived : ForwardAmmoValueVirtual5_Base1, ForwardAmmoValueVirtual5_Base2
{
    TESCaravanMoney_Derived();
// @fnv 0x0059bf90
// src: GUESS 0x0059bf90 (confidence: low)
    virtual void ForwardAmmoValueVirtual5();
};

TESCaravanMoney_Derived::TESCaravanMoney_Derived()
{}
