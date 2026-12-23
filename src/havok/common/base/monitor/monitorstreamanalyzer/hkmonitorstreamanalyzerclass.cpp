
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/monitor/monitorstreamanalyzer/hkmonitorstreamanalyzerclass.cpp

struct CpuAllocator
{
    virtual void slot00();
    virtual void slot04();
    virtual void Invoke(void* block, unsigned int size);
};
struct CpuAllocatorHolder
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    CpuAllocator* allocator;
};
CpuAllocatorHolder* __cdecl hkMemoryRouter_getInstance();
struct CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void ResetAndDestroy();
    CpuObject* hkMonitorStreamColorTable_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00dfe050
// src: XBOX_RETAIL_PDB 0x82b03d88
// pdb: hkMonitorStreamColorTable::`scalar deleting destructor' | hkMonitorStreamAnalyzerClass.obj | retail, vtable slot, high
CpuObject* CpuObject::hkMonitorStreamColorTable_ScalarDeletingDestructor(unsigned int flags)
{
    ResetAndDestroy();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
