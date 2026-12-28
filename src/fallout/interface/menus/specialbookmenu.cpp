#include "../../../../include/BookMenu.h"
#include "../../../../include/SPECIALBookMenu.h"
#include "../../../../include/BSAudio.h"
#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiAdditionalGeometryData.h"
#include "../../../../include/NiControllerManager.h"
#include "../../../../include/NiControllerSequence.h"
#include "../../../../include/NiNode.h"
#include "../../../../include/NiPick.h"
#include "../../../../include/NiBound.h"
#include "../../../../include/NiTimeController.h"
#include "../../../../include/Tile.h"
#include "../../../../include/BSSoundHandle.h"
#include "../../../../include/GO.h"
#include "../../../../include/Menu.h"
#include "../../../../include/NiFixedString.h"
#include "../../../../include/NiRTTI.h"
#include "../../../../include/NiUpdateData.h"

// src/fallout/interface/menus/specialbookmenu.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/specialbookmenu.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" bool __cdecl InterfaceManager_Has360Controller_004b71d0();


// Returns pageIndex + 4 when pageIndex is between 1 and 8, adding 4 more for slot 8 if InterfaceManager_Has360Controller_004b71d0() is true; otherwise returns -1.
// @fnv 0x007ca030
// src: XBOX_DEBUG_PDB 0x007ca030
// pdb: SPECIALBookMenu::GetCurrentStatesActorValue | SPECIALBookMenu.obj | debug, upstream name already matches, high
int SPECIALBookMenu::GetCurrentStatesActorValue()
{
    if (this->pageIndex > 0 && this->pageIndex < 9)
    {
        if (InterfaceManager_Has360Controller_004b71d0())
        {
            if (this->pageIndex == 8)
                return this->selectedStat + 4;
        }
        return this->pageIndex + 4;
    }
    return -1;
}

extern "C" int __cdecl SPECIALBookMenu_GetClassStatic();
// NiNode.h does not declare this cleanup helper; fastcall passes the node in ECX.
void __fastcall RemoveSpecialBookSceneChildren(NiNode* node);
// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
struct ModelLoader
{
    void ModelLoader_ReleaseFile(const char*);
};
struct Init_GlobalObject_00633c90
{
    void* m_00;
};
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
extern ModelLoader* g_modelLoader;
extern SPECIALBookMenu* g_pkCA4D0RankData_011daa38;
extern Init_GlobalObject_00633c90 g_spBookMenuCamera;
Menu* __cdecl FindMenuById(int);

// @fnv 0x007c6120
// src: XBOX_RETAIL_PDB 0x007c6120
// pdb: SPECIALBookMenu::Close | SPECIALBookMenu.obj | retail, string-set bridge, high
// pdb locals: ptile, epage
void __cdecl SPECIALBookMenu_Close()
{
    int i;
    Menu* menu5 = FindMenuById(SPECIALBookMenu_GetClassStatic());
    if (!menu5)
        return;
    g_modelLoader->ModelLoader_ReleaseFile("Meshes\\Terminals\\Babybook02.NIF");
    RemoveSpecialBookSceneChildren(NiAdditionalGeometryData::GetShadowSceneNodeForIndex(1));
    NiAdditionalGeometryData::GetShadowSceneNodeForIndex(1)->RemoveAllLights();
    *(int*)((char*)g_pkCA4D0RankData_011daa38 + 0x5c) = 0;
    ((GO*)&g_spBookMenuCamera)->operator=(0);
    i = 0;
    for (; i < 9; ++i)
    {
        ((ConstructNavMeshArray_GlobalObject*)((char*)g_pkCA4D0RankData_011daa38 + i * 32 + 0x60))->Clear(true);
        ((ConstructNavMeshArray_GlobalObject*)((char*)g_pkCA4D0RankData_011daa38 + i * 32 + 0x70))->Clear(true);
    }
    if (g_pkCA4D0RankData_011daa38)
    {
        ((Tile*)menu5)->Set(0x1772, 1);
        ((Menu*)g_pkCA4D0RankData_011daa38)->LoadMenuData();
    }
}


// Returns selectedStat + 4 when pageIndex is 8 and InterfaceManager_Has360Controller_004b71d0() is true, pageIndex + 4 when pageIndex is between 1 and 7, otherwise -1.
// @fnv 0x00794d30
// src: XBOX_DEBUG_PDB 0x00794d30
// pdb: LoveTesterMenu::GetCurrentStatesActorValue | LoveTesterMenu.obj | debug, upstream name already matches, high
int SPECIALBookMenu::LoveTesterMenu_GetCurrentStatesActorValue()
{
    if (pageIndex == 8)
    {
        if (InterfaceManager_Has360Controller_004b71d0())
            return selectedStat + 4;
    }
    if (pageIndex > 0 && pageIndex < 8)
        return pageIndex + 4;
    return -1;
}


struct SPECIALBookMenu_SpecialBookButton
{
    int m_00;
    int m_04;
    NiPointer<NiAVObject> m_pController;
    void* m_0c;
    SPECIALBookMenu_SpecialBookButton(int apButtonClick, int apRefresh, const char* apButtonName);
};

// @fnv 0x007ca080
// src: XBOX_RETAIL_PDB 0x007ca080
// pdb: SPECIALBookMenu::SpecialBookButton::SpecialBookButton | SPECIALBookMenu.obj | retail, call graph, high
// pdb params: apButtonClick, apRefresh, apButtonName
// pdb locals: pobj
SPECIALBookMenu_SpecialBookButton::SPECIALBookMenu_SpecialBookButton(int apButtonClick, int apRefresh, const char* apButtonName) : m_pController(0)
{
    m_00 = apButtonClick;
    m_04 = apRefresh;
    m_pController = g_pkCA4D0RankData_011daa38->pRoot->GetObjectByName(NiFixedString(apButtonName));
    NiAVObject* pAnimIdle = g_pkCA4D0RankData_011daa38->pRoot->GetObjectByName(NiFixedString(apButtonName));
    m_0c = (!((NiAVObject*)pAnimIdle)->GetProperty(3)
                ? 0
                : (((NiTimeController*)((NiAVObject*)pAnimIdle)->GetProperty(3))->GetMinLevel_00441110() >= 8 &&
                   ((NiTimeController*)((NiAVObject*)pAnimIdle)->GetProperty(3))->GetMinLevel_00441110() <= 12))
               ? ((NiAVObject*)pAnimIdle)->GetProperty(3)
               : 0;
}


