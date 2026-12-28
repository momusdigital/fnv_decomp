#include "../../include/BSStringT.h"

// src/staging/blk_007a0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include "../../include/BSSimpleArray.h"
#include "../../include/NiPointer.h"
#include "../../include/EffectSetting.h"
#include "../../include/Menu.h"
#include "../../include/MapMenu.h"
#include "../../include/NiPoint3.h"
#include "../../include/SL.h"

struct Tile_ClearNeedsUpdate_Class
{
    void Tile_ClearNeedsUpdate(int flags);
};

// @fnv 0x007a1400
// src: COMMUNITY 0x007a1400
void Tile_ClearNeedsUpdate_Class::Tile_ClearNeedsUpdate(int flags)
{
    if (*(int*)((char*)this + 0x30) & flags)
        *(int*)((char*)this + 0x30) ^= flags;
}

struct SetFlag_Class
{
    unsigned char m_data[0x92];
    unsigned char m_flag;
    void SetFlag(unsigned char value);
};

// @fnv 0x007a1430
void SetFlag_Class::SetFlag(unsigned char value)
{
    m_flag = value;
}

struct Unk65
{
    void ConstructAllocatorCopy_Class(int);
};

struct Unk65a
{
    Unk65* __thiscall AssignIntoResult(Unk65* other);
};

// @fnv 0x007ab230
// src: GUESS 0x007ab230 (confidence: low)
Unk65* __thiscall Unk65a::AssignIntoResult(Unk65* other)
{
    other->ConstructAllocatorCopy_Class((int)this);
    return other;
}

// Opaque MessageMenu element types; the arrays never dereference their elements here.
struct MessageMenuEntry;
struct PerkActivation;

// @fnv 0x007ab590
// pdb: BSSimpleArray<MessageMenu::MessageMenuEntry *,1024>::_Reallocate | MessageMenu.obj | debug, object-file run extension, low
// pdb params: apBuffer, aiNewSizeInItem
template <>
BSSimpleArray<MessageMenuEntry*, 1024>::BSSimpleArray()
{
    BSSimpleArray_float_1024_InitialSetup(0, false);
}

// @fnv 0x007ab610
// src: GUESS 0x007ab610 (confidence: high)
// pdb: BSSimpleArray<MessageMenu::PerkActivation *,1024>::_Reallocate | MessageMenu.obj | debug, object-file run extension, low
// pdb params: apBuffer, aiNewSizeInItem
template <>
BSSimpleArray<PerkActivation*, 1024>::BSSimpleArray()
{
    BSSimpleArray_float_1024_InitialSetup(0, false);
}

// @fnv 0x007ab5f0
template <>
BSSimpleArray<MessageMenuEntry*, 1024>::~BSSimpleArray()
{
    Clear(true);
}

// @fnv 0x007ab670
// pdb: BSSimpleArray<MessageMenu::PerkActivation *,1024>::~BSSimpleArray<MessageMenu::PerkActivation *,1024> | MessageMenu.obj | debug, object-file run extension, low
template <>
BSSimpleArray<PerkActivation*, 1024>::~BSSimpleArray()
{
    Clear(true);
}

struct SetAllow_Class
{
    void SetAllow(bool abAllow);
};

// @fnv 0x007adcc0
void SetAllow_Class::SetAllow(bool abAllow)
{
    ((unsigned char*)this)[0x75d] = abAllow;
}

struct GetField630_Class
{
    unsigned int __thiscall GetField630();
};

// @fnv 0x007b8f10
unsigned int __thiscall GetField630_Class::GetField630()
{
    return *(unsigned int*)((char*)this + 0x630);
}

void __cdecl BSstrupr(char*, int);

struct BSStringT_char
{
    char* m_ptr;
    unsigned short m_uiItemCount;
    void __thiscall BSStringT_MakeUpper();
};

// @fnv 0x007b52a0
// src: XBOX_DEBUG_PDB 0x007b52a0
// pdb: BSStringT<char>::MakeUpper | RaceSexMenu.obj | debug, call graph, high
void __thiscall BSStringT_char::BSStringT_MakeUpper()
{
    if (m_ptr)
        BSstrupr(m_ptr, m_uiItemCount + 1);
}

