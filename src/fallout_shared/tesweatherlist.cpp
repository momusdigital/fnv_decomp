// fallout_shared/tesweatherlist.cpp: TESWeatherList, WeatherEntry (10 functions)

#include "tesweatherlist_decls.h"

// Deletes each WeatherEntry in the list, then calls RemoveAll to clear the list.
// @fnv 0x00582780
// src: XBOX_RETAIL_PDB 0x00582780
// pdb: TESWeatherList::FlushList | TESWeatherList.obj | retail, call graph (shared callers), high
// pdb locals: pCurrentNode
void TESWeatherList::FlushList()
{
    BSSimpleList<WeatherEntry*>* current = this;
    while (current)
    {
        WeatherEntry* item = current->GetItem();
        operator delete(item);
        current = current->GetNext();
    }
    RemoveAll();
}

// @fnv 0x00824340
WeatherEntry::WeatherEntry()
{
    pWeather = 0;
    uiChance = 0;
    pChanceVar = 0;
}

// Reads weather entries from the file chunk, resolves each weather and global form, adds them to the list, sorts it, and warns on failures.
// @fnv 0x00582940
// src: XBOX_RETAIL_PDB 0x00582940
// pdb: TESWeatherList::LoadWeatherListChunk | TESWeatherList.obj | retail, call graph (shared callers), high
// pdb params: apWeatherList, apFile, pForm
// pdb locals: uiCount, tmpArray, ui
void TESWeatherList::LoadWeatherListChunk(TESWeatherList* apWeatherList, TESFile* apFile, TESForm* pForm)
{
    if (!apFile || !apWeatherList || !pForm)
        return;
    unsigned int count = apFile->GetChunkSize() / 12;
    if (count > 0)
    {
        apWeatherList->FlushList();
        FUN_00582570* pEntries = new FUN_00582570[count];
        if (!apFile->GetChunkData(pEntries, count * 12))
            Warning(DAT_010318b4, pForm->GetFormID());
        for (unsigned int i = 0; i < count; i++)
        {
            if (apFile->IsEndianConversionRequired())
                ((ContainerItemExtraFileData*)&pEntries[i])->Endian();
            TESForm::RemapFormIDForFile(pEntries[i].m_unk00, apFile);
            apWeatherList->AddHead(new WeatherEntry);
            if (!(apWeatherList->GetItem()->pWeather =
                      (TESWeather*)__RTDynamicCast(TESForm::GetFormByID(pEntries[i].m_unk00), 0,
                                                   (void*)DAT_01183028, (void*)DAT_0118629c, 0)))
                Warning(DAT_01031858, pEntries[i].m_unk00);
            apWeatherList->GetItem()->uiChance = pEntries[i].m_unk04;
            TESForm::RemapFormIDForFile(pEntries[i].m_unk08, apFile);
            apWeatherList->GetItem()->pChanceVar =
                dynamic_cast<TESGlobal*>(TESForm::GetFormByID(pEntries[i].m_unk08));
        }
        apWeatherList->Sort(CompareSecondElement);
        delete[] pEntries;
    }
}

struct ListX
{
    void* m_item;
    ListX* m_next;
    ~ListX();
};
struct TESWeatherList_View4 : ListX // src: XBOX_RETAIL_PDB 0x8239cbe8 (old: FUN_00582320)
{
    ~TESWeatherList_View4();
};
// @fnv 0x00582320
// src: XBOX_RETAIL_PDB 0x8239cbe8
// pdb: TESWeatherList::~TESWeatherList | TESWeatherList.obj | debug, object-file gap fill, medium
TESWeatherList_View4::~TESWeatherList_View4()
{
    ((TESWeatherList*)this)->FlushList();
}

struct FUN_00582570_Data
{
    int unk0;
    int unk1;
    int unk2;
    FUN_00582570_Data* ClearFields_00582570();
};
// Sets the three integer fields to zero and returns this.
// @fnv 0x00582570
// src: GUESS 0x00582570 (confidence: low)
// pdb: tmpWeatherEntry::Endian | TESWeatherList.obj | debug, object-file gap fill, medium
FUN_00582570_Data* FUN_00582570_Data::ClearFields_00582570()
{
    unk2 = 0;
    unk1 = 0;
    unk0 = 0;
    return this;
}

unsigned int __cdecl DialogueRandom();
struct TESWeatherList_View7 : public BSSimpleList<WeatherEntry*> // src: XBOX_RETAIL_PDB 0x8239caa0 (old: FUN_005827d0_list)
{
    TESWeather* TESWeatherList_GetRandomWeather();
};
struct NiPoint3_View201 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_005827d0_node)
{
    WeatherEntry*& _ref_006815c0();
};

