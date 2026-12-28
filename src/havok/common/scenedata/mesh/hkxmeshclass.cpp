
// src/havok/common/scenedata/mesh/hkxmeshclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/scenedata/mesh/hkxmeshclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct release_Class
{
    int unk00;
    void release_00cb0c00();
};
struct Allocator
{
    virtual void A();
    virtual void B();
    virtual void Free(void*, unsigned short);
};
struct Manager
{
    int unk00, unk04, unk08, unk0C;
    Allocator* unk10;
};
extern Manager* __cdecl hkMemoryRouter_getInstance();
struct Owner
{
    virtual void V();
    unsigned short unk04, unk06;
    int unk08, unk0C, unk10;
    release_Class unk14;
    release_Class unk18;
    void hkxAttributeHolder_View();
    void* Destroy(unsigned int flags);
};
// @fnv 0x00e01ef0
// pdb: hkxMesh::UserChannelInfo::`scalar deleting destructor' | hkxMeshClass.obj | retail, vtable slot, high
void* Owner::Destroy(unsigned int flags)
{
    unk18.release_00cb0c00();
    unk14.release_00cb0c00();
    hkxAttributeHolder_View();
    if (flags & 1)
    {
        Manager* manager = hkMemoryRouter_getInstance();
        Allocator* allocator = manager->unk10;
        unsigned short size = unk04;
        allocator->Free(this, size);
    }
    return this;
}