extern MapMenu* g_pkMenu79B_011da368;
// The parent-world accessor shares 0x004fd380 with EffectSetting::GetLight (pointer at offset 0xc0).
// @fnv 0x007a1880
// src: XBOX_RETAIL_PDB 0x007a1880
// pdb: MapMenu::SetRootMapSpace | MapMenu.obj | retail, upstream name already matches, high
// pdb params: apNewSpace
// pdb locals: porigRootSpace
void __cdecl MapMenu_SetRootMapSpace(TESWorldSpace* apNewSpace)
{
    if (g_pkMenu79B_011da368)
    {
        TESWorldSpace* previous = g_pkMenu79B_011da368->pRootMapSpace;
        g_pkMenu79B_011da368->pRootMapSpace = apNewSpace;
        while (g_pkMenu79B_011da368->pRootMapSpace && reinterpret_cast<EffectSetting*>(g_pkMenu79B_011da368->pRootMapSpace)->GetLight())
            g_pkMenu79B_011da368->pRootMapSpace = reinterpret_cast<TESWorldSpace*>(reinterpret_cast<EffectSetting*>(g_pkMenu79B_011da368->pRootMapSpace)->GetLight());
        g_pkMenu79B_011da368->bRootSpaceChanged = previous != g_pkMenu79B_011da368->pRootMapSpace;
    }
}

struct NavMeshInfo;
struct NavMeshInfo4
{
    NavMeshInfo* m_pObjectInfo;
    unsigned int m_uiSize;
    unsigned int m_uiCount;
    unsigned int m_uiValue1;
};
struct SetNavMeshInfo_Class
{
    unsigned char m_data[0x68];
    NavMeshInfo4 m_pMesh;
    void SetNavMeshInfo(NavMeshInfo4& source);
};
// @fnv 0x007a1450
void SetNavMeshInfo_Class::SetNavMeshInfo(NavMeshInfo4& source)
{
    m_pMesh = source;
}

struct NumUnfiltered_Class
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    unsigned int ListBox_TESChallenge_NumUnfiltered(int);
    virtual void NumUnfiltered_v5(int);
};

struct GetLastItem_Class : NumUnfiltered_Class
{
    void ListBox_TESChallenge_GetLastItem();
};

// Calls NumUnfiltered with 0, subtracts 1 from the result, and passes it to NumUnfiltered_v5.
// @fnv 0x007a62b0
// src: XBOX_DEBUG_PDB 0x007a62b0
// pdb: ListBox<TESChallenge *>::GetLastItem | MapMenu.obj | debug, call graph, high
void GetLastItem_Class::ListBox_TESChallenge_GetLastItem()
{
    NumUnfiltered_v5(ListBox_TESChallenge_NumUnfiltered(0) - 1);
}


