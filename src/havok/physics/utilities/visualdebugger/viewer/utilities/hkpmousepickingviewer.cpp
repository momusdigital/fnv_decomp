
// src/havok/physics/utilities/visualdebugger/viewer/utilities/hkpmousepickingviewer.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/utilities/hkpmousepickingviewer.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../include/hkBool.h"
#include "../../../../../../../include/hkVector4.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkProcessFactory.h"
#include "../../../../../../../include/hkpCollidable.h"
#include "../../../../../../../include/hkpEntity.h"
#include "../../../../../../../include/hkpUnaryAction.h"
#include "../../../../../../../include/hkpWorld.h"
#include "../../../../../../../include/hkpMouseSpringAction.h"
#include "../../../../../../../include/hkpWorldViewerBase.h"

// Aligned scratch storage avoids calling hkVector4's out-of-line constructor.
typedef __declspec(align(16)) double VectorStorage[2];

extern "C" void* g_aMousePickingConsumableCommands;

// @fnv 0x00d66bd0
// src: HAVOK_LIB 0x00d66bd0
void __stdcall hkpMousePickingViewer_getConsumableCommands(void** pOut, void** pCount)
{
    *pOut = &g_aMousePickingConsumableCommands;
    *pCount = (void*)3;
}

struct releaseObject_Class_00d66c10
{
    void RemoveAmbientLight();
};

struct hkpMousePickingViewer_worldRemovedCallback_Class
{
    int m0;
    int m4;
    int m8;
    void hkpMousePickingViewer_worldRemovedCallback(int a);
};

// @fnv 0x00d66cb0
// src: HAVOK_LIB 0x00d66cb0
void hkpMousePickingViewer_worldRemovedCallback_Class::hkpMousePickingViewer_worldRemovedCallback(int aiValue)
{
    if (aiValue == *(int*)((char*)this + 8))
        ((releaseObject_Class_00d66c10*)((char*)this - 0x20))->RemoveAmbientLight();
}

extern int hkpMousePickingViewer_vtable;
extern int hkpMousePickingViewer_vtable_010d1cc4;
extern int hkpMousePickingViewer_vtable_010d1ce4;
// The approved base header does not yet declare its context constructor.
extern "C" void ConstructWorldViewerBase();
typedef void (__thiscall* WorldViewerBaseConstructor)(hkpWorldViewerBase*, const void*);

namespace hkpMousePickingViewer_View {
class hkpMousePickingViewer : public hkpWorldViewerBase
{
  public:
    virtual ~hkpMousePickingViewer() throw();
    __declspec(noinline) hkpMousePickingViewer* Initialize(int contexts);
    void hkpMousePickingViewer_releaseObject() throw();

    hkpPhysicsContext* m_iValueAtOffset0C;
    unsigned int unk20;
    float m_fMaxRelativeForce;
};

// @fnv 0x00d66b90
// pdb: hkpUserShapePhantomTypeIdentifier::`scalar deleting destructor' | hkpPhantomDisplayViewer.obj | retail, object-file run extension, low
hkpMousePickingViewer* hkpMousePickingViewer::Initialize(int contexts)
{
    reinterpret_cast<WorldViewerBaseConstructor>(&ConstructWorldViewerBase)(this, (const void*)contexts);
    m_fMaxRelativeForce = 1000.0f;
    m_iValueAtOffset0C = 0;
    unk20 = 0;
    *(int*)this = (int)&hkpMousePickingViewer_vtable_010d1ce4;
    *(int*)((char*)this + 8) = (int)&hkpMousePickingViewer_vtable_010d1cc4;
    *(int*)((char*)this + 0x20) = (int)&hkpMousePickingViewer_vtable;
    return this;
}
}

