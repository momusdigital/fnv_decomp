#include "../../../../include/Actor.h"
#include "../../../../include/BeamProjectile.h"
#include "../../../../include/NiBound.h"
#include "../../../../include/NiGeometry.h"
#include "../../../../include/NiGeometryData.h"
#include "../../../../include/NiTriShape.h"
#include "../../../../include/TESGrass.h"
#include "../../../../include/EffectSetting.h"
#include "../../../../include/Script.h"
#include "../../../../include/Setting.h"
#include "../../../../include/BSSoundHandle.h"

// src/fallout/ai/combat/beamprojectile.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/beamprojectile.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// @fnv 0x00978ed0
// src: GUESS 0x00978ed0 (confidence: high)
// pdb: Projectile::SetActorCause | BeamProjectile.obj | debug, object-file run extension, low
// pdb params: apActorCause
void Projectile::SetProjectileActorCause(ActorCause* apCause)
{
    m_pActorCause.operator=(apCause);
}

// @fnv 0x00979260
float Projectile::GetFirstLightParameter()
{
    return fImpulseRadiusSquared;
}

// @fnv 0x009795c0
// src: XBOX_PDB 0x009795c0
void BeamProjectile::Projectile_SetRange(float value)
{
    fImpulseRadiusSquared = value;
}

// @fnv 0x009abf10
// src: XBOX_RETAIL_PDB 0x009abf10
void BeamProjectile::TESForm_Revert(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile::Projectile_Revert(apLoadGameBuffer);
}

void BeamProjectile::LoadProjectile(BGSLoadFormBuffer* apLoadGameBuffer)
{}

// @fnv 0x009b4cf0
// src: XBOX_RETAIL_PDB 0x009b4cf0
// pdb: GrenadeProjectile::FinishLoadGame | GrenadeProjectile.obj | debug, object-file run extension, low
// pdb params: apLoadGameBuffer
void BeamProjectile::TESForm_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    LoadProjectile(apLoadGameBuffer);
}

// @fnv 0x009bab00
// src: XBOX_DEBUG_PDB 0x009bab00
// pdb: MissileProjectile::InitLoadGame | MissileProjectile.obj | debug, object-file gap fill, medium
// pdb params: apLoadGameBuffer
void BeamProjectile::MissileProjectile_InitLoadGame(BGSLoadFormBuffer* apBuffer)
{
    Projectile::InitLoadGame(apBuffer);
}

// @fnv 0x00979bb0
// src: XBOX_RETAIL_PDB 0x00979bb0
void BeamProjectile::TESForm_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    SaveProjectile(apSaveGameBuffer);
}

// Projectile.h lacks Projectile_FinishLoadGame; this load helper still needs its local declaration.
struct S5870_Holder
{
    void Projectile_FinishLoadGame(BGSLoadFormBuffer*);
};
// @fnv 0x009abef0
// src: XBOX_RETAIL_PDB 0x009abef0
void BeamProjectile::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ((S5870_Holder*)this)->Projectile_FinishLoadGame(apLoadGameBuffer);
}

bool __cdecl NiObject_IsKindOf(NiRTTI const*, NiAVObject*);
extern const NiRTTI g_kBSStripPSysDataRTTI_arg1;
extern const NiRTTI NiMeshParticleSystem_ms_RTTI_arg1;
extern const NiRTTI g_kPrecipitationGeometryRTTI;
extern NiPoint3 NiPoint3_ZERO;
struct NiParticleSystem
{
    unsigned int NiParticleSystem_GetModifierCount();
    NiAVObject* GetByIndex(unsigned int i);
};
struct CtlV
{
    CtlV* GetNext() const;
};

struct BeamCtl
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual bool v23();
};
// Trivial vertex storage preserves the original raw copies without invoking vector constructors.
struct BeamVertex
{
    float x, y, z;
};

