#include "../../../../../../../include/BSAudio.h"
#include "../../../../../../../include/hkpCollisionFilter.h"
#include "../../../../../../../include/hkpEntity.h"
#include "../../../../../../../include/hkpWorld.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkBool.h"
#include "../../../../../../../include/hkpCdBody.h"
#include "../../../../../../../include/hkpCollidable.h"
#include "../../../../../../../include/hkpCollidableCollidableFilter.h"
#include "../../../../../../../include/hkReferencedObject.h"

// src/havok/physics/dynamics/collide/filter/constraint/hkpconstraintcollisionfilter.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/collide/filter/constraint/hkpconstraintcollisionfilter.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct VtableObject
{
    virtual void v0();
    virtual void v1(int value);
    virtual void v2(int value);
};
struct Owner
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
    void hkpConstraintCollisionFilter__constraintBreakingCallbackImmediate(int value, bool mode);
};
// Calls v2(value) on the VtableObject at this+0x40 when mode is true, otherwise calls v1(value).
// @fnv 0x00d87c20
// src: HAVOK_LIB 0x00d87c20
void Owner::hkpConstraintCollisionFilter__constraintBreakingCallbackImmediate(int value, bool mode)
{
    VtableObject* p = (VtableObject*)((char*)this + 0x40);
    if (mode)
        p->v2(value);
    else
        p->v1(value);
}

// pdb: class hkpPairCollisionFilter, size 0x40, bases: hkpCollisionFilter, 2 members
struct hkpPairCollisionFilter : hkpCollisionFilter
{
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int m_disabledPairs; // src: XBOX_RETAIL_PDB +0x30 (old: unk3C)
    hkpPairCollisionFilter(void*);
};
struct Secondary
{
    virtual void Operation();
    Secondary()
    {}
};
// pdb: class hkpConstraintCollisionFilter, size 0x44 (here 0x50), bases: hkpPairCollisionFilter, hkpConstraintListener, 0 members
struct hkpConstraintCollisionFilter : hkpPairCollisionFilter, Secondary
{
    hkpConstraintCollisionFilter(void*);
    virtual void AnotherOperation();
};
// Constructs the constraint filter from p and sets the filter type.
// @fnv 0x00d87c50
// src: XBOX_RETAIL_PDB 0x00d87c50
// pdb: hkpConstraintCollisionFilter::hkpConstraintCollisionFilter | hkpConstraintCollisionFilter.obj | retail, upstream name already matches, high
// pdb params: childFilter
hkpConstraintCollisionFilter::hkpConstraintCollisionFilter(void* childFilter) : hkpPairCollisionFilter(childFilter)
{
    m_type = HK_FILTER_CONSTRAINT;
}

__forceinline void hkpWorld::lockCriticalOperations()
{
    m_criticalOperationsLockCount++;
}

__forceinline void hkpWorld::unlockAndAttemptToExecutePendingOperations()
{
    m_criticalOperationsLockCount--;
    if (m_criticalOperationsLockCount == 0 && !m_blockExecutingPendingOperations.m_cBooleanValue)
    {
        if (m_pendingOperationsCount)
            ExecutePendingOperations_Class();
        if (m_pendingOperationQueueCount == 1 && m_pendingBodyOperationsCount)
            ExecutePendingOperationQueues_00c91140();
    }
}

struct hkpConstraintCollisionFilter_Typed
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual int getType();
};
struct constraintRemovedCallback_Event
{
    int unk00;
    int unk04;
    int unk08;
    hkpConstraintCollisionFilter_Typed* m_typed;
    int unk10;
    hkpEntity* m_pEntityA;
    hkpEntity* m_pEntityB;
};
// Expose the inherited collidable overload hidden by hkpCollisionFilter's other overloads.
struct CollidableFilterView : hkpCollisionFilter
{
    using hkpCollidableCollidableFilter::IsCollisionEnabled;
};

