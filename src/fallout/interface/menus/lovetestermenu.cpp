#include "../../../../include/NiFrustum.h"
#include "../../../../include/BSScrapArray.h"
#include "../../../../include/NiColorA.h"
#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiPick.h"
#include "../../../../include/NiNode.h"
#include "../../../../include/NiControllerSequence.h"
#include "../../../../include/NiFixedString.h"
#include "../../../../include/NiProperty.h"
#include "../../../../include/NiTimeController.h"
#include "../../../../include/OSGlobals.h"
#include "../../../../include/BSSoundHandle.h"
#include "../../../../include/GO.h"
#include "../../../../include/Menu.h"
#include "../../../../include/LoveTesterMenu.h"
#include "../../../../include/SPECIALBookMenu.h"
#include "../../../../include/NP.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiUpdateData.h"
#include "../../../../include/TES.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/BSAudio.h"
#include "../../../../include/Bound.h"

// BSAudio's shared factory declarations still return legacy handle types.
struct AudioView
{
    BSSoundHandle GetSoundHandleByEditorID(const char*, unsigned int);
};

// src/fallout/interface/menus/lovetestermenu.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/lovetestermenu.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

void __cdecl Deallocate(void*);

struct DeleteLoveTesterButton_Class
{
    void __thiscall DestroyLoveTesterButton_Class();
    void* __thiscall DeleteLoveTesterButton(unsigned int flags);
};

// @fnv 0x00791a80
// src: GUESS 0x00791a80 (confidence: high)
// pdb: LoveTesterMenu::LoveTesterButton::`scalar deleting destructor' | LoveTesterMenu.obj | debug, object-file gap fill, medium
void* __thiscall DeleteLoveTesterButton_Class::DeleteLoveTesterButton(unsigned int flags)
{
    DestroyLoveTesterButton_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct Flt
{
    operator unsigned int();
};
extern LoveTesterMenu* scene170_011da2c8;
struct Inner
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual void f37();
    virtual void f38();
    virtual void f39();
    virtual void f40();
    virtual void f41();
    virtual void f42();
    virtual void f43();
    virtual void f44();
    virtual void f45();
    virtual void f46();
    virtual void f47();
    virtual void f48();
    virtual void f49();
    virtual void f50();
    virtual void f51();
    virtual void f52();
    virtual void f53();
    virtual void f54();
    virtual void f55();
    virtual void f56();
    virtual void f57();
    virtual void f58();
    virtual void f59();
    virtual void Target(int, int, unsigned int);
};
struct Outer
{
    char _0[12];
    Inner* q;
};
// @fnv 0x00795780
// src: GUESS 0x00795780 (confidence: low)
void NotifyButtonTarget(Outer* pOuter)
{
    pOuter->q->Target(0, 0, (unsigned int)(NiSourceTexture*)scene170_011da2c8->tex[17]);
}

struct DestroyLoveTesterButton_Class
{
    char _pad[8];
    GO m;
    ~DestroyLoveTesterButton_Class();
};
// @fnv 0x00795dc0
// src: GUESS 0x00795dc0 (confidence: high)
// pdb: LoveTesterMenu::LoveTesterButton::~LoveTesterButton | LoveTesterMenu.obj | retail, object-file run extension, low
DestroyLoveTesterButton_Class::~DestroyLoveTesterButton_Class()
{
    m = 0;
}

namespace fnv_RefreshLoveTesterItemTexture {
struct InnerV
{
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual int m7(int);
};
struct PC7d
{
    char _pad[0xA4];
    InnerV inner;
};
extern PC7d* g_thePlayer;
extern LoveTesterMenu* scene170_011da2c8;
struct RefreshLoveTesterItemTexture_Target
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual void f37();
    virtual void f38();
    virtual void f39();
    virtual void f40();
    virtual void f41();
    virtual void f42();
    virtual void f43();
    virtual void f44();
    virtual void f45();
    virtual void f46();
    virtual void f47();
    virtual void f48();
    virtual void f49();
    virtual void f50();
    virtual void f51();
    virtual void f52();
    virtual void f53();
    virtual void f54();
    virtual void f55();
    virtual void f56();
    virtual void f57();
    virtual void f58();
    virtual void f59();
    virtual void f60(int, int, unsigned int);
};
struct RefreshLoveTesterItemTexture_Param
{
    int unk0;
    RefreshLoveTesterItemTexture_Target* unk4;
    char pad8[12];
    int unk14;
};
// Calls m7 on the player's inner object with p->unk14, then invokes f60 on p->unk4 using the indexed arr entry from scene170_011da2c8.
// @fnv 0x00795390
// src: GUESS 0x00795390 (confidence: medium)
// pdb: LoveTesterMenu::RefreshActorValue | LoveTesterMenu.obj | debug, object-file run extension, low
// pdb params: apTextItem
// pdb locals: iav
void RefreshLoveTesterItemTexture(RefreshLoveTesterItemTexture_Param* pParam)
{
    int t = g_thePlayer->inner.m7(pParam->unk14);
    pParam->unk4->f60(0, 0, (unsigned int)(NiSourceTexture*)scene170_011da2c8->tex[t]);
}
}  // namespace fnv_RefreshLoveTesterItemTexture

namespace fnv_NextPage {
extern LoveTesterMenu* scene170_011da2c8;

// If the LoveTesterMenu singleton exists and its flag is set, calls StepPosition with 1 and then RefreshPage on it.
// @fnv 0x00795c60
// src: XBOX_RETAIL_PDB 0x00795c60
// pdb: LoveTesterMenu::NextPage | LoveTesterMenu.obj | retail, call graph, high
void LoveTesterMenu_NextPage()
{
    if (scene170_011da2c8 && scene170_011da2c8->m_bState54)
    {
        scene170_011da2c8->TurnPage(1);
        scene170_011da2c8->RefreshPage();
    }
}
}  // namespace fnv_NextPage

namespace fnv_PreviousPage {
extern LoveTesterMenu* scene170_011da2c8;

// @fnv 0x00795ca0
// src: XBOX_RETAIL_PDB 0x00795ca0
// pdb: LoveTesterMenu::PreviousPage | LoveTesterMenu.obj | retail, object-file gap fill, high
void __cdecl LoveTesterMenu_PreviousPage()
{
    if (scene170_011da2c8 && scene170_011da2c8->m_bState54)
    {
        scene170_011da2c8->TurnPage(0);
        scene170_011da2c8->RefreshPage();
    }
}
}  // namespace fnv_PreviousPage


struct LoveTesterMenu_AVOwner
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual int GetValue(int aiIndex);
};
struct LoveTesterMenu_Player
{
    char _pad[0xa4];
    LoveTesterMenu_AVOwner avOwner;
};
extern LoveTesterMenu_Player* g_thePlayer;

// @fnv 0x007927a0
// src: XBOX_DEBUG_PDB 0x007927a0
// pdb: LoveTesterMenu::DoKey | LoveTesterMenu.obj | debug, vtable slot, medium
// pdb params: aiKey
// pdb locals: bhandled
bool LoveTesterMenu::HandleKeyInput(int aiKey)
{
    switch (aiKey)
    {
    case '+':
    case '=':
    case 0x80000003: {
        int iIndex = this->LoveTesterMenu_GetCurrentStatesActorValue();
        if (iIndex != -1 && SPECIALBookMenu_GetTotalPointsUsed() < m_iEntryCount && g_thePlayer->avOwner.GetValue(iIndex) < 10)
        {
            HandleSelection(2, 0);
            return true;
        }
        break;
    }
    case '-':
    case '_':
    case 0x80000004: {
        int iIndex2 = this->LoveTesterMenu_GetCurrentStatesActorValue();
        if (iIndex2 != -1 && g_thePlayer->avOwner.GetValue(iIndex2) > 1)
        {
            HandleSelection(3, 0);
            return true;
        }
        break;
    }
    case 0x80000001:
    case 0x80000002:
        HandleSelection(aiKey == 0x80000001, 0);
        return true;
    }
    return false;
}

// Sums the player's avOwner values for indices 5 through 11 and returns the total.
// @fnv 0x00794d80
// src: XBOX_RETAIL_PDB 0x00794d80
// pdb: SPECIALBookMenu::GetTotalPointsUsed | SPECIALBookMenu.obj | retail, upstream name already matches, high
int LoveTesterMenu::SPECIALBookMenu_GetTotalPointsUsed()
{
    return g_thePlayer->avOwner.GetValue(5) + g_thePlayer->avOwner.GetValue(6) + g_thePlayer->avOwner.GetValue(7) +
           g_thePlayer->avOwner.GetValue(8) + g_thePlayer->avOwner.GetValue(9) + g_thePlayer->avOwner.GetValue(10) +
           g_thePlayer->avOwner.GetValue(11);
}

// @fnv 0x00795700
void SetTargetFromGlobalState(Outer* apOuter)
{
    if (scene170_011da2c8->mode == 8 &&
        scene170_011da2c8->SPECIALBookMenu_GetTotalPointsUsed() < scene170_011da2c8->m_iEntryCount)
        apOuter->q->Target(0, 0, (unsigned int)(NiSourceTexture*)scene170_011da2c8->tex[15]);
    else
        apOuter->q->Target(0, 0, (unsigned int)(NiSourceTexture*)scene170_011da2c8->tex[16]);
}

// pdb: class Date, size 0x4 (here 0xc), 2 members
struct Date
{
    int _0;
    int _4;
    int _8;
    ~Date();
};



void __cdecl LoveTesterMenu_Close(void);
extern int g_uiSharedDword;

// @fnv 0x00795ce0
// src: XBOX_RETAIL_PDB 0x00795ce0
// pdb: LoveTesterMenu::CloseCallback | LoveTesterMenu.obj | retail, string-set bridge, high
void __cdecl LoveTesterMenu_CloseCallback(void* apButton)
{
    if (scene170_011da2c8 && scene170_011da2c8->SPECIALBookMenu_GetTotalPointsUsed() == scene170_011da2c8->m_iEntryCount)
    {
        ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("OBJBookSpecialNumberFinished", 0x121).Play(false);
        LoveTesterMenu_Close();
    }
    else
    {
        ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("UIActivateNothing", 0x121).Play(false);
    }
}

