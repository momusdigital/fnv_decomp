// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/serialize/display/hkpserializeddisplayrbtransformsclass.cpp

#include "../../../../../../include/BSAudio.h"

struct Allocator
{
    virtual void unknown00() = 0;
    virtual void unknown04() = 0;
    virtual void Release(void* object, unsigned int bytes) = 0;
};
BSAudio* hkMemoryRouter_getInstance();
struct Owner
{
    unsigned int unk00;
    unsigned short size4, unk06;
    void FUN_00e3a3d0();
    Owner* hkpSerializedDisplayRbTransforms_ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00e3a3d0, and if flags has bit 0 set, releases this object through the BSAudio allocator using size4 bytes, then returns this.
// @fnv 0x00dfc490
// src: XBOX_RETAIL_PDB 0x82b01da8
// pdb: hkpSerializedDisplayRbTransforms::`scalar deleting destructor' | hkpSerializedDisplayRbTransformsClass.obj | retail, vtable slot, high
Owner* Owner::hkpSerializedDisplayRbTransforms_ScalarDeletingDestructor(unsigned int flags)
{
    FUN_00e3a3d0();
    if (flags & 1u)
    {
        BSAudio* audio = hkMemoryRouter_getInstance();
        unsigned int bytes = size4;
        reinterpret_cast<Allocator*>(audio->pListener)->Release(this, bytes);
    }
    return this;
}
