#include "../../../include/Actor.h"
#include "../../../include/TESCreature.h"
#include "../../../include/TESObjectWEAP.h"
#include "../../../include/NiPoint3.h"
// In-class bodies of the former NiPoint3_ext stand-in.
inline NiPoint3::NiPoint3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ)
{}
inline NiPoint3 NiPoint3::operator-(const NiPoint3& kRhs) const
{
    return NiPoint3(x - kRhs.x, y - kRhs.y, z - kRhs.z);
}
inline NiPoint3 NiPoint3::operator+(const NiPoint3& kRhs) const
{
    return NiPoint3(x + kRhs.x, y + kRhs.y, z + kRhs.z);
}
inline float NiPoint3::operator*(const NiPoint3& point) const
{
    return x * point.x + y * point.y + z * point.z;
}
inline NiPoint3 operator*(float scalar, const NiPoint3& point)
{
    return NiPoint3(scalar * point.x, scalar * point.y, scalar * point.z);
}
#include "../../../include/NiPoint3.h"
#include "../../../include/BSAudio.h"
#include "../../../include/BGSImpactData.h"
#include "../../../include/AutoMemHelper.h"
#include "../../../include/BSSoundHandle.h"
#include "../../../include/TESBoundObject.h"
#include "../../../include/TESForm.h"
#include "../../../include/TESSound.h"

// src/fallout/audio/impactmixer.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/audio/impactmixer.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern int g_uiImpactMixerInitFlags;

// @fnv 0x00839da0
// src: COMMUNITY 0x00839da0
bool ImpactMixer_GetGunshotsInitialized()
{
    return (g_uiImpactMixerInitFlags & 2) != 0;
}

extern int g_uiImpactMixerInitFlags;

// @fnv 0x00839dc0
// src: COMMUNITY 0x00839dc0
void ImpactMixer_SetGunshotsInitialized(bool abSet)
{
    int tmp;
    if (abSet)
        tmp = g_uiImpactMixerInitFlags | 2;
    else
        tmp = g_uiImpactMixerInitFlags & 0xfffffffd;
    g_uiImpactMixerInitFlags = tmp;
}

extern int g_aiTypeValueTable[0x24];

// @fnv 0x0083a910
// src: XBOX_RETAIL_PDB 0x0083a910
// pdb: BSAudio::GetSoundHandleByNumericID | BSAudio.obj | retail, call graph (shared callers), medium
// pdb params: aiFormID, aiTypeFlags
// pdb locals: tempMemContext
int GetTypeValue(int aiType)
{
    if (aiType <= 0 || aiType >= 0x24)
        return 0;
    return g_aiTypeValueTable[aiType];
}

// @fnv 0x00acbb70
// src: GUESS 0x00acbb70 (confidence: high)
void* __thiscall TESCreature::Return_0()
{
    return 0;
}

struct GetByteAt7C6_Class
{
    unsigned char GetByteAt7C6();
};

// @fnv 0x008397d0
unsigned char GetByteAt7C6_Class::GetByteAt7C6()
{
    return ((unsigned char*)this)[0x7c6];
}

// @fnv 0x00837520
// src: XBOX_DEBUG_PDB 0x00837520
// pdb: ImpactMixer::PlayHitSound | ImpactMixer.obj | debug, upstream name already matches, high
// pdb params: apAttacker, afDamage, afDefDamage, apTarget, aiWeaponType, aiArmorType, aiShieldType, abFakeHit, abEnchantedWeapon
// pdb locals: tempMemContext
void ImpactMixer_PlayHitSound()
{
    AutoMemHelper tempMemContext(0xB, 1, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Audio\\ImpactMixer.cpp",
                                 0x10F);
}

struct DummyFlags
{
    int GetFlags(int);
};
struct bhkCharacterController_View
{
    bool bhkCharacterController_QOnStairs();
};
// Calls GetFlags on the DummyFlags sub-object at offset 0x410 with 0x1000000 and returns whether the result is non-zero.
// @fnv 0x00838750
// src: XBOX_DEBUG_PDB 0x00838750
// pdb: bhkCharacterController::QOnStairs | ImpactMixer.obj | debug, call graph (shared callers), high
bool bhkCharacterController_View::bhkCharacterController_QOnStairs()
{
    return ((DummyFlags*)((char*)this + 0x410))->GetFlags(0x1000000) != 0;
}

struct GetField1C_Class
{
    char _pad[0x1c];
    unsigned char m_0x1c;
    unsigned int GetField1C();
};
// @fnv 0x00541570
unsigned int GetField1C_Class::GetField1C()
{
    return m_0x1c;
}

void __cdecl ImpactMixer_SetGunshotsInitialized(bool b);
extern float g_fPrjMaxDistance_01016970;
// If the init check fails, calls ImpactMixer_SetGunshotsInitialized(true), then zeroes two ints and sets a float from g_fPrjMaxDistance_01016970 for each of 20 slots.
// @fnv 0x00839d30
// pdb: ImpactMixer::InitGunshots | ImpactMixer.obj | debug, object-file run extension, low
// pdb locals: i
void __cdecl InitializeSlots()
{
    if (ImpactMixer_GetGunshotsInitialized())
    {
        return;
        goto initialize;
    }
    ImpactMixer_SetGunshotsInitialized(true);
initialize:
    for (int i = 0; i < 20; ++i)
    {
        *(int*)((char*)&g_uiImpactMixerInitFlags + 0x188 + i * 0x24) = 0;
        *(int*)((char*)&g_uiImpactMixerInitFlags + 0x18c + i * 0x24) = 0;
        *(float*)((char*)&g_uiImpactMixerInitFlags + 0x190 + i * 0x24) = g_fPrjMaxDistance_01016970;
    }
}

struct BGSStaticCollection
{
    int unk00;
    int unk04;

    void BaseRelease();
    BGSStaticCollection* SkySound_ScalarDtor(unsigned int auiFlags);
    static void operator delete(void* apMemory) throw();
};

// Releases the base object and, if bit 0 of auiFlags is set, deletes this instance, then returns this.
// @fnv 0x0063a3c0
// src: XBOX_DEBUG_PDB 0x0063a3c0
// pdb: SkySound::`scalar deleting destructor' | Sky.obj | debug, call graph (shared callers), high
BGSStaticCollection* BGSStaticCollection::SkySound_ScalarDtor(unsigned int auiFlags)
{
    BaseRelease();
    if (auiFlags & 1)
    {
        operator delete(this);
    }
    return this;
}

struct BGSImpactDataEntry
{
    BGSImpactData* pkImpact;
    int unk04[9];
};
extern BGSImpactDataEntry g_akJumpLandImpactData[];

struct TESWorldSpace;
struct FootstepActor
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual bool IsActor();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void* Get3D();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual const NiPoint3& GetPos();

    bool IsMovingAtRunSpeed_005a2030();
    float TESObjectREFR_GetRelevantWaterHeight();
    bool GetByteAt7C6();
    bool PlayerCharacter_IsActually3rdPerson();
};
extern FootstepActor* g_player_g_thePlayer;

struct MaterialRecord
{
    int GetField1C();
};

struct NavQueryResult
{
    int unk00[6];
    unsigned char unk18;
    unsigned char unk19;
    unsigned short unk1a;
    int unk1c[8];
    unsigned short unk3c;
    unsigned short unk3e;
    int unk40[4];
    NavQueryResult();
};

struct CellNavInfo
{
    void TESObjectLAND_GetCoordData(NavQueryResult* cdata, NiPoint3* coord, int forcetovertex);
    MaterialRecord* GetMainTexture(unsigned char acBlock, unsigned short asVertIndex);
};

struct FootstepCell
{
    bool GetSeenData();
    bool HasWater_004518e0();
    CellNavInfo* TESObjectCELL_GetLand();
    bool TESObjectCELL_GetLandHeight(NiPoint3* arPos, float* arHeight);
};

struct TESStandIn
{
    FootstepCell* GetPrevPath_005f36f0();
    TESWorldSpace* GetHitSound_004fd3e0(int iUnk);
};
extern TESStandIn* g_TES_g_TES;

struct DataHandlerStandIn
{
    FootstepCell* GetCellFromWorldCoord(float fX, float fY, TESWorldSpace* pkWorld);
    BGSImpactData* GetSound(const char* soundID);
};
extern DataHandlerStandIn* g_dataHandler_g_dataHandler;

