
// src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkMemoryRouter.h"

struct hkpSphereCapsuleAgent_CdBody;
struct hkpSphereCapsuleAgent_Input;
struct hkpSphereCapsuleAgent_Agent;
struct hkpSphereCapsuleAgent_Collector;

typedef hkpSphereCapsuleAgent_Agent* (*registerAgent_CreateFunc)(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, void*);
typedef void (*registerAgent_GetPenetrationsFunc)(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
typedef void (*registerAgent_GetClosestPointsFunc)(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
typedef void (*registerAgent_LinearCastFunc)(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&, hkpSphereCapsuleAgent_Collector*);

struct hkpSphereCapsuleAgent_AgentFuncs {
    registerAgent_CreateFunc m_pCreateFunc;
    registerAgent_GetPenetrationsFunc m_pQueryPenetrationsFunc;
    registerAgent_GetClosestPointsFunc m_getClosestPointsFunc;
    registerAgent_LinearCastFunc m_pLinearCastFunc;
    bool m_bIsFlipped;
    bool m_bIsPredictive;
};

struct hkpCollisionDispatcher_Dispatcher {
    void registerCollisionAgent(hkpSphereCapsuleAgent_AgentFuncs& f, int typeA, int typeB);
};

hkpSphereCapsuleAgent_Agent* hkpSphereCapsuleAgent_createCapsuleSphereAgent(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, void*);
void hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_staticGetPenetrations(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
void hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_staticGetClosestPoints(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
void CapsuleTriangleLinearCast(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&, hkpSphereCapsuleAgent_Collector*);
hkpSphereCapsuleAgent_Agent* hkMemoryRouter_getInstance_AllocateAndInitializeObject16(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, void*);
void hkpSphereCapsuleAgent_staticGetPenetrations(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
void staticGetClosestPoints(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
void D41FD0StaticLinearCast_00daf8e0(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&, hkpSphereCapsuleAgent_Collector*);

// Registers two collision agent function tables with the dispatcher for the type pairs (5,1) and (1,5).
// @fnv 0x00d3ef70
// src: XBOX_RETAIL_PDB 0x00d3ef70
// pdb: hkpSphereCapsuleAgent::registerAgent | hkpSphereCapsuleAgent.obj | retail, upstream name already matches, high
// pdb params: dispatcher
// pdb locals: af
void hkpSphereCapsuleAgent_registerAgent(hkpCollisionDispatcher_Dispatcher* dispatcher)
{
    {
        hkpSphereCapsuleAgent_AgentFuncs agentFuncs;
        agentFuncs.m_pCreateFunc = hkpSphereCapsuleAgent_createCapsuleSphereAgent;
        agentFuncs.m_pQueryPenetrationsFunc = hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_staticGetPenetrations;
        agentFuncs.m_getClosestPointsFunc = hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_staticGetClosestPoints;
        agentFuncs.m_pLinearCastFunc = CapsuleTriangleLinearCast;
        agentFuncs.m_bIsFlipped = true;
        agentFuncs.m_bIsPredictive = false;
        dispatcher->registerCollisionAgent(agentFuncs, 5, 1);
    }
    {
        hkpSphereCapsuleAgent_AgentFuncs agentFuncs;
        agentFuncs.m_pCreateFunc = hkMemoryRouter_getInstance_AllocateAndInitializeObject16;
        agentFuncs.m_pQueryPenetrationsFunc = hkpSphereCapsuleAgent_staticGetPenetrations;
        agentFuncs.m_getClosestPointsFunc = staticGetClosestPoints;
        agentFuncs.m_pLinearCastFunc = D41FD0StaticLinearCast_00daf8e0;
        agentFuncs.m_bIsFlipped = false;
        agentFuncs.m_bIsPredictive = false;
        dispatcher->registerCollisionAgent(agentFuncs, 1, 5);
    }
}

class InnerCls {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(unsigned short a, int b);
};

inline void InnerCls::v0() {}
inline void InnerCls::v1() {}
inline void InnerCls::v2() {}
inline void InnerCls::v3() {}
inline void InnerCls::v4() {}
inline void InnerCls::v5(unsigned short a, int b) { a; b; }

class hkpSphereCapsuleAgent {
public:
    virtual void v0(int a);
    int m_i04;
    InnerCls *m_pInner;
    unsigned short m_w0c;
    void hkpSphereCapsuleAgent_cleanup(int constraintOwner);
};

// @fnv 0x00d3e2b0
// src: XBOX_RETAIL_PDB 0x00d3e2b0
// pdb: hkpSphereCapsuleAgent::cleanup | hkpSphereCapsuleAgent.obj | retail, upstream name already matches, high
// pdb params: constraintOwner
inline void hkpSphereCapsuleAgent::v0(int aiValue) { aiValue; }

// src: HAVOK_SRC 0x00d3e2b0
void hkpSphereCapsuleAgent::hkpSphereCapsuleAgent_cleanup(int constraintOwner)
{
    if (m_w0c != 0xffff) {
        m_pInner->v5(m_w0c, constraintOwner);
    }
    v0(1);
}

struct ObjAllocator {
    virtual void unk00();
    virtual void* Alloc(unsigned int size);
};

struct SmallRecord {
    void* m_vptr;
    unsigned short m_w04;
    unsigned short m_w06;
    int m_i08;
    unsigned short m_w0C;
};

extern char hkpSymmetricAgentLinearCast_VhkpSphereBoxAgent_vtable[];

hkMemoryRouter* hkMemoryRouter_getInstance();

// @fnv 0x00d3e2f0
// src: XBOX_RETAIL_PDB 0x00d3e2f0
// pdb: hkpSphereCapsuleAgent::createCapsuleSphereAgent | hkpSphereCapsuleAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, mgr
void __cdecl hkpSphereCapsuleAgent_createCapsuleSphereAgent(int bodyA, int bodyB, int input, int mgr) {
    hkMemoryRouter* pAllocHolder = hkMemoryRouter_getInstance();
    ObjAllocator* allocator = (ObjAllocator*)pAllocHolder->m_heap;
    SmallRecord* pRecord = (SmallRecord*)allocator->Alloc(0x10);
    pRecord->m_w04 = 0x10;
    pRecord->m_w06 = 1;
    pRecord->m_i08 = mgr;
    pRecord->m_w0C = 0xffff;
    pRecord->m_vptr = hkpSymmetricAgentLinearCast_VhkpSphereBoxAgent_vtable;
}

void __cdecl hkpSphereCapsuleAgent_staticGetPenetrations(int a, int b, int c, int d);

// @fnv 0x00d3e510
// src: HAVOK_SRC 0x00d3e510
void __stdcall hkpSphereCapsuleAgent_getPenetrations(int a, int b, int c, int d)
{
    hkpSphereCapsuleAgent_staticGetPenetrations(a, b, c, d);
}

extern char hkpSymmetricAgentFlipBodyCollector_vtable;

struct hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_tmp {
    const char* str;
    unsigned char flag;
    unsigned int value;
};

void __cdecl hkpSphereCapsuleAgent_staticGetPenetrations(unsigned int a, unsigned int b, unsigned int c, hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_tmp* p);

// Builds a hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_tmp with value a3, flag 0 and str pointing at hkpSymmetricAgentFlipBodyCollector_vtable, then calls staticGetPenetrations(a1, a0, a2, &t).
// @fnv 0x00d3f040
// src: XBOX_RETAIL_PDB 0x00d3f040
// pdb: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetPenetrations | hkpSphereCapsuleAgent.obj | retail, object-file gap fill, high
// pdb params: bodyA, bodyB, input, collector
// pdb locals: flip
void __cdecl hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_staticGetPenetrations(unsigned int bodyA, unsigned int bodyB, unsigned int input, unsigned int collector)
{
    hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_tmp t;
    t.value = collector;
    t.flag = 0;
    t.str = &hkpSymmetricAgentFlipBodyCollector_vtable;
    hkpSphereCapsuleAgent_staticGetPenetrations(bodyB, bodyA, input, &t);
}

extern char hkpSymmetricAgentFlipBodyCollector_vtable;
struct AgentDispatchDescriptor {
    const void* dispatchTable;
    unsigned char isFlipped;
    volatile unsigned int tag;
};
struct CollisionDispatcher {
    void hkpSphereCapsuleAgent_getPenetrations(void* bodyB, void* bodyA, void* input, AgentDispatchDescriptor* descriptor);
    void hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_getPenetrations(void* bodyA, void* bodyB, void* volatile input, unsigned int collector);
};
// Builds an AgentDispatchDescriptor with the given tag and a fixed dispatch table, then calls hkpSphereCapsuleAgent_getPenetrations with the bodies swapped.
// @fnv 0x00d3f000
// src: XBOX_RETAIL_PDB 0x00d3f000
// pdb: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getPenetrations | hkpSphereCapsuleAgent.obj | retail, vtable slot, high
// pdb params: bodyA, bodyB, input, collector
// pdb locals: flip
void CollisionDispatcher::hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_getPenetrations(void* bodyA, void* bodyB, void* volatile input, unsigned int collector)
{
    AgentDispatchDescriptor descriptor;
    descriptor.tag = collector;
    descriptor.isFlipped = false;
    descriptor.dispatchTable = &hkpSymmetricAgentFlipBodyCollector_vtable;
    hkpSphereCapsuleAgent_getPenetrations(bodyB, bodyA, input, &descriptor);
}

// Exe 0x00d3e330 staticGetPenetrations: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;
extern "C" LocalM128 _mm_load_ps(const float*);
extern "C" LocalM128 _mm_mul_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_add_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_sub_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_add_ss(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_shuffle_ps(LocalM128 a, LocalM128 b, unsigned int imm);
extern "C" void _mm_store_ss(float* p, LocalM128 a);

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);

extern unsigned long g_pMonitorStream_0126835c;
extern const char str_TtSphereCapsule[];
extern const char g_CFFCF0TimerEnd_010c41f8_2[];

struct SphCap_Mon {
    char* m_kRayStart;
    char* m_kRayEnd;
    char* m_cap;
    char* m_capMinus16;
};

struct SphCap_Timer {
    const char* m_name;
    unsigned int m_ticks;
    unsigned int m_unk08;
};

struct SphCap_Vector4 {
    LocalM128 m_vComponents;
};

struct SphCap_Transform {
    SphCap_Vector4 m_kColumn0;
    SphCap_Vector4 m_kColumn1;
    SphCap_Vector4 m_kColumn2;
    SphCap_Vector4 m_vTranslation;
};

struct __declspec(align(16)) SphCap_Vector4F {
    float x;
    float y;
    float z;
    float w;
};

struct SphCap_TransformF {
    SphCap_Vector4F c0;
    SphCap_Vector4F c1;
    SphCap_Vector4F c2;
    SphCap_Vector4F c3;
};

struct SphCap_SegResult {
    SphCap_Vector4 m_kClosestPoint;
};

struct SphCap_Frame {
    SphCap_SegResult closest;
    SphCap_Vector4F t0;
    SphCap_Vector4F t1;
    SphCap_Vector4F t2;
    SphCap_Vector4F t3;
    SphCap_Vector4 points[2];
};

struct SphCap_Shape {
    void* m_vtbl;
    int m_unk04;
    int m_unk08;
    int m_unk0C;
    float m_fSphereRadius;
    int m_unk14;
    int m_unk18;
    int m_unk1C;
    SphCap_Vector4 m_kVertexA;
    SphCap_Vector4 m_kVertexB;
};

struct hkpSphereCapsuleAgent_CdBody {
    const SphCap_Shape* m_pCollisionShape;
    unsigned int m_uiCollisionShapeKey;
    const SphCap_Transform* m_pMotionState;
};

struct hkpSphereCapsuleAgent_Collector {
    virtual void slot00();
    virtual void AddCdBodyPair(const hkpSphereCapsuleAgent_CdBody& a, const hkpSphereCapsuleAgent_CdBody& b);
};

int __cdecl hkLineSegmentUtil_closestPointLineSeg(const SphCap_Vector4& pos, const SphCap_Vector4& a, const SphCap_Vector4& b, SphCap_SegResult& out);

struct Group1 {
    SphCap_Vector4F t0;
    SphCap_Vector4F t1;
};
struct Group2 {
    SphCap_Vector4F t2;
    SphCap_Vector4F t3;
};

// @fnv 0x00d3e330
// src: XBOX_RETAIL_PDB 0x00d3e330
// pdb: hkpSphereCapsuleAgent::staticGetPenetrations | hkpSphereCapsuleAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, collector
// pdb locals: result, capsB
void hkpSphereCapsuleAgent_staticGetPenetrations(const hkpSphereCapsuleAgent_CdBody& bodyA, const hkpSphereCapsuleAgent_CdBody& bodyB, const hkpSphereCapsuleAgent_Input& input, hkpSphereCapsuleAgent_Collector& collector)
{
    {
        SphCap_Mon* mon = (SphCap_Mon*)TlsGetValue(g_pMonitorStream_0126835c);
        char* pos = mon->m_kRayEnd;
        if (pos < mon->m_capMinus16) {
            volatile unsigned int ticks;
            SphCap_Timer* t = (SphCap_Timer*)pos;
            t->m_name = str_TtSphereCapsule;
            { unsigned int ticks;
__asm {
    rdtsc
    mov dword ptr[ticks], eax
}
t->m_ticks = ticks; }
            mon->m_kRayEnd = pos + sizeof(SphCap_Timer);
        }
    }

    SphCap_SegResult local_closest;
    Group1 group1;
    Group2 group2;
    SphCap_Vector4 local_points[2];

    SphCap_SegResult& closest = local_closest;
    const SphCap_Shape* sphere = bodyA.m_pCollisionShape;
    const SphCap_Vector4& spherePos = bodyA.m_pMotionState->m_vTranslation;
    const SphCap_Shape* capsule = bodyB.m_pCollisionShape;

    SphCap_Vector4 (&points)[2] = local_points;
    {
        const SphCap_Transform& tin = *bodyB.m_pMotionState;
        group1.t0 = *(const SphCap_Vector4F*)&tin.m_kColumn0;
        group1.t1 = *(const SphCap_Vector4F*)&tin.m_kColumn1;
        group2.t2 = *(const SphCap_Vector4F*)&tin.m_kColumn2;
        group2.t3 = *(const SphCap_Vector4F*)&tin.m_vTranslation;
        LocalM128 c0 = _mm_load_ps((const float*)&group1.t0);
        LocalM128 c1 = _mm_load_ps((const float*)&group1.t1);
        LocalM128 c2 = _mm_load_ps((const float*)&group2.t2);
        LocalM128 c3 = _mm_load_ps((const float*)&group2.t3);
        const SphCap_Vector4* in = &capsule->m_kVertexA;
        for (int i = 1; i >= 0; i--) {
            LocalM128 v = in[i].m_vComponents;
            LocalM128 b = _mm_shuffle_ps(v, v, 0x55);
            LocalM128 a = _mm_shuffle_ps(v, v, 0);
            LocalM128 c = _mm_shuffle_ps(v, v, 0xaa);
            points[i].m_vComponents = _mm_add_ps(_mm_add_ps(_mm_mul_ps(b, c1), _mm_mul_ps(a, c0)), _mm_add_ps(_mm_mul_ps(c, c2), c3));
        }
    }

    {
        hkLineSegmentUtil_closestPointLineSeg(spherePos, points[0], points[1], closest);

        float radiusSum = capsule->m_fSphereRadius + sphere->m_fSphereRadius;
        LocalM128 d = _mm_sub_ps(closest.m_kClosestPoint.m_vComponents, spherePos.m_vComponents);
        d = _mm_mul_ps(d, d);
        LocalM128 s = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);
        s = _mm_add_ss(_mm_shuffle_ps(d, d, 0xaa), s);
        float rr = radiusSum * radiusSum;
        float distSq;
        _mm_store_ss(&distSq, s);
        if (distSq < rr)
            collector.AddCdBodyPair(bodyA, bodyB);
    }

    {
        SphCap_Mon* mon = (SphCap_Mon*)TlsGetValue(g_pMonitorStream_0126835c);
        char* pos = mon->m_kRayEnd;
        if (pos < mon->m_capMinus16) {
            volatile unsigned int ticks;
            SphCap_Timer* t = (SphCap_Timer*)pos;
            t->m_name = g_CFFCF0TimerEnd_010c41f8_2;
            { unsigned int ticks;
__asm {
    rdtsc
    mov dword ptr[ticks], eax
}
t->m_ticks = ticks; }
            mon->m_kRayEnd = pos + sizeof(SphCap_Timer);
        }
    }
}
