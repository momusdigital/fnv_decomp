#include "../../../include/NiFrustum.h"
#include "../../../include/InterfaceManager.h"
#include "../../../include/BSAudio.h"
#include "../../../include/BSSoundHandle.h"
#include "../../../include/ImageSpaceManager.h"
#include "../../../include/NiColorA.h"
#include "../../../include/Menu.h"
#include "../../../include/RaceSexMenu.h"
#include "../../../include/FORenderedMenuRaceSex.h"
#include "../../../include/PlayerCharacter.h"

// src/fallout/interface/forenderedmenuracesex.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/forenderedmenuracesex.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct GetValueAtC0_Class
{
    char _pad[0xC0];
    NiColorA* GetValueAtC0(NiColorA* p);
};
// Copies the 16-byte value at offset 0xC0 of this object into the caller-supplied struct and returns that pointer.
// @fnv 0x007feb40
NiColorA* GetValueAtC0_Class::GetValueAtC0(NiColorA* pValue)
{
    *pValue = *(NiColorA*)((char*)this + 0xC0);
    return pValue;
}

// pdb: class Animation, size 0x13c (here 0x1), 33 members
struct Animation
{
    void Animation_SkipUpdate(char);
};
extern PlayerCharacter* g_thePlayer;
void EmergencyCloseAllMenusAndBreakStuff();
// @fnv 0x007fe4e0
// src: XBOX_RETAIL_PDB 0x007fe4e0
// pdb: FORenderedMenuRaceSex::OnIdle | FORenderedMenuRaceSex.obj | retail, upstream name already matches, high
bool Menu::FORenderedMenuRaceSex_OnIdle()
{
    if (!IsUnk28Set())
    {
        EmergencyCloseAllMenusAndBreakStuff();
        return false;
    }
    g_thePlayer->GetAnimation(false)->Animation_SkipUpdate(23);
    g_thePlayer->Unk_78();
    g_thePlayer->UpdateAnimationMovement(g_thePlayer->GetAnimation(false), 0.0f);
    return UpdateScreenEffect();
}

struct SettingFloat
{
    float* Float();
};
extern SettingFloat fDistortVerticalScale, fDistortHorizontalScale;
extern float g_fPipboyPassParam1X, g_fPipboyVerticalDistortX0, g_fPipboyHorizontalDistortZ0, g_fPipboyPrimaryDistortY, g_fPipboyVerticalDistortX1, g_fPipboyHorizontalDistortZ1, g_fPipboySecondaryDistortY;
extern NiColorA g_kPipboyShaderTintColor;
struct NiRenderer;
NiRenderer* NiXenonRenderer_GetRenderer();
ImageSpaceManager* BSShaderManager_GetImageSpaceManager();
struct Effect
{
    unsigned int unk000;
    unsigned int unk004;
    unsigned int unk008;
    unsigned int unk00c;
    unsigned int unk010;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01c;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02c;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03c;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04c;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05c;
    unsigned int unk060;
    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06c;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07c;
    unsigned int unk080;
    unsigned int unk084;
    unsigned int unk088;
    unsigned int unk08c;
    unsigned int unk090;
    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09c;
    unsigned int unk0a0;
    unsigned int unk0a4;
    unsigned int unk0a8;
    unsigned int unk0ac;
    unsigned int unk0b0;
    unsigned int unk0b4;
    unsigned int unk0b8;
    unsigned int unk0bc;
    unsigned int unk0c0;
    unsigned int unk0c4;
    unsigned int unk0c8;
    unsigned int unk0cc;
    unsigned int unk0d0;
    unsigned int unk0d4;
    unsigned int unk0d8;
    unsigned int unk0dc;
    unsigned int unk0e0;
    unsigned int unk0e4;
    unsigned int unk0e8;
    unsigned int unk0ec;
    unsigned int unk0f0;
    unsigned int unk0f4;
    unsigned int unk0f8;
    unsigned int unk0fc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12c;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13c;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14c;
    unsigned int unk150;
    float primary;
    bool enabled;
    unsigned char state159, state15a, state15b;
    unsigned int unk15c;
    float secondary;
    float BGSProjectile_GetMuzzleFlashDuration();
    NiColorA GetValueAtC0();
    void FORenderedMenuRaceSex_DoEffect(void*, void*, void*);
};
// @fnv 0x007fe9c0
// src: XBOX_RETAIL_PDB 0x007fe9c0
// pdb: FORenderedMenuRaceSex::DoEffect | FORenderedMenuRaceSex.obj | retail, upstream name already matches, high
// pdb params: apSource, apDest, aeClearMode
// pdb locals: bUseDistortion
void Effect::FORenderedMenuRaceSex_DoEffect(void* apSource, void* apDest, void* aeClearMode)
{
    bool active = true;
    active = false;
    if (active)
    {
        g_fPipboyPassParam1X = BGSProjectile_GetMuzzleFlashDuration();
        g_fPipboyVerticalDistortX0 = *fDistortVerticalScale.Float();
        g_fPipboyHorizontalDistortZ0 = *fDistortHorizontalScale.Float();
        g_fPipboyPrimaryDistortY = primary;
        g_kPipboyShaderTintColor = GetValueAtC0();
    }
    else
    {
        g_fPipboyVerticalDistortX0 = 0.0f;
        g_fPipboyHorizontalDistortZ0 = 0.0f;
        g_fPipboyPrimaryDistortY = -1.0f;
        g_fPipboyPassParam1X = 1.0f;
        g_kPipboyShaderTintColor = NiColorA(1.0f, 1.0f, 1.0f, 1.0f);
    }
    if (enabled && active)
    {
        g_fPipboyVerticalDistortX1 = *fDistortVerticalScale.Float();
        g_fPipboyHorizontalDistortZ1 = *fDistortHorizontalScale.Float();
        g_fPipboySecondaryDistortY = secondary;
    }
    else
    {
        g_fPipboyVerticalDistortX1 = 0.0f;
        g_fPipboyHorizontalDistortZ1 = 0.0f;
        g_fPipboySecondaryDistortY = -1.0f;
    }
    BSShaderManager_GetImageSpaceManager()->ImageSpaceManager_RenderEffect(30, NiXenonRenderer_GetRenderer(), apSource, apDest, 0, 1);
}