struct RendererHelper
{
    void RendererClearBufferHook(int, int);
};
RendererHelper* NiXenonRenderer_GetRenderer();
struct CameraHelper
{
    void BSCullingProcess_PushCullMode(bool);
    void BSCullingProcess_SetAccumulator(int);
    void BSCullingProcess_PopCullMode();
};
struct ManagerHelper
{
    CameraHelper* GetProcessInteger();
};
ManagerHelper* Main_GetWorldSceneGraph();
struct InterfaceHelper
{
    int RaceSexMenu_GetProjectorFile();
};
InterfaceHelper* InterfaceManager_GetSingleton();
extern Flt g_spLoveTesterCamera;
void UpdateCameraFrustum(unsigned int, float);
void* GetShadowSceneNodeForIndex_00450b80(int);
void BSShaderUtil_AccumulateScene(unsigned int, void*, CameraHelper*);
void RenderScene(unsigned int, int, int);
// @fnv 0x007948d0
// src: XBOX_RETAIL_PDB 0x007948d0
// pdb: LoveTesterMenu::Draw3DElements | LoveTesterMenu.obj | retail, upstream name already matches, high
// pdb locals: spaccum, apCuller, pcam, apSceneGraph
void LoveTesterMenu_Draw3DElements()
{
    if (!scene170_011da2c8 || !(unsigned int)g_spLoveTesterCamera)
        return;
    NiXenonRenderer_GetRenderer()->RendererClearBufferHook(0, 4);
    ManagerHelper* manager = Main_GetWorldSceneGraph();
    CameraHelper* camera = manager->GetProcessInteger();
    camera->BSCullingProcess_PushCullMode(true);
    unsigned int localNode = (unsigned int)g_spLoveTesterCamera;
    UpdateCameraFrustum(localNode, 0.65f);
    NP node(InterfaceManager_GetSingleton()->RaceSexMenu_GetProjectorFile());
    camera->BSCullingProcess_SetAccumulator((int)node);
    BSShaderUtil_AccumulateScene(localNode, GetShadowSceneNodeForIndex_00450b80(1), camera);
    RenderScene(localNode, (int)node, 0);
    camera->BSCullingProcess_SetAccumulator(0);
    camera->BSCullingProcess_PopCullMode();
}


struct LoveTesterMenu_LoveTesterButton
{
    int unk00;
    int unk04;
    NiPointer<NiAVObject> spRetainedObject;
    NiProperty* pProperty;
    LoveTesterMenu_LoveTesterButton(int apButtonClick, int apRefresh, const char* apButtonName);
};

// Stores two ints, looks up a scene object by name, and stores its property 3 if its type is between 8 and 12, else null.
// @fnv 0x00794e70
// src: XBOX_RETAIL_PDB 0x00794e70
// pdb: LoveTesterMenu::LoveTesterButton::LoveTesterButton | LoveTesterMenu.obj | retail, call graph, high
// pdb params: apButtonClick, apRefresh, apButtonName
// pdb locals: pobj
LoveTesterMenu_LoveTesterButton::LoveTesterMenu_LoveTesterButton(int apButtonClick, int apRefresh, const char* apButtonName) : spRetainedObject(0)
{
    unk00 = apButtonClick;
    unk04 = apRefresh;
    spRetainedObject = scene170_011da2c8->root->GetObjectByName(NiFixedString(apButtonName));
    NiAVObject* obj = scene170_011da2c8->root->GetObjectByName(NiFixedString(apButtonName));
    pProperty = (!obj->GetProperty(3) ? false : (obj->GetProperty(3)->Type() >= 8 && obj->GetProperty(3)->Type() <= 12))
                    ? obj->GetProperty(3)
                    : 0;
}

namespace fnv_LoveTesterTextItem {
struct LoveTesterMenu_LoveTesterTextItem
{
    int unk00;
    NiProperty* unk04;
    NiProperty* unk08;
    NiAVObject* unk0C;
    NiAVObject* unk10;
    int unk14;
    int unk18;

    LoveTesterMenu_LoveTesterTextItem(int apRefreshFieldCallback, const char* apTextObjectName1, const char* apTextObjectName2, int aeActorValue, bool bElementOnDynamicGeometry, int anThresholdToLightAt);
};

// Looks up two named NiAVObjects on one of two scene nodes and stores their property of type 3 when its value is between 8 and 12.
// @fnv 0x007950b0
// src: XBOX_RETAIL_PDB 0x007950b0
// pdb: LoveTesterMenu::LoveTesterTextItem::LoveTesterTextItem | LoveTesterMenu.obj | retail, call graph, high
// pdb params: apRefreshFieldCallback, apTextObjectName1, apTextObjectName2, aeActorValue, bElementOnDynamicGeometry, anThresholdToLightAt
LoveTesterMenu_LoveTesterTextItem::LoveTesterMenu_LoveTesterTextItem(int apRefreshFieldCallback, const char* apTextObjectName1, const char* apTextObjectName2, int aeActorValue,
                           bool bElementOnDynamicGeometry, int anThresholdToLightAt)
{
    unk00 = apRefreshFieldCallback;
    unk14 = aeActorValue;
    unk18 = anThresholdToLightAt;
    if (bElementOnDynamicGeometry)
        unk0C = scene170_011da2c8->root->GetObjectByName(NiFixedString(apTextObjectName1));
    else
        unk0C = ((const NiAVObject*)scene170_011da2c8->cabinet)->GetObjectByName(NiFixedString(apTextObjectName1));
    unk04 = (unk0C->GetProperty(3) == 0
                 ? 0
                 : (unk0C->GetProperty(3)->GetMinLevel_00441110() >= 8 && unk0C->GetProperty(3)->GetMinLevel_00441110() <= 12))
                ? unk0C->GetProperty(3)
                : 0;
    if (apTextObjectName2)
    {
        if (bElementOnDynamicGeometry)
            unk10 = scene170_011da2c8->root->GetObjectByName(NiFixedString(apTextObjectName2));
        else
            unk10 = ((const NiAVObject*)scene170_011da2c8->cabinet)->GetObjectByName(NiFixedString(apTextObjectName2));
        unk08 = (unk10->GetProperty(3) == 0
                     ? 0
                     : (unk10->GetProperty(3)->GetMinLevel_00441110() >= 8 && unk10->GetProperty(3)->GetMinLevel_00441110() <= 12))
                    ? unk10->GetProperty(3)
                    : 0;
    }
    else
    {
        unk10 = 0;
        unk08 = 0;
    }
}
}  // namespace fnv_LoveTesterTextItem

struct DigitView
{
    int unk00;
    Inner* tens;
    Inner* ones;
    NiAVObject* tensVisibility;
    NiAVObject* onesVisibility;
};
// @fnv 0x007953f0
// pdb: LoveTesterMenu::RefreshTotalPointsText | LoveTesterMenu.obj | debug, object-file run extension, low
// pdb params: apTextItem
// pdb locals: ipoints
void __cdecl UpdateDigitDisplay(DigitView* view)
{
    if (!view->tens || !view->ones)
        return;
    int ones = scene170_011da2c8->m_iEntryCount - scene170_011da2c8->SPECIALBookMenu_GetTotalPointsUsed();
    int value = (ones / 10 < 9 ? ones / 10 : 9) > 0 ? (ones / 10 < 9 ? ones / 10 : 9) : 0;
    int tens = ones % 10 < 0 ? 0 : ones % 10;
    if (value > 0)
    {
        view->tensVisibility->NiAVObject_SetAppCulled(false);
        view->tens->Target(0, 0, (unsigned int)(NiSourceTexture*)scene170_011da2c8->tex[value]);
    }
    else
    {
        view->tensVisibility->NiAVObject_SetAppCulled(false);
        view->tens->Target(0, 0, (unsigned int)(NiSourceTexture*)scene170_011da2c8->tex[0]);
    }
    view->onesVisibility->NiAVObject_SetAppCulled(false);
    view->ones->Target(0, 0, (unsigned int)(NiSourceTexture*)scene170_011da2c8->tex[tens]);
}

struct NiAVObject_Entry
{
    void NiAVObject_SetAppCulled();
};
struct ImageSpaceManager_List
{
    NiAVObject_Entry* Modelloader_GetReferencedThis(int flag);
};
// Adjustment-button callback state: +0x08 retains its scene object and +0x24 is an actor-value index; Menu has a vtable and a fade state at +0x24.
struct AdjustmentButtonState
{
    char _0[8];
    ImageSpaceManager_List m8;
    char _1[0x1b];
    int m24;
};

unsigned char InterfaceManager_Has360Controller();

// @fnv 0x00795580
void __cdecl UpdateMenuEntryState(AdjustmentButtonState* pMenu)
{
    int iVar1 = pMenu->m24;
    if (iVar1 != -1)
    {
        if (g_thePlayer->avOwner.GetValue(iVar1) > 1)
            pMenu->m8.Modelloader_GetReferencedThis(0)->NiAVObject_SetAppCulled();
        else
            pMenu->m8.Modelloader_GetReferencedThis(1)->NiAVObject_SetAppCulled();
        if (InterfaceManager_Has360Controller() && scene170_011da2c8->mode == 8 &&
            iVar1 != scene170_011da2c8->special + 4)
            pMenu->m8.Modelloader_GetReferencedThis(1)->NiAVObject_SetAppCulled();
    }
}

extern const char str_OBJBookSpecialNumberDown[];
int __cdecl MaxI_00647b70(int, int);
struct PlayerSetter
{
    void PlayerCharacter_SetActorBaseValue(int, int);
};
struct CallbackInput
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
    int actorValue;
};
// @fnv 0x007957c0
// src: GUESS 0x007957c0 (confidence: medium)
// pdb: LoveTesterMenu::DecreaseActorValue | LoveTesterMenu.obj | retail, object-file run extension, low
// pdb params: apAVButton, eav
// pdb locals: ioldValue, psoundHand
void __cdecl Object_DecreaseLoveTesterActorValue(CallbackInput* input)
{
    if (!scene170_011da2c8)
        return;
    int value = input->actorValue;
    if (value != -1)
    {
        int count = g_thePlayer->avOwner.GetValue(value);
        if (count > 1)
        {
            BSSoundHandle sound;
            sound = ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID(str_OBJBookSpecialNumberDown, 0x121);
            sound.Play(false);
        }
        ((PlayerSetter*)g_thePlayer)->PlayerCharacter_SetActorBaseValue(value, MaxI_00647b70(count - 1, 1));
    }
    scene170_011da2c8->RefreshPage();
}

