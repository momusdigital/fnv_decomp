#include "../../include/SettingT.h"
#include "../../include/NiFrustum.h"
// fallout_shared/screencustomsplatter.cpp: ScreenCustomSplatter, BSPortal, BSCustomSplatterExtraData (15 functions)

#include "../../include/NiFixedString.h"
#include "../../include/NiRTTI.h"
#include "../../include/NiExtraData.h"
#include "../../include/BSFadeNode.h"
#include "../../include/AutoMemContext.h"
#include "../../include/BSCustomSplatterExtraData.h"
#include "../../include/NiUpdateData.h"
#include "../../include/NiCamera.h"
#include "../../include/NiFrustum.h"
#include "../../include/BSPortal.h"
#include "../../include/SkyTextureManager.h"

#include "../../include/SettingT_GameSettingCollection_.h"
class PortalEntry
{
  public:
    void BSMasterParticleSystem_ResetSystems();
};
// pdb: class ScreenCustomSplatter, size 0x1, 0 members
class ScreenCustomSplatter
{
  public:
    static void Clear();
    static void Init();
};
// These allocations use the original sized exception-cleanup entry point.
class SplatterNode : public NiNode
{
  public:
    SplatterNode(unsigned short arraySize);
    static void operator delete(void*, unsigned int);
};
extern unsigned int g_uiCustomSplatterCount;
extern unsigned char g_bCustomSplatterEnabled, g_bCustomSplatterFadeByTime;
extern float g_fCustomSplatterFadeStart;
extern NiPointer<NiNode> g_spSplatterRoot_011c7810;
extern NiPointer<NiTexture> g_spDebrisNormalMap_011c7804, g_spDebrisTexture, g_spDebrisShadowTexture;
extern SettingT_GameSettingCollection_ sBloodSplatterColor01OPTFilename, sBloodSplatterAlpha01OPTFilename, sBloodSplatterFlare01Filename;
extern bool g_bNoSky_011f941e_2;

#include "../../include/MEM_CONTEXT.h"
class INISettingCollection;
using ::SettingT;
class NiRenderer;
class GraphicsRenderer
{
  public:
    unsigned int GetRenderTargetWidth();
    unsigned int GetRenderTargetHeight();
};
NiRenderer* NiXenonRenderer_GetRenderer();
extern SettingT<INISettingCollection> bCustomSplatterEnabled;
extern NiPointer<NiNode> g_spCustomSplatterCamera;
extern SettingT_GameSettingCollection_ fBloodSplatterFadeStart;
extern NiPoint3 xg_11a9478_011a9478;
extern float kFloat_1p00001, kFloat_0p5_01016248, kFloat_m0p5_0102295c, kFloat_10000_01022958, g_fDebrisRangeX, g_fDebrisRangeY;
extern double kDouble_m0p5, kDouble_0p5_01011588;

