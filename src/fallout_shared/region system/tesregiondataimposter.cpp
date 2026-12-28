// fallout_shared/region system/tesregiondataimposter.cpp: Callees, ParamCls, TESRegionDataImposter (11 functions)

#include "tesregiondataimposter_decls.h"
#include "../../../include/TESRegionDataImposter.h"

// Exe 0x004f2390 tests membership via 0x005f65d0, then appends via 0x00905820 if absent.
// @fnv 0x004f2390
// pdb: TESRegionDataImposter::AddToImposterList | TESRegionDataImposter.obj | retail, object-file run extension, low
// pdb params: apNewImposter
bool TESRegionDataImposter::AddImposter(TESObjectREFR* ref)
{
    if (!((BSSimpleList<TESForm*>*)((TESTopicInfoData*)this)->GetLinkToList())
             ->IsInList(reinterpret_cast<TESForm*&>(ref)))
    {
        ((BSSimpleList<QuantityData*>*)&imposters)->AddTail(reinterpret_cast<QuantityData*&>(ref));
        return true;
    }
    return false;
}

// @fnv 0x004f2190
// src: XBOX_RETAIL_PDB 0x004f2190
// pdb: TESRegionDataImposter::LoadRegionDataImposter | TESRegionDataImposter.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: tmpArray, entrySize, uicount, uisize, i, nID
bool TESRegionDataImposter::ReadRegionData(TESFile* apFile)
{
    if (!apFile)
        return false;
    switch (apFile->GetChunkID())
    {
    case 0x44494452: {
        unsigned int uiChunkSize = apFile->GetChunkSize();
        struct ImposterArrayCounts
        {
            unsigned int formIDSize;
            unsigned int count;
        } loadCounts;
        loadCounts.formIDSize = sizeof(unsigned int);
        loadCounts.count = uiChunkSize / loadCounts.formIDSize;
        unsigned int* formIDs = new unsigned int[loadCounts.count];
        apFile->GetChunkData(formIDs, uiChunkSize);
        for (unsigned int i = 0; i < loadCounts.count; i++)
        {
            unsigned int formID = formIDs[i];
            if (apFile->IsEndianConversionRequired())
                BSEndian(&formID, EndianSizeTag<4>());
            AddImposter(reinterpret_cast<TESObjectREFR*>(formID));
        }
        delete[] formIDs;
        break;
    }
    default:
        return false;
    }
    return true;
}

// Walks the imposter's reference list, resolving each stored form ID to a TESObjectREFR and removing entries that fail to resolve.
// @fnv 0x004f2290
// src: XBOX_RETAIL_PDB 0x004f2290
// pdb: TESRegionDataImposter::InitItem | TESRegionDataImposter.obj | retail, upstream name already matches, high
// pdb params: apOwner
// pdb locals: pImposter, nID, pList, pownerFile
void TESRegionDataImposter::InitItem(TESForm* apOwner)
{
    struct ImposterResolution
    {
        TESObjectREFR* reference;
        unsigned int formID;
    } entry;
    entry.reference = 0;
    BSSimpleList<TESObjectREFR*>* pList = (BSSimpleList<TESObjectREFR*>*)((TESTopicInfoData*)this)->GetLinkToList();
    while (pList)
    {
        if (pList->GetItem())
        {
            entry.formID = reinterpret_cast<unsigned int>(pList->GetItem());
            TESFile* file = apOwner ? apOwner->GetFile(-1) : 0;
            TESForm::RemapFormIDForFile(entry.formID, file);
            entry.reference = dynamic_cast<TESObjectREFR*>(TESForm::GetFormByID(entry.formID));
            pList->SetItem(entry.reference);
        }
        if (!entry.reference)
        {
            pList->RemoveHead();
            if (!pList->GetItem())
                break;
        }
        else
        {
            pList = pList->GetNext();
        }
    }
}

struct DetailedActorPathHandler_List
{
    void RemoveAll();
};

// @fnv 0x004f2370
// pdb: TESRegionDataImposter::ClearImposterList | TESRegionDataImposter.obj | debug, object-file run extension, low
bool TESRegionDataImposter::ClearList()
{
    ((DetailedActorPathHandler_List*)((TESTopicInfoData*)this)->GetLinkToList())->RemoveAll();
    return true;
}

// @fnv 0x004f2450
// src: XBOX_DEBUG_PDB 0x004f2450
// pdb: TESRegionDataImposter::BlendInto | TESRegionDataImposter.obj | debug, vtable slot, medium
// pdb params: apRegionData, aiTotalBlending
// pdb locals: pdataIn
void TESRegionDataImposter::SetFromData(const TESRegionData* apRegionData, unsigned int aiTotalBlending)
{
    TESRegionDataImposter* pdataIn = (TESRegionDataImposter*)apRegionData;
    if (apRegionData != 0)
        const_cast<TESRegionData*>(apRegionData)->GetType();
}

