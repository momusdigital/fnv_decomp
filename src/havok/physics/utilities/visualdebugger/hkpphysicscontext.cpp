extern "C" void* const hkpConstraintListener_vftable[]; // src: EXE 0x010cb1e4 (old: DAT_010cb1e4)

#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkBaseObject.h"
#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/hkProcessContext.h"
#include "../../../../../include/InplaceArray6.h"
#include "../../../../../include/hkpActionListener.h"
#include "../../../../../include/hkpConstraintListener.h"
#include "../../../../../include/hkpEntityListener.h"
#include "../../../../../include/hkpPhantomListener.h"
#include "../../../../../include/hkpWorldDeletionListener.h"

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/hkpphysicscontext.cpp

void __cdecl hkpBroadphaseViewer_registerViewer();
void __cdecl hkpMidphaseViewer_registerViewer();
void __cdecl hkpRigidBodyCentreOfMassViewer_registerViewer();
void __cdecl hkpConstraintViewer_registerViewer();
void __cdecl hkpConvexRadiusViewer_registerViewer();
void __cdecl hkpActiveContactPointViewer_registerViewer();
void __cdecl hkpInactiveContactPointViewer_registerViewer();
void __cdecl hkpToiContactPointViewer_registerViewer();
void __cdecl hkpToiCountViewer_registerViewer();
void __cdecl hkpRigidBodyInertiaViewer_registerViewer();
void __cdecl hkpMousePickingViewer_registerViewer();
void __cdecl hkpPhantomDisplayViewer_registerViewer();
void __cdecl hkpShapeDisplayViewer_registerViewer();
void __cdecl hkpSimulationIslandViewer_registerViewer();
void __cdecl hkpSweptTransformDisplayViewer_registerViewer();
void __cdecl hkpVehicleViewer_registerViewer();
void __cdecl hkpWorldMemoryViewer_registerViewer();
void __cdecl hkpWorldSnapshotViewer_registerViewer();
void __cdecl hkpWeldingViewer_registerViewer();

// @fnv 0x00cd1ed0
// src: XBOX_PDB 0x00cd1ed0
// pdb: hkpPhysicsContext::registerAllPhysicsProcesses | hkpPhysicsContext.obj | retail, upstream name already matches, high
void __cdecl hkpPhysicsContext_registerAllPhysicsProcesses()
{
    hkpBroadphaseViewer_registerViewer();
    hkpMidphaseViewer_registerViewer();
    hkpRigidBodyCentreOfMassViewer_registerViewer();
    hkpConstraintViewer_registerViewer();
    hkpConvexRadiusViewer_registerViewer();
    hkpActiveContactPointViewer_registerViewer();
    hkpInactiveContactPointViewer_registerViewer();
    hkpToiContactPointViewer_registerViewer();
    hkpToiCountViewer_registerViewer();
    hkpRigidBodyInertiaViewer_registerViewer();
    hkpMousePickingViewer_registerViewer();
    hkpPhantomDisplayViewer_registerViewer();
    hkpShapeDisplayViewer_registerViewer();
    hkpSimulationIslandViewer_registerViewer();
    hkpSweptTransformDisplayViewer_registerViewer();
    hkpVehicleViewer_registerViewer();
    hkpWorldMemoryViewer_registerViewer();
    hkpWorldSnapshotViewer_registerViewer();
    hkpWeldingViewer_registerViewer();
}

struct Owner
{
    void UntrackObject(int);
};
struct hkpPhysicsContext_View15 // src: XBOX_RETAIL_PDB 0x829ac120 (old: FUN_00cd1f60_cls)
{
    void hkpPhysicsContext_entityRemovedCallback(int);
};
// @fnv 0x00cd1f60
// src: HAVOK_LIB 0x00cd1f60
void hkpPhysicsContext_View15::hkpPhysicsContext_entityRemovedCallback(int value)
{
    Owner* owner = *(Owner**)((char*)this - 0x50);
    if (owner)
        owner->UntrackObject(value);
}

struct hkVisualDebugger_View2 // src: XBOX_RETAIL_PDB 0x829aabd8 (old: CD1FA0Target)
{
    void UntrackObject(int value);
};

struct CD1FA0Primary
{
    virtual void vfunc00();

    hkVisualDebugger_View2* m_target;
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
    int unk50;
    int unk54;
};

struct CD1FA0Listener
{
    virtual void hkpPhysicsContext_phantomRemovedCallback(int value);
};

struct hkpPhysicsContext_View10 : CD1FA0Primary, CD1FA0Listener // src: XBOX_RETAIL_PDB 0x829ac160 (old: CD1FA0Object)
{
    virtual void hkpPhysicsContext_phantomRemovedCallback(int value);
};

// @fnv 0x00cd1fa0
// src: HAVOK_LIB 0x00cd1fa0
void hkpPhysicsContext_View10::hkpPhysicsContext_phantomRemovedCallback(int value)
{
    if (m_target)
        m_target->UntrackObject(value);
}

namespace fnv_00cd1ff0 {
struct Obj
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int GetType();
};
struct Event
{
    int a, b, c;
    Obj* obj;
};
struct Owner
{
    void UntrackObject(Event* e);
};
struct Sub
{
    void hkpPhysicsContext_constraintRemovedCallback(Event* constraint);
};

// If the event's object exists and its GetType() is not 11, forwards the event to the owner stored before this sub-object.
// @fnv 0x00cd1ff0
// src: XBOX_RETAIL_PDB 0x829ac200
// pdb: hkpPhysicsContext::constraintRemovedCallback | hkpPhysicsContext.obj | retail, vtable slot, high
// pdb params: constraint
void Sub::hkpPhysicsContext_constraintRemovedCallback(Event* constraint)
{
    Owner* owner = *(Owner**)((char*)this - 0x58);
    if (owner)
    {
        Obj* o = constraint->obj;
        if (o && o->GetType() != 11)
            (*(Owner**)((char*)this - 0x58))->UntrackObject(constraint);
    }
}
}  // namespace fnv_00cd1ff0