int __cdecl GetTypeValue(int iMaterial);
float __cdecl RandomFloat_00476b70(float afMin, float afMax);
// NiPoint3 preserves the trivial copies used for this unit's by-value positions.
bool __cdecl SoundDistanceTest(BGSImpactData* apSound, NiPoint3 aLoc, float aMod);
extern float g_fFootstepRand_kFloat_0p1_0101e2bc;

static const char s_szBabyLand[] = "FSTBabyLand";
__declspec(selectany) extern const char g_szFootstepEnd[] = "";

// Resolves the footstep material and impact data for an actor, adjusts the position, and plays the corresponding first- or third-person footstep sound.
// @fnv 0x008391b0
// src: XBOX_RETAIL_PDB 0x008391b0
// pdb: ImpactMixer::PlayJumpLand | ImpactMixer.obj | retail, string-set bridge, high
// pdb params: apRef, aiMaterial
// pdb locals: pcell, pActor, info, b1stPersonPlayerFoot, matType, loc, infoShoe, SoundHand, plandTex, cdata, fheight, iflags
void __cdecl ImpactMixer_PlayJumpLand(FootstepActor* apRef, int aiMaterial)
{
    BSSoundHandle kHandle_;
    BGSImpactData* pImpactX = 0;
    BGSImpactData* pImpact_ = 0;
    NiPoint3 kPosOut = reinterpret_cast<const NiPoint3&>(apRef->GetPos());
    FootstepCell* pCell_ = g_TES_g_TES->GetPrevPath_005f36f0();
    FootstepActor* pActorRef4 = 0;
    if (apRef->IsActor())
        pActorRef4 = apRef;
    else
        return;

    if (!pCell_)
        pCell_ = g_dataHandler_g_dataHandler->GetCellFromWorldCoord(kPosOut.x, kPosOut.y, g_TES_g_TES->GetHitSound_004fd3e0(0));

    if (apRef->IsActor() && pCell_)
    {
        if ((pCell_->GetSeenData() && pCell_->HasWater_004518e0()) || !pCell_->GetSeenData())
        {
            if (!pActorRef4->IsMovingAtRunSpeed_005a2030() && pActorRef4->TESObjectREFR_GetRelevantWaterHeight() > kPosOut.z)
                aiMaterial = 8;
        }
    }

    if (aiMaterial == 0x24 && !pCell_->GetSeenData() && pCell_->TESObjectCELL_GetLand())
    {
        NavQueryResult kResult_2;
        pCell_->TESObjectCELL_GetLand()->TESObjectLAND_GetCoordData(&kResult_2, reinterpret_cast<NiPoint3*>(&kPosOut), 1);
        MaterialRecord* pMaterialTmp = pCell_->TESObjectCELL_GetLand()->GetMainTexture(kResult_2.unk18, kResult_2.unk3c);
        if (pMaterialTmp)
        {
            float m_fGlyphExtent = 0.0f;
            aiMaterial = pMaterialTmp->GetField1C();
            if (pCell_->TESObjectCELL_GetLandHeight(reinterpret_cast<NiPoint3*>(&kPosOut), &m_fGlyphExtent))
                kPosOut.z = m_fGlyphExtent;
        }
    }

    int iIndexZ = GetTypeValue(aiMaterial);
    pImpactX = g_akJumpLandImpactData[iIndexZ].pkImpact;
    if (apRef == g_player_g_thePlayer && g_player_g_thePlayer->GetByteAt7C6())
        pImpactX = g_dataHandler_g_dataHandler->GetSound(s_szBabyLand);

    bool bPlayerFirstPerson7 = false;
    if (apRef == g_player_g_thePlayer && !g_player_g_thePlayer->PlayerCharacter_IsActually3rdPerson())
        bPlayerFirstPerson7 = true;

    if (bPlayerFirstPerson7)
    {
        int iSound = 0x4109;
        if (pImpactX)
        {
            kHandle_ = *reinterpret_cast<BSSoundHandle*>(&BSAudio::GetSingleton()->BSAudio_GetSoundHandleByNumericID(pImpactX->GetFormID_0084e3a0_2(), static_cast<unsigned int>(iSound)));
            kHandle_.SetVolume(0.95f - RandomFloat_00476b70(0.0f, g_fFootstepRand_kFloat_0p1_0101e2bc));
            kHandle_.Play(0);
        }
        if (pImpact_)
        {
            kHandle_ = *reinterpret_cast<BSSoundHandle*>(&BSAudio::GetSingleton()->BSAudio_GetSoundHandleByNumericID(pImpact_->GetFormID_0084e3a0_2(), static_cast<unsigned int>(iSound)));
            kHandle_.SetVolume(0.95f - RandomFloat_00476b70(0.0f, g_fFootstepRand_kFloat_0p1_0101e2bc));
            kHandle_.Play(0);
        }
    }
    else
    {
        if (!SoundDistanceTest(pImpactX, kPosOut, 1.0f) && !SoundDistanceTest(pImpact_, kPosOut, 1.0f))
            return;
        int iSound2 = 0x410a;
        if (pImpactX)
        {
            kHandle_ = *reinterpret_cast<BSSoundHandle*>(&BSAudio::GetSingleton()->BSAudio_GetSoundHandleByNumericID(pImpactX->GetFormID_0084e3a0_2(), static_cast<unsigned int>(iSound2)));
            kHandle_.SetPosition(kPosOut.x, kPosOut.y, kPosOut.z);
            kHandle_.SetObjectToFollow(reinterpret_cast<NiAVObject*>(apRef->Get3D()));
            kHandle_.SetVolume(0.95f - RandomFloat_00476b70(0.0f, g_fFootstepRand_kFloat_0p1_0101e2bc));
            kHandle_.Play(0);
        }
        if (pImpact_)
        {
            kHandle_ = *reinterpret_cast<BSSoundHandle*>(&BSAudio::GetSingleton()->BSAudio_GetSoundHandleByNumericID(pImpact_->GetFormID_0084e3a0_2(), static_cast<unsigned int>(iSound2)));
            kHandle_.SetPosition(kPosOut.x, kPosOut.y, kPosOut.z);
            kHandle_.SetObjectToFollow(reinterpret_cast<NiAVObject*>(apRef->Get3D()));
            kHandle_.SetVolume(0.95f - RandomFloat_00476b70(0.0f, g_fFootstepRand_kFloat_0p1_0101e2bc));
            kHandle_.Play(0);
        }
    }
}

namespace fnv_InitFootsteps {

struct DataHandlerFootstep
{
    BGSImpactData* GetSound(const char* soundID);
};
extern DataHandlerFootstep* g_dataHandler_g_dataHandler;

extern unsigned char g_bFootstepSoundsInitialized;
extern BGSImpactData* g_aapkFootstepImpactSounds_011dd650[13][10];
extern const char* g_apszFootstepTypeNames[10];
extern int g_aiMaterialFallbackTable[13];

const char* __cdecl ImpactMixer_GetMaterialSoundName(int iMaterial);
int __cdecl BSsprintf(char* pBuffer, unsigned int uiSize, const char* pFormat, ...);

static const char s_szFootstepFormat[] = "FST%s%s";
static const char s_szDefaultFootstep[] = "FSTConcSolidWalkR";
extern const char g_szFootstepInitEnd[] = "";

// Builds each material/type footstep impact name, looks it up via the data handler with fallbacks, and stores the result in g_aapkFootstepImpactSounds_011dd650.
// @fnv 0x00839ab0
// src: XBOX_RETAIL_PDB 0x00839ab0
// pdb: ImpactMixer::InitFootsteps | ImpactMixer.obj | retail, string-set bridge, high
// pdb locals: stepSoundPtr, soundName, iMat, iStep
void __cdecl ImpactMixer_InitFootsteps()
{
    if (g_bFootstepSoundsInitialized)
        return;
    else
        g_bFootstepSoundsInitialized = 1;

    char acNameLoc[0x104];
    int iUnusedLoc = 0;
    for (int i = 0; i < 13; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            BSsprintf(acNameLoc, 0x103, s_szFootstepFormat, ImpactMixer_GetMaterialSoundName(i), g_apszFootstepTypeNames[j]);
            g_aapkFootstepImpactSounds_011dd650[i][j] = g_dataHandler_g_dataHandler->GetSound(acNameLoc);
            if (!g_aapkFootstepImpactSounds_011dd650[i][j] && g_aiMaterialFallbackTable[i] != 13)
            {
                BSsprintf(acNameLoc, 0x103, s_szFootstepFormat, ImpactMixer_GetMaterialSoundName(g_aiMaterialFallbackTable[i]),
                             g_apszFootstepTypeNames[j]);
                g_aapkFootstepImpactSounds_011dd650[i][j] = g_dataHandler_g_dataHandler->GetSound(acNameLoc);
                if (!g_aapkFootstepImpactSounds_011dd650[i][j] &&
                    g_aiMaterialFallbackTable[g_aiMaterialFallbackTable[i]] != 13)
                {
                    BSsprintf(acNameLoc, 0x103, s_szFootstepFormat,
                                 ImpactMixer_GetMaterialSoundName(g_aiMaterialFallbackTable[g_aiMaterialFallbackTable[i]]),
                                 g_apszFootstepTypeNames[j]);
                    g_aapkFootstepImpactSounds_011dd650[i][j] = g_dataHandler_g_dataHandler->GetSound(acNameLoc);
                }
            }
            if (!g_aapkFootstepImpactSounds_011dd650[i][j])
                g_aapkFootstepImpactSounds_011dd650[i][j] = g_dataHandler_g_dataHandler->GetSound(s_szDefaultFootstep);
        }
    }
}
}  // namespace fnv_InitFootsteps