namespace fnv_Object_DecreaseCurrentLoveTesterActorValue {
struct PlayerOps
{
    void PlayerCharacter_SetActorBaseValue(int, int);
};
int MaxI_00647b70(int, int);
// @fnv 0x007958e0
// src: GUESS 0x007958e0 (confidence: medium)
// pdb: LoveTesterMenu::DecreaseCurrentActorValue | LoveTesterMenu.obj | retail, object-file run extension, low
// pdb params: apAVButton, eav
// pdb locals: ioldValue, psoundHand
void Object_DecreaseCurrentLoveTesterActorValue()
{
    if (!scene170_011da2c8)
        return;
    int index = scene170_011da2c8->LoveTesterMenu_GetCurrentStatesActorValue();
    if (index != -1)
    {
        int value = g_thePlayer->avOwner.GetValue(index);
        if (value > 1)
        {
            BSSoundHandle sound;
            sound = ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("OBJBookSpecialNumberDown", 0x121);
            sound.Play(false);
        }
        ((PlayerOps*)g_thePlayer)->PlayerCharacter_SetActorBaseValue(index, MaxI_00647b70(value - 1, 1));
    }
    ((Menu*)scene170_011da2c8)->RefreshPage();
}
}  // namespace fnv_Object_DecreaseCurrentLoveTesterActorValue

namespace fnv_LoadButtonAndTextImages {
extern TES* g_TES;
int __cdecl _sprintf_s(char* aBuf, int aSize, const char* aFmt, ...);
int __cdecl strcpy_s(char* aDst, unsigned int aSize, const char* aSrc);
void __cdecl SwapPlatformLanguageTexturePath(char* aDst, char* aSrc, unsigned int aSize);
bool __cdecl Interface_Has360Controller();
extern const char kTwoStringFormat[];
extern const char str_NVVigorTesterFilamentGlowOFFDds[];
extern const char str_TexturesArchitectureGoodsprings[];
extern const char str_NVVigorTesterFilamentGlowONDds[];
extern const char str_BBNumber[];
extern const char str_TexturesTerminals[];
extern const char str_Dds_01074c4c[];
extern const char str_BBMessage0[];
extern const char str_XBOX[];
extern const char str_PC[];
extern const char str_BBRTOff[];
extern const char str_Dds_01074c2c[];
extern const char str_BBRTOn[];
extern const char str_BBLTOff[];
extern const char str_BBLTOn[];
extern const char str_Dds_01074c08[];
extern const char str_BBXOff[];
extern const char str_BBXOn[];
extern const char str_BBDecreaseOff[];
extern const char str_BBDecreaseOn[];
extern const char str_BBIncreaseOff[];
extern const char str_BBIncreaseOn[];
// Builds texture paths with _sprintf_s and SwapPlatformLanguageTexturePath, then creates each texture via g_TES->CreateTextureImage into tex[0..26].
// @fnv 0x00796100
// src: XBOX_RETAIL_PDB 0x00796100
// pdb: LoveTesterMenu::LoadButtonAndTextImages | LoveTesterMenu.obj | retail, string-set bridge, high
// pdb locals: strPlatform, strtmp, pfilepath, i
}  // namespace fnv_LoadButtonAndTextImages

// src: XBOX_RETAIL_PDB 0x00796100 (was COMMUNITY)
void LoveTesterMenu::LoadButtonAndTextImages()
{
    using namespace fnv_LoadButtonAndTextImages;
    char bufB[0x104];
    char bufA5[0x108];
    char plat[8];
    int i3;
    int j;
    _sprintf_s(bufA5, 0x104, kTwoStringFormat, str_TexturesArchitectureGoodsprings, str_NVVigorTesterFilamentGlowOFFDds);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[25], false, false);
    _sprintf_s(bufA5, 0x104, kTwoStringFormat, str_TexturesArchitectureGoodsprings, str_NVVigorTesterFilamentGlowONDds);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[26], false, false);
    for (i3 = 0; i3 < 11; i3++)
    {
        _sprintf_s(bufA5, 0x104, str_Dds_01074c4c, str_TexturesTerminals, str_BBNumber, i3);
        SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
        g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[i3], false, false);
    }
    for (j = 1; j < 5; j++)
    {
        _sprintf_s(bufA5, 0x104, str_Dds_01074c4c, str_TexturesArchitectureGoodsprings, str_BBMessage0, j);
        SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
        g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[j + 10], false, false);
    }
    if (Interface_Has360Controller())
    {
        strcpy_s(plat, 5, str_XBOX);
    }
    else
    {
        strcpy_s(plat, 5, str_PC);
    }
    _sprintf_s(bufA5, 0x104, str_Dds_01074c2c, str_TexturesTerminals, plat, str_BBRTOff);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[16], false, false);
    _sprintf_s(bufA5, 0x104, str_Dds_01074c2c, str_TexturesTerminals, plat, str_BBRTOn);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[15], false, false);
    _sprintf_s(bufA5, 0x104, str_Dds_01074c2c, str_TexturesTerminals, plat, str_BBLTOff);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[17], false, false);
    _sprintf_s(bufA5, 0x104, str_Dds_01074c08, str_TexturesArchitectureGoodsprings, str_BBLTOn);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[18], false, false);
    _sprintf_s(bufA5, 0x104, str_Dds_01074c2c, str_TexturesTerminals, plat, str_BBXOff);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[19], false, false);
    _sprintf_s(bufA5, 0x104, str_Dds_01074c2c, str_TexturesTerminals, plat, str_BBXOn);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[20], false, false);
    _sprintf_s(bufA5, 0x104, str_Dds_01074c08, str_TexturesTerminals, str_BBDecreaseOff);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[21], false, false);
    _sprintf_s(bufA5, 0x104, str_Dds_01074c08, str_TexturesTerminals, str_BBDecreaseOn);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[22], false, false);
    _sprintf_s(bufA5, 0x104, str_Dds_01074c08, str_TexturesTerminals, str_BBIncreaseOff);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[23], false, false);
    _sprintf_s(bufA5, 0x104, str_Dds_01074c08, str_TexturesTerminals, str_BBIncreaseOn);
    SwapPlatformLanguageTexturePath(bufA5, bufB, 0x104);
    g_TES->CreateTextureImage(static_cast<const char*>(bufB), tex[24], false, false);
}

struct ResetResourceManager
{
    void ModelLoader_ReleaseFile(const char*);
};
extern ResetResourceManager* g_modelLoader_011c3b3c;
struct ResetPlayer
{
    void NiNode_RemoveAllChildren();
    void RemoveAllLights();
};
struct ResetString
{
    void Reset_Class_0066b0d0(int);
};
struct IntegerBooleanHandler
{
    void Set_00700320(int, bool);
};
void* LoveTesterMenu_GetClassStatic();
IntegerBooleanHandler* Tile_GetMenuByClass(void*);
// @fnv 0x007917a0
// src: XBOX_RETAIL_PDB 0x007917a0
// pdb: LoveTesterMenu::Close | LoveTesterMenu.obj | retail, upstream name already matches, high
// pdb locals: ptile, epage, iindex
void __cdecl LoveTesterMenu_Close()
{
    int menu;
    unsigned int m, j, k, l;
    IntegerBooleanHandler* i = Tile_GetMenuByClass(LoveTesterMenu_GetClassStatic());
    if (!i)
        return;
    g_modelLoader_011c3b3c->ModelLoader_ReleaseFile("Meshes\\architecture\\Goodsprings\\NV_VitoMaticVigorTester_Activate.NIF");
    g_modelLoader_011c3b3c->ModelLoader_ReleaseFile("Meshes\\architecture\\Goodsprings\\NV_VitoMaticVigorTester_Cabinet.NIF");
    ((ResetPlayer*)GetShadowSceneNodeForIndex_00450b80(1))->NiNode_RemoveAllChildren();
    ((ResetPlayer*)GetShadowSceneNodeForIndex_00450b80(1))->RemoveAllLights();
    scene170_011da2c8->counter5c = 0;
    scene170_011da2c8->counter60 = 0;
    ((ResetString*)&g_spLoveTesterCamera)->Reset_Class_0066b0d0(0);
    for (menu = 0; menu < 9; menu++)
    {
        for (k = 0; k < scene170_011da2c8->groups[menu].objects.GetFlags_0044ddc0_2(); k++)
        {
            DeleteLoveTesterButton_Class* object = (DeleteLoveTesterButton_Class*)*scene170_011da2c8->groups[menu].objects.BSSimpleArray_NiAVObject_1024_GetAt(k);
            DeleteLoveTesterButton_Class* doomed = object;
            doomed ? doomed->DeleteLoveTesterButton(1) : 0;
        }
        for (l = 0; l < scene170_011da2c8->groups[menu].allocations.GetFlags_0044ddc0_2(); l++)
        {
            DeleteLoveTesterButton_Class* allocation = (DeleteLoveTesterButton_Class*)*scene170_011da2c8->groups[menu].allocations.BSSimpleArray_NiAVObject_1024_GetAt(l);
            Deallocate(allocation);
        }
        scene170_011da2c8->groups[menu].objects.Clear_Class_008454f0(1);
        scene170_011da2c8->groups[menu].allocations.Clear_Class_008454f0(1);
    }
    for (j = 0; j < scene170_011da2c8->list1a4.GetFlags_0044ddc0_2(); j++)
    {
        DeleteLoveTesterButton_Class* object = (DeleteLoveTesterButton_Class*)*scene170_011da2c8->list1a4.BSSimpleArray_NiAVObject_1024_GetAt(j);
        DeleteLoveTesterButton_Class* doomed = object;
        doomed ? doomed->DeleteLoveTesterButton(1) : 0;
    }
    for (m = 0; m < scene170_011da2c8->list1b4.GetFlags_0044ddc0_2(); m++)
    {
        DeleteLoveTesterButton_Class* allocation = (DeleteLoveTesterButton_Class*)*scene170_011da2c8->list1b4.BSSimpleArray_NiAVObject_1024_GetAt(m);
        Deallocate(allocation);
    }
    scene170_011da2c8->list1a4.Clear_Class_008454f0(1);
    scene170_011da2c8->list1b4.Clear_Class_008454f0(1);
    scene170_011da2c8->list64.Clear_Class_008454f0(1);
    scene170_011da2c8->list74.Clear_Class_008454f0(1);
    if (scene170_011da2c8)
    {
        i->Set_00700320(6002, 1);
        scene170_011da2c8->StartFadeOut();
    }
}

