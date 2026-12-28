#include "../../include/BSStringT.h"
// bscore/bssimplelist_h_unit.cpp: RangeConsumer, CopyOwner, Thing (41 functions)

#include "bssimplelist_decls.h"

// Use this unit's complete list declaration in the shared magic headers.
#define FNV64_BSSIMPLELIST_DEFINED

#include "../../include/BGSCameraPath.h"
#include "../../include/BGSHeadPart.h"
#include "../../include/BGSTerminal.h"
#include "../../include/TESDataHandler.h"
#include "../../include/TESObjectDOOR.h"
#include "../../include/TESTopicInfoData.h"
#include "../../include/TESWeather.h"
#include "bssimplelist.inl"

#include "../../include/EnchantmentItem.h"
#include "../../include/MagicItem.h"
#include "../../include/SL.h"
#include "../../include/TESBoundObject.h"
#include "../../include/TESEnchantableForm.h"
#include "../../include/TESForm.h"
#include "../../include/TESModelTextureSwap.h"

struct ListX
{
    int m_item;
    ListX* m_pkNext;
    ~ListX();
};
struct DestroyItemList_Class : ListX
{
    void DestroyAllItems();
    ~DestroyItemList_Class();
};

// @fnv 0x00408b60
// src: GUESS 0x00408b60 (confidence: medium)
// pdb: EffectSettingCollection::ClearData | EffectSettingCollection.obj | debug, object-file run extension, low
// pdb locals: psetting, pnode
DestroyItemList_Class::~DestroyItemList_Class()
{
    DestroyAllItems();
}

struct DestroyPoolList_Class : SL
{
    DestroyPoolList_Class();
};

// Constructs the object and clears its list by calling RemoveAll.
// @fnv 0x004b0880
// src: GUESS 0x004b0880 (confidence: low)
// pdb: BSClonePools::~BSClonePools | BSClonePool.obj | debug, object-file run extension, low
DestroyPoolList_Class::DestroyPoolList_Class()
{
    RemoveAll();
}

struct BGSDecalNode
{
    void BGSDecalNode_RemoveDecals();
};
struct BGSDecalNode_node
{
    BGSDecalNode** GetItem_ref_006815c0();
    BGSDecalNode_node* BSstrcat_00726070();
};
extern BGSDecalNode_node g_DecalNodeList;

// Walks the node list from g_DecalNodeList, calling RemoveDecals on each node's referenced object when non-null.
// @fnv 0x004ee7d0
// src: XBOX_RETAIL_PDB 0x004ee7d0
// pdb: BGSDecalNode::RemoveAllDecals | BGSDecalNode.obj | retail, upstream name already matches, high
// pdb locals: plist, pdecalNode
void BGSDecalNode_RemoveAllDecals()
{
    BGSDecalNode_node* node = &g_DecalNodeList;
    while (node)
    {
        BGSDecalNode* obj = *node->GetItem_ref_006815c0();
        if (obj)
            obj->BGSDecalNode_RemoveDecals();
        node = node->BSstrcat_00726070();
    }
}

struct TESRegionList_HasRegion_node
{
    TESForm** GetItem_ref_006815c0();
    TESRegionList_HasRegion_node* BSstrcat_00726070();
};
struct TESRegionList_HasRegion_Class
{
    TESForm* TESRegionList_HasRegion(int id);
};
// Walks the node chain starting at this+4 and returns the first item whose GetFormID() equals id, or 0 if none matches.
// @fnv 0x004f66c0
// src: COMMUNITY 0x004f66c0
// pdb: TESRegionList::Find | TESRegionList.obj | debug, object-file run extension, low
// pdb params: aiID
// pdb locals: pcurrent
TESForm* TESRegionList_HasRegion_Class::TESRegionList_HasRegion(int id)
{
    TESRegionList_HasRegion_node* node = this ? (TESRegionList_HasRegion_node*)((char*)this + 4) : 0;
    while (node)
    {
        if (*node->GetItem_ref_006815c0() && (*node->GetItem_ref_006815c0())->GetFormID_0084e3a0_2() == id)
            return *node->GetItem_ref_006815c0();
        node = node->BSstrcat_00726070();
    }
    return 0;
}

struct ShowPrimitives_Class
{
    void TESObjectREFR_TogglePrimitive(bool);
};
struct TESObjectCELL_node
{
    ShowPrimitives_Class** GetItem_ref_006815c0();
    TESObjectCELL_node* BSstrcat_00726070();
};
struct ShowPrimitives_Class_005549d0
{
    void TESObjectCELL_TogglePrimitives(bool flag);
};

// Walks the linked list starting at this+0xac and calls ShowPrimitive(flag) on each referenced object while the reference is non-null.
// @fnv 0x005549d0
// src: XBOX_DEBUG_PDB 0x005549d0
// pdb: TESObjectCELL::ShowPrimitives | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: abShow
// pdb locals: plist
void ShowPrimitives_Class_005549d0::TESObjectCELL_TogglePrimitives(bool flag)
{
    TESObjectCELL_node* node = (TESObjectCELL_node*)((char*)this + 0xac);
    while (node && *node->GetItem_ref_006815c0() != 0)
    {
        (*node->GetItem_ref_006815c0())->TESObjectREFR_TogglePrimitive(flag);
        node = node->BSstrcat_00726070();
    }
}

struct DeleteAllListItems_Class
{
    void* DeleteListItem(int flags);
};
struct DeleteAllListItems_node
{
    DeleteAllListItems_Class** GetItem_ref_006815c0();
    bool IsEmpty_008256d0();
    void RemoveHead_0063f7b0();
};
struct DeleteAllListItems_Class_0060f3a0
{
    DeleteAllListItems_node* GetPosition();
    void DeleteAllListItems();
};
// @fnv 0x0060f3a0
// src: GUESS 0x0060f3a0 (confidence: high)
void DeleteAllListItems_Class_0060f3a0::DeleteAllListItems()
{
    DeleteAllListItems_node* node = GetPosition();
    while (node && !node->IsEmpty_008256d0())
    {
        DeleteAllListItems_Class* item = *node->GetItem_ref_006815c0();
        DeleteAllListItems_Class* pItem = item;
        pItem ? pItem->DeleteListItem(1) : 0;
        node->RemoveHead_0063f7b0();
    }
}

struct FindByKey_node
{
    TESForm** GetItem_ref_006815c0();
    FindByKey_node* BSstrcat_00726070();
};
struct FindByKey_Class;
FindByKey_node* __fastcall NiAVObject_GetWorldTranslate(FindByKey_Class*);
struct FindByKey_Class
{
    TESForm* FindByKey(int key);
};

