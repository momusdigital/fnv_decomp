
// src/havok/common/base/types/geometry/localframe/hklocalframeclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/types/geometry/localframe/hklocalframeclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/BSAudio.h"

struct DestroySimpleLocalFrame_Base
{
    virtual void v0();
    void DestroySimpleLocalFrame();
};
struct hkBaseObject_manager
{
    virtual void v0();
    virtual void v1();
    virtual void ScalarDeletingDestructor_release(void*, unsigned short);
};
BSAudio* hkMemoryRouter_getInstance();
struct hkBaseObject : DestroySimpleLocalFrame_Base
{
    unsigned short unk04;
    hkBaseObject* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00da0860
// src: EXE 0x00da0860
// pdb: hkSimpleLocalFrame::`scalar deleting destructor' | hkLocalFrameClass.obj | retail, vtable slot, high
hkBaseObject* hkBaseObject::ScalarDeletingDestructor(unsigned int flags)
{
    DestroySimpleLocalFrame_Base::DestroySimpleLocalFrame();
    if (flags & 1)
    {
        BSAudio* audio = hkMemoryRouter_getInstance();
        ((hkBaseObject_manager*)audio->pListener)->ScalarDeletingDestructor_release(this, unk04);
    }
    return this;
}

struct DA0890Object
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
    int unk60;
    unsigned int m_taggedPointer;

    void* GetUntaggedPointer() const;
};

// Returns m_taggedPointer with its low bit cleared, as a void pointer.
// @fnv 0x00da0890
void* DA0890Object::GetUntaggedPointer() const
{
    return (void*)(m_taggedPointer & ~1u);
}

extern int hkBaseObject_vtable;

struct release_Class
{
    void release_00cb0c00();
};


struct SomeClass
{
    void* vptr;
    unsigned short unk04;
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls a virtual method on the object at offset 8, sets the vtable, and if flags bit 0 is set releases this via the audio manager using unk04.
// @fnv 0x00da0800
// src: EXE 0x00da0800
// pdb: hkLocalFrameGroup::`scalar deleting destructor' | hkLocalFrameClass.obj | retail, vtable slot, high
void* SomeClass::ScalarDeletingDestructor(unsigned int flags)
{
    ((release_Class*)((char*)this + 8))->release_00cb0c00();
    this->vptr = (void*)&hkBaseObject_vtable;
    if (flags & 1)
    {
        BSAudio* a = hkMemoryRouter_getInstance();
        unsigned short d = this->unk04;
        ((hkBaseObject_manager*)a->pListener)->ScalarDeletingDestructor_release(this, d);
    }
    return this;
}

struct DA0850Object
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
    int m_uiFilterValue;

    void hkSimpleLocalFrame_setParentFrame(int value);
};

// @fnv 0x00da0850
// src: HAVOK_LIB 0x00da0850
void DA0850Object::hkSimpleLocalFrame_setParentFrame(int value)
{
    m_uiFilterValue = value;
}

struct hkLocalFrame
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

    int ScalarDeletingDestructor();
};

// @fnv 0x00da0840
// src: EXE 0x00da0840
int hkLocalFrame::ScalarDeletingDestructor()
{
    return unk5C;
}
