// LocalVec: unit-local copy of the former shared stand-in Vec. Its Dot sums y*y first, unlike NiPoint3.h's in-class Dot (x87 operand order).
#include <xmmintrin.h>
class Matrix;
class Scalar;
class Simd;
class Tok;
class Mask;
class Elem;
class Iter;
class CIter;
class CMutIter;
class Mat3;
class Mat4;
class hkVector4;
class hkQuaternion;

class LocalVec
{
public:
    union
    {
        struct
        {
            float x;
            float y;
            float z;
        };
        struct
        {
            void* m_pData;
            int m_iArrayLength;
            int m_iCapacity;
        };
    };

    LocalVec();
    LocalVec(float a, float b, float c);
    // Keep the implicit copy constructor, copy assignment and destructor trivial.

    void negative(const LocalVec& n);
    void inv(const Matrix& m, const LocalVec& n);
    void point(const Matrix& m, const LocalVec& b);
    void difference(const LocalVec& a, const LocalVec& b);
    Scalar dot(const LocalVec& n) const;
    Scalar at(int i) const;
    void set(float a, float b, float c, float d);

    Simd lengthSquared() const;
    void mul(const Simd& factor);
    void SetProduct(const Simd& factor, const LocalVec& v);

    void resize(unsigned n);
    Tok& operator[](unsigned i);
    void release(int elemSize);

    LocalVec& operator-=(const LocalVec& v);
    LocalVec& operator+=(const LocalVec& v);
    LocalVec operator*(float scale) const;
    LocalVec operator+(const LocalVec& v) const;
    LocalVec operator-(const LocalVec& v) const;
    float Squared() const;
    float Length() const;
    float Normalize();
    float Dot(const LocalVec& v) const;
    LocalVec Cross(const LocalVec& v) const;
    LocalVec ApplyScaled(float scale);
    LocalVec ApplyScaled(float scale) const;
    void std_vector_resize_16(unsigned n, Tok value);
    LocalVec GetNegatedVector();
    LocalVec GetNegatedVector() const;
    LocalVec NiPoint3_UnitCross(const LocalVec& v);
    LocalVec NiPoint3_Cross(const LocalVec& v);
    LocalVec NiPoint3_Cross(const LocalVec& v) const;
    LocalVec NiPoint3_OperatorAdd(const LocalVec& v);
    LocalVec NiPoint3_OperatorAdd(const LocalVec& v) const;
    LocalVec SubtractIntoVector(const LocalVec& v);
    LocalVec SubtractIntoVector(const LocalVec& v) const;
    float FUN_00457990();
    float FUN_00457990() const;
    void NiPoint3_Unitize_2();
    void FUN_006815c0();
    void ScaleComponents(float scale);
    LocalVec& ComputeValue_0063c8a0(const LocalVec& v);
    float NiPoint3_SqrLength();
    float NiPoint3_SqrLength() const;
    void SetQuaternionComponentsFromVector(const float* values);
    void FUN_00a38560();
    void NiQuaternion_ToRotation(void* value);

    LocalVec& ScaleByInverse(float divisor);
    float FUN_00457910();
    LocalVec* FastNavMeshTriLocation_GetLocation();
    bool HasEqualComponents(const LocalVec& v);

    __m128 get() const;
    void set(__m128 value);
    void operator=(const __m128& value);
    operator __m128() const;
    __m128& getQuad();
    const __m128& getQuad() const;
    __m128& quad();
    const __m128& quad() const;
    float& operator()(int component);
    const float& operator()(int component) const;
    void setZero4();
    void setSub4(const LocalVec& a, const LocalVec& b);
    void setAdd4(const LocalVec& a, const LocalVec& b);
    void setMul4(const LocalVec& a, const LocalVec& b);
    void setMul4(const Scalar& a, const LocalVec& b);
    void add4(const LocalVec& v);
    void mul4(const LocalVec& v);
    void mul4(const Scalar& value);
    void add3clobberW(const LocalVec& v);
    void sub3clobberW(const LocalVec& v);
    void setBroadcast3clobberW(const LocalVec& v, int component);
    Scalar horizontalAdd3() const;
    void setCross(const LocalVec& a, const LocalVec& b);
    Scalar dot3(const LocalVec& v) const;
    Scalar lengthSquared3() const;
    Scalar lengthInverse3() const;
    void normalize3();
    Scalar getSimdAt(int component) const;
    void setInterpolate4(const LocalVec& a, const LocalVec& b, const Scalar& fraction);
    void setAddMul4(const LocalVec& a, const LocalVec& b, const Scalar& scale);
    void setNeg4(const LocalVec& v);
    Mask compareLessThanZero4() const;
    void SetRotatedDirection(const hkQuaternion& rotation, const LocalVec& direction);
    void setRotatedTranslation(const hkQuaternion& rotation, const LocalVec& direction);
    void cross(const LocalVec& a, const LocalVec& b);
    Scalar squared() const;
    Scalar inverseLength() const;
    void normalize();
    void negate(const LocalVec& v);

    void hkVector4_setTransformedPos(const void* matrix, const hkVector4& point);
    void hkVector4_setTransformedPos(Mat4* matrix, void* point);
    void hkVector4_setTransformedPos(const void* matrix, const LocalVec* point);
    void hkVector4_setTransformedPos(const void* matrix, const void* point);
    void hkVector4_setRotatedDir(Mat3* matrix, void* point);
    void hkVector4_setRotatedDir(const void* matrix, const LocalVec* point);
    void CVec3_Normalize();
    void CVec3_OperatorSubtract(LocalVec* out, const LocalVec* v);
    LocalVec* ScaleSwizzled(LocalVec* out, float factor);
    void AddVector(LocalVec* out, const LocalVec* v);
    float Dot(const LocalVec& v);
    LocalVec* hkVector4_Constructor(const LocalVec* v);
    LocalVec* hkVector4_dot3(LocalVec* out, LocalVec* v);
    LocalVec* hkVector4_lengthInverse3(LocalVec* target);

    void hkpWorldOperationQueue_queueOperation(Elem* value);
    void std_vector__Tidy_13();
    Iter begin();
    Iter end();
    CIter std_vector_erase_25(CIter first, CIter last);
    void m_vStrips_clear();
    unsigned int size() const;
    unsigned int capacity() const;
    void ClearAllElements();
    void B2EDestroyRange_Thunk(Elem* first, Elem* last);
    bool InitBuffer(unsigned int count);
    Elem* _Ucopy(Elem* first, Elem* last, Elem* out);
    LocalVec& CTreeEngine_SetLeafTextures(const LocalVec& v);
    CMutIter std_vector_erase_14(CMutIter first, CMutIter last);
    void std_vector_clear_5();
    LocalVec& std_vector_OperatorAssign_2(const LocalVec& v);
};
// LocalVec3: unit-local copy of the former shared stand-in Vec3. Same layout as NiPoint3; this unit defines inline bodies for both NiPoint3 and the stand-in in different forms (constructor/temporary, operand order), so one NiPoint3 cannot carry both.
#include "../../../../include/NiPoint3.h"
class Allocator;
class Elem16;
struct Mat;
struct Matrix4;
class NiPoint3;