// @fnv 0x005827d0
// src: XBOX_PDB 0x005827d0
// pdb: TESWeatherList::GetRandomWeather | TESWeatherList.obj | retail, upstream name already matches, high
// pdb locals: uiSum, pCurrentNode, uiLow, uiHigh, pEntry, uiRand, i
TESWeather* TESWeatherList_View7::TESWeatherList_GetRandomWeather()
{
    BSSimpleList<WeatherEntry*>* pCurrent7;
    {
        unsigned int uiTotalChance5 = 0;
        pCurrent7 = this;
        while (pCurrent7)
        {
            if (((NiPoint3_View201*)pCurrent7)->_ref_006815c0())
            {
                if (((NiPoint3_View201*)pCurrent7)->_ref_006815c0()->pChanceVar)
                    uiTotalChance5 += (unsigned int)((NiPoint3_View201*)pCurrent7)
                                          ->_ref_006815c0()->pChanceVar->GetValue();
                else
                    uiTotalChance5 += ((NiPoint3_View201*)pCurrent7)->_ref_006815c0()->uiChance;
            }
            pCurrent7 = pCurrent7->GetNext();
        }
        if (uiTotalChance5)
        {
            unsigned int uiLower;
            unsigned int uiUpper;
            WeatherEntry* pEntry;
            BSSimpleList<WeatherEntry*>* pIter4;
            unsigned int uiRollB;
            uiRollB = DialogueRandom() % uiTotalChance5;
            uiLower = 0;
            uiUpper = 0xFFFFFFFF;
            pEntry = 0;
            pIter4 = this;
            while (pIter4)
            {
                pEntry = ((NiPoint3_View201*)pIter4)->_ref_006815c0();
                if (pEntry)
                {
                    unsigned int m_uiWeatherChance =
                        pEntry->pChanceVar
                            ? (unsigned int)pEntry->pChanceVar->GetValue()
                            : pEntry->uiChance;
                    if (m_uiWeatherChance)
                    {
                        uiUpper += m_uiWeatherChance;
                        if (uiLower <= uiRollB && uiRollB <= uiUpper)
                            break;
                        uiLower += m_uiWeatherChance;
                    }
                }
                pIter4 = pIter4->GetNext();
            }
            if (pEntry)
                return pEntry->pWeather;
        }
    }
    return 0;
}

void* __cdecl __memcpy(void* dest, const void* src, unsigned int size);
struct SoundListView
{
    void AddTail(char* const&);
};
struct FUN_005827d0_shell
{
    bool TESWeatherList_GetRandomWeather();
};
struct TESWeatherList_View5 : public TESWeatherList // src: XBOX_RETAIL_PDB 0x8239cc20 (old: FUN_005825a0_shell)
{
    void CopyWeatherList(const TESWeatherList* apCopyWL, bool abAppend);
};
// @fnv 0x005825a0
// pdb: TESWeatherList::CopyComponent | TESWeatherList.obj | retail, call graph, high
// pdb params: apCopyWL, abAppend
// pdb locals: pCurrentNode, pNewEntry
void TESWeatherList_View5::CopyWeatherList(const TESWeatherList* apCopyWL, bool abAppend)
{
    if (!apCopyWL)
        return;
    if (!abAppend)
        FlushList();
    if (!((FUN_005827d0_shell*)apCopyWL)->TESWeatherList_GetRandomWeather())
    {
        BSSimpleList<WeatherEntry*>* pSourceNode = (BSSimpleList<WeatherEntry*>*)apCopyWL;
        while (pSourceNode)
        {
            WeatherEntry* pNewEntry = new WeatherEntry;
            __memcpy((char*)pNewEntry, (char*)pSourceNode->GetItem(), sizeof(WeatherEntry));
            ((SoundListView*)this)->AddTail((char* const&)pNewEntry);
            pSourceNode = pSourceNode->GetNext();
        }
    }
}

struct BSSimpleListTESRaceSize
{
    int GetSize();
};

bool __fastcall _ref_008256d0(void* pObject);
int __cdecl _memcmp(const void* pDest, const void* pSrc, unsigned int uiSize);

struct TESWeatherList_View6 : public TESWeatherList // src: XBOX_DEBUG_PDB 0x8271b3f8 (old: FUN_00582690_shell)
{
    bool TESWeatherList_CompareComponent(TESWeatherList* apCompareWL);
};

