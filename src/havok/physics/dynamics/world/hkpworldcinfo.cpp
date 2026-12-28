#include <xmmintrin.h>

// src/havok/physics/dynamics/world/hkpworldcinfo.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/hkpworldcinfo.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkpWorldCinfo.h"

extern "C" void _ReadWriteBarrier();
typedef ::__m128 __m128;
extern "C" __m128 _mm_setr_ps(float, float, float, float);
extern "C" void _mm_store_ps(float*, __m128);
extern char hkpWorldCinfo_vtable[];
extern float kFloat_0p6_01018180, kFloat_500_01013d84;
__declspec(selectany) extern const float g_D2E9B0MaxDistance_0104da48 = 3.402820018375656e38f;
__declspec(selectany) extern const float kFloat_0p0001_010141cc = 0.0001f;
extern const float kFloat_3_01017718, kFloat_4_0101e570, kFloat_20_01017868, kFloat_0p02_0102d934, kFloat_0p0333333, kFloat_0p01_01013ea4, kFloat_0p524,
    kFloat_0p698, kFloat_200_0102226c;

struct hkReferencedObject_View
{
    void hkReferencedObject_removeReference();
};

struct hkpWorldCinfo_RefPtr
{
    hkReferencedObject_View* m_pRetainedObject;
    hkpWorldCinfo_RefPtr() : m_pRetainedObject(0)
    {}
    void operator=(hkReferencedObject_View* e)
    {
        if (m_pRetainedObject)
            m_pRetainedObject->hkReferencedObject_removeReference();
        m_pRetainedObject = e;
    }
};

struct __declspec(align(16)) VectorC90
{
    union
    {
        __m128 q;
        struct
        {
            float x, y, z, w;
        };
    };
    __forceinline void set(float a, float b, float c, float d)
    {
        _mm_store_ps((float*)&q, _mm_setr_ps(a, b, c, d));
    }
};
struct BoundsC90
{
    VectorC90 m_kMinimumCorner, m_kMaximumCorner;
};
struct WorldFieldsC90
{
    const void* m_vft;
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    unsigned int unk08, unk0C;
    VectorC90 m_kGravity;
    hkInt32 m_iBroadPhaseQuerySize;
    hkReal m_fContactRestingVelocity;
    hkInt8 m_iBroadPhaseBorderBehaviour;
    hkBool m_bPostponeAndSortBorderCallbacks;
    unsigned short unk2A;
    unsigned int unk2C;
    BoundsC90 m_kBroadPhaseWorldAabb;
    hkBool m_bUseKdTree;
    hkBool m_bUseMultipleTree;
    hkInt8 m_iTreeUpdateType;
    hkBool m_bAutoUpdateKdTree;
    hkReal m_fCollisionTolerance;
    hkpWorldCinfo_RefPtr m_pCollisionFilter;
    hkpWorldCinfo_RefPtr m_pConvexListCollisionFilter;
    hkReal m_fExpectedMaxLinearVelocity;
    hkInt32 m_sizeOfToiEventQueue;
    hkReal m_fExpectedMinPsiDeltaTime;
    hkpWorldCinfo_RefPtr m_pMemoryWatchDog;
    hkInt32 m_iBroadPhaseNumMarkers;
    hkInt8 m_iContactPointGeneration;
    hkBool m_bAllowToSkipConfirmedCallbacks;
    unsigned short unk76;
    hkReal m_fSolverTau;
    hkReal m_fSolverDamp;
    hkInt32 m_iSolverIterations;
    hkInt32 m_iSolverMicrosteps;
    hkReal m_fMaxConstraintViolation;
    hkBool m_bForceCoherentConstraintOrderingInSolver;
    char unk8D, unk8E, unk8F;
    hkReal m_fSnapCollisionToConvexEdgeThreshold;
    hkReal m_fSnapCollisionToConcaveEdgeThreshold;
    hkBool m_bEnableToiWeldRejection;
    hkBool m_bEnableDeprecatedWelding;
    unsigned short unk9A;
    hkReal m_fValue;
    hkInt32 m_iValue;
    hkUint8 m_uiDeactivationNumInactiveFramesSelectFlag0;
    hkUint8 m_uiDeactivationNumInactiveFramesSelectFlag1;
    hkUint8 m_ucDeactivationIntegrateCounter;
    hkBool m_bActivateOnBodyTransformChange;
    hkReal m_fDeactivationReferenceDistance;
    hkReal m_fToiCollisionResponseRotateNormal;
    hkInt32 m_iMaxSectorsPerMidphaseTask;
    hkBool m_bProcessToisMultithreaded;
    char unkB5, unkB6, unkB7;
    hkInt32 m_iMaxSectorsPerNarrowphaseTask;
    hkInt32 m_iMaxEntriesPerMidphaseToiTask;
    hkReal m_fSimplifiedToiPenetrationThreshold;
    hkReal m_fToiPenetrationThreshold;
    hkReal m_fHigherToiPenetrationThreshold;
    hkReal m_fForcedToiPenetrationThreshold;
    hkBool m_bRigidBodyFlag;
    hkInt8 m_iMaxEntriesPerNarrowphaseToiTask;
    hkBool m_bEnableSimulationIslands;
    char unkD3;
    hkUint32 m_uiMinDesiredIslandSize;
    hkBool m_bProcessActionsInSingleThread;
    hkBool m_bAllowUnconstrainedIslandJob;
    unsigned short unkDA;
    hkReal m_fFrameMarkerPsiSnap;
    hkBool m_bFireCollisionCallbacks;
    char unkE1, unkE2, unkE3;
    unsigned int unkE4, unkE8, unkEC;
    WorldFieldsC90() : m_vft(hkpWorldCinfo_vtable), m_sReferenceCount(1)
    {}
    void setVecs(float zero, float a);
    void setToi(float v);
};

