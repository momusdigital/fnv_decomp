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
    bool ExtraDataList_HasLeveledItem();
    short ExtraDataList_GetCount();
    bool ExtraDataList_CompareList(ExtraShell_screensplatter*);
    void ExtraDataList_SetCount(int);
    void ExtraDataList_CopyList(ExtraShell_screensplatter*);
    signed char GetExtraByteValue();
    void ExtraDataList_RemoveHotkey();
    OpacityFadeState* GetOffsetC();
    void ExtraDataList_RemoveContainerChanges();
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

class DecalCaster_View2;

// pdb: class ScreenSplatter, size 0x1, 0 members
class ScreenSplatter
{
  public:
    static void Init();
    static void Clear();
    static DecalCaster_View2* Activate(float time, bool enabled);
};

class DecalCaster_View2 // src: XBOX_RETAIL_PDB 0x8242f2f8 (old: FUN_00622c80)
{
  public:
    unsigned char data[0x3b0];
    static void* operator new(unsigned int size);
    static void operator delete(void*);
    DecalCaster_View2(float value, unsigned int id);
};

unsigned int bhkCollisionFilter_GetNewSystemGroup();
float DecalCaster_GetMaxDecalWidthSmall();
float DecalCaster_GetMaxDecalWidthLarge();

extern unsigned char DAT_011c7834;
extern unsigned int DAT_011c7828;
extern NiPointer<NiAVObject> DAT_011c786c;
extern DecalCaster_View2* DAT_011cc200;
extern DecalCaster_View2* DAT_011cc1fc;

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








extern Setting bBloodSplatterEnabled; // src: XBOX_RETAIL_PDB 0x82fffa98 (old: DAT_011c784c)
extern NiPointer<NiAVObject> ScreenSplatter_spCamera; // src: XBOX_RETAIL_PDB 0x83067984 (confidence: medium) (old: DAT_011c7840)
extern NiPointer<NiTexture> ScreenSplatter_spTextures; // src: XBOX_RETAIL_PDB 0x83067994 (confidence: medium) (old: DAT_011c7860)
extern NiPointer<NiTexture> DAT_011c7864;
extern NiPointer<NiTexture> DAT_011c7868;
extern unsigned char BSShaderManager_bHDR; // src: XBOX_RETAIL_PDB 0x83034b89 (old: DAT_011f941e)
extern NiPoint3 NiPoint3_UNIT_Y; // src: XBOX_RETAIL_PDB 0x83043abc (old: DAT_011a9478)
extern char DAT_01022ab8;
extern float DAT_01022960;
extern float DAT_0102295c;
extern float DAT_01022958;
extern float DAT_01016248;
extern double DAT_01011598;
extern const double runtimeInitializationDouble1;
extern float xScaleX;
extern float xScaleY;
extern unsigned char sBloodSplatterAlpha01OPTFilename; // src: XBOX_RETAIL_PDB 0x83017c18 (old: DAT_011ce918)
extern unsigned char sBloodSplatterColor01OPTFilename; // src: XBOX_RETAIL_PDB 0x83017c24 (old: DAT_011ce284)
extern unsigned char sBloodSplatterFlare01Filename; // src: XBOX_RETAIL_PDB 0x83017c30 (old: DAT_011cede8)

