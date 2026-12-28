#define FNV64_HKVECTOR4_OWN_DEFAULT
#define FNV64_HKVECTOR4_OWN_ASSIGN

// src/staging/blk_00540000_o2_od_noo2_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /GS /EHsc /Gy /Od (unit src/staging/blk_00540000_o2.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/staging/blk_00540000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"

#include "../../include/hkVector4.h"
typedef unsigned int U32;
struct GetItem_Class_006815c0
{
    float x, y, z;
    GetItem_Class_006815c0();

    float* GetVectorElement(int);
};
struct AutoMemContext_View
{
    U32 flags;
    AutoMemContext_View(int memContext, int overridable, const char* filename, int aiLine);
    ~AutoMemContext_View()
    {
        AutoMemContext_Destruct();
    }
    void AutoMemContext_Destruct();
};
struct __declspec(align(16)) ConstructBhkWorldCinfo_Class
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
    ConstructBhkWorldCinfo_Class();
    ~ConstructBhkWorldCinfo_Class()
    {
        bhkWorldCinfo_Destruct();
    }
    void bhkWorldCinfo_Destruct();
    void hkpWorldCinfo_setBroadPhaseWorldSize(float);
};
struct Component
{
    void DoIdle_Class();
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
    Component* GetLocalData();
    void bhkWorld_AddEntityListener(void*);
    void bhkWorld_AddTrapListener(CurveBase*);
    void SetField(void*);
    void bhkWorld_AddAcousticSpaceListener(void*);
    void bhkWorld_AddContactListener(void*);
    void bhkWorld_SetOrigin(GetItem_Class_006815c0*);
    void bhkWorld_SetEnabled(bool);
    void SetProcessEnabled(int);
};
struct ConstructWorldM_Class : ParticleSystem
{
    static void operator delete(void*);
    ConstructWorldM_Class(ConstructBhkWorldCinfo_Class*, GetItem_Class_006815c0*, GetItem_Class_006815c0*);
};
struct ConstructWindListener_Class
{
    unsigned int field00;
    unsigned int field04;
    unsigned int field08;
    unsigned int field0c;
    unsigned int field10;
    ConstructWindListener_Class();
};
struct TESTrapListener : CurveOwner, CurveBase
{
    TESTrapListener();
};
struct BGSAcousticSpaceListener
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
    BGSAcousticSpaceListener();
};
struct TESArrowTargetListener
{
    unsigned int field00;
    unsigned int field04;
    unsigned int field08;
    unsigned int field0c;
    unsigned int field10;
    TESArrowTargetListener();
};
struct FOIslandActivationListener
{
    U32 header, body;
    FOIslandActivationListener();
    void NotifyActivation(Component*);
};
extern "C"
{
    extern float HAVOK_GRAVITY_011ca158, kFloat_147456, kFloat_262144, kFloat_63488;
    extern const char str_DFallout3PlatformsCommonCodeFallout_0102ed68_2[];
    extern FOIslandActivationListener* g_pIslandActivationListener;
}
extern float __cdecl xClampHeight_004a3e90(float);
extern void* __cdecl TESWaterListener_GetExteriorListener();
extern void* __cdecl FOCollisionListener_GetSingleton();
extern bool __cdecl TES_QCollisionDisableFlag();
// @fnv 0x00554010
// src: XBOX_RETAIL_PDB 0x00554010
// pdb: TESObjectCELL::CreateWorld | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: arCenter
// pdb locals: worldSize, hkwInfo, tempMemContext, org, pworld, borderSize
ParticleSystem* __cdecl TESObjectCELL_CreateWorld(const GetItem_Class_006815c0* arCenter)
{
    AutoMemContext_View context(16, 1, str_DFallout3PlatformsCommonCodeFallout_0102ed68_2, 0x3c1b);
    ConstructBhkWorldCinfo_Class source;
    __declspec(align(16)) unsigned char rotation[sizeof(hkVector4)];
    source.orientation.SetValue(reinterpret_cast<hkVector4*>(rotation)->hkVector4_hkVector4(0.0f, 0.0f, HAVOK_GRAVITY_011ca158, 0.0f));
    source.hkpWorldCinfo_setBroadPhaseWorldSize(xClampHeight_004a3e90(kFloat_147456));
    GetItem_Class_006815c0 direction;
    direction = *arCenter;
    direction.z = 0.0f;
    source.alpha = 1.0f;
    __declspec(align(16)) GetItem_Class_006815c0 velocity;
    *velocity.GetVectorElement(0) = xClampHeight_004a3e90(kFloat_262144);
    *velocity.GetVectorElement(1) = xClampHeight_004a3e90(kFloat_262144);
    *velocity.GetVectorElement(2) = xClampHeight_004a3e90(kFloat_262144);
    __declspec(align(16)) GetItem_Class_006815c0 acceleration;
    *acceleration.GetVectorElement(0) = xClampHeight_004a3e90(kFloat_63488);
    *acceleration.GetVectorElement(1) = xClampHeight_004a3e90(kFloat_63488);
    *acceleration.GetVectorElement(2) = xClampHeight_004a3e90(kFloat_63488);
    ParticleSystem* system = new ConstructWorldM_Class(&source, &velocity, &acceleration);
    system->GetLocalData()->DoIdle_Class();
    system->bhkWorld_AddEntityListener(new ConstructWindListener_Class());
    system->bhkWorld_AddTrapListener(new TESTrapListener());
    system->SetField(TESWaterListener_GetExteriorListener());
    system->bhkWorld_AddAcousticSpaceListener(new BGSAcousticSpaceListener());
    system->bhkWorld_AddContactListener(FOCollisionListener_GetSingleton());
    system->bhkWorld_AddEntityListener(new TESArrowTargetListener());
    if (!g_pIslandActivationListener)
        g_pIslandActivationListener = new FOIslandActivationListener();
    g_pIslandActivationListener->NotifyActivation(system->GetLocalData());
    system->bhkWorld_SetOrigin(&direction);
    system->GetLocalData()->DoIdle_Class();
    system->Update();
    system->bhkWorld_SetEnabled(!TES_QCollisionDisableFlag());
    system->SetProcessEnabled(0);
    return system;
}