// Destructs the object and, if bit 0 of flags is set, frees its memory, then returns the pointer.
// @fnv 0x007a86b0
// src: GUESS 0x007a86b0 (confidence: high)
// pdb: BSSimpleList<ListBoxItem<TESChallenge *> *>::~BSSimpleList<ListBoxItem<TESChallenge *> *> | MapMenu.obj | debug, object-file run extension, low
template <> BSStringT<char>* BSStringT<char>::DeleteString_007a86b0(unsigned int flags)
{
    this->~BSStringT();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int g_pLODRootNode;

// @fnv 0x007a1480
// src: XBOX_PDB 0x007a1480
int __cdecl Main_LandLODNode()
{
    return g_pLODRootNode;
}

struct NavMeshPayload
{
    bool Equals(int mode);
};
struct NavMeshListNode
{
    void* m_payload;
    unsigned int m_uiEdgeIndex;
    unsigned int m_uiContentCount;
    NavMeshListNode* m_next;
    NavMeshListNode(NavMeshPayload* payload);
    bool IsNotEqual(int mode);
    void FUN_copy(NavMeshPayload* payload);
    void BSSimpleList_BSSoundHandle_AddTail(NavMeshPayload* payload);
};
// @fnv 0x007a19a0
// src: XBOX_PDB 0x007a19a0
// pdb: BSSimpleList<BSSoundHandle>::AddTail | MapMenu.obj | debug, object-file run extension, low
// pdb params: item
// pdb locals: pkCur
void NavMeshListNode::BSSimpleList_BSSoundHandle_AddTail(NavMeshPayload* payload)
{
    if (payload->Equals(0))
        return;
    NavMeshListNode* current = this;
    while (current->m_next)
        current = current->m_next;
    if (current->IsNotEqual(0))
        current->m_next = new NavMeshListNode(payload);
    else
        current->FUN_copy(payload);
}

struct DestroySimpleList_Class
{
    ~DestroySimpleList_Class();
};

struct ListBox_BGSNote
{
    virtual ~ListBox_BGSNote();
    DestroySimpleList_Class member;
    void ClearEntries();
};

void __cdecl InterfaceManager_UnregisterListBox(ListBox_BGSNote* apLB);

// Calls ClearEntries, then passes this to UnregisterListBox as part of destruction.
// @fnv 0x007a28c0
// src: XBOX_DEBUG_PDB 0x007a28c0
// pdb: ListBox<BGSNote *>::~ListBox<BGSNote *> | MapMenu.obj | debug, call graph (shared callers), medium
ListBox_BGSNote::~ListBox_BGSNote()
{
    ClearEntries();
    InterfaceManager_UnregisterListBox(this);
}

class SubObj
{
  public:
    int unk00;
    ~SubObj();
};

class ListBox_TESObjectREFR
{
  public:
    virtual void unk00();
    void Cleanup();
    SubObj m_sub;
    ~ListBox_TESObjectREFR();
};

void __cdecl ReleaseObject(ListBox_TESObjectREFR* apLB);

// @fnv 0x007a37b0
// src: XBOX_DEBUG_PDB 0x007a37b0
// pdb: ListBox<TESObjectREFR *>::~ListBox<TESObjectREFR *> | MapMenu.obj | debug, call graph (shared callers), medium
ListBox_TESObjectREFR::~ListBox_TESObjectREFR()
{
    Cleanup();
    ReleaseObject(this);
}

class ListBox_BGSQuestObjective_sub
{
  public:
    ~ListBox_BGSQuestObjective_sub();
    int m_00;
};

class ListBox_BGSQuestObjective
{
  public:
    virtual ~ListBox_BGSQuestObjective();
    void Step();
    ListBox_BGSQuestObjective_sub m_04;
};

void __cdecl InterfaceManager_UnregisterListBox(ListBox_BGSQuestObjective* apLB);

// Calls Step, then passes this to UnregisterListBox during destruction.
// @fnv 0x007a4470
// src: XBOX_DEBUG_PDB 0x007a4470
// pdb: ListBox<BGSQuestObjective *>::~ListBox<BGSQuestObjective *> | MapMenu.obj | debug, call graph (shared callers), medium
ListBox_BGSQuestObjective::~ListBox_BGSQuestObjective()
{
    Step();
    InterfaceManager_UnregisterListBox(this);
}

struct ListBox_TESChallenge_m4
{
    int m_00;
    ~ListBox_TESChallenge_m4();
};

void __cdecl InterfaceManager_UnregisterListBox(void* apLB);

struct ListBox_TESChallenge_View
{
    virtual ~ListBox_TESChallenge_View();
    ListBox_TESChallenge_m4 m_04;

    void RemoveAll();
};

// @fnv 0x007a51c0
// src: XBOX_DEBUG_PDB 0x007a51c0
// pdb: ListBox<TESChallenge *>::~ListBox<TESChallenge *> | MapMenu.obj | debug, call graph (shared callers), medium
ListBox_TESChallenge_View::~ListBox_TESChallenge_View()
{
    RemoveAll();
    InterfaceManager_UnregisterListBox(this);
}

struct ListBox_BGSNote_View
{
    virtual void GetLastItem_v1();
    virtual void GetLastItem_v2();
    virtual void GetLastItem_v3();
    virtual void GetLastItem_v4();
    virtual void GetLastItem_v5();
    virtual void GetLastItem_v6(int value);

    int __thiscall GetUnfilteredCount(int value);

    void __thiscall ListBox_BGSNote_GetLastItem();
};

// Calls GetUnfilteredCount with 0, subtracts 1 from the result, and passes it to GetLastItem_v6.
// @fnv 0x007a6220
// src: XBOX_DEBUG_PDB 0x007a6220
// pdb: ListBox<BGSNote *>::GetLastItem | MapMenu.obj | debug, call graph, medium
void __thiscall ListBox_BGSNote_View::ListBox_BGSNote_GetLastItem()
{
    GetLastItem_v6(GetUnfilteredCount(0) - 1);
}

// SelectLastEntry : thiscall member, no stack args.
// this->GetUnfilteredRaceCount(0) returns a count; the count-1 is passed to the
// virtual function living in vtable slot 5 (offset 0x14).
struct SpawnedObject
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05(int value);

    int GetUnfilteredRaceCount(int mode);

    void SelectLastEntry();
};

// Calls GetUnfilteredRaceCount with 0, subtracts 1 from the result, and passes it to v05.
// @fnv 0x007a6250
// src: GUESS 0x007a6250 (confidence: medium)
void SpawnedObject::SelectLastEntry()
{
    this->v05(this->GetUnfilteredRaceCount(0) - 1);
}

struct SceneThing
{
    void __thiscall Set_00700320(unsigned int flags, unsigned int index);
};