struct hkpConstraintCollisionFilter_Base
{
    virtual void v00();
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
    hkpCollisionFilter* m_pCollisionFilter;
};
struct hkpConstraintCollisionFilter_Listener
{
    virtual void ProcessCollisionEvent(constraintRemovedCallback_Event* pEvent);
};
struct hkpConstraintCollisionFilter_View : hkpConstraintCollisionFilter_Base, hkpConstraintCollisionFilter_Listener
{
    int hkpPairCollisionFilter_enableCollisionsBetween(hkpEntity* entityA, hkpEntity* entityB);
    virtual void ProcessCollisionEvent(constraintRemovedCallback_Event* constraint);
};
// Validates the event's two entities and collision filter, then locks the world, dispatches the collision pair, and unlocks it.
// @fnv 0x00d87e30
// src: XBOX_RETAIL_PDB 0x00d87e30
// pdb: hkpConstraintCollisionFilter::constraintRemovedCallback | hkpConstraintCollisionFilter.obj | retail, vtable slot, high
// pdb params: constraint
void hkpConstraintCollisionFilter_View::ProcessCollisionEvent(constraintRemovedCallback_Event* constraint)
{
    if (!constraint || constraint->m_typed->getType() == 11)
        return;
    if (!constraint->m_pEntityA->m_kCollidable.m_pCollisionShape || !constraint->m_pEntityB->m_kCollidable.m_pCollisionShape)
        return;
    hkpEntity* a = constraint->m_pEntityA;
    hkpEntity* b = constraint->m_pEntityB;
    if (hkpPairCollisionFilter_enableCollisionsBetween(a, b) > 0)
        return;
    if (m_pCollisionFilter &&
        !static_cast<CollidableFilterView*>(m_pCollisionFilter)->IsCollisionEnabled(a->m_kCollidable, b->m_kCollidable).m_cBooleanValue)
        return;
    hkpWorld* world = static_cast<hkpWorld*>(a->m_world);
    if (!world)
        return;
    world->lockCriticalOperations();
    world->reenableCollisionBetweenEntityPair(a, b);
    world->unlockAndAttemptToExecutePendingOperations();
}

// constraintAddedCallback candidate
struct Provider
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual int unk20();
};

struct A
{
    int unk00;
    int unk04;
    int unk08;
    Provider* m_prov;
    int unk10;
    hkpEntity* m_kPointB;
    hkpEntity* m_iThirdValue;
    int unk1C;
};

class Cls40
{
  public:
    int hkpPairCollisionFilter_disableCollisionsBetween(hkpEntity* entityA, hkpEntity* entityB);
};

int __cdecl CallA(void* a, void* b);
void __cdecl CallB(void* agent);

class constraintAddedCallback_Class
{
  public:
    void hkpConstraintCollisionFilter_constraintAddedCallback(A* constraint);
};

// Validates the two entities, calls CallA on their collidables, then runs CallB and processes pending world operations when the lock count drops to zero.
// @fnv 0x00d87d70
// src: XBOX_RETAIL_PDB 0x00d87d70
// pdb: hkpConstraintCollisionFilter::constraintAddedCallback | hkpConstraintCollisionFilter.obj | retail, upstream name already matches, high
// pdb params: constraint
void constraintAddedCallback_Class::hkpConstraintCollisionFilter_constraintAddedCallback(A* constraint)
{
    if (constraint == 0)
    {
        return;
    }
    if (constraint->m_prov->unk20() == 0xb)
    {
        return;
    }
    hkpEntity* b = constraint->m_kPointB;
    if (b->m_kCollidable.m_pCollisionShape == 0)
    {
        return;
    }
    if (constraint->m_iThirdValue->m_kCollidable.m_pCollisionShape == 0)
    {
        return;
    }
    if (((Cls40*)((char*)this - 0x40))->hkpPairCollisionFilter_disableCollisionsBetween(b, constraint->m_iThirdValue) != 1)
    {
        return;
    }
    hkpEntity* pC = constraint->m_iThirdValue;
    hkpEntity* pB = constraint->m_kPointB;
    void* pResult = (void*)CallA(&pB->m_kCollidable, &pC->m_kCollidable);
    if (pResult == 0)
    {
        return;
    }
    hkpWorld* d = static_cast<hkpWorld*>(b->m_world);
    if (d == 0)
    {
        return;
    }
    d->m_criticalOperationsLockCount += 1;
    CallB(pResult);
    d->m_criticalOperationsLockCount -= 1;
    if (d->m_criticalOperationsLockCount != 0)
    {
        return;
    }
    if (d->m_blockExecutingPendingOperations.m_cBooleanValue != 0)
    {
        return;
    }
    if (d->m_pendingOperationsCount != 0)
    {
        d->ExecutePendingOperations_Class();
    }
    if (d->m_pendingOperationQueueCount != 1)
    {
        return;
    }
    if (d->m_pendingBodyOperationsCount == 0)
    {
        return;
    }
    d->ExecutePendingOperationQueues_00c91140();
}

