#define FNV64_HKVECTOR4_OWN_DEFAULT
#define FNV64_HKVECTOR4_OWN_ASSIGN

// src/staging/blk_00540000_o2_od_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00540000_o2.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"

#include "../../include/hkVector4.h"
typedef unsigned int U32;
struct NiPoint3_View // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: FUN_006815c0)
{
    float x, y, z;
    NiPoint3_View();

    float* FUN_00560d30(int);
};
struct AutoMemContext_View3 // src: XBOX_DEBUG_PDB 0x824a7ff8 (old: FUN_00404eb0)
{
    U32 flags;
    AutoMemContext_View3(int memContext, int overridable, const char* filename, int aiLine);
    ~AutoMemContext_View3()
    {
        AutoMemContext_Destructor();
    }
    void AutoMemContext_Destructor();
};
struct __declspec(align(16)) bhkWorldCinfo // src: XBOX_DEBUG_PDB 0x826d44c0 (old: FUN_00c681c0)
{
    U32 header0, header1, header2, header3;
    hkVector4 orientation;
    U32 unk20;
    U32 unk24;
    U32 unk28;
    U32 unk2c;
    U32 unk30;
    U32 unk34;
    U32 unk38;
    U32 unk3c;
    U32 unk40;
    U32 unk44;
    U32 unk48;
    U32 unk4c;
    U32 unk50;
    float alpha;
    U32 unk58;
    U32 unk5c;
    U32 unk60;
    U32 unk64;
    U32 unk68;
    U32 unk6c;
    U32 unk70;
    U32 unk74;
    U32 unk78;
    U32 unk7c;
    U32 unk80;
    U32 unk84;
    U32 unk88;
    U32 unk8c;
    U32 unk90;
    U32 unk94;
    U32 unk98;
    U32 unk9c;
    U32 unka0;
    U32 unka4;
    U32 unka8;
    U32 unkac;
    U32 unkb0;
    U32 unkb4;
    U32 unkb8;
    U32 unkbc;
    U32 unkc0;
    U32 unkc4;
    U32 unkc8;
    U32 unkcc;
    U32 unkd0;
    U32 unkd4;
    U32 unkd8;
    U32 unkdc;
    U32 unke0;
    U32 unke4;
    U32 unke8;
    U32 unkec;
    bhkWorldCinfo();
    ~bhkWorldCinfo()
    {
        Object_ForwardCall_00553520();
    }
    void Object_ForwardCall_00553520();
    void hkpWorldCinfo_setBroadPhaseWorldSize(float);
};
struct Component
{
    void FUN_00483710();
};
void* __cdecl Object_OurMemalign_Thunk(unsigned int);
struct CurveBase
{
    U32 field08, field0c, field10, field14, field18, field1c, field20;
};
struct CurveOwner
{
    U32 field00, field04;
};
struct ParticleSystem
{
    virtual void VFunction0();
    virtual void VFunction1();
    virtual void VFunction2();
    virtual void VFunction3();
    virtual void VFunction4();
    virtual void VFunction5();
    virtual void VFunction6();
    virtual void VFunction7();
    virtual void VFunction8();
    virtual void VFunction9();
    virtual void VFunction10();
    virtual void VFunction11();
    virtual void VFunction12();
    virtual void VFunction13();
    virtual void VFunction14();
    virtual void VFunction15();
    virtual void VFunction16();
    virtual void VFunction17();
    virtual void VFunction18();
    virtual void VFunction19();
    virtual void VFunction20();
    virtual void VFunction21();
    virtual void VFunction22();
    virtual void VFunction23();
    virtual void VFunction24();
    virtual void VFunction25();
    virtual void VFunction26();
    virtual void VFunction27();
    virtual void VFunction28();
    virtual void VFunction29();
    virtual void VFunction30();
    virtual void VFunction31();
    virtual void VFunction32();
    virtual void VFunction33();
    virtual void VFunction34();
    virtual void VFunction35();
    virtual void VFunction36();
    virtual void VFunction37();
    virtual void VFunction38();
    virtual void VFunction39();
    virtual void VFunction40();
    virtual void VFunction41();
    virtual void VFunction42();
    virtual void VFunction43();
    virtual void VFunction44();
    virtual void VFunction45();
    virtual void VFunction46();
    virtual void VFunction47();
    virtual void VFunction48();
    virtual void Update();
    unsigned int field00;
    unsigned int field04;
    unsigned int field08;
    unsigned int field0c;
    unsigned int field10;
    unsigned int field14;
    unsigned int field18;
    unsigned int field1c;
    unsigned int field20;
    unsigned int field24;
    unsigned int field28;
    unsigned int field2c;
    unsigned int field30;
    unsigned int field34;
    unsigned int field38;
    unsigned int field3c;
    unsigned int field40;
    unsigned int field44;
    unsigned int field48;
    unsigned int field4c;
    unsigned int field50;
    unsigned int field54;
    unsigned int field58;
    unsigned int field5c;
    unsigned int field60;
    unsigned int field64;
    unsigned int field68;
    unsigned int field6c;
    unsigned int field70;
    unsigned int field74;
    unsigned int field78;
    unsigned int field7c;
    unsigned int field80;
    unsigned int field84;
    unsigned int field88;
    unsigned int field8c;
    unsigned int field90;
    unsigned int field94;
    unsigned int field98;
    unsigned int field9c;
    unsigned int fielda0;
    unsigned int fielda4;
    unsigned int fielda8;
    unsigned int fieldac;
    unsigned int fieldb0;
    unsigned int fieldb4;
    unsigned int fieldb8;
    unsigned int fieldbc;
    unsigned int fieldc0;
    unsigned int fieldc4;
    unsigned int fieldc8;
    static void* operator new(unsigned int n)
    {
        return Object_OurMemalign_Thunk(n);
    }
    Component* bhkWorld_OperatorMultiply();
    void bhkWorld_AddEntityListener(void*);
    void bhkWorld_AddTrapListener(CurveBase*);
    void SetField(void*);
    void bhkWorld_AddAcousticSpaceListener(void*);
    void bhkWorld_AddContactListener(void*);
    void bhkWorld_SetOrigin(NiPoint3_View*);
    void bhkWorld_SetEnabled(bool);
    void SetProcessEnabled(int);
};
struct bhkWorldM_View3 : ParticleSystem // src: XBOX_RETAIL_PDB 0x82968e88 (confidence: medium) (old: FUN_00c99ff0)
{
    static void operator delete(void*);
    bhkWorldM_View3(bhkWorldCinfo*, NiPoint3_View*, NiPoint3_View*);
};
struct TESWindListener_View // src: XBOX_DEBUG_PDB 0x826d57f8 (old: FUN_00554590)
{
    unsigned int field00;
    unsigned int field04;
    unsigned int field08;
    unsigned int field0c;
    unsigned int field10;
    TESWindListener_View();
};
struct TESTrapListener_View3 : CurveOwner, CurveBase // src: XBOX_DEBUG_PDB 0x8281eda8 (old: FUN_0062d5c0)
{
    TESTrapListener_View3();
};
struct BGSAcousticSpaceListener_View // src: EXE 0x0104d8e8 (old: FUN_0061f460)
{
    unsigned int field00;
    unsigned int field04;
    unsigned int field08;
    unsigned int field0c;
    unsigned int field10;
    unsigned int field14;
    unsigned int field18;
    unsigned int field1c;
    unsigned int field20;
    unsigned int field24;
    BGSAcousticSpaceListener_View();
};
struct TESArrowTargetListener // src: XBOX_DEBUG_PDB 0x82819f48 (old: FUN_0062a460)
{
    unsigned int field00;
    unsigned int field04;
    unsigned int field08;
    unsigned int field0c;
    unsigned int field10;
    TESArrowTargetListener();
};
struct FOIslandActivationListener // src: XBOX_DEBUG_PDB 0x8280f310 (old: FUN_00624150)
{
    U32 header, body;
    FOIslandActivationListener();
    void FOIslandActivationListener_AddToWorld(Component*);
};
extern "C"
{
    extern float fGravitySC, DAT_0102f104, DAT_0102f100, DAT_0102f0fc; // src: XBOX_RETAIL_PDB 0x8302eb7c (confidence: medium) (old: DAT_011ca158)
    extern const char str_0102ed68[];
    extern FOIslandActivationListener* TESObjectCELL_pIslandListener; // src: XBOX_RETAIL_PDB 0x8306a214 (old: DAT_011ca088)
}
extern float __cdecl NI2HK_004a3e90(float);
extern void* __cdecl TESWaterListener_GetExteriorListener();
extern void* __cdecl FOCollisionListener_GetSingleton();
extern bool __cdecl TES_QCollisionDisableFlag();
// @fnv 0x00554010
// src: XBOX_PDB 0x00554010
// pdb: TESObjectCELL::CreateWorld | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: arCenter
// pdb locals: worldSize, hkwInfo, tempMemContext, org, pworld, borderSize
ParticleSystem* __cdecl TESObjectCELL_CreateWorld(const NiPoint3_View* arCenter)
{
    AutoMemContext_View3 context(16, 1, str_0102ed68, 0x3c1b);
    bhkWorldCinfo source;
    __declspec(align(16)) unsigned char rotation[sizeof(hkVector4)];
    source.orientation.SetValue(reinterpret_cast<hkVector4*>(rotation)->hkVector4_hkVector4(0.0f, 0.0f, fGravitySC, 0.0f));
    source.hkpWorldCinfo_setBroadPhaseWorldSize(NI2HK_004a3e90(DAT_0102f104));
    NiPoint3_View direction;
    direction = *arCenter;
    direction.z = 0.0f;
    source.alpha = 1.0f;
    __declspec(align(16)) NiPoint3_View velocity;
    *velocity.FUN_00560d30(0) = NI2HK_004a3e90(DAT_0102f100);
    *velocity.FUN_00560d30(1) = NI2HK_004a3e90(DAT_0102f100);
    *velocity.FUN_00560d30(2) = NI2HK_004a3e90(DAT_0102f100);
    __declspec(align(16)) NiPoint3_View acceleration;
    *acceleration.FUN_00560d30(0) = NI2HK_004a3e90(DAT_0102f0fc);
    *acceleration.FUN_00560d30(1) = NI2HK_004a3e90(DAT_0102f0fc);
    *acceleration.FUN_00560d30(2) = NI2HK_004a3e90(DAT_0102f0fc);
    ParticleSystem* system = new bhkWorldM_View3(&source, &velocity, &acceleration);
    system->bhkWorld_OperatorMultiply()->FUN_00483710();
    system->bhkWorld_AddEntityListener(new TESWindListener_View());
    system->bhkWorld_AddTrapListener(new TESTrapListener_View3());
    system->SetField(TESWaterListener_GetExteriorListener());
    system->bhkWorld_AddAcousticSpaceListener(new BGSAcousticSpaceListener_View());
    system->bhkWorld_AddContactListener(FOCollisionListener_GetSingleton());
    system->bhkWorld_AddEntityListener(new TESArrowTargetListener());
    if (!TESObjectCELL_pIslandListener)
        TESObjectCELL_pIslandListener = new FOIslandActivationListener();
    TESObjectCELL_pIslandListener->FOIslandActivationListener_AddToWorld(system->bhkWorld_OperatorMultiply());
    system->bhkWorld_SetOrigin(&direction);
    system->bhkWorld_OperatorMultiply()->FUN_00483710();
    system->Update();
    system->bhkWorld_SetEnabled(!TES_QCollisionDisableFlag());
    system->SetProcessEnabled(0);
    return system;
}
