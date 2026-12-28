
// src/havok/physics/dynamics/collide/contactlistener/util/hkpcollisioncallbackutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/collide/contactlistener/util/hkpcollisioncallbackutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/Data.h"
#include "../../../../../../../include/hkMonitorStream.h"
#include "../../../../../../../include/hkMonitorStream.h"
#include "../../../../../../../include/hkThreadMemory.h"

struct hkBaseObject
{
    void* unk00;
    unsigned short unk04;
    unsigned short unk06;
    void* unk08;
    void* unk0c;
    int unk10;
    struct Base
    {
        void hkpEndOfStepCallbackUtil_Class();
    };
    hkBaseObject(int flags);
};
extern int hkBaseObject_vtable;
extern int hkpConstraintListener_vtable;
extern int hkpWorldDeletionListener_vtable;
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
// src: EXE 0x00d0b1e0
// pdb: hkpCollisionCallbackUtil::`scalar deleting destructor' | hkpCollisionCallbackUtil.obj | retail, vtable slot, high
hkBaseObject::hkBaseObject(int flags)
{
    ((Base*)((char*)this + 0x14))->hkpEndOfStepCallbackUtil_Class();
    unk0c = &hkpWorldDeletionListener_vtable;
    unk08 = &hkpConstraintListener_vtable;
    unk00 = &hkBaseObject_vtable;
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

    void ClearValue_Thunk(CallbackTarget* apTarget);
};

struct hkpCollisionCallbackUtil_View
{
    int unk00;
    int unk04;
    SubEntry m_08;

    void hkpCollisionCallbackUtil_worldDeletedCallback(CallbackTarget* world);
};

// @fnv 0x00d0ae30
// src: XBOX_RETAIL_PDB 0x00d0ae30
// pdb: hkpCollisionCallbackUtil::worldDeletedCallback | hkpCollisionCallbackUtil.obj | retail, upstream name already matches, high
// pdb params: world
void hkpCollisionCallbackUtil_View::hkpCollisionCallbackUtil_worldDeletedCallback(CallbackTarget* world)
{
    m_08.ClearValue_Thunk(world);
    world->hkpWorld_removeConstraintListener(((char*)this - 0xc) != 0 ? (char*)this - 4 : 0);
    world->hkpWorld_removeWorldDeletionListener(((char*)this - 0xc) != 0 ? (char*)this : 0);
    ((OuterRefHolder*)((char*)this - 0xc))->hkReferencedObject_removeReference();
}

extern int hkpConstraintListener_vtable;
extern int hkpWorldDeletionListener_vtable;
extern int hkpCollisionCallbackUtil_vtable_010cd33c;
extern int hkpCollisionCallbackUtil_vtable_010cd31c;
extern int hkpCollisionCallbackUtil_vtable;

struct Initialize_sub
{
    void ConstructEndOfStepCallbackUtil();
};

struct Initialize_Class
{
    void* unk00;
    unsigned short unk04;
    unsigned short unk06;
    void* unk08;
    void* unk0c;
    int unk10;
    Initialize_sub unk14;
    Initialize_Class* Initialize();
};

// Sets the object's fields to point at the given globals, sets unk06 and unk10 to 1, calls ConstructEndOfStepCallbackUtil on unk14, and returns this.
// @fnv 0x00d0b180
// pdb: hkpCollisionCallbackUtil::hkpCollisionCallbackUtil | hkpCollisionCallbackUtil.obj | retail, object-file run extension, low
Initialize_Class* Initialize_Class::Initialize()
{
    *(volatile unsigned short*)&unk06 = 1;
    *(void* volatile*)&unk08 = &hkpConstraintListener_vtable;
    *(void* volatile*)&unk0c = &hkpWorldDeletionListener_vtable;
    Initialize_sub* sub = &unk14;
    unk00 = &hkpCollisionCallbackUtil_vtable_010cd33c;
    unk08 = &hkpCollisionCallbackUtil_vtable_010cd31c;
    unk0c = &hkpCollisionCallbackUtil_vtable;
    unk10 = 1;
    sub->ConstructEndOfStepCallbackUtil();
    return this;
}

#include <windows.h>
extern "C" void _ReadWriteBarrier(void);

extern DWORD g_pMonitorStream_0126835c;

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

// Records a profiler tick, then if pObj->v20() is 11 calls DispatchCollisionEvents once and fireContactConstraintAddedCallback twice with a Data record, and records an end tick.
// @fnv 0x00d0ae80
// src: XBOX_RETAIL_PDB 0x00d0ae80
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
        hkMonitorStream* pBuf = (hkMonitorStream*)pfnTls(g_pMonitorStream_0126835c);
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
        hkMonitorStream* pBuf = (hkMonitorStream*)pfnTls(g_pMonitorStream_0126835c);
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