namespace fnv_00cd2020 {
struct hkClass_View7 // src: XBOX_RETAIL_PDB 0x82a2fd40 (old: GlobalObjectO2_00d472a0)
{
    int x;
};
extern hkClass_View7 hkpActionClass; // src: XBOX_RETAIL_PDB 0x830ff744 (old: g_012690d4)
struct hkVisualDebugger_View5 // src: XBOX_RETAIL_PDB 0x829ab028 (old: FUN_00cd12b0_cls)
{
    void AddElementAndNotify(int value, const void* category, const char* name, int flags);
};
struct Prefix
{
    hkVisualDebugger_View5* owner;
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
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
};
struct Context
{
    int contextState;
    void hkpPhysicsContext_actionAddedCallback(int value);
};
struct Owner : Prefix, Context
{
};
// Forwards value to the owner object's AddElementAndNotify with the Actions category and zero flags, if an owner exists.
// @fnv 0x00cd2020
// src: HAVOK_LIB 0x00cd2020
void Context::hkpPhysicsContext_actionAddedCallback(int value)
{
    Owner* object = reinterpret_cast<Owner*>(reinterpret_cast<char*>(this) - sizeof(Prefix));
    hkVisualDebugger_View5* target = object->owner;
    if (target)
        target->AddElementAndNotify(value, &hkpActionClass, "Actions", 0);
}
}  // namespace fnv_00cd2020

struct hkVisualDebugger_View4 // src: XBOX_RETAIL_PDB 0x829aabd8 (old: FUN_00cd10a0_Class)
{
    void UntrackObject(int value);
};
struct hkpPhysicsContext_View16 // src: XBOX_RETAIL_PDB 0x829ac298 (old: FUN_00cd2040_Class)
{
    void ForwardToTarget(int value);
};
// Reads a pointer stored at this-0x5c and, if non-null, forwards value to its UntrackObject method.
// @fnv 0x00cd2040
void hkpPhysicsContext_View16::ForwardToTarget(int value)
{
    hkVisualDebugger_View4* target = *(hkVisualDebugger_View4**)((char*)this - 0x5c);
    if (target)
        target->UntrackObject(value);
}

struct Prefix
{
    virtual void slot();
    unsigned int f04;
    unsigned int f08;
    unsigned int f0c;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18;
    unsigned int f1c;
    unsigned int f20;
    unsigned int f24;
    unsigned int f28;
    unsigned int f2c;
    unsigned int f30;
    unsigned int f34;
    unsigned int f38;
    unsigned int f3c;
    unsigned int f40;
    unsigned int f44;
    unsigned int f48;
    unsigned int f4c;
    unsigned int f50;
    unsigned int f54;
    int __thiscall hkpPhysicsContext_removeWorld(int oldWorld);
};
struct FUN_00cd2460_class;
struct Secondary
{
    virtual int hkpPhysicsContext_worldDeletedCallback(int value);
};
struct FUN_00cd2460_class : Prefix, Secondary
{
};
// @fnv 0x00cd2460
// src: XBOX_RETAIL_PDB 0x829ac8f8
int __thiscall Secondary::hkpPhysicsContext_worldDeletedCallback(int value)
{
    return reinterpret_cast<Prefix*>(reinterpret_cast<char*>(this) - sizeof(Prefix))->hkpPhysicsContext_removeWorld(value);
}

struct AllocatorState
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* allocator;
};
extern AllocatorState* __cdecl hkMemoryRouter_getInstance();
extern void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);
struct PointerArray
{
    void** data;
    int count;
    int capacity;
};
struct Candidate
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
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    PointerArray items;
    void* hkpPhysicsContext_addWorldAddedListener(void* value);
};
// Searches items for value and returns its index; if absent, appends value to items and returns the new slot pointer.
// @fnv 0x00cd2470
// src: XBOX_RETAIL_PDB 0x829ac900
// pdb: hkpPhysicsContext::addWorldAddedListener | hkpPhysicsContext.obj | retail, object-file run extension, low
// pdb params: cb
void* Candidate::hkpPhysicsContext_addWorldAddedListener(void* value)
{
    PointerArray* array = &items;
    register int index = 0;
    int count = array->count;
    if (count > 0)
    {
        void** ppEntry = array->data;
        do
        {
            if (*ppEntry == value)
                goto found;
            ++index;
            ++ppEntry;
        } while (index < count);
    }
    goto append;
found:
    if (index >= 0)
        return (void*)index;
append:
    AllocatorState* state = hkMemoryRouter_getInstance();
    if (array->count == (array->capacity & 0x3fffffff))
        ResizeAudioStream(state->allocator, array, 4);
    void** slot = array->data + array->count;
    *slot = value;
    ++array->count;
    return slot;
}

namespace fnv_00cd27f0 {
struct Device
{
    virtual void slot00() = 0;
    virtual void slot04() = 0;
    virtual void slot08() = 0;
    virtual void slot0c() = 0;
    virtual void Release(void* handle, unsigned int bytes) = 0;
};
struct Holder
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Device* device;
};
extern void* __cdecl hkMemoryRouter_getInstance();
}  // namespace fnv_00cd27f0

// @fnv 0x00cd27f0
// pdb: hkProcessContext::~hkProcessContext | hkpPhysicsContext.obj | retail, upstream name already matches, high
hkProcessContext::~hkProcessContext() throw()
{
    using namespace fnv_00cd27f0;
    Holder* holder = (Holder*)fnv_00cd27f0::hkMemoryRouter_getInstance();
    Device* device = holder->device;
    int count = m_monitorStreamEnds.capacityAndFlags;
    *(int*)&m_monitorStreamEnds.size = 0;
    if ((unsigned int)count & 0x80000000)
        goto skipFirstRelease;
    {
        unsigned int bytes = (count & 0x3fffffff) * 4;
        device->Release((void*)m_monitorStreamEnds.data, bytes);
    }
skipFirstRelease:
    m_monitorStreamEnds.data = 0;
    m_monitorStreamEnds.capacityAndFlags = 0x80000000;
    holder = (Holder*)fnv_00cd27f0::hkMemoryRouter_getInstance();
    device = holder->device;
    int secondCount = m_monitorStreamBegins.capacityAndFlags;
    m_monitorStreamBegins.size = 0;
    if ((unsigned int)secondCount & 0x80000000)
        goto skipSecondRelease;
    {
        unsigned int bytes = (secondCount & 0x3fffffff) * 4;
        device->Release((void*)m_monitorStreamBegins.data, bytes);
    }
skipSecondRelease:
    m_monitorStreamBegins.data = 0;
    m_monitorStreamBegins.capacityAndFlags = 0x80000000;
}

