#include "../../include/Setting.h"
// 0x00408d60 returns the setting value at +4 (or a fallback byte for null this).

// fallout_shared/screensplatter.cpp: ScreenSplatter (16 functions)

// ExtraShell_screensplatter: local type (was include/ExtraShell.h, which had no evidence of one real class); its methods are 0x00411ec0 ExtraDataList::CopyList, 0x004127e0 ExtraDataList::CompareList, 0x00418520 ExtraDataList::GetContainerChanges, 0x00418750 ExtraDataList::HasLeveledItem
#include "../../include/ExtraDataList.h"

class OpacityFadeState;
class RefNode;
class RefrShell;

class ExtraShell_screensplatter : public ExtraDataList
{
public:
    ExtraShell_screensplatter();

    int ExtraDataList_GetContainerChanges();
    bool HasLeveledItem();
    short ExtraDataList_GetCount();
    bool ExtraDataList_CompareList(ExtraShell_screensplatter*);
    void ExtraDataList_SetCount(int);
    void ExtraDataList_CopyList(ExtraShell_screensplatter*);
    signed char GetExtraByteValue();
    void ExtraDataList_RemoveHotkey();
    OpacityFadeState* GetOffsetC();
    void RemoveContainerChanges();
    void ExtraDataList_RemoveScript();
    void* ExtraDataList_GetModelSwap();
    RefNode* ExtraDataList_GetDroppedItemList();
    void ExtraDataList_RemoveDroppedItemList();
    void ExtraDataList_SetItemDropper(int a);
    RefrShell* ExtraDataList_GetAshPileRef();
};
#include "../../include/SkyTextureManager.h"
#include "../../include/BSFadeNode.h"
#include "../../include/NiCamera.h"
#include "../../include/GO.h"
#include "../../include/NiFixedString.h"
#include "../../include/AutoMemContext.h"
#include "../../include/NiExtraData.h"
#include "../../include/NiSortAdjustNode.h"
#include "../../include/NiUpdateData.h"
#include "../../include/SettingT_GameSettingCollection_.h"

class DecalCaster;

// pdb: class ScreenSplatter, size 0x1, 0 members
class ScreenSplatter
{
  public:
    static void Init();
    static void Clear();
    static DecalCaster* Activate(float time, bool enabled);
};

class DecalCaster
{
  public:
    unsigned char data[0x3b0];
    static void* operator new(unsigned int size);
    static void operator delete(void*);
    DecalCaster(float value, unsigned int id);
};

unsigned int bhkCollisionFilter_GetNewSystemGroup();
float DecalCaster_GetMaxDecalWidthSmall();
float DecalCaster_GetMaxDecalWidthLarge();

extern unsigned char g_bBloodSplatterEnabled;
extern unsigned int g_uiScreenSplatterCount;
extern NiPointer<NiAVObject> g_spScreenSplatterRootNode;
extern DecalCaster* g_pLargeDecalCaster;
extern DecalCaster* g_pSmallDecalCaster;

#include "../../include/MEM_CONTEXT.h"
union SETTING_VALUE;
class INISettingCollection;
template <class T> class SettingT;



class GraphicsRenderer
{
  public:
    unsigned int GetRenderTargetWidth();
    unsigned int GetRenderTargetHeight();
};
class NiRenderer;
NiRenderer* NiXenonRenderer_GetRenderer();

#include "../../include/NiMemObject.h"





// The shared frustum has the layout but does not declare this constructor.
struct ScreenSplatterFrustum : NiFrustum
{
    ScreenSplatterFrustum(bool enabled);
};

struct ScreenSplatterRawData
{
    float value;
    unsigned int first, second;
};
struct ScreenSplatterRawFrustum
{
    float left, right, top, bottom, nearPlane, farPlane;
    bool ortho;
};
struct ScreenSplatterInitLocals
{
    float aspect;
    ScreenSplatterRawFrustum frustum;
    GraphicsRenderer* renderer;
    ScreenSplatterRawData firstData;
    ScreenSplatterRawData secondData;
};