struct GeometryVertexBuffer
{
    int a, b, c;
    GeometryVertexBuffer();
    void NiGeometryDataIteratorNiPoint3_Get(unsigned int, NiPoint3&);
    void SetVertex(unsigned int, NiPoint3 const&);
};
struct GetLevel_Class
{
    unsigned short GetLevel();
};
struct BeamPair
{
    float a, b;
};
// Scales a NiAVObject's bound radius and center by scale, then scales child effect or geometry vertex data depending on the object's type.
// @fnv 0x009795e0
// src: XBOX_RETAIL_PDB 0x009795e0
// pdb: BeamProjectile::ScaleBeamGeometryLength | BeamProjectile.obj | retail, upstream name already matches, high
// pdb params: apGeometry, afScaleFactor
// pdb locals: pdata, pparticles, i, pmod, pemitter, pAGD, vertexIterator, pdest, istride, psrc, icurrent, vertexPosition, vvertexData
void BeamProjectile::ScaleBeamGeometryLength(NiAVObject* apGeometry, float afScaleFactor)
{
    if (apGeometry)
    {
        ((NiTriShape*)apGeometry)->NiGeometry_GetModelBound()->m_fRadius *= afScaleFactor;
        ((NiTriShape*)apGeometry)->NiGeometry_GetModelBound()->m_kCenter.ScaleComponents(afScaleFactor);
        NiGeometryData* data = ((NiGeometry*)apGeometry)->GetModelData();
        if (data)
        {
            if (NiObject_IsKindOf(&g_kBSStripPSysDataRTTI_arg1, (NiAVObject*)data))
            {
                if (NiObject_IsKindOf(&NiMeshParticleSystem_ms_RTTI_arg1, apGeometry))
                {
                    NiParticleSystem* node = (NiParticleSystem*)apGeometry;
                    for (unsigned int i = 0; i < node->NiParticleSystem_GetModifierCount(); i++)
                    {
                        NiAVObject* child = node->GetByIndex(i);
                        if (NiObject_IsKindOf(&g_kPrecipitationGeometryRTTI, child))
                        {
                            TESGrass* effect = (TESGrass*)child;
                            ((EffectSetting*)effect)->BSShaderProperty_SetDepthBias(effect->TESGrass::GetLowestAllowedSlope() * afScaleFactor);
                        }
                    }
                }
            }
            else if (((CtlV*)data)->GetNext() && ((BeamCtl*)((CtlV*)data)->GetNext())->v23())
            {
                GeometryVertexBuffer vertexMap;
                {
                    GetLevel_Class* ctl = (GetLevel_Class*)((CtlV*)data)->GetNext();
                    if (data->IsGeometryDataStreamable(true))
                    {
                        data->NiGeometryData_GetVerticesIterator(vertexMap);
                        for (int iVertex = 0; iVertex < ctl->GetLevel(); iVertex++)
                        {
                            BeamVertex vertex = *(const BeamVertex*)&NiPoint3_ZERO;
                            vertexMap.NiGeometryDataIteratorNiPoint3_Get(iVertex, (NiPoint3&)vertex);
                            vertex.y *= afScaleFactor;
                            vertexMap.SetVertex(iVertex, (const NiPoint3&)vertex);
                        }
                        data->NiGeometryData_UnlockPackedVertexData();
                    }
                }
            }
            else if (data->GetVertices())
            {
                for (int k = 0; k < ((const NiGeometryData*)data)->GetVertexCount(); k++)
                {
                    data->GetVertices()[k].y *= afScaleFactor;
                    ((BeamPair*)((Script*)data)->GetText())[k].b *= afScaleFactor;
                }
            }
        }
    }
}

struct Projectile_SetFlag_Class
{
    void Projectile_SetFlag(int, int);
};
struct Projectile_View : Projectile_SetFlag_Class
{
    void Projectile_Initialize();
};
struct FOHUDEffectManager_SetBlurIntensityHUD_Class
{
    void FOHUDEffectManager_SetBlurIntensityHUD(float);
};
struct TargetObject : FOHUDEffectManager_SetBlurIntensityHUD_Class
{
};
struct HandleField
{
    operator TargetObject*();
};
// @fnv 0x00979280
// src: XBOX_RETAIL_PDB 0x00979280
// pdb: BeamProjectile::Initialize | BeamProjectile.obj | retail, vtable slot, high
void __thiscall BeamProjectile::BeamProjectile_Initialize()
{
    ((Projectile_SetFlag_Class*)this)->Projectile_SetFlag(0x10, 0);
    ((Projectile_SetFlag_Class*)this)->Projectile_SetFlag(1, 1);
    ((Projectile_SetFlag_Class*)this)->Projectile_SetFlag(2, 0);
    ((Projectile_SetFlag_Class*)this)->Projectile_SetFlag(8, 1);
    ((Projectile_SetFlag_Class*)this)->Projectile_SetFlag(0x20, 1);
    ((Projectile_SetFlag_Class*)this)->Projectile_SetFlag(0x100, 1);
    ((Projectile_SetFlag_Class*)this)->Projectile_SetFlag(0x80, 1);
    ((Projectile_SetFlag_Class*)this)->Projectile_SetFlag(0x2000, 1);
    ((Projectile_View*)this)->Projectile_Initialize();
    if (*(HandleField*)((char*)this + 0x150))
    {
        ((TargetObject*)*(HandleField*)((char*)this + 0x150))->FOHUDEffectManager_SetBlurIntensityHUD(GetFirstLightParameter());
    }
}

