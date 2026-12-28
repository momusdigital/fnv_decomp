
// src/havok/physics/internal/collide/gjk/hkpgsk_gs_ehsc_nogs_noehsc_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHs-c- /Gy (unit src/havok/physics/internal/collide/gjk/hkpgsk.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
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

// local form of hkVector4: 0x00daa7e0 needs its original trivial packet calls (shared extent 1117 vs 1109).


// Define FNV_VECTOR_USE_LOCAL_SSE when __m128 and intrinsics are already declared.
#if !defined(FNV_VECTOR_USE_LOCAL_SSE)
#include <xmmintrin.h>
#endif

class Scalar;
class Comparison;
class Transform;
class hkRotation;

class hkpGsk_SimplexVectorCallLocal
{
public:
    union
    {
        __m128 q;
        struct
        {
            float x;
            float y;
            float z;
            float w;
        };
    };

    __forceinline hkpGsk_SimplexVectorCallLocal() {}
    __forceinline hkpGsk_SimplexVectorCallLocal(const hkpGsk_SimplexVectorCallLocal& vector) : q(vector.q) {}
    __forceinline hkpGsk_SimplexVectorCallLocal(const __m128& vector) : q(vector) {}
    hkpGsk_SimplexVectorCallLocal(float x, float y, float z);
    __forceinline hkpGsk_SimplexVectorCallLocal& operator=(const hkpGsk_SimplexVectorCallLocal& vector)
    {
        q = vector.q;
        return *this;
    }
    __forceinline void operator=(const __m128& vector)
    {
        q = vector;
    }
    operator __m128() const;
    hkpGsk_SimplexVectorCallLocal operator*(float value) const;
    hkpGsk_SimplexVectorCallLocal operator+(const hkpGsk_SimplexVectorCallLocal& vector) const;
    hkpGsk_SimplexVectorCallLocal operator-() const;
    float& operator()(int index);
    const float& operator()(int index) const;
    __m128& packet();
    const __m128& packet() const;

    void set(float x, float y, float z, float w = 0.0f);
    void zero();
    void setZero4();
    void subtract(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b);
    void sub(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b);
    void setSub(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b);
    void setSub4(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b);
    void add(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b);
    void setAdd(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b);
    void setAdd4(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b);
    void add4(const hkpGsk_SimplexVectorCallLocal& vector);
    void mul(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b);
    void mul4(const hkpGsk_SimplexVectorCallLocal& vector);
    void mul4(const Scalar& scalar);
    void multiply(const Scalar& scalar);
    void scale(const Scalar& scalar);
    void product(const Scalar& scalar, const hkpGsk_SimplexVectorCallLocal& vector);
    void cross(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b);
    void setCross(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b);
    void negate(const hkpGsk_SimplexVectorCallLocal& vector);
    void setNeg4(const hkpGsk_SimplexVectorCallLocal& vector);
    void addMul(const hkpGsk_SimplexVectorCallLocal& a, __m128 scale, const hkpGsk_SimplexVectorCallLocal& b);
    void setAddMul4(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b, const Scalar& scalar);
    void interpolate(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b, const Scalar& t);
    void setInterpolate4(const hkpGsk_SimplexVectorCallLocal& a, const hkpGsk_SimplexVectorCallLocal& b, const Scalar& t);
    void Interpolate(const hkpGsk_SimplexVectorCallLocal& oldValue, const hkpGsk_SimplexVectorCallLocal& newValue, float factor);
    void SetTransformedPoint(const Transform& transform, const hkpGsk_SimplexVectorCallLocal& point);

    Scalar getSimdAt(int index) const;
    Scalar dot(const hkpGsk_SimplexVectorCallLocal& vector) const;
    Scalar dot3(const hkpGsk_SimplexVectorCallLocal& vector) const;
    float DotProduct(const hkpGsk_SimplexVectorCallLocal& vector);
    Scalar sum() const;
    Scalar norm() const;
    Scalar lengthSquared3() const;
    Scalar length3() const;
    float length() const;
    Scalar inverseLength() const;
    void normalize();
    void normalize3();
    Comparison compareLessThanZero4() const;
    int getMajorAxis() const;
    int maxAxisSecond() const;
    int maxAxis() const;
    float GetAngle();

