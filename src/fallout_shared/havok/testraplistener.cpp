#include "../../../include/BGSSaveLoadGame.h"
#include "../../../include/BSAudio.h"
#include "../../../include/BSOcclusionPlane.h"
#include "../../../include/CombatWorldStateListNode.h"
#include "../../../include/ExtraDataList.h"
#include "../../../include/MemoryManager.h"
#include "../../../include/NiTPointerMap.h"
#include "../../../include/RootContactPoint.h"
#include "../../../include/TESObject.h"
#include "../../../include/TESObjectREFR.h"
#include "../../../include/TESRaceForm.h"
#include "../../../include/TESTrapListener.h"
#include "../../../include/TrapTargetEntry.h"
#include "../../../include/hkpAllCdBodyPairCollector.h"
#include "../../../include/hkpCdBodyPairCollector.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/testraplistener.cpp

struct FUN_0062d2f0_shell
{
    void* GetOffset160();
};

// @fnv 0x0062d2f0
void* FUN_0062d2f0_shell::GetOffset160()
{
    return reinterpret_cast<char*>(this) + 0x160;
}

int __fastcall _ref_0084e3a0(void* self);

extern int hkpCdBodyPairCollector_vftable; // src: EXE 0x0104e328 (old: DAT_0104e328)


// @fnv 0x0062d420
// src: XBOX_DEBUG_PDB 0x8281eb70
void hkpCdBodyPairCollector::hkpCdBodyPairCollector_Destructor()
{
    *(int*)this = (int)&hkpCdBodyPairCollector_vftable;
}

void* __cdecl _Deallocate(void*);

void bhkTrapListener::bhkTrapListener_Destructor()
{}

