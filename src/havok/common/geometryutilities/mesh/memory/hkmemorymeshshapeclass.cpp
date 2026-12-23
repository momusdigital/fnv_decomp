
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/geometryutilities/mesh/memory/hkmemorymeshshapeclass.cpp

extern int hkMemoryMeshShapeClass; // src: XBOX_RETAIL_PDB 0x0126e330 (old: DAT_0126e330/g_0126e330)

// @fnv 0x00e014c0
// src: GUESS 0x00e014c0 (confidence: low)
int* __cdecl Object_GetGlobalObjectAddress_00e014c0()
{
    return &hkMemoryMeshShapeClass;
}

struct State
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
    int hkMemoryMeshShape_getName();
};
// Returns the value of unk2C with the lowest bit cleared.
// @fnv 0x00e01500
// src: XBOX_PDB 0x00e01500
int State::hkMemoryMeshShape_getName()
{
    return unk2C & ~1;
}

struct E014D0Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void ReleaseBlock(void* p, int numBytes);
};

struct E014D0MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    E014D0Allocator* m_pStreamAllocator;

    E014D0Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" E014D0MemoryRouter& __cdecl hkMemoryRouter_getInstance();

struct hkMemoryMeshShape_View // src: XBOX_RETAIL_PDB 0x82b08250 (old: FUN_00e014d0)
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkMemoryMeshShape_View();
    virtual ~hkMemoryMeshShape_View();

    static void operator delete(void* p, unsigned int nbytes)
    {
        hkMemoryMeshShape_View* b = static_cast<hkMemoryMeshShape_View*>(p);
        hkMemoryRouter_getInstance().heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};

// @fnv 0x00e014d0
// src: XBOX_RETAIL_PDB 0x82b08250
// pdb: hkMemoryMeshShape::`scalar deleting destructor' | hkMemoryMeshShapeClass.obj | retail, vtable slot, high
hkMemoryMeshShape_View::hkMemoryMeshShape_View()
{}
