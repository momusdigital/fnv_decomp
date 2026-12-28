// src/havok/physics/internal/collide/gjk/hkpgsk_gs_nogs_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHsc /Gy (unit src/havok/physics/internal/collide/gjk/hkpgsk.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/havok/physics/internal/collide/gjk/hkpgsk.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/build/20091222_000100_aianbecldeph/source/physics/internal/collide/gjk/hkpgsk.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
struct Entry
{
    char pad[12];
    unsigned short val;
    char pad2[2];
};
struct Dest
{
    unsigned short words[4];
    unsigned char count1;
    unsigned char count2;
};
struct ThisClass
{
    int count1;
    int count2;
    char pad[0x18];
    Entry entries1[3];
    char pad2[0x90];
    Entry entries2[3];

    void hkpGsk_exitAndExportCacheImpl(Dest* out);
};

#include <xmmintrin.h>
// local form of hkVector4: 0x00da98f0 needs its original assignment/copy type for store/shift scheduling (10 differing bytes with shared form).
struct __declspec(align(16)) hkpGsk_GskVectorPacketLocal
{
    __m128 quad;
    hkpGsk_GskVectorPacketLocal()
    {}
    hkpGsk_GskVectorPacketLocal(__m128 q) : quad(q)
    {}
    hkpGsk_GskVectorPacketLocal& operator=(const hkpGsk_GskVectorPacketLocal& rhs)
    {
        quad = rhs.quad;
        return *this;
    }
};
struct __declspec(align(16)) SegmentClosestResult
{
    hkpGsk_GskVectorPacketLocal pointA, pointB;
    float distanceSquared;
};
extern void __cdecl hkLineSegmentUtil_closestLineSegLineSeg(const hkpGsk_GskVectorPacketLocal*, const hkpGsk_GskVectorPacketLocal*, const hkpGsk_GskVectorPacketLocal*, const hkpGsk_GskVectorPacketLocal*, SegmentClosestResult*);
extern const signed char g_aiCyclicVertexIndexTable[];
extern const float g_D2E9B0MaxDistance_0104da48;
struct Simplex
{
    int countA, countB, unk08, unk0c;
    hkpGsk_GskVectorPacketLocal unk10;
    hkpGsk_GskVectorPacketLocal verticesA[4];
    hkpGsk_GskVectorPacketLocal unk60, unk70, unk80, unk90;
    hkpGsk_GskVectorPacketLocal verticesB[4];
    hkpGsk_GskVectorPacketLocal supportB[4];
    int TestTriangleOrientationAndSwapVertices(const hkpGsk_GskVectorPacketLocal*, const hkpGsk_GskVectorPacketLocal*, int);
    void hkpGsk_reduceDimensionExtended();
};
// @fnv 0x00da98f0
// src: XBOX_RETAIL_PDB 0x00da98f0
// pdb: hkpGsk::reduceDimensionExtended | hkpGsk.obj | retail, upstream name already matches, high
// pdb locals: result, edgeB, edgeA
void Simplex::hkpGsk_reduceDimensionExtended()
{
    if (countB == 3)
    {
        for (int i = 0; i < countA; ++i)
        {
            if (TestTriangleOrientationAndSwapVertices(&verticesA[i], verticesB, 0) == 7)
            {
                verticesA[0] = verticesA[i];
                countA = 1;
                return;
            }
        }
    }
    if (countA == 3)
    {
        for (int j = 0; j < countB; ++j)
        {
            if (TestTriangleOrientationAndSwapVertices(&verticesB[j], verticesA, 0) == 7)
            {
                supportB[0] = supportB[j];
                verticesB[0] = verticesB[j];
                countB = 1;
                return;
            }
        }
    }
    float bestDistance = g_D2E9B0MaxDistance_0104da48;
    int edgesA = 1 + 2 * (countA == 3), edgesB = 1 + 2 * (countB == 3);
    int bestA = 0, bestB = 0;
    for (int i = 0; i < edgesA; ++i)
    {
        for (int j = 0; j < edgesB; ++j)
        {
            hkpGsk_GskVectorPacketLocal directionA = _mm_sub_ps(verticesA[g_aiCyclicVertexIndexTable[i + 2]].quad, verticesA[i].quad);
            hkpGsk_GskVectorPacketLocal directionB = _mm_sub_ps(verticesB[g_aiCyclicVertexIndexTable[j + 2]].quad, verticesB[j].quad);
            SegmentClosestResult result;
            hkLineSegmentUtil_closestLineSegLineSeg(&verticesA[i], &directionA, &verticesB[j], &directionB, &result);
            if (result.distanceSquared < bestDistance)
            {
                bestDistance = result.distanceSquared;
                bestA = i;
                bestB = j;
            }
        }
    }
    if (edgesA == 3)
    {
        --countA;
        verticesA[g_aiCyclicVertexIndexTable[bestA]] = verticesA[countA];
    }
    if (edgesB == 3)
    {
        --countB;
        int destination = g_aiCyclicVertexIndexTable[bestB];
        supportB[destination] = supportB[countB];
        verticesB[destination] = verticesB[countB];
    }
}

union Collision_vector
{
    __m128 value;
    float component[4];
};

struct Collision_vcls
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f(void* a, int b, void* out);
    int unk04;
    int unk08;
    int unk0c;
    float m_10;
};

struct Collision_in
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned char m_08;
    unsigned char m_09;
    unsigned char m_0a;
};

struct Collision_mat
{
    __m128 m_00;
    __m128 m_10;
    __m128 m_20;
    __m128 m_30;
};