// Walks the node chain from this shell and returns the first object whose GetFormID() equals key, or 0 if none is found.
// @fnv 0x006137b0
// pdb: TESRace::GetRaceHair | TESRace.obj | debug, object-file run extension, low
// pdb params: aiFormID
// pdb locals: plist
TESForm* FindByKey_Class::FindByKey(int key)
{
    FindByKey_node* node = NiAVObject_GetWorldTranslate(this);
    while (node && *node->GetItem_ref_006815c0() != 0)
    {
        if ((*node->GetItem_ref_006815c0())->GetFormID_0084e3a0_2() == key)
            return *node->GetItem_ref_006815c0();
        node = node->BSstrcat_00726070();
    }
    return 0;
}

struct SoundListView
{
    void AddTail(char* const&);
};
struct TESRace_View
{
    int FindByKey(int);
    void TESRace_AddHair(char* apHair);
};
SoundListView* __fastcall NiAVObject_GetWorldTranslate(TESRace_View*);

// Adds item to the list returned by GetWorldTranslate unless item is null or FindByKey reports it already present.
// @fnv 0x00613810
// src: XBOX_RETAIL_PDB 0x00613810
// pdb: TESRace::AddHair | TESRace.obj | retail, upstream name already matches, high
// pdb params: apHair
void TESRace_View::TESRace_AddHair(char* apHair)
{
    if (apHair == 0 || FindByKey(((TESForm*)apHair)->GetFormID_0084e3a0_2()))
        return;
    NiAVObject_GetWorldTranslate(this)->AddTail(apHair);
}

struct FindRecipeCategoryById_node
{
    TESForm** GetItem_ref_006815c0();
    FindRecipeCategoryById_node* BSstrcat_00726070();
};
struct FindRecipeCategoryById_Class
{
    FindRecipeCategoryById_node* GetBGSRecipeCategoryList();
    TESForm* FindRecipeCategoryById(int id);
};
// Walks the recipe category list and returns the item whose referenced id equals id, or null if none matches.
// @fnv 0x006138b0
// pdb: TESRace::GetRaceEyeColor | TESRace.obj | debug, object-file run extension, low
// pdb params: aiFormID
// pdb locals: plist
TESForm* FindRecipeCategoryById_Class::FindRecipeCategoryById(int id)
{
    FindRecipeCategoryById_node* node = GetBGSRecipeCategoryList();
    while (node && *node->GetItem_ref_006815c0())
    {
        if ((*node->GetItem_ref_006815c0())->GetFormID_0084e3a0_2() == id)
            return *node->GetItem_ref_006815c0();
        node = node->BSstrcat_00726070();
    }
    return 0;
}

namespace fnv_AddEyeColor {
struct SoundListView
{
    void AddTail(char* const&);
};
struct AddEyeColor_Class
{
    int FindRecipeCategoryById(int);
    void TESRace_AddEyeColor(char* apEyes);
};
SoundListView* __fastcall GetBackTexture(AddEyeColor_Class*);

// Adds item to the list returned by GetBackTexture unless item is null or FindRecipeCategoryById on its GetFormID result is nonzero.
// @fnv 0x00613910
// src: XBOX_RETAIL_PDB 0x00613910
// pdb: TESRace::AddEyeColor | TESRace.obj | retail, upstream name already matches, high
// pdb params: apEyes
void AddEyeColor_Class::TESRace_AddEyeColor(char* apEyes)
{
    if (apEyes == 0 || FindRecipeCategoryById(((TESForm*)apEyes)->GetFormID_0084e3a0_2()))
        return;
    GetBackTexture(this)->AddTail(apEyes);
}
}  // namespace fnv_AddEyeColor

namespace fnv_ConstructCollisionListener {
struct ConstructContactListener_Class
{
    ConstructContactListener_Class();
    ~ConstructContactListener_Class();
    virtual void Run();
};
struct FOCollisionListener : ConstructContactListener_Class
{
    SL list;
    FOCollisionListener();
    virtual void Run();
};
extern FOCollisionListener* g_pCollisionListener;
// Sets g_pCollisionListener to this and clears the list by calling RemoveAll.
// @fnv 0x00623430
// src: GUESS 0x00623430 (confidence: medium)
FOCollisionListener::FOCollisionListener()
{
    g_pCollisionListener = this;
    list.RemoveAll();
}
}  // namespace fnv_ConstructCollisionListener

struct ActorCause_View;
struct ActorCause_vec
{
    float x, y, z;
    ActorCause_vec();
};
struct G2
{
    void AddHead(ActorCause_View* const& item);
};
struct ActorCause_View
{
    ActorCause_View* prev;
    ActorCause_View* next;
    ActorCause_vec pos;
    int id;
    int flags;
    ActorCause_View();
};
extern ActorCause_vec _NiPoint3_ZERO;
extern int g_iE6D0Header;
extern G2 g_kB66E810List;
// Initializes prev/next to null, pos to zero, flags to 0, assigns a fresh id from g_iE6D0Header, increments it, and adds this to g_kB66E810List.
// @fnv 0x0066deb0
// src: XBOX_DEBUG_PDB 0x0066deb0
// pdb: ActorCause::ActorCause | ActorCause.obj | debug, call graph, medium
ActorCause_View::ActorCause_View()
{
    prev = 0;
    next = 0;
    pos = _NiPoint3_ZERO;
    flags = 0;
    id = g_iE6D0Header;
    g_iE6D0Header++;
    g_kB66E810List.AddHead(this);
}

namespace fnv_Conversation {
struct ListX
{
    int m_item;
    ListX* m_pkNext;
    ~ListX();
};
struct Conversation_View : ListX
{
    void Conversation_ClearList();
    ~Conversation_View();
};

// @fnv 0x0083b8d0
// src: XBOX_DEBUG_PDB 0x0083b8d0
// pdb: Conversation::~Conversation | Conversation.obj | debug, object-file gap fill, medium
Conversation_View::~Conversation_View()
{
    Conversation_ClearList();
}
}  // namespace fnv_Conversation

struct NextResponse_node
{
    int** GetItem_ref_006815c0();
    NextResponse_node* BSstrcat_00726070();
};
struct MenuTopic
{
    char pad[0x20];
    NextResponse_node* cur;
    bool AdvanceAndCheckNode();
};