__forceinline void WorldFieldsC90::setVecs(float zero, float a)
{
    m_kGravity.set(zero, a, zero, zero);
    m_bEnableSimulationIslands = 1;
    m_iBroadPhaseQuerySize = 0x400;
    m_bPostponeAndSortBorderCallbacks = 0;
    m_kBroadPhaseWorldAabb.m_kMinimumCorner.set(-500.0f, -500.0f, -500.0f, zero);
    m_kBroadPhaseWorldAabb.m_kMaximumCorner.set(500.0f, 500.0f, 500.0f, zero);
}

__forceinline void WorldFieldsC90::setToi(float v)
{
    m_fSimplifiedToiPenetrationThreshold = v;
    m_fToiPenetrationThreshold = v;
}

struct hkpWorldCinfo_Class : WorldFieldsC90
{
    hkpWorldCinfo_Class();
};

// Initializes the physics world configuration with Havok default values for gravity, solver, collision, and deactivation parameters.
// @fnv 0x00c90b80
// src: XBOX_RETAIL_PDB 0x00c90b80
// pdb: hkpWorldCinfo::hkpWorldCinfo | hkpWorldCinfo.obj | retail, call graph, medium
hkpWorldCinfo_Class::hkpWorldCinfo_Class()
{
    setVecs(0.0f, -9.8f);
    m_pCollisionFilter = 0;
    m_pConvexListCollisionFilter = 0;
    m_fSolverTau = kFloat_0p6_01018180;
    m_iBroadPhaseNumMarkers = 0;
    m_sizeOfToiEventQueue = 0xfa;
    m_fSolverDamp = 1.0f;
    m_iSolverMicrosteps = 1;
    m_fContactRestingVelocity = 1.0f;
    m_fMaxConstraintViolation = g_D2E9B0MaxDistance_0104da48;
    m_iSolverIterations = 4;
    (volatile char&)m_bForceCoherentConstraintOrderingInSolver = 0;
    m_fSnapCollisionToConvexEdgeThreshold = kFloat_0p524;
    m_fSnapCollisionToConcaveEdgeThreshold = kFloat_0p698;
    (volatile char&)m_bEnableToiWeldRejection = 0;
    m_fCollisionTolerance = 0.1f;
    _ReadWriteBarrier();
    m_iBroadPhaseBorderBehaviour = 0;
    _ReadWriteBarrier();
    m_iTreeUpdateType = 0;
    m_bUseKdTree = 0;
    m_bUseMultipleTree = 0;
    m_bAutoUpdateKdTree = 1;
    (volatile float&)m_fToiCollisionResponseRotateNormal = 0.2f;
    m_bProcessToisMultithreaded = 1;
    (volatile float&)m_fSimplifiedToiPenetrationThreshold = 3.0f;
    (volatile int&)m_iMaxSectorsPerMidphaseTask = 4;
    (volatile float&)m_fToiPenetrationThreshold = 3.0f;
    m_iMaxSectorsPerNarrowphaseTask = 8;
    m_iMaxEntriesPerMidphaseToiTask = 1;
    (volatile float&)m_fHigherToiPenetrationThreshold = 4.0f;
    m_fForcedToiPenetrationThreshold = kFloat_20_01017868;
    m_fDeactivationReferenceDistance = kFloat_0p02_0102d934;
    m_fExpectedMaxLinearVelocity = kFloat_200_0102226c;
    m_fExpectedMinPsiDeltaTime = kFloat_0p0333333;
    m_fValue = kFloat_0p01_01013ea4;
    (volatile char&)m_bEnableDeprecatedWelding = 0;
    (volatile int&)m_iValue = 0x14;
    (volatile char&)m_bRigidBodyFlag = 1;
    (volatile char&)m_bActivateOnBodyTransformChange = 1;
    (volatile int&)m_uiMinDesiredIslandSize = 0x40;
    (volatile char&)m_uiDeactivationNumInactiveFramesSelectFlag0 = 0;
    (volatile char&)m_uiDeactivationNumInactiveFramesSelectFlag1 = 0;
    (volatile char&)m_ucDeactivationIntegrateCounter = 0;
    (volatile char&)m_iContactPointGeneration = 2;
    (volatile char&)m_bAllowToSkipConfirmedCallbacks = 0;
    (volatile float&)m_fFrameMarkerPsiSnap = kFloat_0p0001_010141cc;
    (volatile char&)m_iMaxEntriesPerNarrowphaseToiTask = 2;
    m_pMemoryWatchDog = 0;
    m_bProcessActionsInSingleThread = 1;
    _ReadWriteBarrier();
    m_bAllowUnconstrainedIslandJob = 0;
    m_bFireCollisionCallbacks = 0;
}
