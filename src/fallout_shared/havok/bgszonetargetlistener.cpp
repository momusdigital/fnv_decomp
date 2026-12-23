
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/bgszonetargetlistener.cpp

#include "../../../include/BGSZoneTargetListener.h"

extern int BGSZoneTargetListener_vftable; // src: EXE 0x0104d9e0 (old: DAT_0104d9e0)

// The shared header has no constructor declaration; ECX carries the listener here.
// @fnv 0x0061ffb0
void* __fastcall ConstructZoneTargetListener(BGSZoneTargetListener* listener)
{
    *reinterpret_cast<void**>(listener) = &BGSZoneTargetListener_vftable;
    listener->pZones = 0;
    return listener;
}

void __cdecl _Deallocate(void* p);

// Calls FUN_00620110, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x006200e0
// pdb: BGSZoneTargetListener::`scalar deleting destructor' | BGSZoneTargetListener.obj | retail, vtable slot, high
void* __thiscall BGSZoneTargetListener::Destroy(unsigned int flags)
{
    this->~BGSZoneTargetListener();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ZoneLink
{
    int unk00;
    int unk04;
    void SetValue(int value, bool set);
    void Attach(ZoneLink* next);
};

// Sets or clears the flag bits in the embedded link, whose flags are at offset 0.
// @fnv 0x00620760
void ZoneLink::SetValue(int flags, bool set)
{
    if (set)
        unk00 |= flags;
    else
        unk00 &= ~flags;
}

void ourMemalignFree(int apPtr);
// @fnv 0x0087e9b0
// pdb: TargetEntry::operator delete | BGSZoneTargetListener.obj | debug, call graph, medium
// pdb params: ptr
void CallWithParam(int param)
{
    ourMemalignFree(param);
}

struct ZoneEntry_View8 // src: XBOX_DEBUG_PDB 0x82808778 (old: FUN_0061fc10_shell)
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void __thiscall ZoneEntry_Constructor(unsigned int apRef, unsigned int apCol);
};

extern void* TrapEntry_vftable; // src: EXE 0x0104e3e8 (old: DAT_0104e3e8)

struct TrapEntry_View2 // src: XBOX_DEBUG_PDB 0x8281f088 (old: FUN_0062d840_shell)
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* __thiscall TrapEntry_TrapEntry(unsigned int apRef, unsigned int apCol);
};

// Calls ZoneEntry_Constructor with a and b, sets the first field to point at TrapEntry_vftable, and returns this.
// @fnv 0x0062d840
// src: EXE 0x0062d840
// pdb: TrapEntry::TrapEntry | TESTrapListener.obj | debug, upstream name already matches, high
// pdb params: apRef, apCol
void* __thiscall TrapEntry_View2::TrapEntry_TrapEntry(unsigned int apRef, unsigned int apCol)
{
    ((ZoneEntry_View8*)this)->ZoneEntry_Constructor(apRef, apCol);
    m_iWordAt00 = &TrapEntry_vftable;
    return this;
}

struct Member140
{
    void __thiscall bhkTTNode_TESObjectREFR_bhkTTNode_TESObjectREFR(unsigned int a, unsigned int b);
};
extern int ZoneEntry_vftable[]; // src: EXE 0x0104d9cc (old: DAT_0104d9cc)
struct ZoneEntry_View7 // src: XBOX_DEBUG_PDB 0x82808778 (old: FUN_0061fc10)
{
    void* m0;
    char _4[16];
    int _14;
    ZoneEntry_View7(unsigned int apRef, unsigned int apCol);
};
// Calls FUN_00620720 on the member at offset 4 with a and b, then sets m0 to ZoneEntry_vftable and _14 to 0.
// @fnv 0x0061fc10
// src: XBOX_DEBUG_PDB 0x82808778
// pdb: ZoneEntry::ZoneEntry | BGSZoneTargetListener.obj | debug, call graph (shared callers), high
// pdb params: apRef, apCol
ZoneEntry_View7::ZoneEntry_View7(unsigned int apRef, unsigned int apCol)
{
    ((Member140*)((char*)this + 4))->bhkTTNode_TESObjectREFR_bhkTTNode_TESObjectREFR(apRef, apCol);
    m0 = ZoneEntry_vftable;
    _14 = 0;
}

