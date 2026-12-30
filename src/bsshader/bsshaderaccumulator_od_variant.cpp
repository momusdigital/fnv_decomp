
// src/bsshader/bsshaderaccumulator_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

class Handler
{
  public:
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    virtual void __stdcall v02();
};

class FUN_00c4ed40_cls
{
  public:
    Handler* m_00;

    void ProcessState_00c4ed40();
};

// @fnv 0x00c4ed40
// src: GUESS 0x00c4ed40 (confidence: low)
// pdb: BSOcclusionQuery::~BSOcclusionQuery | BSOcclusionQuery.obj | debug, object-file run extension, low
void FUN_00c4ed40_cls::ProcessState_00c4ed40()
{
    if (m_00 != 0)
    {
        m_00->v02();
    }
}
