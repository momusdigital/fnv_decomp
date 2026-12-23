#include "../../../../../../include/hkArray.h"

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/steering/default/hkpvehicledefaultsteeringclass.cpp

struct S_00dfee20_Allocator
{
    virtual void v0();
    virtual void* AllocateMemoryBlock(int n);
    virtual void ReleaseBlock(void* p, int n);
    virtual void* AllocateBufferWithSize(int& n);
    virtual void ReturnMemory(void* p, int n);
};

struct hkMemoryRouter_View12 // src: XBOX_RETAIL_PDB 0x82953860 (old: S_00dfee20_Router)
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    S_00dfee20_Allocator* unk10;
    static hkMemoryRouter_View12& hkMemoryRouter_getInstance();
    S_00dfee20_Allocator& heap()
    {
        return *unk10;
    }
};

static __forceinline void S_00dfee20_Array__clearAndDeallocate(hkArrayBase<unsigned char>& self, S_00dfee20_Allocator& alloc) throw()
{
        self.m_iElementCount = 0;
        if ((self.m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(self.m_data, (self.m_iCapacityState & 0x3fffffff) * sizeof(unsigned char));
        self.m_data = 0;
        self.m_iCapacityState = 0x80000000;
    }

static __forceinline void S_00dfee20_Array_destroy(hkArrayBase<unsigned char>& self) throw()
{
        S_00dfee20_Array__clearAndDeallocate(self, hkMemoryRouter_View12::hkMemoryRouter_getInstance().heap());
    }

struct S_00dfee20_ArrayPolicy
{
    static __forceinline void destroy(hkArrayBase<unsigned char>& self) { S_00dfee20_Array_destroy(self); }
};

struct hkBaseObject_View13 // src: EXE 0x0102e388 (old: S_00dfee20_Base)
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkBaseObject_View13();
    virtual ~hkBaseObject_View13() throw()
    {}
    static void operator delete(void* p)
    {
        hkBaseObject_View13* b = static_cast<hkBaseObject_View13*>(p);
        hkMemoryRouter_View12::hkMemoryRouter_getInstance().heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};

struct __declspec(novtable) hkpVehicleDefaultSteering_View3 : hkBaseObject_View13 // src: XBOX_RETAIL_PDB 0x82b04fe0 (old: S_00dfee20)
{
    int unk8;
    int unkC;
    hkArray<unsigned char, S_00dfee20_ArrayPolicy> unk10;

    virtual ~hkpVehicleDefaultSteering_View3() throw()
    {}
    hkpVehicleDefaultSteering_View3* DestroyAndMaybeFree(unsigned int flags);
};

// Runs the destructor and, when bit 0 of flags is set, frees the object via operator delete; returns this.
// @fnv 0x00dfee20
// pdb: hkpVehicleDefaultSteering::`scalar deleting destructor' | hkpVehicleDefaultSteeringClass.obj | retail, vtable slot, high
hkpVehicleDefaultSteering_View3* hkpVehicleDefaultSteering_View3::DestroyAndMaybeFree(unsigned int flags)
{
    this->hkpVehicleDefaultSteering_View3::~hkpVehicleDefaultSteering_View3();
    if (flags & 1)
        operator delete(this);
    return this;
}


template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
    A::destroy(*this);
}
