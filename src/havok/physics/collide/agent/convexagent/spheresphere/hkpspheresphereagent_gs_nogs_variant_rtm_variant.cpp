// src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent_gs_nogs_variant_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent_gs_nogs_variant.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


// src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent_gs_nogs_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHsc /Gy (unit src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.
// src/havok/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/convexagent/spheresphere/hkpspheresphereagent.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../../../../../../include/Transform.h"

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

// ---------------------------------------------------------------------------
// stand-ins for the game's types
// ---------------------------------------------------------------------------

struct hkpSphereSphereAgent_Node
{  // the shape/node referenced by the bodies
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    float unk10;
    float radius() const
    {
        return unk10;
    }  // radius
};

struct hkpSphereSphereAgent_In
{
    hkpSphereSphereAgent_Node* unk00;
    int unk04;
    Transform* unk08;
};

struct hkpSphereSphereAgent_View
{
    int unk00;
    int unk04;
    float unk08;
};

struct hkpSphereSphereAgent_Out
{                  // one contact record (0x30 bytes)
    __m128 unk00;  // contact point
    __m128 unk10;
    unsigned int unk20;  // owner id
};

struct hkpSphereSphereAgent_D
{
    hkpSphereSphereAgent_Out* unk00;
    void* unk04;
};

// the profiling scope the game pushes around every measured block
struct hkpSphereSphereAgent_Scope
{
    int unk00;
    char* unk04;
    char* unk08;
    char* unk0C;
};

struct hkpSphereSphereAgent_Rec
{
    const void* vtbl;
    unsigned int time;
    unsigned int unk08;
};

struct processCollision_Owner
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual unsigned short v3(hkpSphereSphereAgent_In* a, hkpSphereSphereAgent_In* b, hkpSphereSphereAgent_View* c, hkpSphereSphereAgent_D* d, int e,
                              hkpSphereSphereAgent_Out* f);
    virtual void v4();
    virtual void Release(unsigned short id, void* arg);
};

struct processCollision_Class
{
    void* vptr;
    int unk4;
    processCollision_Owner* unk8;
    unsigned short unkC;
    void hkpSphereSphereAgent_processCollision(hkpSphereSphereAgent_In* bodyA, hkpSphereSphereAgent_In* bodyB, hkpSphereSphereAgent_View* input, hkpSphereSphereAgent_D* result);
};

// ---------------------------------------------------------------------------
// the game's globals
// ---------------------------------------------------------------------------

extern DWORD g_pMonitorStream_0126835c;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern const __m128 g_kIdentityTransformC8C;
extern "C" double __cdecl sqrt(double);

// ---------------------------------------------------------------------------
// sphere against sphere: reports the contact to the owner and keeps the
// contact id in the object
// ---------------------------------------------------------------------------

