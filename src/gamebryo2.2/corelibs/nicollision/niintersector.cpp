
// src/gamebryo2.2/corelibs/nicollision/niintersector.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nicollision/niintersector.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/MemoryManager.h"

struct VTableObject
{
    virtual void __fastcall Query(int value);
    virtual void __fastcall AddRef(int value);
    virtual void __fastcall Release(int value);
};
// @fnv 0x00eae6e0
// src: XBOX_DEBUG_PDB 0x00eae6e0
// pdb: NiIntersector::Test | NiIntersector.obj | debug, upstream name already matches, high
// pdb params: kV0, kV1
void __fastcall NiIntersector_Test(VTableObject* kV0, int kV1)
{
    kV0->Release(kV1);
}

static const float g_fltDefault = 3.402823466e+38f;

struct SpawnedBase
{
    virtual void v00()
    {}
    virtual void v04()
    {}
    virtual void v08()
    {}
};

class NiIntersector : public SpawnedBase
{
  public:
    float m_fCoefficientA;
    float m_fB;
    float m_fInvB;
    float m_fC;
    int m_iD;
    int m_i18;
    float m_f1C;
    float m_f20;
    float m_f24;
    float m_f28;
    float m_f2C;
    float m_f30;
    float m_f34;

    NiIntersector(float a, float b, float c, int d);
};

// Initializes the object's fields: stores d and a, b, c, computes 1/b, and sets several float fields to g_fltDefault.
// @fnv 0x00eae720
// src: GUESS 0x00eae720 (confidence: low)
NiIntersector::NiIntersector(float a, float b, float c, int d)
{
    float fDefault = g_fltDefault;
    *(volatile float*)&m_f20 = fDefault;
    m_f24 = fDefault;
    m_f28 = fDefault;
    m_f2C = fDefault;
    m_f30 = fDefault;
    m_f34 = fDefault;
    *(volatile int*)&m_iD = d;
    *(volatile int*)&m_i18 = 0;
    m_fCoefficientA = a;
    m_fB = b;
    m_fInvB = 1.0f / b;
    m_fC = c;
    m_f1C = fDefault;
}

struct NiIntersector_GetContactTime_FnvCpu_FUN_CpuObject
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    float value;
    float NiIntersector_GetContactTime();
};
// @fnv 0x00eae6f0
// src: COMMUNITY 0x00eae6f0
float NiIntersector_GetContactTime_FnvCpu_FUN_CpuObject::NiIntersector_GetContactTime()
{
    return value;
}

struct NiIntersector_GetContactPoint_FnvCpu_FUN_CpuObject
{
    char* NiIntersector_GetContactPoint();
};
// @fnv 0x00eae700
// src: COMMUNITY 0x00eae700
char* NiIntersector_GetContactPoint_FnvCpu_FUN_CpuObject::NiIntersector_GetContactPoint()
{
    return reinterpret_cast<char*>(this) + 32;
}

struct NiIntersector_GetContactNormal_FnvCpu_FUN_CpuObject
{
    char* NiIntersector_GetContactNormal();
};
// @fnv 0x00eae710
// src: COMMUNITY 0x00eae710
char* NiIntersector_GetContactNormal_FnvCpu_FUN_CpuObject::NiIntersector_GetContactNormal()
{
    return reinterpret_cast<char*>(this) + 44;
}

extern MemoryManager g_memoryManager;
struct NiIntersector_View
{
    virtual ~NiIntersector_View();
    void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
};
// @fnv 0x00eae770
// src: EXE 0x00eae770
NiIntersector_View::~NiIntersector_View()
{}

#include <float.h>
struct Solve_Point
{
    float x, y, z;
    bool operator==(const Solve_Point& o) const;
};

static const float g_fZeroE36120_01011d78 = 0.0f;
static const float kMaxFloatValue = FLT_MAX;

struct Solve_Solver
{
    float m_fMaxX;     // 04
    float m_fStep;     // 08
    float m_fInvStep;  // 0C
    float m_fMinX;     // 10
    int m_iMaxIter;    // 14
    int m_iResult;     // 18
    float m_fResult;   // 1C

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual float Evaluate(const Solve_Point& a, const Solve_Point& b, float x);
    virtual void Finish(const Solve_Point& a, const Solve_Point& b);

    void Solve(const Solve_Point& a, const Solve_Point& b);
};

// Uses finite-difference slope estimates to update x, then stores a result and status in m_fResult and m_iResult.
// @fnv 0x00eae7a0
// pdb: NiIntersector::Find | NiIntersector.obj | debug, call graph (shared callers), low
// pdb params: kV0, kV1
// pdb locals: fF1, fT0, fF0, fFDer0, fF2, fT1, fFDer1, i
void Solve_Solver::Solve(const Solve_Point& apPointA, const Solve_Point& apPointB)
{
    float x = 0.0f;
    float fValue = Evaluate(apPointA, apPointB, x);
    if (fValue <= -m_fMinX)
    {
        m_fResult = x;
        m_iResult = 3;
        Finish(apPointA, apPointB);
        return;
    }
    if (fValue <= FLT_EPSILON)
    {
        m_fResult = x;
        m_iResult = 2;
        Finish(apPointA, apPointB);
        return;
    }
    if (apPointA == apPointB)
    {
        m_fResult = kMaxFloatValue;
        m_iResult = 1;
        return;
    }
    float fPrevValue = Evaluate(apPointA, apPointB, x - m_fStep);
    float slope = (fValue - fPrevValue) * m_fInvStep;
    if (slope >= 0.0f)
    {
        m_fResult = kMaxFloatValue;
        m_iResult = 1;
        return;
    }
    float fMaxValue = Evaluate(apPointA, apPointB, m_fMaxX);
    if (fMaxValue > 0.0f)
    {
        fPrevValue = Evaluate(apPointA, apPointB, m_fMaxX - m_fStep);
        float maxSlope = (fMaxValue - fPrevValue) * m_fInvStep;
        if (maxSlope < g_fZeroE36120_01011d78)
        {
            m_fResult = kMaxFloatValue;
            m_iResult = 1;
            return;
        }
    }
    for (int iIter = 1; iIter <= m_iMaxIter; iIter++)
    {
        x = x - fValue / slope;
        if (x > m_fMaxX)
        {
            m_fResult = kMaxFloatValue;
            m_iResult = 1;
            return;
        }
        fValue = Evaluate(apPointA, apPointB, x);
        if (fValue <= m_fMinX)
        {
            m_fResult = x;
            m_iResult = 2;
            Finish(apPointA, apPointB);
            return;
        }
        fPrevValue = Evaluate(apPointA, apPointB, x - m_fStep);
        slope = (fValue - fPrevValue) * m_fInvStep;
        if (slope >= 0.0f)
        {
            m_fResult = kMaxFloatValue;
            m_iResult = 1;
            return;
        }
    }
    m_fResult = x;
    m_iResult = 2;
    Finish(apPointA, apPointB);
}
