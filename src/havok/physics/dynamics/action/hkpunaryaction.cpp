#include "../../../../../include/hkArray.h"

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/action/hkpunaryaction.cpp

#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkpEntity.h"
#include "../../../../../include/hkpWorld.h"
#include "../../../../../include/hkpUnaryAction.h"

// The shared world header does not yet declare the action-removal operation.
class UnaryActionWorld : public hkpWorld
{
public:
    void RemoveAction(hkpAction* action);
};

struct hkpUnaryAction_View2 // src: XBOX_RETAIL_PDB 0x82a11158 (old: FUN_00d2b1f0)
{
    char m0[8];
    hkpWorld* m1;
    void EntityRemovedCallback(int);
};

// @fnv 0x00d2b1f0
void hkpUnaryAction_View2::EntityRemovedCallback(int)
{
    if (m1)
        static_cast<UnaryActionWorld*>(m1)->RemoveAction(reinterpret_cast<hkpAction*>(this));
}

extern int hkpAction_vftable; // src: EXE 0x010cc2fc (old: DAT_010cc2fc)
extern int hkpUnaryAction_vftable; // src: EXE 0x010ce528 (old: DAT_010ce528)
extern int hkBaseObject_vftable_View; // src: EXE 0x0102e388 (old: _DAT_0102e388)

struct hkStringPtr_View7 // src: XBOX_RETAIL_PDB 0x82984678 (confidence: medium) (old: S_00d49310_Lock)
{
    ~hkStringPtr_View7();
};

struct hkpUnaryAction_View5 // src: XBOX_RETAIL_PDB 0x82a11280 (old: FUN_00d2b2b0_class)
{
    void* vptr;
    unsigned char padding[0x10];
    hkStringPtr_View7 lock;
    hkpEntity* entity;

    void hkpUnaryAction_dtor();
};

// Resets the vtable, releases the entity reference if present, then destroys the lock and resets the vtable again.
// @fnv 0x00d2b2b0
// src: XBOX_RETAIL_PDB 0x00d2b2b0
// pdb: hkpUnaryAction::~hkpUnaryAction | hkpUnaryAction.obj | retail, call graph (shared callers), high
void hkpUnaryAction_View5::hkpUnaryAction_dtor()
{
    vptr = &hkpUnaryAction_vftable;

    if (entity)
    {
        entity->removeReference();
        entity = 0;
    }

    vptr = &hkpAction_vftable;
    lock.~hkStringPtr_View7();
    vptr = &hkBaseObject_vftable_View;
}

void hkpUnaryAction_dtor();
hkMemoryRouter* _D1A0E0GetMemoryRouter();

struct Action
{
    virtual void FUN_00d4d950_2() = 0;
    unsigned short size;

    Action* hkpMotorAction_ScalarDeletingDestructor(unsigned char flags);
};

// Calls FUN_00d2b2b0, then if flags bit 0 is set frees this via the memory router's memory manager, and returns this.
// @fnv 0x00d4d950
// src: XBOX_RETAIL_PDB 0x82a10d28 (confidence: medium)
Action* Action::hkpMotorAction_ScalarDeletingDestructor(unsigned char flags)
{
    hkpUnaryAction_dtor();

    if (flags & 1)
    {
        hkMemoryRouter* router = _D1A0E0GetMemoryRouter();
        router->m_heap->blockFree(this, size);
    }

    return this;
}

class UnaryActionHelper : public hkpUnaryAction
{
  public:
    void SetEntity(hkpEntity* entity);
};

// @fnv 0x00d2b210
// pdb: hkpUnaryAction::setEntity | hkpUnaryAction.obj | retail, object-file run extension, low
// pdb params: entity
// pdb locals: assertBuf, ostr
void UnaryActionHelper::SetEntity(hkpEntity* entity)
{
    if (m_entity)
    {
        if (hkpWorld* world = m_world)
        {
            world->RemoveActionFromEntity(this, m_entity);
        }
        m_entity->removeReference();
        m_entity = 0;
    }
    m_entity = entity;
    m_entity->RetainReference();
    if (hkpWorld* world = m_world)
    {
        world->hkpWorld_attachActionToEntity(this, m_entity);
    }
}

struct hkStringPtr_View11 // src: XBOX_RETAIL_PDB 0x82984678 (confidence: medium) (old: FUN_00cb0a60_Field)
{
    unsigned int value;
    void initialize();
};
struct hkpUnaryAction_View3 // src: XBOX_RETAIL_PDB 0x82a111f8 (old: FUN_00d2b260)
{
    void* vptr;
    unsigned short memSizeAndFlags;
    short referenceCount;
    void* world;
    void* island;
    unsigned int userData;
    hkStringPtr_View11 name;
    hkpEntity* entity;
    hkpUnaryAction_View3(hkpEntity* entity, unsigned int userData);
};
// @fnv 0x00d2b260
// src: XBOX_RETAIL_PDB 0x82a111f8
// pdb: hkpUnaryAction::hkpUnaryAction | hkpUnaryAction.obj | retail, call graph (shared callers), high
// pdb params: flag
hkpUnaryAction_View3::hkpUnaryAction_View3(hkpEntity* apEntity, unsigned int auiUserData)
{
    referenceCount = 1;
    userData = auiUserData;
    vptr = &hkpAction_vftable;
    world = 0;
    island = 0;
    name.initialize();
    vptr = &hkpUnaryAction_vftable;
    entity = apEntity;
    if (apEntity)
        apEntity->RetainReference();
}

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance();

void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

template <class T> __forceinline void constructWithCopyXd2b2f0(T* p, int n, const T& t)
{
    for (int i = 0; i < n; i++)
        p[i] = t;
}

template <class T>
static __forceinline void hkArrayXd2b2f0_AddBack(hkArrayBase<T>& self, const T& t)
{
        hkMemoryRouter& router = hkMemoryRouter_getInstance();
        if (self.m_iElementCount == self.getCapacity())
            ResizeAudioStream(router.m_heap, (&self), sizeof(T));
        constructWithCopyXd2b2f0(self.m_data + self.m_iElementCount, 1, t);
        self.m_iElementCount++;
    }

class hkpUnaryAction_View7 // src: XBOX_RETAIL_PDB 0x82a112f0 (old: hkObjXd2b2f0)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    void* m_uiFilterValue;

    void AppendPointer(hkArrayBase<void*>& entitiesOut);
};

// Appends the object's stored pointer to the given array.
// @fnv 0x00d2b2f0
// pdb: hkpUnaryAction::getEntities | hkpUnaryAction.obj | retail, vtable slot, high
// pdb params: entitiesOut
void hkpUnaryAction_View7::AppendPointer(hkArrayBase<void*>& entitiesOut)
{
    hkArrayXd2b2f0_AddBack(entitiesOut, m_uiFilterValue);
}
