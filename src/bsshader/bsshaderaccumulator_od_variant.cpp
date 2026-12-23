
// src/bsshader/bsshaderaccumulator_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

class Handler
{
  public:
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    virtual void __stdcall v02();
};

class BSOcclusionQuery_View5 // src: XBOX_DEBUG_PDB 0x830d00c8 (old: FUN_00c4ed40_cls)
{
  public:
    Handler* m_00;

    void BSOcclusionQuery_Destructor();
};

// @fnv 0x00c4ed40
// src: XBOX_DEBUG_PDB 0x830d00c8
// pdb: BSOcclusionQuery::~BSOcclusionQuery | BSOcclusionQuery.obj | debug, object-file run extension, low
void BSOcclusionQuery_View5::BSOcclusionQuery_Destructor()
{
    if (m_00 != 0)
    {
        m_00->v02();
    }
}
