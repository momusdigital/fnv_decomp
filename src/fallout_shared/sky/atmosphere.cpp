#include "../../../include/Atmosphere.h"
#include "../../../include/BSFaceGenAnimationData.h"
#include "../../../include/BSFaceGenNiNode.h"
#include "../../../include/BSMultiBoundRoom.h"
#include "../../../include/NiCamera.h"
#include "../../../include/NiPoint3.h"


// src/fallout_shared/sky/atmosphere.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/sky/atmosphere.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

void __cdecl _Deallocate(void* p);

// @fnv 0x00633160
// src: EXE 0x00633160
// pdb: Atmosphere::`scalar deleting destructor' | Atmosphere.obj | retail, vtable slot, high
void* __fastcall ScalarDeletingDestructor(Atmosphere* pAtmosphere, void*, unsigned int flags)
{
    pAtmosphere->Atmosphere_Destruct();
    if (flags & 1)
        _Deallocate(pAtmosphere);
    return pAtmosphere;
}

// @fnv 0x00633190
// src: XBOX_RETAIL_PDB 0x00633190
// pdb: Atmosphere::~Atmosphere | Atmosphere.obj | retail, upstream name already matches, high
Atmosphere::~Atmosphere()
{
    spFog = (NiFogProperty*)0;
    spAtmosphere = (NiNode*)0;
    spSkyQuad = (NiNode*)0;
    spSkyQuadNode = (NiNode*)0;
}

void __cdecl AtmoFree(void* pvMem);

// Hide the inherited unsized delete so constructor unwinding uses the game's
// sized node deallocation call. The shared NiNode supplies the complete layout.
struct AtmosphereModelNode : NiNode
{
    AtmosphereModelNode(unsigned short iChildren);
    static void operator delete(void* pvMem, unsigned int)
    {
        AtmoFree(pvMem);
    }
};

struct AtmoObject;

struct AtmoPropertyList
{
    void* NiAVObject_GetTranslate();
};
struct AtmoShaderMgr
{
    AtmoPropertyList* BSSceneGraph_GetCameraRoot();
};
AtmoShaderMgr* __cdecl Main_GetWorldSceneGraph();
void __cdecl SkyShader_CreateSkyQuad(NiPointer<NiNode>* aspTriShape);
void __cdecl SetFogProperty(int iUnk, NiFogProperty* pkFog);
void __cdecl Warning_005b5e40(const char* pFormat, ...);
extern unsigned char g_bNoSky;
extern char g_kNiNodeRTTI_renderTriShapeRTTI[];
bool __cdecl NiObject_IsKindOf(void* pkRTTI, AtmoObject* pkObject);

struct AtmoObject
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual int IsGeometry();
    NiNode* NiNode_GetAtChecked(int i);
};

struct AtmoStream
{
    char unk000[0x5cc];
    AtmoStream();
    ~AtmoStream();
    bool BSStream_Load(const char* apFileName, int apFile);
};

struct AtmoLoadedModel
{
    int unk00[4];
    AtmoLoadedModel(const char* apFilename, AtmoStream* apStream, int abPrepareObject, int abFaceGenModel);
    ~AtmoLoadedModel();
    AtmoObject* NiObjectNET_GetControllers();
};