// @fnv 0x007c6c50
// pdb: SPECIALBookMenu::DecreaseActorValue | SPECIALBookMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to SPECIALBookMenu::DoKey
// pdb params: apAVButton, eav
// pdb locals: ioldValue, psoundHand
bool SPECIALBookMenu::HandleInput(int aiKey)
{
    bool bhandled = false;

    if (aiKey == 0x80000001 || aiKey == 0x80000002)
    {
        HandleSelection(aiKey == 0x80000001, 0);
        bhandled = true;
    }

    if (aiKey == 0x80000003 || aiKey == 0x80000004)
    {
        HandleMenuInput((aiKey != 0x80000003) + 3, 1.0f);
        bhandled = true;
    }

    return bhandled;
}

struct MenuInput
{
    int Controls_GetKeyboardButton(int, int);
};
struct MenuOS
{
    MenuInput* Main_GetControls();
};
struct MenuLocale
{
    const char* String_00403df0();
};
struct MenuTime
{
    float BSPerformanceTimer_Start();
};
extern MenuOS* g_osGlobals;
extern MenuLocale sLanguage;
extern MenuTime g_timeGlobal;
extern bool g_bSpecialBookUseAltNames;
extern const char* g_apSpecialBookPageNames[];
extern const char* g_apSpecialBookPageAltNames[];
extern int resetControllerRTTI_011f36bc;
bool __cdecl Interface_IsTopMenuID(int);
int __cdecl BSstrcmp(const char*, const char*);
NiTimeController* __cdecl NiObject_DynamicCast(const int*, NiTimeController*);
// Checks a key press to trigger Handle(4,0), otherwise advances the scene's controller sequence by elapsed time and updates the scene.
// @fnv 0x007c6200
// src: XBOX_RETAIL_PDB 0x007c6200
// pdb: SPECIALBookMenu::DoIdle | SPECIALBookMenu.obj | retail, vtable slot, high
// pdb locals: update, pspecialBookGeomController, pspecialBookGeomControllerManager, pseq, pmt, UpdateData
void SPECIALBookMenu::DoIdle()
{
    if (!Interface_IsTopMenuID(0x424))
        return;
    MenuInput* pInput = g_osGlobals->Main_GetControls();
    {
        NiTimeController* pController;
        {
            int scanCode = 30;
            if (BSstrcmp(sLanguage.String_00403df0(), "FRENCH") == 0)
                scanCode = 16;
            if (pInput->Controls_GetKeyboardButton(scanCode, 1))
            {
                HandleSelection(4, 0);
                return;
            }
            pController = scene->GetControllers();
            if (pController)
            {
                NiTimeController* manager = pController;
                NiControllerSequence* sequence = 0;
                if (!g_bSpecialBookUseAltNames || pageIndex > 0)
                    sequence = manager->NiControllerManager_GetSequenceByName(
                        NiFixedString(g_bSpecialBookUseAltNames ? g_apSpecialBookPageAltNames[pageIndex] : g_apSpecialBookPageNames[pageIndex]));
                elapsed += g_timeGlobal.BSPerformanceTimer_Start();
                if (sequence)
                {
                    sequence->Update(elapsed, true);
                    if (sequence->NiControllerSequence_GetLastTime() < sequence->GetEndTime() && pageIndex > 0)
                        finished = false;
                    else
                        finished = true;
                }
                else
                {
                    finished = true;
                }
                for (; pController; pController = pController->GetNext())
                {
                    NiTimeController* castController = NiObject_DynamicCast(&resetControllerRTTI_011f36bc, pController);
                    if (castController)
                    {
                        NiUpdateData updateData(elapsed, false, false);
                        pController->Update(updateData);
                        break;
                    }
                }
            }
            NiUpdateData updateData(0.0f, false, false);
            scene->Update(updateData);
        }
    }
}

bool __cdecl Interface_IsTopMenuID(unsigned int);
struct Values6440
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int GetValue(int);
};
struct Player6440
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
    int limit;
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
    Values6440 values;
};
extern Player6440* g_thePlayer;
// @fnv 0x007c6440
// src: XBOX_RETAIL_PDB 0x007c6440
// pdb: SPECIALBookMenu::DoGamepad | SPECIALBookMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
// pdb locals: eav
bool SPECIALBookMenu::HandleSpecialBookKey(unsigned int aiButton, int afValue)
{
    if (Interface_IsTopMenuID(0x424))
    {
        int index = GetCurrentStatesActorValue();
        switch (aiButton)
        {
        case 4:
        case 10:
            if (index != -1 && g_thePlayer->values.GetValue(index) > 1)
                HandleSelection(3, 0);
            return true;
        case 3:
        case 9:
            if (index != -1 && SPECIALBookMenu_GetTotalPointsUsed() < limit && g_thePlayer->values.GetValue(index) < 10)
                HandleSelection(2, 0);
            return true;
        }
    }
    return false;
}

class C7CA200NavMesh;

class C7CA200Base
{
  public:
    C7CA200Base(int apButtonClick, int apRefresh, int apButtonName);
    ~C7CA200Base();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

class C7CA200NavMeshArray
{
  public:
    C7CA200NavMeshArray();
    ~C7CA200NavMeshArray();

    unsigned int Add(C7CA200NavMesh*& rpkNavMesh);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

class SPECIALBookMenu_ActorValueButton : public C7CA200Base
{
  public:
    SPECIALBookMenu_ActorValueButton(int iArg1, int iArg2, int iArg3, int iArg4, int iNumNavMeshes, ...);