// Releases each non-null portal entry; this is not the complete BSPortal destructor.
// @fnv 0x00c50930
// src: XBOX_DEBUG_PDB 0x00c50930
// pdb: BSParticleSystemManager::ClearAllParticles | BSParticleSystemManager.obj | debug, object-file gap fill, medium
// pdb locals: isize, i, pkChild, pmasterPSys
void __fastcall ClearPortalEntries(BSPortal* portal)
{
    unsigned int count = portal->entries.count;
    for (unsigned int uiIndex = 0; uiIndex < count; uiIndex++)
    {
        PortalEntry* value;
        PortalEntry* slot;
        PortalEntry*& entry = portal->entries.data[uiIndex];
        slot = entry;
        value = slot;
        if (value)
            value->BSMasterParticleSystem_ResetSystems();
    }
}
// @fnv 0x004defb0
// src: XBOX_RETAIL_PDB 0x004defb0
// pdb: ScreenCustomSplatter::Clear | ScreenCustomSplatter.obj | retail, upstream name already matches, high
void ScreenCustomSplatter::Clear()
{
    if (g_bCustomSplatterEnabled)
    {
        g_spSplatterRoot_011c7810->NiNode_RemoveAllChildren();
        g_uiCustomSplatterCount = 0;
        g_fCustomSplatterFadeStart = 0.0f;
        g_bCustomSplatterFadeByTime = 0;
        SkyTextureManager::LoadTextureInBackground(&g_spDebrisTexture, sBloodSplatterAlpha01OPTFilename.String());
        SkyTextureManager::LoadTextureInBackground(&g_spDebrisNormalMap_011c7804, sBloodSplatterColor01OPTFilename.String());
        if (g_bNoSky_011f941e_2)
            SkyTextureManager::LoadTextureInBackground(&g_spDebrisShadowTexture, sBloodSplatterFlare01Filename.String());
    }
}
// @fnv 0x004deb30
// src: XBOX_RETAIL_PDB 0x004deb30
// pdb: ScreenCustomSplatter::Init | ScreenCustomSplatter.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext, faspectratio, frustum, prenderer, UpdateData1, UpdateData2
void ScreenCustomSplatter::Init()
{
    AutoMemContext mem(MEM_CONTEXT_MEM_CONTEXT_EFFECTS_OVERHEAD, true,
                       "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\ScreenCustomSplatter.cpp", 189);
    g_bCustomSplatterEnabled = bCustomSplatterEnabled.Bool()[0];
    if (g_bCustomSplatterEnabled)
    {
        GraphicsRenderer* renderer = reinterpret_cast<GraphicsRenderer*>(NiXenonRenderer_GetRenderer());
        float fAspect = (float)renderer->GetRenderTargetWidth() / (float)renderer->GetRenderTargetHeight();
        reinterpret_cast<NiPointer<NiAVObject>&>(g_spCustomSplatterCamera) = new NiCamera;
        g_spCustomSplatterCamera->NiAVObject_SetTranslate(NiPoint3(0.0f, 0.0f, kFloat_1p00001));
        NiUpdateData update1(0.0f, false, false);
        g_spCustomSplatterCamera->Update(update1);
        reinterpret_cast<NiCamera*>(g_spCustomSplatterCamera.operator->())->AimAt(NiPoint3::ZERO, xg_11a9478_011a9478);
        NiFrustum frustum;
        frustum.Init(false);
        frustum.ortho = false;
        frustum.top = kFloat_0p5_01016248;
        frustum.bottom = kFloat_m0p5_0102295c;
        frustum.left = (float)(fAspect * kDouble_m0p5);
        frustum.right = (float)(fAspect * kDouble_0p5_01011588);
        frustum.farPlane = kFloat_10000_01022958;
        frustum.nearPlane = 1.0f;
        reinterpret_cast<NiCamera*>(g_spCustomSplatterCamera.operator->())->UpdateViewFrustum(frustum);
        NiUpdateData update2(0.0f, false, false);
        g_spCustomSplatterCamera->Update(update2);
        g_fDebrisRangeX = frustum.right;
        g_fDebrisRangeY = frustum.top;
        g_fCustomSplatterFadeStart = fBloodSplatterFadeStart.Float()->f;
        g_bCustomSplatterFadeByTime = 0;
        reinterpret_cast<NiPointer<NiAVObject>&>(g_spSplatterRoot_011c7810) = new SplatterNode(0);
        g_uiCustomSplatterCount = 0;
        SkyTextureManager::LoadTextureInBackground(&g_spDebrisTexture, sBloodSplatterAlpha01OPTFilename.String());
        SkyTextureManager::LoadTextureInBackground(&g_spDebrisNormalMap_011c7804, sBloodSplatterColor01OPTFilename.String());
        if (g_bNoSky_011f941e_2)
            SkyTextureManager::LoadTextureInBackground(&g_spDebrisShadowTexture, sBloodSplatterFlare01Filename.String());
    }
}

extern NiFixedString* g_pCustomSplatterNodeTag;
// Allocates the "CSD" extra-data key and stores it in g_pCustomSplatterNodeTag.
// @fnv 0x004de580
// src: XBOX_RETAIL_PDB 0x004de580
// pdb: BSCustomSplatterExtraData::InitSDM | ScreenCustomSplatter.obj | retail, call graph, medium
void CreateCSDFadeNode()
{
    g_pCustomSplatterNodeTag = new NiFixedString("CSD");
}

// @fnv 0x004de890
// src: COMMUNITY 0x004de890
NiFixedString* BSCustomSplatterExtraData_GetTag()
{
    return g_pCustomSplatterNodeTag;
}

extern float g_fFlareOffsetScale;

// @fnv 0x004de8a0
// src: COMMUNITY 0x004de8a0
void BSShaderBloodSplatter_SetFlareOffsetScale(float value)
{
    g_fFlareOffsetScale = value;
}