struct hkpConstraintCollisionFilter_Arg
{
    hkpWorld* unk00;
    int unk04;
};
struct constraintRepairedCallback_Flag
{
    char unk00;
    constraintRepairedCallback_Flag(char c)
    {
        unk00 = c;
    }
    constraintRepairedCallback_Flag(const constraintRepairedCallback_Flag& o)
    {
        unk00 = o.unk00;
    }
};
struct hkpConstraintCollisionFilter_Data
{
    char unk00;
    void* unk04;
    int unk08;
    char unk0c;
};
struct constraintRepairedCallback_Base
{
    void hkpConstraintCollisionFilter__constraintBreakingCallbackImmediate(int, constraintRepairedCallback_Flag);
};
// hkpWorld's pending-operation entry point is not declared in the shared header yet.
struct PendingWorldOperationReceiver
{
    void hkpWorld_queueOperation(void* operation);
};
struct constraintRepairedCallback_Class
{
    int unk00;
    void hkpConstraintCollisionFilter_constraintRepairedCallback(hkpConstraintCollisionFilter_Arg*);
};
// @fnv 0x00d87f60
// src: XBOX_RETAIL_PDB 0x00d87f60
// pdb: hkpConstraintCollisionFilter::constraintRepairedCallback | hkpConstraintCollisionFilter.obj | retail, upstream name already matches, high
// pdb params: event
// pdb locals: op
void constraintRepairedCallback_Class::hkpConstraintCollisionFilter_constraintRepairedCallback(hkpConstraintCollisionFilter_Arg* event)
{
    hkpWorld* obj = event->unk00;
    if (obj->m_criticalOperationsLockCount != 0)
    {
        hkpConstraintCollisionFilter_Data d;
        d.unk00 = 0x23;
        d.unk04 = (char*)this - 0x40;
        d.unk08 = event->unk04;
        d.unk0c = 0;
        reinterpret_cast<PendingWorldOperationReceiver*>(obj)->hkpWorld_queueOperation(&d);
    }
    else
    {
        ((constraintRepairedCallback_Base*)((char*)this - 0x40))->hkpConstraintCollisionFilter__constraintBreakingCallbackImmediate(event->unk04, constraintRepairedCallback_Flag(0));
    }
}

typedef void(__thiscall* SlotFn)(void* self, void* arg);
struct Sub_b1297
{
    int GetCount();
    void* GetItem(int index);
};
struct Thing_b1297
{
    int unk00;
    void Init();
};
struct Proxy_b1297
{
    int unk00;
    SlotFn m_04;
};
struct Sec_b1297
{
    virtual void v0();
    virtual void v1(void* item);
};
struct Elem_b1297;
struct ListE_b1297
{
    Elem_b1297** m_00;
    int m_04;
};
struct Elem_b1297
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
    Sub_b1297** m_48;
    int m_4c;
};
struct Arg_b1297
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
    ListE_b1297 m_28;
    int unk30;
    ListE_b1297 m_34;
};
struct WorldOpTask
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
    Thing_b1297 m_30;
    int unk34;
    int unk38;
    int unk3C;
    Sec_b1297 m_40;
    void hkpConstraintCollisionFilter_updateFromWorld(Arg_b1297* world);
};