struct Descriptor
{
};
struct Form
{
    int GetFormType_00401170();
};
struct Reference
{
    Descriptor* TESSound_GetFilename(int);
};
struct Base
{
    bool GetCanTurnOff();
    Reference* CombatController_GetCombatState();
};
struct SoundManager
{
    BSSoundHandle BSAudio_GetSoundHandleByFilename(Descriptor*, Reference*);
};
SoundManager* BSAudio_QInstance();
struct Controller
{
    virtual void method0();
    virtual void method1();
    virtual void method2();
    virtual void method3();
    virtual void method4();
    virtual void method5();
    virtual void method6();
    virtual void method7();
    virtual void method8();
    virtual void method9();
    virtual void method10();
    virtual void method11();
    virtual void method12();
    virtual void method13();
    virtual void method14();
    virtual void method15();
    virtual void method16();
    virtual void method17();
    virtual void method18();
    virtual void method19();
    virtual void method20();
    virtual void method21();
    virtual void method22();
    virtual void method23();
    virtual void method24();
    virtual void method25();
    virtual void method26();
    virtual void method27();
    virtual void method28();
    virtual void method29();
    virtual void method30();
    virtual void method31();
    virtual void method32();
    virtual void method33();
    virtual void method34();
    virtual void method35();
    virtual void method36();
    virtual void method37();
    virtual void method38();
    virtual void method39();
    virtual void method40();
    virtual void method41();
    virtual void method42();
    virtual void method43();
    virtual void method44();
    virtual void method45();
    virtual void method46();
    virtual void method47();
    virtual void method48();
    virtual void method49();
    virtual void method50();
    virtual void method51();
    virtual void method52();
    virtual void method53();
    virtual void method54();
    virtual void method55();
    virtual void method56();
    virtual void method57();
    virtual void method58();
    virtual void method59();
    virtual void method60();
    virtual void method61();
    virtual void method62();
    virtual void method63();
    virtual void method64();
    virtual void method65();
    virtual void method66();
    virtual void method67();
    virtual void method68();
    virtual void method69();
    virtual void method70();
    virtual void method71();
    virtual void method72();
    virtual void method73();
    virtual void method74();
    virtual void method75();
    virtual void method76();
    virtual void method77();
    virtual void method78();
    virtual void method79();
    virtual void method80();
    virtual void method81();
    virtual void method82();
    virtual void method83();
    virtual void method84();
    virtual void method85();
    virtual void method86();
    virtual void method87();
    virtual void method88();
    virtual void method89();
    virtual void method90();
    virtual void method91();
    virtual void method92();
    virtual void method93();
    virtual void method94();
    virtual void method95();
    virtual void method96();
    virtual void method97();
    virtual void method98();
    virtual void method99();
    virtual void method100();
    virtual void method101();
    virtual void method102();
    virtual void method103();
    virtual void method104();
    virtual void method105();
    virtual void method106();
    virtual void method107();
    virtual void method108();
    virtual void method109();
    virtual void method110();
    virtual void method111();
    virtual void method112();
    virtual void method113();
    virtual void method114();
    virtual void method115();
    virtual void method116();
    virtual void method117();
    virtual void method118();
    virtual void method119();
    virtual void method120();
    virtual void method121();
    virtual void method122();
    virtual void method123();
    virtual void method124();
    virtual void method125();
    virtual void method126();
    virtual void method127();
    virtual void method128();
    virtual void method129();
    virtual void method130();
    virtual void method131();
    virtual void method132();
    virtual void method133();
    virtual void method134();
    virtual void method135();
    virtual void method136();
    virtual void method137();
    virtual void method138();
    virtual void method139();
    virtual void method140();
    virtual void method141();
    virtual void method142();
    virtual void method143();
    virtual void method144();
    virtual void method145();
    virtual void method146();
    virtual void method147();
    virtual void method148();
    virtual void method149();
    virtual void method150();
    virtual void method151();
    virtual void method152();
    virtual void method153();
    virtual void method154();
    virtual void method155();
    virtual void method156();
    virtual void method157();
    virtual void method158();
    virtual void method159();
    virtual void method160();
    virtual void method161();
    virtual void method162();
    virtual void method163();
    virtual void method164();
    virtual void method165();
    virtual void method166();
    virtual void method167();
    virtual void method168();
    virtual void method169();
    virtual void method170();
    virtual void method171();
    virtual void method172();
    virtual void method173();
    virtual void method174();
    virtual void method175();
    virtual void method176();
    virtual void method177();
    virtual void method178();
    virtual void method179();
    virtual void method180();
    virtual void method181();
    virtual void method182();
    virtual void method183();
    virtual void method184();
    virtual void method185();
    virtual void method186();
    virtual void method187();
    virtual void method188();
    virtual void method189();
    virtual void method190();
    virtual void method191();
    virtual void method192();
    virtual void method193();
    virtual void method194();
    virtual void method195();
    virtual void method196();
    virtual void method197();
    virtual void method198();
    virtual void method199();
    virtual void method200();
    virtual void method201();
    virtual void method202();
    virtual void method203();
    virtual void method204();
    virtual void method205();
    virtual void method206();
    virtual void method207();
    virtual void method208();
    virtual void method209();
    virtual void method210();
    virtual void method211();
    virtual void method212();
    virtual void method213();
    virtual void method214();
    virtual void method215();
    virtual void method216();
    virtual void method217();
    virtual void method218();
    virtual void method219();
    virtual void method220();
    virtual void method221();
    virtual void method222();
    virtual void method223();
    virtual void method224();
    virtual void method225();
    virtual void method226();
    virtual void method227();
    virtual void method228();
    virtual void method229();
    virtual void method230();
    virtual void method231();
    virtual void method232();
    virtual void method233();
    virtual void method234();
    virtual void method235();
    virtual void method236();
    virtual void method237();
    virtual void method238();
    virtual void method239();
    virtual void method240();
    virtual void method241();
    virtual void method242();
    virtual void method243();
    virtual void method244();
    virtual void method245();
    virtual void method246();
    virtual void method247();
    virtual void method248();
    virtual void method249();
    virtual void method250();
    virtual void method251();
    virtual void method252();
    virtual void method253();
    virtual void method254();
    virtual void method255();
    virtual void method256();
    virtual void method257();
    virtual void method258();
    virtual void method259();
    virtual void method260();
    virtual void method261();
    virtual void method262();
    virtual void method263();
    virtual void method264();
    virtual void method265();
    virtual void method266();
    virtual void method267();
    virtual void method268();
    virtual void method269();
    virtual void method270();
    virtual void method271();
    virtual void method272();
    virtual void method273();
    virtual void method274();
    virtual void method275();
    virtual void method276();
    virtual void method277();
    virtual void method278();
    virtual void method279();
    virtual void method280();
    virtual void method281();
    virtual void method282();
    virtual void method283();
    virtual void method284();
    virtual void method285();
    virtual void method286();
    virtual void method287();
    virtual void method288();
    virtual void method289();
    virtual void Action(int);
};
extern Controller* g_thePlayer_011dea3c_2;
extern Setting iMineDisarmExperience;
void IncrementMiscStat_004d5c60(int);
struct BeamEffect
{
    virtual void method0();
    virtual void method1();
    virtual void method2();
    virtual void method3();
    virtual void method4();
    virtual void method5();
    virtual void method6();
    virtual void method7();
    virtual void method8();
    virtual void method9();
    virtual void method10();
    virtual void method11();
    virtual void method12();
    virtual void method13();
    virtual void method14();
    virtual void method15();
    virtual void method16();
    virtual void method17();
    virtual void method18();
    virtual void method19();
    virtual void method20();
    virtual void method21();
    virtual void method22();
    virtual void method23();
    virtual void method24();
    virtual void method25();
    virtual void method26();
    virtual void method27();
    virtual void method28();
    virtual void method29();
    virtual void method30();
    virtual void method31();
    virtual void method32();
    virtual void method33();
    virtual void method34();
    virtual void method35();
    virtual void method36();
    virtual void method37();
    virtual void method38();
    virtual void method39();
    virtual void method40();
    virtual void method41();
    virtual void method42();
    virtual void method43();
    virtual void method44();
    virtual void method45();
    virtual void method46();
    virtual void method47();
    virtual void method48();
    virtual void method49();
    virtual void method50();
    virtual void method51();
    virtual void method52();
    virtual void method53();
    virtual void method54();
    virtual void method55();
    virtual void method56();
    virtual void method57();
    virtual void method58();
    virtual void method59();
    virtual void method60();
    virtual void method61();
    virtual void method62();
    virtual void method63();
    virtual void method64();
    virtual void method65();
    virtual void method66();
    virtual void method67();
    virtual void method68();
    virtual void method69();
    virtual void method70();
    virtual void method71();
    virtual void method72();
    virtual void method73();
    virtual void method74();
    virtual void method75();
    virtual void method76();
    virtual void method77();
    virtual void method78();
    virtual void method79();
    virtual void method80();
    virtual void method81();
    virtual void method82();
    virtual void method83();
    virtual void method84();
    virtual void method85();
    virtual void method86();
    virtual void method87();
    virtual void method88();
    virtual void method89();
    virtual void method90();
    virtual void method91();
    virtual void method92();
    virtual void method93();
    virtual void method94();
    virtual void method95();
    virtual void method96();
    virtual void method97();
    virtual void method98();
    virtual void method99();
    virtual void method100();
    virtual void method101();
    virtual void method102();
    virtual void method103();
    virtual void method104();
    virtual void method105();
    virtual void method106();
    virtual void method107();
    virtual void method108();
    virtual void method109();
    virtual void method110();
    virtual void method111();
    virtual void method112();
    virtual void method113();
    virtual void method114();
    virtual void method115();
    virtual void method116();
    virtual void method117();
    virtual void method118();
    virtual void method119();
    virtual void method120();
    virtual void method121();
    virtual void method122();
    virtual void method123();
    virtual void method124();
    virtual const NiPoint3& GetScene();
    int unk4;
    int unk8;
    int unkC;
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
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    float lifetime;
    int unkE8, unkEC, unkF0, unkF4, unkF8;
    Actor* actor;
    Base* Actor_GetActorBase();
    bool Projectile_IsFlagSet(int);
    void Projectile_StopCountdownSound();
    void Projectile_SetFlag(int, bool);
    Form* TESObjectREFR_GetOwner();
    bool Projectile_GetMineReactsToTarget(int, Actor*, Form*);
    bool Projectile_DisarmPlacedExplosives(int, bool);
};
// @fnv 0x009c43e0
// src: XBOX_RETAIL_PDB 0x009c43e0
// pdb: Projectile::TurnOff | Projectile.obj | retail, vtable slot, high
// pdb params: apActionActor, abSilent
// pdb locals: bresult, pdeactivateSound, soundHandle, pshooterActor, pownerFaction, powner, eownerType
bool BeamEffect::Projectile_DisarmPlacedExplosives(int apActionActor, bool abSilent)
{
    bool result = false;
    if (Actor_GetActorBase()->GetCanTurnOff() && !Projectile_IsFlagSet(0x200))
    {
        Projectile_StopCountdownSound();
        if (!abSilent)
        {
            Reference* owner = Actor_GetActorBase()->CombatController_GetCombatState();
            if (owner)
            {
                BSSoundHandle sound = BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(owner->TESSound_GetFilename(0x4102), owner);
                sound.SetPosition(GetScene());
                sound.Play(false);
            }
        }
        Projectile_SetFlag(0x200, true);
        {
            Form* container;
            {
                Actor* shooter = 0;
                container = 0;
                if (actor && actor->IsActor())
                    shooter = actor;
                else
                {
                    Form* parent = TESObjectREFR_GetOwner();
                    if (parent)
                    {
                        int iParentType = parent->GetFormType_00401170();
                        if (iParentType == 8)
                            container = parent;
                    }
                }
                if (!abSilent &&
                    (lifetime != 3.4028234663852886e+38 || Projectile_GetMineReactsToTarget(apActionActor, shooter, container)))
                {
                    IncrementMiscStat_004d5c60(11);
                    if (*iMineDisarmExperience.Setting_Int() > 0)
                        g_thePlayer_011dea3c_2->Action(*iMineDisarmExperience.Setting_Int());
                }
            }
        }
        result = true;
    }
    return result;
}