    C7CA200NavMeshArray m_kNavMeshes;
    int m_iArg4;
};

// Initializes the base with three arguments, stores iArg4, and adds iNumNavMeshes nav mesh pointers from the variadic argument list to m_kNavMeshes.
// @fnv 0x007ca200
// src: XBOX_RETAIL_PDB 0x007ca200
// pdb: SPECIALBookMenu::ActorValueButton::ActorValueButton | SPECIALBookMenu.obj | retail, call graph, high
// pdb params: apButtonClick, apRefresh, apButtonName, aeActorValue, aiNumAffectedFields, pargs
// pdb locals: i
SPECIALBookMenu_ActorValueButton::SPECIALBookMenu_ActorValueButton(int iArg1, int iArg2, int iArg3, int iArg4, int iNumNavMeshes, ...)
    : C7CA200Base(iArg1, iArg2, iArg3)
{
    m_iArg4 = iArg4;

    char* pcArgs = (char*)&iNumNavMeshes + sizeof(iNumNavMeshes);
    for (int i = 0; i < iNumNavMeshes; i++)
        m_kNavMeshes.Add(*(C7CA200NavMesh**)((pcArgs += sizeof(C7CA200NavMesh*)) - sizeof(C7CA200NavMesh*)));
    pcArgs = 0;
}

struct SPECIALBookMenu_SpecialBookTextItem
{
    int m_00;
    NiTimeController* m_04;
    NiTimeController* m_08;
    NiAVObject* m_0c;
    NiAVObject* m_10;
    int m_14;
    SPECIALBookMenu_SpecialBookTextItem(int apRefreshFieldCallback, const char* apTextObjectName1, const char* apTextObjectName2, int aeActorValue);
};
// Stores the given ints, looks up two named objects under the scene root, and caches each object's property 3 controller when its value is between 8 and 12.
// @fnv 0x007ca2c0
// src: XBOX_RETAIL_PDB 0x007ca2c0
// pdb: SPECIALBookMenu::SpecialBookTextItem::SpecialBookTextItem | SPECIALBookMenu.obj | retail, call graph, high
// pdb params: apRefreshFieldCallback, apTextObjectName1, apTextObjectName2, aeActorValue
SPECIALBookMenu_SpecialBookTextItem::SPECIALBookMenu_SpecialBookTextItem(int apRefreshFieldCallback, const char* apTextObjectName1, const char* apTextObjectName2, int aeActorValue)
{
    m_00 = apRefreshFieldCallback;
    m_14 = aeActorValue;
    m_0c = (NiAVObject*)g_pkCA4D0RankData_011daa38->pRoot->GetObjectByName(NiFixedString(apTextObjectName1));
    m_04 = (!m_0c->GetProperty(3) ? 0
                                  : (((NiTimeController*)m_0c->GetProperty(3))->GetMinLevel_00441110() >= 8 &&
                                     ((NiTimeController*)m_0c->GetProperty(3))->GetMinLevel_00441110() <= 12))
               ? (NiTimeController*)m_0c->GetProperty(3)
               : 0;
    if (apTextObjectName2)
    {
        m_10 = (NiAVObject*)g_pkCA4D0RankData_011daa38->pRoot->GetObjectByName(NiFixedString(apTextObjectName2));
        m_08 = (!m_10->GetProperty(3) ? 0
                                      : (((NiTimeController*)m_10->GetProperty(3))->GetMinLevel_00441110() >= 8 &&
                                         ((NiTimeController*)m_10->GetProperty(3))->GetMinLevel_00441110() <= 12))
                   ? (NiTimeController*)m_10->GetProperty(3)
                   : 0;
    }
}

// Candidate for LoadButtonAndTextImages (FNV decompilation, official checker)

// __thiscall, no stack args (caller pops 0). /Od /Oy- /GS /EHsc.

// Based on an unverified GLM (Z.ai) / zai_glm_01 draft, round 4.

struct TES_G_cls
{