// Advances cur to cur->BSstrcat_00726070() when set, then returns whether cur is non-null and its referenced value is non-zero.
// @fnv 0x0083e110
// src: XBOX_DEBUG_PDB 0x0083e110
// pdb: MenuTopic::NextResponse | MenuTopic.obj | debug, object-file gap fill, medium
bool MenuTopic::AdvanceAndCheckNode()
{
    if (cur)
        cur = cur->BSstrcat_00726070();
    return cur && *cur->GetItem_ref_006815c0() != 0;
}

struct Actor_item
{
    int id;
};
struct Actor_node
{
    Actor_item** GetItem_ref_006815c0();
    Actor_node* BSstrcat_00726070();
};
struct GetCastPowerItem_Class
{
    Actor_item* Actor_GetCastPowerItem(int apPower);
};
// @fnv 0x008c5000
// src: XBOX_DEBUG_PDB 0x008c5000
// pdb: Actor::GetCastPowerItem | Actor_Magic.obj | debug, upstream name already matches, high
// pdb params: apPower
// pdb locals: pitem, plist
Actor_item* GetCastPowerItem_Class::Actor_GetCastPowerItem(int apPower)
{
    Actor_item* found = 0;
    if (apPower && *((Actor_node*)((char*)this + 0xf4))->GetItem_ref_006815c0())
    {
        Actor_node* node = (Actor_node*)((char*)this + 0xf4);
        while (node && !found)
        {
            if (*node->GetItem_ref_006815c0() && (*node->GetItem_ref_006815c0())->id == apPower)
                found = *node->GetItem_ref_006815c0();
            node = node->BSstrcat_00726070();
        }
    }
    return found;
}

struct DeleteCastPowers_node
{
    int** GetItem_ref_006815c0();
    DeleteCastPowers_node* BSstrcat_00726070();
    void RemoveAll();
};
struct DeleteCastPowers_Class
{
    void Actor_DeleteCastPowers();
};
// Walks the node list at offset 0xf4, deletes each referenced item, then removes all nodes from the list.
// @fnv 0x008c5090
// src: XBOX_RETAIL_PDB 0x008c5090
// pdb: Actor::DeleteCastPowers | Actor_Magic.obj | retail, call graph, high
// pdb locals: plist, pitem
void DeleteCastPowers_Class::Actor_DeleteCastPowers()
{
    DeleteCastPowers_node* node = (DeleteCastPowers_node*)((char*)this + 0xf4);
    while (node)
    {
        int* item = *node->GetItem_ref_006815c0();
        if (item)
            delete item;
        node = node->BSstrcat_00726070();
    }
    ((DeleteCastPowers_node*)((char*)this + 0xf4))->RemoveAll();
}

struct BSDoorHavokController_ref
{
    virtual void Slot0();
};
struct BSDoorHavokController_list
{
    bool IsEmpty_008256d0();
    BSDoorHavokController_ref** GetItem_ref_006815c0();
    void RemoveHead_0063f7b0();
};
extern BSDoorHavokController_list g_kDisabledDoorList;

typedef void(__thiscall* ReenableDoors_fn)(void*);

// Loops while g_kDisabledDoorList.IsEmpty_008256d0() is false, calling a virtual slot on each element from GetItem_ref_006815c0() and then RemoveHead_0063f7b0().
// @fnv 0x008d1560
// src: XBOX_RETAIL_PDB 0x008d1560
// pdb: BSDoorHavokController::ReenableDoors | BSDoorHavokController.obj | retail, upstream name already matches, high
// pdb locals: pref
void BSDoorHavokController_ReenableDoors()
{
    while (!g_kDisabledDoorList.IsEmpty_008256d0())
    {
        void** pref = (void**)*g_kDisabledDoorList.GetItem_ref_006815c0();
        ((ReenableDoors_fn)(*(void***)pref)[0x1c4 / 4])(pref);
        g_kDisabledDoorList.RemoveHead_0063f7b0();
    }
}

struct PlayerCharacter_item
{
    int id;
};
struct PlayerCharacter_node
{
    PlayerCharacter_item** GetItem_ref_006815c0();
    PlayerCharacter_node* BSstrcat_00726070();
};
struct PlayerCharacter_View
{
    PlayerCharacter_item* PlayerCharacter_GetPlayerAction(int aeAction);
};
// Walks the node list starting at this+0x60c and returns the first item whose id matches, or null if none is found.
// @fnv 0x00964100
// src: XBOX_DEBUG_PDB 0x00964100
// pdb: PlayerCharacter::GetPlayerAction | PlayerCharacter.obj | debug, upstream name already matches, high
// pdb params: aeAction
// pdb locals: plist, pobject, pAction
PlayerCharacter_item* PlayerCharacter_View::PlayerCharacter_GetPlayerAction(int aeAction)
{
    PlayerCharacter_item* item = 0;
    if (!*(PlayerCharacter_node**)((char*)this + 0x60c))
        return 0;
    PlayerCharacter_node* node = *(PlayerCharacter_node**)((char*)this + 0x60c);
    PlayerCharacter_item* found = 0;
    while (node && *node->GetItem_ref_006815c0() && !item)
    {
        found = *node->GetItem_ref_006815c0();
        if (found && found->id == aeAction)
            item = found;
        node = node->BSstrcat_00726070();
    }
    return item;
}

struct GetNotebyIndex_item;
struct GetNotebyIndex_node
{
    GetNotebyIndex_item** GetItem_ref_006815c0();
    GetNotebyIndex_node* BSstrcat_00726070();
};
struct GetNotebyIndex_Class
{
    GetNotebyIndex_item* GetItemAt(int index);
};
// Walks the linked list starting at this+0x5e4 and returns the item at the given index, or 0 if the index is out of range.
// @fnv 0x00966bb0
// src: XBOX_DEBUG_PDB 0x00966bb0
// pdb: PlayerCharacter::GetNotebyIndex | PlayerCharacter.obj | debug, object-file gap fill, medium
// pdb params: aiIndex
// pdb locals: plist, index
GetNotebyIndex_item* GetNotebyIndex_Class::GetItemAt(int index)
{
    GetNotebyIndex_node* node = (GetNotebyIndex_node*)((char*)this + 0x5e4);
    int iCurrent = 0;
    while (node && *node->GetItem_ref_006815c0())
    {
        if (iCurrent == index)
            return *node->GetItem_ref_006815c0();
        node = node->BSstrcat_00726070();
        iCurrent++;
    }
    return 0;
}