// @fnv 0x00633260
// src: XBOX_RETAIL_PDB 0x00633260
// pdb: Atmosphere::Initialize | Atmosphere.obj | retail, unique string literal, high
// pdb params: apSkyRoot, apFog
// pdb locals: stream, model, ptrishape, pnode, pobj
void Atmosphere::SetAtmosphere(NiNode* apSkyRoot, NiFogProperty* apFog)
{
    CreateSortAdjustNode(apSkyRoot);
    if (!g_bNoSky)
    {
        SkyShader_CreateSkyQuad(&spSkyQuad);
        spSkyQuad->NiAVObject_SetSelectiveUpdate(true);
        spSkyQuad->NiAVObject_SetTranslate((const NiPoint3*)Main_GetWorldSceneGraph()->BSSceneGraph_GetCameraRoot()->NiAVObject_GetTranslate());
        spSkyQuadNode = new AtmosphereModelNode(0);
        spSkyQuadNode->NiAVObject_SetSelectiveUpdate(true);
        spSkyQuadNode->AttachChildInAvailableSlot((NiAVObject*)spSkyQuad.operator->(), true);
        spRoot->AttachChildInAvailableSlot((NiAVObject*)spSkyQuadNode.operator->(), true);
    }

    AtmoStream kStream;
    if (kStream.BSStream_Load("Meshes\\Sky\\Atmosphere.nif", 0))
    {
        AtmoLoadedModel kModel_("Meshes\\Sky\\Atmosphere.nif", &kStream, 0, 0);
        AtmoObject* pkFirstVal2 = kModel_.NiObjectNET_GetControllers();
        NiNode* pkMeshRes = 0;
        AtmoObject* pkObjectOut = kModel_.NiObjectNET_GetControllers();
        if (pkObjectOut)
        {
            if (pkObjectOut->IsGeometry())
                pkMeshRes = pkObjectOut->NiNode_GetAtChecked(0);
            else if (NiObject_IsKindOf(g_kNiNodeRTTI_renderTriShapeRTTI, pkObjectOut))
                pkMeshRes = (NiNode*)pkObjectOut;
        }
        if (!pkMeshRes)
        {
            Warning_005b5e40("Cannot load the atmosphere model.");
            return;
        }
        spAtmosphere = pkMeshRes;
        spAtmosphere->NiAVObject_SetSelectiveUpdate(true);
        spRoot->AttachChildInAvailableSlot((NiAVObject*)spAtmosphere.operator->(), true);
    }
    spFog = apFog;
    SetFogProperty(0, apFog);
}

namespace fnv_Update {
struct Param
{
    float a;
    float b;
    float c;
    float d;
    Param* Floats__4_Class(float a0, float a1, float a2, float a3);
};
struct Light
{
    float unk00;
    float unk04;
    float unk08;
    float unk0c;
};
struct NiFogProperty_SetFogColor_Class
{
    void NiFogProperty_SetFogColor(const NiPoint3* v);
};
struct BSFogProperty_SetWaterDistance_Class : NiFogProperty_SetFogColor_Class
{
    void BSFogProperty_SetWaterDistance(float a, float b);
};
struct BSFogProperty_SetFogHeight_Class : BSFogProperty_SetWaterDistance_Class
{
    void BSFogProperty_SetFogHeight(float a);
};
struct BSFogProperty_SetWaterColor_Class : BSFogProperty_SetFogHeight_Class
{
    void BSFogProperty_SetWaterColor(const NiPoint3& v);
};
struct Fog : BSFogProperty_SetWaterColor_Class
{
    void NiAlphaProperty_SetAlphaBlending(bool b);
    void BSFogProperty_SetDistance(float a, float b);
    void FOHUDEffectManager_SetBlurIntensityHUD(float a);
};
struct Node : BSMultiBoundRoom
{
    float GetFieldE4Float();
    int Sky_GetMode();
    NiPoint3* GetExtraPartList();
    NiPoint3* GetLightData();
    NiPoint3* GetTESReputationList();
    NiPoint3* GetRankDataList_005a8080();
    Light* TESAmmo_GetAmmoEffectList();
    float GetFieldE8Float();
};
struct Probe
{
    int GetParentCell_008d6f30_2();
    float TESObjectREFR_GetRelevantWaterHeight();
};
struct Info
{
    float unk00;
    float unk04;
    float unk08;
};
// This object supplies a camera, not face-generation animation data.
struct AtmosphereSceneGraph
{
    NiCamera* GetCamera();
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
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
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
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual float v40();
};
extern Probe* g_thePlayer_011dea3c_2;
extern Param g_kColorA_011ff8e0;
extern Param g_kColorB_011ff8f0;
extern Param g_kColorC_011ff900;
extern unsigned char g_bNoSky_011f941e_2;
extern float fSunlightDimmer_011f9190;
Fog* __cdecl BSShaderManager_GetFogProperty(int a0);
void __cdecl SetFogProperty(int a0, Fog* a1);
AtmosphereSceneGraph* __cdecl Main_GetWorldSceneGraph();
void* __fastcall BSSceneGraph_GetCameraRoot(AtmosphereSceneGraph* w);
Info* __fastcall NiAVObject_GetWorldTranslate(void* p);
}  // namespace fnv_Update