struct NiMatrix3_Mat3
{
    float unk00;
    float unk04;
    float unk08;
    float unk0c;
    float unk10;
    float unk14;
    float unk18;
    float unk1c;
    float unk20;
    NiMatrix3_Mat3 Inverse() const;
    NiMatrix3_Mat3 Multiply_0043f8d0(const NiMatrix3_Mat3& other) const;
};

struct BeamProjectile_UpdateData
{
    float unk00;
    unsigned char unk04;
    unsigned char unk05;
    unsigned char unk06;
    unsigned char unk07;
    unsigned char unk08;
    BeamProjectile_UpdateData(float time, bool a, bool b);
};

struct BeamProjectile_Node
{
    virtual ~BeamProjectile_Node();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00c();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01c();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02c();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03c();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04c();
    virtual void vf050();
    virtual void vf054();
    virtual void vf058();
    virtual void vf05c();
    virtual void vf060();
    virtual void vf064();
    virtual void vf068();
    virtual void vf06c();
    virtual void vf070();
    virtual void vf074();
    virtual void vf078();
    virtual void vf07c();
    virtual void vf080();
    virtual void vf084();
    virtual void vf088();
    virtual void vf08c();
    virtual void vf090();
    virtual void vf094();
    virtual void vf098();
    virtual void vf09c();
    virtual void vf0a0();
    virtual void vf0a4();
    virtual void vf0a8();
    virtual void vf0ac();
    virtual void vf0b0();
    virtual void vf0b4();
    virtual void vfb8(BeamProjectile_UpdateData* data);
    const NiMatrix3_Mat3& NiAVObject_GetWorldRotate() const;
};

