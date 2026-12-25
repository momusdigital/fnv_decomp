
// Xbox 360 source path: d:/projects/fallout/code/havok/source/animation/animation/animation/util/hkaanimationpreviewcolorclass.cpp

struct Allocator
{
    virtual void slot0();
    virtual void slot1();
    virtual void Free(void* object, unsigned short size);
};
struct Holder
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    Allocator* allocator;
};
Holder* hkMemoryRouter_getInstance();
// pdb: class hkaAnimationPreviewColorContainer, size 0x14 (here 0x8), bases: hkReferencedObject, 1 members
struct hkaAnimationPreviewColorContainer
{
    unsigned int unk00;
    unsigned short allocationSize;
    hkaAnimationPreviewColorContainer* Destroy(unsigned int flags);
    void ReleaseOwnedArray();
};
// Calls FUN_00e41e20, and if flags has bit 0 set, frees this through the allocator from FUN_00c85750 using allocationSize; returns this.
// @fnv 0x00dfe6b0
// pdb: hkaAnimationPreviewColorContainer::`scalar deleting destructor' | hkaAnimationPreviewColorClass.obj | retail, vtable slot, high
hkaAnimationPreviewColorContainer* hkaAnimationPreviewColorContainer::Destroy(unsigned int flags)
{
    ReleaseOwnedArray();
    if (flags & 1)
    {
        Holder* holder = hkMemoryRouter_getInstance();
        Allocator* allocator = holder->allocator;
        unsigned short size = allocationSize;
        allocator->Free(this, size);
    }
    return this;
}
