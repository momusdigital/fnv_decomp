#include "../../include/AutoMemHelper.h"
#include "../../include/BGSLoadedReferenceCollection.h"
#include "../../include/BGSSaveLoadGame.h"
#include "../../include/MobileObject.h"
#include "../../include/TESForm.h"
#include "../../include/TESFile.h"
#include "../../include/TESObjectCELL.h"
#include "../../include/NavMeshCollection.h"
#include "../../include/NiPointer.h"


class NavMesh;
struct TESObjectREFR_View244 // src: XBOX_RETAIL_PDB 0x8238f5f8 (old: S00561ef0)
{
    bool TESObjectREFR_MoveToEditorLocation(TESObjectCELL*);
};
struct P01ObjA
{
    TESForm* GetNext();
};
struct Actor_View124 // src: XBOX_RETAIL_PDB 0x8261e818 (old: FUN_00881d10)
{
    void Actor_SetLastSeenTime();
};
struct BGSPlaceableWater_View4 // src: XBOX_DEBUG_PDB 0x8252b5e0 (old: FUN_00452440_shell)
{
    bool BGSPlaceableWater_IsAutomaticWater();
};
struct CellReferenceList
{
    bool FUN_008256d0();
    TESObjectREFR** FUN_006815c0();
    void FUN_0063f7b0();
    CellReferenceList* FUN_00726070();
    void RemoveMatchingItem(TESObjectREFR* const&);
};
struct CF845
{
    int flags;
    CF845(int);
    CF845(const CF845&);
};
struct BGSSaveLoadGame_View3 // src: XBOX_DEBUG_PDB 0x82b7bda8 (old: Class_0084a700)
{
    bool HasChangeForForm(TESObjectREFR*, CF845);
};
struct FUN_008d0370_shell
{
    bool FUN_008d0370(TESObjectREFR*);
};
int __fastcall GetReferenceFlags(void*);
void GarbageCollector_Add_TESObjectREFR(TESObjectREFR*);
extern BGSSaveLoadGame* g_BGSSaveLoadGame;
extern FUN_008d0370_shell* g_TESSaveLoadGame;
extern BGSLoadedReferenceCollection* pLoadedReferenceCollection; // src: XBOX_RETAIL_PDB 0x83069654 (old: DAT_011c95c8)
extern TESObjectREFR* g_thePlayer;

// @fnv 0x005508b0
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
            pNode = (CellReferenceList*)GetRefList_009604f0();
            pPrevNode = 0;
            while (pNode && !pNode->FUN_008256d0())
            {
                TESObjectREFR* pRef = *pNode->FUN_006815c0();
                if (!pRef->GetReferencePersistence() &&
                    (!((TESForm*)pRef)->GetFile(-1) || ((TESForm*)pRef)->GetFile(-1)->IsMasterFile()))
                {
                    if (pPrevNode)
                    {
                        pPrevNode->RemoveMatchingItem(pRef);
                        pNode = pPrevNode->FUN_00726070();
                    }
                    else
                    {
                        pNode->FUN_0063f7b0();
                    }
                    pLoadedReferenceCollection->BGSLoadedReferenceCollection_RemoveReference(pRef);
                    if (pRef->IsActor())
                    {
                        MobileObject* pActor = (MobileObject*)pRef;
                        if (pActor->GetCurrentProcessLevel() == 0)
                            ((Actor_View124*)pActor)->Actor_SetLastSeenTime();
                    }
                    g_TESSaveLoadGame->FUN_008d0370(pRef);
                    g_BGSSaveLoadGame->UnloadForm(pRef, 0);
                    bool bPrint = true;
                    if (g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading() &&
                        ((BGSSaveLoadGame_View3*)g_BGSSaveLoadGame)->HasChangeForForm(pRef, CF845(8)) &&
                        ((TESObjectREFR_View244*)pRef)->TESObjectREFR_MoveToEditorLocation(this))
                        bPrint = false;
                    if (((P01ObjA*)pRef)->GetNext() && ((P01ObjA*)pRef)->GetNext()->FNV_GetFormType() == 0x23)
                    {
                        BGSPlaceableWater_View4* pBase = (BGSPlaceableWater_View4*)((P01ObjA*)pRef)->GetNext();
                        if (pBase->BGSPlaceableWater_IsAutomaticWater())
                            RemoveAutoWaterReferenceFromReferencesCurrentWater(pRef);
                    }
                    if (bPrint && pRef != g_thePlayer)
                        GarbageCollector_Add_TESObjectREFR(pRef);
                }
                else
                {
                    pPrevNode = pNode;
                    pNode = pNode->FUN_00726070();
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
