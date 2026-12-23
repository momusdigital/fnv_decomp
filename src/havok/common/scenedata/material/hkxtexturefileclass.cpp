// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/material/hkxtexturefileclass.cpp

struct Part
{
    unsigned int unk00;
    void Object_UpdateFields_00cb0c00();
};
struct hkxTextureFile_View;
struct RetPart
{
    virtual void first();
    virtual void second();
    virtual void Release(hkxTextureFile_View* owner, unsigned int count);
};
struct UnkRet
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    RetPart* part10;
};
struct hkxTextureFile_View // src: XBOX_RETAIL_PDB 0x82b08818 (old: FUN_00e01870_Class)
{
    void* vptr;
    unsigned short refCount;
    unsigned short padding;
    Part part08;
    Part part0c;
    Part part10;
    hkxTextureFile_View* ScalarDeletingDestructor(unsigned int);
};
void* hkBaseObject_vftable;
UnkRet* hkMemoryRouter_getInstance();
// Calls FUN_00cb0c00 on part10, part0c and part08, sets vptr to hkBaseObject_vftable, and if flags bit 0 is set releases this with refCount via object->part10.
// @fnv 0x00e01870
// src: XBOX_RETAIL_PDB 0x82b08818
// pdb: hkxTextureFile::`scalar deleting destructor' | hkxTextureFileClass.obj | retail, vtable slot, high
hkxTextureFile_View* hkxTextureFile_View::ScalarDeletingDestructor(unsigned int flags)
{
    part10.Object_UpdateFields_00cb0c00();
    part0c.Object_UpdateFields_00cb0c00();
    part08.Object_UpdateFields_00cb0c00();
    vptr = &hkBaseObject_vftable;
    if (flags & 1)
    {
        UnkRet* object = hkMemoryRouter_getInstance();
        unsigned int count = refCount;
        RetPart* part = object->part10;
        part->Release(this, count);
    }
    return this;
}