extern float g_fBloodSplatterAlphaScale;

// @fnv 0x004de8b0
// src: COMMUNITY 0x004de8b0
void BSShaderBloodSplatter_SetFlareMult(float value)
{
    g_fBloodSplatterAlphaScale = value;
}

extern float g_fBloodSplatterConstantScale;

// @fnv 0x004de8c0
// src: COMMUNITY 0x004de8c0
void BSShaderBloodSplatter_SetGlobalAlpha(float f)
{
    g_fBloodSplatterConstantScale = f;
}

extern float g_fBloodSplatterConstantScale;

// @fnv 0x004de8d0
// src: COMMUNITY 0x004de8d0
float BSShaderBloodSplatter_GetGlobalAlpha()
{
    return g_fBloodSplatterConstantScale;
}

extern NiRTTI BSCustomSplatterExtraData_ms_RTTI;

// @fnv 0x004dead0
const NiRTTI* BSCustomSplatterExtraData::GetRTTI() const
{
    return &BSCustomSplatterExtraData_ms_RTTI;
}

// @fnv 0x004deb10
// src: XBOX_DEBUG_PDB 0x004deb10
// pdb: BSSplatterExtraData::~BSSplatterExtraData | ScreenSplatter.obj | debug, call graph, medium
void BSCustomSplatterExtraData::BSSplatterExtraData_Destruct()
{
    NiExtraData_Destruct_00a7b300();
}

// @fnv 0x004dea80
// src: XBOX_RETAIL_PDB 0x004dea80
// pdb: BSCustomSplatterExtraData::BSCustomSplatterExtraData | ScreenCustomSplatter.obj | retail, upstream name already matches, high
// pdb params: aSplatterData
BSCustomSplatterExtraData::BSCustomSplatterExtraData(SplatterWordsView* aSplatterData) : NiExtraData(*BSCustomSplatterExtraData_GetTag())
{
    SplatterData = *aSplatterData;
}

void __cdecl _delete(void*, unsigned int);
// @fnv 0x004deae0
// src: EXE 0x004deae0
// pdb: BSSplatterExtraData::`scalar deleting destructor' | ScreenSplatter.obj | retail, vtable slot, high
// pdb params: this
void* BSCustomSplatterExtraData::DestroyIfFlagged(unsigned int flags)
{
    BSSplatterExtraData_Destruct();
    if (flags & 1)
        _delete(this, 0x1c);
    return this;
}

struct OpacityFadeState
{
    float elapsed;
    float duration;
    float opacity;
    unsigned int count;
};
struct TimeGlobal
{
    float BSPerformanceTimer_Start();
};
extern TimeGlobal g_timeGlobal_011f6394_2;
extern SettingT_GameSettingCollection_ fBloodSplatterFlareOffsetScale, fBloodSplatterFlareMult;
float LinearInterpolate(float, float, float, float, float);
float BSMIN(float, float);

