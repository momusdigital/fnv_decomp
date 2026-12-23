#include "../../../../../../include/hkArray.h"

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/brake/default/hkpvehicledefaultbrakeclass.cpp

struct S_00dfc080_Allocator
{
    virtual void v0();
    virtual void* AllocateMemoryBlock(int numBytes);
    virtual void ReleaseBlock(void* p, int numBytes);
    virtual void* AllocateBufferWithSize(int& reqNumBytes);
    virtual void ReturnMemory(void* p, int numBytes);
};

struct S_00dfc080_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    S_00dfc080_Allocator* m_pStreamAllocator;
    S_00dfc080_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

S_00dfc080_Router* hkMemoryRouter_getInstance();

struct hkBaseObject_View11 // src: EXE 0x0102e388 (old: S_00dfc080_RefObj)
{
    unsigned short m_usMemSizeAndFlags;
    unsigned short m_sReferenceCount;
    virtual ~hkBaseObject_View11() throw()
    {}
    static void operator delete(void* p, size_t)
    {
        hkBaseObject_View11* b = static_cast<hkBaseObject_View11*>(p);
        hkMemoryRouter_getInstance()->heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};

struct S_00dfc080_Elem
{
    int unk0;
    int unk4;
    int unk8;
};

template <class T>
static __forceinline void S_00dfc080_Array__clearAndDeallocate(hkArrayBase<T>& self, S_00dfc080_Allocator& alloc)
{
        self.m_iElementCount = 0;
        if ((self.m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(self.m_data, (self.m_iCapacityState & 0x3fffffff) * sizeof(T));
        self.m_data = 0;
        self.m_iCapacityState = 0x80000000;
    }

template <class T>
static __forceinline void S_00dfc080_Array_destroy(hkArrayBase<T>& self) throw()
{
        S_00dfc080_Array__clearAndDeallocate(self, hkMemoryRouter_getInstance()->heap());
    }

struct S_00dfc080_ArrayPolicy
{
    template <class T>
    static __forceinline void destroy(hkArrayBase<T>& self) { S_00dfc080_Array_destroy(self); }
};

struct __declspec(novtable) hkpVehicleDefaultBrake_View3 : hkBaseObject_View11 // src: XBOX_RETAIL_PDB 0x82b01840 (old: S_00dfc080)
{
    hkArray<S_00dfc080_Elem, S_00dfc080_ArrayPolicy> m_ppData;
    virtual ~hkpVehicleDefaultBrake_View3() throw()
    {}
    hkpVehicleDefaultBrake_View3* DestroyAndFree(unsigned int flags);
};

// Runs the destructor and, when bit 0 of flags is set, frees the object; returns this.
// @fnv 0x00dfc080
// pdb: hkpVehicleDefaultBrake::`scalar deleting destructor' | hkpVehicleDefaultBrakeClass.obj | retail, vtable slot, high
hkpVehicleDefaultBrake_View3* hkpVehicleDefaultBrake_View3::DestroyAndFree(unsigned int flags)
{
    this->hkpVehicleDefaultBrake_View3::~hkpVehicleDefaultBrake_View3();
    if (flags & 1)
        operator delete(this, sizeof(hkpVehicleDefaultBrake_View3));
    return this;
}


template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
    A::destroy(*this);
}