// Refreshes the fog reference and positions, and syncs the camera frustum far plane.
// @fnv 0x006335d0
// src: XBOX_RETAIL_PDB 0x006335d0
// pdb: Atmosphere::Update | Atmosphere.obj | retail, vtable slot, high
// pdb params: apSky, afSecondsPassed
// pdb locals: pfFogDistances, fheight, ffar, pcam, kfrustum
void Atmosphere::UpdateAtmosphere(Sky* apSky, float afSecondsPassed)
{
    using namespace fnv_Update;
    float len;
    {
        float p3;
        Light* p1;
        {
            NiCamera* u;
            {
                float farv;
                {
                    NiFrustum tmp;
                    {
                        Param pData;
                        {
                            Param light;
                            Param p0;
                            {
                                Param k;
                                {
                                    Param p4;
                                    Param t;
                                    {
                                        // ScaleTo writes all components; avoid a default-constructor call.
                                        float pNode[3];

                                        if (!apSky)
                                            return;
                                        if (BSShaderManager_GetFogProperty(0) != reinterpret_cast<Fog*>(spFog.operator->()))
                                            SetFogProperty(0, reinterpret_cast<Fog*>(spFog.operator->()));
                                        TESForm_ScalarDeletingDestructor(apSky, afSecondsPassed);
                                        if (reinterpret_cast<Node*>(apSky)->Sky_GetMode() == 3 || 2 == reinterpret_cast<Node*>(apSky)->Sky_GetMode())
                                        {
                                            if (!(spAtmosphere.operator->()))
                                                return;
                                            if (g_thePlayer_011dea3c_2 != 0 && g_thePlayer_011dea3c_2->GetParentCell_008d6f30_2() &&
                                                NiAVObject_GetWorldTranslate(BSSceneGraph_GetCameraRoot(fnv_Update::Main_GetWorldSceneGraph()))->unk08 <
                                                    g_thePlayer_011dea3c_2->TESObjectREFR_GetRelevantWaterHeight())
                                            {
                                                g_kColorA_011ff8e0 = *pData.Floats__4_Class(reinterpret_cast<Node*>(apSky)->GetExtraPartList()->x,
                                                                                   reinterpret_cast<Node*>(apSky)->GetExtraPartList()->y,
                                                                                   reinterpret_cast<Node*>(apSky)->GetExtraPartList()->z, 1.0f);
                                                g_kColorB_011ff8f0 =
                                                    *p0.Floats__4_Class(reinterpret_cast<Node*>(apSky)->GetExtraPartList()->x, reinterpret_cast<Node*>(apSky)->GetExtraPartList()->y,
                                                                     reinterpret_cast<Node*>(apSky)->GetExtraPartList()->z, 1.0f);
                                                g_kColorC_011ff900 = *light.Floats__4_Class(reinterpret_cast<Node*>(apSky)->GetExtraPartList()->x,
                                                                                   reinterpret_cast<Node*>(apSky)->GetExtraPartList()->y,
                                                                                   reinterpret_cast<Node*>(apSky)->GetExtraPartList()->z, 1.0);
                                            }
                                            else
                                            {
                                                g_kColorA_011ff8e0 =
                                                    *k.Floats__4_Class(reinterpret_cast<Node*>(apSky)->GetLightData()->x, reinterpret_cast<Node*>(apSky)->GetLightData()->y,
                                                                    reinterpret_cast<Node*>(apSky)->GetLightData()->z, 1.0);
                                                g_kColorB_011ff8f0 =
                                                    *p4.Floats__4_Class(reinterpret_cast<Node*>(apSky)->GetTESReputationList()->x, reinterpret_cast<Node*>(apSky)->GetTESReputationList()->y,
                                                                     reinterpret_cast<Node*>(apSky)->GetTESReputationList()->z, 1.0);
                                                g_kColorC_011ff900 =
                                                    *t.Floats__4_Class(reinterpret_cast<Node*>(apSky)->GetRankDataList_005a8080()->x, reinterpret_cast<Node*>(apSky)->GetRankDataList_005a8080()->y,
                                                                    reinterpret_cast<Node*>(apSky)->GetRankDataList_005a8080()->z, 1.0f);
                                            }
                                        }
                                        if (0 != reinterpret_cast<Fog*>(spFog.operator->()))
                                        {
                                            p1 = reinterpret_cast<Node*>(apSky)->TESAmmo_GetAmmoEffectList();
                                            reinterpret_cast<Fog*>(spFog.operator->())->NiAlphaProperty_SetAlphaBlending(p1->unk04 > p1->unk00);
                                            if (bUpdateFogDistance)
                                            {
                                                reinterpret_cast<Fog*>(spFog.operator->())->BSFogProperty_SetDistance(p1->unk00, p1->unk04);
                                                reinterpret_cast<Fog*>(spFog.operator->())->FOHUDEffectManager_SetBlurIntensityHUD(reinterpret_cast<Node*>(apSky)->GetFieldE8Float());
                                            }
                                            if (!(g_bNoSky_011f941e_2))
                                            {
                                                p3 = fSunlightDimmer_011f9190 / 3.75f;
                                                reinterpret_cast<Fog*>(spFog.operator->())->NiFogProperty_SetFogColor(
                                                    reinterpret_cast<Node*>(apSky)->GetExtraPartList()->ScaleTo(reinterpret_cast<NiPoint3*>(pNode), p3));
                                            }
                                            else
                                            {
                                                reinterpret_cast<Fog*>(spFog.operator->())->NiFogProperty_SetFogColor(reinterpret_cast<Node*>(apSky)->GetExtraPartList());
                                            }
                                            len = reinterpret_cast<Node*>(apSky)->GetFieldE4Float();
                                            reinterpret_cast<Fog*>(spFog.operator->())->BSFogProperty_SetFogHeight(reinterpret_cast<Node*>(apSky)->GetFieldE4Float());
                                            reinterpret_cast<Fog*>(spFog.operator->())->BSFogProperty_SetWaterDistance(p1->unk08, p1->unk0c);
                                            reinterpret_cast<Fog*>(spFog.operator->())->BSFogProperty_SetWaterColor(*(NiPoint3*)reinterpret_cast<Node*>(apSky)->TESCombatStyle_GetAdvancedData());
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (bUpdateFogDistance)
                    {
                        u = 0;
                        farv = fnv_Update::Main_GetWorldSceneGraph()->v40();
                        u = fnv_Update::Main_GetWorldSceneGraph()->GetCamera();
                        if (0 != u)
                        {
                            tmp = u->GetViewFrustum();
                            if (farv != tmp.m_fFarPlane)
                            {
                                tmp.m_fFarPlane = farv;
                                u->NiCamera_SetMaxFarNearRatio(farv / tmp.m_fNearPlane);
                                u->UpdateViewFrustum_00a6faf0(tmp);
                            }
                        }
                    }
                }
            }
        }
    }
}

struct SkyObject_SkyObject
{
    SkyObject_SkyObject();
    ~SkyObject_SkyObject();
    virtual void vf();
};

struct ConstructClouds_ElemA
{
    void* m_pObject;
    ConstructClouds_ElemA();
    ~ConstructClouds_ElemA();
};

struct ConstructClouds_ElemB
{
    int unk0;
    int unk4;
    int unk8;
    ConstructClouds_ElemB();
};

struct Clouds : SkyObject_SkyObject
{
    int unk04;
    ConstructClouds_ElemA m_kPointA[4];
    ConstructClouds_ElemA m_kPointB[4];
    ConstructClouds_ElemB m_iThirdValue[4];
    unsigned short m_58;
    unsigned char m_5a;

    void Clouds_ZeroGeo();
    void Clouds_ClearTransTextures();
    Clouds();
    virtual void vf();
};

// Initializes the object: clears m_58, calls ZeroGeo and ClearTransTextures, then sets m_5a to 0.
// @fnv 0x00633cc0
// src: GUESS 0x00633cc0 (confidence: medium)
// pdb: Clouds::Clouds | Clouds.obj | debug, object-file run extension, low
Clouds::Clouds() : m_58(0)
{
    Clouds_ZeroGeo();
    Clouds_ClearTransTextures();
    m_5a = 0;
}