struct BeamProjectile_Holder
{
    virtual ~BeamProjectile_Holder();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00c();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01c();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02c();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03c();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04c();
    virtual void vf050();
    virtual void vf054();
    virtual void vf058();
    virtual void vf05c();
    virtual void vf060();
    virtual void vf064();
    virtual void vf068();
    virtual void vf06c();
    virtual void vf070();
    virtual void vf074();
    virtual void vf078();
    virtual void vf07c();
    virtual void vf080();
    virtual void vf084();
    virtual void vf088();
    virtual void vf08c();
    virtual void vf090();
    virtual void vf094();
    virtual void vf098();
    virtual void vf09c();
    virtual void vf0a0();
    virtual void vf0a4();
    virtual void vf0a8();
    virtual void vf0ac();
    virtual void vf0b0();
    virtual void vf0b4();
    virtual void vf0b8();
    virtual void vf0bc();
    virtual void vf0c0();
    virtual void vf0c4();
    virtual void vf0c8();
    virtual void vf0cc();
    virtual void vf0d0();
    virtual void vf0d4();
    virtual void vf0d8();
    virtual void vf0dc();
    virtual void vf0e0();
    virtual void vf0e4();
    virtual void vf0e8();
    virtual void vf0ec();
    virtual void vf0f0();
    virtual void vf0f4();
    virtual void vf0f8();
    virtual void vf0fc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11c();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12c();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13c();
    virtual void vf140();
    virtual void vf144();
    virtual void vf148();
    virtual void vf14c();
    virtual void vf150();
    virtual void vf154();
    virtual void vf158();
    virtual void vf15c();
    virtual void vf160();
    virtual void vf164();
    virtual void vf168();
    virtual void vf16c();
    virtual void vf170();
    virtual void vf174();
    virtual void vf178();
    virtual void vf17c();
    virtual void vf180();
    virtual void vf184();
    virtual void vf188();
    virtual void vf18c();
    virtual void vf190();
    virtual void vf194();
    virtual void vf198();
    virtual void vf19c();
    virtual void vf1a0();
    virtual void vf1a4();
    virtual void vf1a8();
    virtual void vf1ac();
    virtual void vf1b0();
    virtual void vf1b4();
    virtual void vf1b8();
    virtual void vf1bc();
    virtual void vf1c0();
    virtual void vf1c4();
    virtual void vf1c8();
    virtual void vf1cc();
    virtual void vf1d0();
    virtual void vf1d4();
    virtual void vf1d8();
    virtual void vf1dc();
    virtual void vf1e0();
    virtual void vf1e4();
    virtual void vf1e8();
    virtual void vf1ec();
    virtual void vf1f0();
    virtual void vf1f4();
    virtual void vf1f8();
    virtual void vf1fc();
    virtual void vf200();
    virtual void vf204();
    virtual void vf208();
    virtual BeamProjectile_Node* vf20c();
};