struct SetObj
{
    float* Float_00403e20();
};
struct StrObj
{
    int GetSound(const char* soundID);
};

extern SetObj fStoneMediumMassMin;
extern SetObj fStoneLargeMassMin;
extern SetObj fEarthMediumMassMin;
extern SetObj fEarthLargeMassMin;
extern SetObj fCollisionSoundHeavyThreshold;
extern SetObj fMetalMediumMassMin;
extern SetObj fMetalLargeMassMin;
extern SetObj fWoodMediumMassMin;
extern SetObj fWoodLargeMassMin;
extern SetObj fSkinMediumMassMin;
extern SetObj fSkinLargeMassMin;
extern StrObj* g_dataHandler_011c3f2c_2;
extern double kDouble_0p0001;
extern double kDouble_6;
extern double kDouble_15_01015a38;
extern double kDouble_70;

static const char kStr_CStoneStatic[] = "CStoneStatic";
static const char kStr_CStoneSmall[] = "CStoneSmall";
static const char kStr_CStoneMedium[] = "CStoneMedium";
static const char kStr_CStoneLarge[] = "CStoneLarge";
static const char kStr_CEarthSmall[] = "CEarthSmall";
static const char kStr_CEarthMedium[] = "CEarthMedium";
static const char kStr_CEarthLarge[] = "CEarthLarge";
static const char kStr_CGrassSmall[] = "CGrassSmall";
static const char kStr_CGrassMedium[] = "CGrassMedium";
static const char kStr_CGrassLarge[] = "CGrassLarge";
static const char kStr_PHYGenericMetalStaticL[] = "PHYGenericMetalStaticL";
static const char kStr_PHYGenericMetalSmallL[] = "PHYGenericMetalSmallL";
static const char kStr_PHYGenericMetalMediumL[] = "PHYGenericMetalMediumL";
static const char kStr_PHYGenericMetalLargeL[] = "PHYGenericMetalLargeL";
static const char kStr_PHYGenericMetalStaticH[] = "PHYGenericMetalStaticH";
static const char kStr_PHYGenericMetalSmallH[] = "PHYGenericMetalSmallH";
static const char kStr_PHYGenericMetalMediumH[] = "PHYGenericMetalMediumH";
static const char kStr_PHYGenericMetalLargeH[] = "PHYGenericMetalLargeH";
static const char kStr_CWoodStatic[] = "CWoodStatic";
static const char kStr_CWoodSmall[] = "CWoodSmall";
static const char kStr_CWoodMedium[] = "CWoodMedium";
static const char kStr_CWoodLarge[] = "CWoodLarge";
static const char kStr_PHYGenericClothL[] = "PHYGenericClothL";
static const char kStr_PHYGenericClothH[] = "PHYGenericClothH";
static const char kStr_COrganicSmall[] = "COrganicSmall";
static const char kStr_PHYSkinSmallL[] = "PHYSkinSmallL";
static const char kStr_PHYSkinMediumL[] = "PHYSkinMediumL";
static const char kStr_PHYSkinLargeL[] = "PHYSkinLargeL";
static const char kStr_PHYSkinSmallH[] = "PHYSkinSmallH";
static const char kStr_PHYSkinMediumH[] = "PHYSkinMediumH";
static const char kStr_PHYSkinLargeH[] = "PHYSkinLargeH";
static const char kStr_CGlassSmall[] = "CGlassSmall";
static const char kStr_CGlassMedium[] = "CGlassMedium";
static const char kStr_CGlassLarge[] = "CGlassLarge";
static const char kStr_PHYChain[] = "PHYChain";
static const char kStr_CSpecialHeavyStone[] = "CSpecialHeavyStone";
static const char kStr_CSpecialHeavyMetal[] = "CSpecialHeavyMetal";
static const char kStr_CSpecialHeavyWood[] = "CSpecialHeavyWood";
static const char kStr_PHYGenericMetalHollowStatic[] = "PHYGenericMetalHollowStatic";
static const char kStr_PHYGenericMetalHollowSmall[] = "PHYGenericMetalHollowSmall";
static const char kStr_PHYGenericMetalHollowMedium[] = "PHYGenericMetalHollowMedium";
static const char kStr_PHYGenericMetalHollowLarge[] = "PHYGenericMetalHollowLarge";
static const char kStr_PHYGenericMetalSheetStatic[] = "PHYGenericMetalSheetStatic";
static const char kStr_PHYGenericMetalSheetSmall[] = "PHYGenericMetalSheetSmall";
static const char kStr_PHYGenericMetalSheetMedium[] = "PHYGenericMetalSheetMedium";
static const char kStr_PHYGenericMetalSheetLarge[] = "PHYGenericMetalSheetLarge";
static const char kStr_PHYVehicleMetalBodyL[] = "PHYVehicleMetalBodyL";
static const char kStr_PHYVehicleMetalBodyH[] = "PHYVehicleMetalBodyH";
static const char kStr_PHYVehicleMetalSolidL[] = "PHYVehicleMetalSolidL";
static const char kStr_PHYVehicleMetalSolidH[] = "PHYVehicleMetalSolidH";
static const char kStr_PHYVehicleMetalHollowL[] = "PHYVehicleMetalHollowL";
static const char kStr_PHYVehicleMetalHollowH[] = "PHYVehicleMetalHollowH";
static const char kStr_PHYBarrelL[] = "PHYBarrelL";
static const char kStr_PHYBarrelH[] = "PHYBarrelH";
static const char kStr_PHYBottleL[] = "PHYBottleL";
static const char kStr_PHYBottleH[] = "PHYBottleH";
static const char kStr_PHYCanSodaL[] = "PHYCanSodaL";
static const char kStr_PHYCanSodaH[] = "PHYCanSodaH";
static const char kStr_PHYWeaponPistolL[] = "PHYWeaponPistolL";
static const char kStr_PHYWeaponPistolH[] = "PHYWeaponPistolH";
static const char kStr_PHYWeaponRifleL[] = "PHYWeaponRifleL";
static const char kStr_PHYWeaponRifleH[] = "PHYWeaponRifleH";
static const char kStr_PHYShoppingCartL[] = "PHYShoppingCartL";
static const char kStr_PHYShoppingCartH[] = "PHYShoppingCartH";
static const char kStr_PHYLunchboxL[] = "PHYLunchboxL";
static const char kStr_PHYLunchboxH[] = "PHYLunchboxH";
static const char kStr_PHYBabyRattle[] = "PHYBabyRattle";
static const char kStr_PHYRubberBall[] = "PHYRubberBall";
static const char kStr_PHYBottlecaps[] = "PHYBottlecaps";
static const char kStr_PHYChainlink[] = "PHYChainlink";
static const char kStr_PHYTile[] = "PHYTile";
static const char kStr_PHYCarpet[] = "PHYCarpet";
static const char kStr_PHYTumbleweed[] = "PHYTumbleweed";

