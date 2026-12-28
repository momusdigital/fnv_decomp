
// src/fallout/magic/magicboltprojectile_o2_variant_od_oy_noo2_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy (unit src/fallout/magic/magicboltprojectile_o2_variant.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/fallout/magic/magicboltprojectile_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout/magic/magicboltprojectile.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
// src/fallout/magic/magicboltprojectile.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/magic/magicboltprojectile.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
struct RefH
{
    bool IsDeleted() const;
};
struct IsNotDeleted_Class : RefH
{
    bool IsNotDeleted() const;
};
extern int g_iBoltVerticesPerSegment;
void BoltShader_SetSubSegmentCount(int value);
struct MagicBoltProjectile_SetState_Class
{
    void MagicBoltProjectile_SetState(int value);
};

struct xP3
{
    float x, y, z;
};
union __declspec(align(16)) xM128
{
    float m128_f32[4];
    char m128_i8[16];
};
struct __declspec(align(16)) xVec4
{
    xM128 m_vComponents;
    xVec4(float, float, float, float);
};
struct xSound
{
    xSound();
    ~xSound();
    xSound& operator=(const xSound&);
    bool IsValid();
    void Release();
    bool SetPosition(float, float, float);
    void SetObjectToFollow(void*);
    bool Play(bool);
    int m_iWordAt00, m_iWordAt04, m_8;
};
struct xFltSetting
{
    float* Float_00403e20();
};
extern xFltSetting xg_11d16f8;
extern xFltSetting xg_11d1c28;
extern const float xg_107a8b0;
extern xFltSetting xg_11d1ae4;
extern xFltSetting xg_11d1758;
struct xIntSetting
{
    int* Setting_Int();
};
extern xIntSetting xg_11d16ec;
void BoltShader_SetSubSegmentCount_00811e00(int);
struct xPtr
{
    xPtr(int);
    ~xPtr();
    void Reset_Class_0066b0d0(void*);
    void* Modelloader_GetReferencedThis();
    void* m_p;
};
int Clone3D(void*);
struct xNodeA
{
    bool NiAVObject_GetAppCulled();
};
struct xPC
{
    xNodeA* PlayerCharacter_Get3D(bool);
};
extern xPC* xg_pc_11dea3c;
struct xAudio
{
    static xAudio* BSAudio_QInstance();
    struct xSound BSAudio_GetSoundHandleByNumericID(void*, unsigned int);
};
struct xRefList
{
    void AddHead_005ae3d0(void* const&);
};
struct xDH
{
    xRefList* GetOffset70Ptr();
};
extern xDH xg_11e0e80;
void SetLinearVelocity(float);
struct xRadius
{
    float GetCenterRadius_009b0bd0();
};
struct xSndForm
{
    void* GetFormID_0084e3a0_2();
};
struct xEffect
{
    xSndForm* BGSProjectile_GetExplosion();
};
struct xCtl
{
    void bhkCharacterProxy_SetLinearVelocity(xVec4*);
};
struct xCell
{
    void TESObjectCELL_AddReference(void*, bool);
};
struct xOwner
{
    void MagicLight_Transfer(void*);
};
struct xA
{
    virtual void a0();
    virtual void AddChange(unsigned int);
    int m_iWordAt04, m_8, m_iThirdValue, m_10, m_14;
};
struct xB
{
    virtual void b0();
};
struct xBase : xA, xB
{
    xBase(int, int, int, int, xP3, xP3);
    ~xBase();
};
struct xActorV
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void* FUN_2c();
};

