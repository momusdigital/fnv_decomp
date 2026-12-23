// src/fallout_shared/tesobjectcell_rtti2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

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
extern TESForm* pRoomMarker; // src: XBOX_RETAIL_PDB 0x8306a31c (old: DAT_011ca238)
extern TESForm* pBoundMarker; // src: XBOX_RETAIL_PDB 0x8306a314 (old: DAT_011ca230)

struct ControllerB54
{
    void NiAVObject_Update(NiUpdateData* pPoint);
};
struct NiPoint3_View134 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: NodeB54)
{
    TESObjectREFR** FUN_006815c0();
    NiPoint3_View134* FUN_00726070();
};
class SceneB54;
struct ManagerB54
{
    bool TES_IsBuffered(SceneB54* apCell);
    void* TES_GetCellPriority(SceneB54* apCell, int apPos);
};
extern ManagerB54* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)
struct SettingsB54
{
    bool BGSSaveLoadGame_GetSaveGameLoading();
};
extern SettingsB54* g_BGSSaveLoadGame;
struct TESActorBaseData_View16 // src: XBOX_DEBUG_PDB 0x82585e38 (old: ModeB54)
{
    bool TESActorBaseData_GetCanBeAllRaces();
};
extern TESActorBaseData_View16* pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)
struct ProcessListB54
{
    void RemoveActorFromTempChangeList(Actor* apActor);
};
extern ProcessListB54 ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)
struct LoaderB54
{
    void ModelLoader_QueueReference(TESObjectREFR* apRef, void* aePriority, int abAllowQueueReferenceQueuing);
};
extern LoaderB54* pModelLoader; // src: XBOX_RETAIL_PDB 0x83063f28 (old: DAT_011c3b3c)
void __cdecl Script_InitActionList(TESObjectREFR* pRef, void* p);
void __cdecl Script_SetActionFlag(TESObjectREFR* pRef, void* p, int iFlags);

class SceneB54
{
  public:
    ControllerB54* GetOrCreateWidget();
    void RunScripts(int a, int b);
    bool TESObjectCELL_HandleExpiredReferences();
    void CalcLeveledCreatures(bool b);
    void TESObjectCELL_UpdateReferences3DandProcess();
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    NiPoint3_View134* GetRefList_009604f0();
    void TESObjectCELL_AttachReference3D(TESObjectREFR* apRef, int abOnTop);
    void SetupMopp();
    void SetState(int i);
    void TESObjectCELL_AttachModels(bool abSetupMopp);
};

// @fnv 0x0054bcf0
// src: XBOX_PDB 0x0054bcf0
// pdb: TESObjectCELL::AttachModels | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abSetupMopp
// pdb locals: pRoot, bresetcell, UpdateData, icount, pList, epriority, istep, pRef, bisMultibound, bdisabled, pactor, pprojectile, battach, pwat
void SceneB54::TESObjectCELL_AttachModels(bool abSetupMopp)
{
    ControllerB54* pController2 = GetOrCreateWidget();
    RunScripts(0, 0);
    bool bState5 = TESObjectCELL_HandleExpiredReferences();
    CalcLeveledCreatures(bState5);
    if (((ManagerB54*)g_tes)->TES_IsBuffered(this))
    {
        if (pController2)
        {
            // Constructor 0x0043d410 and update 0x00a59c60 identify NiUpdateData, not NiPoint3.
            NiUpdateData kPoint_(0.0f, 0, 0);
            pController2->NiAVObject_Update(&kPoint_);
        }
        TESObjectCELL_UpdateReferences3DandProcess();
    }
    else
    {
        TESObjectCELL_CellRefLockEnter();
        int iPass4;
        void* pCell9 = ((ManagerB54*)g_tes)->TES_GetCellPriority(this, 0);
        NiPoint3_View134* pNode5 = GetRefList_009604f0();
        int iCountA = 0;
        iPass4 = 0;
        while (iPass4 < 2 && pNode5)
        {
            TESObjectREFR* pRef = *pNode5->FUN_006815c0();
            pNode5 = pNode5->FUN_00726070();
            if (!pNode5)
            {
                iPass4++;
                if (iPass4 < 2)
                    pNode5 = GetRefList_009604f0();
            }
            if (pRef)
            {
                bool bSpecial_2 = pRef->BGSSaveFormBuffer_GetForm() &&
                                  (pRef->BGSSaveFormBuffer_GetForm() == pRoomMarker || pRef->BGSSaveFormBuffer_GetForm() == pBoundMarker);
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
                bDisabled4 = pRef->FUN_00440da0();
                if (!bDisabled4 && !pRef->TESForm_GetDeleted())
                {
                    if (pRef->IsActor() && (!pSaveLoadGameOLD->TESActorBaseData_GetCanBeAllRaces() || pSaveLoadGameOLD->TESActorBaseData_GetCanBeAllRaces()))
                    {
                        Actor* pActor7 = dynamic_cast<Actor*>(pRef);
                        if (pActor7)
                        {
                            pActor7->StartHighProcess();
                            ((ProcessListB54*)&ReferenceProcessLists)->RemoveActorFromTempChangeList(pActor7);
                        }
                    }
                    else if (pRef->IsProjectile())
                    {
                        MobileObject* pTarget = static_cast<MobileObject*>(pRef);
                        pTarget->Unk_98();
                    }
                    ((LoaderB54*)pModelLoader)->ModelLoader_QueueReference(pRef, pCell9, 0);
                    if (pRef->GetNiNode())
                    {
                        bool bProcess3 = true;
                        if (pRef->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 0x23)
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
