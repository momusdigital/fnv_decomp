#include "../../include/AutoMemHelper.h"
#include "../../include/BGSLoadedReferenceCollection.h"
#include "../../include/BGSSaveLoadGame.h"
#include "../../include/MobileObject.h"
#include "../../include/TESForm.h"
#include "../../include/TESFile.h"
#include "../../include/TESObjectCELL.h"
#include "../../include/NavMeshCollection.h"
#include "../../include/NiPointer.h"

// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

class NavMesh;
struct TESObjectREFR_View
{
    bool TESObjectREFR_MoveToEditorLocation(TESObjectCELL*);
};
struct P01ObjA
{
    TESForm* GetNext();
};
struct SetHoursPassed_Class
{
    void SetHoursPassed();
};
struct BGSPlaceableWater_View
{
    bool BGSPlaceableWater_IsAutomaticWater();
};
struct CellReferenceList
{
    bool IsEmpty_Class_008256d0();
    TESObjectREFR** GetItem_Class_006815c0();
    void RemoveHead();
    CellReferenceList* BSstrcat_00726070();
    void RemoveMatchingItem(TESObjectREFR* const&);
};
struct CF845
{
    int flags;
    CF845(int);
    CF845(const CF845&);
};
struct BGSSaveLoadGame_View
{
    bool HasChangeForForm(TESObjectREFR*, CF845);
};
struct TESForm_View
{
    bool FindInFileFast(TESObjectREFR*);
};
int __fastcall GetReferenceFlags(void*);
void GarbageCollector_Add_TESObjectREFR(TESObjectREFR*);
extern BGSSaveLoadGame* g_BGSSaveLoadGame;
extern TESForm_View* g_TESSaveLoadGame;
extern BGSLoadedReferenceCollection* g_pLoadedReferenceCollection;
extern TESObjectREFR* g_thePlayer;

// @fnv 0x005508b0
// src: XBOX_RETAIL_PDB 0x005508b0
// pdb: TESObjectCELL::UnLoadAllTempData | TESObjectCELL.obj | retail, call graph (shared callers), medium
// pdb locals: plist, brestoreAllowChanges, pnavArray, tempAutoEvent, plastlist, pland, pref, bdelete, pactor, pwat, pfile, tempMemContext, i, spnavMesh
void TESObjectCELL::RemoveNonPersistentRefs()
{
    TESObjectLAND* pLand;
    {
        CellReferenceList* pPrevNode;
        NavMeshCollection* pNavMeshArray;
        CellRefLockEnter();
        *(unsigned short*)((char*)this + 0xa8) = 0;
        *(unsigned short*)((char*)this + 0xaa) = 0;
        {
            CellReferenceList* pNode;
            bool bOldAllow = g_BGSSaveLoadGame->SetThreadAllowChanges(false);
            RemoveObstaclesAndDoors();
            pNode = (CellReferenceList*)GetRefs_009604f0();
            pPrevNode = 0;
            while (pNode && !pNode->IsEmpty_Class_008256d0())
            {
                TESObjectREFR* pRef = *pNode->GetItem_Class_006815c0();
                if (!pRef->GetReferencePersistence() &&
                    (!((TESForm*)pRef)->GetFile(-1) || ((TESForm*)pRef)->GetFile(-1)->IsMasterFile()))
                {
                    if (pPrevNode)
                    {
                        pPrevNode->RemoveMatchingItem(pRef);
                        pNode = pPrevNode->BSstrcat_00726070();
                    }
                    else
                    {
                        pNode->RemoveHead();
                    }
                    g_pLoadedReferenceCollection->BGSLoadedReferenceCollection_RemoveReference(pRef);
                    if (pRef->IsActor())
                    {
                        MobileObject* pActor = (MobileObject*)pRef;
                        if (pActor->GetCurrentProcessLevel() == 0)
                            ((SetHoursPassed_Class*)pActor)->SetHoursPassed();
                    }
                    g_TESSaveLoadGame->FindInFileFast(pRef);
                    g_BGSSaveLoadGame->UnloadForm(pRef, 0);
                    bool bPrint = true;
                    if (g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading() &&
                        ((BGSSaveLoadGame_View*)g_BGSSaveLoadGame)->HasChangeForForm(pRef, CF845(8)) &&
                        ((TESObjectREFR_View*)pRef)->TESObjectREFR_MoveToEditorLocation(this))
                        bPrint = false;
                    if (((P01ObjA*)pRef)->GetNext() && ((P01ObjA*)pRef)->GetNext()->FNV_GetFormType() == 0x23)
                    {
                        BGSPlaceableWater_View* pBase = (BGSPlaceableWater_View*)((P01ObjA*)pRef)->GetNext();
                        if (pBase->BGSPlaceableWater_IsAutomaticWater())
                            RemoveAutoWaterReferenceFromReferencesCurrentWater(pRef);
                    }
                    if (bPrint && pRef != g_thePlayer)
                        GarbageCollector_Add_TESObjectREFR(pRef);
                }
                else
                {
                    pPrevNode = pNode;
                    pNode = pNode->BSstrcat_00726070();
                }
            }
            g_BGSSaveLoadGame->SetThreadAllowChanges(bOldAllow);
        }
        CellRefLockLeave();
        pLand = GetLandscape();
        if (pLand)
        {
            TESFile* pFile = ((TESForm*)pLand)->GetFile(-1);
            if (!pFile || pFile->IsMasterFile())
            {
                SetLand(0);
                pLand = 0;
            }
        }
        pNavMeshArray = GetNavMeshArray();
        if (pNavMeshArray)
        {
            AutoMemHelper memHelper(
                0x2e, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectCELL.cpp", 0x2769);
            for (unsigned int i = 0; i < GetReferenceFlags(pNavMeshArray); i++)
            {
                TESFile* pNavFile = ((TESForm*)(NavMesh*)pNavMeshArray->GetNavMeshAt(i))->GetFile(-1);
                if (!pNavFile || pNavFile->IsMasterFile())
                {
                    NavMeshPtr apSearchNavMesh = pNavMeshArray->GetNavMeshAt(i);
                    g_BGSSaveLoadGame->UnloadForm(apSearchNavMesh.AnimatingText_GetFullText(), 0);
                    pNavMeshArray->RemoveAndCollect(i);
                    i--;
                }
            }
        }
    }
    TESObjectCELL_SetHasTempData(false);
}
