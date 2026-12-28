// fallout/interface/listbox_h_unit.cpp: Helper, xEntryMenu, SomeClass (11 functions)

#include "listbox.h"

struct Helper
{
    void ListBox_ItemChange();
    void* ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl _Deallocate(void*);
// @fnv 0x00731580
// src: EXE 0x00731580
// pdb: ListBox<ItemChange *>::`scalar deleting destructor' | BarterMenu.obj | retail, vtable slot, high
void* Helper::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_ItemChange();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct WeatherEntry;
typedef int(__cdecl* CmpFunc)(WeatherEntry*, WeatherEntry*);
struct ShellTmp
{
    int _pad;
    BSSimpleList<WeatherEntry*> _list;
    void ListBox_BGSNote_Synchronize();
    void SortEntriesAndAssignTileIndices(CmpFunc apCompareFn);
};
// @fnv 0x007a2e00
// src: XBOX_RETAIL_PDB 0x007a2e00
// pdb: ListBox<BGSNote *>::Sort | MapMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void ShellTmp::SortEntriesAndAssignTileIndices(CmpFunc apCompareFn)
{
    _list.Sort(apCompareFn);
    ListBox_BGSNote_Synchronize();
}

struct WeatherEntry;
struct ListBox_BGSQuestObjective_Unk
{
    void ListBox_BGSQuestObjective_Synchronize();
};
struct ListBox_BGSQuestObjective_Holder
{
    int _pad;
    BSSimpleList<WeatherEntry*> _list;
    void SortWeatherList(int (*)(WeatherEntry*, WeatherEntry*));
};
// Sorts the weather entry list using the given comparison function, then calls ProcessEntries on this object.
// @fnv 0x007a49b0
// src: XBOX_RETAIL_PDB 0x007a49b0
// pdb: ListBox<BGSQuestObjective *>::Sort | MapMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void ListBox_BGSQuestObjective_Holder::SortWeatherList(int (*apCompareFn)(WeatherEntry*, WeatherEntry*))
{
    _list.Sort(apCompareFn);
    ((ListBox_BGSQuestObjective_Unk*)this)->ListBox_BGSQuestObjective_Synchronize();
}

struct DummyClass
{
    void ListBox_BGSNote();
    void* ScalarDeletingDestructor(unsigned int);
};
void _Deallocate(void*);
// Calls ListBox_BGSNote, then deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x007a6160
// src: EXE 0x007a6160
// pdb: ListBox<BGSNote *>::`scalar deleting destructor' | MapMenu.obj | retail, vtable slot, high
void* DummyClass::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_BGSNote();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ListBox_BGSQuestObjective
{
    void ListBox_BGSQuestObjective_Destruct();
    void* ScalarDeletingDestructor(unsigned int);
};
void _Deallocate(void*);
// Calls ListBox_BGSQuestObjective_Destruct, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x007a61c0
// src: EXE 0x007a61c0
// pdb: ListBox<BGSQuestObjective *>::`scalar deleting destructor' | MapMenu.obj | retail, vtable slot, high
void* ListBox_BGSQuestObjective::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_BGSQuestObjective_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

class ListItemData
{
  public:
    ~ListItemData();
};
template <class T> class ListBoxItem
{
  public:
    Tile* tile;
    T data;
};
struct ListNodeCalls
{
    void Initialize_006ecd40(int value);
};
int __cdecl Tile_TextToTrait(const char* name);
extern "C" bool s_bAllowDetach;
class ListBox_ItemChange : public ListBox<ListItemData*>
{
  public:
    bool ListBox_unsigned_int_GetFlag(unsigned int flag);
    void UpdateScrollPages();
    void ListBox_ItemChange_UpdateHighlightBoxPos();
    void ListBox_ItemChange_RemoveAll();
};
// @fnv 0x00730950
// src: XBOX_RETAIL_PDB 0x00730950
// pdb: ListBox<ItemChange *>::RemoveAll | BarterMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void ListBox_ItemChange::ListBox_ItemChange_RemoveAll()
{
    while (this->m_pkNext && this->m_pkNext->GetItem())
    {
        BSSimpleList<ListBoxItem<ListItemData*>*>* next = this->m_pkNext->GetNext();
        if (!s_bAllowDetach)
            delete this->m_pkNext->GetItem()->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete this->m_pkNext->GetItem()->data;
        delete this->m_pkNext->GetItem();
        ((ListNodeCalls*)this->m_pkNext)->Initialize_006ecd40(0);
        delete this->m_pkNext;
        this->m_pkNext = next;
    }
    if (this->m_item)
    {
        if (!s_bAllowDetach)
            delete this->m_item->tile;
        if (ListBox_unsigned_int_GetFlag(1))
            delete this->m_item->data;
        delete this->m_item;
    }
    this->m_item = 0;
    m_usSelectedIndex = 0;
    m_fFirstListValue = 0.0f;
    if (m_pListTile)
        m_pListTile->Tile_Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    UpdateScrollPages();
    m_pSelectedTile = 0;
    ListBox_ItemChange_UpdateHighlightBoxPos();
}

template <> class ListBoxItem<unsigned int>
{
  public:
    Tile* pTile;
    unsigned int data;
    bool bFiltered; // src: XBOX_RETAIL_PDB +0x8 (old: m_bFiltered)
};
float RoundToNearestStep_004bd510(float value, float step);
int Tile_TextToTrait(const char* name);

struct ListBox_ItemChange_LB : BSSimpleList<ListBoxItem<unsigned int>*>
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual Tile* GetTileAt(unsigned int index, bool b);
    TileListBoxCalls_listbox* m_pListTile;
    TileListBoxCalls_listbox* m_pSelectedTile;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short m_usSelectedIndex;
    bool IsEnabled();
    Tile* ListBox_ItemChange_GetHighlightTarget(int aeButton);
};