class InputManager
{
public:
    int Controls_GetKeyboardButton(int, int);
};
extern OSGlobals* g_osGlobals;
struct InventoryMenuSetting
{
    const char* String_00403df0();
};
extern InventoryMenuSetting sLanguage;
bool Interface_IsTopMenuID(int);
int BSstrcmp(const char*, const char*);
extern const char str_FRENCH[];
struct ModelOps
{
    NiTimeController* GetObject3D();
    void NiAVObject_Update(const NiUpdateData&);
};
extern const NiRTTI resetControllerRTTI_011f36bc;
NiTimeController* NiObject_DynamicCast(const NiRTTI*, NiTimeController*);
union AnimationNames
{
    bool enabled;
    const char* names[9];
};
extern AnimationNames upNames170_011a039c;
extern const char* downNames170_011a03c0[9];
struct TimeGlobal
{
    float BSPerformanceTimer_Start();
};
extern TimeGlobal g_timeGlobal;
// @fnv 0x00791ab0
// src: XBOX_RETAIL_PDB 0x00791ab0
// pdb: LoveTesterMenu::DoIdle | LoveTesterMenu.obj | retail, vtable slot, high
// pdb locals: update, pspecialBookGeomController, pspecialBookGeomControllerManager, pseq, pmt, UpdateData
void LoveTesterMenu::UpdateAnimation()
{
    if (!Interface_IsTopMenuID(0x432))
        return;
    InputManager* current = g_osGlobals->Main_GetControls();
    int input = 30;
    if (!BSstrcmp(sLanguage.String_00403df0(), str_FRENCH))
        input = 16;
    if (current->Controls_GetKeyboardButton(input, 1))
    {
        HandleSelection(4, 0);
        return;
    }
    NiTimeController* iter = model->GetObject3D();
    if (iter)
    {
        NiTimeController* manager = iter;
        NiControllerSequence* sequence = 0;
        if (!upNames170_011a039c.enabled || animationIndex > 0)
            sequence = manager->NiControllerManager_GetSequenceByName(NiFixedString(upNames170_011a039c.enabled ? upNames170_011a039c.names[animationIndex]
                                                                                : downNames170_011a03c0[animationIndex]));
        elapsed += g_timeGlobal.BSPerformanceTimer_Start();
        if (sequence)
        {
            sequence->Update(elapsed, true);
            if (sequence->NiControllerSequence_GetLastTime() < sequence->GetEndTime() && animationIndex > 0)
                finished = false;
            else
                finished = true;
        }
        else
            finished = true;
        for (; iter; iter = iter->GetNext())
        {
            NiTimeController* transform = NiObject_DynamicCast(&resetControllerRTTI_011f36bc, iter);
            if (transform)
            {
                NiUpdateData updateData(elapsed, false, false);
                iter->Update(updateData);
                break;
            }
        }
    }
    NiUpdateData updateData(0.0f, false, false);
    model->NiAVObject_Update(updateData);
}

bool __cdecl SKIsMenuMode(int aiMenuID);

struct SKValueOwner
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual int GetActorValue(int aiIndex);
};

struct SKPlayer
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
    SKValueOwner kValueOwner;
};

extern SKPlayer* g_pSKPlayer;

// In menu mode 0x432, maps a key to a click action (3 or 2) on the selected entry when mode and actor-value limits allow, returning whether it handled the key.
// @fnv 0x00791cf0
// src: XBOX_RETAIL_PDB 0x00791cf0
// pdb: LoveTesterMenu::DoGamepad | LoveTesterMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
// pdb locals: eav
bool LoveTesterMenu::HandleMenuKey(int aiButton, int afValue)
{
    if (SKIsMenuMode(0x432))
    {
        int iIndex = GetSelectedIndex();
        switch (aiButton)
        {
        case 4:
            if (iMode != 8)
                return false;
        case 2:
            if (iMode == 8)
                return false;
        case 10:
            if (iIndex != -1 && g_pSKPlayer->kValueOwner.GetActorValue(iIndex) > 1)
                HandleSelection(3, 0);
            return true;
        case 3:
            if (iMode != 8)
                return false;
        case 1:
            if (iMode == 8)
                return false;
        case 9:
            if (iIndex != -1 && GetCount() < m_iMaximumCount && g_pSKPlayer->kValueOwner.GetActorValue(iIndex) < 10)
                HandleSelection(2, 0);
            return true;
        }
    }
    return false;
}

namespace fnv_InitCamera {
extern bool xg_b_11f9426;
extern NiColorA g_kTileShaderViewportRect;
extern int xg_i_11f9434;
struct SettingFloatHelper
{
    float* Float();
};
extern SettingFloatHelper fNearDistance, fDefaultFOV;
struct CameraRenderer
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual void f37();
    virtual void f38();
    virtual void f39();
    virtual void f40();
    virtual void f41();
    virtual void f42();
    virtual void f43();
    virtual void f44();
    virtual void f45();
    virtual void f46();
    virtual void f47();
    virtual void f48();
    virtual void f49();
    virtual void f50();
    virtual void f51();
    virtual void f52();
    virtual void f53();
    virtual void f54();
    virtual void f55();
    virtual void f56();
    virtual void f57();
    virtual void f58();
    virtual void f59();
    virtual void f60();
    virtual void f61();
    virtual void f62();
    virtual void f63();
    virtual float GetAspectRatio();
};
struct NiCamera_View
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
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    NiCamera_View();
    void SetPortA(const NiColorA&);
    void NiCamera_SetMaxFarNearRatio(float);
    void UpdateViewFrustum_00a6faf0(const NiFrustum&);
    void SetTranslate_004bc1f0(float, float, float);
    void NiAVObject_Update(NiUpdateData&);
    void SetLookAt(const NiPoint3&, const NiPoint3&);
    void NiCamera_SetMinNearPlaneDist(float);
    void AssignFixedString(const NiFixedString&);
};
int Renderer_GetScreenHeight();
int Renderer_GetScreenWidth();
float tan_0057dd70(float);
struct SurgeryCameraMenu
{
    NiCamera_View* LoveTesterMenu_InitCamera();
};
// Allocates and configures a new camera object from the aspect ratio, FOV and screen ratio settings, then returns it.
// @fnv 0x007945f0
// src: XBOX_RETAIL_PDB 0x007945f0
// pdb: LoveTesterMenu::InitCamera | LoveTesterMenu.obj | retail, object-file run extension, high
// pdb locals: theta, faspectDelta, fr, fHeightByWidth, pcam, port, UpdateData2
NiCamera_View* SurgeryCameraMenu::LoveTesterMenu_InitCamera()
{
    NiCamera_View* k = new NiCamera_View;
    NiColorA ba(0.0f, 1.0f, 1.0f, 0.0f);
    if (xg_b_11f9426)
        ba = g_kTileShaderViewportRect;
    k->SetPortA(ba);
    NiFrustum c;
    c.Init(false);
    c.farPlane = ((CameraRenderer*)Main_GetWorldSceneGraph())->GetAspectRatio();
    c.nearPlane = *fNearDistance.Float();
    k->NiCamera_SetMaxFarNearRatio(c.farPlane / c.nearPlane);
    float l = double(xg_b_11f9426 ? xg_i_11f9434 : Renderer_GetScreenHeight()) / Renderer_GetScreenWidth();
    float e = 0.75f;
    float j = *fDefaultFOV.Float() * 0.01745329238474369 * 0.6499999761581421;
    c.left = -tan_0057dd70(j) * e;
    c.right = tan_0057dd70(j) * e;
    c.bottom = -tan_0057dd70(j) * l * e;
    c.top = tan_0057dd70(j) * l * e;
    c.ortho = false;
    k->UpdateViewFrustum_00a6faf0(c);
    k->SetTranslate_004bc1f0(0.0f, 0.0f, 1.0f);
    NiUpdateData b(0.0f, false, false);
    k->NiAVObject_Update(b);
    k->SetLookAt(NiPoint3(0.0f, 0.0f, 0.0f), NiPoint3(0.0f, 1.0f, 0.0f));
    k->NiCamera_SetMinNearPlaneDist(1.0f);
    k->AssignFixedString(NiFixedString("Surgery3DCamera"));
    return k;
}
}  // namespace fnv_InitCamera

// This sequence operation is absent from the shared declaration.
void __fastcall SetSequenceNegatedGlobal(NiControllerSequence* sequence);

