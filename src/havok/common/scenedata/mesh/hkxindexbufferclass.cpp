
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/mesh/hkxindexbufferclass.cpp

#include "../../../../../include/BSAudio.h"
#include "../../../../../include/hkMemoryAllocator.h"

BSAudio* hkMemoryRouter_getInstance();
struct AudioObject
{
    unsigned int unk00;
    unsigned short allocationSize;
    void hkxIndexBuffer_Destructor();
    static void operator delete(void* p)
    {
        BSAudio* audio = hkMemoryRouter_getInstance();
        AudioObject* object = static_cast<AudioObject*>(p);
        reinterpret_cast<hkMemoryAllocator*>(audio->pListener)->blockFree(p, object->allocationSize);
    }
    void* ReleaseIfFlagged(unsigned int flags);
};
// Calls hkxIndexBuffer_Destructor, then deletes this via operator delete when flags has bit 0 set, and returns this.
// @fnv 0x00e02430
// pdb: hkxIndexBuffer::`scalar deleting destructor' | hkxIndexBufferClass.obj | retail, vtable slot, high
void* AudioObject::ReleaseIfFlagged(unsigned int flags)
{
    hkxIndexBuffer_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}