    void TES_CreateTextureImage(char* apfilename, int* aspSourceTexture, int abNoFileOK, int d);
};

extern TES_G_cls* g_TES;

void __cdecl BSsprintf(char* dst, int size, const char* a, const char* b, const char* c, ...);

void __cdecl BSstrcpy(char* dst, int n, const char* src);

void __cdecl SwapPlatformLanguageTexturePath(char* src, char* dst, int n);

bool __cdecl Interface_Has360Controller();

extern const char str_Dds_01074c4c[];

extern const char str_TexturesTerminals_01076cc0[];

extern const char str_BBNumber[];

extern const char str_TexturesTerminalsENGLISH[];

extern const char str_BBMessage0[];

extern const char str_XBOX[];

extern const char str_PC[];

extern const char str_BBRTOff[];

extern const char str_BBRTOn[];

extern const char str_Dds_01074c08[];

extern const char str_BBLTOff[];

extern const char str_BBLTOn[];

extern const char str_BBXOff[];

extern const char str_BBXOn[];

extern const char str_BBDecreaseOff[];

extern const char str_BBDecreaseOn[];

extern const char str_BBIncreaseOff[];

extern const char str_BBIncreaseOn[];

extern const char str_Dds_01076c94[];


// @fnv 0x007cadd0
// src: XBOX_RETAIL_PDB 0x007cadd0
// pdb: SPECIALBookMenu::LoadButtonAndTextImages | SPECIALBookMenu.obj | retail, string-set bridge, high
// pdb locals: strPlatform, strtmp, pfilepath, i
void SPECIALBookMenu::LoadButtonAndTextImages()

{

    int iStack_228;

    int auStack_110;

    char iStack_224[8];

    char auStack_220[264];

    char auStack_218[264];

    for (auStack_110 = 0; auStack_110 < 0xb; auStack_110++)
    {

        BSsprintf(auStack_220, 0x104, str_Dds_01074c4c, str_TexturesTerminals_01076cc0, str_BBNumber, auStack_110);

        SwapPlatformLanguageTexturePath(auStack_220, auStack_218, 0x104);

        g_TES->TES_CreateTextureImage(auStack_218, &spAVValues[auStack_110], 0, 0);
    }

    for (iStack_228 = 1; iStack_228 < 5; iStack_228++)
    {

        BSsprintf(auStack_220, 0x104, str_Dds_01074c4c, str_TexturesTerminalsENGLISH, str_BBMessage0, iStack_228);

        SwapPlatformLanguageTexturePath(auStack_220, auStack_218, 0x104);

        g_TES->TES_CreateTextureImage(auStack_218, &m1a8[iStack_228], 0, 0);
    }

    if (Interface_Has360Controller())

        BSstrcpy(iStack_224, 5, str_XBOX);

    else

        BSstrcpy(iStack_224, 5, str_PC);

    BSsprintf(auStack_218, 0x104, str_Dds_01076c94, str_TexturesTerminals_01076cc0, iStack_224, str_BBRTOff);

    g_TES->TES_CreateTextureImage(auStack_218, &m1c0, 0, 0);

    BSsprintf(auStack_220, 0x104, str_Dds_01074c08, str_TexturesTerminals_01076cc0, str_BBRTOn);

    SwapPlatformLanguageTexturePath(auStack_220, auStack_218, 0x104);

    g_TES->TES_CreateTextureImage(auStack_218, &spNextPageButtonImage, 0, 0);

    BSsprintf(auStack_218, 0x104, str_Dds_01076c94, str_TexturesTerminals_01076cc0, iStack_224, str_BBLTOff);

    g_TES->TES_CreateTextureImage(auStack_218, &spPreviousPageButtonImage, 0, 0);

    BSsprintf(auStack_220, 0x104, str_Dds_01074c08, str_TexturesTerminals_01076cc0, str_BBLTOn);

    SwapPlatformLanguageTexturePath(auStack_220, auStack_218, 0x104);

    g_TES->TES_CreateTextureImage(auStack_218, &m1c8, 0, 0);

    BSsprintf(auStack_218, 0x104, str_Dds_01076c94, str_TexturesTerminals_01076cc0, iStack_224, str_BBXOff);

    g_TES->TES_CreateTextureImage(auStack_218, &spOpenCloseBookButtonImage, 0, 0);

    BSsprintf(auStack_218, 0x104, str_Dds_01076c94, str_TexturesTerminals_01076cc0, iStack_224, str_BBXOn);

    g_TES->TES_CreateTextureImage(auStack_218, &m1d0, 0, 0);

    BSsprintf(auStack_220, 0x104, str_Dds_01074c08, str_TexturesTerminals_01076cc0, str_BBDecreaseOff);

    SwapPlatformLanguageTexturePath(auStack_220, auStack_218, 0x104);

    g_TES->TES_CreateTextureImage(auStack_218, &spAVLeftArrowButtonImage, 0, 0);

    BSsprintf(auStack_220, 0x104, str_Dds_01074c08, str_TexturesTerminals_01076cc0, str_BBDecreaseOn);

    SwapPlatformLanguageTexturePath(auStack_220, auStack_218, 0x104);

    g_TES->TES_CreateTextureImage(auStack_218, &m1d8, 0, 0);

    BSsprintf(auStack_220, 0x104, str_Dds_01074c08, str_TexturesTerminals_01076cc0, str_BBIncreaseOff);

    SwapPlatformLanguageTexturePath(auStack_220, auStack_218, 0x104);

    g_TES->TES_CreateTextureImage(auStack_218, &spAVRightArrowButtonImage, 0, 0);

    BSsprintf(auStack_220, 0x104, str_Dds_01074c08, str_TexturesTerminals_01076cc0, str_BBIncreaseOn);

    SwapPlatformLanguageTexturePath(auStack_220, auStack_218, 0x104);

    g_TES->TES_CreateTextureImage(auStack_218, &m1e0, 0, 0);
}

extern NiRTTI controllerType_011f36ac;


extern SPECIALBookMenu* SPECIALBookMenu_TurnPage;


void __fastcall SetNegatedGlobal(void* p);

extern bool g_bSpecialBookUseAltNames;
extern const char* g_apSpecialBookPageNames[8];
extern const char* g_apSpecialBookPageAltNames[8];


// @fnv 0x007c9dc0
// src: XBOX_RETAIL_PDB 0x007c9dc0
// pdb: SPECIALBookMenu::TurnPage | SPECIALBookMenu.obj | retail, string-set bridge, high
// pdb params: bForward
// pdb locals: brunAnim, psoundHand, pSPECIALBookGeomController, pSPECIALBookGeomControllerManager, pseq
bool SPECIALBookMenu::TurnPage(bool bForward)
{
    bool turned = false;
    if (bForward)
    {
        g_bSpecialBookUseAltNames = true;
        if (pageIndex < 9)
        {
            pageIndex++;
            turned = true;
            BSSoundHandle sound;
            sound = reinterpret_cast<const BSSoundHandle&>(BSAudio::GetSingleton()->BSAudio_GetSoundHandleByEditorName("OBJBookSpecialPageTurn", 0x121));
            sound.Play(false);
        }
        else
        {
            return false;
        }
    }
    else
    {
        g_bSpecialBookUseAltNames = false;
        if (pageIndex >= 1)
        {
            pageIndex--;
            turned = true;
            BSSoundHandle sound;
            sound = reinterpret_cast<const BSSoundHandle&>(BSAudio::GetSingleton()->BSAudio_GetSoundHandleByEditorName("OBJBookSpecialPageTurn", 0x121));
            sound.Play(false);
        }
        else
        {
            return false;
        }
    }
    if (turned)
    {
        NiControllerManager* found = (NiControllerManager*)SPECIALBookMenu_TurnPage->pRoot->GetController(&controllerType_011f36ac);
        if (found)
        {
            NiControllerManager* manager = found;
            NiControllerSequence* sequence = 0;
            if (!g_bSpecialBookUseAltNames || pageIndex > 0)
            {
                sequence = manager->FindSequenceByName(
                    NiFixedString(g_bSpecialBookUseAltNames ? g_apSpecialBookPageAltNames[pageIndex] : g_apSpecialBookPageNames[pageIndex]));
            }
            if (sequence)
            {
                manager->DeactivateAll(0.0f);
                manager->ActivateControllerSequence(sequence, 0, true, 1.0f, 0.0f, 0);
                manager->SetActive(true);
                SetNegatedGlobal(sequence);
            }
        }
    }
    return true;
}

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern "C" void* __cdecl FormHeap_Allocate(unsigned int size);

void __cdecl CallVfunc60WithGlobalOffset(void* p);
void __cdecl Runtime_TurnPageForwardAndInvokeCallbacks(void* p);
void __cdecl RefreshPreviousPageButton(void* p);
void __cdecl Runtime_TurnPageBackwardAndInvokeCallbacks(void* p);
void __cdecl DispatchSourceCallback(void* p);
void __cdecl BSAudio_CloseBookMenuOrPlayInactiveSound(void* p);
void __cdecl UpdateEntryRankText(void* p);
void __cdecl DispatchStateCallback(void* p);
void __cdecl UpdateLodVisibility(void* p);
void __cdecl RefreshDecreaseStatButton(void* p);
void __cdecl DecreaseSpecialStat(void* p);
void __cdecl RefreshIncreaseStatButton(void* p);
void __cdecl PlaySpecialBookSoundAndSetStat(void* p);

typedef void(__cdecl* ItemCb)(void* p);

struct BkPoint3
{
    float x, y, z;
    BkPoint3* Init(float ax, int ay, int az);
};
struct BkColor
{
    float r, g, b;
    BkColor(float ar, float ag, float ab);
};
struct BkTimer
{
    float BSPerformanceTimer_Start();
};
struct BkLight
{
    char pad[0xfc];
    static void* operator new(unsigned int size);
    static void operator delete(void*, unsigned int);
    BkLight();
    void NiAVObject_SetTranslate(const BkColor& c);
    void SetEffectColor(const BkColor& c);
    void NiLight_SetSpecularColor(const BkColor& c);
    void NiLight_SetDimmer(float fDimmer);
    void NiAVObject_Update(const BkPoint3& p);
};
struct BkScene
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void HandleSelection();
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
    virtual void HandleMenuInput();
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
    virtual void AttachChildInAvailableSlot(void* child, int firstAvail);
    void* AddAllLightsFromNode_Recurse(NiNode* node, float radius);
    void AddLight(BkLight* l, int a);
};
struct BkLoader
{
    NiNode* ModelLoader_LoadFile(const char* path, int a, int b, int c, int d, int e);
};

struct BkItemBase
{
    static void* operator new(unsigned int size);
    static void operator delete(void*);
};
struct BkButton : BkItemBase
{
    ItemCb m_cb0;
    ItemCb m_cb4;
    int unk08;
    int unk0C;
    int unk10;
    BkButton(ItemCb apButtonClick, ItemCb apRefresh, const char* apButtonName);
};
struct BkStepButton : BkButton
{
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    BkStepButton(ItemCb a, ItemCb b, const char* name, int stat, int count, ...);
};
struct BkDisplay : BkItemBase
{
    ItemCb m_cb;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    BkDisplay(ItemCb apRefreshFieldCallback, const char* apTextObjectName1, const char* apTextObjectName2, int aeActorValue);
};

extern BkLoader* g_modelLoader_011c3b3c;
extern BkTimer g_timeGlobal_011f6394_2;
void __cdecl SwapPlatformLanguageTextures(NiNode* ap3D);
void __cdecl NiTimeController_StartAnimations(NiNode* pkObj);
void* __cdecl NiObject_DynamicCast(void* rtti, NiTimeController* obj);
BkScene* __cdecl GetShadowSceneNodeForIndex_00450b80(int a);


// Loads the Babybook02.NIF scene, sets up its transform and animation, then creates and registers the displays and buttons for all nine menu groups.
// @fnv 0x007c6ce0
// src: XBOX_RETAIL_PDB 0x007c6ce0
// pdb: SPECIALBookMenu::InitBook | SPECIALBookMenu.obj | retail, unique string literal, high
// pdb locals: pPointsToAwardNum, update, fradius, pDownButton, pUpButton, pNextPage, pPreviousPage, inumlights, pSPECIALBookGeomController, UpdateData1, pActorValueNumber, pPointsToAwardText, pSPECIALBookGeomControllerManager, pseq, pmt, UpdateData, ud, plight, epage, i
void SPECIALBookMenu::InitBook()
{
    BkDisplay* pDigits;
    BkPoint3 pos;
    float aScale;
    BkStepButton* declA;
    BkStepButton* pIncrease;
    BkButton* next;
    BkButton* pLeft;
    void* found;
    NiTimeController* aPCtrl;
    BkPoint3 akStart;
    BkDisplay* valueX;
    BkDisplay* kMsg;

    g_pkCA4D0RankData_011daa38->m_pReferencedNode =
        g_modelLoader_011c3b3c->ModelLoader_LoadFile("Meshes\\Terminals\\Babybook02.NIF", 0, 1, 0, 0, 0);
    SwapPlatformLanguageTextures(g_pkCA4D0RankData_011daa38->m_pReferencedNode);
    g_pkCA4D0RankData_011daa38->m_pReferencedNode->NiAVObject_SetScale(0.05f);
    g_pkCA4D0RankData_011daa38->m_pReferencedNode->SetTranslate_004bc1f0(0.0f, 0.0f, -60.0f);
    g_pkCA4D0RankData_011daa38->m_pReferencedNode->SetLocalRotation(1.5707964f, 1.0f, 0.0f, 0.0f);
    akStart.Init(0.0f, 0, 0);
    g_pkCA4D0RankData_011daa38->m_pReferencedNode->Update((NiUpdateData&)akStart);
    g_pkCA4D0RankData_011daa38->m_fTime += g_timeGlobal_011f6394_2.BSPerformanceTimer_Start();
    aPCtrl = g_pkCA4D0RankData_011daa38->m_pReferencedNode->GetController(&controllerType_011f36ac);
    if (aPCtrl)
    {
        NiControllerManager* mgr5 = (NiControllerManager*)aPCtrl;
        NiControllerSequence* pForwardSequence = mgr5->NiControllerManager_GetSequenceByName(NiFixedString("Forward"));
        if (pForwardSequence)
        {
            mgr5->DeactivateAll(0.0f);
            mgr5->ActivateSequence(pForwardSequence, 0, 1, 1.0f, 0.0f, 0);
            mgr5->SetActive(true);
            SetNegatedGlobal(pForwardSequence);
        }
    }
    NiTimeController_StartAnimations(m_pReferencedNode);
    for (; aPCtrl; aPCtrl = aPCtrl->GetNext())
    {
        void* pMatch = NiObject_DynamicCast(&resetControllerRTTI_011f36bc, aPCtrl);
        if (pMatch)
        {
            BkPoint3 pT4;
            pT4.Init(0.0f, 0, 0);
            aPCtrl->Update((NiUpdateData&)pT4);
            break;
        }
    }
    pos.Init(0.0f, 0, 0);
    m_pReferencedNode->Update((NiUpdateData&)pos);
    aScale = g_pkCA4D0RankData_011daa38->m_pReferencedNode->NiAVObject_GetWorldBound()->BSPerformanceTimer_Start() * 20.0;
    found = GetShadowSceneNodeForIndex_00450b80(1)->AddAllLightsFromNode_Recurse(g_pkCA4D0RankData_011daa38->m_pReferencedNode->IsSceneNode(), aScale);
    if (found == 0)
    {
        BkLight* apTargetLight = new BkLight();
        apTargetLight->NiAVObject_SetTranslate(BkColor(0.0f, 0.0f, 0.0f));
        apTargetLight->SetEffectColor(BkColor(0.85f, 0.85f, 0.85f));
        apTargetLight->NiLight_SetSpecularColor(BkColor(aScale, 0.0f, 0.0f));
        apTargetLight->NiLight_SetDimmer(1.0f);
        BkPoint3 kLightPos;
        kLightPos.Init(0.0f, 0, 0);
        apTargetLight->NiAVObject_Update(kLightPos);
        GetShadowSceneNodeForIndex_00450b80(1)->AttachChildInAvailableSlot(apTargetLight, 1);
        GetShadowSceneNodeForIndex_00450b80(1)->AddLight(apTargetLight, 0);
    }
    GetShadowSceneNodeForIndex_00450b80(1)->AttachChildInAvailableSlot(g_pkCA4D0RankData_011daa38->m_pReferencedNode, 1);

    next = new BkButton(Runtime_TurnPageForwardAndInvokeCallbacks, CallVfunc60WithGlobalOffset, "LookInside_Btn:0");
    m_groups[0].buttons.AddUninitialized(next);

    valueX = new BkDisplay(UpdateEntryRankText, "P1_PointVal:0", 0, 5);
    kMsg = new BkDisplay(DispatchStateCallback, "P1_Message:0", 0, -1);
    pDigits = new BkDisplay(UpdateLodVisibility, "P1_PointsRemainDigit1:0", "P1_PointsRemainDigit2:0", -1);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "P1_Decrease_Btn:0", 5, 2, valueX, pDigits);
    pIncrease =
        new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "P1_Increase_Btn:0", 5, 2, valueX, pDigits);
    next = new BkButton(Runtime_TurnPageForwardAndInvokeCallbacks, CallVfunc60WithGlobalOffset, "P1_RT_Btn:0");
    pLeft = new BkButton(Runtime_TurnPageBackwardAndInvokeCallbacks, RefreshPreviousPageButton, "P1_LT_Btn:0");
    m_groups[1].displays.AddUninitialized(valueX);
    m_groups[1].displays.AddUninitialized(kMsg);
    m_groups[1].displays.AddUninitialized(pDigits);
    m_groups[1].buttons.AddUninitialized(declA);
    m_groups[1].buttons.AddUninitialized(pIncrease);
    m_groups[1].buttons.AddUninitialized(next);
    m_groups[1].buttons.AddUninitialized(pLeft);

    valueX = new BkDisplay(UpdateEntryRankText, "P2_PointVal:0", 0, 6);
    kMsg = new BkDisplay(DispatchStateCallback, "P2_Message:0", 0, -1);
    pDigits = new BkDisplay(UpdateLodVisibility, "P2_PointsRemainDigit1:0", "P2_PointsRemainDigit2:0", -1);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "P2_Decrease_Btn:0", 6, 2, valueX, pDigits);
    pIncrease =
        new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "P2_Increase_Btn:0", 6, 2, valueX, pDigits);
    next = new BkButton(Runtime_TurnPageForwardAndInvokeCallbacks, CallVfunc60WithGlobalOffset, "P2_RT_Btn:0");
    pLeft = new BkButton(Runtime_TurnPageBackwardAndInvokeCallbacks, RefreshPreviousPageButton, "P2_LT_Btn:0");
    m_groups[2].displays.AddUninitialized(valueX);
    m_groups[2].displays.AddUninitialized(kMsg);
    m_groups[2].displays.AddUninitialized(pDigits);
    m_groups[2].buttons.AddUninitialized(declA);
    m_groups[2].buttons.AddUninitialized(pIncrease);
    m_groups[2].buttons.AddUninitialized(next);
    m_groups[2].buttons.AddUninitialized(pLeft);

    valueX = new BkDisplay(UpdateEntryRankText, "P3_PointVal:0", 0, 7);
    kMsg = new BkDisplay(DispatchStateCallback, "P3_Message:0", 0, -1);
    pDigits = new BkDisplay(UpdateLodVisibility, "P3_PointsRemainDigit1:0", "P3_PointsRemainDigit2:0", -1);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "P3_Decrease_Btn:0", 7, 2, valueX, pDigits);
    pIncrease =
        new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "P3_Increase_Btn:0", 7, 2, valueX, pDigits);
    next = new BkButton(Runtime_TurnPageForwardAndInvokeCallbacks, CallVfunc60WithGlobalOffset, "P3_RT_Btn:0");
    pLeft = new BkButton(Runtime_TurnPageBackwardAndInvokeCallbacks, RefreshPreviousPageButton, "P3_LT_Btn:0");
    m_groups[3].displays.AddUninitialized(valueX);
    m_groups[3].displays.AddUninitialized(kMsg);
    m_groups[3].displays.AddUninitialized(pDigits);
    m_groups[3].buttons.AddUninitialized(declA);
    m_groups[3].buttons.AddUninitialized(pIncrease);
    m_groups[3].buttons.AddUninitialized(next);
    m_groups[3].buttons.AddUninitialized(pLeft);

    valueX = new BkDisplay(UpdateEntryRankText, "P4_PointVal:0", 0, 8);
    kMsg = new BkDisplay(DispatchStateCallback, "P4_Message:0", 0, -1);
    pDigits = new BkDisplay(UpdateLodVisibility, "P4_PointsRemainDigit1:0", "P4_PointsRemainDigit2:0", -1);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "P4_Decrease_Btn:0", 8, 2, valueX, pDigits);
    pIncrease =
        new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "P4_Increase_Btn:0", 8, 2, valueX, pDigits);
    next = new BkButton(Runtime_TurnPageForwardAndInvokeCallbacks, CallVfunc60WithGlobalOffset, "P4_RT_Btn:0");
    pLeft = new BkButton(Runtime_TurnPageBackwardAndInvokeCallbacks, RefreshPreviousPageButton, "P4_LT_Btn:0");
    m_groups[4].displays.AddUninitialized(valueX);
    m_groups[4].displays.AddUninitialized(kMsg);
    m_groups[4].displays.AddUninitialized(pDigits);
    m_groups[4].buttons.AddUninitialized(declA);
    m_groups[4].buttons.AddUninitialized(pIncrease);
    m_groups[4].buttons.AddUninitialized(next);
    m_groups[4].buttons.AddUninitialized(pLeft);

    valueX = new BkDisplay(UpdateEntryRankText, "P5_PointVal:0", 0, 9);
    kMsg = new BkDisplay(DispatchStateCallback, "P5_Message:0", 0, -1);
    pDigits = new BkDisplay(UpdateLodVisibility, "P5_PointsRemainDigit1:0", "P5_PointsRemainDigit2:0", -1);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "P5_Decrease_Btn:0", 9, 2, valueX, pDigits);
    pIncrease =
        new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "P5_Increase_Btn:0", 9, 2, valueX, pDigits);
    next = new BkButton(Runtime_TurnPageForwardAndInvokeCallbacks, CallVfunc60WithGlobalOffset, "P5_RT_Btn:0");
    pLeft = new BkButton(Runtime_TurnPageBackwardAndInvokeCallbacks, RefreshPreviousPageButton, "P5_LT_Btn:0");
    m_groups[5].displays.AddUninitialized(valueX);
    m_groups[5].displays.AddUninitialized(kMsg);
    m_groups[5].displays.AddUninitialized(pDigits);
    m_groups[5].buttons.AddUninitialized(declA);
    m_groups[5].buttons.AddUninitialized(pIncrease);
    m_groups[5].buttons.AddUninitialized(next);
    m_groups[5].buttons.AddUninitialized(pLeft);

    valueX = new BkDisplay(UpdateEntryRankText, "P6_PointVal:0", 0, 10);
    kMsg = new BkDisplay(DispatchStateCallback, "P6_Message:0", 0, -1);
    pDigits = new BkDisplay(UpdateLodVisibility, "P6_PointsRemainDigit1:0", "P6_PointsRemainDigit2:0", -1);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "P6_Decrease_Btn:0", 10, 2, valueX, pDigits);
    pIncrease =
        new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "P6_Increase_Btn:0", 10, 2, valueX, pDigits);
    next = new BkButton(Runtime_TurnPageForwardAndInvokeCallbacks, CallVfunc60WithGlobalOffset, "P6_RT_Btn:0");
    pLeft = new BkButton(Runtime_TurnPageBackwardAndInvokeCallbacks, RefreshPreviousPageButton, "P6_LT_Btn:0");
    m_groups[6].displays.AddUninitialized(valueX);
    m_groups[6].displays.AddUninitialized(kMsg);
    m_groups[6].displays.AddUninitialized(pDigits);
    m_groups[6].buttons.AddUninitialized(declA);
    m_groups[6].buttons.AddUninitialized(pIncrease);
    m_groups[6].buttons.AddUninitialized(next);
    m_groups[6].buttons.AddUninitialized(pLeft);

    valueX = new BkDisplay(UpdateEntryRankText, "P7_PointVal:0", 0, 11);
    kMsg = new BkDisplay(DispatchStateCallback, "P7_Message:0", 0, -1);
    pDigits = new BkDisplay(UpdateLodVisibility, "P7_PointsRemainDigit1:0", "P7_PointsRemainDigit2:0", -1);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "P7_Decrease_Btn:0", 11, 2, valueX, pDigits);
    pIncrease =
        new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "P7_Increase_Btn:0", 11, 2, valueX, pDigits);
    next = new BkButton(Runtime_TurnPageForwardAndInvokeCallbacks, CallVfunc60WithGlobalOffset, "P7_RT_Btn:0");
    pLeft = new BkButton(Runtime_TurnPageBackwardAndInvokeCallbacks, RefreshPreviousPageButton, "P7_LT_Btn:0");
    m_groups[7].displays.AddUninitialized(valueX);
    m_groups[7].displays.AddUninitialized(kMsg);
    m_groups[7].displays.AddUninitialized(pDigits);
    m_groups[7].buttons.AddUninitialized(declA);
    m_groups[7].buttons.AddUninitialized(pIncrease);
    m_groups[7].buttons.AddUninitialized(next);
    m_groups[7].buttons.AddUninitialized(pLeft);

    valueX = new BkDisplay(UpdateEntryRankText, "Index_StrengthPointVal:0", 0, 5);
    m_groups[8].displays.AddUninitialized(valueX);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "Index_StrengthDecrease_Btn:0", 5, 2, valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(declA);
    pIncrease = new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "Index_StrengthIncrease_Btn:0", 5, 2,
                                 valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(pIncrease);

    valueX = new BkDisplay(UpdateEntryRankText, "Index_PerceptionPointVal:0", 0, 6);
    m_groups[8].displays.AddUninitialized(valueX);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "Index_PerceptionDecrease_Btn:0", 6, 2, valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(declA);
    pIncrease = new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "Index_PerceptionIncrease_Btn:0", 6, 2,
                                 valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(pIncrease);

    valueX = new BkDisplay(UpdateEntryRankText, "Index_EndurancePointVal:0", 0, 7);
    m_groups[8].displays.AddUninitialized(valueX);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "Index_EnduranceDecrease_Btn:0", 7, 2, valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(declA);
    pIncrease = new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "Index_EnduranceIncrease_Btn:0", 7, 2,
                                 valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(pIncrease);

    valueX = new BkDisplay(UpdateEntryRankText, "Index_CharismaPointVal:0", 0, 8);
    m_groups[8].displays.AddUninitialized(valueX);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "Index_CharismaDecrease_Btn:0", 8, 2, valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(declA);
    pIncrease = new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "Index_CharismaIncrease_Btn:0", 8, 2,
                                 valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(pIncrease);

    valueX = new BkDisplay(UpdateEntryRankText, "Index_IntelligencePointVal:0", 0, 9);
    m_groups[8].displays.AddUninitialized(valueX);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "Index_IntelligenceDecrease_Btn:0", 9, 2, valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(declA);
    pIncrease = new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "Index_IntelligenceIncrease_Btn:0", 9, 2,
                                 valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(pIncrease);

    valueX = new BkDisplay(UpdateEntryRankText, "Index_AgilityPointVal:0", 0, 10);
    m_groups[8].displays.AddUninitialized(valueX);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "Index_AgilityDecrease_Btn:0", 10, 2, valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(declA);
    pIncrease = new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "Index_AgilityIncrease_Btn:0", 10, 2,
                                 valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(pIncrease);

    valueX = new BkDisplay(UpdateEntryRankText, "Index_LuckPointVal:0", 0, 11);
    m_groups[8].displays.AddUninitialized(valueX);
    declA = new BkStepButton(DecreaseSpecialStat, RefreshDecreaseStatButton, "Index_LuckDecrease_Btn:0", 11, 2, valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(declA);
    pIncrease = new BkStepButton(PlaySpecialBookSoundAndSetStat, RefreshIncreaseStatButton, "Index_LuckIncrease_Btn:0", 11, 2,
                                 valueX, pDigits);
    m_groups[8].buttons.AddUninitialized(pIncrease);

    kMsg = new BkDisplay(DispatchStateCallback, (char*)"Index_Message:0", 0, -1);
    m_groups[8].displays.AddUninitialized(kMsg);
    pDigits = new BkDisplay(UpdateLodVisibility, (char*)"Index_PointsRemainDigit1:0", "Index_PointsRemainDigit2:0", -1);
    m_groups[8].displays.AddUninitialized(pDigits);
    next = new BkButton(BSAudio_CloseBookMenuOrPlayInactiveSound, DispatchSourceCallback, "AllDone_Btn:0");
    m_groups[8].buttons.AddUninitialized(next);
    pLeft = new BkButton(Runtime_TurnPageBackwardAndInvokeCallbacks, RefreshPreviousPageButton, "Index_LT_Btn:0");
    m_groups[8].buttons.AddUninitialized(pLeft);

    LoadButtonAndTextImages();
    for (int iGroup = 0; iGroup < 9; iGroup++)
    {
        for (unsigned int iItem = 0; iItem < m_groups[iGroup].displays.GetFlags_0044ddc0_2(); iItem++)
        {
            m_groups[iGroup].displays.BSSimpleArray_NiAVObject_1024_GetAt(iItem)->m_cb(m_groups[iGroup].displays.BSSimpleArray_NiAVObject_1024_GetAt(iItem));
        }
        for (unsigned int iButton = 0; iButton < m_groups[iGroup].buttons.GetFlags_0044ddc0_2(); iButton++)
        {
            m_groups[iGroup].buttons.BSSimpleArray_NiAVObject_1024_GetAt(iButton)->m_cb4(m_groups[iGroup].buttons.BSSimpleArray_NiAVObject_1024_GetAt(iButton));
        }
    }
}