// Computes a candidate tile from the event and returns it when it differs from the selected tile.
// @fnv 0x00730f40
// src: XBOX_RETAIL_PDB 0x00730f40
// pdb: ListBox<ItemChange *>::GetHighlightTarget | BarterMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* ListBox_ItemChange_LB::ListBox_ItemChange_GetHighlightTarget(int aeButton)
{
    Tile* selected = 0;
    int delta = 0;
    switch (aeButton)
    {
    case 2:
        delta = 1;
        break;
    case 1:
        delta = -1;
        break;
    case 15:
        delta = m_pListTile
                    ? (int)RoundToNearestStep_004bd510(
                          -m_pListTile->GetFloat(0xfb0) / m_pListTile->GetFloat(Tile_TextToTrait("_scroll_delta")), 1.0f)
                    : 0;
        break;
    case 16:
        delta = m_pListTile
                    ? (int)RoundToNearestStep_004bd510(
                          m_pListTile->GetFloat(0xfb0) / m_pListTile->GetFloat(Tile_TextToTrait("_scroll_delta")), 1.0f)
                    : 0;
        break;
    }
    if (IsEnabled() && delta && m_usSelectedIndex)
    {
        int index = m_usSelectedIndex - 1;
        int last;
        if (m_pSelectedTile)
        {
            int current = (int)m_pSelectedTile->GetFloat(0xfac);
            last = current + delta;
            if (last < 0)
                last = 0;
            else if (last > index)
                last = index;
        }
        else
        {
            if (delta > 0)
                last = 0;
            else
                last = index;
        }
        while (true)
        {
            BSSimpleList<ListBoxItem<unsigned int>*>* entry = this;
            for (; !selected && entry && entry->GetItem(); entry = entry->GetNext())
            {
                if (((TileListBoxCalls_listbox*)entry->GetItem()->pTile)->GetFloat(0xfac) == last)
                    selected = entry->GetItem()->pTile;
            }
            if (selected && !selected->ContainsTrait(GetTileValueID(kListBoxEnabled, -1)))
            {
                selected = 0;
                if (delta > 0 && ++last > index)
                {
                    last = index - 1;
                    while ((!selected || !selected->ContainsTrait(GetTileValueID(kListBoxEnabled, -1))) && last >= 0)
                    {
                        selected = GetTileAt(last--, false);
                    }
                    break;
                }
                else if (delta < 0 && --last < 0)
                {
                    last = 1;
                    while ((!selected || !selected->ContainsTrait(GetTileValueID(kListBoxEnabled, -1))) &&
                           last <= index)
                    {
                        selected = GetTileAt(last++, false);
                    }
                    break;
                }
            }
            else
                break;
        }
    }
    return selected != m_pSelectedTile ? selected : 0;
}


