
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/filter/group/hkpgroupfilterclass.cpp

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
    void InitGroupFilterPointers();
    CpuObject* hkpGroupFilter_Destroy(unsigned int flags);
};
// @fnv 0x00e00c40
// src: COMMUNITY 0x00e00c40
// pdb: hkpGroupFilter::`scalar deleting destructor' | hkpGroupFilterClass.obj | retail, vtable slot, high
CpuObject* CpuObject::hkpGroupFilter_Destroy(unsigned int flags)
{
    InitGroupFilterPointers();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