struct UpdateNodePosition_Point3
{
    float x, y, z;
    UpdateNodePosition_Point3 operator*(float s) const;
    UpdateNodePosition_Point3 operator+(const UpdateNodePosition_Point3& o) const;
};

struct UpdateNodePosition_UpdateData
{
    float fTime;
    bool m_bUpdateEnabled;
    bool bUpdateFlags;
    int unk8;
    UpdateNodePosition_UpdateData(float t, bool c, bool f);
};

struct NiLight_Node
{
    void SetEffectColor(const UpdateNodePosition_Point3& pos);
    void NiAVObject_Update(UpdateNodePosition_UpdateData& data);
};

struct UpdateNodePosition_NodePtr
{
    NiLight_Node* m_p;
    operator NiLight_Node*() const;
    NiLight_Node* operator->() const;
};

struct UpdateNodePosition_Setting
{
    float* Float_00403e20();
};

extern UpdateNodePosition_Setting fScreenLightBurstModifier;
extern UpdateNodePosition_Setting fScreenLightPulseModifier;
extern UpdateNodePosition_Setting fScreenLightVertHoldRate;
extern UpdateNodePosition_Point3 g_kColorZero;

float SinFloat(float f);

struct UpdateNodePosition_Class
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    UpdateNodePosition_NodePtr m_pController;  // 1c
    int unk20, unk24, unk28;
    UpdateNodePosition_Point3 kBase;        // 2c
    float m_fThirdCreatureStatCur;  // 38
    float fOffsetScale;             // 3c
    int unk40, unk44, unk48;
    char unk4c;
    bool bUseFirst;  // 4d
    char unk4e, unk4f;
    int unk50, unk54, unk58;
    float fFirst;  // 5c
    bool bUseSin;  // 60
    char unk61, unk62, unk63;
    int unk64, unk68, unk6c, unk70, unk74, unk78, unk7c, unk80, unk84, unk88;
    float fSecond;  // 8c
    int unk90;
    bool bApplyOffset;  // 94

    void UpdateNodePosition(float fTime);
};

// @fnv 0x007fb5a0
void UpdateNodePosition_Class::UpdateNodePosition(float fTime)
{
    if (m_pController)
    {
        UpdateNodePosition_Point3 kIntersectionOffset = g_kColorZero;
        if (bApplyOffset)
        {
            float fA = bUseFirst ? fFirst * *fScreenLightBurstModifier.Float_00403e20() : 0.0;
            float fB = fSecond * *fScreenLightPulseModifier.Float_00403e20();
            float fScaleA = bUseSin ? SinFloat(fTime * *fScreenLightVertHoldRate.Float_00403e20()) + 0.5 : 1.0;
            float fD = (fA + fB) * fScaleA;
            kIntersectionOffset = kBase * fD * fOffsetScale;
        }
        UpdateNodePosition_Point3 kPos = kBase * m_fThirdCreatureStatCur + kIntersectionOffset;
        m_pController->SetEffectColor(kPos);
        UpdateNodePosition_UpdateData kData(0.0f, false, false);
        m_pController->NiAVObject_Update(kData);
    }
}