// Maps a material type and two size values to a material name string via g_dataHandler_011c3f2c_2->GetSound, returning the resulting id.
// @fnv 0x00839e00
// src: XBOX_DEBUG_PDB 0x00839e00
// pdb: ImpactMixer::GetSoundForType | ImpactMixer.obj | debug, upstream name already matches, high
// pdb params: aiType, afMass, afVelocity
// pdb locals: info
int __cdecl ImpactMixer_GetSoundForType(int aiType, float afMass, float afVelocity)
{
    int result = 0;

    switch (aiType)
    {
    case 0:
    case 15:
        if (afMass < kDouble_0p0001)
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CStoneStatic);
        }
        else if (afMass < *fStoneMediumMassMin.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CStoneSmall);
        }
        else if (afMass < *fStoneLargeMassMin.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CStoneMedium);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CStoneLarge);
        }
        break;
    case 2:
        if (afMass < *fEarthMediumMassMin.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CEarthSmall);
        }
        else if (afMass < *fEarthLargeMassMin.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CEarthMedium);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CEarthLarge);
        }
        break;
    case 4:
        if (afMass < kDouble_6)
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CGrassSmall);
        }
        else if (afMass < kDouble_70)
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CGrassMedium);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CGrassLarge);
        }
        break;
    case 5:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            if (afMass < kDouble_0p0001)
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalStaticL);
            }
            else if (afMass < *fMetalMediumMassMin.Float_00403e20())
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalSmallL);
            }
            else if (afMass < *fMetalLargeMassMin.Float_00403e20())
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalMediumL);
            }
            else
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalLargeL);
            }
        }
        else
        {
            if (afMass < kDouble_0p0001)
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalStaticH);
            }
            else if (afMass < *fMetalMediumMassMin.Float_00403e20())
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalSmallH);
            }
            else if (afMass < *fMetalLargeMassMin.Float_00403e20())
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalMediumH);
            }
            else
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalLargeH);
            }
        }
        break;
    case 9:
        if (afMass < kDouble_0p0001)
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CWoodStatic);
        }
        else if (afMass < *fWoodMediumMassMin.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CWoodSmall);
        }
        else if (afMass < *fWoodLargeMassMin.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CWoodMedium);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CWoodLarge);
        }
        break;
    case 1:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericClothL);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericClothH);
        }
        break;
    case 6:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_COrganicSmall);
        break;
    case 7:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            if (afMass < *fSkinMediumMassMin.Float_00403e20())
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYSkinSmallL);
            }
            else if (afMass < *fSkinLargeMassMin.Float_00403e20())
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYSkinMediumL);
            }
            else
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYSkinLargeL);
            }
        }
        else
        {
            if (afMass < *fSkinMediumMassMin.Float_00403e20())
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYSkinSmallH);
            }
            else if (afMass < *fSkinLargeMassMin.Float_00403e20())
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYSkinMediumH);
            }
            else
            {
                result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYSkinLargeH);
            }
        }
        break;
    case 3:
        if (afMass < kDouble_6)
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CGlassSmall);
        }
        else if (afMass < kDouble_15_01015a38)
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CGlassMedium);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CGlassLarge);
        }
        break;
    case 8:
        if (afMass < kDouble_6)
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CWoodSmall);
        }
        else if (afMass < kDouble_15_01015a38)
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CWoodMedium);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_CWoodLarge);
        }
        break;
    case 13:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYChain);
        break;
    case 10:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_CSpecialHeavyStone);
        break;
    case 11:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_CSpecialHeavyMetal);
        break;
    case 12:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_CSpecialHeavyWood);
        break;
    case 16:
        if (afMass < kDouble_0p0001)
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalHollowStatic);
        }
        else if (afMass < *fMetalMediumMassMin.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalHollowSmall);
        }
        else if (afMass < *fMetalLargeMassMin.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalHollowMedium);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalHollowLarge);
        }
        break;
    case 17:
        if (afMass < kDouble_0p0001)
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalSheetStatic);
        }
        else if (afMass < *fMetalMediumMassMin.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalSheetSmall);
        }
        else if (afMass < *fMetalLargeMassMin.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalSheetMedium);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYGenericMetalSheetLarge);
        }
        break;
    case 18:
        break;
    case 19:
        result = 0;
        break;
    case 20:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYVehicleMetalBodyL);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYVehicleMetalBodyH);
        }
        break;
    case 21:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYVehicleMetalSolidL);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYVehicleMetalSolidH);
        }
        break;
    case 22:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYVehicleMetalHollowL);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYVehicleMetalHollowH);
        }
        break;
    case 23:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYBarrelL);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYBarrelH);
        }
        break;
    case 24:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYBottleL);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYBottleH);
        }
        break;
    case 25:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYCanSodaL);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYCanSodaH);
        }
        break;
    case 26:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYWeaponPistolL);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYWeaponPistolH);
        }
        break;
    case 27:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYWeaponRifleL);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYWeaponRifleH);
        }
        break;
    case 28:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYShoppingCartL);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYShoppingCartH);
        }
        break;
    case 29:
        if (afVelocity < *fCollisionSoundHeavyThreshold.Float_00403e20())
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYLunchboxL);
        }
        else
        {
            result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYLunchboxH);
        }
        break;
    case 30:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYBabyRattle);
        break;
    case 31:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYRubberBall);
        break;
    case 14:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYBottlecaps);
        break;
    case 32:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYChainlink);
        break;
    case 33:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYTile);
        break;
    case 34:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYCarpet);
        break;
    case 35:
        result = g_dataHandler_011c3f2c_2->GetSound(kStr_PHYTumbleweed);
        break;
    }
    return result;
}


struct ImpactMixer_EntryData
{
    TESBoundObject* GetFlags_0044ddc0_2();
};

struct ImpactMixer_Process
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual ImpactMixer_EntryData* GetWeaponInfo();  // +0x148
};



struct ImpactMixer_Setting
{
    float* Float_00403e20();
};

extern ImpactMixer_Setting fMaxFootstepDistance;
extern Actor* g_thePlayer_011dea3c_2;
extern const float kFloat_0p4_010231a8;
bool SoundDistanceTest(TESSound* apSound, NiPoint3 aLoc, float aMod);

// @fnv 0x0083a930
// src: XBOX_RETAIL_PDB 0x0083a930
// pdb: ImpactMixer::PlayEquipSound | ImpactMixer.obj | retail, call graph, high
// pdb params: apRef, aiType
// pdb locals: loc, b2Handed, tempMemContext, pactor, ftestDistance, pweapdata, pweap, pbobj, SoundHand, bSneaker, pactionSound
void ImpactMixer_PlayEquipSound(TESObjectREFR* apRef, int aiType)
{
    AutoMemHelper ctx(0xb, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Audio\\ImpactMixer.cpp", 0x6a3);
    NiPoint3 pos = reinterpret_cast<const NiPoint3&>(*static_cast<const TESObjectREFR*>(apRef)->GetPos());
    float value = *fMaxFootstepDistance.Float_00403e20();
    bool bUnused = false;
    Actor* actor = dynamic_cast<Actor*>(apRef);
    if (actor && actor->BSShaderNoLightingProperty_GetBaseTexture())
    {
        BSSoundHandle sound;
        ImpactMixer_EntryData* entry = reinterpret_cast<ImpactMixer_Process*>(actor->BSShaderNoLightingProperty_GetBaseTexture())->GetWeaponInfo();
        TESBoundObject* invObject = entry ? entry->GetFlags_0044ddc0_2() : 0;
        TESObjectWEAP* weapon = invObject ? dynamic_cast<TESObjectWEAP*>(invObject) : 0;
        if (weapon)
        {
            TESSound* snd = 0;
            switch (aiType)
            {
            case 9:
                snd = weapon->GetField238();
                break;
            case 10:
                snd = weapon->GetField23C();
                break;
            }
            if (!snd || !SoundDistanceTest(snd, pos, 1.0f))
                return;
            bool sneaking = actor->Actor_IsSneaking();
            if (actor == g_thePlayer_011dea3c_2)
            {
                sound = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(snd->TESSound_GetFilename(), 0x80004101, reinterpret_cast<unsigned int>(snd)));
            }
            else
            {
                sound = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(snd->TESSound_GetFilename(), 0x4102, reinterpret_cast<unsigned int>(snd)));
                sound.SetPosition(pos.x, pos.y, pos.z);
                sound.SetObjectToFollow(reinterpret_cast<NiAVObject*>(apRef->GetNiNode()));
            }
            if (sneaking)
                sound.SetVolume(kFloat_0p4_010231a8);
            else
                sound.SetVolume(1.0f);
            sound.Play(false);
        }
    }
}