struct Flt
{
    operator unsigned int() const;
};
struct CountReferencedNodes_Class
{
    Flt* GetItem_ref_006815c0();
    CountReferencedNodes_Class* BSstrcat_00726070();
    unsigned int CountReferencedNodes();
};

// Walks the linked list from this node, counting nodes whose referenced Flt is non-zero, and returns the count.
// @fnv 0x00978990
// pdb: BSScrapArray<Animation *,1024>::BSScrapArray<Animation *,1024> | ProcessLists.obj | retail, object-file run extension, low
unsigned int CountReferencedNodes_Class::CountReferencedNodes()
{
    CountReferencedNodes_Class* pNode;
    unsigned int result;
    result = 0;
    pNode = this;
    while (pNode)
    {
        if (*pNode->GetItem_ref_006815c0())
            result = result + 1;
        pNode = pNode->BSstrcat_00726070();
    }
    return result;
}

namespace fnv_DestroyTargetList {
struct DetailedActorPathHandler_List
{
    void RemoveAll();
};
struct ListX : DetailedActorPathHandler_List
{
    int m_item;
    ListX* m_pkNext;
    ~ListX();
};
struct DestroyTargetList_Class
{
    int a;
    int b;
    ListX list;
    ~DestroyTargetList_Class();
};

// Destructor that clears the contained list by calling RemoveAll on it.
// @fnv 0x009ac940
// src: GUESS 0x009ac940 (confidence: low)
// pdb: Explosion::ExplosionTarget::~ExplosionTarget | Explosion.obj | debug, object-file run extension, low
DestroyTargetList_Class::~DestroyTargetList_Class()
{
    list.RemoveAll();
}
}  // namespace fnv_DestroyTargetList

struct HasEqualListContents_Class
{
    int m_pad00;
    TESRegionList_HasRegion_node m_kNode;
    bool HasEqualListContents(HasEqualListContents_Class* other);
};

// @fnv 0x004f6730
// src: GUESS 0x004f6730 (confidence: medium)
bool HasEqualListContents_Class::HasEqualListContents(HasEqualListContents_Class* other)
{
    TESRegionList_HasRegion_node* list2 = this ? &m_kNode : 0;
    TESRegionList_HasRegion_node* list1 = other ? &other->m_kNode : 0;
    if (!list2 || !list1)
    {
        return false;
    }
    while (list2)
    {
        if (*list2->GetItem_ref_006815c0() != *list1->GetItem_ref_006815c0())
        {
            return false;
        }
        list2 = list2->BSstrcat_00726070();
        list1 = list1->BSstrcat_00726070();
        if (!list2 && !list1)
        {
            return true;
        }
        else if ((!list2 && list1) || (list2 && !list1))
        {
            return false;
        }
    }
    return true;
}

struct PlayerCharacter_GetAllOccupiedRegions_Class
{
    void* PlayerCharacter_GetAllOccupiedRegions();
};
extern PlayerCharacter_GetAllOccupiedRegions_Class* _g_thePlayer;

struct RegionList : public TESRegionList_HasRegion_node
{
    virtual void Dummy();
};

// @fnv 0x005a6280
// src: EXE 0x005a6280
bool Cmd_PlayerInRegion_Eval(void* apUnused, void* apRegion, void* apUnused2, double& result)
{
    result = 0.0;
    TESForm* region = (TESForm*)apRegion;
    RegionList* iter = (RegionList*)_g_thePlayer->PlayerCharacter_GetAllOccupiedRegions();
    while (iter && *iter->GetItem_ref_006815c0())
    {
        if ((*iter->GetItem_ref_006815c0())->GetFormID_0084e3a0_2() == region->GetFormID_0084e3a0_2())
        {
            result = 1.0;
            return true;
        }
        iter = (RegionList*)iter->BSstrcat_00726070();
    }
    return true;
}

bool __cdecl IsLessUnsigned(unsigned int, unsigned int);

// @fnv 0x0061f360
// src: GUESS 0x0061f360 (confidence: high)
void InsertUniqueSorted(void* pItem, void* pNode)
{
    if (pItem && pNode)
    {
        if (((DeleteAllListItems_node*)pNode)->IsEmpty_008256d0())
        {
            ((G2*)pNode)->AddHead((ActorCause_View* const&)pItem);
        }
        else
        {
            void* node = pNode;
            while (node && !((DeleteAllListItems_node*)node)->IsEmpty_008256d0())
            {
                void* item = *((DeleteAllListItems_node*)node)->GetItem_ref_006815c0();
                if (item == pItem)
                    return;

                if (IsLessUnsigned((unsigned int)item, (unsigned int)pItem))
                {
                    ((G2*)node)->AddHead((ActorCause_View* const&)pItem);
                    return;
                }

                if (!((TESRegionList_HasRegion_node*)node)->BSstrcat_00726070())
                {
                    ((SoundListView*)node)->AddTail((char* const&)pItem);
                    return;
                }

                node = ((TESRegionList_HasRegion_node*)node)->BSstrcat_00726070();
            }
        }
    }
}

struct Standin_Item
{
    void* m_key;
};

struct Standin_ListBase
{
    bool IsEmpty_008256d0();
    Standin_Item** GetItem_ref_006815c0();
    Standin_ListBase* BSstrcat_00726070();
};

struct ListBox_BGSSaveLoadFileEntry : public Standin_ListBase
{
    virtual void Dummy();
    bool ListBox_BGSSaveLoadFileEntry_Remove(Standin_ListBase* pkFirst, Standin_ListBase* pkSecond);
    bool ListBox_BGSSaveLoadFileEntry_RemoveItem(void* apItem);
};

// Searches the list for the node whose item key equals param1 and removes it via RemoveItemNode, returning false if param1 is null or the list is empty.
// @fnv 0x007d8040
// src: XBOX_DEBUG_PDB 0x007d8040
// pdb: ListBox<BGSSaveLoadFileEntry *>::RemoveItem | StartMenu.obj | debug, call graph, high
// pdb params: apItem
// pdb locals: pkSecond, pkFirst
bool ListBox_BGSSaveLoadFileEntry::ListBox_BGSSaveLoadFileEntry_RemoveItem(void* apItem)
{
    if (!apItem || IsEmpty_008256d0())
        return false;

    Standin_ListBase* _pNode = this;
    Standin_ListBase* pPrevNode = this;
    while (_pNode && (*_pNode->GetItem_ref_006815c0())->m_key != apItem)
    {
        pPrevNode = _pNode;
        _pNode = _pNode->BSstrcat_00726070();
    }
    return ListBox_BGSSaveLoadFileEntry_Remove(_pNode, pPrevNode);
}