    void SetComponents(float x, float y, float z);
    hkpGsk_SimplexVectorCallLocal SubtractIntoVector(const hkpGsk_SimplexVectorCallLocal& vector);
    hkpGsk_SimplexVectorCallLocal ProjectileLaunched_00439e90(const hkpGsk_SimplexVectorCallLocal& vector);
    void ScaleComponents(float value);
    void Unitize_004a0c10();
    void hkQuaternion_normalize();
    void setMul(const hkpGsk_SimplexVectorCallLocal* a, const hkpGsk_SimplexVectorCallLocal* b);
    void setMulInverse(const hkpGsk_SimplexVectorCallLocal* a, const hkpGsk_SimplexVectorCallLocal* b);
    void hkQuaternion_getAxis(hkpGsk_SimplexVectorCallLocal* vector);
    void SetTransformedPoint_00c7f640(const Transform& transform, const hkpGsk_SimplexVectorCallLocal& point);
    void hkQuaternion_setAxisAngle(const hkpGsk_SimplexVectorCallLocal* vector, float value);
    void SetFromRotation_00cb26e0(const hkRotation* rotation);

    template <int I> void splat(const hkpGsk_SimplexVectorCallLocal& vector);

    static const hkpGsk_SimplexVectorCallLocal& getZero();
};

#include "../../../../../../include/Transform.h"
struct PlainVector
{
    float x, y, z, w;
};

struct SolverOutput
{
    hkpGsk_SimplexVectorCallLocal normal;
    hkpGsk_SimplexVectorCallLocal point;
    float distance;
};

extern const float kFloat_0p0001_010141cc;

int __cdecl hkCalculatePenetrationDepth(void*, void*, const Transform*, float, hkpGsk_SimplexVectorCallLocal*, hkpGsk_SimplexVectorCallLocal*, hkpGsk_SimplexVectorCallLocal*, int, SolverOutput*);

void __cdecl hkLineSegmentUtil_closestLineSegLineSeg(hkpGsk_SimplexVectorCallLocal*, hkpGsk_SimplexVectorCallLocal*, hkpGsk_SimplexVectorCallLocal*, hkpGsk_SimplexVectorCallLocal*, hkpGsk_SimplexVectorCallLocal*);

struct Simplex
{

    int countA, countB, unk08, unk0c, unk10, status, unk18, unk1c;

    hkpGsk_SimplexVectorCallLocal a[4];

    hkpGsk_SimplexVectorCallLocal unk60, unk70, unk80, unk90;

    hkpGsk_SimplexVectorCallLocal verticesB[8];

    hkpGsk_SimplexVectorCallLocal result, axis;

    void hkpGsk_reduceDimensionExtended();

    void hkpGsk_processEdgeTriangle(void*, void*, const Transform*);
};

static __forceinline hkpGsk_SimplexVectorCallLocal copyVector(const PlainVector& p)
{
    hkpGsk_SimplexVectorCallLocal v;
    reinterpret_cast<PlainVector&>(v.q) = p;
    return v;
}