struct FootstepQuery
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    unsigned char materialKind;
    unsigned char unk19;
    unsigned short unk1a;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    unsigned short triangle;
    unsigned short unk3e;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    FootstepQuery();
};
struct NavOps
{
    void TESObjectLAND_GetCoordData(FootstepQuery*, NiPoint3*, int);
};
extern const char armorPowerRightName[];
extern const char armorPowerLeftName[];
extern const char armorRightName[];
extern const char armorLeftName[];
bool Interface_IsInMenuMode();
bool Main_GetSceneIsComplex();

struct ListenerOps
{
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual const NiPoint3& GetPosition();
};
// The shared header lacks this getter; __fastcall supplies its this pointer in ECX.
ListenerOps* __fastcall GetAudioListener(BSAudio* audio);

struct SoundOps
{
    unsigned char GetField45();
    unsigned int GetFormID_0084e3a0_2();
    const char* TESSound_GetFilename();
};

struct MaterialOps
{
    int GetThreadID_0059bb30();
};
struct SkinOps
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    int unk24c;
    int unk250;
    int unk254;
    int unk258;
    int unk25c;
    int unk260;
    int unk264;
    int unk268;
    int unk26c;
    int unk270;
    int unk274;
    int unk278;
    int unk27c;
    int unk280;
    int unk284;
    int unk288;
    int unk28c;
    int unk290;
    int unk294;
    int unk298;
    int unk29c;
    int unk2a0;
    int unk2a4;
    int unk2a8;
    int unk2ac;
    int unk2b0;
    int unk2b4;
    int unk2b8;
    int unk2bc;
    int unk2c0;
    int unk2c4;
    int unk2c8;
    int unk2cc;
    int unk2d0;
    int unk2d4;
    int unk2d8;
    int unk2dc;
    int unk2e0;
    int unk2e4;
    int unk2e8;
    int unk2ec;
    int unk2f0;
    int unk2f4;
    int unk2f8;
    int unk2fc;
    int unk300;
    int unk304;
    int unk308;
    int unk30c;
    int unk310;
    int unk314;
    int unk318;
    int unk31c;
    int unk320;
    int unk324;
    int unk328;
    int unk32c;
    int unk330;
    int unk334;
    int unk338;
    int unk33c;
    int unk340;
    int unk344;
    int unk348;
    int unk34c;
    int unk350;
    int unk354;
    int unk358;
    int unk35c;
    int unk360;
    int unk364;
    int unk368;
    int unk36c;
    int unk370;
    int unk374;
    int unk378;
    int unk37c;
    int unk380;
    int unk384;
    int unk388;
    int unk38c;
    int unk390;
    int unk394;
    int unk398;
    int unk39c;
    int unk3a0;
    int unk3a4;
    int unk3a8;
    int unk3ac;
    int unk3b0;
    int unk3b4;
    int unk3b8;
    int unk3bc;
    int unk3c0;
    int unk3c4;
    int unk3c8;
    int unk3cc;
    int unk3d0;
    int unk3d4;
    int unk3d8;
    int unk3dc;
    int unk3e0;
    int unk3e4;
    int unk3e8;
    int unk3ec;
    int unk3f0;
    int unk3f4;
    int unk3f8;
    int unk3fc;
    int unk400;
    int unk404;
    int unk408;
    int unk40c;
    MaterialOps material;
    bool bhkCharacterController_QOnStairs();
};
// These no-argument actor queries are not declared by the shared header.
// __fastcall passes the actor in ECX, matching their member-call convention.
bool __fastcall IsFootstepRunning(Actor* actor);
bool __fastcall HasPowerArmorFootsteps(Actor* actor);
bool __fastcall Actor_IsHeavyBodyArmorWorn(Actor* actor);


extern ImpactMixer_Setting fPlayerFootVolume;
extern SoundOps* g_pFootstepSoundNonZeroType;
extern SoundOps* g_pFootstepSoundZeroType;
extern SoundOps* g_pArmorFootstepSoundLeft;
extern SoundOps* g_pFootstepRightArmorSound;
struct FootstepEntry
{
    SoundOps* sounds[10];
};
extern FootstepEntry g_aapkFootstepImpactSounds[];
// Selects a footstep sound for the given foot from the cell material and actor state, then plays it at the actor position or in first person.
// @fnv 0x00837cc0
// src: XBOX_RETAIL_PDB 0x00837cc0
// pdb: ImpactMixer::PlayFootstep | ImpactMixer.obj | retail, unique string literal, high
// pdb params: apRef, aiFootType
// pdb locals: b1stPersonPlayerFoot, loc, infoGround, SoundHand2, fdistance, tempMemContext, infoShoe, ftestDistance, SoundHand, listenPt, pActor, pcreature, pcreatureSound, pobj, pcell, matType, bWaterStep, pmob, groundType, bStairs, stepType, plandTex, cdata, fheight ...
void ImpactMixer_PlayFootstep(FootstepActor* apRef, int aiFootType)
{
    bool pos;
    SoundOps* memory;
    float armor;
    AutoMemHelper range(11, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Audio\\ImpactMixer.cpp", 735);
    if (Interface_IsInMenuMode())
        return;
    NiPoint3 firstPerson = reinterpret_cast<const NiPoint3&>(apRef->GetPos());
    BSSoundHandle primary;
    BSSoundHandle secondary;
    memory = 0;
    SoundOps* sound = 0;
    pos = false;
    float distance = *fMaxFootstepDistance.Float_00403e20();
    if (Main_GetSceneIsComplex())
        distance /= 2.0;
    armor = 0.0f;
    if (GetAudioListener(BSAudio::BSAudio_QInstance()))
    {
        NiPoint3 delta = reinterpret_cast<const NiPoint3&>(GetAudioListener(BSAudio::BSAudio_QInstance())->GetPosition());
        delta.Subtract(firstPerson);
        armor = delta.Length_00457990();
        if (delta.Length_00457990() > distance)
            return;
    }
    if (apRef->IsActor())
    {
        Actor* actorOps =
            reinterpret_cast<Actor*>(dynamic_cast<Actor*>(reinterpret_cast<TESObjectREFR*>(apRef)));
        if (actorOps->HasHealth(false))
            return;
        if (actorOps->IsCreature())
        {
            TESBoundObject* base = reinterpret_cast<TESBoundObject*>(reinterpret_cast<Actor*>(apRef)->BGSSaveFormBuffer_GetForm());
            TESCreature* creature = dynamic_cast<TESCreature*>(base);
            SoundOps* creatureSound = creature->PickCreatureSound(aiFootType);
            memory = creatureSound;
            if (memory && armor <= memory->GetField45() * 100)
            {
                primary = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByNumericID(memory->GetFormID_0084e3a0_2(), static_cast<unsigned int>(266)));
            }
            primary.SetPosition(firstPerson.x, firstPerson.y, firstPerson.z);
            if (creature->Return_0())
                primary.SetObjectToFollow(reinterpret_cast<NiAVObject*>(creature->Return_0()));
            primary.SetVolume(0.98f);
            primary.Play(0);
        }
        else
        {
            int materialIndex = 0;
            FootstepCell* cell = g_TES_g_TES->GetPrevPath_005f36f0();
            if (!cell)
                cell =
                    g_dataHandler_g_dataHandler->GetCellFromWorldCoord(firstPerson.x, firstPerson.y, g_TES_g_TES->GetHitSound_004fd3e0(0));
            bool soundType = false;
            bool movingActor = false;
            if (!actorOps->IsMovingAtRunSpeed_005a2030() && cell && firstPerson.z < actorOps->GetRelevantWaterHeight() &&
                ((cell->GetSeenData() && cell->HasWater_004518e0()) || !cell->GetSeenData()))
                soundType = true;
            Actor* material = actorOps;
            if (reinterpret_cast<SkinOps*>(material->GetCharController_009306d0())->bhkCharacterController_QOnStairs())
                movingActor = true;
            if (!g_TES_g_TES->GetPrevPath_005f36f0() && cell && cell->TESObjectCELL_GetLand())
            {
                MaterialRecord* result;
                FootstepQuery height;
                reinterpret_cast<NavOps*>(cell->TESObjectCELL_GetLand())->TESObjectLAND_GetCoordData(&height, reinterpret_cast<NiPoint3*>(&firstPerson), 1);
                result = cell->TESObjectCELL_GetLand()->GetMainTexture(height.materialKind, height.triangle);
                float record = 0.0f;
                materialIndex = 0;
                if (soundType)
                    materialIndex = 8;
                else if (material && reinterpret_cast<SkinOps*>(material->GetCharController_009306d0()) &&
                         reinterpret_cast<SkinOps*>(material->GetCharController_009306d0())->material.GetThreadID_0059bb30() != 36)
                    materialIndex = reinterpret_cast<SkinOps*>(material->GetCharController_009306d0())->material.GetThreadID_0059bb30();
                else if (result)
                {
                    materialIndex = result->GetField1C();
                    if (cell->TESObjectCELL_GetLandHeight(reinterpret_cast<NiPoint3*>(&firstPerson), &record))
                        firstPerson.z = record;
                }
            }
            else
            {
                if (soundType)
                    materialIndex = 8;
                else if (material && reinterpret_cast<SkinOps*>(material->GetCharController_009306d0()))
                    materialIndex = reinterpret_cast<SkinOps*>(material->GetCharController_009306d0())->material.GetThreadID_0059bb30();
            }
            if (aiFootType > 1)
                aiFootType -= 2;
            int special = aiFootType == 0;
            int water = 0;
            if (actorOps->Actor_IsSneaking())
                special = aiFootType ? 4 : 5;
            else if (movingActor)
                special = aiFootType ? 6 : 7;
            else if (IsFootstepRunning(actorOps))
                special = aiFootType ? 2 : 3;
            water = GetTypeValue(materialIndex);
            memory = g_aapkFootstepImpactSounds[water].sounds[special];
            if (HasPowerArmorFootsteps(actorOps))
            {
                if (!g_pFootstepSoundNonZeroType || !g_pFootstepSoundZeroType)
                {
                    g_pFootstepSoundZeroType =
                        reinterpret_cast<SoundOps*>(g_dataHandler_g_dataHandler->GetSound(armorPowerRightName));
                    g_pFootstepSoundNonZeroType =
                        reinterpret_cast<SoundOps*>(g_dataHandler_g_dataHandler->GetSound(armorPowerLeftName));
                }
                sound = aiFootType ? g_pFootstepSoundNonZeroType : g_pFootstepSoundZeroType;
            }
            else if (Actor_IsHeavyBodyArmorWorn(actorOps))
            {
                if (!g_pArmorFootstepSoundLeft || !g_pFootstepRightArmorSound)
                {
                    g_pFootstepRightArmorSound = reinterpret_cast<SoundOps*>(g_dataHandler_g_dataHandler->GetSound(armorRightName));
                    g_pArmorFootstepSoundLeft = reinterpret_cast<SoundOps*>(g_dataHandler_g_dataHandler->GetSound(armorLeftName));
                }
                sound = aiFootType ? g_pArmorFootstepSoundLeft : g_pFootstepRightArmorSound;
            }
            if (apRef == g_player_g_thePlayer && !g_player_g_thePlayer->PlayerCharacter_IsActually3rdPerson())
                pos = true;
            if (pos)
            {
                unsigned int flags = 0x4109;
                if (memory)
                {
                    primary = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(memory->TESSound_GetFilename(), flags, reinterpret_cast<unsigned int>(memory)));
                    primary.SetVolume(*fPlayerFootVolume.Float_00403e20());
                    primary.Play(0);
                }
                if (sound)
                {
                    secondary = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(sound->TESSound_GetFilename(), flags, reinterpret_cast<unsigned int>(sound)));
                    secondary.SetVolume(*fPlayerFootVolume.Float_00403e20());
                    secondary.Play(0);
                }
            }
            else
            {
                unsigned int flags = 0x410a;
                if (memory && armor <= memory->GetField45() * 100)
                {
                    primary = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(memory->TESSound_GetFilename(), flags, reinterpret_cast<unsigned int>(memory)));
                    primary.SetPosition(firstPerson.x, firstPerson.y, firstPerson.z - 128.0);
                    if (apRef->Get3D())
                        primary.SetObjectToFollow(reinterpret_cast<NiAVObject*>(apRef->Get3D()));
                    primary.SetVolume(RandomFloat_00476b70(0.9f, 1.0f));
                    primary.Play(0);
                }
                if (sound && armor <= sound->GetField45() * 100)
                {
                    secondary = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(sound->TESSound_GetFilename(), flags, reinterpret_cast<unsigned int>(sound)));
                    secondary.SetPosition(firstPerson.x, firstPerson.y, firstPerson.z - 128.0);
                    if (apRef->Get3D())
                        secondary.SetObjectToFollow(reinterpret_cast<NiAVObject*>(apRef->Get3D()));
                    secondary.SetVolume(1.0 - RandomFloat_00476b70(0.0f, g_fFootstepRand_kFloat_0p1_0101e2bc));
                    secondary.Play(0);
                }
            }
        }
    }
}