struct BGSLoadFormBuffer;

// pdb: class Conversation, size 0xc (here 0x1), 2 members
struct Conversation
{
    void InitLoadGame(BGSLoadFormBuffer*);
};

struct FalloutRadio_StationState_item
{
    int target;
};

struct BSSimpleList_VATS_COMMAND_node
{
    bool IsEmpty_008256d0();
    FalloutRadio_StationState_item** GetItem_ref_006815c0();
    void RemoveHead_0063f7b0();
    void BSSimpleList_VATS_COMMAND_ref(FalloutRadio_StationState_item**);
    BSSimpleList_VATS_COMMAND_node* BSstrcat_00726070();
};

struct FalloutRadio_StationState
{
    Conversation* m_conv;
    char pad04[0x14];
    BSSimpleList_VATS_COMMAND_node m_kNode;
    void InitLoadGame(BGSLoadFormBuffer* buf);
};

// @fnv 0x008363a0
// src: XBOX_DEBUG_PDB 0x008363a0
// pdb: FalloutRadio::StationState::InitLoadGame | FalloutRadio.obj | debug, object-file gap fill, medium
// pdb params: apLoadGameBuffer
// pdb locals: plist, plastList, preceiver, bremove
void FalloutRadio_StationState::InitLoadGame(BGSLoadFormBuffer* pBuffer)
{
    if (m_conv)
    {
        m_conv->InitLoadGame(pBuffer);
    }
    BSSimpleList_VATS_COMMAND_node* list = (BSSimpleList_VATS_COMMAND_node*)&m_kNode;
    BSSimpleList_VATS_COMMAND_node* prev = 0;
    while (list && !list->IsEmpty_008256d0())
    {
        FalloutRadio_StationState_item* item = *list->GetItem_ref_006815c0();
        bool remove = false;
        if (item)
        {
            if (!item->target)
            {
                remove = true;
            }
        }
        else
        {
            remove = true;
        }
        if (remove)
        {
            if (prev)
            {
                prev->BSSimpleList_VATS_COMMAND_ref(list->GetItem_ref_006815c0());
                list = prev->BSstrcat_00726070();
            }
            else
            {
                list->RemoveHead_0063f7b0();
            }
        }
        else
        {
            prev = list;
            list = list->BSstrcat_00726070();
        }
    }
}



struct MenuTopic_item
{
    void* DeleteDialogueResponse(int);
};

struct MenuTopic_node
{
    bool IsEmpty_008256d0();
    MenuTopic_item** GetItem_ref_006815c0();
    void RemoveHead_0063f7b0();
};

struct MenuTopic_Class : ::BSStringT<char>
{
    char stringTailPadding[4];
    ListX m_kNode;
    char m_pad14[0x10];
    bool m_flag;
    ~MenuTopic_Class();
};

// @fnv 0x0083dec0
// src: XBOX_DEBUG_PDB 0x0083dec0
// pdb: MenuTopic::~MenuTopic | MenuTopic.obj | debug, object-file gap fill, medium
// pdb locals: pList
MenuTopic_Class::~MenuTopic_Class()
{
    if (!m_flag)
    {
        MenuTopic_node* node = (MenuTopic_node*)&m_kNode;
        while (node && !node->IsEmpty_008256d0())
        {
            MenuTopic_item* item = *node->GetItem_ref_006815c0();
            MenuTopic_item* p = item;
            p ? p->DeleteDialogueResponse(1) : 0;
            node->RemoveHead_0063f7b0();
        }
    }
}

void* __cdecl operator new(unsigned int);

struct Explosion_Item
{
    int id;
    float value;
};

struct Explosion_node
{
    bool IsEmpty_008256d0();
    Explosion_Item** GetItem_ref_006815c0();
    Explosion_node* BSstrcat_00726070();
};

struct Explosion_Container
{
    char pad[8];
    G2 list;
};

struct Explosion_View
{
    void Explosion_AddLimbTarget(Explosion_Container* apTarget, int aeLimb, float afDistance);
};

// @fnv 0x009b1630
// src: XBOX_RETAIL_PDB 0x009b1630
// pdb: Explosion::AddLimbTarget | Explosion.obj | retail, upstream name already matches, high
// pdb params: apTarget, aeLimb, afDistance
// pdb locals: icount, plist, pcandidate, plimb
void Explosion_View::Explosion_AddLimbTarget(Explosion_Container* apTarget, int aeLimb, float afDistance)
{
    int iNodeCount = 0;
    Explosion_node* pNode;
    Explosion_Item* pItem = 0;
    pNode = (Explosion_node*)&apTarget->list;
    while (pNode && !pNode->IsEmpty_008256d0() && (!pItem || pItem->id != aeLimb))
    {
        iNodeCount++;
        Explosion_Item* item = *pNode->GetItem_ref_006815c0();
        pNode = pNode->BSstrcat_00726070();
        if (!pItem || pItem->value > item->value || pItem->id == aeLimb)
        {
            pItem = item;
        }
    }
    if (pItem && iNodeCount >= 2)
    {
        pItem->id = aeLimb;
        pItem->value = afDistance;
    }
    else
    {
        pItem = new Explosion_Item;
        pItem->id = aeLimb;
        pItem->value = afDistance;
        apTarget->list.AddHead((ActorCause_View* const&)pItem);
    }
}

struct DeleteImpactData_Class
{
    ~DeleteImpactData_Class();
};

void __fastcall Projectile_SpawnMuzzleFlash(void*);

struct FlameProjectile
{
    void FlameProjectile_ResetExpirationTimer();
};

// Sets the float at offset 0x150 to zero, deletes every item in the list at 0x88, calls SpawnMuzzleFlash, and clears the byte at 0x90.
// @fnv 0x009b3400
// src: XBOX_RETAIL_PDB 0x009b3400
// pdb: FlameProjectile::ResetExpirationTimer | FlameProjectile.obj | retail, object-file run extension, high
// pdb locals: pdata
void FlameProjectile::FlameProjectile_ResetExpirationTimer()
{
    *(float*)((char*)this + 0x150) = 0.0f;
    while (!((DeleteAllListItems_node*)((char*)this + 0x88))->IsEmpty_008256d0())
    {
        DeleteImpactData_Class* item = *(DeleteImpactData_Class**)((DeleteAllListItems_node*)((char*)this + 0x88))->GetItem_ref_006815c0();
        delete item;
        ((DeleteAllListItems_node*)((char*)this + 0x88))->RemoveHead_0063f7b0();
    }
    Projectile_SpawnMuzzleFlash(this);
    *(char*)((char*)this + 0x90) = 0;
}

