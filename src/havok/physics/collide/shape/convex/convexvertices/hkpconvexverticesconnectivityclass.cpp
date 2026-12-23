
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/convex/convexvertices/hkpconvexverticesconnectivityclass.cpp

struct E00E40Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void ReleaseBlock(void* p, int numBytes);
};

struct E00E40MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    E00E40Allocator* m_pStreamAllocator;

    E00E40Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" E00E40MemoryRouter& __cdecl hkMemoryRouter_getInstance();

struct hkpConvexVerticesConnectivity_View // src: XBOX_RETAIL_PDB 0x82b07938 (old: FUN_00e00e40)
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkpConvexVerticesConnectivity_View();
    virtual ~hkpConvexVerticesConnectivity_View();

    static void operator delete(void* p, unsigned int nbytes)
    {
        hkpConvexVerticesConnectivity_View* b = static_cast<hkpConvexVerticesConnectivity_View*>(p);
        hkMemoryRouter_getInstance().heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};

// Constructor with an empty body; the class has a vtable, m_usMemSizeAndFlags and m_sReferenceCount.
// @fnv 0x00e00e40
// src: XBOX_RETAIL_PDB 0x82b079e8
// pdb: hkpConvexVerticesConnectivity::`scalar deleting destructor' | hkpConvexVerticesConnectivityClass.obj | retail, vtable slot, high
hkpConvexVerticesConnectivity_View::hkpConvexVerticesConnectivity_View()
{}