namespace fnv_00cd2900 {
struct DeleteInterface
{
    virtual void first();
    virtual void second();
    virtual void deleteObject(void*, unsigned short);
};
struct Manager
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    DeleteInterface* iface;
};
Manager* __cdecl hkMemoryRouter_getInstance();
struct hkpPhysicsContext_View8 // src: XBOX_RETAIL_PDB 0x829acc98 (old: FUN_00cd2900_owner)
{
    int unk00;
    unsigned short unk04;
    void hkpPhysicsContext_Destructor();
    void* DestroyIfFlagged(unsigned flags);
};
// Calls hkpPhysicsContext_Destructor, and if bit 0 of flags is set, deletes this via the manager's deleteObject interface, then returns this.
// @fnv 0x00cd2900
// pdb: hkpPhysicsContext::`scalar deleting destructor' | hkpPhysicsContext.obj | retail, vtable slot, high
void* hkpPhysicsContext_View8::DestroyIfFlagged(unsigned flags)
{
    hkpPhysicsContext_Destructor();
    if (flags & 1)
    {
        Manager* manager = hkMemoryRouter_getInstance();
        manager->iface->deleteObject(this, unk04);
    }
    return this;
}
}  // namespace fnv_00cd2900

class hkClass_View7;
extern hkClass_View7 hkpEntityClass; // src: XBOX_RETAIL_PDB 0x830fef48 (old: g_012688c8)
class Handler
{
  public:
    void AddElementAndNotify(void* input, const hkClass_View7* global, const char* name, void* payload);
};
struct Receiver
{
    void hkpPhysicsContext_entityAddedCallback(void* input);
};
struct UnknownBlock
{
    unsigned int unk00, unk04, unk08, unk0c;
};
struct Container
{
    struct Prefix
    {
        Handler* handler;
        unsigned int unk04, unk08, unk0c;
        UnknownBlock unk10, unk20, unk30, unk40;
    } prefix;
    Receiver receiver;
};
// Recovers the enclosing Container from this, and if its handler is set, forwards input, a global, "Entities" and input+0x10 to the handler.
// @fnv 0x00cd1f30
// src: XBOX_RETAIL_PDB 0x829ac0f8
void Receiver::hkpPhysicsContext_entityAddedCallback(void* input)
{
    Container* owner = reinterpret_cast<Container*>(reinterpret_cast<char*>(this) - sizeof(Container::Prefix));
    Handler* handler = owner->prefix.handler;
    if (handler)
        handler->AddElementAndNotify(input, &hkpEntityClass, "Entities", reinterpret_cast<char*>(input) + 0x10);
}

struct CD1F70Stats
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int m_childStats;
};

extern const char g_CD1F70Parent[];

struct hkVisualDebugger_View // src: XBOX_RETAIL_PDB 0x829ab028 (old: CD1F70Collection)
{
    void AddStat(CD1F70Stats* stats, const char* parent, const char* name, int* childStats);
};

class CD1F70Primary
{
  public:
    virtual void unk00();

    hkVisualDebugger_View* m_kPhantoms;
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
    int unk50;
    int unk54;
};

class CD1F70Secondary
{
  public:
    virtual void phantomAddedCallback(CD1F70Stats* stats);
};

class hkpPhysicsContext_View9 : public CD1F70Primary, public CD1F70Secondary // src: XBOX_RETAIL_PDB 0x829ac138 (old: CD1F70World)
{
  public:
    virtual void phantomAddedCallback(CD1F70Stats* stats);
};

// If the collection pointer is set, forwards stats to its child-stats collector under the "Phantoms" name.
// @fnv 0x00cd1f70
// src: XBOX_RETAIL_PDB 0x829ac138
void hkpPhysicsContext_View9::phantomAddedCallback(CD1F70Stats* stats)
{
    if (m_kPhantoms)
        m_kPhantoms->AddStat(stats, g_CD1F70Parent, "Phantoms", &stats->m_childStats);
}

struct CD1FB0Collector
{
    virtual void vfunc00();
    virtual void vfunc04();
    virtual void vfunc08();
    virtual void vfunc0C();
    virtual void vfunc10();
    virtual void vfunc14();
    virtual void vfunc18();
    virtual void vfunc1C();
    virtual int getType();
};

struct CD1FB0Stats
{
    int unk00;
    int unk04;
    int unk08;
    CD1FB0Collector* m_kCollector;
};

extern const char g_CD1FB0Parent[];

struct hkVisualDebugger_View3 // src: XBOX_RETAIL_PDB 0x829ab028 (old: CD1FB0Collection)
{
    void AddStat(CD1FB0Stats* stats, const char* parent, const char* name, int* childStats);
};

class CD1FB0Primary
{
  public:
    virtual void unk00();

    hkVisualDebugger_View3* m_ppConstraints;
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
    int unk50;
    int unk54;
    int unk58;
};

class CD1FB0Secondary
{
  public:
    virtual void CollectConstraints(CD1FB0Stats* stats);
};

class hkpPhysicsContext_View11 : public CD1FB0Primary, public CD1FB0Secondary // src: XBOX_RETAIL_PDB 0x829ac178 (old: CD1FB0World)
{
  public:
    virtual void CollectConstraints(CD1FB0Stats* constraint);
};

