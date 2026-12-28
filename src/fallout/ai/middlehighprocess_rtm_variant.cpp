
// src/fallout/ai/middlehighprocess_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/fallout/ai/middlehighprocess.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.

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
    AcquireSortItem** GetItem_Class_006815c0();
    AcquireSortNode* BSstrcat_00726070();
    int srand_005ae380();
    void SetItem(AcquireSortItem** slot);
};

struct AcquireSortProcess : MiddleHighProcess
{
    void HighProcess_SortObjectsListByValue();
};

// @fnv 0x0091b640
// src: XBOX_DEBUG_PDB 0x0091b640
// pdb: MiddleHighProcess::SortObjectListByDistance | MiddleHighProcess.obj | debug, object-file gap fill, medium
// pdb locals: pFirst, pSecond, iCount, bSwappedItems, pFirstData, pSecondData
void AcquireSortProcess::HighProcess_SortObjectsListByValue()
{
    AcquireSortNode* outer2 = (AcquireSortNode*)&ObjectList;
    AcquireSortNode* inner5 = 0;
    if (outer2 != 0)
    {
        unsigned int count4 = outer2->srand_005ae380();
        bool changed3 = true;
        while (count4 != 0 && changed3)
        {
            changed3 = false;
            inner5 = outer2;
            while (inner5 != 0)
            {
                AcquireSortItem* first2 = *outer2->GetItem_Class_006815c0();
                AcquireSortItem* second3 = *inner5->GetItem_Class_006815c0();
                if (first2->sortKey > second3->sortKey)
                {
                    outer2->SetItem(&second3);
                    inner5->SetItem(&first2);
                    changed3 = true;
                }
                inner5 = inner5->BSstrcat_00726070();
            }
            outer2 = outer2->BSstrcat_00726070();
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
    ::TESObjectCELL* GetLocationCellReference();
};
struct FurniturePackage
{
    FurnitureLocation* GetText_0055b980();
    int GetPackType_Class();
    unsigned int GetLocationRadius(::Actor*);
    bool GetAcquireRadius(::Actor*, float*);
    ::NiPoint3 TESPackage_GetLocationCoord(::Actor*);
};
struct FurnitureCell
{
    bool GetSeenData();
};
struct FurnitureRef : ::TESObjectREFR
{
    ::TESForm* TESObjectREFR_GetOwner();
};
struct FurnitureList
{
    ::TESObjectREFR*& GetItem_Class_006815c0();
    FurnitureList* BSstrcat_00726070();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
    void AddHead_005ae3d0(::TESObjectREFR*&);
    unsigned int srand_005ae380();
    void SetItem(::TESObjectREFR* const&);
};
struct FurnitureSetting
{
    float* Float_00403e20();
};
struct FurnitureSearchManager
{
    void EnumReferencesCloseToPoint(::TESObjectCELL*, const ::NiPoint3&, float, const ::NiPoint3&, float,
                      void(__cdecl*)(::TESObjectREFR*, ::Actor*), ::Actor*);
};
struct FurnitureTime
{
    unsigned int GetSection_00825c00();
};
extern bool g_bEvaluatingForSit;
extern FurnitureSearchManager* g_dataHandler_011c3f2c_2;
extern FurnitureList g_kFurnitureCandidateList;
extern FurnitureSetting fAIFindBedChairsDistance;
extern FurnitureTime g_timeGlobal_011f6394_2;
void __cdecl EvaluateReferenceforSitSleep(::TESObjectREFR*, ::Actor*);
struct SearchFurnitureProcess : ::MiddleHighProcess
{
    void MiddleHighProcess_FindBedChairs(::Actor*, bool, ::TESObjectREFR*);
};
// @fnv 0x00922670
// src: XBOX_RETAIL_PDB 0x00922670
// pdb: MiddleHighProcess::FindBedChairs | MiddleHighProcess.obj | retail, upstream name already matches, high
// pdb params: apActor, abSit, apRefLoc
// pdb locals: plist, pFirst, pPack, pLocation, facquireDist, pCell, pSecond, pointB, loc, iCount, bSwappedItems, pFirstData, pSecondData
void SearchFurnitureProcess::MiddleHighProcess_FindBedChairs(::Actor* apActor, bool abSit, ::TESObjectREFR* apRefLoc)
{
    g_bEvaluatingForSit = abSit;
    ::TESObjectCELL* a = apActor->GetParentCell();
    ::NiPoint3 p = *static_cast<const ::TESObjectREFR*>(apActor)->GetPos();
    FurniturePackage* f = reinterpret_cast<FurniturePackage*>(static_cast<const ::BaseProcess*>(this)->GetOneTimePackage());  // virtual slot 0x9F (the const declaration)
    if (!f || !apActor)
        return;
    FurnitureLocation* s = f->GetText_0055b980();
    float i = 0.0f;
    if (f->GetPackType_Class() == 3)
    {
        if (s && s->PackageLocation_GetLocType() == 1 && reinterpret_cast<FurnitureCell*>(s->GetLocationCellReference())->GetSeenData())
            i = 3.402823466e38f;
        else
            i = static_cast<float>(f->GetLocationRadius(apActor));
    }
    else if (!f->GetAcquireRadius(apActor, &i))
    {
        if (s && s->PackageLocation_GetLocType() == 1 && reinterpret_cast<FurnitureCell*>(s->GetLocationCellReference())->GetSeenData())
            i = 3.402823466e38f;
        else
            i = *fAIFindBedChairsDistance.Float_00403e20();
    }
    if (apRefLoc)
    {
        ::NiPoint3* targetPosition = static_cast<const ::TESObjectREFR*>(apRefLoc)->GetPos();
        reinterpret_cast<FurnitureSearchManager*>(g_dataHandler_011c3f2c_2)
            ->EnumReferencesCloseToPoint(apRefLoc->GetParentCell(), *targetPosition, i, *targetPosition, i, EvaluateReferenceforSitSleep, apActor);
    }
    else
    {
        reinterpret_cast<FurnitureSearchManager*>(g_dataHandler_011c3f2c_2)
            ->EnumReferencesCloseToPoint(a, p, i, f->TESPackage_GetLocationCoord(apActor), i, EvaluateReferenceforSitSleep, apActor);
    }
    reinterpret_cast<FurnitureList*>(&RefListChairBed)->BSSimpleList_VATS_COMMAND_RemoveAll();
    FurnitureList* cf = &g_kFurnitureCandidateList;
    while (cf && cf->GetItem_Class_006815c0())
    {
        reinterpret_cast<FurnitureList*>(&RefListChairBed)->AddHead_005ae3d0(cf->GetItem_Class_006815c0());
        cf = cf->BSstrcat_00726070();
    }
    g_kFurnitureCandidateList.BSSimpleList_VATS_COMMAND_RemoveAll();
    FurnitureList* eb = reinterpret_cast<FurnitureList*>(&RefListChairBed);
    FurnitureList* h = 0;
    if (eb)
    {
        unsigned int item2 = eb->srand_005ae380();
        bool first = true;
        while (item2 && first)
        {
            first = false;
            h = eb;
            while (h)
            {
                ::TESObjectREFR* barterA = eb->GetItem_Class_006815c0();
                ::TESObjectREFR* found = h->GetItem_Class_006815c0();
                if (!static_cast<FurnitureRef*>(barterA)->TESObjectREFR_GetOwner() &&
                    static_cast<FurnitureRef*>(found)->TESObjectREFR_GetOwner())
                {
                    eb->SetItem(found);
                    h->SetItem(barterA);
                    first = true;
                }
                h = h->BSstrcat_00726070();
            }
            eb = eb->BSstrcat_00726070();
            --item2;
        }
    }
    nFurnitureListTimer = g_timeGlobal_011f6394_2.GetSection_00825c00();
}

}

#include "../../../include/BSSimpleList.h"

struct MiddleHighProcess_Holder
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
// src: XBOX_DEBUG_PDB 0x0091b580
// pdb: MiddleHighProcess::SortObjectListByType | MiddleHighProcess.obj | debug, object-file gap fill, medium
// pdb locals: pFirst, pSecond, iCount, bSwappedItems, pFirstData, pSecondData
void MiddleHighProcess_Holder::HighProcess_SortObjectsListByType()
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
