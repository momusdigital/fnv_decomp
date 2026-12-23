// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/constraint/chain/hkppoweredchainmapperclass.cpp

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
    void hkpPoweredChainMapper_Destructor();
    CpuObject* hkpPoweredChainMapper_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00dfc540
// src: XBOX_RETAIL_PDB 0x82b01e90
// pdb: hkpPoweredChainMapper::`scalar deleting destructor' | hkpPoweredChainMapperClass.obj | retail, vtable slot, high
CpuObject* CpuObject::hkpPoweredChainMapper_ScalarDeletingDestructor(unsigned int flags)
{
    hkpPoweredChainMapper_Destructor();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