// Initializes m_30, then iterates both lists in a1 and calls m_40.v1 on every item of each Sub_b1297 found in each Elem_b1297.
// @fnv 0x00d87ca0
// src: XBOX_RETAIL_PDB 0x00d87ca0
// pdb: hkpConstraintCollisionFilter::updateFromWorld | hkpConstraintCollisionFilter.obj | retail, upstream name already matches, high
// pdb params: world
void WorldOpTask::hkpConstraintCollisionFilter_updateFromWorld(Arg_b1297* world)
{
    this->m_30.Init();
    ListE_b1297* pList = &world->m_28;
    for (int pass = 0; pass < 2; ++pass)
    {
        for (int i = 0; i < pList->m_04; ++i)
        {
            Elem_b1297* pElem = pList->m_00[i];
            for (int k = 0; k < pElem->m_4c; ++k)
            {
                Sub_b1297* pSub = pElem->m_48[k];
                int iCount = pSub->GetCount();
                for (int j = 0; j < iCount; ++j)
                    this->m_40.v1(pSub->GetItem(j));
            }
        }
        pList = &world->m_34;
    }
}

// sub ecx,0x14; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x14).
struct PrimaryBase
{
    virtual void ScalarDeletingDestructor_00d87fc0();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

struct SecondaryBase
{
    virtual void ScalarDeletingDestructor_00d87fc0();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d87fc0
// src: EXE 0x00d87fc0
    virtual void ScalarDeletingDestructor_00d87fc0();
};

Derived::Derived()
{}

struct D87FD0Primary
{
    virtual void vfunc00();
    virtual void ScalarDeletingDestructor();

    int unk04;
};

struct D87FD0Secondary
{
    virtual void ScalarDeletingDestructor();
};

struct D87FD0Object : D87FD0Primary, D87FD0Secondary
{
    D87FD0Object();

// @fnv 0x00d87fd0
// src: EXE 0x00d87fd0
    virtual void ScalarDeletingDestructor();
};

D87FD0Object::D87FD0Object()
{}

struct D87FE0Primary
{
    virtual void vfunc00();
    virtual void ScalarDeletingDestructor();