struct FORenderedMenuRaceSex_Shadow;
struct TESHavokUtilities_Pt3
{
    float x, y, z;
    TESHavokUtilities_Pt3* SetComponents(float ax, float ay, float az);
};
struct ShadowSceneNode_Upd
{
    int unk00;
    int unk04;
    int unk08;
    void UpdateObjectLighting_Class(float t, bool a, bool b);
};
struct NiLight_Light
{
    void SetEffectColor(const TESHavokUtilities_Pt3& c);
    void NiLight_SetAmbientColor(const TESHavokUtilities_Pt3& c);
    void NiPointLight_SetConstantAttenuation(float f);
    void NiPointLight_SetLinearAttenuation(float f);
    void NiPointLight_SetQuadraticAttenuation(float f);
    void NiLight_SetDimmer(float fDimmer);
    void NiLight_SetSpecularColor(const TESHavokUtilities_Pt3& p);
    void NiAVObject_Update(const ShadowSceneNode_Upd& u);
};
struct FORenderedMenu_Base
{
    bool CreateMenuLight(const char* apLightNodeName, FORenderedMenuRaceSex_Shadow* apShadowSceneNode);
    NiLight_Light* NiAVObject_GetCollisionObject();
    void FORenderedMenu_SetScreenLightColor(TESHavokUtilities_Pt3* c);
    void SetIntensity(float f);
    void GetMenuLight(float f);
};
FORenderedMenuRaceSex_Shadow* __cdecl GetShadowSceneNodeForIndex_00450b80(int n);
extern float kFloat_10_01017b78;
void __cdecl Warning_005b5e40(const char* msg);

struct FORenderedMenuRaceSex_View : FORenderedMenu_Base
{
    void FORenderedMenuRaceSex_InitLight();
};

// @fnv 0x007fe560
// src: XBOX_RETAIL_PDB 0x007fe560
// pdb: FORenderedMenuRaceSex::InitLight | FORenderedMenuRaceSex.obj | retail, call graph, high
// pdb locals: plight, screenLightColor, foo
void FORenderedMenuRaceSex_View::FORenderedMenuRaceSex_InitLight()
{
    if (!CreateMenuLight("Omni01", GetShadowSceneNodeForIndex_00450b80(1)))
    {
        Warning_005b5e40("MENUS: Failed to create terminal light.  Terminal will only receive ambient light.");
        return;
    }
    NiLight_Light* light = NiAVObject_GetCollisionObject();
    if (light)
    {
        TESHavokUtilities_Pt3 kPos;
        TESHavokUtilities_Pt3 kDiffuseColor;
        TESHavokUtilities_Pt3 kAmbient;
        TESHavokUtilities_Pt3 kFullColor;
        ShadowSceneNode_Upd kNewData;
        light->SetEffectColor(*kAmbient.SetComponents(0.0f, 0.0f, 0.0f));
        light->NiLight_SetAmbientColor(*kDiffuseColor.SetComponents(0.0f, 0.0f, 0.0f));
        light->NiPointLight_SetConstantAttenuation(0.0f);
        light->NiPointLight_SetLinearAttenuation(0.0f);
        light->NiPointLight_SetQuadraticAttenuation(0.0f);
        light->NiLight_SetDimmer(1.0f);
        light->NiLight_SetSpecularColor(*kPos.SetComponents(kFloat_10_01017b78, 0.0f, 0.0f));
        kFullColor.SetComponents(1.0f, 1.0f, 1.0f);
        FORenderedMenu_SetScreenLightColor(&kFullColor);
        SetIntensity(1.0f);
        GetMenuLight(1.0f);
        kNewData.UpdateObjectLighting_Class(0.0f, false, false);
        light->NiAVObject_Update(kNewData);
    }
}

struct PickVec
{
    float x;
    float y;
    float z;
    PickVec();
};

struct PickRecord
{
    void* ProcessArray_GetItem(unsigned int a1);
};

struct NiPick_GlobalObject
{
    int unk00;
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
    NiPick_GlobalObject(int uiResultsInitialSize, int uiResultsGrowBy);
    ~NiPick_GlobalObject();
    void SetByteAtOffset17(int a1);
    void Initialize_006ecd40(unsigned int a1);
    void SetByteAtOffset30(int a1);
    void NiPick_SetTarget(NiNode* apRoot);
    bool PerformPick_00e98e20(PickVec* apOrigin, PickVec* apDir, int a3);
    PickRecord* GetHeader_00500940();
};



InterfaceManager* InterfaceManager_GetSingleton();

struct PickCamera
{
    void MapScreenToRay(int aiX, int aiY, PickVec* apOrigin, PickVec* apDir, int a5);
};




struct MenuTile
{
    RaceSexMenu* GetMenu();
};