extern void* xg_player_11dea3c;
struct xProj : xBase
{
    int m_pad1c[27];
    float m_88;
    int m_pad8c[7];
    xPtr m_a8;
    int m_ac;
    int m_b0;
    xPtr m_b4;
    xPtr m_b8;
    xPtr m_bc;
    xPtr m_c0;
    int m_c4;
    xSound m_c8;
    float m_d4;
    xProj(xActorV* apCaster, int apSpell, int apDominantEffect, int apAVEffect, xP3 aOrigin, xP3 aRotation);
    xEffect* GetAVEffect();
    void MagicBoltProjectile_SetState(int);
    xP3* GetAddTopicList_00436aa0();
    void TESObjectREFR_SetLocationOnReference(const xP3&);
    void InitEffect();
    void TESObjectREFR_Set3DSimple(void*);
    void MagicBoltProjectile_InitHavok();
    xCtl* GetCharController_009306d0();
    xCell* GetParentCell_008d6f30_2();
    void MagicProjectile_CheckShotBehindWall();
    xActorV* GetActorStateFlags_009185e0();
};
// @fnv 0x00811980
// src: XBOX_DEBUG_PDB 0x00811980
// pdb: MagicBoltProjectile::MagicBoltProjectile | MagicBoltProjectile.obj | debug, call graph, high
// pdb params: apCaster, apSpell, apDominantEffect, apAVEffect, aOrigin, aRotation
// pdb locals: initVelocity, pcaster, spObject, location, isoundFileID, loc, plist
xProj::xProj(xActorV* apCaster, int apSpell, int apDominantEffect, int apAVEffect, xP3 aOrigin, xP3 aRotation)
    : xBase((int)apCaster, apSpell, apDominantEffect, apAVEffect, aOrigin, aRotation), m_a8(0), m_b4(0), m_b8(0), m_bc(0), m_c0(0)
{
    BoltShader_SetSubSegmentCount_00811e00(*xg_11d16ec.Setting_Int());
    MagicBoltProjectile_SetState(0);
    m_88 = ((xRadius*)GetAVEffect())->GetCenterRadius_009b0bd0() * *xg_11d16f8.Float_00403e20();
    m_b0 = 0;
    m_c4 = 0;
    m_d4 = 0.0f;
    if (apCaster->FUN_2c() == xg_player_11dea3c && xg_pc_11dea3c->PlayerCharacter_Get3D(true) &&
        !xg_pc_11dea3c->PlayerCharacter_Get3D(true)->NiAVObject_GetAppCulled())
    {
        xP3 POS = *GetAddTopicList_00436aa0();
        POS.z = POS.z + *xg_11d1ae4.Float_00403e20();
        TESObjectREFR_SetLocationOnReference(POS);
    }
    xPtr OLD(Clone3D(GetAVEffect()));
    OLD.Reset_Class_0066b0d0(0);
    InitEffect();
    TESObjectREFR_Set3DSimple(m_b4.Modelloader_GetReferencedThis());
    MagicBoltProjectile_InitHavok();
    xVec4 V(-xg_107a8b0, 0.0f, 0.0f, 0.0f);
    GetCharController_009306d0()->bhkCharacterProxy_SetLinearVelocity(&V);
    GetParentCell_008d6f30_2()->TESObjectCELL_AddReference(this, false);
    MagicBoltProjectile_SetState(0);
    if (GetAVEffect()->BGSProjectile_GetExplosion())
    {
        void* NAME = GetAVEffect()->BGSProjectile_GetExplosion()->GetFormID_0084e3a0_2();
        if (m_c8.IsValid())
            m_c8.Release();
        if (m_c0.Modelloader_GetReferencedThis())
        {
            m_c8 = xAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByNumericID(NAME, 0x102);
            xP3 POS2 = *GetAddTopicList_00436aa0();
            m_c8.SetPosition(POS2.x, POS2.y, POS2.z);
            m_c8.SetObjectToFollow(m_c0.Modelloader_GetReferencedThis());
            m_c8.Play(true);
        }
    }
    MagicProjectile_CheckShotBehindWall();
    void* SHOOTER = GetActorStateFlags_009185e0() ? GetActorStateFlags_009185e0()->FUN_2c() : 0;
    if (SHOOTER != xg_player_11dea3c)
        SetLinearVelocity(*xg_11d1758.Float_00403e20());
    else
    {
        xRefList* LIST = xg_11e0e80.GetOffset70Ptr();
        if (LIST)
            LIST->AddHead_005ae3d0(this);
    }
}
