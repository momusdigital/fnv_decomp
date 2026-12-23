
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/collide/hkpweldingviewer.cpp

#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"


struct hkProcessFactory_View8 // src: XBOX_RETAIL_PDB 0x82adbac0 (old: FUN_00dd9380_class)
{
    void* hkProcessFactory_registerProcess(const char* viewerName, void* creationFunction);
};
extern int hkSingleton_s_instance_12; // src: XBOX_RETAIL_PDB 0x831002b0 (old: DAT_01269cd0)
extern int hkpWeldingViewer_m_tag; // src: XBOX_RETAIL_PDB 0x830ff62c (old: DAT_01268fbc)
void* __cdecl FUN_00d62e20();
// @fnv 0x00d62e60
// src: XBOX_RETAIL_PDB 0x00d62e60
// pdb: hkpWeldingViewer::registerViewer | hkpWeldingViewer.obj | retail, string-set bridge, high
void __cdecl hkpWeldingViewer_registerViewer()
{
    void* result = ((hkProcessFactory_View8*)hkSingleton_s_instance_12)->hkProcessFactory_registerProcess("WeldingViewer", (void*)&FUN_00d62e20);
    hkpWeldingViewer_m_tag = (int)result;
}

struct S_00d62650_B1
{
    virtual void vfn1();
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
};
struct S_00d62650_B3
{
    virtual void vfn3();
};
struct hkpWorld_View92 // src: XBOX_RETAIL_PDB 0x82963138 (old: S_00d62650_Arg)
{
    void __thiscall hkpWorld_addWorldPostSimulationListener(S_00d62650_B3* worldListener);
};
struct S_00d62650_B2
{
    virtual void DispatchToArg(hkpWorld_View92* arg);
    int unk04;
};
struct S_00d62650_D : S_00d62650_B1, S_00d62650_B2, S_00d62650_B3
{
    virtual void DispatchToArg(hkpWorld_View92* arg);
};

// Calls FUN_00c93920 on arg, passing this as the argument.
// @fnv 0x00d62650
void S_00d62650_D::DispatchToArg(hkpWorld_View92* arg)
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
    void hkpWeldingViewer_worldRemovedCallback(HKWorldList* list);
};

// Passes a pointer to unk08 to the list's add method, or null when the adjusted this pointer is zero.
// @fnv 0x00d62680
// src: XBOX_RETAIL_PDB 0x82a51c60 (confidence: medium)
void HKConstraint::hkpWeldingViewer_worldRemovedCallback(HKWorldList* pWorldList)
{
    pWorldList->IsEntityAdded(((char*)this - 0x20) ? (void*)&unk08 : (void*)0);
}

struct hkpWorld_View93 // src: XBOX_RETAIL_PDB 0x82963138 (old: S_00d626b0_Item)
{
    void hkpWorld_addWorldPostSimulationListener(void* worldListener);
};

struct S_00d626b0_Owner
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
    hkpWorld_View93** m_6c;
    int m_70;
};

struct S_00d626b0_A
{
    virtual void a0();
    int unk04;
};
struct S_00d626b0_B
{
    virtual void b0();
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
};
struct S_00d626b0_C
{
    virtual void c0();
    S_00d626b0_Owner* m_24;
};
struct hkpWorldViewerBase_View9 : S_00d626b0_A, S_00d626b0_B, S_00d626b0_C // src: XBOX_RETAIL_PDB 0x82ae08e0 (old: S_00d626b0_R)
{
    hkpWorldViewerBase_View9(int contexts) throw();
};
struct hkpWorldPostSimulationListener_View5 // src: EXE 0x010ccf7c (old: S_00d626b0_S)
{
    virtual void s0();
    hkpWorldPostSimulationListener_View5() throw()
    {}
};

struct hkpWeldingViewer_View5 : hkpWorldViewerBase_View9, hkpWorldPostSimulationListener_View5 // src: XBOX_RETAIL_PDB 0x82a51c80 (old: FUN_00d626b0)
{
    hkpWeldingViewer_View5(int a) throw();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void s0();
};

// If the owner pointer m_24 is set, calls FUN_00c93920 on each of its m_70 items, passing this object.
// @fnv 0x00d626b0
// src: XBOX_RETAIL_PDB 0x82a51c80
// pdb: hkpWeldingViewer::hkpWeldingViewer | hkpWeldingViewer.obj | retail, object-file run extension, low
// pdb params: contexts
hkpWeldingViewer_View5::hkpWeldingViewer_View5(int aiArg) throw() : hkpWorldViewerBase_View9(aiArg)
{
    if (m_24)
    {
        for (int i = 0; i < m_24->m_70; i++)
            m_24->m_6c[i]->hkpWorld_addWorldPostSimulationListener((hkpWorldPostSimulationListener_View5*)this);
    }
}

class hkpWorldPostSimulationListener_View2 // src: EXE 0x010ccf7c (old: D62720Listener)
{
  public:
    virtual ~hkpWorldPostSimulationListener_View2() throw()
    {}
};

