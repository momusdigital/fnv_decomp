
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/collide/contactlistener/util/hkpcollisioncallbackutil.cpp

#include "../../../../../../../include/Data.h"
#include "../../../../../../../include/hkMonitorStream.h"
#include "../../../../../../../include/hkMonitorStream.h"
#include "../../../../../../../include/hkThreadMemory.h"

struct hkpCollisionCallbackUtil_View3 // src: XBOX_RETAIL_PDB 0x829eab68 (old: FUN_00d0b1e0)
{
    void* unk00;
    unsigned short unk04;
    unsigned short unk06;
    void* unk08;
    void* unk0c;
    int unk10;
    struct Base
    {
        void hkpEndOfStepCallbackUtil_Destructor();
    };
    hkpCollisionCallbackUtil_View3(int flags);
};
extern int hkBaseObject_vftable; // src: EXE 0x0102e388 (old: DAT_0102e388)
extern int hkpConstraintListener_vftable; // src: EXE 0x010cb1e4 (old: DAT_010cb1e4)
extern int hkpWorldDeletionListener_vftable; // src: EXE 0x010cb1c4 (old: DAT_010cb1c4)
extern "C" void* __cdecl hkMemoryRouter_getInstance();
struct CallbackInterface
{
    virtual void f0();
    virtual void f1();
    virtual void callback(void*, unsigned short);
};
struct Manager
{
    int unk00[4];
    CallbackInterface* interface10;
};
// Initializes the object's base subobject and pointers, then if flags bit 0 is set calls callback on the manager's interface with this and unk04.
// @fnv 0x00d0b1e0
// src: XBOX_RETAIL_PDB 0x829eab68
// pdb: hkpCollisionCallbackUtil::`scalar deleting destructor' | hkpCollisionCallbackUtil.obj | retail, vtable slot, high
hkpCollisionCallbackUtil_View3::hkpCollisionCallbackUtil_View3(int flags)
{
    ((Base*)((char*)this + 0x14))->hkpEndOfStepCallbackUtil_Destructor();
    unk0c = &hkpWorldDeletionListener_vftable;
    unk08 = &hkpConstraintListener_vftable;
    unk00 = &hkBaseObject_vftable;
    if (flags & 1)
    {
        Manager* manager = (Manager*)hkMemoryRouter_getInstance();
        manager->interface10->callback(this, unk04);
    }
}

struct CallbackTarget
{
    void hkpWorld_removeConstraintListener(void* worldListener);
    void hkpWorld_removeWorldDeletionListener(void* worldListener);
};

struct OuterRefHolder
{
    int unk00;
    int unk04;
    int unk08;

    void hkReferencedObject_removeReference();
};

struct SubEntry
{
    int unk00;

    void hkpEndOfStepCallbackUtil_removeFromWorld(CallbackTarget* apTarget);
};

struct hkpCollisionCallbackUtil_View // src: XBOX_RETAIL_PDB 0x829ea668 (old: FUN_00d0ae30_cls)
{
    int unk00;
    int unk04;
    SubEntry m_08;

    void hkpCollisionCallbackUtil_worldDeletedCallback(CallbackTarget* world);
};

// @fnv 0x00d0ae30
// src: HAVOK_LIB 0x00d0ae30
// pdb: hkpCollisionCallbackUtil::worldDeletedCallback | hkpCollisionCallbackUtil.obj | retail, upstream name already matches, high
// pdb params: world
void hkpCollisionCallbackUtil_View::hkpCollisionCallbackUtil_worldDeletedCallback(CallbackTarget* world)
{
    m_08.hkpEndOfStepCallbackUtil_removeFromWorld(world);
    world->hkpWorld_removeConstraintListener(((char*)this - 0xc) != 0 ? (char*)this - 4 : 0);
    world->hkpWorld_removeWorldDeletionListener(((char*)this - 0xc) != 0 ? (char*)this : 0);
    ((OuterRefHolder*)((char*)this - 0xc))->hkReferencedObject_removeReference();
}