struct Controller170
{
    NiControllerSequence* NiControllerManager_GetSequenceByName(const NiFixedString&);
    void DeactivateAll(float);
    void ActivateSequence(NiControllerSequence*, int, int, float, float, int);
    void SetActive(bool);
};
extern LoveTesterMenu* scene170;
extern bool increasing170;
extern const char* upNames170[];
extern const char* downNames170[];
extern const char rtti170;
// Moves position up or down within bounds, plays page-turn or limit sounds, and triggers the matching animation sequence on the scene controller.
// @fnv 0x007949f0
// src: XBOX_RETAIL_PDB 0x007949f0
// pdb: LoveTesterMenu::TurnPage | LoveTesterMenu.obj | retail, string-set bridge, high
// pdb params: bForward
// pdb locals: brunAnim, psoundHand, pSPECIALBookGeomController, pSPECIALBookGeomControllerManager, pseq
bool LoveTesterMenu::TurnPage(bool bForward)
{
    bool changed = false;
    if (bForward)
    {
        increasing170 = true;
        if (position < 8)
        {
            position++;
            changed = true;
            BSSoundHandle sound;
            sound = ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("OBJBookSpecialPageTurn", 0x121);
            sound.Play(false);
        }
        else
        {
            if (SPECIALBookMenu_GetTotalPointsUsed() == available)
            {
                ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("OBJBookSpecialNumberFinished", 0x121).Play(false);
                LoveTesterMenu_Close();
            }
            else
            {
                ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("UIActivateNothing", 0x121).Play(false);
            }
            return false;
        }
    }
    else
    {
        increasing170 = false;
        if (position > 0)
        {
            position--;
            changed = true;
            BSSoundHandle sound;
            sound = ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("OBJBookSpecialPageTurn", 0x121);
            sound.Play(false);
        }
        else
        {
            return false;
        }
    }
    if (changed)
    {
        Controller170* object = (Controller170*)((NiNode*)scene170->root)->NiObjectNET_GetController((NiRTTI*)&rtti170);
        if (object)
        {
            Controller170* manager = object;
            NiControllerSequence* sequence = 0;
            if (!increasing170 || position > 0)
            {
                sequence =
                    manager->NiControllerManager_GetSequenceByName(NiFixedString(increasing170 ? upNames170[position] : downNames170[position]));
            }
            if (sequence)
            {
                manager->DeactivateAll(0.0f);
                manager->ActivateSequence(sequence, 0, 1, 1.0f, 0.0f, 0);
                manager->SetActive(true);
                SetSequenceNegatedGlobal(sequence);
            }
        }
    }
    return true;
}

extern LoveTesterMenu_Player* g_thePlayer_011dea3c_2;

struct UpdateLoveTesterButtonVisibility_MenuParam
{
    int unk00;
    int unk04;
    ImageSpaceManager_List unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
};

// @fnv 0x00795630
// src: GUESS 0x00795630 (confidence: high)
void __cdecl UpdateLoveTesterButtonVisibility(UpdateLoveTesterButtonVisibility_MenuParam* pMenuParam)
{
    int value = pMenuParam->unk24;
    if (value != -1)
    {
        if (g_thePlayer_011dea3c_2->avOwner.GetValue(value) < 10 &&
            (scene170_011da2c8 == 0 || scene170_011da2c8->SPECIALBookMenu_GetTotalPointsUsed() < scene170_011da2c8->m_iEntryCount))
        {
            pMenuParam->unk08.Modelloader_GetReferencedThis(0)->NiAVObject_SetAppCulled();
        }
        else
        {
            pMenuParam->unk08.Modelloader_GetReferencedThis(1)->NiAVObject_SetAppCulled();
        }

        if (InterfaceManager_Has360Controller() && scene170_011da2c8->mode == 8 &&
            value != scene170_011da2c8->special + 4)
        {
            pMenuParam->unk08.Modelloader_GetReferencedThis(1)->NiAVObject_SetAppCulled();
        }
    }
}

struct WorkerButton
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int value;
};
extern const char str_OBJBookSpecialNumber[];
AudioView* __cdecl BSAudio_QInstance();
int __cdecl MinInt(int, int);
struct WorkerActor
{
    void PlayerCharacter_SetActorBaseValue(int, int);
};
// @fnv 0x00795a00
// src: GUESS 0x00795a00 (confidence: medium)
// pdb: LoveTesterMenu::IncreaseActorValue | LoveTesterMenu.obj | retail, object-file run extension, low
// pdb params: apAVButton, eav
// pdb locals: ioldValue, psoundHand
void Object_IncreaseLoveTesterActorValue(WorkerButton* button)
{
    if (!scene170_011da2c8)
        return;
    int index = button->value;
    if (index != -1)
    {
        int value = g_thePlayer->avOwner.GetValue(index);
        if (value < 10)
        {
            BSSoundHandle sound;
            sound = BSAudio_QInstance()->GetSoundHandleByEditorID(str_OBJBookSpecialNumber, 0x121);
            sound.Play(false);
        }
        if (scene170_011da2c8->SPECIALBookMenu_GetTotalPointsUsed() < scene170_011da2c8->available)
            ((WorkerActor*)g_thePlayer)->PlayerCharacter_SetActorBaseValue(index, MinInt(value + 1, 10));
    }
    scene170_011da2c8->RefreshPage();
}

RendererHelper* NiXenonRenderer_GetRenderer();

ManagerHelper* Main_GetWorldSceneGraph();

InterfaceHelper* InterfaceManager_GetSingleton();

extern int* g_pkCA4D0RankData_011daa38;
extern Flt g_spBookMenuCamera;
void UpdateCameraFrustum(unsigned int, float);
void* GetShadowSceneNodeForIndex_00450b80(int);
void BSShaderUtil_AccumulateScene(unsigned int, void*, CameraHelper*);
void RenderScene(unsigned int, int, int);

// If g_pkCA4D0RankData_011daa38 and g_spBookMenuCamera are set, configures the camera for scene g_spBookMenuCamera with a node from GetProjectorFile and calls AccumulateScene/RenderScene.
// @fnv 0x007c9ca0
// src: XBOX_RETAIL_PDB 0x007c9ca0
// pdb: SPECIALBookMenu::Draw3DElements | SPECIALBookMenu.obj | retail, upstream name already matches, high
// pdb locals: spaccum, apCuller, pcam, apSceneGraph
void __cdecl SPECIALBookMenu_Draw3DElements()
{
    if (!g_pkCA4D0RankData_011daa38 || !g_spBookMenuCamera)
        return;
    {
        NiXenonRenderer_GetRenderer()->RendererClearBufferHook(0, 4);
        ManagerHelper* mgr = Main_GetWorldSceneGraph();
        CameraHelper* cam = mgr->GetProcessInteger();
        cam->BSCullingProcess_PushCullMode(true);
        unsigned int scene = g_spBookMenuCamera;
        UpdateCameraFrustum(scene, 0.15f);
        NP node(InterfaceManager_GetSingleton()->RaceSexMenu_GetProjectorFile());
        cam->BSCullingProcess_SetAccumulator(node);
        BSShaderUtil_AccumulateScene(scene, GetShadowSceneNodeForIndex_00450b80(1), cam);
        RenderScene(scene, node, 0);
        cam->BSCullingProcess_SetAccumulator(0);
        cam->BSCullingProcess_PopCullMode();
    }
}

namespace fnv_PlaySpecialBookSoundAndSetStat {
AudioView* __cdecl BSAudio_QInstance();
extern SPECIALBookMenu* g_pkCA4D0RankData_011daa38;
struct PlayerCharacter_Player
{
    void PlayerCharacter_SetActorBaseValue(int, int);
};
int __cdecl MinInt(int, int);
struct PlaySpecialBookSoundAndSetStat_Button
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int stat;
};
// @fnv 0x007caa80
// pdb: SPECIALBookMenu::IncreaseActorValue | SPECIALBookMenu.obj | debug, object-file run extension, low
// pdb params: apAVButton, eav
// pdb locals: ioldValue, psoundHand
void __cdecl PlaySpecialBookSoundAndSetStat(PlaySpecialBookSoundAndSetStat_Button* button)
{
    if (!g_pkCA4D0RankData_011daa38)
        return;
    int key = button->stat;
    if (key != -1)
    {
        int value = g_thePlayer->avOwner.GetValue(key);
        if (value < 10)
        {
            BSSoundHandle sound;
            sound = BSAudio_QInstance()->GetSoundHandleByEditorID("OBJBookSpecialNumber", 0x121);
            sound.Play(false);
        }
        if (g_pkCA4D0RankData_011daa38->SPECIALBookMenu_GetTotalPointsUsed() < g_pkCA4D0RankData_011daa38->limit)
        {
            ((PlayerCharacter_Player*)g_thePlayer)->PlayerCharacter_SetActorBaseValue(key, MinInt(value + 1, 10));
        }
    }
    g_pkCA4D0RankData_011daa38->RefreshPage();
}
}  // namespace fnv_PlaySpecialBookSoundAndSetStat

int __cdecl MinInt(int, int);

// @fnv 0x00795b30
// pdb: LoveTesterMenu::IncreaseCurrentActorValue | LoveTesterMenu.obj | retail, object-file run extension, low
// pdb params: apAVButton, eav
// pdb locals: ioldValue, psoundHand
void __cdecl UpdateLoveTester()
{
    if (!scene170_011da2c8)
        return;
    int key = scene170_011da2c8->LoveTesterMenu_GetCurrentStatesActorValue();
    if (key != -1)
    {
        int value = g_thePlayer->avOwner.GetValue(key);
        if (value < 10)
        {
            BSSoundHandle sound;
            sound = ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("OBJBookSpecialNumber", 0x121);
            sound.Play(false);
        }
        if (scene170_011da2c8->SPECIALBookMenu_GetTotalPointsUsed() < scene170_011da2c8->m_iEntryCount)
            ((PlayerSetter*)g_thePlayer)->PlayerCharacter_SetActorBaseValue(key, MinInt(value + 1, 10));
    }
    scene170_011da2c8->RefreshPage();
}

namespace fnv_InitMachine {
struct Matrix109
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
    Matrix109();
    void NiMatrix3_MakeXRotation(float);
    void NiMatrix3_MakeZRotation(float);
    Matrix109 Multiply_0043f8d0(const Matrix109&);
};
struct Update109
{
    float time;
    bool update, force;
    short unk06;
    int unk08;
    Update109(float, bool, bool);
};
struct Color109
{
    float r, g, b;
    Color109(float, float, float);
};
extern TimeGlobal g_timeGlobal_011f6394_2;
struct Controller109
{
    NiControllerSequence* NiControllerManager_GetSequenceByName(const NiFixedString&);
    void DeactivateAll(float);
    void ActivateSequence(NiControllerSequence*, int, int, float, float, int);
    void SetActive(bool);
    Controller109* NiTimeController_GetNext();
};
}  // namespace fnv_InitMachine

