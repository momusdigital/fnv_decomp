#include "../../../../../../../include/hkpMidphaseViewer.h"
#include <new>
#include "../../../../../../../include/hkpShape.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/collide/hkpmidphaseviewer.cpp

struct FullObject;
struct Receiver;

struct HeadPart
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
};

struct FirstBase
{
    int unk00;
    int unk04;
    void hkpMidphaseViewer_worldRemovedCallback(Receiver* apReceiver);
};

struct SecondBase
{
    int unk00;
};

struct FullObject : HeadPart, FirstBase, SecondBase
{
};

typedef char _check_offsets[sizeof(FullObject) == 0x2c ? 1 : -1];

struct Receiver
{
    void ClearValue(SecondBase* apObject);
};

// Passes the enclosing FullObject (this minus 0x20) to the receiver's ClearValue.
// @fnv 0x00d6a250
// src: XBOX_RETAIL_PDB 0x82a5c3a8
// pdb: hkpMidphaseViewer::operator new | hkpMidphaseViewer.obj | debug, object-file run extension, low
// pdb params: nbytes
void FirstBase::hkpMidphaseViewer_worldRemovedCallback(Receiver* apReceiver)
{
    apReceiver->ClearValue((FullObject*)((char*)this - 0x20));
}

hkMemoryRouter* hkMemoryRouter_getInstance() throw();
struct hkpWorld_View94 // src: XBOX_RETAIL_PDB 0x829603c0 (old: S_00d6a750_Source)
{
    void ClearValue(hkpWorldPostSimulationListener* listener) throw();
};
struct S_00d6a750_Owner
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
    hkpWorld_View94** m_ppSources;
    int m_iNumSources;
};
inline hkpWorldPostSimulationListener::~hkpWorldPostSimulationListener() throw()
{}

template <class T> __forceinline void hkArrayUtil_destruct(T* t, int n)
{
    for (int i = 0; i < n; i++)
        t[i].~T();
}

__forceinline hkpMidphaseViewer::ElementArray::~ElementArray() throw()
{
    hkMemoryAllocator& alloc = hkMemoryRouter_getInstance()->heap();
    hkArrayUtil_destruct(m_data, m_iElementCount);
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        alloc.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(Element));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

// @fnv 0x00d6a750
// pdb: hkpMidphaseViewer::~hkpMidphaseViewer | hkpMidphaseViewer.obj | retail, upstream name already matches, high
hkpMidphaseViewer::~hkpMidphaseViewer() throw()
{
    if (m_iValueAtOffset0C)
    {
        for (int i = 0; i < ((S_00d6a750_Owner*)m_iValueAtOffset0C)->m_iNumSources; i++)
            ((S_00d6a750_Owner*)m_iValueAtOffset0C)->m_ppSources[i]->ClearValue(this);
    }
}

class BSAudio;
namespace fnv_00d6a810 {


BSAudio* __cdecl hkMemoryRouter_getInstance();
inline hkMemoryRouter* audio()
{
    return (hkMemoryRouter*)hkMemoryRouter_getInstance();
}

struct RefObj
{
    void* vtbl;
    short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};

inline void* hkAlloc(int n)
{
    RefObj* p = (RefObj*)audio()->heap().blockAlloc(n);
    p->m_usMemSizeAndFlags = (short)n;
    return p;
}

// @fnv 0x00d6a810
// src: XBOX_RETAIL_PDB 0x00d6a810 (was COMMUNITY)
// pdb: hkpMidphaseViewer::create | hkpMidphaseViewer.obj | retail, object-file gap fill, high
// pdb params: contexts
void* __cdecl hkpMidphaseViewer_create(int contexts)
{
    hkpMidphaseViewer* o = ::new (hkAlloc(sizeof(hkpMidphaseViewer))) hkpMidphaseViewer(contexts);
    return o ? (char*)o + 8 : 0;
}
}  // namespace fnv_00d6a810

struct hkProcessFactory_View11 // src: XBOX_RETAIL_PDB 0x82adbac0 (old: Registry_00dd9380)
{
    void* Register(const char* viewerName, void (*creationFunction)());
};