struct FindOrCreateItem_Item
{
    int m_iKey;
    bool m_bA;
    bool m_bB;
    int m_unk08;
    int m_unk0C;
    FindOrCreateItem_Item();
};
struct Explosion_ExplosionTarget : FindOrCreateItem_Item
{
    Explosion_ExplosionTarget();
};
struct FindOrCreateItem_Node
{
    bool IsEmpty_008256d0();
    FindOrCreateItem_Item** GetItem_ref_006815c0();
    FindOrCreateItem_Node* BSstrcat_00726070();
};
struct FindOrCreateItem_Class
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    FindOrCreateItem_Node m_kNode;
    FindOrCreateItem_Item* FindOrCreateItem(int iKey, bool bA, bool bB);
};

// Searches the linked list for an item with matching m_iKey, updates its m_bA/m_bB flags, or allocates a new item and adds it to the list.
// @fnv 0x009b0e00
// pdb: Explosion::GetDamage | Explosion.obj | retail, object-file run extension, low
// pdb note: debug build links it to Explosion::AddTarget
// pdb locals: pownerActor, fskill, fdamageMult
FindOrCreateItem_Item* FindOrCreateItem_Class::FindOrCreateItem(int iKey, bool bA, bool bB)
{
    FindOrCreateItem_Node* pNode;
    FindOrCreateItem_Item* pNew;
    {
        FindOrCreateItem_Item* pItem = 0;
        pNode = &m_kNode;
        while (pNode && !pNode->IsEmpty_008256d0())
        {
            pItem = *pNode->GetItem_ref_006815c0();
            if (pItem && pItem->m_iKey == iKey)
            {
                if (bA && !pItem->m_bA)
                    pItem->m_bA = bA;
                if (bB && !pItem->m_bB)
                    pItem->m_bB = bB;
                return pItem;
            }
            pNode = pNode->BSstrcat_00726070();
        }
    }
    pNew = new Explosion_ExplosionTarget;
    pNew->m_iKey = iKey;
    pNew->m_bA = bA;
    pNew->m_bB = bB;
    ((G2*)&m_kNode)->AddHead(*(ActorCause_View**)&pNew);
    return pNew;
}

class B3B930Item
{
  public:
    ~B3B930Item();
};

class B3B930List
{
  public:
    bool IsEmpty();
    B3B930Item** GetItem();
    void RemoveHead();
    void Conversation_ClearList();

    B3B930Item* m_pkItem;
    B3B930List* m_pkNext;
    int m_iArrayLength;
};

// @fnv 0x0083b930
// src: XBOX_RETAIL_PDB 0x0083b930
// pdb: Conversation::ClearList | Conversation.obj | retail, upstream name already matches, high
// pdb locals: pList
void B3B930List::Conversation_ClearList()
{
    B3B930List* pkList = this;
    while (pkList && !pkList->IsEmpty())
    {
        delete *pkList->GetItem();
        pkList->RemoveHead();
    }
    m_iArrayLength = 0;
}

struct CleanupItem
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Destroy(bool);
};
struct CleanupList
{
    void BSSimpleList_VATS_COMMAND_RemoveAll();
};
// Iterates the linked list from this, calls Destroy(true) on each referenced item, then invokes BSSimpleList_VATS_COMMAND_RemoveAll on this.
// @fnv 0x00408bc0
// pdb: EffectSettingCollection::ClearData | EffectSettingCollection.obj | retail, object-file run extension, low
// pdb note: debug build links it to EffectSettingCollection::ClearKnownEffects
// pdb locals: psetting, pnode
void DestroyItemList_Class::DestroyAllItems()
{
    CleanupItem* item;
    for (BGSDecalNode_node* current = (BGSDecalNode_node*)this;
         current && (item = (CleanupItem*)*current->GetItem_ref_006815c0()) != 0; current = current->BSstrcat_00726070())
    {
        CleanupItem* object = item;
        CleanupItem* callObject = object;
        callObject ? callObject->Destroy(true) : 0;
    }
    ((CleanupList*)this)->BSSimpleList_VATS_COMMAND_RemoveAll();
}

struct RangeEntry
{
    virtual void Slot0();
    virtual int Enabled();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Get(int);
};
struct RangeNode
{
    RangeEntry* item;
    RangeNode* next;
    RangeEntry** GetItem_Class_006815c0();
    RangeNode* BSstrcat_00726070();
};
struct RangeHeader
{
    virtual void Slot0();
};
struct RangeHolder : RangeHeader, RangeNode
{
};
struct RangeConsumer
{
    void TESRegionGrassObjectList_Add(void*);
    void TESRegionGrassObjectList_MergeLists(float, RangeHolder*, float);
};
// @fnv 0x004f61d0
// src: XBOX_RETAIL_PDB 0x004f61d0
// pdb: TESRegionGrassObjectList::MergeLists | TESRegionGrassObjectList.obj | retail, upstream name already matches, high
// pdb params: afPriority, apOtherList, afOtherPriority
// pdb locals: pcurrent, fpriority, pobjCopy, fpriorityOther
void RangeConsumer::TESRegionGrassObjectList_MergeLists(float afPriority, RangeHolder* apOtherList, float afOtherPriority)
{
    RangeNode* position4 = 0;
    void* item = 0;
    float first3;
    float second;
    if (afPriority > 1.0)
        first3 = (float)(afPriority / 100.0);
    else
        first3 = afPriority;
    if (afOtherPriority > 1.0)
        second = (float)(afOtherPriority / 100.0);
    else
        second = afOtherPriority;
    if (!apOtherList || first3 < 0.0 || first3 > 1.0 || second < 0.0 || second > 1.0)
    {
        return;
    }
    position4 = static_cast<RangeNode*>(apOtherList);
    while (position4 && *position4->GetItem_Class_006815c0())
    {
        if (!(*position4->GetItem_Class_006815c0())->Enabled())
        {
            position4 = position4->BSstrcat_00726070();
            continue;
        }
        item = (*position4->GetItem_Class_006815c0())->Get(0);
        TESRegionGrassObjectList_Add(item);
        position4 = position4->BSstrcat_00726070();
    }
}

struct srand_node : BSSimpleList<InventoryStackRecord*>
{
    int srand_005ae380();
};

struct TESModel_fallback
{
    int unk00;
    void* TESModel_GetModel();
};