// The shared header lacks this getter; __fastcall supplies its this pointer in ECX.
unsigned int __fastcall GetWeaponBlockSound(TESObjectWEAP* weapon);

float BSMIN(float a, float b);
float PrjMax_00404010(float a, float b);

// @fnv 0x008397f0
// src: XBOX_RETAIL_PDB 0x008397f0
// pdb: ImpactMixer::PlayWeaponBlock | ImpactMixer.obj | retail, string-set bridge, high
// pdb params: aiAttWeaponType, apDefWeapon, aAttacker, aDefender, bEnchantedWeapon
// pdb locals: midpoint, SoundHand, idefWeaponType
void ImpactMixer_PlayWeaponBlock(int aUnused, TESObjectWEAP* pObject, float x0, float y0, float z0, float x1, float y1,
                    float z1)
{
    BSSoundHandle p;
    if (pObject != 0 && GetWeaponBlockSound(pObject) != 0)
    {
        p = *reinterpret_cast<BSSoundHandle*>(&BSAudio::GetSingleton()->BSAudio_GetSoundHandleByFilename(((TESSound*)GetWeaponBlockSound(pObject))->TESSound_GetFilename(), 0x182,
                                                          GetWeaponBlockSound(pObject)));
    }
    else
    {
        int weaponType = (pObject != 0) ? pObject->GetWeaponType_00446390() : -1;
        switch (weaponType)
        {
        case -1:
            p = *reinterpret_cast<BSSoundHandle*>(&BSAudio::GetSingleton()->GetSoundHandleByEditorID("WPNBlockHand", 0x182));
            break;
        default:
            p = *reinterpret_cast<BSSoundHandle*>(&BSAudio::GetSingleton()->GetSoundHandleByEditorID("WPNBlockMelee", 0x182));
            break;
        }
    }
    NiPoint3 v;
    v.x = (float)(BSMIN(x0, x1) + (PrjMax_00404010(x0, x1) - BSMIN(x0, x1)) / 2.0);
    v.y = (float)(BSMIN(y0, y1) + (PrjMax_00404010(y0, y1) - BSMIN(y0, y1)) / 2.0);
    v.z = (float)(BSMIN(z0, z1) + (PrjMax_00404010(z0, z1) - BSMIN(z0, z1)) / 2.0);
    p.SetPosition(v.x, v.y, v.z);
    p.Play(false);
}

