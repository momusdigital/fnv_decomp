
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/hkpvehicledataclass.cpp

struct DFC1E0Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void ReleaseBlock(void* p, int numBytes);
};

struct DFC1E0MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    DFC1E0Allocator* m_pStreamAllocator;

    DFC1E0Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" DFC1E0MemoryRouter& __cdecl hkMemoryRouter_getInstance();

struct hkpVehicleData_View // src: XBOX_RETAIL_PDB 0x82b01910 (old: FUN_00dfc1e0)
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkpVehicleData_View();
    virtual ~hkpVehicleData_View();

    static void operator delete(void* p, unsigned int nbytes)
    {
        hkpVehicleData_View* b = static_cast<hkpVehicleData_View*>(p);
        hkMemoryRouter_getInstance().heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};

// @fnv 0x00dfc1e0
// src: XBOX_RETAIL_PDB 0x82b019e8
// pdb: hkpVehicleData::`scalar deleting destructor' | hkpVehicleDataClass.obj | retail, vtable slot, high
hkpVehicleData_View::hkpVehicleData_View()
{}
