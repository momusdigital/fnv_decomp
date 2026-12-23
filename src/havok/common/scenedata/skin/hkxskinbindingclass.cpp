// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/skin/hkxskinbindingclass.cpp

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
    void hkxSkinBinding_Destructor();
    CpuObject* hkxSkinBinding_ScalarDeletingDestructor(unsigned int flags);
};
// Calls hkxSkinBinding_Destructor, then if bit 0 of flags is set, invokes the allocator's virtual method on this with size, and returns this.
// @fnv 0x00e01be0
// src: XBOX_RETAIL_PDB 0x82b08d28
// pdb: hkxSkinBinding::`scalar deleting destructor' | hkxSkinBindingClass.obj | retail, vtable slot, high
CpuObject* CpuObject::hkxSkinBinding_ScalarDeletingDestructor(unsigned int flags)
{
    hkxSkinBinding_Destructor();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
