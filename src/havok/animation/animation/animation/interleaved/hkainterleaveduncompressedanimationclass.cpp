// Xbox 360 source path: d:/projects/fallout/code/havok/source/animation/animation/animation/interleaved/hkainterleaveduncompressedanimationclass.cpp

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
    void hkaInterleavedUncompressedAnimation_Destructor();
    CpuObject* hkaInterleavedUncompressedAnimation_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00dfe3e0
// src: XBOX_RETAIL_PDB 0x82b04118
// pdb: hkaInterleavedUncompressedAnimation::`scalar deleting destructor' | hkaInterleavedUncompressedAnimationClass.obj | retail, vtable slot, high
CpuObject* CpuObject::hkaInterleavedUncompressedAnimation_ScalarDeletingDestructor(unsigned int flags)
{
    hkaInterleavedUncompressedAnimation_Destructor();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