struct Scene109
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual Scene109* v00c();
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
    virtual void v094(const fnv_InitMachine::Update109&);
    virtual void v098();
    virtual Scene109* v09c(const NiFixedString&);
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
    virtual void v0dc(Scene109*, bool);
    void NiAVObject_SetScale(float);
    void SetTranslate_004bc1f0(float, float, float);
    void NiPointer_NiGeometryData_Destruct(const fnv_InitMachine::Matrix109&);
    void NiAVObject_Update(const fnv_InitMachine::Update109&);
    fnv_InitMachine::Controller109* NiObjectNET_GetController(const void*);
    Bound* NiAVObject_GetWorldBound();
    Scene109* AddAllLightsFromNode_Recurse(Scene109*, float);
    void AddLight(Scene109*, int);
    void NiAVObject_SetTranslate(const fnv_InitMachine::Color109&);
    void SetEffectColor(const fnv_InitMachine::Color109&);
    void NiLight_SetSpecularColor(const fnv_InitMachine::Color109&);
    void NiLight_SetDimmer(float);
};

namespace fnv_InitMachine {
struct Light109 : Scene109
{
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
    Light109();
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
};
struct Loader109
{
    Scene109* ModelLoader_LoadFile(const char*, int, int, int, int, int);
};
extern Loader109* g_modelLoader_011c3b3c;
void __cdecl SwapPlatformLanguageTextures(Scene109*);
void __cdecl NiTimeController_StartAnimations(Scene109*);
double __cdecl InterfaceManager_GetRealScreenWidth();
void* __cdecl NiObject_DynamicCast(const void*, Controller109*);
extern int controllerType_011f36ac, resetControllerRTTI_011f36bc;
}  // namespace fnv_InitMachine

struct Button109
{
    int unk00, unk04, unk08, unk0c, unk10;
    Button109(void*, void*, const char*);
};

namespace fnv_InitMachine {
struct Adjust109 : Button109
{
    int unk14, unk18, unk1c, unk20, unk24;
    __cdecl Adjust109(void*, void*, const char*, int, int, ...);
};
}  // namespace fnv_InitMachine

struct Label109 : Button109
{
    int unk14, unk18;
    Label109(void*, const char*, const char*, int, int, int);
};

namespace fnv_InitMachine {
}  // namespace fnv_InitMachine

struct Digit109
{
    Scene109* object;
    int value;
    Digit109(Scene109*, int);
};

namespace fnv_InitMachine {
void __cdecl Object_DecreaseCurrentLoveTesterActorValue(void*);
void __cdecl UpdateLoveTester(void*);
void __cdecl UpdateLoveTesterButtonVisibility(void*);
void __cdecl LoveTesterMenu_NextPage(void*);
void __cdecl LoveTesterMenu_PreviousPage(void*);
void __cdecl RefreshLoveTesterItemTexture(void*);
void __cdecl Object_IncreaseLoveTesterActorValue(void*);
int __cdecl BSsprintf(char*, unsigned int, const char*, ...);
// Loads the front and cabinet NIF scenes, positions them, adds lights and creates the digit, value, adjustment and button widgets for the menu.
// @fnv 0x007928e0
// src: XBOX_RETAIL_PDB 0x007928e0
// pdb: LoveTesterMenu::InitMachine | LoveTesterMenu.obj | retail, string-set bridge, high
// pdb locals: rotMod, pPointsToAwardNum, update, fradius, pDownButton, pUpButton, pNextPage, inumlights, bLowDef, pSPECIALBookGeomController, cameraRot, UpdateData1, UpdateData2, pActorValueNumber, pSPECIALBookGeomControllerManager, pseq, pmt, UpdateData, ud, plight, iter, name, subsectiter, pGlow
}  // namespace fnv_InitMachine

