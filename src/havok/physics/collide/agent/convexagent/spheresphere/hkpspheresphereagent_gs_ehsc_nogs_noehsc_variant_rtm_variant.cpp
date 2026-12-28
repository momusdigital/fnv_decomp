// src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent_gs_ehsc_nogs_noehsc_variant_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent_gs_ehsc_nogs_noehsc_variant.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


// src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent_gs_ehsc_nogs_noehsc_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHs-c- /Gy (unit src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.
// src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
extern "C" void __cdecl hkpSphereSphereAgent_staticGetPenetrations(void* bodyA, void* bodyB, void* input, void* collector);
void __stdcall hkpSphereSphereAgent_getPenetrations(void* a, void* c, void* b, void* d);
struct hkpSphereSphereAgent_Owner
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Release(unsigned short id, void* arg);
};
struct hkpSphereSphereAgent
{
    virtual ~hkpSphereSphereAgent();
    int unk4;
    hkpSphereSphereAgent_Owner* unk8;
    unsigned short unkC;
    void ReleaseAndDelete(void* constraintOwner);
};
#include <xmmintrin.h>
#include <windows.h>
unsigned __int64 __cdecl __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
extern DWORD g_pMonitorStream_0126835c;
struct SRadius
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    float m_fBoundRadius;
    float getRadius() const
    {
        return m_fBoundRadius;
    }
};
struct Vect
{
    __m128 quad;
    void sub(const Vect& a, const Vect& b)
    {
        quad = _mm_sub_ps(a.quad, b.quad);
    }
    float lengthSquared() const
    {
        __m128 p = _mm_mul_ps(quad, quad);
        __m128 s = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
        float r;
        _mm_store_ss(&r, _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), s));
        return r;
    }
};
struct SCenter
{
    float unk00;
    float unk04;
    float unk08;
    float unk0C;
    float unk10;
    float unk14;
    float unk18;
    float unk1C;
    float unk20;
    float unk24;
    float unk28;
    float unk2C;
    Vect m_vCenter;
};
struct SProxy
{
    SRadius* m_pProxyRadius;
    void* unk04;
    SCenter* m_pCenter;
};
struct STraceRec
{
    const char* unk00;
    unsigned int unk04;
    unsigned int unk08;
};
struct STraceBuf
{
    void* unk00;
    STraceRec* unk04;
    void* unk08;
    STraceRec* unk0C;
};
struct SListener
{
    virtual void v00() = 0;
    virtual void v04(SProxy* a, SProxy* b) = 0;
};
// @fnv 0x00d3f6a0
// src: XBOX_RETAIL_PDB 0x00d3f6a0
// pdb: hkpSphereSphereAgent::staticGetPenetrations | hkpSphereSphereAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, collector
extern "C" void __cdecl hkpSphereSphereAgent_staticGetPenetrations(void* bodyA, void* bodyB, void* input, void* collector)
{
    STraceBuf* pBuf = (STraceBuf*)TlsGetValue(g_pMonitorStream_0126835c);
    if (pBuf->unk04 < pBuf->unk0C)
    {
        STraceRec* pRec = pBuf->unk04;
        pRec->unk00 = "TtSphereSphere";
        {
            _ReadWriteBarrier();
            volatile unsigned int stamp = (unsigned int)__rdtsc();
            pRec->unk04 = stamp;
        }
        pBuf->unk04 = pRec + 1;
    }
    SProxy* pA = (SProxy*)bodyA;
    SProxy* pB = (SProxy*)bodyB;
    Vect delta;
    delta.sub(pB->m_pCenter->m_vCenter, pA->m_pCenter->m_vCenter);
    float sumRadius = pA->m_pProxyRadius->getRadius() + pB->m_pProxyRadius->getRadius();
    float dist2 = delta.lengthSquared();
    if (dist2 < sumRadius * sumRadius)
    {
        ((SListener*)collector)->v04(pA, pB);
    }
    STraceBuf* pBuf2 = (STraceBuf*)TlsGetValue(g_pMonitorStream_0126835c);
    if (pBuf2->unk04 < pBuf2->unk0C)
    {
        STraceRec* pRec2 = pBuf2->unk04;
        pRec2->unk00 = "Et";
        {
            _ReadWriteBarrier();
            volatile unsigned int stamp = (unsigned int)__rdtsc();
            pRec2->unk04 = stamp;
        }
        pBuf2->unk04 = pRec2 + 1;
    }
}