extern int TrapTargetEntry_vftable; // src: EXE 0x0104d9d8 (old: DAT_0104d9d8)
struct TrapTargetEntry_View // src: XBOX_DEBUG_PDB 0x82808a68 (old: FUN_0061fe70_shell)
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void __thiscall TargetEntry_TargetEntry(unsigned int apRef, unsigned int apCol);
    void* __thiscall Construct(unsigned int a, unsigned int b);
};
// Calls FUN_0061fba0 with a and b, stores the address of TrapTargetEntry_vftable at this, and returns this.
// @fnv 0x0061fe70
// pdb: TrapTargetEntry::TrapTargetEntry | BGSZoneTargetListener.obj | debug, object-file run extension, low
// pdb params: apRef, apCol
void* __thiscall TrapTargetEntry_View::Construct(unsigned int a, unsigned int b)
{
    TargetEntry_TargetEntry(a, b);
    *reinterpret_cast<void**>(this) = &TrapTargetEntry_vftable;
    return this;
}

struct bhkTTNode_View2 // src: XBOX_DEBUG_PDB 0x828096b8 (old: FUN_00620720_shell)
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    bhkTTNode_View2* __thiscall bhkTTNode_TESObjectREFR_bhkTTNode_TESObjectREFR(void* a, void* b);
};

// Stores the two arguments into the object's fields and clears the other two pointers, then returns this.
// @fnv 0x00620720
// src: XBOX_PDB 0x00620720
bhkTTNode_View2* __thiscall bhkTTNode_View2::bhkTTNode_TESObjectREFR_bhkTTNode_TESObjectREFR(void* pFirst, void* pSecond)
{
    m_iThirdValue = pFirst;
    m_8 = pSecond;
    m_iWordAt00 = 0;
    m_iWordAt04 = 0;
    return this;
}

struct FUN_0061fef0_Node
{
    void* TargetEntry_QNextEntry();
};
struct FUN_0061fea0_shell
{
    char _pad[0x14];
    void* m_14;
    void ClearList();
};
// @fnv 0x0061fea0
// pdb: ZoneEntry::EmptyList | BGSZoneTargetListener.obj | debug, object-file run extension, low
// pdb locals: pa, pnext
void FUN_0061fea0_shell::ClearList()
{
    void* pNode;
    pNode = m_14;
    while (pNode != 0)
    {
        void* tmp;
        void* pNext;
        pNext = ((FUN_0061fef0_Node*)pNode)->TargetEntry_QNextEntry();
        tmp = pNode;
        CallWithParam((int)tmp);
        pNode = pNext;
    }
    m_14 = 0;
}

// Allocates and constructs a new ZoneEntry_View7 object from the two unsigned int arguments and returns it.
// @fnv 0x0061ffe0
// pdb: BGSZoneTargetListener::CreateZoneEntry | BGSZoneTargetListener.obj | retail, vtable slot, high
// pdb params: apZone, apCol
void* BGSZoneTargetListener::Create(unsigned int apZone, unsigned int apCol)
{
    return new ZoneEntry_View7(apZone, apCol);
}

struct ZoneBase
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

struct ZoneNode : ZoneBase, ZoneLink
{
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
    static void* operator new(unsigned int size);
    static void operator delete(void*);
    ZoneNode(unsigned int apRef, unsigned int apCol);
};

struct ZoneList
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    ZoneNode* head;
    ZoneNode* Find(unsigned int apTarget);
    ZoneNode* FindOrCreateNode(unsigned int apTarget, unsigned int apCol, int aiFlags);
};

// Looks up a node by key in the list, creating, initializing and prepending a new one if not found, then returns it.
// @fnv 0x0061fc70
// pdb: ZoneEntry::AddTarget | BGSZoneTargetListener.obj | retail, vtable slot, high
// pdb params: apTarget, apCol, aiFlags
// pdb locals: pa
ZoneNode* ZoneList::FindOrCreateNode(unsigned int apTarget, unsigned int apCol, int aiFlags)
{
    ZoneNode* node = head ? Find(apTarget) : 0;
    if (!node)
    {
        node = new ZoneNode(apTarget, apCol);
        node->SetValue(aiFlags, 1);
        node->Attach(head);
        head = node;
    }
    return node;
}

struct NodeBase0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct NodeBase16
{
    NodeBase16* __thiscall bhkTTNode_RemoveFromList(NodeBase16* previous);
};
struct Node : NodeBase0, NodeBase16
{
};
struct Holder
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    Node* node14;
    void __thiscall ZoneEntry_RemoveTargetEntry(Node* apTarget);
};
void CallWithParam(int value);

// @fnv 0x0061ff30
// src: COMMUNITY 0x0061ff30
// pdb: ZoneEntry::RemoveTargetEntry | BGSZoneTargetListener.obj | retail, upstream name already matches, high
// pdb params: apTarget
void Holder::ZoneEntry_RemoveTargetEntry(Node* apTarget)
{
    if (apTarget == 0)
        return;
    node14 = static_cast<Node*>(apTarget->bhkTTNode_RemoveFromList(node14));
    Node* toRelease = apTarget;
    CallWithParam((int)toRelease);
}