void LoveTesterMenu::Init()
{
    using namespace fnv_InitMachine;
    scene170_011da2c8->front = fnv_InitMachine::g_modelLoader_011c3b3c->ModelLoader_LoadFile(
        "Meshes\\architecture\\Goodsprings\\NV_VitoMaticVigorTester_Activate.NIF", 0, 1, 0, 0, 0);
    SwapPlatformLanguageTextures(scene170_011da2c8->front);
    scene170_011da2c8->cabinet = fnv_InitMachine::g_modelLoader_011c3b3c->ModelLoader_LoadFile(
        "Meshes\\architecture\\Goodsprings\\NV_VitoMaticVigorTester_Cabinet.NIF", 0, 1, 0, 0, 0);
    SwapPlatformLanguageTextures(scene170_011da2c8->cabinet);
    Matrix109 rotation5, turn1;
    rotation5.NiMatrix3_MakeXRotation(1.57079637f);
    turn1.NiMatrix3_MakeZRotation(3.14159274f);
    rotation5 = rotation5.Multiply_0043f8d0(turn1);
    turn1.NiMatrix3_MakeXRotation(0.125663713f);
    rotation5 = rotation5.Multiply_0043f8d0(turn1);
    bool narrow3 = InterfaceManager_GetRealScreenWidth() <= 640.0;
    if (narrow3)
    {
        scene170_011da2c8->front->NiAVObject_SetScale(1.0f);
        scene170_011da2c8->front->SetTranslate_004bc1f0(0.0f, -85.0f, -75.0f);
        scene170_011da2c8->front->NiPointer_NiGeometryData_Destruct(rotation5);
        scene170_011da2c8->cabinet->NiAVObject_SetScale(1.0f);
        scene170_011da2c8->cabinet->SetTranslate_004bc1f0(0.0f, -85.0f, -75.0f);
        scene170_011da2c8->cabinet->NiPointer_NiGeometryData_Destruct(rotation5);
    }
    else
    {
        scene170_011da2c8->front->NiAVObject_SetScale(1.0f);
        scene170_011da2c8->front->SetTranslate_004bc1f0(0.0f, -85.0f, -85.0f);
        scene170_011da2c8->front->NiPointer_NiGeometryData_Destruct(rotation5);
        scene170_011da2c8->cabinet->NiAVObject_SetScale(1.0f);
        scene170_011da2c8->cabinet->SetTranslate_004bc1f0(0.0f, -85.0f, -85.0f);
        scene170_011da2c8->cabinet->NiPointer_NiGeometryData_Destruct(rotation5);
    }
    Update109 update13(0.0f, false, false), update259(0.0f, false, false);
    scene170_011da2c8->front->NiAVObject_Update(update13);
    scene170_011da2c8->cabinet->NiAVObject_Update(update259);
    scene170_011da2c8->time += g_timeGlobal_011f6394_2.BSPerformanceTimer_Start();
    Controller109* controller7 = scene170_011da2c8->front->NiObjectNET_GetController(&controllerType_011f36ac);
    if (controller7)
    {
        Controller109* animationController20 = controller7;
        NiControllerSequence* animation7 = animationController20->NiControllerManager_GetSequenceByName(NiFixedString("Forward"));
        if (animation7)
        {
            animationController20->DeactivateAll(0.0f);
            animationController20->ActivateSequence(animation7, 0, 1, 1.0f, 0.0f, 0);
            animationController20->SetActive(true);
            SetSequenceNegatedGlobal(animation7);
        }
    }
    NiTimeController_StartAnimations(front);
    for (; controller7; controller7 = controller7->NiTimeController_GetNext())
    {
        void* special = fnv_InitMachine::NiObject_DynamicCast(&fnv_InitMachine::resetControllerRTTI_011f36bc, controller7);
        if (special)
        {
            Update109 controllerUpdate(0.0f, false, false);
            ((Scene109*)controller7)->v094(controllerUpdate);
            break;
        }
    }
    Update109 update31(0.0f, false, false);
    front->NiAVObject_Update(update31);
    float radius41 = scene170_011da2c8->front->NiAVObject_GetWorldBound()->BSPerformanceTimer_Start() * 20.0;
    Scene109* ambient16 = ((Scene109*)GetShadowSceneNodeForIndex_00450b80(1))->AddAllLightsFromNode_Recurse(scene170_011da2c8->front->v00c(), radius41);
    if (!ambient16)
    {
        Light109* light52 = new Light109;
        light52->NiAVObject_SetTranslate(Color109(0.0f, 0.0f, 0.0f));
        light52->SetEffectColor(Color109(0.85f, 0.85f, 0.85f));
        light52->NiLight_SetSpecularColor(Color109(radius41, 0.0f, 0.0f));
        light52->NiLight_SetDimmer(1.0f);
        Update109 lightUpdate10(0.0f, false, false);
        light52->NiAVObject_Update(lightUpdate10);
        ((Scene109*)GetShadowSceneNodeForIndex_00450b80(1))->v0dc(light52, true);
        ((Scene109*)GetShadowSceneNodeForIndex_00450b80(1))->AddLight(light52, 0);
    }
    ((Scene109*)GetShadowSceneNodeForIndex_00450b80(1))->v0dc(scene170_011da2c8->front, true);
    ((Scene109*)GetShadowSceneNodeForIndex_00450b80(1))->v0dc(scene170_011da2c8->cabinet, true);
    Label109* total28 = 0;
    Adjust109* decrease27;
    Adjust109* increase7;
    Button109* button12;
    Label109* value4;
    decrease27 = new Adjust109((void*)fnv_InitMachine::Object_DecreaseCurrentLoveTesterActorValue, (void*)UpdateMenuEntryState, "P1_Decrease_Btn:0", -1, 0);
    scene170_011da2c8->controls.AddUninitialized(decrease27);
    decrease27 = new Adjust109((void*)fnv_InitMachine::UpdateLoveTester, (void*)fnv_InitMachine::UpdateLoveTesterButtonVisibility, "P1_Increase_Btn:0", -1, 0);
    scene170_011da2c8->controls.AddUninitialized(decrease27);
    button12 = new Button109((void*)fnv_InitMachine::LoveTesterMenu_NextPage, (void*)SetTargetFromGlobalState, "P1_RT_Btn:0");
    scene170_011da2c8->controls.AddUninitialized(button12);
    button12 = new Button109((void*)fnv_InitMachine::LoveTesterMenu_PreviousPage, (void*)NotifyButtonTarget, "P1_LT_Btn:0");
    scene170_011da2c8->controls.AddUninitialized(button12);
    for (int row = 1; row < 10; ++row)
    {
        char name[30];
        for (int digit = 0; digit < 10; ++digit)
        {
            BSsprintf(name, 30, "P1_PointVal_0%i_GLOW:%i", row, digit);
            if (scene170_011da2c8->cabinet->v09c(NiFixedString(static_cast<const char*>(name))))
            {
                Digit109* entry = new Digit109(scene170_011da2c8->cabinet->v09c(NiFixedString(static_cast<const char*>(name))), row);
                scene170_011da2c8->digits.AddUninitialized(entry);
            }
        }
        BSsprintf(name, 30, "P1_PointVal_0%i_GLOW", row);
        if (scene170_011da2c8->cabinet->v09c(NiFixedString(static_cast<const char*>(name))))
        {
            Digit109* entry2 = new Digit109(scene170_011da2c8->cabinet->v09c(NiFixedString(static_cast<const char*>(name))), row);
            scene170_011da2c8->digits.AddUninitialized(entry2);
        }
    }
    {
        char name10[30];
        for (int digit10 = 0; digit10 < 10; ++digit10)
        {
            BSsprintf(name10, 30, "P1_PointVal_10_GLOW:%i", digit10);
            if (scene170_011da2c8->cabinet->v09c(NiFixedString(static_cast<const char*>(name10))))
            {
                Digit109* entry10 = new Digit109(scene170_011da2c8->cabinet->v09c(NiFixedString(static_cast<const char*>(name10))), 10);
                scene170_011da2c8->digits.AddUninitialized(entry10);
            }
        }
        BSsprintf(name10, 30, "P1_PointVal_10_GLOW");
        if (scene170_011da2c8->cabinet->v09c(NiFixedString(static_cast<const char*>(name10))))
        {
            Digit109* entryLast = new Digit109(scene170_011da2c8->cabinet->v09c(NiFixedString(static_cast<const char*>(name10))), 10);
            scene170_011da2c8->digits.AddUninitialized(entryLast);
        }
    }
    total28 = new Label109((void*)UpdateDigitDisplay, "P1_PointsRemainDigit1:0", "P1_PointsRemainDigit2:0", -1, 1, 0);
    totals.AddUninitialized(total28);
    button12 = new Button109((void*)fnv_InitMachine::LoveTesterMenu_NextPage, (void*)SetTargetFromGlobalState, "LookInside_Btn:0");
    misc.AddUninitialized(button12);
    value4 = new Label109((void*)fnv_InitMachine::RefreshLoveTesterItemTexture, "Index_StrengthPointVal:0", 0, 5, 1, 0);
    values.AddUninitialized(value4);
    decrease27 = new Adjust109((void*)Object_DecreaseLoveTesterActorValue, (void*)UpdateMenuEntryState, "Index_StrengthDecrease_Btn:0", 5, 2,
                               value4, total28);
    adjustments.AddUninitialized(decrease27);
    increase7 =
        new Adjust109((void*)fnv_InitMachine::Object_IncreaseLoveTesterActorValue, (void*)fnv_InitMachine::UpdateLoveTesterButtonVisibility, "Index_StrengthIncrease_Btn:0", 5, 2, value4, total28);
    adjustments.AddUninitialized(increase7);
    value4 = new Label109((void*)fnv_InitMachine::RefreshLoveTesterItemTexture, "Index_PerceptionPointVal:0", 0, 6, 1, 0);
    values.AddUninitialized(value4);
    decrease27 = new Adjust109((void*)Object_DecreaseLoveTesterActorValue, (void*)UpdateMenuEntryState, "Index_PerceptionDecrease_Btn:0", 6, 2,
                               value4, total28);
    adjustments.AddUninitialized(decrease27);
    increase7 = new Adjust109((void*)fnv_InitMachine::Object_IncreaseLoveTesterActorValue, (void*)fnv_InitMachine::UpdateLoveTesterButtonVisibility, "Index_PerceptionIncrease_Btn:0", 6, 2, value4,
                              total28);
    adjustments.AddUninitialized(increase7);
    value4 = new Label109((void*)fnv_InitMachine::RefreshLoveTesterItemTexture, "Index_EndurancePointVal:0", 0, 7, 1, 0);
    values.AddUninitialized(value4);
    decrease27 = new Adjust109((void*)Object_DecreaseLoveTesterActorValue, (void*)UpdateMenuEntryState, "Index_EnduranceDecrease_Btn:0", 7, 2,
                               value4, total28);
    adjustments.AddUninitialized(decrease27);
    increase7 =
        new Adjust109((void*)fnv_InitMachine::Object_IncreaseLoveTesterActorValue, (void*)fnv_InitMachine::UpdateLoveTesterButtonVisibility, "Index_EnduranceIncrease_Btn:0", 7, 2, value4, total28);
    adjustments.AddUninitialized(increase7);
    value4 = new Label109((void*)fnv_InitMachine::RefreshLoveTesterItemTexture, "Index_CharismaPointVal:0", 0, 8, 1, 0);
    values.AddUninitialized(value4);
    decrease27 = new Adjust109((void*)Object_DecreaseLoveTesterActorValue, (void*)UpdateMenuEntryState, "Index_CharismaDecrease_Btn:0", 8, 2,
                               value4, total28);
    adjustments.AddUninitialized(decrease27);
    increase7 =
        new Adjust109((void*)fnv_InitMachine::Object_IncreaseLoveTesterActorValue, (void*)fnv_InitMachine::UpdateLoveTesterButtonVisibility, "Index_CharismaIncrease_Btn:0", 8, 2, value4, total28);
    adjustments.AddUninitialized(increase7);
    value4 = new Label109((void*)fnv_InitMachine::RefreshLoveTesterItemTexture, "Index_IntelligencePointVal:0", 0, 9, 1, 0);
    values.AddUninitialized(value4);
    decrease27 = new Adjust109((void*)Object_DecreaseLoveTesterActorValue, (void*)UpdateMenuEntryState, "Index_IntelligenceDecrease_Btn:0", 9,
                               2, value4, total28);
    adjustments.AddUninitialized(decrease27);
    increase7 = new Adjust109((void*)fnv_InitMachine::Object_IncreaseLoveTesterActorValue, (void*)fnv_InitMachine::UpdateLoveTesterButtonVisibility, "Index_IntelligenceIncrease_Btn:0", 9, 2,
                              value4, total28);
    adjustments.AddUninitialized(increase7);
    value4 = new Label109((void*)fnv_InitMachine::RefreshLoveTesterItemTexture, "Index_AgilityPointVal:0", 0, 10, 1, 0);
    values.AddUninitialized(value4);
    decrease27 = new Adjust109((void*)Object_DecreaseLoveTesterActorValue, (void*)UpdateMenuEntryState, "Index_AgilityDecrease_Btn:0", 10, 2,
                               value4, total28);
    adjustments.AddUninitialized(decrease27);
    increase7 =
        new Adjust109((void*)fnv_InitMachine::Object_IncreaseLoveTesterActorValue, (void*)fnv_InitMachine::UpdateLoveTesterButtonVisibility, "Index_AgilityIncrease_Btn:0", 10, 2, value4, total28);
    adjustments.AddUninitialized(increase7);
    value4 = new Label109((void*)fnv_InitMachine::RefreshLoveTesterItemTexture, "Index_LuckPointVal:0", 0, 11, 1, 0);
    values.AddUninitialized(value4);
    decrease27 = new Adjust109((void*)Object_DecreaseLoveTesterActorValue, (void*)UpdateMenuEntryState, "Index_LuckDecrease_Btn:0", 11, 2,
                               value4, total28);
    adjustments.AddUninitialized(decrease27);
    increase7 =
        new Adjust109((void*)fnv_InitMachine::Object_IncreaseLoveTesterActorValue, (void*)fnv_InitMachine::UpdateLoveTesterButtonVisibility, "Index_LuckIncrease_Btn:0", 11, 2, value4, total28);
    adjustments.AddUninitialized(increase7);
    button12 = new Button109((void*)LoveTesterMenu_CloseCallback, (void*)SetTargetFromGlobalState, "AllDone_Btn:0");
    adjustments.AddUninitialized(button12);
    LoadButtonAndTextImages();
    scene170_011da2c8->RefreshPage();
    fnv_InitMachine::LoveTesterMenu_NextPage(0);
}

struct Cb_WM
{
    void(__cdecl* pfn0)(Cb_WM*);
    void(__cdecl* pfn4)(Cb_WM*);
};
struct Lvl_WM
{
    NiAVObject* obj;
    int level;
    int u08, u0c, u10, u14, u18;
};
// When idx is at most 8, processes level entries and invokes pfn0 or pfn4 across the selected callback arrays.
// @fnv 0x00795e20
// src: XBOX_RETAIL_PDB 0x00795e20
// pdb: LoveTesterMenu::RefreshPage | LoveTesterMenu.obj | retail, upstream name already matches, high
// pdb locals: eRelatedStat, iav, iter, thresh, i
void LoveTesterMenu::RefreshPage()
{
    int iLevel;
    if (idx <= 8)
    {
        if (scene170_011da2c8)
        {
            int a = scene170_011da2c8->LoveTesterMenu_GetCurrentStatesActorValue();
            iLevel = 0;
            if (a != -1)
                iLevel = g_thePlayer_011dea3c_2->avOwner.GetValue(scene170_011da2c8->LoveTesterMenu_GetCurrentStatesActorValue());
            for (unsigned int i = 0; i < scene170_011da2c8->arr64.GetFlags_0044ddc0_2(); i++)
            {
                int x = scene170_011da2c8->arr64.BSSimpleArray_NiAVObject_1024_GetAt(i)->u18;
                scene170_011da2c8->arr64.BSSimpleArray_NiAVObject_1024_GetAt(i);
            }
            if (0)
            {
            }
            for (unsigned int j = 0; j < scene170_011da2c8->arr74.GetFlags_0044ddc0_2(); j++)
            {
                int iRequiredLevel = scene170_011da2c8->arr74.BSSimpleArray_NiAVObject_1024_GetAt(j)->level;
                if (scene170_011da2c8->arr74.BSSimpleArray_NiAVObject_1024_GetAt(j)->obj)
                    scene170_011da2c8->arr74.BSSimpleArray_NiAVObject_1024_GetAt(j)->obj->NiAVObject_SetAppCulled(iLevel < iRequiredLevel);
            }
        }
        for (unsigned int iIndex = 0; iIndex < pairs[idx].b.GetFlags_0044ddc0_2(); iIndex++)
            pairs[idx].b.BSSimpleArray_NiAVObject_1024_GetAt(iIndex)->pfn0(pairs[idx].b.BSSimpleArray_NiAVObject_1024_GetAt(iIndex));
        for (unsigned int k1 = 0; k1 < pairs[idx].a.GetFlags_0044ddc0_2(); k1++)
            pairs[idx].a.BSSimpleArray_NiAVObject_1024_GetAt(k1)->pfn4(pairs[idx].a.BSSimpleArray_NiAVObject_1024_GetAt(k1));
        for (unsigned int k2 = 0; k2 < arr1b4.GetFlags_0044ddc0_2(); k2++)
            arr1b4.BSSimpleArray_NiAVObject_1024_GetAt(k2)->pfn0(arr1b4.BSSimpleArray_NiAVObject_1024_GetAt(k2));
        for (unsigned int k3 = 0; k3 < arr1a4.GetFlags_0044ddc0_2(); k3++)
            arr1a4.BSSimpleArray_NiAVObject_1024_GetAt(k3)->pfn4(arr1a4.BSSimpleArray_NiAVObject_1024_GetAt(k3));
    }
}

