// src/havok/physics/collide/shape/heightfield/storagesampledheightfield/hkpstoragesampledheightfieldshapeclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/heightfield/storagesampledheightfield/hkpstoragesampledheightfieldshapeclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkpStorageSampledHeightFieldShape_getHeightAtImpl_Vec
{
    float x;
    float y;
    float z;
};
struct hkpStorageSampledHeightFieldShape_getHeightAtImpl_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    hkpStorageSampledHeightFieldShape_getHeightAtImpl_Vec* unk60;
    int unk64;
    int unk68;
    float unk6C;
    float hkpStorageSampledHeightFieldShape_getHeightAtImpl(int x, int z);
};
// Returns the z component of the vector at unk60 indexed by (unk68 - z) * unk10 + x, plus unk6C.
// @fnv 0x00d49600
// src: XBOX_PDB 0x00d49600
float hkpStorageSampledHeightFieldShape_getHeightAtImpl_Class::hkpStorageSampledHeightFieldShape_getHeightAtImpl(int x, int z)
{
    return unk60[(unk68 - z) * unk10 + x].z + unk6C;
}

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
    void hkBaseObject_View();
    CpuObject* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00d49630
// src: EXE 0x00d49630
// pdb: hkpStorageSampledHeightFieldShape::`scalar deleting destructor' | hkpStorageSampledHeightFieldShapeClass.obj | retail, vtable slot, high
CpuObject* CpuObject::ScalarDeletingDestructor(unsigned int flags)
{
    hkBaseObject_View();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