// @fnv 0x007fe6c0
bool FORenderedMenuRaceSex::HandleRaceSexMenuInput(bool abDown, int a2, int a3)
{
    InterfaceManager* pInterface = InterfaceManager_GetSingleton();
    if (abDown)
    {
        bool bReady = true;
        for (int i = 0; bReady && i < 4; i++)
        {
            if (!(NiNode*)unkD8[i] || !(NiNode*)unkE8[i])
                bReady = false;
        }
        if (bReady)
        {
            PickVec origin;
            PickVec dir;
            NiPick_GlobalObject pick(0, 8);
            pick.SetByteAtOffset17(1);
            pick.Initialize_006ecd40(0);
            pick.SetByteAtOffset30(0);
            int iFound = -1;
            for (int j = 0; iFound < 0 && j < 4; j++)
            {
                pick.NiPick_SetTarget(unkD8[j]);
                GetPickCamera()->MapScreenToRay((int)pInterface->TESCombatStyle_GetWeaponMinRangeMult(), (int)pInterface->QueuedModel_GetOverriddenVisualDistance(),
                                               &origin, &dir, 0);
                if (pick.PerformPick_00e98e20(&origin, &dir, 0))
                {
                    if (pick.GetHeader_00500940()->ProcessArray_GetItem(0))
                        iFound = j;
                }
            }
            if (iFound >= 0)
            {
                (BSAudio::GetSingleton()->*reinterpret_cast<BSSoundHandle (BSAudio::*)(const char*, unsigned int)>(
                    static_cast<BSSoundHandle (BSAudio::*)(const char*, unsigned int)>(
                        &BSAudio::GetSoundHandleByEditorID)))("UIMenuMode", 0x121).Play(false);
                GetMenuTile()->GetMenu()->OnRaceSelected_Thunk(iFound);
                return true;
            }
        }
    }
    // The approved base header still names this virtual slot v6.
    __if_exists(FORenderedMenu::HandleClickBase_007fb790)
    {
        return FORenderedMenu::HandleClickBase_007fb790(abDown, a2, a3);
    }
    __if_not_exists(FORenderedMenu::HandleClickBase_007fb790)
    {
        return FORenderedMenu::v6(abDown, a2, a3);
    }
}

int __cdecl GetRandomNumber_00ecadb8();

extern "C" const double kDouble_0p001;

struct TimerSource
{
    float* Get();
};

extern "C" TimerSource fRaceSexMenuDistortDuration;

struct Update_Class
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54(float afValue);

    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    float m_f150;
    float m_f154;
    unsigned char m_b158;
    unsigned char unk159;
    unsigned char unk15A;
    unsigned char unk15B;
    unsigned char unk15C;
    unsigned char unk15D;
    unsigned char unk15E;
    unsigned char unk15F;
    unsigned char unk160;
    unsigned char unk161;
    unsigned char unk162;
    unsigned char unk163;
    unsigned char unk164;
    unsigned char unk165;
    unsigned char unk166;
    unsigned char unk167;
    float m_f168;

    void ActivateAndResetTimer();
    void Update(float afValue);
};

// Updates m_f150/m_f154 when afValue exceeds the timer threshold, then calls v54 if m_b158 is set, otherwise calls ActivateAndResetTimer when afValue exceeds m_f168.
// @fnv 0x007feb80
// pdb: FORenderedMenuRaceSex::UpdateDistort | FORenderedMenuRaceSex.obj | debug, object-file run extension, low
// pdb params: afTime
void Update_Class::Update(float afValue)
{
    if ((double)(afValue - m_f150) > *fRaceSexMenuDistortDuration.Get())
    {
        m_f150 = afValue;
        m_f154 = (float)((GetRandomNumber_00ecadb8() % 1000) * kDouble_0p001);
    }
    if (m_b158 != 0)
    {
        v54(afValue);
    }
    else if (afValue > m_f168)
    {
        ActivateAndResetTimer();
    }
}

struct FloatSource
{
    float* Get();
};

struct IntSource
{
    int* Get();
};

extern FloatSource g_floatSource;
extern IntSource g_intSource;
extern const double g_epsilon;
int __cdecl GetRandomNumber_00ecadb8();

struct Timer
{
    char pad[0x158];
    bool unk158;
    float unk15c;
    float unk160;
    float unk164;
    float unk168;
    void FORenderedMenuRaceSex_UpdateFakeDistort(float afTime);
};

// @fnv 0x007fec30
// src: XBOX_RETAIL_PDB 0x007fec30
// pdb: FORenderedMenuRaceSex::UpdateFakeDistort | FORenderedMenuRaceSex.obj | retail, upstream name already matches, high
// pdb params: afTime
// pdb locals: fdelta
void Timer::FORenderedMenuRaceSex_UpdateFakeDistort(float afTime)
{
    float delta = afTime - unk15c;
    unk160 = delta / unk164;
    if (*g_floatSource.Get() + g_epsilon < unk160)
    {
        unk158 = false;
        unk168 = (float)(GetRandomNumber_00ecadb8() % *g_intSource.Get()) + afTime;
    }
}

