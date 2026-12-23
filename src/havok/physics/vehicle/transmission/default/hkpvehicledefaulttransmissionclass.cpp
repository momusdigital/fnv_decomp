// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/transmission/default/hkpvehicledefaulttransmissionclass.cpp

struct CpuAllocator
{
    virtual void slot00();
    virtual void slot04();
    virtual void Invoke(void* block, unsigned int size);
};
struct CpuAllocatorHolder
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    CpuAllocator* allocator;
};
CpuAllocatorHolder* __cdecl hkMemoryRouter_getInstance();
struct CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void hkpVehicleDefaultTransmission_Destructor();
    CpuObject* hkpVehicleDefaultTransmission_ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00dfed30, then if bit 0 of flags is set, invokes the allocator's Invoke on this with size, and returns this.
// @fnv 0x00dfedb0
// src: XBOX_RETAIL_PDB 0x82b04f28
// pdb: hkpVehicleDefaultTransmission::`scalar deleting destructor' | hkpVehicleDefaultTransmissionClass.obj | retail, vtable slot, high
CpuObject* CpuObject::hkpVehicleDefaultTransmission_ScalarDeletingDestructor(unsigned int flags)
{
    hkpVehicleDefaultTransmission_Destructor();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
