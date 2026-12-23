
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/util/shapeinfo/hkpshapeinfoclass.cpp

struct FUN_00e008e0_Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void ReleaseBlock(void* p, int numBytes);
};

struct FUN_00e008e0_MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    FUN_00e008e0_Allocator* m_pStreamAllocator;

    FUN_00e008e0_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" FUN_00e008e0_MemoryRouter& __cdecl hkMemoryRouter_getInstance();

struct hkpShapeInfo_View // src: XBOX_RETAIL_PDB 0x82b07198 (old: FUN_00e008e0)
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkpShapeInfo_View();
    virtual ~hkpShapeInfo_View();

    static void operator delete(void* p, unsigned int nbytes)
    {
        hkpShapeInfo_View* b = static_cast<hkpShapeInfo_View*>(p);
        hkMemoryRouter_getInstance().heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};

// Empty default constructor of a class with a vtable, m_usMemSizeAndFlags and m_sReferenceCount, and an operator delete that releases through the heap.
// @fnv 0x00e008e0
// src: XBOX_RETAIL_PDB 0x82b07290
// pdb: hkpShapeInfo::`scalar deleting destructor' | hkpShapeInfoClass.obj | retail, vtable slot, high
hkpShapeInfo_View::hkpShapeInfo_View()
{}
