
// src/havok/physics/utilities/visualdebugger/viewer/collide/hkpweldingviewer.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/collide/hkpweldingviewer.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"


struct hkProcessFactory
{
    void* hkProcessFactory_registerProcess(const char* viewerName, void* creationFunction);
};
extern int hkProcessFactory_registerProcess_01269cd0;
extern int g_D62E80Value_01268fbc;
void* __cdecl hkpWeldingViewer_create();
// @fnv 0x00d62e60
// src: XBOX_RETAIL_PDB 0x00d62e60
// pdb: hkpWeldingViewer::registerViewer | hkpWeldingViewer.obj | retail, string-set bridge, high
void __cdecl hkpWeldingViewer_registerViewer()
{
    void* result = ((hkProcessFactory*)hkProcessFactory_registerProcess_01269cd0)->hkProcessFactory_registerProcess("WeldingViewer", (void*)&hkpWeldingViewer_create);
    g_D62E80Value_01268fbc = (int)result;
}

struct DispatchToArg_B1
{
    virtual void vfn1();
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
};
struct DispatchToArg_B3
{
    virtual void vfn3();
};
struct hkpWorld_Arg
{
    void __thiscall hkpWorld_addWorldPostSimulationListener(DispatchToArg_B3* worldListener);
};
struct DispatchToArg_B2
{
    virtual void DispatchToArg(hkpWorld_Arg* arg);
    int unk04;
};
struct DispatchToArg_D : DispatchToArg_B1, DispatchToArg_B2, DispatchToArg_B3
{
    virtual void DispatchToArg(hkpWorld_Arg* arg);
};

// Calls addWorldPostSimulationListener on arg, passing this as the argument.
// @fnv 0x00d62650
void DispatchToArg_D::DispatchToArg(hkpWorld_Arg* arg)
{
    arg->hkpWorld_addWorldPostSimulationListener(this);
}

// hkpWeldingViewer - virtual slot 2 of the base subobject at +0x20.
// Removes the entity pointer held by this subobject from the world's list.
//   this  -> the base subobject (complete object + 0x20)
//   -0x20 -> the complete object
//   +0x08 -> the pointer that is handed to the list (complete object + 0x28)

struct HKWorldList
{
    void IsEntityAdded(void* entity);
};

struct HKConstraint
{
    int unk00;
    int unk04;
    void* unk08;
    void worldRemovedCallback(HKWorldList* list);
};

// Passes a pointer to unk08 to the list's add method, or null when the adjusted this pointer is zero.
// @fnv 0x00d62680
// src: XBOX_RETAIL_PDB 0x00d62680
void HKConstraint::worldRemovedCallback(HKWorldList* pWorldList)
{
    pWorldList->IsEntityAdded(((char*)this - 0x20) ? (void*)&unk08 : (void*)0);
}

struct hkpWorld_Item
{
    void hkpWorld_addWorldPostSimulationListener(void* worldListener);
};

struct ctor0d626b0_Owner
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
    hkpWorld_Item** m_6c;
    int m_70;
};

struct ctor0d626b0_A
{
    virtual void a0();
    int unk04;
};
struct ctor0d626b0_B
{
    virtual void b0();
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
};
struct ctor0d626b0_Class
{
    virtual void c0();
    ctor0d626b0_Owner* m_24;
};
struct ctor0d626b0_R : ctor0d626b0_A, ctor0d626b0_B, ctor0d626b0_Class
{
    ctor0d626b0_R(int contexts) throw();
};
struct hkpWorldPostSimulationListener
{
    virtual void s0();
    hkpWorldPostSimulationListener() throw()
    {}
};

struct hkpWeldingViewer : ctor0d626b0_R, hkpWorldPostSimulationListener
{
    hkpWeldingViewer(int a) throw();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void s0();
};

// If the owner pointer m_24 is set, calls addWorldPostSimulationListener on each of its m_70 items, passing this object.
// @fnv 0x00d626b0
// pdb: hkpWeldingViewer::hkpWeldingViewer | hkpWeldingViewer.obj | retail, object-file run extension, low
// pdb params: contexts
hkpWeldingViewer::hkpWeldingViewer(int aiArg) throw() : ctor0d626b0_R(aiArg)
{
    if (m_24)
    {
        for (int i = 0; i < m_24->m_70; i++)
            m_24->m_6c[i]->hkpWorld_addWorldPostSimulationListener((hkpWorldPostSimulationListener*)this);
    }
}

class D62720Listener
{
  public:
    virtual ~D62720Listener() throw()
    {}
};

class D62720Island
{
  public:
    void removeListener(D62720Listener* listener);
};

struct D62720World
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
    D62720Island** m_islands;
    int m_iIslandCount;
};

class D62720BaseA
{
  public:
    virtual ~D62720BaseA();

    int unk04;
};

class D62720BaseB
{
  public:
    virtual void unk00();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

class D62720BaseC
{
  public:
    virtual void unk00();
};

class D62720Base : public D62720BaseA, public D62720BaseB, public D62720BaseC
{
  public:
    virtual ~D62720Base();