extern Setting bBloodSplatterEnabled;
extern NiPointer<NiAVObject> g_spScreenSplatterCamera;
extern NiPointer<NiTexture> xTex1;
extern NiPointer<NiTexture> xTex0;
extern NiPointer<NiTexture> xTex2;
extern unsigned char g_bNoSky_011f941e_2;
extern NiPoint3 xg_11a9478_011a9478;
extern char str_DFallout3PlatformsCommonCodeFallout;
extern float kFloat_1p00001;
extern float kFloat_m0p5_0102295c;
extern float kFloat_10000_01022958;
extern float kFloat_0p5_01016248;
extern double kDouble_m0p5;
extern const double kDouble_0p5_01011588;
extern float xScaleX;
extern float xScaleY;
extern unsigned char sBloodSplatterAlpha01OPTFilename;
extern unsigned char sBloodSplatterColor01OPTFilename;
extern unsigned char sBloodSplatterFlare01Filename;

// @fnv 0x004e0540
// src: XBOX_RETAIL_PDB 0x004e0540
// pdb: ScreenSplatter::Init | ScreenSplatter.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext, faspectratio, frustum, prenderer, UpdateData1, UpdateData2
void ScreenSplatter::Init()
{
    AutoMemContext m_uiMemoryContext(static_cast<MEM_CONTEXT>(7), true, &str_DFallout3PlatformsCommonCodeFallout, 181);
    g_bBloodSplatterEnabled = *reinterpret_cast<unsigned char*>(bBloodSplatterEnabled.Bool_00408d60());
    if (g_bBloodSplatterEnabled)
    {
        ScreenSplatterInitLocals initLocals;
        initLocals.renderer = reinterpret_cast<GraphicsRenderer*>(NiXenonRenderer_GetRenderer());
        initLocals.aspect = static_cast<float>(static_cast<double>(initLocals.renderer->GetRenderTargetWidth()) /
                                               initLocals.renderer->GetRenderTargetHeight());

        g_spScreenSplatterCamera = reinterpret_cast<NiAVObject*>(new NiCamera());

        reinterpret_cast<NiAVObject*>(g_spScreenSplatterCamera.operator->())->NiAVObject_SetTranslate(NiPoint3(0.0f, 0.0f, kFloat_1p00001));

        reinterpret_cast<NiUpdateData*>(&initLocals.firstData)->NiUpdateData::NiUpdateData(0.0f, 0, 0);
        reinterpret_cast<NiNode*>(g_spScreenSplatterCamera.operator->())
            ->Update(*reinterpret_cast<const NiUpdateData*>(&initLocals.firstData));

        reinterpret_cast<NiCamera*>(g_spScreenSplatterCamera.operator->())->AimAt(NiPoint3::ZERO, xg_11a9478_011a9478);

        reinterpret_cast<ScreenSplatterFrustum*>(&initLocals.frustum)->ScreenSplatterFrustum::ScreenSplatterFrustum(false);
        initLocals.frustum.ortho = false;
        initLocals.frustum.top = kFloat_0p5_01016248;
        initLocals.frustum.bottom = kFloat_m0p5_0102295c;
        initLocals.frustum.left = static_cast<float>(initLocals.aspect * kDouble_m0p5);
        initLocals.frustum.right = static_cast<float>(initLocals.aspect * kDouble_0p5_01011588);
        initLocals.frustum.farPlane = kFloat_10000_01022958;
        initLocals.frustum.nearPlane = 1.0f;
        reinterpret_cast<NiCamera*>(g_spScreenSplatterCamera.operator->())
            ->UpdateViewFrustum(*reinterpret_cast<NiFrustum*>(&initLocals.frustum));

        reinterpret_cast<NiUpdateData*>(&initLocals.secondData)->NiUpdateData::NiUpdateData(0.0f, 0, 0);
        reinterpret_cast<NiNode*>(g_spScreenSplatterCamera.operator->())
            ->Update(*reinterpret_cast<const NiUpdateData*>(&initLocals.secondData));
        xScaleX = initLocals.frustum.right;
        xScaleY = initLocals.frustum.top;

        g_spScreenSplatterRootNode = reinterpret_cast<NiAVObject*>(new NiSortAdjustNode(0));
        g_uiScreenSplatterCount = 0;

        SkyTextureManager::LoadTextureInBackground(
            &xTex0, reinterpret_cast<SettingT_GameSettingCollection_*>(&sBloodSplatterAlpha01OPTFilename)->String());
        SkyTextureManager::LoadTextureInBackground(
            &xTex1, reinterpret_cast<SettingT_GameSettingCollection_*>(&sBloodSplatterColor01OPTFilename)->String());
        if (g_bNoSky_011f941e_2)
        {
            SkyTextureManager::LoadTextureInBackground(
                &xTex2, reinterpret_cast<SettingT_GameSettingCollection_*>(&sBloodSplatterFlare01Filename)->String());
        }
    }
}