// @fnv 0x00979140
// src: XBOX_RETAIL_PDB 0x00979140
// pdb: BeamProjectile::Process3D | BeamProjectile.obj | retail, upstream name already matches, high
// pdb locals: pav, pfireNode, frange, UpdateData
void BeamProjectile::Process3D()
{
    BeamProjectile_Node* node2 = (BeamProjectile_Node*)GetNiNode();
    if (node2)
    {
        BeamProjectile_Node* other = ((Actor*)this)->Projectile_GetShooter() ? ((BeamProjectile_Holder*)((Actor*)this)->Projectile_GetShooter())->vf20c() : 0;
        if (other)
        {
            BeamProjectile_UpdateData data(0.0f, false, false);
            node2->vfb8(&data);
            *(NiMatrix3_Mat3*)&m_kImpactTransform = ((BeamProjectile_Node*)GetNiNode())->NiAVObject_GetWorldRotate().Multiply_0043f8d0(other->NiAVObject_GetWorldRotate().Inverse());
        }
        float t2 = GetFirstLightParameter();
        if (t2 < 1.0)
            t2 = 1.0f;
        ScaleNode((NiAVObject*)node2, t2, 0.0f);
    }
}

struct BeamHitHandler
{
    unsigned char ProcessHit(void* apCollidee, void* aContactPoint, void* aContactNormal, void* apTargetCollidable, void* aiKey, void* aeForceMaterial);
};

struct BeamProjectile_sub88
{
    unsigned char IsEmpty_Class_008256d0();
};
struct BeamProjectile_View
{
    void* SubtractIntoVector(float* out, void* x);
};
struct BeamProjectile_res
{
    float Length_00457990();
};
unsigned char Projectile_IsValidImpact(void* apCollidee, void* apTargetCollidable, void* apProjectile, void* apProjectileBase);