// Calls bhkTrapListener_Destructor, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0062d6c0
// pdb: bhkTrapListener::`scalar deleting destructor' | TESTrapListener.obj | retail, vtable slot, high
void* bhkTrapListener::DestroyIfFlagged(unsigned int flags)
{
    bhkTrapListener_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int hkpPhantomListener_vftable; // src: EXE 0x0104e3d0 (old: DAT_0104e3d0)

struct hkpPhantomListener_View3 // src: XBOX_DEBUG_PDB 0x8281efd0 (old: FUN_0062d740_shell)
{
    int m_field;
    void hkpPhantomListener_Destructor();
};

// @fnv 0x0062d740
// src: XBOX_DEBUG_PDB 0x8281efd0
void hkpPhantomListener_View3::hkpPhantomListener_Destructor()
{
    m_field = (int)&hkpPhantomListener_vftable;
}

struct TESTrapListener_View10 // src: XBOX_RETAIL_PDB 0x82436968 (old: FUN_0062dee0_shell)
{
    CombatWorldStateListNode* m_kNode;
    bool TESTrapListener_IsCurrentTrigger(int arg);
};

// Walks the linked list at this+0x20 and returns true if any node's _ref_0084e3a0() equals arg.
// @fnv 0x0062dee0
// src: XBOX_RETAIL_PDB 0x82436968
// pdb: BSList<TriggerEntry::TriggerEvent *>::`scalar deleting destructor' | TESTrapListener.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESTrapListener::IsCurrentTrigger
// pdb params: this
bool __thiscall TESTrapListener_View10::TESTrapListener_IsCurrentTrigger(int arg)
{
    CombatWorldStateListNode* p = *(CombatWorldStateListNode**)((char*)this + 0x20);
    while (p)
    {
        if (_ref_0084e3a0(p) == arg)
            return true;
        p = p->GetNext();
    }
    return false;
}

extern int BSListBase_vftable; // src: EXE 0x0104e3f4 (old: DAT_0104e3f4)

struct BSListBase_View3 // src: XBOX_DEBUG_PDB 0x8281fb20 (confidence: medium) (old: FUN_0062e040_shell)
{
    void BSListBase_Destructor();
};

// @fnv 0x0062e040
// src: XBOX_DEBUG_PDB 0x8281fb20 (confidence: medium)
void BSListBase_View3::BSListBase_Destructor()
{
    *(int*)this = (int)&BSListBase_vftable;
}

struct FUN_0062c700_shell
{
    void ForwardCall_0062c700();
};

struct BSPointerListBase_View5 // src: XBOX_DEBUG_PDB 0x8281fae0 (old: FUN_0062dfe0_shell)
{
    void BSPointerListBase_Destructor();
};

// @fnv 0x0062c700
// src: GUESS 0x0062c700 (confidence: low)
// pdb: BSList<TriggerEntry::TriggerEvent *>::~BSList<TriggerEntry::TriggerEvent *> | TESTrapListener.obj | debug, call graph, medium
void FUN_0062c700_shell::ForwardCall_0062c700()
{
    ((BSPointerListBase_View5*)this)->BSPointerListBase_Destructor();
}

struct hkpPhantomListener_View2 : hkpPhantomListener_View3 // src: XBOX_RETAIL_PDB 0x82436410 (old: FUN_0062d710_shell)
{
    void* hkpPhantomListener_ScalarDeletingDestructor(unsigned int flags);
};

// Calls FUN_0062d740, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0062d710
// src: XBOX_RETAIL_PDB 0x82436410
// pdb: hkpPhantomListener::`scalar deleting destructor' | TESTrapListener.obj | retail, vtable slot, high
void* hkpPhantomListener_View2::hkpPhantomListener_ScalarDeletingDestructor(unsigned int flags)
{
    this->hkpPhantomListener_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// Calls TESTrapListener_Destructor, frees this when flags has bit 0 set, and returns this.
// @fnv 0x0062d870
// src: XBOX_RETAIL_PDB 0x82437940
// pdb: TESTrapListener::`scalar deleting destructor' | TESTrapListener.obj | retail, vtable slot, high
void* TESTrapListener::TESTrapListener_ScalarDeletingDestructor(unsigned int flags)
{
    TESTrapListener_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BSListBase_View4 // src: XBOX_RETAIL_PDB 0x82436698 (old: FUN_0062e200_shell)
{
    void* ScalarDeletingDestructor(unsigned int);
};

// @fnv 0x0062e200
// src: XBOX_RETAIL_PDB 0x82436698
// pdb: BSListBase<TriggerEntry::TriggerEvent *>::`scalar deleting destructor' | TESTrapListener.obj | retail, vtable slot, high
void* BSListBase_View4::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSListBase_View3*)this)->BSListBase_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct FUN_0062e230_shell
{
    void* hkArrayBase_hkpWorldRayCastOutput_hkArrayBase_hkpWorldRayCastOutput(unsigned int a, unsigned int b, unsigned int c);
    void* hkArray_hkpWorldRayCastOutput_hkContainerHeapAllocator_hkArray_hkpWorldRayCastOutput_hkContainerHeapAllocator(unsigned int a, unsigned int b, unsigned int c);
};
// Calls FUN_004a4960 with the three arguments and returns this.
// @fnv 0x0062e230
// src: XBOX_PDB 0x0062e230
void* __thiscall FUN_0062e230_shell::hkArray_hkpWorldRayCastOutput_hkContainerHeapAllocator_hkArray_hkpWorldRayCastOutput_hkContainerHeapAllocator(unsigned int a, unsigned int b, unsigned int c)
{
    hkArrayBase_hkpWorldRayCastOutput_hkArrayBase_hkpWorldRayCastOutput(a, b, c);
    return this;
}

struct TrapEventList
{
    TrapEventList* GetNext();
    TrapEventList* bhkTTNode_RemoveFromList(TrapEventList* target);
};
// @fnv 0x006207a0
// src: COMMUNITY 0x006207a0
// pdb: bhkTTNode<TESObjectREFR>::RemoveFromList | BGSZoneTargetListener.obj | debug, call graph, medium
// pdb params: apHead
// pdb locals: pprev, pnext
TrapEventList* TrapEventList::bhkTTNode_RemoveFromList(TrapEventList* pHead)
{
    if (this == pHead)
        pHead = this->GetNext();
    else
    {
        TrapEventList* current = pHead;
        while (current)
        {
            TrapEventList* item = current->GetNext();
            if (this == item)
            {
                ((TESRaceForm*)current)->Initialize((unsigned int)item->GetNext());
                break;
            }
            current = item;
        }
    }
    return pHead;
}

struct BSList_View3 : FUN_0062c700_shell // src: XBOX_DEBUG_PDB 0x8281da70 (old: FUN_0062c720_shell)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0062c720
// src: XBOX_DEBUG_PDB 0x8281da70
// pdb: BSList<TriggerEntry::TriggerEvent *>::`scalar deleting destructor' | TESTrapListener.obj | debug, vtable slot, medium
void* BSList_View3::ScalarDeletingDestructor(unsigned int flags)
{
    ForwardCall_0062c700();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int BSPointerListBase_vftable; // src: EXE 0x0104e308 (old: DAT_0104e308)
struct FUN_0062dfa0_shell
{
    void BSListBase_TriggerEntry_TriggerEvent_BSListBase_TriggerEntry_TriggerEvent();
};
struct FUN_0062c750_shell : FUN_0062dfa0_shell
{
    void* vtbl;
    FUN_0062c750_shell();
};
// @fnv 0x0062c750
// pdb: BSPointerListBase<TriggerEntry::TriggerEvent *>::BSPointerListBase<TriggerEntry::TriggerEvent *> | TESTrapListener.obj | debug, object-file run extension, low
FUN_0062c750_shell::FUN_0062c750_shell()
{
    BSListBase_TriggerEntry_TriggerEvent_BSListBase_TriggerEntry_TriggerEvent();
    vtbl = (void*)&BSPointerListBase_vftable;
}

struct BSPointerListBase_View3 : BSPointerListBase_View5 // src: XBOX_DEBUG_PDB 0x8281db20 (old: FUN_0062c770_shell)
{
    void* BSPointerListBase_ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSPointerListBase_Destructor, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0062c770
// src: XBOX_DEBUG_PDB 0x8281db20
// pdb: BSPointerListBase<TriggerEntry::TriggerEvent *>::`scalar deleting destructor' | TESTrapListener.obj | debug, vtable slot, medium
void* BSPointerListBase_View3::BSPointerListBase_ScalarDeletingDestructor(unsigned int flags)
{
    BSPointerListBase_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// The 16-byte container cleared by 0x0062c980 and emptied by 0x0062e0a0: a polymorphic pointer list (vftable 0,
// head 4, tail 8, count 0xc; vftable slot 2 frees a node), not a map.
struct BSPointerListBase_View2 // src: XBOX_DEBUG_PDB 0x8281fb98 (old: FUN_0062e0a0_List)
{
    void** vtbl;
    void* head;
    void* tail;
    int count;
    bool IsEmpty();
    void* BSPointerListBase_RemoveHead();
};

struct TriggerEntry_RefList_View8 // src: XBOX_DEBUG_PDB 0x8281ddb0 (old: Target062c980)
{
    int field0;
    int field4;
    int field8;
    BSPointerListBase_View2 map;
    void ClearMap();
};
// Resets field4 to 0, then repeatedly takes an item from map and deallocates it until the map is empty.
// @fnv 0x0062c980
// pdb: TriggerEntry::RefList::Reset | TESTrapListener.obj | debug, object-file gap fill, medium
// pdb locals: ptemp
void TriggerEntry_RefList_View8::ClearMap()
{
    void* pDelete;
    void* pItem;
    field4 = 0;
    while (!map.IsEmpty())
    {
        pItem = map.BSPointerListBase_RemoveHead();
        pDelete = pItem;
        _Deallocate(pDelete);
    }
}

namespace fnv_0062cb60 {
struct TriggerEntry_RefList_View5 // src: XBOX_DEBUG_PDB 0x8281e090 (old: FUN_0062cb60_shell)
{
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    BSPointerListBase_View2 m_map;
    void* TriggerEntry_RefList_GetNewEvent();
};
// Returns null if m_map is empty, otherwise returns the result of m_map.BSPointerListBase_RemoveHead().
// @fnv 0x0062cb60
// src: COMMUNITY 0x0062cb60
// pdb: TriggerEntry::RefList::GetNewEvent | TESTrapListener.obj | debug, upstream name already matches, high
void* TriggerEntry_RefList_View5::TriggerEntry_RefList_GetNewEvent()
{
    if (m_map.IsEmpty())
        return 0;
    return m_map.BSPointerListBase_RemoveHead();
}
}  // namespace fnv_0062cb60

struct InnerMember
{
    void _ref_006815c0();
};
struct MyCollector
{
    void* __vftable;
    InnerMember m_04;
    void hkpCdBodyPairCollector_reset();
    void* hkpCdBodyPairCollector_hkpCdBodyPairCollector();
};
// Sets the vtable pointer, calls m_04._ref_006815c0(), then FUN_0062d330(), and returns this.
// @fnv 0x0062d3c0
// src: XBOX_PDB 0x0062d3c0
// pdb: hkpCdBodyPairCollector::hkpCdBodyPairCollector | TESTrapListener.obj | debug, upstream name already matches, high
void* MyCollector::hkpCdBodyPairCollector_hkpCdBodyPairCollector()
{
    __vftable = (void*)&hkpCdBodyPairCollector_vftable;
    m_04._ref_006815c0();
    hkpCdBodyPairCollector_reset();
    return this;
}

void __cdecl hkpCdPointCollector_OperatorDelete(void*);
struct hkpCdBodyPairCollector_View : hkpCdBodyPairCollector // src: XBOX_DEBUG_PDB 0x8281ead0 (old: FUN_0062d3f0_Standin)
{
    void* hkpCdBodyPairCollector_ScalarDeletingDestructor(unsigned int);
};
// Calls FUN_0062d420, then if bit 0 of flags is set calls FUN_006210d0 on this, and returns this.
// @fnv 0x0062d3f0
// src: XBOX_DEBUG_PDB 0x8281ead0
// pdb: hkpCdBodyPairCollector::`scalar deleting destructor' | TESTrapListener.obj | debug, vtable slot, medium
void* hkpCdBodyPairCollector_View::hkpCdBodyPairCollector_ScalarDeletingDestructor(unsigned int flags)
{
    hkpCdBodyPairCollector_Destructor();
    if (flags & 1)
        hkpCdPointCollector_OperatorDelete(this);
    return this;
}

void __cdecl hkpAllCdBodyPairCollector_OperatorDelete(void*);
// Calls FUN_0062d4b0 on this, then FUN_0062d470(this) if bit 0 of flags is set, and returns this.
// @fnv 0x0062d440
// src: XBOX_RETAIL_PDB 0x824378d0
// pdb: hkpAllCdBodyPairCollector::`scalar deleting destructor' | TESTrapListener.obj | retail, vtable slot, high
void* hkpAllCdBodyPairCollector::hkpAllCdBodyPairCollector_ScalarDeletingDestructor(unsigned int flags)
{
    this->hkpAllCdBodyPairCollector::~hkpAllCdBodyPairCollector();
    if (flags & 1)
        hkpAllCdBodyPairCollector_OperatorDelete(this);
    return this;
}

struct TrigEntry
{
    int a;
    int b;
};
struct TrapHolder
{
    TrigEntry* arr;
    int cnt;
    bool TriggerEntry_RefList_IsInList(CombatWorldStateListNode* p);
};
// Returns true if the trigger id from p matches any entry's a field in arr, otherwise false.
// @fnv 0x0062d570
// src: XBOX_DEBUG_PDB 0x8281ed18
// pdb: TriggerEntry::RefList::IsInList | TESTrapListener.obj | debug, object-file gap fill, medium
// pdb params: apRef
// pdb locals: nID, irefIdx
bool TrapHolder::TriggerEntry_RefList_IsInList(CombatWorldStateListNode* p)
{
    int ptriggers = _ref_0084e3a0(p);
    {
        int i;
        for (i = 0; i < cnt; ++i)
        {
            if (ptriggers == arr[i].a)
                return true;
        }
    }
    return false;
}

struct hkpPhantomListener_View // src: XBOX_DEBUG_PDB 0x8281ef68 (old: FUN_0062d6f0_shell)
{
    void* hkpPhantomListener_hkpPhantomListener();
};

// @fnv 0x0062d6f0
// src: EXE 0x0062d6f0
void* hkpPhantomListener_View::hkpPhantomListener_hkpPhantomListener()
{
    *reinterpret_cast<void**>(this) = &hkpPhantomListener_vftable;
    return this;
}

struct TriggerEntry_View2 // src: XBOX_DEBUG_PDB 0x8281ece0 (old: FUN_0062d550_shell)
{
    bool ForwardToMember(int);
};
struct TriggerEntry_View7 // src: XBOX_DEBUG_PDB 0x8281fa28 (old: FUN_0062df60_shell)
{
    TriggerEntry_View2* GetZoneEntry(int);
};
struct TESTrapListener_View11 // src: XBOX_DEBUG_PDB 0x8281f9c8 (old: FUN_0062df20_shell)
{
    char _pad[32];
    TriggerEntry_View7* m_32;
    bool TESTrapListener_IsRefInTrigger(int apRef, int apTrigger);
};
// Looks up the entry for a2 via m_32 and returns whether it satisfies the check for a1, or false if not found.
// @fnv 0x0062df20
// src: COMMUNITY 0x0062df20
// pdb: TESTrapListener::IsRefInTrigger | TESTrapListener.obj | debug, upstream name already matches, high
// pdb params: apRef, apTrigger
// pdb locals: pentry
bool TESTrapListener_View11::TESTrapListener_IsRefInTrigger(int apRef, int apTrigger)
{
    TriggerEntry_View2* t = m_32->GetZoneEntry(apTrigger);
    if (!t)
        return false;
    return t->ForwardToMember(apRef);
}

namespace fnv_0062df60 {
struct bhkTTNode_View // src: XBOX_DEBUG_PDB 0x827117b8 (confidence: medium) (old: FUN_0057c400_shell)
{
    void __thiscall bhkTTNode_TESObjectREFR_GetEntry(unsigned int);
};
struct TriggerEntry_View7 // src: XBOX_DEBUG_PDB 0x8281fa28 (old: FUN_0062df60_shell)
{
    void __thiscall GetZoneEntry(unsigned int a);
};
// @fnv 0x0062df60
// src: XBOX_DEBUG_PDB 0x8281fa28
// pdb: TriggerEntry::GetZoneEntry | TESTrapListener.obj | debug, call graph, medium
// pdb params: apRef
void __thiscall TriggerEntry_View7::GetZoneEntry(unsigned int a)
{
    ((bhkTTNode_View*)this)->bhkTTNode_TESObjectREFR_GetEntry(a);
}
}  // namespace fnv_0062df60

struct hkInplaceArray_View8 // src: XBOX_DEBUG_PDB 0x8281fa58 (old: FUN_0062df80_shell)
{
    void hkInplaceArray_Destructor_3();
};

struct hkArray_View13 // src: XBOX_DEBUG_PDB 0x8281fea8 (old: FUN_0062e170_shell)
{
    void hkArray_Destructor_4();
};

// @fnv 0x0062df80
// src: XBOX_DEBUG_PDB 0x8281fa58
void hkInplaceArray_View8::hkInplaceArray_Destructor_3()
{
    reinterpret_cast<hkArray_View13*>(this)->hkArray_Destructor_4();
}

struct Data62
{
    int a;
    int b;
    int c;
};
struct C62
{
    virtual void f0();
    virtual Data62* f1();
    void BSListBase_TriggerEntry_TriggerEvent_AddNodeTail(Data62* p);
    void SetC(int* p);
};
// Gets a Data62 via f1(), stores the int pointed to by p into its c field, then passes it to FUN_0062e2f0.
// @fnv 0x0062e060
// pdb: BSPointerListBase<TriggerEntry::TriggerEvent *>::AddTail | TESTrapListener.obj | debug, object-file run extension, low
// pdb params: element
// pdb locals: pkNode
void C62::SetC(int* piValue)
{
    Data62* iVar1 = f1();
    iVar1->c = *piValue;
    BSListBase_TriggerEntry_TriggerEvent_AddNodeTail(iVar1);
}

struct CalleeObj
{
    void UpdateState_00622570(bool);
};
struct FUN_0062e120_shell
{
    int _pad;
    int _flag;
    void* hkArrayBase_hkpEntity_isEmpty(void*);
};
// Calls FUN_00622570 on the passed object with true when _flag is zero, then returns the object.
// @fnv 0x0062e120
// src: COMMUNITY 0x0062e120
// pdb: BSPointerListBase<TriggerEntry::TriggerEvent *>::NewItem | TESTrapListener.obj | debug, object-file run extension, low
void* FUN_0062e120_shell::hkArrayBase_hkpEntity_isEmpty(void* pObject)
{
    ((CalleeObj*)pObject)->UpdateState_00622570(_flag == 0);
    return pObject;
}

// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    ~Date();
};
struct hkArray_View4 : Date // src: XBOX_DEBUG_PDB 0x8281fea8 (old: FUN_0062e170)
{
    void InitHelper();
    ~hkArray_View4();
};
// Destructor that calls InitHelper before the base Date destructor runs.
// @fnv 0x0062e170
// src: XBOX_DEBUG_PDB 0x8281fea8
hkArray_View4::~hkArray_View4()
{
    InitHelper();
}

struct hkInplaceArray_View9 : FUN_0062e230_shell // src: XBOX_DEBUG_PDB 0x8281fed8 (old: FUN_0062e1d0_shell)
{
    void* hkInplaceArray_hkpRootCdBodyPair_16_hkContainerHeapAllocator_hkInplaceArray_hkpRootCdBodyPair_16_hkContainerHeapAllocator(unsigned int a);
};
// Calls FUN_0062e230 on the object at offset 0xc with the given value and size 0x10, then returns this.
// @fnv 0x0062e1d0
// src: XBOX_PDB 0x0062e1d0
// pdb: hkInplaceArray<hkpRootCdBodyPair,16,hkContainerHeapAllocator>::hkInplaceArray<hkpRootCdBodyPair,16,hkContainerHeapAllocator> | TESTrapListener.obj | debug, call graph, medium
// pdb params: size
void* hkInplaceArray_View9::hkInplaceArray_hkpRootCdBodyPair_16_hkContainerHeapAllocator_hkInplaceArray_hkpRootCdBodyPair_16_hkContainerHeapAllocator(unsigned int auiValue)
{
    hkArray_hkpWorldRayCastOutput_hkContainerHeapAllocator_hkArray_hkpWorldRayCastOutput_hkContainerHeapAllocator((unsigned int)(this + 0xc), auiValue, 0x10);
    return this;
}

struct FUN_0062e290_Node
{
    FUN_0062e290_Node* m_next;
};
struct FUN_0062e290_shell
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(FUN_0062e290_Node* p);
    FUN_0062e290_Node* m_iWordAt04;
    int m_8;
    int m_12;
    void ClearList();
};
// @fnv 0x0062e290
// pdb: BSListBase<TriggerEntry::TriggerEvent *>::RemoveAll | TESTrapListener.obj | debug, object-file run extension, low
// pdb locals: pkCurr, pkDel
void FUN_0062e290_shell::ClearList()
{
    FUN_0062e290_Node* pNode = m_iWordAt04;
    while (pNode)
    {
        FUN_0062e290_Node* tmp = pNode;
        pNode = pNode->m_next;
        vf2(tmp);
    }
    m_12 = 0;
    m_iWordAt04 = 0;
    m_8 = 0;
}

struct FUN_0062e2f0_shell
{
    int m_auiShapeKeys;
    void* m_pFirstNode;
    void* m_pTail;
    int m_uiItemCount;
    void BSListBase_TriggerEntry_TriggerEvent_AddNodeTail(void* block);
};

// @fnv 0x0062e2f0
// src: COMMUNITY 0x0062e2f0
void FUN_0062e2f0_shell::BSListBase_TriggerEntry_TriggerEvent_AddNodeTail(void* block)
{
    ((int*)block)[0] = 0;
    ((int*)block)[1] = (int)m_pTail;
    if (m_pTail)
        ((int*)m_pTail)[0] = (int)block;
    else
        m_pFirstNode = block;
    m_pTail = block;
    ++m_uiItemCount;
}

void __fastcall hkArrayBase_hkpRootCdBodyPair_clear(void*);
struct H_A100
{
    void* GetSizeMasked();
};
struct H_6db70
{
    void hkMemoryAllocator_bufFree_hkpRootCdBodyPair(void*, void*);
};
struct S_0062e350
{
    void* f0;
    int f4;
    unsigned int f8;
    void hkArrayBase_hkpRootCdBodyPair_clearAndDeallocate(void*);
};
// @fnv 0x0062e350
// src: XBOX_PDB 0x0062e350
// pdb: hkArrayBase<hkpRootCdBodyPair>::_clearAndDeallocate | TESTrapListener.obj | debug, call graph, low
// pdb params: alloc
void S_0062e350::hkArrayBase_hkpRootCdBodyPair_clearAndDeallocate(void* a)
{
    hkArrayBase_hkpRootCdBodyPair_clear(this);
    if (!(f8 & 0x80000000))
    {
        ((H_6db70*)a)->hkMemoryAllocator_bufFree_hkpRootCdBodyPair(f0, ((H_A100*)this)->GetSizeMasked());
    }
    f0 = 0;
    f8 = 0x80000000;
}

struct ZoneEntry;
// The shared reference header has no typed declaration for this target callback.
struct TrapTargetDispatch
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void target(ZoneEntry* a, TrapTargetEntry* b);
};
// Calls target on the object returned by _ref_0084e3a0(reinterpret_cast<char*>(this) + 0x10), passing apTrap and this.
// @fnv 0x0062c600
// src: XBOX_DEBUG_PDB 0x8281d940 (was XBOX_PDB)
// pdb: TrapTargetEntry::Run | TESTrapListener.obj | debug, vtable slot, medium
// pdb params: apTrap
void TrapTargetEntry::Run(ZoneEntry* apTrap)
{
    ((TrapTargetDispatch*)_ref_0084e3a0(reinterpret_cast<char*>(this) + 0x10))->target(apTrap, this);
}

struct FUN_0062c6e0_shell
{
    FUN_0062c6e0_shell();
};

struct Base
{
    void FUN_0062c750();
};

extern void* BSList_vftable; // src: EXE 0x0104e2f8 (old: DAT_0104e2f8)

// @fnv 0x0062c6e0
// pdb: BSList<TriggerEntry::TriggerEvent *>::BSList<TriggerEntry::TriggerEvent *> | TESTrapListener.obj | debug, object-file run extension, low
FUN_0062c6e0_shell::FUN_0062c6e0_shell()
{
    ((Base*)this)->FUN_0062c750();
    *(void**)this = &BSList_vftable;
}

// @fnv 0x0062d330
// src: XBOX_PDB 0x0062d330
// pdb: hkpCdBodyPairCollector::reset | TESTrapListener.obj | debug, upstream name already matches, high
void MyCollector::hkpCdBodyPairCollector_reset()
{
    ((CalleeObj*)((char*)this + 4))->UpdateState_00622570(false);
}

namespace fnv_0062d550 {
struct TriggerEntry_RefList_View7 // src: XBOX_DEBUG_PDB 0x8281ed18 (old: FUN_0062d570)
{
    void ProcessIntegerValue(int param);
};

struct TriggerEntry_View2 // src: XBOX_DEBUG_PDB 0x8281ece0 (old: FUN_0062d550_shell)
{
    char pad1[0x10];
    TriggerEntry_RefList_View7 m_0x10;
    void ForwardToMember(int param);
};

// @fnv 0x0062d550
// pdb: TriggerEntry::IsInTrigger | TESTrapListener.obj | debug, object-file gap fill, medium
// pdb params: apRef
void TriggerEntry_View2::ForwardToMember(int aiValue)
{
    m_0x10.ProcessIntegerValue(aiValue);
}
}  // namespace fnv_0062d550

struct TriggerEntry_RefList_View3 // src: XBOX_DEBUG_PDB 0x8281db68 (old: FUN_0062c7a0_shell)
{
    void TriggerEntry_RefList_Destructor();
};

struct FUN_0062d9e0_shell
{
    char pad[0x10];
    TriggerEntry_RefList_View3* p;
    void CallMemberAtOffset();
};

// @fnv 0x0062d9e0
// pdb: TriggerEntry::~TriggerEntry | TESTrapListener.obj | debug, object-file gap fill, medium
void FUN_0062d9e0_shell::CallMemberAtOffset()
{
    ((TriggerEntry_RefList_View3*)((char*)this + 0x10))->TriggerEntry_RefList_Destructor();
}

struct bhkTTNode_View5 // src: XBOX_DEBUG_PDB 0x82809820 (old: FUN_00620810_shell)
{
    void bhkTTNode_TESObjectREFR_GetEntry(int apCol);
};
struct TriggerEntry_View5 // src: XBOX_DEBUG_PDB 0x8281f4b8 (old: FUN_0062db40_shell)
{
    void TriggerEntry_GetTriggerEntry(int apCol);
};
// @fnv 0x0062db40
// src: COMMUNITY 0x0062db40
// pdb: TriggerEntry::GetTriggerEntry | TESTrapListener.obj | debug, upstream name already matches, high
// pdb params: apCol
void TriggerEntry_View5::TriggerEntry_GetTriggerEntry(int apCol)
{
    ((bhkTTNode_View5*)this)->bhkTTNode_TESObjectREFR_GetEntry(apCol);
}

namespace fnv_0062dfa0 {
struct FUN_0062dfa0_shell
{
    void* BSListBase_TriggerEntry_TriggerEvent_BSListBase_TriggerEntry_TriggerEvent();
};

// Sets the vtable pointer and clears the three pointer fields at offsets 4, 8 and 12, then returns this.
// @fnv 0x0062dfa0
// src: COMMUNITY 0x0062dfa0
void* __thiscall FUN_0062dfa0_shell::BSListBase_TriggerEntry_TriggerEvent_BSListBase_TriggerEntry_TriggerEvent()
{
    *(void**)this = &BSListBase_vftable;
    *(int**)((char*)this + 0xc) = 0;
    *(int**)((char*)this + 4) = 0;
    *(int**)((char*)this + 8) = 0;
    return this;
}
}  // namespace fnv_0062dfa0

struct bhkWorld;
struct TESObjectCELL;
// Returns the TESObject obtained from the plane's cull result extra data world, or null if any step is missing.
// @fnv 0x0062ddb0
// src: XBOX_RETAIL_PDB 0x82436e88
// pdb: TESTrapListener::~TESTrapListener | TESTrapListener.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESTrapListener::GetListener
TESObject* __cdecl TESTrapListener_GetListener(BSOcclusionPlane* pOcclusionPlane)
{
    TESObject* pResult = 0;
    if (pOcclusionPlane)
    {
        ExtraDataList* pData = (ExtraDataList*)((const BSOcclusionPlane*)pOcclusionPlane)->GetCullResult();
        if (pData)
        {
            bhkWorld* pWorld = pData->GetRoomId();
            if (pWorld)
            {
                TESObject* pObj = ((TESObject*)pWorld)->GetNext();
                pResult = pObj ? (TESObject*)((char*)pObj - 8) : 0;
            }
        }
    }
    return pResult;
}

struct TriggerEntry_View // src: XBOX_DEBUG_PDB 0x8281ec80 (old: FUN_0062d510_shell)
{
    void TriggerEntry_ClearCurrentRefs();
};
struct TESTrapListener_View9 // src: XBOX_RETAIL_PDB 0x824368e0 (old: FUN_0062de90_shell)
{
    char _pad[0x20];
    CombatWorldStateListNode* m_20;
    void TESTrapListener_ClearCurrentRefs(CombatWorldStateListNode* apRef);
};
// Walks the linked list from m_20 and, when a node's _ref_0084e3a0() equals target, calls FUN_0062d510 on it and stops.
// @fnv 0x0062de90
// src: COMMUNITY 0x0062de90
// pdb: TESTrapListener::ClearCurrentRefs | TESTrapListener.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: ptriggers
void TESTrapListener_View9::TESTrapListener_ClearCurrentRefs(CombatWorldStateListNode* apRef)
{
    CombatWorldStateListNode* node = m_20;
    while (node)
    {
        if (_ref_0084e3a0(node) == (int)apRef)
        {
            ((TriggerEntry_View*)node)->TriggerEntry_ClearCurrentRefs();
            break;
        }
        else
        {
            node = node->GetNext();
        }
    }
}

struct TrapEntry_View2 // src: XBOX_DEBUG_PDB 0x8281f088 (old: FUN_0062d840_shell)
{
    char _pad[24];
    TrapEntry_View2(unsigned int, unsigned int);
};
struct TESTrapListener_View4 // src: XBOX_RETAIL_PDB 0x82436fd0 (old: FUN_0062d7c0_shell)
{
    TrapEntry_View2* TESTrapListener_CreateZoneEntry(unsigned int apRef, unsigned int apCol);
};
// Allocates and constructs a TrapEntry_View2 with the two given unsigned int arguments and returns the new object.
// @fnv 0x0062d7c0
// src: XBOX_PDB 0x0062d7c0
// pdb: TESTrapListener::CreateZoneEntry | TESTrapListener.obj | retail, upstream name already matches, high
// pdb params: apRef, apCol
TrapEntry_View2* TESTrapListener_View4::TESTrapListener_CreateZoneEntry(unsigned int apRef, unsigned int apCol)
{
    return new TrapEntry_View2(apRef, apCol);
}

TESObjectREFR* __cdecl TESHavokUtilities_FindCollidableRef(void*);
struct BGSZoneTargetListener_View6 // src: XBOX_RETAIL_PDB 0x8242ce60 (old: FUN_00620340_shell)
{
    void* BGSZoneTargetListener_AddZoneTargetPair(RootContactPoint*, TESObjectREFR*, TESObjectREFR*, int, int);
};
struct TESTrapListener_View7 // src: XBOX_RETAIL_PDB 0x82436578 (old: FUN_0062dc80_shell)
{
    bool TESTrapListener_contactPointAddedCallback(RootContactPoint* arPoint);
};
// @fnv 0x0062dc80
// src: COMMUNITY 0x0062dc80
// pdb: TESTrapListener::contactPointAddedCallback | TESTrapListener.obj | retail, upstream name already matches, high
// pdb params: arPoint
// pdb locals: bres, ptrapRef, pTargetRef, ptrap
bool TESTrapListener_View7::TESTrapListener_contactPointAddedCallback(RootContactPoint* arPoint)
{
    bool bres = false;
    TESObjectREFR* ptrapRef = 0;
    TESObjectREFR* m_pReference = 0;
    ptrapRef = TESHavokUtilities_FindCollidableRef((void*)arPoint->m_pRootCollidableB);
    m_pReference = TESHavokUtilities_FindCollidableRef((void*)arPoint->m_pRootCollidableA);
    if (ptrapRef && m_pReference && m_pReference->IsActor())
    {
        ZoneEntry* ptrap =
            (ZoneEntry*)((BGSZoneTargetListener_View6*)((char*)this - 8))->BGSZoneTargetListener_AddZoneTargetPair(arPoint, ptrapRef, m_pReference, 0, 1);
        bres = ptrap != 0;
    }
    return bres;
}

// This specialization uses the original list storage and node-deletion slot.
// @fnv 0x0062e0a0
// src: XBOX_DEBUG_PDB 0x8281fb98
// pdb: BSPointerListBase<TriggerEntry::TriggerEvent *>::RemoveHead | TESTrapListener.obj | debug, call graph (shared callers), high
// pdb locals: pkNode, element
void* BSPointerListBase_View2::BSPointerListBase_RemoveHead()
{
    void* node = *(void**)((char*)this + 4);
    *(void**)((char*)this + 4) = **(void***)((char*)this + 4);
    if (*(void**)((char*)this + 4))
        ((void**)*(void**)((char*)this + 4))[1] = 0;
    else
        *(void**)((char*)this + 8) = 0;
    void* pValue = ((void**)node)[2];
    ((void(__thiscall*)(void*, void*))(*(void***)this)[2])(this, node);
    --*(int*)((char*)this + 12);
    return pValue;
}

void* __cdecl operator new(unsigned int size);

struct FUN_0062cb90_Entry
{
    int value;
    unsigned char flag;
};

struct FUN_0062cb90_Allocated
{
    int value;
    int state;
};

struct TriggerEntry_RefList_View6 // src: XBOX_DEBUG_PDB 0x8281e0e0 (old: FUN_0062cb90_shell)
{
    FUN_0062cb90_Entry* entries;
    int count;
    int m_08;
    C62 m_c62;
    void TriggerEntry_RefList_UpdateExitList();
};

// Scans entries, allocating an 8-byte record for each unflagged entry and passing it to m_c62, then removes that entry from the array and decrements count.
// @fnv 0x0062cb90
// src: XBOX_DEBUG_PDB 0x0062cb90
// pdb: TriggerEntry::RefList::UpdateExitList | TESTrapListener.obj | debug, call graph, high
// pdb locals: irefIdx, pnewEvent, ishrinkIdx
void TriggerEntry_RefList_View6::TriggerEntry_RefList_UpdateExitList()
{
    int allocated = 0;
    FUN_0062cb90_Allocated* index;
    void* j;
    int entry;

    while (allocated < count)
    {
        if (entries[allocated].flag == 0)
        {
            j = ::operator new(8);
            index = static_cast<FUN_0062cb90_Allocated*>(j);
            index->state = 2;
            index->value = entries[allocated].value;

            m_c62.SetC(reinterpret_cast<int*>(&index));

            for (entry = allocated; entry < count - 1; ++entry)
            {
                entries[entry].value = entries[entry + 1].value;
                entries[entry].flag = entries[entry + 1].flag;
            }

            count = count - 1;
        }
        else
        {
            entries[allocated].flag = 0;
            ++allocated;
        }
    }
}

// @fnv 0x0062d310
// src: XBOX_DEBUG_PDB 0x8281e9c8 (was HAVOK_SRC)
// pdb: hkpAllCdBodyPairCollector::reset | TESTrapListener.obj | debug, vtable slot, medium
void hkpAllCdBodyPairCollector::hkpAllCdBodyPairCollector_reset()
{
    hkArrayBase_hkpRootCdBodyPair_clear(&m_hits);
    hkpCdBodyPairCollector::hkpCdBodyPairCollector_reset();
}

MemoryManager* __cdecl _D1A0E0GetMemoryRouter();
struct Vt62d470
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, unsigned int);
};
// @fnv 0x0062d470
// src: XBOX_DEBUG_PDB 0x8281ebd0
// pdb: hkpAllCdBodyPairCollector::operator delete | TESTrapListener.obj | debug, call graph, medium
// pdb params: p
void __cdecl hkpAllCdBodyPairCollector_OperatorDelete(void* ap)
{
    if (ap)
    {
        Vt62d470* apTopic = (Vt62d470*)((BSAudio*)_D1A0E0GetMemoryRouter())->GetAudioBackendData();
        apTopic->vf2(ap, 0x114);
    }
}