extern int hkpConstraintListener_vftable; // src: EXE 0x010cb1e4 (old: DAT_010cb1e4)
extern int hkpWorldDeletionListener_vftable; // src: EXE 0x010cb1c4 (old: DAT_010cb1c4)
extern int hkpCollisionCallbackUtil_vftable; // src: EXE 0x010cd33c (old: DAT_010cd33c)
extern int hkpCollisionCallbackUtil_vftable_8; // src: EXE 0x010cd31c (old: DAT_010cd31c)
extern int hkpCollisionCallbackUtil_vftable_c; // src: EXE 0x010cd30c (old: DAT_010cd30c)

struct hkpEndOfStepCallbackUtil_View3 // src: XBOX_RETAIL_PDB 0x82a91bf8 (old: FUN_00d0b180_sub)
{
    void hkpEndOfStepCallbackUtil_Constructor();
};

struct hkpCollisionCallbackUtil_View2 // src: XBOX_RETAIL_PDB 0x829eaad8 (old: FUN_00d0b180_cls)
{
    void* unk00;
    unsigned short unk04;
    unsigned short unk06;
    void* unk08;
    void* unk0c;
    int unk10;
    hkpEndOfStepCallbackUtil_View3 unk14;
    hkpCollisionCallbackUtil_View2* Initialize();
};

// Sets the object's fields to point at the given globals, sets unk06 and unk10 to 1, calls hkpEndOfStepCallbackUtil_Constructor on unk14, and returns this.
// @fnv 0x00d0b180
// pdb: hkpCollisionCallbackUtil::hkpCollisionCallbackUtil | hkpCollisionCallbackUtil.obj | retail, object-file run extension, low
hkpCollisionCallbackUtil_View2* hkpCollisionCallbackUtil_View2::Initialize()
{
    *(unsigned short*)&unk06 = 1;
    *(void* volatile*)&unk08 = &hkpConstraintListener_vftable;
    *(void* volatile*)&unk0c = &hkpWorldDeletionListener_vftable;
    hkpEndOfStepCallbackUtil_View3* sub = &unk14;
    unk00 = &hkpCollisionCallbackUtil_vftable;
    unk08 = &hkpCollisionCallbackUtil_vftable_8;
    unk0c = &hkpCollisionCallbackUtil_vftable_c;
    unk10 = 1;
    sub->hkpEndOfStepCallbackUtil_Constructor();
    return this;
}

#include <windows.h>
extern "C" void _ReadWriteBarrier(void);

extern DWORD DAT_0126835c;

unsigned __int64 __cdecl __rdtsc(void);

typedef LPVOID(WINAPI* PFN_TlsGetValue)(DWORD dwTlsIndex);

struct Collider
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual int v20();
    void* unk04;
    void* unk08;
    void* GetBase();
};

struct Node
{
    void* unk00;
    void* unk04;
    void* unk08;
};

struct Params
{
    void* unk00;
    void* unk04;
    void* unk08;
    Collider* unk0c;
    void* unk10;
    Node* unk14;
    void* unk18;
};

extern "C" void __cdecl hkpWorldCallbackUtil_fireContactConstraintAddedCallback(void* obj, Data* event);
extern "C" void __cdecl hkpEntityCallbackUtil_fireContactConstraintAddedCallback(void* entity, Data* event);

