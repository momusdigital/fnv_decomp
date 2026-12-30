
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/compoundagent/bvtreestream/hkpmoppbvtreestreamagent.cpp

struct Heap
{
    virtual void ReportDiagnostic();
    virtual void unused1();
    virtual void Free(void*, unsigned int);
};
struct Global
{
    unsigned int unk00, unk04, unk08, unk0c;
    Heap* heap10;
};
Global* hkMemoryRouter_getInstance();
struct FUN_00d2dc40
{
    int unk04;
    int unk08;
    virtual ~FUN_00d2dc40();
    static void operator delete(void* p);
};
// @fnv 0x00d2dc40
// pdb: hkpSymmetricAgentFlipBodyCollector::`scalar deleting destructor' | hkpMoppBvTreeStreamAgent.obj | retail, vtable slot, high
FUN_00d2dc40::~FUN_00d2dc40()
{}
void FUN_00d2dc40::operator delete(void* p)
{
    Global* global = hkMemoryRouter_getInstance();
    global->heap10->Free(p, 0xc);
}