// If g_bBloodSplatterEnabled is set, calls RemoveAllChildren on the NiNode from g_spScreenSplatterRootNode and clears g_uiScreenSplatterCount.
// @fnv 0x004e0870
// src: XBOX_RETAIL_PDB 0x004e0870
// pdb: ScreenSplatter::Clear | ScreenSplatter.obj | retail, upstream name already matches, high
void ScreenSplatter::Clear()
{
    if (g_bBloodSplatterEnabled)
    {
        reinterpret_cast<NiNode*>(g_spScreenSplatterRootNode.operator->())->NiNode_RemoveAllChildren();
        g_uiScreenSplatterCount = 0;
    }
}

// @fnv 0x00622a70
// src: XBOX_DEBUG_PDB 0x00622a70
// pdb: DecalCaster::GetInstance | DecalCaster.obj | debug, call graph, medium
// pdb params: afDecalRadius, abCreate
DecalCaster* ScreenSplatter::Activate(float time, bool enabled)
{
    if (time > DecalCaster_GetMaxDecalWidthSmall())
    {
        if (!g_pLargeDecalCaster && enabled)
            g_pLargeDecalCaster = new DecalCaster(DecalCaster_GetMaxDecalWidthLarge(), bhkCollisionFilter_GetNewSystemGroup());
        return g_pLargeDecalCaster;
    }
    else
    {
        if (!g_pSmallDecalCaster && enabled)
            g_pSmallDecalCaster = new DecalCaster(DecalCaster_GetMaxDecalWidthSmall(), bhkCollisionFilter_GetNewSystemGroup());
        return g_pSmallDecalCaster;
    }
}


extern NiFixedString* g_pScreenSplatterDataTag;

// The former BSFadeNode stand-in is a four-byte fixed string, not a scene node.
// Allocates the fixed string "SPD" and stores it in g_pScreenSplatterDataTag.
// @fnv 0x004e0050
// src: XBOX_RETAIL_PDB 0x004e0050
// pdb: BSSplatterExtraData::InitSDM | ScreenSplatter.obj | retail, call graph, high
void BSSplatterExtraData_InitSDM()
{
    g_pScreenSplatterDataTag = ::new NiFixedString("SPD");
}

// @fnv 0x004e0320
// src: XBOX_PDB 0x004e0320
NiFixedString* BSSplatterExtraData_Tag()
{
    return g_pScreenSplatterDataTag;
}

struct NiObject_GlobalObject;
extern NiObject_GlobalObject BSSplatterExtraData_ms_RTTI;

struct GetSplatterExtraDataRTTI_Class
{
    NiObject_GlobalObject* GetGlobalObject();
};

// @fnv 0x004e0530
// src: GUESS 0x004e0530 (confidence: high)
NiObject_GlobalObject* __thiscall GetSplatterExtraDataRTTI_Class::GetGlobalObject()
{
    return &BSSplatterExtraData_ms_RTTI;
}

// @fnv 0x00622ba0
// src: XBOX_PDB 0x00622ba0
float DecalCaster_GetMaxDecalWidthSmall()
{
    return 32.0f;
}

extern "C" const float kFloat_256_01032adc;

// @fnv 0x00622bb0
// src: XBOX_PDB 0x00622bb0
float DecalCaster_GetMaxDecalWidthLarge()
{
    return kFloat_256_01032adc;
}