struct SceneInner
{
    SceneThing* m_00;
    unsigned int unk04;
    unsigned char m_flag08;
};

struct Synchronize_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    unsigned short m_1c;
    unsigned short unk1e;
    float m_20;

    void AccumulateTileHeight(SceneThing* apNewTile);
    void ListBox_TESChallenge_SetTotalListHeight();
    void UpdateHighlight();
    void ListBox_TESChallenge_Synchronize();
};

// @fnv 0x007a80e0
// src: XBOX_RETAIL_PDB 0x007a80e0
// pdb: ListBox<TESChallenge *>::Synchronize | MapMenu.obj | retail, call graph, high
// pdb locals: pnode
void Synchronize_Class::ListBox_TESChallenge_Synchronize()
{
    this->m_1c = 0;
    this->m_20 = 0.0f;
    for (SL* pNodeRef = this ? (SL*)((char*)this + 4) : 0;
         pNodeRef != 0 && pNodeRef->GetItem_Class_006815c0() != 0; pNodeRef = pNodeRef->BSstrcat_00726070())
    {
        if (reinterpret_cast<SceneInner*>(pNodeRef->GetItem_Class_006815c0())->m_flag08 == 0)
        {
            reinterpret_cast<SceneInner*>(pNodeRef->GetItem_Class_006815c0())->m_00->Set_00700320(0xfac, this->m_1c++);
            this->AccumulateTileHeight(reinterpret_cast<SceneInner*>(pNodeRef->GetItem_Class_006815c0())->m_00);
        }
    }
    this->ListBox_TESChallenge_SetTotalListHeight();
    this->UpdateHighlight();
}

// Sub-object with an out-of-line destructor (shared by every member below).
class ManagedSubObject
{
  public:
    int unk00;
    ~ManagedSubObject();
};

extern "C" void __cdecl TESFile_FreeDecompressedBuffer(void* p);

class MessageMenu_MessageMenuEntry : public ManagedSubObject
{
  public:
    int unk04;
    void* m_08;
    ManagedSubObject m_0c;
    int unk10;
    ManagedSubObject m_14;
    int unk18;
    int unk1c;
    ManagedSubObject m_20;
    int unk24;
    int unk28;
    int unk2c;
    ManagedSubObject m_30;
    ~MessageMenu_MessageMenuEntry();
};

// @fnv 0x007a8960
// src: XBOX_DEBUG_PDB 0x007a8960
// pdb: MessageMenu::MessageMenuEntry::~MessageMenuEntry | MessageMenu.obj | debug, object-file gap fill, medium
MessageMenu_MessageMenuEntry::~MessageMenu_MessageMenuEntry()
{
    void* p = m_08;
    TESFile_FreeDecompressedBuffer(p);
    m_08 = 0;
}

// QuantityMenu_GetClassStatic: returns constant 0x3f8
// @fnv 0x007abda0
// src: XBOX_PDB 0x007abda0
int __cdecl QuantityMenu_GetClassStatic()
{
    return 0x3f8;
}

template <class T>
NiPointer<T>::NiPointer(T* object)
{
    m_pObject = object;
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}

template <class T>
NiPointer<T>::~NiPointer()
{
    if (m_pObject != 0)
        m_pObject->DecRefCount();
}

struct ConstructFORenderedMenuRaceSex_RefObj
{
    void IncRefCount();
    void DecRefCount();
};

struct FORenderedMenu_Base
{
    FORenderedMenu_Base();
    virtual ~FORenderedMenu_Base();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
};

struct FORenderedMenuRaceSex : FORenderedMenu_Base
{
    NiPointer<ConstructFORenderedMenuRaceSex_RefObj> pFirst[4];
    NiPointer<ConstructFORenderedMenuRaceSex_RefObj> pSecond[4];
    NiPointer<ConstructFORenderedMenuRaceSex_RefObj> spObj0;
    NiPointer<ConstructFORenderedMenuRaceSex_RefObj> spObj1;
    NiPointer<ConstructFORenderedMenuRaceSex_RefObj> spObj2;
    NiPointer<ConstructFORenderedMenuRaceSex_RefObj> spObj3;
    NiPointer<ConstructFORenderedMenuRaceSex_RefObj> spObj4;
    NiPointer<ConstructFORenderedMenuRaceSex_RefObj> spObj5;
    NiPoint3 kPos0;
    NiPoint3 kPos1;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    NiPoint3 kPos2;
    FORenderedMenuRaceSex();
    virtual ~FORenderedMenuRaceSex();
};