// @fnv 0x004e0540
// pdb: ScreenSplatter::Init | ScreenSplatter.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext, faspectratio, frustum, prenderer, UpdateData1, UpdateData2
void ScreenSplatter::Init()
{
    AutoMemContext m_uiMemoryContext(static_cast<MEM_CONTEXT>(7), true, &DAT_01022ab8, 181);
    DAT_011c7834 = *reinterpret_cast<unsigned char*>(bBloodSplatterEnabled.Setting_Bool());
    if (DAT_011c7834)
    {
        ScreenSplatterInitLocals initLocals;
        initLocals.renderer = reinterpret_cast<GraphicsRenderer*>(NiXenonRenderer_GetRenderer());
        initLocals.aspect = static_cast<float>(static_cast<double>(initLocals.renderer->GetRenderTargetWidth()) /
                                               initLocals.renderer->GetRenderTargetHeight());

        ScreenSplatter_spCamera = reinterpret_cast<NiAVObject*>(new NiCamera());

        reinterpret_cast<NiAVObject*>(ScreenSplatter_spCamera.operator->())->NiAVObject_SetTranslate(NiPoint3(0.0f, 0.0f, DAT_01022960));

        reinterpret_cast<NiUpdateData*>(&initLocals.firstData)->NiUpdateData::NiUpdateData(0.0f, 0, 0);
        reinterpret_cast<NiNode*>(ScreenSplatter_spCamera.operator->())
            ->Update(*reinterpret_cast<const NiUpdateData*>(&initLocals.firstData));

        reinterpret_cast<NiCamera*>(ScreenSplatter_spCamera.operator->())->AimAt(NiPoint3::ZERO, NiPoint3_UNIT_Y);

        reinterpret_cast<ScreenSplatterFrustum*>(&initLocals.frustum)->ScreenSplatterFrustum::ScreenSplatterFrustum(false);
        initLocals.frustum.ortho = false;
        initLocals.frustum.top = DAT_01016248;
        initLocals.frustum.bottom = DAT_0102295c;
        initLocals.frustum.left = static_cast<float>(initLocals.aspect * DAT_01011598);
        initLocals.frustum.right = static_cast<float>(initLocals.aspect * runtimeInitializationDouble1);
        initLocals.frustum.farPlane = DAT_01022958;
        initLocals.frustum.nearPlane = 1.0f;
        reinterpret_cast<NiCamera*>(ScreenSplatter_spCamera.operator->())
            ->UpdateViewFrustum(*reinterpret_cast<NiFrustum*>(&initLocals.frustum));

        reinterpret_cast<NiUpdateData*>(&initLocals.secondData)->NiUpdateData::NiUpdateData(0.0f, 0, 0);
        reinterpret_cast<NiNode*>(ScreenSplatter_spCamera.operator->())
            ->Update(*reinterpret_cast<const NiUpdateData*>(&initLocals.secondData));
        xScaleX = initLocals.frustum.right;
        xScaleY = initLocals.frustum.top;

        DAT_011c786c = reinterpret_cast<NiAVObject*>(new NiSortAdjustNode(0));
        DAT_011c7828 = 0;

        SkyTextureManager::LoadTextureInBackground(
            &DAT_011c7864, reinterpret_cast<SettingT_GameSettingCollection_*>(&sBloodSplatterAlpha01OPTFilename)->String());
        SkyTextureManager::LoadTextureInBackground(
            &ScreenSplatter_spTextures, reinterpret_cast<SettingT_GameSettingCollection_*>(&sBloodSplatterColor01OPTFilename)->String());
        if (BSShaderManager_bHDR)
        {
            SkyTextureManager::LoadTextureInBackground(
                &DAT_011c7868, reinterpret_cast<SettingT_GameSettingCollection_*>(&sBloodSplatterFlare01Filename)->String());
        }
    }
}

// If DAT_011c7834 is set, calls FUN_004def90 on the NiNode from DAT_011c786c and clears DAT_011c7828.
// @fnv 0x004e0870
// pdb: ScreenSplatter::Clear | ScreenSplatter.obj | retail, upstream name already matches, high
void ScreenSplatter::Clear()
{
    if (DAT_011c7834)
    {
        reinterpret_cast<NiNode*>(DAT_011c786c.operator->())->NiNode_RemoveAllChildren();
        DAT_011c7828 = 0;
    }
}

// @fnv 0x00622a70
// pdb: DecalCaster::GetInstance | DecalCaster.obj | debug, call graph, medium
// pdb params: afDecalRadius, abCreate
DecalCaster_View2* ScreenSplatter::Activate(float time, bool enabled)
{
    if (time > DecalCaster_GetMaxDecalWidthSmall())
    {
        if (!DAT_011cc200 && enabled)
            DAT_011cc200 = new DecalCaster_View2(DecalCaster_GetMaxDecalWidthLarge(), bhkCollisionFilter_GetNewSystemGroup());
        return DAT_011cc200;
    }
    else
    {
        if (!DAT_011cc1fc && enabled)
            DAT_011cc1fc = new DecalCaster_View2(DecalCaster_GetMaxDecalWidthSmall(), bhkCollisionFilter_GetNewSystemGroup());
        return DAT_011cc1fc;
    }
}


extern NiFixedString* BSSplatterExtraData_pTag; // src: XBOX_RETAIL_PDB 0x83067950 (old: DAT_011c7830)