    D62720World* m_pOwningWorld;
};

class hkpWeldingViewer_View : public D62720Base, public D62720Listener
{
  public:
    virtual ~hkpWeldingViewer_View() throw();
};

// Destructor that unregisters this listener from every island in the world, if a world is set.
// @fnv 0x00d62720
// src: GUESS 0x00d62720 (confidence: medium)
// pdb: hkpWeldingViewer::~hkpWeldingViewer | hkpWeldingViewer.obj | retail, object-file run extension, low
hkpWeldingViewer_View::~hkpWeldingViewer_View() throw()
{
    if (m_pOwningWorld)
    {
        for (int i = 0; i < m_pOwningWorld->m_iIslandCount; i++)
            m_pOwningWorld->m_islands[i]->removeListener(this);
    }
}

// The factory that creates one hkpWeldingViewer-like record for the physics
// world: it asks the world manager's pool for a 0x2c byte block, stamps the
// block size into the record header and then runs the record's constructor.
struct Viewer;

struct Pool
{
    virtual void dummy0();
    virtual Viewer* alloc0x2c(int n);
};

struct Manager
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Pool* unk10;
};

struct Viewer
{
    int unk00;
    unsigned short unk04;
    void* ctor0d626b0(void* arg);
};

extern "C" void* __cdecl hkMemoryRouter_getInstance();

// Allocates a 0x2c-byte Viewer from the manager's pool, sets its size field, constructs it with arg, and returns a pointer offset by 8 or null.
// @fnv 0x00d62e20
// src: XBOX_RETAIL_PDB 0x00d62e20
// pdb: hkpWeldingViewer::create | hkpWeldingViewer.obj | retail, object-file gap fill, high
// pdb params: contexts
void* __cdecl create_00d62e20(void* contexts)
{
    Manager* pManager = (Manager*)hkMemoryRouter_getInstance();
    Viewer* pViewer = pManager->unk10->alloc0x2c(0x2c);
    pViewer->unk04 = 0x2c;
    void* pResult = pViewer->ctor0d626b0(contexts);
    if (pResult)
        return (char*)pResult + 8;
    return 0;
}

extern int g_D62E80Value;

// @fnv 0x00d62e80
// src: EXE 0x00d62e80
int __cdecl hkProcess_ScalarDeletingDestructor()
{
    return g_D62E80Value;
}

namespace fnv_Destroy {
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct Destroy_Class
{
    int unk00;
    unsigned short m_uSize;
    unsigned short m_u06;

    void hkpWeldingViewer_View();

    Destroy_Class* Destroy(unsigned char acFlags);
    static void operator delete(void* apMemory) throw();
};

// Calls hkpWeldingViewer_View, then if acFlags bit 0 is set frees this via the audio allocator with m_uSize and returns this.
// @fnv 0x00d62ec0
// pdb: hkpWeldingViewer::`scalar deleting destructor' | hkpWeldingViewer.obj | retail, vtable slot, high
Destroy_Class* Destroy_Class::Destroy(unsigned char acFlags)
{
    hkpWeldingViewer_View();
    if (acFlags & 1)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(this, m_uSize);
    }
    return this;
}
}  // namespace fnv_Destroy

// ScalarDeletingDestructor : MSVC this-adjusting thunk  (sub ecx, 0x20 ; jmp <impl>)
struct hkpPhysicsContextWorldListener_A1
{
    hkpPhysicsContextWorldListener_A1();
    virtual void ScalarDeletingDestructor();
    char pad[0x1c];
};
struct hkpPhysicsContextWorldListener_A2
{
    hkpPhysicsContextWorldListener_A2();
    virtual void ScalarDeletingDestructor();
};
struct hkpPhysicsContextWorldListener_Own : hkpPhysicsContextWorldListener_A1, hkpPhysicsContextWorldListener_A2
{
    hkpPhysicsContextWorldListener_Own();
    virtual void key_fn();
// @fnv 0x00d62e90
// src: EXE 0x00d62e90
    void ScalarDeletingDestructor();
};
hkpPhysicsContextWorldListener_Own::hkpPhysicsContextWorldListener_Own()
{}
void hkpPhysicsContextWorldListener_Own::key_fn()
{}
hkpPhysicsContextWorldListener_Own* hkpPhysicsContextWorldListener_ScalarDeletingDestructor()
{
    static hkpPhysicsContextWorldListener_Own o;
    return &o;
}

struct D62EA0Primary
{
    virtual void vfunc00();
    virtual void ScalarDeletingDestructor();

    int unk04;
};

struct D62EA0Secondary
{
    virtual void ScalarDeletingDestructor();
};

struct D62EA0Object : D62EA0Primary, D62EA0Secondary
{
    D62EA0Object();

// @fnv 0x00d62ea0
// src: EXE 0x00d62ea0
    virtual void ScalarDeletingDestructor();
};

D62EA0Object::D62EA0Object()
{}

// ScalarDeletingDestructor : MSVC this-adjusting thunk  (sub ecx, 0x28 ; jmp <impl>)
struct hkpWorldPostSimulationListener_A1
{
    hkpWorldPostSimulationListener_A1();
    virtual void ScalarDeletingDestructor();
    char pad[0x24];
};
struct hkpWorldPostSimulationListener_A2
{
    hkpWorldPostSimulationListener_A2();
    virtual void ScalarDeletingDestructor();
};
struct hkpWorldPostSimulationListener_Own : hkpWorldPostSimulationListener_A1, hkpWorldPostSimulationListener_A2
{
    hkpWorldPostSimulationListener_Own();
    virtual void key_fn();
// @fnv 0x00d62eb0
// src: EXE 0x00d62eb0
    void ScalarDeletingDestructor();
};
hkpWorldPostSimulationListener_Own::hkpWorldPostSimulationListener_Own()
{}
void hkpWorldPostSimulationListener_Own::key_fn()
{}
hkpWorldPostSimulationListener_Own* hkpWorldPostSimulationListener_ScalarDeletingDestructor()
{
    static hkpWorldPostSimulationListener_Own o;
    return &o;
}