#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>

extern DWORD g_pMonitorStream_0126835c;

struct hkpSphereSphereAgent_TimerCommand
{
    const char* m_pCommandName;
    unsigned int m_uiStartTicks;
    unsigned int m_uiEndTicks;
};

struct hkpSphereSphereAgent_MonitorStream
{
    char* m_kRayStart;
    char* m_kRayEnd;
    char* m_pRayCursor;
    char* m_pCurrentCommand;
};

static inline void staticGetClosestPoints_Timer(const char* name, unsigned int& t)
{
    hkpSphereSphereAgent_MonitorStream* s = (hkpSphereSphereAgent_MonitorStream*)TlsGetValue(g_pMonitorStream_0126835c);
    if (s->m_kRayEnd < s->m_pCurrentCommand)
    {
        hkpSphereSphereAgent_TimerCommand* h = (hkpSphereSphereAgent_TimerCommand*)s->m_kRayEnd;
        h->m_pCommandName = name;
        _ReadWriteBarrier();
        t = (unsigned int)__rdtsc();
        h->m_uiStartTicks = *(volatile unsigned int*)&t;
        s->m_kRayEnd = (char*)(h + 1);
    }
}

// hkVector4 stand-in: 4 floats (an __m128 member would add a GS cookie)
struct __declspec(align(16)) hkpSphereSphereAgent_Vector4
{
    float x, y, z, w;
    __m128& q()
    {
        return reinterpret_cast<__m128&>(*this);
    }
    const __m128& q() const
    {
        return reinterpret_cast<const __m128&>(*this);
    }
    void setSub4(const hkpSphereSphereAgent_Vector4& a, const hkpSphereSphereAgent_Vector4& b)
    {
        q() = _mm_sub_ps(a.q(), b.q());
    }
    float dot3(const hkpSphereSphereAgent_Vector4& v) const
    {
        const __m128 p = _mm_mul_ps(q(), v.q());
        const __m128 s = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
        float r;
        _mm_store_ss(&r, _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), s));
        return r;
    }
    void setMul4(float r, const hkpSphereSphereAgent_Vector4& v)
    {
        q() = _mm_mul_ps(_mm_shuffle_ps(_mm_load_ss(&r), _mm_load_ss(&r), 0), v.q());
    }
    __forceinline void setAddMul4(const hkpSphereSphereAgent_Vector4& a, const hkpSphereSphereAgent_Vector4& b, float r)
    {
        q() = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(_mm_load_ss(&r), _mm_load_ss(&r), 0), b.q()), a.q());
    }
    void setXYZ(const hkpSphereSphereAgent_Vector4& v)
    {
        q() = _mm_shuffle_ps(v.q(), _mm_unpackhi_ps(v.q(), q()), _MM_SHUFFLE(3, 0, 1, 0));
    }
};

extern hkpSphereSphereAgent_Vector4 g_kIdentityTransformC8C;

struct __declspec(align(16)) hkpSphereSphereAgent_Transform
{
    hkpSphereSphereAgent_Vector4 m_kColumn0;
    hkpSphereSphereAgent_Vector4 m_kColumn1;
    hkpSphereSphereAgent_Vector4 m_kColumn2;
    hkpSphereSphereAgent_Vector4 m_vTranslation;
};

struct hkpSphereSphereAgent_SphereShape
{
    void* vtbl;
    int unk4;
    int unk8;
    int unkC;
    float m_fSphereRadius;
    float getRadius() const
    {
        return m_fSphereRadius;
    }
};

struct hkpSphereSphereAgent_CdBody
{
    const hkpSphereSphereAgent_SphereShape* m_pCollisionShape;
    unsigned int m_uiCollisionShapeKey;
    const hkpSphereSphereAgent_Transform* m_pMotionState;
    const hkpSphereSphereAgent_CdBody* m_parent;
};

struct hkpSphereSphereAgent_Input
{
    void* m_pCollisionDispatcher;
    int unk4;
    float m_fScalar;
};

struct __declspec(align(16)) hkpSphereSphereAgent_ContactPoint
{
    hkpSphereSphereAgent_Vector4 m_vContactPosition;
    hkpSphereSphereAgent_Vector4 m_vSeparatingNormal;
};