extern BGSSaveLoadGame* g_BGSSaveLoadGame;

struct TriggerEntry_RefList_View4 // src: XBOX_RETAIL_PDB 0x82436468 (old: FUN_0062c860_shell)
{
    void TriggerEntry_RefList_ForceLeaveTrigger(int arg);
};

// If the save/load game check fails, calls TriggerEntry_RefList_ForceLeaveTrigger with _ref_0084e3a0(this) on the object at offset 0x10, then calls ClearMap on it.
// @fnv 0x0062d510
// src: COMMUNITY 0x0062d510
// pdb: TriggerEntry::ClearCurrentRefs | TESTrapListener.obj | debug, upstream name already matches, high
void TriggerEntry_View::TriggerEntry_ClearCurrentRefs()
{
    if (!g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading())
    {
        reinterpret_cast<TriggerEntry_RefList_View4*>(reinterpret_cast<char*>(this) + 0x10)
            ->TriggerEntry_RefList_ForceLeaveTrigger(_ref_0084e3a0(this));
    }

    reinterpret_cast<TriggerEntry_RefList_View8*>(reinterpret_cast<char*>(this) + 0x10)->ClearMap();
}

struct bhkTTNode_View2 // src: XBOX_DEBUG_PDB 0x828096b8 (old: FUN_00620720_shell)
{
    void* bhkTTNode_TESObjectREFR_bhkTTNode_TESObjectREFR(unsigned int a, unsigned int b);
};
struct TriggerEntry_RefList_View // src: XBOX_DEBUG_PDB 0x8281d998 (old: FUN_0062c640_shell)
{
    void TriggerEntry_RefList_Constructor();
};
struct TriggerEntry_View6 // src: XBOX_RETAIL_PDB 0x82437160 (old: FUN_0062dc50_shell)
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    void* TriggerEntry_TriggerEntry(unsigned int apRef, unsigned int apCol);
};
// Calls FUN_00620720 with a and b, then TriggerEntry_RefList_Constructor on the object at offset 0x10, and returns this.
// @fnv 0x0062dc50
// src: COMMUNITY 0x0062dc50
// pdb: TriggerEntry::TriggerEntry | TESTrapListener.obj | retail, upstream name already matches, high
// pdb params: apRef, apCol
void* TriggerEntry_View6::TriggerEntry_TriggerEntry(unsigned int apRef, unsigned int apCol)
{
    ((bhkTTNode_View2*)this)->bhkTTNode_TESObjectREFR_bhkTTNode_TESObjectREFR(apRef, apCol);
    ((TriggerEntry_RefList_View*)((char*)this + 0x10))->TriggerEntry_RefList_Constructor();
    return this;
}

