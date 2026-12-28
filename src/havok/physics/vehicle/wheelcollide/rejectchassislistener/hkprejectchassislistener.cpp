
// src/havok/physics/vehicle/wheelcollide/rejectchassislistener/hkprejectchassislistener.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/wheelcollide/rejectchassislistener/hkprejectchassislistener.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkpRejectChassisListener.h"

extern "C" void* hkpPhantomOverlapListener_vtable;
extern "C" void* hkBaseObject_vtable;
struct Destroy_Class
{
    void* m_pVTable;
    int m_unk0;
    void* m_pListener;
    ~Destroy_Class();
};
// @fnv 0x00e360f0
Destroy_Class::~Destroy_Class()
{
    m_pListener = &hkpPhantomOverlapListener_vtable;
    m_pVTable = &hkBaseObject_vtable;
}

struct hkpRejectChassisListener_collidableAddedCallback_Class
{
    int m_unk0;
    void hkpRejectChassisListener_collidableAddedCallback(int* pArg);
};

// @fnv 0x00e36100
// src: HAVOK_LIB 0x00e36100
void hkpRejectChassisListener_collidableAddedCallback_Class::hkpRejectChassisListener_collidableAddedCallback(int* pArg)
{
    if (*(int*)(pArg + 1) == *(int*)(this + 1) || *((unsigned char*)*(int*)(pArg + 1) + 0x18) != 1)
        *(int*)(pArg + 2) = 1;
}

// @fnv 0x00e360e0
// src: GUESS 0x00e360e0 (confidence: medium)
void __stdcall IgnorePhantomOverlapRemoved(int arg)
{}

// ScalarDeletingDestructor: this-adjusting thunk {adjustor 8} for the virtual FunAdjust_Host::ScalarDeletingDestructor
// reached through its secondary copy (shim base). The final overrider's body lives in its own
// translation unit, so it is only declared here.

struct FunAdjust_Plat
{
    void* m_unk00;
    virtual void vf0_aux(int* pArg);
};

struct FunAdjust_Host
{
    void* m_unk00;
    virtual void ScalarDeletingDestructor(int* pArg);
};

struct FunAdjust_Shim : FunAdjust_Host
{
    void* m_unk04;
};

struct FunAdjust_Derived : FunAdjust_Plat, FunAdjust_Host, FunAdjust_Shim
{
    FunAdjust_Derived();
// @fnv 0x00dfbd70
// src: EXE 0x00dfbd70
    void ScalarDeletingDestructor(int* pArg);
    void* m_unk10;
};

FunAdjust_Derived::FunAdjust_Derived()
{}

class hkBaseObject_hkMemoryAllocatorX
{
  public:
    virtual ~hkBaseObject_hkMemoryAllocatorX() throw();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
};

struct hkBaseObject_hkMemoryRouterX
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkBaseObject_hkMemoryAllocatorX* m_pStreamAllocator;

    hkBaseObject_hkMemoryAllocatorX& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" hkBaseObject_hkMemoryRouterX& __cdecl hkMemoryRouter_getInstance() throw();

class hkBaseObject_hkObj : public hkpRejectChassisListener
{
  public:
    hkBaseObject_hkObj* ScalarDeletingDestructor(unsigned int uiFlags) throw();

    static void operator delete(void* p) throw()
    {
        hkMemoryRouter_getInstance().heap().ReleaseBlock(p, static_cast<hkBaseObject_hkObj*>(p)->GetAllocationSize());
    }
    int GetAllocationSize() const
    {
        return m_memSizeAndFlags;
    }
    void Destroy_Class() throw();
};

// Calls Destroy_Class, then calls operator delete on this if bit 0 of uiFlags is set, and returns this.
// @fnv 0x00dfbd40
// src: EXE 0x00dfbd40
// pdb: hkpRejectChassisListener::`scalar deleting destructor' | hkpVehicleLinearCastWheelCollideClass.obj | retail, vtable slot, high
hkBaseObject_hkObj* hkBaseObject_hkObj::ScalarDeletingDestructor(unsigned int uiFlags) throw()
{
    this->Destroy_Class();
    if (uiFlags & 1)
        hkBaseObject_hkObj::operator delete(this);
    return this;
}
