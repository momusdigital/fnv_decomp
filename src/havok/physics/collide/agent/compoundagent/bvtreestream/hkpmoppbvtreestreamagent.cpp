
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
struct hkpCdBodyPairCollector_View2 // src: EXE 0x0104e328 (old: FUN_00d2dc40)
{
    int unk04;
    int unk08;
    virtual ~hkpCdBodyPairCollector_View2();
    static void operator delete(void* p);
};
// @fnv 0x00d2dc40
// src: XBOX_RETAIL_PDB 0x82a155d0
// pdb: hkpSymmetricAgentFlipBodyCollector::`scalar deleting destructor' | hkpMoppBvTreeStreamAgent.obj | retail, vtable slot, high
hkpCdBodyPairCollector_View2::~hkpCdBodyPairCollector_View2()
{}
void hkpCdBodyPairCollector_View2::operator delete(void* p)
{
    Global* global = hkMemoryRouter_getInstance();
    global->heap10->Free(p, 0xc);
}