// @fnv 0x00979510
// src: XBOX_RETAIL_PDB 0x00979510
// pdb: BeamProjectile::AddImpact | BeamProjectile.obj | retail, upstream name already matches, high
// pdb params: apCollidee, aContactPoint, aContactNormal, apTargetCollidable, aiKey, aeForceMaterial
unsigned char BeamProjectile::AddImpact(void* apCollidee, void* aContactPoint, void* aContactNormal, void* apTargetCollidable, void* aiKey, void* aeForceMaterial)
{
    unsigned int unk04;
    unsigned int unk08;
    float fOut;
    if (((BeamProjectile_sub88*)((char*)this + 0x88))->IsEmpty_Class_008256d0())
    {
        if (Projectile_IsValidImpact(apCollidee, apTargetCollidable, this, this->Actor_GetActorBase()))
        {
            if (((BeamHitHandler*)this)->ProcessHit(apCollidee, aContactPoint, aContactNormal, apTargetCollidable, aiKey, aeForceMaterial))
            {
                Projectile_SetRange(((BeamProjectile_res*)((BeamProjectile_View*)aContactPoint)->SubtractIntoVector(&fOut, ((const BeamProjectile*)this)->GetPos()))
                                       ->Length_00457990());
                return 1;
            }
        }
    }
    return 0;
}

struct Cursor
{
    float m_00;
    float m_04;
    float m_08;
    void NiTConvertingStrideIterator_NiTConvertingStrideIterator();
    void NiGeometryDataIteratorNiPoint3_Get(int index, BeamVertex* out);
};

struct Holder
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual bool v35();
    unsigned short GetLevel();
};

extern char g_kBeamGeometryRTTI;
extern char g_SceneNodeTypeRTTI;
extern char g_kPrecipitationGeometryRTTI_01202508;
extern BeamVertex ZERO_011f426c;

unsigned char __cdecl NiObject_IsKindOf(const void* typeDesc, const void* obj);


// @fnv 0x00979840
// src: XBOX_DEBUG_PDB 0x00979840
// pdb: BeamProjectile::FindBeamGeometryLength | BeamProjectile.obj | debug, upstream name already matches, high
// pdb params: apGeometry
// pdb locals: flength, pdata, pparticles, i, pmod, pemitter, pAGD, vertexIterator, icurrent, pvertexsrc, vertexPosition, ivertexStride, vvertexData
float BeamProjectile::FindBeamGeometryLength(NiGeometry* apGeometry)
{
    NiGeometryData* actor = apGeometry->GetModelData();
    float best = 0.0f;
    if (actor != 0)
    {
        if (NiObject_IsKindOf(&g_kBeamGeometryRTTI, actor))
        {
            if (NiObject_IsKindOf(&g_SceneNodeTypeRTTI, apGeometry))
            {
                NiParticleSystem* owner = (NiParticleSystem*)apGeometry;
                for (unsigned int i = 0; best == 0.0f && i < owner->NiParticleSystem_GetModifierCount(); ++i)
                {
                    NiAVObject* item = owner->GetByIndex(i);
                    if (NiObject_IsKindOf(&g_kPrecipitationGeometryRTTI_01202508, item))
                    {
                        TESGrass* p = (TESGrass*)item;
                        best = p->TESGrass::GetLowestAllowedSlope();
                    }
                }
            }
        }
        else
        {
            if (((Holder*)((CtlV*)actor)->GetNext()) != 0 && ((Holder*)((CtlV*)actor)->GetNext())->v35())
            {
                {
                    Cursor c;
                    c.NiTConvertingStrideIterator_NiTConvertingStrideIterator();
                    Holder* bag = ((Holder*)((CtlV*)actor)->GetNext());
                    if (actor->IsGeometryDataStreamable(true))
                    {
                        for (int i = 0; i < bag->GetLevel(); ++i)
                        {
                            BeamVertex vecTmp = ZERO_011f426c;
                            actor->NiGeometryData_GetVerticesIterator((GeometryVertexBuffer&)c);
                            c.NiGeometryDataIteratorNiPoint3_Get(i, &vecTmp);
                            if (best < vecTmp.y)
                            {
                                best = vecTmp.y;
                            }
                        }
                        actor->NiGeometryData_UnlockPackedVertexData();
                    }
                }
            }
            else if (actor->GetVertices() != 0)
            {
                for (int k = 0; k < ((const NiGeometryData*)actor)->GetVertexCount(); ++k)
                {
                    BeamVertex vecEntry = ZERO_011f426c;
                    vecEntry = ((BeamVertex*)actor->GetVertices())[k];
                    if (best < vecEntry.y)
                    {
                        best = vecEntry.y;
                    }
                }
            }
        }
    }
done:
    return best;
}

struct ScaleNode_Vec3
{
    float x, y, z;
    void ScaleComponents(float s);
};

struct NiAVObject_View;

struct NiNode_Group
{
    unsigned int GetArrayCount();
    NiAVObject_View* NiNode_GetAt(unsigned int i);
};