extern hkProcessFactory_View11* hkSingleton_s_instance_12; // src: XBOX_RETAIL_PDB 0x831002b0 (old: DAT_01269cd0)
extern char DAT_010d22e0[];
extern void* hkpMidphaseViewer_m_tag; // src: XBOX_RETAIL_PDB 0x830ff694 (old: DAT_01269024)
void hkpMidphaseViewer_create();

// @fnv 0x00d6a850
// src: XBOX_RETAIL_PDB 0x00d6a850
// pdb: hkpMidphaseViewer::registerViewer | hkpMidphaseViewer.obj | retail, string-set bridge, high
void hkpMidphaseViewer_registerViewer()
{
    hkpMidphaseViewer_m_tag = hkSingleton_s_instance_12->Register(DAT_010d22e0, hkpMidphaseViewer_create);
}

struct Target
{
    int Handle(void* worldListener);
};

struct FUN_00d6a220_cls
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;

    int HandleWithSelfOffset(Target* apTarget);
};

// @fnv 0x00d6a220
int FUN_00d6a220_cls::HandleWithSelfOffset(Target* apTarget)
{
    return apTarget->Handle(((char*)this - 0x20) != 0 ? (char*)this + 8 : 0);
}

struct hkpWorld_View97;

struct S_d6a280_Owner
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
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    hkpWorld_View97** m_items;
    int m_uiItemCount;
};

struct hkpWorld_View97 // src: XBOX_RETAIL_PDB 0x82963138 (old: S_d6a280_Elem)
{
    void hkpWorld_addWorldPostSimulationListener(hkpWorldPostSimulationListener* worldListener) throw();
};

// Constructs the base with a, then calls FUN_00c93920 on each item of m_24's m_items array, passing this.
// @fnv 0x00d6a280
// pdb: hkpMidphaseViewer::hkpMidphaseViewer | hkpMidphaseViewer.obj | retail, upstream name already matches, high
// pdb params: contexts
hkpMidphaseViewer::hkpMidphaseViewer(int contexts) : hkpWorldViewerBase((const void*)contexts)
{
    if (m_iValueAtOffset0C != 0)
    {
        for (int i = 0; i < ((S_d6a280_Owner*)m_iValueAtOffset0C)->m_uiItemCount; i++)
            ((S_d6a280_Owner*)m_iValueAtOffset0C)->m_items[i]->hkpWorld_addWorldPostSimulationListener((hkpWorldPostSimulationListener*)this);
    }
}

namespace fnv_00d6a870 {
extern int hkpMidphaseViewer_m_tag; // src: XBOX_RETAIL_PDB 0x830ff694 (old: DAT_01269024)

// @fnv 0x00d6a870
// src: XBOX_RETAIL_PDB 0x82a5cb40
int __cdecl hkpMidphaseViewer_getProcessTag()
{
    return hkpMidphaseViewer_m_tag;
}
}  // namespace fnv_00d6a870

namespace fnv_00d6a8b0 {
// ScalarDeletingDestructor - hkpMidphaseViewer: tears the viewer down and, when the
// deleting flag is set, unregisters it from the physics world.
struct hkpWorldViewerRegistry
{
    virtual void v0();
    virtual void v1();
    virtual void removeViewer(void* viewer, unsigned short viewerId);
};

struct hkpPhysicsWorld
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    hkpWorldViewerRegistry* unk10;
};

extern hkpPhysicsWorld* hkMemoryRouter_getInstance();

}  // namespace fnv_00d6a8b0

// Calls FUN_00d6a750, then if flags & 1 removes this viewer from the physics world registry, and returns this.
// @fnv 0x00d6a8b0
// src: XBOX_RETAIL_PDB 0x82a5cb68
// pdb: hkpMidphaseViewer::`scalar deleting destructor' | hkpMidphaseViewer.obj | retail, vtable slot, high
void* hkpMidphaseViewer::ScalarDeletingDestructor(int flags)
{
    FUN_00d6a750();
    if (flags & 1)
    {
        fnv_00d6a8b0::hkpPhysicsWorld* world = fnv_00d6a8b0::hkMemoryRouter_getInstance();
        world->unk10->removeViewer(this, m_memSizeAndFlags);
    }
    return this;
}