int __cdecl MinInt(int, int);
int __cdecl MaxI_00647b70(int, int);

struct StatValues
{
    virtual int GetValue(int);
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int GetBaseValue(int);
};
struct BookPlayer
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
    int limit;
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
    StatValues values;
    void PlayerCharacter_SetActorBaseValue(int stat, int value);
};
struct RawBookPtr
{
    void* Modelloader_GetReferencedThis();
};
struct BookButton
{
    void(__cdecl* activate)(BookButton*);
    void(__cdecl* other)(BookButton*);
    RawBookPtr object;
    int unk0c;
    int unk10;
};
struct BookInterface
{
    float TESCombatStyle_GetWeaponMinRangeMult();
    float QueuedModel_GetOverriddenVisualDistance();
};
BookInterface* __cdecl InterfaceManager_GetSingleton();
struct RenderBuffer
{
    unsigned int GetFormID_0084e3a0_2();
};
struct BookRenderer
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
    virtual void HandleMenuInput();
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
    virtual RenderBuffer* GetBuffer();
};
BookRenderer* __cdecl NiXenonRenderer_GetRenderer();
extern bool xg_b_11f9426;
extern float g_fViewportBottom;
extern float g_fViewportTop;
struct GetItem_Class_006815c0
{
    float x, y, z;
    GetItem_Class_006815c0();
};
class PickRecord
{
public:
    void* ProcessArray_GetItem();
};
struct BookScene
{
    void MapScreenToRay(int, int, GetItem_Class_006815c0*, GetItem_Class_006815c0*, int);
};