extern SoundOps* g_pJumpArmorSound;
extern SoundOps* g_pJumpPowerArmorSound;
// Plays a footstep or jump sound for ref, choosing the material sound and optional armor/jump sound based on the surface and actor state.
// @fnv 0x00838780
// src: XBOX_RETAIL_PDB 0x00838780
// pdb: ImpactMixer::PlayJump | ImpactMixer.obj | retail, upstream name already matches, high
// pdb params: apRef, aiFootType
// pdb locals: b1stPersonPlayerFoot, loc, infoGround, SoundHand2, fdistance, tempMemContext, infoShoe, ftestDistance, SoundHand, listenPt, pActor, pcreature, pcreatureSound, pobj, pcell, matType, bWaterStep, pmob, groundType, bStairs, stepType, plandTex, cdata, fheight ...
void __cdecl ImpactMixer_PlayJump(TESObjectREFR* apRefr)
{
    AutoMemHelper memCtx5(11, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Audio\\ImpactMixer.cpp", 941);
    if (Interface_IsInMenuMode())
        return;
    NiPoint3 pos20 = reinterpret_cast<const NiPoint3&>(*static_cast<const TESObjectREFR*>(apRefr)->GetPos());
    BSSoundHandle handle12;
    BSSoundHandle handle6;
    SoundOps* impact1 = 0;
    SoundOps* second9 = 0;
    bool isBaby9 = false;
    float scale2 = *fMaxFootstepDistance.Float_00403e20();
    if (Main_GetSceneIsComplex())
        scale2 /= 2.0;
    float distBX = 0.0f;
    if (GetAudioListener(BSAudio::BSAudio_QInstance()))
    {
        NiPoint3 vec = reinterpret_cast<const NiPoint3&>(GetAudioListener(BSAudio::BSAudio_QInstance())->GetPosition());
        vec.Subtract(pos20);
        distBX = vec.Length_00457990();
        if (scale2 < vec.Length_00457990())
            return;
    }
    if (((FootstepActor*)apRefr)->IsActor())
    {
        Actor* pActor = (Actor*)dynamic_cast<Actor*>(apRefr);
        if (pActor->HasHealth(false))
            return;
        if (pActor->IsCreature())
        {
            TESBoundObject* bolt6 = reinterpret_cast<TESBoundObject*>(((Actor*)apRefr)->BGSSaveFormBuffer_GetForm());
            TESCreature* creature6 = dynamic_cast<TESCreature*>(bolt6);
            SoundOps* csnd = creature6->PickCreatureSound(0x14);
            impact1 = csnd;
            if (impact1)
            {
                if ((float)(impact1->GetField45() * 100) >= distBX)
                {
                    handle12 = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByNumericID(impact1->GetFormID_0084e3a0_2(), static_cast<unsigned int>(0x10a)));
                }
            }
            handle12.SetPosition(pos20.x, pos20.y, pos20.z);
            if (creature6->Return_0())
                handle12.SetObjectToFollow(reinterpret_cast<NiAVObject*>(creature6->Return_0()));
            handle12.SetVolume(0.98f);
            handle12.Play(0);
        }
        else
        {
            int material6 = 0;
            FootstepCell* cell8 = g_TES_g_TES->GetPrevPath_005f36f0();
            if (!cell8)
                cell8 = g_dataHandler_g_dataHandler->GetCellFromWorldCoord(pos20.x, pos20.y, g_TES_g_TES->GetHitSound_004fd3e0(0));
            bool flagWater6 = false;
            bool local2 = false;
            if (!pActor->IsMovingAtRunSpeed_005a2030())
            {
                if (cell8 && pos20.z < pActor->GetRelevantWaterHeight())
                {
                    if ((cell8->GetSeenData() && cell8->HasWater_004518e0()) || !cell8->GetSeenData())
                        flagWater6 = true;
                }
            }
            Actor* pq = pActor;
            if (reinterpret_cast<SkinOps*>(pq->GetCharController_009306d0())->bhkCharacterController_QOnStairs())
                local2 = true;
            if (!g_TES_g_TES->GetPrevPath_005f36f0() && cell8 && cell8->TESObjectCELL_GetLand())
            {
                FootstepQuery query4;
                cell8->TESObjectCELL_GetLand()->TESObjectLAND_GetCoordData((NavQueryResult*)&query4, (NiPoint3*)&pos20, 1);
                MaterialRecord* localA = cell8->TESObjectCELL_GetLand()->GetMainTexture(query4.materialKind, query4.triangle);
                float heightStepB = 0.0f;
                material6 = 0;
                if (flagWater6)
                    material6 = 8;
                else if (pq && reinterpret_cast<SkinOps*>(pq->GetCharController_009306d0()) && reinterpret_cast<SkinOps*>(pq->GetCharController_009306d0())->material.GetThreadID_0059bb30() != 0x24)
                    material6 = reinterpret_cast<SkinOps*>(pq->GetCharController_009306d0())->material.GetThreadID_0059bb30();
                else if (localA)
                {
                    material6 = localA->GetField1C();
                    if (cell8->TESObjectCELL_GetLandHeight((NiPoint3*)&pos20, &heightStepB))
                        pos20.z = heightStepB;
                }
            }
            else
            {
                if (flagWater6)
                    material6 = 8;
                else if (pq && reinterpret_cast<SkinOps*>(pq->GetCharController_009306d0()))
                    material6 = reinterpret_cast<SkinOps*>(pq->GetCharController_009306d0())->material.GetThreadID_0059bb30();
            }
            int idx11 = 9;
            int typeY = 0;
            typeY = GetTypeValue(material6);
            impact1 = g_aapkFootstepImpactSounds[typeY].sounds[idx11];
            if (HasPowerArmorFootsteps(pActor))
            {
                if (!g_pJumpPowerArmorSound)
                    g_pJumpPowerArmorSound = (SoundOps*)g_dataHandler_g_dataHandler->GetSound("FSTJumpPower");
                second9 = g_pJumpArmorSound;
            }
            else if (Actor_IsHeavyBodyArmorWorn(pActor))
            {
                if (!g_pJumpArmorSound)
                    g_pJumpArmorSound = (SoundOps*)g_dataHandler_g_dataHandler->GetSound("FSTJumpArmor");
                second9 = g_pJumpArmorSound;
            }
            if (apRefr == (TESObjectREFR*)g_player_g_thePlayer)
            {
                if (!g_player_g_thePlayer->PlayerCharacter_IsActually3rdPerson())
                    isBaby9 = true;
            }
            if (isBaby9)
            {
                int flags = 0x4109;
                if (impact1)
                {
                    handle12 = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(impact1->TESSound_GetFilename(), flags, reinterpret_cast<unsigned int>(impact1)));
                    handle12.SetVolume(*fPlayerFootVolume.Float_00403e20());
                    handle12.Play(0);
                }
                if (second9)
                {
                    handle6 = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(second9->TESSound_GetFilename(), flags, reinterpret_cast<unsigned int>(second9)));
                    handle6.SetVolume(*fPlayerFootVolume.Float_00403e20());
                    handle6.Play(0);
                }
            }
            else
            {
                int flags2 = 0x410a;
                if (!SoundDistanceTest((TESSound*)impact1, pos20, 1.0f) && !SoundDistanceTest((TESSound*)second9, pos20, 1.0f))
                    return;
                if (impact1)
                {
                    if ((float)(impact1->GetField45() * 100) >= distBX)
                    {
                        handle12 = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(impact1->TESSound_GetFilename(), flags2, reinterpret_cast<unsigned int>(impact1)));
                        handle12.SetPosition(pos20.x, pos20.y, (float)(pos20.z - 128.0));
                        if (apRefr->GetNiNode())
                            handle12.SetObjectToFollow(reinterpret_cast<NiAVObject*>(apRefr->GetNiNode()));
                        handle12.SetVolume(RandomFloat_00476b70(0.9f, 1.0f));
                        handle12.Play(0);
                    }
                }
                if (second9)
                {
                    if ((float)(second9->GetField45() * 100) >= distBX)
                    {
                        handle6 = *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(second9->TESSound_GetFilename(), flags2, reinterpret_cast<unsigned int>(second9)));
                        handle6.SetPosition(pos20.x, pos20.y, (float)(pos20.z - 128.0));
                        if (apRefr->GetNiNode())
                            handle6.SetObjectToFollow(reinterpret_cast<NiAVObject*>(apRefr->GetNiNode()));
                        handle6.SetVolume(1.0f - RandomFloat_00476b70(0.0f, g_fFootstepRand_kFloat_0p1_0101e2bc));
                        handle6.Play(0);
                    }
                }
            }
        }
    }
}

