
// src/fallout/ai/middlehighprocess_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "layout_support.h"
#include "../../../include/TESClass.h"
// The process declarations must reuse the shared form base classes.
#define FNV_BASEFORMCOMPONENT_H
#define FNV_TESFORM_H
#include "middlehighprocess_decls.h"
bool IsValidSandboxProcedure(int aiProcedure);

struct AcquireSortItem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int sortKey;
};

struct AcquireSortNode
{
    AcquireSortItem** FUN_006815c0();
    AcquireSortNode* FUN_00726070();
    int FUN_005ae380();
    void FUN_00726c60(AcquireSortItem** slot);
};

struct AcquireSortProcess : MiddleHighProcess
{
    void HighProcess_SortObjectsListByValue();
};

// @fnv 0x0091b640
// src: COMMUNITY 0x0091b640
// pdb: MiddleHighProcess::SortObjectListByDistance | MiddleHighProcess.obj | debug, object-file gap fill, medium
// pdb locals: pFirst, pSecond, iCount, bSwappedItems, pFirstData, pSecondData
void AcquireSortProcess::HighProcess_SortObjectsListByValue()
{
    AcquireSortNode* outer2 = (AcquireSortNode*)&ObjectList;
    AcquireSortNode* inner5 = 0;
    if (outer2 != 0)
    {
        unsigned int count4 = outer2->FUN_005ae380();
        bool changed3 = true;
        while (count4 != 0 && changed3)
        {
            changed3 = false;
            inner5 = outer2;
            while (inner5 != 0)
            {
                AcquireSortItem* first2 = *outer2->FUN_006815c0();
                AcquireSortItem* second3 = *inner5->FUN_006815c0();
                if (first2->sortKey > second3->sortKey)
                {
                    outer2->FUN_00726c60(&second3);
                    inner5->FUN_00726c60(&first2);
                    changed3 = true;
                }
                inner5 = inner5->FUN_00726070();
            }
            outer2 = outer2->FUN_00726070();
            count4--;
        }
    }
}