// @fnv 0x00cd1fb0
// pdb: hkpPhysicsContext::constraintAddedCallback | hkpPhysicsContext.obj | retail, vtable slot, high
// pdb params: constraint
void hkpPhysicsContext_View11::CollectConstraints(CD1FB0Stats* constraint)
{
    if (m_ppConstraints)
    {
        CD1FB0Collector* collector = constraint->m_kCollector;
        if (collector && collector->getType() != 11)
            m_ppConstraints->AddStat(constraint, g_CD1FB0Parent, "Constraints", 0);
    }
}

struct hkpPhysicsContext_View12 // src: XBOX_RETAIL_PDB 0x829ac2b0 (old: CD2050World)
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
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    void** m_kTrackedObjects;
    int m_numObjects;

    int findWorld(void* object) const;
};

// Searches the object array for the given pointer and returns its index, or -1 if not found.
// @fnv 0x00cd2050
// src: XBOX_RETAIL_PDB 0x829ac2b0
int hkpPhysicsContext_View12::findWorld(void* object) const
{
    for (int i = 0; i < m_numObjects; i++)
    {
        if (m_kTrackedObjects[i] == object)
            return i;
    }
    return -1;
}

struct S_00cd2080_Listener
{
    virtual void unk00() throw();
    virtual void unk04() throw();
    virtual void onEvent(void* item) throw();
};

struct S_00cd2080_Quad
{
    int a, b;
};
struct S_00cd2080_Element
{
    virtual ~S_00cd2080_Element() throw();
    int unk04[59];
};

struct hkReferencedObject_View55 // src: XBOX_RETAIL_PDB 0x8295f080 (old: S_00cd2080_Lists)
{
    int unk00;
    int unk04;
    int* m_08;
    int m_0c;
    int m_10;
    int* m_14;
    int m_18;
    int m_1c;
    int* m_20;
    int m_24;
    int m_28;
    int* m_2c;
    int m_30;
    int m_34;

    void hkReferencedObject_removeReference() throw();
};

struct hkpWorld_View2 // src: XBOX_DEBUG_PDB 0x832f5b88 (old: S_00cd2080_Param)
{
    void hkpWorld_removeEntityListener(void* worldListener) throw();
    void hkpWorld_removePhantomListener(void* worldListener) throw();
    void hkpWorld_removeActionListener(void* worldListener) throw();
    void hkpWorld_removeConstraintListener(void* worldListener) throw();
    hkReferencedObject_View55* hkpWorld_getWorldAsOneSystem() throw();
};

struct hkpPhysicsContext_View19 // src: XBOX_RETAIL_PDB 0x829ac2f8 (old: S_00cd2080_Class)
{
    int unk00;
    int unk04;
    int unk08;
    hkVisualDebugger_View2* m_target;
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
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    S_00cd2080_Listener m_listener0;
    S_00cd2080_Listener m_listener1;
    S_00cd2080_Listener m_listener2;
    S_00cd2080_Listener m_listener3;
    hkpWorld_View2** m_params;
    int m_paramCount;
    int m_paramCapacity;
    S_00cd2080_Element* m_elements;
    int m_elementCount;
    int m_elementCapacity;

    void hkpPhysicsContext_removeFromInspection(hkpWorld_View2* w) throw();
};

// @fnv 0x00cd2080
// src: HAVOK_LIB 0x00cd2080
// pdb: hkpPhysicsContext::removeFromInspection | hkpPhysicsContext.obj | retail, upstream name already matches, high
// pdb params: w
void hkpPhysicsContext_View19::hkpPhysicsContext_removeFromInspection(hkpWorld_View2* w) throw()
{
    if (!this->m_target)
        return;
    if (!w)
        return;

    S_00cd2080_Listener* pListener0;
    S_00cd2080_Listener* pListener1;
    S_00cd2080_Listener* pListener3;
    S_00cd2080_Listener* pListener2;
    w->hkpWorld_removeEntityListener(pListener0 = &this->m_listener0);
    w->hkpWorld_removePhantomListener(pListener1 = &this->m_listener1);
    w->hkpWorld_removeActionListener(pListener3 = &this->m_listener3);
    w->hkpWorld_removeConstraintListener(pListener2 = &this->m_listener2);

    int idx;
    int count = this->m_paramCount;
    int i = 0;
    while (i < count)
    {
        if (this->m_params[i] == w)
        {
            idx = i;
            goto done_search;
        }
        i += 1;
    }
    idx = -1;
done_search:

    if (this->m_target && idx != -1)
    {
        this->m_target->UntrackObject((int)&this->m_elements[idx]);
        this->m_elements[idx].~S_00cd2080_Element();
        this->m_elementCount--;
        if (this->m_elementCount != idx)
        {
            S_00cd2080_Quad* src = (S_00cd2080_Quad*)&this->m_elements[this->m_elementCount];
            S_00cd2080_Quad* dst = (S_00cd2080_Quad*)&this->m_elements[idx];
            for (int k = 0; k < 30; k++)
                dst[k] = src[k];
        }
    }

    hkReferencedObject_View55* lists = w->hkpWorld_getWorldAsOneSystem();
    for (int iItem = 0; iItem < lists->m_0c; iItem++)
    {
        pListener0->onEvent((void*)lists->m_08[iItem]);
    }
    for (int iItem = 0; iItem < lists->m_30; iItem++)
    {
        pListener1->onEvent((void*)lists->m_2c[iItem]);
    }
    for (int iItem = 0; iItem < lists->m_24; iItem++)
    {
        pListener3->onEvent((void*)lists->m_20[iItem]);
    }
    for (int iItem = 0; iItem < lists->m_18; iItem++)
    {
        pListener2->onEvent((void*)lists->m_14[iItem]);
    }
    lists->hkReferencedObject_removeReference();
}



struct CD2210Listener;

struct hkpPhysicsContext_View13 // src: XBOX_RETAIL_PDB 0x829ac558 (old: CD2210World)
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
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    hkArrayBase<CD2210Listener*> m_kListeners;

    void RemoveListener(CD2210Listener* listener);
};

