// src/havok/physics/utilities/visualdebugger/viewer/hkpshapedisplaybuilder.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/hkpshapedisplaybuilder.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkpUserShapeDisplayBuildercreate_Allocator
{
    virtual void v0();
    virtual void* AllocateMemoryBlock(int nbytes);
};

struct hkpUserShapeDisplayBuildercreate_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    hkpUserShapeDisplayBuildercreate_Allocator* m_pStreamAllocator;
    hkpUserShapeDisplayBuildercreate_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

hkpUserShapeDisplayBuildercreate_Router* hkMemoryRouter_getInstance();

struct hkpUserShapeDisplayBuildercreate_RefObj
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    hkpUserShapeDisplayBuildercreate_RefObj() throw()
    {
        m_sReferenceCount = 1;
    }
    virtual ~hkpUserShapeDisplayBuildercreate_RefObj() throw()
    {}
    void* operator new(unsigned int nbytes)
    {
        hkpUserShapeDisplayBuildercreate_RefObj* b = static_cast<hkpUserShapeDisplayBuildercreate_RefObj*>(hkMemoryRouter_getInstance()->heap().AllocateMemoryBlock(nbytes));
        b->m_usMemSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    void operator delete(void*)
    {}
};

struct hkpUserShapeDisplayBuildercreate_Array
{
    void* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    hkpUserShapeDisplayBuildercreate_Array() throw() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {}
};

struct hkpUserShapeDisplayBuilder : hkpUserShapeDisplayBuildercreate_RefObj
{
    hkpUserShapeDisplayBuildercreate_Array m_ppData;
    hkpUserShapeDisplayBuilder() throw()
    {}
    virtual ~hkpUserShapeDisplayBuilder() throw();
};

// Allocates and constructs a new hkpUserShapeDisplayBuilder through the router's heap and returns it as a hkpUserShapeDisplayBuildercreate_RefObj pointer.
// @fnv 0x00ddfcd0
// src: XBOX_RETAIL_PDB 0x00ddfcd0
// pdb: hkpUserShapeDisplayBuildercreate | hkpShapeDisplayBuilder.obj | retail, upstream name already matches, high
hkpUserShapeDisplayBuildercreate_RefObj* hkpUserShapeDisplayBuildercreate()
{
    return new hkpUserShapeDisplayBuilder;
}

struct HkArrayRaw
{
    void* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapFlags;
};

struct HkArrayPairBlock
{
    HkArrayRaw m_arrA;
    HkArrayRaw m_arrB;
};

struct HkAllocator
{
    virtual void v00();
    virtual void* Alloc(unsigned int cb);
};

struct HkAllocHolder
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    HkAllocator* m_pAllocator;
};

struct HkDisplayConvexObj
{
    int unk00;
    unsigned short m_u04;
    unsigned short unk06;

    HkDisplayConvexObj* hkDisplayConvex(HkArrayPairBlock* a1);
};

void __cdecl reserveMore(HkAllocator* mem, HkArrayRaw* array, int sizeElem);

struct hkpShapeDisplayBuilder
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    HkDisplayConvexObj* m_pConvex;

    HkDisplayConvexObj* hkpShapeDisplayBuilder_getCurrentRawGeometry(HkArrayRaw* displayGeometries);
};

// If m_pConvex is null, allocates a pair block and a 0x60-byte object, stores it in m_pConvex and appends it to a1's array; returns m_pConvex.
// @fnv 0x00ddfc30
// src: XBOX_RETAIL_PDB 0x00ddfc30
// pdb: hkpShapeDisplayBuilder::getCurrentRawGeometry | hkpShapeDisplayBuilder.obj | retail, upstream name already matches, high
// pdb params: displayGeometries
HkDisplayConvexObj* hkpShapeDisplayBuilder::hkpShapeDisplayBuilder_getCurrentRawGeometry(HkArrayRaw* displayGeometries)
{
    int zero = 0;
    if (m_pConvex == (HkDisplayConvexObj*)zero)
    {
        HkArrayPairBlock* pBlock = (HkArrayPairBlock*)zero;
        HkAllocHolder* pHolder = (HkAllocHolder*)hkMemoryRouter_getInstance();
        void* mem = pHolder->m_pAllocator->Alloc(0x18);
        if (mem != (void*)zero)
        {
            HkArrayPairBlock* p = (HkArrayPairBlock*)mem;
            *(void* volatile*)&p->m_arrA.m_pData = (void*)zero;
            *(volatile int*)&p->m_arrA.m_iArrayLength = zero;
            unsigned int uiFlags = 0x80000000u;
            *(volatile unsigned int*)&p->m_arrA.m_uCapFlags = uiFlags;
            *(void* volatile*)&p->m_arrB.m_pData = (void*)zero;
            *(volatile int*)&p->m_arrB.m_iArrayLength = zero;
            p->m_arrB.m_uCapFlags = uiFlags;
            pBlock = p;
        }

        pHolder = (HkAllocHolder*)hkMemoryRouter_getInstance();
        mem = pHolder->m_pAllocator->Alloc(0x60);
        ((HkDisplayConvexObj*)mem)->m_u04 = 0x60;
        m_pConvex = ((HkDisplayConvexObj*)mem)->hkDisplayConvex(pBlock);

        pHolder = (HkAllocHolder*)hkMemoryRouter_getInstance();
        if (displayGeometries->m_iArrayLength == (int)(displayGeometries->m_uCapFlags & 0x3fffffffu))
        {
            reserveMore(pHolder->m_pAllocator, displayGeometries, 4);
        }
        int idx = displayGeometries->m_iArrayLength;
        HkDisplayConvexObj** pArrayData = (HkDisplayConvexObj**)displayGeometries->m_pData;
        HkDisplayConvexObj** slot = pArrayData + idx;
        *slot = *(HkDisplayConvexObj* volatile*)&m_pConvex;
        displayGeometries->m_iArrayLength++;
    }
    return m_pConvex;
}
