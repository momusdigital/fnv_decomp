
// src/havok/physics/collide/util/shapeinfo/hkpshapeinfoclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/util/shapeinfo/hkpshapeinfoclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkBaseObject_Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void ReleaseBlock(void* p, int numBytes);
};

struct hkBaseObject_MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkBaseObject_Allocator* m_pStreamAllocator;

    hkBaseObject_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" hkBaseObject_MemoryRouter& __cdecl hkMemoryRouter_getInstance();

struct hkBaseObject
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkBaseObject();
    virtual ~hkBaseObject();

    static void operator delete(void* p, unsigned int nbytes)
    {
        hkBaseObject* b = static_cast<hkBaseObject*>(p);
        hkMemoryRouter_getInstance().heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};

// Empty default constructor of a class with a vtable, m_usMemSizeAndFlags and m_sReferenceCount, and an operator delete that releases through the heap.
// @fnv 0x00e008e0
// src: EXE 0x00e008e0
// pdb: hkpShapeInfo::`scalar deleting destructor' | hkpShapeInfoClass.obj | retail, vtable slot, high
hkBaseObject::hkBaseObject()
{}