extern int hkProcessFactory_registerProcess_01269cd0;
extern int hkpMousePickingViewer_m_tag; // src: XBOX_RETAIL_PDB 0x01268ff8 (old: DAT_01268ff8)
void __cdecl hkpMousePickingViewer_create();
// @fnv 0x00d66c90
// src: XBOX_RETAIL_PDB 0x00d66c90
// pdb: hkpMousePickingViewer::registerViewer | hkpMousePickingViewer.obj | retail, string-set bridge, high
void* __cdecl hkpMousePickingViewer_registerViewer()
{
    hkpMousePickingViewer_m_tag = (int)((hkProcessFactory*)hkProcessFactory_registerProcess_01269cd0)->RegisterProcess("Mouse Picking", (void*)hkpMousePickingViewer_create);
    return (void*)hkpMousePickingViewer_m_tag;
}

extern int hkpMousePickingViewer_m_tag; // src: XBOX_RETAIL_PDB 0x01268ff8 (old: DAT_01268ff8)

// @fnv 0x00d66ed0
// src: EXE 0x00d66ed0
int __cdecl Hkpmousepickingviewer_GethkpMousePickingViewer_m_tag()
{
    return hkpMousePickingViewer_m_tag;
}

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
// @fnv 0x00d66c50
// src: XBOX_RETAIL_PDB 0x00d66c50
// pdb: hkpMousePickingViewer::create | hkpMousePickingViewer.obj | retail, upstream name already matches, high
// pdb params: contexts
void* __cdecl hkpMousePickingViewer_create(unsigned int contexts)
{
    hkMemoryRouter* holder = hkMemoryRouter_getInstance();
    hkpMousePickingViewer_View::hkpMousePickingViewer* block = static_cast<hkpMousePickingViewer_View::hkpMousePickingViewer*>(
        holder->m_heap->blockAlloc(sizeof(hkpMousePickingViewer_View::hkpMousePickingViewer)));
    block->m_memSizeAndFlags = sizeof(hkpMousePickingViewer_View::hkpMousePickingViewer);
    block = block->Initialize(contexts);
    if (block)
        return reinterpret_cast<char*>(block) + 8;
    return 0;
}