struct BGSZoneTargetListener_View8 // src: XBOX_RETAIL_PDB 0x8242d228 (old: FUN_00620680_Class)
{
    void* BGSZoneTargetListener_RemoveTargetFromZone(void*, void*);
};

struct TESTrapListener_View8 // src: XBOX_RETAIL_PDB 0x82436610 (old: FUN_0062dd20_shell)
{
    bool TESTrapListener_contactPointRemovedCallback(RootContactPoint& arPoint);
};

// Looks up two TESObjectREFRs from arPoint, and if both exist and the second passes a vtable check, resolves a ZoneEntry via FUN_00620680 and returns true.
// @fnv 0x0062dd20
// src: COMMUNITY 0x0062dd20
// pdb: TESTrapListener::contactPointRemovedCallback | TESTrapListener.obj | retail, upstream name already matches, high
// pdb params: arPoint
// pdb locals: bres, ptrapRef, pTargetRef, ptrap
bool TESTrapListener_View8::TESTrapListener_contactPointRemovedCallback(RootContactPoint& arPoint)
{
    bool bres = false;
    TESObjectREFR* ptrapRef = 0;
    TESObjectREFR* m_pReference = 0;

    ptrapRef = TESHavokUtilities_FindCollidableRef(*reinterpret_cast<void**>(reinterpret_cast<char*>(&arPoint) + 0x48));
    m_pReference = TESHavokUtilities_FindCollidableRef(*reinterpret_cast<void**>(reinterpret_cast<char*>(&arPoint) + 0x20));

    if (ptrapRef && m_pReference && m_pReference->IsActor())
    {
        {
            ZoneEntry* ptrap;
            ptrap = reinterpret_cast<ZoneEntry*>(
                reinterpret_cast<BGSZoneTargetListener_View8*>(reinterpret_cast<char*>(this) - 8)
                    ->BGSZoneTargetListener_RemoveTargetFromZone(*reinterpret_cast<void**>(reinterpret_cast<char*>(&arPoint) + 0x48), m_pReference));
        }
        bres = true;
    }

    return bres;
}