// @fnv 0x00d3f780
// src: XBOX_RETAIL_PDB 0x00d3f780
// pdb: hkpSphereSphereAgent::processCollision | hkpSphereSphereAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, result
// pdb locals: assertBuf, ostr, invDist
void processCollision_Class::hkpSphereSphereAgent_processCollision(hkpSphereSphereAgent_In* bodyA, hkpSphereSphereAgent_In* bodyB, hkpSphereSphereAgent_View* input, hkpSphereSphereAgent_D* result)
{
    float inv = 1.0f;
    union
    {
        volatile unsigned int tick;
        float distance;
    } scratch;
    {
        hkpSphereSphereAgent_Scope* scope = (hkpSphereSphereAgent_Scope*)TlsGetValue(g_pMonitorStream_0126835c);
        char* cur = scope->unk04;
        if (cur < scope->unk0C)
        {
            hkpSphereSphereAgent_Rec* rec = (hkpSphereSphereAgent_Rec*)cur;
            rec->vtbl = "TtSphereSphere";
            _ReadWriteBarrier();
            scratch.tick = (unsigned int)__rdtsc();
            rec->time = scratch.tick;
            scope->unk04 = cur + 12;
        }
    }

    // the sum of the two radii and the extra offset
    hkpSphereSphereAgent_Node* shapeA = bodyA->unk00;
    hkpSphereSphereAgent_Node* shapeB = bodyB->unk00;
    const __m128* posB = &bodyB->unk08->r[3];

    // the vector between the two placements and its squared length
    __m128 diff = _mm_sub_ps(bodyA->unk08->r[3], *posB);
    float rad = shapeA->radius() + shapeB->radius() + input->unk08;
    __m128 sq = _mm_mul_ps(diff, diff);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum);
    _mm_store_ss(&scratch.distance, sum);

    if (scratch.distance < rad * rad)
    {  // the spheres overlap
        hkpSphereSphereAgent_Out* out = result->unk00;
        float depth;
        if (scratch.distance > 0.0f)
        {
            float dist = (float)sqrt((double)scratch.distance);
            inv = 1.0f / dist;  // the inverse distance
            __m128 sc = _mm_load_ss(&inv);
            __m128 bcast = _mm_shuffle_ps(sc, sc, 0);
            out->unk10 = _mm_mul_ps(bcast, diff);  // the contact normal
            depth = scratch.distance * inv - (shapeA->radius() + shapeB->radius());
        }
        else
        {  // degenerate: the centres coincide
            out->unk10 = g_kIdentityTransformC8C;
            depth = -(shapeA->radius() + shapeB->radius());
        }
        // the point of contact on the second sphere
        float radiusB = shapeB->radius();
        __m128 rb = _mm_load_ss(&radiusB);
        __m128 bcast = _mm_shuffle_ps(rb, rb, 0);
        out->unk00 = _mm_add_ps(_mm_mul_ps(bcast, out->unk10), *posB);
        // the penetration depth shares the last component of the normal
        volatile float& distance = out->unk10.m128_f32[3];
        distance = depth;

        if (unkC == 0xffff)
        {  // no contact yet: ask the owner for one
            unkC = unk8->v3(bodyA, bodyB, input, result, 0, out);
        }
        if (unkC != 0xffff)
        {
            out->unk20 = unkC;
            ++result->unk00;
        }
    }
    else
    {  // the spheres are apart
        if (unkC != 0xffff)
        {  // drop the contact we had
            unk8->Release(unkC, result->unk04);
            unkC = 0xffff;
        }
    }

    {
        hkpSphereSphereAgent_Scope* scope = (hkpSphereSphereAgent_Scope*)TlsGetValue(g_pMonitorStream_0126835c);
        char* cur = scope->unk04;
        if (cur < scope->unk0C)
        {
            hkpSphereSphereAgent_Rec* rec = (hkpSphereSphereAgent_Rec*)cur;
            rec->vtbl = "Et";
            _ReadWriteBarrier();
            volatile unsigned int stamp = (unsigned int)__rdtsc();
            rec->time = stamp;
            scope->unk04 = cur + 12;
        }
    }
}

