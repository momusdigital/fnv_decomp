#include "../../../../../include/hkArrayBase.h"

// src/havok/physics/dynamics/action/hkpbinaryaction.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/action/hkpbinaryaction.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkpBinaryAction.h"

struct DDCC60World
{
    void removeReference(void);
};

struct detectFormat_Lock
{
    ~detectFormat_Lock(void);
};

extern int hkpBinaryAction_vtable;
extern int hkpAction_vtable;
extern int hkBaseObject_vtable;

struct hkpBinaryAction_Class
{
    void hkpBinaryAction_dtor(void);
};

// Resets the vtable, releases the two referenced objects at offsets 0x18 and 0x1c, then destroys the lock at 0x14 and resets the vtable again.
// @fnv 0x00cf4de0
// src: XBOX_RETAIL_PDB 0x00cf4de0
// pdb: hkpBinaryAction::~hkpBinaryAction | hkpBinaryAction.obj | retail, object-file gap fill, high
void hkpBinaryAction_Class::hkpBinaryAction_dtor(void)
{
    *(void**)this = &hkpBinaryAction_vtable;
    if (*(void**)((char*)this + 0x18))
    {
        ((DDCC60World*)*(void**)((char*)this + 0x18))->removeReference();
        *(void**)((char*)this + 0x18) = 0;
    }
    if (*(void**)((char*)this + 0x1c))
    {
        ((DDCC60World*)*(void**)((char*)this + 0x1c))->removeReference();
        *(void**)((char*)this + 0x1c) = 0;
    }
    *(void**)this = &hkpAction_vtable;
    ((detectFormat_Lock*)((char*)this + 0x14))->~detectFormat_Lock();
    *(void**)this = &hkBaseObject_vtable;
}

struct removeActionImmediately_Class
{
    void ProcessPointer(void*);
};

struct entityRemovedCallback_Class
{
    void hkpBinaryAction_entityRemovedCallback(void* entity);
};

// @fnv 0x00cf4cc0
// src: XBOX_DEBUG_PDB 0x00cf4cc0
// pdb: hkpBinaryAction::entityRemovedCallback | hkpBinaryAction.obj | debug, upstream name already matches, high
// pdb params: entity
void entityRemovedCallback_Class::hkpBinaryAction_entityRemovedCallback(void* entity)
{
    void* p = *(void**)((char*)this + 8);
    if (p)
        ((removeActionImmediately_Class*)p)->ProcessPointer(this);
}

struct setEntityB_Class
{
    void hkpBinaryAction_setEntityB(void* entityB);
};
struct RefObj
{
    void RetainReference(void);
};
struct WorldObj
{
    void HandleObjectPointerPair(void*, void*);
    void HandleWorldObjectPair(void*, void*);
};

// Releases the current reference object, stores arg as the new one, and notifies the world object of the change.
// @fnv 0x00cf4d30
// src: XBOX_RETAIL_PDB 0x00cf4d30
// pdb: hkpBinaryAction::setEntityB | hkpBinaryAction.obj | retail, call graph, high
// pdb params: entityB
// pdb locals: assertBuf, ostr
void setEntityB_Class::hkpBinaryAction_setEntityB(void* entityB)
{
    ((RefObj*)entityB)->RetainReference();
    if (*(void**)((char*)this + 0x1c))
    {
        WorldObj* pWorld = (WorldObj*)*(void**)((char*)this + 8);
        if (pWorld)
            pWorld->HandleWorldObjectPair(this, *(void**)((char*)this + 0x1c));
        ((DDCC60World*)*(void**)((char*)this + 0x1c))->removeReference();
        *(void**)((char*)this + 0x1c) = 0;
    }
    *(void**)((char*)this + 0x1c) = entityB;
    WorldObj* w2 = (WorldObj*)*(void**)((char*)this + 8);
    if (w2)
        w2->HandleObjectPointerPair(this, entityB);
}

namespace fnv_setMotor {
struct RefObj
{
    void RetainReference(void);
};

struct hkpPrismaticConstraintData : hkReferencedObject
{
    void SetReferencedObject(hkReferencedObject* obj);
};

// @fnv 0x00d4f850
// src: XBOX_DEBUG_PDB 0x00d4f850
// pdb: hkpPrismaticConstraintData::setMotor | hkpPrismaticConstraintData.obj | debug, call graph (shared callers), medium
// pdb params: motor
void hkpPrismaticConstraintData::SetReferencedObject(hkReferencedObject* apObject)
{
    if (apObject)
        ((RefObj*)apObject)->RetainReference();
    if (*(DDCC60World**)((char*)this + 0xac))
        (*(DDCC60World**)((char*)this + 0xac))->removeReference();
    *(hkReferencedObject**)((char*)this + 0xac) = apObject;
}
}  // namespace fnv_setMotor