#include "../../../include/InventoryStackRecord.h"

struct xEntryItem
{
    Tile* m_pEntryObject;
    InventoryStackRecord* m_pChange;
};

class DetailedActorPathHandler_List
{
  public:
    xEntryItem* m_pInventoryEntryData;
    DetailedActorPathHandler_List* m_pNext;
    ~DetailedActorPathHandler_List();
    xEntryItem** Head();
    DetailedActorPathHandler_List* GetNext();
    void Initialize(unsigned int ui);
};

int xTraitID(const char* pName);
extern bool s_bAllowDetachX;

class xEntryMenu
{
  public:
    int m_i0;
    xEntryItem* m_pSelected;
    DetailedActorPathHandler_List* m_pEntries;
    Tile* m_pTile;
    int m_i10;
    int m_aiPad[2];
    unsigned short m_us1c;
    float m_f20;
    bool CanDelete(unsigned int ui);
    void Refresh();
    void Rebuild();
    void ClearEntries();
};

// Frees all xEntryItem entries and the selected item, resets m_us1c, m_f20, m_i10, and refreshes the menu.
// @fnv 0x007a2bd0
// src: XBOX_RETAIL_PDB 0x007a2bd0
// pdb: ListBox<BGSNote *>::RemoveAll | MapMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void xEntryMenu::ClearEntries()
{
    while (m_pEntries && *m_pEntries->Head())
    {
        DetailedActorPathHandler_List* pNext = m_pEntries->GetNext();
        if (!s_bAllowDetachX)
            delete (*m_pEntries->Head())->m_pEntryObject;
        if (CanDelete(1))
            delete (*m_pEntries->Head())->m_pChange;
        delete *m_pEntries->Head();
        m_pEntries->Initialize(0);
        delete m_pEntries;
        m_pEntries = pNext;
    }
    if (m_pSelected)
    {
        if (!s_bAllowDetachX)
            delete m_pSelected->m_pEntryObject;
        if (CanDelete(1))
            delete m_pSelected->m_pChange;
        delete m_pSelected;
    }
    m_pSelected = 0;
    m_us1c = 0;
    m_f20 = 0.0f;
    if (m_pTile)
        m_pTile->Set(xTraitID("_num_filtered"), 0.0f, true);
    Refresh();
    m_i10 = 0;
    Rebuild();
}

struct ClearData
{
    ~ClearData();
};
struct ClearTilePayloadPair
{
    Tile* unk00;
    ClearData* unk04;
};
struct ClearNode
{
    ClearTilePayloadPair* unk00;
    ClearNode* unk04;
    ClearTilePayloadPair*& GetItem_Class_006815c0();
    ClearNode* BSstrcat_00726070();
    void Initialize_006ecd40(ClearTilePayloadPair*);
    ~ClearNode();
};
extern unsigned char _s_bAllowDetach_011d8909;
extern const char str_NumFiltered[];
int __cdecl Tile_TextToTrait(const char*);
void __cdecl TESFile_FreeDecompressedBuffer(void*);
struct ListBox_BGSQuestObjective_Target
{
    void* unk00;
    ClearTilePayloadPair* unk04;
    ClearNode* unk08;
    Tile* unk0c;
    Tile* unk10;
    void* unk14;
    const char* unk18;
    unsigned short unk1c;
    float unk20;
    bool ListBox_unsigned_int_GetFlag(unsigned int);
    void ListBox_BGSQuestObjective_SetTotalListHeight();
    void UpdateSelectionState();
    void RemoveAll();
};
// Clears the entries, resets fields, and calls Tile_Set on unk0c with a value from TextToTrait.
// @fnv 0x007a4780
// src: XBOX_RETAIL_PDB 0x007a4780
// pdb: ListBox<BGSQuestObjective *>::RemoveAll | MapMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void ListBox_BGSQuestObjective_Target::RemoveAll()
{
    while (unk08 && unk08->GetItem_Class_006815c0())
    {
        ClearNode* next = unk08->BSstrcat_00726070();
        if (!_s_bAllowDetach_011d8909)
            delete unk08->GetItem_Class_006815c0()->unk00;
        if (ListBox_unsigned_int_GetFlag(1))
            delete unk08->GetItem_Class_006815c0()->unk04;
        delete unk08->GetItem_Class_006815c0();
        unk08->Initialize_006ecd40(0);
        delete unk08;
        unk08 = next;
    }
    if (unk04)
    {
        if (!_s_bAllowDetach_011d8909)
            delete unk04->unk00;
        if (ListBox_unsigned_int_GetFlag(1))
            delete unk04->unk04;
        delete unk04;
    }
    unk04 = 0;
    unk1c = 0;
    unk20 = 0.0f;
    if (unk0c)
        unk0c->Tile_Set(Tile_TextToTrait(str_NumFiltered), 0.0f, true);
    ListBox_BGSQuestObjective_SetTotalListHeight();
    unk10 = 0;
    UpdateSelectionState();
}