// Records a profiler tick, then if pObj->v20() is 11 calls DispatchCollisionEvents once and FUN_00cfffb0 twice with a Data record, and records an end tick.
// @fnv 0x00d0ae80
// src: XBOX_PDB 0x00d0ae80
// pdb: hkpCollisionCallbackUtil::constraintAddedCallback | hkpCollisionCallbackUtil.obj | retail, string-set bridge, high
// pdb params: constraint
// pdb locals: event
void __stdcall hkpCollisionCallbackUtil_constraintAddedCallback(Params* constraint)
{
    PFN_TlsGetValue pfnTls = TlsGetValue;
    // Collision records use uninitialized storage; Data's unrelated lifecycle is not invoked.
    unsigned int dataStorage[sizeof(Data) / sizeof(unsigned int)];
    Data& data = *(Data*)dataStorage;
    volatile DWORD tickEnter;
    {
        hkMonitorStream* pBuf = (hkMonitorStream*)pfnTls(DAT_0126835c);
        if (pBuf->m_end.m_storage < pBuf->m_capacityMinus16.m_storage)
        {
            hkMonitorStream::TimerCommand* pRec = reinterpret_cast<hkMonitorStream::TimerCommand*>(pBuf->m_end.m_storage);
            pRec->m_commandAndMonitor = "TtCollLtUtil";
            _ReadWriteBarrier();
            tickEnter = (DWORD)__rdtsc();
            pRec->m_time0 = tickEnter;
            pBuf->m_end.m_storage = reinterpret_cast<char*>(pRec + 1);
        }
    }

    Collider* pCollider = constraint->unk0c;
    if (pCollider->v20() == 11)
    {
        *(void**)&data.uiSubCategoryID = pCollider->GetBase();
        Node* a = constraint->unk14;
        void* b = constraint->unk18;
        data.eReqSkill = (ActorValue::Index)2;
        *(Node**)&data.iReqSkillLevel = a;
        *(void**)&data.uiCategoryID = b;
        hkpWorldCallbackUtil_fireContactConstraintAddedCallback(a->unk08, &data);
        data.eReqSkill = (ActorValue::Index)0;
        hkpEntityCallbackUtil_fireContactConstraintAddedCallback(a, &data);
        data.eReqSkill = (ActorValue::Index)1;
        hkpEntityCallbackUtil_fireContactConstraintAddedCallback(b, &data);
    }

    volatile DWORD tickExit;
    {
        hkMonitorStream* pBuf = (hkMonitorStream*)pfnTls(DAT_0126835c);
        if (pBuf->m_end.m_storage < pBuf->m_capacityMinus16.m_storage)
        {
            hkMonitorStream::TimerCommand* pRec = reinterpret_cast<hkMonitorStream::TimerCommand*>(pBuf->m_end.m_storage);
            pRec->m_commandAndMonitor = "Et";
            _ReadWriteBarrier();
            tickExit = (DWORD)__rdtsc();
            pRec->m_time0 = tickExit;
            pBuf->m_end.m_storage = reinterpret_cast<char*>(pRec + 1);
        }
    }
}

extern DWORD hkMonitorStreamTls;

static inline void S_00d0af60_Timer(const char* name)
{
    hkMonitorStream* s = (hkMonitorStream*)TlsGetValue(hkMonitorStreamTls);
    if (s->m_end.m_storage < s->m_capacityMinus16.m_storage)
    {
        hkMonitorStream::TimerCommand* h = (hkMonitorStream::TimerCommand*)s->m_end.m_storage;
        h->m_commandAndMonitor = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        h->m_time0 = t;
        s->m_end.m_storage = reinterpret_cast<char*>(h + 1);
    }
}

struct hkpSimpleContactConstraintData_View8 // src: XBOX_RETAIL_PDB 0x82a83938 (confidence: medium) (old: S_00d0af60_Shape)
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual int getType();
    void* hkpSimpleContactConstraintData_getSimpleConstraintContactMgr();
};

struct S_00d0af60_Entity
{
    int unk0;
    int unk4;
    void* unk8;
};

struct S_00d0af60_Input
{
    int unk0;
    int unk4;
    int unk8;
    hkpSimpleContactConstraintData_View8* unkC;
    int unk10;
    S_00d0af60_Entity* unk14;
    S_00d0af60_Entity* unk18;
};

void hkpWorldCallbackUtil_fireContactConstraintRemovedCallback(void*, Data*);
void hkpEntityCallbackUtil_fireContactConstraintRemovedCallback(S_00d0af60_Entity*, Data*);

