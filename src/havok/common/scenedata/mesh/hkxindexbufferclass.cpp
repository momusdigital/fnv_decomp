
// src/havok/common/scenedata/mesh/hkxindexbufferclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/scenedata/mesh/hkxindexbufferclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/BSAudio.h"
#include "../../../../../include/hkMemoryAllocator.h"

BSAudio* hkMemoryRouter_getInstance();
struct AudioObject
{
    unsigned int unk00;
    unsigned short allocationSize;
    void DestroyIndexBuffer_Class();
    static void operator delete(void* p)
    {
        BSAudio* audio = hkMemoryRouter_getInstance();
        AudioObject* object = static_cast<AudioObject*>(p);
        reinterpret_cast<hkMemoryAllocator*>(audio->pListener)->blockFree(p, object->allocationSize);
    }
    void* ReleaseIfFlagged(unsigned int flags);
};
// Calls DestroyIndexBuffer_Class, then deletes this via operator delete when flags has bit 0 set, and returns this.
// @fnv 0x00e02430
// pdb: hkxIndexBuffer::`scalar deleting destructor' | hkxIndexBufferClass.obj | retail, vtable slot, high
void* AudioObject::ReleaseIfFlagged(unsigned int flags)
{
    DestroyIndexBuffer_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}