struct LocalVec3
{
public:
    union
    {
        float x;
        unsigned int xb;
    };
    union
    {
        float y;
        unsigned int yb;
    };
    union
    {
        float z;
        unsigned int zb;
    };

    LocalVec3();
    // Keep the implicit copy constructor trivial for by-value calls.
    LocalVec3(float x, float y = 0.0f, float z = 0.0f);
    LocalVec3(const float* data);

    __forceinline LocalVec3& operator=(const LocalVec3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    LocalVec3 operator+(const LocalVec3& other) const;
    LocalVec3 operator-(const LocalVec3& other) const;
    NiPoint3 operator-(const NiPoint3& other) const;
    LocalVec3 operator-() const;
    LocalVec3 operator*(float scale) const;
    LocalVec3 operator*(double scale) const;
    LocalVec3& operator+=(const LocalVec3& other);
    LocalVec3& operator*=(float scale);
    LocalVec3& operator/=(float scale);
    bool operator==(const LocalVec3& other) const;
    bool operator!=(const LocalVec3& other) const;
    float& operator[](int index);
    float& operator[](unsigned int index);

    LocalVec3* Self();
    void Set(float x, float y, float z);
    void AssignOutput(const LocalVec3& other);
    LocalVec3 Neg() const;
    LocalVec3 Add(const LocalVec3& other) const;
    LocalVec3 Added(const LocalVec3& other) const;
    LocalVec3& AddTo(const LocalVec3& other);
    LocalVec3 AddVector(const LocalVec3& other);
    LocalVec3 AddVector(const LocalVec3& other) const;
    void Subtract(const LocalVec3& other);
    LocalVec3 Scale(float scale) const;
    LocalVec3 ApplyScaled(float scale);
    LocalVec3 ApplyScaled(float scale) const;
    LocalVec3 ScaleSwizzled(float scale);
    LocalVec3 ScaleSwizzled(float scale) const;
    void ScaleByInverse(float scale);
    void Normalize();
    void Unitize();
    LocalVec3 Cross(const LocalVec3& other) const;
    float Dot(const LocalVec3& other) const;
    float DotProduct(const LocalVec3& other);
    float DotProduct(const LocalVec3& other) const;
    float DotProduct(const LocalVec3* other) const;
    float Length() const;
    float LengthSquared() const;
    float GetSquaredXYLength();
    float GetSquaredXYLength() const;
    Elem16& expand(Allocator& allocator);

    void SetComponents(float x, float y, float z);
    bool NiPoint3_OperatorNotEquals(const LocalVec3* other);
    bool HasEqualComponents(const LocalVec3* other);
    bool HasEqualComponents(const LocalVec3* other) const;
    bool HasEqualComponents(const char* other);
    void ScaleComponents(float scale);
    LocalVec3 NiPoint3_OperatorAdd(const LocalVec3& other);
    LocalVec3 NiPoint3_OperatorAdd(const LocalVec3& other) const;
    void SubtractIntoVector();
    LocalVec3 SubtractIntoVector(const LocalVec3& other);
    LocalVec3 SubtractIntoVector(const LocalVec3& other) const;
    LocalVec3 SubtractIntoVector(LocalVec3* other);
    LocalVec3 SubtractIntoVector(const LocalVec3* other);
    void SubtractIntoVector(LocalVec3* output, const LocalVec3* other);
    LocalVec3* SubtractIntoVector(void* output, void* other);
    void NiUpdateData_Constructor(float x, int y, int z);
    void NiUpdateData_Constructor(float x, unsigned int y, unsigned int z);
    float FUN_00457910();
    float FUN_00457990();
    float FUN_00457990() const;
    void NiPoint3_Unitize_2();
    float NiPoint3_SqrLength();
    float NiPoint3_SqrLength() const;
    LocalVec3 NiPoint3_Cross(const LocalVec3& pt) const;
    LocalVec3 NiPoint3_OperatorDivide(float divisor);
    float NiPoint3_XYLength();
    float NiPoint3_XYLength() const;
    void ComputeValue_0063c8a0(const LocalVec3* other);
    void ComputeValue_0063c8a0(void* other);
    void FUN_006815c0();
    float CVec3_Distance(LocalVec3* cVec);
    float CVec3_Distance(const LocalVec3& cVec) const;
    LocalVec3 TransformPointByMatrix4(const Mat& cTransform);
    LocalVec3 TransformPointByMatrix4(const Matrix4* cTransform);
    void CVec3_Normalize();
    LocalVec3 CVec3_OperatorSubtract(void* other);
    LocalVec3 CVec3_OperatorSubtract(const LocalVec3& other) const;
    float FUN_00b2a180(void* other);
    LocalVec3& AddComponents(void* other);
    void hkMonitorStreamStringMap_Destructor();
    void hkMonitorStreamStringMap_Constructor();
};
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiPoint3.h"
#include <string.h>

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nicollision/niobbleaf.cpp

struct S_00eb8250_Tri
{
    LocalVec3* m_kPointA;
    LocalVec3* m_kPointB;
    LocalVec3* m_iThirdValue;
};

struct S_00eb8250_Edges
{
    void* m_e0;
    void* m_e1;
    void* m_e2;
};

int __cdecl NiOBBLeaf_TestEdgeTri(void* edge0, void* edge1, S_00eb8250_Tri* pVer, LocalVec3* N, float fC, int V, float fDT, int fTMin,
                         int pmin);

// Computes the triangle's normal and plane offset, then tests it against all three edge pairs via FUN_00eb7dc0, OR-ing the results.
// @fnv 0x00eb8250
// src: GAMEBRYO_LIB 0x00eb8250
// pdb: NiOBBLeaf::FindIntersection | NiOBBLeaf.obj | retail, object-file gap fill, high
// pdb params: pVer0, pVer1, V, fDT, fTMin, pmin
// pdb locals: edge1, N, iResult, edge0, fC
int __cdecl NiOBBLeaf_FindIntersection(S_00eb8250_Edges* pVer0, S_00eb8250_Tri* pVer1, int V, float fDT, int fTMin, int pmin)
{
    LocalVec3 u, v, n;
    u.x = pVer1->m_kPointB->x - pVer1->m_kPointA->x;
    u.y = pVer1->m_kPointB->y - pVer1->m_kPointA->y;
    u.z = pVer1->m_kPointB->z - pVer1->m_kPointA->z;
    v.x = pVer1->m_iThirdValue->x - pVer1->m_kPointA->x;
    v.y = pVer1->m_iThirdValue->y - pVer1->m_kPointA->y;
    v.z = pVer1->m_iThirdValue->z - pVer1->m_kPointA->z;
    n.x = u.y * v.z - u.z * v.y;
    n.y = u.z * v.x - u.x * v.z;
    n.z = u.x * v.y - u.y * v.x;
    const LocalVec3& a = *pVer1->m_kPointA;
    float d = a.x * n.x + a.y * n.y + a.z * n.z;
    int r = NiOBBLeaf_TestEdgeTri(pVer0->m_e0, pVer0->m_e1, pVer1, &n, d, V, fDT, fTMin, pmin);
    r |= NiOBBLeaf_TestEdgeTri(pVer0->m_e0, pVer0->m_e2, pVer1, &n, d, V, fDT, fTMin, pmin);
    r |= NiOBBLeaf_TestEdgeTri(pVer0->m_e1, pVer0->m_e2, pVer1, &n, d, V, fDT, fTMin, pmin);
    return r;
}

// FUN_00eb85d0 - 170 bytes.
//
// The pack's unit file is empty, so the whole object graph is modelled here
// from the disassembly of the original.
//
// Frame layout (ESP relative, the function has no frame pointer):
//   [esp-0x40] .. [esp-0x01]   one 0x40-byte local node structure
//       +0x00  shape*        (stack parameter 1)
//       +0x04  shape*        (stack parameter 2)
//       +0x08  shape*        (stack parameter 3)
//       +0x0c  shape*        (stack parameter 4)
//       +0x10  int           pointer handed to NiOBBLeaf_FindIntersection_2
//       +0x14  float[3]      in-vector, also handed to NiOBBLeaf_FindIntersection_2
//       +0x20  float[3]      out-vector of the first ProjectOntoAxes call
//       +0x2c  float[3]      out-vector of the second ProjectOntoAxes call
//       +0x38  shape*        &this->m_8c
//       +0x3c  shape*        &pObj->m_8c
//
// `this` (ECX) and the first stack argument are two physics objects of the
// same type: both own a sub-object at +0x04 and a shape at +0x8c.

struct FNV_Shape
{
    int unk00;
};

struct FNV_Vec3
{
    float x;
    float y;
    float z;
};

// the sub-object at +0x04 of a physics object; its method takes the node's
// in-vector and produces an out-vector.
struct FNV_Body
{
    int unk00;
    void NiOBBox_ComputeNormal(FNV_Vec3* p, FNV_Vec3* normal);
};

struct FNV_Node
{
    FNV_Shape* m_00;
    FNV_Shape* m_04;
    FNV_Shape* m_08;
    FNV_Shape* m_0c;
    int m_10;
    FNV_Vec3 m_14;
    FNV_Vec3 m_20;
    FNV_Vec3 m_2c;
    FNV_Shape* m_38;
    FNV_Shape* m_3c;
};

struct FNV_PhysObj
{
    int unk00;
    FNV_Body m_04;
    double unk08;
    double unk10;
    double unk18;
    double unk20;
    double unk28;
    double unk30;
    double unk38;
    double unk40;
    double unk48;
    double unk50;
    double unk58;
    double unk60;
    double unk68;
    double unk70;
    double unk78;
    double unk80;
    int unk88;
    FNV_Shape m_8c;