struct ZoneTargetNode
{
    int unk00;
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

    static void* __cdecl operator new(unsigned int size);
    static void operator delete(void*);
    ZoneTargetNode(unsigned int apRef, unsigned int apCol);
};

// Allocates and constructs a ZoneTargetNode from the two given values and returns it.
// @fnv 0x00620060
// pdb: BGSZoneTargetListener::CreateTargetEntry | BGSZoneTargetListener.obj | retail, vtable slot, high
// pdb params: apZone, apCol
void* BGSZoneTargetListener::CreateZoneTargetNode(unsigned int apZone, unsigned int apCol)
{
    return new ZoneTargetNode(apZone, apCol);
}

extern int TargetEntry_vftable; // src: EXE 0x0104d9c4 (old: DAT_0104d9c4)

struct bhkTTNode_View9 // src: XBOX_DEBUG_PDB 0x828096b8 (old: S_0061fba0_Member)
{
    void __thiscall bhkTTNode_TESObjectREFR_bhkTTNode_TESObjectREFR(unsigned int a, unsigned int b);
};

struct NiPoint3_View149 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: S_0061fba0_Sub)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void __thiscall FUN_006815c0();
    void __thiscall hkVector4_setZero4();
};

struct TargetEntry_View5 // src: XBOX_DEBUG_PDB 0x828086d8 (old: S_0061fba0_Obj)
{
    const void* vtbl;
    int unk04;
    int unk08;
    int unk0c;
    bhkTTNode_View9 m_10;
    int unk14;
    int unk18;
    int unk1c;
    NiPoint3_View149 m_20;
    NiPoint3_View149 m_30;
    int unk40;
    TargetEntry_View5* __thiscall TargetEntry_TargetEntry(unsigned int apRef, unsigned int apCol);
};

// @fnv 0x0061fba0
// src: XBOX_PDB 0x0061fba0
// pdb: TargetEntry::TargetEntry | BGSZoneTargetListener.obj | debug, upstream name already matches, high
// pdb params: apRef, apCol
TargetEntry_View5* __thiscall TargetEntry_View5::TargetEntry_TargetEntry(unsigned int apRef, unsigned int apCol)
{
    m_10.bhkTTNode_TESObjectREFR_bhkTTNode_TESObjectREFR(apRef, apCol);
    vtbl = (const void*)&TargetEntry_vftable;
    m_20.FUN_006815c0();
    m_30.FUN_006815c0();
    m_20.hkVector4_setZero4();
    m_30.hkVector4_setZero4();
    unk40 = 0x24;
    return this;
}

struct EmbeddedLink
{
    unsigned int unk00;
    EmbeddedLink* FUN_00726070();
};

struct OwnerPrefix
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
};

struct LinkedOwnerLayout : OwnerPrefix, EmbeddedLink
{
};

// Returns the embedded link call result cast to LinkedOwnerLayout*.
// @fnv 0x0061fef0
// src: XBOX_PDB 0x0061fef0
// pdb: ExtraDataList::GetInWaterZone | ExtraDataList.obj | retail, call graph, low
// pdb note: debug build links it to TargetEntry::QNextEntry
// pdb params: apZone
// pdb locals: icount, pextra
void* FUN_0061fef0_Node::TargetEntry_QNextEntry()
{
    return static_cast<LinkedOwnerLayout*>(reinterpret_cast<LinkedOwnerLayout*>(this)->FUN_00726070());
}

struct Construct : ZoneNode
{
    Construct(unsigned int key, unsigned int data);
};

struct ZoneEntry_View // src: XBOX_DEBUG_PDB 0x827105e8 (old: FUN_0057b700_class)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    ZoneNode* unk14;
    ZoneNode* __thiscall ZoneEntry_AddTrapTarget(unsigned int apTarget, unsigned int apCol, unsigned int aiFlags);
};

// Finds a ZoneNode by key in the list, or creates and attaches a new FUN_0061fe70 node with the given key, arg2, and arg3 values.
// @fnv 0x0061fd70
// src: COMMUNITY 0x0061fd70
// pdb: ZoneEntry::AddTrapTarget | BGSZoneTargetListener.obj | retail, upstream name already matches, high
// pdb params: apTarget, apCol, aiFlags
// pdb locals: pa
ZoneNode* ZoneEntry_View::ZoneEntry_AddTrapTarget(unsigned int apTarget, unsigned int apCol, unsigned int aiFlags)
{
    ZoneNode* result = (unk14 != 0) ? ((ZoneList*)this)->Find(apTarget) : 0;
    if (result == 0)
    {
        result = new Construct(apTarget, apCol);
        result->SetValue(aiFlags, 1);
        result->Attach((ZoneLink*)unk14);
        unk14 = result;
    }
    return result;
}