struct FX62c640_Member : FUN_0062c6e0_shell
{
    ~FX62c640_Member();
};

struct TriggerEntry_RefList // src: XBOX_DEBUG_PDB 0x8281d998 (old: FUN_0062c640)
{
    TrigEntry* m_aiIndexedValues;
    int unk4;
    int m_uiItemCount;
    FX62c640_Member m_kMemberDescriptor;
    TriggerEntry_RefList();
};

// @fnv 0x0062c640
// src: XBOX_DEBUG_PDB 0x8281d998
// pdb: TriggerEntry::RefList::RefList | TESTrapListener.obj | debug, object-file run extension, low
TriggerEntry_RefList::TriggerEntry_RefList()
{
    m_uiItemCount = 20;
    unk4 = 0;
    m_aiIndexedValues = new TrigEntry[m_uiItemCount];
}

void __cdecl operator delete[](void*);
// The shared reference header does not yet declare this notification helper.
class TrapReferenceNotification : public TESObjectREFR
{
public:
    void TESObjectREFR_SetActionRef(TESObjectREFR*);
};

TESForm* TESForm_GetFormByNumericID(unsigned int);
bool Script_SetActionFlag(TESForm*, ExtraDataList*, unsigned int);
struct Entry62C
{
    unsigned int id;
    int unknown;
};
struct Shell62C
{
    Entry62C* entries;
    int count;
    void TriggerEntry_RefList_ForceLeaveTrigger(TESObjectREFR*);
};
// @fnv 0x0062c860
// src: XBOX_RETAIL_PDB 0x82436468
// pdb: TriggerEntry::RefList::ForceLeaveTrigger | TESTrapListener.obj | debug, object-file gap fill, medium
// pdb params: apTriggerRef
// pdb locals: pids, isize, pextralist, i, pform, pref
void Shell62C::TriggerEntry_RefList_ForceLeaveTrigger(TESObjectREFR* ref)
{
    if (!count)
        return;
    unsigned int* copy = new unsigned int[count];
    unsigned int size = count;
    for (int i = 0; i < count; i++)
        copy[i] = entries[i].id;
    ExtraDataList* extra = ref->BSFile_GetDevice();
    for (unsigned int j = 0; j < size; j++)
    {
        TESForm* form = TESForm_GetFormByNumericID(copy[j]);
        if (form && form->GetIsReference())
        {
            TESObjectREFR* target = (TESObjectREFR*)form;
            Script_SetActionFlag(target, extra, 0x40000000);
            static_cast<TrapReferenceNotification*>(ref)->TESObjectREFR_SetActionRef(target);
            ref->TESObjectREFR_RunScript();
        }
    }
    delete[] copy;
}