// Finds the listener in the array and removes it if present.
// @fnv 0x00cd2210
// pdb: hkpPhysicsContext::removeWorldAddedListener | hkpPhysicsContext.obj | debug, call graph, medium
// pdb params: cb
void hkpPhysicsContext_View13::RemoveListener(CD2210Listener* listener)
{
    int i = m_kListeners.indexOf(listener);
    if (i >= 0)
        m_kListeners.removeAt(i);
}

struct hkpWorld_View39;

struct CD2260Interface
{
    virtual void vfunc00();
};

struct hkpWorld_View39 // src: XBOX_DEBUG_PDB 0x832f69a0 (old: CD2260Object)
{
    void removeOwner(CD2260Interface* worldListener);
};

struct CD2260Listener
{
    virtual void vfunc00();
    virtual void vfunc04();
    virtual void objectRemovedCallback(hkpWorld_View39* object);
};



class CD2260Primary
{
  public:
    virtual void vfunc00();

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
    int unk50;
    int unk54;
};

class hkpPhysicsContext_View2 : public CD2260Primary, public CD2260Interface // src: XBOX_RETAIL_PDB 0x829ac2f8 (old: CD2260World)
{
  public:
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    hkArrayBase<hkpWorld_View39*> m_kTrackedObjects;
    int unk78;
    int unk7C;
    int unk80;
    hkArrayBase<CD2260Listener*> m_kListeners;

    void removeInternal(hkpWorld_View39* w);
    void hkpPhysicsContext_removeWorld(hkpWorld_View39* oldWorld);
};

// If object is in the array, removes this as its owner, notifies listeners via objectRemovedCallback, calls removeInternal and removes it from the array.
// @fnv 0x00cd2260
// src: HAVOK_LIB 0x00cd2260
// pdb: hkpPhysicsContext::removeWorld | hkpPhysicsContext.obj | retail, upstream name already matches, high
// pdb params: oldWorld
void hkpPhysicsContext_View2::hkpPhysicsContext_removeWorld(hkpWorld_View39* oldWorld)
{
    int index = m_kTrackedObjects.indexOf(oldWorld);
    if (index >= 0)
    {
        oldWorld->removeOwner(this);
        for (int i = 0; i < m_kListeners.m_iElementCount; i++)
            m_kListeners.m_data[i]->objectRemovedCallback(oldWorld);
        removeInternal(oldWorld);
        m_kTrackedObjects.removeAt(index);
    }
}

struct CD22Listener
{
    virtual void vfunc00();
    virtual void Notify(void* item);
};

struct hkpWorldCinfo_View2 // src: XBOX_RETAIL_PDB 0x8296b8e0 (old: CD22Elem)
{
    void hkpWorldCinfo_Constructor();
};

struct CD22Array
{
    hkpWorldCinfo_View2* data;
    int count;
    unsigned int cap;
};

struct CD22Table
{
    int unk00;
    int unk04;
    void** items08;
    int count0C;
    int unk10;
    void** items14;
    int count18;
    int unk1C;
    void** items20;
    int count24;
    int unk28;
    void** items2C;
    int count30;
    void hkReferencedObject_removeReference();
};

struct CD22Registry
{
    void IncrementCounter();
    void hkpWorld_addEntityListener(void* worldListener);
    void hkpWorld_addPhantomListener(void* worldListener);
    void hkpWorld_addActionListener(void* worldListener);
    void hkpWorld_addConstraintListener(void* worldListener);
    CD22Table* hkpWorld_getWorldAsOneSystem();
    void hkpWorld_getCinfo(hkpWorldCinfo_View2* info);
    void hkpWorld_unlock();
};

struct CD22Owner
{
    void AddElementAndNotify(hkpWorldCinfo_View2* e, const char* d, const char* s, int z);
};

extern char hkpWorldCinfoClass[]; // src: XBOX_RETAIL_PDB 0x01269104 (old: DAT_01269104/g_01269104)
extern char str_010cb20c[];

struct CD22Object
{
    int unk00;
    int unk04;
    int unk08;
    CD22Owner* m_0c;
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
    int unk50;
    int unk54;
    int unk58;
    CD22Listener m_5c;
    CD22Listener m_60;
    CD22Listener m_64;
    CD22Listener m_68;
    int unk6C;
    int unk70;
    int unk74;
    CD22Array m_78;
    void hkpPhysicsContext_addForInspection(CD22Registry* w);
};

extern AllocatorState* __cdecl hkMemoryRouter_getInstance();
extern void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

// @fnv 0x00cd22f0
// src: XBOX_RETAIL_PDB 0x00cd22f0
// pdb: hkpPhysicsContext::addForInspection | hkpPhysicsContext.obj | retail, string-set bridge, high
// pdb params: w
void CD22Object::hkpPhysicsContext_addForInspection(CD22Registry* w)
{
    if (m_0c == 0)
        return;
    if (w == 0)
        return;

    w->IncrementCounter();
    w->hkpWorld_addEntityListener(&m_5c);
    w->hkpWorld_addPhantomListener(&m_60);
    w->hkpWorld_addActionListener(&m_68);
    w->hkpWorld_addConstraintListener(&m_64);

    CD22Array* pArray = &m_78;
    AllocatorState* holder = hkMemoryRouter_getInstance();
    if (pArray->count == (int)(pArray->cap & 0x3fffffff))
    {
        ResizeAudioStream(holder->allocator, pArray, 0xf0);
    }

    hkpWorldCinfo_View2* pNewElem = (hkpWorldCinfo_View2*)((char*)pArray->data + pArray->count * 0xf0);
    if (pNewElem != 0)
    {
        pNewElem->hkpWorldCinfo_Constructor();
    }

    hkpWorldCinfo_View2* e = (hkpWorldCinfo_View2*)((char*)pArray->data + pArray->count * 0xf0);
    pArray->count++;
    w->hkpWorld_getCinfo(e);

    if (m_0c != 0)
    {
        m_0c->AddElementAndNotify(e, hkpWorldCinfoClass, str_010cb20c, 0);
    }

    CD22Table* tbl = w->hkpWorld_getWorldAsOneSystem();
    for (int i = 0; i < tbl->count0C; ++i)
    {
        ((CD22Listener*)&m_5c)->Notify(tbl->items08[i]);
    }
    for (int i = 0; i < tbl->count30; ++i)
    {
        ((CD22Listener*)&m_60)->Notify(tbl->items2C[i]);
    }
    for (int i = 0; i < tbl->count24; ++i)
    {
        ((CD22Listener*)&m_68)->Notify(tbl->items20[i]);
    }
    for (int i = 0; i < tbl->count18; ++i)
    {
        ((CD22Listener*)&m_64)->Notify(tbl->items14[i]);
    }
    tbl->hkReferencedObject_removeReference();
    w->hkpWorld_unlock();
}

