// src/havok/animation/animation/rig/hkaboneattachmentclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/animation/animation/rig/hkaboneattachmentclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct release_Class
{
    int unk00;
    void release_00cb0c00();
};
struct OwnedObject
{
    void hkReferencedObject_removeReference();
};
struct Callback
{
    virtual void V0();
    virtual void V1();
    virtual void Invoke(void* owner, unsigned short value);
};
struct CallbackManager
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Callback* callback;
};
CallbackManager* hkMemoryRouter_getInstance();
extern int hkBaseObject_vtable;
struct Owner
{
    void* vtable;
    unsigned short unk04;
    unsigned short unk06;
    release_Class child08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    OwnedObject* owned50;
    release_Class child54;
    Owner* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00dfe620
// src: EXE 0x00dfe620
// pdb: hkaBoneAttachment::`scalar deleting destructor' | hkaBoneAttachmentClass.obj | retail, vtable slot, high
Owner* Owner::ScalarDeletingDestructor(unsigned int flags)
{
    child54.release_00cb0c00();
    if (owned50)
        owned50->hkReferencedObject_removeReference();
    owned50 = 0;
    child08.release_00cb0c00();
    vtable = &hkBaseObject_vtable;
    if (flags & 1)
    {
        CallbackManager* manager = hkMemoryRouter_getInstance();
        manager->callback->Invoke(this, unk04);
    }
    return this;
}
