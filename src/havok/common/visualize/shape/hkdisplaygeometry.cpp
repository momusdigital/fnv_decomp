
// src/havok/common/visualize/shape/hkdisplaygeometry.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/visualize/shape/hkdisplaygeometry.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkDisplayGeometry_Alloc
{
    virtual ~hkDisplayGeometry_Alloc();
    virtual void* AllocateMemoryBlock(int n);
    virtual void ReleaseBlock(void* p, int n);
};
struct hkDisplayGeometry_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    hkDisplayGeometry_Alloc* m_pStreamAllocator;
    hkDisplayGeometry_Alloc& heap()
    {
        return *m_pStreamAllocator;
    }
};
hkDisplayGeometry_Router* hkMemoryRouter_getInstance();

struct hkGeometry_Member
{
    ~hkGeometry_Member() throw()
    {
        hkGeometry();
    }
    void hkGeometry() throw();
    void operator delete(void* p)
    {
        hkMemoryRouter_getInstance()->heap().ReleaseBlock(p, 0x18);
    }
};

struct hkBaseObject_Base
{
    int unk4;
    virtual ~hkBaseObject_Base() throw()
    {}
};

struct hkDisplayGeometry_View : hkBaseObject_Base
{
    hkGeometry_Member* m_8;
    virtual ~hkDisplayGeometry_View() throw();
};

// Destructor deletes the m_8 member object and clears the pointer.
// @fnv 0x00da2560
// src: XBOX_RETAIL_PDB 0x00da2560
// pdb: hkDisplayGeometry::~hkDisplayGeometry | hkDisplayGeometry.obj | retail, call graph (shared callers), high
hkDisplayGeometry_View::~hkDisplayGeometry_View() throw()
{
    if (m_8)
    {
        delete m_8;
        m_8 = 0;
    }
}