// The former BSFadeNode stand-in is a four-byte fixed string, not a scene node.
// Allocates the fixed string "SPD" and stores it in BSSplatterExtraData_pTag.
// @fnv 0x004e0050
// src: XBOX_RETAIL_PDB 0x004e0050
// pdb: BSSplatterExtraData::InitSDM | ScreenSplatter.obj | retail, call graph, high
void BSSplatterExtraData_InitSDM()
{
    BSSplatterExtraData_pTag = ::new NiFixedString("SPD");
}

// @fnv 0x004e0320
// src: XBOX_PDB 0x004e0320
NiFixedString* BSSplatterExtraData_Tag()
{
    return BSSplatterExtraData_pTag;
}

struct NiRTTI_View;
extern NiRTTI_View BSSplatterExtraData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83067988 (old: g_011c7844)

struct FUN_004e0530_shell
{
    NiRTTI_View* GetGlobalObject();
};

// @fnv 0x004e0530
NiRTTI_View* __thiscall FUN_004e0530_shell::GetGlobalObject()
{
    return &BSSplatterExtraData_ms_RTTI;
}

// @fnv 0x00622ba0
// src: XBOX_PDB 0x00622ba0
float DecalCaster_GetMaxDecalWidthSmall()
{
    return 32.0f;
}

extern "C" const float runtimeFloatSettingDefault38;

// @fnv 0x00622bb0
// src: XBOX_PDB 0x00622bb0
float DecalCaster_GetMaxDecalWidthLarge()
{
    return runtimeFloatSettingDefault38;
}

// Calls FUN_004b9900(1) on BSSplatterExtraData_pTag if non-null, then sets BSSplatterExtraData_pTag to null.
// @fnv 0x004e00d0
// src: XBOX_RETAIL_PDB 0x004e00d0
// pdb: BSSplatterExtraData::KillSDM | ScreenSplatter.obj | retail, object-file run extension, high
void BSSplatterExtraData_KillSDM()
{
    NiFixedString* b;
    {
        NiFixedString* a = BSSplatterExtraData_pTag;
        b = a;
    }
    (b ? b->NiFixedString_ScalarDtor(1) : 0);
    BSSplatterExtraData_pTag = 0;
}

// @fnv 0x004e0800
// src: XBOX_RETAIL_PDB 0x004e0800
// pdb: ScreenSplatter::Shutdown | ScreenSplatter.obj | retail, object-file gap fill, high
// pdb locals: i
void ScreenSplatter_Shutdown()
{
    if (DAT_011c7834)
    {
        ((NiNode*)((GO*)&DAT_011c786c)->operator unsigned int())->NiNode_RemoveAllChildren();
        ((GO*)&DAT_011c786c)->operator=(0);
        ((GO*)&ScreenSplatter_spCamera)->operator=(0);
    }
    DAT_011c7834 = 0;
    for (int i = 0; i < 3; ++i)
        ((GO*)((char*)&ScreenSplatter_spTextures + i * 4))->operator=(0);
}