namespace FurnitureSearchDetail {
using ::TESObjectREFR;
using ::TESForm;
using ::TESObjectCELL;
using ::Actor;
using ::NiPoint3;
using ::MiddleHighProcess;

struct FurnitureLocation
{
    int PackageLocation_GetLocType();
    ::TESObjectCELL* FUN_0067f3e0();
};
struct FurniturePackage
{
    FurnitureLocation* FUN_0055b980();
    int TESPackage_GetPackType();
    unsigned int TESPackage_GetLocationRadius(::Actor*);
    bool TESPackage_GetAcquireRadius(::Actor*, float*);
    ::NiPoint3 TESPackage_GetLocationCoord(::Actor*);
};
struct FurnitureCell
{
    bool TESObjectCELL_GetInterior();
};
struct FurnitureRef : ::TESObjectREFR
{
    ::TESForm* TESObjectREFR_GetOwner();
};
struct FurnitureList
{
    ::TESObjectREFR*& FUN_006815c0();
    FurnitureList* FUN_00726070();
    void FUN_00470470();
    void FUN_005ae3d0(::TESObjectREFR*&);
    unsigned int FUN_005ae380();
    void FUN_00726c60(::TESObjectREFR* const&);
};
struct FurnitureSetting
{
    float* Setting_Float_2();
};
struct FurnitureSearchManager
{
    void TESDataHandler_EnumReferencesCloseToPoint(::TESObjectCELL*, const ::NiPoint3&, float, const ::NiPoint3&, float,
                      void(__cdecl*)(::TESObjectREFR*, ::Actor*), ::Actor*);
};
struct FurnitureTime
{
    unsigned int FUN_00825c00();
};
extern bool DAT_011e040c;
extern FurnitureSearchManager* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
extern FurnitureList DAT_011e0424;
extern FurnitureSetting fAIFindBedChairsDistance; // src: XBOX_RETAIL_PDB 0x830153c8 (old: DAT_011cd24c)
extern FurnitureTime appTimer; // src: XBOX_RETAIL_PDB 0x830910a8 (old: DAT_011f6394)
void __cdecl EvaluateReferenceforSitSleep(::TESObjectREFR*, ::Actor*);
struct SearchFurnitureProcess : ::MiddleHighProcess
{
    void MiddleHighProcess_FindBedChairs(::Actor*, bool, ::TESObjectREFR*);
};
// @fnv 0x00922670
// src: COMMUNITY 0x00922670
// pdb: MiddleHighProcess::FindBedChairs | MiddleHighProcess.obj | retail, upstream name already matches, high
// pdb params: apActor, abSit, apRefLoc
// pdb locals: plist, pFirst, pPack, pLocation, facquireDist, pCell, pSecond, pointB, loc, iCount, bSwappedItems, pFirstData, pSecondData
void SearchFurnitureProcess::MiddleHighProcess_FindBedChairs(::Actor* apActor, bool abSit, ::TESObjectREFR* apRefLoc)
{
    DAT_011e040c = abSit;
    ::TESObjectCELL* a = apActor->GetParentCell();
    ::NiPoint3 p = *static_cast<const ::TESObjectREFR*>(apActor)->GetPos();
    FurniturePackage* f = reinterpret_cast<FurniturePackage*>(static_cast<const ::BaseProcess*>(this)->GetOneTimePackage());  // virtual slot 0x9F (the const declaration)
    if (!f || !apActor)
        return;
    FurnitureLocation* s = f->FUN_0055b980();
    float i = 0.0f;
    if (f->TESPackage_GetPackType() == 3)
    {
        if (s && s->PackageLocation_GetLocType() == 1 && reinterpret_cast<FurnitureCell*>(s->FUN_0067f3e0())->TESObjectCELL_GetInterior())
            i = 3.402823466e38f;
        else
            i = static_cast<float>(f->TESPackage_GetLocationRadius(apActor));
    }
    else if (!f->TESPackage_GetAcquireRadius(apActor, &i))
    {
        if (s && s->PackageLocation_GetLocType() == 1 && reinterpret_cast<FurnitureCell*>(s->FUN_0067f3e0())->TESObjectCELL_GetInterior())
            i = 3.402823466e38f;
        else
            i = *fAIFindBedChairsDistance.Setting_Float_2();
    }
    if (apRefLoc)
    {
        ::NiPoint3* targetPosition = static_cast<const ::TESObjectREFR*>(apRefLoc)->GetPos();
        reinterpret_cast<FurnitureSearchManager*>(pDataHandler)
            ->TESDataHandler_EnumReferencesCloseToPoint(apRefLoc->GetParentCell(), *targetPosition, i, *targetPosition, i, EvaluateReferenceforSitSleep, apActor);
    }
    else
    {
        reinterpret_cast<FurnitureSearchManager*>(pDataHandler)
            ->TESDataHandler_EnumReferencesCloseToPoint(a, p, i, f->TESPackage_GetLocationCoord(apActor), i, EvaluateReferenceforSitSleep, apActor);
    }
    reinterpret_cast<FurnitureList*>(&RefListChairBed)->FUN_00470470();
    FurnitureList* cf = &DAT_011e0424;
    while (cf && cf->FUN_006815c0())
    {
        reinterpret_cast<FurnitureList*>(&RefListChairBed)->FUN_005ae3d0(cf->FUN_006815c0());
        cf = cf->FUN_00726070();
    }
    DAT_011e0424.FUN_00470470();
    FurnitureList* eb = reinterpret_cast<FurnitureList*>(&RefListChairBed);
    FurnitureList* h = 0;
    if (eb)
    {
        unsigned int item2 = eb->FUN_005ae380();
        bool first = true;
        while (item2 && first)
        {
            first = false;
            h = eb;
            while (h)
            {
                ::TESObjectREFR* barterA = eb->FUN_006815c0();
                ::TESObjectREFR* found = h->FUN_006815c0();
                if (!static_cast<FurnitureRef*>(barterA)->TESObjectREFR_GetOwner() &&
                    static_cast<FurnitureRef*>(found)->TESObjectREFR_GetOwner())
                {
                    eb->FUN_00726c60(found);
                    h->FUN_00726c60(barterA);
                    first = true;
                }
                h = h->FUN_00726070();
            }
            eb = eb->FUN_00726070();
            --item2;
        }
    }
    nFurnitureListTimer = appTimer.FUN_00825c00();
}

}

#include "../../../include/BSSimpleList.h"

struct MiddleHighProcess_View52 // src: XBOX_DEBUG_PDB 0x82ca9578 (confidence: medium) (old: Holder91b580)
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
    BSSimpleList<TESClass*> m_kNode;
    void HighProcess_SortObjectsListByType();
};

// @fnv 0x0091b580
// src: COMMUNITY 0x0091b580
// pdb: MiddleHighProcess::SortObjectListByType | MiddleHighProcess.obj | debug, object-file gap fill, medium
// pdb locals: pFirst, pSecond, iCount, bSwappedItems, pFirstData, pSecondData
void MiddleHighProcess_View52::HighProcess_SortObjectsListByType()
{
    BSSimpleList<TESClass*>* pOuter = &m_kNode;
    BSSimpleList<TESClass*>* pInner3 = 0;
    if (pOuter)
    {
        int iCount2 = pOuter->ItemsInList();
        bool bSwapped3 = true;
        TESClass* itemA;
        TESClass* itemB;
        while (iCount2 != 0 && bSwapped3)
        {
            bSwapped3 = false;
            pInner3 = pOuter;
            while (pInner3 != 0)
            {
                itemA = pOuter->GetItem();
                itemB = pInner3->GetItem();
                // Preserve the signed comparison of the word at the full-name component.
                if (reinterpret_cast<const int*>(itemA)[sizeof(TESForm) / sizeof(int)] >
                    reinterpret_cast<const int*>(itemB)[sizeof(TESForm) / sizeof(int)])
                {
                    pOuter->SetItem(itemB);
                    pInner3->SetItem(itemA);
                    bSwapped3 = true;
                }
                pInner3 = pInner3->GetNext();
            }
            pOuter = pOuter->GetNext();
            iCount2--;
        }
    }
}