namespace ImpactSound {

typedef NiPoint3 ImpactPoint;

struct ImpactMemContext
{
    int iOldContext;
    ImpactMemContext(int memContext, bool overridable, const char* apFile, int aiLine);
    ~ImpactMemContext();
};

struct ImpactTimer
{
    int iData;
    ImpactTimer();
    ~ImpactTimer();
    void BSCriticalSection_Enter(const char* apName);
    void Leave();
};

struct ImpactFormType
{
    int iData;
    ImpactFormType();
    int CFilter_GetLayer();
};

struct ImpactObject
{
    float GetDynamicMass();
    ImpactFormType bhkWorldObject_GetCollisionFilter();
};

struct ImpactData
{
    ImpactPoint kPos;
    float fImpulse;
    int iUnk10;
    char cMaterialA;
    char cMaterialB;
    short sUnk16;
    unsigned int uiKey;
    ImpactObject* pObjectA;
    ImpactObject* pObjectB;
};

struct ImpactSoundForm
{
    unsigned int GetFormID_0084e3a0_2();
};

struct ImpactDataHandler
{
    ImpactSoundForm* GetSound(const char* soundID);
};


struct ImpactHistory
{
    bool GetAt_00853130(unsigned int auiKey, unsigned int& arTime);
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(unsigned int auiKey, unsigned int auiTime);
    void* GetFirstPos_004b9ba0();
    void AddSwappedImpactData(void*& arIter, unsigned int& arKey, int& arTime);
    bool RemoveKey(unsigned int auiKey);
    void RemoveAll_00438af0();
};

struct ImpactIntSetting
{
    int* Setting_Int();
};

struct ImpactClock
{
    unsigned int GetSection_00825c00();
};

extern ImpactHistory g_kCollisionSoundHistory;
extern ImpactIntSetting iCollisionSoundTimeDelta;
extern ImpactClock g_timeGlobal_011f6394_2;
extern ImpactPoint g_kLastCollisionSoundPos;
extern ImpactDataHandler* g_dataHandler_011c3f2c_2;
extern const double g_dMaxDeathPushBackT8;

ImpactSoundForm* __cdecl ImpactMixer_GetSoundForType(int aiType, float afMass, float afVelocity);
bool __cdecl FloatEQ(float afValue, float afTarget, float afRange);
bool __cdecl SoundDistanceTest(ImpactSoundForm* apSound, ImpactPoint aLoc, float aMod);

static const char kCollisionSourcePath[] = "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Audio\\ImpactMixer.cpp";
static const char s_szTimerName[] = "ImpactMixer::PlayCollisionSound";
static const char s_szShotgun[] = "PHYCasingShotgun";
static const char s_szPistol[] = "PHYCasingPistol";
static const char s_szRifle[] = "PHYCasingRifle";

// Selects impact sounds from collision materials and object masses, adjusts frequency and volume from impulse, and prunes impact history.
// @fnv 0x00837550
// src: XBOX_RETAIL_PDB 0x00837550
// pdb: ImpactMixer::PlayCollisionSound | ImpactMixer.obj | retail, upstream name already matches, high
// pdb params: arDataIn
// pdb locals: pos, itime, fratio, tempMemContext, iloopcount, ibattleFlag, fmeterspersec, itimeOut, info, SoundHand2, bshellCasing, uiCurrentTime, info2, fmass1, uiSinceLastPlayed, fmass2, velVol, SoundHand, velFreq, fcasingMass, val, key
void ImpactMixer_PlayCollisionSound(ImpactData* arDataIn)
{
    ImpactMemContext kMemContext(0xb, true, kCollisionSourcePath, 0x234);
    if (arDataIn->pObjectA == arDataIn->pObjectB && arDataIn->pObjectA)
        return;
    static ImpactTimer s_kTimer;
    s_kTimer.BSCriticalSection_Enter(s_szTimerName);
    float fScaledImpulseRes = arDataIn->fImpulse * 0.014287499710917473;
    float fWaterLevelItem = arDataIn->fImpulse / g_dMaxDeathPushBackT8;
    unsigned int uiFlagsTmp = 0;
    if (arDataIn->cMaterialA == 0x24 && arDataIn->cMaterialB == 6)
        fWaterLevelItem *= 4.0;
    {
        float fMassASample = arDataIn->pObjectA ? arDataIn->pObjectA->GetDynamicMass() : 5.0f;
        float fMassOfB = arDataIn->pObjectB ? arDataIn->pObjectB->GetDynamicMass() : 5.0f;
        bool bCasingVal = false;
        ImpactSoundForm* pSoundA = 0;
        ImpactSoundForm* pSoundBNew = 0;
        if ((arDataIn->pObjectA && arDataIn->pObjectA->bhkWorldObject_GetCollisionFilter().CFilter_GetLayer() == 0x19) ||
            (arDataIn->pObjectB && arDataIn->pObjectB->bhkWorldObject_GetCollisionFilter().CFilter_GetLayer() == 0x19))
            bCasingVal = true;
        if (!bCasingVal)
        {
            pSoundA = ImpactMixer_GetSoundForType(arDataIn->cMaterialA, fMassASample, arDataIn->fImpulse);
            pSoundBNew = ImpactMixer_GetSoundForType(arDataIn->cMaterialB, fMassOfB, arDataIn->fImpulse);
        }
        else
        {
            uiFlagsTmp = 0x80;
            float fMass = fMassASample > fMassOfB ? fMassASample : fMassOfB;
            if (fMass < 1.0)
                pSoundA = g_dataHandler_011c3f2c_2->GetSound(s_szShotgun);
            else if (FloatEQ(fMass, 2.0f, 0.25f))
                pSoundA = g_dataHandler_011c3f2c_2->GetSound(s_szPistol);
            else
                pSoundA = g_dataHandler_011c3f2c_2->GetSound(s_szRifle);
            pSoundBNew = 0;
        }
        if (!SoundDistanceTest(pSoundA, arDataIn->kPos, 1.0f) && !SoundDistanceTest(pSoundBNew, arDataIn->kPos, 1.0f))
        {
            s_kTimer.Leave();
            return;
        }
        BSSoundHandle kHandleAResult;
        BSSoundHandle kHandleB;
        unsigned int uiNow = g_timeGlobal_011f6394_2.GetSection_00825c00();
        unsigned int uiLastTime = 0;
        if (g_kCollisionSoundHistory.GetAt_00853130(arDataIn->uiKey, uiLastTime) &&
            uiNow - uiLastTime < (unsigned int)*iCollisionSoundTimeDelta.Setting_Int())
        {
            s_kTimer.Leave();
            return;
        }
        else
        {
            g_kCollisionSoundHistory.NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(arDataIn->uiKey, uiNow);
        }
        if (pSoundA && !(arDataIn->cMaterialA == 7 && arDataIn->cMaterialB == 7))
            kHandleAResult =
                *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByNumericID(pSoundA->GetFormID_0084e3a0_2(), uiFlagsTmp | 2 | 0x100 | 0x4000));
        if (pSoundBNew && !(arDataIn->cMaterialA == 7 && arDataIn->cMaterialB == 7))
            kHandleB =
                *reinterpret_cast<BSSoundHandle*>(&BSAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByNumericID(pSoundBNew->GetFormID_0084e3a0_2(), uiFlagsTmp | 2 | 0x100 | 0x4000));
        unsigned int uiFrequencyVal =
            (unsigned int)((1.0 - (arDataIn->fImpulse / 400.0 > 1.0 ? 1.0 : arDataIn->fImpulse / 400.0)) * 3000.0);
        float fVolumeLoc = uiFrequencyVal < 0x5dc ? 1.0 : (uiFrequencyVal - 4500.0) / -3000.0;
        if (pSoundA)
        {
            kHandleAResult.SetPriority(0xff);
            kHandleAResult.SetPosition(arDataIn->kPos.x, arDataIn->kPos.y, arDataIn->kPos.z);
            kHandleAResult.SetStaticAttenuation(uiFrequencyVal);
            kHandleAResult.SetModFrequency(fVolumeLoc);
            kHandleAResult.Play(false);
        }
        if (pSoundBNew)
        {
            kHandleB.SetPriority(0xff);
            kHandleB.SetPosition(arDataIn->kPos.x, arDataIn->kPos.y, arDataIn->kPos.z);
            kHandleB.SetStaticAttenuation(uiFrequencyVal);
            kHandleB.SetModFrequency(fVolumeLoc);
            kHandleB.Play(false);
        }
        g_kLastCollisionSoundPos = arDataIn->kPos;
    }
    int iMaxAge = *iCollisionSoundTimeDelta.Setting_Int() * 4;
    void* pIter = g_kCollisionSoundHistory.GetFirstPos_004b9ba0();
    int iNowCur = g_timeGlobal_011f6394_2.GetSection_00825c00();
    unsigned int uiVisited = 0;
    while (pIter)
    {
        uiVisited++;
        unsigned int uiEntryKeyVal;
        int iEntryTime;
        g_kCollisionSoundHistory.AddSwappedImpactData(pIter, uiEntryKeyVal, iEntryTime);
        if (iNowCur - iEntryTime > iMaxAge)
        {
            g_kCollisionSoundHistory.RemoveKey(uiEntryKeyVal);
            pIter = g_kCollisionSoundHistory.GetFirstPos_004b9ba0();
        }
        if (uiVisited > 0x100)
        {
            g_kCollisionSoundHistory.RemoveAll_00438af0();
            pIter = 0;
        }
    }
    s_kTimer.Leave();
}

}
