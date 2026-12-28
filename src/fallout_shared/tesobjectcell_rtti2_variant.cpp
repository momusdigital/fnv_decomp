// src/fallout_shared/tesobjectcell_rtti2_variant.cpp - RTTI variant unit created 2026-11-01 by rtti_variants.py for paused functions whose original code needs
// polymorphic classes (TESObjectREFR). The skeleton of src/fallout_shared/tesobjectcell.cpp with those classes made polymorphic; move the functions to
// their real unit once its classes are.

#include "../../include/Actor.h"
#include "../../include/TESForm.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESBoundObject.h"
#include "../../include/NiUpdateData.h"
void __cdecl operator delete(void* pointer);
const char kTESObjectCELLCellRefLockEnter[] = "TESObjectCELL::CellRefLockEnter()";
unsigned int TESTerrainLODManager_GetGrassNode();
NiAVObject* TESMain_GetWeatherRoot();

// 0x00452440 queries TESForm's 0x40000000 flag; TESForm.h lacks this out-of-line query.
struct FormCollisionQuery : TESForm
{
    bool BGSPlaceableWater_IsAutomaticWater();
};
extern TESForm* markerB_011ca238;
extern TESForm* g_pMultiBoundMarkerStatic;

struct ControllerB54
{
    void NiAVObject_Update(NiUpdateData* pPoint);
};
struct NodeB54
{
    TESObjectREFR** GetItem_Class_006815c0();
    NodeB54* BSstrcat_00726070();
};
class SceneB54;
struct ManagerB54
{
    bool TES_IsBuffered(SceneB54* apCell);
    void* TES_GetCellPriority(SceneB54* apCell, int apPos);
};
extern ManagerB54* g_TES_011dea10;
struct SettingsB54
{
    bool BGSSaveLoadGame_GetSaveGameLoading();
};
extern SettingsB54* g_BGSSaveLoadGame;
struct ModeB54
{
    bool GetCanBeAllRaces();
};
extern ModeB54* g_TESSaveLoadGame_011de45c_2;
struct ProcessListB54
{
    void RemoveActorFromTempChangeList(Actor* apActor);
};
extern ProcessListB54 g_processLists_011e0e80_2;
struct LoaderB54
{
    void ModelLoader_QueueReference(TESObjectREFR* apRef, void* aePriority, int abAllowQueueReferenceQueuing);
};
extern LoaderB54* g_modelLoader_011c3b3c;
void __cdecl Script_InitActionList(TESObjectREFR* pRef, void* p);
void __cdecl Script_SetActionFlag(TESObjectREFR* pRef, void* p, int iFlags);

class SceneB54
{
  public:
    ControllerB54* GetOrCreateWidget();
    void RunScripts(int a, int b);
    bool TESObjectCELL_HandleExpiredReferences();
    void CalcLeveledCreatures(bool b);
    void ProcessCellReferences();
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    NodeB54* GetRefs_009604f0();
    void TESObjectCELL_AttachReference3D(TESObjectREFR* apRef, int abOnTop);
    void SetupMopp();
    void SetState(int i);
    void TESObjectCELL_AttachModels(bool abSetupMopp);
};

// @fnv 0x0054bcf0
// src: XBOX_RETAIL_PDB 0x0054bcf0
// pdb: TESObjectCELL::AttachModels | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abSetupMopp
// pdb locals: pRoot, bresetcell, UpdateData, icount, pList, epriority, istep, pRef, bisMultibound, bdisabled, pactor, pprojectile, battach, pwat
void SceneB54::TESObjectCELL_AttachModels(bool abSetupMopp)
{
    ControllerB54* pController2 = GetOrCreateWidget();
    RunScripts(0, 0);
    bool bState5 = TESObjectCELL_HandleExpiredReferences();
    CalcLeveledCreatures(bState5);
    if (((ManagerB54*)g_TES_011dea10)->TES_IsBuffered(this))
    {
        if (pController2)
        {
            // Constructor 0x0043d410 and update 0x00a59c60 identify NiUpdateData, not NiPoint3.
            NiUpdateData kPoint_(0.0f, 0, 0);
            pController2->NiAVObject_Update(&kPoint_);
        }
        ProcessCellReferences();
    }
    else
    {
        TESObjectCELL_CellRefLockEnter();
        int iPass4;
        void* pCell9 = ((ManagerB54*)g_TES_011dea10)->TES_GetCellPriority(this, 0);
        NodeB54* pNode5 = GetRefs_009604f0();
        int iCountA = 0;
        iPass4 = 0;
        while (iPass4 < 2 && pNode5)
        {
            TESObjectREFR* pRef = *pNode5->GetItem_Class_006815c0();
            pNode5 = pNode5->BSstrcat_00726070();
            if (!pNode5)
            {
                iPass4++;
                if (iPass4 < 2)
                    pNode5 = GetRefs_009604f0();
            }
            if (pRef)
            {
                bool bSpecial_2 = pRef->BGSSaveFormBuffer_GetForm() &&
                                  (pRef->BGSSaveFormBuffer_GetForm() == markerB_011ca238 || pRef->BGSSaveFormBuffer_GetForm() == g_pMultiBoundMarkerStatic);
                if (iPass4 == 0 && !bSpecial_2)
                    continue;
                if (iPass4 == 1 && bSpecial_2)
                    continue;
                iCountA++;
                if (!g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading())
                {
                    Script_InitActionList(pRef, pRef->BSFile_GetDevice());
                    Script_SetActionFlag(pRef, pRef->BSFile_GetDevice(), 0x1000);
                }
                bool bDisabled4 = false;
                bDisabled4 = pRef->GetDisabled_00440da0_2();
                if (!bDisabled4 && !pRef->IsDeleted_00440d80_2())
                {
                    if (pRef->IsActor() && (!g_TESSaveLoadGame_011de45c_2->GetCanBeAllRaces() || g_TESSaveLoadGame_011de45c_2->GetCanBeAllRaces()))
                    {
                        Actor* pActor7 = dynamic_cast<Actor*>(pRef);
                        if (pActor7)
                        {
                            pActor7->StartHighProcess();
                            ((ProcessListB54*)&g_processLists_011e0e80_2)->RemoveActorFromTempChangeList(pActor7);
                        }
                    }
                    else if (pRef->IsProjectile())
                    {
                        MobileObject* pTarget = static_cast<MobileObject*>(pRef);
                        pTarget->Unk_98();
                    }
                    ((LoaderB54*)g_modelLoader_011c3b3c)->ModelLoader_QueueReference(pRef, pCell9, 0);
                    if (pRef->GetNiNode())
                    {
                        bool bProcess3 = true;
                        if (pRef->BGSSaveFormBuffer_GetForm()->GetFormType_00401170() == 0x23)
                        {
                            TESForm* pBase2 = pRef->BGSSaveFormBuffer_GetForm();
                            if (static_cast<FormCollisionQuery*>(pBase2)->BGSPlaceableWater_IsAutomaticWater())
                                bProcess3 = false;
                        }
                        if (bProcess3)
                            TESObjectCELL_AttachReference3D(pRef, 0);
                    }
                }
            }
        }
        TESObjectCELL_CellRefLockLeave();
    }
    if (abSetupMopp)
        SetupMopp();
    SetState(6);
}