namespace fnv_pickObject {
typedef unsigned __int64 hkUint64D66D;

extern "C" hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

// These entry points are absent from the shared class declarations.
extern "C" void hkpMouseSpringAction_ctor(); // src: XBOX_RETAIL_PDB 0x00cbb560
extern "C" void SetMouseSpringMaxRelativeForce();
extern "C" void AddMouseSpringAction();

typedef hkpMouseSpringAction* (__thiscall* MouseSpringConstructor)(hkpMouseSpringAction*, const hkVector4&,
    const hkVector4&, float, float, float, hkpEntity*, void*);
typedef void (__thiscall* MouseSpringForceSetter)(hkpMouseSpringAction*, float);
typedef void (__thiscall* WorldActionAdder)(hkpWorld*, hkpMouseSpringAction*);

static __forceinline hkMemoryAllocator& MouseSpringHeap(hkMemoryRouter* holder)
{
    return *holder->m_heap;
}

static __forceinline void* AllocateMouseSpringStorage(unsigned int size)
{
    void* memory = MouseSpringHeap(hkMemoryRouter_getInstance()).blockAlloc(size);
    static_cast<unsigned short*>(memory)[2] = static_cast<unsigned short>(size);
    return memory;
}

struct MousePickD66D
{
    char m_acUnk00[0x28];
    hkpWorld* m_pkWorld;
    hkpMouseSpringAction* m_pkMouseSpring;
    float m_fMaxRelativeForce;
    hkBool hkpMousePickingViewer_pickObject(hkUint64D66D id, const hkVector4& worldPosition);
};

// Validates the user data as a collidable, stores its entity's world, and creates and adds a mouse spring action for the entity.
// @fnv 0x00d66d00
// src: XBOX_RETAIL_PDB 0x00d66d00
// pdb: hkpMousePickingViewer::pickObject | hkpMousePickingViewer.obj | retail, object-file gap fill, high
// pdb params: id, worldPosition
// pdb locals: positionAinA
hkBool MousePickD66D::hkpMousePickingViewer_pickObject(hkUint64D66D id, const hkVector4& worldPosition)
{
    hkUint64D66D uiUserDataTag = id & 3;
    if (uiUserDataTag == 3)
        id &= ~(hkUint64D66D)3;
    else if (uiUserDataTag != 0)
        return false;
    hkpCollidable* pkCollidable = (hkpCollidable*)(unsigned int)id;
    if (pkCollidable->m_broadPhaseHandle.m_type == 1)
    {
        hkpEntity* pkEntity = (hkpEntity*)((char*)pkCollidable + pkCollidable->m_ownerOffset);
        if (pkEntity)
        {
            m_pkWorld = static_cast<hkpWorld*>(pkEntity->m_world);
            if (*reinterpret_cast<const unsigned char*>(&pkEntity->m_motion.m_type) != 5 && pkEntity->m_world == m_pkWorld)
            {
                VectorStorage positionStorage;
                hkVector4& kPositionInRbLocal = *reinterpret_cast<hkVector4*>(&positionStorage);
                kPositionInRbLocal.hkVector4_setTransformedInversePos(pkEntity->m_motion.m_kMotionState.m_transform, worldPosition);
                hkpMouseSpringAction* spring = static_cast<hkpMouseSpringAction*>(
                    AllocateMouseSpringStorage(sizeof(hkpMouseSpringAction)));
                m_pkMouseSpring = reinterpret_cast<MouseSpringConstructor>(&hkpMouseSpringAction_ctor)(
                    spring, kPositionInRbLocal, worldPosition, 0.5f, 0.3f, 0.95f, pkEntity, 0);
                reinterpret_cast<MouseSpringForceSetter>(&SetMouseSpringMaxRelativeForce)(m_pkMouseSpring, m_fMaxRelativeForce);
                reinterpret_cast<WorldActionAdder>(&AddMouseSpringAction)(m_pkWorld, m_pkMouseSpring);
            }
        }
    }
    return true;
}
}  // namespace fnv_pickObject

struct Derived;

struct Stream
{
    void readQuadVector4(void* v);
    int hkIArchive_readArrayGeneric(void* array, int elemsize, int arraySize);
    char* GetStreamResult(char* buf);
};

struct Base2
{
    void* vptr;
    int unk04;
    Stream* stream;
    Derived* getDerived()
    {
        return (Derived*)((char*)this - 8);
    }
    void hkpMousePickingViewer_consumeCommand(unsigned char command);
};

struct Derived
{
    void hkpMousePickingViewer_releaseObject();
    void DispatchToChild(void* vec);
    void hkpMousePickingViewer_pickObject(char* id, int worldPosition, int b, void* vec);
};

struct Buf4
{
    char b0, b1, b2, b3;
};

// @fnv 0x00d66e10
// src: XBOX_RETAIL_PDB 0x00d66e10
// pdb: hkpMousePickingViewer::consumeCommand | hkpMousePickingViewer.obj | retail, upstream name already matches, high
// pdb params: command
// pdb locals: worldPosition, newWorldPosition
void Base2::hkpMousePickingViewer_consumeCommand(unsigned char command)
{
    Buf4 buf;
    union
    {
        VectorStorage b1_vec;
        struct
        {
            int pair0;
            int pair1;
            VectorStorage vec;
        } b0;
    } u;

    switch (command)
    {
    case 0xb2:
        getDerived()->hkpMousePickingViewer_releaseObject();
        return;
    case 0xb1: {
        stream->readQuadVector4(&u.b1_vec);
        if (stream->GetStreamResult(&buf.b1)[0])
        {
            getDerived()->DispatchToChild(&u.b1_vec);
        }
        return;
    }
    case 0xb0: {
        stream->readQuadVector4(&u.b0.vec);
        stream->hkIArchive_readArrayGeneric(&u.b0.pair0, 8, 1);
        if (stream->GetStreamResult(&buf.b2)[0])
        {
            getDerived()->hkpMousePickingViewer_pickObject(&buf.b3, u.b0.pair0, u.b0.pair1, &u.b0.vec);
        }
        break;
    }
    default:
        break;
    }
}