static inline void constraintRemovedCallback_Timer(const char* name)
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

struct hkpCollisionCallbackUtil_Shape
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

struct hkpCollisionCallbackUtil_Entity
{
    int unk0;
    int unk4;
    void* unk8;
};

struct hkpCollisionCallbackUtil_Input
{
    int unk0;
    int unk4;
    int unk8;
    hkpCollisionCallbackUtil_Shape* unkC;
    int unk10;
    hkpCollisionCallbackUtil_Entity* unk14;
    hkpCollisionCallbackUtil_Entity* unk18;
};

void hkpWorldCallbackUtil_fireContactConstraintRemovedCallback(void*, Data*);
void hkpEntityCallbackUtil_fireContactConstraintRemovedCallback(hkpCollisionCallbackUtil_Entity*, Data*);

// Between two profiler timers, if the shape's type is 11, builds an event and calls fireContactConstraintRemovedCallback with a->unk8, then fireContactConstraintRemovedCallback for each entity.
// @fnv 0x00d0af60
// src: XBOX_RETAIL_PDB 0x00d0af60
// pdb: hkpCollisionCallbackUtil::constraintRemovedCallback | hkpCollisionCallbackUtil.obj | retail, string-set bridge, high
// pdb params: constraint
// pdb locals: event
void __stdcall hkpCollisionCallbackUtil_constraintRemovedCallback(hkpCollisionCallbackUtil_Input* constraint)
{
    constraintRemovedCallback_Timer("TtCollLfUtil");
    hkpCollisionCallbackUtil_Shape* shape = constraint->unkC;
    if (shape->getType() == 11)
    {
        unsigned int eventStorage[sizeof(Data) / sizeof(unsigned int)];
        Data& ev = *(Data*)eventStorage;
        void* obj = shape->hkpSimpleContactConstraintData_getSimpleConstraintContactMgr();
        hkpCollisionCallbackUtil_Entity* a = constraint->unk14;
        hkpCollisionCallbackUtil_Entity* b = constraint->unk18;
        *(void**)&ev.uiSubCategoryID = obj;
        ev.eReqSkill = (ActorValue::Index)2;
        *(hkpCollisionCallbackUtil_Entity**)&ev.iReqSkillLevel = a;
        *(hkpCollisionCallbackUtil_Entity**)&ev.uiCategoryID = b;
        hkpWorldCallbackUtil_fireContactConstraintRemovedCallback(a->unk8, &ev);
        ev.eReqSkill = (ActorValue::Index)0;
        hkpEntityCallbackUtil_fireContactConstraintRemovedCallback(a, &ev);
        ev.eReqSkill = (ActorValue::Index)1;
        hkpEntityCallbackUtil_fireContactConstraintRemovedCallback(b, &ev);
    }
    constraintRemovedCallback_Timer("Et");
}

// sub ecx,8; jmp target: MSVC adjustor thunk for the SecondaryBase slot of a
// class deriving from two bases; PrimaryBase is 8 bytes (vptr + one int).
struct AdjPrimaryBase
{
    virtual void hkpConstraintListener_ScalarDeletingDestructor();
    int unk04;
};

struct AdjSecondaryBase
{
    virtual void hkpConstraintListener_ScalarDeletingDestructor();
};

struct AdjDerived : AdjPrimaryBase, AdjSecondaryBase
{
    AdjDerived();
// @fnv 0x00d0b1c0
// src: EXE 0x00d0b1c0
    virtual void hkpConstraintListener_ScalarDeletingDestructor();
};

AdjDerived::AdjDerived()
{}

// sub ecx,0xc; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0xc).
struct PrimaryBase
{
    virtual void hkpWorldDeletionListener_ScalarDeletingDestructor();
    int unk04;
    int unk08;
};

struct SecondaryBase
{
    virtual void hkpWorldDeletionListener_ScalarDeletingDestructor();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d0b1d0
// src: EXE 0x00d0b1d0
    virtual void hkpWorldDeletionListener_ScalarDeletingDestructor();
};

Derived::Derived()
{}

struct hkMemory
{
    virtual void unk00();
    virtual void* allocateChunk(int size);
};

namespace fnv_addCollisionCallbackUtil {
struct SubObj
{
    void __thiscall PassObjectToTarget(void* obj);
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
// src: XBOX_RETAIL_PDB 0x00d0b040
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
    util->field_14.PassObjectToTarget(world);
}
}  // namespace fnv_addCollisionCallbackUtil