// Allocates a copy of this region data.
// @fnv 0x004f23d0
// src: XBOX_RETAIL_PDB 0x004f23d0
// pdb: TESRegionDataImposter::Copy | TESRegionDataImposter.obj | retail, vtable slot, high
// pdb locals: pdata
TESRegionData* TESRegionDataImposter::Clone()
{
    TESRegionDataImposter* pdata = new TESRegionDataImposter(this);
    return pdata;
}

// @fnv 0x004f2040
// src: XBOX_DEBUG_PDB 0x004f2040
// pdb: TESRegionDataImposter::~TESRegionDataImposter | TESRegionDataImposter.obj | debug, upstream name already matches, high
TESRegionDataImposter::~TESRegionDataImposter()
{
    ClearList();
}

void __cdecl AddChunkArray(unsigned int, unsigned int*, unsigned int);
struct TESRegionDataImposter_elem
{
    unsigned int Probe();
};
struct TESRegionDataImposter_node
{
    TESRegionDataImposter_elem** GetItem();
    TESRegionDataImposter_node* GetNext();
    int GetSize();
    TESRegionDataImposter_elem* item;
    TESRegionDataImposter_node* next;
};
// @fnv 0x004f20b0
// src: XBOX_RETAIL_PDB 0x004f20b0
// pdb: TESRegionDataImposter::Save | TESRegionDataImposter.obj | retail, upstream name already matches, high
// pdb locals: tmpImposter, uicount, tmpArray, tmpList, i, nID
void TESRegionDataImposter::Save()
{
    TESRegionData::Save();
    TESRegionDataImposter_elem* pElem = 0;
    int count = ((TESRegionDataImposter_node*)&imposters)->GetSize();
    if (count)
    {
        TESRegionDataImposter_node* pNode = (TESRegionDataImposter_node*)&imposters;
        unsigned int* pProbes = new unsigned int[count];
        for (unsigned int iIndex = 0; pNode && iIndex < (unsigned int)count; iIndex++)
        {
            pElem = *pNode->GetItem();
            unsigned int v2 = pElem->Probe();
            pProbes[iIndex] = v2;
            pNode = pNode->GetNext();
        }
        AddChunkArray(0x44494452, pProbes, count);
        delete pProbes;
    }
}

struct ContNode;
ContNode* __fastcall BSstrcat_00726070(ContNode*);
struct Item4f11
{
    bool TESRegionPointList_Validate(int);
};
struct Node4f11
{
    Item4f11** GetItem_Class_006815c0();
};
struct Head4f11
{
    bool CheckAllActionStates();
};

class Obj4f11
{
  public:
    char _pad[0x18];
    Head4f11* m_pHead;
    ContNode* m_pNext;
    bool TESRegion_Validate();
};

// Returns false if m_pNext or m_pHead is null, m_pHead->CheckAllActionStates() fails, or any node's item fails Validate(1); otherwise true.
// @fnv 0x004f11e0
// src: XBOX_RETAIL_PDB 0x004f11e0
// pdb: TESRegion::Validate | TESRegion.obj | retail, upstream name already matches, high
// pdb locals: pcheck
bool Obj4f11::TESRegion_Validate()
{
    ContNode* pNode = m_pNext;
    if (!m_pNext || !m_pHead)
        return false;
    if (!m_pHead->CheckAllActionStates())
        return false;
    while (pNode && *((Node4f11*)pNode)->GetItem_Class_006815c0())
    {
        if (!(*((Node4f11*)pNode)->GetItem_Class_006815c0())->TESRegionPointList_Validate(1))
            return false;
        pNode = BSstrcat_00726070(pNode);
    }
    return true;
}

struct Callees
{
    void BSSimpleList_VATS_COMMAND_View();
    void* GetName_Class();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
    void* GetItem_Class_006815c0();
    void AddTail_00905820(void* item);
    void* BSstrcat_00726070();
};

void Callees::BSSimpleList_VATS_COMMAND_View()
{}
void* Callees::GetName_Class()
{
    return 0;
}
void Callees::BSSimpleList_VATS_COMMAND_RemoveAll()
{}
void* Callees::GetItem_Class_006815c0()
{
    return 0;
}
void Callees::AddTail_00905820(void* /*item*/)
{}
void* Callees::BSstrcat_00726070()
{
    return 0;
}

// Calls BSSimpleList_VATS_COMMAND_RemoveAll on the result of this->GetName_Class(); if param's GetType() is 8, traverses its list and passes each node's item to imposters.
// @fnv 0x004f1f70
TESRegionDataImposter::TESRegionDataImposter(const TESRegionDataImposter* param) : TESRegionData(*param)
{
    ((Callees*)((Callees*)this)->GetName_Class())->BSSimpleList_VATS_COMMAND_RemoveAll();

    const void* refr = param;
    if (((TESRegionData*)refr)->GetType() == 8)
    {
        void* node = ((Callees*)refr)->GetName_Class();
        while (node != 0)
        {
            ((Callees*)&imposters)->AddTail_00905820(((Callees*)node)->GetItem_Class_006815c0());
            node = ((Callees*)node)->BSstrcat_00726070();
        }
    }
}
