
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/material/hkxtextureinplaceclass.cpp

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
    void hkxTextureInplace_Destructor();
    CpuObject* DestroyIfFlagged(unsigned int flags);
};
// @fnv 0x00e017a0
// pdb: hkxTextureInplace::`scalar deleting destructor' | hkxTextureInplaceClass.obj | retail, vtable slot, high
CpuObject* CpuObject::DestroyIfFlagged(unsigned int flags)
{
    hkxTextureInplace_Destructor();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