struct CollisionKeyEntry
{
    int key;
    bool active;
};
struct CollisionState
{
    int key;
    int state;
};
struct CollisionQueue
{
    void SetC(CollisionState**);
};
struct CollisionRegistry
{
    CollisionKeyEntry* entries;
    int count;
    int capacity;
    CollisionQueue queue;
    bool TriggerEntry_RefList_Add(void* object);
};
// @fnv 0x0062c9d0
// src: XBOX_RETAIL_PDB 0x82436b90
// pdb: TriggerEntry::RefList::Add | TESTrapListener.obj | debug, object-file gap fill, medium
// pdb params: apRef
// pdb locals: pnewEvent, newID, irefIdx, pnewArray, inewArraySize, icopyIdx
bool CollisionRegistry::TriggerEntry_RefList_Add(void* object)
{
    int key = _ref_0084e3a0(object);
    for (int i = 0; i < count; ++i)
    {
        if (key == entries[i].key)
        {
            if (!entries[i].active)
            {
                entries[i].active = true;
                return true;
            }
            return false;
        }
    }
    if (count == capacity)
    {
        int newCapacity = capacity * 2;
        CollisionKeyEntry* newEntries = new CollisionKeyEntry[newCapacity];
        for (int j = 0; j < capacity; ++j)
        {
            newEntries[j].key = entries[j].key;
            newEntries[j].active = entries[j].active;
        }
        capacity = newCapacity;
        delete[] entries;
        entries = newEntries;
    }
    entries[count].key = key;
    entries[count].active = true;
    ++count;
    CollisionState* state = new CollisionState;
    state->state = 1;
    state->key = key;
    queue.SetC(&state);
    return false;
}

// Constructs the object: initializes member m8 with 0 and calls FUN_0062d310 on the base.
// @fnv 0x0062d350
// pdb: hkpAllCdBodyPairCollector::hkpAllCdBodyPairCollector | TESTrapListener.obj | debug, upstream name already matches, high
hkpAllCdBodyPairCollector::hkpAllCdBodyPairCollector() : m_hits(0)
{
    hkpAllCdBodyPairCollector_reset();
}

class BSListBase_View2 // src: XBOX_DEBUG_PDB 0x8281fb20 (confidence: medium) (old: FUN_0062e040_base)
{
  public:
    virtual ~BSListBase_View2();
    int unk04;
};

class BSPointerListBase_View4 : public BSListBase_View2 // src: XBOX_DEBUG_PDB 0x8281fae0 (old: FUN_0062dfe0)
{
  public:
    virtual ~BSPointerListBase_View4();
};

// Destructor that forwards to ClearList on this object.
// @fnv 0x0062dfe0
// src: XBOX_DEBUG_PDB 0x8281fae0
// pdb: BSPointerListBase<TriggerEntry::TriggerEvent *>::~BSPointerListBase<TriggerEntry::TriggerEvent *> | TESTrapListener.obj | debug, call graph (shared callers), medium
BSPointerListBase_View4::~BSPointerListBase_View4()
{
    ((FUN_0062e290_shell*)this)->ClearList();
}

// FUN_0062e150 : thiscall, one stack argument (index), returns a pointer.
struct FUN_0062e150_cls
{
    void* m_pBase;
    void* GetElementPointer16(int index);
};

// @fnv 0x0062e150
// src: GUESS 0x0062e150 (confidence: medium)
void* FUN_0062e150_cls::GetElementPointer16(int index)
{
    return (void*)((char*)m_pBase + index * 16);
}

struct SmallHelper
{
    bool m_flag;
    void* Init(hkArray_View4* owner);
};

// Creates a SmallHelper, initializes it with this as owner, and passes the result to FUN_0062e350 on this.
// @fnv 0x0062e260
// pdb: hkArray<hkpRootCdBodyPair,hkContainerHeapAllocator>::clearAndDeallocate | TESTrapListener.obj | debug, object-file run extension, low
void hkArray_View4::InitHelper()
{
    reinterpret_cast<S_0062e350*>(this)->hkArrayBase_hkpRootCdBodyPair_clearAndDeallocate(SmallHelper().Init(this));
}

