
// src/fallout_shared/tesflora_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/tesflora.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

// src/fallout_shared/tesflora.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/tesflora.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
struct BGSDestructibleObjectForm_View
{
    void BGSDestructibleObjectForm_Save();
};
struct StartForm_Class
{
    void M();
};
struct CloseForm_Class
{
    void M();
};
struct SaveName_Class
{
    void SaveName_00487010();
};
struct TESModelTextureSwap_View
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESScriptableForm_View
{
    void TESScriptableForm_Save();
};
struct TESProduceForm_View
{
    void TESProduceForm_Save();
};
struct TESFlora_View
{
    void TESFlora_Save();
};

struct TESModel_Prim
{
    virtual void ScalarDeletingDestructor();
    int p04;
    int p08;
    int p0c;
    int p10;
    int p14;
    int p18;
    int p1c;
    int p20;
    int p24;
    int p28;
    int p2c;
    int p30;
    int p34;
    int p38;
    int p3c;
    int p40;
    int p44;
};

struct TESModel
{
    virtual void ScalarDeletingDestructor();
};

struct TESModel_TO : TESModel_Prim, TESModel
{
// @fnv 0x00508db0
// src: EXE 0x00508db0
    virtual void ScalarDeletingDestructor();
};

static TESModel_TO g_thunk;

// sub ecx,0xc; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0xc).
struct PrimaryBase
{
    virtual void ForwardFloraFormSlot4();
    int unk04;
    int unk08;
};

struct SecondaryBase
{
    virtual void ForwardFloraFormSlot4();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00508df0
// src: GUESS 0x00508df0 (confidence: low)
    virtual void ForwardFloraFormSlot4();
};

Derived::Derived()
{}