struct AVRead
{
    virtual int GetCurrent(int);
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual int GetBase(int);
};
struct InputPlayer
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    AVRead owner;
};
struct Hit
{
    void* ProcessArray_GetItem();
};

struct ClickNode
{
    void(__cdecl* click)(ClickNode*);
    int u04;
    Flt object;
};
struct Cursor
{
    float TESCombatStyle_GetWeaponMinRangeMult();
    float QueuedModel_GetOverriddenVisualDistance();
};
struct Buffer
{
    unsigned int GetFormID_0084e3a0_2();
};
struct Render
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual Buffer* GetBuffer();
};
struct CameraRay
{
    void MapScreenToRay(int, int, NiPoint3&, NiPoint3&, bool);
};
extern bool xg_b_11f9426;
extern float g_fViewportBottom;
extern float g_fViewportTop;
// Handles menu button cases for navigation, value changes, and ray-tested clicks on menu tiles.
// @fnv 0x00791e40
// src: XBOX_RETAIL_PDB 0x00791e40
// pdb: LoveTesterMenu::DoClick | LoveTesterMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
// pdb locals: bPageTurned, inewValue, ioldValue, eav, cy, pim, cx, iindex, dir, origin, activatePick, ipickIndex, ppickRecord
void LoveTesterMenu::HandleButton(int aiID, int apTarget)
{
    bool local720986 = false;
    switch (aiID)
    {
    case 4:
        if (SPECIALBookMenu_GetTotalPointsUsed() == available)
        {
            ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("OBJBookSpecialNumberFinished", 0x121).Play(false);
            LoveTesterMenu_Close();
        }
        else
        {
            ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("UIActivateNothing", 0x121).Play(false);
        }
        break;
    case 0:
    case 1:
        if (finished)
        {
            if (aiID == 0)
                local720986 = TurnPage(true);
            else
                local720986 = TurnPage(false);
            RefreshPage();
        }
        break;
    case 2:
    case 3: {
        int local972322 = 0;
        int local421248 = 0;
        if (this->LoveTesterMenu_GetCurrentStatesActorValue() != -1)
        {
            local972322 = ((InputPlayer*)g_thePlayer)->owner.GetBase(this->LoveTesterMenu_GetCurrentStatesActorValue());
            if (aiID == 2)
            {
                if (SPECIALBookMenu_GetTotalPointsUsed() < available)
                    ((PlayerSetter*)g_thePlayer)
                        ->PlayerCharacter_SetActorBaseValue(this->LoveTesterMenu_GetCurrentStatesActorValue(), MinInt(local972322 + 1, 10));
            }
            else
            {
                ((PlayerSetter*)g_thePlayer)
                    ->PlayerCharacter_SetActorBaseValue(this->LoveTesterMenu_GetCurrentStatesActorValue(), MaxI_00647b70(local972322 - 1, 1));
            }
            local421248 = ((InputPlayer*)g_thePlayer)->owner.GetCurrent(this->LoveTesterMenu_GetCurrentStatesActorValue());
        }
        else if (InterfaceManager_Has360Controller() && mode == 8)
        {
            int local294918 = special + 4;
            local972322 = ((InputPlayer*)g_thePlayer)->owner.GetBase(local294918);
            if (aiID == 2)
            {
                if (SPECIALBookMenu_GetTotalPointsUsed() < available)
                    ((PlayerSetter*)g_thePlayer)->PlayerCharacter_SetActorBaseValue(local294918, MinInt(local972322 + 1, 10));
            }
            else
            {
                ((PlayerSetter*)g_thePlayer)->PlayerCharacter_SetActorBaseValue(local294918, MaxI_00647b70(local972322 - 1, 1));
            }
            local421248 = ((InputPlayer*)g_thePlayer)->owner.GetCurrent(local294918);
        }
        if (local972322 > local421248)
            ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("OBJBookSpecialNumberDown", 0x121).Play(false);
        if (local972322 < local421248)
            ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("OBJBookSpecialNumber", 0x121).Play(false);
        RefreshPage();
    }
    break;
    case 5:
        if (mode <= 8)
        {
            int local879956;
            Cursor* local97635 = (Cursor*)InterfaceManager_GetSingleton();
            local879956 = (int)local97635->TESCombatStyle_GetWeaponMinRangeMult();
            int local866269 = (int)local97635->QueuedModel_GetOverriddenVisualDistance();
            if (xg_b_11f9426)
                local866269 = (int)(local866269 * (g_fViewportTop - g_fViewportBottom) +
                                    ((Render*)NiXenonRenderer_GetRenderer())->GetBuffer()->GetFormID_0084e3a0_2() * (double)g_fViewportBottom);
            for (unsigned int local610845 = 0; local610845 < groups[mode].objects.GetFlags_0044ddc0_2(); local610845++)
            {
                NiPoint3 local960365;
                NiPoint3 local282417;
                NiPick local38019(0, 8);
                local38019.SetByteAtOffset17(true);
                local38019.NiPick_SetTarget(
                    (void*)(*groups[mode].objects.BSSimpleArray_NiAVObject_1024_GetAt(local610845))->object.operator unsigned int());
                local38019.Initialize_006ecd40(0);
                local38019.SetByteAtOffset30(true);
                ((CameraRay*)g_spLoveTesterCamera.operator unsigned int())
                    ->MapScreenToRay(local879956, local866269, local960365, local282417, false);
                if (local38019.PerformPick_00e98e20(local960365, local282417, false))
                {
                    unsigned int local919856 = 0;
                    void* local799449 = ((Hit*)local38019.GetHeader_00500940(local919856))->ProcessArray_GetItem();
                    if (local799449)
                    {
                        (*groups[mode].objects.BSSimpleArray_NiAVObject_1024_GetAt(local610845))
                            ->click(*groups[mode].objects.BSSimpleArray_NiAVObject_1024_GetAt(local610845));
                        break;
                    }
                }
            }
            for (unsigned int local966572 = 0; local966572 < list1a4.GetFlags_0044ddc0_2(); local966572++)
            {
                NiPoint3 local960365;
                NiPoint3 local282417;
                NiPick local38019(0, 8);
                local38019.SetByteAtOffset17(true);
                local38019.NiPick_SetTarget((void*)(*list1a4.BSSimpleArray_NiAVObject_1024_GetAt(local966572))->object.operator unsigned int());
                local38019.Initialize_006ecd40(0);
                local38019.SetByteAtOffset30(true);
                ((CameraRay*)g_spLoveTesterCamera.operator unsigned int())
                    ->MapScreenToRay(local879956, local866269, local960365, local282417, false);
                if (local38019.PerformPick_00e98e20(local960365, local282417, false))
                {
                    unsigned int local919856 = 0;
                    void* local799449 = ((Hit*)local38019.GetHeader_00500940(local919856))->ProcessArray_GetItem();
                    if (local799449)
                    {
                        (*list1a4.BSSimpleArray_NiAVObject_1024_GetAt(local966572))->click(*list1a4.BSSimpleArray_NiAVObject_1024_GetAt(local966572));
                        break;
                    }
                }
            }
        }
        break;
    case 6:
        if (mode == 8 && special > 1)
        {
            special--;
            ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("OBJBookSpecialFocus", 0x121).Play(false);
        }
        RefreshPage();
        break;
    case 7:
        if (mode == 8 && special < 7)
        {
            special++;
            ((AudioView*)BSAudio::GetSingleton())->GetSoundHandleByEditorID("OBJBookSpecialFocus", 0x121).Play(false);
        }
        RefreshPage();
        break;
    }
}

#include <stdarg.h>
struct Animation;

struct BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024
{
    void* m_pData;
    unsigned int m_uiCapacity;
    unsigned int m_uiSize;
    unsigned int m_uiGrow;
    BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024();
    ~BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024();
};

struct LoveTesterMenu_ActorValueButton : LoveTesterMenu_LoveTesterButton
{
    int m_10;
    BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024 m_kAnims;
    int m_24;
    LoveTesterMenu_ActorValueButton(int a, int b, const char* pName, int iParam, int iCount, ...);
};

// Initialises m_24 with iParam and appends iCount Animation* arguments from the variadic list to m_kAnims.
// @fnv 0x00794ff0
// src: XBOX_RETAIL_PDB 0x00794ff0
// pdb: LoveTesterMenu::ActorValueButton::ActorValueButton | LoveTesterMenu.obj | retail, call graph, high
// pdb params: apButtonClick, apRefresh, apButtonName, aeActorValue, aiNumAffectedFields, pargs
// pdb locals: i
LoveTesterMenu_ActorValueButton::LoveTesterMenu_ActorValueButton(int aiParam1, int aiParam2, const char* pName, int iParam, int aiAnimCount, ...)
    : LoveTesterMenu_LoveTesterButton(aiParam1, aiParam2, pName)
{
    m_24 = iParam;
    va_list kArgs;
    va_start(kArgs, aiAnimCount);
    for (int i = 0; i < aiAnimCount; i++)
        ((BSScrapArray<Animation*, 0x400>*)&m_kAnims)->Add(va_arg(kArgs, Animation*));
    va_end(kArgs);
}