// Calls NiFixedString_ScalarDtor_004b9900(1) on g_pScreenSplatterDataTag if non-null, then sets g_pScreenSplatterDataTag to null.
// @fnv 0x004e00d0
// src: XBOX_RETAIL_PDB 0x004e00d0
// pdb: BSSplatterExtraData::KillSDM | ScreenSplatter.obj | retail, object-file run extension, high
void BSSplatterExtraData_KillSDM()
{
    NiFixedString* b;
    {
        NiFixedString* a = g_pScreenSplatterDataTag;
        b = a;
    }
    (b ? b->NiFixedString_ScalarDtor(1) : 0);
    g_pScreenSplatterDataTag = 0;
}

// @fnv 0x004e0800
// src: XBOX_RETAIL_PDB 0x004e0800
// pdb: ScreenSplatter::Shutdown | ScreenSplatter.obj | retail, object-file gap fill, high
// pdb locals: i
void ScreenSplatter_Shutdown()
{
    if (g_bBloodSplatterEnabled)
    {
        ((NiNode*)((GO*)&g_spScreenSplatterRootNode)->operator unsigned int())->NiNode_RemoveAllChildren();
        ((GO*)&g_spScreenSplatterRootNode)->operator=(0);
        ((GO*)&g_spScreenSplatterCamera)->operator=(0);
    }
    g_bBloodSplatterEnabled = 0;
    for (int i = 0; i < 3; ++i)
        ((GO*)((char*)&xTex1 + i * 4))->operator=(0);
}

void __cdecl CallWithParam(int);
struct DeleteDecalCaster_Dummy
{
    void DestroyAllPointCollector();
    void* DeleteDecalCaster(unsigned int flags);
};
// Calls DestroyAllPointCollector, then if bit 0 of flags is set calls CallWithParam with this, and returns this.
// @fnv 0x00622c50
// src: GUESS 0x00622c50 (confidence: medium)
// pdb: DecalCaster::DecalCaster | DecalCaster.obj | retail, object-file run extension, low
// pdb note: debug build links it to DecalCaster::`scalar deleting destructor'
// pdb params: afRadius, aiGroup
void* DeleteDecalCaster_Dummy::DeleteDecalCaster(unsigned int flags)
{
    DestroyAllPointCollector();
    if (flags & 1)
        CallWithParam((int)this);
    return this;
}