// @fnv 0x007ac9f0
// src: GUESS 0x007ac9f0 (confidence: medium)
// pdb: FORenderedMenuRaceSex::FORenderedMenuRaceSex | RaceSexMenu.obj | debug, object-file run extension, low
FORenderedMenuRaceSex::FORenderedMenuRaceSex() : spObj0(0), spObj1(0), spObj2(0), spObj3(0), spObj4(0), spObj5(0)
{}

extern "C" const double _gModifierZero_01012060;
struct ActiveEffectEntry
{
    float GetFloat_00a011b0(unsigned int id);
    void Tile_Set(unsigned int id, float value, bool update);
};
struct ActiveEffectCollection
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14;
    float rate;
    int Modelloader_GetReferencedThis();
    ActiveEffectEntry*** NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(int* iterator);
    void RaceSexMenu_MenuOptionList_ScrollBy(int aiDelta);
};
// @fnv 0x007b4530
// src: XBOX_RETAIL_PDB 0x007b4530
// pdb: RaceSexMenu::MenuOptionList::ScrollBy | RaceSexMenu.obj | retail, upstream name already matches, high
// pdb params: aiDelta
// pdb locals: piter, fy, ptile
void ActiveEffectCollection::RaceSexMenu_MenuOptionList_ScrollBy(int aiDelta)
{
    if (rate <= _gModifierZero_01012060)
        return;
    int it = Modelloader_GetReferencedThis();
    while (it)
    {
        ActiveEffectEntry* pEffect = **NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(&it);
        float fAmount = pEffect->GetFloat_00a011b0(4002);
        fAmount = (float)aiDelta * rate + fAmount;
        pEffect->Tile_Set(4002, fAmount, true);
    }
}

struct DereferenceIfNotNull_Class
{
    int* DereferenceIfNotNull(int** pParam);
};

// Returns the pointer stored at pParam when pParam is non-null, otherwise returns null.
// @fnv 0x007b52d0
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,RaceSexMenu::MenuOption *>::~NiTPointerListBase<NiTPointerAllocator<unsigned int>,RaceSexMenu::MenuOption *> | RaceSexMenu.obj | debug, object-file run extension, low
int* DereferenceIfNotNull_Class::DereferenceIfNotNull(int** pParam)
{
    return pParam != 0 ? *pParam : (int*)0;
}

struct NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem_Result
{
    int unk00;
    int unk04;
    int unk08;
};

struct NiTPointerListBase_InsertBefore_0_Class
{
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem_Result* __thiscall NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem();
    void __thiscall InsertBefore(int arg1, NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem_Result* arg2);
    void __thiscall NiTPointerListBase_InsertBefore_0(int arg1, int* arg2);
};

// Gets a result object, stores the int pointed to by arg2 into its unk08 field, then passes it with arg1 to InsertBefore.
// @fnv 0x007b5330
// src: COMMUNITY 0x007b5330
void __thiscall NiTPointerListBase_InsertBefore_0_Class::NiTPointerListBase_InsertBefore_0(int arg1, int* arg2)
{
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem_Result* result = this->NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem();
    result->unk08 = *arg2;
    this->InsertBefore(arg1, result);
}

struct Target
{
    void Set_00700320(int id, int idx);
};
struct Item
{
    Target* m_pFlagTarget;
    int u4;
    bool m_bSkip;
};
// @fnv 0x007a7260
// src: XBOX_RETAIL_PDB 0x007a7260
// pdb: ListBox<TESObjectREFR *>::Synchronize | MapMenu.obj | retail, call graph, medium
// pdb locals: pnode
void Menu::ListBox_TESObjectREFR_Synchronize()
{
    // Preserve the original word/float accesses at 0x1c/0x20 and list head at 0x04.
    *reinterpret_cast<unsigned short*>(&bRenderedMenu) = 0;
    *reinterpret_cast<float*>(&iClass) = 0.0f;
    for (SL* it = this ? reinterpret_cast<SL*>(&pMenu) : 0; it && it->GetItem_Class_006815c0(); it = it->BSstrcat_00726070())
    {
        if (!it->GetItem_Class_006815c0()->m_bSkip)
        {
            it->GetItem_Class_006815c0()->m_pFlagTarget->Set_00700320(0xfac, (*reinterpret_cast<unsigned short*>(&bRenderedMenu))++);
            AccumulateTileHeight(it->GetItem_Class_006815c0()->m_pFlagTarget);
        }
    }
    ListBox_TESObjectREFR_SetTotalListHeight();
    ListBox_TESObjectREFR_UpdateHighlightBoxPos();
}