struct CacheEntry62C
{
    int m_iKey;
    int m_iValue;
};

class EntryList62C
{
  public:
    ~EntryList62C();

    bool IsEmpty();
    CacheEntry62C* RemoveHead();

    void* m_pkHead;
    void* m_pkTail;
    unsigned int m_uiCount;
};

class TriggerEntry_RefList_View2 // src: XBOX_DEBUG_PDB 0x8281db68 (old: FUN_0062c7a0_Cache)
{
  public:
    ~TriggerEntry_RefList_View2();

    CacheEntry62C* m_pCacheEntry;
    int m_iBufferSize;
    int unk08;
    EntryList62C m_kEntries;
};

// Resets the buffer size, deletes the stored entry, and removes and deletes every entry in the list until it is empty.
// @fnv 0x0062c7a0
// src: XBOX_DEBUG_PDB 0x8281db68
// pdb: TriggerEntry::RefList::~RefList | TESTrapListener.obj | debug, object-file gap fill, medium
// pdb locals: ptemp
TriggerEntry_RefList_View2::~TriggerEntry_RefList_View2()
{
    m_iBufferSize = 0;
    if (m_pCacheEntry)
        delete m_pCacheEntry;
    m_pCacheEntry = 0;
    while (!m_kEntries.IsEmpty())
    {
        CacheEntry62C* pkEntry = m_kEntries.RemoveHead();
        delete pkEntry;
    }
}