struct ListBox_BGSQuestObjective_LB : BSSimpleList<ListBoxItem<unsigned int>*>
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual Tile* GetTileAt(unsigned int index, bool b);
    TileListBoxCalls_listbox* m_pListTile;
    TileListBoxCalls_listbox* m_pSelectedTile;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short m_usSelectedIndex;
    bool IsEnabled();
    Tile* FindNextEnabledTileForEvent(int aeButton);
};

// Finds a candidate tile using the event-derived delta, skips disabled tiles, and returns it if it differs from m_pSelectedTile.
// @fnv 0x007a4d50
// src: XBOX_RETAIL_PDB 0x007a4d50
// pdb: ListBox<BGSQuestObjective *>::GetHighlightTarget | MapMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* ListBox_BGSQuestObjective_LB::FindNextEnabledTileForEvent(int aeButton)
{
    Tile* pNewTile = 0;
    int iDelta = 0;
    switch (aeButton)
    {
    case 2:
        iDelta = 1;
        break;
    case 1:
        iDelta = -1;
        break;
    case 15:
        iDelta = m_pListTile
                     ? (int)RoundToNearestStep_004bd510(
                           -m_pListTile->GetFloat(0xfb0) / m_pListTile->GetFloat(Tile_TextToTrait("_scroll_delta")), 1.0f)
                     : 0;
        break;
    case 16:
        iDelta = m_pListTile
                     ? (int)RoundToNearestStep_004bd510(
                           m_pListTile->GetFloat(0xfb0) / m_pListTile->GetFloat(Tile_TextToTrait("_scroll_delta")), 1.0f)
                     : 0;
        break;
    }
    if (IsEnabled() && iDelta && m_usSelectedIndex)
    {
        int iTargetIndex;
        int iMaxIndex = m_usSelectedIndex - 1;
        if (m_pSelectedTile)
        {
            int hiIdx = (int)m_pSelectedTile->GetFloat(0xfac);
            iTargetIndex = hiIdx + iDelta;
            if (iTargetIndex < 0)
            {
                iTargetIndex = 0;
            }
            else if (iTargetIndex > iMaxIndex)
            {
                iTargetIndex = iMaxIndex;
            }
        }
        else if (iDelta > 0)
        {
            iTargetIndex = 0;
        }
        else
        {
            iTargetIndex = iMaxIndex;
        }
        while (true)
        {
            for (BSSimpleList<ListBoxItem<unsigned int>*>* node = this; !pNewTile && node && node->GetItem();
                 node = node->GetNext())
            {
                if (((TileListBoxCalls_listbox*)node->GetItem()->pTile)->GetFloat(0xfac) == iTargetIndex)
                {
                    pNewTile = node->GetItem()->pTile;
                }
            }
            if (pNewTile && !pNewTile->ContainsTrait(GetTileValueID(kListBoxEnabled, -1)))
            {
                pNewTile = 0;
                if (iDelta > 0 && ++iTargetIndex > iMaxIndex)
                {
                    iTargetIndex = iMaxIndex - 1;
                    while ((!pNewTile || !pNewTile->ContainsTrait(GetTileValueID(kListBoxEnabled, -1))) &&
                           iTargetIndex >= 0)
                    {
                        pNewTile = GetTileAt(iTargetIndex--, false);
                    }
                    break;
                }
                else if (iDelta < 0 && --iTargetIndex < 0)
                {
                    iTargetIndex = 1;
                    while ((!pNewTile || !pNewTile->ContainsTrait(GetTileValueID(kListBoxEnabled, -1))) &&
                           iTargetIndex <= iMaxIndex)
                    {
                        pNewTile = GetTileAt(iTargetIndex++, false);
                    }
                    break;
                }
            }
            else
            {
                break;
            }
        }
    }
    return pNewTile != m_pSelectedTile ? pNewTile : 0;
}