struct xPoint3
{
    xPoint3(float, float, float);
    float x, y, z;
};
struct xMat3
{
    xMat3();
    void MakeYRotation(float);
    void NiMatrix3_MakeZRotation(float);
    xMat3 Multiply_0043f8d0(const xMat3&) const;
    void SetElement(unsigned int, float, float, float);
    float m[9];
};
extern xMat3 xg_m_11a9448;
struct xFixedStr
{
    xFixedStr(const char*);
    ~xFixedStr();
    const char* m_p;
};
struct xUpdateData
{
    xUpdateData(float, bool, bool);
    float m_t;
    bool m_kPointA, m_kPointB, m_iThirdValue, m_iFourthElementInteger, m_usTrailingValue;
};

struct xBound
{
    float BSPerformanceTimer_Start();
};
struct xNiMem
{
    static void* operator new(unsigned int);
    static void operator delete(void*);
};

struct xAV
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual struct xAV* GetNode();
    virtual void v4();
    virtual void v5();
    virtual struct xAV* GetGeom();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual struct xAV* GetObjectByName(const xFixedStr&);
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void AttachChildInAvailableSlot(struct xAV*, bool);
    void NiAVObject_SetScale(float);
    void NiAVObject_Update(const xUpdateData&);
    void NiPointer_NiGeometryData_Destruct(const xMat3&);
    void SetTranslate_004bc1f0(float, float, float);
    void NiAVObject_SetTranslate(const xPoint3&);
    xAV* NiNode_GetAt(unsigned int);
    xBound* NiAVObject_GetWorldBound();
    void NiAVObject_RemoveProperty(int);
    void NiAVObject_AttachProperty(void*);
};

struct xCam : xAV
{
    xCam();
    static void* operator new(unsigned int);
    static void operator delete(void* memory, unsigned int size);
    void SetPortA(const NiColorA&);
    void NiCamera_SetMinNearPlaneDist(float);
    void NiCamera_SetMaxFarNearRatio(float);
    void UpdateViewFrustum_00a6faf0(const ::NiFrustum&);
    int m_auiShapeKeys[(0x114 - 4) / 4];
};
struct xLight : xAV
{
    xLight();
    static void* operator new(unsigned int);
    static void operator delete(void* memory, unsigned int size);
    void SetEffectColor(const xPoint3&);
    void NiLight_SetSpecularColor(const xPoint3&);
    void NiLight_SetDimmer(float);
    int m_auiShapeKeys[(0xfc - 4) / 4];
};
struct xAlpha : xNiMem
{
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);
    xAlpha();
    int m_auiShapeKeys[7];
};
struct xGO
{
    xAV* Modelloader_GetReferencedThis();
    void Reset_Class_0066b0d0(void*);
    xAV* m_p;
};
struct xColorMgr
{
    bool GetColor(int, NiColorA&);
};
xColorMgr* GetInstance();
struct ClockSource
{
    unsigned int GetSection_00825c00();
};
extern ClockSource xg_timer_11f6394;
struct xIntSetting
{
    int* Setting_Int();
};
extern xIntSetting xg_i_11db4f8;
struct xFltSetting
{
    float* Float_00403e20();
};
extern xFltSetting xg_f_11db4d0, xg_f_11db544, xg_f_11db570, xg_f_11db5cc, xg_f_11db594, xg_f_1203144, xg_f_1203150,
    xg_f_11db5ec;
struct xLoader
{
    xAV* ModelLoader_LoadFile(const char*, int, bool, bool, bool, bool);
};
extern xLoader* xg_loader_11c3b3c;
struct xT2
{
    const char* RaceSexMenu_GetProjectorFile();
};
struct xT1
{
    xT2* Tile_GetMenu();
};

struct xFarObj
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
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual float GetFar();
};

xFarObj* GetWorldSceneGraph();
struct xShadow
{
    void* AddAllLightsFromNode_Recurse(xAV*, float);
    void AddLight(xLight*, int);
};
xShadow* GetShadowSceneNodeForIndex(int);
int xRand();
void SwapPlatformLanguageTextures(xAV*);
bool Renderer_GetWidescreen();
int Renderer_GetScreenHeight();
int Renderer_GetScreenWidth();
float tan_0057dd70(float);
void UpdateCameraFrustum(xCam*, float);
int MagicSystem_CheckEffectFlares();
extern bool xg_b_11f9426;
extern int xg_i_11f9434;

static const char s_szScreen[] = "Screen";
static const char s_szSexBtn[] = "SexBtn:0";
static const char s_szRaceBtn[] = "RaceBtn:0";
static const char s_szFaceBtn[] = "FaceBtn:0";
static const char s_szBodyBtn[] = "BodyBtn:0";
static const char s_szSexGlow[] = "SexGlow:0";
static const char s_szRaceGlow[] = "RaceGlow:0";
static const char s_szFaceGlow[] = "FaceGlow:0";
static const char s_szBodyGlow[] = "BodyGlow:0";
extern const char FORenderedMenuRaceSex_Initialize[] = "";