    int NiOBBNode_CollisionCallback(FNV_Node* intr);
    int NiOBBLeaf_FaceFaceCollision(FNV_PhysObj* pTestLeaf, FNV_Shape* pkRoot0, FNV_Shape* pkRoot1, FNV_Shape* pkObj0, FNV_Shape* pkObj1, unsigned char* bCollision);
};

extern int NiOBBLeaf_FindIntersection_2(FNV_PhysObj* pLeaf0, FNV_PhysObj* pLeaf1, int* fT, FNV_Vec3* p);

// @fnv 0x00eb85d0
// src: GAMEBRYO_LIB 0x00eb85d0
// pdb: NiOBBLeaf::FaceFaceCollision | NiOBBLeaf.obj | retail, upstream name already matches, high
// pdb params: pTestLeaf, pkRoot0, pkRoot1, pkObj0, pkObj1, bCollision
// pdb locals: intr, iIntersects
int FNV_PhysObj::NiOBBLeaf_FaceFaceCollision(FNV_PhysObj* pTestLeaf, FNV_Shape* pkRoot0, FNV_Shape* pkRoot1, FNV_Shape* pkObj0,
                              FNV_Shape* pkObj1, unsigned char* bCollision)
{
    FNV_Node node;
    node.m_38 = 0;
    node.m_3c = 0;
    node.m_00 = pkRoot0;
    node.m_04 = pkRoot1;
    node.m_08 = pkObj0;
    node.m_0c = pkObj1;

    if (NiOBBLeaf_FindIntersection_2(this, pTestLeaf, &node.m_10, &node.m_14))
    {
        *bCollision = 1;
        node.m_38 = &this->m_8c;
        node.m_3c = &pTestLeaf->m_8c;
        this->m_04.NiOBBox_ComputeNormal(&node.m_14, &node.m_20);
        pTestLeaf->m_04.NiOBBox_ComputeNormal(&node.m_14, &node.m_2c);
        return this->NiOBBNode_CollisionCallback(&node);
    }
    return 0;
}

struct NiOBBox // src: XBOX_RETAIL_PDB 0x82be3ca8 (old: S_00eb8680_Sub)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int NiOBBox_TestIntersection(NiOBBox* box);
    void NiOBBox_Transform(void* xform);
};

struct NiOBBLeaf_View3 // src: XBOX_RETAIL_PDB 0x82be1670 (old: S_00eb8680_Obj)
{
    virtual bool vfn0();
    virtual bool vfn1();
    virtual bool vfn2(void* a, void* b, void* c, void* d, unsigned e, int f, int g);
    NiOBBox sub;
    void* unk80;
    void* unk84;
    int unk88;
    __forceinline bool S_try(void* p, void* a2, void* a3, void* a4, unsigned n, int k1, int k2)
    {
        return vfn2(p, a2, a3, a4, n, k1, k2);
    }
    bool NiOBBLeaf_TestCollision(NiOBBLeaf_View3* pTestNode, unsigned char* pkObj0, unsigned char* pkObj1, void* iMaxDepth, unsigned iTestMaxDepth, int uiChangeStamp0,
                      int uiChangeStamp1);
};

