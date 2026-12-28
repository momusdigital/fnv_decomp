// src/havok/common/scenedata/material/hkxtexturefileclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/scenedata/material/hkxtexturefileclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct Part
{
    unsigned int unk00;
    void release_00cb0c00();
};
struct hkBaseObject;
struct RetPart
{
    virtual void first();
    virtual void second();
    virtual void Release(hkBaseObject* owner, unsigned int count);
};
struct UnkRet
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    RetPart* part10;
};
struct hkBaseObject
{
    void* vptr;
    unsigned short refCount;
    unsigned short padding;
    Part part08;
    Part part0c;
    Part part10;
    hkBaseObject* ScalarDeletingDestructor(unsigned int);
};
void* hkBaseObject_vtable;
UnkRet* hkMemoryRouter_getInstance();
// Calls release on part10, part0c and part08, sets vptr to hkBaseObject_vtable, and if flags bit 0 is set releases this with refCount via object->part10.
// @fnv 0x00e01870
// src: EXE 0x00e01870
// pdb: hkxTextureFile::`scalar deleting destructor' | hkxTextureFileClass.obj | retail, vtable slot, high
hkBaseObject* hkBaseObject::ScalarDeletingDestructor(unsigned int flags)
{
    part10.release_00cb0c00();
    part0c.release_00cb0c00();
    part08.release_00cb0c00();
    vptr = &hkBaseObject_vtable;
    if (flags & 1)
    {
        UnkRet* object = hkMemoryRouter_getInstance();
        unsigned int count = refCount;
        RetPart* part = object->part10;
        part->Release(this, count);
    }
    return this;
}