struct NiAVObject_View
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual NiNode_Group* v3();
    ScaleNode_Vec3* NiAVObject_GetTranslate();
    void NiAVObject_SetTranslate(ScaleNode_Vec3* v);
};

extern int NiGeometry_ms_RTTI;
extern const double _gModifierZero_01012060;
bool __cdecl NiObject_IsKindOf(const void* rtti, NiAVObject_View* obj);


// Scales node's vector by a/b when b exceeds _gModifierZero_01012060, then scales the node or recurses into its children.
// @fnv 0x00979a70
// pdb: BeamProjectile::ScaleBeam3D | BeamProjectile.obj | debug, object-file run extension, low
// pdb params: ap3D, afDesiredLength, afCurrentLength
// pdb locals: fscale, location, pgeom, fcurrentLength, pnode, n, pobj
void BeamProjectile::ScaleNode(NiAVObject* node, float fScale, float fDivisor)
{
    if (node)
    {
        if (fDivisor > _gModifierZero_01012060)
        {
            float s = fScale / fDivisor;
            ScaleNode_Vec3 v = *((NiAVObject_View*)node)->NiAVObject_GetTranslate();
            v.ScaleComponents(s);
            ((NiAVObject_View*)node)->NiAVObject_SetTranslate(&v);
        }
        if (NiObject_IsKindOf(&NiGeometry_ms_RTTI, (NiAVObject_View*)node))
        {
            NiAVObject_View* p = (NiAVObject_View*)node;
            float den = (fDivisor > _gModifierZero_01012060) ? fDivisor : FindBeamGeometryLength((NiAVObject*)p);
            if (den != _gModifierZero_01012060)
            {
                float r = fScale / den;
                ScaleBeamGeometryLength((NiAVObject*)p, r);
            }
        }
        else
        {
            NiNode_Group* n = ((NiAVObject_View*)node)->v3();
            if (n)
            {
                for (unsigned int i = 0; i < n->GetArrayCount(); i++)
                {
                    NiAVObject_View* child = n->NiNode_GetAt(i);
                    ScaleNode((NiAVObject*)child, fScale, fDivisor);
                }
            }
        }
    }
}

extern const double kDouble_0p0333;

namespace std {
double abs(float);
}

struct MissileProjectile_Sub88
{
    unsigned char IsEmpty_Class_008256d0();
};

struct VATS_Manager
{
    void* GetMinLevel_00441110();
    void* BGSSaveFormBuffer_GetForm();
    void VATS_SetFirstProjectile(int);
    void SetValue(int);
};
extern VATS_Manager actorVats_011f2250;

struct MissileProjectile
{
    unsigned char unk00[0x88];
    MissileProjectile_Sub88 m_k88;
    unsigned char unk89[0x90 - 0x89];
    bool m_b90;
    unsigned char unk91[0x150 - 0x91];
    int m_i150;

    bool MissileProjectile_ProcessImpacts();
    bool Projectile_IsFlagSet(int);
    float GetFirstLightParameter();
    double Projectile_GetSpeed();
    double GetE0();
    float Projectile_GetDistanceMoved();
    bool ProcessHits();
    void Projectile_Kill();
    void HandleContactResponse();
    void ProcessImpale();
    void HandleMissileImpact();
};

// @fnv 0x009b8b10
// src: XBOX_RETAIL_PDB 0x009b8b10
// pdb: MissileProjectile::ProcessImpacts | MissileProjectile.obj | retail, upstream name already matches, high
// pdb locals: bprocessed, tempAutoEvent, bcontinueProcess, fminDistance
bool MissileProjectile::MissileProjectile_ProcessImpacts()
{
    bool bResult = false;
    if (!m_b90 && !m_k88.IsEmpty_Class_008256d0())
    {
        bool bConditionMet = true;
        if (Projectile_IsFlagSet(1))
        {
            float fDiff = GetFirstLightParameter() - std::abs(Projectile_GetSpeed() * kDouble_0p0333);
            bConditionMet = GetE0() <= _gModifierZero_01012060 || fDiff < Projectile_GetDistanceMoved();
        }
        if (bConditionMet)
            bResult = ProcessHits();
    }
    if (bResult)
    {
        if (actorVats_011f2250.GetMinLevel_00441110() == this)
            actorVats_011f2250.VATS_SetFirstProjectile(0);
        if (actorVats_011f2250.BGSSaveFormBuffer_GetForm() == this)
            actorVats_011f2250.SetValue(0);
        switch (m_i150)
        {
        case 1:
            Projectile_Kill();
            break;
        case 2:
            HandleContactResponse();
            break;
        case 3:
            ProcessImpale();
            break;
        case 4:
            HandleMissileImpact();
            break;
        }
    }
    return bResult;
}