struct IntSetting
{
    int* Setting_Int();
};
struct FloatSetting
{
    float* Float_00403e20();
};
extern IntSetting iBloodSplatterMaxCount;
extern FloatSetting fBloodSplatterDuration;
unsigned int SpanIndex_0042f5a0(unsigned int, unsigned int);
struct Params
{
    float a, b, c;
    unsigned int d;
};
struct BSSplatterExtraData : NiMemObject
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    BSSplatterExtraData(const Params&);
    unsigned int GetTargetList();
};
struct ObjectProxy
{
    void SetExtraDataName(BSSplatterExtraData*);
    void AssignFixedString(const NiFixedString&);
};
ObjectProxy* CreateScatterShapes(unsigned int);
void BSShaderBloodSplatterProperty_SetFadeSourceRecurse(ObjectProxy*, unsigned int);
struct RootProxy
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1c();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual void unk2c();
    virtual void unk30();
    virtual void unk34();
    virtual void unk38();
    virtual void unk3c();
    virtual void unk40();
    virtual void unk44();
    virtual void unk48();
    virtual void unk4c();
    virtual void unk50();
    virtual void unk54();
    virtual void unk58();
    virtual void unk5c();
    virtual void unk60();
    virtual void unk64();
    virtual void unk68();
    virtual void unk6c();
    virtual void unk70();
    virtual void unk74();
    virtual void unk78();
    virtual void unk7c();
    virtual void unk80();
    virtual void unk84();
    virtual void unk88();
    virtual void unk8c();
    virtual void unk90();
    virtual void unk94();
    virtual void unk98();
    virtual void unk9c();
    virtual void unka0();
    virtual void unka4();
    virtual void unka8();
    virtual void unkac();
    virtual void unkb0();
    virtual void unkb4();
    virtual void unkb8();
    virtual void unkbc();
    virtual void unkc0();
    virtual void unkc4();
    virtual void unkc8();
    virtual void unkcc();
    virtual void unkd0();
    virtual void unkd4();
    virtual void unkd8();
    virtual void Attach(ObjectProxy*, bool);
    void NiAVObject_Update(const NiUpdateData&);
};
// If screen splatter is enabled, allocates a splatter proxy for the requested amount, attaches it to the root, and updates it.
// @fnv 0x004e0330
// src: XBOX_RETAIL_PDB 0x004e0330
// pdb: ScreenSplatter::Activate | ScreenSplatter.obj | retail, upstream name already matches, high
// pdb params: auiCount, afDuration, aeType
// pdb locals: uicount, splatterData, UpdateData, pnode, ped
void ScreenSplatter_Activate(unsigned int requested, float time)
{
    if (g_bBloodSplatterEnabled)
    {
        unsigned int p = SpanIndex_0042f5a0(requested, *iBloodSplatterMaxCount.Setting_Int() - g_uiScreenSplatterCount);
        if (p > 0)
        {
            ObjectProxy* a = CreateScatterShapes(p);
            g_uiScreenSplatterCount += p;
            Params s;
            s.c = 1.0f;
            s.a = 0.0f;
            if (time > 0.0)
                s.b = time;
            else
                s.b = *fBloodSplatterDuration.Float_00403e20();
            s.d = p;
            BSSplatterExtraData* h = new BSSplatterExtraData(s);
            a->SetExtraDataName(h);
            a->AssignFixedString(NiFixedString("ScreenSplatterRoot"));
            ((RootProxy*)g_spScreenSplatterRootNode.operator->())->Attach(a, true);
            BSShaderBloodSplatterProperty_SetFadeSourceRecurse(a, h->GetTargetList());
            NiUpdateData i(0.0f, false, false);
            ((RootProxy*)g_spScreenSplatterRootNode.operator->())->NiAVObject_Update(i);
        }
    }
}

struct OpacityFadeState
{
    float age;
    float life;
    float alpha;
    unsigned int count;
};
struct ObjShell
{
    ExtraShell_screensplatter* NiObjectNET_GetExtraData(NiFixedString*);
    void NiAVObject_Update(const NiUpdateData&);
};
struct RootCalls
{
    unsigned int GetArrayCount();
    NiAVObject* NiNode_GetAt(unsigned int);
};
struct SplatterRoot : RootProxy
{
    virtual void SlotA();
    virtual void SlotB();
    virtual void SlotC();
    virtual void SlotD();
    virtual NiAVObject* DetachAt(unsigned int);
};
struct TimeGlobal
{
    float BSPerformanceTimer_Start();
};
extern TimeGlobal g_timeGlobal;
struct SettingF
{
    float* Float_00403e20();
};
extern SettingF fBloodSplatterFlareOffsetScale;
extern SettingF fBloodSplatterFlareMult;
extern SettingF fBloodSplatterFadeStart;
extern unsigned int g_uiScreenSplatterCount;
float __cdecl LinearInterpolate(float, float, float, float, float);
float __cdecl BSMIN(float, float);
void __cdecl BSShaderBloodSplatter_SetFlareOffsetScale(float);
void __cdecl BSShaderBloodSplatter_SetFlareMult(float);
void __cdecl BSShaderBloodSplatter_SetGlobalAlpha(float);
float __cdecl BSShaderBloodSplatter_GetGlobalAlpha();

