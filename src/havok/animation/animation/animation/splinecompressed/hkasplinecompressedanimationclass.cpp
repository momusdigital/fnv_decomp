// Xbox 360 source path: d:/projects/fallout/code/havok/source/animation/animation/animation/splinecompressed/hkasplinecompressedanimationclass.cpp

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
    void FUN_00e345a0();
    CpuObject* FUN_00dfb8e0(unsigned int flags);
};
// @fnv 0x00dfb8e0
// pdb: hkaSplineCompressedAnimation::`scalar deleting destructor' | hkaSplineCompressedAnimationClass.obj | retail, vtable slot, high
CpuObject* CpuObject::FUN_00dfb8e0(unsigned int flags)
{
    FUN_00e345a0();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