// Compares this weather list against another: returns true if the other is null, sizes differ, or any entry has no matching 12-byte-equal entry.
// @fnv 0x00582690
// src: XBOX_DEBUG_PDB 0x00582690
// pdb: TESWeatherList::CompareComponent | TESWeatherList.obj | debug, call graph, high
// pdb params: apCompareWL
// pdb locals: pThisNode, bFound, pCompNode
bool TESWeatherList_View6::TESWeatherList_CompareComponent(TESWeatherList* apCompareWL)
{
    BSSimpleList<WeatherEntry*>* pThisNode;
    bool bFound;
    BSSimpleList<WeatherEntry*>* pCompNode;

    if (apCompareWL == 0)
    {
        return true;
        goto L_end;
    }

    if (_ref_008256d0(this) && _ref_008256d0(apCompareWL))
    {
        return false;
        goto L_end;
    }

    if (reinterpret_cast<BSSimpleListTESRaceSize*>(this)->GetSize() !=
        reinterpret_cast<BSSimpleListTESRaceSize*>(apCompareWL)->GetSize())
    {
        return true;
        goto L_end;
    }

    for (pThisNode = this; pThisNode != 0; pThisNode = pThisNode->GetNext())
    {
        bFound = false;

        for (pCompNode = apCompareWL; !bFound && pCompNode != 0; pCompNode = pCompNode->GetNext())
        {
            bFound = (_memcmp(pThisNode->GetItem(), pCompNode->GetItem(), 0xc) == 0);
        }

        if (!bFound)
            return true;
    }

    return false;

L_end:;
}

class TESRegionData_View5 // src: XBOX_RETAIL_PDB 0x8231c920 (old: SrcListBase_b6402)
{
  public:
    virtual ~TESRegionData_View5();
    unsigned int m_04;
    TESRegionData_View5(class SrcRecord_b6402* aSrc);
};

class TESWeatherList_View2 // src: XBOX_RETAIL_PDB 0x8239cba8 (old: SrcListItem_b6402)
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    TESWeatherList_View2();
    ~TESWeatherList_View2();
    void CopyFrom(const TESWeatherList_View2* aSrc, bool abAppend);
};

class SrcRecord_b6402
{
  public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    unsigned int m_04;
    TESWeatherList_View2 m_08;
};

class TESRegionDataWeather_View2 : public TESRegionData_View5 // src: EXE 0x01023e18 (old: FUN_004f5140)
{
  public:
    virtual ~TESRegionDataWeather_View2();
    TESWeatherList_View2 m_08;

    TESRegionDataWeather_View2(SrcRecord_b6402* aSrc);
};

// Constructs a list copy from a source record, copying its item list without appending.
// @fnv 0x004f5140
TESRegionDataWeather_View2::TESRegionDataWeather_View2(SrcRecord_b6402* aSrc) : TESRegionData_View5(aSrc)
{
    m_08.CopyFrom(&aSrc->m_08, false);
}

struct WeatherSaveEntry
{
    unsigned int m_weatherID;
    unsigned int m_uiFilterValue;
    unsigned int m_globalID;
    WeatherSaveEntry();
    void Endian();
};

bool __cdecl IsEndianSwapNeeded();
void __cdecl WriteWeatherData(void* apDest, void* apData, unsigned int auiSize);

struct TESWeatherList_View : public TESWeatherList // src: XBOX_RETAIL_PDB 0x8239c710 (old: FUN_00582380_shell)
{
    int GetSize();
    void TESWeatherList_Save(void* aeChunkID);
};

// Builds a WeatherSaveEntry array from the list's weather entries, endian-swaps if needed, writes it to apDest, then swaps back and frees it.
// @fnv 0x00582380
// src: XBOX_RETAIL_PDB 0x00582380
// pdb: TESWeatherList::Save | TESWeatherList.obj | retail, call graph, high
// pdb params: aeChunkID
// pdb locals: uiCount, tmpArray, pCurrentNode, i
void TESWeatherList_View::TESWeatherList_Save(void* aeChunkID)
{
    unsigned int ItemUpdateArray = GetSize();
    if (ItemUpdateArray > 0)
    {
        WeatherSaveEntry* pEntries = new WeatherSaveEntry[ItemUpdateArray];
        ItemUpdateArray = 0;
        BSSimpleList<WeatherEntry*>* pNode = this;
        while (pNode)
        {
            pEntries[ItemUpdateArray].m_weatherID = ((TESForm*)pNode->GetItem()->pWeather)->GetFormID();
            pEntries[ItemUpdateArray].m_uiFilterValue = pNode->GetItem()->uiChance;
            pEntries[ItemUpdateArray].m_globalID =
                pNode->GetItem()->pChanceVar ? pNode->GetItem()->pChanceVar->GetFormID() : 0;
            ItemUpdateArray++;
            pNode = pNode->GetNext();
        }
        if (IsEndianSwapNeeded())
        {
            for (unsigned int i = 0; i < ItemUpdateArray; i++)
                pEntries[i].Endian();
        }
        WriteWeatherData(aeChunkID, pEntries, ItemUpdateArray * sizeof(WeatherSaveEntry));
        if (IsEndianSwapNeeded())
        {
            for (unsigned int j = 0; j < ItemUpdateArray; j++)
                pEntries[j].Endian();
        }
        delete[] pEntries;
    }
}