// Dispatches key values to page, stat, callback, and button handling; key 4 calls Close when page index equals limit.
// @fnv 0x007c6550
// src: XBOX_RETAIL_PDB 0x007c6550
// pdb: SPECIALBookMenu::DoClick | SPECIALBookMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
// pdb locals: bPageTurned, inewValue, ioldValue, eav, psoundHand, cy, pim, cx, iindex, dir, origin, activatePick, ipickIndex, ppickRecord
void SPECIALBookMenu::HandleKey(unsigned int aiID, int apTarget)
{
    bool turned = false;
    switch (aiID)
    {
    case 4:
        if (SPECIALBookMenu_GetTotalPointsUsed() == limit)
            SPECIALBookMenu_Close();
        else
            reinterpret_cast<BSSoundHandle&>(BSAudio::GetSingleton()->BSAudio_GetSoundHandleByEditorName("UIActivateNothing", 0x121)).Play(false);
        break;
    case 0:
    case 1:
        if (finished)
        {
            if (aiID == 0)
                turned = TurnPage(true);
            else
                turned = TurnPage(false);
            RefreshPage();
        }
        break;
    case 2:
    case 3: {
        int oldValue9 = 0;
        int newValue = 0;
        if (GetCurrentStatesActorValue() != -1)
        {
            oldValue9 = ((BookPlayer*)g_thePlayer)->values.GetBaseValue(GetCurrentStatesActorValue());
            if (aiID == 2)
            {
                if (SPECIALBookMenu_GetTotalPointsUsed() < limit)
                    ((BookPlayer*)g_thePlayer)->PlayerCharacter_SetActorBaseValue(GetCurrentStatesActorValue(), MinInt(oldValue9 + 1, 10));
            }
            else
            {
                ((BookPlayer*)g_thePlayer)->PlayerCharacter_SetActorBaseValue(GetCurrentStatesActorValue(), MaxI_00647b70(oldValue9 - 1, 1));
            }
            newValue = ((BookPlayer*)g_thePlayer)->values.GetValue(GetCurrentStatesActorValue());
        }
        else if (InterfaceManager_Has360Controller_004b71d0() && pageIndex == 8)
        {
            int stat = selectedStat + 4;
            oldValue9 = ((BookPlayer*)g_thePlayer)->values.GetBaseValue(stat);
            if (aiID == 2)
            {
                if (SPECIALBookMenu_GetTotalPointsUsed() < limit)
                    ((BookPlayer*)g_thePlayer)->PlayerCharacter_SetActorBaseValue(stat, MinInt(oldValue9 + 1, 10));
            }
            else
            {
                ((BookPlayer*)g_thePlayer)->PlayerCharacter_SetActorBaseValue(stat, MaxI_00647b70(oldValue9 - 1, 1));
            }
            newValue = ((BookPlayer*)g_thePlayer)->values.GetValue(stat);
        }
        if (oldValue9 != newValue)
        {
            BSSoundHandle sound;
            sound = reinterpret_cast<const BSSoundHandle&>(BSAudio::GetSingleton()->BSAudio_GetSoundHandleByEditorName("OBJBookSpecialNumber", 0x121));
            sound.Play(false);
        }
        RefreshPage();
        break;
    }
    case 5:
        if (pageIndex < 9)
        {
            BookInterface* interfaceManager3 = InterfaceManager_GetSingleton();
            int mouseX = (int)interfaceManager3->TESCombatStyle_GetWeaponMinRangeMult();
            int mouseY = (int)interfaceManager3->QueuedModel_GetOverriddenVisualDistance();
            if (xg_b_11f9426)
                mouseY = (int)(mouseY * (g_fViewportTop - g_fViewportBottom) +
                               NiXenonRenderer_GetRenderer()->GetBuffer()->GetFormID_0084e3a0_2() * g_fViewportBottom);
            for (unsigned int i = 0; i < groups[pageIndex].buttons.GetFlags_0044ddc0_2(); i++)
            {
                GetItem_Class_006815c0 origin20;
                GetItem_Class_006815c0 direction1;
                NiPick pick(0, 8);
                pick.SetByteAtOffset17(1);
                pick.NiPick_SetTarget(groups[pageIndex].buttons.BSSimpleArray_NiAVObject_1024_GetAt(i)->object.Modelloader_GetReferencedThis());
                pick.Initialize_006ecd40(0);
                pick.SetByteAtOffset30(1);
                ((BookScene*)((RawBookPtr*)&g_spBookMenuCamera)->Modelloader_GetReferencedThis())
                    ->MapScreenToRay(mouseX, mouseY, &origin20, &direction1, 0);
                if (pick.PerformPick_00e98e20((const NiPoint3&)origin20, (const NiPoint3&)direction1, 0))
                {
                    unsigned int resultIndex = 0;
                    void* hit = pick.GetHeader_00500940(resultIndex)->ProcessArray_GetItem();
                    if (hit)
                    {
                        groups[pageIndex].buttons.BSSimpleArray_NiAVObject_1024_GetAt(i)->activate(groups[pageIndex].buttons.BSSimpleArray_NiAVObject_1024_GetAt(i));
                        break;
                    }
                }
            }
        }
        break;
    case 6:
        if (pageIndex == 8 && selectedStat > 1)
        {
            selectedStat--;
            reinterpret_cast<BSSoundHandle&>(BSAudio::GetSingleton()->BSAudio_GetSoundHandleByEditorName("OBJBookSpecialFocus", 0x121)).Play(false);
        }
        RefreshPage();
        break;
    case 7:
        if (pageIndex == 8 && selectedStat < 7)
        {
            selectedStat++;
            reinterpret_cast<BSSoundHandle&>(BSAudio::GetSingleton()->BSAudio_GetSoundHandleByEditorName("OBJBookSpecialFocus", 0x121)).Play(false);
        }
        RefreshPage();
        break;
    }
}