// @fnv 0x00daa7e0
// src: XBOX_RETAIL_PDB 0x00daa7e0
// pdb: hkpGsk::processEdgeTriangle | hkpGsk.obj | retail, upstream name already matches, high
// pdb params: vertexA, vertexB, dimA, dimB, comingFromEdgeEdge, supportType
// pdb locals: edge1, edge0, pointOnSurface, result0, result1, edgeA, oldDots
void Simplex::hkpGsk_processEdgeTriangle(void* arg1, void* arg2, const Transform* transform)
{

    int count = 4;

    if (countB >= 3)
    {

        if (countB > 3)
            a[3] = a[0];

        else if (countA > 1)
        {
            a[3] = a[1];
            verticesB[4 + 3] = verticesB[4 + 0];
            verticesB[3] = verticesB[0];
        }

        else
            count = 3;

        a[1] = a[0];
        a[2] = a[0];
    }
    else if (countA >= 3)
    {

        if (countA > 3)
        {
            verticesB[4 + 3] = verticesB[4 + 0];
            verticesB[3] = verticesB[0];
        }

        else if (countB > 1)
        {
            a[3] = a[0];
            verticesB[4 + 3] = verticesB[4 + 1];
            verticesB[3] = verticesB[1];
        }

        else
            count = 3;

        verticesB[4 + 1] = verticesB[4 + 0];
        verticesB[1] = verticesB[0];
        verticesB[4 + 2] = verticesB[4 + 0];
        verticesB[2] = verticesB[0];
    }
    else
    {

        hkpGsk_SimplexVectorCallLocal v = copyVector(reinterpret_cast<const PlainVector&>(a[0].q));
        a[countA] = v;
        a[countA + 1] = v;

        v = copyVector(reinterpret_cast<const PlainVector&>(verticesB[4 + 0].q));
        verticesB[4 + countB] = v;
        verticesB[4 + countB + 1] = v;

        v = copyVector(reinterpret_cast<const PlainVector&>(verticesB[0].q));
        verticesB[countB] = v;
        verticesB[countB + 1] = v;

        count = 1;
    }

    hkpGsk_SimplexVectorCallLocal differences[4];
    SolverOutput output;

    for (int i = 0; i < count; ++i)
        differences[i].q = _mm_sub_ps(a[i].q, verticesB[i].q);

    if (hkCalculatePenetrationDepth(arg1, arg2, transform, kFloat_0p0001_010141cc, a, verticesB + 4, differences, count,
                        &output) == 1)
    {

        countA = 1;
        countB = 1;
        status = 1;
        result = output.normal;
        return;
    }

    unsigned tag2 = *(unsigned*)&a[2].q.m128_f32[3] & 0xc0ffffff;

    unsigned tag1 = *(unsigned*)&a[1].q.m128_f32[3] & 0xc0ffffff;

    countA = 3;
    countB = 3;

    if (tag1 == tag2 || ((*(unsigned*)&a[0].q.m128_f32[3] & 0xc0ffffff) == tag2))
        countA = 2;

    if ((*(unsigned*)&a[0].q.m128_f32[3] & 0xc0ffffff) == tag1)
    {
        --countA;
        a[0] = a[countA];
    }

    tag2 = *(unsigned*)&verticesB[4 + 2].q.m128_f32[3] & 0xc0ffffff;

    tag1 = *(unsigned*)&verticesB[4 + 1].q.m128_f32[3] & 0xc0ffffff;

    if (tag1 == tag2)
        --countB;
    else if ((*(unsigned*)&verticesB[4 + 0].q.m128_f32[3] & 0xc0ffffff) == tag2)
        --countB;

    if (countB >= 2 && ((*(unsigned*)&verticesB[4 + 0].q.m128_f32[3] & 0xc0ffffff) == tag1))
    {
        --countB;
        verticesB[4 + 0] = verticesB[4 + countB];
    }

    hkpGsk_SimplexVectorCallLocal tx = copyVector(reinterpret_cast<const PlainVector&>(transform->r[0])),
           ty = copyVector(reinterpret_cast<const PlainVector&>(transform->r[1])),
           tz = copyVector(reinterpret_cast<const PlainVector&>(transform->r[2])),
           tw = copyVector(reinterpret_cast<const PlainVector&>(transform->r[3]));

    int j = countB - 1;
    hkpGsk_SimplexVectorCallLocal* cursor = &verticesB[4 + j];
    do
    {

        __m128 p = cursor->q;

        __m128 xy =
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), ty.q), _mm_mul_ps(_mm_shuffle_ps(p, p, 0), tx.q));

        __m128 zw = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0xaa), tz.q), tw.q);

        cursor[-4].q = _mm_add_ps(xy, zw);
        --j;
        --cursor;

    } while (j >= 0);

    if (countA + countB > 4)
        hkpGsk_reduceDimensionExtended();

    if (countA == 2 && countB == 2)
    {

        hkpGsk_SimplexVectorCallLocal da, db;

        da.q = _mm_sub_ps(a[1].q, a[0].q);

        db.q = _mm_sub_ps(verticesB[1].q, verticesB[0].q);

        hkLineSegmentUtil_closestLineSegLineSeg(a, &da, verticesB, &db, &axis);
        status = 1;
    }

    else
        status = 1;
    result = output.normal;
}