void __cdecl CallWithParam(int);
struct DecalCaster_View // src: XBOX_DEBUG_PDB 0x8280d6d0 (old: Dummy00622c50)
{
    void DecalCaster_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls DecalCaster_Destructor, then if bit 0 of flags is set calls CallWithParam with this, and returns this.
// @fnv 0x00622c50
// src: XBOX_DEBUG_PDB 0x8280d6d0
// pdb: DecalCaster::DecalCaster | DecalCaster.obj | retail, object-file run extension, low
// pdb note: debug build links it to DecalCaster::`scalar deleting destructor'
// pdb params: afRadius, aiGroup
void* DecalCaster_View::ScalarDeletingDestructor(unsigned int flags)
{
    DecalCaster_Destructor();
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
    float* Setting_Float_2();
};
extern IntSetting iBloodSplatterMaxCount; // src: XBOX_RETAIL_PDB 0x83017c0c (old: DAT_011cf2b8)
extern FloatSetting DAT_011cfd4c;
unsigned int FUN_0042f5a0(unsigned int, unsigned int);
struct Params
{
    float a, b, c;
    unsigned int d;
};
struct BSSplatterExtraData : NiMemObject // src: XBOX_RETAIL_PDB 0x823116d8 (old: FUN_004e04e0)
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    BSSplatterExtraData(const Params&);
    unsigned int FUN_007d6bb0();
};
struct ObjectProxy
{
    void SetExtraDataName(BSSplatterExtraData*);
    void AssignFixedString(const NiFixedString&);
};
ObjectProxy* ScreenSplatter_CreateGeometry(unsigned int);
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
// src: XBOX_PDB 0x004e0330
// pdb: ScreenSplatter::Activate | ScreenSplatter.obj | retail, upstream name already matches, high
// pdb params: auiCount, afDuration, aeType
// pdb locals: uicount, splatterData, UpdateData, pnode, ped
void ScreenSplatter_Activate(unsigned int requested, float time)
{
    if (DAT_011c7834)
    {
        unsigned int p = FUN_0042f5a0(requested, *iBloodSplatterMaxCount.Setting_Int() - DAT_011c7828);
        if (p > 0)
        {
            ObjectProxy* a = ScreenSplatter_CreateGeometry(p);
            DAT_011c7828 += p;
            Params s;
            s.c = 1.0f;
            s.a = 0.0f;
            if (time > 0.0)
                s.b = time;
            else
                s.b = *DAT_011cfd4c.Setting_Float_2();
            s.d = p;
            BSSplatterExtraData* h = new BSSplatterExtraData(s);
            a->SetExtraDataName(h);
            a->AssignFixedString(NiFixedString("ScreenSplatterRoot"));
            ((RootProxy*)DAT_011c786c.operator->())->Attach(a, true);
            BSShaderBloodSplatterProperty_SetFadeSourceRecurse(a, h->FUN_007d6bb0());
            NiUpdateData i(0.0f, false, false);
            ((RootProxy*)DAT_011c786c.operator->())->NiAVObject_Update(i);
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
    unsigned int NiNode_GetArrayCount();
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
    float FUN_0084d030();
};
extern TimeGlobal g_timeGlobal;
struct SettingF
{
    float* Setting_Float_2();
};
extern SettingF fBloodSplatterFlareOffsetScale; // src: XBOX_RETAIL_PDB 0x83017be8 (old: DAT_011ceeb4)
extern SettingF fBloodSplatterFlareMult; // src: XBOX_RETAIL_PDB 0x83017c00 (old: DAT_011cf6a8)
extern SettingF fBloodSplatterFadeStart; // src: XBOX_RETAIL_PDB 0x83017b88 (old: DAT_011cfc2c)
extern unsigned int DAT_011c7828;
float __cdecl LinearInterpolate(float, float, float, float, float);
float __cdecl BSMIN(float, float);
void __cdecl BSShaderBloodSplatter_SetFlareOffsetScale(float);
void __cdecl BSShaderBloodSplatter_SetFlareMult(float);
void __cdecl BSShaderBloodSplatter_SetGlobalAlpha(float);
float __cdecl BSShaderBloodSplatter_GetGlobalAlpha();

// Advances each splatter child's age by elapsed time, detaches expired ones and decrements DAT_011c7828, fades alpha, updates nodes, and ramps splash5 toward 1.
// @fnv 0x004e0110
// src: COMMUNITY 0x004e0110
// pdb: ScreenSplatter::Update | ScreenSplatter.obj | retail, upstream name already matches, high
// pdb locals: ui, fglobalAlpha, uichildCount, felapsedtime, pchild, splatterData, ped, UpdateData
void ScreenSplatter_Update()
{
    if (DAT_011c7834)
    {
        float elapsed_2;
        unsigned int count;
        float splash5;
        count = ((RootCalls*)DAT_011c786c.operator->())->NiNode_GetArrayCount();
        elapsed_2 = g_timeGlobal.FUN_0084d030();
        for (unsigned int i5 = 0; i5 < count; i5++)
        {
            NiAVObject* child4 = ((RootCalls*)DAT_011c786c.operator->())->NiNode_GetAt(i5);
            if (child4)
            {
                ExtraShell_screensplatter* extra4 = ((ObjShell*)child4)->NiObjectNET_GetExtraData(BSSplatterExtraData_Tag());
                OpacityFadeState* data = extra4->GetOffsetC();
                data->age += elapsed_2;
                if (data->age >= data->life)
                {
                    DAT_011c7828 -= data->count;
                    ((SplatterRoot*)DAT_011c786c.operator->())->DetachAt(i5);
                }
                else
                {
                    if (data->age / data->life >= *fBloodSplatterFadeStart.Setting_Float_2())
                        data->alpha = 1.0f - LinearInterpolate(0.0f, 1.0f, *fBloodSplatterFadeStart.Setting_Float_2() * data->life,
                                                               data->life, data->age);
                    NiUpdateData updateDataA(data->age, true, false);
                    ((ObjShell*)child4)->NiAVObject_Update(updateDataA);
                }
            }
        }
        BSShaderBloodSplatter_SetFlareOffsetScale(*fBloodSplatterFlareOffsetScale.Setting_Float_2());
        BSShaderBloodSplatter_SetFlareMult(*fBloodSplatterFlareMult.Setting_Float_2());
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

extern char BSSplatterExtraData_vftable[]; // src: EXE 0x01022a24 (old: DAT_01022a24)

struct FUN_004e04e0_quad
{
    unsigned int a, b, c, d;
};

struct NiExtraData_View8 // src: XBOX_RETAIL_PDB 0x82c0e978 (old: FUN_004e04e0_base)
{
    void NiExtraData_Constructor_2(void* node);
};

struct BSSplatterExtraData_View : NiExtraData_View8 // src: XBOX_RETAIL_PDB 0x823116d8 (old: FUN_004e04e0_cls)
{
    void* m_pVTable;
    unsigned int m_04;
    unsigned int m_08;
    FUN_004e04e0_quad m_0c;

    BSSplatterExtraData_View* BSSplatterExtraData_Constructor(const FUN_004e04e0_quad* value);
};

// Sets the vtable, copies the given quad into m_0c, and returns this after calling NiExtraData_Constructor_2 on FUN_004e0320().
// @fnv 0x004e04e0
// src: XBOX_RETAIL_PDB 0x823116d8
// pdb: BSSplatterExtraData::BSSplatterExtraData | ScreenSplatter.obj | retail, call graph, medium
// pdb params: aSplatterData
BSSplatterExtraData_View* BSSplatterExtraData_View::BSSplatterExtraData_Constructor(const FUN_004e04e0_quad* pQuad)
{
    NiExtraData_Constructor_2(BSSplatterExtraData_Tag());
    m_pVTable = (void*)BSSplatterExtraData_vftable;
    m_0c = *pQuad;
    return this;
}

// If DAT_011cc200 and DAT_011cc1fc are set, calls ScalarDeletingDestructor(1) on each, then clears both globals.
// @fnv 0x00622bc0
// src: COMMUNITY 0x00622bc0
// pdb: DecalCaster::ClearInstance | DecalCaster.obj | retail, upstream name already matches, high
void DecalCaster_ClearInstance()
{
    if (DAT_011cc200)
    {
        DecalCaster_View2* a = DAT_011cc200;
        DecalCaster_View2* b5 = a;
        b5 ? ((DecalCaster_View*)b5)->ScalarDeletingDestructor(1) : 0;
    }
    DAT_011cc200 = 0;
    if (DAT_011cc1fc)
    {
        DecalCaster_View2* c = DAT_011cc1fc;
        DecalCaster_View2* d = c;
        d ? ((DecalCaster_View*)d)->ScalarDeletingDestructor(1) : 0;
    }
    DAT_011cc1fc = 0;
}

class FUN_00620ff0
{
  public:
    FUN_00620ff0();
    ~FUN_00620ff0();
};

class NiPointer_View3 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: FUN_00633c90)
{
  public:
    NiPointer_View3(int iCount);
    ~NiPointer_View3();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

namespace ScreenSplatterImpl {
class DecalCaster_View2 : public FUN_00620ff0 // src: XBOX_RETAIL_PDB 0x8242f2f8 (old: FUN_00622c80)
{
  public:
    static void operator delete(void*);

  private:
  public:
    DecalCaster_View2(float value, unsigned int id);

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
    NiPointer_View3 m_kSplatters;
};

// Initializes m_kSplatters, then calls FUN_00622d60 with value and id.
// @fnv 0x00622c80
// src: XBOX_RETAIL_PDB 0x8242f2f8
DecalCaster_View2::DecalCaster_View2(float value, unsigned int id) : m_kSplatters(0)
{
    DecalCaster_Init(value, id);
}
}