namespace fnv_ScalarDeletingDestructor_00d66f00 {
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
struct hkpMousePickingViewer_FnvCpu_FUN_CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void hkpMousePickingViewer_View();
    hkpMousePickingViewer_FnvCpu_FUN_CpuObject* ScalarDeletingDestructor(unsigned int flags);
};
// Calls hkpMousePickingViewer_View, then if flags bit 0 is set, invokes the allocator from hkMemoryRouter_getInstance on this with size, and returns this.
// @fnv 0x00d66f00
// src: EXE 0x00d66f00
// pdb: hkpMousePickingViewer::`scalar deleting destructor' | hkpMousePickingViewer.obj | retail, vtable slot, high
hkpMousePickingViewer_FnvCpu_FUN_CpuObject* hkpMousePickingViewer_FnvCpu_FUN_CpuObject::ScalarDeletingDestructor(unsigned int flags)
{
    hkpMousePickingViewer_View();
    if (flags & 1)
    {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        holder->m_heap->blockFree(this, size);
    }
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_00d66f00

extern "C" void hkpWorld_removeAction();
typedef void (__thiscall* WorldActionRemover)(hkpWorld*, hkpUnaryAction*);

class releaseObject_Class
{
  public:
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24;
    hkpWorld* m_pOwningWorld;
    hkpUnaryAction* m_pEntity;

    void hkpMousePickingViewer_releaseObject();
};

// @fnv 0x00d66c10
// src: XBOX_RETAIL_PDB 0x00d66c10
// pdb: hkpMousePickingViewer::releaseObject | hkpMousePickingViewer.obj | retail, upstream name already matches, high
void releaseObject_Class::hkpMousePickingViewer_releaseObject()
{
    if (m_pEntity)
    {
        if (m_pEntity->m_world)
        {
            reinterpret_cast<WorldActionRemover>(&hkpWorld_removeAction)(m_pOwningWorld, m_pEntity);
            m_pEntity->m_entity->Update_00c9c1d0();
            m_pEntity->removeReference();
        }
        else
        {
            m_pEntity->removeReference();
        }
        m_pEntity = 0;
    }
    m_pOwningWorld = 0;
}

namespace hkpMousePickingViewer_View {
// @fnv 0x00d66cd0
// src: XBOX_RETAIL_PDB 0x00d66cd0
// pdb: hkpMousePickingViewer::~hkpMousePickingViewer | hkpMousePickingViewer.obj | retail, upstream name already matches, high
hkpMousePickingViewer::~hkpMousePickingViewer() throw()
{
    hkpMousePickingViewer_releaseObject();
}
}

namespace fnv_ScalarDeletingDestructor {
// sub ecx,0x20; jmp target: MSVC adjustor thunk for the secondary base (PrimaryBase is 0x20 bytes).
struct PrimaryBase
{
    virtual void ScalarDeletingDestructor_00d66ee0();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

struct SecondaryBase
{
    virtual void ScalarDeletingDestructor_00d66ee0();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d66ee0
// src: EXE 0x00d66ee0
    virtual void ScalarDeletingDestructor_00d66ee0();
};

Derived::Derived()
{}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_ScalarDeletingDestructor_00d66ef0 {
// sub ecx,8; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (8).
struct PrimaryBase
{
    virtual void ScalarDeletingDestructor_00d66ef0();
    int unk04;
};

struct SecondaryBase
{
    virtual void ScalarDeletingDestructor_00d66ef0();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d66ef0
// src: EXE 0x00d66ef0
    virtual void ScalarDeletingDestructor_00d66ef0();
};

Derived::Derived()
{}
}  // namespace fnv_ScalarDeletingDestructor_00d66ef0