#include <xmmintrin.h>
#include <math.h>
namespace fnv_getClosestPoints {
#include <xmmintrin.h>
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned __int64 __rdtsc();
extern "C" void _ReadWriteBarrier();
extern unsigned int g_pMonitorStream_0126835c;
extern char str_TtSphereSphere[];
extern char g_CFFCF0TimerEnd_010c41f8[];
extern __m128 g_kIdentityTransformC8C;
struct Shape
{
    void* vtable;
    int unk04;
    int unk08;
    int unk0c;
    float radius;
    float getRadius() const
    {
        return radius;
    }
};
struct Body
{
    Shape* shape;
    int shapeKey;
    Transform* transform;
    const Body* parent;
};
struct Input
{
    int unk00;
    int unk04;
    float tolerance;
};
union ScalarScratch
{
    struct
    {
        float squaredDistance, distance, radiusB, radiusA;
    } collision;
    struct
    {
        volatile unsigned int beginStamp, endStamp;
    } profiling;
};
// hkpCdPoint: hkContactPoint (position, separating normal) then m_cdBodyA/m_cdBodyB, handed to
// hkpCdPointCollector::addCdPoint (slot 1). Local because Body is this unit's hkpCdBody view.
struct CdPoint
{
    __m128 position;
    __m128 normal;
    const Body* a;
    const Body* b;
};
struct Collector
{
    virtual void v0();
    virtual void AddContactPoint(const CdPoint&);
};
struct Event
{
    const char* tag;
    unsigned int time;
    unsigned int timeHigh;
};
struct Monitor
{
    void* vtable;
    Event* current;
    Event* begin;
    Event* end;
};
// @fnv 0x00d3f980
// src: XBOX_RETAIL_PDB 0x00d3f980
// pdb: hkpSphereSphereAgent::getClosestPoints | hkpSphereSphereAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, collector
// pdb locals: event
void __stdcall hkpSphereSphereAgent_getClosestPoints(const Body* bodyA, const Body* bodyB, const Input* input, Collector* collector)
{
    ScalarScratch scratch;
    {
        Monitor* stream = (Monitor*)TlsGetValue(g_pMonitorStream_0126835c);
        Event* p = stream->current;
        if (p < stream->end)
        {
            p->tag = str_TtSphereSphere;
            _ReadWriteBarrier();
            scratch.profiling.beginStamp = (unsigned int)__rdtsc();
            p->time = scratch.profiling.beginStamp;
            stream->current = p + 1;
        }
    }
    const Shape* shapeA = bodyA->shape;
    const Shape* shapeB = bodyB->shape;
    const __m128& posB = bodyB->transform->r[3];
    CdPoint point;
    point.a = bodyA;
    point.b = bodyB;
    __m128 diff = _mm_sub_ps(bodyA->transform->r[3], posB);
    scratch.collision.distance = shapeB->getRadius() + shapeA->radius + input->tolerance;
    __m128 sq = _mm_mul_ps(diff, diff);
    __m128 add1 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 distSqM = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xaa), add1);
    _mm_store_ss(&scratch.collision.squaredDistance, distSqM);
    if (scratch.collision.squaredDistance < scratch.collision.distance * scratch.collision.distance)
    {
        __m128 normal;
        if (scratch.collision.squaredDistance > 0.0f)
        {
            volatile float& rootValue = scratch.collision.distance;
            rootValue = sqrt((double)scratch.collision.squaredDistance);
            scratch.collision.distance = 1.0f / rootValue;

            normal = _mm_mul_ps(_mm_load1_ps(&scratch.collision.distance), diff);
            scratch.collision.distance = scratch.collision.distance * scratch.collision.squaredDistance;
        }
        else
        {
            scratch.collision.distance = 0.0f;
            normal = _mm_shuffle_ps(g_kIdentityTransformC8C, _mm_unpackhi_ps(g_kIdentityTransformC8C, point.normal), 0xc4);
        }
        point.normal = normal;
        scratch.collision.radiusA = shapeA->radius;
        scratch.collision.radiusB = shapeB->getRadius();
        scratch.collision.squaredDistance = shapeB->getRadius();
        __m128 scale = _mm_load_ss(&scratch.collision.squaredDistance);
        __m128 scaleCopy = scale;
        __m128 radiusBroadcast = _mm_shuffle_ps(scaleCopy, scale, 0);
        point.position = _mm_add_ps(_mm_mul_ps(radiusBroadcast, normal), posB);
        point.normal.m128_f32[3] = scratch.collision.distance - (scratch.collision.radiusA + scratch.collision.radiusB);
        collector->AddContactPoint(point);
    }
    {
        Monitor* stream = (Monitor*)TlsGetValue(g_pMonitorStream_0126835c);
        Event* p = stream->current;
        if (p < stream->end)
        {
            p->tag = g_CFFCF0TimerEnd_010c41f8;
            _ReadWriteBarrier();
            scratch.profiling.endStamp = (unsigned int)__rdtsc();
            p->time = scratch.profiling.endStamp;
            stream->current = p + 1;
        }
    }
}
}  // namespace fnv_getClosestPoints
