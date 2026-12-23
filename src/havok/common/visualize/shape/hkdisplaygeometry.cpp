
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/visualize/shape/hkdisplaygeometry.cpp

struct S_00da2560_Alloc
{
    virtual ~S_00da2560_Alloc();
    virtual void* AllocateMemoryBlock(int n);
    virtual void ReleaseBlock(void* p, int n);
};
struct S_00da2560_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    S_00da2560_Alloc* m_pStreamAllocator;
    S_00da2560_Alloc& heap()
    {
        return *m_pStreamAllocator;
    }
};
S_00da2560_Router* hkMemoryRouter_getInstance();

struct hkGeometry_View5 // src: XBOX_RETAIL_PDB 0x829a7b50 (old: S_00da2560_Member)
{
    ~hkGeometry_View5() throw()
    {
        hkGeometry_Destructor();
    }
    void hkGeometry_Destructor() throw();
    void operator delete(void* p)
    {
        hkMemoryRouter_getInstance()->heap().ReleaseBlock(p, 0x18);
    }
};

struct hkBaseObject_View8 // src: EXE 0x0102e388 (old: S_00da2560_Base)
{
    int unk4;
    virtual ~hkBaseObject_View8() throw()
    {}
};

struct hkDisplayGeometry_View : hkBaseObject_View8 // src: EXE 0x010ce2b4 (old: FUN_00da2560)
{
    hkGeometry_View5* m_8;
    virtual ~hkDisplayGeometry_View() throw();
};

// Destructor deletes the m_8 member object and clears the pointer.
// @fnv 0x00da2560
// src: XBOX_RETAIL_PDB 0x82a9a770
// pdb: hkDisplayGeometry::~hkDisplayGeometry | hkDisplayGeometry.obj | retail, call graph (shared callers), high
hkDisplayGeometry_View::~hkDisplayGeometry_View() throw()
{
    if (m_8)
    {
        delete m_8;
        m_8 = 0;
    }
}
