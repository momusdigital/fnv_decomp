#include "../../../../../include/hkArray.h"

// src/havok/physics/dynamics/action/hkpunaryaction.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/action/hkpunaryaction.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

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

struct EntityRemovedCallback_Class
{
    char m0[8];
    hkpWorld* m1;
    void EntityRemovedCallback(int);
};

// @fnv 0x00d2b1f0
void EntityRemovedCallback_Class::EntityRemovedCallback(int)
{
    if (m1)
        static_cast<UnaryActionWorld*>(m1)->RemoveAction(reinterpret_cast<hkpAction*>(this));
}

extern int hkpAction_vtable;
extern int hkpUnaryAction_vtable;
extern int hkBaseObject_vtable;

struct detectFormat_Lock
{
    ~detectFormat_Lock();
};

struct hkpUnaryAction_Class
{
    void* vptr;
    unsigned char padding[0x10];
    detectFormat_Lock lock;
    hkpEntity* entity;

    void hkpUnaryAction_dtor();
};

// Resets the vtable, releases the entity reference if present, then destroys the lock and resets the vtable again.
// @fnv 0x00d2b2b0
// src: XBOX_RETAIL_PDB 0x00d2b2b0
// pdb: hkpUnaryAction::~hkpUnaryAction | hkpUnaryAction.obj | retail, call graph (shared callers), high
void hkpUnaryAction_Class::hkpUnaryAction_dtor()
{
    vptr = &hkpUnaryAction_vtable;

    if (entity)
    {
        entity->removeReference();
        entity = 0;
    }

    vptr = &hkpAction_vtable;
    lock.~detectFormat_Lock();
    vptr = &hkBaseObject_vtable;
}

void hkpUnaryAction_dtor();
hkMemoryRouter* _D1A0E0GetMemoryRouter();

struct Action
{
    virtual void ScalarDeletingDestructor_2() = 0;
    unsigned short size;

    Action* ScalarDeletingDestructor(unsigned char flags);
};

// Calls hkpUnaryAction::~hkpUnaryAction, then if flags bit 0 is set frees this via the memory router's memory manager, and returns this.
// @fnv 0x00d4d950
// src: EXE 0x00d4d950
Action* Action::ScalarDeletingDestructor(unsigned char flags)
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

struct Init_Field
{
    unsigned int value;
    void initialize();
};
struct hkpUnaryAction_View
{
    void* vptr;
    unsigned short memSizeAndFlags;
    short referenceCount;
    void* world;
    void* island;
    unsigned int userData;
    Init_Field name;
    hkpEntity* entity;
    hkpUnaryAction_View(hkpEntity* entity, unsigned int userData);
};
// @fnv 0x00d2b260
// src: XBOX_RETAIL_PDB 0x00d2b260
// pdb: hkpUnaryAction::hkpUnaryAction | hkpUnaryAction.obj | retail, call graph (shared callers), high
// pdb params: flag
hkpUnaryAction_View::hkpUnaryAction_View(hkpEntity* apEntity, unsigned int auiUserData)
{
    referenceCount = 1;
    userData = auiUserData;
    vptr = &hkpAction_vtable;
    world = 0;
    island = 0;
    name.initialize();
    vptr = &hkpUnaryAction_vtable;
    entity = apEntity;
    if (apEntity)
        apEntity->RetainReference();
}

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance();

void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

template <class T> __forceinline void getEntities(T* p, int n, const T& t)
{
    for (int i = 0; i < n; i++)
        p[i] = t;
}

template <class T>
static __forceinline void hkArrayXgetEntities_AddBack(hkArrayBase<T>& self, const T& t)
{
        hkMemoryRouter& router = hkMemoryRouter_getInstance();
        if (self.m_iElementCount == self.getCapacity())
            ResizeAudioStream(router.m_heap, (&self), sizeof(T));
        getEntities(self.m_data + self.m_iElementCount, 1, t);
        self.m_iElementCount++;
    }

class hkpUnaryAction_hkObjX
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
// src: XBOX_RETAIL_PDB 0x00d2b2f0
// pdb: hkpUnaryAction::getEntities | hkpUnaryAction.obj | retail, vtable slot, high
// pdb params: entitiesOut
void hkpUnaryAction_hkObjX::AppendPointer(hkArrayBase<void*>& entitiesOut)
{
    hkArrayXgetEntities_AddBack(entitiesOut, m_uiFilterValue);
}