// Advances each splatter child's age by elapsed time, detaches expired ones and decrements g_uiScreenSplatterCount, fades alpha, updates nodes, and ramps splash5 toward 1.
// @fnv 0x004e0110
// src: XBOX_RETAIL_PDB 0x004e0110
// pdb: ScreenSplatter::Update | ScreenSplatter.obj | retail, upstream name already matches, high
// pdb locals: ui, fglobalAlpha, uichildCount, felapsedtime, pchild, splatterData, ped, UpdateData
void ScreenSplatter_Update()
{
    if (g_bBloodSplatterEnabled)
    {
        float elapsed_2;
        unsigned int count;
        float splash5;
        count = ((RootCalls*)g_spScreenSplatterRootNode.operator->())->GetArrayCount();
        elapsed_2 = g_timeGlobal.BSPerformanceTimer_Start();
        for (unsigned int i5 = 0; i5 < count; i5++)
        {
            NiAVObject* child4 = ((RootCalls*)g_spScreenSplatterRootNode.operator->())->NiNode_GetAt(i5);
            if (child4)
            {
                ExtraShell_screensplatter* extra4 = ((ObjShell*)child4)->NiObjectNET_GetExtraData(BSSplatterExtraData_Tag());
                OpacityFadeState* data = extra4->GetOffsetC();
                data->age += elapsed_2;
                if (data->age >= data->life)
                {
                    g_uiScreenSplatterCount -= data->count;
                    ((SplatterRoot*)g_spScreenSplatterRootNode.operator->())->DetachAt(i5);
                }
                else
                {
                    if (data->age / data->life >= *fBloodSplatterFadeStart.Float_00403e20())
                        data->alpha = 1.0f - LinearInterpolate(0.0f, 1.0f, *fBloodSplatterFadeStart.Float_00403e20() * data->life,
                                                               data->life, data->age);
                    NiUpdateData updateDataA(data->age, true, false);
                    ((ObjShell*)child4)->NiAVObject_Update(updateDataA);
                }
            }
        }
        BSShaderBloodSplatter_SetFlareOffsetScale(*fBloodSplatterFlareOffsetScale.Float_00403e20());
        BSShaderBloodSplatter_SetFlareMult(*fBloodSplatterFlareMult.Float_00403e20());
        splash5 = BSShaderBloodSplatter_GetGlobalAlpha();
        if (splash5 < 1.0)
        {
            splash5 += elapsed_2 / 0.4;
            splash5 = BSMIN(1.0f, splash5);
            BSShaderBloodSplatter_SetGlobalAlpha(splash5);
        }
    }
}

// Constructor-like thiscall with one stack arg: calls a base routine with the
// result of a global getter, stores the class vtable pointer, copies a
// 16-byte value from the argument into the member at +0x0c and returns this.

extern char BSSplatterExtraData_vtable[];

struct BSSplatterExtraData_quad
{
    unsigned int a, b, c, d;
};

struct NiExtraData_base
{
    void NiExtraData_Construct(void* node);
};

struct BSSplatterExtraData_View : NiExtraData_base
{
    void* m_pVTable;
    unsigned int m_04;
    unsigned int m_08;
    BSSplatterExtraData_quad m_0c;

    BSSplatterExtraData_View* BSSplatterExtraData_Construct(const BSSplatterExtraData_quad* value);
};

// Sets the vtable, copies the given quad into m_0c, and returns this after calling NiExtraData_Construct on BSSplatterExtraData_Tag().
// @fnv 0x004e04e0
// src: XBOX_RETAIL_PDB 0x004e04e0
// pdb: BSSplatterExtraData::BSSplatterExtraData | ScreenSplatter.obj | retail, call graph, medium
// pdb params: aSplatterData
BSSplatterExtraData_View* BSSplatterExtraData_View::BSSplatterExtraData_Construct(const BSSplatterExtraData_quad* pQuad)
{
    NiExtraData_Construct(BSSplatterExtraData_Tag());
    m_pVTable = (void*)BSSplatterExtraData_vtable;
    m_0c = *pQuad;
    return this;
}

// If g_pLargeDecalCaster and g_pSmallDecalCaster are set, calls DeleteDecalCaster(1) on each, then clears both globals.
// @fnv 0x00622bc0
// src: XBOX_RETAIL_PDB 0x00622bc0
// pdb: DecalCaster::ClearInstance | DecalCaster.obj | retail, upstream name already matches, high
void DecalCaster_ClearInstance()
{
    if (g_pLargeDecalCaster)
    {
        DecalCaster* a = g_pLargeDecalCaster;
        DecalCaster* b5 = a;
        b5 ? ((DeleteDecalCaster_Dummy*)b5)->DeleteDecalCaster(1) : 0;
    }
    g_pLargeDecalCaster = 0;
    if (g_pSmallDecalCaster)
    {
        DecalCaster* c = g_pSmallDecalCaster;
        DecalCaster* d = c;
        d ? ((DeleteDecalCaster_Dummy*)d)->DeleteDecalCaster(1) : 0;
    }
    g_pSmallDecalCaster = 0;
}

