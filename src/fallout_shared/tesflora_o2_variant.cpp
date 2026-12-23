
// src/fallout_shared/tesflora_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/tesflora.cpp
struct BGSDestructibleObjectForm_View10 // src: XBOX_RETAIL_PDB 0x822bebf8 (old: S_00477f20)
{
    void BGSDestructibleObjectForm_Save();
};
struct TESForm_View70 // src: XBOX_RETAIL_PDB 0x822cbdd8 (old: FUN_004855a0)
{
    void M();
};
struct TESForm_View71 // src: XBOX_RETAIL_PDB 0x822cbea8 (old: FUN_00485680)
{
    void M();
};
struct TESFullName_View8 // src: XBOX_RETAIL_PDB 0x822ce0f0 (old: S_00487010)
{
    void TESFullName_Save();
};
struct TESModelTextureSwap_View7 // src: XBOX_RETAIL_PDB 0x822d1968 (old: S_0048a520)
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESScriptableForm_View3 // src: XBOX_RETAIL_PDB 0x822d39c0 (old: S_0048cca0)
{
    void TESScriptableForm_Save();
};
struct TESProduceForm_View3 // src: XBOX_RETAIL_PDB 0x822d2428 (old: FUN_0048b5c0_shell)
{
    void TESProduceForm_Save();
};
struct TESFlora_View7 // src: XBOX_RETAIL_PDB 0x823307e0 (old: FUN_00508920_obj)
{
    void TESFlora_Save();
};

struct Prim_508db0
{
    virtual void FUN_00508db0();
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

struct B1_508db0
{
    virtual void FUN_00508db0();
};

struct TESFlora_View3 : Prim_508db0, B1_508db0 // src: XBOX_RETAIL_PDB 0x82330950 (old: TO_508db0)
{
// @fnv 0x00508db0
    virtual void FUN_00508db0();
};

static TESFlora_View3 g_thunk;

// sub ecx,0xc; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0xc).
struct PrimaryBase
{
    virtual void FUN_00508df0();
    int unk04;
    int unk08;
};

struct SecondaryBase
{
    virtual void FUN_00508df0();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00508df0
    virtual void FUN_00508df0();
};

Derived::Derived()
{}