struct xRenderedMenu
{
    int m_pad00[0xd8 / 4];
    xGO m_d8, m_dc, m_e0, m_e4, m_e8, m_ec, m_f0, m_f4, m_f8, m_fc;
    int m_100;
    xGO m_104;
    int m_pad108[(0x150 - 0x108) / 4];
    float m_150, m_154;
    bool m_158;
    int m_15c, m_160;
    float m_164, m_168;
    void FORenderedMenu_SetTintColor(const NiColorA&);
    xT1* NiAVObject_GetParent();
    void NiTexturingProperty_Map_SetTexture(xAV*);
    void SetScreenTexture(int);
    void bhkCharacterControllerCinfo_SetAvoidBox(bool);
    void LowProcess_SetEssentialDownTimer(float);
    int GetResistance();
    void FORenderedMenu_SetCamera(xCam*);
    void FORenderedMenu_SetScreenGeometry(xAV*);
    xAV* SkyObject_GetNiNode();
    void FORenderedMenuRaceSex_InitLight();
    void OnMenuOpen();
    void Init();
};

// Initializes the rendered menu by loading the screen model, configuring its transform and camera, and setting up the terminal light.
// @fnv 0x007fc970
// src: XBOX_RETAIL_PDB 0x007fc970
// pdb: FORenderedMenuRaceSex::Initialize | FORenderedMenuRaceSex.obj | retail, unique string literal, high
// pdb locals: theta, mat2, fzoom, faspectDelta, fradius, pscreen, fr, rot, newcolor, fHeightByWidth, inumlights, pgeom, pcam, mat1, port, UpdateData1, UpdateData2, ud, plight
void xRenderedMenu::Init()
{
    float qahtre;
    m_158 = false;
    m_168 = (double)xg_timer_11f6394.GetSection_00825c00() + xRand() % *xg_i_11db4f8.Setting_Int();
    m_164 = *xg_f_11db4d0.Float_00403e20();
    NiColorA qHXYKT(0.0f, 0.0f, 0.0f, 0.0f);
    if (GetInstance()->GetColor(3, qHXYKT))
        FORenderedMenu_SetTintColor(qHXYKT);
    xAV* qdqWL = 0;
    if (!m_f8.Modelloader_GetReferencedThis())
    {
        qdqWL = xg_loader_11c3b3c->ModelLoader_LoadFile(NiAVObject_GetParent()->Tile_GetMenu()->RaceSexMenu_GetProjectorFile(), 0, true, false, false,
                                                false);
        m_f8.Reset_Class_0066b0d0(qdqWL);
        SwapPlatformLanguageTextures(qdqWL);
    }
    else
    {
        qdqWL = m_f8.Modelloader_GetReferencedThis();
    }
    qdqWL->NiAVObject_SetScale(*xg_f_11db544.Float_00403e20());
    NiTexturingProperty_Map_SetTexture(qdqWL);
    xAV* qSuoDt = qdqWL->GetObjectByName(xFixedStr(s_szScreen));
    SetScreenTexture(0);
    bhkCharacterControllerCinfo_SetAvoidBox(false);
    m_fc.Reset_Class_0066b0d0(0);
    m_104.Reset_Class_0066b0d0(0);
    m_d8.Reset_Class_0066b0d0(qdqWL->GetObjectByName(xFixedStr(s_szSexBtn)));
    m_dc.Reset_Class_0066b0d0(qdqWL->GetObjectByName(xFixedStr(s_szRaceBtn)));
    m_e0.Reset_Class_0066b0d0(qdqWL->GetObjectByName(xFixedStr(s_szFaceBtn)));
    m_e4.Reset_Class_0066b0d0(qdqWL->GetObjectByName(xFixedStr(s_szBodyBtn)));
    m_e8.Reset_Class_0066b0d0(qdqWL->GetObjectByName(xFixedStr(s_szSexGlow)));
    m_ec.Reset_Class_0066b0d0(qdqWL->GetObjectByName(xFixedStr(s_szRaceGlow)));
    m_f0.Reset_Class_0066b0d0(qdqWL->GetObjectByName(xFixedStr(s_szFaceGlow)));
    m_f4.Reset_Class_0066b0d0(qdqWL->GetObjectByName(xFixedStr(s_szBodyGlow)));
    m_150 = 0.0f;
    m_154 = 0.0f;
    LowProcess_SetEssentialDownTimer(0.0f);
    xMat3 qpqRa;
    xMat3 qjXCGmG;
    qpqRa.MakeYRotation(1.57f);
    qjXCGmG.NiMatrix3_MakeZRotation(1.57f);
    qdqWL->NiPointer_NiGeometryData_Destruct(qjXCGmG.Multiply_0043f8d0(qpqRa));
    float qhxpxJd = 0.0f;
    if (GetResistance() == 1 || GetResistance() == 0)
        qhxpxJd = 80.0f;
    else
        qhxpxJd = *xg_f_11db570.Float_00403e20();
    if (!Renderer_GetWidescreen() && !xg_b_11f9426)
        qhxpxJd *= 0.75;
    if (GetResistance() == 1 || GetResistance() == 0)
        qdqWL->SetTranslate_004bc1f0(qhxpxJd, 0.0f, *xg_f_11db5cc.Float_00403e20());
    else
        qdqWL->SetTranslate_004bc1f0(qhxpxJd, *xg_f_11db594.Float_00403e20(), *xg_f_11db5cc.Float_00403e20());
    xUpdateData qsSDDgz(0.0f, false, false);
    qdqWL->NiAVObject_Update(qsSDDgz);
    xCam* qSVM = new xCam();
    NiColorA qrEZrs(0.0f, 1.0f, 1.0f, 0.0f);
    qSVM->SetPortA(qrEZrs);
    xMat3 qbGYp;
    qbGYp.SetElement(0, 0.0f, 0.0f, 1.0f);
    qbGYp.SetElement(1, 1.0f, 0.0f, 0.0f);
    qbGYp.SetElement(2, 0.0f, 1.0f, 0.0f);
    qSVM->NiPointer_NiGeometryData_Destruct(xg_m_11a9448);
    qSVM->NiCamera_SetMinNearPlaneDist(1.0f);
    ::NiFrustum qnuVZg;
    qnuVZg.Init(false);
    qnuVZg.m_fFarPlane = GetWorldSceneGraph()->GetFar();
    qnuVZg.m_fNearPlane = *xg_f_1203144.Float_00403e20();
    qSVM->NiCamera_SetMaxFarNearRatio(qnuVZg.m_fFarPlane / qnuVZg.m_fNearPlane);
    float qvyWyw = (float)(xg_b_11f9426 ? xg_i_11f9434 : Renderer_GetScreenHeight()) / Renderer_GetScreenWidth();
    float qkbsJ = 0.75f;
    qahtre = *xg_f_1203150.Float_00403e20() * 0.01745329238474369 * *xg_f_11db5ec.Float_00403e20();
    qnuVZg.m_fLeftBound = -tan_0057dd70(qahtre) * qkbsJ;
    qnuVZg.m_fRightBound = tan_0057dd70(qahtre) * qkbsJ;
    qnuVZg.m_fBottomBound = -tan_0057dd70(qahtre) * qvyWyw * qkbsJ;
    qnuVZg.m_fTopBound = tan_0057dd70(qahtre) * qvyWyw * qkbsJ;
    qnuVZg.m_bOrthographic = false;
    qSVM->UpdateViewFrustum_00a6faf0(qnuVZg);
    UpdateCameraFrustum(qSVM, *xg_f_11db5ec.Float_00403e20());
    xUpdateData qfTOqo(0.0f, false, false);
    qSVM->NiAVObject_Update(qfTOqo);
    FORenderedMenu_SetCamera(qSVM);
    if (qSuoDt->GetGeom())
        FORenderedMenu_SetScreenGeometry(qSuoDt->GetGeom());
    else if (qSuoDt->GetNode())
        FORenderedMenu_SetScreenGeometry(qSuoDt->GetNode()->NiNode_GetAt(0)->GetGeom());
    NiTexturingProperty_Map_SetTexture(qdqWL);
    SkyObject_GetNiNode()->NiAVObject_RemoveProperty(MagicSystem_CheckEffectFlares());
    SkyObject_GetNiNode()->NiAVObject_AttachProperty(new xAlpha());
    float qzzQr = qdqWL->NiAVObject_GetWorldBound()->BSPerformanceTimer_Start() * 3.0;
    void* qpTd = GetShadowSceneNodeForIndex(1)->AddAllLightsFromNode_Recurse(qdqWL, qzzQr);
    if (!qpTd)
    {
        xLight* PLIGHT = new xLight();
        qdqWL->AttachChildInAvailableSlot(PLIGHT, true);
        PLIGHT->NiAVObject_SetTranslate(xPoint3(0.0f, -50.0f, 0.0f));
        PLIGHT->SetEffectColor(xPoint3(0.75f, 0.75f, 0.75f));
        PLIGHT->NiLight_SetSpecularColor(xPoint3(1000.0f, 0.0f, 0.0f));
        PLIGHT->NiLight_SetDimmer(1.0f);
        xUpdateData UPD3(0.0f, false, false);
        PLIGHT->NiAVObject_Update(UPD3);
        GetShadowSceneNodeForIndex(1)->AddLight(PLIGHT, 0);
        FORenderedMenuRaceSex_InitLight();
    }
    OnMenuOpen();
}