    int unk04;
    int unk08;
};

struct D87FE0Secondary
{
    virtual void ScalarDeletingDestructor();
};

struct D87FE0Object : D87FE0Primary, D87FE0Secondary
{
    D87FE0Object();

// @fnv 0x00d87fe0
// src: EXE 0x00d87fe0
    virtual void ScalarDeletingDestructor();
};

D87FE0Object::D87FE0Object()
{}

namespace fnv_ScalarDeletingDestructor {
// sub ecx,0x10; jmp target  ==  MSVC adjustor thunk for the second base of a multiple-inheritance class.
struct PrimaryBase
{
    virtual void hkpRayShapeCollectionFilter_ScalarDeletingDestructor();
    int unk04;
    int unk08;
    int unk0C;
};

struct SecondaryBase
{
    virtual void hkpRayShapeCollectionFilter_ScalarDeletingDestructor();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d87ff0
// src: EXE 0x00d87ff0
    virtual void hkpRayShapeCollectionFilter_ScalarDeletingDestructor();
};

Derived::Derived()
{}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_DeleteConstraintFilterViaListenerBase {
struct Base1
{
    virtual void DeleteConstraintFilterViaListenerBase();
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
};
struct Base2
{
    virtual void DeleteConstraintFilterViaListenerBase();
};
struct Derived : Base1, Base2
{
    Derived();
// @fnv 0x00d88030
// src: GUESS 0x00d88030 (confidence: low)
    virtual void DeleteConstraintFilterViaListenerBase();
};
Derived::Derived()
{}
}  // namespace fnv_DeleteConstraintFilterViaListenerBase

struct hkpConstraintCollisionFilter_Owner;

// 0x00d87f00 reads an hkpWorld* and callback value; shared Pair instead has integer fields and reflection/serialization methods.
struct ConstraintFilterWorldCallbackContext
{
    hkpWorld* m_pHeadNode;
    unsigned int m_iSecondInteger;
};

struct hkpConstraintCollisionFilter_Event
{
    unsigned char m_kind;
    unsigned char unk01;
    unsigned short unk02;
    void* m_ptr;
    unsigned int m_val;
    unsigned char m_flag;
    unsigned char unk0D;
    unsigned char unk0E;
    unsigned char unk0F;
};

struct hkpConstraintCollisionFilter_Flag
{
    hkpConstraintCollisionFilter_Flag(unsigned char v) : m_on(v)
    {}
    hkpConstraintCollisionFilter_Flag(const hkpConstraintCollisionFilter_Flag& o) : m_on(o.m_on)
    {}
    unsigned char m_on;
    unsigned char unk01;
    unsigned char unk02;
    unsigned char unk03;
};

struct hkpConstraintCollisionFilter_Owner
{
    void hkpConstraintCollisionFilter__constraintBreakingCallbackImmediate(unsigned int aValue, hkpConstraintCollisionFilter_Flag aFlag);
};

struct constraintBreakingCallback_Class
{
    int unk00;
    void hkpConstraintCollisionFilter_constraintBreakingCallback(ConstraintFilterWorldCallbackContext* event);
};

// Dispatches a pair event to the head node when m_94 is set, otherwise forwards the second integer and a flag to the owner.
// @fnv 0x00d87f00
// src: XBOX_RETAIL_PDB 0x00d87f00
// pdb: hkpConstraintCollisionFilter::constraintBreakingCallback | hkpConstraintCollisionFilter.obj | retail, upstream name already matches, high
// pdb params: event
// pdb locals: op
void constraintBreakingCallback_Class::hkpConstraintCollisionFilter_constraintBreakingCallback(ConstraintFilterWorldCallbackContext* event)
{
    hkpWorld* obj = event->m_pHeadNode;
    if (obj->m_criticalOperationsLockCount != 0)
    {
        hkpConstraintCollisionFilter_Event ev;
        ev.m_ptr = (char*)this - 0x40;
        ev.m_kind = 0x23;
        ev.m_val = event->m_iSecondInteger;
        ev.m_flag = 1;
        reinterpret_cast<PendingWorldOperationReceiver*>(obj)->hkpWorld_queueOperation(&ev);
    }
    else
    {
        hkpConstraintCollisionFilter_Flag f(1);
        reinterpret_cast<hkpConstraintCollisionFilter_Owner*>((char*)this - 0x40)->hkpConstraintCollisionFilter__constraintBreakingCallbackImmediate(event->m_iSecondInteger, f);
    }
}

BSAudio* hkMemoryRouter_getInstance();
struct ConstraintFilterDeleteReceiver
{
    unsigned int unk00;
    unsigned short size4, unk06;
    void DestroyCollisionFilterListener_Class();
    ConstraintFilterDeleteReceiver* ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyCollisionFilterListener_Class, then if flags has bit 0 set, releases this object via the BSAudio allocator using size4 bytes, and returns this.
// @fnv 0x00d88000
// src: EXE 0x00d88000
// pdb: hkpConstraintCollisionFilter::`scalar deleting destructor' | hkpConstraintCollisionFilter.obj | retail, vtable slot, high
ConstraintFilterDeleteReceiver* ConstraintFilterDeleteReceiver::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyCollisionFilterListener_Class();
    if (flags & 1u)
    {
        BSAudio* audio = hkMemoryRouter_getInstance();
        unsigned int bytes = size4;
        reinterpret_cast<hkMemoryAllocator*>(audio->pListener)->blockFree(this, bytes);
    }
    return this;
}