struct SpawnedCallee
{
    void hkpPhysicsContext_removeFromInspection(void* w);
    void hkpPhysicsContext_addForInspection(void* w);
};

struct hkpPhysicsContext_View17 // src: XBOX_RETAIL_PDB 0x829ac9b8 (old: FUN_00cd24d0_cls)
{
    int unk00;
    int m_04;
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
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    void** m_64;
    int m_68;

    void hkpPhysicsContext_setOwner(int vdb);
};

// If m_04 was set, calls FUN_00cd2080 on each of m_68 entries in m_64, stores value in m_04, then calls RegisterWithRegistry on each entry when value is nonzero.
// @fnv 0x00cd24d0
// src: HAVOK_LIB 0x00cd24d0
// pdb: hkpPhysicsContext::setOwner | hkpPhysicsContext.obj | retail, upstream name already matches, high
// pdb params: vdb
void hkpPhysicsContext_View17::hkpPhysicsContext_setOwner(int vdb)
{
    if (m_04 != 0)
    {
        for (int i = 0; i < m_68; ++i)
        {
            ((SpawnedCallee*)((char*)this - 8))->hkpPhysicsContext_removeFromInspection(m_64[i]);
        }
    }

    m_04 = vdb;

    if (vdb != 0)
    {
        for (int i = 0; i < m_68; ++i)
        {
            ((SpawnedCallee*)((char*)this - 8))->hkpPhysicsContext_addForInspection(m_64[i]);
        }
    }
}

struct hkpWorld_View70 // src: XBOX_RETAIL_PDB 0x82963390 (old: FUN_00c93a60_cls)
{
    void hkpWorld_addWorldDeletionListener(void* worldListener);
};

struct Sink
{
    virtual void vfunc00();
    virtual void vfunc04(int value);
};

struct hkpPhysicsContext_View6 // src: XBOX_RETAIL_PDB 0x829ac6b0 (old: FUN_00cd2530_cls)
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
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    PointerArray m_items;
    int unk78;
    int unk7C;
    int unk80;
    Sink** m_sinks;
    int m_sinkCount;

    void hkpPhysicsContext_addForInspection(int w);
    void hkpPhysicsContext_addWorld(int newWorld);
};

// If value is not already in m_items, appends it, notifies each sink via vfunc04 and calls RegisterWithRegistry.
// @fnv 0x00cd2530
// src: XBOX_RETAIL_PDB 0x00cd2530
// pdb: hkpPhysicsContext::addWorld | hkpPhysicsContext.obj | retail, object-file gap fill, high
// pdb params: newWorld
void hkpPhysicsContext_View6::hkpPhysicsContext_addWorld(int newWorld)
{
    PointerArray* items = &m_items;
    int count = items->count;
    int idx = 0;
    if (count > 0)
    {
        void** p = items->data;
        do
        {
            if (*p == (void*)newWorld)
            {
                goto found;
            }
            ++p;
            ++idx;
        } while (idx < count);
    }
    goto notFound;

found:
    if (idx >= 0)
    {
        return;
    }

notFound:
    hkpWorld_View70* obj = (hkpWorld_View70*)newWorld;
    hkpPhysicsContext_View6* self = this;
    void* param = self != 0 ? (char*)self + 0x58 : 0;
    obj->hkpWorld_addWorldDeletionListener(param);

    AllocatorState* holder = hkMemoryRouter_getInstance();
    if (items->count == (items->capacity & 0x3fffffff))
    {
        ResizeAudioStream(holder->allocator, items, 4);
    }
    int n = *(int volatile*)&items->count;
    void** volatile* ppData = &items->data;
    void** slot = (*ppData) + n;
    *slot = (void*)newWorld;
    items->count++;

    for (int i = 0; i < m_sinkCount; ++i)
    {
        m_sinks[i]->vfunc04(newWorld);
    }

    hkpPhysicsContext_addForInspection(newWorld);
}

struct CD2890Class
{
    const char* m_name;
};

extern const CD2890Class g_CD2890WorldClass;

struct hkpPhysicsContext_View14 // src: XBOX_RETAIL_PDB 0x829acf90 (old: CD2890World)
{
    virtual const CD2890Class* getType() const;
};

// @fnv 0x00cd2890
// src: XBOX_RETAIL_PDB 0x829acf90
const CD2890Class* hkpPhysicsContext_View14::getType() const
{
    return &g_CD2890WorldClass;
}





struct EmptyArray
{
    void* data;
    int size;
    unsigned int capacityAndFlags;

    EmptyArray()
    {
        data = 0;
        size = 0;
        capacityAndFlags = 0x80000000u;
    }
};

struct hkpPhysicsContext_View18 : hkReferencedObject, // src: XBOX_RETAIL_PDB 0x829acb78 (old: FUN_00cd25d0)
                      hkProcessContext,
                      hkpWorldDeletionListener,
                      hkpEntityListener,
                      hkpPhantomListener,
                      hkpConstraintListener,
                      hkpActionListener
{
    EmptyArray m_6c;
    EmptyArray m_78;
    EmptyArray m_84;

    hkpPhysicsContext_View18();
    virtual void d04();
    virtual void d08();
};