struct Check62
{
    bool FUN_005609f0();
};
struct ArrayEntry62
{
    void* bodyA;
    void* bodyB;
    void* bodyC;
    void* bodyD;
};
struct Array62
{
    void* data;
    int size;
    int capacity;
    Check62 hkArrayBase_hkpEntity_isEmpty();
    int FUN_00726070();
    ArrayEntry62* GetElementPointer16(int);
    ArrayEntry62* NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(int);
};
struct World62
{
    void FUN_00483710();
};
struct CollisionObject62;
struct Broad62
{
    CollisionObject62* hkpCollidable_getOwner();
};
struct CollisionObject62
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Kind();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void Collect(void*, int);
    World62* FUN_0044ddc0();
    Array62* GetOffset160();
    Array62* hkpMotion_getLinearVelocity();
};
// The shared collector has no declaration for the original pair-array accessor.
Array62* __fastcall GetCollectedBodyPairs(hkpAllCdBodyPairCollector* collector);
struct Registry62 : CollisionRegistry
{
    void TriggerEntry_RefList_UpdateExitList();
    CollisionState* TriggerEntry_RefList_GetNewEvent();
};
struct Subject62
{
    int field0;
    int field4;
    int field8;
    int fieldC;
    Registry62 registry;
    TESObjectREFR* _ref_0084e3a0();
    Broad62* FUN_0044ddc0();
    bool TriggerEntry_Update(int);
};
void* hkpGetRigidBody(void*);
void __cdecl OperatorDelete(void*);
// @fnv 0x0062cc90
// src: XBOX_RETAIL_PDB 0x824373c8
// pdb: TriggerEntry::Update | TESTrapListener.obj | debug, call graph, medium
// pdb params: afDelta
// pdb locals: pw, pcurrentEvent, ptriggerRef, pcol, btriggered, itype, pp, psp, collector, rcols, isize, I, ptriggeredRef, bactorLimb, bactorRagdollin, btriggerEvent, pextraList, pa, uflag, peventRef, refID
bool Subject62::TriggerEntry_Update(int arg)
{
    bool world = false;
    TESObjectREFR* owner = _ref_0084e3a0();
    if (!owner || owner->FUN_00440da0() || owner->TESForm_GetDeleted() || !owner->GetNiNode())
        return world;
    Broad62* pending = FUN_0044ddc0();
    CollisionObject62* kind = pending->hkpCollidable_getOwner();
    World62* broad = kind->FUN_0044ddc0();
    if (broad)
        broad->FUN_00483710();
    int changed = kind->Kind();
    if (broad)
        broad->FUN_00483710();
    if (changed == 1)
    {
        CollisionObject62* shape = kind;
        if (!shape->GetOffset160()->hkArrayBase_hkpEntity_isEmpty().FUN_005609f0())
        {
            hkpAllCdBodyPairCollector collector;
            collector.hkpAllCdBodyPairCollector_reset();
            if (broad)
                broad->FUN_00483710();
            shape->Collect(&collector, 0);
            if (broad)
                broad->FUN_00483710();
            Array62* array = GetCollectedBodyPairs(&collector);
            if (!array->hkArrayBase_hkpEntity_isEmpty().FUN_005609f0())
            {
                int count = array->FUN_00726070();
                for (int i = 0; i < count; i++)
                {
                    void* body = array->GetElementPointer16(i)->bodyC;
                    if (body)
                    {
                        TESObjectREFR* ref = TESHavokUtilities_FindCollidableRef(body);
                        if (ref)
                        {
                            bool flag = ref->IsActor() && hkpGetRigidBody(body);
                            bool actor = ref->HasHealth(false) || ref->GetHasKnockedState();
                            if (!flag || actor)
                            {
                                bool found = registry.TriggerEntry_RefList_Add(ref);
                                if (found)
                                {
                                    ExtraDataList* extra = _ref_0084e3a0()->BSFile_GetDevice();
                                    world |= Script_SetActionFlag(ref, extra, 0x10000000);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    else if (kind->Kind() == 0)
    {
        CollisionObject62* shape = kind;
        Array62* array = shape->hkpMotion_getLinearVelocity();
        if (!array->hkArrayBase_hkpEntity_isEmpty().FUN_005609f0())
        {
            int count = array->FUN_00726070();
            for (int i = 0; i < count; i++)
            {
                void* body = array->NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(i)->bodyA;
                if (body)
                {
                    TESObjectREFR* ref = TESHavokUtilities_FindCollidableRef(body);
                    if (ref)
                    {
                        bool flag = ref->IsActor() && hkpGetRigidBody(body);
                        bool actor = ref->HasHealth(false) || ref->GetHasKnockedState();
                        if (!flag || actor)
                        {
                            bool found = registry.TriggerEntry_RefList_Add(ref);
                            if (found)
                            {
                                ExtraDataList* extra = _ref_0084e3a0()->BSFile_GetDevice();
                                world |= Script_SetActionFlag(ref, extra, 0x10000000);
                            }
                        }
                    }
                }
            }
        }
    }
    registry.TriggerEntry_RefList_UpdateExitList();
    CollisionState* object = registry.TriggerEntry_RefList_GetNewEvent();
    if (object)
    {
        unsigned int ref;
        if (object->state == 1)
            ref = 0x20000000;
        else
            ref = 0x40000000;
        unsigned int id = object->key;
        TESObjectREFR* flags = (TESObjectREFR*)TESForm_GetFormByNumericID(id);
        delete object;
        if (flags)
        {
            ExtraDataList* extra = _ref_0084e3a0()->BSFile_GetDevice();
            world |= Script_SetActionFlag(flags, extra, ref);
            static_cast<TrapReferenceNotification*>(_ref_0084e3a0())->TESObjectREFR_SetActionRef(flags);
        }
    }
    return world;
}

TESObjectREFR* __cdecl TESHavokUtilities_FindCollidableRef(void* apCol);
struct EventContext
{
    void* hkpCollidable_getCollisionFilterInfo();
};
struct InputBody
{
    EventContext* TESDataHandler_GetWorldSpaceList();
};
struct EventCode
{
    int value;
    void FUN_008c71b0(void* rawCode);
    int CFilter_GetLayer();
};
struct TrapEventHandler
{
    void BGSZoneTargetListener_RemoveZone(TESObjectREFR* apZone);
    void BGSZoneTargetListener_RemoveTarget(TESObjectREFR* apTarget);
};
struct TESTrapListener_View6 // src: XBOX_RETAIL_PDB 0x82436820 (old: FUN_0062da00_Class)
{
    void entityRemovedCallback(InputBody* apEntity);
};
// Resolves the event code from the input body and, for codes 14, 16 or 30, dispatches the referenced object to the trap handler.
// @fnv 0x0062da00
// src: XBOX_RETAIL_PDB 0x82436820
// pdb: TESTrapListener::entityRemovedCallback | TESTrapListener.obj | retail, vtable slot, high
// pdb params: apEntity
// pdb locals: ifilt, elayer, pcol, pref
void TESTrapListener_View6::entityRemovedCallback(InputBody* apEntity)
{
    EventContext* resolvedBody = apEntity->TESDataHandler_GetWorldSpaceList();
    EventCode notification;
    notification.FUN_008c71b0(resolvedBody->hkpCollidable_getCollisionFilterInfo());
    int category = notification.CFilter_GetLayer();
    if (category == 14 || category == 16 || category == 30)
    {
        TESObjectREFR* reference = TESHavokUtilities_FindCollidableRef(resolvedBody);
        if (reference != 0)
        {
            if (category == 14 || category == 16)
            {
                reinterpret_cast<TrapEventHandler*>(reinterpret_cast<char*>(this) - 8)->BGSZoneTargetListener_RemoveZone(reference);
            }
            else
            {
                reinterpret_cast<TrapEventHandler*>(reinterpret_cast<char*>(this) - 8)->BGSZoneTargetListener_RemoveTarget(reference);
            }
        }
    }
}

struct LocalClass
{
    int hkpCollidable_getCollisionFilterInfo();
};

struct ArgClass
{
    LocalClass* TESDataHandler_GetWorldSpaceList();
};

struct CFilter_View8 // src: XBOX_DEBUG_PDB 0x824fb8a0 (old: FUN_0043b4d0_shell)
{
    int CFilter_GetLayer();
};

struct GlobalObject_008c71b0 : CFilter_View8
{
    int unk00;
    GlobalObject_008c71b0(int);
};

struct TriggerEntry_View4 : TrapEventList // src: XBOX_DEBUG_PDB 0x8281f250 (old: FUN_0062d9b0_Class)
{
    ~TriggerEntry_View4();
};

struct ListHead : TrapEventList
{
    TriggerEntry_View4* TriggerEntry_GetTriggerEntry(int);
};

struct TargetClass
{
    int unk00;
    ListHead* unk04;

    void TESTrapListener_phantomRemovedCallback(ArgClass* apPhantom);
};

// Gets a value from arg, and if unk04 is set and that value is 12, 22 or 24, finds and removes the matching entry from the unk04 list.
// @fnv 0x0062da90
// src: XBOX_RETAIL_PDB 0x82437040
// pdb: TESTrapListener::phantomRemovedCallback | TESTrapListener.obj | retail, vtable slot, high
// pdb params: apPhantom
// pdb locals: pcol, iflt, elayer, ptrigger
void TargetClass::TESTrapListener_phantomRemovedCallback(ArgClass* apPhantom)
{
    LocalClass* v8 = apPhantom->TESDataHandler_GetWorldSpaceList();
    GlobalObject_008c71b0 v4(v8->hkpCollidable_getCollisionFilterInfo());

    if (unk04)
    {
        int vc = v4.CFilter_GetLayer();
        if (vc == 12 || vc == 22 || vc == 24)
        {
            TriggerEntry_View4* v10 = unk04->TriggerEntry_GetTriggerEntry((int)v8);
            if (v10)
            {
                unk04 = (ListHead*)v10->bhkTTNode_RemoveFromList(unk04);
                delete v10;
            }
        }
    }
}

// @fnv 0x0062d4b0
// pdb: hkpAllCdBodyPairCollector::~hkpAllCdBodyPairCollector | TESTrapListener.obj | retail, upstream name already matches, high
hkpAllCdBodyPairCollector::~hkpAllCdBodyPairCollector()
{}

struct CollisionBody;
struct CollisionArgument
{
    CollisionBody* TESDataHandler_GetWorldSpaceList();
};
struct CollisionBody
{
    unsigned int hkpCollidable_getCollisionFilterInfo();
};
struct FilterWord
{
    unsigned int filter;
    FilterWord(unsigned int);
    int CFilter_GetLayer();
};
struct ListenerNode
{
    unsigned int unk00;
    ListenerNode* next;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    ListenerNode(TESObjectREFR*, CollisionBody*);
    void FUN_006ecd40(ListenerNode*);
};
struct TrapListener
{
    unsigned int unk00;
    ListenerNode* head;
    void AddListener(CollisionArgument*);
};
// Adds a new ListenerNode to the head of the list when the collision body's filter layer is 12, 22, or 24 and a reference is found.
// @fnv 0x0062db60
// pdb: TESTrapListener::phantomAddedCallback | TESTrapListener.obj | retail, vtable slot, high
// pdb params: apPhantom
// pdb locals: elayer, pcol, iflt, pref, pentry
void TrapListener::AddListener(CollisionArgument* apPhantom)
{
    CollisionBody* body = apPhantom->TESDataHandler_GetWorldSpaceList();
    FilterWord filter(body->hkpCollidable_getCollisionFilterInfo());
    int layer = filter.CFilter_GetLayer();
    if (layer == 12 || layer == 22 || layer == 24)
    {
        TESObjectREFR* reference = TESHavokUtilities_FindCollidableRef(body);
        if (reference)
        {
            ListenerNode* node = new ListenerNode(reference, body);
            node->FUN_006ecd40(head);
            head = node;
        }
    }
}

struct TrapEventList;

struct Item62DE
{
    virtual void vfn_00();
    virtual void vfn_04();
    Item62DE* ZoneEntry_QNextEntry();
};

struct TriggerEntry // src: XBOX_RETAIL_PDB 0x824373c8 (old: Child62DE)
{
    bool TriggerEntry_Update(float f);
    TriggerEntry* TriggerEntry_QNextEntry();
};

struct Owner62DE
{
    Item62DE* m_items;
};

struct Updater62DE
{
    int unk00[6];
    TriggerEntry* m_children;

    void TESTrapListener_Update(float afDelta);
};

// Iterates m_children calling TriggerEntry_Update, then iterates the owner's m_items list calling vfn_04 on each.
// @fnv 0x0062de20
// src: COMMUNITY 0x0062de20
// pdb: TESTrapListener::Update | TESTrapListener.obj | retail, upstream name already matches, high
// pdb params: afDelta
// pdb locals: ptriggers, ptrap
void Updater62DE::TESTrapListener_Update(float afDelta)
{
    {
        TriggerEntry* child = m_children;
        while (child)
        {
            child->TriggerEntry_Update(afDelta);
            child = child->TriggerEntry_QNextEntry();
        }
    }
    Item62DE* item = ((Owner62DE*)((char*)this - 4))->m_items;
    while (item)
    {
        item->vfn_04();
        item = item->ZoneEntry_QNextEntry();
    }
}

struct bhkEntityListener_View4 // src: XBOX_DEBUG_PDB 0x826d5960 (old: EmptyBase_b4781)
{
    ~bhkEntityListener_View4();
};

struct hkpPhantomListener_View4 // src: XBOX_DEBUG_PDB 0x8281efd0 (old: SubObj_b4781)
{
    ~hkpPhantomListener_View4();
};

struct bhkTrapListener_View3 : bhkEntityListener_View4 // src: XBOX_DEBUG_PDB 0x8281efe8 (old: FUN_0062d760_cls)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    hkpPhantomListener_View4 m_14;
    ~bhkTrapListener_View3();
};

// The destructor body is empty.
// @fnv 0x0062d760
// src: XBOX_DEBUG_PDB 0x8281efe8
// pdb: TESTrapListener::TESTrapListener | TESTrapListener.obj | retail, object-file run extension, low
// pdb note: debug build links it to bhkTrapListener::~bhkTrapListener
bhkTrapListener_View3::~bhkTrapListener_View3()
{}

struct EventCaller_62c5a0
{
    virtual void Invoke(void* context);
    int unk04;
    int unk08;
    int unk0c;
};

struct EventLink_62c5a0
{
    EventLink_62c5a0* FUN_00726070();
};

struct EventNode_62c5a0 : EventCaller_62c5a0, EventLink_62c5a0
{
};

struct TrapEntry_View // src: XBOX_RETAIL_PDB 0x824366f0 (old: EventCollection_62c5a0)
{
    EventNode_62c5a0* FUN_00825c00();
    void TrapEntry_Run();
};

// Iterates through the linked list of event nodes and invokes each one with the collection as context.
// @fnv 0x0062c5a0
// src: XBOX_PDB 0x0062c5a0
// pdb: TrapEntry::Run | TESTrapListener.obj | retail, upstream name already matches, high
// pdb locals: pentry
void TrapEntry_View::TrapEntry_Run()
{
    EventNode_62c5a0* node = FUN_00825c00();
    while (node != 0)
    {
        node->Invoke(this);
        node = static_cast<EventNode_62c5a0*>(node->FUN_00726070());
    }
}