struct __declspec(align(16)) hkpSphereSphereAgent_CdPoint
{
    hkpSphereSphereAgent_ContactPoint m_kPoint;
    const hkpSphereSphereAgent_CdBody& m_pBodyA;
    const hkpSphereSphereAgent_CdBody& m_pBodyB;
    hkpSphereSphereAgent_CdPoint(const hkpSphereSphereAgent_CdBody& a, const hkpSphereSphereAgent_CdBody& b) : m_pBodyA(a), m_pBodyB(b)
    {}
};

struct hkpSphereSphereAgent_Collector
{
    virtual void v00();
    virtual void AddCdPoint(const hkpSphereSphereAgent_CdPoint& event);
};

template <class T> struct hkpSphereSphereAgent_Ptr
{
    T* p;
    T& val() const
    {
        return *p;
    }
};

static __forceinline void staticGetClosestPoints_SetDist(hkpSphereSphereAgent_Vector4& n, float dist, float ra, float rb)
{
    n.w = dist - (rb + ra);
}

static __forceinline float staticGetClosestPoints_W(float dist, const float& rb, const float& ra)
{
    return dist - (rb + ra);
}

// @fnv 0x00d3fb20
// src: XBOX_RETAIL_PDB 0x00d3fb20
// pdb: hkpSphereSphereAgent::staticGetClosestPoints | hkpSphereSphereAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, collector
// pdb locals: event
void __cdecl hkpSphereSphereAgent_staticGetClosestPoints(const hkpSphereSphereAgent_CdBody& pA, const hkpSphereSphereAgent_CdBody& pB, const hkpSphereSphereAgent_Input& pI,
                          hkpSphereSphereAgent_Collector& collector)
{
    union
    {
        float f;
        unsigned int u;
    } reusable;
    float& reused = reusable.f;
    union
    {
        volatile unsigned int tick;
        float distance;
    } scratch;
    {
        hkpSphereSphereAgent_MonitorStream* stream = (hkpSphereSphereAgent_MonitorStream*)TlsGetValue(g_pMonitorStream_0126835c);
        if (stream->m_kRayEnd < stream->m_pCurrentCommand)
        {
            hkpSphereSphereAgent_TimerCommand* h = (hkpSphereSphereAgent_TimerCommand*)stream->m_kRayEnd;
            h->m_pCommandName = "TtSphereSphere";
            _ReadWriteBarrier();
            scratch.tick = (unsigned int)__rdtsc();
            h->m_uiStartTicks = scratch.tick;
            stream->m_kRayEnd = (char*)(h + 1);
        }
    }
    const hkpSphereSphereAgent_CdBody& bodyA = pA;
    const hkpSphereSphereAgent_CdBody& bodyB = pB;
    const hkpSphereSphereAgent_Input& input = pI;

    const hkpSphereSphereAgent_SphereShape* sphereA = bodyA.m_pCollisionShape;
    const hkpSphereSphereAgent_Vector4& posB = bodyB.m_pMotionState->m_vTranslation;
    const hkpSphereSphereAgent_SphereShape* sphereB = bodyB.m_pCollisionShape;
    hkpSphereSphereAgent_CdPoint event(bodyA, bodyB);
    const hkpSphereSphereAgent_Vector4& posA = bodyA.m_pMotionState->m_vTranslation;

    hkpSphereSphereAgent_Vector4 vec;
    vec.setSub4(posA, posB);
    reused = sphereA->getRadius() + sphereB->getRadius() + input.m_fScalar;
    const float& radiusSum = reused;
    const __m128 p = _mm_mul_ps(vec.q(), vec.q());
    const __m128 s = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
    _mm_store_ss(&scratch.distance, _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), s));
    const float& distSquared = scratch.distance;

    if (distSquared < radiusSum * radiusSum)
    {
        float dist;
        if (distSquared > 0.0f)
        {
            const float invDist = 1.0f / sqrtf(distSquared);
            event.m_kPoint.m_vSeparatingNormal.setMul4(invDist, vec);
            dist = distSquared * invDist;
        }
        else
        {
            dist = 0.0f;
            event.m_kPoint.m_vSeparatingNormal.setXYZ(g_kIdentityTransformC8C);
        }
        float w = staticGetClosestPoints_W(dist, sphereB->getRadius(), sphereA->getRadius());
        event.m_kPoint.m_vContactPosition.setAddMul4(posB, event.m_kPoint.m_vSeparatingNormal, sphereB->getRadius());
        event.m_kPoint.m_vSeparatingNormal.w = w;
        collector.AddCdPoint(event);
    }

    staticGetClosestPoints_Timer("Et", reusable.u);
}