// Constructs the object; the base classes and member arrays are initialized by their own constructors.
// @fnv 0x00cd25d0
// src: XBOX_RETAIL_PDB 0x829acb78
// pdb: hkpPhysicsContext::hkpPhysicsContext | hkpPhysicsContext.obj | retail, object-file gap fill, high
hkpPhysicsContext_View18::hkpPhysicsContext_View18()
{}

inline hkMemoryAllocator& physicsContextHeap(AllocatorState* state)
{
    return *(hkMemoryAllocator*)state->allocator;
}

template <typename T>
static __forceinline void destructPhysicsContextElements(T* t, int n)
{
    for (int i = 0; i < n; i++)
        t[i].~T();
}

template <typename T>
__forceinline void hkArrayBase<T>::_clearAndDeallocate(hkMemoryAllocator& alloc)
{
    destructPhysicsContextElements(m_data, m_iElementCount);
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        alloc.bufFree(m_data, getCapacity() * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

template <typename T, typename Allocator>
__forceinline hkArray<T, Allocator>::~hkArray()
{
    this->_clearAndDeallocate(physicsContextHeap(hkMemoryRouter_getInstance()));
}

class ListenerD269_58
{
  public:
    virtual ~ListenerD269_58() throw()
    {}
};
class ListenerD269_5C
{
  public:
    virtual ~ListenerD269_5C() throw()
    {}
};
class ListenerD269_60
{
  public:
    virtual ~ListenerD269_60() throw()
    {}
};
class ListenerD269_64
{
  public:
    virtual ~ListenerD269_64() throw()
    {}
};
class ListenerD269_68
{
  public:
    virtual ~ListenerD269_68() throw()
    {}
};

class ElementD269
{
  public:
    virtual ~ElementD269() throw();
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C;
    int unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    int unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C;
    int unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8, unkAC, unkB0, unkB4, unkB8, unkBC;
    int unkC0, unkC4, unkC8, unkCC, unkD0, unkD4, unkD8, unkDC, unkE0, unkE4, unkE8, unkEC;
};

class hkpPhysicsContext_View7 : public hkReferencedObject, // src: XBOX_RETAIL_PDB 0x829ac5c8 (old: FUN_00cd2690)
                     public hkProcessContext,
                     public ListenerD269_58,
                     public ListenerD269_5C,
                     public ListenerD269_60,
                     public ListenerD269_64,
                     public ListenerD269_68
{
  public:
    virtual ~hkpPhysicsContext_View7() throw();

    void hkpPhysicsContext_removeWorld(void* oldWorld);

    hkArray<void*> m_kTrackedObjects;
    hkArray<ElementD269> m_elements;
    hkArray<void*> m_kListeners;
};

// Destructor that iterates m_kTrackedObjects in reverse and calls FUN_00cd2260 on each element.
// @fnv 0x00cd2690
// src: XBOX_RETAIL_PDB 0x829acc98
// pdb: hkpPhysicsContext::~hkpPhysicsContext | hkpPhysicsContext.obj | retail, object-file gap fill, high
hkpPhysicsContext_View7::~hkpPhysicsContext_View7() throw()
{
    for (int i = m_kTrackedObjects.GetLogicalSize() - 1; i >= 0; i--)
        hkpPhysicsContext_removeWorld(m_kTrackedObjects[i]);
}

struct Block8CD2A
{
    int a, b;
};
inline void memMoveCD2A(void* pvDst, const void* pvSrc, int iNumBytes)
{
    const Block8CD2A* s = (const Block8CD2A*)pvSrc;
    Block8CD2A* d = (Block8CD2A*)pvDst;
    int k = 0;
    for (int i = 0; i < iNumBytes; i += 8)
    {
        d[k] = s[k];
        k++;
    }
}

template <typename T>
__forceinline void hkArrayBase<T>::removeAtAndCopy(int iIndex)
{
    m_iElementCount--;
    memMoveCD2A(m_data + iIndex, m_data + iIndex + 1, (m_iElementCount - iIndex) * sizeof(T));
}

struct ValueCD2A
{
    int m_kPointA;
    int m_kPointB;
    ValueCD2A() : m_kPointA(0), m_kPointB(0)
    {}
};

struct EntryCD2A
{
    int m_key;
    int m_unk04;
    ValueCD2A m_uiFilterValue;
};

class OwnerCD2A
{
  public:
    int unk00[0x78 / 4];
    hkArray<EntryCD2A> m_entries;

    ValueCD2A hkpWorldObject_removeProperty(int key);
};

// @fnv 0x00cd2a50
// src: HAVOK_LIB 0x00cd2a50
// pdb: hkpWorldObject::removeProperty | hkpWorldObject.obj | retail, upstream name already matches, high
// pdb params: key
// pdb locals: found, assertBuf, ostr
ValueCD2A OwnerCD2A::hkpWorldObject_removeProperty(int key)
{
    for (int i = 0; i < m_entries.GetLogicalSize(); i++)
    {
        if (m_entries[i].m_key == key)
        {
            EntryCD2A kEntry = m_entries[i];
            m_entries.removeAtAndCopy(i);
            return kEntry.m_uiFilterValue;
        }
    }
    return ValueCD2A();
}

struct hkpWorldDeletionListener_View // src: EXE 0x010cb1c4 (old: FUN_00cd1e70)
{
    virtual ~hkpWorldDeletionListener_View();
};

// @fnv 0x00cd1e70
// src: XBOX_RETAIL_PDB 0x829abfb8
// pdb: hkpWorldDeletionListener::`scalar deleting destructor' | hkpPhysicsContext.obj | retail, vtable slot, high
hkpWorldDeletionListener_View::~hkpWorldDeletionListener_View()
{}

struct hkpActionListener_View // src: EXE 0x010cb1d4 (old: FUN_00cd1e90_cls)
{
    int unk04;
    virtual ~hkpActionListener_View();
};

// @fnv 0x00cd1e90
// src: XBOX_RETAIL_PDB 0x829ac000
// pdb: hkpActionListener::`scalar deleting destructor' | hkpPhysicsContext.obj | retail, vtable slot, high
hkpActionListener_View::~hkpActionListener_View()
{}

// sub ecx,0x58; jmp target == MSVC adjustor thunk (second base's vtable slot, this moved back by sizeof(PrimaryBase)=0x58).
struct PrimaryBase
{
    virtual void AdjustThisAndForward_00cd28a0();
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
    int unk50;
    int unk54;
};

struct SecondaryBase
{
    virtual void AdjustThisAndForward_00cd28a0();
};

struct ThunkOwner : PrimaryBase, SecondaryBase
{
    ThunkOwner();
// @fnv 0x00cd28a0
// src: GUESS 0x00cd28a0 (confidence: low)
    virtual void AdjustThisAndForward_00cd28a0();
};

ThunkOwner::ThunkOwner()
{}

// FUN_00cd28b0: MSVC this-adjusting thunk.
//
// The original is 8 bytes:  sub ecx, 0x5c ; jmp 0x00cd2900
// That is the adjustor thunk MSVC emits for a virtual function that a
// derived class overrides for a SECONDARY base: calling through the
// secondary base's vftable passes the base subobject's `this`, so the
// thunk walks it back to the derived object and tail-jumps to the shared
// override.
//
// To make the compiler produce exactly that symbol we need
//   * two bases that both declare the same virtual (so the derived class
//     overrides one function for both of them -> one adjustor per base),
//   * the second base placed at offset 0x5c (the first base is padded to
//     0x5c bytes),
//   * the override DECLARED ONLY, so that the thunk is the single defined
//     function symbol carrying the name FUN_00cd28b0,
//   * a defined key function in the derived class, so that its vftable
//     (which references the thunk) is emitted in this translation unit.
struct AdjBase1
{
    AdjBase1();
    virtual void FUN_00cd28b0();
    char pad[0x58];  // vptr + 0x58 -> size 0x5c, so AdjBase2 lands at +0x5c
};

struct AdjBase2
{
    AdjBase2();
// @fnv 0x00cd28b0
    virtual void FUN_00cd28b0();
};

struct AdjOwner : AdjBase1, AdjBase2
{
    AdjOwner();
    virtual void key_fn();  // key function - defined, so the vftable is emitted
    void FUN_00cd28b0();    // the shared override - declared only
};

AdjOwner::AdjOwner()
{}
void AdjOwner::key_fn()
{}

AdjOwner* make_adj_owner()
{
    static AdjOwner o;
    return &o;
}

namespace fnv_00cd28c0 {
// sub ecx,0x60; jmp DestroyIfFlagged == MSVC adjustor thunk (second base's vtable slot, this moved back by sizeof(PrimaryBase)=0x60).
struct PrimaryBase
{
    virtual void AdjustThisAndForward_00cd28c0();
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
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
};

struct SecondaryBase
{
    virtual void AdjustThisAndForward_00cd28c0();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00cd28c0
// src: GUESS 0x00cd28c0 (confidence: low)
    virtual void AdjustThisAndForward_00cd28c0();
};

Derived::Derived()
{}
}  // namespace fnv_00cd28c0

namespace fnv_00cd28d0 {
// sub ecx,0x64; jmp target: MSVC adjustor thunk. PrimaryBase is 0x64 bytes (vptr + 24 ints),
// so the second base sits at +0x64 and the thunk subtracts 0x64 from this.
struct PrimaryBase
{
    virtual void FUN_00cd28d0();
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
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
};

struct SecondaryBase
{
    virtual void FUN_00cd28d0();
};

struct SpawnedObject : PrimaryBase, SecondaryBase
{
    SpawnedObject();
// @fnv 0x00cd28d0
    virtual void FUN_00cd28d0();
};

SpawnedObject::SpawnedObject()
{}
}  // namespace fnv_00cd28d0

struct CD28E0Primary
{
    virtual void vfunc00();
    virtual void AdjustThisAndForward_00cd28e0();

    int unk04;
};

struct CD28E0Secondary
{
    virtual void AdjustThisAndForward_00cd28e0();
};

struct hkpPhysicsContext_View3 : CD28E0Primary, CD28E0Secondary // src: XBOX_RETAIL_PDB 0x829acfd0 (old: CD28E0Object)
{
    hkpPhysicsContext_View3();

// @fnv 0x00cd28e0
// src: GUESS 0x00cd28e0 (confidence: low)
    virtual void AdjustThisAndForward_00cd28e0();
};

hkpPhysicsContext_View3::hkpPhysicsContext_View3()
{}

// sub ecx,0x68; jmp target == MSVC adjustor thunk for a secondary base slot.
struct CD28F0Primary
{
    virtual void FUN_00cd28f0();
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
};

struct CD28F0Secondary
{
    virtual void FUN_00cd28f0();
};

struct hkpPhysicsContext_View4 : CD28F0Primary, CD28F0Secondary // src: XBOX_RETAIL_PDB 0x829acfd0 (old: CD28F0Derived)
{
    hkpPhysicsContext_View4();
// @fnv 0x00cd28f0
    virtual void FUN_00cd28f0();
};

hkpPhysicsContext_View4::hkpPhysicsContext_View4()
{}

struct hkpConstraintListener_View // src: XBOX_RETAIL_PDB 0x829ac048 (old: FUN_00cd1eb0_StandIn)
{
    int unk00;
    int __thiscall ScalarDeletingDestructor(int param);
};

extern void __cdecl OperatorDelete(void* ptr);

// @fnv 0x00cd1eb0
// src: XBOX_RETAIL_PDB 0x829ac048
// pdb: hkpConstraintListener::`scalar deleting destructor' | hkpPhysicsContext.obj | retail, vtable slot, high
int __thiscall hkpConstraintListener_View::ScalarDeletingDestructor(int aiFlags)
{
    unk00 = (int)hkpConstraintListener_vftable;
    if (aiFlags & 1)
    {
        OperatorDelete(this);
    }
    return (int)this;
}


template <typename T> __forceinline void hkArrayBase<T>::removeAt(int index)
{
    m_iElementCount--;
    if (m_iElementCount != index)
        m_data[index] = m_data[m_iElementCount];
}