// @fnv 0x00eb8680
// src: XBOX_PDB 0x00eb8680
// pdb: NiOBBLeaf::TestCollision | NiOBBLeaf.obj | retail, upstream name already matches, high
// pdb params: pTestNode, pkObj0, pkObj1, iMaxDepth, iTestMaxDepth, uiChangeStamp0, uiChangeStamp1
// pdb locals: iTMDm1
bool NiOBBLeaf_View3::NiOBBLeaf_TestCollision(NiOBBLeaf_View3* pTestNode, unsigned char* pkObj0, unsigned char* pkObj1, void* iMaxDepth,
                                  unsigned iTestMaxDepth, int uiChangeStamp0, int uiChangeStamp1)
{
    if (uiChangeStamp0 != unk88)
    {
        sub.NiOBBox_Transform(pkObj0 + 0x68);
        unk88 = uiChangeStamp0;
    }
    if (uiChangeStamp1 != pTestNode->unk88)
    {
        pTestNode->sub.NiOBBox_Transform(pkObj1 + 0x68);
        pTestNode->unk88 = uiChangeStamp1;
    }
    if (!sub.NiOBBox_TestIntersection(&pTestNode->sub))
        return false;
    if (pTestNode->vfn1() || iTestMaxDepth == 0 || (!pTestNode->unk80 && !pTestNode->unk84))
        return true;
    return S_try(pTestNode->unk80, pkObj0, pkObj1, iMaxDepth, iTestMaxDepth - 1, uiChangeStamp0, uiChangeStamp1) ||
           S_try(pTestNode->unk84, pkObj0, pkObj1, iMaxDepth, iTestMaxDepth - 1, uiChangeStamp0, uiChangeStamp1);
}

struct S_00eb8790_Transform
{
    int unk00;
};

struct S_00eb8790_Body
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    S_00eb8790_Transform m_kMotionTransform;  // 68
};

struct NiOBBox_View // src: XBOX_RETAIL_PDB 0x82be3ca8 (old: S_00eb8790_Volume)
{
    int unk00, unk04, unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    void NiOBBox_Transform(const S_00eb8790_Transform& xform);
    int NiOBBox_TestIntersection(const NiOBBox_View& box);
};

struct NiOBBLeaf_View // src: XBOX_RETAIL_PDB 0x82be15d0 (old: S_00eb8790_Node)
{
    virtual void v0();
    virtual bool isLeaf();
    virtual void v2();
    virtual int NiOBBLeaf_FindCollisions(NiOBBLeaf_View* pTestNode, int pkRoot0, int pkRoot1, S_00eb8790_Body* pkObj0, S_00eb8790_Body* pkObj1,
                             int iMaxDepth, int iTestMaxDepth, int uiChangeStamp0, int uiChangeStamp1, int bCollision);

    int NiOBBLeaf_FaceFaceCollision(NiOBBLeaf_View* pTestLeaf, int pkRoot0, int pkRoot1, S_00eb8790_Body* pkObj0, S_00eb8790_Body* pkObj1, int bCollision);
    int NiOBBNode_BoxBoxCollision(NiOBBLeaf_View* pTestNode, int pkRoot0, int pkRoot1, S_00eb8790_Body* pkObj0, S_00eb8790_Body* pkObj1, int bCollision);

    NiOBBox_View m_iBufferSize;  // 04
    NiOBBLeaf_View* m_childA;        // 80
    NiOBBLeaf_View* m_childB;        // 84
    int m_stamp;                      // 88
};

// @fnv 0x00eb8790
// src: XBOX_PDB 0x00eb8790
// pdb: NiOBBLeaf::FindCollisions | NiOBBLeaf.obj | retail, upstream name already matches, high
// pdb params: pTestNode, pkRoot0, pkRoot1, pkObj0, pkObj1, iMaxDepth, iTestMaxDepth, uiChangeStamp0, uiChangeStamp1, bCollision
// pdb locals: ret
int NiOBBLeaf_View::NiOBBLeaf_FindCollisions(NiOBBLeaf_View* pTestNode, int pkRoot0, int pkRoot1, S_00eb8790_Body* pkObj0,
                                  S_00eb8790_Body* pkObj1, int iMaxDepth, int iTestMaxDepth, int uiChangeStamp0, int uiChangeStamp1, int bCollision)
{
    if (uiChangeStamp0 != m_stamp)
    {
        m_iBufferSize.NiOBBox_Transform(pkObj0->m_kMotionTransform);
        m_stamp = uiChangeStamp0;
    }
    if (uiChangeStamp1 != pTestNode->m_stamp)
    {
        pTestNode->m_iBufferSize.NiOBBox_Transform(pkObj1->m_kMotionTransform);
        pTestNode->m_stamp = uiChangeStamp1;
    }
    if (!m_iBufferSize.NiOBBox_TestIntersection(pTestNode->m_iBufferSize))
        return 0;
    if (!pTestNode->isLeaf())
    {
        if (iTestMaxDepth && (pTestNode->m_childA || pTestNode->m_childB))
        {
            int result = NiOBBLeaf_FindCollisions(pTestNode->m_childA, pkRoot0, pkRoot1, pkObj0, pkObj1, iMaxDepth, iTestMaxDepth - 1, uiChangeStamp0, uiChangeStamp1, bCollision);
            if (result >= 1)
                return result;
            NiOBBLeaf_View* pChildB = pTestNode->m_childB;
            result = NiOBBLeaf_FindCollisions(pChildB, pkRoot0, pkRoot1, pkObj0, pkObj1, iMaxDepth, iTestMaxDepth - 1, uiChangeStamp0, uiChangeStamp1, bCollision);
            if (result >= 1)
                return result;
            return 0;
        }
        return NiOBBNode_BoxBoxCollision(pTestNode, pkRoot0, pkRoot1, pkObj0, pkObj1, bCollision);
    }
    if (iMaxDepth < 0 && iTestMaxDepth < 0)
        return NiOBBLeaf_FaceFaceCollision(pTestNode, pkRoot0, pkRoot1, pkObj0, pkObj1, bCollision);
    return NiOBBNode_BoxBoxCollision(pTestNode, pkRoot0, pkRoot1, pkObj0, pkObj1, bCollision);
}

// ComputeBarycentric: barycentric-style solve over three edge vectors from a base point.
struct Vec3f
{
    float x;
    float y;
    float z;
    Vec3f(const Vec3f& a, const Vec3f& b) : x(a.x - b.x), y(a.y - b.y), z(a.z - b.z)
    {}
    float Dot(const Vec3f& b) const
    {
        return x * b.x + y * b.y + z * b.z;
    }
};

// Computes barycentric coordinates of a4 relative to triangle (a1,a2,base) and writes them to out.
// @fnv 0x00eb72b0
// pdb: NiOBBLeaf::ComputeBarycenter | NiOBBLeaf.obj | debug, object-file run extension, low
// pdb params: v0, v1, v2, p, pCenter
// pdb locals: e1, fM01, fM11, fM00, e0, e2, fR0, fR1, fInvdet
void ComputeBarycentric(const Vec3f* apVertex0, const Vec3f* apVertex1, const Vec3f* apVertex2, const Vec3f* apPoint,
                        Vec3f* apBarycentric)
{
    Vec3f p(*apVertex0, *apVertex2);
    Vec3f v1(*apVertex1, *apVertex2);
    Vec3f r(*apPoint, *apVertex2);

    float d11 = p.Dot(p);
    float fDot01 = p.Dot(v1);
    float fDot11 = v1.Dot(v1);
    float fDot02 = p.Dot(r);
    float fDot12 = v1.Dot(r);
    float fInvDenom = 1.0f / (d11 * fDot11 - fDot01 * fDot01);
    float s = (fDot11 * fDot02 - fDot01 * fDot12) * fInvDenom;
    apBarycentric->x = s;
    float t = (d11 * fDot12 - fDot01 * fDot02) * fInvDenom;
    apBarycentric->y = t;
    apBarycentric->z = 1.0f - s - t;
}