struct Collision_ctx
{
    void* m_vptr;
    Collision_mat* m_04;
    Collision_vcls* m_08;
    Collision_vcls* m_0c;
    float m_10;
};

struct Collision_workspace
{
    unsigned int countA;
    unsigned int countB;
    unsigned int low;
    unsigned int high;
    unsigned int unk10;
    unsigned int changed;
    unsigned int unk18;
    unsigned int unk1c;
    __m128 vector20;
    __m128 vector30;
    __m128 vector40;
    __m128 vector50;
    __m128 vector60;
    __m128 vector70;
    __m128 vector80;
    __m128 vector90;
    __m128 vectora0;
    __m128 vectorb0;
    __m128 vectorc0;
    __m128 vectord0;
    __m128 vectore0;
    __m128 vectorf0;
    __m128 vector100;
    __m128 vector110;
    __m128 vector120;
    __m128 vector130;
    __m128 vector140;
    __m128 vector150;
    __m128 vector160;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17c;
    int hkpGsk_getClosestFeature(Collision_vcls*, Collision_vcls*, void*, Collision_vector*);
};

// @fnv 0x00dabca0
// src: XBOX_RETAIL_PDB 0x00dabca0
// pdb: hkpGsk::getClosestPoint | hkpGsk.obj | retail, upstream name already matches, high
// pdb params: input, gskCache, separatingNormalOut, pointOnBOut
// pdb locals: gsk, separatingNormalInA, dist
int hkpGsk_getClosestPoint(Collision_ctx* input, Collision_in* gskCache, Collision_vector* separatingNormalOut, Collision_vector* pointOnBOut)
{
    Collision_vector normal;
    Collision_workspace scratch;
    float w;
    float d;
    float bb;

    Collision_vcls* shapeA = input->m_08;
    Collision_vcls* shapeB = input->m_0c;

    scratch.countA = gskCache->m_08;
    scratch.countB = gskCache->m_09;
    scratch.unk10 = 0;
    scratch.low = gskCache->m_0a & 0xf;
    scratch.high = gskCache->m_0a >> 4;
    scratch.changed = 0;

    shapeA->v0f((void*)gskCache, (int)scratch.countA, &scratch.vector20);
    shapeB->v0f((void*)((char*)gskCache + scratch.countA * 2), (int)scratch.countB, &scratch.vectore0);

    scratch.hkpGsk_getClosestFeature(input->m_08, input->m_0c, (void*)input->m_vptr, &normal);
    if (scratch.changed != 0)
    {
        ((ThisClass*)&scratch)->hkpGsk_exitAndExportCacheImpl((Dest*)gskCache);
    }

    Collision_mat* M = input->m_04;
    w = normal.component[3];
    d = (w - input->m_08->m_10) - input->m_0c->m_10;

    __m128 v = _mm_mul_ps(_mm_shuffle_ps(normal.value, normal.value, 0x55), M->m_10);
    v = _mm_add_ps(v, _mm_mul_ps(_mm_shuffle_ps(normal.value, normal.value, 0), M->m_00));
    v = _mm_add_ps(v, _mm_mul_ps(_mm_shuffle_ps(normal.value, normal.value, 0xaa), M->m_20));
    separatingNormalOut->value = v;
    separatingNormalOut->component[3] = d;

    if (input->m_10 > d)
    {
        __m128 finalVector;
        if (scratch.countA == 1)
        {
            bb = input->m_0c->m_10 - w;
            finalVector = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(bb), normal.value), scratch.vector20);
        }
        else if (scratch.countB == 1)
        {
            bb = input->m_0c->m_10;
            finalVector = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(bb), normal.value), scratch.vectora0);
        }
        else
        {
            bb = input->m_0c->m_10 - w;
            finalVector = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(bb), normal.value), scratch.vector130);
        }

        M = input->m_04;
        __m128 s = finalVector;
        __m128 o = _mm_mul_ps(_mm_shuffle_ps(s, s, 0x55), M->m_10);
        o = _mm_add_ps(o, _mm_mul_ps(_mm_shuffle_ps(s, s, 0), M->m_00));
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(s, s, 0xaa), M->m_20);
        z = _mm_add_ps(z, M->m_30);
        o = _mm_add_ps(o, z);
        pointOnBOut->value = o;

        return 0;
    }
    return 1;
}

struct Result
{
    __m128 v;
};
// @fnv 0x00da8350
// src: GUESS 0x00da8350 (confidence: high)
static __declspec(noinline) Result
    GetSignedPlaneDistance(const __m128* pkPoint, const __m128* pkOrigin, const __m128* pkNormal, __m128* pkNormalOut)
{

    __m128 kDelta = _mm_sub_ps(*pkPoint, *pkOrigin);
    __m128 kNormal = *pkNormal;
    *pkNormalOut = kNormal;
    __m128 kProduct = _mm_mul_ps(kNormal, kDelta);
    __m128 kY = _mm_shuffle_ps(kProduct, kProduct, 0x55);
    __m128 kZ = _mm_shuffle_ps(kProduct, kProduct, 0xaa);
    kY = _mm_add_ss(kY, kProduct);
    kZ = _mm_add_ss(kZ, kY);
    Result r;
    r.v = kZ;
    return r;
}
__m128* volatile gP;
__m128* volatile gO;
__m128* volatile gN;
__m128* volatile gOut;
__m128* volatile gD;
void Caller()
{
    *gD = GetSignedPlaneDistance(gP, gO, gN, gOut).v;
}