class hkpWorld_View44 // src: XBOX_RETAIL_PDB 0x829603c0 (old: D62720Island)
{
  public:
    void removeListener(hkpWorldPostSimulationListener_View2* listener);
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
    hkpWorld_View44** m_islands;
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

class hkpWorldViewerBase_View2 : public D62720BaseA, public D62720BaseB, public D62720BaseC // src: XBOX_RETAIL_PDB 0x82ae0840 (old: D62720Base)
{
  public:
    virtual ~hkpWorldViewerBase_View2();

    D62720World* m_pOwningWorld;
};

class hkpWeldingViewer_View6 : public hkpWorldViewerBase_View2, public hkpWorldPostSimulationListener_View2 // src: XBOX_RETAIL_PDB 0x82a51d30 (old: FUN_00d62720)
{
  public:
    virtual ~hkpWeldingViewer_View6() throw();
};

// Destructor that unregisters this listener from every island in the world, if a world is set.
// @fnv 0x00d62720
// src: XBOX_RETAIL_PDB 0x82a51d30
// pdb: hkpWeldingViewer::~hkpWeldingViewer | hkpWeldingViewer.obj | retail, object-file run extension, low
hkpWeldingViewer_View6::~hkpWeldingViewer_View6() throw()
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
// src: XBOX_RETAIL_PDB 0x82a524c8
// pdb: hkpWeldingViewer::create | hkpWeldingViewer.obj | retail, object-file gap fill, high
// pdb params: contexts
void* __cdecl hkpWeldingViewer_create(void* contexts)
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
// src: GUESS 0x00d62e80 (confidence: low)
int __cdecl Object_GetG_D62E80Value_00d62e80()
{
    return g_D62E80Value;
}

namespace fnv_00d62ec0 {
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct hkpWeldingViewer_View2 // src: XBOX_RETAIL_PDB 0x82a51d30 (old: FUN_00d62ec0_cls)
{
    int unk00;
    unsigned short m_uSize;
    unsigned short m_u06;

    void hkpWeldingViewer_Destructor();

    hkpWeldingViewer_View2* Destroy(unsigned char acFlags);
    static void operator delete(void* apMemory) throw();
};

// Calls hkpWeldingViewer_View6, then if acFlags bit 0 is set frees this via the audio allocator with m_uSize and returns this.
// @fnv 0x00d62ec0
// pdb: hkpWeldingViewer::`scalar deleting destructor' | hkpWeldingViewer.obj | retail, vtable slot, high
hkpWeldingViewer_View2* hkpWeldingViewer_View2::Destroy(unsigned char acFlags)
{
    hkpWeldingViewer_Destructor();
    if (acFlags & 1)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(this, m_uSize);
    }
    return this;
}
}  // namespace fnv_00d62ec0

// FUN_00d62e90 : MSVC this-adjusting thunk  (sub ecx, 0x20 ; jmp <impl>)
struct A1_00d62e90
{
    A1_00d62e90();
    virtual void FUN_00d62e90();
    char pad[0x1c];
};
struct A2_00d62e90
{
    A2_00d62e90();
    virtual void FUN_00d62e90();
};
struct hkpWeldingViewer_View3 : A1_00d62e90, A2_00d62e90 // src: XBOX_RETAIL_PDB 0x82a525a8 (old: Own_00d62e90)
{
    hkpWeldingViewer_View3();
    virtual void key_fn();
// @fnv 0x00d62e90
    void FUN_00d62e90();
};
hkpWeldingViewer_View3::hkpWeldingViewer_View3()
{}
void hkpWeldingViewer_View3::key_fn()
{}
hkpWeldingViewer_View3* make_00d62e90()
{
    static hkpWeldingViewer_View3 o;
    return &o;
}

struct D62EA0Primary
{
    virtual void vfunc00();
    virtual void AdjustThisAndForward_00d62ea0();

    int unk04;
};

struct D62EA0Secondary
{
    virtual void AdjustThisAndForward_00d62ea0();
};

struct hkpWeldingViewer_View : D62EA0Primary, D62EA0Secondary // src: XBOX_RETAIL_PDB 0x82a525a8 (old: D62EA0Object)
{
    hkpWeldingViewer_View();

// @fnv 0x00d62ea0
// src: GUESS 0x00d62ea0 (confidence: low)
    virtual void AdjustThisAndForward_00d62ea0();
};

hkpWeldingViewer_View::hkpWeldingViewer_View()
{}

// FUN_00d62eb0 : MSVC this-adjusting thunk  (sub ecx, 0x28 ; jmp <impl>)
struct A1_00d62eb0
{
    A1_00d62eb0();
    virtual void FUN_00d62eb0();
    char pad[0x24];
};
struct A2_00d62eb0
{
    A2_00d62eb0();
    virtual void FUN_00d62eb0();
};
struct hkpWeldingViewer_View4 : A1_00d62eb0, A2_00d62eb0 // src: XBOX_RETAIL_PDB 0x82a525a8 (old: Own_00d62eb0)
{
    hkpWeldingViewer_View4();
    virtual void key_fn();
// @fnv 0x00d62eb0
    void FUN_00d62eb0();
};
hkpWeldingViewer_View4::hkpWeldingViewer_View4()
{}
void hkpWeldingViewer_View4::key_fn()
{}
hkpWeldingViewer_View4* make_00d62eb0()
{
    static hkpWeldingViewer_View4 o;
    return &o;
}