namespace fnv_Draw {

struct RtTexture;
struct RtTarget
{
    RtTexture* BSTextureManager_BorrowRenderedTexture(int iFlags, int a2, int a3, int a4);
    void BSTextureManager_ReturnRenderedTexture();
};
struct RtRenderer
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
    virtual void SetBackgroundColor(const NiColorA& kColor);
    virtual void v044();
    virtual void SetBorderColor(const NiColorA& kColor);
};
RtRenderer* __cdecl NiXenonRenderer_GetRenderer();
RtTarget* __stdcall BSShaderManager_GetTextureManager(void* pkObject);

template <class T> struct RtPtr
{
    T* m_pObject;
    RtPtr(T* pObject);
    ~RtPtr();
    T* Modelloader_GetReferencedThis() const;
    RtPtr& Reset_Class_0066b0d0(T* pObject);
};

struct RtTextureData
{
    void* GetGroup();
};
struct RtTexture : RtTextureData
{
};

struct RtAccum
{
    int unk00[0xc4 / 4];
    RtAccum(int iUnk);
    ~RtAccum();
    void BSCullingProcess_SetAccumulator(RtTexture* apAccumulator);
    void BSCullingProcess_PushCullMode(int aeType);
    void BSCullingProcess_PopCullMode();
};

struct RtSource
{
    RtTexture* RaceSexMenu_GetProjectorFile();
};
RtSource* __cdecl InterfaceManager_GetSingleton();
void __cdecl BSRenderedTexture_StartOffscreen(int aiClearMode, void* apTarget);
void* __cdecl GetShadowSceneNodeForIndex_00450b80(int i);
void __cdecl BSShaderUtil_AccumulateScene(void* apCamera, void* apScene, RtAccum* aCuller);
void __cdecl RenderScene(void* apCamera, RtTexture* apAccumulator, int abUseSPU);
void __cdecl StopOffscreen();