struct GetRandomItem_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    TESModel_fallback m_fallback;
    int unk1C;
    int unk20;
    int unk24;
    srand_node m_kNode;
    int m_lastIndex;
    void* GetRandomItem();
};

// Returns a random item from the list, avoiding repeating the last index, or falls back to m_fallback when the list is empty or the pick is null.
// @fnv 0x00591a40
void* GetRandomItem_Class::GetRandomItem()
{
    int count = m_kNode.srand_005ae380();
    if (m_kNode.IsEmpty() && count == 0)
        return m_fallback.TESModel_GetModel();
    else if (count == 1)
        return m_kNode.GetItem();
    else
    {
        BSSimpleList<InventoryStackRecord*>* node = &m_kNode;
        int index = GetRandomNumberInRange(0, m_kNode.srand_005ae380());

        if (m_lastIndex != 0 && m_lastIndex == index)
        {
            index = 0;
            m_lastIndex = index;
        }
        else if (m_lastIndex == 0 && m_lastIndex == index)
        {
            index = 1;
            m_lastIndex = index;
        }
        else
        {
            m_lastIndex = index;
        }

        while (node != 0 && index--)
        {
            node = node->GetNext();
        }

        if (node != 0 && node->GetItem() != 0)
            return node->GetItem();
    }

    return m_fallback.TESModel_GetModel();
}

struct CopyPair
{
    int first, second;
};
struct CopyList
{
    CopyPair* data;
    CopyList* next;
    CopyList();
    CopyPair** GetItem_Class_006815c0();
    bool IsEmpty_Class_008256d0();
    CopyList* BSstrcat_00726070();
    void AddHead_005ae3d0(CopyPair* const&);
    void AddTail_00905820(CopyPair* const&);
};
struct CopySource
{
    CopyList* GetFlags_0044ddc0_2();
};
struct CopyOwner
{
    int unk00, unk04;
    CopyList* list;
    void ScriptLocals_ClearActionList();
    void CopyFromSource(CopySource*);
};
// @fnv 0x005a8f40
// src: XBOX_RETAIL_PDB 0x005a8f40
// pdb: ScriptLocals::CopyActionList | TESScript.obj | retail, object-file run extension, high
// pdb params: pCopy
// pdb locals: pCopyList, pList, used, puse
void CopyOwner::CopyFromSource(CopySource* pCopy)
{
    if (list)
        ScriptLocals_ClearActionList();
    if (pCopy)
    {
        CopyList* input9 = pCopy->GetFlags_0044ddc0_2();
        if (input9 && !input9->IsEmpty_Class_008256d0())
        {
            CopyList* output = list;
            while (input9 && *input9->GetItem_Class_006815c0())
            {
                CopyPair* original3 = *input9->GetItem_Class_006815c0();
                CopyPair* copy = new CopyPair;
                copy->first = original3->first;
                copy->second = original3->second;
                if (!output)
                {
                    list = new CopyList;
                    list->AddHead_005ae3d0(copy);
                    output = list;
                }
                else
                {
                    output->AddTail_00905820(copy);
                    output = output->BSstrcat_00726070();
                }
                input9 = input9->BSstrcat_00726070();
            }
        }
    }
}

struct FalloutRadio_Conv
{
    ~FalloutRadio_Conv();
};
struct FalloutRadio_Entry
{
    int unk00;
    FalloutRadio_Conv* unk04;
    ~FalloutRadio_Entry();
};
struct FalloutRadio_Entry2
{
    ~FalloutRadio_Entry2();
};

struct BSSimpleList_VATS_COMMAND_Node
{
    bool IsEmpty_008256d0();
    FalloutRadio_Entry** GetItem_ref_006815c0();
    BSSimpleList_VATS_COMMAND_Node* BSstrcat_00726070();
    void RemoveAll();
};
struct BSSimpleList_VATS_COMMAND_Node2
{
    bool IsEmpty_008256d0();
    FalloutRadio_Entry2** GetItem_ref_006815c0();
    BSSimpleList_VATS_COMMAND_Node2* BSstrcat_00726070();
    void RemoveAll();
};

extern unsigned char g_bRadioShutDown;
extern BSSimpleList_VATS_COMMAND_Node g_kRadioStationList;
extern BSSimpleList_VATS_COMMAND_Node2 g_kRadioReceiverList;
extern BSSimpleList_VATS_COMMAND_Node2 g_kRadioStationIDList;
void ClearInactiveReceivers(int);

// @fnv 0x00832010
// src: XBOX_RETAIL_PDB 0x00832010
// pdb: FalloutRadio::Shutdown | FalloutRadio.obj | retail, upstream name already matches, high
// pdb locals: pactStations, pactReceivers
void FalloutRadio_Shutdown()
{
    g_bRadioShutDown = 1;
    ClearInactiveReceivers(1);
    BSSimpleList_VATS_COMMAND_Node* node = &g_kRadioStationList;
    while (node && !node->IsEmpty_008256d0())
    {
        if ((*node->GetItem_ref_006815c0())->unk04)
        {
            delete (*node->GetItem_ref_006815c0())->unk04;
            (*node->GetItem_ref_006815c0())->unk04 = 0;
        }
        delete *node->GetItem_ref_006815c0();
        node = node->BSstrcat_00726070();
    }
    g_kRadioStationList.RemoveAll();
    BSSimpleList_VATS_COMMAND_Node2* iter = &g_kRadioReceiverList;
    while (iter && !iter->IsEmpty_008256d0())
    {
        delete *iter->GetItem_ref_006815c0();
        iter = iter->BSstrcat_00726070();
    }
    g_kRadioReceiverList.RemoveAll();
    g_kRadioStationIDList.RemoveAll();
}

struct PlayerCharacter_Effects
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05(MagicItem* apItem, TESBoundObject* apSource, int aiArg);
};
struct PlayerCharacter
{
    char pad[0x88];
    PlayerCharacter_Effects kEffects;
    char pad8c[0x23c - 0x8c];
    BSSimpleList<Actor*>* pList;
    void ClearActorList();
};
// @fnv 0x0095ec40
// src: XBOX_RETAIL_PDB 0x0095ec40
// pdb: PlayerCharacter::CastQueuedEnchantments | PlayerCharacter.obj | retail, object-file run extension, high
// pdb locals: plist, penchantment, penchantable
void PlayerCharacter::ClearActorList()
{
    if (pList)
    {
        BSSimpleList<Actor*>* pNode = pList;
        while (pNode && !pNode->IsEmpty())
        {
            if (pNode->GetItem())
            {
                TESEnchantableForm* pEnchantable = dynamic_cast<TESEnchantableForm*>((TESBoundObject*)pNode->GetItem());
                EnchantmentItem* pEnchantmentItem = pEnchantable ? pEnchantable->BSstrcat_00726070() : 0;
                if (pEnchantmentItem)
                    kEffects.Unk_05(pEnchantmentItem, (TESBoundObject*)pNode->GetItem(), 0);
            }
            pNode = pNode->GetNext();
        }
        pList->RemoveAll();
        delete pList;
        pList = 0;
    }
}