class hkpAllCdPointCollector_View
{
  public:
    hkpAllCdPointCollector_View();
    ~hkpAllCdPointCollector_View();
};

class Init_Class_00633c90
{
  public:
    Init_Class_00633c90(int iCount);
    ~Init_Class_00633c90();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

namespace ScreenSplatterImpl {
class DecalCaster : public hkpAllCdPointCollector_View
{
  public:
    static void operator delete(void*);

  private:
  public:
    DecalCaster(float value, unsigned int id);

    void DecalCaster_Init(float value, unsigned int aiGroup);

    int unk000, unk004, unk008, unk00C, unk010, unk014, unk018, unk01C, unk020, unk024, unk028, unk02C;
    int unk030, unk034, unk038, unk03C, unk040, unk044, unk048, unk04C, unk050, unk054, unk058, unk05C;
    int unk060, unk064, unk068, unk06C, unk070, unk074, unk078, unk07C, unk080, unk084, unk088, unk08C;
    int unk090, unk094, unk098, unk09C, unk0A0, unk0A4, unk0A8, unk0AC, unk0B0, unk0B4, unk0B8, unk0BC;
    int unk0C0, unk0C4, unk0C8, unk0CC, unk0D0, unk0D4, unk0D8, unk0DC, unk0E0, unk0E4, unk0E8, unk0EC;
    int unk0F0, unk0F4, unk0F8, unk0FC, unk100, unk104, unk108, unk10C, unk110, unk114, unk118, unk11C;
    int unk120, unk124, unk128, unk12C, unk130, unk134, unk138, unk13C, unk140, unk144, unk148, unk14C;
    int unk150, unk154, unk158, unk15C, unk160, unk164, unk168, unk16C, unk170, unk174, unk178, unk17C;
    int unk180, unk184, unk188, unk18C, unk190, unk194, unk198, unk19C, unk1A0, unk1A4, unk1A8, unk1AC;
    int unk1B0, unk1B4, unk1B8, unk1BC, unk1C0, unk1C4, unk1C8, unk1CC, unk1D0, unk1D4, unk1D8, unk1DC;
    int unk1E0, unk1E4, unk1E8, unk1EC, unk1F0, unk1F4, unk1F8, unk1FC, unk200, unk204, unk208, unk20C;
    int unk210, unk214, unk218, unk21C, unk220, unk224, unk228, unk22C, unk230, unk234, unk238, unk23C;
    int unk240, unk244, unk248, unk24C, unk250, unk254, unk258, unk25C, unk260, unk264, unk268, unk26C;
    int unk270, unk274, unk278, unk27C, unk280, unk284, unk288, unk28C, unk290, unk294, unk298, unk29C;
    int unk2A0, unk2A4, unk2A8, unk2AC, unk2B0, unk2B4, unk2B8, unk2BC, unk2C0, unk2C4, unk2C8, unk2CC;
    int unk2D0, unk2D4, unk2D8, unk2DC, unk2E0, unk2E4, unk2E8, unk2EC, unk2F0, unk2F4, unk2F8, unk2FC;
    int unk300, unk304, unk308, unk30C, unk310, unk314, unk318, unk31C, unk320, unk324, unk328, unk32C;
    int unk330, unk334, unk338, unk33C, unk340, unk344, unk348, unk34C, unk350, unk354, unk358, unk35C;
    int unk360, unk364, unk368, unk36C, unk370, unk374, unk378, unk37C, unk380, unk384, unk388, unk38C;
    int unk390, unk394, unk398, unk39C;
    Init_Class_00633c90 m_kSplatters;
};

// Initializes m_kSplatters, then calls Init with value and id.
// @fnv 0x00622c80
// src: GUESS 0x00622c80 (confidence: medium)
DecalCaster::DecalCaster(float value, unsigned int id) : m_kSplatters(0)
{
    DecalCaster_Init(value, id);
}
}