// @fnv 0x00ee8990
// src: COMMUNITY 0x00ee8990
bool NiObject_StreamCanSkip()
{
    return false;
}

inline LocalVec3::LocalVec3()
{}
inline LocalVec3::LocalVec3(float fX, float fY, float fZ)
{
    x = fX;
    y = fY;
    z = fZ;
}
inline LocalVec3 LocalVec3::operator-(const LocalVec3& pt) const
{
    return LocalVec3(x - pt.x, y - pt.y, z - pt.z);
}
inline LocalVec3 LocalVec3::Cross(const LocalVec3& pt) const
{
    return LocalVec3(y * pt.z - z * pt.y, z * pt.x - x * pt.z, x * pt.y - y * pt.x);
}

struct SubA
{
    int unk00;
    void NiOBBox_Transform(void* xform);
};

struct Node
{
    int unk00;
    int unk04;
    LocalVec3 m_08;
    float m_14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    LocalVec3 m_28;
};

struct Helper
{
    int unk00;
    Node* GetTexture(void* pObject);
};

struct Rec
{
    int unk00;
    int unk04;
    unsigned char m_08;
    int unk0c;
    unsigned char m_10;
    int unk14;
    Helper m_18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    unsigned char unk30;
    unsigned char m_31;
};

struct Owner
{
    int unk00;
    SubA m_04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int m_88;
    LocalVec3* m_8c;
    LocalVec3* m_90;
    LocalVec3* m_94;
};

extern "C" unsigned char __cdecl NiCollisionUtils_IntersectTriangle(LocalVec3* a, LocalVec3* b, LocalVec3* c, LocalVec3* d, LocalVec3* e, unsigned char f, LocalVec3* g,
                                              float* h, float* i, int* j);

struct Obj5
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int m_68;
};

struct NiOBBLeaf_View2 : Owner // src: XBOX_RETAIL_PDB 0x82be2028 (old: FUN_00eb8930_cls)
{
    int NiOBBLeaf_FindIntersections(LocalVec3* origin, LocalVec3* dir, Rec* pick, unsigned char* bIntersects, Obj5* pObj, int uiChangeStamp);
};

// Calls an intersection helper and, on success, stores its returned point and parameter in a node, with an optional triangle normal.
// @fnv 0x00eb8930
// src: XBOX_PDB 0x00eb8930
// pdb: NiOBBLeaf::FindIntersections | NiOBBLeaf.obj | retail, upstream name already matches, high
// pdb params: origin, dir, pick, bIntersects, pObj, uiChangeStamp
// pdb locals: fTriParam2, fTriParam1, fLineParam, intersect, pRecord, v0, normal, v1
int NiOBBLeaf_View2::NiOBBLeaf_FindIntersections(LocalVec3* origin, LocalVec3* dir, Rec* pick, unsigned char* bIntersects, Obj5* pObj, int uiChangeStamp)
{
    if (uiChangeStamp != m_88)
    {
        m_04.NiOBBox_Transform(&pObj->m_68);
        m_88 = uiChangeStamp;
    }
    unsigned char flag = pick->m_10;
    int index;
    float u;
    float t;
    LocalVec3 point;
    unsigned char ok = NiCollisionUtils_IntersectTriangle(origin, dir, m_8c, m_90, m_94, flag, &point, &t, &u, &index);
    *bIntersects = ok;
    if (ok == 0)
        return 0;
    Node* n = pick->m_18.GetTexture(pObj);
    // The original point assignments copy all three float bit patterns.
    memcpy(&n->m_08, &point, sizeof(point));
    n->m_14 = t;
    if (pick->m_31 != 0)
    {
        LocalVec3 ub = *m_90 - *m_8c;
        LocalVec3 wa = *m_94 - *m_8c;
        LocalVec3 cross = ub.Cross(wa);
        cross.NiPoint3_Unitize_2();
        memcpy(&n->m_28, &cross, sizeof(cross));
    }
    return 0;
}