struct setEntityA_Class
{
    int unk00;
    int unk04;
    void* unk08;
    int unk0c;
    int unk10;
    int unk14;
    void* unk18;
    void hkpBinaryAction_setEntityA(void* entityA);
};

struct addReference_Class
{
    void hkReferencedObject_addReference();
};

struct removeReference_Class
{
    void hkReferencedObject_removeReference();
};

struct detachActionFromEntity_Class
{
    void RemoveActionFromEntity(void*, void*);
};

struct hkpWorld_View
{
    void hkpWorld_attachActionToEntity(void*, void*);
};

// @fnv 0x00cf4ce0
// src: XBOX_RETAIL_PDB 0x00cf4ce0
// pdb: hkpBinaryAction::setEntityA | hkpBinaryAction.obj | retail, upstream name already matches, high
// pdb params: entityA
// pdb locals: assertBuf, ostr
void setEntityA_Class::hkpBinaryAction_setEntityA(void* entityA)
{
    ((addReference_Class*)entityA)->hkReferencedObject_addReference();
    if (unk18)
    {
        if (unk08)
        {
            ((detachActionFromEntity_Class*)unk08)->RemoveActionFromEntity(this, unk18);
        }
        ((removeReference_Class*)unk18)->hkReferencedObject_removeReference();
        unk18 = 0;
    }
    unk18 = entityA;
    if (unk08)
    {
        ((hkpWorld_View*)unk08)->hkpWorld_attachActionToEntity(this, entityA);
    }
}

struct NameStr
{
    NameStr() throw();
    char* p;
};
struct Ref
{
    virtual ~Ref();
    unsigned short flags;
    short refs;
    Ref() : refs(1)
    {}
};
struct Act : Ref
{
    void* world;
    void* island;
    unsigned long userData;
    NameStr name;
    Act(unsigned long u) : world(0), island(0), userData(u)
    {}
};
struct hkpBinaryAction_View : Act
{
    void* a;
    void* b;
    void Init() throw();
    virtual ~hkpBinaryAction_View();
    hkpBinaryAction_View(void* entityA, void* entityB, unsigned long userData);
};
// Constructs the object from two pointers and a userData value, calling Init() when either pointer is non-null.
// @fnv 0x00cf4d80
// src: XBOX_RETAIL_PDB 0x00cf4d80
// pdb: hkpBinaryAction::hkpBinaryAction | hkpBinaryAction.obj | retail, call graph (shared callers), high
// pdb params: flag
hkpBinaryAction_View::hkpBinaryAction_View(void* entityA, void* entityB, unsigned long userData) : Act(userData), a(entityA), b(entityB)
{
    if (b || a)
        Init();
}

template <int SIZE> __forceinline void getEntities(void* dst, const void* src)
{
    const unsigned int* s = (const unsigned int*)src;
    unsigned int* d = (unsigned int*)dst;
    int i = 0;
    do
    {
        d[i] = s[i];
    } while (++i < SIZE / 4);
}

struct hkpBinaryAction_hkMemoryRouterX
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* m_pStreamAllocator;
};

namespace hkpBinaryAction_hkRouterX {
extern "C" hkpBinaryAction_hkMemoryRouterX& __cdecl hkMemoryRouter_getInstance() throw();
}
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

template <class T>
static __forceinline void hkArrayXgetEntities_AddBack(hkArrayBase<T>& self, const T& e)
{
        hkpBinaryAction_hkMemoryRouterX& router = hkpBinaryAction_hkRouterX::hkMemoryRouter_getInstance();
        if (self.m_iElementCount == self.getCapacity())
            ResizeAudioStream(router.m_pStreamAllocator, (&self), sizeof(T));
        getEntities<sizeof(T)>(self.m_data + self.m_iElementCount, &e);
        self.m_iElementCount++;
    }

class hkpBinaryAction_hkOwnerX
{
  public:
    int unk00[6];
    void* m_kPointA;
    void* m_kPointB;

    void GetPointers(hkArrayBase<void*>& entitiesOut);
};

// @fnv 0x00cf4e30
// src: XBOX_RETAIL_PDB 0x00cf4e30
// pdb: hkpBinaryAction::getEntities | hkpBinaryAction.obj | retail, vtable slot, high
// pdb params: entitiesOut
void hkpBinaryAction_hkOwnerX::GetPointers(hkArrayBase<void*>& entitiesOut)
{
    hkArrayXgetEntities_AddBack(entitiesOut, m_kPointA);
    hkArrayXgetEntities_AddBack(entitiesOut, m_kPointB);
}