class ListBoxBaseWithVTable
{
  public:
    virtual void func0() = 0;
    virtual void func1() = 0;
    virtual void func2() = 0;
    virtual void func3() = 0;
    virtual void func4() = 0;
    virtual Tile* GetTile(int index, int unk) = 0;
};

class SomeClass : public ListBox<BGSNote*>
{
  public:
    Tile* FindEnabledTileForEvent(int aeButton);
};

// Finds an enabled tile at the event-derived target index and returns it when it differs from the current selection.
// @fnv 0x007a31e0
// src: XBOX_RETAIL_PDB 0x007a31e0
// pdb: ListBox<BGSNote *>::GetHighlightTarget | MapMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* SomeClass::FindEnabledTileForEvent(int aeButton)
{
    Tile* pResultTile = NULL;
    int delta = 0;

    switch (aeButton)
    {
    case 2:
        delta = 1;
        break;
    case 1:
        delta = -1;
        break;
    case 15:
        delta = m_pListTile
                    ? (int)RoundToNearestStep_004bd510(-((TileListBoxCalls_listbox*)m_pListTile)->GetFloat(4016) /
                                            ((TileListBoxCalls_listbox*)m_pListTile)->GetFloat(Tile_TextToTrait("_scroll_delta")),
                                        1.0f)
                    : 0;
        break;
    case 16:
        delta = m_pListTile
                    ? (int)RoundToNearestStep_004bd510(((TileListBoxCalls_listbox*)m_pListTile)->GetFloat(4016) /
                                            ((TileListBoxCalls_listbox*)m_pListTile)->GetFloat(Tile_TextToTrait("_scroll_delta")),
                                        1.0f)
                    : 0;
        break;
    }

    if (IsEnabled() && delta && m_usSelectedIndex)
    {
        int maxIndex = m_usSelectedIndex - 1;
        int targetIndex;

        if (m_pSelectedTile)
        {
            int curIndex = (int)((TileListBoxCalls_listbox*)m_pSelectedTile)->GetFloat(4012);
            targetIndex = curIndex + delta;
            if (targetIndex < 0)
                targetIndex = 0;
            else if (targetIndex > maxIndex)
                targetIndex = maxIndex;
        }
        else
        {
            if (delta > 0)
                targetIndex = 0;
            else
                targetIndex = maxIndex;
        }

        while (true)
        {
            for (BSSimpleList<ListBoxItem<BGSNote*>*>* iter = this ? reinterpret_cast<BSSimpleList<ListBoxItem<BGSNote*>*>*>(reinterpret_cast<char*>(this) + 4) : NULL;
                 !pResultTile && iter && iter->GetItem(); iter = iter->GetNext())
            {
                if (((TileListBoxCalls_listbox*)iter->GetItem()->tile)->GetFloat(4012) == (float)targetIndex)
                {
                    pResultTile = (Tile*)iter->GetItem()->tile;
                }
            }

            if (pResultTile && !pResultTile->ContainsTrait(GetTileValueID(kListBoxEnabled, -1)))
            {
                pResultTile = NULL;
                if (delta > 0 && ++targetIndex > maxIndex)
                {
                    targetIndex = maxIndex - 1;
                    while ((!pResultTile || !pResultTile->ContainsTrait(GetTileValueID(kListBoxEnabled, -1))) &&
                           targetIndex >= 0)
                    {
                        pResultTile = ((ListBoxBaseWithVTable*)this)->GetTile(targetIndex--, 0);
                    }
                    break;
                }
                else if (delta < 0 && --targetIndex < 0)
                {
                    targetIndex = 1;
                    while ((!pResultTile || !pResultTile->ContainsTrait(GetTileValueID(kListBoxEnabled, -1))) &&
                           targetIndex <= maxIndex)
                    {
                        pResultTile = ((ListBoxBaseWithVTable*)this)->GetTile(targetIndex++, 0);
                    }
                    break;
                }
            }
            else
            {
                break;
            }
        }
    }

    return (pResultTile != m_pSelectedTile) ? pResultTile : NULL;
}