// Between two profiler timers, if the shape's type is 11, builds an event and calls FUN_00d00de0 with a->unk8, then FUN_00d00060 for each entity.
// @fnv 0x00d0af60
// src: XBOX_PDB 0x00d0af60
// pdb: hkpCollisionCallbackUtil::constraintRemovedCallback | hkpCollisionCallbackUtil.obj | retail, string-set bridge, high
// pdb params: constraint
// pdb locals: event
void __stdcall hkpCollisionCallbackUtil_constraintRemovedCallback(S_00d0af60_Input* constraint)
{
    S_00d0af60_Timer("TtCollLfUtil");
    hkpSimpleContactConstraintData_View8* shape = constraint->unkC;
    if (shape->getType() == 11)
    {
        unsigned int eventStorage[sizeof(Data) / sizeof(unsigned int)];
        Data& ev = *(Data*)eventStorage;
        void* obj = shape->hkpSimpleContactConstraintData_getSimpleConstraintContactMgr();
        S_00d0af60_Entity* a = constraint->unk14;
        S_00d0af60_Entity* b = constraint->unk18;
        *(void**)&ev.uiSubCategoryID = obj;
        ev.eReqSkill = (ActorValue::Index)2;
        *(S_00d0af60_Entity**)&ev.iReqSkillLevel = a;
        *(S_00d0af60_Entity**)&ev.uiCategoryID = b;
        hkpWorldCallbackUtil_fireContactConstraintRemovedCallback(a->unk8, &ev);
        ev.eReqSkill = (ActorValue::Index)0;
        hkpEntityCallbackUtil_fireContactConstraintRemovedCallback(a, &ev);
        ev.eReqSkill = (ActorValue::Index)1;
        hkpEntityCallbackUtil_fireContactConstraintRemovedCallback(b, &ev);
    }
    S_00d0af60_Timer("Et");
}

// sub ecx,8; jmp target: MSVC adjustor thunk for the SecondaryBase slot of a
// class deriving from two bases; PrimaryBase is 8 bytes (vptr + one int).
struct AdjPrimaryBase
{
    virtual void AdjustThisAndForward_00d0b1c0();
    int unk04;
};

struct AdjSecondaryBase
{
    virtual void AdjustThisAndForward_00d0b1c0();
};

struct AdjDerived : AdjPrimaryBase, AdjSecondaryBase
{
    AdjDerived();
// @fnv 0x00d0b1c0
// src: GUESS 0x00d0b1c0 (confidence: low)
    virtual void AdjustThisAndForward_00d0b1c0();
};

AdjDerived::AdjDerived()
{}

// sub ecx,0xc; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0xc).
struct PrimaryBase
{
    virtual void FUN_00d0b1d0();
    int unk04;
    int unk08;
};

struct SecondaryBase
{
    virtual void FUN_00d0b1d0();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d0b1d0
    virtual void FUN_00d0b1d0();
};

Derived::Derived()
{}

struct hkMemory
{
    virtual void unk00();
    virtual void* allocateChunk(int size);
};

namespace fnv_00d0b040 {
struct SubObj
{
    void __thiscall hkpEndOfStepCallbackUtil_addToWorld(void* obj);
};

struct hkpCollisionCallbackUtil
{
    char pad00[4];
    unsigned short m_usMemSizeAndFlags;
    char pad06[2];
    void* field_08;
    void* field_0C;
    int m_sReferenceCount;
    SubObj field_14;

    hkpCollisionCallbackUtil* __thiscall Initialize();
};

struct TargetClass
{
    char pad00[0x1c0];
    hkpCollisionCallbackUtil* m_pCallbackData;

    void __thiscall hkpWorld_addWorldDeletionListener(void* worldListener);
    void __thiscall hkpWorld_addConstraintListener(void* worldListener);
};

// Increments the reference count of m_pCallbackData if present, otherwise allocates a 0x4c chunk, initializes it, and wires it into the object.
// @fnv 0x00d0b040
// src: HAVOK_LIB 0x00d0b040
// pdb: hkpCollisionCallbackUtil::addCollisionCallbackUtil | hkpCollisionCallbackUtil.obj | retail, upstream name already matches, high
// pdb params: world
// pdb locals: assertBuf, ostr
void __cdecl hkpCollisionCallbackUtil_addCollisionCallbackUtil(TargetClass* world)
{
    hkpCollisionCallbackUtil* util = world->m_pCallbackData;
    if (util)
    {
        util->m_sReferenceCount++;
        return;
    }

    hkThreadMemory* threadMem = hkThreadMemory::GetMonitorStream();
    hkpCollisionCallbackUtil* mem = (hkpCollisionCallbackUtil*)threadMem->m_pMemoryAllocator->allocateChunk(0x4c);
    mem->m_usMemSizeAndFlags = 0x4c;
    util = mem->Initialize();
    world->m_pCallbackData = util;

    world->hkpWorld_addWorldDeletionListener(util ? &util->field_0C : 0);
    world->hkpWorld_addConstraintListener(util ? &util->field_08 : 0);
    util->field_14.hkpEndOfStepCallbackUtil_addToWorld(world);
}
}  // namespace fnv_00d0b040