struct Actor_View
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual bool IsReady();
    int Actor_GetDamageLocation(int apNode);
};
struct Explosion_Key
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int GetKey();
};
struct Explosion_Cont
{
    Actor_View* obj;
    int unk04;
    Explosion_node list;
};
struct Explosion : Explosion_View
{
    void Explosion_CheckLimbTarget(Explosion_Cont* apTarget, Explosion_Key* apTargetObject, float afDistance);
};
// @fnv 0x009b1510
// src: XBOX_RETAIL_PDB 0x009b1510
// pdb: Explosion::CheckLimbTarget | Explosion.obj | retail, upstream name already matches, high
// pdb params: apTarget, apTargetObject, afDistance
// pdb locals: icount, pfarthestLimb, plist, ptargetActor, plimb, elimb
void Explosion::Explosion_CheckLimbTarget(Explosion_Cont* apTarget, Explosion_Key* apTargetObject, float afDistance)
{
    if (apTarget && apTarget->obj && apTarget->obj->IsReady())
    {
        Actor_View* kObj = apTarget->obj;
        int count2 = 0;
        Explosion_Item* best3 = 0;
        Explosion_node* node2 = &apTarget->list;
        while (node2 && !node2->IsEmpty_008256d0())
        {
            count2++;
            Explosion_Item* item3 = *node2->GetItem_ref_006815c0();
            node2 = node2->BSstrcat_00726070();
            if (!best3 || best3->value > item3->value)
                best3 = item3;
        }
        if (count2 < 2 || !best3 || best3->value > afDistance)
        {
            int idx = kObj->Actor_GetDamageLocation(apTargetObject->GetKey());
            if (idx != -1 && idx != 14)
                Explosion_AddLimbTarget(reinterpret_cast<Explosion_Container*>(apTarget), idx, afDistance);
        }
    }
}

struct Node
{
    bool IsEmpty_Class_008256d0();
    int* GetItem_Class_006815c0();
    Node* BSstrcat_00726070();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
};

struct Thing
{
    char pad[0x188];
    Node m_pFirstNode;
    bool NavMeshObstacleManager_ProcessDisabledNavMeshes();
};

extern "C" void NavMesh_SetDisableNavMesh(int aiID, int abDisable);

// Iterates m_pFirstNode, calling SetDisableNavMesh on each node's value, then calls BSSimpleList_VATS_COMMAND_RemoveAll on m_pFirstNode and returns true.
// @fnv 0x006c4970
// src: XBOX_RETAIL_PDB 0x006c4970
// pdb: NavMeshObstacleManager::ProcessDisabledNavMeshes | NavMeshObstacleManager.obj | retail, upstream name already matches, high
// pdb locals: plist, meshID
bool Thing::NavMeshObstacleManager_ProcessDisabledNavMeshes()
{
    Node* node = &m_pFirstNode;
    while (node != 0 && !node->IsEmpty_Class_008256d0())
    {
        int value = *node->GetItem_Class_006815c0();
        NavMesh_SetDisableNavMesh(value, 1);
        node = node->BSstrcat_00726070();
    }
    m_pFirstNode.BSSimpleList_VATS_COMMAND_RemoveAll();
    return true;
}

#include <windows.h>
struct _TREEITEM;
typedef _TREEITEM* HTREEITEM;
struct TreeMap65
{
    bool GetAt(unsigned int, HTREEITEM&);
};
struct ProcessTreeItemHandles_Class
{
    int unk00, unk04, unk08;
    HWND window;
    int unk10, unk14;
    TreeMap65 map;
    void ProcessTreeItemHandles(unsigned int key);
};
// For a nonzero key, builds a list from repeated 0x110A results and sends 0x1102 with wParam 2 for each listed handle.
// @fnv 0x004d65a0
// src: GUESS 0x004d65a0 (confidence: low)
void ProcessTreeItemHandles_Class::ProcessTreeItemHandles(unsigned int key)
{
    if (key)
    {
        HTREEITEM node = 0;
        map.GetAt(key, node);
        BSSimpleList<HTREEITEM> list;
        while (node)
        {
            list.AddHead(node);
            node = (HTREEITEM)SendMessageA(window, 0x110a, 3, (LPARAM)node);
        }
        BSSimpleList<HTREEITEM>* current = &list;
        while (current && current->GetItem())
        {
            HTREEITEM hItem = current->GetItem();
            SendMessageA(window, 0x1102, 2, (LPARAM)hItem);
            current = current->GetNext();
        }
        if (node)
        {
            SendMessageA(window, 0x110b, 5, (LPARAM)node);
            SendMessageA(window, 0x110b, 9, (LPARAM)node);
        }
    }
}


// The original texture-list getter shares the no-argument thiscall body at 0x00500940.
// The shared class has no declaration for it; fastcall passes the model in ECX.
BSSimpleList<TESModelTextureSwap::Texture*>* __fastcall GetTextureSwapList(TESModelTextureSwap* model);
TESModelTextureSwap* __cdecl TESBipedModelForm_GetWorldTESModel(void* apObj, int apRef);

// @fnv 0x0048b310
// src: XBOX_RETAIL_PDB 0x0048b310
// pdb: TESModelTextureSwap::HasTextureSwap | TESModelTextureSwap.obj | retail, upstream name already matches, high
// pdb params: apForm, apRequester
// pdb locals: bretval, pmodelswap
bool TESModelTextureSwap_HasTextureSwap(void* apForm, int apRequester)
{
    bool bFound = false;
    TESModelTextureSwap* pkPath = TESBipedModelForm_GetWorldTESModel(apForm, apRequester);
    if (!pkPath)
        pkPath = dynamic_cast<TESModelTextureSwap*>(static_cast<TESForm*>(apForm));
    if (pkPath && !GetTextureSwapList(pkPath)->IsEmpty())
        bFound = true;
    return bFound;
}