struct RtNode;
struct RenderToTextureImpl
{
    char pad000[0x104];
    RtPtr<RtNode> m_spScene;

    const NiColorA& GetBackTexture();
    void FORenderedMenu_Draw(int apTarget, int aeClearMode, RtTexture* apSwapTarget);
    void FORenderedMenuRaceSex_Draw(int apTarget, int aeClearMode, int apSwapTarget);
};

// Sets a render target and background color, processes m_spScene through render calls, then passes the target to Draw.
// @fnv 0x007fe1f0
// src: XBOX_RETAIL_PDB 0x007fe1f0
// pdb: FORenderedMenuRaceSex::Draw | FORenderedMenuRaceSex.obj | retail, upstream name already matches, high
// pdb params: apTarget, aeClearMode, apSwapTarget
// pdb locals: prevcolor, backcolor, spaccum, bTintBackground, spswap, culler, pr
void RenderToTextureImpl::FORenderedMenuRaceSex_Draw(int apTarget, int aeClearMode, int apSwapTarget)
{
    bool bOverrideTmp = false;
    bOverrideTmp = true;
    RtRenderer* pkRendererY = NiXenonRenderer_GetRenderer();
    RtPtr<RtTexture> spTarget5(BSShaderManager_GetTextureManager(NiXenonRenderer_GetRenderer())->BSTextureManager_BorrowRenderedTexture(0x30, 0, 0, 0));
    NiColorA kKBorder(0.0f, 0.0f, 0.0f, 0.0f);
    NiColorA kBackgroundVal2(0.0f, 0.0f, 0.0f, 0.0f);
    kBackgroundVal2 = GetBackTexture();
    kBackgroundVal2.a = 1.0f;
    if (bOverrideTmp)
        kBackgroundVal2 = NiColorA(0.125f, 0.161f, 0.141f, 1.0f);
    pkRendererY->SetBorderColor(kKBorder);
    pkRendererY->SetBackgroundColor(kBackgroundVal2);
    BSRenderedTexture_StartOffscreen(7, spTarget5.Modelloader_GetReferencedThis()->GetGroup());
    RtAccum kAccumRes(0);
    RtPtr<RtTexture> spSource9(InterfaceManager_GetSingleton()->RaceSexMenu_GetProjectorFile());
    kAccumRes.BSCullingProcess_SetAccumulator(spSource9.Modelloader_GetReferencedThis());
    kAccumRes.BSCullingProcess_PushCullMode(1);
    BSShaderUtil_AccumulateScene(m_spScene.Modelloader_GetReferencedThis(), GetShadowSceneNodeForIndex_00450b80(3), &kAccumRes);
    RenderScene(m_spScene.Modelloader_GetReferencedThis(), spSource9.Modelloader_GetReferencedThis(), 0);
    kAccumRes.BSCullingProcess_PopCullMode();
    kAccumRes.BSCullingProcess_SetAccumulator(0);
    spSource9.Reset_Class_0066b0d0(0);
    StopOffscreen();
    FORenderedMenu_Draw(apTarget, 0, spTarget5.Modelloader_GetReferencedThis());
    BSShaderManager_GetTextureManager(spTarget5.Modelloader_GetReferencedThis())->BSTextureManager_ReturnRenderedTexture();
    spTarget5.Reset_Class_0066b0d0(0);
}
}  // namespace fnv_Draw
