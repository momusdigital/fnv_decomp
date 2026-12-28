#include "../../../../../../include/hkArray.h"

// src/havok/physics/vehicle/brake/default/hkpvehicledefaultbrakeclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/brake/default/hkpvehicledefaultbrakeclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct DestroyAndFree_Allocator
{
    virtual void v0();
    virtual void* AllocateMemoryBlock(int numBytes);
    virtual void ReleaseBlock(void* p, int numBytes);
    virtual void* AllocateBufferWithSize(int& reqNumBytes);
    virtual void ReturnMemory(void* p, int numBytes);
};

struct DestroyAndFree_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    DestroyAndFree_Allocator* m_pStreamAllocator;
    DestroyAndFree_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

DestroyAndFree_Router* hkMemoryRouter_getInstance();

struct hkBaseObject_RefObj
{
    unsigned short m_usMemSizeAndFlags;
    unsigned short m_sReferenceCount;
    virtual ~hkBaseObject_RefObj() throw()
    {}
    static void operator delete(void* p, size_t)
    {
        hkBaseObject_RefObj* b = static_cast<hkBaseObject_RefObj*>(p);
        hkMemoryRouter_getInstance()->heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};

struct DestroyAndFree_Elem
{
    int unk0;
    int unk4;
    int unk8;
};

template <class T>
static __forceinline void DestroyAndFree_Array__clearAndDeallocate(hkArrayBase<T>& self, DestroyAndFree_Allocator& alloc)
{
        self.m_iElementCount = 0;
        if ((self.m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(self.m_data, (self.m_iCapacityState & 0x3fffffff) * sizeof(T));
        self.m_data = 0;
        self.m_iCapacityState = 0x80000000;
    }

template <class T>
static __forceinline void DestroyAndFree_Array_destroy(hkArrayBase<T>& self) throw()
{
        DestroyAndFree_Array__clearAndDeallocate(self, hkMemoryRouter_getInstance()->heap());
    }

struct DestroyAndFree_ArrayPolicy
{
    template <class T>
    static __forceinline void destroy(hkArrayBase<T>& self) { DestroyAndFree_Array_destroy(self); }
};

struct __declspec(novtable) DestroyAndFree_Class : hkBaseObject_RefObj
{
    hkArray<DestroyAndFree_Elem, DestroyAndFree_ArrayPolicy> m_ppData;
    virtual ~DestroyAndFree_Class() throw()
    {}
    DestroyAndFree_Class* DestroyAndFree(unsigned int flags);
};

// Runs the destructor and, when bit 0 of flags is set, frees the object; returns this.
// @fnv 0x00dfc080
// pdb: hkpVehicleDefaultBrake::`scalar deleting destructor' | hkpVehicleDefaultBrakeClass.obj | retail, vtable slot, high
DestroyAndFree_Class* DestroyAndFree_Class::DestroyAndFree(unsigned int flags)
{
    this->DestroyAndFree_Class::~DestroyAndFree_Class();
    if (flags & 1)
        operator delete(this, sizeof(DestroyAndFree_Class));
    return this;
}


template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
    A::destroy(*this);
}