inline LocalVec::LocalVec()
{}
inline LocalVec::LocalVec(float a, float b, float c) : x(a), y(b), z(c)
{}
inline LocalVec LocalVec::operator+(const LocalVec& b) const
{
    LocalVec r;
    r.x = x + b.x;
    r.y = y + b.y;
    r.z = z + b.z;
    return r;
}
inline float LocalVec::Dot(const LocalVec& b) const
{
    return y * b.y + x * b.x + z * b.z;
}
inline LocalVec operator*(float s, const LocalVec& v)
{
    LocalVec r;
    r.x = v.x;
    r.x *= s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
inline LocalVec ScaleVector(const LocalVec& v, float s)
{
    LocalVec r;
    r.x = v.x;
    r.x *= s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
// Finds up to two intersection times and points where the moving segment start+velocity*t to end+velocity*t crosses the plane defined by normal and plane.
// @fnv 0x00eb7440
// pdb: NiOBBLeaf::TentativeCollision | NiOBBLeaf.obj | retail, object-file run extension, low
// pdb params: fDT, N, fC, V, q0, q1, fT0, p0, fT1, p1
// pdb locals: fC11, fT, fC00, fC10, iFirstFound, fDelTime, fMinTime, fMaxTime, fS, fC01, p
int __cdecl IntersectPlane(float duration, const LocalVec& normal, float plane, const LocalVec& velocity, const LocalVec& start,
                           const LocalVec& end, float& time0, LocalVec& point0, float& time1, LocalVec& point1)
{
    float delta = duration - 0.0f;
    float d00 = static_cast<const LocalVec&>((start + 0.0f * velocity)).Dot(normal) - plane;
    float d01 = static_cast<const LocalVec&>((end + 0.0f * velocity)).Dot(normal) - plane;
    float d10 = static_cast<const LocalVec&>((start + duration * velocity)).Dot(normal) - plane;
    float d11 = static_cast<const LocalVec&>((end + duration * velocity)).Dot(normal) - plane;
    int found = 0;
    if (d00 * d01 <= 0.0f)
    {
        if (d00 == 0.0f && d01 == 0.0f)
        {
            time0 = 0.0f;
            time1 = 0.0f;
            point0 = start + time0 * velocity;
            point1 = end + ScaleVector(velocity, time1);
            return 1;
        }
        time0 = 0.0f;
        float fraction = d00 / (d00 - d01);
        point0 = ((1.0f - fraction) * start + fraction * end) + 0.0f * velocity;
        found = 1;
    }
    if (d00 * d10 <= 0.0f)
    {
        if (d00 == 0.0f && d10 == 0.0f)
        {
            time0 = 0.0f;
            time1 = duration;
            point0 = start + time0 * velocity;
            point1 = start + time1 * velocity;
            return 1;
        }
        float time = 0.0f + delta * d00 / (d00 - d10);
        LocalVec point = start + time * velocity;
        if (found)
        {
            time1 = time;
            point1 = point;
            if (time0 > time1)
            {
                float saved = time0;
                time0 = time1;
                time1 = saved;
                LocalVec savedPoint = point0;
                point0 = point1;
                point1 = savedPoint;
            }
            return 1;
        }
        time0 = time;
        point0 = point;
        found = 1;
    }
    if (d01 * d11 <= 0.0f)
    {
        if (d01 == 0.0f && d11 == 0.0f)
        {
            time0 = 0.0f;
            time1 = duration;
            point0 = end + time0 * velocity;
            point1 = end + time1 * velocity;
            return 1;
        }
        float time = 0.0f + delta * d01 / (d01 - d11);
        LocalVec point = end + time * velocity;
        if (found)
        {
            time1 = time;
            point1 = point;
            if (time0 > time1)
            {
                float saved = time0;
                time0 = time1;
                time1 = saved;
                LocalVec savedPoint = point0;
                point0 = point1;
                point1 = savedPoint;
            }
            return 1;
        }
        time0 = time;
        point0 = point;
        found = 1;
    }
    if (d10 * d11 <= 0.0f)
    {
        if (d10 == 0.0f && d11 == 0.0f)
        {
            time0 = duration;
            time1 = duration;
            point0 = start + ScaleVector(velocity, time0);
            point1 = end + time1 * velocity;
            return 1;
        }
        float fraction = d10 / (d10 - d11);
        LocalVec point = ((1.0f - fraction) * start + fraction * end) + duration * velocity;
        if (found)
        {
            time1 = duration;
            point1 = point;
            if (time0 > time1)
            {
                float saved = time0;
                time0 = time1;
                time1 = saved;
                LocalVec savedPoint = point0;
                point0 = point1;
                point1 = savedPoint;
            }
            return 1;
        }
        time0 = duration;
        point0 = point;
        found = 1;
    }
    if (found)
    {
        time1 = time0;
        point1 = point0;
        return 1;
    }
    return 0;
}

inline NiPoint3::NiPoint3(float fX, float fY, float fZ)
{
    x = fX;
    y = fY;
    z = fZ;
}
inline NiPoint3 NiPoint3::operator-(const NiPoint3& pt) const
{
    return NiPoint3(x - pt.x, y - pt.y, z - pt.z);
}
inline NiPoint3 NiPoint3::Cross(const NiPoint3& pt) const
{
    return NiPoint3(y * pt.z - z * pt.y, z * pt.x - x * pt.z, x * pt.y - y * pt.x);
}
inline float NiPoint3::operator*(const NiPoint3& pt) const
{
    return x * pt.x + y * pt.y + z * pt.z;
}
extern "C" void _ReadWriteBarrier();
inline NiPoint3 NiPoint3::operator+(const NiPoint3& pt) const
{
    return NiPoint3(x + pt.x, y + pt.y, z + pt.z);
}
inline NiPoint3 NiPoint3::operator/(float scalar) const
{
    float inverse = 1.0f / scalar;
    return NiPoint3(inverse * x, inverse * y, inverse * z);
}
inline NiPoint3 NiPoint3::operator*(float scalar) const
{
    return NiPoint3(scalar * x, scalar * y, scalar * z);
}
inline NiPoint3& NiPoint3::operator-=(const NiPoint3& pt)
{
    x -= pt.x;
    y -= pt.y;
    z -= pt.z;
    return *this;
}

inline NiPoint3 operator*(float k, const NiPoint3& p)
{
    return NiPoint3(k * p.x, k * p.y, k * p.z);
}
inline float DotThird(const NiPoint3& a, const NiPoint3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
struct S_eb6b90_Matrix
{
    float m_afEntries[3][3];
    S_eb6b90_Matrix()
    {}
};

struct NiTransform_View4 // src: XBOX_DEBUG_PDB 0x8396e810 (confidence: medium) (old: S_eb6b90_Transform)
{
    S_eb6b90_Matrix m_kOrientation;
    NiPoint3 m_kTranslation;
    float m_fScale;

    NiTransform_View4()
    {}
    void NiTransform_MakeIdentity();
};

struct S_eb6b90_Root;
struct NiOBBox_View5 // src: XBOX_RETAIL_PDB 0x82be3ca8 (old: S_eb6b90_Box)
{
    NiPoint3 m_kCenterPosition;
    NiPoint3 m_akBasis[3];
    float m_afExtents[3];
    NiPoint3 m_kWorldCenter;
    NiPoint3 m_akWorldBasis[3];
    float m_afWorldExtent[3];
    S_eb6b90_Root* m_pkTreeNode;

    NiPoint3& Center()
    {
        return m_kCenterPosition;
    }
    NiPoint3& Basis(int i)
    {
        return m_akBasis[i];
    }
    NiOBBox_View5()
    {
        m_pkTreeNode = 0;
    }
    void NiOBBox_Transform(const NiTransform_View4& xform);  // Transform
};

struct S_eb6b90_Root;

struct S_eb6b90_Payload
{
    NiOBBox_View5 m_kBoundsBox;
    int unk80;
    int unk84;
    int unk88;
};
extern void* NiOBBLeaf_vftable; // src: EXE 0x010f1b70 (old: DAT_010f1b70)
struct S_eb6b90_Node
{

    virtual bool IsTerminalNode()
    {
        return false;
    }
    S_eb6b90_Payload payload;

    S_eb6b90_Node()
    {
        payload.unk88 = 0;
        payload.unk80 = 0;
        payload.unk84 = 0;
    }
};

// pdb: class NiOBBLeaf, size 0x98, bases: NiOBBNode, 1 members
struct NiOBBLeaf : S_eb6b90_Node // src: EXE 0x010f1b70 (vtable; old: FUN_00eb6b90)
{
    NiPoint3* m_pWorldVertex[3]; // src: XBOX_RETAIL_PDB +0x8c (old: m_apkWorldVertex)

    NiOBBLeaf(S_eb6b90_Root* pkRoot, unsigned short* pusTriList, NiPoint3* pkVertex,
                 NiPoint3* pkWorldVertex, unsigned short m_usTriangleID);
};

// Initializes a triangle node by computing its bounding box center, basis axes, and extents from three vertices.
// @fnv 0x00eb6b90
// pdb: NiOBBLeaf::NiOBBLeaf | NiOBBLeaf.obj | debug, object-file run extension, low
// pdb params: pRoot, pTriList, pVertex, pWVertex, usTriangle
// pdb locals: v0, lower, I, delta, z, b, radius, v2, basis, proj, upper, v1, usStart, extent, x, y, usIndex, center
NiOBBLeaf::NiOBBLeaf(S_eb6b90_Root* pkRoot, unsigned short* pusTriList, NiPoint3* pkVertex,
                           NiPoint3* pkWorldVertex, unsigned short m_usTriangleID)
{
    unsigned short triStart = 3 * m_usTriangleID;
    unsigned short vi = pusTriList[triStart];
    m_pWorldVertex[0] = pkWorldVertex + vi;
    const NiPoint3& kP0 = pkVertex[vi];
    ++triStart;
    vi = pusTriList[triStart];
    m_pWorldVertex[1] = pkWorldVertex + vi;
    const NiPoint3& kP1 = pkVertex[vi];
    ++triStart;
    vi = pusTriList[triStart];
    m_pWorldVertex[2] = pkWorldVertex + vi;
    const NiPoint3& kMid = pkVertex[vi];
    NiPoint3& kTargetCenter = payload.m_kBoundsBox.Center();
    NiPoint3* akAxis = payload.m_kBoundsBox.m_akBasis;
    float* extent = payload.m_kBoundsBox.m_afExtents;
    kTargetCenter = (kP0 + kP1 + kMid) / 3.0f;

    akAxis[0] = kP1 - kP0;
    akAxis[0].NiPoint3_Unitize_2();
    akAxis[1] = kMid - kP0;
    float projection = akAxis[0] * akAxis[1];
    akAxis[1] -= projection * akAxis[0];
    akAxis[1].NiPoint3_Unitize_2();
    akAxis[2] = akAxis[0].Cross(akAxis[1]);

    NiPoint3 minCoord(0.0f, 0.0f, 0.0f);
    NiPoint3 maxCoord(0.0f, 0.0f, 0.0f);
    NiPoint3 kDiff;
    float fX;
    float fY;
    float fZ;

    {
        kDiff = kP0 - kTargetCenter;
        fX = akAxis[0] * kDiff;
        fY = akAxis[1] * kDiff;
        fZ = akAxis[2] * kDiff;
        if (fX < minCoord.x)
            minCoord.x = fX;
        else if (fX > maxCoord.x)
            maxCoord.x = fX;
        if (fY < minCoord.y)
            minCoord.y = fY;
        else if (fY > maxCoord.y)
            maxCoord.y = fY;
        if (fZ < minCoord.z)
            minCoord.z = fZ;
        else if (fZ > maxCoord.z)
            maxCoord.z = fZ;
    }
    {
        kDiff = kP1 - kTargetCenter;
        fX = akAxis[0] * kDiff;
        fY = akAxis[1] * kDiff;
        fZ = akAxis[2] * kDiff;
        if (fX < minCoord.x)
            minCoord.x = fX;
        else if (fX > maxCoord.x)
            maxCoord.x = fX;
        if (fY < minCoord.y)
            minCoord.y = fY;
        else if (fY > maxCoord.y)
            maxCoord.y = fY;
        if (fZ < minCoord.z)
            minCoord.z = fZ;
        else if (fZ > maxCoord.z)
            maxCoord.z = fZ;
    }
    {
        kDiff = kMid - kTargetCenter;
        fX = akAxis[0] * kDiff;
        fY = akAxis[1] * kDiff;
        fZ = akAxis[2] * kDiff;
        if (fX < minCoord.x)
            minCoord.x = fX;
        else if (fX > maxCoord.x)
            maxCoord.x = fX;
        if (fY < minCoord.y)
            minCoord.y = fY;
        else if (fY > maxCoord.y)
            maxCoord.y = fY;
        if (fZ < minCoord.z)
            minCoord.z = fZ;
        else if (fZ > maxCoord.z)
            maxCoord.z = fZ;
    }

    NiPoint3 kExtent = 0.5f * (maxCoord - minCoord);
    extent[0] = kExtent.x;
    extent[1] = kExtent.y;
    extent[2] = kExtent.z;

    NiPoint3 kP2 = 0.5f * (maxCoord + minCoord);
    kTargetCenter += akAxis[0] * kP2.x + akAxis[1] * kP2.y + akAxis[2] * kP2.z;

    NiTransform_View4 usIndex;
    usIndex.NiTransform_MakeIdentity();
    payload.m_kBoundsBox.NiOBBox_Transform(usIndex);

    payload.m_kBoundsBox.m_pkTreeNode = pkRoot;
}

int __cdecl IntersectPlane(float, LocalVec3*, float, int, void*, void*, float*, LocalVec3*, float*,
                           LocalVec3*);
// Clips barycentric coordinates to the positive octant and updates the bound and point when a nearer candidate is found.
// @fnv 0x00eb7dc0
// src: GAMEBRYO_LIB 0x00eb7dc0
// pdb: NiOBBLeaf::TestEdgeTri | NiOBBLeaf.obj | retail, upstream name already matches, high
// pdb params: edge0, edge1, pVer, N, fC, V, fDT, fTMin, pmin
// pdb locals: fT0, p1, p0, fT1, fT, pBary0, fA2, fA1, pBary1, fA0, fS
int __cdecl NiOBBLeaf_TestEdgeTri(void* edge0, void* edge1, S_00eb8250_Tri* pVer, LocalVec3* N, float fC, int V,
                         float fDT, volatile int fTMin, int pmin)
{
    float t;
    struct Geometry
    {
        float distanceA, distanceB;
        LocalVec3 coordA, distance, pointB, pointA;
    } g;
    (void)g.distanceB;
    if (!IntersectPlane(fDT, N, fC, V, edge0, edge1, &g.distanceA, &g.coordA, &g.distanceB, &g.distance))
        goto noHit;
    ComputeBarycentric((const Vec3f*)pVer->m_kPointA, (const Vec3f*)pVer->m_kPointB, (const Vec3f*)pVer->m_iThirdValue,
                       (const Vec3f*)&g.coordA, (Vec3f*)&g.pointA);
    ComputeBarycentric((const Vec3f*)pVer->m_kPointA, (const Vec3f*)pVer->m_kPointB, (const Vec3f*)pVer->m_iThirdValue,
                       (const Vec3f*)&g.distance, (Vec3f*)&g.pointB);
    do
    {
        if (g.pointA.x < 0.0f)
        {
            if (g.pointB.x < 0.0f)
                return 0;
            t = g.pointA.x / (g.pointA.x - g.pointB.x);
            float clippedy = t * g.pointB.y + (1.0f - t) * g.pointA.y;
            if (!(clippedy >= 0.0f))
                goto noHit;
            float clippedz = t * g.pointB.z + (1.0f - t) * g.pointA.z;
            if (!(clippedz >= 0.0f))
                goto noHit;
            float* pNearestDistance = (float*)fTMin;
            float fInterpDistance = t * g.distanceB + (1.0f - t) * g.distanceA;
            if (fInterpDistance < *pNearestDistance)
            {
                *pNearestDistance = fInterpDistance;
                g.pointB.x = t * g.distance.x;
                g.pointB.y = t * g.distance.y;
                g.pointB.z = t * g.distance.z;
                g.distanceB = 1.0f - t;
                g.pointA.x = g.distanceB * g.coordA.x;
                g.pointA.y = g.distanceB * g.coordA.y;
                g.pointA.z = g.distanceB * g.coordA.z;
                g.distance.x = static_cast<const volatile float&>(g.pointA.x) + g.pointB.x;
                g.distance.y = g.pointA.y + g.pointB.y;
                g.distance.z = g.pointA.z + g.pointB.z;
                memcpy((LocalVec3*)pmin, &g.distance, sizeof(LocalVec3));
            }
            return 1;
        }
        else if (g.pointA.y < 0.0f)
        {
            if (g.pointB.y < 0.0f)
                break;
            t = g.pointA.y / (g.pointA.y - g.pointB.y);
            float clippedx = t * g.pointB.x + (1.0f - t) * g.pointA.x;
            if (!(clippedx >= 0.0f))
                return 0;
            float clippedz = t * g.pointB.z + (1.0f - t) * g.pointA.z;
            if (!(clippedz >= 0.0f))
                return 0;
            float* pNearestDistance = (float*)fTMin;
            float fInterpDistance = t * g.distanceB + (1.0f - t) * g.distanceA;
            if (fInterpDistance < *pNearestDistance)
            {
                *pNearestDistance = fInterpDistance;
                g.pointB.x = t * g.distance.x;
                g.pointB.y = t * g.distance.y;
                g.pointB.z = t * g.distance.z;
                g.distanceB = 1.0f - t;
                g.pointA.x = g.distanceB * g.coordA.x;
                g.pointA.y = g.distanceB * g.coordA.y;
                g.pointA.z = g.distanceB * g.coordA.z;
                g.distance.x = static_cast<const volatile float&>(g.pointA.x) + g.pointB.x;
                g.distance.y = g.pointA.y + g.pointB.y;
                g.distance.z = g.pointA.z + g.pointB.z;
                memcpy((LocalVec3*)pmin, &g.distance, sizeof(LocalVec3));
            }
            return 1;
        }
        else if (g.pointA.z < 0.0f)
        {
            if (g.pointB.z < 0.0f)
            {
            noHit:
                return 0;
            }
            t = g.pointA.z / (g.pointA.z - g.pointB.z);
            float clippedx = t * g.pointB.x + (1.0f - t) * g.pointA.x;
            if (clippedx >= 0.0f)
            {
                float clippedy = t * g.pointB.y + (1.0f - t) * g.pointA.y;
                if (!(clippedy >= 0.0f))
                    return 0;
                float* pNearestDistance = (float*)fTMin;
                float fInterpDistance = t * g.distanceB + g.distanceA * (1.0f - t);
                if (fInterpDistance < *pNearestDistance)
                {
                    *pNearestDistance = fInterpDistance;
                    g.pointB.x = t * g.distance.x;
                    g.pointB.y = t * g.distance.y;
                    g.pointB.z = t * g.distance.z;
                    g.distanceB = 1.0f - t;
                    g.pointA.x = g.distanceB * g.coordA.x;
                    g.pointA.y = g.distanceB * g.coordA.y;
                    g.pointA.z = g.distanceB * g.coordA.z;
                    g.distance.x = static_cast<const volatile float&>(g.pointA.x) + g.pointB.x;
                    g.distance.y = g.pointA.y + g.pointB.y;
                    g.distance.z = g.pointA.z + g.pointB.z;
                    memcpy((LocalVec3*)pmin, &g.distance, sizeof(LocalVec3));
                }
                return 1;
            }
        }
        else
        {
            goto inside;
        }
    } while (false);
    return 0;
inside:
    float* pNearestDistance = (float*)fTMin;
    if (g.distanceA < *pNearestDistance)
    {
        *pNearestDistance = g.distanceA;
        memcpy((LocalVec3*)pmin, &g.coordA, sizeof(LocalVec3));
    }
    return 1;
}

extern "C" __declspec(noalias) int __cdecl NiOBBLeaf_FindIntersection(S_00eb8250_Edges*, S_00eb8250_Tri*, const NiPoint3&, float,
                                                        float*, NiPoint3*);
struct PhysObjInfo
{
    int unk00;
    float duration;
    int unk08;
    int unk0c;
    NiPoint3 velocity;
};

struct PhysObj_eb83b0
{
    int unk00;
    FNV_Body m_04;
    double unk08;
    double unk10;
    double unk18;
    double unk20;
    double unk28;
    double unk30;
    double unk38;
    double unk40;
    double unk48;
    double unk50;
    double unk58;
    double unk60;
    double unk68;
    double unk70;
    int unk78;
    PhysObjInfo* unk7c;
    double unk80;
    int unk88;
    FNV_Shape m_8c;
};

// Computes the earliest collision time and contact point between two physical objects using their shapes, velocities, and duration.
// @fnv 0x00eb83b0
// src: XBOX_RETAIL_PDB 0x82be12f8
// pdb: NiOBBLeaf::FindIntersection | NiOBBLeaf.obj | retail, call graph, high
// pdb params: pVer0, pVer1, V, fDT, fTMin, pmin
// pdb locals: edge1, N, iResult, edge0, fC
int NiOBBLeaf_FindIntersection_2(PhysObj_eb83b0* pLeaf0, PhysObj_eb83b0* pLeaf1, float* fT, NiPoint3* p)
{
    PhysObjInfo* pInfoA = pLeaf0->unk7c;
    float duration = pInfoA->duration;
    NiPoint3* velocityB = &pLeaf1->unk7c->velocity;
    float timeA = 3.402823466e+38F;
    NiPoint3 vContactA, vContactB;
    NiPoint3 relativeVelocity;
    relativeVelocity = pInfoA->velocity - *velocityB;
    int hitA = NiOBBLeaf_FindIntersection((S_00eb8250_Edges*)&pLeaf0->m_8c, (S_00eb8250_Tri*)&pLeaf1->m_8c, relativeVelocity,
                            duration, &timeA, &vContactA);
    float timeB = 3.402823466e+38F;
    relativeVelocity = *velocityB - pInfoA->velocity;
    int hitB = NiOBBLeaf_FindIntersection((S_00eb8250_Edges*)&pLeaf1->m_8c, (S_00eb8250_Tri*)&pLeaf0->m_8c, relativeVelocity,
                            duration, &timeB, &vContactB);
    if (hitA)
    {
        if (hitB)
        {
            if (timeA <= timeB)
            {
                *fT = timeA;
                *p = vContactA + timeA * (*velocityB);
            }
            else
            {
                *fT = timeB;
                *p = vContactB + timeB * pInfoA->velocity;
            }
        }
        else
        {
            *fT = timeA;
            *p = vContactA + timeA * (*velocityB);
        }
    }
    else
    {
        if (hitB)
        {
            *fT = timeB;
            *p = vContactB + timeB * pInfoA->velocity;
        }
    }
    return hitA || hitB;
}