// Advances each splatter child's elapsed time, removes expired ones, updates opacity and NiUpdateData, then advances the fade value toward 1.
// @fnv 0x004de600
// src: XBOX_RETAIL_PDB 0x004de600
// pdb: ScreenCustomSplatter::Update | ScreenCustomSplatter.obj | retail, upstream name already matches, high
// pdb locals: ui, fglobalAlpha, uichildCount, felapsedtime, pchild, splatterData, ped, UpdateData, fComputedFadePct
void ScreenCustomSplatter_Update()
{
    if (g_bCustomSplatterEnabled)
    {
        unsigned int uiChildCount = reinterpret_cast<NiNode*>(g_spSplatterRoot_011c7810.operator->())->GetArrayCount();
        float elapsed = g_timeGlobal_011f6394_2.BSPerformanceTimer_Start();
        for (unsigned int index = 0; index < uiChildCount; ++index)
        {
            NiAVObject* child = static_cast<NiAVObject*>(
                reinterpret_cast<NiNode*>(g_spSplatterRoot_011c7810.operator->())->NiNode_GetAt(index));
            if (child)
            {
                BSCustomSplatterExtraData* extra = static_cast<BSCustomSplatterExtraData*>(
                    child->NiObjectNET_GetExtraData(*BSCustomSplatterExtraData_GetTag()));
                OpacityFadeState* data = extra->GetOffsetC();
                data->elapsed += elapsed;
                if (data->elapsed >= data->duration)
                {
                    g_uiCustomSplatterCount -= data->count;
                    reinterpret_cast<NiNode*>(g_spSplatterRoot_011c7810.operator->())->RemoveNthObject(index);
                }
                else
                {
                    if (!g_bCustomSplatterFadeByTime && data->elapsed / data->duration >= g_fCustomSplatterFadeStart)
                    {
                        data->opacity = 1.0f - LinearInterpolate(0.0f, 1.0f, fBloodSplatterFadeStart.Float()->f * data->duration,
                                                                 data->duration, data->elapsed);
                    }
                    else if (g_bCustomSplatterFadeByTime && data->elapsed >= data->duration - g_fCustomSplatterFadeStart)
                    {
                        float fFadeFraction = (data->duration - g_fCustomSplatterFadeStart) / data->duration;
                        data->opacity = 1.0f - LinearInterpolate(0.0f, 1.0f, fFadeFraction * data->duration,
                                                                 data->duration, data->elapsed);
                    }
                    NiUpdateData updateData(data->elapsed, true, false);
                    child->Update(updateData);
                }
            }
        }
        BSShaderBloodSplatter_SetFlareOffsetScale(fBloodSplatterFlareOffsetScale.Float()->f);
        BSShaderBloodSplatter_SetFlareMult(fBloodSplatterFlareMult.Float()->f);
        float fade = BSShaderBloodSplatter_GetGlobalAlpha();
        if (fade < 1.0)
        {
            fade += elapsed / 0.4;
            fade = BSMIN(1.0f, fade);
            BSShaderBloodSplatter_SetGlobalAlpha(fade);
        }
    }
}


struct SplatterParams
{
    float fStart;
    float fAlpha;
    float fScale;
    unsigned int ItemUpdateArray;
};

struct SplatterGeometry
{
    bool AddExtraData(BSCustomSplatterExtraData* pData);
    void SetName(const NiFixedString& kName);
};

struct SplatterRoot
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void AttachChildInAvailableSlot(SplatterGeometry* pChild, bool abFirstAvailableSlot);
    void Update(NiUpdateData& kData);
};

extern NiPointer<SplatterRoot> g_spSplatterRoot;
extern SettingT_GameSettingCollection_ g_fSplatterDefaultAlpha;

SplatterGeometry* CreateDebrisNode(unsigned int ItemUpdateArray, float fSizeMin, float fSizeMax);
void BSShaderBloodSplatterProperty_SetFadeSourceRecurse(SplatterGeometry* apObject, void* apfAlphaSource);

// @fnv 0x004de8e0
// src: XBOX_RETAIL_PDB 0x004de8e0
// pdb: ScreenCustomSplatter::Activate | ScreenCustomSplatter.obj | retail, upstream name already matches, high
// pdb params: auiCount, afDuration, aeType, fSplatScale, fOpacityScale
// pdb locals: uicount, splatterData, UpdateData, pnode, ped
void ScreenCustomSplatter_Activate(unsigned int auiCount, float afDuration, int aeType, float fSplatScale, float fOpacityScale)
{
    if (g_bCustomSplatterEnabled)
    {
        unsigned int uiNum_2 = auiCount;
        if (uiNum_2 > 0)
        {
            SplatterGeometry* pGeom = CreateDebrisNode(uiNum_2, fSplatScale, fOpacityScale);
            g_uiCustomSplatterCount += uiNum_2;
            SplatterParams kParams2;
            kParams2.fScale = 1.0f;
            kParams2.fStart = 0.0f;
            if (afDuration > 0.0)
            {
                kParams2.fAlpha = afDuration;
            }
            else
            {
                kParams2.fAlpha = g_fSplatterDefaultAlpha.Float()->f;
            }
            kParams2.ItemUpdateArray = uiNum_2;
            BSCustomSplatterExtraData* pExtraData = new BSCustomSplatterExtraData(reinterpret_cast<SplatterWordsView*>(&kParams2));
            pGeom->AddExtraData(pExtraData);
            pGeom->SetName(NiFixedString("ScreenSplatterRoot"));
            g_spSplatterRoot->AttachChildInAvailableSlot(pGeom, true);
            BSShaderBloodSplatterProperty_SetFadeSourceRecurse(pGeom, pExtraData->GetList());
            NiUpdateData kUpdate(0.0f, false, false);
            g_spSplatterRoot->Update(kUpdate);
        }
    }
}
