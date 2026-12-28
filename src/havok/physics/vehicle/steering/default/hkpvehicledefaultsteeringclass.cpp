#include "../../../../../../include/hkArray.h"

// src/havok/physics/vehicle/steering/default/hkpvehicledefaultsteeringclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/steering/default/hkpvehicledefaultsteeringclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct DestroyAndMaybeFree_Allocator
{
    virtual void v0();
    virtual void* AllocateMemoryBlock(int n);
    virtual void ReleaseBlock(void* p, int n);
    virtual void* AllocateBufferWithSize(int& n);
    virtual void ReturnMemory(void* p, int n);
};

struct DestroyAndMaybeFree_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    DestroyAndMaybeFree_Allocator* unk10;
    static DestroyAndMaybeFree_Router& hkMemoryRouter_getInstance();
    DestroyAndMaybeFree_Allocator& heap()
    {
        return *unk10;
    }
};

static __forceinline void DestroyAndMaybeFree_Array__clearAndDeallocate(hkArrayBase<unsigned char>& self, DestroyAndMaybeFree_Allocator& alloc) throw()
{
        self.m_iElementCount = 0;
        if ((self.m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(self.m_data, (self.m_iCapacityState & 0x3fffffff) * sizeof(unsigned char));
        self.m_data = 0;
        self.m_iCapacityState = 0x80000000;
    }

static __forceinline void DestroyAndMaybeFree_Array_destroy(hkArrayBase<unsigned char>& self) throw()
{
        DestroyAndMaybeFree_Array__clearAndDeallocate(self, DestroyAndMaybeFree_Router::hkMemoryRouter_getInstance().heap());
    }

struct DestroyAndMaybeFree_ArrayPolicy
{
    static __forceinline void destroy(hkArrayBase<unsigned char>& self) { DestroyAndMaybeFree_Array_destroy(self); }
};

struct hkBaseObject_Base
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkBaseObject_Base();
    virtual ~hkBaseObject_Base() throw()
    {}
    static void operator delete(void* p)
    {
        hkBaseObject_Base* b = static_cast<hkBaseObject_Base*>(p);
        DestroyAndMaybeFree_Router::hkMemoryRouter_getInstance().heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};

struct __declspec(novtable) DestroyAndMaybeFree_Class : hkBaseObject_Base
{
    int unk8;
    int unkC;
    hkArray<unsigned char, DestroyAndMaybeFree_ArrayPolicy> unk10;

    virtual ~DestroyAndMaybeFree_Class() throw()
    {}
    DestroyAndMaybeFree_Class* DestroyAndMaybeFree(unsigned int flags);
};

// Runs the destructor and, when bit 0 of flags is set, frees the object via operator delete; returns this.
// @fnv 0x00dfee20
// pdb: hkpVehicleDefaultSteering::`scalar deleting destructor' | hkpVehicleDefaultSteeringClass.obj | retail, vtable slot, high
DestroyAndMaybeFree_Class* DestroyAndMaybeFree_Class::DestroyAndMaybeFree(unsigned int flags)
{
    this->DestroyAndMaybeFree_Class::~DestroyAndMaybeFree_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}


template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
    A::destroy(*this);
}
